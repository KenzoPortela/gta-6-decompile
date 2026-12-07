#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_1400049a0.h"
#include "americas/src/sub_story/game/network/network_1400049b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140009e40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/system/system_140019ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031190.h"
#include "americas/src/sub_story/game/renderer/renderer_140031b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004c8a0.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c280.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14006de60.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140087b10.h"
#include "americas/src/sub_story/game/task/ai_140087e80.h"
#include "americas/src/sub_story/game/audio/audio_140093250.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/renderer/renderer_140094460.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bfa70.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140109ff0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140126880.h"
#include "americas/src/sub_story/game/system/system_14013e340.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/system/system_140164ee0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/system/system_1401f6330.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/audio/audio_14027ce40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1fb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a34c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a42d0.h"
#include "americas/src/sub_story/game/control/control_1402bf680.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ef0.h"
#include "americas/src/sub_story/game/network/network_140302800.h"
#include "americas/src/sub_story/game/scene/scene_14031a6d0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/text/text_1403df830.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_14047c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/task/ai_140699390.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/system/system_1406b9a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_140762ff0.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8530.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140938790.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"
#include "americas/src/sub_story/game/script/script_1409ef0f0.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/animation/animation_140a618e0.h"
#include "americas/src/sub_story/game/system/system_140abfad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/peds/peds_140ba3770.h"
#include "americas/src/sub_story/game/task/ai_140bcc960.h"
#include "americas/src/sub_story/game/physics/physics_140bfae70.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/system/system_140c9e330.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd72b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_140d3ac60.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/system/system_140f9f650.h"
#include "americas/src/sub_story/game/system/system_140f9ffa0.h"
#include "americas/src/sub_story/game/system/system_140fa09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/task/ai_140fe4e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/system/system_1413f60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415608e0.h"
#include "americas/src/sub_story/game/system/system_14156c190.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/audio/audio_14161cef0.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141760ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/control/control_1417f6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/network/network_1418ef680.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ef6a0.h"
#include "americas/src/sub_story/game/system/system_14193de10.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f48e0.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/system/system_141a0da90.h"
#include "americas/src/sub_story/game/system/system_141a0ddb0.h"
#include "americas/src/sub_story/game/system/system_141b4d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/animation/animation_141be3bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6640.h"
#include "americas/src/sub_story/game/frontend/frontend_141d65750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/stats/stats_141d79740.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/script/script_141df4dc0.h"
#include "americas/src/sub_story/game/network/network_141df6f80.h"
#include "americas/src/sub_story/game/physics/physics_141e0a320.h"
#include "americas/src/sub_story/game/physics/physics_141e0e210.h"
#include "americas/src/sub_story/game/system/system_141e6c110.h"
#include "americas/src/sub_story/game/system/system_141e86440.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb9350.h"
#include "americas/src/sub_story/game/system/system_141f75a10.h"
#include "americas/src/sub_story/game/system/system_141f75eb0.h"
#include "americas/src/sub_story/game/system/system_141f76070.h"
#include "americas/src/sub_story/game/frontend/frontend_141f765a0.h"
#include "americas/src/sub_story/game/system/system_141f76f20.h"
#include "americas/src/sub_story/game/system/system_141f76fb0.h"
#include "americas/src/sub_story/game/system/system_141f77040.h"
#include "americas/src/sub_story/game/system/system_141f770d0.h"
#include "americas/src/sub_story/game/system/system_141f77410.h"
#include "americas/src/sub_story/game/system/system_141f77650.h"
#include "americas/src/sub_story/game/system/system_141f77890.h"
#include "americas/src/sub_story/game/system/system_141f77ad0.h"
#include "americas/src/sub_story/game/system/system_141f77b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141f77e50.h"
#include "americas/src/sub_story/game/system/system_141f77e60.h"
#include "americas/src/sub_story/game/system/system_141f77ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f77f70.h"
#include "americas/src/sub_story/game/system/system_141f78090.h"
#include "americas/src/sub_story/game/network/network_141f79130.h"
#include "americas/src/sub_story/game/network/network_141fb2010.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/system/system_142219bb0.h"
#include "americas/src/sub_story/game/system/system_14221ad20.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/system/system_142474940.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/physics/physics_144da6190.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144da9930.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/system/system_144de6360.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/system/system_144e32270.h"
#include "americas/src/sub_story/game/renderer/renderer_144e34010.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/physics/physics_144e6d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4660.h"
#include "americas/src/sub_story/game/audio/audio_144eec8d0.h"
#include "americas/src/sub_story/game/scene/scene_144efd510.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/audio/audio_144f28bf0.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3db50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9380.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02c0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb280.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a40a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453c46c0.h"
#include "americas/src/sub_story/game/task/ai_1454ffcb0.h"
#include "americas/src/sub_story/game/system/system_14555e340.h"
#include "americas/src/sub_story/game/system/system_14555e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acd50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456a2a60.h"
#include "americas/src/sub_story/game/audio/audio_1456a4520.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"
#include "americas/src/sub_story/game/system/system_1456a6d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14575aaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/audio/audio_1458367a0.h"
#include "americas/src/sub_story/game/system/system_14583b050.h"
#include "americas/src/sub_story/game/camera/camera_145886610.h"
#include "americas/src/sub_story/game/streaming/streaming_1458c8f60.h"
#include "americas/src/sub_story/game/network/network_145904dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e8d0.h"
#include "americas/src/sub_story/game/network/network_145a54700.h"
#include "americas/src/sub_story/game/audio/audio_145a86180.h"
#include "americas/src/sub_story/game/task/ai_145a91cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3a070.h"
#include "americas/src/sub_story/game/scene/scene_145bdb830.h"
#include "americas/src/sub_story/game/system/system_145c5ff00.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"
#include "americas/src/sub_story/game/system/system_145c8f990.h"
#include "americas/src/sub_story/game/system/system_145caba60.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabb50.h"
#include "americas/src/sub_story/game/system/system_145cabbb0.h"
#include "americas/src/sub_story/game/network/network_145cabbe0.h"
#include "americas/src/sub_story/game/system/system_145cabc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabc90.h"
#include "americas/src/sub_story/game/system/system_145cabcd0.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"
#include "americas/src/sub_story/game/system/system_145eb24f0.h"
#include "americas/src/sub_story/game/system/system_145eb2520.h"
#include "americas/src/sub_story/game/system/system_145eb2540.h"
#include "americas/src/sub_story/game/system/system_145eb2550.h"
#include "americas/src/sub_story/game/system/system_145eb2560.h"
#include "americas/src/sub_story/game/system/system_145eb2590.h"
#include "americas/src/sub_story/game/system/system_145eb27e0.h"
#include "americas/src/sub_story/game/system/system_145eb2a00.h"
uint64_t XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(FD_ANYARGS);
uint64_t XboxBvhBuilder__CopyRaytracingAccelerationStructure(FD_ANYARGS);
uint64_t XboxBvhBuilder__RehydrateRaytracingAccelerationStructureBatched2X(FD_ANYARGS);
uint64_t XboxBvhBuilder__Set64BitMortonCodes(FD_ANYARGS);
uint64_t XboxBvhBuilder__XboxBvhBuilder(FD_ANYARGS);
uint64_t XboxBvhBuilder__dtor(FD_ANYARGS);
uint64_t std__Xlength_error(FD_ANYARGS);

void sub_142475aa0(void)
{
    sub_142475ac0();
    sub_142475b00();
    sub_142475b40(); return;
}

void sub_142475ac0(void)
{
    uint64_t v1;

    v1 = 0xfffffffffffffc00;
    do {
        if (*(uint16_u *)(g_1475a92e0 + v1) != 0) {
            sub_140164010(((void *)(*(uint64_u *)(g_1475a8ee0 + (v1 << 2)))));
        }
        v1 = v1 + 2;
    } while (v1 != 0);
    return;
}

void sub_142475b00(void)
{
    uint64_t v1;

    v1 = 0xfffffffffffffde4;
    do {
        if (*(uint16_u *)(g_1475a635c + v1) != 0) {
            sub_140164010(((void *)(*(uint64_u *)(g_1475a6140 + (v1 << 2)))));
        }
        v1 = v1 + 2;
    } while (v1 != 0);
    return;
}

void sub_142475b40(void)
{
    uint64_t v1;

    v1 = 0xffffffffffffff64;
    do {
        if (*(uint16_u *)(g_1475a538c + v1) != 0) {
            sub_140164010(((void *)(*(uint64_u *)(g_1475a52f0 + (v1 << 2)))));
        }
        v1 = v1 + 2;
    } while (v1 != 0);
    return;
}

int32_t sub_142475b80(void)
{
    return ((struct class_1461e0528 *)((struct class_1461e0528 *)&g_1475ddbe8))->dtor();
}

int32_t class_1461e0528::dtor()
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v4, v7, v9;
    void *v5, *v10;

    this->vt = ((struct class_1461e0528_vtbl *)((void *)&g_1461e0528));
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (uint64_t)this + (v2 << 3) + 16;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                VCALL(v5, 2)(v5, 1);
                v3 = this->f0x20_32;
            }
            *(uint64_u *)v4 = 0;
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x24_32;
    if (v6 == 0) {
        return v6;
    }
    v7 = 0;
    v8 = v6;
    do {
        v9 = (uint64_t)this + (v7 << 3) + 24;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            VCALL(v10, 2)(v10, 1);
            v8 = this->f0x24_32;
        }
        *(uint64_u *)v9 = 0;
        v7 = v7 + 1;
    } while (v7 < v8);
    return v8;
}

struct class_1461e0528 *class_1461e0528::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_1461e0510::vf0(uint32_t a2, struct s_140428410_1 *a3)
{
    uint128_t xmm5;
    uint64_t v1, v10, v15, v28, v41;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v16, v17, v18, v21, v27, v31, v35, v36;
    bool v3, v22, v24, v32;
    struct s_142475c50_32 *v9, *v26, *v33;
    float v13, v23, v37, v40, v42;
    void *v14, *v34, *v39;
    uint32_t v19, v20;
    uint128_t v25, v29, v30, v38;

    v1 = this->f0x154_32 <= a2 ? 0 : (uint64_t)this + (uint64_t)a2 * 320 + 344;
    v2 = *(uint32_u *)(v1 + 276);
    v3 = v2 == 0;
    if (v3) {
        v4 = 0;
    } else {
        v5 = a3->f0x0_32;
        v6 = a3->f0x4_32;
        v8 = a3->f0xc_32;
        v7 = a3->f0x8_32;
        v9 = ((struct s_140428410_1 *)(*(ptr_u *)(v1 + 304)));
        v10 = 0;
        v4 = v2;
        do {
            if (v5 != v9->f0x0_32 || v6 != v9->f0x4_32) goto continue_b6;
            if (v9->f0xc_32 * v7 == v9->f0x8_32 * v8) {
                return (uint64_t)v9;
            }
            v4 = v10;
        continue_b6:
            v10 = v10 + 1;
            v9 = ((struct s_140428410_1 *)(((char *)((void *)v9)) + 44));
        } while (v2 != v10);
    }
    if (v4 == v2) {
        if (v3) {
            v4 = 0;
            goto L_b16;
        }
        v11 = a3->f0x0_32;
        v12 = a3->f0x4_32;
        v13 = (float)(int32_t)(*(uint32_u *)(v1 + 72) - *(uint32_u *)(v1 + 64)) / (float)(int32_t)(*(uint32_u *)(v1 + 76) - *(uint32_u *)(v1 + 68));
        v14 = (void *)(*(uint64_u *)(v1 + 304) + 4);
        v15 = 0;
        v16 = 0x80000000;
        v4 = v2;
        do {
            v17 = *(uint32_u *)(((char *)(v14)) - 4);
            v18 = *(uint32_u *)v14;
            v19 = v18 - v12;
            v20 = v17 - v11;
            v21 = (v20 < 0 ? v11 - v17 : (uint32_t)v20) + (v19 < 0 ? v12 - v18 : (uint32_t)v19);
            v22 = v21 >= v16;
            v23 = v13 - (float)(int64_t)(uint64_t)v17 / (float)(int64_t)(uint64_t)v18;
            v24 = 0.1f >= f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23);
            v4 = v24 ? (v22 ? v4 : (uint32_t)v15) : v4;
            v15 = v15 + 1;
            v14 = ((char *)(v14)) + 44;
            v16 = v24 ? (v22 ? v16 : v21) : v16;
        } while (v2 != v15);
    }
    if ((v3 | (v4 != v2)) == 0) {
        v25 = a3->f0x0_64;
        v26 = ((struct s_140428410_1 *)(*(ptr_u *)(v1 + 304)));
        v27 = 0x80000000;
        v4 = v2;
        v28 = 0;
        do {
            v29 = v_sub32x4(v25, (uint128_t)v26->f0x0_64);
            v30 = v_smax32x4(v29, v_neg32x4(v29));
            v31 = v_add32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v31 < v27;
            v4 = v32 ? (uint32_t)v28 : v4;
            v28 = v28 + 1;
            v26 = ((struct s_140428410_1 *)(((char *)((void *)v26)) + 44));
            v27 = v32 ? v31 : v27;
        } while (v2 != v28);
    }
L_b16:
    if (v4 == v2) {
        return 0;
    }
    v33 = ((struct s_140428410_1 *)(*(ptr_u *)(v1 + 304)));
    if (v3) {
        if (v4 != v2) {
            return (uint64_t)v33 + (uint64_t)v4 * 44;
        }
        return 0;
    }
    v34 = ((char *)((void *)v33)) + (uint64_t)v4 * 44;
    v35 = *(uint32_u *)v34;
    v36 = *(uint32_u *)(((char *)(v34)) + 4);
    v37 = (float)(int64_t)(uint64_t)a3->f0x8_32 / (float)(int64_t)(uint64_t)a3->f0xc_32;
    v38 = v_select32x4(insert128(xmm5, (uint32_t)-(int32_t)(v37 != 0.0f), 0, 32), insert128(xmm5, as_u32(v37), 0, 32), u128(0x4270000042700000, 0x4270000042700000));
    v39 = ((char *)((void *)v33)) + 12;
    v40 = 10000000000.0f;
    v41 = 0;
    do {
        if (v35 == *(uint32_u *)(((char *)(v39)) - 12) && v36 == *(uint32_u *)(((char *)(v39)) - 8)) {
            v42 = as_f32(as_u32((float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v39)) - 4) / (float)(int64_t)(uint64_t)*(uint32_u *)v39 - as_f32((uint32_t)v38)) & 0x7fffffff);
            v4 = v40 > v42 ? (uint32_t)v41 : v4;
            v40 = f32_min_x86(v42, v40);
        }
        v41 = v41 + 1;
        v39 = ((char *)(v39)) + 44;
    } while (v2 != v41);
    if (v4 != v2) {
        return (uint64_t)v33 + (uint64_t)v4 * 44;
    }
    return 0;
}

struct class_1461e0530 *class_1461e0530::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1461e0530::dtor()
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    this->vt = ((struct class_1461e0530_vtbl *)((void *)&g_1461e0530));
    v1 = this->f0x154_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 648;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
            *(uint64_u *)v2 = 0;
            v4 = this->f0x154_32;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 320;
    } while (v3 < v4);
    return;
}

struct class_1461e0510 *class_1461e0510::deleting_dtor(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_142475f80(void)
{
    struct s_142475f80_32 *v1;
    uint64_t v2;
    v256_t v3;
    uint8_t local_48[36];

    v1 = (struct s_142475f80_32 *)&g_1475b1ee8;
    v2 = 0;
    do {
        if (v1->f0x0_8 != 0) {
            v3 = *(v256_u *)v1;
            *(uint32_u *)&local_48[32] = v1->f0x20_32;
            *(v256_u *)local_48 = v3;
            sub_1412b9680(((struct s_1412b9680_0 *)(local_48)));
            sub_1412b96b0(((struct s_1412b96b0_0 *)(local_48)), (uint32_t)v2);
        }
        v1 = ((struct s_142475f80_32 *)(((char *)((void *)v1)) + 36));
        v2 = v2 + 1;
    } while (v2 != 128);
    return;
}

float sub_142475fe0(void)
{
    return *(float_u *)&g_1475b3120;
}

void sub_142475ff0(struct s_142475ff0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v9, *v11, *v12, *v13, *v14;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = (uint64_t)v1 - v2;
    if (v3 == 0x7fffffffffffffff) {
        sub_14217bc60();
        __trap("bp");
    }
    v4 = v3 + 1;
    v5 = a1->f0x10_64 - v2;
    v6 = v5 >> 1;
    v7 = v6 + v5;
    v8 = v5 > (v6 ^ 0x7fffffffffffffff) ? 0x7fffffffffffffff : (v7 <= v4 ? v4 : v7);
    v9 = (void *)sub_144f97130(v8);
    if (v9 != NULL) {
        *(uint8_t *)(((char *)(v9)) + ((uint64_t)a2 - v2)) = a3;
    }
    v10 = (uint64_t)v1 - (uint64_t)a2;
    if (v1 == a2) {
        v11 = v9;
        v12 = (void *)v2;
        while (v12 != a2) {
            if (v11 != NULL) {
                *(uint8_t *)v11 = *(uint8_t *)v12;
            }
            v12 = ((char *)(v12)) + 1;
            v11 = ((char *)(v11)) + 1;
        }
    } else {
        v13 = v9;
        v14 = (void *)v2;
        while (v14 != a2) {
            if (v13 != NULL) {
                *(uint8_t *)v13 = *(uint8_t *)v14;
            }
            v14 = ((char *)(v14)) + 1;
            v13 = ((char *)(v13)) + 1;
        }
        memcpy(((char *)(a2)) - v2 + (uint64_t)v9 + 1, a2, v10);
    }
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = v4 + (uint64_t)v9;
    a1->f0x10_64 = v8 + (uint64_t)v9;
    return;
}

void *sub_142476100(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 320, ((void *)("element '%s' exists in both '%s' and '%s'! Please use another name or disable StructReflection for one of the resources if it's enabled.")), shadow_2);
    return a1;
}

void sub_142476140(struct s_142476140_0 *a1, void *a2, void *a3)
{
    void *v1, *v5, *v6, *v9, *v10, *v13, *v14, *v17, *v20, *v21, *v22, *v25, *v26, *v29, *v32, *v33, *v36,
        *v37, *v40, *v42, *v45, *v48, *v49, *v50, *v51, *v54, *v55, *v58, *v61, *v62, *v65, *v66, *v69,
        *v72, *v73, *v74, *v75, *v76, *v77, *v80, *v81, *v82, *v83, *v86, *v87, *v90, *v91, *v94, *v95,
        *v96, *v99, *v100, *v103, *v104, *v107;
    uint64_t v2, v3, v4, v7, v11, v15, v18, v19, v23, v27, v30, v34, v35, v38, v41, v43, v46, v52, v56,
        v59, v63, v67, v70, v78, v84, v88, v92, v97, v101, v105;
    uint128_t v8, v12, v16, v24, v28, v31, v39, v44, v47, v53, v57, v60, v64, v68, v71, v79, v85, v89,
        v93, v98, v102, v106;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;

    v1 = ((char *)(a3)) - 24;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1;
    v4 = v3 * 3;
    v5 = ((char *)(a2)) + v3 * 24;
    if (__builtin_expect(!!((int64_t)v2 < 961), 0)) {
        if ((uint8_t)sub_14575aaf0(v5, a2) != 0) {
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            local_68 = v7;
            v8 = *(uint128_u *)v5;
            local_78 = v8;
            v9 = ((char *)(a2)) + 16;
            *(uint64_u *)v6 = *(uint64_u *)v9;
            *(uint128_u *)v5 = *(uint128_u *)a2;
            *(uint64_u *)v9 = v7;
            *(uint128_u *)a2 = v8;
        }
        if ((uint8_t)sub_14575aaf0(v1, v5) != 0) {
            v10 = ((char *)(a3)) - 8;
            v11 = *(uint64_u *)v10;
            local_68 = v11;
            v12 = *(uint128_u *)v1;
            local_78 = v12;
            v13 = ((char *)(v5)) + 16;
            *(uint64_u *)v10 = *(uint64_u *)v13;
            *(uint128_u *)v1 = *(uint128_u *)v5;
            *(uint64_u *)v13 = v11;
            *(uint128_u *)v5 = v12;
            if ((uint8_t)sub_14575aaf0(v5, a2) == 0) {
                v14 = v5;
            } else {
                v15 = *(uint64_u *)v13;
                local_68 = v15;
                v16 = *(uint128_u *)v5;
                local_78 = v16;
                v17 = ((char *)(a2)) + 16;
                *(uint64_u *)v17 = v15;
                *(uint64_u *)v13 = *(uint64_u *)v17;
                *(uint128_u *)v5 = *(uint128_u *)a2;
                *(uint128_u *)a2 = v16;
                v14 = v5;
            }
        } else {
            v14 = v5;
        }
    } else {
        local_50 = v4;
        v18 = ((v2 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v19 = v18 * 24;
        v20 = ((char *)(a2)) + v19;
        v21 = ((char *)(a2)) + v18 * 48;
        if ((uint8_t)sub_14575aaf0(v20, a2) != 0) {
            v22 = ((char *)(v20)) + 16;
            v23 = *(uint64_u *)v22;
            local_68 = v23;
            v24 = *(uint128_u *)v20;
            local_78 = v24;
            v25 = ((char *)(a2)) + 16;
            *(uint64_u *)v22 = *(uint64_u *)v25;
            *(uint128_u *)v20 = *(uint128_u *)a2;
            *(uint64_u *)v25 = v23;
            *(uint128_u *)a2 = v24;
        }
        if ((uint8_t)sub_14575aaf0(v21, v20) != 0) {
            v26 = ((char *)(v21)) + 16;
            v27 = *(uint64_u *)v26;
            local_68 = v27;
            v28 = *(uint128_u *)v21;
            local_78 = v28;
            v29 = ((char *)(v20)) + 16;
            *(uint64_u *)v26 = *(uint64_u *)v29;
            *(uint128_u *)v21 = *(uint128_u *)v20;
            *(uint64_u *)v29 = v27;
            *(uint128_u *)v20 = v28;
            if ((uint8_t)sub_14575aaf0(v20, a2) != 0) {
                v30 = *(uint64_u *)v29;
                local_68 = v30;
                v31 = *(uint128_u *)v20;
                local_78 = v31;
                v32 = ((char *)(a2)) + 16;
                *(uint64_u *)v29 = *(uint64_u *)v32;
                *(uint128_u *)v20 = *(uint128_u *)a2;
                *(uint64_u *)v32 = v30;
                *(uint128_u *)a2 = v31;
            }
        }
        v33 = ((char *)(v5)) + v19;
        v34 = (-v18 << 1) - v18;
        v35 = v34 << 3;
        v36 = ((char *)(v5)) + v35;
        local_58 = v34;
        if ((uint8_t)sub_14575aaf0(v5, v36) != 0) {
            v37 = ((char *)(v5)) + 16;
            v38 = *(uint64_u *)v37;
            local_68 = v38;
            v39 = *(uint128_u *)v5;
            local_78 = v39;
            v40 = ((char *)(v36)) + 16;
            *(uint64_u *)v37 = *(uint64_u *)v40;
            *(uint128_u *)v5 = *(uint128_u *)v36;
            *(uint64_u *)v40 = v38;
            *(uint128_u *)v36 = v39;
        }
        v41 = v18 << 1;
        if ((uint8_t)sub_14575aaf0(v33, v5) != 0) {
            v42 = ((char *)(v33)) + 16;
            v43 = *(uint64_u *)v42;
            local_68 = v43;
            v44 = *(uint128_u *)v33;
            local_78 = v44;
            v45 = ((char *)(v5)) + 16;
            *(uint64_u *)v42 = *(uint64_u *)v45;
            *(uint128_u *)v33 = *(uint128_u *)v5;
            *(uint64_u *)v45 = v43;
            *(uint128_u *)v5 = v44;
            if ((uint8_t)sub_14575aaf0(v5, v36) != 0) {
                v46 = *(uint64_u *)v45;
                local_68 = v46;
                v47 = *(uint128_u *)v5;
                local_78 = v47;
                v48 = ((char *)(v36)) + 16;
                *(uint64_u *)v45 = *(uint64_u *)v48;
                *(uint128_u *)v5 = *(uint128_u *)v36;
                *(uint64_u *)v48 = v46;
                *(uint128_u *)v36 = v47;
            }
        }
        v49 = ((char *)(v1)) + v35;
        v50 = ((char *)(v1)) + (((-v41 << 1) - v41) << 3);
        if ((uint8_t)sub_14575aaf0(v49, v50) != 0) {
            v51 = ((char *)(v49)) + 16;
            v52 = *(uint64_u *)v51;
            local_68 = v52;
            v53 = *(uint128_u *)v49;
            local_78 = v53;
            v54 = ((char *)(v50)) + 16;
            *(uint64_u *)v51 = *(uint64_u *)v54;
            *(uint128_u *)v49 = *(uint128_u *)v50;
            *(uint64_u *)v54 = v52;
            *(uint128_u *)v50 = v53;
        }
        if ((uint8_t)sub_14575aaf0(v1, v49) != 0) {
            v55 = ((char *)(a3)) - 8;
            v56 = *(uint64_u *)v55;
            local_68 = v56;
            v57 = *(uint128_u *)v1;
            local_78 = v57;
            v58 = ((char *)(v49)) + 16;
            *(uint64_u *)v55 = *(uint64_u *)v58;
            *(uint128_u *)v1 = *(uint128_u *)v49;
            *(uint64_u *)v58 = v56;
            *(uint128_u *)v49 = v57;
            if ((uint8_t)sub_14575aaf0(v49, v50) != 0) {
                v59 = *(uint64_u *)v58;
                local_68 = v59;
                v60 = *(uint128_u *)v49;
                local_78 = v60;
                v61 = ((char *)(v50)) + 16;
                *(uint64_u *)v58 = *(uint64_u *)v61;
                *(uint128_u *)v49 = *(uint128_u *)v50;
                *(uint64_u *)v61 = v59;
                *(uint128_u *)v50 = v60;
            }
        }
        if ((uint8_t)sub_14575aaf0(v5, v20) != 0) {
            v62 = ((char *)(v5)) + 16;
            v63 = *(uint64_u *)v62;
            local_68 = v63;
            v64 = *(uint128_u *)v5;
            local_78 = v64;
            v65 = ((char *)(v20)) + 16;
            *(uint64_u *)v62 = *(uint64_u *)v65;
            *(uint128_u *)v5 = *(uint128_u *)v20;
            *(uint64_u *)v65 = v63;
            *(uint128_u *)v20 = v64;
        }
        if ((uint8_t)sub_14575aaf0(v49, v5) == 0) {
            v14 = v5;
        } else {
            v66 = ((char *)(v49)) + 16;
            v67 = *(uint64_u *)v66;
            local_68 = v67;
            v68 = *(uint128_u *)v49;
            local_78 = v68;
            v69 = ((char *)(v5)) + 16;
            *(uint64_u *)v66 = *(uint64_u *)v69;
            *(uint128_u *)v49 = *(uint128_u *)v5;
            *(uint64_u *)v69 = v67;
            *(uint128_u *)v5 = v68;
            if ((uint8_t)sub_14575aaf0(v5, v20) == 0) {
                v14 = v5;
            } else {
                v70 = *(uint64_u *)v69;
                local_68 = v70;
                v71 = *(uint128_u *)v5;
                local_78 = v71;
                v72 = ((char *)(v20)) + 16;
                *(uint64_u *)v69 = *(uint64_u *)v72;
                *(uint128_u *)v5 = *(uint128_u *)v20;
                *(uint64_u *)v72 = v70;
                *(uint128_u *)v20 = v71;
                v14 = v5;
            }
        }
    }
    while ((uint64_t)v14 > (uint64_t)a2) {
        v73 = ((char *)(v14)) - 24;
        if ((uint8_t)sub_14575aaf0(v73, v14) != 0) break;
        if ((uint8_t)sub_14575aaf0(v14, v73) != 0) break;
        v14 = v73;
    }
    v74 = ((char *)(v5)) + 24;
    while ((uint64_t)v74 < (uint64_t)a3) {
        if ((uint8_t)sub_14575aaf0(v74, v14) != 0) break;
        if ((uint8_t)sub_14575aaf0(v14, v74) != 0) break;
        v74 = ((char *)(v74)) + 24;
    }
    v75 = v74;
    v76 = v14;
    for (;;) {
        if ((uint64_t)v74 < (uint64_t)a3) {
            if (__builtin_expect(!!((uint8_t)sub_14575aaf0(v14, v74) == 0), 0)) {
                if ((uint8_t)sub_14575aaf0(v74, v14) != 0) goto L_b39;
                if (v74 != v75) {
                    v77 = ((char *)(v75)) + 16;
                    v78 = *(uint64_u *)v77;
                    local_68 = v78;
                    v79 = *(uint128_u *)v75;
                    local_78 = v79;
                    v80 = ((char *)(v74)) + 16;
                    *(uint64_u *)v77 = *(uint64_u *)v80;
                    *(uint128_u *)v75 = *(uint128_u *)v74;
                    *(uint64_u *)v80 = v78;
                    *(uint128_u *)v74 = v79;
                }
                v75 = ((char *)(v75)) + 24;
            }
            v74 = ((char *)(v74)) + 24;
            continue;
        }
    L_b39:
        if (__builtin_expect(!!((uint64_t)v76 > (uint64_t)a2), 1)) {
            v76 = ((char *)(v76)) - 24;
            for (;;) {
                if ((uint8_t)sub_14575aaf0(v76, v14) != 0) goto continue_b42;
                v81 = ((char *)(v76)) + 24;
                if ((uint8_t)sub_14575aaf0(v14, v76) != 0) goto L_b49;
                v82 = ((char *)(v14)) - 24;
                if (v81 != v14) {
                    v83 = ((char *)(v14)) - 8;
                    v84 = *(uint64_u *)v83;
                    local_68 = v84;
                    v85 = *(uint128_u *)v82;
                    local_78 = v85;
                    v86 = ((char *)(v76)) + 16;
                    *(uint64_u *)v83 = *(uint64_u *)v86;
                    *(uint128_u *)v82 = *(uint128_u *)v76;
                    *(uint64_u *)v86 = v84;
                    *(uint128_u *)v76 = v85;
                }
                v14 = v82;
            continue_b42:
                if ((uint64_t)v76 > (uint64_t)a2) {
                    v76 = ((char *)(v76)) - 24;
                } else {
                    break;
                }
            }
        }
        v81 = v76;
    L_b49:
        if (v74 == a3 && v81 == a2) {
            a1->f0x0_64 = (uint64_t)v14;
            a1->f0x8_64 = (uint64_t)v75;
            return;
        }
        if (v81 == a2) {
            if (v75 != v74) {
                v87 = ((char *)(v14)) + 16;
                v88 = *(uint64_u *)v87;
                v89 = *(uint128_u *)v14;
                v90 = ((char *)(v75)) + 16;
                *(uint64_u *)v87 = *(uint64_u *)v90;
                *(uint128_u *)v14 = *(uint128_u *)v75;
                *(uint64_u *)v90 = v88;
                *(uint128_u *)v75 = v89;
            }
            v91 = ((char *)(v14)) + 16;
            v92 = *(uint64_u *)v91;
            local_68 = v92;
            v93 = *(uint128_u *)v14;
            local_78 = v93;
            v94 = ((char *)(v74)) + 16;
            *(uint128_u *)v14 = *(uint128_u *)v74;
            *(uint64_u *)v94 = v92;
            *(uint64_u *)v91 = *(uint64_u *)v94;
            *(uint128_u *)v74 = v93;
            v74 = ((char *)(v74)) + 24;
            v14 = ((char *)(v14)) + 24;
            v75 = ((char *)(v75)) + 24;
            v76 = a2;
        } else {
            v76 = ((char *)(v81)) - 24;
            if (v74 == a3) {
                v95 = ((char *)(v14)) - 24;
                if (v81 != v14) {
                    v96 = ((char *)(v81)) - 8;
                    v97 = *(uint64_u *)v96;
                    v98 = *(uint128_u *)v76;
                    v99 = ((char *)(v14)) - 8;
                    *(uint64_u *)v99 = v97;
                    *(uint64_u *)v96 = *(uint64_u *)v99;
                    *(uint128_u *)v76 = *(uint128_u *)v95;
                    *(uint128_u *)v95 = v98;
                }
                v100 = ((char *)(v14)) - 8;
                v101 = *(uint64_u *)v100;
                local_68 = v101;
                v102 = *(uint128_u *)v95;
                local_78 = v102;
                v103 = ((char *)(v75)) - 8;
                *(uint64_u *)v100 = *(uint64_u *)v103;
                v75 = ((char *)(v75)) - 24;
                *(uint128_u *)v95 = *(uint128_u *)v75;
                *(uint64_u *)v103 = v101;
                *(uint128_u *)v75 = v102;
                v14 = v95;
            } else {
                v104 = ((char *)(v74)) + 16;
                v105 = *(uint64_u *)v104;
                local_68 = v105;
                v106 = *(uint128_u *)v74;
                local_78 = v106;
                v107 = ((char *)(v81)) - 8;
                *(uint64_u *)v104 = *(uint64_u *)v107;
                *(uint128_u *)v74 = *(uint128_u *)v76;
                *(uint64_u *)v107 = v105;
                *(uint128_u *)v76 = v106;
                v74 = ((char *)(v74)) + 24;
            }
        }
    }
}

int8_t sub_142476960(uint8_t a1)
{
    uint8_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 13) {
        v2 = 3;
    } else {
        v2 = *(uint8_t *)(g_1461eda4c + v1);
    }
    return v2;
}

struct class_1461e0250 *class_1461e0250::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

void sub_1424769b0(struct s_1424769b0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5;

    v1 = (void *)a1->f0x118_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    v2 = (void *)a1->f0x120_64;
    if ((a1->f0x50_64 & 0x300000000000000) != 0x200000000000000) {
        ((void (*)(FD_ANYARGS))sub_140108660)(v2, 0x200000000000000); return;
    }
    VCALL(v2, 2)(v2, 0x200000000000000);
    v3 = (void *)a1->f0x128_64;
    VCALL(v3, 2)(v3);
    v4 = (void *)a1->f0x130_64;
    VCALL(v4, 2)(v4);
    v5 = (void *)a1->f0x138_64;
    VCALL(v5, 2)(v5); return;
}

void sub_142476a30(void)
{
    uint32_t v1, v5, v8, v9, v13, v16, v17, v21, v24, v25, v29, v32, v33, v37, v40, v41, v45, v48;
    void *v2, *v4, *v7, *v10, *v12, *v15, *v18, *v20, *v23, *v26, *v28, *v31, *v34, *v36, *v39, *v42,
        *v44, *v47;
    uint64_t v3, v11, v19, v27, v35, v43;
    bool v6, v14, v22, v30, v38, v46;

    v1 = *(uint32_u *)&g_1475d58e8;
    v2 = *(ptr_u *)&g_1475d58f0;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b11;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
            v6 = v5 == 0;
            v7 = (void *)(v6 ? (uint64_t)v5 : *(uint64_u *)&g_14ab83ec0 + v5);
            VCALL(v7, 2)(v7);
            sub_141f76070(((struct s_141f76070_0 *)(v6 ? (uint64_t)v5 : *(uint64_u *)&g_14ab83ec0 + v5)));
            for (;;) {
                v8 = (uint32_t)v3 + 1;
                if (v8 >= v1) {
                    if (v8 == v1) goto L_b11;
                    v3 = v8;
                } else {
                    if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v8 << 4)) != 0) break;
                    v3 = v8;
                }
            }
            v3 = v8;
        }
    }
L_b11:
    v9 = *(uint32_u *)&g_1475d58f8;
    v10 = *(ptr_u *)&g_1475d5900;
    if (v9 == 0) {
        v11 = 0;
    } else {
        v12 = v10;
        v11 = 0;
        while (*(uint64_u *)v12 == 0) {
            v11 = v11 + 1;
            if (v9 == v11) goto L_b22;
            v12 = ((char *)(v12)) + 16;
        }
    }
    if ((uint32_t)v11 != v9) {
        for (;;) {
            v13 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v11 << 4) + 8);
            v14 = v13 == 0;
            v15 = (void *)(v14 ? (uint64_t)v13 : *(uint64_u *)&g_14ab83ec0 + v13);
            VCALL(v15, 2)(v15);
            sub_141f76070(((struct s_141f76070_0 *)(v14 ? (uint64_t)v13 : *(uint64_u *)&g_14ab83ec0 + v13)));
            for (;;) {
                v16 = (uint32_t)v11 + 1;
                if (v16 >= v9) {
                    if (v16 == v9) goto L_b22;
                    v11 = v16;
                } else {
                    if (*(uint64_u *)(((char *)(v10)) + ((uint64_t)v16 << 4)) != 0) break;
                    v11 = v16;
                }
            }
            v11 = v16;
        }
    }
L_b22:
    v17 = *(uint32_u *)&g_1475d5908;
    v18 = *(ptr_u *)&g_1475d5910;
    if (v17 == 0) {
        v19 = 0;
    } else {
        v20 = v18;
        v19 = 0;
        while (*(uint64_u *)v20 == 0) {
            v19 = v19 + 1;
            if (v17 == v19) goto L_b33;
            v20 = ((char *)(v20)) + 16;
        }
    }
    if ((uint32_t)v19 != v17) {
        for (;;) {
            v21 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v19 << 4) + 8);
            v22 = v21 == 0;
            v23 = (void *)(v22 ? (uint64_t)v21 : *(uint64_u *)&g_14ab83ec0 + v21);
            VCALL(v23, 2)(v23);
            sub_141f76070(((struct s_141f76070_0 *)(v22 ? (uint64_t)v21 : *(uint64_u *)&g_14ab83ec0 + v21)));
            for (;;) {
                v24 = (uint32_t)v19 + 1;
                if (v24 >= v17) {
                    if (v24 == v17) goto L_b33;
                    v19 = v24;
                } else {
                    if (*(uint64_u *)(((char *)(v18)) + ((uint64_t)v24 << 4)) != 0) break;
                    v19 = v24;
                }
            }
            v19 = v24;
        }
    }
L_b33:
    v25 = *(uint32_u *)&g_1475d5918;
    v26 = *(ptr_u *)&g_1475d5920;
    if (v25 == 0) {
        v27 = 0;
    } else {
        v28 = v26;
        v27 = 0;
        while (*(uint64_u *)v28 == 0) {
            v27 = v27 + 1;
            if (v25 == v27) goto L_b44;
            v28 = ((char *)(v28)) + 16;
        }
    }
    if ((uint32_t)v27 != v25) {
        for (;;) {
            v29 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v27 << 4) + 8);
            v30 = v29 == 0;
            v31 = (void *)(v30 ? (uint64_t)v29 : *(uint64_u *)&g_14ab83ec0 + v29);
            VCALL(v31, 2)(v31);
            sub_141f76070(((struct s_141f76070_0 *)(v30 ? (uint64_t)v29 : *(uint64_u *)&g_14ab83ec0 + v29)));
            for (;;) {
                v32 = (uint32_t)v27 + 1;
                if (v32 >= v25) {
                    if (v32 == v25) goto L_b44;
                    v27 = v32;
                } else {
                    if (*(uint64_u *)(((char *)(v26)) + ((uint64_t)v32 << 4)) != 0) break;
                    v27 = v32;
                }
            }
            v27 = v32;
        }
    }
L_b44:
    v33 = *(uint32_u *)&g_1475d5928;
    v34 = *(ptr_u *)&g_1475d5930;
    if (v33 == 0) {
        v35 = 0;
    } else {
        v36 = v34;
        v35 = 0;
        while (*(uint64_u *)v36 == 0) {
            v35 = v35 + 1;
            if (v33 == v35) goto L_b55;
            v36 = ((char *)(v36)) + 16;
        }
    }
    if ((uint32_t)v35 != v33) {
        for (;;) {
            v37 = *(uint32_u *)(((char *)(v34)) + ((uint64_t)(uint32_t)v35 << 4) + 8);
            v38 = v37 == 0;
            v39 = (void *)(v38 ? (uint64_t)v37 : *(uint64_u *)&g_14ab83ec0 + v37);
            VCALL(v39, 2)(v39);
            sub_141f76070(((struct s_141f76070_0 *)(v38 ? (uint64_t)v37 : *(uint64_u *)&g_14ab83ec0 + v37)));
            for (;;) {
                v40 = (uint32_t)v35 + 1;
                if (v40 >= v33) {
                    if (v40 == v33) goto L_b55;
                    v35 = v40;
                } else {
                    if (*(uint64_u *)(((char *)(v34)) + ((uint64_t)v40 << 4)) != 0) break;
                    v35 = v40;
                }
            }
            v35 = v40;
        }
    }
L_b55:
    v41 = *(uint32_u *)&g_1475d5938;
    v42 = *(ptr_u *)&g_1475d5940;
    if (__builtin_expect(!!(v41 == 0), 0)) {
        v43 = 0;
    } else {
        v44 = v42;
        v43 = 0;
        while (*(uint64_u *)v44 == 0) {
            v43 = v43 + 1;
            if (v41 == v43) {
                return;
            }
            v44 = ((char *)(v44)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v43 == v41), 0)) {
        return;
    }
    for (;;) {
        v45 = *(uint32_u *)(((char *)(v42)) + ((uint64_t)(uint32_t)v43 << 4) + 8);
        v46 = v45 == 0;
        v47 = (void *)(v46 ? (uint64_t)v45 : *(uint64_u *)&g_14ab83ec0 + v45);
        VCALL(v47, 2)(v47);
        sub_141f76070(((struct s_141f76070_0 *)(v46 ? (uint64_t)v45 : *(uint64_u *)&g_14ab83ec0 + v45)));
        for (;;) {
            v48 = (uint32_t)v43 + 1;
            if (v48 >= v41) {
                if (v48 == v41) {
                    return;
                }
                v43 = v48;
            } else {
                if (*(uint64_u *)(((char *)(v42)) + ((uint64_t)v48 << 4)) != 0) break;
                v43 = v48;
            }
        }
        v43 = v48;
    }
}

void sub_142476d40(struct s_142476d40_0 *a1, struct s_142476d40_1 *a2, uint8_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rax;
    uint8_t v1, v5, v8, v11, v15, v16;
    uint32_t v2, v14;
    uint64_t v3, v4, v6, v9, v12;
    bool v7, v10, v13;

    v1 = a5;
    v2 = (rax & 0xffffffffffffff00) | v1;
    a1->f0x24_16 = 0xffff;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        a1->f0x20_32 = 0xffffffff;
        v3 = 0;
    } else {
        v4 = a2->f0x0_64;
        a1->f0x0_64 = v4;
        v5 = v4 != 0;
        a1->f0x20_8 = -(int32_t)(v4 == 0);
        v6 = a2->f0x8_64;
        v7 = v6 == 0;
        a1->f0x8_64 = v6;
        v8 = v5 + 1 - v7;
        a1->f0x21_8 = -(int32_t)v7 | v5;
        v9 = a2->f0x10_64;
        v10 = v9 == 0;
        a1->f0x10_64 = v9;
        v11 = v8 + 1 - v10;
        a1->f0x22_8 = -(int32_t)v10 | v8;
        v12 = a2->f0x18_64;
        v13 = v12 == 0;
        a1->f0x18_64 = v12;
        a1->f0x23_8 = -(int32_t)v13 | v11;
        v3 = ((uint64_t)(uint32_t)((v4 & 0xffffffffffffff00) | v5) & 0xffffffffffffff00) | (uint8_t)(v11 + 1 - v13);
    }
    v14 = v3 + a4;
    a1->f0x28_8 = -(int32_t)((uint8_t)a4 == 0) | (uint8_t)v3;
    a1->f0x29_8 = a4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v15 = v14;
        v16 = v14 + v2;
    } else {
        v15 = 255;
        v16 = v14;
    }
    a1->f0x2a_8 = v15;
    a1->f0x2b_8 = v1;
    a1->f0x26_8 = -(int32_t)(a3 == 0) | v16;
    a1->f0x27_8 = a3;
    return;
}

int32_t class_1461ecd80::sub_142476e20()
{
    int64_t rbx;
    void *v1, *v21, *v28, *v31;
    struct s_142476e20_33 *v2, *v20, *v30;
    uint64_t v3, v14, v15, v17, v18, v22, v25, v27, v29;
    struct s_142476e20_35 *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v13;
    struct s_140f9fe30_0 *v12;
    uint16_t v16, v26;
    int64_t v19, v23;
    struct s_1424771a0_0 *v24;
    uint8_t local_32058[16];
    uint8_t local_32040[8];
    uint8_t local_32038[204808];

    __chkstk();
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_142476e20_33 *)(*(ptr_u *)v1));
    v2->f0x770_32 = 0x32000;
    v2->f0x778_64 = (uint64_t)local_32038;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
    v4 = (struct s_142476e20_35 *)this->f0x8_64;
    v5 = (struct s_142476e20_35 *)this->f0x10_64;
    v6 = (struct s_142476e20_35 *)this->f0x18_64;
    v7 = (struct s_142476e20_35 *)this->f0x20_64;
    v8 = (struct s_142476e20_35 *)(v5 == NULL ? (uint64_t)v4 : (v4 == NULL ? (uint64_t)v5 : (uint64_t)v4));
    v9 = (struct s_142476e20_35 *)this->f0x28_64;
    v10 = (struct s_142476e20_35 *)(v6 == NULL ? (uint64_t)v8 : (v8 == NULL ? (uint64_t)v6 : (uint64_t)v8));
    v11 = (struct s_142476e20_35 *)(v7 == NULL ? (uint64_t)v10 : (v10 == NULL ? (uint64_t)v7 : (uint64_t)v10));
    v12 = ((struct s_140f9fe30_0 *)(*(ptr_u *)&g_1475ddb90));
    v13 = (struct s_142476e20_35 *)(v9 == NULL ? (uint64_t)v11 : (v11 == NULL ? (uint64_t)v9 : (uint64_t)v11));
    if (((v12 != NULL) & (v13 != NULL)) == 1) {
        v14 = sub_140f9fe30(v12, v13->f0x18_64);
        rbx = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
        this->f0x80_64 = v14;
        if (v14 != 0) goto L_b13;
    }
    *(uint128_t *)local_32058 = 0;
    sub_14086f8e0(((struct s_14086f8e0_0 *)(local_32058)), ((struct s_1402a1fb0_0 *)(v13)), local_32040, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v16 = *(uint16_u *)v15;
    *(uint16_u *)v15 = v16 - 1;
    if (__builtin_expect(!!(v16 == 1), 0)) {
        v2->f0x770_32 = 0;
        v2->f0x778_64 = 0;
        v17 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
        if (v17 != 0) {
            for (;;) {
                rbx = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
                if (rbx == 0) {
                    v18 = ((uint64_t)(sub_144fc99c0(0, 0)));
                    v19 = 0;
                } else {
                    v20 = ((struct s_142476e20_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v20->f0x788_64 = *(uint64_u *)rbx;
                    v21 = (void *)v20->f0x788_64;
                    *(uint64_u *)rbx = 0;
                    *(uint64_u *)(v21 == NULL ? (uint64_t)v20 + 1936 : (uint64_t)v21 + 8) = 0;
                    v20->f0x798_64 = v17 - 1;
                    v18 = ((uint64_t)(sub_144fc99c0(0, 0)));
                    v19 = rbx;
                }
                sub_140093420(((void *)(v18)), v19);
                v17 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
                if (v17 == 0) break;
            }
        }
    }
    if (*(uint64_u *)&local_32058[8] == 0) {
        this->f0x80_64 = 0;
        rbx = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    } else {
        v22 = sub_140fa09f0(1, ((void *)(*(uint64_u *)local_32058)), ((char *)((void *)this)) + 128);
        v23 = (uint32_t)v22;
        sub_144e9b660((uint32_t)v22);
        if (__builtin_expect(!!((int32_t)v22 < 0), 0)) {
            rbx = 0;
        } else {
            v24 = ((struct s_140f9fcf0_0 *)(*(ptr_u *)&g_1475ddb90));
            if (v24 == NULL) {
                rbx = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
            } else {
                sub_1424771a0(v24, v13->f0x18_64, ((void *)(this->f0x80_64)));
                rbx = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b13:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v26 = *(uint16_u *)v25;
    *(uint16_u *)v25 = v26 - 1;
    if (__builtin_expect(!!(v26 != 1), 1)) {
        return rbx;
    }
    v2->f0x770_32 = 0;
    v2->f0x778_64 = 0;
    v27 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
    if (v27 == 0) {
        return rbx;
    }
    for (;;) {
        v28 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
        if (v28 == NULL) {
            v29 = ((uint64_t)(sub_144fc99c0(0, 0)));
            v28 = NULL;
        } else {
            v30 = ((struct s_142476e20_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint64_u *)v28 = 0;
            v30->f0x788_64 = *(uint64_u *)v28;
            v31 = (void *)v30->f0x788_64;
            *(uint64_u *)(v31 == NULL ? (uint64_t)v30 + 1936 : (uint64_t)v31 + 8) = 0;
            v30->f0x798_64 = v27 - 1;
            v29 = ((uint64_t)(sub_144fc99c0(0, 0)));
        }
        sub_140093420(((void *)(v29)), ((uint64_t)(v28)));
        v27 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
        if (v27 == 0) break;
    }
    return rbx;
}

void sub_1424771a0(struct s_1424771a0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_68[24];
    uint8_t local_50[16];

    *(uint64_u *)&local_68[16] = a2;
    v1 = a1->f0x2b0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x2b0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                VCALL(a3, 1)(a3);
                v4 = *(uint64_u *)&local_68[16];
                *(uint64_u *)local_50 = v4;
                *(ptr_u *)&local_50[8] = a3;
                sub_140087b10(((struct s_140087b10_0 *)(((char *)((void *)a1)) + 624)), ((struct s_140087b10_1 *)(local_68)), local_50);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 688)));
                sub_1424772f0(((struct s_1424772f0_0 *)(a1)), ((struct s_1424772f0_1 *)(((char *)((void *)a1)) + 80)), v4, a3);
                return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x2b0_32, v1, v1 + 0x10000);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x2c0_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x2c0_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x2c0_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x2c0_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x2c0_64;
            do {
                *(uint64_u *)local_68 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_68) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 704, 1, local_68) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x2c0_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_68 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

void sub_1424772f0(struct s_1424772f0_0 *a1, struct s_1424772f0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v5;
    struct s_1424772f0_32 *v3, *v6, *v7;
    void *v4, *v18;
    uint32_t v8, v9, v11, v19;
    uint64_t v10, v12, v14, v15, v16;
    bool v13, v17;
    struct s_1424772f0_33 *v20;
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = a3;
    v1 = sub_144efd510(&local_48);
    v2 = a2->f0x128_64 + ((v1 & a2->f0x140_64) << 4);
    v3 = ((struct s_1424772f0_32 *)(*(ptr_u *)v2));
    if (a2->f0x118_64 == (uint64_t)v3) {
        return;
    }
    v4 = *(ptr_u *)(v2 + 8);
    v5 = local_48;
    for (;;) {
        if (v3->f0x10_64 == v5) break;
        if (v3 == v4) {
            return;
        }
        v3 = (struct s_1424772f0_32 *)v3->f0x0_64;
    }
    v6 = v3;
    for (;;) {
        v7 = (struct s_1424772f0_32 *)v6->f0x0_64;
        if (v6 == v4 || v5 != v7->f0x10_64) {
            break;
        } else {
            v6 = v7;
        }
    }
    if (v3 == v7) {
        return;
    }
    v8 = atomic_add32((uint64_t)&a1->f0x540_32, 1);
    v9 = ((uint32_t)a1->f0x538_64 >> 7) & 0xffffff;
    if (v9 != 0) {
        v10 = a1->f0x538_64;
        v11 = v9;
        for (;;) {
            if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                pause();
                v10 = a1->f0x538_64;
            } else {
                v12 = atomic_cas64((uint64_t)&a1->f0x538_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                v13 = v10 == v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b22;
                v10 = v14;
            }
            if (v11 == 1) break;
            v11 = v11 - 1;
        }
    }
    v15 = a1->f0x538_64;
    *(ptr_u *)&local_58[8] = a4;
    *(uint64_u *)local_58 = v15;
    for (;;) {
        if (__builtin_expect(!!(v15 > 4294967295), 0)) {
            v16 = atomic_cas64((uint64_t)&a1->f0x538_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
            if (*(uint64_u *)local_58 == (uint64_t)v15) break;
            *(uint64_u *)local_58 = v15;
        } else {
            if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 1336, 1, local_58) != 0) break;
            v15 = *(uint64_u *)local_58;
        }
    }
    a4 = *(ptr_u *)&local_58[8];
L_b22:
    v18 = ((char *)((void *)a1)) + 1296;
    sub_144e9b640(((struct s_140c75480_0 *)(v18)));
    v19 = a1->f0x52c_32;
    a1->f0x52c_32 = v19 + 1;
    if (v19 == 7) {
        a1->f0x52c_32 = 0;
    }
    v20 = ((struct s_1424772f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x52c_32 << 3) + 1232)));
    a1->f0x530_32 = a1->f0x530_32 - 1;
    sub_144e9b630(((struct s_140c75480_0 *)(v18)));
    v20->f0x18_64 = (uint64_t)a2;
    v20->f0x10_64 = (uint64_t)a1;
    v20->f0x20_64 = (uint64_t)a4;
    v20->f0x28_64 = (uint64_t)v3;
    v20->f0x30_64 = (uint64_t)v7;
    v20->f0x0_64 = (uint64_t)sub_1424774c0;
    v20->f0xc_16 = 1280;
    v20->f0x8_32 = 0;
    v20->f0xc_8 = 4;
    sub_1450f6bb0(((struct class_1465e5e40 *)(v20)));
    return;
}

int8_t sub_1424774c0(struct s_1424774c0_0 *a1)
{
    struct s_1424774c0_32 *v1;
    struct s_1424774c0_33 *v2;
    struct s_1424774c0_34 *v3;
    uint64_t v4, v6, v10, v22, v23, v24, v28, v29, v35, v38, v44, v47, v51, v52, v53, v55, v56, v57, v63,
        v64, v77, v81, v84;
    void *v5, *v26, *v30, *v33, *v42, *v59, *v62, *v65, *v66, *v76;
    uint32_t v7, v8, v11, v13, v15, v67, v68, v70, v71, v72, v74, v75, v82, v89;
    bool v9, v12, v17, v21, v69, v73, v80, v83, v85, v88;
    int64_t v14, v16, v18, v19, v20, v50, v78, v79, v86, v87;
    struct s_1424774c0_35 *v25;
    struct s_1424774c0_36 *v27, *v31, *v32, *v36, *v48, *v58, *v60, *v61;
    struct s_1424774c0_37 *v34;
    v256_t v37;
    float v39, v40, v43, v45, v46, v49;
    struct s_1424774c0_38 *v41;
    struct s_1424774c0_39 *v54;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[112];
    uint64_t local_60;

    v1 = (struct s_1424774c0_32 *)a1->f0x10_64;
    v2 = (struct s_1424774c0_33 *)a1->f0x28_64;
    local_d8 = (uint64_t)a1;
    if (a1->f0x30_64 != (uint64_t)v2) {
        v3 = (struct s_1424774c0_34 *)local_d8;
        v4 = v3->f0x18_64;
        *(uint64_u *)&local_d0[96] = v3->f0x20_64;
        local_e8 = v4;
        *(uint64_u *)&local_d0[64] = v4 + 16;
        *(ptr_u *)&local_d0[56] = ((char *)((void *)v1)) + 720;
        do {
            v2->f0x40_64 = *(uint64_u *)&local_d0[96];
            v5 = *(ptr_u *)&g_148759d00;
            v6 = VCALL(v5, 57)(v5, ((char *)((void *)v2)) + 64, &g_1461e06b8, &local_60);
            sub_144e9b660((uint32_t)v6);
            if ((int32_t)v6 < 0) goto continue_b78;
            v7 = v1->f0x2c8_32;
            for (;;) {
            continue_b4:
                if ((v7 & 0x10000ff) == 0) {
                    v8 = atomic_cas32((uint64_t)&v1->f0x2c8_32, v7, v7 | 0x1000000);
                    v9 = v7 == v8;
                    if (v7 == v8) break;
                    v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                } else {
                    v10 = v7;
                    v11 = atomic_cas32((uint64_t)&v1->f0x2c8_32, v7, v7 + 0x10000);
                    v12 = v7 == v11;
                    if (v7 != v11) {
                        v7 = v12 ? v10 : (uint64_t)v11;
                        continue;
                    }
                    v13 = ((uint32_t)v1->f0x2d8_64 >> 7) & 0xffffff;
                    v14 = v1->f0x2d8_64;
                    v15 = v13;
                    while (v15 != 0) {
                        if (v14 < 4294967296) {
                            pause();
                            v14 = v1->f0x2d8_64;
                        } else {
                            v16 = atomic_cas64((uint64_t)&v1->f0x2d8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                            v17 = v14 == v16;
                            v18 = v17 ? v14 : v16;
                            if (v14 == v18) {
                                v7 = v10;
                                goto continue_b4;
                            }
                            v14 = v18;
                        }
                        v15 = v15 - 1;
                    }
                    v19 = v1->f0x2d8_64;
                    do {
                        *(uint64_u *)local_d0 = v19;
                        for (; v19 <= 4294967295; v19 = *(uint64_u *)local_d0) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v1)) + 728, 1, local_d0) != 0) {
                                v7 = v10;
                                goto continue_b4;
                            }
                        }
                        v20 = atomic_cas64((uint64_t)&v1->f0x2d8_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                        v21 = v19 == v20;
                        v19 = v21 ? v19 : v20;
                    } while (*(uint64_u *)local_d0 != (uint64_t)v19);
                    v7 = v10;
                }
            }
            v22 = v2->f0x18_64;
            v23 = local_60;
            *(ptr_u *)&local_d0[104] = v2;
            *(uint64_u *)local_d0 = v22;
            *(uint64_u *)&local_d0[8] = 0;
            *(v256_u *)&local_d0[16] = *(v256_u *)(((char *)((void *)v2)) + 32);
            *(uint64_u *)&local_d0[48] = v23 >> 1;
            v24 = sub_144efd510(local_d0);
            v25 = (struct s_1424774c0_35 *)local_e8;
            v26 = (void *)v25->f0x28_64;
            v27 = (struct s_1424774c0_36 *)v25->f0x18_64;
            v28 = v25->f0x40_64 & v24;
            *(ptr_u *)&local_d0[88] = v27;
            v29 = v28 << 1;
            v30 = ((char *)(v26)) + (v28 << 4);
            v31 = ((struct s_1424774c0_36 *)(*(ptr_u *)(((char *)(v30)) + 8)));
            if (v31 == v27) {
                v32 = v27;
            } else {
                v27 = ((struct s_1424774c0_36 *)(*(ptr_u *)local_d0));
                if ((uint64_t)v27 == v31->f0x10_64) goto L_b51;
                v33 = *(ptr_u *)v30;
                v32 = v31;
                while (v32 != v33) {
                    v32 = (struct s_1424774c0_36 *)v32->f0x8_64;
                    if ((uint64_t)v27 == v32->f0x10_64) goto L_b51;
                }
            }
            v34 = (struct s_1424774c0_37 *)local_e8;
            *(uint64_u *)&local_d0[72] = v24;
            local_e0 = v29;
            *(ptr_u *)&local_d0[80] = v26;
            v35 = v34->f0x20_64;
            if (v35 == 0x38e38e38e38e38e) {
                std__Xlength_error("unordered_map/set too long", v26, v29, v27);
                __trap("bp");
            }
            v36 = (struct s_1424774c0_36 *)sub_144f97130(72);
            v37 = *(v256_u *)local_d0;
            v38 = v35 + 1;
            *(v256_u *)(((char *)((void *)v36)) + 40) = *(v256_u *)&local_d0[24];
            *(v256_u *)&v36->f0x10_64 = v37;
            if ((int64_t)v38 < 0) {
                v39 = (float)(int64_t)(((uint32_t)v38 & 1) | (v38 >> 1));
                v40 = v39 + v39;
            } else {
                v40 = (float)(int64_t)v38;
            }
            v41 = (struct s_1424774c0_38 *)local_e8;
            v42 = *(ptr_u *)&local_d0[80];
            v43 = v41->f0x10_f32;
            v44 = v41->f0x48_64;
            if ((int64_t)v44 < 0) {
                v45 = (float)(int64_t)(((uint32_t)v44 & 1) | (v44 >> 1));
                v46 = v45 + v45;
            } else {
                v46 = (float)(int64_t)v44;
            }
            if (!(v40 / v46 > v43)) {
                v47 = v29 + 1;
                v48 = ((struct s_1424774c0_36 *)(*(ptr_u *)&local_d0[88]));
            } else {
                v49 = f32_round_ceil(v40 / v43);
                v50 = f32_to_i64_trunc(v49);
                v51 = (f32_to_i64_trunc(v49 - 9.223372e18f) & (v50 >> 63)) | v50;
                v52 = v51 < 9 ? 8 : v51;
                if (v44 < v52) {
                    v53 = v44 << 3;
                    v44 = v44 > 511 ? v52 : (v53 <= v52 ? v52 : v53);
                }
                sub_142477a90(((struct s_142477a90_0 *)(*(uint64_u *)&local_d0[64])), v44);
                v54 = (struct s_1424774c0_39 *)local_e8;
                v55 = *(uint64_u *)&local_d0[72] & v54->f0x40_64;
                v42 = (void *)v54->f0x28_64;
                v32 = (struct s_1424774c0_36 *)v54->f0x18_64;
                v56 = v55 << 1;
                v47 = v56 + 1;
                v48 = ((struct s_1424774c0_36 *)(*(ptr_u *)(((char *)(v42)) + (v55 << 4) + 8)));
                local_e0 = v56;
                if (v48 == v32) {
                    v31 = v48;
                } else {
                    v57 = v36->f0x10_64;
                    if (v57 == v48->f0x10_64) {
                        v58 = v48;
                        v31 = v48;
                        v48 = v32;
                        v32 = (struct s_1424774c0_36 *)v58->f0x0_64;
                    } else {
                        v59 = *(ptr_u *)(((char *)(v42)) + (local_e0 << 3));
                        v60 = v48;
                        while (v60 != v59) {
                            v60 = (struct s_1424774c0_36 *)v60->f0x8_64;
                            if (v57 == v60->f0x10_64) {
                                v31 = v48;
                                v48 = v32;
                                v32 = (struct s_1424774c0_36 *)v60->f0x0_64;
                                goto L_b45;
                            }
                        }
                        v31 = v48;
                        v48 = v32;
                        v32 = v60;
                    }
                }
            }
        L_b45:
            v61 = (struct s_1424774c0_36 *)v32->f0x8_64;
            v62 = ((char *)(v42)) + (v47 << 3);
            v63 = local_e8 + 32;
            *(uint64_u *)v63 = *(uint64_u *)v63 + 1;
            v64 = local_e0;
            v36->f0x0_64 = (uint64_t)v32;
            v36->f0x8_64 = (uint64_t)v61;
            v61->f0x0_64 = (uint64_t)v36;
            v32->f0x8_64 = (uint64_t)v36;
            v65 = ((char *)(v42)) + (v64 << 3);
            v66 = *(ptr_u *)v65;
            if (v66 == v48) {
                *(ptr_u *)v65 = v36;
                *(ptr_u *)v62 = v36;
            } else if (v66 == v32) {
                *(ptr_u *)v65 = v36;
            } else if (v31 == v61) {
                *(ptr_u *)v62 = v36;
            }
        L_b51:
            v67 = v1->f0x2c8_32;
            for (;;) {
                v68 = atomic_cas32((uint64_t)&v1->f0x2c8_32, v67, v67 & 0xfeffffff);
                v69 = v67 == v68;
                v70 = v69 ? (uint64_t)v67 : (uint64_t)v68;
                if (v67 != v68) {
                    v67 = v70;
                } else {
                    break;
                }
            }
            v2 = ((struct s_1424774c0_33 *)(*(ptr_u *)&local_d0[104]));
            if ((v70 & 0xff0000) == 0) {
                if ((v70 & 0xff00) == 0) goto continue_b78;
                v71 = v1->f0x2c8_32;
                for (;;) {
                    v72 = atomic_cas32((uint64_t)&v1->f0x2c8_32, v71, v71 & 0xffff00ff);
                    v73 = v71 == v72;
                    v74 = v73 ? (uint64_t)v71 : (uint64_t)v72;
                    if (v71 != v72) {
                        v71 = v74;
                    } else {
                        break;
                    }
                }
                v75 = (v74 >> 8) & 0xff;
                if (v75 == 0) goto continue_b78;
                v76 = *(ptr_u *)&local_d0[56];
                v77 = (uint64_t)v75 << 32;
                v78 = *(uint64_u *)v76;
                *(uint64_u *)local_d0 = v78;
                for (;;) {
                    if (v78 < 0) {
                        if ((uint8_t)sub_1400062d0(v76, v75, local_d0) != 0) break;
                        v78 = *(uint64_u *)local_d0;
                    } else {
                        v79 = atomic_cas64((uint64_t)v76, (uint64_t)v78, v78 + v77);
                        v80 = v78 == v79;
                        v78 = v80 ? v78 : v79;
                        if (*(uint64_u *)local_d0 == (uint64_t)v78) break;
                        *(uint64_u *)local_d0 = v78;
                    }
                }
            } else {
                v81 = v70 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v81 & 0xff0000) == 0) break;
                    v82 = atomic_cas32((uint64_t)&v1->f0x2c8_32, (uint32_t)v81, (uint32_t)(v81 - 0x10000));
                    v83 = (uint32_t)v81 == v82;
                    v84 = v83 ? (uint64_t)(uint32_t)v81 : (uint64_t)v82;
                    v85 = (uint32_t)v81 != v82;
                    if (v85) {
                        v81 = v84;
                    } else {
                        v86 = v1->f0x2d8_64;
                        for (;;) {
                            *(uint64_u *)local_d0 = v86;
                            for (;;) {
                                if (v86 > -1) {
                                    v87 = atomic_cas64((uint64_t)&v1->f0x2d8_64, (uint64_t)v86, (uint64_t)(v86 + 4294967296));
                                    v88 = v86 == v87;
                                    v86 = v88 ? v86 : v87;
                                    if (*(uint64_u *)local_d0 == (uint64_t)v86) goto break_b65;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v1)) + 728, 1, local_d0) != 0) goto break_b65;
                                v86 = *(uint64_u *)local_d0;
                            }
                        }
                    }
                break_b65:
                    if (!v85) break;
                }
            }
        continue_b78:
            v2 = (struct s_1424774c0_33 *)v2->f0x0_64;
        } while ((uint64_t)v2 != *(uint64_u *)(local_d8 + 48));
    }
    v89 = atomic_add32((uint64_t)&v1->f0x540_32, 0xffffffff);
    if (v89 == 0x80000001) {
        SetEvent(((void *)(v1->f0x548_64)));
    }
    *(uint64_u *)local_d0 = local_d8;
    sub_1458c8f60(((struct s_142da3150_0 *)(((char *)((void *)v1)) + 1232)), local_d0);
    return 1;
}

void sub_142477a90(struct s_142477a90_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v3, *v8, *v9, *v14, *v16, *v17;
    uint64_t v4, v6, v7, v12, v13, v15, v19;
    uint8_t v5;
    struct s_142477a90_32 *v10, *v11, *v18, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30;

    if (a2 > 0x800000000000000) {
        std__Xlength_error("invalid hash bucket count");
        __trap("bp");
    }
    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x8_64;
    v4 = clz64((a2 - 1) | 1);
    v5 = (uint8_t)-v4 & 0x3f;
    v6 = shl64(1, v5);
    v7 = shl64(2, v5);
    if ((uint64_t)((int64_t)((uint64_t)v1 - (uint64_t)v2) >> 3) >= v7) {
        while (v2 != v1) {
            *(ptr_u *)v2 = v3;
            v2 = ((char *)(v2)) + 8;
        }
    } else {
        v8 = (void *)sub_144f97130((uint64_t)16 << ((uint8_t)(64 - v4) & 0x3f));
        if (v1 != v2) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v9 = ((char *)(v8)) + (v7 << 3);
        a1->f0x18_64 = (uint64_t)v8;
        a1->f0x20_64 = (uint64_t)v9;
        a1->f0x28_64 = (uint64_t)v9;
        sub_140087e80(v8, v9, v3);
    }
    a1->f0x30_64 = v6 - 1;
    a1->f0x38_64 = v6;
    v10 = ((struct s_142477a90_32 *)(*(ptr_u *)a1->f0x8_64));
continue_b6:
    while (v10 != v3) {
        v11 = (struct s_142477a90_32 *)v10->f0x0_64;
        v12 = sub_144efd510(((char *)((void *)v10)) + 16);
        v13 = v12 & a1->f0x30_64;
        v14 = (void *)a1->f0x18_64;
        v15 = (v13 << 1) + 1;
        v16 = ((char *)(v14)) + (v13 << 4);
        v17 = *(ptr_u *)v16;
        if (v17 == v3) {
            *(ptr_u *)v16 = v10;
        } else {
            v18 = ((struct s_142477a90_32 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
            v19 = v10->f0x10_64;
            if (v19 != v18->f0x10_64) {
                while (v17 != v18) {
                    v18 = (struct s_142477a90_32 *)v18->f0x8_64;
                    if (v19 == v18->f0x10_64) {
                        v20 = (struct s_142477a90_32 *)v10->f0x8_64;
                        v21 = (struct s_142477a90_32 *)v18->f0x0_64;
                        v20->f0x0_64 = (uint64_t)v11;
                        v22 = (struct s_142477a90_32 *)v11->f0x8_64;
                        v22->f0x0_64 = (uint64_t)v21;
                        v23 = (struct s_142477a90_32 *)v21->f0x8_64;
                        v23->f0x0_64 = (uint64_t)v10;
                        v21->f0x8_64 = (uint64_t)v22;
                        v11->f0x8_64 = (uint64_t)v20;
                        v10->f0x8_64 = (uint64_t)v23;
                        v10 = v11;
                        goto continue_b6;
                    }
                }
                v24 = (struct s_142477a90_32 *)v10->f0x8_64;
                v24->f0x0_64 = (uint64_t)v11;
                v25 = (struct s_142477a90_32 *)v11->f0x8_64;
                v25->f0x0_64 = (uint64_t)v18;
                v26 = (struct s_142477a90_32 *)v18->f0x8_64;
                v26->f0x0_64 = (uint64_t)v10;
                v18->f0x8_64 = (uint64_t)v25;
                v11->f0x8_64 = (uint64_t)v24;
                v10->f0x8_64 = (uint64_t)v26;
                *(ptr_u *)v16 = v10;
                v10 = v11;
                continue;
            }
            v27 = (struct s_142477a90_32 *)v18->f0x0_64;
            if (v27 != v10) {
                v28 = (struct s_142477a90_32 *)v10->f0x8_64;
                v28->f0x0_64 = (uint64_t)v11;
                v29 = (struct s_142477a90_32 *)v11->f0x8_64;
                v29->f0x0_64 = (uint64_t)v27;
                v30 = (struct s_142477a90_32 *)v27->f0x8_64;
                v30->f0x0_64 = (uint64_t)v10;
                v27->f0x8_64 = (uint64_t)v29;
                v11->f0x8_64 = (uint64_t)v28;
                v10->f0x8_64 = (uint64_t)v30;
            }
        }
        *(ptr_u *)(((char *)(v14)) + (v15 << 3)) = v10;
        v10 = v11;
    }
    return;
}

void *sub_142477c60(uint64_t a1)
{
    uint64_t v1, v4, v5, v6, v9, v10;
    uint32_t v2, v12;
    struct s_142477c60_34 *v3, *v7;
    struct s_142477c60_33 *v8;
    void *v11;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1904;
    v2 = *(uint32_u *)v1;
    if (v2 < a1) {
        v3 = (struct s_142477c60_34 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), a1 + 16, 1);
        if (v3 != NULL) {
            *(uint128_u *)v3 = 0;
        }
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
        if (v4 != 0) {
            v3->f0x0_64 = v4;
            v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928) + 8;
            *(ptr_u *)v5 = v3;
        } else {
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1936;
            v7 = ((struct s_142477c60_34 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                v7->f0x0_64 = (uint64_t)v3;
                v8 = ((struct s_142477c60_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v8->f0x790_64 = (uint64_t)v3;
                v3->f0x8_64 = v8->f0x790_64;
                if (v8->f0x788_64 != 0) {
                    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944;
                    *(uint64_u *)v9 = *(uint64_u *)v9 + 1;
                    return ((char *)((void *)v3)) + 16;
                }
                *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928) = v3;
                v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944;
                *(uint64_u *)v9 = *(uint64_u *)v9 + 1;
                return ((char *)((void *)v3)) + 16;
            }
            *(ptr_u *)v6 = v3;
        }
        *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928) = v3;
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944;
        *(uint64_u *)v9 = *(uint64_u *)v9 + 1;
        return ((char *)((void *)v3)) + 16;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1912;
    v11 = *(ptr_u *)v10;
    v12 = (uint32_t)sub_144da2350(((void *)(a1)));
    *(uint32_u *)v1 = v2 - v12;
    *(ptr_u *)v10 = ((char *)(v11)) + v12;
    return v11;
}

uint64_t sub_142477dc0(void *a1, struct s_142477dc0_1 *a2)
{
    uint64_t v1, v3, v5, v6, v7, v8, v9;
    uint8_t v2, v10, v11, v12, v13;
    uint32_t v4;

    if (*(uint8_t *)(((char *)(a1)) + 67) != 239) {
        v1 = 0;
        for (;;) {
            v2 = *(uint8_t *)(((char *)(a1)) + v1 + 16);
            if (v2 != 0) {
                v3 = sub_1454ffcb0(v2);
                if ((uint32_t)v3 > (uint32_t)sub_1454ffcb0(*(uint8_t *)(((char *)((void *)a2)) + v1 + 16))) {
                    return 0;
                }
            }
            if (v1 == 51) {
                v4 = ~a2->f0x8_32 & *(uint32_u *)(((char *)(a1)) + 8);
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v4 & 1) == 0);
            }
            v1 = v1 + 1;
        }
    }
    v6 = a2->f0x0_64;
    v5 = *(uint64_u *)a1;
    v7 = 0;
    v8 = 0;
    for (;;) {
        if (!(v7 > 15)) {
            v13 = (uint8_t)v8 & 0x3f;
            v11 = lshr64(v5, v13);
            v12 = lshr64(v6, v13);
        } else {
            v9 = (uint32_t)(v7 - 16) >> 1;
            v10 = (uint8_t)v8 & 4;
            v11 = lshr32((uint32_t)*(uint8_t *)(((char *)(a1)) + v9 + 16), v10);
            v12 = lshr32((uint32_t)*(uint8_t *)(((char *)((void *)a2)) + v9 + 16), v10);
        }
        if ((v11 & 0xf) != 0 && (v11 & 3) > (v12 & 3)) {
            return 0;
        }
        if (v7 == 117) {
            v4 = ~a2->f0x8_32 & *(uint32_u *)(((char *)(a1)) + 8);
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v4 & 1) == 0);
        }
        v7 = v7 + 1;
        v8 = v8 + 4;
    }
}

void sub_142477e80(struct class_1461e0360 *a1, struct s_142477e80_1 *a2)
{
    uint32_t v1, v2;

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_16 = (a1->f0xc_32 & 0xfffff000) | ((uint32_t)a2->f0xc_16 & 0xfff);
    v1 = (a1->f0x10_32 & 0xffffe07f) | ((uint32_t)a2->f0x10_16 & 0x1f80);
    a1->f0x10_16 = v1;
    a1->f0xe_16 = a2->f0xe_16;
    v2 = (v1 & 0xfffffff8) | ((uint32_t)a2->f0x10_16 & 3);
    a1->f0x10_16 = (v2 & 0xffffbfc3) | ((uint32_t)a2->f0x10_16 & 0x18);
    a1->f0x14_32 = 0;
    a1->f0x10_16 = v2;
    return;
}

void sub_142477f00(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14a943ac0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_1475d59a8;
    *(uint64_u *)&g_14a943ac0 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1475d59a8 = 0;
    return;
}

struct class_1461e0360 *class_1461e0360::ctor(void *a2)
{
    struct s_142477f50_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    ((struct class_1461e0350 *)((struct class_1461e0350 *)this))->ctor(a2);
    this->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    v1 = (struct s_142477f50_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return this;
    }
    v2 = (uint32_t)this->f0xc_16 & 0xfff;
    v3 = this->f0x8_32 * v2;
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!((uint32_t)(v4 - 1) * v2 <= v3), 0)) {
        v5 = 0xffffffff;
    } else {
        v5 = v3 / v2 - (uint32_t)v4;
    }
    v1->f0x12_32 = 0xffffffff;
    v1->f0x16_16 = 0xffff;
    sub_1415e6c70(((struct s_140014c60_34 *)(this->f0x28_64)), ((struct class_1461e0350 *)(this)), v4, v5);
    return this;
}

uint64_t sub_142477fe0(struct s_142477e80_1 *a1, uint8_t a2, uint32_t a3, struct s_14006dc20_1 *a4)
{
    uint32_t v1;
    struct class_1461e0360 *v2;
    uint16_t v3;
    uint64_t local_30;

    v1 = a3 | 0x100;
    sub_1452a40a0(&local_30, v1);
    v2 = (struct class_1461e0360 *)local_30;
    sub_142477e80(v2, a1);
    v3 = v2->f0x10_16;
    v2->f0xe_16 = v1;
    v2->f0x10_16 = (((v3 & 0x1f80) != 5632 ? (uint32_t)v3 : ((uint32_t)v3 & 0xe064) | 0x1380) & 0xffffffe4) + (uint64_t)((a2 << 3) & 0x18) + 2;
    if ((uint8_t)sub_144ec54f0(((struct class_1461e0350 *)(v2)), a4) == 0) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        v2 = NULL;
    }
    return (uint64_t)v2;
}

void sub_142478080(struct s_142478080_0 *a1)
{
    struct s_142478080_32 *v1;
    uint64_t v2, v4, v5, v7;
    uint8_t v3;
    void *v6, *v9, *v10, *v11, *v12;
    struct s_142478080_33 *v8;

    v1 = (struct s_142478080_32 *)a1->f0x30_64;
    do {
        v2 = v1->f0x0_64;
        if (((uint32_t)v2 & 7) == 2) break;
        v1 = (struct s_142478080_32 *)(v2 & 0xfffffffffffffff8);
    } while (v1 != NULL);
    v3 = v1->f0x11_8;
    v4 = a1->f0x28_64;
    if (v4 != 0) {
        sub_140109ff0(((void *)(v4)), v3);
    }
    v5 = v1->f0x12_16;
    v6 = (void *)(*(uint64_u *)&g_1475eae98 + (uint64_t)v3 * 72);
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    v7 = *(uint64_u *)(((char *)(v6)) + 32) + ((uint32_t)(v5 * 3) << 4);
    v8 = ((struct s_140001140_32 *)(*(ptr_u *)v7));
    v9 = (void *)(v7 + 8);
    v10 = *(ptr_u *)v9;
    v8->f0x8_64 = (uint64_t)v10;
    *(ptr_u *)v10 = v8;
    *(uint64_u *)v7 = 0;
    v11 = ((char *)(v6)) + 56;
    *(uint64_u *)v9 = *(uint64_u *)v11;
    *(uint64_u *)v11 = v7;
    v12 = ((char *)(v6)) + 64;
    *(uint64_u *)v12 = *(uint64_u *)v12 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
    sub_144faf650(a1); return;
}

void sub_142478130(uint32_t a1, uint32_t a2)
{
    *(uint32_u *)&g_14a9438cc = a1;
    *(uint32_u *)&g_14a9438d0 = a2;
    return;
}

int8_t sub_142478140(struct s_142478140_0 *a1)
{
    uint8_t v1, v2;

    if (a1->f0x0_16 == 0 || a1->f0x2_16 == 0) {
        return 0;
    }
    v1 = a1->f0xd_8;
    if ((v1 & 2) == 0) {
        return 1;
    }
    if ((v1 & 1) != 0) {
        return 1;
    }
    v2 = a1->f0x7_8;
    if (((v2 > 55 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v2 & 0x3f)) & 1)) && v2 != 118) || (a1->f0xb_8 & 1) == 0) {
        if (((v2 != 20) & (v2 != 118)) != 0 || (a1->f0xc_8 & 1) == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_1424781a0(struct s_1424781a0_0 *a1)
{
    sub_14047c9c0(a1);
    sub_144fb0380(((struct class_1461ecdb0 *)(a1->f0x8_64)));
    VCALL(a1, 0)(a1, 1); return;
}

void sub_1424781d0(void)
{
    uint64_t local_10;

    if (*(uint8_t *)&g_1475e8ec0 == 0) {
        local_10 = (uint64_t)&g_1475e7f80;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e7ff0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8060;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e80d0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8140;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e81b0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8220;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8290;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8300;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8370;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e83e0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8450;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e84c0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8530;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e85a0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8610;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8680;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e86f0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8760;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e87d0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8840;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e88b0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8920;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8990;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8a00;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8a70;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8ae0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8b50;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8bc0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8c30;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8ca0;
        sub_1406993d0(&local_10);
        local_10 = (uint64_t)&g_1475e8d10;
        sub_1406993d0(&local_10);
        *(uint8_t *)&g_1475e8ec0 = 1;
    }
    return;
}

int32_t sub_142478440(void)
{
    uint64_t v1, v7, v9, v10, v17, v19, v21, v23, v25, v31, v32, v35, v44, v48, v49, v55, v56, v64, v69,
        v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v88, v89, v90, v91, v92,
        v93, v95, v97, v99, v101, v103;
    struct HINSTANCE__ *v2;
    int32_t v3, v4;
    struct HWND__ *v5;
    uint32_t v6, v59;
    uint8_t v8, v60, v61;
    void *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v22, *v24, *v42, *v43, *v45, *v46, *v47, *v50,
        *v51, *v52, *v53, *v54, *v62, *v63, *v65, *v66, *v67, *v68, *v70, *v72, *v94, *v96, *v98, *v100,
        *v102, *v106;
    struct s_142472560_0 *v26;
    struct s_142472560_0 *v27;
    struct s_142472560_0 *v28;
    struct s_142472560_0 *v29;
    struct s_14247a670_0 *v30;
    uint128_t v33, v34, v39;
    v256_t v36, v37, v38, v40, v41;
    struct class_1461e0690 *v57;
    struct class_1461e0690 *v58;
    struct s_142478440_37 *v86;
    struct s_142478440_38 *v87;
    struct s_142478440_36 *v104;
    struct s_142478440_35 *v105;
    uint128_t local_228;
    uint8_t local_208[20];
    uint8_t local_1f0[40];
    uint8_t local_1c8[20];
    uint8_t local_1b0[20];
    uint8_t local_198[80];
    uint32_t local_108;
    uint32_t local_f8;
    uint64_t local_e8;
    uint32_t local_d8;
    uint32_t local_c8;
    uint8_t local_b8[80];

    sub_145caba60();
    *(uint32_u *)&g_14a9439a0 = *(uint32_u *)&g_14a943910;
    sub_145eb24e0(*(uint8_t *)&g_14a943956);
    sub_145eb24f0();
    v1 = *(uint64_u *)&g_1475e7018;
    *(v256_u *)&local_198[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[48] = v256(0, 0, 0, 0);
    *(uint64_u *)local_198 = 0x300000050;
    *(ptr_u *)&local_198[8] = (void *)DefWindowProcA;
    *(uint64_u *)&local_198[24] = v1;
    *(ptr_u *)&local_198[64] = ((ptr_u)("sgaWindowClass"));
    *(uint64_u *)&local_198[48] = 6;
    if ((uint16_t)RegisterClassExA(local_198) == 0) {
        return 0;
    }
    v2 = ((struct HINSTANCE__ *)(*(ptr_u *)&g_1475e7018));
    v3 = *(uint32_u *)&g_14a9438cc;
    v4 = *(uint32_u *)&g_14a9438d0;
    local_228 = 0;
    v5 = (struct HWND__ *)CreateWindowExA(0, ((void *)("sgaWindowClass")), &g_14a9437b8, 0xcf0000, 0x80000000, 0x80000000, v3, v4, ((void *)(__unset(stack_48))), ((void *)(__unset(stack_50))), v2, 0);
    if (v5 == NULL) {
        return 0;
    }
    ShowWindow(v5, *(uint8_t *)&g_14a943954);
    v6 = *(uint8_t *)&g_14a943957;
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
    *(uint32_u *)local_b8 = 0x20004;
    *(uint32_u *)&local_b8[8] = 0x100000;
    *(uint32_u *)&local_b8[32] = v6;
    *(uint32_u *)&local_b8[36] = *(uint8_t *)&g_14a943958;
    *(uint32_u *)&local_b8[60] = 32;
    *(uint32_u *)&local_b8[40] = 1;
    v7 = D3D12XboxCreateDevice(0, local_b8, &g_1461e0638, &g_1475df048);
    sub_144e9b660((uint32_t)v7);
    if ((int32_t)v7 < 0) {
        return 0;
    }
    v8 = *(uint8_t *)&g_14a9438f4;
    v9 = *(uint64_u *)&g_1475df048;
    *(uint64_u *)&g_1475df040 = v9;
    *(uint64_u *)&g_1475df038 = v9;
    *(uint64_u *)&g_1475df030 = v9;
    *(uint64_u *)&g_1475df028 = v9;
    *(uint64_u *)&g_1475df020 = v9;
    *(uint64_u *)&g_1475df018 = v9;
    *(uint64_u *)&g_1475df010 = v9;
    *(uint64_u *)&g_1475df008 = v9;
    *(uint64_u *)&g_1475df000 = v9;
    *(uint64_u *)&g_1475deff8 = v9;
    *(uint64_u *)&g_148759d00 = v9;
    if (v8 == 1) {
        sub_1455dea0c(local_198);
        v10 = *(uint64_u *)&local_198[8];
        if (((v10 << 48) | (v10 >> 48) | ((uint32_t)(v10 >> 16) & 0xffff0000) | ((uint64_t)((uint32_t)v10 & 0xffff0000) << 16)) >= 0xa000065f4259c) {
            v11 = *(ptr_u *)&g_148759d00;
            *(uint8_t *)&g_14765a6d9 = 1;
            VCALL(v11, 49)(v11, 287, 1);
        }
    }
    v12 = (void *)XMemVirtualAlloc(0, 0x10000, 0x20401000, 643, 0x42404);
    if (v12 == NULL) {
        __trap("bp");
    }
    memset(v12, 0, 0x10000);
    *(ptr_u *)&g_1475e7020 = v12;
    *(ptr_u *)&g_1475e7028 = v12;
    v13 = *(ptr_u *)&g_148759d00;
    ((fn_t)*(uint64_u *)(*(uint64_u *)v13 + 208))(local_198, v13, 1, 1);
    v14 = *(ptr_u *)&g_148759d00;
    ((fn_t)*(uint64_u *)(*(uint64_u *)v14 + 208))(local_198, v14, 1, 2);
    v15 = *(ptr_u *)&g_148759d00;
    ((fn_t)*(uint64_u *)(*(uint64_u *)v15 + 208))(local_198, v15, 1, 3);
    v16 = *(ptr_u *)&g_148759d00;
    *(uint64_u *)local_198 = 0;
    *(uint64_u *)&local_198[8] = 0x100000000;
    v17 = VCALL(v16, 8)(v16, local_198, &g_1461e0648, &g_148759ff8);
    sub_144e9b660((uint32_t)v17);
    if ((int32_t)v17 > -1) {
        sub_145a86180(((struct s_1401f6130_0 *)(&g_1475e0e98)), *(uint64_u *)&g_148759ff8, 0);
        v18 = *(ptr_u *)&g_148759d00;
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 1;
        v19 = VCALL(v18, 48)(v18, local_198, &g_1461e0648, &g_1475e7038);
        sub_144e9b660((uint32_t)v19);
        if ((int32_t)v19 <= -1) {
            __trap("bp");
        }
        v20 = *(ptr_u *)&g_148759d00;
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 2;
        v21 = VCALL(v20, 48)(v20, local_198, &g_1461e0648, &g_1475e7040);
        sub_144e9b660((uint32_t)v21);
        if ((int32_t)v21 <= -1) {
            __trap("bp");
        }
        v22 = *(ptr_u *)&g_148759d00;
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 3;
        v23 = VCALL(v22, 48)(v22, local_198, &g_1461e0648, &g_1475e7048);
        sub_144e9b660((uint32_t)v23);
        if ((int32_t)v23 <= -1) {
            __trap("bp");
        }
        v24 = *(ptr_u *)&g_148759d00;
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 0x100000000;
        v25 = VCALL(v24, 48)(v24, local_198, &g_1461e0648, &g_1475e7050);
        sub_144e9b660((uint32_t)v25);
        if ((int32_t)v25 <= -1) {
            __trap("bp");
        }
        v26 = (struct s_142472560_0 *)sub_144f97130(0x6050);
        sub_142472560(v26);
        if ((uint8_t)sub_145a86180(v26, *(uint64_u *)&g_1475e7038, 1) == 0) {
            __trap("bp");
        }
        *(ptr_u *)&g_1468929d8 = v26;
        v27 = (struct s_142472560_0 *)sub_144f97130(0x6050);
        sub_142472560(v27);
        if ((uint8_t)sub_145a86180(v27, *(uint64_u *)&g_1475e7040, 2) == 0) {
            __trap("bp");
        }
        *(ptr_u *)&g_1468929e0 = v27;
        v28 = (struct s_142472560_0 *)sub_144f97130(0x6050);
        sub_142472560(v28);
        if ((uint8_t)sub_145a86180(v28, *(uint64_u *)&g_1475e7048, 3) == 0) {
            __trap("bp");
        }
        *(ptr_u *)&g_1468929e8 = v28;
        v29 = (struct s_142472560_0 *)sub_144f97130(0x6050);
        sub_142472560(v29);
        if ((uint8_t)sub_145a86180(v29, *(uint64_u *)&g_1475e7050, 4) == 0) {
            __trap("bp");
        }
        *(ptr_u *)&g_1468929f0 = v29;
        v30 = (struct s_14247a670_0 *)sub_144f97130(2144);
        if (v30 != NULL) {
            sub_14247a670(v30);
        }
        *(ptr_u *)&g_1475e7088 = v30;
        *(uint64_u *)&g_1475df050 = 0xffffffffffffffff;
        *(uint64_u *)&g_1475df058 = 0xffffffffffffffff;
        *(uint64_u *)&g_1475df060 = 0xffffffffffffffff;
        *(uint64_u *)&g_1475df068 = 0xffffffffffffffff;
        *(uint64_u *)&g_1475df070 = 0xffffffffffffffff;
        *(uint64_u *)&g_1475df078 = 0xffffffffffffffff;
        *(uint64_u *)&g_1475df080 = 0xffffffffffffffff;
        *(uint64_u *)&g_1475df088 = 0xffffffffffffffff;
        *(uint64_u *)&g_1475df090 = 0xffffffffffffffff;
        *(uint64_u *)&g_1475df098 = 0xffffffffffffffff;
        *(uint64_u *)&g_1475df0a0 = 0xffffffffffffffff;
        *(uint64_u *)&g_1475e6ef8 = sub_144d9c140(128, 1024);
        v31 = 0;
        v32 = (uint64_t)&g_1475e7090;
        v33 = u128(0x400000003, 0x200000001);
        v34 = u128(0x800000007, 0x600000005);
        for (;;) {
            v35 = v31 + 8;
            v36 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            v37 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(or256(v36, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f))), v_truncsats32to16x8(v_slt64x4(xor256(or256(v36, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f))));
            v38 = v_shuffle64x4(v37, v37, 0, 2, 1, 3);
            v39 = ((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38));
            v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v32,   v33,   trunc128_256(v40),   v34,   extract128_256(v40, 128));
            v41 = v_add32x8(concat256_128(v34, v33), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            if (v31 != 120) {
                v31 = v35;
                v32 = v32 + 32;
                v33 = trunc128_256(v41);
                v34 = extract128_256(v41, 128);
            } else {
                break;
            }
        }
        *(uint32_u *)&g_1475e728c = 0xffffffff;
        *(uint64_u *)&g_1475e7290 = 0;
        v42 = *(ptr_u *)&g_148759d00;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v42, 9))(v42, 0, &g_1461e0658, local_1f0)   <= -1) {
            __trap("bp");
        }
        v43 = *(ptr_u *)&g_148759d00;
        v44 = *(uint64_u *)local_1f0;
        *(uint64_u *)local_198 = 0x200000000;
        *(uint64_u *)&local_198[8] = 1;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v43, 73))(v43, local_198, v44, 0, &g_1461e0668, local_208)   <= -1) {
            __trap("bp");
        }
        v45 = *(ptr_u *)local_208;
        VCALL(v45, 132)(v45, 0x700000, 0, 0, 0xffffffffff00);
        v46 = *(ptr_u *)local_208;
        VCALL(v46, 131)(v46, 0xc3c0, 0x80020000, 0, 0xffffffffff00);
        v47 = *(ptr_u *)local_208;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v47, 9))(v47)   <= -1) {
            __trap("bp");
        }
        v48 = *(uint64_u *)local_1f0;
        *(uint64_u *)g_1475e7300 = *(uint64_u *)local_208;
        *(uint64_u *)g_1475e72a0 = v48;
        v49 = 1;
        do {
            if (v49 > 4) goto continue_b47;
            v50 = *(ptr_u *)&g_148759d00;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v50, 9))(v50, 2, &g_1461e0658, local_1f0)   <= -1) {
                __trap("bp");
            }
            v51 = *(ptr_u *)&g_148759d00;
            *(uint64_u *)local_198 = 0x200000002;
            *(uint64_u *)&local_198[8] = 1;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v51, 73))(v51, local_198, *(uint64_u *)local_1f0, 0, &g_1461e0668, local_208)   <= -1) {
                __trap("bp");
            }
            v52 = *(ptr_u *)local_208;
            VCALL(v52, 132)(v52, 0x100000, 0, 0, 0xffffffffff00);
            v53 = *(ptr_u *)local_208;
            VCALL(v53, 131)(v53, 0xc380, 0x20000, 0, 0xffffffffff00);
            v54 = *(ptr_u *)local_208;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v54, 9))(v54)   <= -1) {
                __trap("bp");
            }
            v55 = *(uint64_u *)local_208;
            v56 = v49 << 3;
            *(uint64_u *)(g_1475e72a0 + v56) = *(uint64_u *)local_1f0;
            *(uint64_u *)(g_1475e7300 + v56) = v55;
        continue_b47:
            v49 = v49 + 1;
        } while (v49 != 11);
        v57 = (struct class_1461e0690 *)sub_144f97130(32);
        ((struct class_1461e0690 *)(v57))->ctor();
        *(ptr_u *)&g_1475e7360 = v57;
        if ((uint8_t)((struct class_1461e0690 *)(v57))->sub_1417f6a30(0, 512) != 0) {
            v58 = (struct class_1461e0690 *)sub_144f97130(32);
            ((struct class_1461e0690 *)(v58))->ctor();
            *(ptr_u *)&g_1475e7370 = v58;
            if ((uint8_t)((struct class_1461e0690 *)(v58))->sub_1417f6a30(2, 64) != 0) {
                v59 = *(uint32_u *)&g_1498f84ac;
                v60 = *(uint8_t *)&g_1498f84b4;
                v61 = *(uint8_t *)&g_14a943950;
                *(uint16_u *)&g_1475e0e90 = f32_to_i64_trunc(1000000.0f / (float)(int64_t)(uint64_t)v59);
                *(uint8_t *)&g_1475e0e92 = v61;
                *(uint32_u *)&g_1475e0e94 = v59;
                *(uint8_t *)&g_1475e0e93 = v60 == 2;
                ((void (*)(FD_ANYARGS))sub_14247ab10)(&g_1475e0e90, v61);
                v62 = *(ptr_u *)&g_148759d00;
                if (((int32_t (*)(FD_ANYARGS))VCALL(v62, 79))(v62, 2, 0, 0, 0)   <= -1) {
                    __trap("bp");
                }
                if ((uint8_t)sub_145c5ff00() == 0) {
                    return 0;
                }
                v63 = *(ptr_u *)&g_148759d00;
                *(uint8_t *)&g_14a943a03 = 1;
                v64 = VCALL(v63, 15)(v63, 0);
                v65 = *(ptr_u *)&g_148759d00;
                *(uint32_u *)&g_1475e7000 = v64;
                VCALL(v65, 15)(v65, 1);
                v66 = *(ptr_u *)&g_148759d00;
                VCALL(v66, 15)(v66, 2);
                v67 = *(ptr_u *)&g_148759d00;
                VCALL(v67, 15)(v67, 3);
                v68 = *(ptr_u *)&g_148759d00;
                VCALL(v68, 15)(v68, 4);
                v69 = *(uint64_u *)&g_1475df168;
                sub_145cabb00(*(uint64_u *)&g_1475df188, *(uint64_u *)&g_1475df190 + v69);
                sub_145eb2540(v69);
                sub_145a54700(((struct s_14156c240_0 *)(&g_1475e73c0)), 1, 128, 1);
                sub_145a54700(((struct s_14156c240_0 *)(&g_1475e7408)), 1, 128, 0);
                sub_145a54700(((struct s_14156c240_0 *)(&g_1475e7450)), 2, 4096, 0);
                sub_145a54700(((struct s_14156c240_0 *)(&g_1475e7498)), 3, 2048, 0);
                sub_14555e340(*(uint32_u *)&g_14a94393c + *(uint32_u *)&g_14a943940);
                sub_141f76f20();
                sub_141f76fb0();
                sub_141f77040();
                v70 = *(ptr_u *)&g_1475e7390;
                v71 = VCALL(v70, 9)(v70);
                *(uint64_u *)&g_14a943aa8 = v71;
                *(uint64_u *)&g_14a943aa0 = v71;
                sub_14156c220(((struct s_14156c240_0 *)(&g_1475e73c0)), local_198, 128, 1);
                v72 = *(ptr_u *)&g_1475e7420;
                v73 = *(uint64_u *)local_198;
                *(uint64_u *)&g_1475e7010 = v73 - VCALL(v72, 9)(v72, local_198);
                sub_14006de60(local_198);
                *(uint64_u *)&g_1475e7540 = *(uint64_u *)local_198;
                sub_14006de60(local_198);
                *(uint64_u *)&g_1475e7548 = *(uint64_u *)local_198;
                sub_14006de60(local_198);
                *(uint64_u *)&g_1475e7550 = *(uint64_u *)local_198;
                sub_14006de60(local_198);
                *(uint64_u *)&g_1475e7558 = *(uint64_u *)local_198;
                sub_14006de60(local_198);
                v74 = *(uint64_u *)local_198;
                *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_198[8] = 5768;
                *(uint64_u *)local_198 = 0x20000002a;
                *(uint64_u *)&g_1475e7560 = v74;
                sub_140164ee0(0, ((uint64_t)(local_198)), *(uint64_u *)&g_1475e7540);
                v75 = *(uint64_u *)&g_1475e7548;
                *(uint32_u *)&local_198[4] = 4;
                sub_140164ee0(0, ((uint64_t)(local_198)), v75);
                v76 = *(uint64_u *)&g_1475e7550;
                *(uint32_u *)&local_198[4] = 9;
                sub_140164ee0(0, ((uint64_t)(local_198)), v76);
                v77 = *(uint64_u *)&g_1475e7558;
                *(uint32_u *)&local_198[4] = 8;
                sub_140164ee0(0, ((uint64_t)(local_198)), v77);
                v78 = *(uint64_u *)&g_1475e7560;
                *(uint32_u *)&local_198[4] = 1;
                sub_140164ee0(0, ((uint64_t)(local_198)), v78);
                v79 = *(uint64_u *)&g_1475e7398;
                v80 = *(uint64_u *)&g_1475e73a8;
                *(uint32_u *)&g_1475de4a0 = (uint32_t)((void * (*)(FD_ANYARGS))sub_144da2350)((*(uint64_u *)&g_1475e7540 - v79) / v80, __noarg);
                *(uint32_u *)&g_1475de4a4 = (uint32_t)((void * (*)(FD_ANYARGS))sub_144da2350)((*(uint64_u *)&g_1475e7548 - v79) / v80, __noarg);
                *(uint32_u *)&g_1475de4a8 = (uint32_t)((void * (*)(FD_ANYARGS))sub_144da2350)((*(uint64_u *)&g_1475e7550 - v79) / v80, __noarg);
                *(uint32_u *)&g_1475de4ac = (uint32_t)sub_144da2350(((void *)((*(uint64_u *)&g_1475e7558 - v79) / v80)));
                sub_14006de60(local_1f0);
                *(uint64_u *)&g_1475e7570 = *(uint64_u *)local_1f0;
                sub_14006de60(local_1f0);
                *(uint64_u *)&g_1475e7578 = *(uint64_u *)local_1f0;
                sub_14006de60(local_1f0);
                *(uint64_u *)&g_1475e7580 = *(uint64_u *)local_1f0;
                sub_14006de60(local_1f0);
                *(uint64_u *)&g_1475e7588 = *(uint64_u *)local_1f0;
                sub_14006de60(local_1f0);
                v81 = *(uint64_u *)local_1f0;
                *(v256_u *)&local_1f0[8] = v256(0, 0, 0, 0);
                *(uint64_u *)local_1f0 = 0x20000002a;
                *(uint64_u *)&g_1475e7590 = v81;
                sub_1416475f0(0, ((uint64_t)(local_1f0)), *(uint64_u *)&g_1475e7570);
                v82 = *(uint64_u *)&g_1475e7578;
                *(uint32_u *)&local_1f0[4] = 4;
                sub_1416475f0(0, ((uint64_t)(local_1f0)), v82);
                v83 = *(uint64_u *)&g_1475e7580;
                *(uint32_u *)&local_1f0[4] = 5;
                sub_1416475f0(0, ((uint64_t)(local_1f0)), v83);
                v84 = *(uint64_u *)&g_1475e7588;
                *(uint32_u *)&local_1f0[4] = 8;
                sub_1416475f0(0, ((uint64_t)(local_1f0)), v84);
                v85 = *(uint64_u *)&g_1475e7590;
                *(uint32_u *)&local_1f0[4] = 1;
                sub_1416475f0(0, ((uint64_t)(local_1f0)), v85);
                sub_14006de60(local_208);
                v86 = ((struct s_140007b80_0 *)(*(ptr_u *)local_208));
                v87 = ((struct s_14006dc20_33 *)(*(ptr_u *)&g_148759d00));
                *(uint128_t *)local_208 = 0;
                *(ptr_u *)&g_1475e7598 = v86;
                if (v87->f0x18_8 != 0) {
                    VCALL(v87, 17)(v87, local_208, v86);
                } else {
                    v86->f0x0_64 = 0x10000000000000;
                    v86->f0x8_64 = 0x2403c00000000;
                }
                sub_14006de60(local_198);
                *(uint64_u *)&g_1475e75a0 = *(uint64_u *)local_198;
                sub_14006de60(local_198);
                *(uint64_u *)&g_1475e75a8 = *(uint64_u *)local_198;
                sub_14006de60(local_198);
                *(uint64_u *)&g_1475e75b0 = *(uint64_u *)local_198;
                sub_14006de60(local_198);
                *(uint64_u *)&g_1475e75b8 = *(uint64_u *)local_198;
                sub_14006de60(local_198);
                *(uint64_u *)&g_1475e75c0 = *(uint64_u *)local_198;
                sub_14006de60(local_198);
                *(uint64_u *)&g_1475e75c8 = *(uint64_u *)local_198;
                sub_145bdb830();
                sub_14247ac20(*(uint64_u *)&g_1475df140, *(uint32_u *)&g_1475df158, *(uint32_u *)&g_1475df160);
                v88 = ((uint64_t)(sub_145886610(8, 8)));
                *(uint64_u *)v88 = *(uint64_u *)&g_146891a00;
                *(uint64_u *)&g_1475e75d0 = v88;
                if ((uint8_t)sub_14161cef0(((struct s_14161cef0_0 *)(&g_1475df220)), ((void *)(*(uint64_u *)&g_148759d00)), 0) == 0) {
                    return 0;
                }
                if ((uint8_t)sub_14161cef0(((struct s_14161cef0_0 *)(&g_1475df240)), ((void *)(*(uint64_u *)&g_148759d00)), 2) == 0) {
                    return 0;
                }
                *(uint32_u *)&g_14a9437b4 = *(uint32_u *)&g_14a94390c;
                v89 = sub_144f97130(128);
                *(uint64_u *)&g_14a9439a8 = v89;
                *(v256_u *)v89 = v256(0, 0, 0, 0);
                *(v256_u *)(v89 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(v89 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v89 + 96) = v256(0, 0, 0, 0);
                v90 = sub_144f97130(128);
                *(uint64_u *)&g_14a9439b8 = v90;
                *(v256_u *)v90 = v256(0, 0, 0, 0);
                *(v256_u *)(v90 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(v90 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v90 + 96) = v256(0, 0, 0, 0);
                v91 = sub_144f97130(128);
                *(uint64_u *)&g_14a9439c0 = v91;
                *(v256_u *)v91 = v256(0, 0, 0, 0);
                *(v256_u *)(v91 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(v91 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v91 + 96) = v256(0, 0, 0, 0);
                v92 = sub_144f97130(128);
                *(uint64_u *)&g_14a9439b0 = v92;
                *(v256_u *)v92 = v256(0, 0, 0, 0);
                *(v256_u *)(v92 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(v92 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v92 + 96) = v256(0, 0, 0, 0);
                sub_14247ad10();
                v93 = sub_144f97130(24);
                if (v93 != 0) {
                    XboxBvhBuilder__XboxBvhBuilder(v93, *(uint64_u *)&g_1475df048, 0);
                }
                *(uint64_u *)&g_1475df0a8 = v93;
                sub_14247af60();
                sub_141f770d0();
                *(uint64_u *)local_198 = 0x100000010;
                *(ptr_u *)&local_198[8] = &local_c8;
                local_c8 = 0;
                v94 = *(ptr_u *)&g_148759d00;
                *(uint64_u *)local_1f0 = 0x100000014;
                *(ptr_u *)&local_1f0[8] = &local_d8;
                local_d8 = 1;
                local_e8 = 105;
                local_f8 = 2;
                local_108 = 10;
                *(uint32_u *)&local_198[16] = 0;
                *(uint32_u *)&local_1f0[16] = 0;
                *(uint64_u *)local_208 = 0x10000000c;
                *(ptr_u *)&local_208[8] = &local_e8;
                *(uint64_u *)local_1b0 = 0x10000000c;
                *(uint64_u *)local_1c8 = 0x10000000c;
                *(ptr_u *)&local_1b0[8] = &local_f8;
                *(ptr_u *)&local_1c8[8] = &local_108;
                *(uint32_u *)&local_208[16] = 0;
                *(uint32_u *)&local_1b0[16] = 0;
                *(uint32_u *)&local_1c8[16] = 0;
                v95 = VCALL(v94, 41)(v94, local_198, 0, &g_1461e0678, &g_1475e75d8);
                sub_144e9b660((uint32_t)v95);
                if ((int32_t)v95 < 0) {
                    return 0;
                }
                v96 = *(ptr_u *)&g_148759d00;
                v97 = VCALL(v96, 41)(v96, local_1f0, 0, &g_1461e0678, &g_1475e75e0);
                sub_144e9b660((uint32_t)v97);
                if ((int32_t)v97 < 0) {
                    return 0;
                }
                v98 = *(ptr_u *)&g_148759d00;
                v99 = VCALL(v98, 41)(v98, local_208, 0, &g_1461e0678, &g_1475e75e8);
                sub_144e9b660((uint32_t)v99);
                if ((int32_t)v99 < 0) {
                    return 0;
                }
                v100 = *(ptr_u *)&g_148759d00;
                v101 = VCALL(v100, 41)(v100, local_1b0, 0, &g_1461e0678, &g_1475e75f0);
                sub_144e9b660((uint32_t)v101);
                if ((int32_t)v101 < 0) {
                    return 0;
                }
                v102 = *(ptr_u *)&g_148759d00;
                v103 = VCALL(v102, 41)(v102, local_1c8, 0, &g_1461e0678, &g_1475e75f8);
                sub_144e9b660((uint32_t)v103);
                if ((int32_t)v103 < 0) {
                    return 0;
                }
                sub_145904dc0();
                sub_145cabb50();
                *(ptr_u *)&g_14a943a58 = (void *)&g_1475df250;
                sub_145cabbb0();
                return 1;
            }
            v104 = ((struct s_140001140_32 *)(*(ptr_u *)&g_1475e7360));
            if (v104 != NULL) {
                sub_14247aac0(((void *)(v104->f0x8_64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v104, 32);
            }
            v105 = ((struct s_140001140_32 *)(*(ptr_u *)&g_1475e7370));
        } else {
            v105 = ((struct s_140001140_32 *)(*(ptr_u *)&g_1475e7360));
        }
        if (v105 != NULL) {
            sub_14247aac0(((void *)(v105->f0x8_64)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v105, 32);
        }
    } else {
        v106 = *(ptr_u *)&g_148759d00;
        VCALL(v106, 2)(v106);
    }
    return 0;
}

void sub_142479690(void)
{
    bool v1;
    uint64_t v2;

    v1 = (uint8_t)sub_140075140() != 0;
    v2 = v1 ? (uint64_t)0x1000000 : 0x4000000;
    *(uint64_u *)&g_1498d26e8 = v1 ? (uint64_t)0x6000000 : 0xf600000;
    *(uint64_u *)&g_1498d2708 = v2;
    *(uint64_u *)&g_1498d2710 = 0x800000;
    *(uint64_u *)&g_1498d26e0 = v1 ? (uint64_t)0x40500000 : 0x73f00000;
    *(uint64_u *)&g_1498d26f8 = 0x5000000;
    *(uint64_u *)&g_1498d2700 = 0x6400000;
    *(uint64_u *)&g_1498d2718 = v2;
    *(uint64_u *)&g_1498d2720 = 0x100000;
    *(uint64_u *)&g_149c3e060 = v1 ? (uint64_t)0xf8900000 : 0x185c00000;
    *(uint64_u *)&g_1498d2728 = 0;
    *(uint64_u *)&g_1475ddb98 = 0;
    *(uint64_u *)&g_1498d26f0 = v1 ? (uint64_t)0x6400000 : 0xc800000;
    return;
}

void sub_142479760(struct s_142479760_0 *a1)
{
    struct s_142479760_33 *v1;
    struct s_1453c46c0_0 *v2;
    uint64_t v3, v4, v5, v8, v10, v13, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v36, v40, v42, v43, v45, v47;
    uint32_t v6;
    uint8_t v7, v11, v12, v14, v15, v16, v17, v18, v19;
    uint16_t v9, v44;
    struct s_142479f40_0 *v35;
    void *v37, *v39, *v41, *v46, *v49;
    struct s_142479760_34 *v38, *v48;
    uint8_t local_32728[204800];
    uint8_t local_728[688];
    uint8_t local_478[16];
    uint8_t local_78[40];
    uint8_t local_50[16];

    *(uint64_u *)local_50 = 0;
    v1 = (struct s_142479760_33 *)a1->f0x8_64;
    v2 = (struct s_1453c46c0_0 *)a1->f0x10_64;
    v3 = v1->f0x68_64;
    if (v2 == NULL) {
        v4 = 0x9ae16a3b2f90404f;
    } else {
        v4 = sub_1453c46c0(v2, ((struct s_140007210_32 *)(v1->f0x8_64 + 72)));
    }
    *(ptr_u *)&local_78[24] = ((char *)((void *)a1)) + 8;
    *(uint32_u *)&local_78[36] = (uint32_t)sub_1403df830(((struct s_1403df830_0 *)(((char *)((void *)a1)) + 8)));
    v5 = sub_145232960(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 31)), 9);
    v6 = a1->f0x1e_8;
    *(uint64_u *)&local_78[16] = v5;
    v7 = a1->f0x1f_8;
    v8 = (v6 << 8) | (uint64_t)((uint32_t)a1->f0x1d_8 & 0x7f);
    v9 = a1->f0x18_16;
    v10 = ((uint32_t)v9 << 6) + ((uint64_t)v9 << 2);
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v11 = *(uint8_t *)(g_1475a96ed + v10);
        if (*(uint8_t *)(g_1475a96e6 + v10) == 1) {
            if (__builtin_expect(!!((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14247a640)(v7, 208)   != 0), 0)) {
                v8 = v8 | 0x1000000;
            }
            v8 = (uint32_t)sub_1454ffcb0(v7) < 4 ? v8 | 0x10000 : v8;
        }
    } else {
        v11 = 0;
    }
    v12 = a1->f0x20_8;
    v13 = v11;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = ((uint32_t)*(uint8_t *)(g_1475a96f5 + v10) << 4) | v13;
        if (*(uint8_t *)(g_1475a96ee + v10) == 1 && *(uint8_t *)(g_1475a96e3 + v10) == 1) {
            if ((uint8_t)sub_14247a640(v12) != 0) {
                v8 = v8 | 0x2000000;
            }
            v8 = (uint32_t)sub_1454ffcb0(v12) < 4 ? v8 | 0x20000 : v8;
        }
    }
    v14 = a1->f0x21_8;
    *(uint64_u *)&local_50[8] = v4;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v13 = ((uint32_t)*(uint8_t *)(g_1475a96fd + v10) << 8) | v13;
        if (*(uint8_t *)(g_1475a96f6 + v10) == 1 && *(uint8_t *)(g_1475a96e3 + v10) == 1) {
            if ((uint8_t)sub_14247a640(v14) != 0) {
                v8 = v8 | 0x4000000;
            }
            v8 = (uint32_t)sub_1454ffcb0(v14) < 4 ? v8 | 0x40000 : v8;
        }
    }
    v15 = a1->f0x22_8;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v13 = ((uint32_t)*(uint8_t *)(g_1475a9705 + v10) << 12) | v13;
        if (*(uint8_t *)(g_1475a96fe + v10) == 1 && *(uint8_t *)(g_1475a96e3 + v10) == 1) {
            if ((uint8_t)sub_14247a640(v15) != 0) {
                v8 = v8 | 0x8000000;
            }
            v8 = (uint32_t)sub_1454ffcb0(v15) < 4 ? v8 | 0x80000 : v8;
        }
    }
    v16 = a1->f0x23_8;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v13 = ((uint32_t)*(uint8_t *)(g_1475a970d + v10) << 16) | v13;
        if (*(uint8_t *)(g_1475a9706 + v10) == 1 && *(uint8_t *)(g_1475a96e3 + v10) == 1) {
            if ((uint8_t)sub_14247a640(v16) != 0) {
                v8 = v8 | 0x10000000;
            }
            v8 = (uint32_t)sub_1454ffcb0(v16) < 4 ? v8 | 0x100000 : v8;
        }
    }
    v17 = a1->f0x24_8;
    if (v17 != 0) {
        v13 = ((uint32_t)*(uint8_t *)(g_1475a9715 + v10) << 20) | v13;
        if (*(uint8_t *)(g_1475a970e + v10) == 1 && *(uint8_t *)(g_1475a96e3 + v10) == 1) {
            if ((uint8_t)sub_14247a640(v17) != 0) {
                v8 = v8 | 0x20000000;
            }
            v8 = (uint32_t)sub_1454ffcb0(v17) < 4 ? v8 | 0x200000 : v8;
        }
    }
    v18 = a1->f0x25_8;
    if (v18 != 0) {
        v13 = ((uint32_t)*(uint8_t *)(g_1475a971d + v10) << 24) | v13;
        if (*(uint8_t *)(g_1475a9716 + v10) == 1 && *(uint8_t *)(g_1475a96e3 + v10) == 1) {
            if ((uint8_t)sub_14247a640(v18) != 0) {
                v8 = v8 | 0x40000000;
            }
            v8 = (uint32_t)sub_1454ffcb0(v18) < 4 ? v8 | 0x400000 : v8;
        }
    }
    v19 = a1->f0x26_8;
    if (v19 != 0) {
        v13 = ((uint64_t)*(uint8_t *)(g_1475a9725 + v10) << 28) | v13;
        if (*(uint8_t *)(g_1475a971e + v10) != 1) {
            v20 = *(uint64_u *)&local_50[8];
        } else {
            v20 = *(uint64_u *)&local_50[8];
            if (*(uint8_t *)(g_1475a96e3 + v10) == 1) {
                if ((uint8_t)sub_14247a640(v19) != 0) {
                    v8 = v8 | 0x80000000;
                }
                v8 = (uint32_t)sub_1454ffcb0(v19) < 4 ? v8 | 0x800000 : v8;
            }
        }
    } else {
        v20 = *(uint64_u *)&local_50[8];
    }
    v21 = ((v3 + 0x651e95c4d06fbfb1) ^ v20) * 0x9ddfea08eb382d69;
    v22 = ((v21 >> 47) ^ (v20 ^ v21)) * 0x9ddfea08eb382d69;
    v23 = ((v22 >> 47) ^ v22) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1;
    v24 = (uint32_t)sub_144de6360(*(uint32_u *)&local_78[36]);
    v25 = *(uint64_u *)&local_78[16];
    *(uint64_u *)local_478 = v13;
    *(uint64_u *)&local_478[8] = v8;
    v26 = (v23 ^ v24) * 0x9ddfea08eb382d69;
    v27 = ((v26 >> 47) ^ (v24 ^ v26)) * 0x9ddfea08eb382d69;
    v28 = ((((v27 >> 47) ^ v27) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v25) * 0x9ddfea08eb382d69;
    v29 = ((v28 >> 47) ^ (v25 ^ v28)) * 0x9ddfea08eb382d69;
    v30 = ((v29 >> 47) ^ v29) * 0x9ddfea08eb382d69;
    v31 = sub_145232960(((struct s_140008d40_0 *)(local_478)), 16);
    v32 = ((v30 + 0x651e95c4d06fbfb1) ^ v31) * 0x9ddfea08eb382d69;
    v33 = ((v32 >> 47) ^ (v31 ^ v32)) * 0x9ddfea08eb382d69;
    v34 = ((v33 >> 47) ^ v33) * 0x9ddfea08eb382d69;
    a1->f0x30_64 = v34;
    v35 = ((struct s_142479f40_0 *)(*(ptr_u *)&g_1475ddb90));
    if (v35 != NULL) {
        v36 = sub_142479f40(v35, a1->f0x28_64, v34, *(uint64_u *)&local_78[24]);
        *(uint64_u *)local_50 = v36;
        if (v36 != 0) goto L_b29;
    }
    v37 = (void *)*(uint64_t __seg_gs *)0x58;
    v38 = ((struct s_14086f090_36 *)(*(ptr_u *)v37));
    v38->f0x770_32 = 0x32000;
    __chkstk();
    v38->f0x778_64 = (uint64_t)local_32728;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = (void *)*(uint64_t __seg_gs *)0x58;
    v40 = *(uint64_u *)v39 + 1920;
    *(uint16_u *)v40 = *(uint16_u *)v40 + 1;
    sub_14086f090(((struct s_14086f090_0 *)(local_728)), a1, ((struct s_14086fa70_1 *)(local_478)));
    v41 = *(ptr_u *)&g_1475df000;
    *(uint64_u *)local_78 = 688;
    *(ptr_u *)&local_78[8] = local_728;
    v42 = VCALL(v41, 86)(v41, local_78, &g_1461e06b8, local_50);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v39)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v44 = *(uint16_u *)v43;
    *(uint16_u *)v43 = v44 - 1;
    if (__builtin_expect(!!(v44 == 1), 0)) {
        v38->f0x770_32 = 0;
        v38->f0x778_64 = 0;
        v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
        if (v45 != 0) {
            for (;;) {
                v46 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
                if (v46 == NULL) {
                    v47 = ((uint64_t)(sub_144fc99c0(0, 0)));
                    v46 = NULL;
                } else {
                    v48 = ((struct s_14086f090_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint64_u *)v46 = 0;
                    v48->f0x788_64 = *(uint64_u *)v46;
                    v49 = (void *)v48->f0x788_64;
                    *(uint64_u *)(v49 == NULL ? (uint64_t)v48 + 1936 : (uint64_t)v49 + 8) = 0;
                    v48->f0x798_64 = v45 - 1;
                    v47 = ((uint64_t)(sub_144fc99c0(0, 0)));
                }
                sub_140093420(((void *)(v47)), ((uint64_t)(v46)));
                v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
                if (v45 == 0) break;
            }
        }
    }
    if ((int32_t)v42 < 0) {
        return;
    }
    v36 = *(uint64_u *)local_50;
L_b29:
    a1->f0x38_64 = v36;
    a1->f0x1d_8 = a1->f0x1d_8 | 0x80;
    return;
}

int8_t sub_142479f10(struct s_142479f10_0 *a1)
{
    sub_142479760(((struct s_14086f090_1 *)(a1->f0x20_64)));
    sub_140699390(a1);
    return 1;
}

uint64_t sub_142479f40(struct s_142479f40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v17, v18, v19, v21, v28, v33, v37, v66, v68, v70;
    bool v3, v67, v72, v76;
    uint64_t v4, v9, v10, v12, v15, v16, v20, v22, v23, v31, v32, v34, v36, v41, v64, v65;
    void *v5, *v6, *v7, *v11, *v24, *v63;
    struct s_142479f40_32 *v8;
    struct s_142479f40_33 *v13;
    uint8_t v14, v27, v29, v30, v40, v44, v47, v50, v53, v56, v59, v62;
    uint128_t v25, v38, v42, v45, v48, v51, v54, v57, v60;
    v256_t v26;
    uint16_t v35, v39, v43, v46, v49, v52, v55, v58, v61;
    int64_t v69, v71, v73, v74, v75;
    uint8_t local_af8[64];
    uint64_t local_ab8;
    uint64_t local_ab0;
    uint8_t local_aa8[48];

    *(uint64_u *)&local_af8[56] = a4;
    local_ab8 = a3;
    v1 = a1->f0x2c8_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x2c8_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_144efd510(&local_ab8);
            v5 = (void *)a1->f0x78_64;
            v6 = (void *)a1->f0x68_64;
            v7 = ((char *)(v5)) + ((v4 & a1->f0x90_64) << 4);
            v8 = ((struct s_142479f40_32 *)(*(ptr_u *)(((char *)(v7)) + 8)));
            if (v8 == v6) {
                v9 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 712)));
                return v9;
            }
            v10 = local_ab8;
            v11 = *(ptr_u *)v7;
            while (v10 != v8->f0x10_64) {
                if (v8 == v11) {
                    v9 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 712)));
                    return v9;
                }
                v8 = (struct s_142479f40_32 *)v8->f0x8_64;
            }
            if (v8 == v6) {
                v9 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 712)));
                return v9;
            }
            v12 = v8->f0x40_64 << 1;
            if (v8->f0x20_64 == a2) {
                VCALL(v12, 1)(v12, v10, v5);
                v9 = v8->f0x40_64 << 1;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 712)));
                return v9;
            }
            v13 = ((struct s_14000e2a0_37 *)(*(ptr_u *)&local_af8[56]));
            local_ab0 = 0;
            v14 = v13->f0x14_8;
            if (v8->f0x30_64 == *(uint64_u *)(*(uint64_u *)(g_1475a5080 + ((uint64_t)v14 << 3)) + 8)) {
                v15 = 0;
            } else {
                v16 = (uint32_t)v14 << 4;
                *(uint32_u *)local_aa8 = 1;
                v17 = *(uint32_u *)(g_1475a53dc + v16);
                v18 = *(uint8_t *)(g_1475a53e8 + v16);
                v19 = *(uint8_t *)(g_1475a53ea + v16);
                v20 = *(uint64_u *)(g_1475a53e0 + v16);
                v21 = *(uint8_t *)(g_1475a53eb + v16);
                *(uint128_u *)&local_aa8[4] = v_shuffle32x4(v_zext8to32x4(v17), v_sext8to32x4(v17), 0, 1, 2, 7);
                *(uint64_u *)&local_aa8[20] = v20;
                *(uint32_u *)&local_aa8[28] = v18;
                *(uint32_u *)&local_aa8[32] = v19;
                *(uint32_u *)&local_aa8[36] = v21 & 1;
                *(uint32_u *)&local_aa8[40] = 0;
                *(uint32_u *)&local_aa8[44] = (v21 >> 1) & 1;
                v15 = 1;
            }
            v22 = *(uint16_u *)(*(uint64_u *)&local_af8[56] + 18);
            if (v8->f0x28_64 != *(uint64_u *)(*(uint64_u *)(g_1475a58d0 + (v22 << 3)) + 8)) {
                v23 = v22 * 24;
                v24 = ((char *)((void *)g_1475a657a)) + v23;
                v25 = v_zext8to32x4(*(uint32_u *)(g_1475a657c + v23));
                v26 = v_zext8to32x8(*(uint64_u *)(g_1475a6580 + v23));
                v27 = *(uint8_t *)v24;
                v28 = *(uint8_t *)(g_1475a657b + v23);
                v29 = *(uint8_t *)(g_1475a657e + v23);
                v30 = *(uint8_t *)(g_1475a657f + v23);
                v31 = (uint64_t)local_af8 + (uint64_t)(uint32_t)v15 * 332;
                *(uint32_u *)(v31 + 80) = 0;
                *(uint32_u *)(v31 + 84) = v27;
                *(uint32_u *)(v31 + 88) = v27 == 0 ? (uint32_t)v27 : v28;
                *(uint64_u *)(v31 + 92) = v25;
                *(uint8_t *)(v31 + 100) = v29;
                v32 = v31 + 101;
                *(uint8_t *)v32 = v30;
                *(v256_u *)(v31 + 104) = v26;
                if (__builtin_expect(!!((uint8_t)sub_1411bc9b0(v24) == 0), 1)) {
                    *(uint8_t *)v32 = 0;
                }
                v33 = v15 + 1;
                if (*(uint8_t *)(g_1475a6589 + v23) != 1) {
                    v15 = v33;
                } else {
                    v34 = (uint64_t)local_af8 + (uint64_t)v33 * 332;
                    *(uint32_u *)(v34 + 80) = 5;
                    *(uint128_u *)(v34 + 84) = 0;
                    *(uint8_t *)(v34 + 100) = v29;
                    *(uint8_t *)(v34 + 101) = v30;
                    *(uint32_u *)(v34 + 102) = 0;
                    v15 = (uint32_t)v15 | 2;
                }
            }
            v35 = *(uint16_u *)(*(uint64_u *)&local_af8[56] + 16);
            if (v8->f0x38_64 != *(uint64_u *)(*(uint64_u *)(g_1475a7ee0 + ((uint64_t)v35 << 3)) + 8)) {
                v36 = ((uint32_t)v35 << 6) + ((uint64_t)v35 << 2);
                v37 = *(uint8_t *)(g_1475a96e2 + v36);
                v38 = v_zext8to32x4(*(uint32_u *)(g_1475a96e7 + v36));
                v39 = *(uint16_u *)(g_1475a96eb + v36);
                v40 = *(uint8_t *)(g_1475a96ed + v36);
                v41 = (uint64_t)local_af8 + (uint64_t)(uint32_t)v15 * 332;
                *(uint32_u *)(v41 + 80) = 2;
                *(uint32_u *)(v41 + 84) = v37;
                *(uint32_u *)(v41 + 88) = *(uint8_t *)(g_1475a96e3 + v36);
                *(uint32_u *)(v41 + 92) = *(uint8_t *)(g_1475a96e6 + v36);
                *(uint32_u *)(v41 + 96) = 0;
                *(uint128_u *)(v41 + 100) = v38;
                *(uint64_u *)(v41 + 116) = v_zext8to32x4((uint32_t)v39);
                *(uint32_u *)(v41 + 124) = 4;
                *(uint8_t *)(v41 + 128) = v40;
                v42 = v_zext8to32x4(*(uint32_u *)(g_1475a96ef + v36));
                *(uint32_u *)(v41 + 132) = *(uint8_t *)(g_1475a96ee + v36);
                v43 = *(uint16_u *)(g_1475a96f3 + v36);
                *(uint32_u *)(v41 + 136) = 0;
                *(uint128_u *)(v41 + 140) = v42;
                v44 = *(uint8_t *)(g_1475a96f5 + v36);
                *(uint64_u *)(v41 + 156) = v_zext8to32x4((uint32_t)v43);
                *(uint32_u *)(v41 + 164) = 4;
                *(uint8_t *)(v41 + 168) = v44;
                v45 = v_zext8to32x4(*(uint32_u *)(g_1475a96f7 + v36));
                *(uint32_u *)(v41 + 172) = *(uint8_t *)(g_1475a96f6 + v36);
                v46 = *(uint16_u *)(g_1475a96fb + v36);
                *(uint32_u *)(v41 + 176) = 0;
                *(uint128_u *)(v41 + 180) = v45;
                v47 = *(uint8_t *)(g_1475a96fd + v36);
                *(uint64_u *)(v41 + 196) = v_zext8to32x4((uint32_t)v46);
                *(uint32_u *)(v41 + 204) = 4;
                *(uint8_t *)(v41 + 208) = v47;
                v48 = v_zext8to32x4(*(uint32_u *)(g_1475a96ff + v36));
                *(uint32_u *)(v41 + 212) = *(uint8_t *)(g_1475a96fe + v36);
                v49 = *(uint16_u *)(g_1475a9703 + v36);
                *(uint32_u *)(v41 + 216) = 0;
                *(uint128_u *)(v41 + 220) = v48;
                v50 = *(uint8_t *)(g_1475a9705 + v36);
                *(uint64_u *)(v41 + 236) = v_zext8to32x4((uint32_t)v49);
                *(uint32_u *)(v41 + 244) = 4;
                *(uint8_t *)(v41 + 248) = v50;
                v51 = v_zext8to32x4(*(uint32_u *)(g_1475a9707 + v36));
                *(uint32_u *)(v41 + 252) = *(uint8_t *)(g_1475a9706 + v36);
                v52 = *(uint16_u *)(g_1475a970b + v36);
                *(uint32_u *)(v41 + 256) = 0;
                *(uint128_u *)(v41 + 260) = v51;
                v53 = *(uint8_t *)(g_1475a970d + v36);
                *(uint64_u *)(v41 + 276) = v_zext8to32x4((uint32_t)v52);
                *(uint32_u *)(v41 + 284) = 4;
                *(uint8_t *)(v41 + 288) = v53;
                v54 = v_zext8to32x4(*(uint32_u *)(g_1475a970f + v36));
                *(uint32_u *)(v41 + 292) = *(uint8_t *)(g_1475a970e + v36);
                v55 = *(uint16_u *)(g_1475a9713 + v36);
                *(uint32_u *)(v41 + 296) = 0;
                *(uint128_u *)(v41 + 300) = v54;
                v56 = *(uint8_t *)(g_1475a9715 + v36);
                *(uint64_u *)(v41 + 316) = v_zext8to32x4((uint32_t)v55);
                *(uint32_u *)(v41 + 324) = 4;
                *(uint8_t *)(v41 + 328) = v56;
                v57 = v_zext8to32x4(*(uint32_u *)(g_1475a9717 + v36));
                *(uint32_u *)(v41 + 332) = *(uint8_t *)(g_1475a9716 + v36);
                v58 = *(uint16_u *)(g_1475a971b + v36);
                *(uint32_u *)(v41 + 336) = 0;
                *(uint128_u *)(v41 + 340) = v57;
                v59 = *(uint8_t *)(g_1475a971d + v36);
                *(uint64_u *)(v41 + 356) = v_zext8to32x4((uint32_t)v58);
                *(uint32_u *)(v41 + 364) = 4;
                *(uint8_t *)(v41 + 368) = v59;
                v60 = v_zext8to32x4(*(uint32_u *)(g_1475a971f + v36));
                *(uint32_u *)(v41 + 372) = *(uint8_t *)(g_1475a971e + v36);
                *(uint32_u *)(v41 + 376) = 0;
                v61 = *(uint16_u *)(g_1475a9723 + v36);
                v62 = *(uint8_t *)(g_1475a9725 + v36);
                *(uint128_u *)(v41 + 380) = v60;
                *(uint64_u *)(v41 + 396) = v_zext8to32x4((uint32_t)v61);
                *(uint32_u *)(v41 + 404) = 4;
                *(uint8_t *)(v41 + 408) = v62;
                v15 = (uint32_t)v15 + 1;
            }
            v63 = *(ptr_u *)&g_148759d00;
            v64 = VCALL(v63, 55)(v63, v12, (uint32_t)v15, local_aa8, &g_1461e06b8, &local_ab0);
            sub_144e9b660((uint32_t)v64);
            v9 = local_ab0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 712)));
            return v9;
        }
        v65 = v1;
        v66 = atomic_cas32((uint64_t)&a1->f0x2c8_32, v1, v1 + 256);
        v67 = v1 == v66;
        if (v1 != v66) {
            v1 = v67 ? v65 : (uint64_t)v66;
            continue;
        }
        v68 = ((uint32_t)a1->f0x2d0_64 >> 7) & 0xffffff;
        if (v68 != 0) {
            v69 = a1->f0x2d0_64;
            v70 = v68;
            for (;;) {
                if (__builtin_expect(!!(v69 < 4294967296), 0)) {
                    pause();
                    v69 = a1->f0x2d0_64;
                } else {
                    v71 = atomic_cas64((uint64_t)&a1->f0x2d0_64, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
                    v72 = v69 == v71;
                    v73 = v72 ? v69 : v71;
                    if (v69 == v73) goto L_b17;
                    v69 = v73;
                }
                if (v70 == 1) break;
                v70 = v70 - 1;
            }
        }
        v74 = a1->f0x2d0_64;
        do {
            *(uint64_u *)local_aa8 = v74;
            for (; v74 <= 4294967295; v74 = *(uint64_u *)local_aa8) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 720, 1, local_aa8) != 0) goto L_b17;
            }
            v75 = atomic_cas64((uint64_t)&a1->f0x2d0_64, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
            v76 = v74 == v75;
            v74 = v76 ? v74 : v75;
        } while (*(uint64_u *)local_aa8 != (uint64_t)v74);
    L_b17:
        v1 = v65;
    }
}

int32_t sub_14247a600(uint8_t a1)
{
    uint8_t v1;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 12), 0)) {
        return 0;
    }
    return *(uint8_t *)(g_1461eda5a + v1);
}

int32_t sub_14247a620(uint8_t a1)
{
    uint8_t v1;

    v1 = a1 - 52;
    if (__builtin_expect(!!(v1 > 39), 0)) {
        return 0;
    }
    return *(uint8_t *)(g_1461eddb0 + v1);
}

uint64_t sub_14247a640(uint8_t a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1 - 3;
    v2 = (uint64_t)0x2942818a2840ca33 >> (v1 & 0x3f);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 62));
}

struct s_14247a670_0 *sub_14247a670(struct s_14247a670_0 *a1)
{
    struct s_14247a670_32 *v1;
    uint64_t v2;
    struct s_14247a670_33 *v3;

    v1 = (struct s_14247a670_32 *)sub_144f97130(96);
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0xc_32 = 4;
    v1->f0x0_64 = (uint64_t)&v1->f0x40_64;
    v1->f0x8_64 = (uint64_t)&v1->f0x10_64;
    v1->f0x10_64 = (uint64_t)v1;
    v1->f0x18_64 = (uint64_t)&v1->f0x20_64;
    v1->f0x20_64 = (uint64_t)&v1->f0x10_64;
    v1->f0x28_64 = (uint64_t)&v1->f0x30_64;
    v1->f0x30_64 = (uint64_t)&v1->f0x20_64;
    v1->f0x38_64 = (uint64_t)&v1->f0x40_64;
    v1->f0x40_64 = (uint64_t)&v1->f0x30_64;
    v1->f0x48_64 = (uint64_t)v1;
    v1->f0x50_64 = (uint64_t)&v1->f0x50_64;
    v1->f0x58_64 = (uint64_t)&v1->f0x50_64;
    a1->f0x8_8 = 1;
    v2 = sub_144f97130(16);
    *(uint128_u *)v2 = 0;
    a1->f0x10_64 = v2;
    v3 = (struct s_14247a670_33 *)sub_144f97130(3168);
    *(v256_u *)v3 = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 32) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 64) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 96) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 128) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 160) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 192) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 224) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 256) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 288) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 320) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 352) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 384) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 416) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 448) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 480) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    v3->f0x200_64 = 0xffffffffffffffff;
    v3->f0x208_64 = 0;
    *(v256_u *)(((char *)((void *)v3)) + 528) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 560) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 592) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 624) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 656) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 688) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 720) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 752) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 784) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 816) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 848) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 880) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 912) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 944) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 976) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1008) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    v3->f0x410_64 = 0xffffffffffffffff;
    v3->f0x418_64 = 0;
    *(v256_u *)(((char *)((void *)v3)) + 1056) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1088) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1120) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1152) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1184) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1216) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1248) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1280) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1312) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1344) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1376) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1408) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1440) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1472) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1504) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1536) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    v3->f0x620_64 = 0xffffffffffffffff;
    v3->f0x628_64 = 0;
    *(v256_u *)(((char *)((void *)v3)) + 1584) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1616) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1648) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1680) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1712) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1744) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1776) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1808) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1840) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1872) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1904) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1936) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 1968) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2000) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2032) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2064) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    v3->f0x830_64 = 0xffffffffffffffff;
    v3->f0x838_64 = 0;
    *(v256_u *)(((char *)((void *)v3)) + 2112) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2144) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2176) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2208) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2240) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2272) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2304) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2336) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2368) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2400) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2432) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2464) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2496) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2528) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2560) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2592) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    v3->f0xa40_64 = 0xffffffffffffffff;
    v3->f0xa48_64 = 0;
    *(v256_u *)(((char *)((void *)v3)) + 2640) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2672) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2704) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2736) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2768) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2800) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2832) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2864) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2896) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2928) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2960) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 2992) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 3024) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 3056) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 3088) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    *(v256_u *)(((char *)((void *)v3)) + 3120) = v256(0xff00000000000000, 0xff00000000000000, 0xff00000000000000, 0xff00000000000000);
    v3->f0xc50_64 = 0xffffffffffffffff;
    v3->f0xc58_64 = 0;
    a1->f0x18_64 = (uint64_t)v3;
    a1->f0x20_8 = 5;
    a1->f0x24_32 = 6;
    sub_1455acd00(((struct s_140150b70_32 *)(a1)));
    a1->f0x830_64 = sub_1419ecd00();
    a1->f0x838_64 = sub_1419ecd00();
    a1->f0x840_64 = sub_1419ecd00();
    a1->f0x848_64 = sub_1419ecd00();
    a1->f0x850_64 = sub_1419ecd00();
    a1->f0x858_64 = sub_1419ecd00();
    return a1;
}

void sub_14247aac0(void *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = ((char *)(a1)) - 8;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        v3 = v2 << 4;
        do {
            sub_140108660(((void *)(*(uint64_u *)(((char *)(a1)) + v3 - 16))));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    sub_140108890(v1); return;
}

void sub_14247ab10(struct s_14247ab10_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12;
    uint64_t v7;
    void *v13, *v14;

    sub_142481ca0();
    v1 = a1->f0x2_8;
    if (v1 != 255) {
        v2 = v1;
    } else {
        v3 = a1->f0x0_16;
        v4 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9438d4 / (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9438d8);
        v5 = v4 / v3;
        v2 = v3 <= v4 ? (v5 < 4 ? v5 : 4) : 1;
    }
    sub_142481e80((uint8_t)v2);
    v6 = *(uint32_u *)(g_1461ece60 + (uint64_t)*(uint8_t *)&g_14760e660 * 20 + ((uint64_t)v2 << 2));
    if (a1->f0x3_8 != 1) {
        v7 = 3;
        v8 = 0;
    } else {
        v9 = a1->f0x4_32;
        if (v9 == 0) {
            v7 = 3;
            v8 = 0;
        } else {
            v10 = v9 % v6;
            v11 = v10 == 0 ? v10 : v6 - v10;
            v12 = v9 / v6 + 1 - (v11 == 0);
            v7 = v12 > 2 ? v12 : 2;
            v8 = v11;
        }
    }
    v13 = *(ptr_u *)&g_148759d00;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v13, 78))(v13, 0, v6, v7, 0)   >= 0) {
        v14 = *(ptr_u *)&g_148759d00;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v14, 79))(v14, 0, v8, 0, 0)   >= 0) {
            *(uint64_u *)&g_1475e0e90 = a1->f0x0_64;
        }
    }
    return;
}

void sub_14247ac20(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    struct s_14247ac20_32 *v2, *v5, *v6;
    v256_t v3;
    bool v7;

    *(uint64_u *)&g_1475df1b8 = a1;
    *(uint32_u *)&g_1475df1c8 = a2;
    *(uint32_u *)&g_1475df1cc = a3;
    *(uint64_u *)&g_1475df1d0 = a3 * a2;
    v1 = (uint64_t)a2 * 88;
    v2 = (struct s_14247ac20_32 *)sub_144f97130(v1);
    v3 = *(v256_t *)&g_14615c240;
    *(ptr_u *)&g_1475df1c0 = v2;
    *(ptr_u *)&g_1475df1e0 = v2;
    v4 = v1 + (uint64_t)v2;
    *(v256_u *)&g_1475df1e8 = v3;
    *(uint64_u *)&g_1475df208 = 0xff09ffffff08ffff;
    *(uint32_u *)&g_1475df210 = 0xff0affff;
    v5 = (struct s_14247ac20_32 *)&g_1475df1d8;
    for (;;) {
        v6 = ((struct s_14247ac20_32 *)(((char *)((void *)v2)) + 88));
        v2->f0x20_64 = 0;
        v2->f0x18_64 = 0xffffffffffffffff;
        v2->f0x0_64 = (uint64_t)v5;
        v7 = (uint64_t)v6 < v4;
        v2->f0x8_64 = v7 ? (uint64_t)v6 : (uint64_t)&g_1475df1d8;
        v2->f0x10_64 = a1;
        v2->f0x28_32 = 0xffffffff;
        v2->f0x48_64 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 48) = 0;
        v2->f0x50_32 = 0xffffffff;
        if (v7) {
            v5 = v2;
            a1 = a1 + a3;
            v2 = v6;
        } else {
            break;
        }
    }
    *(ptr_u *)&g_1475df1d8 = v2;
    return;
}

void sub_14247ad10(void)
{
    uint64_t v1, v2, v6, v8, v10, v11;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_140cc2840_2 *v7;
    struct s_141647220_0 *v9;
    struct s_140cc2840_2 *v12;
    uint8_t local_96[14];
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[28];

    v1 = sub_144de8620();
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = (uint8_t)sub_140075140() != 0 ? (uint64_t)0x5200000 : 0x4000000;
    sub_145c8f990(v1, ((uint64_t)(sub_1456a2a60)), ((uint64_t)(local_78)));
    sub_145eb2590();
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_96)), 0, 0, 0, 1, 0, 255, 1, 1);
    ((int8_t (*)(FD_ANYARGS))sub_14501f4a0)(local_96, *(uint8_t *)&g_1475e6fe8, (uint16_t)*(uint32_u *)&g_1475e6fe0, (uint16_t)*(uint32_u *)&g_1475e6fe4, 1, 0, 255, 1, 1,   &v2);
    *(uint8_t *)&local_96[12] = *(uint8_t *)&local_96[12] | 8;
    if (*(int8_t *)&g_14a94394c <= -1) {
        *(uint8_t *)&local_96[13] = *(uint8_t *)&local_96[13] | 0x10;
    }
    v3 = *(uint32_u *)&g_14a94390c;
    local_88 = *(uint128_u *)&g_14a9438fc;
    if (v3 != 0) {
        v4 = *(uint8_t *)&local_96[13];
        v5 = (uint8_t)(((v2 & 0xffffffffffffff00) | v4) << 3) & 0x80;
        if ((v4 & 0x10) != 0) {
            v6 = 0;
            do {
                v7 = (struct s_140cc2840_2 *)sub_140cc2780(0, 0, ((struct s_140164db0_1 *)(local_96)), ((uint64_t)(&local_88)), 1, 0, v5, 0, 0);
                v8 = v6 << 3;
                *(ptr_u *)(*(uint64_u *)&g_14a9439a8 + v8) = v7;
                v9 = ((struct class_1461ecdb0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9439a8 + v8) + 8)));
                *(uint64_u *)local_68 = 2;
                *(uint64_u *)&local_68[8] = 15;
                *(uint32_u *)&local_68[16] = 4095;
                *(uint64_u *)&local_68[20] = 0;
                v10 = sub_141647220(v9, ((struct s_140f7d260_1 *)(local_68)), 0);
                *(uint64_u *)(*(uint64_u *)&g_14a9439b0 + v8) = v10;
                v6 = v6 + 1;
            } while (v6 < *(uint32_u *)&g_14a94390c);
        } else {
            v11 = 0;
            do {
                v12 = (struct s_140cc2840_2 *)sub_140cc2780(0, 0, ((struct s_140164db0_1 *)(local_96)), ((uint64_t)(&local_88)), 1, 0, v5, 0, 0);
                *(ptr_u *)(*(uint64_u *)&g_14a9439a8 + (v11 << 3)) = v12;
                v11 = v11 + 1;
            } while (v11 < *(uint32_u *)&g_14a94390c);
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&local_78[8] - *(uint64_u *)local_78 + *(uint64_u *)&g_1475e6ff0 < 0x200000), 0)) {
        sub_145c8fa70(v1, ((uint64_t)(sub_1456a2a60)));
        return;
    }
    __trap("bp");
}

void sub_14247af60(void)
{
    uint32_t v1, v24, v51, v52, v53;
    uint64_t v2, v6, v13, v23, v25, v29, v36, v47, v48, v49, v50;
    void *v3, *v26;
    v256_t v4, v5, v7, v8, v14, v15, v16, v17, v19, v20, v21, v22, v27, v28, v30, v31, v37, v38, v39,
        v40, v42, v43, v44, v45;
    uint128_t v9, v10, v11, v12, v18, v32, v33, v34, v35, v41;
    struct s_14247af60_33 *v46;
    uint8_t local_118[16];
    uint64_t local_f8;
    uint8_t local_f0[152];

    *(uint8_t *)&g_14a9437a8 = 0;
    *(uint32_u *)&g_14a9437ac = 0;
    *(uint32_u *)&g_14a9437b0 = 0;
    *(uint16_u *)&g_14a943a00 = 0;
    *(uint8_t *)&g_14a943a02 = 0;
    *(uint64_u *)&g_14a943a18 = sub_1419f48e0(2, *(uint32_u *)&g_14a943930);
    *(uint64_u *)&g_14a943a20 = sub_1419f48e0(2, *(uint32_u *)&g_14a943930);
    *(uint64_u *)&g_14a943a28 = sub_1419f48e0(2, *(uint32_u *)&g_14a943930);
    *(uint64_u *)&g_14a943a30 = sub_1419f48e0(2, *(uint32_u *)&g_14a943930);
    v1 = *(uint32_u *)&g_14a943930;
    v2 = (uint64_t)v1 << 2;
    v3 = (void *)sub_144f97130(v2);
    *(ptr_u *)&g_1475d5a68 = v3;
    *(uint32_u *)&g_1475d5a60 = 0;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = ((uint64_t)v1 + 6) & 0x1fffffff8;
        v7 = zext256_64((uint64_t)v1 - 2);
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = u128(0x1, 0x0);
        v10 = u128(0x3, 0x2);
        v11 = u128(0x5, 0x4);
        v12 = u128(0x7, 0x6);
        v13 = 0;
        do {
            v14 = concat256_128(v10, v9);
            v15 = concat256_128(v12, v11);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
            v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
            v19 = v_add64x4(v14, v256(0x8, 0x8, 0x8, 0x8));
            v20 = v_add64x4(v15, v256(0x8, 0x8, 0x8, 0x8));
            v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            v22 = v_sub32x8(v_shuffle32x8(concat256_128(v11, v9), v_shuffle128x2(v14, v15, 1, 3), 0, 2, 8, 10, 4, 6, 12, 14), v5);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v13,   trunc128_256(v21),   trunc128_256(v22),   extract128_256(v21, 128),   extract128_256(v22, 128));
            v13 = v13 + 8;
            v9 = trunc128_256(v19);
            v10 = extract128_256(v19, 128);
            v11 = trunc128_256(v20);
            v12 = extract128_256(v20, 128);
        } while (v6 != v13);
    }
    v23 = *(uint32_u *)&g_14a943934;
    *(uint32_u *)(((char *)(v3)) + v2 - 4) = 0xffffffff;
    *(uint64_u *)&g_14a943a38 = sub_1419f48e0(1, v23);
    *(uint64_u *)&g_14a943a40 = sub_1419f48e0(1, *(uint32_u *)&g_14a943934);
    *(uint64_u *)&g_14a943a48 = sub_1419f48e0(1, *(uint32_u *)&g_14a943934);
    *(uint64_u *)&g_14a943a50 = sub_1419f48e0(1, *(uint32_u *)&g_14a943934);
    v24 = *(uint32_u *)&g_14a943934;
    v25 = (uint64_t)v24 << 2;
    v26 = (void *)sub_144f97130(v25);
    *(ptr_u *)&g_1475d5a98 = v26;
    *(uint32_u *)&g_1475d5a90 = 0;
    if (v24 != 1) {
        v27 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v28 = v_eq32x8(v27, v27);
        v29 = ((uint64_t)v24 + 6) & 0x1fffffff8;
        v30 = zext256_64((uint64_t)v24 - 2);
        v31 = xor256(v_shuffle64x4(v30, v30, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v32 = u128(0x1, 0x0);
        v33 = u128(0x3, 0x2);
        v34 = u128(0x5, 0x4);
        v35 = u128(0x7, 0x6);
        v36 = 0;
        do {
            v37 = concat256_128(v33, v32);
            v38 = concat256_128(v35, v34);
            v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
            v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v28);
            v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
            v42 = v_add64x4(v37, v256(0x8, 0x8, 0x8, 0x8));
            v43 = v_add64x4(v38, v256(0x8, 0x8, 0x8, 0x8));
            v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
            v45 = v_sub32x8(v_shuffle32x8(concat256_128(v34, v32), v_shuffle128x2(v37, v38, 1, 3), 0, 2, 8, 10, 4, 6, 12, 14), v28);
            __unknown("unlifted vpmaskmovd mem=rw",   v26,   v36,   trunc128_256(v44),   trunc128_256(v45),   extract128_256(v44, 128),   extract128_256(v45, 128));
            v36 = v36 + 8;
            v32 = trunc128_256(v42);
            v33 = extract128_256(v42, 128);
            v34 = trunc128_256(v43);
            v35 = extract128_256(v43, 128);
        } while (v29 != v36);
    }
    *(uint32_u *)(((char *)(v26)) + v25 - 4) = 0xffffffff;
    *(uint64_u *)&g_14a943a88 = 0;
    *(uint64_u *)&g_14a943a90 = 0x271000000000;
    *(uint32_u *)&g_14a943a98 = 0x3f7d70a4;
    sub_145cabc40();
    sub_145cabc90(&local_f8);
    v46 = (struct s_14247af60_33 *)local_f8;
    sub_141b4d9f0(v46, 1);
    v46->f0x12198_64 = (uint64_t)&g_1475a4828;
    *(uint32_u *)&g_14a943a0c = 0;
    *(uint64_u *)&g_14a943a10 = 0xfffffff9fffffff9;
    *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) = v46;
    *(uint128_u *)local_118 = 0;
    *(uint64_u *)&g_1475d59b8 = sub_141d65750(0, 0, 0, 0, *(uint64_u *)local_118, __unset(stack_30), 0);
    if (__builtin_expect(!!((uint8_t)sub_1415f2230(((void *)("unlit_draw"))) != 0), 0)) {
        __trap("bp");
    }
    if ((uint8_t)sub_1415f2230(((void *)("depth_draw"))) != 1) {
        __trap("bp");
    }
    if ((uint8_t)sub_1415f2230(((void *)("draw"))) != 2) {
        __trap("bp");
    }
    if (__builtin_expect(!!((uint8_t)sub_1415f2230(((void *)("tess_draw"))) != 3), 1)) {
        __trap("bp");
    }
    sub_1413f6520(((struct s_1413f6520_0 *)(local_f0)));
    v47 = sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 0, ((void *)("ThreadGroupCount_X")));
    sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 4, ((void *)("ThreadGroupCount_Y")));
    sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 8, ((void *)("ThreadGroupCount_Z")));
    sub_145cabcd0(((struct s_1413f7960_0 *)(local_f0)), (uint32_t)v47, 3, 12, ((uint64_t)("DispatchIndirectArgs")));
    v48 = sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 0, ((void *)("VertexCountPerInstance")));
    sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 4, ((void *)("InstanceCount")));
    sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 8, ((void *)("StartVertexLocation")));
    sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 12, ((void *)("StartInstanceLocation")));
    sub_145cabcd0(((struct s_1413f7960_0 *)(local_f0)), (uint32_t)v48, 4, 16, ((uint64_t)("DrawIndirectArgs")));
    v49 = sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 0, ((void *)("IndexCountPerInstance")));
    sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 4, ((void *)("InstanceCount")));
    sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 8, ((void *)("StartIndexLocation")));
    sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 12, ((void *)("BaseVertexLocation")));
    sub_14583b050(((struct s_1413f6e60_0 *)(local_f0)), 16, ((void *)("StartInstanceLocation")));
    sub_145cabcd0(((struct s_1413f7960_0 *)(local_f0)), (uint32_t)v49, 5, 20, ((uint64_t)("DrawIndexedIndirectArgs")));
    v50 = sub_1413f62c0(((struct s_1413f62f0_0 *)(local_f0)));
    *(uint64_u *)&g_1475d5ac0 = v50;
    *(uint64_u *)&g_1475a4848 = v50 + 8;
    *(uint64_u *)&g_1475a4850 = v50 + 32;
    *(uint64_u *)&g_1475a4858 = v50 + 56;
    v51 = *(uint32_u *)&g_14a943914;
    if (v51 != 0) {
        v52 = v51;
    } else {
        v53 = *(uint32_u *)&g_1475df1c8;
        *(uint32_u *)&g_14a943914 = v53;
        v52 = v53;
    }
    if (*(uint32_u *)&g_14a943910 == 0) {
        *(uint32_u *)&g_14a943910 = *(uint32_u *)&g_1475df1cc;
    }
    *(uint32_u *)&g_146cee310 = v52;
    v46->f0x12194_32 = 0;
    sub_145eb2550(v46);
    sub_145b3a070();
    sub_140bfb010(0);
    sub_1413f63b0(((struct s_1413f63b0_0 *)(local_f0)));
    return;
}

void sub_14247b500(struct s_14247b500_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xc_32;
    if (!(v1 == 37)) {
        if (v1 != 36 || a1->f0x8_32 != 0) {
            return;
        }
        v2 = 1;
    } else {
        if (a1->f0x8_32 != 0) {
            return;
        }
        v2 = 0;
    }
    *(uint8_t *)&g_1475df0d8 = v2;
    return;
}

uint64_t sub_14247b530(void *a1, uint32_t a2)
{
    struct s_140048b50_0 *v1;
    struct s_14247b530_32 *v2;
    uint64_t v3, v4, v5, v6;
    uint128_t local_58;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_34;

    v1 = (struct s_140048b50_0 *)sub_145cabbe0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_1451d2260(v1, &local_34, 4);
        if (local_34 != 0x1066853) {
            __trap("bp");
        }
        sub_1451d2260(v1, &local_44, 4);
        v3 = local_44;
        v2 = (struct s_14247b530_32 *)sub_144f97130(v3 + 3352);
        if (v2 != NULL) {
            sub_14247b670(v2);
        }
        local_40 = 0;
        if ((uint8_t)a2 == 0) {
            v4 = 0;
        } else {
            sub_1412da520(((char *)(a1)) + 8, ((void *)("%p")), &local_40);
            v3 = local_44;
            v4 = local_40;
        }
        local_58 = 0;
        ((__regs_t (*)(FD_ANYARGS))sub_14247b6c0)(v2, v1, v4, (uint32_t)v3, __unset(stack_28), __unset(stack_30),   &v5);
        if ((uint8_t)v5 == 0) {
            sub_144d9c130(((uint64_t)(v2)));
            v2 = NULL;
        } else {
            v2->f0xd08_64 = sub_144fb5bf0(a1, 0xffffffff);
            v2->f0xd10_32 = (uint32_t)sub_144fc21d0(a1, 0);
            v6 = sub_144f97130(112);
            if (v6 != 0) {
                sub_14247c8c0(v6, ((struct s_14247c8c0_1 *)(v2)));
            }
            v2->f0x0_64 = v6;
        }
        sub_140048b50(v1);
    }
    return (uint64_t)v2;
}

struct s_14247b670_0 *sub_14247b670(struct s_14247b670_0 *a1)
{
    a1->f0x0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3264) = v256(0, 0, 0, 0);
    a1->f0xce0_64 = 0;
    a1->f0xd08_64 = 0;
    a1->f0xd10_32 = 0;
    a1->f0xd14_16 = 0xffff;
    return a1;
}

__regs_t sub_14247b6c0(void *a1, struct s_14247cfb0_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    void *v1, *v2, *v5, *v16, *v20, *v36, *v39, *v40, *v43, *v44, *v45, *v47, *v49, *v51, *v56, *v72,
        *v75, *v76, *v78, *v80, *v90, *v95, *v106, *v108, *v109, *v112, *v120, *v121, *v122, *v127, *v130,
        *v139, *v142, *v144, *v147, *v150, *v154, *v169;
    uint64_t v3, v4, v8, v9, v10, v11, v13, v14, v15, v22, v23, v24, v26, v27, v28, v30, v31, v32, v33,
        v34, v38, v42, v48, v50, v55, v57, v58, v60, v61, v63, v65, v69, v77, v79, v83, v87, v97, v98,
        v101, v103, v105, v107, v113, v114, v118, v123, v124, v129, v132, v134, v136, v137, v138, v141,
        v152, v153, v156, v158, v160, v161, v162, v168, v171, v173, v175, v177, v178, v179;
    uint32_t v6, v7, v12, v17, v18, v19, v21, v25, v29, v35, v41, v46, v52, v53, v59, v64, v66, v67, v68,
        v70, v73, v74, v81, v82, v84, v85, v86, v88, v91, v93, v96, v110, v115, v116, v131, v133;
    struct s_14247b6c0_33 *v37;
    bool v54, v71, v89, v92, v94;
    struct s_14247b6c0_34 *v62;
    uint128_t v99;
    uint16_t v100, v104, v145, v148;
    struct s_14247b6c0_35 *v102;
    struct s_14247b6c0_36 *v111;
    struct s_14247b6c0_37 *v117;
    struct s_14247b6c0_38 *v119;
    struct s_14247b6c0_39 *v125;
    struct s_14247b6c0_40 *v126;
    uint8_t v128, v140, v143, v146, v149, v151, v155, v157, v159, v170, v172, v174, v176;
    struct s_14247b6c0_42 *v135, *v166;
    struct s_141d65750_3 *v163;
    struct s_141d65750_2 *v164;
    struct s_141d65750_1 *v165;
    struct s_141d65750_0 *v167;
    uint8_t local_1c8[68];
    uint8_t local_148[136];
    uint8_t local_c0[40];
    uint8_t local_94[12];
    uint8_t local_84[36];
    uint32_t local_5c;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = ((char *)(a1)) + 3352;
    *(uint32_u *)&local_c0[4] = a4;
    *(uint64_u *)&local_84[12] = a3;
    v2 = ((char *)(a1)) + 3128;
    *(ptr_u *)&local_84[28] = a1;
    *(ptr_u *)&local_84[4] = ((char *)(a1)) + 3168;
    *(ptr_u *)&local_c0[8] = ((char *)(a1)) + 3160;
    *(ptr_u *)&local_148[128] = v1;
    *(ptr_u *)&local_c0[32] = ((char *)(a1)) + 3152;
    *(ptr_u *)&local_c0[16] = ((char *)(a1)) + 3144;
    *(ptr_u *)&local_c0[24] = ((char *)(a1)) + 3136;
    v3 = 0;
    do {
        sub_1451d2260(a2, &local_5c, 4);
        v4 = v3 << 3;
        v5 = ((char *)(v2)) + v4;
        *(ptr_u *)v5 = v1;
        *(uint64_u *)v1 = 0;
        *(ptr_u *)&local_84[20] = v1;
        v6 = local_5c;
        v7 = v6 + 1;
        if (v3 == 0) {
            *(uint8_t *)(*(uint64_u *)&local_84[28] + 3324) = v7;
        }
        *(uint64_u *)&local_94[4] = v7;
        if (v6 == 0) goto continue_b17;
        if (a5 == 0) {
            v8 = (uint32_t)v3;
            v9 = 1;
            do {
                *(uint8_t *)local_1c8 = 0;
                v10 = sub_1406ab7d0(a2);
                sub_1451d2260(a2, local_148 + strlen(local_1c8) - 128, (uint32_t)v10);
                v11 = sub_1406ab7d0(a2);
                v12 = (uint32_t)v11 & 0x7f;
                sub_1451d2260(a2, local_94, 4);
                v13 = *(uint32_u *)local_94;
                v14 = *(int32_u *)(g_14674e550 + (v8 << 2)) + (uint64_t)g_14674e550;
                switch (v8) {
                case 0:
                    ((__regs_t (*)(FD_ANYARGS))sub_14247f590)(a2, *(uint64_u *)&local_84[12], v13, v12 > 66, (uint8_t)v11 >> 7,   &v15);
                    v16 = v2;
                    break;
                case 1:
                    ((__regs_t (*)(FD_ANYARGS))sub_14247ef00)(a2, *(uint64_u *)&local_84[12], v13, v12 > 66, (uint8_t)v11 >> 7,   &v15);
                    v16 = *(ptr_u *)&local_c0[24];
                    break;
                case 2:
                    ((__regs_t (*)(FD_ANYARGS))sub_14247e850)(a2, *(uint64_u *)&local_84[12], v13, v12 > 66, (uint8_t)v11 >> 7,   &v15);
                    v16 = *(ptr_u *)&local_c0[16];
                    break;
                case 3:
                    ((__regs_t (*)(FD_ANYARGS))sub_14247dfb0)(a2, *(uint64_u *)&local_84[12], v13, v12 > 66, (uint8_t)v11 >> 7,   &v15);
                    v16 = *(ptr_u *)&local_c0[32];
                    break;
                case 4:
                    ((__regs_t (*)(FD_ANYARGS))sub_14247d710)(a2, *(uint64_u *)&local_84[12], v13, v12 > 66, (uint8_t)v11 >> 7,   &v15);
                    v16 = *(ptr_u *)&local_c0[8];
                    break;
                case 5:
                    ((__regs_t (*)(FD_ANYARGS))sub_14247cfb0)(a2, *(uint64_u *)&local_84[12], v13, v12 > 66, (uint8_t)v11 >> 7,   &v15);
                    v16 = *(ptr_u *)&local_84[4];
                    break;
                default:
                    __indirect_jump(__undef64(),   v14,   g_14674e550,   v9,   local_148,   v8,   v2,   v13,   v12,   v3,   a2,   (uint32_t)v11);
                }
                v17 = (uint32_t)v9 + 1;
                *(uint64_u *)(*(uint64_u *)v16 + ((uint64_t)(uint32_t)v9 << 3)) = v15;
                v9 = v17;
            } while (v17 <= local_5c);
        } else {
            v18 = 1;
            do {
                sub_1451d2260(a2, local_1c8, 4);
                v19 = v18 + 1;
                *(uint64_u *)(*(uint64_u *)v5 + ((uint64_t)v18 << 3)) = *(uint64_u *)(*(uint64_u *)(a5 + v4) + ((uint64_t)*(uint32_u *)local_1c8 << 3));
                v18 = v19;
            } while (v18 <= local_5c);
        }
    continue_b17:
        v1 = (void *)(*(uint64_u *)&local_84[20] + (*(uint64_u *)&local_94[4] << 3));
        v3 = v3 + 1;
    } while (v3 != 6);
    *(ptr_u *)&local_84[20] = v1;
    v20 = *(ptr_u *)&local_84[28];
    sub_1451d2260(a2, ((char *)(v20)) + 3232, 72);
    sub_1451d2260(a2, ((char *)(v20)) + 3328, 8);
    sub_1451d2260(a2, &local_5c, 4);
    v21 = local_5c;
    v22 = ((uint64_t)v21 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v23 = (uint64_t)local_1c8 - v22;
    if (v21 != 0) {
        v24 = 0;
        do {
            *(uint16_u *)local_1c8 = 771;
            *(uint8_t *)&local_1c8[2] = 1;
            *(uint8_t *)&local_1c8[11] = 0;
            *(uint64_u *)&local_1c8[3] = 0;
            *(uint32_u *)&local_1c8[12] = 257;
            sub_1451d2260(a2, local_1c8, 16);
            *(uint8_t *)(v23 + v24) = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_1c8)));
            v24 = v24 + 1;
        } while (v24 < local_5c);
    }
    sub_1451d2260(a2, &local_5c, 4);
    v25 = local_5c;
    v26 = (((uint64_t)v25 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v27 = v23 - v26;
    if (v25 != 0) {
        v28 = 0;
        do {
            *(uint64_u *)local_1c8 = 0x101ffff00020101;
            *(uint32_u *)&local_1c8[8] = 0x1010801;
            *(uint16_u *)&local_1c8[12] = 2049;
            *(uint64_u *)&local_1c8[14] = 0;
            *(uint16_u *)&local_1c8[22] = 257;
            sub_1451d2260(a2, local_1c8, 24);
            *(uint16_u *)(v27 + (v28 << 1)) = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_1c8)));
            v28 = v28 + 1;
        } while (v28 < local_5c);
    }
    sub_1451d2260(a2, &local_5c, 4);
    v29 = local_5c;
    v30 = (((uint64_t)v29 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v31 = v27 - v30;
    if (v29 != 0) {
        v32 = 0;
        do {
            *(uint8_t *)&local_1c8[4] = 0;
            *(uint32_u *)local_1c8 = 0;
            *(v256_u *)&local_1c8[5] = v256(0xf010102010102, 0xf010102010102, 0xf010102010102, 0xf010102010102);
            *(uint64_u *)&local_1c8[37] = 0xf010102010102;
            *(uint64_u *)&local_1c8[45] = 0xf010102010102;
            *(uint64_u *)&local_1c8[53] = 0xf010102010102;
            *(uint32_u *)&local_1c8[61] = 0x2010102;
            *(uint16_u *)&local_1c8[65] = 257;
            *(uint8_t *)&local_1c8[67] = 15;
            sub_1451d2260(a2, local_1c8, 68);
            *(uint16_u *)(v31 + (v32 << 1)) = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_1c8)));
            v32 = v32 + 1;
        } while (v32 < local_5c);
    }
    *(uint64_u *)&local_c0[8] = v31;
    *(uint64_u *)&local_c0[16] = v23;
    v33 = v31 - 32;
    sub_1451d2260(a2, &local_5c, 4);
    if (local_5c != 0) {
        v34 = 0;
        do {
            *(uint64_u *)local_1c8 = 0x1010100;
            *(uint32_u *)&local_1c8[8] = 0x150101;
            *(uint128_u *)&local_1c8[12] = 0;
            *(uint32_u *)&local_1c8[28] = 0;
            *(uint32_u *)&local_1c8[32] = 0x41400000;
            sub_1451d2260(a2, local_1c8, 36);
            sub_1412b9300(((struct s_140008d40_0 *)(local_1c8)));
            v34 = v34 + 1;
        } while (v34 < local_5c);
    }
    sub_1451d2260(a2, &local_5c, 4);
    v35 = local_5c;
    v36 = *(ptr_u *)&local_84[20];
    v37 = ((struct s_14247b6c0_33 *)(*(ptr_u *)&local_84[28]));
    v38 = (uint64_t)v35 << 2;
    v39 = ((char *)(v36)) + v38;
    v37->f0xcf8_16 = v35;
    v37->f0xc68_64 = (uint64_t)v36;
    v37->f0xc80_64 = (uint64_t)v39;
    v40 = ((char *)(v39)) + v38;
    sub_1451d2260(a2, v36, v38);
    sub_1451d2260(a2, &local_5c, 4);
    v41 = local_5c;
    v37->f0xcfa_16 = v41;
    v37->f0xc70_64 = (uint64_t)v40;
    v42 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4);
    v43 = ((char *)(v40)) + v42;
    sub_1451d2260(a2, v40, v42);
    sub_1451d2260(a2, &local_5c, 4);
    sub_1451d2260(a2, v43, local_5c << 2);
    v44 = ((char *)(v43)) + ((uint64_t)local_5c << 2);
    v37->f0xc78_64 = (uint64_t)v44;
    v45 = ((char *)(v44)) + ((uint64_t)v37->f0xcfa_16 << 3);
    sub_1451d2260(a2, &local_5c, 4);
    v46 = local_5c;
    if (v46 == 0x80000000) {
        v37->f0xc90_64 = a6;
    } else if (v46 != 0) {
        v37->f0xc90_64 = (uint64_t)v45;
        v47 = ((char *)(v45)) + v46;
        sub_1451d2260(a2, v45, v46);
        v45 = v47;
    } else {
        v37->f0xc90_64 = 0;
    }
    *(uint64_u *)&local_c0[32] = v27;
    sub_1451d2260(a2, &local_5c, 4);
    v48 = local_5c;
    v37->f0xc88_64 = (uint64_t)v45;
    v49 = ((char *)(v45)) + v48;
    sub_1451d2260(a2, v45, v48);
    sub_1451d2260(a2, &local_5c, 4);
    v37->f0xc98_64 = (uint64_t)v49;
    v50 = local_5c;
    v51 = ((char *)(v49)) + v50;
    sub_1451d2260(a2, v49, v50);
    sub_1451d2260(a2, local_94, 4);
    v52 = *(uint32_u *)local_94;
    v53 = v52 & 0xffffff;
    *(uint64_u *)&local_c0[24] = v53;
    v54 = v53 == 0;
    v55 = v54 ? (uint64_t)v51 : ((uint64_t)v51 + 7) & 0xfffffffffffffff8;
    v37->f0xcfd_8 = (uint8_t)(v52 >> 24);
    v56 = (void *)(v55 + ((uint64_t)v53 << 3));
    v37->f0xce8_64 = v55;
    if (v54) {
        *(uint64_u *)&local_84[20] = 0;
        v57 = 0;
    } else {
        *(uint64_u *)&local_84[20] = 0;
        *(uint64_u *)&local_84[4] = 0;
        *(uint64_u *)&local_84[12] = v53;
        v58 = 0;
        v57 = 0;
        do {
            sub_1451d2260(a2, local_84, 4);
            v59 = *(uint32_u *)local_84;
            if (!sub_overflow_s32(0, v59)) {
                v60 = v58 << 3;
                *(ptr_u *)(v37->f0xce8_64 + v60) = v56;
                sub_1451d2260(a2, ((void *)(*(uint64_u *)(v37->f0xce8_64 + v60))), v59);
                v61 = *(uint32_u *)local_84;
                v62 = ((struct s_140014c50_0 *)(*(ptr_u *)(v37->f0xce8_64 + v60)));
                v56 = ((char *)(v56)) + v61;
                v63 = v62->f0x10_64;
                if (v63 == 0) goto continue_b69;
                *(uint32_u *)local_c0 = v63;
                v62->f0x10_64 = 0;
                if ((uint32_t)v63 != 0) {
                    v64 = *(uint32_u *)&g_14760e0b0;
                    if (v64 != 0) {
                        v65 = *(uint64_u *)&g_14760e0b8;
                        v66 = (((uint32_t)v63 >> 16) ^ (uint32_t)v63) * 0x85ebca6b;
                        v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
                        v68 = v64 - 1;
                        v69 = ((v67 >> 16) ^ v67) & v68;
                        v70 = *(uint32_u *)(v65 + (v69 << 3));
                        v71 = v70 == 0;
                        if (__builtin_expect(!!(v71 || v70 == (uint32_t)v63), 1)) {
                            if (v71) goto L_b59;
                        } else {
                            v72 = (void *)(v65 + 8);
                            do {
                                v69 = (uint32_t)(((uint64_t)v72 + (v69 << 3) - v65) >> 3) & v68;
                                v73 = *(uint32_u *)(v65 + (v69 << 3));
                            } while (v73 != 0 && v73 != (uint32_t)v63);
                            v37 = ((struct s_14247b6c0_33 *)(*(ptr_u *)&local_84[28]));
                            if (v73 == 0) goto L_b59;
                        }
                        v74 = v69;
                        for (;;) {
                            if (v64 == v74) break;
                            v75 = (void *)(v65 + ((uint64_t)v74 << 3));
                            if (*(uint32_u *)v75 == 0) goto continue_14247c0ba;
                            if (v74 == v64) break;
                            if (*(uint64_u *)(*(uint64_u *)&g_14ab83ec0 + *(uint32_u *)(((char *)(v75)) + 4)) == v62->f0x0_64) goto continue_b69;
                            __trap("bp");
                        continue_14247c0ba:
                            v74 = v74 + 1;
                        }
                    }
                }
            L_b59:
                *(ptr_u *)&local_94[4] = v56;
                v76 = (void *)sub_144d9c140(8, v61);
                memcpy(v76, ((void *)(*(uint64_u *)(v37->f0xce8_64 + v60))), *(uint32_u *)local_84);
                sub_141e0e210(((struct s_1400155c0_1 *)(local_1c8)), local_c0);
                v77 = (uint32_t)v57;
                *(uint32_u *)(*(uint64_u *)local_1c8 + ((uint64_t)*(uint32_u *)&local_1c8[12] << 3) + 4) = v76 == NULL ? 0 : (uint32_t)(uint64_t)v76 - *(uint32_u *)&g_14ab83ec0;
                if ((uint32_t)v57 != *(uint32_u *)&local_84[4]) {
                    v78 = *(ptr_u *)&local_84[20];
                } else {
                    v79 = ((uint32_t)v57 < 2 ? 1 : (uint32_t)v57 >> 1) + (uint32_t)v57;
                    *(uint64_u *)&local_84[4] = v79;
                    v78 = (void *)sub_144d9c140(8, v79 << 3);
                    v80 = *(ptr_u *)&local_84[20];
                    if ((uint32_t)v57 != 0) {
                        memcpy(v78, v80, v77 << 3);
                    }
                    if (v80 != NULL) {
                        sub_144d9c130(((uint64_t)(v80)));
                    }
                    v37 = ((struct s_14247b6c0_33 *)(*(ptr_u *)&local_84[28]));
                }
                *(ptr_u *)(((char *)(v78)) + (v77 << 3)) = v76;
                *(ptr_u *)&local_84[20] = v78;
                v56 = *(ptr_u *)&local_94[4];
                v57 = (uint32_t)v57 + 1;
                goto continue_b69;
            }
            sub_1451d2260(a2, local_1c8, 4);
            v81 = *(uint32_u *)&g_14760e0b0;
            if (v81 == 0) {
                __trap("bp");
            }
            v82 = *(uint32_u *)local_1c8;
            if (v82 == 0) {
                __trap("bp");
            }
            v83 = *(uint64_u *)&g_14760e0b8;
            v84 = ((v82 >> 16) ^ v82) * 0x85ebca6b;
            v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35;
            v86 = v81 - 1;
            v87 = ((v85 >> 16) ^ v85) & v86;
            v88 = *(uint32_u *)(v83 + (v87 << 3));
            v89 = v88 == 0;
            if (((v88 == v82) | v89) == 0) {
                v90 = (void *)(v83 + 8);
                do {
                    v87 = (uint32_t)(((uint64_t)v90 + (v87 << 3) - v83) >> 3) & v86;
                    v91 = *(uint32_u *)(v83 + (v87 << 3));
                    v92 = v91 != 0;
                } while ((v92 & (v91 != v82)) != 0);
                if (__builtin_expect(!!(!v92), 1)) {
                    __trap("bp");
                }
            } else if (v89) {
                __trap("bp");
            }
            v93 = v87;
            for (;;) {
                v94 = v81 == v93;
                if (v94) {
                    __trap("bp");
                }
                v95 = (void *)(v83 + ((uint64_t)v93 << 3));
                if (*(uint32_u *)v95 != 0) break;
                v93 = v93 + 1;
            }
            if (!v94) {
                v96 = *(uint32_u *)(((char *)(v95)) + 4);
                *(uint64_u *)(v37->f0xce8_64 + (v58 << 3)) = v96 == 0 ? (uint64_t)v96 : *(uint64_u *)&g_14ab83ec0 + v96;
                goto continue_b69;
            }
            __trap("bp");
        continue_b69:
            v58 = v58 + 1;
        } while (v58 != *(uint64_u *)&local_84[12]);
    }
    sub_1451d2260(a2, &local_5c, 4);
    v37->f0xcf0_64 = (uint64_t)v56;
    v97 = local_5c;
    v98 = v97 + (uint64_t)v56;
    ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a2, v56, v97,   &v99);
    if (v98 == *(uint64_u *)&local_148[128] + *(uint32_u *)&local_c0[4]) {
        *(uint64_u *)&local_94[4] = v57;
        v100 = v37->f0xcf8_16;
        v101 = *(uint64_u *)&local_c0[32];
        if (v100 != 0) {
            v102 = ((struct s_14247b6c0_35 *)(*(ptr_u *)&local_84[28]));
            v103 = 0;
            v104 = v100;
            do {
                v105 = v102->f0xc68_64 + (v103 << 2);
                v106 = (void *)((*(uint32_u *)v105 & 0x7fff) + v102->f0xcf0_64);
                v107 = strlen(v106);
                if (v107 < 6) goto continue_b95;
                v108 = ((char *)(v106)) + v107;
                v109 = ((char *)(v108)) - 5;
                if (*(uint8_t *)v109 != 95 || *(uint8_t *)(((char *)(v108)) - 4) != 115 || *(uint8_t *)(((char *)(v108)) - 3) != 109) goto continue_b95;
                if ((int8_t)((uint8_t)((uint32_t)*(uint8_t *)(((char *)(v108)) - 2) * 10) + *(uint8_t *)(((char *)(v108)) - 1) - 16) > 66) goto continue_b95;
                *(ptr_u *)&local_84[4] = v109;
                *(uint8_t *)v109 = 0;
                if (__builtin_expect(!!(v103 == 0), 1)) {
                    v99 = __clobbered_xmm0;
                    *(uint8_t *)*(uint64_u *)&local_84[4] = 95;
                    v110 = 0;
                    goto L_b154;
                }
                v111 = ((struct s_14247b6c0_36 *)(*(ptr_u *)&local_84[28]));
                v112 = (void *)v111->f0xcf0_64;
                *(uint64_u *)&local_84[12] = v111->f0xc68_64;
                v113 = 0;
                for (;;) {
                    v114 = v113 << 2;
                    v115 = *(uint32_u *)(*(uint64_u *)&local_84[12] + v114);
                    v116 = v115 & 0x7fff;
                    if ((uint32_t)strcmp(((char *)(v112)) + v116, v106) == 0) break;
                    v113 = v113 + 1;
                    if (v103 == v113) {
                        *(uint8_t *)*(uint64_u *)&local_84[4] = 95;
                        v99 = __clobbered_xmm0;
                        v110 = 0;
                        goto L_b154;
                    }
                }
                v117 = ((struct s_1400554e0_0 *)(*(ptr_u *)&local_84[4]));
                *(uint32_u *)(*(uint64_u *)&local_84[12] + v114) = (v115 & 0xffff8000) | (*(uint32_u *)v105 & 0x7fff);
                v102 = ((struct s_14247b6c0_35 *)(*(ptr_u *)&local_84[28]));
                v101 = *(uint64_u *)&local_c0[32];
                *(uint32_u *)v105 = (*(uint32_u *)v105 & 0xffff8000) | v116;
                v117->f0x4_8 = 95;
                v117->f0x0_32 = 0x5f5f5f5f;
                v104 = v102->f0xcf8_16;
            continue_b95:
                v103 = v103 + 1;
                v118 = v104;
            } while (v103 < v118);
            if (v104 != 0) {
                v119 = ((struct s_14247b6c0_38 *)(*(ptr_u *)&local_84[28]));
                v120 = (void *)v119->f0xcf0_64;
                v121 = (void *)v119->f0xc68_64;
                v122 = (void *)v119->f0xc80_64;
                v123 = 0;
                do {
                    v124 = v123 << 2;
                    *(uint32_u *)(((char *)(v122)) + v124) = (uint32_t)sub_144fc21d0(((char *)(v120)) + (*(uint32_u *)(((char *)(v121)) + v124) & 0x7fff), 0);
                    v123 = v123 + 1;
                } while (v118 != v123);
            }
        }
        v125 = ((struct s_14247b6c0_39 *)(*(ptr_u *)&local_84[28]));
        sub_140f9ffa0(((void *)(v125->f0xc88_64)));
        v126 = (struct s_14247b6c0_40 *)v125->f0xc90_64;
        v127 = *(ptr_u *)&local_84[20];
        v128 = ((uint64_t)v126 == a6) | (v126 == NULL);
        if (__builtin_expect(!!(v128 != 0), 0)) {
            v129 = (__clobbered_rdx & 0xffffffffffffff00) | v128;
        } else {
            sub_140f9ffa0(v126);
            v129 = __clobbered_rdx;
            v126 = (struct s_14247b6c0_40 *)__clobbered_rcx;
        }
        v130 = *(ptr_u *)&local_c0[16];
        v131 = *(uint64_u *)&local_c0[24];
        if (v131 != 0) {
            v132 = 0;
            do {
                v126 = ((struct s_14247b6c0_40 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_84[28] + 3304) + (v132 << 3))));
                if (v126 != NULL && v126->f0xe_8 == 0) {
                    sub_1408e8530(v126);
                    v129 = __clobbered_rdx;
                    v126 = (struct s_14247b6c0_40 *)__clobbered_rcx;
                }
                v132 = v132 + 1;
            } while (v131 != v132);
            v125 = (struct s_14247b6c0_39 *)(uint64_t)v131;
        }
        v133 = *(uint64_u *)&local_94[4];
        if (v133 != 0) {
            v134 = 0;
            do {
                sub_1408e8530(((void *)(*(uint64_u *)(((char *)(v127)) + (v134 << 3)))));
                v134 = v134 + 1;
            } while (v133 != v134);
            v126 = (struct s_14247b6c0_40 *)__clobbered_rcx;
            v129 = __clobbered_rdx;
            v125 = (struct s_14247b6c0_39 *)(uint64_t)v133;
        }
        v135 = ((struct s_14247b6c0_42 *)(*(ptr_u *)&local_84[28]));
        if (v135->f0xcfa_16 == 0) {
            ((void (*)(FD_ANYARGS))sub_144f28bf0)(v135, v129,   &v99);
            v110 = ((uint64_t)v125 & 0xffffffffffffff00) | 1;
        } else {
            v136 = 21;
            v137 = 0;
            do {
                v138 = v135->f0xc70_64 + v136;
                v139 = (void *)(v138 - 11);
                v140 = *(uint8_t *)v139;
                v141 = ((uint64_t)v126 & 0xffffffffffffff00) | v140;
                if ((v140 & 1) != 0) {
                    v142 = (void *)(v138 - 15);
                    v143 = *(uint8_t *)(((char *)(v130)) + *(uint8_t *)v142);
                    *(uint8_t *)v142 = v143;
                    v129 = v143;
                }
                if (__builtin_expect(!!((v140 & 2) != 0), 1)) {
                    v144 = (void *)(v138 - 14);
                    v145 = *(uint16_u *)(v101 + (((uint32_t)*(uint8_t *)v144 << 1) + ((uint64_t)((uint32_t)v140 & 0x40) << 3)));
                    *(uint8_t *)v144 = v145;
                    v146 = ((uint8_t)(v145 >> 2) & 0x40) | (v140 & 0xbf);
                    v141 = ((uint64_t)((uint32_t)v145 >> 2) & 0xffffffffffffff00) | v146;
                    *(uint8_t *)v139 = v146;
                    v129 = v141;
                }
                if (((uint8_t)v141 & 4) != 0) {
                    v147 = (void *)(v138 - 13);
                    v148 = *(uint16_u *)(*(uint64_u *)&local_c0[8] + (((uint32_t)*(uint8_t *)v147 << 1) + ((uint64_t)((uint8_t)v141 & 0x80) << 2)));
                    *(uint8_t *)v147 = v148;
                    v149 = ((uint8_t)(v148 >> 1) & 0x80) | ((uint8_t)v141 & 0x7f);
                    *(uint8_t *)v139 = v149;
                    v129 = ((uint64_t)((uint32_t)v148 >> 1) & 0xffffffffffffff00) | v149;
                }
                v150 = (void *)(v138 - 16);
                if (*(uint8_t *)v150 == 0) {
                    v151 = *(uint8_t *)(v138 - 3);
                    if (v151 == 255) {
                        if (*(uint8_t *)(v138 - 2) == 255 && *(uint8_t *)(v138 - 1) == 255 && *(uint8_t *)v138 == 255) {
                            v152 = 0;
                            goto L_b149;
                        }
                        v153 = 0;
                        v154 = (void *)v135->f0xce8_64;
                    } else {
                        v154 = (void *)v135->f0xce8_64;
                        v153 = *(uint64_u *)(((char *)(v154)) + ((uint64_t)v151 << 3));
                    }
                    *(uint64_u *)local_1c8 = v153;
                    v155 = *(uint8_t *)(v138 - 2);
                    if (v155 == 255) {
                        v156 = 0;
                    } else {
                        v156 = *(uint64_u *)(((char *)(v154)) + ((uint64_t)v155 << 3));
                    }
                    *(uint64_u *)&local_1c8[8] = v156;
                    v157 = *(uint8_t *)(v138 - 1);
                    if (v157 == 255) {
                        v158 = 0;
                    } else {
                        v158 = *(uint64_u *)(((char *)(v154)) + ((uint64_t)v157 << 3));
                    }
                    *(uint64_u *)&local_1c8[16] = v158;
                    v159 = *(uint8_t *)v138;
                    if (v159 == 255) {
                        v160 = 0;
                        *(uint64_u *)&local_1c8[24] = v160;
                        v152 = (uint64_t)local_1c8;
                    } else {
                        v161 = *(uint64_u *)(((char *)(v154)) + ((uint64_t)v159 << 3));
                        *(uint64_u *)&local_1c8[24] = v161;
                        v152 = (uint64_t)local_1c8;
                    }
                L_b149:
                    v162 = v135->f0xc88_64;
                    v125 = ((struct s_14247b6c0_39 *)(*(ptr_u *)(v135->f0xc58_64 + ((uint64_t)*(uint8_t *)(v138 - 17) << 3))));
                    v163 = ((struct s_141d65750_3 *)(*(ptr_u *)(v135->f0xc50_64 + ((uint64_t)*(uint8_t *)(v138 - 18) << 3))));
                    v164 = ((struct s_141d65750_0 *)(*(ptr_u *)(v135->f0xc48_64 + ((uint64_t)*(uint8_t *)(v138 - 19) << 3))));
                    v165 = ((struct s_141d65750_0 *)(*(ptr_u *)(v135->f0xc40_64 + ((uint64_t)*(uint8_t *)(v138 - 20) << 3))));
                    v166 = ((struct s_14247b6c0_42 *)(*(ptr_u *)&local_84[28]));
                    v167 = ((struct s_141d65750_0 *)(*(ptr_u *)(v135->f0xc38_64 + ((uint64_t)*(uint8_t *)(v138 - 21) << 3))));
                    *(uint64_u *)(v31 - 16) = v152;
                    *(uint64_u *)(v31 - 24) = v162;
                    *(ptr_u *)v33 = v125;
                    v168 = sub_141d65750(v167, v165, v164, v163, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    v126 = (struct s_14247b6c0_40 *)v166->f0xc78_64;
                    *(uint64_u *)(((char *)((void *)v126)) + (v137 << 3)) = v168;
                    v135 = v166;
                    v129 = __clobbered_rdx;
                } else {
                    *(uint64_u *)(v135->f0xc78_64 + (v137 << 3)) = 0;
                    v126 = ((struct s_14247b6c0_40 *)(*(ptr_u *)(v135->f0xc60_64 + ((uint64_t)*(uint8_t *)v150 << 3))));
                    if (v126 == NULL) goto continue_b150;
                    v169 = (void *)v135->f0xce8_64;
                    v170 = v126->f0xa0_8;
                    if (v170 == 255) {
                        v171 = 0;
                    } else {
                        v171 = *(uint64_u *)(((char *)(v169)) + ((uint64_t)v170 << 3));
                    }
                    v172 = v126->f0xa1_8;
                    *(uint64_u *)local_1c8 = v171;
                    if (v172 == 255) {
                        v173 = 0;
                    } else {
                        v173 = *(uint64_u *)(((char *)(v169)) + ((uint64_t)v172 << 3));
                    }
                    v174 = v126->f0xa2_8;
                    *(uint64_u *)&local_1c8[8] = v173;
                    if (v174 == 255) {
                        v175 = 0;
                    } else {
                        v175 = *(uint64_u *)(((char *)(v169)) + ((uint64_t)v174 << 3));
                    }
                    v176 = v126->f0xa3_8;
                    *(uint64_u *)&local_1c8[16] = v175;
                    if (v176 == 255) {
                        v177 = 0;
                    } else {
                        v177 = *(uint64_u *)(((char *)(v169)) + ((uint64_t)v176 << 3));
                    }
                    *(uint64_u *)&local_1c8[24] = v177;
                    v178 = v126->f0x50_64;
                    v126 = ((struct s_14247b6c0_40 *)(((char *)((void *)v126)) + 232));
                    *(uint8_t *)(v31 - 16) = (uint8_t)(v178 >> 47) & 7;
                    sub_142476d40(((struct s_142476d40_0 *)(v126)), ((struct s_1400548c0_2 *)(local_1c8)), (uint8_t)(v178 >> 58) & 0xf, (uint8_t)(v178 >> 53) & 7, __unset(stack_28));
                    v129 = __clobbered_rdx;
                }
            continue_b150:
                v137 = v137 + 1;
                v136 = v136 + 24;
            } while (v137 < v135->f0xcfa_16);
            ((void (*)(FD_ANYARGS))sub_144f28bf0)(v135, v129,   &v99);
            v110 = ((uint64_t)v125 & 0xffffffffffffff00) | 1;
        }
    } else {
        v110 = 0;
    }
L_b154:
    v179 = *(uint64_u *)&local_84[20];
    if (v179 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v179,   &v99);
    }
    return __regs(  v110,   v99);
}

uint64_t sub_14247c8c0(uint64_t a1, struct s_14247c8c0_1 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    void *v1, *v21, *v26, *v31, *v37, *v38, *v39, *v40, *v64, *v66, *v71, *v74, *v77, *v79, *v80, *v84,
        *v94, *v101, *v102, *v105;
    uint16_t v2, v11, v16, v67, v69, v95, v104;
    struct s_14247c8c0_32 *v3;
    uint64_t v4, v13, v24, v27, v30, v33, v34, v35, v36, v42, v43, v45, v46, v47, v57, v59, v60, v62,
        v63, v65, v72, v73, v75, v76, v81, v83, v85, v86, v90, v92, v96, v97, v98, v100, v103, v106;
    uint8_t v5, v7, v8, v9, v20, v28, v49, v52, v70, v78, v88, v99;
    uint32_t v6, v10, v12, v14, v17, v18, v19, v22, v23, v25, v29, v32, v41, v44, v48, v53, v54, v55,
        v56, v58, v61, v82, v89, v91, v93;
    struct s_14247c8c0_33 *v15;
    struct s_14247c8c0_34 *v50;
    struct s_14247c8c0_35 *v51;
    struct s_14247c8c0_36 *v68;
    struct s_14247c8c0_37 *v87;
    uint8_t local_28c8[112];
    uint8_t local_2858[4096];
    uint8_t local_1858[6144];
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
    __chkstk();
    local_58 = xmm6;
    v1 = (void *)a2->f0xc88_64;
    *(uint64_u *)&local_28c8[72] = a1;
    *(uint128_t *)&local_28c8[80] = 0;
    v2 = *(uint16_u *)v1;
    if (v2 == 0) {
        *(uint64_u *)&local_28c8[56] = 0;
        *(uint64_u *)&local_28c8[40] = 0;
    } else {
        *(uint64_u *)&local_28c8[40] = 0;
        *(uint64_u *)&local_28c8[56] = 0;
        v3 = ((struct s_14247c8c0_32 *)(((char *)(v1)) + 8));
        v4 = 0;
        do {
            v5 = v3->f0x0_8;
            if ((uint32_t)sub_144f42210(((struct s_144f42240_0 *)(v3)), 0x8715d53b, 0) == 0) goto continue_b13;
            v6 = ((uint32_t)v5 >> 4) & 3;
            if ((uint8_t)v6 == 0) {
                v7 = a2->f0xcfd_8;
                v8 = 255;
                if (v7 != 0) {
                    if (sub_overflow_s8(0, v3->f0x5_8 & 0xc0)) {
                        v9 = v3->f0x2_8;
                        if (v9 >= v7) {
                            __trap("bp");
                        }
                        v8 = v9;
                    }
                }
                *(uint32_u *)(local_28c8 + ((uint64_t)*(uint32_u *)&local_28c8[80] << 2) + 5232) = v8;
                v10 = 1;
            } else if (v6 != 3) {
                v10 = 1;
            } else {
                v11 = v3->f0xc_16;
                if (v11 == 0) goto continue_b13;
                v10 = v3->f0x4_8;
                *(uint64_u *)&local_28c8[56] = (uint32_t)*(uint64_u *)&local_28c8[56] + v11;
            }
            v12 = v3->f0x10_32;
            *(uint64_u *)&local_28c8[40] = (uint32_t)*(uint64_u *)&local_28c8[40] + v10;
            v13 = (uint64_t)local_28c8 + ((uint64_t)v6 << 2) + 80;
            v14 = *(uint32_u *)v13;
            *(uint32_u *)v13 = v14 + 1;
            *(uint32_u *)(local_28c8 + (v6 << 10) + 6256 + ((uint64_t)v14 << 2)) = v12;
        continue_b13:
            v4 = v4 + 1;
            v3 = ((struct s_14247c8c0_32 *)(((char *)((void *)v3)) + 24));
        } while (v4 < v2);
    }
    v15 = ((struct s_14007bb30_1 *)(*(ptr_u *)&local_28c8[72]));
    *(ptr_u *)&local_28c8[96] = a2;
    v15->f0x5_8 = 0;
    v16 = a2->f0xcfa_16;
    *(uint64_u *)&local_28c8[104] = v16;
    if (v16 == 0) {
        v17 = *(uint8_t *)&local_28c8[92];
        v18 = *(uint8_t *)&local_28c8[80];
        *(uint64_u *)&local_28c8[48] = 0;
        *(uint64_u *)&local_28c8[64] = 0;
        v19 = 0;
    } else {
        v20 = a2->f0xcfd_8;
        v21 = (void *)a2->f0xc70_64;
        v22 = *(uint32_u *)&local_28c8[80];
        v23 = *(uint32_u *)&local_28c8[92];
        *(uint64_u *)&local_28c8[64] = 0;
        *(uint8_t *)&local_28c8[48] = v20;
        v24 = 0;
        v25 = 0;
        do {
            v26 = ((char *)(v21)) + v24 * 24;
            v27 = *(uint16_u *)(((char *)(v26)) + 16);
            v28 = *(uint8_t *)(((char *)(v26)) + 5);
            *(uint16_u *)(local_28c8 + (v24 << 1) + 4208) = v25;
            v29 = v25 + 3;
            v30 = v27 + (uint64_t)v26;
            v31 = (void *)(v30 + 4);
            v32 = *(uint32_u *)v30;
            v33 = (uint64_t)local_28c8 + (v25 + 2) + 112;
            *(uint8_t *)v33 = 0;
            if (((v32 == 0) | (v22 == 0)) == 0) {
                v34 = 0;
                do {
                    v35 = 0;
                    for (;;) {
                        v36 = (uint64_t)local_28c8 + (v35 << 2);
                        if (*(uint32_u *)(v36 + 5232) == 255 && *(uint32_u *)(((char *)(v31)) + (v34 << 2)) == *(uint32_u *)(v36 + 6256)) {
                            *(uint8_t *)v33 = *(uint8_t *)v33 + 1;
                            *(uint8_t *)(local_28c8 + v29 + 112) = v35;
                            v29 = v29 + 1;
                            break;
                        }
                        v35 = v35 + 1;
                        if (v22 == v35) break;
                    }
                    v34 = v34 + 1;
                } while (v34 != v32);
            }
            v37 = ((char *)(v31)) + ((uint64_t)v32 << 2);
            v38 = ((char *)(v37)) + ((uint64_t)*(uint32_u *)v37 << 2);
            v39 = ((char *)(v38)) + ((uint64_t)*(uint32_u *)(((char *)(v38)) + 4) << 2);
            v40 = ((char *)(v39)) + 12;
            v41 = *(uint32_u *)(((char *)(v39)) + 8);
            v42 = (uint64_t)local_28c8 + v29 + 112;
            *(uint8_t *)v42 = 0;
            v19 = v29 + 1;
            if (((v41 == 0) | (v23 == 0)) == 0) {
                v43 = 0;
                do {
                    v44 = *(uint32_u *)(((char *)(v40)) + (v43 << 2));
                    v45 = 0;
                    for (;;) {
                        if (v44 == *(uint32_u *)(local_28c8 + (v45 << 2) + 9328)) {
                            *(uint8_t *)v42 = *(uint8_t *)v42 + 1;
                            *(uint8_t *)(local_28c8 + v19 + 112) = v45;
                            v19 = v19 + 1;
                            break;
                        }
                        v45 = v45 + 1;
                        if (v23 == v45) break;
                    }
                    v43 = v43 + 1;
                } while (v43 != v41);
            }
            v47 = v25 + 1;
            v46 = v25;
            if (*(uint8_t *)&local_28c8[48] == 0) {
                *(uint8_t *)(local_28c8 + v47 + 112) = 0;
                *(uint8_t *)(local_28c8 + v46 + 112) = 255;
            } else {
                v48 = *(uint32_u *)(((char *)(v40)) + ((uint64_t)v41 << 2));
                v49 = ((uint32_t)(v28 != 0) << 7) | v48;
                *(uint8_t *)(local_28c8 + v46 + 112) = v49;
                *(uint8_t *)(local_28c8 + v47 + 112) = v48 < 256;
                if (v49 != 255) {
                    v50 = ((struct s_14007bb30_1 *)(*(ptr_u *)&local_28c8[72]));
                    v50->f0x5_8 = 1;
                    *(uint64_u *)&local_28c8[64] = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
                }
            }
            v24 = v24 + 1;
            v25 = v19;
        } while (v24 != v16);
        *(uint64_u *)&local_28c8[48] = (uint32_t)v16 << 1;
        v17 = v23;
        v18 = v22;
    }
    v51 = ((struct s_14247c8c0_35 *)(*(ptr_u *)&local_28c8[72]));
    v52 = *(uint64_u *)&local_28c8[40];
    v51->f0x0_8 = v17;
    v53 = v18 & 0xff;
    v51->f0x1_8 = v18;
    v54 = *(uint32_u *)&local_28c8[84];
    v51->f0x2_8 = v54;
    v55 = *(uint32_u *)&local_28c8[88];
    v51->f0x3_8 = v55;
    v56 = v55 & 0xff;
    v51->f0x4_8 = v52;
    v51->f0x8_64 = sub_144f97130(v53);
    v57 = sub_144f97130(v53);
    v58 = v17 & 0xff;
    v51->f0x10_64 = v57;
    v59 = v58 << 1;
    v51->f0x18_64 = sub_144f97130(v59);
    v51->f0x20_64 = sub_144f97130(v58 << 3);
    v51->f0x28_64 = sub_144f97130(v59);
    v51->f0x30_64 = sub_144f97130(v53 << 1);
    v51->f0x38_64 = sub_144f97130((v54 & 0xff) << 1);
    v51->f0x48_64 = sub_144f97130(v56 << 1);
    v60 = sub_144f97130(v56 << 2);
    v61 = *(uint64_u *)&local_28c8[40];
    v51->f0x40_64 = v60;
    v62 = sub_144f97130((v61 & 0xff) << 4);
    v63 = *(uint64_u *)&local_28c8[48];
    v51->f0x50_64 = v62;
    v64 = (void *)sub_144f97130(v63);
    v65 = v19;
    v51->f0x58_64 = (uint64_t)v64;
    v66 = (void *)sub_144f97130(v65);
    v51->f0x60_64 = (uint64_t)v66;
    v67 = *(uint64_u *)&local_28c8[104];
    if (v67 != 0) {
        memcpy(v64, local_1858, v63);
    }
    memcpy(v66, local_2858, v65);
    v68 = ((struct s_14247c8c0_36 *)(*(ptr_u *)&local_28c8[72]));
    v69 = *(uint64_u *)&local_28c8[56] + ((uint64_t)(v53 + v58) << 3);
    v68->f0x68_16 = v67;
    v68->f0x6a_16 = v19;
    v68->f0x6_16 = v69;
    if (*(uint16_u *)v1 == 0) {
        v70 = *(uint64_u *)&local_28c8[64];
    } else {
        v71 = ((char *)(v1)) + 8;
        *(uint32_u *)&local_28c8[64] = 0;
        *(uint32_u *)&local_28c8[56] = 0;
        *(uint32_u *)&local_28c8[48] = 0;
        *(ptr_u *)&local_28c8[40] = v71;
        v72 = 0;
        v73 = 0;
        v74 = NULL;
        v75 = 0;
        v76 = __clobbered_r11;
        do {
            v77 = ((char *)(v71)) + v72 * 24;
            if ((uint32_t)sub_144f42210(((struct s_144f42240_0 *)(v77)), 0x8715d53b, 0) == 0) goto continue_b65;
            v78 = (*(uint8_t *)v77 >> 4) & 3;
            if (__builtin_expect(!!(!(v78 != 3)), 1)) {
                v95 = *(uint16_u *)(((char *)(v77)) + 12);
                if (v95 == 0) goto continue_b65;
                v96 = (uint32_t)v73;
                v97 = v96 << 1;
                *(uint16_u *)(v68->f0x18_64 + v97) = v95;
                v98 = sub_141df6f80(*(uint8_t *)v77, *(uint32_u *)(((char *)(v77)) + 16));
                *(uint16_u *)(v68->f0x28_64 + v97) = v98;
                *(ptr_u *)(v68->f0x20_64 + (v96 << 3)) = v77;
                v99 = *(uint8_t *)(((char *)(v77)) + 4);
                if (v99 == 0) {
                    v71 = *(ptr_u *)&local_28c8[40];
                    v100 = v75;
                    v76 = __clobbered_r11;
                } else {
                    v71 = *(ptr_u *)&local_28c8[40];
                    v101 = (void *)v68->f0x50_64;
                    v102 = v74;
                    v103 = v99;
                    do {
                        v104 = *(uint16_u *)(((char *)(v77)) + 6);
                        v100 = (uint32_t)v75 + 1;
                        v105 = ((char *)(v101)) + ((uint64_t)(uint32_t)v75 << 4);
                        *(uint8_t *)(((char *)(v105)) + 12) = 3;
                        *(uint16_u *)(((char *)(v105)) + 8) = v73;
                        v76 = v104 + (uint64_t)v1;
                        *(uint16_u *)(((char *)(v105)) + 10) = ((v104 + (uint32_t)(uint64_t)v102 - (uint32_t)*(uint16_u *)v1 * 24) >> 3) * 0xffffaaab;
                        *(uint64_u *)v105 = *(uint64_u *)(((char *)(v102)) + v76 + 24);
                        v75 = v100;
                        v102 = ((char *)(v102)) + 24;
                        v103 = v103 - 1;
                    } while (v103 != 0);
                }
                v73 = (uint32_t)v73 + 1;
                v75 = v100;
            } else {
                v79 = (void *)(v68->f0x50_64 + ((uint64_t)(uint32_t)v75 << 4));
                *(uint8_t *)(((char *)(v79)) + 12) = v78;
                *(uint16_u *)(((char *)(v79)) + 10) = v72;
                v80 = ((char *)(v77)) + 16;
                v81 = *(uint64_u *)v80;
                *(uint64_u *)v79 = v81;
                v82 = *(uint32_u *)v77;
                v83 = (v82 >> 4) & 3;
                v84 = ((char *)((void *)g_14674e568)) + *(int32_u *)(g_14674e568 + (v83 << 2));
                switch (v83) {
                case 0:
                    v85 = ((int32_t (*)(FD_ANYARGS))sub_141df6f80)((uint8_t)v82, *(uint32_u *)v80, 104);
                    v86 = *(uint32_u *)&local_28c8[48];
                    v87 = ((struct s_14247c8c0_37 *)(*(ptr_u *)&local_28c8[96]));
                    *(uint16_u *)(v68->f0x30_64 + (v86 << 1)) = v85;
                    v88 = 255;
                    if (v87->f0xcfd_8 == 0) {
                        v71 = *(ptr_u *)&local_28c8[40];
                    } else {
                        v71 = *(ptr_u *)&local_28c8[40];
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + 5) & 0xc0)) {
                            v88 = *(uint8_t *)(((char *)(v77)) + 2);
                        }
                    }
                    v68 = ((struct s_14247c8c0_36 *)(*(ptr_u *)&local_28c8[72]));
                    *(uint8_t *)(v68->f0x8_64 + v86) = v88;
                    *(uint8_t *)(v68->f0x10_64 + v86) = *(uint8_t *)(((char *)(v77)) + 1) & 0xf;
                    v89 = *(uint32_u *)&local_28c8[48];
                    *(uint16_u *)(((char *)(v79)) + 8) = v89;
                    *(uint32_u *)&local_28c8[48] = v89 + 1;
                    v76 = __clobbered_r11;
                    v75 = (uint32_t)v75 + 1;
                    goto continue_b65;
                case 1:
                    v90 = ((int32_t (*)(FD_ANYARGS))sub_141df6f80)((uint8_t)v82, *(uint32_u *)v80, 104);
                    v91 = *(uint32_u *)&local_28c8[56];
                    *(uint16_u *)(v68->f0x38_64 + ((uint64_t)v91 << 1)) = v90;
                    *(uint16_u *)(((char *)(v79)) + 8) = v91;
                    *(uint32_u *)&local_28c8[56] = v91 + 1;
                    v76 = __clobbered_r11;
                    v71 = *(ptr_u *)&local_28c8[40];
                    break;
                case 2:
                    v92 = ((int32_t (*)(FD_ANYARGS))sub_141df6f80)((uint8_t)v82, *(uint32_u *)v80, 104);
                    v93 = *(uint32_u *)&local_28c8[64];
                    *(uint16_u *)(v68->f0x48_64 + ((uint64_t)v93 << 1)) = v92;
                    *(uint16_u *)(((char *)(v79)) + 8) = v93;
                    v94 = (void *)v68->f0x40_64;
                    *(uint32_u *)&local_28c8[64] = v93 + 1;
                    *(uint32_u *)(((char *)(v94)) + ((uint64_t)v93 << 2)) = v81;
                    v76 = __clobbered_r11;
                    v71 = *(ptr_u *)&local_28c8[40];
                    break;
                case 3:
                    v71 = *(ptr_u *)&local_28c8[40];
                    break;
                default:
                    __indirect_jump(__undef64(),   v81,   v82,   v84,   v77,   v75,   v68,   v1,   g_14674e568,   v76,   v73,   v72,   v79,   v74);
                }
                v75 = (uint32_t)v75 + 1;
            }
        continue_b65:
            v106 = *(uint16_u *)v1;
            v72 = v72 + 1;
            v74 = ((char *)(v74)) + 24;
        } while (v72 < v106);
        v70 = v68->f0x5_8;
    }
    if (v70 == 0 && *(uint8_t *)(*(uint64_u *)&local_28c8[96] + 3325) != 0) {
        if (*(uint16_u *)&g_14760e1e2 == 0) {
            *(uint16_u *)&g_14760e1e2 = (uint16_t)sub_1408e8930(0x5f759806, 3);
        }
    }
    return   (uint64_t)v68;
}

__regs_t sub_14247cfb0(struct s_14247cfb0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint8_t v1, v33, v36, v73;
    uint64_t v2, v3, v6, v9, v10, v14, v15, v16, v17, v18, v22, v23, v24, v27, v28, v29, v30, v32, v35,
        v37, v44, v50, v51, v52, v53, v55, v57, v58, v59, v60, v62, v65, v69, v70, v72, v74;
    bool v4, v11, v12, v19;
    struct s_144db9200_0 *v5, *v8, *v20;
    uint128_t v7, v45, v48;
    struct s_144db9200_0 *v13;
    uint32_t v21, v25, v26, v38, v40, v42, v47, v54, v56, v63, v64, v67, v75;
    void *v31, *v34, *v39, *v41, *v43, *v61, *v71;
    struct s_14247cfb0_33 *v46;
    struct class_1461ece00 *v49;
    struct s_14247cfb0_32 *v66;
    uint16_t v68;
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_f4[20];
    uint64_t local_e0;
    uint8_t local_d8[144];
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
    v1 = a5;
    v2 = a3;
    v3 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
    *(uint32_u *)local_f4 = 0;
    *(uint64_u *)&local_f4[12] = v3;
    v4 = a2 == 0;
    if (v4) {
        if ((uint8_t)a4 == 0) {
            v5 = (struct s_144db9200_0 *)sub_14247fc20(a3 + 1);
            v6 = ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1, v5, v2,   &v7);
            if ((uint32_t)v6 != a3) {
                sub_1402a2000(v5);
                return __regs(  0,   v7);
            }
            local_100 = 0;
            if (v1 == 0) {
                v8 = v5;
                goto L_b14;
            }
        } else {
            v9 = v2 + v3;
            v10 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141fb2010)(a1, v9,   &v7)));
            if (v10 != v9) {
                v5 = NULL;
                sub_1402a2000(v5);
                return __regs(  0,   v7);
            }
            local_100 = 0;
            if (v1 == 0) {
                v5 = NULL;
                goto L_b15;
            }
            v5 = NULL;
        }
    } else {
        v8 = (struct s_144db9200_0 *)(a2 + v3);
        v11 = (uint8_t)a4 == 0;
        v5 = v11 ? v8 : NULL;
        sub_141fb2010(a1, v3 + v2);
        local_100 = 0;
        if (v1 == 0) {
            if (v11) goto L_b14;
            v5 = NULL;
            goto L_b15;
        }
    }
    sub_1451d2260(a1, &local_100, 8);
    goto L_b15;
L_b14:
    local_100 = sub_145232960(v8, v2);
    v5 = v8;
L_b15:
    *(v256_u *)&local_d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    local_f8 = 0;
    sub_1451d2260(a1, local_d8, 144);
    sub_1451d2260(a1, &local_f8, 4);
    v12 = (uint8_t)a4 == 0;
    if (v12) {
        if (v4) {
            v13 = (struct s_144db9200_0 *)sub_14247fc20(local_f8);
            sub_1451d2260(a1, v13, local_f8);
        } else {
            v14 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
            v13 = (struct s_144db9200_0 *)(a2 + v14);
            sub_141fb2010(a1, local_f8 + v14);
        }
        if (a5 == 0) {
            v15 = sub_144db9180(((struct s_140008d40_0 *)(local_d8)), 68, local_100);
            local_100 = v15;
            v16 = sub_144db9180(((struct s_140008d40_0 *)(&local_d8[72])), 68, v15);
            v17 = local_f8;
            local_100 = v16;
            local_100 = sub_144db9180(v13, v17, v16);
        }
    } else {
        v18 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
        sub_141fb2010(a1, local_f8 + v18);
        v13 = NULL;
    }
    *(ptr_u *)&local_f4[4] = v13;
    v19 = a2 != 0;
    if (v19 || (*(uint64_u *)&local_d8[8] & 0x300000000000000) != 0x200000000000000) {
        v20 = NULL;
    } else {
        sub_1451d2260(a1, local_f4, 4);
        v21 = *(uint32_u *)local_f4;
        if (v12) {
            v20 = (struct s_144db9200_0 *)sub_14247fc20(v21 + 1);
            v22 = ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1, v20, *(uint32_u *)local_f4,   &v7);
            if ((uint32_t)v22 != *(uint32_u *)local_f4) {
                v5 = v20;
                sub_1402a2000(v5);
                return __regs(  0,   v7);
            }
        } else {
            v13 = (struct s_144db9200_0 *)sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32);
            v23 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141fb2010)(a1, ((char *)((void *)v13)) + v21,   &v7)));
            if (__builtin_expect(!!(v23 != *(uint32_u *)local_f4 + (uint64_t)v13), 0)) {
                v5 = NULL;
                sub_1402a2000(v5);
                return __regs(  0,   v7);
            }
            v20 = NULL;
        }
    }
    v24 = local_100;
    if (v24 != 0) {
        v25 = *(uint32_u *)&g_1475d5938;
        if (v25 != 0) {
            v26 = v25 - 1;
            v27 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
            v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
            v29 = *(uint64_u *)&g_1475d5940;
            v30 = ((uint32_t)(v28 >> 33) ^ (uint32_t)v28) & v26;
            v31 = (void *)(v29 + (v30 << 4));
            v32 = *(uint64_u *)v31;
            v33 = v32 != 0;
            if (__builtin_expect(!!(v32 != 0 && v32 != v24), 1)) {
                v34 = (void *)(v29 + 16);
                do {
                    v30 = (uint32_t)(((v30 << 4) + (uint64_t)v34 - v29) >> 4) & v26;
                    v31 = (void *)(v29 + (v30 << 4));
                    v35 = *(uint64_u *)v31;
                    v36 = v35 != 0;
                    v33 = v36;
                } while ((v36 & (v35 != v24)) != 0);
            }
            if (v33 != 0) {
                v37 = (uint64_t)v31 - v29;
                if (v25 != (uint32_t)(v37 >> 4)) {
                    v38 = v37 >> 4;
                    for (;;) {
                        v39 = (void *)(v29 + ((uint64_t)v38 << 4));
                        if (*(uint64_u *)v39 != 0) break;
                        v40 = v38 + 1;
                        if (v25 == v40) goto L_b36;
                        v38 = v40;
                    }
                    if (v38 != v25) {
                        if ((uint8_t)a4 != 0) goto L_b38;
                        v41 = ((char *)(v39)) + 8;
                        v42 = *(uint32_u *)v41;
                        v43 = *(ptr_u *)&g_14ab83ec0;
                        v44 = (v42 == 0 ? (uint64_t)v42 : (uint64_t)v43 + v42) + 36;
                        *(uint32_u *)v44 = *(uint32_u *)v44 + 1;
                        v45 = insert128(u128(0x100000001, 0x100000001), a3, 32, 32);
                        *(uint64_u *)&g_1475b31a8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31a8, v45);
                        v7 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c0, v45);
                        *(uint64_u *)&g_1475b31c0 = v7;
                        if (v19) {
                            v46 = (struct s_14247cfb0_33 *)(uint64_t)v42;
                            v47 = v42;
                        } else {
                            sub_1402a2000(((void *)(*(uint64_u *)&local_f4[4])));
                            sub_1402a2000(v5);
                            v46 = (struct s_14247cfb0_33 *)(uint64_t)*(uint32_u *)v41;
                            v43 = *(ptr_u *)&g_14ab83ec0;
                            v47 = (uint32_t)(uint64_t)v46;
                        }
                        return __regs(  v47 != 0 ? (uint64_t)v46 + (uint64_t)v43 : 0,   v7);
                    }
                }
            }
        }
    }
L_b36:
    if ((uint8_t)a4 == 0) {
        v48 = insert128(u128(0x100000001, 0x100000001), a3, 32, 32);
        *(uint64_u *)&g_1475b31b0 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31b0, v48);
        *(uint64_u *)&g_1475b31c8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c8, v48);
    }
L_b38:
    sub_141f77ad0(&local_e0);
    v49 = (struct class_1461ece00 *)local_e0;
    v49->f0x8_64 = (uint64_t)v5;
    v49->f0x18_64 = local_100;
    v49->f0x20_32 = a3;
    v49->f0x24_64 = 1;
    v49->f0x10_64 = (uint64_t)v20;
    v49->f0x2c_32 = *(uint32_u *)local_f4;
    if (v4) {
        v50 = *(uint64_u *)&local_f4[12];
        v51 = a1->f0x8_64;
        v52 = a1->f0x0_64;
    } else {
        v50 = 0;
        v51 = 0xffffffffffffffff;
        v52 = 0;
    }
    v49->f0x40_64 = v50;
    v49->f0x30_64 = v51;
    v49->f0x38_64 = v52;
    v49->f0xe0_8 = v4;
    v49->f0xe1_8 = v4;
    memcpy(((char *)((void *)v49)) + 72, local_d8, 144);
    v49->f0xd8_64 = *(uint64_u *)&local_f4[4];
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        v49->vt->vf0_deleting_dtor(v49, 1,   &v7);
        return __regs(  0,   v7);
    }
    v53 = ((int32_t (*)(FD_ANYARGS))sub_140f9f650)(v49,   &v7);
    if ((uint8_t)v53 == 0) {
        v49->vt->vf0_deleting_dtor(v49, 1,   &v7);
        return __regs(  0,   v7);
    }
    for (;;) {
        v54 = *(uint32_u *)&g_1475d5938;
        if (v54 == 0) goto continue_b51;
        v55 = local_100;
        v56 = v54 - 1;
        v57 = ((v55 >> 33) ^ v55) * 0xff51afd7ed558ccd;
        v59 = ((v57 >> 33) ^ v57) * 0xc4ceb9fe1a85ec53;
        v58 = *(uint64_u *)&g_1475d5940;
        v60 = ((uint32_t)(v59 >> 33) ^ (uint32_t)v59) & v56;
        v61 = (void *)(v58 + (v60 << 4));
        v62 = *(uint64_u *)v61;
        if (v62 != v55) {
            while (v62 != 0) {
                v60 = (uint32_t)(((uint64_t)v61 - v58 + 16) >> 4) & v56;
                v61 = (void *)(v58 + (v60 << 4));
                v62 = *(uint64_u *)v61;
                if (v62 == v55) goto L_b74;
            }
            v63 = *(uint32_u *)&g_1475d593c;
            if (v63 == v54 * 75 / 100) goto continue_b51;
            *(uint64_u *)v61 = v55;
            *(uint32_u *)&g_1475d593c = v63 + 1;
            v64 = ((uint64_t)v61 - v58) >> 4;
            for (;;) {
                if (v54 == v64) {
                    v65 = v54;
                    goto break_b58;
                }
                v65 = v64;
                if (*(uint64_u *)(v58 + (v65 << 4)) != 0) goto break_b58;
                v64 = v64 + 1;
            }
        }
        for (;;) {
        L_b74:
            if (v54 == (uint32_t)v60) break;
            v65 = (uint32_t)v60;
            if (*(uint64_u *)(v58 + (v65 << 4)) != 0) goto break_b58;
            v60 = (uint32_t)v60 + 1;
        }
        v65 = v54;
        break;
    continue_b51:
        ((void (*)(FD_ANYARGS))sub_141f77b20)(v54 << 1,   &v7);
    }
break_b58:
    *(uint32_u *)(v58 + ((uint64_t)(uint32_t)v65 << 4) + 8) = (uint32_t)(uint64_t)v49 - *(uint32_u *)&g_14ab83ec0;
    v66 = (struct s_14247cfb0_32 *)v49->f0xd8_64;
    if (v66 == NULL) {
        return __regs(  (uint64_t)v49,   v7);
    }
    v67 = v66->f0x6_16;
    *(uint32_u *)&g_1475b31bc = *(uint32_u *)&g_1475b31bc + v67;
    *(uint32_u *)&g_1475b31d4 = *(uint32_u *)&g_1475b31d4 + v67;
    v68 = v66->f0x0_16;
    if (v68 == 0) {
        return __regs(  (uint64_t)v49,   v7);
    }
    v69 = (uint64_t)((uint32_t)v68 << 3) * 3;
    v70 = 0;
    do {
        v71 = ((char *)((void *)v66)) + v70;
        v72 = (*(uint32_u *)(((char *)(v71)) + 8) >> 4) & 3;
        v73 = *(uint8_t *)(((char *)(v71)) + 13);
        v74 = *(int32_u *)(g_14674e578 + (v72 << 2)) + (uint64_t)g_14674e578;
        switch (v72) {
        case 0:
            v75 = 1;
            break;
        case 1:
            v75 = 16;
            break;
        case 2:
            goto continue_14247d5bb;
        case 3:
            v75 = 4096;
            break;
        default:
            __indirect_jump(__undef64(),   v66,   v69,   v70,   (uint32_t)a4,   v49,   0xff51afd7ed558ccd,   0xc4ceb9fe1a85ec53,   516,   g_14674e578,   v73,   v74,   v5,   v20,   v2,   a1);
        }
        v49->f0x28_32 = v49->f0x28_32 | shl32(v75, (uint8_t)((uint32_t)v73 >> 6));
    continue_14247d5bb:
        v70 = v70 + 24;
    } while (v69 != v70);
    return __regs(  (uint64_t)v49,   v7);
}

__regs_t sub_14247d710(struct s_14247d710_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v30, v95;
    int32_t v2, v20, v22, v23, v34, v37, v42, v54, v58, v59, v62, v63, v77, v84, v89, v97;
    uint64_t v3, v4, v7, v9, v10, v11, v15, v16, v17, v18, v19, v21, v24, v25, v26, v27, v29, v32, v33,
        v39, v45, v46, v47, v51, v52, v53, v55, v57, v60, v61, v66, v70, v79, v81, v82, v83, v85, v86,
        v91, v92, v94, v96;
    bool v5, v12, v13, v50;
    struct s_144db9200_0 *v6;
    uint128_t v8, v40, v43, v49, v74, v76;
    struct s_14247d710_32 *v14, *v88;
    void *v28, *v31, *v35, *v36, *v38, *v56, *v71, *v78, *v87, *v93;
    struct s_14247d710_34 *v41;
    struct class_1461ecde0 *v44;
    struct s_14247d710_33 *v48, *v64, *v80;
    v256_t v65, v67, v68, v69, v72, v73, v75;
    uint16_t v90;
    uint64_t local_140;
    uint8_t local_134[44];
    uint64_t local_100;
    uint8_t local_f8[144];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a5;
    v2 = (r14 & 0xffffffffffffff00) | v1;
    v3 = a3;
    v4 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
    v5 = a2 == 0;
    if (v5) {
        if (a4 == 0) {
            v6 = (struct s_144db9200_0 *)sub_14247fc20(a3 + 1);
            v7 = ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1, v6, v3,   &v8);
            if ((uint32_t)v7 != a3) {
                sub_1402a2000(v6);
                return __regs(  0,   v8);
            }
            *(uint64_u *)&local_134[4] = v3;
            v9 = v2;
            local_140 = 0;
            if (v1 == 0) {
                v3 = *(uint32_u *)&local_134[4];
                goto L_b15;
            }
            *(ptr_u *)&local_134[12] = v6;
        } else {
            v10 = v3 + v4;
            v11 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141fb2010)(a1, v10,   &v8)));
            if (v11 != v10) {
                v6 = NULL;
                sub_1402a2000(v6);
                return __regs(  0,   v8);
            }
            *(uint64_u *)&local_134[4] = v3;
            v9 = v2;
            local_140 = 0;
            *(uint64_u *)&local_134[12] = 0;
            if (v1 == 0) goto L_b16;
        }
    } else {
        v6 = (struct s_144db9200_0 *)(a2 + v4);
        *(uint64_u *)&local_134[4] = v3;
        v12 = a4 == 0;
        *(uint64_u *)&local_134[12] = v12 ? (uint64_t)v6 : 0;
        sub_141fb2010(a1, v4 + v3);
        v9 = v2;
        local_140 = 0;
        if (v1 == 0) {
            if (v12) goto L_b15;
            *(uint64_u *)&local_134[12] = 0;
            goto L_b16;
        }
    }
    sub_1451d2260(a1, &local_140, 8);
    goto L_b16;
L_b15:
    local_140 = sub_145232960(v6, v3);
    *(ptr_u *)&local_134[12] = v6;
L_b16:
    *(v256_u *)&local_f8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(uint32_u *)local_134 = 0;
    sub_1451d2260(a1, local_f8, 144);
    sub_1451d2260(a1, local_134, 4);
    v13 = a4 == 0;
    if (v13) {
        if (v5) {
            v14 = (struct s_14247d710_32 *)sub_14247fc20(*(uint32_u *)local_134);
            sub_1451d2260(a1, v14, *(uint32_u *)local_134);
        } else {
            v15 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
            v14 = (struct s_14247d710_32 *)(a2 + v15);
            sub_141fb2010(a1, *(uint32_u *)local_134 + v15);
        }
        if ((uint8_t)v9 == 0) {
            v16 = sub_144db9180(((struct s_140008d40_0 *)(local_f8)), 68, local_140);
            local_140 = v16;
            v17 = sub_144db9180(((struct s_140008d40_0 *)(&local_f8[72])), 68, v16);
            v18 = *(uint32_u *)local_134;
            local_140 = v17;
            v19 = sub_144db9180(((struct s_140008d40_0 *)(v14)), v18, v17);
            local_140 = v19;
            v20 = *(uint64_u *)&local_134[4];
        } else {
            v20 = *(uint64_u *)&local_134[4];
            v19 = local_140;
        }
    } else {
        v21 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
        sub_141fb2010(a1, *(uint32_u *)local_134 + v21);
        v14 = NULL;
        v19 = local_140;
        v20 = *(uint64_u *)&local_134[4];
    }
    if (v19 != 0) {
        v22 = *(uint32_u *)&g_1475d5918;
        if (v22 != 0) {
            v23 = v22 - 1;
            *(ptr_u *)&local_134[4] = v14;
            v24 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
            v26 = *(uint64_u *)&g_1475d5920;
            v27 = ((uint32_t)(v25 >> 33) ^ (uint32_t)v25) & v23;
            v28 = (void *)(v26 + (v27 << 4));
            v29 = *(uint64_u *)v28;
            v30 = v29 != 0;
            if (__builtin_expect(!!(v29 != 0 && v29 != v19), 0)) {
                v31 = (void *)(v26 + 16);
                do {
                    v27 = (uint32_t)(((v27 << 4) + (uint64_t)v31 - v26) >> 4) & v23;
                    v32 = v27 << 4;
                    v28 = (void *)(v26 + v32);
                    v33 = *(uint64_u *)v28;
                    v30 = v33 != 0;
                } while (v33 != 0 && v33 != v19);
            }
            v14 = ((struct s_14247d710_32 *)(*(ptr_u *)&local_134[4]));
            if (v30 != 0) {
                v34 = ((uint64_t)v28 - v26) >> 4;
                for (;;) {
                    if (v22 == v34) break;
                    v35 = (void *)(v26 + ((uint64_t)v34 << 4));
                    if (*(uint64_u *)v35 == 0) goto continue_14247da54;
                    if (v34 == v22) break;
                    if (a4 != 0) goto L_b39;
                    v36 = ((char *)(v35)) + 8;
                    v37 = *(uint32_u *)v36;
                    v38 = *(ptr_u *)&g_14ab83ec0;
                    v39 = (v37 == 0 ? (uint64_t)v37 : (uint64_t)v38 + v37) + 36;
                    *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
                    v40 = insert128(u128(0x100000001, 0x100000001), v20, 32, 32);
                    *(uint64_u *)&g_1475b3190 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b3190, v40);
                    v8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c0, v40);
                    *(uint64_u *)&g_1475b31c0 = v8;
                    if (__builtin_expect(!!(a2 != 0), 0)) {
                        v41 = (struct s_14247d710_34 *)(uint64_t)v37;
                        v42 = v37;
                    } else {
                        sub_1402a2000(v14);
                        sub_1402a2000(((void *)(*(uint64_u *)&local_134[12])));
                        v41 = (struct s_14247d710_34 *)(uint64_t)*(uint32_u *)v36;
                        v38 = *(ptr_u *)&g_14ab83ec0;
                        v42 = (uint32_t)(uint64_t)v41;
                    }
                    return __regs(  v42 != 0 ? (uint64_t)v41 + (uint64_t)v38 : 0,   v8);
                continue_14247da54:
                    v34 = v34 + 1;
                }
            }
        }
    }
    if (a4 == 0) {
        v43 = insert128(u128(0x100000001, 0x100000001), v20, 32, 32);
        *(uint64_u *)&g_1475b3198 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b3198, v43);
        *(uint64_u *)&g_1475b31c8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c8, v43);
    }
L_b39:
    sub_140762ff0(&local_100);
    v44 = (struct class_1461ecde0 *)local_100;
    v44->f0x8_64 = *(uint64_u *)&local_134[12];
    v44->f0x20_32 = v20;
    v44->f0x18_64 = local_140;
    v44->f0x24_64 = 1;
    v44->f0xd8_64 = 0;
    v44->f0x10_64 = 0;
    v44->f0x2c_32 = 0;
    if (v5) {
        v45 = a1->f0x8_64;
        v46 = a1->f0x0_64;
    } else {
        v4 = 0;
        v45 = 0xffffffffffffffff;
        v46 = 0;
    }
    v44->f0x40_64 = v4;
    v44->f0x30_64 = v45;
    v44->f0x38_64 = v46;
    v44->f0xe0_8 = v5;
    v44->f0xe1_8 = v5;
    memcpy(((char *)((void *)v44)) + 72, local_f8, 144);
    v44->f0xd8_64 = (uint64_t)v14;
    if (!v13) {
        v44->vt->vf0_deleting_dtor(v44, 1,   &v8);
        return __regs(  0,   v8);
    }
    ((void (*)(FD_ANYARGS))sub_1402a34c0)(v14,   &v8);
    v47 = *(uint32_u *)&g_1475d5918;
    v48 = ((struct s_14247d710_33 *)(*(ptr_u *)&g_1475d5920));
    v49 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_134[12] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v50 = (uint32_t)v47 == 0;
        if (__builtin_expect(!!(!v50), 1)) {
            v51 = local_140;
            v52 = ((v51 >> 33) ^ v51) * 0xff51afd7ed558ccd;
            v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
            v54 = v47 - 1;
            v55 = ((uint32_t)(v53 >> 33) ^ (uint32_t)v53) & v54;
            v56 = ((char *)((void *)v48)) + (v55 << 4);
            v57 = *(uint64_u *)v56;
            if (v57 != v51) {
                while (v57 != 0) {
                    v55 = (uint32_t)(((uint64_t)v56 - (uint64_t)v48 + 16) >> 4) & v54;
                    v56 = ((char *)((void *)v48)) + (v55 << 4);
                    v57 = *(uint64_u *)v56;
                    if (v57 == v51) goto L_b75;
                }
                v58 = *(uint32_u *)&g_1475d591c;
                if (v58 == (uint32_t)v47 * 75 / 100) goto L_b53;
                *(uint64_u *)v56 = v51;
                *(uint32_u *)&g_1475d591c = v58 + 1;
                v59 = ((uint64_t)v56 - (uint64_t)v48) >> 4;
                for (;;) {
                    if ((uint32_t)v47 == v59) goto break_b78;
                    v60 = v59;
                    if (*(uint64_u *)(((char *)((void *)v48)) + (v60 << 4)) != 0) {
                        v47 = v60;
                        goto break_b78;
                    }
                    v59 = v59 + 1;
                }
            }
            for (;;) {
            L_b75:
                if ((uint32_t)v47 == (uint32_t)v55) break;
                v61 = (uint32_t)v55;
                if (*(uint64_u *)(((char *)((void *)v48)) + (v61 << 4)) != 0) {
                    v47 = v61;
                    goto break_b78;
                }
                v55 = (uint32_t)v55 + 1;
            }
            break;
        }
    L_b53:
        v62 = v47 << 1;
        v63 = v62 < 33 ? 32 : v62;
        v64 = (struct s_14247d710_33 *)sub_144d9c140(8, (uint64_t)v63 << 4);
        v65 = *(v256_u *)&local_134[12];
        *(ptr_u *)&g_1475d5920 = v64;
        *(uint32_u *)&g_1475d5918 = v63;
        v66 = ((uint64_t)v63 + 3) & 0xfffffffffffffffc;
        v67 = zext256_64((uint64_t)v63 - 1);
        v68 = v_shuffle64x4(v67, v67, 0, 0, 0, 0);
        v8 = trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000);
        v69 = xor256(v68, v65);
        v70 = 0;
        v71 = ((char *)((void *)v64)) + 48;
        do {
            v72 = v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v72) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
                *(uint64_u *)(((char *)(v71)) - 48) = 0;
            }
            v73 = or256(v72, v256(0x3, 0x2, 0x1, 0x0));
            v74 = v_sgt64x2(trunc128_256(v73) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
            if (((uint8_t)((v_shuffle32x4(v74, v74, 2, 2, 2, 2) ^ v49) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v71)) - 32) = 0;
            }
            v75 = v_sgt64x4(xor256(v73, v65), v69);
            v76 = extract64_256(v75, 128);
            if (((uint8_t)((v_shuffle64x2(v76, v76, 0, 0) ^ v49) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v71)) - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v75, 128), extract128_256(v75, 128), 2, 2, 2, 2) ^ v49) >> 96) & 1) != 0) {
                *(uint64_u *)v71 = 0;
            }
            v70 = v70 + 4;
            v71 = ((char *)(v71)) + 64;
        } while (v66 != v70);
        if (__builtin_expect(!!(!v50), 0)) {
            v77 = v63 - 1;
            v78 = ((char *)((void *)v64)) + 16;
            v79 = ((uint64_t)(uint32_t)v47 << 4) + (uint64_t)v48;
            v80 = v48;
            do {
                v81 = v80->f0x0_64;
                if (v81 == 0) goto continue_b70;
                v82 = ((v81 >> 33) ^ v81) * 0xff51afd7ed558ccd;
                v83 = ((v82 >> 33) ^ v82) * 0xc4ceb9fe1a85ec53;
                v84 = (uint32_t)(v83 >> 33) ^ (uint32_t)v83;
                v85 = v77 & v84;
                for (;;) {
                    v86 = v85 << 4;
                    v87 = ((char *)((void *)v64)) + v86;
                    if (*(uint64_u *)v87 == 0) break;
                    v85 = (uint32_t)((v86 + (uint64_t)v78 - (uint64_t)v64) >> 4) & v77;
                }
                *(uint64_u *)v87 = v81;
                *(uint32_u *)(((char *)(v87)) + 8) = v80->f0x8_32;
                v80->f0x0_64 = 0;
                v9 = v84;
            continue_b70:
                v80 = ((struct s_14247d710_33 *)(((char *)((void *)v80)) + 16));
            } while ((uint64_t)v80 != v79);
        }
        if (v48 == NULL) {
            v48 = v64;
            v47 = v63;
            a1 = (struct s_14247d710_0 *)(uint64_t)v63;
        } else {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v48,   &v8);
            v48 = ((struct s_14247d710_33 *)(*(ptr_u *)&g_1475d5920));
            v47 = *(uint32_u *)&g_1475d5918;
            a1 = (struct s_14247d710_0 *)(uint64_t)v63;
        }
    }
break_b78:
    *(uint32_u *)(((char *)((void *)v48)) + ((uint64_t)(uint32_t)v47 << 4) + 8) = (uint32_t)(uint64_t)v44 - *(uint32_u *)&g_14ab83ec0;
    v88 = (struct s_14247d710_32 *)v44->f0xd8_64;
    if (v88 == NULL) {
        return __regs(  (uint64_t)v44,   v8);
    }
    v89 = v88->f0x6_16;
    *(uint32_u *)&g_1475b31a4 = *(uint32_u *)&g_1475b31a4 + v89;
    *(uint32_u *)&g_1475b31d4 = *(uint32_u *)&g_1475b31d4 + v89;
    v90 = v88->f0x0_16;
    if (v90 == 0) {
        return __regs(  (uint64_t)v44,   v8);
    }
    v91 = (uint64_t)((uint32_t)v90 << 3) * 3;
    v92 = 0;
    for (;;) {
        v93 = ((char *)((void *)v88)) + v92;
        v94 = (*(uint32_u *)(((char *)(v93)) + 8) >> 4) & 3;
        v95 = *(uint8_t *)(((char *)(v93)) + 13);
        v96 = *(int32_u *)(g_14674e588 + (v94 << 2)) + (uint64_t)g_14674e588;
        switch (v94) {
        case 0:
            v97 = 1;
            break;
        case 1:
            v97 = 16;
            break;
        case 2:
            goto continue_14247dea6;
        case 3:
            v97 = 4096;
            break;
        default:
            __indirect_jump(__undef64(),   v88,   v91,   v92,   0xff51afd7ed558ccd,   32,   v44,   v48,   516,   g_14674e588,   v95,   v96,   a1,   v9,   0xc4ceb9fe1a85ec53,   v47);
        }
        v44->f0x28_32 = v44->f0x28_32 | shl32(v97, (uint8_t)((uint32_t)v95 >> 6));
    continue_14247dea6:
        v92 = v92 + 24;
        if (v91 == v92) {
            return __regs(  (uint64_t)v44,   v8);
        }
    }
}

__regs_t sub_14247dfb0(struct s_14247dfb0_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v30, v95;
    int32_t v2, v20, v22, v23, v34, v37, v42, v54, v58, v59, v62, v63, v77, v84, v89, v97;
    uint64_t v3, v4, v7, v9, v10, v11, v15, v16, v17, v18, v19, v21, v24, v25, v26, v27, v29, v32, v33,
        v39, v45, v46, v47, v51, v52, v53, v55, v57, v60, v61, v66, v70, v79, v81, v82, v83, v85, v86,
        v91, v92, v94, v96;
    bool v5, v12, v13, v50;
    struct s_144db9200_0 *v6;
    uint128_t v8, v40, v43, v49, v74, v76;
    struct s_14247dfb0_32 *v14, *v88;
    void *v28, *v31, *v35, *v36, *v38, *v56, *v71, *v78, *v87, *v93;
    struct s_14247dfb0_34 *v41;
    struct class_1461ecde0 *v44;
    struct s_14247dfb0_33 *v48, *v64, *v80;
    v256_t v65, v67, v68, v69, v72, v73, v75;
    uint16_t v90;
    uint64_t local_140;
    uint8_t local_134[44];
    uint64_t local_100;
    uint8_t local_f8[144];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a5;
    v2 = (r14 & 0xffffffffffffff00) | v1;
    v3 = a3;
    v4 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
    v5 = a2 == 0;
    if (v5) {
        if (a4 == 0) {
            v6 = (struct s_144db9200_0 *)sub_14247fc20(a3 + 1);
            v7 = ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1, v6, v3,   &v8);
            if ((uint32_t)v7 != a3) {
                sub_1402a2000(v6);
                return __regs(  0,   v8);
            }
            *(uint64_u *)&local_134[4] = v3;
            v9 = v2;
            local_140 = 0;
            if (v1 == 0) {
                v3 = *(uint32_u *)&local_134[4];
                goto L_b15;
            }
            *(ptr_u *)&local_134[12] = v6;
        } else {
            v10 = v3 + v4;
            v11 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141fb2010)(a1, v10,   &v8)));
            if (v11 != v10) {
                v6 = NULL;
                sub_1402a2000(v6);
                return __regs(  0,   v8);
            }
            *(uint64_u *)&local_134[4] = v3;
            v9 = v2;
            local_140 = 0;
            *(uint64_u *)&local_134[12] = 0;
            if (v1 == 0) goto L_b16;
        }
    } else {
        v6 = (struct s_144db9200_0 *)(a2 + v4);
        *(uint64_u *)&local_134[4] = v3;
        v12 = a4 == 0;
        *(uint64_u *)&local_134[12] = v12 ? (uint64_t)v6 : 0;
        sub_141fb2010(a1, v4 + v3);
        v9 = v2;
        local_140 = 0;
        if (v1 == 0) {
            if (v12) goto L_b15;
            *(uint64_u *)&local_134[12] = 0;
            goto L_b16;
        }
    }
    sub_1451d2260(a1, &local_140, 8);
    goto L_b16;
L_b15:
    local_140 = sub_145232960(v6, v3);
    *(ptr_u *)&local_134[12] = v6;
L_b16:
    *(v256_u *)&local_f8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(uint32_u *)local_134 = 0;
    sub_1451d2260(a1, local_f8, 144);
    sub_1451d2260(a1, local_134, 4);
    v13 = a4 == 0;
    if (v13) {
        if (v5) {
            v14 = (struct s_14247dfb0_32 *)sub_14247fc20(*(uint32_u *)local_134);
            sub_1451d2260(a1, v14, *(uint32_u *)local_134);
        } else {
            v15 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
            v14 = (struct s_14247dfb0_32 *)(a2 + v15);
            sub_141fb2010(a1, *(uint32_u *)local_134 + v15);
        }
        if ((uint8_t)v9 == 0) {
            v16 = sub_144db9180(((struct s_140008d40_0 *)(local_f8)), 68, local_140);
            local_140 = v16;
            v17 = sub_144db9180(((struct s_140008d40_0 *)(&local_f8[72])), 68, v16);
            v18 = *(uint32_u *)local_134;
            local_140 = v17;
            v19 = sub_144db9180(((struct s_140008d40_0 *)(v14)), v18, v17);
            local_140 = v19;
            v20 = *(uint64_u *)&local_134[4];
        } else {
            v20 = *(uint64_u *)&local_134[4];
            v19 = local_140;
        }
    } else {
        v21 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
        sub_141fb2010(a1, *(uint32_u *)local_134 + v21);
        v14 = NULL;
        v19 = local_140;
        v20 = *(uint64_u *)&local_134[4];
    }
    if (v19 != 0) {
        v22 = *(uint32_u *)&g_1475d5928;
        if (v22 != 0) {
            v23 = v22 - 1;
            *(ptr_u *)&local_134[4] = v14;
            v24 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
            v26 = *(uint64_u *)&g_1475d5930;
            v27 = ((uint32_t)(v25 >> 33) ^ (uint32_t)v25) & v23;
            v28 = (void *)(v26 + (v27 << 4));
            v29 = *(uint64_u *)v28;
            v30 = v29 != 0;
            if (__builtin_expect(!!(v29 != 0 && v29 != v19), 0)) {
                v31 = (void *)(v26 + 16);
                do {
                    v27 = (uint32_t)(((v27 << 4) + (uint64_t)v31 - v26) >> 4) & v23;
                    v32 = v27 << 4;
                    v28 = (void *)(v26 + v32);
                    v33 = *(uint64_u *)v28;
                    v30 = v33 != 0;
                } while (v33 != 0 && v33 != v19);
            }
            v14 = ((struct s_14247d710_32 *)(*(ptr_u *)&local_134[4]));
            if (v30 != 0) {
                v34 = ((uint64_t)v28 - v26) >> 4;
                for (;;) {
                    if (v22 == v34) break;
                    v35 = (void *)(v26 + ((uint64_t)v34 << 4));
                    if (*(uint64_u *)v35 == 0) goto continue_14247e2f4;
                    if (v34 == v22) break;
                    if (a4 != 0) goto L_b39;
                    v36 = ((char *)(v35)) + 8;
                    v37 = *(uint32_u *)v36;
                    v38 = *(ptr_u *)&g_14ab83ec0;
                    v39 = (v37 == 0 ? (uint64_t)v37 : (uint64_t)v38 + v37) + 36;
                    *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
                    v40 = insert128(u128(0x100000001, 0x100000001), v20, 32, 32);
                    *(uint64_u *)&g_1475b3178 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b3178, v40);
                    v8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c0, v40);
                    *(uint64_u *)&g_1475b31c0 = v8;
                    if (__builtin_expect(!!(a2 != 0), 0)) {
                        v41 = (struct s_14247dfb0_34 *)(uint64_t)v37;
                        v42 = v37;
                    } else {
                        sub_1402a2000(v14);
                        sub_1402a2000(((void *)(*(uint64_u *)&local_134[12])));
                        v41 = (struct s_14247dfb0_34 *)(uint64_t)*(uint32_u *)v36;
                        v38 = *(ptr_u *)&g_14ab83ec0;
                        v42 = (uint32_t)(uint64_t)v41;
                    }
                    return __regs(  v42 != 0 ? (uint64_t)v41 + (uint64_t)v38 : 0,   v8);
                continue_14247e2f4:
                    v34 = v34 + 1;
                }
            }
        }
    }
    if (a4 == 0) {
        v43 = insert128(u128(0x100000001, 0x100000001), v20, 32, 32);
        *(uint64_u *)&g_1475b3180 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b3180, v43);
        *(uint64_u *)&g_1475b31c8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c8, v43);
    }
L_b39:
    sub_140762ff0(&local_100);
    v44 = (struct class_1461ecde0 *)local_100;
    v44->f0x8_64 = *(uint64_u *)&local_134[12];
    v44->f0x20_32 = v20;
    v44->f0x18_64 = local_140;
    v44->f0x24_64 = 1;
    v44->f0xd8_64 = 0;
    v44->f0x10_64 = 0;
    v44->f0x2c_32 = 0;
    if (v5) {
        v45 = a1->f0x8_64;
        v46 = a1->f0x0_64;
    } else {
        v4 = 0;
        v45 = 0xffffffffffffffff;
        v46 = 0;
    }
    v44->f0x40_64 = v4;
    v44->f0x30_64 = v45;
    v44->f0x38_64 = v46;
    v44->f0xe0_8 = v5;
    v44->f0xe1_8 = v5;
    memcpy(((char *)((void *)v44)) + 72, local_f8, 144);
    v44->f0xd8_64 = (uint64_t)v14;
    if (!v13) {
        v44->vt->vf0_deleting_dtor(v44, 1,   &v8);
        return __regs(  0,   v8);
    }
    ((void (*)(FD_ANYARGS))sub_1402a34c0)(v14,   &v8);
    v47 = *(uint32_u *)&g_1475d5928;
    v48 = ((struct s_14247dfb0_33 *)(*(ptr_u *)&g_1475d5930));
    v49 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_134[12] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v50 = (uint32_t)v47 == 0;
        if (__builtin_expect(!!(!v50), 1)) {
            v51 = local_140;
            v52 = ((v51 >> 33) ^ v51) * 0xff51afd7ed558ccd;
            v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
            v54 = v47 - 1;
            v55 = ((uint32_t)(v53 >> 33) ^ (uint32_t)v53) & v54;
            v56 = ((char *)((void *)v48)) + (v55 << 4);
            v57 = *(uint64_u *)v56;
            if (v57 != v51) {
                while (v57 != 0) {
                    v55 = (uint32_t)(((uint64_t)v56 - (uint64_t)v48 + 16) >> 4) & v54;
                    v56 = ((char *)((void *)v48)) + (v55 << 4);
                    v57 = *(uint64_u *)v56;
                    if (v57 == v51) goto L_b75;
                }
                v58 = *(uint32_u *)&g_1475d592c;
                if (v58 == (uint32_t)v47 * 75 / 100) goto L_b53;
                *(uint64_u *)v56 = v51;
                *(uint32_u *)&g_1475d592c = v58 + 1;
                v59 = ((uint64_t)v56 - (uint64_t)v48) >> 4;
                for (;;) {
                    if ((uint32_t)v47 == v59) goto break_b78;
                    v60 = v59;
                    if (*(uint64_u *)(((char *)((void *)v48)) + (v60 << 4)) != 0) {
                        v47 = v60;
                        goto break_b78;
                    }
                    v59 = v59 + 1;
                }
            }
            for (;;) {
            L_b75:
                if ((uint32_t)v47 == (uint32_t)v55) break;
                v61 = (uint32_t)v55;
                if (*(uint64_u *)(((char *)((void *)v48)) + (v61 << 4)) != 0) {
                    v47 = v61;
                    goto break_b78;
                }
                v55 = (uint32_t)v55 + 1;
            }
            break;
        }
    L_b53:
        v62 = v47 << 1;
        v63 = v62 < 33 ? 32 : v62;
        v64 = (struct s_14247dfb0_33 *)sub_144d9c140(8, (uint64_t)v63 << 4);
        v65 = *(v256_u *)&local_134[12];
        *(ptr_u *)&g_1475d5930 = v64;
        *(uint32_u *)&g_1475d5928 = v63;
        v66 = ((uint64_t)v63 + 3) & 0xfffffffffffffffc;
        v67 = zext256_64((uint64_t)v63 - 1);
        v68 = v_shuffle64x4(v67, v67, 0, 0, 0, 0);
        v8 = trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000);
        v69 = xor256(v68, v65);
        v70 = 0;
        v71 = ((char *)((void *)v64)) + 48;
        do {
            v72 = v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v72) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
                *(uint64_u *)(((char *)(v71)) - 48) = 0;
            }
            v73 = or256(v72, v256(0x3, 0x2, 0x1, 0x0));
            v74 = v_sgt64x2(trunc128_256(v73) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
            if (((uint8_t)((v_shuffle32x4(v74, v74, 2, 2, 2, 2) ^ v49) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v71)) - 32) = 0;
            }
            v75 = v_sgt64x4(xor256(v73, v65), v69);
            v76 = extract64_256(v75, 128);
            if (((uint8_t)((v_shuffle64x2(v76, v76, 0, 0) ^ v49) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v71)) - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v75, 128), extract128_256(v75, 128), 2, 2, 2, 2) ^ v49) >> 96) & 1) != 0) {
                *(uint64_u *)v71 = 0;
            }
            v70 = v70 + 4;
            v71 = ((char *)(v71)) + 64;
        } while (v66 != v70);
        if (__builtin_expect(!!(!v50), 0)) {
            v77 = v63 - 1;
            v78 = ((char *)((void *)v64)) + 16;
            v79 = ((uint64_t)(uint32_t)v47 << 4) + (uint64_t)v48;
            v80 = v48;
            do {
                v81 = v80->f0x0_64;
                if (v81 == 0) goto continue_b70;
                v82 = ((v81 >> 33) ^ v81) * 0xff51afd7ed558ccd;
                v83 = ((v82 >> 33) ^ v82) * 0xc4ceb9fe1a85ec53;
                v84 = (uint32_t)(v83 >> 33) ^ (uint32_t)v83;
                v85 = v77 & v84;
                for (;;) {
                    v86 = v85 << 4;
                    v87 = ((char *)((void *)v64)) + v86;
                    if (*(uint64_u *)v87 == 0) break;
                    v85 = (uint32_t)((v86 + (uint64_t)v78 - (uint64_t)v64) >> 4) & v77;
                }
                *(uint64_u *)v87 = v81;
                *(uint32_u *)(((char *)(v87)) + 8) = v80->f0x8_32;
                v80->f0x0_64 = 0;
                v9 = v84;
            continue_b70:
                v80 = ((struct s_14247dfb0_33 *)(((char *)((void *)v80)) + 16));
            } while ((uint64_t)v80 != v79);
        }
        if (v48 == NULL) {
            v48 = v64;
            v47 = v63;
            a1 = (struct s_14247dfb0_0 *)(uint64_t)v63;
        } else {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v48,   &v8);
            v48 = ((struct s_14247dfb0_33 *)(*(ptr_u *)&g_1475d5930));
            v47 = *(uint32_u *)&g_1475d5928;
            a1 = (struct s_14247dfb0_0 *)(uint64_t)v63;
        }
    }
break_b78:
    *(uint32_u *)(((char *)((void *)v48)) + ((uint64_t)(uint32_t)v47 << 4) + 8) = (uint32_t)(uint64_t)v44 - *(uint32_u *)&g_14ab83ec0;
    v88 = (struct s_14247dfb0_32 *)v44->f0xd8_64;
    if (v88 == NULL) {
        return __regs(  (uint64_t)v44,   v8);
    }
    v89 = v88->f0x6_16;
    *(uint32_u *)&g_1475b318c = *(uint32_u *)&g_1475b318c + v89;
    *(uint32_u *)&g_1475b31d4 = *(uint32_u *)&g_1475b31d4 + v89;
    v90 = v88->f0x0_16;
    if (v90 == 0) {
        return __regs(  (uint64_t)v44,   v8);
    }
    v91 = (uint64_t)((uint32_t)v90 << 3) * 3;
    v92 = 0;
    for (;;) {
        v93 = ((char *)((void *)v88)) + v92;
        v94 = (*(uint32_u *)(((char *)(v93)) + 8) >> 4) & 3;
        v95 = *(uint8_t *)(((char *)(v93)) + 13);
        v96 = *(int32_u *)(g_14674e598 + (v94 << 2)) + (uint64_t)g_14674e598;
        switch (v94) {
        case 0:
            v97 = 1;
            break;
        case 1:
            v97 = 16;
            break;
        case 2:
            goto continue_14247e746;
        case 3:
            v97 = 4096;
            break;
        default:
            __indirect_jump(__undef64(),   v88,   v91,   v92,   0xff51afd7ed558ccd,   32,   v44,   v48,   516,   g_14674e598,   v95,   v96,   a1,   v9,   0xc4ceb9fe1a85ec53,   v47);
        }
        v44->f0x28_32 = v44->f0x28_32 | shl32(v97, (uint8_t)((uint32_t)v95 >> 6));
    continue_14247e746:
        v92 = v92 + 24;
        if (v91 == v92) {
            return __regs(  (uint64_t)v44,   v8);
        }
    }
}

__regs_t sub_14247e850(struct s_14247e850_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint8_t v1, v30, v68;
    uint32_t v2, v22, v23, v35, v37, v39, v44, v49, v51, v58, v59, v62, v70;
    uint64_t v3, v4, v7, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v29, v32,
        v33, v34, v41, v47, v48, v50, v52, v53, v54, v55, v57, v60, v64, v65, v67, v69;
    bool v5, v12, v13;
    struct s_144db9200_0 *v6;
    uint128_t v8, v42, v45;
    struct s_14247e850_32 *v14, *v61;
    void *v28, *v31, *v36, *v38, *v40, *v56, *v66;
    struct s_14247e850_33 *v43;
    struct class_1461ecde0 *v46;
    uint16_t v63;
    uint64_t local_108;
    uint8_t local_fc[28];
    uint64_t local_e0;
    uint8_t local_d8[144];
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
    v1 = a5;
    v2 = (rdi & 0xffffffffffffff00) | v1;
    v3 = a3;
    v4 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
    *(uint64_u *)&local_fc[20] = v3;
    v5 = a2 == 0;
    if (__builtin_expect(!!(v5), 0)) {
        if ((uint8_t)a4 == 0) {
            v6 = (struct s_144db9200_0 *)sub_14247fc20(a3 + 1);
            v7 = ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1, v6, v3,   &v8);
            if (__builtin_expect(!!((uint32_t)v7 != a3), 0)) {
                sub_1402a2000(v6);
                return __regs(  0,   v8);
            }
            v9 = v2;
            local_108 = 0;
            if (v1 == 0) {
                v3 = *(uint32_u *)&local_fc[20];
                goto L_b15;
            }
            *(ptr_u *)&local_fc[4] = v6;
        } else {
            v10 = v3 + v4;
            v11 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141fb2010)(a1, v10,   &v8)));
            if (v11 != v10) {
                v6 = NULL;
                sub_1402a2000(v6);
                return __regs(  0,   v8);
            }
            v9 = v2;
            local_108 = 0;
            *(uint64_u *)&local_fc[4] = 0;
            if (v1 == 0) goto L_b16;
        }
    } else {
        v6 = (struct s_144db9200_0 *)(a2 + v4);
        v12 = (uint8_t)a4 == 0;
        *(uint64_u *)&local_fc[4] = v12 ? (uint64_t)v6 : 0;
        sub_141fb2010(a1, v4 + v3);
        v9 = v2;
        local_108 = 0;
        if (v1 == 0) {
            if (v12) goto L_b15;
            *(uint64_u *)&local_fc[4] = 0;
            goto L_b16;
        }
    }
    sub_1451d2260(a1, &local_108, 8);
    goto L_b16;
L_b15:
    local_108 = sub_145232960(v6, v3);
    *(ptr_u *)&local_fc[4] = v6;
L_b16:
    *(v256_u *)&local_d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint32_u *)local_fc = 0;
    sub_1451d2260(a1, local_d8, 144);
    sub_1451d2260(a1, local_fc, 4);
    v13 = (uint8_t)a4 == 0;
    if (v13) {
        if (v5) {
            v14 = (struct s_14247e850_32 *)sub_14247fc20(*(uint32_u *)local_fc);
            sub_1451d2260(a1, v14, *(uint32_u *)local_fc);
        } else {
            v15 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
            v14 = (struct s_14247e850_32 *)(a2 + v15);
            sub_141fb2010(a1, *(uint32_u *)local_fc + v15);
        }
        if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
            v16 = sub_144db9180(((struct s_140008d40_0 *)(local_d8)), 68, local_108);
            local_108 = v16;
            v17 = sub_144db9180(((struct s_140008d40_0 *)(&local_d8[72])), 68, v16);
            v18 = *(uint32_u *)local_fc;
            local_108 = v17;
            v19 = sub_144db9180(((struct s_140008d40_0 *)(v14)), v18, v17);
            local_108 = v19;
            v20 = *(uint64_u *)&local_fc[20];
        } else {
            v19 = local_108;
            v20 = *(uint64_u *)&local_fc[20];
        }
    } else {
        v21 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
        sub_141fb2010(a1, *(uint32_u *)local_fc + v21);
        v14 = NULL;
        v19 = local_108;
        v20 = *(uint64_u *)&local_fc[20];
    }
    if (v19 != 0) {
        v22 = *(uint32_u *)&g_1475d5908;
        if (v22 != 0) {
            v23 = v22 - 1;
            *(ptr_u *)&local_fc[12] = v14;
            v24 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v25 = *(uint64_u *)&g_1475d5910;
            v26 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
            v27 = ((uint32_t)(v26 >> 33) ^ (uint32_t)v26) & v23;
            v28 = (void *)(v25 + (v27 << 4));
            v29 = *(uint64_u *)v28;
            v30 = v29 != 0;
            if (__builtin_expect(!!(v29 != 0 && v29 != v19), 0)) {
                v31 = (void *)(v25 + 16);
                do {
                    v27 = (uint32_t)(((v27 << 4) + (uint64_t)v31 - v25) >> 4) & v23;
                    v32 = v27 << 4;
                    v28 = (void *)(v25 + v32);
                    v33 = *(uint64_u *)v28;
                    v30 = v33 != 0;
                } while (v33 != 0 && v33 != v19);
            }
            v14 = ((struct s_14247d710_32 *)(*(ptr_u *)&local_fc[12]));
            if (v30 != 0) {
                v34 = (uint64_t)v28 - v25;
                v35 = v34 >> 4;
                if (__builtin_expect(!!(v22 != (uint32_t)(v34 >> 4)), 0)) {
                    v14 = ((struct s_14247d710_32 *)(*(ptr_u *)&local_fc[12]));
                    for (;;) {
                        v36 = (void *)(v25 + ((uint64_t)v35 << 4));
                        if (*(uint64_u *)v36 != 0) break;
                        v37 = v35 + 1;
                        if (v22 == v37) goto L_b32;
                        v35 = v37;
                    }
                    v14 = ((struct s_14247d710_32 *)(*(ptr_u *)&local_fc[12]));
                    if (v35 != v22) {
                        if ((uint8_t)a4 != 0) goto L_b34;
                        v38 = ((char *)(v36)) + 8;
                        v39 = *(uint32_u *)v38;
                        v40 = *(ptr_u *)&g_14ab83ec0;
                        v41 = (v39 == 0 ? (uint64_t)v39 : (uint64_t)v40 + v39) + 36;
                        *(uint32_u *)v41 = *(uint32_u *)v41 + 1;
                        v42 = insert128(u128(0x100000001, 0x100000001), (uint32_t)v20, 32, 32);
                        *(uint64_u *)&g_1475b3160 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b3160, v42);
                        v8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c0, v42);
                        *(uint64_u *)&g_1475b31c0 = v8;
                        if (a2 != 0) {
                            v43 = (struct s_14247e850_33 *)(uint64_t)v39;
                            v44 = v39;
                        } else {
                            sub_1402a2000(((void *)(*(uint64_u *)&local_fc[12])));
                            sub_1402a2000(((void *)(*(uint64_u *)&local_fc[4])));
                            v43 = (struct s_14247e850_33 *)(uint64_t)*(uint32_u *)v38;
                            v40 = *(ptr_u *)&g_14ab83ec0;
                            v44 = (uint32_t)(uint64_t)v43;
                        }
                        return __regs(  v44 != 0 ? (uint64_t)v43 + (uint64_t)v40 : 0,   v8);
                    }
                }
            }
        }
    }
L_b32:
    if ((uint8_t)a4 == 0) {
        v45 = insert128(u128(0x100000001, 0x100000001), (uint32_t)v20, 32, 32);
        *(uint64_u *)&g_1475b3168 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b3168, v45);
        *(uint64_u *)&g_1475b31c8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c8, v45);
    }
L_b34:
    sub_140762ff0(&local_e0);
    v46 = (struct class_1461ecde0 *)local_e0;
    v46->f0x8_64 = *(uint64_u *)&local_fc[4];
    v46->f0x18_64 = local_108;
    v46->f0x20_32 = v20;
    v46->f0x24_64 = 1;
    v46->f0xd8_64 = 0;
    v46->f0x10_64 = 0;
    v46->f0x2c_32 = 0;
    if (v5) {
        v47 = a1->f0x8_64;
        v48 = a1->f0x0_64;
    } else {
        v4 = 0;
        v47 = 0xffffffffffffffff;
        v48 = 0;
    }
    v46->f0x40_64 = v4;
    v46->f0x30_64 = v47;
    v46->f0x38_64 = v48;
    v46->f0xe0_8 = v5;
    v46->f0xe1_8 = v5;
    memcpy(((char *)((void *)v46)) + 72, local_d8, 144);
    v46->f0xd8_64 = (uint64_t)v14;
    if (!v13) {
        v46->vt->vf0_deleting_dtor(v46, 1,   &v8);
        return __regs(  0,   v8);
    }
    ((void (*)(FD_ANYARGS))sub_1402a34c0)(v14,   &v8);
    for (;;) {
        v49 = *(uint32_u *)&g_1475d5908;
        if (v49 == 0) goto continue_b48;
        v50 = local_108;
        v51 = v49 - 1;
        v52 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
        v54 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
        v53 = *(uint64_u *)&g_1475d5910;
        v55 = ((uint32_t)(v54 >> 33) ^ (uint32_t)v54) & v51;
        v56 = (void *)(v53 + (v55 << 4));
        v57 = *(uint64_u *)v56;
        if (v57 != v50) {
            while (v57 != 0) {
                v55 = (uint32_t)(((uint64_t)v56 - v53 + 16) >> 4) & v51;
                v56 = (void *)(v53 + (v55 << 4));
                v57 = *(uint64_u *)v56;
                if (v57 == v50) goto L_b66;
            }
            v58 = *(uint32_u *)&g_1475d590c;
            if (v58 == v49 * 75 / 100) goto continue_b48;
            *(uint64_u *)v56 = v50;
            *(uint32_u *)&g_1475d590c = v58 + 1;
            v59 = ((uint64_t)v56 - v53) >> 4;
            for (;;) {
                if (v49 == v59) {
                    v60 = v49;
                    goto break_b54;
                }
                v60 = v59;
                if (*(uint64_u *)(v53 + (v60 << 4)) != 0) goto break_b54;
                v59 = v59 + 1;
            }
        }
        for (;;) {
        L_b66:
            if (v49 == (uint32_t)v55) break;
            v60 = (uint32_t)v55;
            if (*(uint64_u *)(v53 + (v60 << 4)) != 0) goto break_b54;
            v55 = (uint32_t)v55 + 1;
        }
        v60 = v49;
        break;
    continue_b48:
        ((void (*)(FD_ANYARGS))sub_141f77890)(v49 << 1,   &v8);
    }
break_b54:
    *(uint32_u *)(v53 + ((uint64_t)(uint32_t)v60 << 4) + 8) = (uint32_t)(uint64_t)v46 - *(uint32_u *)&g_14ab83ec0;
    v61 = (struct s_14247e850_32 *)v46->f0xd8_64;
    if (v61 == NULL) {
        return __regs(  (uint64_t)v46,   v8);
    }
    v62 = v61->f0x6_16;
    *(uint32_u *)&g_1475b3174 = *(uint32_u *)&g_1475b3174 + v62;
    *(uint32_u *)&g_1475b31d4 = *(uint32_u *)&g_1475b31d4 + v62;
    v63 = v61->f0x0_16;
    if (v63 == 0) {
        return __regs(  (uint64_t)v46,   v8);
    }
    v64 = (uint64_t)((uint32_t)v63 << 3) * 3;
    v65 = 0;
    for (;;) {
        v66 = ((char *)((void *)v61)) + v65;
        v67 = (*(uint32_u *)(((char *)(v66)) + 8) >> 4) & 3;
        v68 = *(uint8_t *)(((char *)(v66)) + 13);
        v69 = *(int32_u *)(g_14674e5a8 + (v67 << 2)) + (uint64_t)g_14674e5a8;
        switch (v67) {
        case 0:
            v70 = 1;
            break;
        case 1:
            v70 = 16;
            break;
        case 2:
            goto continue_14247edd6;
        case 3:
            v70 = 4096;
            break;
        default:
            __indirect_jump(__undef64(),   v61,   v64,   v65,   (uint32_t)a4,   v14,   a2,   v20,   516,   g_14674e5a8,   v68,   v69,   v9,   v46,   v4,   a1);
        }
        v46->f0x28_32 = v46->f0x28_32 | shl32(v70, (uint8_t)((uint32_t)v68 >> 6));
    continue_14247edd6:
        v65 = v65 + 24;
        if (v64 == v65) {
            return __regs(  (uint64_t)v46,   v8);
        }
    }
}

__regs_t sub_14247ef00(struct s_14247ef00_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint8_t v1, v30, v67;
    uint32_t v2, v22, v23, v34, v38, v43, v48, v50, v57, v58, v61, v69;
    uint64_t v3, v4, v7, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v29, v32,
        v33, v40, v46, v47, v49, v51, v52, v53, v54, v56, v59, v63, v64, v66, v68;
    bool v5, v12, v13, v35;
    struct s_144db9200_0 *v6;
    uint128_t v8, v41, v44;
    struct s_14247ef00_32 *v14, *v60;
    void *v28, *v31, *v36, *v37, *v39, *v55, *v65;
    struct s_14247ef00_33 *v42;
    struct class_1461ecde0 *v45;
    uint16_t v62;
    uint64_t local_108;
    uint8_t local_fc[28];
    uint64_t local_e0;
    uint8_t local_d8[144];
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
    v1 = a5;
    v2 = (rdi & 0xffffffffffffff00) | v1;
    v3 = a3;
    v4 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
    *(uint64_u *)&local_fc[12] = v3;
    v5 = a2 == 0;
    if (v5) {
        if ((uint8_t)a4 == 0) {
            v6 = (struct s_144db9200_0 *)sub_14247fc20(a3 + 1);
            v7 = ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1, v6, v3,   &v8);
            if (__builtin_expect(!!((uint32_t)v7 != a3), 1)) {
                sub_1402a2000(v6);
                return __regs(  0,   v8);
            }
            v9 = v2;
            local_108 = 0;
            if (v1 == 0) {
                v3 = *(uint32_u *)&local_fc[12];
                goto L_b15;
            }
            *(ptr_u *)&local_fc[4] = v6;
        } else {
            v10 = v3 + v4;
            v11 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141fb2010)(a1, v10,   &v8)));
            if (v11 != v10) {
                v6 = NULL;
                sub_1402a2000(v6);
                return __regs(  0,   v8);
            }
            v9 = v2;
            local_108 = 0;
            *(uint64_u *)&local_fc[4] = 0;
            if (v1 == 0) goto L_b16;
        }
    } else {
        v6 = (struct s_144db9200_0 *)(a2 + v4);
        v12 = (uint8_t)a4 == 0;
        *(uint64_u *)&local_fc[4] = v12 ? (uint64_t)v6 : 0;
        sub_141fb2010(a1, v4 + v3);
        v9 = v2;
        local_108 = 0;
        if (v1 == 0) {
            if (v12) goto L_b15;
            *(uint64_u *)&local_fc[4] = 0;
            goto L_b16;
        }
    }
    sub_1451d2260(a1, &local_108, 8);
    goto L_b16;
L_b15:
    local_108 = sub_145232960(v6, v3);
    *(ptr_u *)&local_fc[4] = v6;
L_b16:
    *(v256_u *)&local_d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint32_u *)local_fc = 0;
    sub_1451d2260(a1, local_d8, 144);
    sub_1451d2260(a1, local_fc, 4);
    v13 = (uint8_t)a4 == 0;
    if (v13) {
        if (v5) {
            v14 = (struct s_14247ef00_32 *)sub_14247fc20(*(uint32_u *)local_fc);
            sub_1451d2260(a1, v14, *(uint32_u *)local_fc);
        } else {
            v15 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
            v14 = (struct s_14247ef00_32 *)(a2 + v15);
            sub_141fb2010(a1, *(uint32_u *)local_fc + v15);
        }
        if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
            v16 = sub_144db9180(((struct s_140008d40_0 *)(local_d8)), 68, local_108);
            local_108 = v16;
            v17 = sub_144db9180(((struct s_140008d40_0 *)(&local_d8[72])), 68, v16);
            v18 = *(uint32_u *)local_fc;
            local_108 = v17;
            v19 = sub_144db9180(((struct s_140008d40_0 *)(v14)), v18, v17);
            v20 = *(uint64_u *)&local_fc[12];
            local_108 = v19;
        } else {
            v19 = local_108;
            v20 = *(uint64_u *)&local_fc[12];
        }
    } else {
        v21 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
        sub_141fb2010(a1, *(uint32_u *)local_fc + v21);
        v14 = NULL;
        v19 = local_108;
        v20 = *(uint64_u *)&local_fc[12];
    }
    if (__builtin_expect(!!(v19 != 0), 1)) {
        v22 = *(uint32_u *)&g_1475d58f8;
        if (__builtin_expect(!!(v22 != 0), 1)) {
            v23 = v22 - 1;
            *(ptr_u *)&local_fc[20] = v14;
            v24 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v25 = *(uint64_u *)&g_1475d5900;
            v26 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
            v27 = ((uint32_t)(v26 >> 33) ^ (uint32_t)v26) & v23;
            v28 = (void *)(v25 + (v27 << 4));
            v29 = *(uint64_u *)v28;
            v30 = v29 != 0;
            if (__builtin_expect(!!(v29 != 0 && v29 != v19), 0)) {
                v31 = (void *)(v25 + 16);
                do {
                    v27 = (uint32_t)(((v27 << 4) + (uint64_t)v31 - v25) >> 4) & v23;
                    v32 = v27 << 4;
                    v28 = (void *)(v25 + v32);
                    v33 = *(uint64_u *)v28;
                    v30 = v33 != 0;
                } while (v33 != 0 && v33 != v19);
            }
            v14 = ((struct s_14247d710_32 *)(*(ptr_u *)&local_fc[20]));
            if (v30 != 0) {
                v34 = ((uint64_t)v28 - v25) >> 4;
                for (;;) {
                    v35 = v22 == v34;
                    if (v35) break;
                    v36 = (void *)(v25 + ((uint64_t)v34 << 4));
                    if (*(uint64_u *)v36 == 0) goto continue_14247f4c7;
                    if (v35) break;
                    if ((uint8_t)a4 != 0) goto L_b34;
                    v37 = ((char *)(v36)) + 8;
                    v38 = *(uint32_u *)v37;
                    v39 = *(ptr_u *)&g_14ab83ec0;
                    v40 = (v38 == 0 ? (uint64_t)v38 : (uint64_t)v39 + v38) + 36;
                    *(uint32_u *)v40 = *(uint32_u *)v40 + 1;
                    v41 = insert128(u128(0x100000001, 0x100000001), (uint32_t)v20, 32, 32);
                    *(uint64_u *)&g_1475b3148 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b3148, v41);
                    v8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c0, v41);
                    *(uint64_u *)&g_1475b31c0 = v8;
                    if (a2 != 0) {
                        v42 = (struct s_14247ef00_33 *)(uint64_t)v38;
                        v43 = v38;
                    } else {
                        sub_1402a2000(((void *)(*(uint64_u *)&local_fc[20])));
                        sub_1402a2000(((void *)(*(uint64_u *)&local_fc[4])));
                        v42 = (struct s_14247ef00_33 *)(uint64_t)*(uint32_u *)v37;
                        v39 = *(ptr_u *)&g_14ab83ec0;
                        v43 = (uint32_t)(uint64_t)v42;
                    }
                    return __regs(  v43 != 0 ? (uint64_t)v42 + (uint64_t)v39 : 0,   v8);
                continue_14247f4c7:
                    v34 = v34 + 1;
                }
            }
        }
    }
    if ((uint8_t)a4 == 0) {
        v44 = insert128(u128(0x100000001, 0x100000001), (uint32_t)v20, 32, 32);
        *(uint64_u *)&g_1475b3150 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b3150, v44);
        *(uint64_u *)&g_1475b31c8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c8, v44);
    }
L_b34:
    sub_140762ff0(&local_e0);
    v45 = (struct class_1461ecde0 *)local_e0;
    v45->f0x8_64 = *(uint64_u *)&local_fc[4];
    v45->f0x18_64 = local_108;
    v45->f0x20_32 = v20;
    v45->f0x24_64 = 1;
    v45->f0xd8_64 = 0;
    v45->f0x10_64 = 0;
    v45->f0x2c_32 = 0;
    if (v5) {
        v46 = a1->f0x8_64;
        v47 = a1->f0x0_64;
    } else {
        v4 = 0;
        v46 = 0xffffffffffffffff;
        v47 = 0;
    }
    v45->f0x40_64 = v4;
    v45->f0x30_64 = v46;
    v45->f0x38_64 = v47;
    v45->f0xe0_8 = v5;
    v45->f0xe1_8 = v5;
    memcpy(((char *)((void *)v45)) + 72, local_d8, 144);
    v45->f0xd8_64 = (uint64_t)v14;
    if (!v13) {
        v45->vt->vf0_deleting_dtor(v45, 1,   &v8);
        return __regs(  0,   v8);
    }
    ((void (*)(FD_ANYARGS))sub_1402a34c0)(v14,   &v8);
    for (;;) {
        v48 = *(uint32_u *)&g_1475d58f8;
        if (v48 == 0) goto continue_b48;
        v49 = local_108;
        v50 = v48 - 1;
        v51 = ((v49 >> 33) ^ v49) * 0xff51afd7ed558ccd;
        v53 = ((v51 >> 33) ^ v51) * 0xc4ceb9fe1a85ec53;
        v52 = *(uint64_u *)&g_1475d5900;
        v54 = ((uint32_t)(v53 >> 33) ^ (uint32_t)v53) & v50;
        v55 = (void *)(v52 + (v54 << 4));
        v56 = *(uint64_u *)v55;
        if (__builtin_expect(!!(v56 != v49), 0)) {
            while (v56 != 0) {
                v54 = (uint32_t)(((uint64_t)v55 - v52 + 16) >> 4) & v50;
                v55 = (void *)(v52 + (v54 << 4));
                v56 = *(uint64_u *)v55;
                if (v56 == v49) goto L_b75;
            }
            v57 = *(uint32_u *)&g_1475d58fc;
            if (v57 == v48 * 75 / 100) goto continue_b48;
            *(uint64_u *)v55 = v49;
            *(uint32_u *)&g_1475d58fc = v57 + 1;
            v58 = ((uint64_t)v55 - v52) >> 4;
            for (;;) {
                if (v48 == v58) {
                    v59 = v48;
                    goto break_b54;
                }
                v59 = v58;
                if (*(uint64_u *)(v52 + (v59 << 4)) != 0) goto break_b54;
                v58 = v58 + 1;
            }
        }
        for (;;) {
        L_b75:
            if (v48 == (uint32_t)v54) break;
            v59 = (uint32_t)v54;
            if (*(uint64_u *)(v52 + (v59 << 4)) != 0) goto break_b54;
            v54 = (uint32_t)v54 + 1;
        }
        v59 = v48;
        break;
    continue_b48:
        ((void (*)(FD_ANYARGS))sub_141f77650)(v48 << 1,   &v8);
    }
break_b54:
    *(uint32_u *)(v52 + ((uint64_t)(uint32_t)v59 << 4) + 8) = (uint32_t)(uint64_t)v45 - *(uint32_u *)&g_14ab83ec0;
    v60 = (struct s_14247ef00_32 *)v45->f0xd8_64;
    if (v60 == NULL) {
        return __regs(  (uint64_t)v45,   v8);
    }
    v61 = v60->f0x6_16;
    *(uint32_u *)&g_1475b315c = *(uint32_u *)&g_1475b315c + v61;
    *(uint32_u *)&g_1475b31d4 = *(uint32_u *)&g_1475b31d4 + v61;
    v62 = v60->f0x0_16;
    if (v62 == 0) {
        return __regs(  (uint64_t)v45,   v8);
    }
    v63 = (uint64_t)((uint32_t)v62 << 3) * 3;
    v64 = 0;
    for (;;) {
        v65 = ((char *)((void *)v60)) + v64;
        v66 = (*(uint32_u *)(((char *)(v65)) + 8) >> 4) & 3;
        v67 = *(uint8_t *)(((char *)(v65)) + 13);
        v68 = *(int32_u *)(g_14674e5b8 + (v66 << 2)) + (uint64_t)g_14674e5b8;
        switch (v66) {
        case 0:
            v69 = 1;
            break;
        case 1:
            v69 = 16;
            break;
        case 2:
            goto continue_14247f486;
        case 3:
            v69 = 4096;
            break;
        default:
            __indirect_jump(__undef64(),   v60,   v63,   v64,   (uint32_t)a4,   v14,   a2,   v20,   516,   g_14674e5b8,   v67,   v68,   v9,   v45,   v4,   a1);
        }
        v45->f0x28_32 = v45->f0x28_32 | shl32(v69, (uint8_t)((uint32_t)v67 >> 6));
    continue_14247f486:
        v64 = v64 + 24;
        if (v63 == v64) {
            return __regs(  (uint64_t)v45,   v8);
        }
    }
}

__regs_t sub_14247f590(struct s_14247f590_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint8_t v1, v30, v67;
    uint32_t v2, v22, v23, v34, v38, v43, v48, v50, v57, v58, v61, v69;
    uint64_t v3, v4, v7, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v29, v32,
        v33, v40, v46, v47, v49, v51, v52, v53, v54, v56, v59, v63, v64, v66, v68;
    bool v5, v12, v13, v35;
    struct s_144db9200_0 *v6;
    uint128_t v8, v41, v44;
    struct s_14247f590_32 *v14, *v60;
    void *v28, *v31, *v36, *v37, *v39, *v55, *v65;
    struct s_14247f590_33 *v42;
    struct class_1461ecde0 *v45;
    uint16_t v62;
    uint64_t local_108;
    uint8_t local_fc[28];
    uint64_t local_e0;
    uint8_t local_d8[144];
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
    v1 = a5;
    v2 = (rdi & 0xffffffffffffff00) | v1;
    v3 = a3;
    v4 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
    *(uint64_u *)&local_fc[12] = v3;
    v5 = a2 == 0;
    if (v5) {
        if ((uint8_t)a4 == 0) {
            v6 = (struct s_144db9200_0 *)sub_14247fc20(a3 + 1);
            v7 = ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1, v6, v3,   &v8);
            if (__builtin_expect(!!((uint32_t)v7 != a3), 1)) {
                sub_1402a2000(v6);
                return __regs(  0,   v8);
            }
            v9 = v2;
            local_108 = 0;
            if (v1 == 0) {
                v3 = *(uint32_u *)&local_fc[12];
                goto L_b15;
            }
            *(ptr_u *)&local_fc[4] = v6;
        } else {
            v10 = v3 + v4;
            v11 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141fb2010)(a1, v10,   &v8)));
            if (v11 != v10) {
                v6 = NULL;
                sub_1402a2000(v6);
                return __regs(  0,   v8);
            }
            v9 = v2;
            local_108 = 0;
            *(uint64_u *)&local_fc[4] = 0;
            if (v1 == 0) goto L_b16;
        }
    } else {
        v6 = (struct s_144db9200_0 *)(a2 + v4);
        v12 = (uint8_t)a4 == 0;
        *(uint64_u *)&local_fc[4] = v12 ? (uint64_t)v6 : 0;
        sub_141fb2010(a1, v4 + v3);
        v9 = v2;
        local_108 = 0;
        if (v1 == 0) {
            if (v12) goto L_b15;
            *(uint64_u *)&local_fc[4] = 0;
            goto L_b16;
        }
    }
    sub_1451d2260(a1, &local_108, 8);
    goto L_b16;
L_b15:
    local_108 = sub_145232960(v6, v3);
    *(ptr_u *)&local_fc[4] = v6;
L_b16:
    *(v256_u *)&local_d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint32_u *)local_fc = 0;
    sub_1451d2260(a1, local_d8, 144);
    sub_1451d2260(a1, local_fc, 4);
    v13 = (uint8_t)a4 == 0;
    if (v13) {
        if (v5) {
            v14 = (struct s_14247f590_32 *)sub_14247fc20(*(uint32_u *)local_fc);
            sub_1451d2260(a1, v14, *(uint32_u *)local_fc);
        } else {
            v15 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
            v14 = (struct s_14247f590_32 *)(a2 + v15);
            sub_141fb2010(a1, *(uint32_u *)local_fc + v15);
        }
        if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
            v16 = sub_144db9180(((struct s_140008d40_0 *)(local_d8)), 68, local_108);
            local_108 = v16;
            v17 = sub_144db9180(((struct s_140008d40_0 *)(&local_d8[72])), 68, v16);
            v18 = *(uint32_u *)local_fc;
            local_108 = v17;
            v19 = sub_144db9180(((struct s_140008d40_0 *)(v14)), v18, v17);
            v20 = *(uint64_u *)&local_fc[12];
            local_108 = v19;
        } else {
            v19 = local_108;
            v20 = *(uint64_u *)&local_fc[12];
        }
    } else {
        v21 = ((uint64_t)(sub_1428ca230(((void *)(a1->f0x18_64)), a1->f0x20_32)));
        sub_141fb2010(a1, *(uint32_u *)local_fc + v21);
        v14 = NULL;
        v19 = local_108;
        v20 = *(uint64_u *)&local_fc[12];
    }
    if (__builtin_expect(!!(v19 != 0), 1)) {
        v22 = *(uint32_u *)&g_1475d58e8;
        if (__builtin_expect(!!(v22 != 0), 1)) {
            v23 = v22 - 1;
            *(ptr_u *)&local_fc[20] = v14;
            v24 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v25 = *(uint64_u *)&g_1475d58f0;
            v26 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
            v27 = ((uint32_t)(v26 >> 33) ^ (uint32_t)v26) & v23;
            v28 = (void *)(v25 + (v27 << 4));
            v29 = *(uint64_u *)v28;
            v30 = v29 != 0;
            if (__builtin_expect(!!(v29 != 0 && v29 != v19), 0)) {
                v31 = (void *)(v25 + 16);
                do {
                    v27 = (uint32_t)(((v27 << 4) + (uint64_t)v31 - v25) >> 4) & v23;
                    v32 = v27 << 4;
                    v28 = (void *)(v25 + v32);
                    v33 = *(uint64_u *)v28;
                    v30 = v33 != 0;
                } while (v33 != 0 && v33 != v19);
            }
            v14 = ((struct s_14247d710_32 *)(*(ptr_u *)&local_fc[20]));
            if (v30 != 0) {
                v34 = ((uint64_t)v28 - v25) >> 4;
                for (;;) {
                    v35 = v22 == v34;
                    if (v35) break;
                    v36 = (void *)(v25 + ((uint64_t)v34 << 4));
                    if (*(uint64_u *)v36 == 0) goto continue_14247fb57;
                    if (v35) break;
                    if ((uint8_t)a4 != 0) goto L_b34;
                    v37 = ((char *)(v36)) + 8;
                    v38 = *(uint32_u *)v37;
                    v39 = *(ptr_u *)&g_14ab83ec0;
                    v40 = (v38 == 0 ? (uint64_t)v38 : (uint64_t)v39 + v38) + 36;
                    *(uint32_u *)v40 = *(uint32_u *)v40 + 1;
                    v41 = insert128(u128(0x100000001, 0x100000001), (uint32_t)v20, 32, 32);
                    *(uint64_u *)&g_1475b3130 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b3130, v41);
                    v8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c0, v41);
                    *(uint64_u *)&g_1475b31c0 = v8;
                    if (a2 != 0) {
                        v42 = (struct s_14247f590_33 *)(uint64_t)v38;
                        v43 = v38;
                    } else {
                        sub_1402a2000(((void *)(*(uint64_u *)&local_fc[20])));
                        sub_1402a2000(((void *)(*(uint64_u *)&local_fc[4])));
                        v42 = (struct s_14247f590_33 *)(uint64_t)*(uint32_u *)v37;
                        v39 = *(ptr_u *)&g_14ab83ec0;
                        v43 = (uint32_t)(uint64_t)v42;
                    }
                    return __regs(  v43 != 0 ? (uint64_t)v42 + (uint64_t)v39 : 0,   v8);
                continue_14247fb57:
                    v34 = v34 + 1;
                }
            }
        }
    }
    if ((uint8_t)a4 == 0) {
        v44 = insert128(u128(0x100000001, 0x100000001), (uint32_t)v20, 32, 32);
        *(uint64_u *)&g_1475b3138 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b3138, v44);
        *(uint64_u *)&g_1475b31c8 = v_add32x4((uint128_t)*(uint64_u *)&g_1475b31c8, v44);
    }
L_b34:
    sub_140762ff0(&local_e0);
    v45 = (struct class_1461ecde0 *)local_e0;
    v45->f0x8_64 = *(uint64_u *)&local_fc[4];
    v45->f0x18_64 = local_108;
    v45->f0x20_32 = v20;
    v45->f0x24_64 = 1;
    v45->f0xd8_64 = 0;
    v45->f0x10_64 = 0;
    v45->f0x2c_32 = 0;
    if (v5) {
        v46 = a1->f0x8_64;
        v47 = a1->f0x0_64;
    } else {
        v4 = 0;
        v46 = 0xffffffffffffffff;
        v47 = 0;
    }
    v45->f0x40_64 = v4;
    v45->f0x30_64 = v46;
    v45->f0x38_64 = v47;
    v45->f0xe0_8 = v5;
    v45->f0xe1_8 = v5;
    memcpy(((char *)((void *)v45)) + 72, local_d8, 144);
    v45->f0xd8_64 = (uint64_t)v14;
    if (!v13) {
        v45->vt->vf0_deleting_dtor(v45, 1,   &v8);
        return __regs(  0,   v8);
    }
    ((void (*)(FD_ANYARGS))sub_1402a34c0)(v14,   &v8);
    for (;;) {
        v48 = *(uint32_u *)&g_1475d58e8;
        if (v48 == 0) goto continue_b48;
        v49 = local_108;
        v50 = v48 - 1;
        v51 = ((v49 >> 33) ^ v49) * 0xff51afd7ed558ccd;
        v53 = ((v51 >> 33) ^ v51) * 0xc4ceb9fe1a85ec53;
        v52 = *(uint64_u *)&g_1475d58f0;
        v54 = ((uint32_t)(v53 >> 33) ^ (uint32_t)v53) & v50;
        v55 = (void *)(v52 + (v54 << 4));
        v56 = *(uint64_u *)v55;
        if (__builtin_expect(!!(v56 != v49), 0)) {
            while (v56 != 0) {
                v54 = (uint32_t)(((uint64_t)v55 - v52 + 16) >> 4) & v50;
                v55 = (void *)(v52 + (v54 << 4));
                v56 = *(uint64_u *)v55;
                if (v56 == v49) goto L_b75;
            }
            v57 = *(uint32_u *)&g_1475d58ec;
            if (v57 == v48 * 75 / 100) goto continue_b48;
            *(uint64_u *)v55 = v49;
            *(uint32_u *)&g_1475d58ec = v57 + 1;
            v58 = ((uint64_t)v55 - v52) >> 4;
            for (;;) {
                if (v48 == v58) {
                    v59 = v48;
                    goto break_b54;
                }
                v59 = v58;
                if (*(uint64_u *)(v52 + (v59 << 4)) != 0) goto break_b54;
                v58 = v58 + 1;
            }
        }
        for (;;) {
        L_b75:
            if (v48 == (uint32_t)v54) break;
            v59 = (uint32_t)v54;
            if (*(uint64_u *)(v52 + (v59 << 4)) != 0) goto break_b54;
            v54 = (uint32_t)v54 + 1;
        }
        v59 = v48;
        break;
    continue_b48:
        ((void (*)(FD_ANYARGS))sub_141f77410)(v48 << 1,   &v8);
    }
break_b54:
    *(uint32_u *)(v52 + ((uint64_t)(uint32_t)v59 << 4) + 8) = (uint32_t)(uint64_t)v45 - *(uint32_u *)&g_14ab83ec0;
    v60 = (struct s_14247f590_32 *)v45->f0xd8_64;
    if (v60 == NULL) {
        return __regs(  (uint64_t)v45,   v8);
    }
    v61 = v60->f0x6_16;
    *(uint32_u *)&g_1475b3144 = *(uint32_u *)&g_1475b3144 + v61;
    *(uint32_u *)&g_1475b31d4 = *(uint32_u *)&g_1475b31d4 + v61;
    v62 = v60->f0x0_16;
    if (v62 == 0) {
        return __regs(  (uint64_t)v45,   v8);
    }
    v63 = (uint64_t)((uint32_t)v62 << 3) * 3;
    v64 = 0;
    for (;;) {
        v65 = ((char *)((void *)v60)) + v64;
        v66 = (*(uint32_u *)(((char *)(v65)) + 8) >> 4) & 3;
        v67 = *(uint8_t *)(((char *)(v65)) + 13);
        v68 = *(int32_u *)(g_14674e5c8 + (v66 << 2)) + (uint64_t)g_14674e5c8;
        switch (v66) {
        case 0:
            v69 = 1;
            break;
        case 1:
            v69 = 16;
            break;
        case 2:
            goto continue_14247fb16;
        case 3:
            v69 = 4096;
            break;
        default:
            __indirect_jump(__undef64(),   v60,   v63,   v64,   (uint32_t)a4,   v14,   a2,   v20,   516,   g_14674e5c8,   v67,   v68,   v9,   v45,   v4,   a1);
        }
        v45->f0x28_32 = v45->f0x28_32 | shl32(v69, (uint8_t)((uint32_t)v67 >> 6));
    continue_14247fb16:
        v64 = v64 + 24;
        if (v63 == v64) {
            return __regs(  (uint64_t)v45,   v8);
        }
    }
}

uint64_t sub_14247fc20(uint64_t a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_1475ddbe0, 1);
    return ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(&g_1475ddba0)), a1, 16)));
}

uint64_t sub_14247fc40(void *a1)
{
    uint64_t v1, v3, v7;
    void *v2, *v4, *v5, *v6, *v8, *v9;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[44];

    *(uint32_u *)local_40 = 2;
    *(uint32_u *)&local_40[8] = 0;
    *(uint64_u *)&local_40[16] = 0;
    *(uint32_u *)&local_40[24] = 0;
    *(uint64_u *)&local_40[32] = 0;
    local_48 = 0;
    *(uint32_u *)&local_40[40] = 128;
    local_58 = 0;
    local_50 = 0;
    v1 = D3D12SerializeVersionedRootSignature(local_40, &local_58, &local_50);
    sub_144e9b660((uint32_t)v1);
    if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
        v2 = (void *)local_50;
        VCALL(v2, 2)(v2);
        v3 = 0;
    } else {
        v4 = (void *)local_58;
        VCALL(v4, 4)(v4);
        v5 = (void *)local_58;
        v6 = (void *)VCALL(v5, 3)(v5);
        v7 = sub_140fa09f0(*(uint32_u *)a1, v6, &local_48);
        sub_144e9b660((uint32_t)v7);
        v8 = (void *)local_50;
        if (v8 != NULL) {
            VCALL(v8, 2)(v8);
        }
        v9 = (void *)local_58;
        if (v9 != NULL) {
            VCALL(v9, 2)(v9);
        }
        v3 = local_48;
    }
    return v3;
}

int8_t sub_14247fd00(struct s_14247fd00_0 *a1)
{
    sub_14247fd30(((struct s_1402a1fb0_0 *)(a1->f0x20_64)));
    sub_140699390(a1);
    return 1;
}

int32_t sub_14247fd30(struct s_14247fd30_0 *a1)
{
    void *v1, *v3, *v16;
    struct s_14247fd30_33 *v2, *v8, *v10, *v11, *v12, *v20, *v22, *v23;
    uint64_t v4, v5, v7, v9, v13, v15, v17, v19, v21;
    uint16_t v6, v18;
    struct s_142480050_0 *v14;
    uint8_t local_32070[8];
    uint8_t local_32068[56];
    uint8_t local_32028[204800];

    __chkstk();
    *(v256_u *)&local_32068[24] = v256(0, 0, 0, 0);
    *(v256_u *)local_32068 = v256(0, 0, 0, 0);
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_14247fd30_33 *)(*(ptr_u *)v1));
    v2->f0x770_32 = 0x32000;
    v2->f0x778_64 = (uint64_t)local_32028;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 1920;
    *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
    sub_14086f8e0(((struct s_14086f8e0_0 *)(&local_32068[8])), a1, local_32070, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v6 = *(uint16_u *)v5;
    *(uint16_u *)v5 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        v2->f0x770_32 = 0;
        v2->f0x778_64 = 0;
        v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
        if (v7 == 0) {
            v8 = v2;
        } else {
            for (;;) {
                v8 = ((struct s_14247fd30_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928)));
                if (v8 == NULL) {
                    v9 = ((uint64_t)(sub_144fc99c0(0, 0)));
                    v10 = NULL;
                } else {
                    v11 = ((struct s_14247fd30_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v11->f0x788_64 = v8->f0x0_64;
                    v12 = (struct s_14247fd30_33 *)v11->f0x788_64;
                    v8->f0x0_64 = 0;
                    *(uint64_u *)(v12 == NULL ? (uint64_t)v11 + 1936 : (uint64_t)v12 + 8) = 0;
                    v11->f0x798_64 = v7 - 1;
                    v9 = ((uint64_t)(sub_144fc99c0(0, 0)));
                    v10 = v8;
                }
                sub_140093420(((void *)(v9)), ((uint64_t)(v10)));
                v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
                if (v7 == 0) break;
            }
        }
    } else {
        v8 = v2;
    }
    v13 = a1->f0x118_64;
    v14 = ((struct s_142480050_0 *)(*(ptr_u *)&g_1475ddb90));
    *(uint64_u *)local_32068 = v13;
    *(uint32_u *)&local_32068[24] = 1;
    if (v14 != NULL) {
        v15 = sub_142480050(v14, a1->f0x18_64, v13);
        v8 = (struct s_14247fd30_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
        a1->f0x120_64 = v15;
        if (v15 != 0) goto L_b9;
    }
    v16 = *(ptr_u *)&g_148759d00;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v16, 62))(v16, local_32068, 0, 0, &g_1461e06b8, ((char *)((void *)a1)) + 288)   > -1) {
        v8 = (struct s_14247fd30_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
    } else {
        sub_140108660(((void *)(a1->f0x118_64)));
        v8 = NULL;
    }
L_b9:
    sub_1402a1fb0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v18 = *(uint16_u *)v17;
    *(uint16_u *)v17 = v18 - 1;
    if (__builtin_expect(!!(v18 != 1), 1)) {
        return (uint64_t)v8;
    }
    v2->f0x770_32 = 0;
    v2->f0x778_64 = 0;
    v19 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
    if (v19 == 0) {
        return (uint64_t)v8;
    }
    for (;;) {
        v20 = ((struct s_14247fd30_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928)));
        if (v20 == NULL) {
            v21 = ((uint64_t)(sub_144fc99c0(0, 0)));
            v20 = NULL;
        } else {
            v22 = ((struct s_14247fd30_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v20->f0x0_64 = 0;
            v22->f0x788_64 = v20->f0x0_64;
            v23 = (struct s_14247fd30_33 *)v22->f0x788_64;
            *(uint64_u *)(v23 == NULL ? (uint64_t)v22 + 1936 : (uint64_t)v23 + 8) = 0;
            v22->f0x798_64 = v19 - 1;
            v21 = ((uint64_t)(sub_144fc99c0(0, 0)));
        }
        sub_140093420(((void *)(v21)), ((uint64_t)(v20)));
        v19 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
        if (v19 == 0) break;
    }
    return (uint64_t)v8;
}

uint64_t sub_142480050(struct s_142480050_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v8;
    void *v2, *v6, *v7;
    struct s_142480050_32 *v4;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = a2;
    v1 = sub_144efd510(&local_18);
    v2 = (void *)a1->f0x128_64;
    v3 = a1->f0x138_64 + ((v1 & a1->f0x150_64) << 4);
    v4 = ((struct s_142480050_32 *)(*(ptr_u *)(v3 + 8)));
    if (v4 == v2) {
        return 0;
    }
    v5 = local_18;
    v6 = *(ptr_u *)v3;
    while (v5 != v4->f0x10_64) {
        if (v4 == v6) {
            return 0;
        }
        v4 = (struct s_142480050_32 *)v4->f0x8_64;
    }
    if (v4 != v2) {
        v4->f0x18_64 = a3;
        v7 = *(ptr_u *)&g_148759d00;
        v8 = VCALL(v7, 67)(v7, ((char *)((void *)v4)) + 24, &g_1461e06b8, &local_20);
        sub_144e9b660((uint32_t)v8);
        if ((int32_t)v8 >= 0) {
            return local_20;
        }
    }
    return 0;
}

int32_t class_1461ece00::vf3(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_142480100_32 *v1;
    uint64_t v2;

    v1 = (struct s_142480100_32 *)sub_140f9fbd0();
    if (v1 == NULL) {
        return sub_1424801b0(((uint64_t)(this)), a2, a3, a4);
    }
    v1->f0x0_64 = (uint64_t)sub_142480180;
    v1->f0x8_32 = 0;
    v1->f0xc_16 = 1280;
    v1->f0x20_64 = (uint64_t)this;
    v1->f0x28_64 = a2;
    v1->f0x30_64 = a3;
    v1->f0x38_64 = a4;
    ((void (*)(FD_ANYARGS))sub_140f9fbc0)(v1,   &v2);
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_142480180(struct s_142480180_0 *a1)
{
    sub_1424801b0(a1->f0x20_64, a1->f0x28_64, a1->f0x30_64, a1->f0x38_64);
    sub_140699390(a1);
    return 1;
}

int32_t sub_1424801b0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v19, v21, v24, v25, v27, v28, v29, v30, v35, v36, v37,
        v38, v39, v40, v42, v44, v45, v46, v47, v49, v50, v51, v52, v54, v55, v57, v58, v60, v61, v63,
        v65, v69, v71, v73, v74, v76, v78, v80, v81, v82, v83, v84, v86, v87, v88, v90, v91, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v108, v112, v113, v115, v120, v121, v122, v125,
        v128, v130, v132, v133, v134, v135, v136, v138, v139, v140, v141, v142, v143, v144, v146, v149,
        v151, v154, v157, v158, v159, v161, v164, v167, v169, v172, v176, v177, v180, v181, v184, v186,
        v188, v189, v192, v193;
    void *v3, *v8, *v41, *v43, *v48, *v53, *v56, *v59, *v62, *v64, *v66, *v67, *v68, *v70, *v72, *v75,
        *v79, *v85, *v89, *v104, *v105, *v106, *v107, *v109, *v111, *v117, *v119, *v123, *v131, *v145,
        *v148, *v150, *v153, *v160, *v163, *v166, *v168, *v171, *v173, *v175, *v178, *v179, *v182, *v183,
        *v185, *v187, *v190, *v191;
    struct s_1424801b0_33 *v12;
    uint32_t v13, v14, v15, v16, v17, v18, v20, v23, v32, v33, v34, v77, v92, v118, v124, v127, v137,
        v147, v155, v156, v162, v174;
    struct s_1424801b0_34 *v22;
    struct s_1424801b0_35 *v26;
    struct s_1424801b0_36 *v31;
    struct s_1424801b0_38 *v110, *v116, *v170;
    uint16_t v114, v165;
    struct s_1424801b0_41 *v126;
    struct s_1424801b0_42 *v129;
    struct s_1424801b0_43 *v152;
    uint8_t local_32238[204808];
    uint8_t local_230[16];
    uint8_t local_220[8];
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[32];
    uint8_t local_1dc[20];
    uint8_t local_1c8[8];
    uint8_t local_1b8[16];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[48];
    uint8_t local_118[32];
    uint8_t local_f8[96];
    uint8_t local_98[64];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    *(uint64_u *)local_1c8 = 0;
    *(uint64_u *)&local_1b8[8] = 15;
    *(uint64_u *)&local_98[48] = a3;
    *(uint8_t *)local_1c8 = 0;
    v1 = strlen(((void *)(a2)));
    if (v1 < 16) {
        *(uint64_u *)local_1b8 = v1;
        memcpy(local_1c8, ((void *)(a2)), v1);
        *(uint8_t *)(local_1b8 + v1 - 16) = 0;
    } else {
        if ((int64_t)v1 < 0) {
            sub_14220b8a0();
            v2 = ((uint64_t)(sub_144fc99c0(0, 0)));
            v3 = NULL;
            goto L_b254;
        }
        v4 = v1 | 0xf;
        v5 = v4 > 22 ? v4 : 22;
        r14 = sub_144f97130(v5 + 1);
        *(uint64_u *)local_1b8 = v1;
        *(uint64_u *)&local_1b8[8] = v5;
        memcpy(((void *)(r14)), ((void *)(a2)), v1);
        *(uint8_t *)(r14 + v1) = 0;
        *(uint64_u *)local_1c8 = r14;
        r12 = a1;
    }
    *(uint64_u *)local_1a8 = 0;
    *(uint64_u *)&local_1a8[24] = 15;
    *(uint8_t *)local_1a8 = 0;
    a2 = strlen(((void *)(a4)));
    if (a2 < 16) {
        *(uint64_u *)&local_1a8[16] = a2;
        memcpy(local_1a8, ((void *)(a4)), a2);
        *(uint8_t *)(local_1b8 + a2 + 16) = 0;
    } else {
        if ((int64_t)a2 < 0) {
            sub_14220b8a0();
            v2 = ((uint64_t)(sub_144fc99c0(0, 0)));
            v3 = NULL;
            goto L_b254;
        }
        v6 = a2 | 0xf;
        v7 = v6 > 22 ? v6 : 22;
        v8 = (void *)sub_144f97130(v7 + 1);
        *(uint64_u *)&local_1a8[16] = a2;
        *(uint64_u *)&local_1a8[24] = v7;
        memcpy(v8, ((void *)(a4)), a2);
        *(uint8_t *)(((char *)(v8)) + a2) = 0;
        *(ptr_u *)local_1a8 = v8;
    }
    if (*(uint64_u *)&local_1b8[8] < 16) {
        v9 = (uint64_t)local_1c8;
    } else {
        v9 = *(uint64_u *)local_1c8;
    }
    sub_14555e3d0(((struct s_14555e3d0_0 *)(local_188)), ((void *)(v9)), ((void *)(*(uint64_u *)local_1b8 + v9)));
    if (*(uint64_u *)&local_1a8[24] < 16) {
        v10 = (uint64_t)local_1a8;
    } else {
        v10 = *(uint64_u *)local_1a8;
    }
    v11 = *(uint64_u *)&local_1a8[16] + v10;
    *(ptr_u *)&local_98[40] = local_168;
    sub_14555e3d0(((struct s_14555e3d0_0 *)(local_168)), ((void *)(v10)), ((void *)(v11)));
    r12 = sub_144d9c140(8, 1024);
    v12 = ((struct s_140001550_33 *)(*(ptr_u *)&local_98[48]));
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    v13 = v12->f0x4_32;
    v14 = v13 * 3;
    v15 = v14 + 1;
    if (__builtin_expect(!!(v14 != -1), 1)) {
        a4 = sub_144d9c140(8, (uint64_t)v15 << 5);
        v16 = v12->f0x4_32;
        v17 = v16 * 3;
        v18 = v17 + 1;
        if (__builtin_expect(!!(v17 != -1), 1)) {
            *(uint64_u *)&local_f8[56] = sub_144d9c140(8, ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4));
            v19 = v12->f0x4_32;
        } else {
            v19 = v16;
            *(uint64_u *)&local_f8[56] = 0;
        }
    } else {
        v19 = v13;
        a4 = 0;
        *(uint64_u *)&local_f8[56] = 0;
    }
    v20 = (uint32_t)v19 << 1;
    if (v20 == 0) {
        *(uint64_u *)&local_f8[48] = 0;
    } else {
        v21 = sub_144d9c140(8, (uint64_t)v20 << 3);
        v22 = ((struct s_140001550_33 *)(*(ptr_u *)&local_98[48]));
        *(uint64_u *)&local_f8[48] = v21;
        v19 = v22->f0x4_32;
    }
    v23 = v19 * 3;
    v24 = v23 + 1;
    if (__builtin_expect(!!(v23 != -1), 1)) {
        v25 = sub_144d9c140(8, v24 << 3);
        v26 = ((struct s_140001550_33 *)(*(ptr_u *)&local_98[48]));
        *(uint64_u *)&local_f8[80] = v25;
        v19 = v26->f0x4_32;
    } else {
        *(uint64_u *)&local_f8[80] = 0;
    }
    if ((uint32_t)v19 == 0) {
        *(uint64_u *)&local_f8[40] = 0;
        v27 = 0;
        r13 = 0;
        v28 = 0;
    } else {
        v29 = (uint32_t)v19;
        v30 = sub_144d9c140(8, (v29 << 3) + (v29 << 5));
        v31 = ((struct s_140001550_33 *)(*(ptr_u *)&local_98[48]));
        *(uint64_u *)&local_f8[40] = v30;
        v32 = v31->f0x4_32;
        if (v32 == 0) {
            v27 = 0;
            r13 = 0;
            v28 = 0;
        } else {
            r13 = sub_144d9c140(8, (uint64_t)v32 << 5);
            v33 = v31->f0x4_32;
            if (v33 == 0) {
                v27 = 0;
                v28 = 0;
            } else {
                v27 = sub_144d9c140(8, (uint64_t)v33 << 5);
                v34 = v31->f0x4_32;
                if (v34 == 0) {
                    v28 = 0;
                } else {
                    v28 = sub_144d9c140(8, (uint64_t)v34 << 5);
                }
            }
        }
    }
    v35 = *(uint64_u *)&local_188[24];
    *(uint64_u *)&local_148[32] = v28;
    *(uint64_u *)&local_f8[72] = v27;
    *(uint64_u *)&local_148[40] = a1;
    *(uint64_u *)&local_f8[64] = a4;
    if (v35 < 8) {
        v36 = (uint64_t)local_188;
    } else {
        v36 = *(uint64_u *)local_188;
    }
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[24] = 7;
    *(uint16_u *)local_98 = 0;
    a1 = wcslen(((void *)(v36)));
    if (a1 < 8) {
        *(uint64_u *)&local_98[16] = a1;
        v37 = a1 << 1;
        memcpy(local_98, ((void *)(v36)), v37);
        *(uint16_u *)(local_1b8 + v37 + 288) = 0;
    } else {
        if (a1 > 0x7ffffffffffffffe) {
            r14 = 0x7ffffffffffffffe;
            sub_14220b8a0();
            v2 = ((uint64_t)(sub_144fc99c0(0, 0)));
            v3 = NULL;
            goto L_b254;
        }
        v38 = a1 | 7;
        v39 = v38 > 10 ? v38 : 10;
        v40 = v39 > 0x7ffffffffffffffd ? 0x7ffffffffffffffe : v39;
        v41 = (void *)sub_144f97130((v40 << 1) + 2);
        *(uint64_u *)&local_98[16] = a1;
        *(uint64_u *)&local_98[24] = v40;
        v42 = a1 << 1;
        memcpy(v41, ((void *)(v36)), v42);
        *(uint16_u *)(((char *)(v41)) + v42) = 0;
        *(ptr_u *)local_98 = v41;
    }
    v43 = *(ptr_u *)&local_f8[64];
    *(uint64_u *)&local_1dc[12] = r12;
    if (v43 == NULL) {
        if (*(uint64_u *)&local_98[24] >= 8) {
            sub_144d9c130(*(uint64_u *)local_98);
        }
    } else {
        *(v256_u *)v43 = *(v256_u *)local_98;
    }
    a2 = *(uint64_u *)&local_168[24];
    a4 = *(uint64_u *)local_168;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[24] = 7;
    *(uint16_u *)local_98 = 0;
    a1 = a2 > 7 ? a4 : (uint64_t)local_168;
    v44 = wcslen(((void *)(a1)));
    if (v44 < 8) {
        *(uint64_u *)&local_98[16] = v44;
        v45 = v44 << 1;
        memcpy(local_98, ((void *)(a1)), v45);
        *(uint16_u *)(local_1b8 + v45 + 288) = 0;
    } else {
        if (v44 > 0x7ffffffffffffffe) {
            r14 = 0x7ffffffffffffffe;
            sub_14220b8a0();
            v2 = ((uint64_t)(sub_144fc99c0(0, 0)));
            v3 = NULL;
            goto L_b254;
        }
        v46 = v44 | 7;
        v47 = v46 > 10 ? v46 : 10;
        r12 = v47 > 0x7ffffffffffffffd ? 0x7ffffffffffffffe : v47;
        v48 = (void *)sub_144f97130((r12 << 1) + 2);
        *(uint64_u *)&local_98[16] = v44;
        *(uint64_u *)&local_98[24] = r12;
        v49 = v44 << 1;
        memcpy(v48, ((void *)(a1)), v49);
        *(uint16_u *)(((char *)(v48)) + v49) = 0;
        *(ptr_u *)local_98 = v48;
    }
    a1 = *(uint64_u *)&local_f8[64];
    if (a1 == 0) {
        if (*(uint64_u *)&local_98[24] >= 8) {
            sub_144d9c130(*(uint64_u *)local_98);
            a2 = *(uint64_u *)&local_168[24];
            a4 = *(uint64_u *)local_168;
        }
    } else {
        *(v256_u *)(a1 + 32) = *(v256_u *)local_98;
    }
    *(uint64_u *)*(uint64_u *)&local_f8[48] = a2 < 8 ? (uint64_t)local_168 : a4;
    if (*(uint64_u *)&local_188[24] < 8) {
        v50 = (uint64_t)local_188;
    } else {
        v50 = *(uint64_u *)local_188;
    }
    a2 = *(uint64_u *)&local_98[48];
    *(uint64_u *)*(uint64_u *)&local_f8[80] = v50;
    if (*(uint64_u *)&local_168[24] >= 8) {
        *(uint64_u *)&local_98[40] = *(uint64_u *)local_168;
    }
    *(uint64_u *)(*(uint64_u *)&local_f8[80] + 8) = *(uint64_u *)&local_98[40];
    if (*(uint32_u *)(a2 + 4) == 0) {
        *(uint64_u *)&local_98[40] = 0;
        *(uint32_u *)&local_98[60] = 2;
        *(uint32_u *)&local_f8[92] = 2;
        *(uint64_u *)&local_f8[32] = 1;
    } else {
        *(uint32_u *)&local_f8[92] = 2;
        *(uint32_u *)&local_98[60] = 2;
        *(uint64_u *)&local_98[32] = r13;
        *(uint64_u *)&local_f8[32] = 1;
        v51 = 0;
        do {
            a4 = *(uint64_u *)(a2 + 8);
            r13 = v51 * 3;
            *(uint64_u *)&local_98[40] = v51;
            v52 = a4 + v51 * 24;
            v53 = *(ptr_u *)v52;
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)&local_98[16] = 0;
            *(uint64_u *)&local_98[24] = 15;
            *(uint8_t *)local_98 = 0;
            r14 = strlen(v53);
            if (r14 < 16) {
                *(uint64_u *)&local_98[16] = r14;
                memmove(local_98, v53, r14);
                *(uint8_t *)(local_1b8 + r14 + 288) = 0;
            } else {
                if ((int64_t)r14 < 0) {
                    sub_14220b8a0();
                    v2 = ((uint64_t)(sub_144fc99c0(0, 0)));
                    v3 = NULL;
                    goto L_b254;
                }
                v54 = r14 | 0xf;
                v55 = v54 < 23 ? 22 : v54;
                r12 = sub_144f97130(v55 + 1);
                *(uint64_u *)&local_98[16] = r14;
                *(uint64_u *)&local_98[24] = v55;
                memcpy(((void *)(r12)), v53, r14);
                a2 = *(uint64_u *)&local_98[48];
                *(uint8_t *)(r12 + r14) = 0;
                *(uint64_u *)local_98 = r12;
            }
            v56 = *(ptr_u *)(v52 + 8);
            *(uint64_u *)local_118 = 0;
            *(uint64_u *)&local_118[16] = 0;
            *(uint64_u *)&local_118[24] = 15;
            *(uint8_t *)local_118 = 0;
            r14 = strlen(v56);
            if (r14 < 16) {
                *(uint64_u *)&local_118[16] = r14;
                memmove(local_118, v56, r14);
                *(uint8_t *)(local_1b8 + r14 + 160) = 0;
            } else {
                if ((int64_t)r14 < 0) {
                    sub_14220b8a0();
                    v2 = ((uint64_t)(sub_144fc99c0(0, 0)));
                    v3 = NULL;
                    goto L_b254;
                }
                v57 = r14 | 0xf;
                v58 = v57 < 23 ? 22 : v57;
                r12 = sub_144f97130(v58 + 1);
                *(uint64_u *)&local_118[16] = r14;
                *(uint64_u *)&local_118[24] = v58;
                memcpy(((void *)(r12)), v56, r14);
                a2 = *(uint64_u *)&local_98[48];
                *(uint8_t *)(r12 + r14) = 0;
                *(uint64_u *)local_118 = r12;
            }
            v59 = *(ptr_u *)(v52 + 16);
            *(uint64_u *)local_f8 = 0;
            *(uint64_u *)&local_f8[16] = 0;
            *(uint64_u *)&local_f8[24] = 15;
            *(uint8_t *)local_f8 = 0;
            r14 = strlen(v59);
            if (r14 < 16) {
                *(uint64_u *)&local_f8[16] = r14;
                memmove(local_f8, v59, r14);
                r13 = *(uint64_u *)&local_98[32];
                *(uint8_t *)(local_1b8 + r14 + 192) = 0;
            } else {
                r13 = *(uint64_u *)&local_98[32];
                if ((int64_t)r14 < 0) {
                    sub_14220b8a0();
                    v2 = ((uint64_t)(sub_144fc99c0(0, 0)));
                    v3 = NULL;
                    goto L_b254;
                }
                v60 = r14 | 0xf;
                v61 = v60 < 23 ? 22 : v60;
                v62 = (void *)sub_144f97130(v61 + 1);
                *(uint64_u *)&local_f8[16] = r14;
                *(uint64_u *)&local_f8[24] = v61;
                memcpy(v62, v59, r14);
                *(uint8_t *)(((char *)(v62)) + r14) = 0;
                *(ptr_u *)local_f8 = v62;
            }
            v63 = *(uint64_u *)&local_98[40];
            v64 = *(ptr_u *)&local_f8[72];
            v65 = v63 << 5;
            v66 = (void *)(r13 + v65);
            if (r13 != 0) {
                *(uint64_u *)v66 = 0;
                *(uint64_u *)(((char *)(v66)) + 16) = 0;
                *(uint64_u *)(((char *)(v66)) + 24) = 7;
                *(uint16_u *)v66 = 0;
            }
            v67 = ((char *)(v64)) + v65;
            if (v64 != NULL) {
                *(uint64_u *)v67 = 0;
                *(uint64_u *)(((char *)(v67)) + 16) = 0;
                *(uint64_u *)(((char *)(v67)) + 24) = 7;
                *(uint16_u *)v67 = 0;
            }
            v68 = *(ptr_u *)&local_148[32];
            r12 = v65 + (uint64_t)v68;
            if (v68 != NULL) {
                *(uint64_u *)r12 = 0;
                *(uint64_u *)(r12 + 16) = 0;
                *(uint64_u *)(r12 + 24) = 7;
                *(uint16_u *)r12 = 0;
            }
            if (*(uint64_u *)&local_98[24] < 16) {
                v69 = (uint64_t)local_98;
            } else {
                v69 = *(uint64_u *)local_98;
            }
            sub_14555e3d0(((struct s_14555e3d0_0 *)(local_148)), ((void *)(v69)), ((void *)(*(uint64_u *)&local_98[16] + v69)));
            if ((void *)v66 == local_148) {
                if (*(uint64_u *)&local_148[24] >= 8) {
                    sub_144d9c130(*(uint64_u *)local_148);
                }
            } else {
                v70 = ((char *)(v66)) + 24;
                if (*(uint64_u *)v70 >= 8) {
                    sub_144d9c130(*(uint64_u *)v66);
                }
                *(uint64_u *)(((char *)(v66)) + 16) = 0;
                *(uint64_u *)v70 = 7;
                *(uint16_u *)v66 = 0;
                *(v256_u *)v66 = *(v256_u *)local_148;
            }
            if (*(uint64_u *)&local_118[24] < 16) {
                v71 = (uint64_t)local_118;
            } else {
                v71 = *(uint64_u *)local_118;
            }
            sub_14555e3d0(((struct s_14555e3d0_0 *)(local_148)), ((void *)(v71)), ((void *)(*(uint64_u *)&local_118[16] + v71)));
            if ((void *)v67 == local_148) {
                if (*(uint64_u *)&local_148[24] >= 8) {
                    sub_144d9c130(*(uint64_u *)local_148);
                }
            } else {
                v72 = ((char *)(v67)) + 24;
                if (*(uint64_u *)v72 >= 8) {
                    sub_144d9c130(*(uint64_u *)v67);
                }
                *(uint64_u *)(((char *)(v67)) + 16) = 0;
                *(uint64_u *)v72 = 7;
                *(uint16_u *)v67 = 0;
                *(v256_u *)v67 = *(v256_u *)local_148;
            }
            if (*(uint64_u *)&local_f8[24] < 16) {
                v73 = (uint64_t)local_f8;
            } else {
                v73 = *(uint64_u *)local_f8;
            }
            sub_14555e3d0(((struct s_14555e3d0_0 *)(local_148)), ((void *)(v73)), ((void *)(*(uint64_u *)&local_f8[16] + v73)));
            if (r12 == (uint64_t)local_148) {
                if (*(uint64_u *)&local_148[24] >= 8) {
                    sub_144d9c130(*(uint64_u *)local_148);
                }
            } else {
                v74 = r12 + 24;
                if (*(uint64_u *)v74 >= 8) {
                    sub_144d9c130(*(uint64_u *)r12);
                }
                *(uint64_u *)(r12 + 16) = 0;
                *(uint64_u *)v74 = 7;
                *(uint16_u *)r12 = 0;
                *(v256_u *)r12 = *(v256_u *)local_148;
            }
            v75 = ((char *)(v67)) + 16;
            v76 = *(uint64_u *)v75;
            if (v76 == 0) {
                r13 = *(uint64_u *)&local_98[32];
            } else {
                v77 = *(uint32_u *)&local_98[60];
                v78 = ((uint64_t)v77 << 5) + a1;
                if (v77 != 0) {
                    if (*(uint64_u *)(((char *)(v67)) + 24) < 8) {
                        v79 = v67;
                    } else {
                        v79 = *(ptr_u *)v67;
                    }
                    v80 = a1;
                    do {
                        if (*(uint64_u *)(v80 + 16) != v76) goto continue_b112;
                        if (__builtin_expect(!!(*(uint64_u *)(v80 + 24) < 8), 1)) {
                            v81 = v80;
                        } else {
                            v81 = *(uint64_u *)v80;
                        }
                        v82 = 0;
                        for (;;) {
                            v83 = v82 << 1;
                            if (*(uint16_u *)(v81 + v83) != *(uint16_u *)(((char *)(v79)) + v83)) break;
                            v82 = v82 + 1;
                            if (v76 == v82) {
                                r13 = *(uint64_u *)&local_98[32];
                                goto L_b121;
                            }
                        }
                    continue_b112:
                        v80 = v80 + 32;
                    } while (v80 != v78);
                }
                *(uint32_u *)&local_98[60] = *(uint32_u *)&local_98[60] + 1;
                if (a1 == 0) {
                    r13 = *(uint64_u *)&local_98[32];
                } else {
                    *(uint64_u *)v78 = 0;
                    v84 = v78 + 16;
                    *(uint128_u *)v84 = 0;
                    if (*(uint64_u *)(((char *)(v67)) + 24) < 8) {
                        v85 = v67;
                    } else {
                        v85 = *(ptr_u *)v67;
                    }
                    v86 = *(uint64_u *)v75;
                    if (v86 > 7) {
                        v87 = v86 | 7;
                        v88 = v87 > 0x7ffffffffffffffd ? 0x7ffffffffffffffe : v87;
                        v89 = (void *)sub_144f97130((v88 << 1) + 2);
                        *(ptr_u *)v78 = v89;
                        memcpy(v89, v85, (v86 << 1) + 2);
                    } else {
                        *(uint128_u *)v78 = *(uint128_u *)v85;
                        v88 = 7;
                    }
                    *(uint64_u *)v84 = v86;
                    *(uint64_u *)(v78 + 24) = v88;
                    a1 = *(uint64_u *)&local_f8[64];
                    v63 = *(uint64_u *)&local_98[40];
                    a2 = *(uint64_u *)&local_98[48];
                    r13 = *(uint64_u *)&local_98[32];
                }
            }
        L_b121:
            v90 = r12 + 16;
            v91 = *(uint64_u *)v90;
            if (v91 != 0) {
                v92 = *(uint32_u *)&local_98[60];
                v93 = ((uint64_t)v92 << 5) + a1;
                if (v92 != 0) {
                    if (*(uint64_u *)(r12 + 24) < 8) {
                        v94 = r12;
                    } else {
                        v94 = *(uint64_u *)r12;
                    }
                    v95 = a1;
                    do {
                        if (*(uint64_u *)(v95 + 16) != v91) goto continue_b133;
                        if (*(uint64_u *)(v95 + 24) < 8) {
                            v96 = v95;
                        } else {
                            v96 = *(uint64_u *)v95;
                        }
                        v97 = 0;
                        for (;;) {
                            v98 = v97 << 1;
                            if (*(uint16_u *)(v96 + v98) != *(uint16_u *)(v94 + v98)) break;
                            v97 = v97 + 1;
                            if (__builtin_expect(!!(v91 == v97), 0)) {
                                r13 = *(uint64_u *)&local_98[32];
                                goto L_b142;
                            }
                        }
                    continue_b133:
                        v95 = v95 + 32;
                    } while (v95 != v93);
                }
                *(uint32_u *)&local_98[60] = *(uint32_u *)&local_98[60] + 1;
                if (a1 == 0) {
                    r13 = *(uint64_u *)&local_98[32];
                } else {
                    *(uint64_u *)v93 = 0;
                    v99 = v93 + 16;
                    *(uint128_u *)v99 = 0;
                    if (*(uint64_u *)(r12 + 24) < 8) {
                        v100 = r12;
                    } else {
                        v100 = *(uint64_u *)r12;
                    }
                    v101 = *(uint64_u *)v90;
                    if (v101 > 7) {
                        v102 = v101 | 7;
                        v103 = v102 > 0x7ffffffffffffffd ? 0x7ffffffffffffffe : v102;
                        v104 = (void *)sub_144f97130((v103 << 1) + 2);
                        *(ptr_u *)v93 = v104;
                        memcpy(v104, ((void *)(v100)), (v101 << 1) + 2);
                    } else {
                        *(uint128_u *)v93 = *(uint128_u *)v100;
                        v103 = 7;
                    }
                    *(uint64_u *)v99 = v101;
                    *(uint64_u *)(v93 + 24) = v103;
                    v63 = *(uint64_u *)&local_98[40];
                    a2 = *(uint64_u *)&local_98[48];
                    a1 = *(uint64_u *)&local_f8[64];
                    r13 = *(uint64_u *)&local_98[32];
                }
            }
        L_b142:
            v105 = ((char *)(v66)) + 24;
            if (*(uint64_u *)v105 < 8) {
                v106 = v66;
            } else {
                v106 = *(ptr_u *)v66;
            }
            *(ptr_u *)(*(uint64_u *)&local_f8[48] + (*(uint64_u *)&local_f8[32] << 3)) = v106;
            if (*(uint64_u *)v105 < 8) {
                v107 = v66;
            } else {
                v107 = *(ptr_u *)v66;
            }
            *(ptr_u *)(*(uint64_u *)&local_f8[80] + ((uint64_t)*(uint32_u *)&local_f8[92] << 3)) = v107;
            if (*(uint64_u *)v75 == 0) {
                v67 = NULL;
            } else if (*(uint64_u *)(((char *)(v67)) + 24) >= 8) {
                v67 = *(ptr_u *)v67;
            }
            v108 = *(uint64_u *)&local_f8[40] + v63 * 40;
            *(ptr_u *)(v108 + 16) = v67;
            if (*(uint64_u *)v90 == 0) {
                r12 = 0;
            } else if (*(uint64_u *)(r12 + 24) >= 8) {
                r12 = *(uint64_u *)r12;
            }
            *(uint64_u *)(v108 + 24) = r12;
            if (*(uint64_u *)v105 >= 8) {
                v66 = *(ptr_u *)v66;
            }
            *(ptr_u *)v108 = v66;
            *(uint32_u *)(v108 + 8) = 0;
            *(uint64_u *)(v108 + 32) = 0;
            if (*(uint64_u *)&local_f8[24] >= 16) {
                sub_144d9c130(*(uint64_u *)local_f8);
            }
            if (*(uint64_u *)&local_118[24] >= 16) {
                sub_144d9c130(*(uint64_u *)local_118);
            }
            if (*(uint64_u *)&local_98[24] >= 16) {
                sub_144d9c130(*(uint64_u *)local_98);
            }
            *(uint64_u *)&local_f8[32] = *(uint64_u *)&local_f8[32] + 1;
            *(uint32_u *)&local_f8[92] = *(uint32_u *)&local_f8[92] + 1;
            v51 = v63 + 1;
        } while (v51 < *(uint32_u *)(a2 + 4));
        *(uint64_u *)&local_98[40] = v51;
    }
    v109 = (void *)*(uint64_t __seg_gs *)0x58;
    v110 = ((struct s_14086f090_36 *)(*(ptr_u *)v109));
    v110->f0x770_32 = 0x32000;
    __chkstk();
    v110->f0x778_64 = (uint64_t)local_32238;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v109)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v111 = (void *)*(uint64_t __seg_gs *)0x58;
    v112 = *(uint64_u *)v111 + 1920;
    *(uint16_u *)v112 = *(uint16_u *)v112 + 1;
    sub_14086f8e0(((struct s_14086f8e0_0 *)(local_148)), ((struct s_1402a1fb0_0 *)(*(uint64_u *)&local_148[40])), local_220, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v111)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a2 = *(uint64_u *)&local_1dc[12];
    v113 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v114 = *(uint16_u *)v113;
    *(uint16_u *)v113 = v114 - 1;
    if (v114 == 1) {
        v110->f0x770_32 = 0;
        v110->f0x778_64 = 0;
        v115 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
        if (v115 == 0) {
            r12 = (uint64_t)&v110->f0x778_64;
            r14 = (uint64_t)&v110->f0x770_32;
            goto L_b170;
        }
        a4 = 0;
        r12 = (uint64_t)&v110->f0x778_64;
        r14 = (uint64_t)&v110->f0x770_32;
    L_b252:
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v2 = ((uint64_t)(sub_144fc99c0(0, 0)));
            v3 = NULL;
        } else {
            v116 = ((struct s_14086f090_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v116->f0x788_64 = *(uint64_u *)v3;
            *(uint64_u *)v3 = a4;
            v117 = (void *)v116->f0x788_64;
            *(uint64_u *)(v117 == NULL ? (uint64_t)v116 + 1936 : (uint64_t)v117 + 8) = a4;
            v116->f0x798_64 = v115 - 1;
            v2 = ((uint64_t)(sub_144fc99c0(0, 0)));
        }
    L_b254:
        sub_140093420(((void *)(v2)), ((uint64_t)(v3)));
        v115 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
        if (v115 != 0) goto L_b252;
    } else {
        r12 = (uint64_t)&v110->f0x778_64;
        r14 = (uint64_t)&v110->f0x770_32;
    }
L_b170:
    v118 = *(uint32_u *)&local_98[60];
    *(uint32_u *)a2 = 5;
    *(ptr_u *)(a2 + 8) = local_208;
    if (v118 != 0) {
        v119 = *(ptr_u *)&local_f8[56];
        v120 = ((uint64_t)v118 << 3) + ((uint64_t)v118 << 4);
        v121 = 0;
        do {
            if (*(uint64_u *)(a1 + 24) < 8) {
                v122 = a1;
            } else {
                v122 = *(uint64_u *)a1;
            }
            v123 = ((char *)(v119)) + v121;
            *(uint64_u *)v123 = v122;
            *(uint32_u *)(((char *)(v123)) + 16) = 0;
            *(uint64_u *)(((char *)(v123)) + 8) = 0;
            v121 = v121 + 24;
            a1 = a1 + 32;
        } while (v120 != v121);
    }
    v124 = *(uint32_u *)&local_98[60];
    v125 = *(uint64_u *)&local_f8[56];
    v126 = ((struct s_140001550_33 *)(*(ptr_u *)&local_98[48]));
    *(uint128_t *)local_208 = *(uint128_u *)local_148;
    *(uint32_u *)&local_208[16] = v124;
    *(uint64_u *)&local_208[24] = v125;
    v127 = v126->f0x4_32;
    if (v127 == 0) {
        v128 = 1;
        v129 = ((struct s_1402a1fb0_0 *)(*(ptr_u *)&local_148[40]));
    } else {
        v129 = ((struct s_1402a1fb0_0 *)(*(ptr_u *)&local_148[40]));
        v130 = (uint64_t)v127 << 4;
        v131 = NULL;
        v132 = *(uint64_u *)&local_f8[40];
        do {
            v133 = a2 + (uint64_t)v131;
            *(uint32_u *)(v133 + 16) = 11;
            *(uint64_u *)(v133 + 24) = v132;
            v131 = ((char *)(v131)) + 16;
            v132 = v132 + 40;
        } while (v130 != (uint64_t)v131);
        v128 = v127 + 1;
    }
    v134 = (uint32_t)(v128 + 1);
    v135 = a2 + ((uint64_t)(uint32_t)v128 << 4);
    *(uint32_u *)v135 = 2;
    *(ptr_u *)(v135 + 8) = ((char *)((void *)v129)) + 296;
    *(uint64_u *)&local_98[8] = 1;
    if (*(uint64_u *)&local_188[24] < 8) {
        v136 = (uint64_t)local_188;
    } else {
        v136 = *(uint64_u *)local_188;
    }
    v137 = *(uint64_u *)&local_f8[32];
    local_218 = v136;
    *(ptr_u *)&local_98[16] = &local_218;
    *(uint64_u *)local_98 = v135;
    v138 = a2 + (v134 << 4);
    *(uint32_u *)v138 = 7;
    *(ptr_u *)(v138 + 8) = local_98;
    v139 = a2 + ((uint64_t)(uint32_t)(v128 + 2) << 4);
    *(uint32_u *)v139 = 2;
    *(ptr_u *)(v139 + 8) = ((char *)((void *)v129)) + 304;
    *(uint64_u *)&local_118[8] = 0;
    *(uint32_u *)&local_118[8] = v137;
    *(uint64_u *)&local_118[16] = *(uint64_u *)&local_f8[48];
    *(uint64_u *)local_118 = v139;
    v140 = a2 + ((uint64_t)(uint32_t)(v128 + 3) << 4);
    *(uint32_u *)v140 = 7;
    *(ptr_u *)(v140 + 8) = local_118;
    local_210 = 0x800000010;
    v141 = a2 + ((uint64_t)(uint32_t)(v128 + 4) << 4);
    *(uint32_u *)v141 = 9;
    *(ptr_u *)(v141 + 8) = &local_210;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint32_u *)&local_f8[8] = *(uint32_u *)&local_f8[92];
    *(uint64_u *)&local_f8[16] = *(uint64_u *)&local_f8[80];
    *(uint64_u *)local_f8 = v141;
    v142 = a2 + ((uint64_t)(uint32_t)(v128 + 5) << 4);
    *(uint32_u *)v142 = 7;
    *(ptr_u *)(v142 + 8) = local_f8;
    *(uint32_u *)local_1dc = 1;
    v143 = a2 + ((uint64_t)(uint32_t)(v128 + 6) << 4);
    *(uint32_u *)v143 = 10;
    *(ptr_u *)(v143 + 8) = local_1dc;
    v144 = a2 + ((uint64_t)(uint32_t)(v128 + 7) << 4);
    *(uint32_u *)v144 = 1;
    *(ptr_u *)(v144 + 8) = ((char *)((void *)v129)) + 280;
    v145 = *(ptr_u *)&g_1475df018;
    *(uint32_u *)&local_230[4] = (uint32_t)v128 + 8;
    *(uint64_u *)&local_230[8] = a2;
    *(uint32_u *)local_230 = 3;
    v146 = VCALL(v145, 101)(v145, local_230, &g_1461e06d8, ((char *)((void *)v129)) + 288);
    sub_144e9b660((uint32_t)v146);
    *(uint64_u *)&local_1dc[4] = r12;
    if ((int32_t)v146 < 0) {
        v147 = 0;
    } else {
        v148 = (void *)v129->f0x120_64;
        v149 = VCALL(v148, 0)(v148, &g_1461e06e8, ((char *)((void *)v129)) + 312);
        sub_144e9b660((uint32_t)v149);
        if ((int32_t)v149 < 0) {
            v147 = 0;
        } else {
            v150 = (void *)v129->f0x138_64;
            if (*(uint64_u *)&local_188[24] < 8) {
                v151 = (uint64_t)local_188;
            } else {
                v151 = *(uint64_u *)local_188;
            }
            v152 = ((struct s_140001550_33 *)(*(ptr_u *)&local_98[48]));
            v129->f0x140_64 = VCALL(v150, 3)(v150, v151);
            v153 = (void *)v129->f0x138_64;
            if (*(uint64_u *)&local_168[24] < 8) {
                v154 = (uint64_t)local_168;
            } else {
                v154 = *(uint64_u *)local_168;
            }
            v129->f0x158_64 = VCALL(v153, 3)(v153, v154);
            v155 = v152->f0x4_32;
            if (__builtin_expect(!!(v129->f0x148_32 < v155), 0)) {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)v129)) + 328)), v155);
                v156 = v152->f0x4_32;
            } else {
                v156 = v155;
            }
            if (v156 == 0) {
                v157 = r14;
            } else {
                v157 = r13;
                v158 = 0;
                do {
                    if (*(uint64_u *)(v157 + 24) < 8) {
                        v159 = v157;
                    } else {
                        v159 = *(uint64_u *)v157;
                    }
                    v160 = (void *)v129->f0x138_64;
                    v161 = VCALL(v160, 3)(v160, v159);
                    v162 = v129->f0x14c_32;
                    v163 = (void *)v129->f0x150_64;
                    v158 = v158 + 1;
                    v157 = v157 + 32;
                    v129->f0x14c_32 = v162 + 1;
                    *(uint64_u *)(((char *)(v163)) + ((uint64_t)v162 << 3)) = v161;
                } while (v158 < v152->f0x4_32);
            }
            sub_1402a1fb0(v129);
            v147 = (v157 & 0xffffffffffffff00) | 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v164 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v165 = *(uint16_u *)v164;
    *(uint16_u *)v164 = v165 - 1;
    if (__builtin_expect(!!(v165 == 1), 0)) {
        v166 = *(ptr_u *)&local_1dc[4];
        *(uint32_u *)r14 = 0;
        *(uint64_u *)v166 = 0;
        v167 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
        if (v167 != 0) {
            for (;;) {
                v168 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
                if (v168 == NULL) {
                    v169 = ((uint64_t)(sub_144fc99c0(0, 0)));
                    v168 = NULL;
                } else {
                    v170 = ((struct s_14086f090_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v170->f0x788_64 = *(uint64_u *)v168;
                    *(uint64_u *)v168 = 0;
                    v171 = (void *)v170->f0x788_64;
                    *(uint64_u *)(v171 == NULL ? (uint64_t)v170 + 1936 : (uint64_t)v171 + 8) = 0;
                    v170->f0x798_64 = v167 - 1;
                    v169 = ((uint64_t)(sub_144fc99c0(0, 0)));
                }
                sub_140093420(((void *)(v169)), ((uint64_t)(v168)));
                v167 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
                if (v167 == 0) break;
            }
        }
    }
    sub_144d9c130(*(uint64_u *)&local_f8[80]);
    sub_144d9c130(*(uint64_u *)&local_f8[48]);
    v172 = *(uint64_u *)&local_f8[40];
    if (v172 != 0) {
        sub_144d9c130(v172);
    }
    v173 = *(ptr_u *)&local_f8[72];
    v174 = *(uint64_u *)&local_98[40];
    v175 = *(ptr_u *)&local_148[32];
    if (__builtin_expect(!!(v174 != 0), 1)) {
        v176 = (uint64_t)v174 << 5;
        v177 = 0;
        do {
            v178 = ((char *)(v175)) + v177;
            if (*(uint64_u *)(((char *)(v178)) + 24) >= 8) {
                sub_144d9c130(*(uint64_u *)v178);
                v175 = *(ptr_u *)&local_148[32];
                v173 = *(ptr_u *)&local_f8[72];
            }
            v179 = ((char *)(v175)) + v177;
            *(uint64_u *)(((char *)(v179)) + 16) = 0;
            *(uint64_u *)(((char *)(v179)) + 24) = 7;
            *(uint16_u *)v179 = 0;
            v177 = v177 + 32;
        } while (v176 != v177);
    }
    if (v175 != NULL) {
        sub_144d9c130(((uint64_t)(v175)));
        v173 = *(ptr_u *)&local_f8[72];
    }
    if (*(uint32_u *)&local_98[40] != 0) {
        v180 = (uint64_t)v174 << 5;
        v181 = 0;
        do {
            if (*(uint64_u *)(((char *)(v173)) + v181 + 24) >= 8) {
                sub_144d9c130(*(uint64_u *)(*(uint64_u *)&local_f8[72] + v181));
                v173 = *(ptr_u *)&local_f8[72];
            }
            v182 = ((char *)(v173)) + v181;
            *(uint64_u *)(((char *)(v182)) + 16) = 0;
            *(uint64_u *)(((char *)(v182)) + 24) = 7;
            *(uint16_u *)v182 = 0;
            v181 = v181 + 32;
        } while (v180 != v181);
    }
    if (v173 != NULL) {
        sub_144d9c130(((uint64_t)(v173)));
    }
    v183 = *(ptr_u *)&local_f8[64];
    if (*(uint32_u *)&local_98[40] != 0) {
        v184 = (uint64_t)v174 << 5;
        v185 = NULL;
        do {
            v186 = r13 + (uint64_t)v185;
            v187 = (void *)(v186 + 24);
            if (*(uint64_u *)v187 >= 8) {
                sub_144d9c130(*(uint64_u *)v186);
            }
            *(uint64_u *)(v186 + 16) = 0;
            *(uint64_u *)v187 = 7;
            *(uint16_u *)v186 = 0;
            v185 = ((char *)(v185)) + 32;
        } while (v184 != (uint64_t)v185);
    }
    if (r13 != 0) {
        sub_144d9c130(r13);
    }
    if (*(uint32_u *)&local_98[60] != 0) {
        v188 = (uint64_t)v118 << 5;
        v189 = 0;
        do {
            v190 = ((char *)(v183)) + v189;
            v191 = ((char *)(v190)) + 24;
            if (*(uint64_u *)v191 >= 8) {
                sub_144d9c130(*(uint64_u *)v190);
            }
            *(uint64_u *)(((char *)(v190)) + 16) = 0;
            *(uint64_u *)v191 = 7;
            *(uint16_u *)v190 = 0;
            v189 = v189 + 32;
        } while (v188 != v189);
    }
    if (v183 != NULL) {
        sub_144d9c130(((uint64_t)(v183)));
    }
    v192 = *(uint64_u *)&local_f8[56];
    v193 = *(uint64_u *)&local_1dc[12];
    if (v192 != 0) {
        sub_144d9c130(v192);
    }
    sub_144d9c130(v193);
    if (*(uint64_u *)&local_168[24] >= 8) {
        sub_144d9c130(*(uint64_u *)local_168);
    }
    if (*(uint64_u *)&local_188[24] >= 8) {
        sub_144d9c130(*(uint64_u *)local_188);
    }
    if (*(uint64_u *)&local_1a8[24] >= 16) {
        sub_144d9c130(*(uint64_u *)local_1a8);
    }
    if (*(uint64_u *)&local_1b8[8] >= 16) {
        sub_144d9c130(*(uint64_u *)local_1c8);
    }
    return v147;
}

void sub_1424819f0(void *a1, void *a2)
{
    struct s_140715f40_0 *v1;
    struct s_14128ba10_0 *v2;
    uint8_t local_58[72];

    if (*(uint8_t *)&g_14760af10 != 0) {
        v1 = (struct s_140715f40_0 *)sub_140643cd0();
        sub_140715f40(v1, &g_14760af10);
    }
    sub_140715730(local_58, 64);
    v2 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v2, a2, 256, a1, ((uint64_t)("fxc")), 0);
    if ((uint32_t)strncmp(a1, ((void *)("memory:")), 7) != 0) {
        sub_140643cd0();
        sub_1428ca190(a2, local_58);
    }
    if (*(uint8_t *)&g_14760af10 != 0) {
        sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    }
    return;
}

int8_t sub_142481aa0(struct class_1461ece20 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;
    void *v4, *v7, *v10;
    uint64_t v5, v6, v8, v9;
    uint8_t local_74[12];
    uint8_t local_68[20];
    uint8_t local_50[52];

    v1 = a1->f0x3a_8;
    if (v1 != 2) {
        if (__builtin_expect(!!(v1 == 1), 0)) {
            v2 = 0;
            v3 = 0;
        } else {
            if (v1 != 4) {
                return 0;
            }
            v2 = 3;
            v3 = 2;
        }
        a1->f0x68_32 = v2;
        *(uint32_u *)local_74 = v3;
        v4 = *(ptr_u *)&g_148759d00;
        *(uint32_u *)&local_74[4] = a1->f0x8_32;
        *(uint32_u *)&local_74[8] = 1;
        v5 = VCALL(v4, 39)(v4, local_74, &g_1461e06f8, ((char *)((void *)a1)) + 88);
        sub_144e9b660((uint32_t)v5);
        if ((int32_t)v5 >= 0) {
            *(uint32_u *)&local_68[16] = 1;
            *(uint64_u *)local_68 = 3;
            *(uint64_u *)&local_68[8] = 0x100000000;
            v6 = ((uint32_t)a1->f0xc_16 & 0xfff) * a1->f0x8_32;
            *(uint32_u *)local_50 = 1;
            *(uint64_u *)&local_50[8] = 0;
            *(uint64_u *)&local_50[16] = v6;
            v7 = *(ptr_u *)&g_148759d00;
            *(uint64_u *)&local_50[24] = 0x1000100000001;
            *(uint64_u *)&local_50[32] = 0x100000000;
            *(uint64_u *)&local_50[40] = 0x100000000;
            *(uint32_u *)&local_50[48] = 0;
            v8 = VCALL(v7, 27)(v7, local_68, 0, local_50, 1024, 0, &g_1463fa690, ((char *)((void *)a1)) + 96);
            ((int32_t (*)(FD_ANYARGS))sub_144e9b660)((uint32_t)v8,   &v9);
            if (__builtin_expect(!!((int32_t)v8 >= 0), 0)) {
                return 1;
            }
            v10 = (void *)a1->f0x58_64;
            VCALL(v10, 2)(v10);
        }
        return 0;
    }
    a1->f0x68_32 = 2;
    v9 = sub_144f97130((uint64_t)a1->f0x8_32 << 3);
    a1->f0x58_64 = v9;
    a1->f0x50_64 = v9;
    a1->f0x60_64 = 0;
    return 1;
}

struct class_1461ece20 *class_1461ece20::deleting_dtor(uint32_t a2)
{
    ((struct class_1461e0340 *)((struct class_1461e0340 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void sub_142481c30(void)
{
    sub_142473090();
    *(uint8_t *)&g_1475df0e0 = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_1475df0e8))->ctor_2();
    *(uint64_u *)&g_1475df120 = 0;
    *(ptr_u *)&g_1475df0e8 = (void *)&g_1461e0360;
    *(uint64_u *)&g_1475df108 = 0;
    *(v256_u *)&g_1475df128 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475df138 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475df168 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475df178 = v256(0, 0, 0, 0);
    return;
}

void sub_142481ca0(void)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    void *v1, *v3, *v5, *v6, *v8, *v12, *v13, *v18, *v19;
    uint64_t v2, v4, v7, v10, v11, v14, v16, v17;
    uint32_t v9, v15;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_1c;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    v1 = *(ptr_u *)&g_148759d00;
    *(uint8_t *)&g_14760e660 = 0;
    local_28 = 0;
    v2 = VCALL(v1, 0)(v1, &g_1461ece88, &local_28);
    sub_144e9b660((uint32_t)v2);
    if ((int32_t)v2 < 0) {
        return;
    }
    v3 = (void *)local_28;
    local_38 = 0;
    v4 = VCALL(v3, 7)(v3, &local_38);
    sub_144e9b660((uint32_t)v4);
    if ((int32_t)v4 < 0) {
        v5 = (void *)local_28;
        VCALL(v5, 2)(v5);
        return;
    }
    v6 = (void *)local_38;
    local_30 = 0;
    v7 = VCALL(v6, 7)(v6, 0, &local_30);
    sub_144e9b660((uint32_t)v7);
    if ((int32_t)v7 >= 0) {
        ((int32_t (*)(FD_ANYARGS))sub_1455dcdfc)(0, 0);
        v8 = (void *)local_30;
        local_1c = 0;
        VCALL(v8, 21)(v8, 0, 0, &local_1c, 0);
        v9 = local_1c;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 5;
            __chkstk();
            v11 = (uint64_t)&local_38 - v10;
            v12 = (void *)local_30;
            v13 = *(ptr_u *)v12;
            *(uint64_u *)(v11 - 16) = v11;
            v14 = VTCALL(v13, 21)(v12, 0, 0, &local_1c);
            sub_144e9b660((uint32_t)v14);
            if ((int32_t)v14 >= 0) {
                v15 = local_1c;
                if (v15 != 0) {
                    v16 = (uint64_t)v15 << 5;
                    v17 = 0;
                    while (*(uint32_u *)(v11 + v17 + 8) != 120) {
                        v17 = v17 + 32;
                        if (v16 == v17) goto L_b11;
                    }
                    *(uint8_t *)&g_14760e660 = 1;
                }
            }
        }
    L_b11:
        *(uint64_u *)&g_14a9438d4 = *(uint8_t *)&g_14760e660 == 0 ? (uint64_t)0x10000003c : 0x100000078;
        v18 = (void *)local_30;
        VCALL(v18, 2)(v18);
    }
    v19 = (void *)local_38;
    VCALL(v19, 2)(v19);
    v5 = (void *)local_28;
    VCALL(v5, 2)(v5);
    return;
}

void sub_142481e80(uint8_t a1)
{
    *(uint8_t *)&g_14a943950 = a1;
    return;
}

uint64_t sub_142481e90(struct s_142481e90_0 *a1)
{
    void *v1, *v16, *v25, *v43, *v45, *v48, *v50, *v53, *v61, *v67, *v68, *v69, *v72;
    struct s_144e9b630_0 *v2;
    int32_t v3, v5, v12, v31, v38;
    int64_t v4, v6, v8, v9, v10, v23, v64, v65, v70, v73, v78;
    bool v7, v11, v40, v66, v74, v79;
    uint64_t v13, v14, v15, v17, v18, v19, v20, v21, v22, v24, v26, v28, v29, v30, v39, v44, v47, v49,
        v51, v52, v54, v55, v57, v58, v59, v60, v62, v63, v71, v75, v76, v77;
    struct s_142481e90_32 *v27, *v33, *v35;
    uint8_t v32, v34, v36, v37, v41, v46;
    struct s_142481e90_0 *v42, *v56;
    uint8_t local_19e8[56];
    uint8_t local_19b0[48];
    uint8_t local_1980[72];
    uint128_t local_1938;
    uint8_t local_1928[32];
    uint8_t local_1908[32];
    uint8_t local_18e8[144];
    uint64_t local_1858;

    __chkstk();
    v1 = ((char *)((void *)a1)) + 6968;
    v2 = ((struct s_140c75480_0 *)(((char *)((void *)a1)) + 6928));
    *(ptr_u *)&local_1980[24] = a1;
    *(ptr_u *)&local_19b0[32] = ((char *)((void *)a1)) + 8;
    *(ptr_u *)&local_1980[16] = v1;
    *(ptr_u *)&local_1980[8] = v2;
    *(ptr_u *)&local_19b0[24] = ((char *)((void *)a1)) + 7144;
    *(ptr_u *)&local_1980[32] = ((char *)((void *)a1)) + 16;
    for (;;) {
    break_b1:
        v3 = ((uint32_t)*(uint64_u *)v1 >> 7) & 0xffffff;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = *(uint64_u *)v1;
            v5 = v3;
            for (;;) {
                if (__builtin_expect(!!(v4 < 4294967296), 0)) {
                    pause();
                    v4 = *(uint64_u *)v1;
                } else {
                    v6 = atomic_cas64((uint64_t)v1, (uint64_t)v4, (uint64_t)(v4 + -4294967296));
                    v7 = v4 == v6;
                    v8 = v7 ? v4 : v6;
                    if (v4 == v8) goto L_b13;
                    v4 = v8;
                }
                if (v5 == 1) break;
                v5 = v5 - 1;
            }
        }
        v9 = *(uint64_u *)v1;
        do {
            local_1858 = v9;
            for (; v9 <= 4294967295; v9 = local_1858) {
                if ((uint8_t)sub_140006180(v1, 1, &local_1858) != 0) goto L_b13;
            }
            v10 = atomic_cas64((uint64_t)v1, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
            v11 = v9 == v10;
            v9 = v11 ? v9 : v10;
        } while (local_1858 != (uint64_t)v9);
    L_b13:
        sub_144e9b640(v2);
        v12 = a1->f0x1b2c_32;
        a1->f0x1b2c_32 = v12 + 1;
        if (__builtin_expect(!!(v12 == 95), 0)) {
            a1->f0x1b2c_32 = 0;
        }
        v13 = *(uint64_u *)&local_1980[32] + (int64_t)(int32_t)a1->f0x1b2c_32 * 72;
        v14 = *(uint64_u *)(v13 + 16);
        v15 = *(uint64_u *)(v13 + 40);
        v16 = *(ptr_u *)v13;
        v17 = *(uint32_u *)(v13 + 24);
        v18 = *(uint32_u *)(v13 + 28);
        v19 = *(uint64_u *)(v13 + 56);
        *(uint8_t *)&local_19e8[55] = *(uint8_t *)(v13 + 8);
        *(uint64_u *)&local_19b0[40] = v14;
        v20 = *(uint32_u *)(v13 + 32);
        v21 = *(uint64_u *)(v13 + 48);
        v22 = *(uint64_u *)(v13 + 64);
        *(uint64_u *)&local_19b0[8] = v15;
        *(uint64_u *)&local_19b0[16] = v20;
        *(uint64_u *)&local_1980[48] = v21;
        *(uint64_u *)&local_1980[56] = v22;
        a1->f0x1b30_32 = a1->f0x1b30_32 - 1;
        sub_144e9b630(v2);
        v23 = a1->f0x8_64;
        for (;;) {
            local_1858 = v23;
            for (;;) {
                if (v23 > -1) break;
                v23 = sub_1400062d0(((void *)(*(uint64_u *)&local_19b0[32])), 1, &local_1858);
                if ((uint8_t)v23 == 0) goto continue_142482052;
                v24 = __clobbered_rdx;
            L_b20:
                if (v16 == NULL) {
                    return v23;
                }
                v25 = *(ptr_u *)&local_19b0[40];
                *(uint64_u *)&local_1980[40] = v19;
                v26 = v17 * 80 + (uint64_t)v25;
                v27 = ((struct s_142481e90_32 *)(((char *)(v25)) + v18 * 80));
                v28 = *(uint64_u *)&local_19b0[16];
                *(uint64_u *)&local_1980[64] = v26;
                v29 = v28 * 80 + (uint64_t)v27;
                v30 = (v29 <= v26 ? 0 : -v17) * 80 + v29;
                if (__builtin_expect(!!((uint64_t)v27 != v30), 1)) {
                    v31 = 0;
                    v32 = 0;
                    do {
                        v33 = ((struct s_142481e90_32 *)(((char *)((void *)v27)) + 80));
                        v34 = v27->f0x0_8;
                        v35 = (struct s_142481e90_32 *)((uint64_t)v33 < *(uint64_u *)&local_1980[64] ? (uint64_t)v33 : ((uint64_t)v33 == v30 ? (uint64_t)v33 : *(uint64_u *)&local_19b0[40]));
                        if (v34 > 1) {
                            v24 = (v24 & 0xffffffffffffff00) | (uint8_t)(v31 != 0);
                        } else {
                            v36 = v27->f0x28_8;
                            v24 = (v24 & 0xffffffffffffff00) | 1;
                            v37 = v31 != 0;
                            if (__builtin_expect(!!((v36 & v37) == 0), 1)) {
                                if (v34 == 0) {
                                    v24 = v31;
                                    v38 = v31 + 1;
                                    v39 = (uint64_t)local_19e8 + (v24 << 3);
                                    *(uint64_u *)(v39 + 400) = v27->f0x8_64;
                                    *(uint64_u *)(v39 + 2448) = v27->f0x18_64;
                                    *(uint64_u *)(v39 + 4496) = v27->f0x10_64;
                                    v40 = (uint64_t)v35 == v30;
                                    a1 = (struct s_142481e90_0 *)(uint64_t)(v40 ? (uint32_t)(v31 != -1) : (uint32_t)(v38 > 255));
                                    v31 = v38;
                                    v32 = v40;
                                } else {
                                    v41 = (uint64_t)v35 == v30;
                                    a1 = (struct s_142481e90_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (v37 & v41));
                                    v32 = v41;
                                }
                                if (v36 != 0) {
                                    sub_142482660(v16, *(uint8_t *)&local_19e8[55]);
                                    v24 = __clobbered_rdx;
                                }
                                if ((uint8_t)(uint64_t)a1 == 0) goto L_b38;
                                goto L_b34;
                            }
                            v35 = v27;
                        }
                        v32 = (uint64_t)v35 == v30;
                        if ((uint8_t)((uint64_t)v35 != v30 ? (uint32_t)(uint8_t)v24 : (uint32_t)(v31 != 0)) == 0) {
                            v24 = (uint8_t)v24;
                            goto L_b38;
                        }
                    L_b34:
                        v42 = (struct s_142481e90_0 *)(uint64_t)v31;
                        VCALL(v16, 35)(v16, v42, &local_1858, *(uint64_u *)&g_1475e0e88, 3);
                        if (v31 != 0) {
                            v43 = NULL;
                            do {
                                v44 = (uint64_t)local_19e8 + ((uint64_t)v43 << 3);
                                v45 = *(ptr_u *)(v44 + 2448);
                                VCALL(v45, 0)(v45, *(uint64_u *)(v44 + 4496));
                                v43 = ((char *)(v43)) + 1;
                            } while (v42 != v43);
                            a1 = v42;
                        }
                        v24 = __clobbered_rdx;
                        v31 = 0;
                    L_b38:
                        if (v34 == 0) goto L_b69;
                        v46 = v27->f0x0_8;
                        if (v46 == 3) {
                            v47 = v27->f0x8_64;
                            if (v47 == 0) {
                                v48 = *(ptr_u *)&g_148759d00;
                                *(uint64_u *)&g_1475e0e88 = 0;
                                if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v48, 80))(v48, 0, 0, 0, 2, &g_1475e0e88)   <= -1), 1)) {
                                    __trap("bp");
                                }
                                sub_1424826a0(*(uint64_u *)&g_1475e0e88, v27->f0x10_64);
                                v49 = v27->f0x10_64;
                                if (v49 != -1) {
                                    *(uint64_u *)(g_1475de4b8 + ((uint32_t)v49 & 0xf) * 144) = *(uint64_u *)&g_1475e0e88;
                                }
                            } else {
                                *(uint64_u *)&g_1475e0e88 = v47;
                            }
                            sub_142482660(v16, *(uint8_t *)&local_19e8[55]);
                            v24 = __clobbered_rdx;
                            a1 = ((struct s_142481e90_0 *)(((char *)((void *)v27)) + 8));
                        } else if (v46 != 1) {
                            v50 = ((char *)((void *)v27)) + 60;
                            if ((uint8_t)sub_142482780(((struct s_14247ab10_0 *)(v50))) != 0) {
                                sub_14247ab10(((struct s_14247ab10_0 *)(v50)));
                            }
                            local_1938 = u128(0x3f8000003f800000, 0x0);
                            *(v256_u *)local_1908 = v256(0, 0, 0, 0);
                            if (v27->f0x38_32 != 0) {
                                v51 = (uint64_t)&local_1908[12];
                                v52 = 0;
                                v53 = ((char *)((void *)v27)) + 24;
                                do {
                                    *(uint64_u *)(v51 - 12) = 0;
                                    v52 = v52 + 1;
                                    *(uint32_u *)(v51 - 4) = *(uint32_u *)(((char *)(v53)) - 4);
                                    *(uint32_u *)v51 = *(uint32_u *)v53;
                                    v51 = v51 + 16;
                                    v53 = ((char *)(v53)) + 24;
                                } while (v52 < v27->f0x38_32);
                            }
                            *(v256_u *)&local_18e8[112] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_18e8[96] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_18e8[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_18e8[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_18e8 = v256(0, 0, 0, 0);
                            if (__builtin_expect(!!(v27->f0x38_32 == 0), 0)) {
                                a1 = ((struct s_142481e90_0 *)(((char *)((void *)v27)) + 8));
                            } else {
                                v54 = *(uint64_u *)&g_1475e0e88;
                                v55 = (uint64_t)&local_18e8[40];
                                v56 = ((struct s_142481e90_0 *)(((char *)((void *)v27)) + 8));
                                v57 = 0;
                                v58 = (uint64_t)local_1908;
                                do {
                                    *(uint64_u *)(v55 - 40) = v54;
                                    *(uint32_u *)(v55 - 32) = 1;
                                    *(ptr_u *)(v55 - 24) = v56;
                                    v57 = v57 + 1;
                                    a1 = ((struct s_142481e90_0 *)(((char *)((void *)v56)) + 24));
                                    *(uint32_u *)v55 = v56->f0x8_32;
                                    *(uint64_u *)(v55 - 16) = v58;
                                    *(ptr_u *)(v55 - 8) = &local_1938;
                                    v55 = v55 + 72;
                                    v56 = a1;
                                    v58 = v58 + 16;
                                } while (v57 < v27->f0x38_32);
                            }
                            *(v256_u *)local_1928 = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_1928[24] = v27->f0x3e_8 == 0;
                            sub_1424827c0(v27->f0x48_64);
                            sub_140a1c290(v27->f0x48_64, 5, 0);
                            v59 = v27->f0x48_64 - *(uint32_u *)&g_14a94390c;
                            if (v59 == -1) {
                                *(uint64_u *)local_1980 = 0;
                            } else {
                                v60 = *(uint64_u *)(g_1475de4b8 + ((uint32_t)v59 & 0xf) * 144);
                                *(uint64_u *)local_1980 = v60;
                                if (v60 != 0) {
                                    v61 = *(ptr_u *)&g_148759d00;
                                    v62 = VCALL(v61, 80)(v61, 2, 0xffffffff, 0, 0, local_1980);
                                    sub_144e9b660((uint32_t)v62);
                                }
                            }
                            v63 = VCALL(v16, 32)(v16, v27->f0x38_32, local_18e8, local_1928);
                            sub_144e9b660((uint32_t)v63);
                            sub_140a1c290(v27->f0x48_64, 6, 0);
                            sub_1424828b0(v27->f0x48_64);
                            *(uint64_u *)&g_1475e0e88 = 0;
                            if (v27->f0x44_8 != 1) {
                                v24 = __clobbered_rdx;
                                goto L_b69;
                            }
                            v64 = *(uint64_u *)*(uint64_u *)&local_19b0[24];
                            do {
                                *(uint64_u *)local_19b0 = v64;
                                for (; v64 <= -1; v64 = *(uint64_u *)local_19b0) {
                                    if ((uint8_t)sub_1400062d0(((void *)(*(uint64_u *)&local_19b0[24])), 1, local_19b0) != 0) {
                                        v24 = __clobbered_rdx;
                                        goto L_b69;
                                    }
                                }
                                v24 = *(uint64_u *)&local_19b0[24];
                                v65 = atomic_cas64(v24, (uint64_t)v64, (uint64_t)(v64 + 4294967296));
                                v66 = v64 == v65;
                                v64 = v66 ? v64 : v65;
                            } while (*(uint64_u *)local_19b0 != (uint64_t)v64);
                        } else if (v27->f0x8_64 == 0) {
                            a1 = ((struct s_142481e90_0 *)(((char *)((void *)v27)) + 8));
                        } else {
                            v67 = (void *)v27->f0x18_64;
                            VCALL(v67, 0)(v67, v27->f0x10_64);
                            v24 = __clobbered_rdx;
                            a1 = ((struct s_142481e90_0 *)(((char *)((void *)v27)) + 8));
                        }
                    L_b69:
                        v27 = v35;
                    } while (v32 == 0);
                }
                v68 = *(ptr_u *)&local_19b0[8];
                a1 = ((struct s_142481e90_0 *)(*(ptr_u *)&local_1980[24]));
                v1 = *(ptr_u *)&local_1980[16];
                v2 = ((struct s_140c75480_0 *)(*(ptr_u *)&local_1980[8]));
                v69 = *(ptr_u *)&local_1980[40];
                if (__builtin_expect(!!(v68 != NULL), 1)) {
                    v70 = *(uint64_u *)v68;
                    *(uint64_u *)local_18e8 = v70;
                    v71 = *(uint64_u *)&local_19b0[16] << 32;
                    for (;;) {
                        if (v70 < 0) {
                            if ((uint8_t)sub_1400062d0(((void *)(*(uint64_u *)&local_19b0[8])), *(uint64_u *)&local_19b0[16], local_18e8) != 0) break;
                            v70 = *(uint64_u *)local_18e8;
                        } else {
                            v72 = *(ptr_u *)&local_19b0[8];
                            v73 = atomic_cas64((uint64_t)v72, (uint64_t)v70, v70 + v71);
                            v74 = v70 == v73;
                            v70 = v74 ? v70 : v73;
                            if (*(uint64_u *)local_18e8 == (uint64_t)v70) break;
                            *(uint64_u *)local_18e8 = v70;
                        }
                    }
                }
                v75 = *(uint64_u *)&local_1980[48];
                v76 = *(uint64_u *)&local_1980[56];
                if (v75 != 0) {
                    v77 = VCALL(v16, 16)(v16, v75, v76);
                    sub_144e9b660((uint32_t)v77);
                }
                if (v69 == NULL) goto break_b1;
                *(uint64_u *)v69 = v76;
                goto break_b1;
            continue_142482052:
                v23 = local_1858;
            }
            v24 = *(uint64_u *)&local_19b0[32];
            v78 = atomic_cas64(v24, (uint64_t)v23, (uint64_t)(v23 + 4294967296));
            v79 = v23 == v78;
            v23 = v79 ? v23 : v78;
            if (local_1858 == (uint64_t)v23) goto L_b20;
        }
    }
}

void sub_142482660(void *a1, uint8_t a2)
{
    VCALL(a1, 35)(a1, 1, g_1475e7300 + ((uint64_t)a2 << 3), *(uint64_u *)&g_1475e0e88, 0);
    return;
}

void sub_1424826a0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v9, v13, v15;
    uint64_t v2, v3, v4, v5, v6, v8, v11, v12, v14, v16;
    void *v7;
    uint8_t v10;
    uint32_t local_16c;
    uint8_t local_168[336];

    v1 = *(uint32_u *)&g_1475df290;
    v2 = (uint64_t)v1 << 3;
    v3 = v2 + (uint64_t)g_1475df270;
    v4 = *(uint64_u *)v3;
    v5 = v2 + (uint64_t)g_1468919e0;
    v6 = *(uint64_u *)v5;
    *(uint64_u *)v5 = a2;
    *(uint64_u *)v3 = a1;
    *(uint32_u *)&g_1475df290 = (v1 + 1) & 3;
    if (v4 == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_148759d00;
    local_16c = 6;
    v8 = VCALL(v7, 81)(v7, v4, 0x11100, &local_16c, local_168);
    v9 = local_16c;
    v10 = (v9 != 0) & ((uint32_t)v8 == 0);
    v11 = (__clobbered_rdx & 0xffffffffffffff00) | v10;
    if (v10 != 1) {
        return;
    }
    v12 = (uint64_t)local_168;
    v13 = v9;
    v14 = 0;
    do {
        v15 = *(uint32_u *)v12;
        if (!(v15 == 0x10000)) {
            if (v15 != 4096 || *(uint8_t *)(v12 + 8) != 0) goto continue_b10;
            v16 = (v11 & 0xffffffffffffff00) | 9;
        } else {
            if (*(uint8_t *)(v12 + 8) != 0) goto continue_b10;
            v16 = (v11 & 0xffffffffffffff00) | 10;
        }
        sub_140a1c290(v6, v16, *(uint64_u *)(v12 + 24));
        v13 = local_16c;
        v11 = __clobbered_rdx;
    continue_b10:
        v14 = v14 + 1;
        v12 = v12 + 56;
    } while (v14 < v13);
    return;
}

int8_t sub_142482780(struct s_142482780_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (a1->f0x0_16 == *(uint16_u *)&g_1475e0e90 && a1->f0x2_8 == *(uint8_t *)&g_1475e0e92 && a1->f0x3_8 == *(uint8_t *)&g_1475e0e93) {
        v2 = a1->f0x4_32;
        v1 = v2 != *(uint32_u *)&g_1475e0e94;
    }
    return v1;
}

uint64_t sub_1424827c0(uint64_t a1)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5, v7, v8;
    float v9, v10, v11, v13;
    int64_t v12, v14;

    v1 = (a1 != -1) & *(uint8_t *)&g_1475dedc0;
    if (v1 != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (uint32_t)a1 & 0xf;
    v3 = v2 * 144;
    if (*(uint8_t *)(g_1475de4d0 + v3) != 3) {
        return v2;
    }
    v4 = (((uint32_t)a1 - 1) & 0xf) * 144;
    if (*(uint64_u *)(g_1475de4b0 + v4) == -1) {
        return v4;
    }
    v5 = v3 + (uint64_t)g_1475de4c8;
    v6 = *(uint32_u *)&g_1475dedd4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = *(uint64_u *)&g_1475dedc8;
        if ((int64_t)v8 < 0) {
            v9 = (float)(int64_t)(((uint32_t)v8 & 1) | (v8 >> 1));
            v10 = v9 + v9;
        } else {
            v10 = (float)(int64_t)v8;
        }
        v11 = v10 / (float)(int64_t)(uint64_t)v6;
        v12 = f32_to_i64_trunc(v11);
        v7 = (f32_to_i64_trunc(v11 - 9.223372e18f) & (v12 >> 63)) | v12;
    }
    v13 = (float)(int64_t)(uint64_t)*(uint32_u *)v5 / *(float_u *)&g_149e4f5c4;
    v14 = f32_to_i64_trunc(v13);
    return sub_142482bc0(*(uint64_u *)(g_1475de508 + v4) - v7 + ((f32_to_i64_trunc(v13 - 9.223372e18f) & (v14 >> 63)) | v14));
}

void sub_1424828b0(uint64_t a1)
{
    uint64_t v1, v3, v6;
    int32_t v2, v4, v5, v11, v12, v13, v14;
    float v7, v8, v9;
    uint64_t v10;
    uint64_t local_8;

    if (__builtin_expect(!!(*(uint8_t *)&g_1475dedc0 != 1 || a1 == -1), 1)) {
        return;
    }
    v1 = ((uint32_t)a1 & 0xf) * 144;
    if (*(uint8_t *)(g_1475de4d0 + v1) != 3) {
        return;
    }
    v2 = *(uint32_u *)&g_1475dedd4;
    v3 = *(uint64_u *)(g_1475de508 + v1) - *(uint64_u *)(g_1475de500 + v1);
    local_8 = v3;
    if (v2 == 0) {
        v4 = *(uint32_u *)&g_1475dedd0;
        if (v4 == 0) {
            return;
        }
        v5 = v4;
        v6 = *(uint64_u *)&g_1475dedc8;
    } else {
        v6 = *(uint64_u *)&g_1475dedc8;
        if ((int64_t)v6 < 0) {
            v7 = (float)(int64_t)(((uint32_t)v6 & 1) | (v6 >> 1));
            v8 = v7 + v7;
        } else {
            v8 = (float)(int64_t)v6;
        }
        v9 = v8 / (float)(int64_t)(uint64_t)v2;
        v10 = f32_to_i64_trunc(v9);
        v11 = *(uint32_u *)&g_1475dedd0;
        if (((v2 < v11) | (v3 < ((f32_to_i64_trunc(v9 - 9.223372e18f) & (v10 >> 63)) | v10) * 3)) == 0) {
            return;
        }
        v5 = v11;
    }
    if (v2 == v5) {
        v12 = v2 - 1;
        v13 = *(uint32_u *)&g_1475deddc + v12;
        v14 = v13 - (v13 >= v2 ? v2 : 0);
        v6 = v6 - *(uint64_u *)(g_1475dede0 + ((uint64_t)v14 << 3));
        *(uint32_u *)&g_1475deddc = v14;
        *(uint32_u *)&g_1475dedd4 = v12;
    }
    *(uint64_u *)&g_1475dedc8 = v6 + v3;
    sub_1424829e0(&local_8);
    return;
}

void sub_1424829e0(void *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)&g_1475dedd4;
    v2 = *(uint32_u *)&g_1475dedd0;
    if (v1 != v2) {
        v3 = v2 + (uint64_t)*(uint32_u *)&g_1475dedd8 - 1;
        v4 = v3 - (v3 >= v2 ? v2 : 0);
        *(uint32_u *)&g_1475dedd8 = v4;
        *(uint64_u *)(g_1475dede0 + ((uint64_t)v4 << 3)) = *(uint64_u *)a1;
        *(uint32_u *)&g_1475dedd4 = v1 + 1;
        return;
    }
    __trap("bp");
}

uint64_t sub_142482ae0(struct s_142482ae0_0 *a1, struct s_142482ae0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    if (a2->f0x3a_8 != 2) {
        v1 = sub_1455acd50(((struct s_143bbfc30_0 *)(a2->f0x40_64)), a3, ((char *)((void *)a1)) + 0x12210);
        v2 = (void *)a1->f0x127c8_64;
        if (v2 == NULL) {
            sub_140188430(((struct s_140007270_0 *)(((char *)((void *)a1)) + 0x12780)));
            v2 = (void *)a1->f0x127c8_64;
        }
        VCALL(v2, 29)(v2, a2->f0x58_64, a2->f0x68_32, (uint32_t)v1);
        return sub_144f3db50(((void *)(a1->f0x121f0_64)), ((struct s_14000a370_0 *)(((char *)((void *)a1)) + 0x121b0)), a3);
    }
    v3 = (void *)a1->f0x127c8_64;
    if (v3 == NULL) {
        sub_140188430(((struct s_140007270_0 *)(((char *)((void *)a1)) + 0x12780)));
        v3 = (void *)a1->f0x127c8_64;
    }
    VCALL(v3, 72)(v3, ((uint64_t)a3 << 3) + a2->f0x58_64, 0, 0, 1);
    return sub_141f77e50(((void *)(a1->f0x121f0_64)), ((struct s_14000a370_0 *)(((char *)((void *)a1)) + 0x121b0)), a3);
}

int64_t sub_142482bc0(uint64_t a1)
{
    float v1, v2;
    uint64_t v3;
    int64_t v4;
    uint64_t local_30;

    v1 = *(float_u *)&g_14abc3ca4;
    QueryPerformanceCounter(&local_30);
    v2 = v1 * (float)(int64_t)(a1 - local_30);
    if (v2 > 2.0f) {
        sub_142482c50(f32_to_i64_trunc(v2 + -2.0f));
    }
    v3 = *(uint64_u *)QueryPerformanceCounter;
    for (;;) {
        ((fn_t)v3)(&local_30);
        v4 = a1 - local_30;
        if (v4 < 1) break;
        sub_144f4b620();
    }
    return v4;
}

void sub_142482c50(uint32_t a1)
{
    Sleep(a1); return;
}

void sub_142482c60(uint64_t a1)
{
    if (a1 != 0) {
        sub_142472ef0(a1); return;
    }
    return;
}

void sub_142482c70(void)
{
    uint32_t v1, v2, v3, v5, v7, v12, v13, v15, v16, v17, v22, v23, v25, v26, v27, v32, v33, v34, v35,
        v40, v41, v42, v43, v48, v49, v50, v51, v56, v57, v58, v59, v64, v65, v66, v67, v69, v70, v71,
        v73, v74, v75, v77, v78, v79, v81, v82, v83, v87, v89, v90, v91, v92, v97, v100, v101, v102, v103,
        v108, v111, v112, v113, v114, v119, v122, v123, v124, v125, v130, v133, v134, v135, v136, v141,
        v144, v145, v146, v147, v152, v155, v156, v157, v158, v163, v166, v167, v168;
    uint64_t v4, v10, v20, v30, v38, v39, v46, v47, v54, v55, v62, v63, v86, v95, v99, v106, v117, v128,
        v139, v150, v161, v165, v169, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v183, v184;
    void *v6, *v8, *v9, *v14, *v18, *v19, *v24, *v28, *v29, *v31, *v36, *v37, *v44, *v45, *v52, *v53,
        *v60, *v61, *v68, *v72, *v76, *v80, *v84, *v85, *v88, *v93, *v94, *v96, *v104, *v105, *v107, *v110,
        *v115, *v116, *v118, *v121, *v126, *v127, *v129, *v132, *v137, *v138, *v140, *v143, *v148, *v149,
        *v151, *v154, *v159, *v160, *v162;
    struct s_142482c70_33 *v11;
    struct s_142482c70_34 *v21;
    bool v98, v164;
    uint8_t v109, v120, v131, v142, v153;
    struct s_142483a30_0 *v170;
    struct s_142482c70_36 *v182;

    v1 = *(uint32_u *)&g_1475d5b50;
    v2 = *(uint32_u *)&g_1475d5b54;
    if (v1 != v2) {
        v3 = v1;
        v4 = v2;
        do {
            v5 = (v3 + 1) & 0xfff;
            v6 = *(ptr_u *)(g_1475d5b60 + ((uint64_t)v5 << 3));
            *(uint32_u *)&g_1475d5b50 = v5;
            if (v6 == NULL) {
                v3 = v5;
            } else {
                VCALL(v6, 1)(v6, v4);
                v3 = *(uint32_u *)&g_1475d5b50;
                v4 = *(uint32_u *)&g_1475d5b54;
            }
        } while (v3 != (uint32_t)v4);
    }
    sub_1424839e0();
    v7 = *(uint32_u *)&g_1475d5ad8;
    v8 = *(ptr_u *)&g_1475d5ae0;
    if (v7 != 0) {
        v9 = v8;
        v10 = 0;
        while (*(uint64_u *)v9 == 0) {
            v10 = v10 + 1;
            if (v7 == v10) goto L_b16;
            v9 = ((char *)(v9)) + 16;
        }
    } else {
        v10 = 0;
    }
    if ((uint32_t)v10 != v7) {
        for (;;) {
            v11 = ((struct s_140d30180_34 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v10 << 4) + 8)));
            sub_140108660(((void *)(v11->f0x38_64)));
            VCALL(v11, 0)(v11, 1);
            for (;;) {
                v12 = (uint32_t)v10 + 1;
                if (v12 >= v7) {
                    if (v12 == v7) {
                        v8 = *(ptr_u *)&g_1475d5ae0;
                        goto L_b16;
                    }
                    v10 = v12;
                } else {
                    if (*(uint64_u *)(((char *)(v8)) + ((uint64_t)v12 << 4)) != 0) break;
                    v10 = v12;
                }
            }
            v10 = v12;
        }
    }
L_b16:
    v13 = *(uint32_u *)&g_1475d5adc;
    v14 = v8;
    v15 = v13;
    while (v15 != 0) {
        if (*(uint64_u *)v14 != 0) {
            v16 = v15 - 1;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)&g_1475d5adc = v16;
            v15 = v16;
        }
        v14 = ((char *)(v14)) + 16;
    }
    if (*(uint32_u *)&g_1475d5ad8 != 0) {
        if (v8 != NULL) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v8)));
        }
        *(uint64_u *)&g_1475d5ae0 = 0;
        *(uint32_u *)&g_1475d5ad8 = 0;
    }
    v17 = *(uint32_u *)&g_1475d5ae8;
    v18 = *(ptr_u *)&g_1475d5af0;
    if (v17 != 0) {
        v19 = v18;
        v20 = 0;
        while (*(uint64_u *)v19 == 0) {
            v20 = v20 + 1;
            if (v17 == v20) goto L_b36;
            v19 = ((char *)(v19)) + 16;
        }
    } else {
        v20 = 0;
    }
    if ((uint32_t)v20 != v17) {
        for (;;) {
            v21 = ((struct s_140d30180_34 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v20 << 4) + 8)));
            sub_140108660(((void *)(v21->f0x38_64)));
            VCALL(v21, 0)(v21, 1);
            for (;;) {
                v22 = (uint32_t)v20 + 1;
                if (v22 >= v17) {
                    if (v22 == v17) {
                        v18 = *(ptr_u *)&g_1475d5af0;
                        goto L_b36;
                    }
                    v20 = v22;
                } else {
                    if (*(uint64_u *)(((char *)(v18)) + ((uint64_t)v22 << 4)) != 0) break;
                    v20 = v22;
                }
            }
            v20 = v22;
        }
    }
L_b36:
    v23 = *(uint32_u *)&g_1475d5aec;
    v24 = v18;
    v25 = v23;
    while (v25 != 0) {
        if (*(uint64_u *)v24 != 0) {
            v26 = v25 - 1;
            *(uint64_u *)v24 = 0;
            *(uint32_u *)&g_1475d5aec = v26;
            v25 = v26;
        }
        v24 = ((char *)(v24)) + 16;
    }
    if (*(uint32_u *)&g_1475d5ae8 != 0) {
        if (v18 != NULL) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v18)));
        }
        *(uint64_u *)&g_1475d5af0 = 0;
        *(uint32_u *)&g_1475d5ae8 = 0;
    }
    sub_142475aa0();
    v27 = *(uint32_u *)&g_1475d5ac8;
    v28 = *(ptr_u *)&g_1475d5ad0;
    if (v27 != 0) {
        v29 = v28;
        v30 = 0;
        while (*(uint64_u *)v29 == 0) {
            v30 = v30 + 1;
            if (v27 == v30) goto L_b57;
            v29 = ((char *)(v29)) + 16;
        }
    } else {
        v30 = 0;
    }
    if ((uint32_t)v30 != v27) {
        for (;;) {
            v31 = *(ptr_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v30 << 4) + 8);
            if (v31 != NULL) {
                VCALL(v31, 0)(v31, 1);
            }
            for (;;) {
                v32 = (uint32_t)v30 + 1;
                if (v32 >= v27) {
                    if (v32 == v27) {
                        v28 = *(ptr_u *)&g_1475d5ad0;
                        goto L_b57;
                    }
                    v30 = v32;
                } else {
                    if (*(uint64_u *)(((char *)(v28)) + ((uint64_t)v32 << 4)) != 0) break;
                    v30 = v32;
                }
            }
            v30 = v32;
        }
    }
L_b57:
    v33 = *(uint32_u *)&g_1475d5acc;
    for (;;) {
        if (v33 == 0) break;
        if (*(uint64_u *)v28 != 0) {
            v34 = v33 - 1;
            *(uint64_u *)v28 = 0;
            *(uint32_u *)&g_1475d5acc = v34;
            v33 = v34;
        }
        v28 = ((char *)(v28)) + 16;
    }
    v35 = *(uint32_u *)&g_1475b31d8;
    v36 = *(ptr_u *)&g_1475b31e0;
    if (v35 != 0) {
        v37 = v36;
        v38 = 0;
        while (*(uint32_u *)v37 == 0) {
            v38 = v38 + 1;
            if (v35 == v38) goto L_b74;
            v37 = ((char *)(v37)) + 16;
        }
    } else {
        v38 = 0;
    }
    if ((uint32_t)v38 != v35) {
        for (;;) {
            v39 = *(uint64_u *)(((char *)(v36)) + ((uint64_t)(uint32_t)v38 << 4) + 8);
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            for (;;) {
                v40 = (uint32_t)v38 + 1;
                if (v40 >= v35) {
                    if (v40 == v35) {
                        v36 = *(ptr_u *)&g_1475b31e0;
                        goto L_b74;
                    }
                    v38 = v40;
                } else {
                    if (*(uint32_u *)(((char *)(v36)) + ((uint64_t)v40 << 4)) != 0) break;
                    v38 = v40;
                }
            }
            v38 = v40;
        }
    }
L_b74:
    v41 = *(uint32_u *)&g_1475b31dc;
    for (; v41 != 0; v36 = ((void *)((uint64_t)v36 + 16))) {
        if (*(uint32_u *)v36 != 0) {
            *(uint32_u *)v36 = 0;
            v42 = *(uint32_u *)&g_1475b31dc - 1;
            *(uint32_u *)&g_1475b31dc = v42;
            v41 = v42;
        }
    }
    v43 = *(uint32_u *)&g_1475b31e8;
    v44 = *(ptr_u *)&g_1475b31f0;
    if (v43 != 0) {
        v45 = v44;
        v46 = 0;
        while (*(uint32_u *)v45 == 0) {
            v46 = v46 + 1;
            if (v43 == v46) goto L_b91;
            v45 = ((char *)(v45)) + 16;
        }
    } else {
        v46 = 0;
    }
    if ((uint32_t)v46 != v43) {
        for (;;) {
            v47 = *(uint64_u *)(((char *)(v44)) + ((uint64_t)(uint32_t)v46 << 4) + 8);
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            for (;;) {
                v48 = (uint32_t)v46 + 1;
                if (v48 >= v43) {
                    if (v48 == v43) {
                        v44 = *(ptr_u *)&g_1475b31f0;
                        goto L_b91;
                    }
                    v46 = v48;
                } else {
                    if (*(uint32_u *)(((char *)(v44)) + ((uint64_t)v48 << 4)) != 0) break;
                    v46 = v48;
                }
            }
            v46 = v48;
        }
    }
L_b91:
    v49 = *(uint32_u *)&g_1475b31ec;
    for (; v49 != 0; v44 = ((void *)((uint64_t)v44 + 16))) {
        if (*(uint32_u *)v44 != 0) {
            *(uint32_u *)v44 = 0;
            v50 = *(uint32_u *)&g_1475b31ec - 1;
            *(uint32_u *)&g_1475b31ec = v50;
            v49 = v50;
        }
    }
    v51 = *(uint32_u *)&g_1475b31f8;
    v52 = *(ptr_u *)&g_1475b3200;
    if (v51 != 0) {
        v53 = v52;
        v54 = 0;
        while (*(uint32_u *)v53 == 0) {
            v54 = v54 + 1;
            if (v51 == v54) goto L_b108;
            v53 = ((char *)(v53)) + 16;
        }
    } else {
        v54 = 0;
    }
    if ((uint32_t)v54 != v51) {
        for (;;) {
            v55 = *(uint64_u *)(((char *)(v52)) + ((uint64_t)(uint32_t)v54 << 4) + 8);
            if (v55 != 0) {
                sub_144d9c130(v55);
            }
            for (;;) {
                v56 = (uint32_t)v54 + 1;
                if (v56 >= v51) {
                    if (v56 == v51) {
                        v52 = *(ptr_u *)&g_1475b3200;
                        goto L_b108;
                    }
                    v54 = v56;
                } else {
                    if (*(uint32_u *)(((char *)(v52)) + ((uint64_t)v56 << 4)) != 0) break;
                    v54 = v56;
                }
            }
            v54 = v56;
        }
    }
L_b108:
    v57 = *(uint32_u *)&g_1475b31fc;
    for (; v57 != 0; v52 = ((void *)((uint64_t)v52 + 16))) {
        if (*(uint32_u *)v52 != 0) {
            *(uint32_u *)v52 = 0;
            v58 = *(uint32_u *)&g_1475b31fc - 1;
            *(uint32_u *)&g_1475b31fc = v58;
            v57 = v58;
        }
    }
    v59 = *(uint32_u *)&g_1475b3208;
    v60 = *(ptr_u *)&g_1475b3210;
    if (v59 != 0) {
        v61 = v60;
        v62 = 0;
        while (*(uint32_u *)v61 == 0) {
            v62 = v62 + 1;
            if (v59 == v62) goto L_b125;
            v61 = ((char *)(v61)) + 16;
        }
    } else {
        v62 = 0;
    }
    if ((uint32_t)v62 != v59) {
        for (;;) {
            v63 = *(uint64_u *)(((char *)(v60)) + ((uint64_t)(uint32_t)v62 << 4) + 8);
            if (v63 != 0) {
                sub_144d9c130(v63);
            }
            for (;;) {
                v64 = (uint32_t)v62 + 1;
                if (v64 >= v59) {
                    if (v64 == v59) {
                        v60 = *(ptr_u *)&g_1475b3210;
                        goto L_b125;
                    }
                    v62 = v64;
                } else {
                    if (*(uint32_u *)(((char *)(v60)) + ((uint64_t)v64 << 4)) != 0) break;
                    v62 = v64;
                }
            }
            v62 = v64;
        }
    }
L_b125:
    v65 = *(uint32_u *)&g_1475b320c;
    for (; v65 != 0; v60 = ((void *)((uint64_t)v60 + 16))) {
        if (*(uint32_u *)v60 != 0) {
            *(uint32_u *)v60 = 0;
            v66 = *(uint32_u *)&g_1475b320c - 1;
            *(uint32_u *)&g_1475b320c = v66;
            v65 = v66;
        }
    }
    v67 = *(uint32_u *)&g_1475b321c;
    v68 = *(ptr_u *)&g_1475b3220;
    v69 = v67;
    while (v69 != 0) {
        if (*(uint32_u *)v68 != 0) {
            *(uint32_u *)v68 = 0;
            v70 = *(uint32_u *)&g_1475b321c - 1;
            *(uint32_u *)&g_1475b321c = v70;
            v69 = v70;
        }
        v68 = ((char *)(v68)) + 16;
    }
    v71 = *(uint32_u *)&g_1475b322c;
    v72 = *(ptr_u *)&g_1475b3230;
    v73 = v71;
    while (v73 != 0) {
        if (*(uint32_u *)v72 != 0) {
            *(uint32_u *)v72 = 0;
            v74 = *(uint32_u *)&g_1475b322c - 1;
            *(uint32_u *)&g_1475b322c = v74;
            v73 = v74;
        }
        v72 = ((char *)(v72)) + 16;
    }
    v75 = *(uint32_u *)&g_1475b323c;
    v76 = *(ptr_u *)&g_1475b3240;
    v77 = v75;
    while (v77 != 0) {
        if (*(uint32_u *)v76 != 0) {
            *(uint32_u *)v76 = 0;
            v78 = *(uint32_u *)&g_1475b323c - 1;
            *(uint32_u *)&g_1475b323c = v78;
            v77 = v78;
        }
        v76 = ((char *)(v76)) + 16;
    }
    v79 = *(uint32_u *)&g_1475b324c;
    v80 = *(ptr_u *)&g_1475b3250;
    v81 = v79;
    while (v81 != 0) {
        if (*(uint32_u *)v80 != 0) {
            *(uint32_u *)v80 = 0;
            v82 = *(uint32_u *)&g_1475b324c - 1;
            *(uint32_u *)&g_1475b324c = v82;
            v81 = v82;
        }
        v80 = ((char *)(v80)) + 16;
    }
    v83 = *(uint32_u *)&g_1475d5988;
    v84 = *(ptr_u *)&g_1475d5990;
    if (v83 != 0) {
        v85 = v84;
        v86 = 0;
        while (*(uint64_u *)v85 == 0) {
            v86 = v86 + 1;
            if (v83 == v86) goto L_b162;
            v85 = ((char *)(v85)) + 16;
        }
    } else {
        v86 = 0;
    }
    if ((uint32_t)v86 != v83) {
        for (;;) {
            v87 = *(uint32_u *)(((char *)(v84)) + ((uint64_t)(uint32_t)v86 << 4) + 8);
            if (v87 != 0) {
                sub_1401086f0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab83ec0 + v87 + 288))));
                v88 = (void *)(*(uint64_u *)&g_14ab83ec0 + v87);
                VCALL(v88, 0)(v88, 1);
            }
            for (;;) {
                v89 = (uint32_t)v86 + 1;
                if (v89 >= v83) {
                    if (v89 == v83) {
                        v84 = *(ptr_u *)&g_1475d5990;
                        goto L_b162;
                    }
                    v86 = v89;
                } else {
                    if (*(uint64_u *)(((char *)(v84)) + ((uint64_t)v89 << 4)) != 0) break;
                    v86 = v89;
                }
            }
            v86 = v89;
        }
    }
L_b162:
    v90 = *(uint32_u *)&g_1475d598c;
    for (;;) {
        if (v90 == 0) break;
        if (*(uint64_u *)v84 != 0) {
            v91 = v90 - 1;
            *(uint64_u *)v84 = 0;
            *(uint32_u *)&g_1475d598c = v91;
            v90 = v91;
        }
        v84 = ((char *)(v84)) + 16;
    }
    v92 = *(uint32_u *)&g_1475d5998;
    v93 = *(ptr_u *)&g_1475d59a0;
    if (v92 != 0) {
        v94 = v93;
        v95 = 0;
        while (*(uint64_u *)v94 == 0) {
            v95 = v95 + 1;
            if (v92 == v95) goto L_b180;
            v94 = ((char *)(v94)) + 16;
        }
    } else {
        v95 = 0;
    }
    if ((uint32_t)v95 != v92) {
        v96 = *(ptr_u *)&g_14ab83ec0;
        for (;;) {
            v97 = *(uint32_u *)(((char *)(v93)) + ((uint64_t)(uint32_t)v95 << 4) + 8);
            v98 = v97 == 0;
            sub_140108660(((void *)(*(uint64_u *)((v98 ? (uint64_t)v97 : (uint64_t)v96 + v97) + 128))));
            v96 = *(ptr_u *)&g_14ab83ec0;
            if (((v96 == NULL) | v98) == 0) {
                v99 = (uint64_t)v96 + v97;
                VCALL(v99, 0)(v99, 1);
                v96 = *(ptr_u *)&g_14ab83ec0;
            }
            for (;;) {
                v100 = (uint32_t)v95 + 1;
                if (v100 >= v92) {
                    if (v100 == v92) {
                        v93 = *(ptr_u *)&g_1475d59a0;
                        goto L_b180;
                    }
                    v95 = v100;
                } else {
                    if (*(uint64_u *)(((char *)(v93)) + ((uint64_t)v100 << 4)) != 0) break;
                    v95 = v100;
                }
            }
            v95 = v100;
        }
    }
L_b180:
    v101 = *(uint32_u *)&g_1475d599c;
    for (;;) {
        if (v101 == 0) break;
        if (*(uint64_u *)v93 != 0) {
            v102 = v101 - 1;
            *(uint64_u *)v93 = 0;
            *(uint32_u *)&g_1475d599c = v102;
            v101 = v102;
        }
        v93 = ((char *)(v93)) + 16;
    }
    v103 = *(uint32_u *)&g_1475d58e8;
    v104 = *(ptr_u *)&g_1475d58f0;
    if (__builtin_expect(!!(v103 != 0), 1)) {
        v105 = v104;
        v106 = 0;
        while (*(uint64_u *)v105 == 0) {
            v106 = v106 + 1;
            if (v103 == v106) goto L_b198;
            v105 = ((char *)(v105)) + 16;
        }
    } else {
        v106 = 0;
    }
    if ((uint32_t)v106 != v103) {
        v107 = *(ptr_u *)&g_14ab83ec0;
        for (;;) {
            v108 = *(uint32_u *)(((char *)(v104)) + ((uint64_t)(uint32_t)v106 << 4) + 8);
            v109 = (v107 == NULL) | (v108 == 0);
            if (v109 == 0) {
                v110 = ((char *)(v107)) + v108;
                VCALL(v110, 0)(v110, 1, v109);
                v107 = *(ptr_u *)&g_14ab83ec0;
            }
            for (;;) {
                v111 = (uint32_t)v106 + 1;
                if (v111 >= v103) {
                    if (v111 == v103) {
                        v104 = *(ptr_u *)&g_1475d58f0;
                        goto L_b198;
                    }
                    v106 = v111;
                } else {
                    if (*(uint64_u *)(((char *)(v104)) + ((uint64_t)v111 << 4)) != 0) break;
                    v106 = v111;
                }
            }
            v106 = v111;
        }
    }
L_b198:
    v112 = *(uint32_u *)&g_1475d58ec;
    for (;;) {
        if (v112 == 0) break;
        if (*(uint64_u *)v104 != 0) {
            v113 = v112 - 1;
            *(uint64_u *)v104 = 0;
            *(uint32_u *)&g_1475d58ec = v113;
            v112 = v113;
        }
        v104 = ((char *)(v104)) + 16;
    }
    v114 = *(uint32_u *)&g_1475d58f8;
    v115 = *(ptr_u *)&g_1475d5900;
    if (__builtin_expect(!!(v114 != 0), 1)) {
        v116 = v115;
        v117 = 0;
        while (*(uint64_u *)v116 == 0) {
            v117 = v117 + 1;
            if (v114 == v117) goto L_b216;
            v116 = ((char *)(v116)) + 16;
        }
    } else {
        v117 = 0;
    }
    if ((uint32_t)v117 != v114) {
        v118 = *(ptr_u *)&g_14ab83ec0;
        for (;;) {
            v119 = *(uint32_u *)(((char *)(v115)) + ((uint64_t)(uint32_t)v117 << 4) + 8);
            v120 = (v118 == NULL) | (v119 == 0);
            if (v120 == 0) {
                v121 = ((char *)(v118)) + v119;
                VCALL(v121, 0)(v121, 1, v120);
                v118 = *(ptr_u *)&g_14ab83ec0;
            }
            for (;;) {
                v122 = (uint32_t)v117 + 1;
                if (v122 >= v114) {
                    if (v122 == v114) {
                        v115 = *(ptr_u *)&g_1475d5900;
                        goto L_b216;
                    }
                    v117 = v122;
                } else {
                    if (*(uint64_u *)(((char *)(v115)) + ((uint64_t)v122 << 4)) != 0) break;
                    v117 = v122;
                }
            }
            v117 = v122;
        }
    }
L_b216:
    v123 = *(uint32_u *)&g_1475d58fc;
    for (;;) {
        if (v123 == 0) break;
        if (*(uint64_u *)v115 != 0) {
            v124 = v123 - 1;
            *(uint64_u *)v115 = 0;
            *(uint32_u *)&g_1475d58fc = v124;
            v123 = v124;
        }
        v115 = ((char *)(v115)) + 16;
    }
    v125 = *(uint32_u *)&g_1475d5908;
    v126 = *(ptr_u *)&g_1475d5910;
    if (__builtin_expect(!!(v125 != 0), 1)) {
        v127 = v126;
        v128 = 0;
        while (*(uint64_u *)v127 == 0) {
            v128 = v128 + 1;
            if (v125 == v128) goto L_b234;
            v127 = ((char *)(v127)) + 16;
        }
    } else {
        v128 = 0;
    }
    if ((uint32_t)v128 != v125) {
        v129 = *(ptr_u *)&g_14ab83ec0;
        for (;;) {
            v130 = *(uint32_u *)(((char *)(v126)) + ((uint64_t)(uint32_t)v128 << 4) + 8);
            v131 = (v129 == NULL) | (v130 == 0);
            if (v131 == 0) {
                v132 = ((char *)(v129)) + v130;
                VCALL(v132, 0)(v132, 1, v131);
                v129 = *(ptr_u *)&g_14ab83ec0;
            }
            for (;;) {
                v133 = (uint32_t)v128 + 1;
                if (v133 >= v125) {
                    if (v133 == v125) {
                        v126 = *(ptr_u *)&g_1475d5910;
                        goto L_b234;
                    }
                    v128 = v133;
                } else {
                    if (*(uint64_u *)(((char *)(v126)) + ((uint64_t)v133 << 4)) != 0) break;
                    v128 = v133;
                }
            }
            v128 = v133;
        }
    }
L_b234:
    v134 = *(uint32_u *)&g_1475d590c;
    for (;;) {
        if (v134 == 0) break;
        if (*(uint64_u *)v126 != 0) {
            v135 = v134 - 1;
            *(uint64_u *)v126 = 0;
            *(uint32_u *)&g_1475d590c = v135;
            v134 = v135;
        }
        v126 = ((char *)(v126)) + 16;
    }
    v136 = *(uint32_u *)&g_1475d5918;
    v137 = *(ptr_u *)&g_1475d5920;
    if (__builtin_expect(!!(v136 != 0), 1)) {
        v138 = v137;
        v139 = 0;
        while (*(uint64_u *)v138 == 0) {
            v139 = v139 + 1;
            if (v136 == v139) goto L_b252;
            v138 = ((char *)(v138)) + 16;
        }
    } else {
        v139 = 0;
    }
    if ((uint32_t)v139 != v136) {
        v140 = *(ptr_u *)&g_14ab83ec0;
        for (;;) {
            v141 = *(uint32_u *)(((char *)(v137)) + ((uint64_t)(uint32_t)v139 << 4) + 8);
            v142 = (v140 == NULL) | (v141 == 0);
            if (v142 == 0) {
                v143 = ((char *)(v140)) + v141;
                VCALL(v143, 0)(v143, 1, v142);
                v140 = *(ptr_u *)&g_14ab83ec0;
            }
            for (;;) {
                v144 = (uint32_t)v139 + 1;
                if (v144 >= v136) {
                    if (v144 == v136) {
                        v137 = *(ptr_u *)&g_1475d5920;
                        goto L_b252;
                    }
                    v139 = v144;
                } else {
                    if (*(uint64_u *)(((char *)(v137)) + ((uint64_t)v144 << 4)) != 0) break;
                    v139 = v144;
                }
            }
            v139 = v144;
        }
    }
L_b252:
    v145 = *(uint32_u *)&g_1475d591c;
    for (;;) {
        if (v145 == 0) break;
        if (*(uint64_u *)v137 != 0) {
            v146 = v145 - 1;
            *(uint64_u *)v137 = 0;
            *(uint32_u *)&g_1475d591c = v146;
            v145 = v146;
        }
        v137 = ((char *)(v137)) + 16;
    }
    v147 = *(uint32_u *)&g_1475d5928;
    v148 = *(ptr_u *)&g_1475d5930;
    if (__builtin_expect(!!(v147 != 0), 1)) {
        v149 = v148;
        v150 = 0;
        while (*(uint64_u *)v149 == 0) {
            v150 = v150 + 1;
            if (v147 == v150) goto L_b270;
            v149 = ((char *)(v149)) + 16;
        }
    } else {
        v150 = 0;
    }
    if ((uint32_t)v150 != v147) {
        v151 = *(ptr_u *)&g_14ab83ec0;
        for (;;) {
            v152 = *(uint32_u *)(((char *)(v148)) + ((uint64_t)(uint32_t)v150 << 4) + 8);
            v153 = (v151 == NULL) | (v152 == 0);
            if (v153 == 0) {
                v154 = ((char *)(v151)) + v152;
                VCALL(v154, 0)(v154, 1, v153);
                v151 = *(ptr_u *)&g_14ab83ec0;
            }
            for (;;) {
                v155 = (uint32_t)v150 + 1;
                if (v155 >= v147) {
                    if (v155 == v147) {
                        v148 = *(ptr_u *)&g_1475d5930;
                        goto L_b270;
                    }
                    v150 = v155;
                } else {
                    if (*(uint64_u *)(((char *)(v148)) + ((uint64_t)v155 << 4)) != 0) break;
                    v150 = v155;
                }
            }
            v150 = v155;
        }
    }
L_b270:
    v156 = *(uint32_u *)&g_1475d592c;
    for (;;) {
        if (v156 == 0) break;
        if (*(uint64_u *)v148 != 0) {
            v157 = v156 - 1;
            *(uint64_u *)v148 = 0;
            *(uint32_u *)&g_1475d592c = v157;
            v156 = v157;
        }
        v148 = ((char *)(v148)) + 16;
    }
    v158 = *(uint32_u *)&g_1475d5938;
    v159 = *(ptr_u *)&g_1475d5940;
    if (__builtin_expect(!!(v158 != 0), 1)) {
        v160 = v159;
        v161 = 0;
        while (*(uint64_u *)v160 == 0) {
            v161 = v161 + 1;
            if (v158 == v161) goto L_b288;
            v160 = ((char *)(v160)) + 16;
        }
    } else {
        v161 = 0;
    }
    if ((uint32_t)v161 != v158) {
        v162 = *(ptr_u *)&g_14ab83ec0;
        for (;;) {
            v163 = *(uint32_u *)(((char *)(v159)) + ((uint64_t)(uint32_t)v161 << 4) + 8);
            v164 = v163 == 0;
            sub_1424769b0(((struct s_1424769b0_0 *)(v164 ? (uint64_t)v163 : (uint64_t)v162 + v163)));
            v162 = *(ptr_u *)&g_14ab83ec0;
            if (((v162 == NULL) | v164) == 0) {
                v165 = (uint64_t)v162 + v163;
                VCALL(v165, 0)(v165, 1);
                v162 = *(ptr_u *)&g_14ab83ec0;
            }
            for (;;) {
                v166 = (uint32_t)v161 + 1;
                if (v166 >= v158) {
                    if (v166 == v158) {
                        v159 = *(ptr_u *)&g_1475d5940;
                        goto L_b288;
                    }
                    v161 = v166;
                } else {
                    if (*(uint64_u *)(((char *)(v159)) + ((uint64_t)v166 << 4)) != 0) break;
                    v161 = v166;
                }
            }
            v161 = v166;
        }
    }
L_b288:
    v167 = *(uint32_u *)&g_1475d593c;
    for (;;) {
        if (v167 == 0) break;
        if (*(uint64_u *)v159 != 0) {
            v168 = v167 - 1;
            *(uint64_u *)v159 = 0;
            *(uint32_u *)&g_1475d593c = v168;
            v167 = v168;
        }
        v159 = ((char *)(v159)) + 16;
    }
    sub_142483a20();
    sub_142483a30(((struct s_142483a30_0 *)(*(uint64_u *)&g_14a943a18)));
    sub_142483a30(((struct s_142483a30_0 *)(*(uint64_u *)&g_14a943a20)));
    sub_142483a30(((struct s_142483a30_0 *)(*(uint64_u *)&g_14a943a28)));
    sub_142483a30(((struct s_142483a30_0 *)(*(uint64_u *)&g_14a943a30)));
    v169 = *(uint64_u *)&g_1475d5a68;
    if (v169 != 0) {
        sub_144d9c130(v169);
    }
    v170 = ((struct s_142483a30_0 *)(*(ptr_u *)&g_14a943a38));
    *(uint64_u *)&g_1475d5a68 = 0;
    *(uint32_u *)&g_1475d5a60 = 0xffffffff;
    sub_142483a30(v170);
    sub_142483a30(((struct s_142483a30_0 *)(*(uint64_u *)&g_14a943a40)));
    sub_142483a30(((struct s_142483a30_0 *)(*(uint64_u *)&g_14a943a48)));
    sub_142483a30(((struct s_142483a30_0 *)(*(uint64_u *)&g_14a943a50)));
    v171 = *(uint64_u *)&g_1475d5a98;
    if (v171 != 0) {
        sub_144d9c130(v171);
    }
    v172 = *(uint64_u *)&g_1475d5ac0;
    *(uint64_u *)&g_1475d5a98 = 0;
    *(uint32_u *)&g_1475d5a90 = 0xffffffff;
    if (v172 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v172, 8);
    }
    if (*(uint32_u *)&g_14a9437b4 != 0) {
        v173 = 0;
        do {
            v174 = v173 << 3;
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14a9439b0 + v174))));
            sub_14047c8a0(((struct s_14047c8a0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9439a8 + v174))));
            v173 = v173 + 1;
        } while (v173 < *(uint32_u *)&g_14a9437b4);
    }
    v175 = *(uint64_u *)&g_14a9439b0;
    if (v175 != 0) {
        sub_144d9c130(v175);
    }
    v176 = *(uint64_u *)&g_14a9439a8;
    if (v176 != 0) {
        sub_144d9c130(v176);
    }
    if (*(uint64_u *)&g_14a9439b8 != 0) {
        if (*(uint32_u *)&g_14a9437b4 != 0) {
            v177 = 0;
            do {
                v178 = v177 << 3;
                sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14a9439c0 + v178))));
                sub_14047c8a0(((struct s_14047c8a0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9439b8 + v178))));
                v177 = v177 + 1;
            } while (v177 < *(uint32_u *)&g_14a9437b4);
        }
        v179 = *(uint64_u *)&g_14a9439c0;
        if (v179 != 0) {
            sub_144d9c130(v179);
        }
        v180 = *(uint64_u *)&g_14a9439b8;
        if (v180 != 0) {
            sub_144d9c130(v180);
        }
    }
    v181 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v182 = ((struct s_142482c70_36 *)(*(ptr_u *)v181));
    if (v182 != NULL) {
        sub_142483ab0(v182->f0x12300_32);
        sub_142474940(((struct class_1461e06a0 *)(*(uint64_u *)v181)));
        *(uint64_u *)v181 = 0;
    }
    sub_1458367a0(((struct class_146187d60 *)(*(uint64_u *)&g_148420808)));
    v183 = *(uint64_u *)&g_1475a47f0;
    *(uint64_u *)&g_148420808 = 0;
    sub_140bfae70(v183);
    sub_140bfafa0(*(uint64_u *)&g_1475a47e8);
    v184 = *(uint64_u *)&g_1475a4800;
    *(uint64_u *)&g_1475a47e8 = 0;
    sub_140bfae70(v184);
    *(uint64_u *)&g_1475a4800 = 0;
    sub_140bfae70(*(uint64_u *)&g_1475a4808);
    *(uint64_u *)&g_1475a4808 = 0;
    sub_142477f00();
    sub_142483ad0(); return;
}

void sub_1424839e0(void)
{
    struct class_1461e0360 *v1;
    struct class_1461e0360 *v2;

    v1 = ((struct class_1461e0360 *)(*(ptr_u *)&g_1475e77c8));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    v2 = ((struct class_1461e0360 *)(*(ptr_u *)&g_1475e77d0));
    if (v2 == NULL) {
        return;
    }
    v2->vt->vf0_deleting_dtor(v2, 1); return;
}

void sub_142483a20(void)
{
    sub_142483c20(*(uint64_u *)&g_1475dedb0); return;
}

void sub_142483a30(struct s_142483a30_0 *a1)
{
    uint64_t v1, v2;
    struct s_142483b40_0 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    if (a1->f0x39_8 == 1) {
        v2 = a1->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = (struct s_142483b40_0 *)a1->f0x40_64;
    if (v3 != NULL) {
        sub_142483b20(v3);
        sub_142483b40(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    sub_142483bd0(a1);
    sub_1406b9a90(a1); return;
}

void sub_142483ab0(uint32_t a1)
{
    uint8_t v1;

    if (a1 != -1) {
        v1 = atomic_or8((uint64_t)&g_1475ddb7c, (uint8_t)((uint32_t)1 << ((uint8_t)a1 & 0x1f)));
    }
    return;
}

void sub_142483ad0(void)
{
    CloseHandle(((void *)(*(uint64_u *)&g_1475defc0)));
    CloseHandle(((void *)(*(uint64_u *)&g_1475defc8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1475defd0)));
    CloseHandle(((void *)(*(uint64_u *)&g_1475defd8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1475defe0))); return;
}

void sub_142483b20(struct s_142483b40_0 *a1)
{
    sub_142483b40(a1);
    sub_145eb2560(a1); return;
}

void sub_142483b40(struct s_142483b40_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7;

    v1 = a1->f0x0_32;
    if (v1 != -1) {
        v2 = (uint64_t)v1 << 3;
        *(uint64_u *)(g_1475e7c60 + v2) = 0;
        *(uint64_u *)(g_1475e7d60 + v2) = 0;
        v3 = atomic_or32((uint64_t)&g_146891a08, (uint32_t)1 << ((uint8_t)v1 & 0x1f));
        a1->f0x0_32 = 0xffffffff;
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = a1->f0x20_64;
    if (v7 == 0) {
        return;
    }
    sub_144d9c130(v7); return;
}

void sub_142483bd0(struct s_142483bd0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x3a_8 != 2) {
        sub_140108660(((void *)(a1->f0x60_64)));
        sub_140108660(((void *)(a1->f0x58_64))); return;
    }
    a1->f0x50_64 = 0;
    v1 = a1->f0x58_64;
    if (v1 == 0) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_142483c20(uint64_t a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1475d5a70)));
    if (a1 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5a70))); return;
    }
    v1 = a1 >> 32;
    if (v1 != 0xffffffff) {
        *(uint32_u *)(*(uint64_u *)&g_1475d5a68 + (v1 << 2)) = *(uint32_u *)&g_1475d5a60;
        *(uint32_u *)&g_1475d5a60 = (uint32_t)(a1 >> 32);
    }
    if ((uint32_t)a1 != -1) {
        *(uint32_u *)(*(uint64_u *)&g_1475d5a68 + ((uint64_t)(uint32_t)a1 << 2)) = *(uint32_u *)&g_1475d5a60;
        *(uint32_u *)&g_1475d5a60 = a1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5a70))); return;
}

void sub_142483c90(uint32_t a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1475d5aa0)));
    if (a1 != -1) {
        *(uint32_u *)(*(uint64_u *)&g_1475d5a98 + ((uint64_t)a1 << 2)) = *(uint32_u *)&g_1475d5a90;
        *(uint32_u *)&g_1475d5a90 = a1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5aa0))); return;
}

int32_t sub_142483ce0(void *a1)
{
    struct s_142483d00_0 *v1;

    v1 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_14a943a58));
    if (v1 != NULL) {
        return sub_142483d00(v1, a1);
    }
    return 0;
}

int32_t sub_142483d00(struct s_142483d00_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v6;
    bool v3;

    if (a1->f0x10_8 != 1) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 0)(a1, 0, 1);
        v3 = (int32_t)((uint32_t)v2 - ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0, 0)) > 0;
        v4 = VCALL(a1, 0)(a1, 0, 2);
        v5 = (int32_t)((uint32_t)v4 - ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0, v3)) < 1 ? (uint32_t)v3 : 2;
        v6 = 0;
        do {
            *(uint32_u *)(((char *)(a2)) + (v6 << 2)) = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, (uint32_t)v6, v5);
            v6 = v6 + 1;
        } while (v6 != 18);
        v1 = 18;
    }
    return v1;
}

int32_t sub_142483da0(void)
{
    return sub_142483db0();
}

int32_t sub_142483db0(void)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4;

    if (*(uint8_t *)&g_1475df260 != 1) {
        return 0;
    }
    v1 = (uint32_t)sub_142483de0();
    v2 = ((v1 & 1) << 7) + (uint64_t)g_1475e7640;
    v3 = 0;
    do {
        v4 = *(uint8_t *)(v2 + v3);
        if (v4 < 0) break;
        if (*(uint64_u *)(*(uint64_u *)&g_1475e6ef8 + ((int64_t)v4 << 3)) != v1) {
            return *(uint32_u *)(g_1475e7090 + ((int64_t)v4 << 2));
        }
        v3 = v3 + 1;
    } while (v3 != 128);
    return 0;
}

int32_t sub_142483de0(void)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    if (*(uint8_t *)&g_1475df260 != 1) {
        v1 = 0;
    } else {
        v2 = ((fn_t)*(uint64_u *)*(uint64_u *)&g_1475df250)(&g_1475df250, 0, 0);
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)*(uint64_u *)&g_1475df250))(&g_1475df250, 0, 1);
        v4 = (int32_t)(v3 - (uint32_t)v2) > 0 ? v3 : (uint32_t)v2;
        v5 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)*(uint64_u *)&g_1475df250))(&g_1475df250, 0, 2);
        v1 = (int32_t)(v5 - v4) > 0 ? v5 : v4;
    }
    return v1;
}

int32_t sub_142483ea0(void)
{
    uint32_t v1, v2, v5, v6, v8, v12;
    uint64_t v3, v4, v7, v10, v11;
    uint8_t v9;
    uint8_t local_78[32];
    uint32_t local_58;
    uint8_t local_54[68];

    v1 = (uint32_t)sub_142483ce0(&local_58);
    if (v1 < 2) {
        v2 = 0;
        v3 = v2;
        v4 = v3;
    } else {
        v5 = v1 - 1;
        memmove(&local_58, local_54, (uint64_t)v5 << 2);
        if (v5 < 2) {
            v6 = 1;
            v3 = v6;
            v4 = v3;
        } else {
            do {
                v7 = 1;
                v8 = local_58;
                v9 = 0;
                do {
                    v10 = (uint64_t)local_78 + (v7 << 2);
                    v11 = v10 + 32;
                    v12 = *(uint32_u *)v11;
                    if (v8 <= v12) {
                        v8 = v12;
                    } else {
                        *(uint32_u *)(v10 + 28) = v12;
                        *(uint32_u *)v11 = v8;
                        v9 = 1;
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } while ((v9 & 1) != 0);
            v3 = v5;
            v4 = v5;
        }
    }
    *(uint32_u *)(local_78 + (v4 << 2) + 32) = (uint32_t)sub_142483da0();
    return sub_144f2a060(&local_58, (uint32_t)((v3 << 2) + 4), 0);
}

void sub_142483f40(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v15, v16, v20;
    bool v7, v14;
    uint64_t v17, v21;
    struct s_142483f40_33 *v18;
    struct s_142483f40_34 *v19;
    struct s_142483f40_36 *v22, *v24, *v29, *v30;
    struct s_142483f40_37 *v23;
    struct s_142483f40_38 *v25;
    int32_t v26;
    struct s_142483f40_39 *v27;
    struct s_142483f40_40 *v28;
    uint8_t local_38[8];

    v1 = *(uint32_u *)&g_1475a4828;
    v2 = (v1 >> 16) & 0xff;
    if (v2 == 0) {
        v3 = atomic_and32((uint64_t)&g_1475a4828, 0xffff00ff);
    } else {
        v4 = (uint8_t)v1;
        v5 = v2 < v4 ? v2 : v4;
        v6 = atomic_cas32((uint64_t)&g_1475a4828, v1, (v1 & 0xffff00ff) - ((v5 << 16) | v5));
        v7 = v1 == v6;
        v8 = v7 ? (uint64_t)v1 : (uint64_t)v6;
        if (v1 == v8) {
            v9 = v5;
        } else {
            for (;;) {
                v10 = (v8 >> 16) & 0xff;
                v11 = (uint8_t)v8;
                v12 = v10 < v11 ? v10 : v11;
                v13 = atomic_cas32((uint64_t)&g_1475a4828, v8, (v8 & 0xffff00ff) - ((v12 << 16) | v12));
                v14 = v8 == v13;
                v15 = v14 ? (uint64_t)v8 : (uint64_t)v13;
                if (v8 != v15) {
                    v8 = v15;
                } else {
                    v9 = v12;
                    break;
                }
            }
        }
        v16 = atomic_add32((uint64_t)&g_149c3d7ec, v9);
    }
    if (*(uint8_t *)&g_1475dedc1 == 0) {
        sub_141df4dc0(local_38, 0, 0);
        sub_1409ef0f0(*(uint64_u *)&g_146cee308);
    }
    v17 = *(uint64_u *)&g_146cee308;
    if (__builtin_expect(!!(((v17 == -1) & *(uint8_t *)&g_1475dedc0) == 1), 1)) {
        __trap("bp");
    }
    sub_140a1c290(v17, 3, 0);
    v18 = ((struct s_1400f9c40_32 *)(*(ptr_u *)(g_14a943a18 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3))));
    v19 = ((struct s_1400f9c40_32 *)(*(ptr_u *)(g_14a943a38 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3))));
    *(uint32_u *)&g_14a943a0c = (*(uint32_u *)&g_14a943a0c + 1) & 3;
    v20 = *(uint32_u *)&g_14a943a10;
    *(uint32_u *)&g_14a943a10 = v20 == 3 ? 0 : v20 + 1;
    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v22 = ((struct s_1400364b0_32 *)(*(ptr_u *)v21));
    v23 = ((struct s_1402bf680_32 *)(*(ptr_u *)(g_14a943a18 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3))));
    memset(((void *)(v23->f0x48_64)), 0, v23->f0x8_32);
    v22->f0x121a4_8 = 1;
    v24 = ((struct s_1400364b0_32 *)(*(ptr_u *)v21));
    v25 = ((struct s_1402bf680_32 *)(*(ptr_u *)(g_14a943a38 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3))));
    memset(((void *)(v25->f0x48_64)), 0, v25->f0x8_32);
    v24->f0x121a4_8 = 1;
    v26 = *(uint32_u *)&g_14a943a10;
    if (v26 >= 0) {
        v27 = ((struct s_140ba3770_0 *)(*(ptr_u *)(g_14a943a18 + ((int64_t)v26 << 3))));
        sub_140ba3770(v27, v27->f0x8_32);
        v28 = ((struct s_140ba3770_0 *)(*(ptr_u *)(g_14a943a38 + ((uint64_t)*(uint32_u *)(*(uint64_u *)v21 != 0 ? (uint64_t)&g_14a943a10 : (uint64_t)&g_14a943a14) << 3))));
        sub_140ba3770(v28, v28->f0x8_32);
        *(uint32_u *)&g_14a943a14 = *(uint32_u *)&g_14a943a10;
    }
    sub_142484180();
    sub_141f77e60();
    v29 = ((struct s_1400364b0_32 *)(*(ptr_u *)v21));
    v18->f0x38_8 = 0;
    v29->f0x121a4_8 = 1;
    sub_142484330(((struct s_141560960_0 *)(v29)), ((struct s_142484330_1 *)(v18)));
    v30 = ((struct s_1400364b0_32 *)(*(ptr_u *)v21));
    v19->f0x38_8 = 0;
    v30->f0x121a4_8 = 1;
    sub_142484330(((struct s_141560960_0 *)(v30)), ((struct s_142484330_1 *)(v19)));
    sub_141f77ec0();
    *(uint8_t *)&g_14a9437a8 = 1;
    return;
}

void sub_142484180(void)
{
    void *v1;
    uint32_t v2, v15, v18;
    uint64_t v3, v4, v11, v12, v16, v17, v19;
    float v5, v6;
    uint128_t v7, v8;
    v256_t v9, v10;
    struct s_1455acd00_0 *v13;
    struct s_142484180_34 *v14;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_148759ff8;
    v2 = *(uint32_u *)&g_14a9437ac;
    local_20 = 0;
    v3 = VCALL(v1, 18)(v1, &local_20);
    sub_144e9b660((uint32_t)v3);
    v4 = local_20;
    if (((v4 != 0) & ((int32_t)v3 > -1)) == 1) {
        if ((int64_t)v4 < 0) {
            v5 = (float)(int64_t)(((uint32_t)v4 & 1) | (v4 >> 1));
            v6 = v5 + v5;
        } else {
            v6 = (float)(int64_t)v4;
        }
        *(float_u *)&g_14a943a08 = 1000.0f / v6;
    }
    ((void (*)(FD_ANYARGS))sub_142484470)(  &v7,   &v8);
    v9 = concat256_128(v7, v8);
    v10 = v_eq32x8(v9, v9);
    v11 = (v2 & 1) << 7;
    v12 = v11 + (uint64_t)g_1475e7640;
    *(v256_u *)(g_1475e76a0 + v11) = v10;
    *(v256_u *)(g_1475e7680 + v11) = v10;
    *(v256_u *)(g_1475e7660 + v11) = v10;
    *(v256_u *)v12 = v10;
    v13 = ((struct s_140150b70_32 *)(*(ptr_u *)&g_1475e7088));
    *(uint64_u *)&g_1475e6ef0 = v12;
    sub_1455acd00(v13);
    v14 = ((struct s_142484180_34 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_144e8a350(((struct s_140004430_0 *)(v14)), ((void *)(v14->f0x12198_64)));
    v15 = v14->f0x32144_32;
    v14->f0x32144_32 = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_144ed4660)(v14, v2);
    v14->f0x32144_32 = v15;
    sub_141f77f70();
    sub_140a1c290(*(uint64_u *)&g_146cee308, 7, 0);
    v16 = *(uint64_u *)&g_146cee308;
    if (__builtin_expect(!!(*(uint8_t *)&g_1475e0e93 == 0), 1)) {
        if (v16 == -1) {
            v17 = 0;
            sub_1424844d0(v17);
            return;
        }
        v18 = (uint32_t)v16 & 0xf;
        if (__builtin_expect(!!(*(uint64_u *)(g_1475de4b8 + v18 * 144) == 0), 1)) {
            v17 = 0;
            sub_1424844d0(v17);
            return;
        }
        v19 = v18;
    } else {
        if (__builtin_expect(!!(v16 == -1), 1)) {
            __trap("bp");
        }
        v19 = (uint32_t)v16 & 0xf;
    }
    v17 = *(uint64_u *)(g_1475de4b8 + ((uint32_t)(v19 * 9) << 4));
    if (v17 == 0) {
        __trap("bp");
    }
    sub_1424826a0(v17, v16);
    sub_1424844d0(v17);
    return;
}

void sub_142484330(struct s_142484330_0 *a1, struct s_142484330_1 *a2)
{
    struct s_142484330_32 *v1;
    void *v2, *v4, *v11;
    uint32_t v3, v5, v8, v9, v10;
    uint64_t v6, v7;

    if (a2->f0x3a_8 == 2) {
        return;
    }
    v1 = (struct s_142484330_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = (void *)a1->f0x127c8_64;
        if (v2 == NULL) {
            sub_140188430(((struct s_140007270_0 *)(((char *)((void *)a1)) + 0x12780)));
            v2 = (void *)a1->f0x127c8_64;
        }
        v3 = a2->f0x8_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a2->f0x48_64;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v5;
            if (*(uint8_t *)(((char *)(v4)) + v7) != 0) goto continue_b16;
            v8 = v5 - (uint32_t)v6;
            if (v5 > (uint32_t)v6) {
                VCALL(v2, 30)(v2, a2->f0x58_64, a2->f0x68_32, v6, v8, a2->f0x60_64, (uint64_t)(uint32_t)v6 << 3);
            }
            for (;;) {
                v6 = v7 + 1;
                if (v6 >= v3) {
                    return;
                }
                if (*(uint8_t *)(((char *)(v4)) + v7 + 1) == 0) {
                    v7 = v6;
                } else {
                    break;
                }
            }
            v5 = v6;
        continue_b16:
            v9 = v5 + 1;
            v5 = v9;
        } while (v5 < v3);
    } else {
        v10 = v1->f0x30_32;
        if (v10 != 0) {
            v11 = (void *)a1->f0x127c8_64;
            if (v11 == NULL) {
                sub_140188430(((struct s_140007270_0 *)(((char *)((void *)a1)) + 0x12780)));
                v11 = (void *)a1->f0x127c8_64;
            }
            VCALL(v11, 30)(v11, a2->f0x58_64, a2->f0x68_32, 0, v10, a2->f0x60_64, 0);
        }
    }
    return;
}

void sub_142484470(void)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a9437ac;
    *(uint32_u *)&g_1475df258 = 0;
    v2 = v1 % 3;
    *(uint32_u *)&g_1475df25c = v2;
    v3 = *(uint64_u *)&g_1475df268 + v2 * 72;
    *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(uint64_u *)(v3 + 64) = 0;
    return;
}

void sub_1424844d0(uint64_t a1)
{
    uint64_t v1, v2;
    uint8_t local_28[32];

    v1 = *(uint64_u *)&g_146cee308;
    *(uint8_t *)&g_1475e0e28 = 3;
    *(uint64_u *)&g_1475e0e38 = v1;
    *(uint64_u *)&g_1475e0e30 = a1;
    v2 = *(uint64_u *)&g_148759ff8;
    *(v256_u *)local_28 = v256(0, 0, 0, 0);
    sub_1401f6330(v2, 0, &g_1475e0e28, 1, 0, 1, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    return;
}

uint64_t sub_142484530(void *a1, uint32_t a2)
{
    return *(uint64_u *)(*(uint64_u *)a1 + ((uint64_t)a2 << 3));
}

void sub_142484540(uint64_t a1)
{
    uint64_t v1;
    float v2;
    int64_t v3;

    v1 = ((uint32_t)(a1 - 1) & 0xf) * 144;
    if (*(uint64_u *)(g_1475de4b0 + v1) == -1) {
        return;
    }
    v2 = (float)(int64_t)(uint64_t)*(uint32_u *)(g_1475de4c8 + ((uint32_t)a1 & 0xf) * 144) / *(float_u *)&g_149e4f5c4;
    v3 = f32_to_i64_trunc(v2);
    sub_142482bc0(((f32_to_i64_trunc(v2 - 9.223372e18f) & (v3 >> 63)) | v3) + *(uint64_u *)(g_1475de538 + v1)); return;
}

uint64_t sub_1424845b0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    bool v4;
    void *v5;
    uint64_t local_8;

    v1 = (a1 & 0xf) * 144;
    v2 = *(uint32_u *)(g_1475de4cc + v1);
    v3 = *(uint8_t *)(g_1475de4d0 + v1);
    v4 = v3 == 2;
    if (*(uint8_t *)&g_1475e0e93 != (uint8_t)v4 || (v3 == 2 && *(uint32_u *)&g_1475e0e94 != v2)) {
        *(uint8_t *)&g_1475e0e93 = v4;
        *(uint32_u *)&g_1475e0e94 = v2;
        sub_14247ab10(((struct s_14247ab10_0 *)(&g_1475e0e90)));
        if ((*(uint8_t *)&g_1475e0e93 & 1) == 0) {
            return 0;
        }
    } else if (!v4) {
        return 0;
    }
    v5 = *(ptr_u *)&g_148759d00;
    local_8 = 0;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v5, 80))(v5, 0, 0xffffffff, 0, 0, &local_8)   > -1) {
        return local_8;
    }
    __trap("bp");
}

void sub_142484660(uint64_t a1)
{
    uint64_t v1;
    float v2;
    int64_t v3;

    v1 = ((uint32_t)(a1 - 1) & 0xf) * 144;
    if (*(uint64_u *)(g_1475de4b0 + v1) == -1) {
        return;
    }
    v2 = (float)(int64_t)(uint64_t)*(uint32_u *)(g_1475de4c8 + ((uint32_t)a1 & 0xf) * 144) * 0.98f / *(float_u *)&g_149e4f5c4;
    v3 = f32_to_i64_trunc(v2);
    sub_142482bc0(((f32_to_i64_trunc(v2 - 9.223372e18f) & (v3 >> 63)) | v3) + *(uint64_u *)(g_1475de538 + v1)); return;
}

void sub_1424846d0(void)
{
    struct s_1424846d0_34 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7, v13, v14, v15, v16, v17, v19, v21, v24, v28, v29, v32, v33, v35, v38,
        v42, v43, v46, v47;
    struct s_1402a42d0_0 *v8;
    uint8_t v9, v12;
    uint32_t v10, v11, v18, v20, v23, v34, v37;
    struct s_1424846d0_37 *v22, *v27;
    struct s_144fb0540_0 *v25, *v26;
    uint128_t v30, v44;
    bool v31, v45;
    struct s_1424846d0_38 *v36, *v41;
    struct s_144fafe10_0 *v39, *v40;
    uint8_t local_b4[8];
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint64_t local_90;
    uint8_t local_84[6];
    uint8_t local_7e[6];
    uint8_t local_78[8];
    uint8_t local_70[48];

    v1 = ((struct s_140057130_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = ((char *)((void *)v1)) + 0x12780;
    if (v1->f0x127c8_64 == 0) {
        sub_140188430(((struct s_140007270_0 *)(v2)));
    }
    v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9439a8 + ((uint64_t)*(uint32_u *)&g_14a9437b0 << 3)) + 8);
    *(uint32_u *)local_7e = 0xffffffff;
    *(uint16_u *)&local_7e[4] = 0xffff;
    local_90 = v3;
    sub_144dbd6c0(v1, 1, ((void *)(v3)), ((struct s_140037f30_1 *)(local_7e)), 278, 0);
    if (*(uint8_t *)&g_14a9438f4 != 1) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9439b8 + ((uint64_t)*(uint32_u *)&g_14a9437b0 << 3)) + 8);
        *(uint32_u *)local_84 = 0xffffffff;
        *(uint16_u *)&local_84[4] = 0xffff;
        sub_144dbd6c0(v1, 1, ((void *)(v4)), ((struct s_140037f30_1 *)(local_84)), 278, 0);
    }
    sub_144e34010(((struct s_140007270_0 *)(v2)));
    v5 = *(uint64_u *)PeekMessageA;
    v6 = *(uint64_u *)TranslateMessage;
    v7 = *(uint64_u *)DispatchMessageA;
    for (;;) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(local_70, 0, 0, 0, 1)   == 0) break;
        ((fn_t)v6)(local_70);
        ((fn_t)v7)(local_70);
    }
    sub_140a1c290(*(uint64_u *)&g_146cee308, 8, 0);
    v8 = (struct s_1402a42d0_0 *)sub_144da9e70(((struct s_144da9e70_0 *)(v1)), 0);
    sub_1402a42d0(v8);
    sub_1450bb280(((struct s_1401f6130_0 *)(&g_1475e0e98)), local_a8);
    v9 = *(uint8_t *)&g_1475df0d8;
    v10 = ((uint64_t)local_70 & 0xffffffffffffff00) | v9;
    v11 = (uint8_t)sub_144fd22c0() == 0 ? (uint32_t)0 : 12;
    local_ac = v11;
    if (v4 == 0) {
        v12 = v10;
        v13 = (uint64_t)local_a8;
        v14 = (uint64_t)&local_90;
        v15 = (uint64_t)&local_ac;
        v16 = 1;
    } else {
        v17 = local_90;
        v18 = *(uint32_u *)&g_14a943994;
        *(uint64_u *)local_a8 = v17;
        *(uint64_u *)&local_a8[8] = v4;
        v19 = sub_142484a70(v18);
        *(uint32_u *)local_b4 = v11;
        *(uint32_u *)&local_b4[4] = v19;
        if ((uint8_t)sub_144fd22c0() != 0) {
            *(uint64_u *)local_a8 = v4;
            *(uint32_u *)local_b4 = v19;
            *(uint64_u *)&local_a8[8] = v17;
            *(uint32_u *)&local_b4[4] = v11;
        }
        v12 = v10;
        v13 = (uint64_t)local_78;
        v14 = (uint64_t)local_a8;
        v15 = (uint64_t)local_b4;
        v16 = 2;
    }
    sub_140cd72b0(((void *)(v13)), ((void *)(v14)), ((void *)(v15)), v16, v12 & 1);
    sub_142474740(*(uint64_u *)v13);
    v20 = atomic_add32((uint64_t)&g_1475e6f40, 1);
    v21 = ((uint64_t)(v20 & 7) << 3) + (uint64_t)g_1475e6f00;
    v22 = ((struct s_1424846d0_37 *)(*(ptr_u *)v21));
    if (v22 != NULL) {
        do {
            v23 = v22->f0x8_32;
            if (v23 != 0) {
                v24 = (uint64_t)v22 + (uint64_t)v23 * 24 + 16;
                v25 = ((struct s_141be3da0_1 *)(((char *)((void *)v22)) + 16));
                do {
                    v26 = ((struct s_141be3da0_1 *)(((char *)((void *)v25)) + 24));
                    sub_144fb0540(v25);
                    v25 = v26;
                } while ((uint64_t)v25 < v24);
            }
            v27 = (struct s_1424846d0_37 *)v22->f0x0_64;
            if ((uint64_t)v22 - *(uint64_u *)&g_1475e6f48 >= *(uint64_u *)&g_1475e6f50) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
            } else {
                v28 = *(uint64_u *)&g_1475e6f60;
                v29 = *(uint64_u *)&g_1475e6f68;
                for (;;) {
                    v30 = *(uint128_t *)&g_1475e6f60;
                    v22->f0x0_64 = v28;
                    v31 = v30 == (((uint128_t)v29 << 64) | v28);
                    *(uint128_t *)&g_1475e6f60 = v31 ? ((uint128_t)(v29 + 1) << 64) | (uint64_t)v22 : v30;
                    v32 = v31 ? v28 : (uint64_t)v30;
                    v33 = v31 ? v29 : (uint64_t)(v30 >> 64);
                    if (((v28 ^ v32) | (v29 ^ v33)) != 0) {
                        v28 = v32;
                        v29 = v33;
                    } else {
                        break;
                    }
                }
            }
            v22 = v27;
        } while (v22 != NULL);
        *(uint64_u *)v21 = 0;
    }
    v34 = atomic_add32((uint64_t)&g_1475e6fb0, 1);
    v35 = ((uint64_t)(v34 & 7) << 3) + (uint64_t)g_1475e6f70;
    v36 = ((struct s_1424846d0_38 *)(*(ptr_u *)v35));
    if (v36 != NULL) {
        do {
            v37 = v36->f0x8_32;
            if (v37 != 0) {
                v38 = (uint64_t)v36 + ((uint64_t)v37 << 5) + 16;
                v39 = ((struct s_144fafe10_0 *)(((char *)((void *)v36)) + 16));
                do {
                    v40 = ((struct s_144fafe10_0 *)(((char *)((void *)v39)) + 32));
                    sub_144fafe10(v39);
                    v39 = v40;
                } while ((uint64_t)v39 < v38);
            }
            v41 = (struct s_1424846d0_38 *)v36->f0x0_64;
            if ((uint64_t)v36 - *(uint64_u *)&g_1475e6fb8 >= *(uint64_u *)&g_1475e6fc0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 16);
            } else {
                v42 = *(uint64_u *)&g_1475e6fd0;
                v43 = *(uint64_u *)&g_1475e6fd8;
                for (;;) {
                    v44 = *(uint128_t *)&g_1475e6fd0;
                    v36->f0x0_64 = v42;
                    v45 = v44 == (((uint128_t)v43 << 64) | v42);
                    *(uint128_t *)&g_1475e6fd0 = v45 ? ((uint128_t)(v43 + 1) << 64) | (uint64_t)v36 : v44;
                    v46 = v45 ? v42 : (uint64_t)v44;
                    v47 = v45 ? v43 : (uint64_t)(v44 >> 64);
                    if (((v42 ^ v46) | (v43 ^ v47)) != 0) {
                        v42 = v46;
                        v43 = v47;
                    } else {
                        break;
                    }
                }
            }
            v36 = v41;
        } while (v36 != NULL);
        *(uint64_u *)v35 = 0;
    }
    if ((v9 & 1) != 0) {
        sub_142484a90();
    }
    return;
}

int32_t sub_142484a70(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 4) {
        v2 = 1;
    } else {
        v2 = *(uint32_u *)(g_1461edb00 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_142484a90(void)
{
    sub_142218900(); return;
}

void sub_142484aa0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1475e7000;
    *(uint64_u *)a2 = sub_144d9f400(((void *)((uint64_t)a1 + 0xfffffffffffed880)), a3 * v1, v1);
    return;
}

uint64_t sub_142484ad0(struct s_142484ad0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        sub_140188430(a1);
        v1 = (void *)a1->f0x48_64;
    }
    return VCALL(v1, 74)(v1, a2, 7, a3, 1);
}

int32_t sub_142484b20(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_a[1];
    uint8_t local_9;

    v1 = sub_145152790(a1, &local_9, 1);
    return sub_142484bb0((uint32_t)v1, local_9, local_a);
}

int32_t class_1461ecef0::vf3(uint32_t a2, uint32_t a3, uint32_t a4)
{
    return a3 * this->f0x20_32 + a4 * this->f0x24_32 + a2 * this->f0x30_32;
}

int8_t class_1461ecef0::vf4(uint64_t a2, uint64_t a3)
{
    void *v1;
    bool v2;

    v1 = (void *)this->f0x8_64;
    v2 = ((int32_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1, a2, 0, this->f0x18_32, a3, this->f0x20_32, this->f0x24_32)   > -1;
    return v2;
}

int32_t sub_142484bb0(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v6;
    uint8_t v3, v5, v7, v13;
    uint32_t v4, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    uint8_t local_19;

    v1 = a1;
    if ((uint8_t)a2 != 0) {
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        local_19 = 0;
        if (((uint8_t)a1 > 55 || !(((uint64_t)0x80010000100000 >> ((uint64_t)(uint8_t)a1 & 0x3f)) & 1)) && (uint8_t)a1 != 118) {
            v2 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)a1 == 20) << 1);
        }
        v3 = (uint8_t)sub_145152790(a1, &local_19, v2);
        if (v3 <= 59) {
            if (v3 > 26) {
                if (v3 < 39) {
                    if (__builtin_expect(!!(v3 == 27), 0)) {
                        v4 = (uint32_t)a2 - 2;
                        if ((uint8_t)v4 > 4) {
                        L_b84:
                            v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                        L_b85:
                            *(uint8_t *)a3 = v5;
                            return v1;
                        }
                        v6 = 0x201e1f1d1c;
                        v7 = (uint8_t)v4 << 3;
                        v1 = v6 >> (v7 & 0x3f);
                        v5 = 1;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    if (v3 != 33) {
                        v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    v8 = (uint32_t)a2 - 2;
                    if ((uint8_t)v8 > 5 || !(((uint32_t)61 >> ((uint32_t)(uint8_t)v8 & 0x1f)) & 1)) {
                        v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    v6 = 0x222624252223;
                    v7 = (uint8_t)v8 << 3;
                    v1 = v6 >> (v7 & 0x3f);
                    v5 = 1;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                if (v3 != 39) {
                    if (v3 == 48) {
                        v9 = (uint32_t)a2 - 2;
                        if ((uint8_t)v9 > 4 || !(((uint32_t)29 >> ((uint32_t)(uint8_t)v9 & 0x1f)) & 1)) {
                            v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                            *(uint8_t *)a3 = v5;
                            return v1;
                        }
                        v6 = 0x3432333131;
                        v7 = (uint8_t)v9 << 3;
                        v1 = v6 >> (v7 & 0x3f);
                        v5 = 1;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    if (__builtin_expect(!!(v3 != 53), 0)) {
                        v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    v10 = (uint32_t)a2 - 2;
                    if ((uint8_t)v10 > 5 || !(((uint32_t)61 >> ((uint32_t)(uint8_t)v10 & 0x1f)) & 1)) {
                        v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    v6 = 0x363b393a3638;
                    v7 = (uint8_t)v10 << 3;
                    v1 = v6 >> (v7 & 0x3f);
                    v5 = 1;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                v11 = (uint32_t)a2 - 5;
                if ((uint8_t)v11 > 2) {
                    v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                v12 = 0x292b2a;
                v13 = (uint8_t)v11 << 3;
            } else if (v3 < 9) {
                if (v3 == 1) {
                    v14 = (uint32_t)a2 - 5;
                    if ((uint8_t)v14 > 2) {
                        v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    v12 = 0x20403;
                    v13 = (uint8_t)v14 << 3;
                } else {
                    if (v3 != 5) {
                        v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    v15 = (uint32_t)a2 - 5;
                    if ((uint8_t)v15 > 2) {
                        v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    v12 = 0x60807;
                    v13 = (uint8_t)v15 << 3;
                }
            } else {
                if (v3 == 9) {
                    v16 = (uint32_t)a2 - 2;
                    if ((uint8_t)v16 > 5 || !(((uint32_t)61 >> ((uint32_t)(uint8_t)v16 & 0x1f)) & 1)) {
                        v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    v6 = 0xa0e0c0d0a0b;
                    v7 = (uint8_t)v16 << 3;
                    v1 = v6 >> (v7 & 0x3f);
                    v5 = 1;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                if (v3 != 15) {
                    if (v3 != 23) {
                        v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    if ((uint8_t)a2 == 5) {
                        v5 = 1;
                        v1 = (v1 & 0xffffffffffffff00) | 25;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    if ((uint8_t)a2 == 4) {
                        v5 = 1;
                        v1 = (v1 & 0xffffffffffffff00) | 22;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    if ((uint8_t)a2 != 2) {
                        v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                        *(uint8_t *)a3 = v5;
                        return v1;
                    }
                    v5 = 1;
                    v1 = (v1 & 0xffffffffffffff00) | 24;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                v17 = (uint32_t)a2 - 5;
                if ((uint8_t)v17 > 2) {
                    v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                v12 = 0x101211;
                v13 = (uint8_t)v17 << 3;
            }
            v1 = v12 >> (v13 & 0x1f);
            v5 = 1;
            *(uint8_t *)a3 = v5;
            return v1;
        }
        if (v3 > 89) {
            if (v3 == 90) {
                if ((uint8_t)a2 == 2) {
                    v5 = 1;
                    v1 = (v1 & 0xffffffffffffff00) | 87;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                if ((uint8_t)a2 != 3) {
                    v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                v5 = 1;
                v1 = (v1 & 0xffffffffffffff00) | 91;
                *(uint8_t *)a3 = v5;
                return v1;
            }
            if (v3 == 94) {
                if ((uint8_t)a2 == 8) {
                    v5 = 1;
                    v1 = (v1 & 0xffffffffffffff00) | 95;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                if ((uint8_t)a2 != 7) {
                    v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                v5 = 1;
                v1 = (v1 & 0xffffffffffffff00) | 96;
                *(uint8_t *)a3 = v5;
                return v1;
            }
            if (v3 != 97) {
                v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                *(uint8_t *)a3 = v5;
                return v1;
            }
            if ((uint8_t)a2 == 2) {
                v5 = 1;
                v1 = (v1 & 0xffffffffffffff00) | 98;
                *(uint8_t *)a3 = v5;
                return v1;
            }
            if (__builtin_expect(!!((uint8_t)a2 != 3), 1)) {
                v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                *(uint8_t *)a3 = v5;
                return v1;
            }
            v5 = 1;
            v1 = (v1 & 0xffffffffffffff00) | 99;
            *(uint8_t *)a3 = v5;
            return v1;
        }
        v18 = (uint64_t)v3 - 73;
        if (v18 <= 9) {
            switch ((uint64_t)v18) {
            case 0:
                if (__builtin_expect(!!((uint8_t)a2 == 2), 0)) {
                    v5 = 1;
                    v1 = (v1 & 0xffffffffffffff00) | 74;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                if ((uint8_t)a2 != 3) {
                    v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                    *(uint8_t *)a3 = v5;
                    return v1;
                }
                v5 = 1;
                v1 = (v1 & 0xffffffffffffff00) | 75;
                *(uint8_t *)a3 = v5;
                return v1;
            case 1: case 2: case 4: case 5: case 7: case 8:
                v5 = (((uint8_t)a2 ^ local_19) | (v3 ^ (uint8_t)a1)) == 0;
                *(uint8_t *)a3 = v5;
                return v1;
            case 3:
                if ((uint8_t)a2 == 2) {
                    v5 = 1;
                    v1 = (v1 & 0xffffffffffffff00) | 77;
                    goto L_b85;
                }
                if ((uint8_t)a2 != 3) goto L_b84;
                v5 = 1;
                v1 = (v1 & 0xffffffffffffff00) | 78;
                goto L_b85;
            case 6:
                if ((uint8_t)a2 == 2) {
                    v5 = 1;
                    v1 = (v1 & 0xffffffffffffff00) | 80;
                    goto L_b85;
                }
                if ((uint8_t)a2 != 4) goto L_b84;
                v5 = 1;
                v1 = (v1 & 0xffffffffffffff00) | 81;
                goto L_b85;
            case 9:
                if ((uint8_t)a2 == 2) {
                    v5 = 1;
                    v1 = (v1 & 0xffffffffffffff00) | 83;
                    goto L_b85;
                }
                if ((uint8_t)a2 != 4) goto L_b84;
                v5 = 1;
                v1 = (v1 & 0xffffffffffffff00) | 84;
                goto L_b85;
            default:
                __unreachable();
            }
        }
        if (v3 != 60) {
            if (v3 != 70) goto L_b84;
            if ((uint8_t)a2 == 2) {
                v5 = 1;
                v1 = (v1 & 0xffffffffffffff00) | 71;
                goto L_b85;
            }
            if ((uint8_t)a2 != 3) goto L_b84;
            v5 = 1;
            v1 = (v1 & 0xffffffffffffff00) | 72;
            goto L_b85;
        }
        v19 = (uint32_t)a2 - 2;
        if ((uint8_t)v19 > 4 || !(((uint32_t)29 >> ((uint32_t)(uint8_t)v19 & 0x1f)) & 1)) goto L_b84;
        v6 = 0x403e3f3d3d;
        v7 = (uint8_t)v19 << 3;
        v1 = v6 >> (v7 & 0x3f);
        v5 = 1;
        *(uint8_t *)a3 = v5;
        return v1;
    }
    *(uint8_t *)a3 = 1;
    return v1;
}

struct s_14027d780_0 *class_1461ecb10::vf0(struct s_14027d780_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = a9;
    v2 = a8;
    v3 = a7;
    v4 = a5;
    v5 = a6;
    *(uint128_t *)a2 = 0;
    sub_142485010(a2, this, a3, a4, v4, v5, v3, v2, v1);
    return a2;
}

void sub_142485010(struct s_145151ff0_0 *a1, struct class_1461ecb10 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v2, v4;
    uint8_t v3, v5;
    struct s_145151ff0_1 *v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a7;
    v2 = a6;
    v3 = a9;
    v4 = a8;
    local_2c = a4;
    local_30 = a3;
    v5 = a2->f0xf_8;
    v6 = (struct s_145151ff0_1 *)((struct class_1461ecb10 *)(a2))->sub_140bcc960(&local_30, &local_2c, &a5, v2, v1, v3);
    sub_145151ff0(a1, v6, local_30, local_2c, v5, v4);
    return;
}

void sub_1424850a0(struct s_1424850a0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6, v7;
    uint8_t v2, v4, v11, v12, v13, v15, v16, v18;
    uint32_t v3, v5, v14, v17, v19;
    uint128_t v8, v9, v10;
    uint8_t local_98[48];
    uint8_t local_68[64];

    v1 = a4;
    sub_145eb27e0(a1->f0x8_16, a1->f0xa_16, ((struct s_1400f8e20_33 *)(local_68)));
    v2 = a1->f0x0_8;
    v3 = (uint32_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 12) >> ((uint8_t)(a3 << 1) & 0x1f);
    v4 = a1->f0x1_8;
    *(uint8_t *)&local_98[40] = v2;
    v5 = *(uint32_u *)(local_98 + ((uint64_t)(v3 & 3) << 2) + 48);
    v6 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0));
    *(uint8_t *)&local_98[41] = v4;
    v7 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0));
    v8 = v_shuffle16x8(((uint128_t)v7 << 64) | v7, ((uint128_t)v6 << 64) | v6, 0, 8, 1, 9, 2, 10, 3, 11);
    if (v2 <= v4) {
        v9 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v8, 16), 16), u128(0x3300000026, 0x1a0000000d)), v_mul32x4(v_ashr32x4(v8, 16), u128(0xd0000001a, 0x2600000033)));
        v10 = u128(0x2000000020, 0x2000000020);
        v11 = 0;
        v12 = 255;
    } else {
        v9 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v8, 16), 16), u128(0x250000001b, 0x1200000009)), v_mul32x4(v_ashr32x4(v8, 16), u128(0x1b00000025, 0x2e00000037)));
        v10 = u128(0x2000000020, 0x2000000020);
        v11 = (uint32_t)((uint32_t)v4 * 46 + (uint64_t)v2 * 18 + 32) >> 6;
        v12 = (uint32_t)((uint32_t)v4 * 55 + (uint64_t)v2 * 9 + 32) >> 6;
    }
    *(uint32_u *)&local_98[42] = pshufb(v_lshr32x4(v_add32x4(v9, v10), 6), 0xc080400);
    *(uint8_t *)&local_98[46] = v11;
    *(uint8_t *)&local_98[47] = v12;
    v13 = a1->f0x2_8;
    *(uint64_u *)local_68 = v_zext8to32x4((uint32_t)insert128((uint128_t)v13, v13 >> 3, 8, 8) & 0x7070707);
    v14 = a1->f0x3_8;
    *(uint32_u *)&local_68[8] = ((uint32_t)v13 >> 6) + ((uint64_t)(v14 & 1) << 2);
    *(uint32_u *)&local_68[12] = (v14 >> 1) & 7;
    *(uint32_u *)&local_68[16] = (v14 >> 4) & 7;
    v15 = a1->f0x4_8;
    *(uint32_u *)&local_68[20] = (v14 >> 7) + ((uint64_t)((uint32_t)v15 & 3) << 1);
    *(uint64_u *)&local_68[24] = insert128((uint128_t)((v15 >> 2) & 7), v15 >> 5, 32, 8);
    v16 = a1->f0x5_8;
    *(uint64_u *)&local_68[32] = v_zext8to32x4((uint32_t)insert128((uint128_t)v16, v16 >> 3, 8, 8) & 0x7070707);
    v17 = a1->f0x6_8;
    *(uint32_u *)&local_68[40] = ((uint32_t)v16 >> 6) + ((uint64_t)(v17 & 1) << 2);
    *(uint32_u *)&local_68[44] = (v17 >> 1) & 7;
    *(uint32_u *)&local_68[48] = (v17 >> 4) & 7;
    v18 = a1->f0x7_8;
    *(uint32_u *)&local_68[52] = (v17 >> 7) + ((uint64_t)((uint32_t)v18 & 3) << 1);
    *(uint64_u *)&local_68[56] = insert128((uint128_t)((v18 >> 2) & 7), v18 >> 5, 32, 8);
    v19 = *(uint8_t *)(local_98 + *(uint32_u *)(local_98 + ((uint64_t)(uint32_t)(a3 + (v1 << 2)) << 2) + 48) + 40);
    *(uint32_u *)a2 = (v19 << 24) | (v5 & 0xffffff);
    return;
}

void sub_1424852c0(uint64_t a1, uint64_t a2, struct s_1424883d0_1 *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24,
        v25, v26, v27, v28, v29, v31, v33, v34, v36, v37, v38, v39, v40, v46, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v69, v71, v72, v73, v75,
        v76, v77, v78, v79, v81, v82, v83, v85, v86, v87, v88, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v106, v107, v108, v110, v111, v112, v113, v114, v115, v117, v118, v119, v121, v122,
        v123, v124, v125, v126, v128, v129, v130, v132, v139, v141, v142, v143, v146, v149, v150, v151,
        v152, v156, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v180, v181, v182, v184, v185, v186, v187, v188, v189, v191, v192,
        v193, v194, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v212, v213,
        v215, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v231, v232, v233, v235, v236,
        v237, v238, v239, v240, v242, v243, v244, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v256, v257, v258, v260, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v278, v279,
        v281, v285, v286, v287, v288, v289, v290, v291, v293, v294, v295, v297, v298, v299, v300, v301,
        v303, v304, v305, v307, v308, v309, v310, v311, v312, v315, v316, v317, v320, v321, v322, v323,
        v337, v338, v339, v343, v344, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v357,
        v358, v359, v361, v363, v364, v365, v367, v369, v370, v371, v372, v381, v382, v383, v385, v386,
        v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v399, v401, v402, v403, v405,
        v406, v407, v408, v409, v410, v416, v417, v419, v420, v421, v422, v423, v424, v425, v426, v427,
        v428, v430, v431, v432, v434, v436, v437, v438, v439, v441, v443, v444, v446, v448, v449, v450,
        v457, v458, v459, v460, v461, v462, v465, v467, v468, v469, v470, v472, v473, v475, v476, v477,
        v479, v481, v482, v483, v489;
    uint64_t v4, v32, v47, v48, v138, v140, v145, v147, v148, v158, v219, v255, v314, v319, v345, v379,
        v380, v384, v418, v442, v445, v463, v466;
    uint16_t v10, v14, v22, v30, v35, v41, v63, v70, v74, v80, v84, v89, v90, v105, v109, v116, v120,
        v127, v131, v133, v144, v153, v157, v169, v179, v183, v190, v195, v211, v214, v216, v230, v234,
        v241, v245, v259, v261, v262, v277, v280, v282, v292, v296, v302, v306, v313, v318, v324, v356,
        v360, v362, v366, v368, v373, v374, v398, v400, v404, v411, v412, v429, v433, v435, v440, v447,
        v451, v452, v464, v471, v474, v478, v480, v484, v490;
    uint128_t v42, v43, v44, v45, v91, v92, v93, v94, v134, v135, v136, v137, v154, v155, v196, v197,
        v198, v217, v218, v263, v264, v265, v266, v283, v284, v325, v326, v327, v328, v329, v330, v331,
        v332, v333, v334, v335, v336, v340, v341, v342, v375, v376, v377, v378, v413, v414, v415, v453,
        v454, v455, v456, v485, v486, v487, v488;
    uint64_t local_3e8;
    uint16_t local_3e0;
    uint64_t local_3d8;
    uint16_t local_3d0;
    uint64_t local_3c8;
    uint16_t local_3c0;
    uint32_t local_3b8;
    uint8_t local_3a8[8];
    uint8_t local_3a0[8];
    uint64_t local_398;
    uint32_t local_38c;
    uint64_t local_388;
    uint32_t local_380;
    uint32_t local_37c;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[16];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[16];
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
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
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

    v1 = (uint32_t)a1 & (((uint8_t)a1 & 2) == 0 ? (uint32_t)1 : 31);
    if (__builtin_expect(!!(v1 > 30), 0)) {
        return;
    }
    local_398 = a2;
    switch ((uint64_t)v1) {
    case 0:
        v2 = (uint32_t)a1 >> 5;
        v3 = (uint32_t)a1 >> 15;
        v4 = a1 >> 25;
        v5 = a1 >> 35;
        v6 = ((v5 & 0x1f) + v2 + ((uint32_t)((int32_t)(v5 << 27) >> 31) & 0x3e0)) & 0x3ff;
        if (v6 == 0) {
            v7 = v6;
        } else if (v6 != 1023) {
            v7 = (v6 << 6) | 0x20;
        } else {
            v7 = 0xffff;
        }
        v8 = a1 >> 45;
        v9 = ((v8 & 0x1f) + v3 + ((uint32_t)((int32_t)(v8 << 27) >> 31) & 0x3e0)) & 0x3ff;
        if (v9 == 0) {
            v10 = v9;
        } else if (v9 != 1023) {
            v10 = (v9 << 6) | 0x20;
        } else {
            v10 = 0xffff;
        }
        v11 = a1 >> 55;
        v12 = (((uint32_t)((int32_t)(v11 << 27) >> 31) & 0x3e0) | (v11 & 0x1f)) + (uint32_t)(a1 >> 25);
        v13 = v12 & 0x3ff;
        if (v13 == 0) {
            v14 = 0;
        } else if (v13 != 1023) {
            v14 = (v12 << 6) | 0x20;
        } else {
            v14 = 0xffff;
        }
        v15 = (((uint32_t)((int32_t)((uint32_t)a2 << 26) >> 31) & 0x3e0) | (((uint32_t)a2 >> 1) & 0x1f)) + v2;
        v16 = v15 & 0x3ff;
        if (v16 == 0) {
            v17 = 0;
        } else if (v16 != 1023) {
            v17 = (v15 << 6) | 0x20;
        } else {
            v17 = ((uint64_t)v15 & 0xffffffffffff0000) | 0xffff;
        }
        v18 = (uint32_t)((((uint32_t)((int32_t)((uint32_t)a1 << 29) >> 31) & 0x3e0) | ((uint32_t)(a1 >> 41) & 0xf)) + ((uint64_t)((uint32_t)a1 & 4) << 2)) + v3;
        v19 = v18 & 0x3ff;
        if (v19 == 0) {
            *(uint32_u *)local_3a0 = 0;
        } else if (v19 != 1023) {
            *(uint32_u *)local_3a0 = (v18 << 6) | 0x20;
        } else {
            *(uint32_u *)local_3a0 = ((uint64_t)v19 & 0xffffffffffff0000) | 0xffff;
        }
        v20 = (uint32_t)((((uint32_t)((int32_t)((uint32_t)a1 << 28) >> 31) & 0x3e0) | (uint32_t)(a1 >> 61)) + ((uint64_t)((uint32_t)a2 & 1) << 3) + ((uint64_t)((uint32_t)a1 & 8) << 1)) + (uint32_t)(a1 >> 25);
        v21 = v20 & 0x3ff;
        if (v21 == 0) {
            v22 = 0;
        } else if (v21 != 1023) {
            v22 = (v20 << 6) | 0x20;
        } else {
            v22 = 0xffff;
        }
        v23 = local_398;
        local_388 = (uint64_t)a3;
        local_38c = v2;
        v24 = (((uint32_t)((int32_t)(v23 << 20) >> 31) & 0x3e0) | ((v23 >> 7) & 0x1f)) + v2;
        v25 = v24 & 0x3ff;
        if (v25 == 0) {
            v26 = 0;
        } else if (v25 != 1023) {
            v26 = (v24 << 6) | 0x20;
        } else {
            v26 = ((uint64_t)v24 & 0xffffffffffff0000) | 0xffff;
        }
        *(uint32_u *)local_3a8 = v3;
        v27 = a1 >> 36;
        v28 = (((uint32_t)((int32_t)(v27 << 27) >> 31) & 0x3e0) | ((uint32_t)(a1 >> 51) & 0xf) | (v27 & 0x10)) + v3;
        v29 = v28 & 0x3ff;
        if (v29 == 0) {
            v30 = 0;
        } else if (v29 != 1023) {
            v30 = (v28 << 6) | 0x20;
        } else {
            v30 = 0xffff;
        }
        v31 = local_398;
        v32 = (v31 >> 6) & 1;
        v33 = ((uint32_t)((((uint32_t)((int32_t)((uint32_t)a1 << 27) >> 31) & 0x3e0) | (((uint32_t)(a1 >> 59) & 2) | ((uint32_t)(a1 >> 50) & 1))) + ((uint64_t)((v31 >> 12) & 1) << 3) + (v32 << 2)) | ((uint32_t)a1 & 0x10)) + (uint32_t)(a1 >> 25);
        v34 = v33 & 0x3ff;
        if (v34 == 0) {
            v35 = 0;
        } else if (v34 != 1023) {
            v35 = (v33 << 6) | 0x20;
        } else {
            v35 = 0xffff;
        }
        v36 = *(uint32_u *)local_3a8;
        v37 = (uint32_t)a1 & 0x7fe0;
        if (v37 == 0) {
            v38 = 0;
        } else if (v37 != 0x7fe0) {
            v38 = (local_38c << 6) | 0x20;
        } else {
            v38 = (v32 & 0xffffffffffff0000) | 0xffff;
        }
        v39 = (uint32_t)(a1 >> 25) & 0x3ff;
        v40 = (uint32_t)a1 & 0x1ff8000;
        if (!(v40 == 0)) {
            a2 = local_398;
            if (v40 != 0x1ff8000) {
                v41 = (v36 << 6) | 0x20;
            } else {
                v41 = 0xffff;
            }
        } else {
            v41 = 0;
            a2 = local_398;
        }
        v42 = insert128((uint128_t)v17, *(uint16_u *)local_3a0, 16, 16);
        v43 = insert128((uint128_t)v7, v10, 16, 16);
        v44 = insert128((uint128_t)v26, v30, 16, 16);
        v45 = insert128((uint128_t)v38, v41, 16, 16);
        if (v39 == 0) {
            v46 = 0;
            a3 = (struct s_1424883d0_1 *)local_388;
        } else {
            a3 = (struct s_1424883d0_1 *)local_388;
            if (v39 != 1023) {
                v46 = ((uint32_t)(a1 >> 25) << 6) | 0x20;
            } else {
                v46 = (v4 & 0xffffffffffff0000) | 0xffff;
            }
        }
        local_358 = v43;
        local_348 = v45;
        local_368 = v42;
        local_3d0 = v22;
        local_3d8 = (uint64_t)&local_368;
        local_378 = v44;
        local_3c0 = v35;
        local_3c8 = (uint64_t)&local_378;
        local_3e0 = v14;
        local_3e8 = (uint64_t)&local_358;
        local_3b8 = ((uint32_t)a2 >> 13) & 0x1f;
        v47 = (uint64_t)&local_348;
        v48 = v46;
        sub_1424883d0(a2, a3, ((void *)(v47)), v48, local_3e8, local_3e0, local_3d8, local_3d0, local_3c8, local_3c0, local_3b8);
        return;
    case 1:
        v49 = (uint32_t)a1 >> 5;
        v50 = (uint32_t)a1 >> 15;
        v51 = a1 >> 35;
        v52 = (uint32_t)((v51 & 0x3f) + v49 + ((uint64_t)(v51 & 0x20) << 1)) & 0x7f;
        if (v52 == 0) {
            v53 = v52;
            *(uint32_u *)local_3a8 = v53;
        } else if (v52 != 127) {
            v54 = (v52 << 9) | 0x100;
            *(uint32_u *)local_3a8 = v54;
        } else {
            *(uint32_u *)local_3a8 = 0xffff;
        }
        v55 = (uint32_t)a1 >> 25;
        v56 = a1 >> 45;
        v57 = (uint32_t)((v56 & 0x3f) + v50 + ((uint64_t)(v56 & 0x20) << 1)) & 0x7f;
        if (v57 == 0) {
            v58 = v57;
            *(uint32_u *)local_3a0 = v58;
        } else if (v57 != 127) {
            v59 = (v57 << 9) | 0x100;
            *(uint32_u *)local_3a0 = v59;
        } else {
            *(uint32_u *)local_3a0 = 0xffff;
        }
        v60 = a1 >> 55;
        v61 = (uint32_t)((v60 & 0x3f) + ((uint64_t)(v60 & 0x20) << 1)) + v55;
        v62 = v61 & 0x7f;
        if (v62 == 0) {
            v63 = 0;
        } else if (v62 != 127) {
            v63 = (v61 << 9) | 0x100;
        } else {
            v63 = 0xffff;
        }
        v64 = (((uint32_t)a2 & 0x40) | (((uint32_t)a2 >> 1) & 0x3f)) + v49;
        v65 = v64 & 0x7f;
        if (__builtin_expect(!!(v65 == 0), 1)) {
            v66 = 0;
        } else if (v65 != 127) {
            v66 = (v64 << 9) | 0x100;
        } else {
            v66 = ((uint64_t)v64 & 0xffffffffffff0000) | 0xffff;
        }
        v67 = (uint32_t)(a1 << 3) & 0x20;
        v68 = (uint32_t)(v67 + v50 + ((uint64_t)v67 << 1)) + (((uint32_t)(a1 >> 41) & 0xf) | (((uint32_t)a1 >> 20) & 0x10));
        v69 = v68 & 0x7f;
        if (v69 == 0) {
            v70 = 0;
        } else if (v69 != 127) {
            v70 = (v68 << 9) | 0x100;
        } else {
            v70 = 0xffff;
        }
        v71 = ((uint32_t)a1 >> 17) & 0x20;
        v72 = (uint32_t)(v55 + ((uint64_t)v71 << 1)) + ((uint32_t)(((uint32_t)(a1 >> 61) | (((uint32_t)a1 >> 10) & 0x10)) + ((uint64_t)((uint32_t)a2 & 1) << 3)) | v71);
        v73 = v72 & 0x7f;
        if (v73 == 0) {
            v74 = 0;
        } else if (v73 != 127) {
            v74 = (v72 << 9) | 0x100;
        } else {
            v74 = 0xffff;
        }
        v75 = ((((uint32_t)a2 >> 6) & 0x40) | (((uint32_t)a2 >> 7) & 0x3f)) + v49;
        v76 = v75 & 0x7f;
        if (v76 == 0) {
            v77 = 0;
        } else if (v76 != 127) {
            v77 = (v75 << 9) | 0x100;
        } else {
            v77 = ((uint64_t)v75 & 0xffffffffffff0000) | 0xffff;
        }
        v78 = (uint32_t)(((uint32_t)(a1 >> 51) & 0xf) + ((uint64_t)((uint32_t)a1 & 0x18) << 1) + ((uint64_t)((uint32_t)a1 & 0x10) << 2)) + v50;
        v79 = v78 & 0x7f;
        if (v79 == 0) {
            v80 = 0;
        } else if (v79 != 127) {
            v80 = (v78 << 9) | 0x100;
        } else {
            v80 = 0xffff;
        }
        v81 = (uint32_t)(a1 >> 28) & 0x20;
        v82 = (uint32_t)(((uint32_t)(a1 >> 30) & 0x10) + v55 + v81 + ((uint64_t)v81 << 1)) + (((uint32_t)(a1 >> 29) & 8) | (uint32_t)((((uint32_t)a1 >> 12) & 3) + ((uint64_t)(((uint32_t)a1 >> 23) & 1) << 2)));
        v83 = v82 & 0x7f;
        if (v83 == 0) {
            v84 = 0;
        } else if (v83 != 127) {
            v84 = (v82 << 9) | 0x100;
        } else {
            v84 = 0xffff;
        }
        v85 = (uint32_t)a1 & 0xfe0;
        if (v85 == 0) {
            v86 = 0;
            v87 = *(uint32_u *)local_3a8;
        } else {
            v87 = *(uint32_u *)local_3a8;
            if (v85 != 4064) {
                v86 = (v49 << 9) | 0x100;
            } else {
                v86 = ((uint64_t)v49 & 0xffffffffffff0000) | 0xffff;
            }
        }
        v88 = (uint32_t)a1 & 0x3f8000;
        if (v88 == 0) {
            v89 = *(uint32_u *)local_3a0;
            v90 = 0;
        } else {
            v89 = *(uint32_u *)local_3a0;
            if (v88 != 0x3f8000) {
                v90 = (v50 << 9) | 0x100;
            } else {
                v90 = 0xffff;
            }
        }
        v91 = insert128((uint128_t)v87, v89, 16, 16);
        v92 = insert128((uint128_t)v77, v80, 16, 16);
        v93 = insert128((uint128_t)v66, v70, 16, 16);
        v94 = insert128((uint128_t)v86, v90, 16, 16);
        if ((uint32_t)a1 > 0x1ffffff) {
            a2 = local_398;
            if (v55 == 127) {
                v48 = ((uint64_t)v88 & 0xffffffffffff0000) | 0xffff;
            } else {
                v48 = (v55 << 9) | 0x100;
            }
        } else {
            a2 = local_398;
            v48 = 0;
        }
        local_318 = v91;
        local_308 = v94;
        local_328 = v93;
        local_3d0 = v74;
        local_3d8 = (uint64_t)&local_328;
        local_338 = v92;
        local_3c8 = (uint64_t)&local_338;
        local_3c0 = v84;
        local_3b8 = ((uint32_t)a2 >> 13) & 0x1f;
        local_3e0 = v63;
        local_3e8 = (uint64_t)&local_318;
        v47 = (uint64_t)&local_308;
        sub_1424883d0(a2, a3, ((void *)(v47)), v48, local_3e8, local_3e0, local_3d8, local_3d0, local_3c8, local_3c0, local_3b8);
        return;
    case 2:
        local_388 = (uint64_t)a3;
        v95 = (uint32_t)(a1 >> 25) & 0x3ff;
        v96 = (uint32_t)(a1 >> 49) & 0x400;
        v97 = ((uint32_t)(a1 >> 30) & 0x400) | (((uint32_t)a1 >> 5) & 0x3ff);
        v98 = ((uint32_t)(a1 >> 39) & 0x400) | (((uint32_t)a1 >> 15) & 0x3ff);
        v99 = a1 >> 35;
        v100 = ((v99 & 0x1f) + v97 + ((uint32_t)((int32_t)(v99 << 27) >> 31) & 0x7e0)) & 0x7ff;
        if (v100 == 0) {
            v101 = v100;
        } else if (v100 != 2047) {
            v101 = (v100 << 5) | 0x10;
        } else {
            v101 = 0xffff;
        }
        v102 = v95 | v96;
        v103 = a1 >> 45;
        v104 = ((v103 & 0xf) + v98 + ((uint32_t)((int32_t)(v103 << 28) >> 31) & 0x7f0)) & 0x7ff;
        if (v104 == 0) {
            v105 = v104;
        } else if (v104 != 2047) {
            v105 = (v104 << 5) | 0x10;
        } else {
            v105 = 0xffff;
        }
        v106 = a1 >> 55;
        v107 = (((uint32_t)((int32_t)(v106 << 28) >> 31) & 0x7f0) | (v106 & 0xf)) + v102;
        v108 = v107 & 0x7ff;
        if (v108 == 0) {
            v109 = 0;
        } else if (v108 != 2047) {
            v109 = (v107 << 5) | 0x10;
        } else {
            v109 = 0xffff;
        }
        v110 = (((uint32_t)((int32_t)((uint32_t)a2 << 26) >> 31) & 0x7e0) | (((uint32_t)a2 >> 1) & 0x1f)) + v97;
        v111 = v110 & 0x7ff;
        if (v111 == 0) {
            v112 = 0;
        } else if (v111 != 2047) {
            v112 = (v110 << 5) | 0x10;
        } else {
            v112 = ((uint64_t)v110 & 0xffffffffffff0000) | 0xffff;
        }
        v113 = a1 >> 41;
        v114 = (((uint32_t)((int32_t)(v113 << 28) >> 31) & 0x7f0) | (v113 & 0xf)) + v98;
        v115 = v114 & 0x7ff;
        if (v115 == 0) {
            v116 = 0;
        } else if (v115 != 2047) {
            v116 = (v114 << 5) | 0x10;
        } else {
            v116 = 0xffff;
        }
        v117 = (uint32_t)a2 & 1;
        v118 = (uint32_t)(((-v117 & 0x7f0) | (uint32_t)(a1 >> 61)) + ((uint64_t)v117 << 3)) + v102;
        v119 = v118 & 0x7ff;
        if (v119 == 0) {
            v120 = 0;
        } else if (v119 != 2047) {
            v120 = (v118 << 5) | 0x10;
        } else {
            v120 = 0xffff;
        }
        v121 = (((uint32_t)((int32_t)((uint32_t)a2 << 20) >> 31) & 0x7e0) | (((uint32_t)a2 >> 7) & 0x1f)) + v97;
        v122 = v121 & 0x7ff;
        if (v122 == 0) {
            v123 = 0;
        } else if (v122 != 2047) {
            v123 = (v121 << 5) | 0x10;
        } else {
            v123 = ((uint64_t)v121 & 0xffffffffffff0000) | 0xffff;
        }
        v124 = a1 >> 51;
        v125 = (((uint32_t)((int32_t)(v124 << 28) >> 31) & 0x7f0) | (v124 & 0xf)) + v98;
        v126 = v125 & 0x7ff;
        if (v126 == 0) {
            v127 = 0;
        } else if (v126 != 2047) {
            v127 = (v125 << 5) | 0x10;
        } else {
            v127 = 0xffff;
        }
        v128 = local_398;
        v129 = (uint32_t)((((uint32_t)((int32_t)(v128 << 19) >> 31) & 0x7f0) | (uint32_t)((((uint32_t)(a1 >> 59) & 2) | ((uint32_t)(a1 >> 50) & 1)) + ((uint64_t)((v128 >> 6) & 1) << 2))) + ((uint64_t)((v128 >> 12) & 1) << 3)) + v102;
        v130 = v129 & 0x7ff;
        if (v130 == 0) {
            v131 = 0;
        } else if (v130 != 2047) {
            v131 = (v129 << 5) | 0x10;
        } else {
            v131 = 0xffff;
        }
        if (v97 == 0) {
            v132 = 0;
        } else if (v97 != 2047) {
            v132 = (v97 << 5) | 0x10;
        } else {
            v132 = ((uint64_t)v97 & 0xffffffffffff0000) | 0xffff;
        }
        if (v98 == 0) {
            v133 = 0;
        } else if (v98 != 2047) {
            v133 = (v98 << 5) | 0x10;
        } else {
            v133 = 0xffff;
        }
        v134 = insert128((uint128_t)v101, v105, 16, 16);
        v135 = insert128((uint128_t)v123, v127, 16, 16);
        v136 = insert128((uint128_t)v112, v116, 16, 16);
        v137 = insert128((uint128_t)v132, v133, 16, 16);
        if (v102 == 0) {
            a2 = local_398;
            a3 = (struct s_1424883d0_1 *)local_388;
            v48 = 0;
        } else {
            a2 = local_398;
            a3 = (struct s_1424883d0_1 *)local_388;
            if (v102 != 2047) {
                v48 = (v102 << 5) | 0x10;
            } else {
                v48 = ((uint64_t)v102 & 0xffffffffffff0000) | 0xffff;
            }
        }
        local_2d8 = v134;
        local_2c8 = v137;
        local_2e8 = v136;
        local_3d8 = (uint64_t)&local_2e8;
        local_3d0 = v120;
        v138 = (uint64_t)local_2f8;
        v139 = ((uint32_t)a2 >> 13) & 0x1f;
        v140 = (uint64_t)&local_2d8;
        v47 = (uint64_t)&local_2c8;
        goto L_b496;
    case 3:
        v141 = (uint32_t)a1 & 0x7fe0;
        if (v141 == 0) {
            v142 = 0;
        } else if (v141 != 0x7fe0) {
            v142 = ((uint64_t)((uint32_t)a1 & 0xffffffe0) << 1) + 32;
        } else {
            v142 = ((uint64_t)v141 & 0xffffffffffff0000) | 0xffff;
        }
        v143 = (uint32_t)a1 & 0x1ff8000;
        if (v143 == 0) {
            v144 = 0;
        } else if (v143 != 0x1ff8000) {
            v144 = (((uint32_t)a1 >> 9) & 0xffffffc0) | 0x20;
        } else {
            v144 = 0xffff;
        }
        v145 = a1 >> 25;
        v146 = (uint32_t)(a1 >> 25) & 0x3ff;
        if (v146 == 0) {
            v147 = 0;
        } else if (v146 != 1023) {
            v147 = ((uint32_t)(a1 >> 25) << 6) | 0x20;
        } else {
            v147 = (v145 & 0xffffffffffff0000) | 0xffff;
        }
        v148 = a1 >> 35;
        v149 = (uint32_t)v148 & 0x3ff;
        if (v149 == 0) {
            v150 = 0;
        } else if (v149 != 1023) {
            v150 = ((uint32_t)v148 << 6) | 0x20;
        } else {
            v150 = (v148 & 0xffffffffffff0000) | 0xffff;
        }
        v151 = a1 >> 45;
        v152 = v151 & 0x3ff;
        if (v152 == 0) {
            v153 = 0;
        } else if (v152 != 1023) {
            v153 = (v151 << 6) | 0x20;
        } else {
            v153 = 0xffff;
        }
        v154 = insert128((uint128_t)v150, v153, 16, 16);
        v155 = insert128((uint128_t)v142, v144, 16, 16);
        v156 = (((uint32_t)a2 & 1) << 9) | (uint32_t)(a1 >> 55);
        if (v156 == 0) {
            v157 = 0;
        } else if (v156 != 1023) {
            v157 = (v156 << 6) | 0x20;
        } else {
            v157 = 0xffff;
        }
        local_2b8 = v154;
        local_2a8 = v155;
        local_3e0 = v157;
        local_3e8 = (uint64_t)&local_2b8;
        v158 = (uint64_t)&local_2a8;
        sub_142488be0(a2, a3, ((void *)(v158)), v147, local_3e8, local_3e0);
        return;
    case 4: case 5: case 8: case 9: case 12: case 13: case 16: case 17: case 19: case 20: case 21: case 23: case 24: case 25: case 27: case 28: case 29:
        return;
    case 6:
        local_388 = (uint64_t)a3;
        v159 = (uint32_t)(a1 >> 25) & 0x3ff;
        v160 = (uint32_t)(a1 >> 49) & 0x400;
        v161 = ((uint32_t)(a1 >> 29) & 0x400) | (((uint32_t)a1 >> 5) & 0x3ff);
        v162 = ((uint32_t)(a1 >> 40) & 0x400) | (((uint32_t)a1 >> 15) & 0x3ff);
        v163 = a1 >> 35;
        v164 = ((v163 & 0xf) + v161 + ((uint32_t)((int32_t)(v163 << 28) >> 31) & 0x7f0)) & 0x7ff;
        if (v164 == 0) {
            v165 = v164;
        } else if (v164 != 2047) {
            v165 = (v164 << 5) | 0x10;
        } else {
            v165 = 0xffff;
        }
        v166 = v159 | v160;
        v167 = a1 >> 45;
        v168 = ((v167 & 0x1f) + v162 + ((uint32_t)((int32_t)(v167 << 27) >> 31) & 0x7e0)) & 0x7ff;
        if (v168 == 0) {
            v169 = v168;
        } else if (v168 != 2047) {
            v169 = (v168 << 5) | 0x10;
        } else {
            v169 = 0xffff;
        }
        v170 = a1 >> 55;
        v171 = (((uint32_t)((int32_t)(v170 << 28) >> 31) & 0x7f0) | (v170 & 0xf)) + v166;
        v172 = v171 & 0x7ff;
        if (v172 == 0) {
            v109 = 0;
        } else if (v172 != 2047) {
            v109 = (v171 << 5) | 0x10;
        } else {
            v109 = 0xffff;
        }
        v173 = (((uint32_t)((int32_t)((uint32_t)a2 << 27) >> 31) & 0x7f0) | (((uint32_t)a2 >> 1) & 0xf)) + v161;
        v174 = v173 & 0x7ff;
        if (v174 == 0) {
            v175 = 0;
        } else if (v174 != 2047) {
            v175 = (v173 << 5) | 0x10;
        } else {
            v175 = ((uint64_t)v173 & 0xffffffffffff0000) | 0xffff;
        }
        v176 = (uint32_t)a2 >> 7;
        v177 = (((uint32_t)((int32_t)((uint32_t)a2 << 20) >> 31) & 0x7e0) | ((uint32_t)(a1 >> 41) & 0xf) | (v176 & 0x10)) + v162;
        v178 = v177 & 0x7ff;
        if (v178 == 0) {
            v179 = 0;
        } else if (v178 != 2047) {
            v179 = (v177 << 5) | 0x10;
        } else {
            v179 = 0xffff;
        }
        v180 = (uint32_t)a2 & 1;
        v181 = (uint32_t)(((-v180 & 0x7f0) | (uint32_t)(a1 >> 61)) + ((uint64_t)v180 << 3)) + v166;
        v182 = v181 & 0x7ff;
        if (v182 == 0) {
            v183 = 0;
        } else if (v182 != 2047) {
            v183 = (v181 << 5) | 0x10;
        } else {
            v183 = 0xffff;
        }
        v184 = (((uint32_t)((int32_t)((uint32_t)a2 << 21) >> 31) & 0x7f0) | (v176 & 0xf)) + v161;
        v185 = v184 & 0x7ff;
        if (v185 == 0) {
            v186 = 0;
        } else if (v185 != 2047) {
            v186 = (v184 << 5) | 0x10;
        } else {
            v186 = ((uint64_t)v184 & 0xffffffffffff0000) | 0xffff;
        }
        v187 = a1 >> 36;
        v188 = (((uint32_t)((int32_t)(v187 << 27) >> 31) & 0x7e0) | ((uint32_t)(a1 >> 51) & 0xf) | (v187 & 0x10)) + v162;
        v189 = v188 & 0x7ff;
        if (v189 == 0) {
            v190 = 0;
        } else if (v189 != 2047) {
            v190 = (v188 << 5) | 0x10;
        } else {
            v190 = 0xffff;
        }
        v191 = local_398;
        v192 = (uint32_t)((((uint32_t)((int32_t)(v191 << 19) >> 31) & 0x7f0) | (uint32_t)((((v191 >> 5) & 1) | ((uint32_t)(a1 >> 59) & 2)) + ((uint64_t)((v191 >> 6) & 1) << 2))) + ((uint64_t)((v191 >> 12) & 1) << 3)) + v166;
        v193 = v192 & 0x7ff;
        if (v193 == 0) {
            v131 = 0;
        } else if (v193 != 2047) {
            v131 = (v192 << 5) | 0x10;
        } else {
            v131 = 0xffff;
        }
        if (v161 == 0) {
            v194 = 0;
        } else if (v161 != 2047) {
            v194 = (v161 << 5) | 0x10;
        } else {
            v194 = ((uint64_t)v161 & 0xffffffffffff0000) | 0xffff;
        }
        if (v162 == 0) {
            v195 = 0;
        } else if (v162 != 2047) {
            v195 = (v162 << 5) | 0x10;
        } else {
            v195 = 0xffff;
        }
        v196 = insert128((uint128_t)v165, v169, 16, 16);
        v135 = insert128((uint128_t)v186, v190, 16, 16);
        v197 = insert128((uint128_t)v175, v179, 16, 16);
        v198 = insert128((uint128_t)v194, v195, 16, 16);
        if (v166 == 0) {
            a2 = local_398;
            a3 = (struct s_1424883d0_1 *)local_388;
            v48 = 0;
        } else {
            a2 = local_398;
            a3 = (struct s_1424883d0_1 *)local_388;
            if (v166 != 2047) {
                v48 = (v166 << 5) | 0x10;
            } else {
                v48 = ((uint64_t)v166 & 0xffffffffffff0000) | 0xffff;
            }
        }
        local_278 = v196;
        local_268 = v198;
        local_288 = v197;
        local_3d8 = (uint64_t)&local_288;
        local_3d0 = v183;
        v138 = (uint64_t)local_298;
        v139 = ((uint32_t)a2 >> 13) & 0x1f;
        v140 = (uint64_t)&local_278;
        v47 = (uint64_t)&local_268;
        goto L_b496;
    case 7:
        v199 = a1 >> 35;
        v200 = (uint32_t)(a1 >> 25) & 0x3ff;
        v201 = ((uint32_t)a2 & 1) << 10;
        v202 = ((uint32_t)(a1 >> 34) & 0x400) | (((uint32_t)a1 >> 5) & 0x3ff);
        v203 = (((uint32_t)((int32_t)(v199 << 23) >> 31) & 0x600) | (v199 & 0x1ff)) + v202;
        v204 = ((uint32_t)(a1 >> 44) & 0x400) | (((uint32_t)a1 >> 15) & 0x3ff);
        v205 = v203 & 0x7ff;
        if (v205 == 0) {
            v206 = 0;
        } else if (v205 != 2047) {
            v206 = (v203 << 5) | 0x10;
        } else {
            v206 = ((uint64_t)v203 & 0xffffffffffff0000) | 0xffff;
        }
        v207 = v201 | v200;
        v208 = a1 >> 45;
        v209 = (((uint32_t)((int32_t)(v208 << 23) >> 31) & 0x600) | (v208 & 0x1ff)) + v204;
        v210 = v209 & 0x7ff;
        if (v210 == 0) {
            v211 = 0;
        } else if (v210 != 2047) {
            v211 = (v209 << 5) | 0x10;
        } else {
            v211 = 0xffff;
        }
        v212 = (((int64_t)a1 > -1 ? (uint32_t)0 : 1536) | (uint32_t)(a1 >> 55)) + v207;
        v213 = v212 & 0x7ff;
        if (v213 == 0) {
            v214 = 0;
        } else if (v213 != 2047) {
            v214 = (v212 << 5) | 0x10;
        } else {
            v214 = 0xffff;
        }
        if (v202 == 0) {
            v215 = 0;
        } else if (v202 != 2047) {
            v215 = (v202 << 5) | 0x10;
        } else {
            v215 = ((uint64_t)v202 & 0xffffffffffff0000) | 0xffff;
        }
        if (v204 == 0) {
            v216 = 0;
        } else if (v204 != 2047) {
            v216 = (v204 << 5) | 0x10;
        } else {
            v216 = 0xffff;
        }
        v217 = insert128((uint128_t)v206, v211, 16, 16);
        v218 = insert128((uint128_t)v215, v216, 16, 16);
        if (v207 == 0) {
            v147 = 0;
        } else if (v207 != 2047) {
            v147 = (v207 << 5) | 0x10;
        } else {
            v147 = ((uint64_t)v207 & 0xffffffffffff0000) | 0xffff;
        }
        local_258 = v217;
        local_248 = v218;
        local_3e8 = (uint64_t)&local_258;
        local_3e0 = v214;
        v158 = (uint64_t)&local_248;
        sub_142488be0(a2, a3, ((void *)(v158)), v147, local_3e8, local_3e0);
        return;
    case 10:
        local_388 = (uint64_t)a3;
        v219 = a1 >> 50;
        v220 = (uint32_t)(a1 >> 25) & 0x3ff;
        v221 = ((uint32_t)(a1 >> 29) & 0x400) | (((uint32_t)a1 >> 5) & 0x3ff);
        v222 = (uint32_t)v219 & 0x400;
        v223 = ((uint32_t)(a1 >> 39) & 0x400) | (((uint32_t)a1 >> 15) & 0x3ff);
        v224 = a1 >> 35;
        v225 = ((v224 & 0xf) + v221 + ((uint32_t)((int32_t)(v224 << 28) >> 31) & 0x7f0)) & 0x7ff;
        if (v225 == 0) {
            v226 = v225;
        } else if (v225 != 2047) {
            v226 = (v225 << 5) | 0x10;
        } else {
            v226 = 0xffff;
        }
        v227 = v220 | v222;
        v228 = a1 >> 45;
        v229 = ((v228 & 0xf) + v223 + ((uint32_t)((int32_t)(v228 << 28) >> 31) & 0x7f0)) & 0x7ff;
        if (v229 == 0) {
            v230 = v229;
        } else if (v229 != 2047) {
            v230 = (v229 << 5) | 0x10;
        } else {
            v230 = 0xffff;
        }
        v231 = a1 >> 55;
        v232 = (((uint32_t)((int32_t)(v231 << 27) >> 31) & 0x7e0) | (v231 & 0x1f)) + v227;
        v233 = v232 & 0x7ff;
        if (v233 == 0) {
            v234 = 0;
        } else if (v233 != 2047) {
            v234 = (v232 << 5) | 0x10;
        } else {
            v234 = 0xffff;
        }
        v235 = (((uint32_t)((int32_t)((uint32_t)a2 << 27) >> 31) & 0x7f0) | (((uint32_t)a2 >> 1) & 0xf)) + v221;
        v236 = v235 & 0x7ff;
        if (__builtin_expect(!!(v236 == 0), 0)) {
            v237 = 0;
        } else if (v236 != 2047) {
            v237 = (v235 << 5) | 0x10;
        } else {
            v237 = ((uint64_t)v235 & 0xffffffffffff0000) | 0xffff;
        }
        *(uint64_u *)local_3a0 = v219;
        v238 = a1 >> 41;
        v239 = (((uint32_t)((int32_t)(v238 << 28) >> 31) & 0x7f0) | (v238 & 0xf)) + v223;
        v240 = v239 & 0x7ff;
        if (v240 == 0) {
            v241 = 0;
        } else if (v240 != 2047) {
            v241 = (v239 << 5) | 0x10;
        } else {
            v241 = 0xffff;
        }
        v242 = a1 >> 36;
        v243 = ((uint32_t)((((uint32_t)((int32_t)(v242 << 27) >> 31) & 0x7e0) | (uint32_t)(a1 >> 61)) + ((uint64_t)((uint32_t)a2 & 1) << 3)) | (v242 & 0x10)) + v227;
        v244 = v243 & 0x7ff;
        if (v244 == 0) {
            v245 = 0;
        } else if (v244 != 2047) {
            v245 = (v243 << 5) | 0x10;
        } else {
            v245 = 0xffff;
        }
        v246 = (uint32_t)a2 >> 7;
        v247 = (((uint32_t)((int32_t)((uint32_t)a2 << 21) >> 31) & 0x7f0) | (v246 & 0xf)) + v221;
        v248 = v247 & 0x7ff;
        if (__builtin_expect(!!(v248 == 0), 0)) {
            v249 = *(uint64_u *)local_3a0;
            v250 = 0;
        } else {
            v249 = *(uint64_u *)local_3a0;
            if (__builtin_expect(!!(v248 != 2047), 1)) {
                v250 = (v247 << 5) | 0x10;
            } else {
                v250 = ((uint64_t)v247 & 0xffffffffffff0000) | 0xffff;
            }
        }
        v251 = a1 >> 51;
        v252 = v251 & 0xf;
        v253 = (((uint32_t)((int32_t)(v251 << 28) >> 31) & 0x7f0) | v252) + v223;
        v254 = v253 & 0x7ff;
        if (v254 == 0) {
            *(uint64_u *)local_3a8 = 0;
        } else {
            if (v254 != 2047) {
                v255 = (v253 << 5) | 0x10;
            } else {
                v255 = ((uint64_t)v252 & 0xffffffffffff0000) | 0xffff;
            }
            *(uint64_u *)local_3a8 = v255;
        }
        v256 = local_398;
        v257 = (((uint32_t)((int32_t)(v246 << 27) >> 31) & 0x7e0) | (uint32_t)((v249 & 1) + ((uint64_t)((v256 >> 5) & 3) << 1) + ((uint64_t)((v256 >> 12) & 1) << 3)) | (v246 & 0x10)) + v227;
        v258 = v257 & 0x7ff;
        if (v258 == 0) {
            v259 = 0;
        } else if (v258 != 2047) {
            v259 = (v257 << 5) | 0x10;
        } else {
            v259 = 0xffff;
        }
        if (v221 == 0) {
            v260 = 0;
        } else if (v221 != 2047) {
            v260 = (v221 << 5) | 0x10;
        } else {
            v260 = ((uint64_t)v221 & 0xffffffffffff0000) | 0xffff;
        }
        if (v223 == 0) {
            v261 = *(uint64_u *)local_3a8;
            v262 = 0;
            a3 = (struct s_1424883d0_1 *)local_388;
        } else {
            a3 = (struct s_1424883d0_1 *)local_388;
            v261 = *(uint64_u *)local_3a8;
            if (v223 != 2047) {
                v262 = (v223 << 5) | 0x10;
            } else {
                v262 = 0xffff;
            }
        }
        v263 = insert128((uint128_t)v226, v230, 16, 16);
        v264 = insert128((uint128_t)v250, v261, 16, 16);
        v265 = insert128((uint128_t)v237, v241, 16, 16);
        v266 = insert128((uint128_t)v260, v262, 16, 16);
        if (v227 == 0) {
            v48 = 0;
        } else if (v227 != 2047) {
            v48 = (v227 << 5) | 0x10;
        } else {
            v48 = ((uint64_t)v227 & 0xffffffffffff0000) | 0xffff;
        }
        a2 = local_398;
        local_218 = v263;
        local_208 = v266;
        local_228 = v265;
        local_3d0 = v245;
        local_3d8 = (uint64_t)&local_228;
        local_238 = v264;
        local_3c8 = (uint64_t)&local_238;
        local_3c0 = v259;
        local_3b8 = ((uint32_t)a2 >> 13) & 0x1f;
        local_3e0 = v234;
        local_3e8 = (uint64_t)&local_218;
        v47 = (uint64_t)&local_208;
        sub_1424883d0(a2, a3, ((void *)(v47)), v48, local_3e8, local_3e0, local_3d8, local_3d0, local_3c8, local_3c0, local_3b8);
        return;
    case 11:
        v267 = ((uint32_t)a2 & 1) << 10;
        v268 = ((uint32_t)(a1 >> 34) & 0x400) | (((uint32_t)(a1 >> 32) & 0x800) | (((uint32_t)a1 >> 5) & 0x3ff));
        v269 = ((uint32_t)(a1 >> 44) & 0x400) | (((uint32_t)(a1 >> 42) & 0x800) | (((uint32_t)a1 >> 15) & 0x3ff));
        v270 = ((uint32_t)(a1 >> 52) & 0x800) | ((uint32_t)(a1 >> 25) & 0x3ff);
        v271 = (((uint32_t)(int8_t)(uint8_t)(a1 >> 35) & 0xf00) | (uint8_t)(a1 >> 35)) + v268;
        v272 = v271 & 0xfff;
        if (v272 == 0) {
            v273 = 0;
        } else if (v272 != 4095) {
            v273 = (v271 << 4) | 8;
        } else {
            v273 = ((uint64_t)v271 & 0xffffffffffff0000) | 0xffff;
        }
        v274 = v270 | v267;
        v275 = (((uint32_t)(int8_t)(uint8_t)(a1 >> 45) & 0xf00) | (uint8_t)(a1 >> 45)) + v269;
        v276 = v275 & 0xfff;
        if (v276 == 0) {
            v277 = 0;
        } else if (v276 != 4095) {
            v277 = (v275 << 4) | 8;
        } else {
            v277 = 0xffff;
        }
        v278 = (((uint32_t)(int8_t)(uint8_t)(a1 >> 55) & 0xf00) | (uint8_t)(a1 >> 55)) + v274;
        v279 = v278 & 0xfff;
        if (v279 == 0) {
            v280 = 0;
        } else if (v279 != 4095) {
            v280 = (v278 << 4) | 8;
        } else {
            v280 = 0xffff;
        }
        if (v268 == 0) {
            v281 = 0;
        } else if (v268 != 4095) {
            v281 = (v268 << 4) | 8;
        } else {
            v281 = ((uint64_t)v268 & 0xffffffffffff0000) | 0xffff;
        }
        if (v269 == 0) {
            v282 = 0;
        } else if (v269 != 4095) {
            v282 = (v269 << 4) | 8;
        } else {
            v282 = 0xffff;
        }
        v283 = insert128((uint128_t)v273, v277, 16, 16);
        v284 = insert128((uint128_t)v281, v282, 16, 16);
        if (v274 == 0) {
            v147 = 0;
        } else if (v274 != 4095) {
            v147 = (v274 << 4) | 8;
        } else {
            v147 = ((uint64_t)v274 & 0xffffffffffff0000) | 0xffff;
        }
        local_1f8 = v283;
        local_1e8 = v284;
        local_3e0 = v280;
        local_3e8 = (uint64_t)&local_1f8;
        v158 = (uint64_t)&local_1e8;
        sub_142488be0(a2, a3, ((void *)(v158)), v147, local_3e8, local_3e0);
        return;
    case 14:
        v285 = (uint32_t)a1 >> 5;
        v286 = (uint32_t)a1 >> 15;
        v287 = a1 >> 35;
        v288 = ((v287 & 0x1f) + v285 + ((uint32_t)((int32_t)(v287 << 27) >> 31) & 0x1e0)) & 0x1ff;
        if (v288 == 0) {
            v289 = v288;
        } else if (v288 != 511) {
            v289 = (v288 << 7) | 0x40;
        } else {
            v289 = 0xffff;
        }
        v290 = a1 >> 45;
        v291 = ((v290 & 0x1f) + v286 + ((uint32_t)((int32_t)(v290 << 27) >> 31) & 0x1e0)) & 0x1ff;
        if (v291 == 0) {
            v292 = v291;
        } else if (v291 != 511) {
            v292 = (v291 << 7) | 0x40;
        } else {
            v292 = 0xffff;
        }
        v293 = a1 >> 55;
        v294 = (((uint32_t)((int32_t)(v293 << 27) >> 31) & 0x1e0) | (v293 & 0x1f)) + (uint32_t)(a1 >> 25);
        v295 = v294 & 0x1ff;
        if (v295 == 0) {
            v296 = 0;
        } else if (v295 != 511) {
            v296 = (v294 << 7) | 0x40;
        } else {
            v296 = 0xffff;
        }
        v297 = (((uint32_t)((int32_t)((uint32_t)a2 << 26) >> 31) & 0x1e0) | (((uint32_t)a2 >> 1) & 0x1f)) + v285;
        v298 = v297 & 0x1ff;
        if (__builtin_expect(!!(v298 == 0), 0)) {
            v299 = 0;
        } else if (v298 != 511) {
            v299 = (v297 << 7) | 0x40;
        } else {
            v299 = ((uint64_t)v297 & 0xffffffffffff0000) | 0xffff;
        }
        *(uint32_u *)local_3a0 = v285;
        v300 = (((uint32_t)((int32_t)((uint32_t)a1 << 7) >> 31) & 0x1e0) | ((uint32_t)(a1 >> 41) & 0xf) | (((uint32_t)a1 >> 20) & 0x10)) + v286;
        v301 = v300 & 0x1ff;
        if (v301 == 0) {
            v302 = 0;
        } else if (v301 != 511) {
            v302 = (v300 << 7) | 0x40;
        } else {
            v302 = 0xffff;
        }
        v303 = ((uint32_t)((((uint32_t)((int32_t)((uint32_t)a1 << 17) >> 31) & 0x1e0) | (uint32_t)(a1 >> 61)) + ((uint64_t)((uint32_t)a2 & 1) << 3)) | (((uint32_t)a1 >> 10) & 0x10)) + (uint32_t)(a1 >> 25);
        v304 = v303 & 0x1ff;
        if (v304 == 0) {
            v305 = *(uint32_u *)local_3a0;
            v306 = 0;
        } else {
            v305 = *(uint32_u *)local_3a0;
            if (v304 != 511) {
                v306 = (v303 << 7) | 0x40;
            } else {
                v306 = 0xffff;
            }
        }
        local_388 = (uint64_t)a3;
        v307 = (((uint32_t)((int32_t)((uint32_t)a2 << 20) >> 31) & 0x1e0) | (((uint32_t)a2 >> 7) & 0x1f)) + v305;
        v308 = v307 & 0x1ff;
        if (__builtin_expect(!!(v308 == 0), 1)) {
            v309 = 0;
        } else if (v308 != 511) {
            v309 = (v307 << 7) | 0x40;
        } else {
            v309 = ((uint64_t)v307 & 0xffffffffffff0000) | 0xffff;
        }
        local_38c = v286;
        v310 = a1 >> 36;
        *(uint64_u *)local_3a8 = a1;
        v311 = (((uint32_t)((int32_t)(v310 << 27) >> 31) & 0x1e0) | ((uint32_t)(a1 >> 51) & 0xf) | (v310 & 0x10)) + v286;
        v312 = v311 & 0x1ff;
        if (v312 == 0) {
            v313 = 0;
        } else if (v312 != 511) {
            v313 = (v311 << 7) | 0x40;
        } else {
            v313 = 0xffff;
        }
        v314 = *(uint64_u *)local_3a8;
        v315 = local_398;
        v316 = ((uint32_t)((((uint32_t)((int32_t)((uint32_t)(v314 >> 30) << 27) >> 31) & 0x1e0) | (((uint32_t)(v314 >> 59) & 2) | ((uint32_t)(v314 >> 50) & 1))) + ((uint64_t)((v315 >> 12) & 1) << 3) + ((uint64_t)((v315 >> 6) & 1) << 2)) | ((uint32_t)(v314 >> 30) & 0x10)) + (uint32_t)(a1 >> 25);
        v317 = v316 & 0x1ff;
        if (v317 == 0) {
            v318 = 0;
        } else if (v317 != 511) {
            v318 = (v316 << 7) | 0x40;
        } else {
            v318 = 0xffff;
        }
        v319 = *(uint64_u *)local_3a8;
        v320 = (uint32_t)v319 & 0x3fe0;
        if (__builtin_expect(!!(v320 == 0), 1)) {
            v321 = 0;
        } else if (v320 != 0x3fe0) {
            v321 = (*(uint32_u *)local_3a0 << 7) | 0x40;
        } else {
            v321 = (v319 & 0xffffffffffff0000) | 0xffff;
        }
        v322 = (uint32_t)(a1 >> 25) & 0x1ff;
        v323 = (uint32_t)*(uint64_u *)local_3a8 & 0xff8000;
        if (v323 == 0) {
            v324 = 0;
            a2 = local_398;
        } else {
            a2 = local_398;
            if (v323 != 0xff8000) {
                v324 = (local_38c << 7) | 0x40;
            } else {
                v324 = 0xffff;
            }
        }
        v325 = insert128((uint128_t)v289, v292, 16, 16);
        v326 = insert128((uint128_t)v309, v313, 16, 16);
        v327 = insert128((uint128_t)v299, v302, 16, 16);
        v328 = insert128((uint128_t)v321, v324, 16, 16);
        if (v322 == 0) {
            a3 = (struct s_1424883d0_1 *)local_388;
            v48 = 0;
        } else {
            a3 = (struct s_1424883d0_1 *)local_388;
            if (v322 != 511) {
                v48 = ((uint32_t)(a1 >> 25) << 7) | 0x40;
            } else {
                v48 = ((uint64_t)v323 & 0xffffffffffff0000) | 0xffff;
            }
        }
        local_1b8 = v325;
        local_1a8 = v328;
        local_1c8 = v327;
        local_3d0 = v306;
        local_3d8 = (uint64_t)&local_1c8;
        local_1d8 = v326;
        local_3c8 = (uint64_t)&local_1d8;
        local_3c0 = v318;
        local_3b8 = ((uint32_t)a2 >> 13) & 0x1f;
        local_3e0 = v296;
        local_3e8 = (uint64_t)&local_1b8;
        v47 = (uint64_t)&local_1a8;
        sub_1424883d0(a2, a3, ((void *)(v47)), v48, local_3e8, local_3e0, local_3d8, local_3d0, local_3c8, local_3c0, local_3b8);
        return;
    case 15:
        v329 = (uint32_t)a1;
        v330 = v_shuffle64x2((uint128_t)a1, (uint128_t)a1, 0, 0);
        v331 = v_lshrv64x2(v330, u128(0x22, 0x18));
        v332 = v_lshrv64x2(v330, u128(0x24, 0x1a));
        v333 = v_lshrv64x2(v330, u128(0x26, 0x1c));
        v334 = v_lshrv64x2(v330, u128(0x28, 0x1e));
        v335 = v_lshrv64x2(v330, u128(0x2a, 0x20));
        v336 = v_lshrv64x2(v330, u128(0x2d, 0x23));
        v337 = a1 >> 44;
        v338 = (((uint32_t)a2 & 1) << 10) | (((uint32_t)(a1 >> 52) & 0x800) | (((uint32_t)(a1 >> 50) & 0x1000) | (((uint32_t)(a1 >> 48) & 0x2000) | (((uint32_t)(a1 >> 46) & 0x4000) | ((v337 & 0xf8000) | ((uint32_t)(a1 >> 25) & 0x3ff))))));
        v339 = a1 >> 55;
        v340 = v_shuffle32x4(v336, v336, 0, 2, 2, 3);
        v341 = (v_lshrv32x4(v_shuffle32x4(v329, v329, 0, 0, 0, 0), 0xf00000005) & u128(0x3ff000003ff, 0x3ff000003ff)) | (v_shuffle32x4(v331, v331, 0, 2, 2, 3) & u128(0x800000008000, 0x800000008000)) | ((v_shuffle32x4(v332, v332, 0, 2, 2, 3) & u128(0x400000004000, 0x400000004000)) | (v_shuffle32x4(v333, v333, 0, 2, 2, 3) & u128(0x200000002000, 0x200000002000))) | ((v_shuffle32x4(v334, v334, 0, 2, 2, 3) & u128(0x100000001000, 0x100000001000)) | (v_shuffle32x4(v335, v335, 0, 2, 2, 3) & u128(0x80000000800, 0x80000000800)) | (insert128(v_shuffle32x4(v331, v331, 2, 3, 2, 3), v337, 32, 32) & u128(0x40000000400, 0x40000000400)));
        v342 = v_add32x4((v_eq32x4(v340 & u128(0x800000008, 0x800000008), u128(0x800000008, 0x800000008)) & u128(0xfff00000fff0, 0xfff00000fff0)) | (v340 & u128(0xf0000000f, 0xf0000000f)), v341);
        local_188 = v_shuffle16x8(v341, v341, 0, 2, 2, 3, 4, 5, 6, 7);
        local_198 = v_shuffle16x8(v342, v342, 0, 2, 2, 3, 4, 5, 6, 7);
        local_3e8 = (uint64_t)&local_198;
        local_3e0 = (((uint32_t)((int32_t)(v339 << 28) >> 31) & 0xfff0) | (v339 & 0xf)) + v338;
        v158 = (uint64_t)&local_188;
        v147 = v338;
        sub_142488be0(a2, a3, ((void *)(v158)), v147, local_3e8, local_3e0);
        return;
    case 18:
        v343 = (uint32_t)a1 >> 5;
        v344 = (uint32_t)a1 >> 15;
        v345 = a1 >> 25;
        v346 = a1 >> 35;
        v347 = (((uint32_t)((int32_t)(v346 << 26) >> 31) & 0xc0) | (v346 & 0x3f)) + v343;
        if (__builtin_expect(!!((uint8_t)v347 == 0), 0)) {
            v348 = (uint8_t)v347;
            *(uint32_u *)local_3a8 = v348;
        } else if ((uint8_t)v347 != 255) {
            v349 = (uint16_t)((v347 << 8) | 0x80);
            *(uint32_u *)local_3a8 = v349;
        } else {
            *(uint32_u *)local_3a8 = 0xffff;
        }
        v350 = a1 >> 45;
        v351 = (((uint32_t)((int32_t)(v350 << 27) >> 31) & 0xe0) | (v350 & 0x1f)) + v344;
        if ((uint8_t)v351 == 0) {
            v352 = (uint8_t)v351;
            *(uint32_u *)local_3a0 = v352;
        } else if ((uint8_t)v351 != 255) {
            v353 = (uint16_t)((v351 << 8) | 0x80);
            *(uint32_u *)local_3a0 = v353;
        } else {
            *(uint32_u *)local_3a0 = 0xffff;
        }
        v354 = a1 >> 55;
        v355 = (((uint32_t)((int32_t)(v354 << 27) >> 31) & 0xe0) | (v354 & 0x1f)) + (uint32_t)(a1 >> 25);
        if ((uint8_t)v355 == 0) {
            v356 = 0;
        } else if ((uint8_t)v355 != 255) {
            v356 = (v355 << 8) | 0x80;
        } else {
            v356 = 0xffff;
        }
        v357 = (((uint32_t)((int32_t)((uint32_t)a2 << 25) >> 31) & 0xc0) | (((uint32_t)a2 >> 1) & 0x3f)) + v343;
        if (__builtin_expect(!!((uint8_t)v357 == 0), 0)) {
            v358 = 0;
        } else if ((uint8_t)v357 != 255) {
            v358 = (v357 << 8) | 0x80;
        } else {
            v358 = ((uint64_t)v357 & 0xffffffffffff0000) | 0xffff;
        }
        v359 = (((uint32_t)((int32_t)((uint32_t)a1 << 7) >> 31) & 0xe0) | ((uint32_t)(a1 >> 41) & 0xf) | (((uint32_t)a1 >> 20) & 0x10)) + v344;
        if ((uint8_t)v359 == 0) {
            v360 = 0;
        } else if ((uint8_t)v359 != 255) {
            v360 = (v359 << 8) | 0x80;
        } else {
            v360 = 0xffff;
        }
        v361 = ((uint32_t)((((uint32_t)((int32_t)((uint32_t)a1 << 17) >> 31) & 0xe0) | (uint32_t)(a1 >> 61)) + ((uint64_t)((uint32_t)a2 & 1) << 3)) | (((uint32_t)a1 >> 10) & 0x10)) + (uint32_t)(a1 >> 25);
        if ((uint8_t)v361 == 0) {
            v362 = 0;
        } else if ((uint8_t)v361 != 255) {
            v362 = (v361 << 8) | 0x80;
        } else {
            v362 = 0xffff;
        }
        v363 = (((uint32_t)((int32_t)((uint32_t)a2 << 19) >> 31) & 0xc0) | (((uint32_t)a2 >> 7) & 0x3f)) + v343;
        if ((uint8_t)v363 == 0) {
            v364 = 0;
        } else if ((uint8_t)v363 != 255) {
            v364 = (v363 << 8) | 0x80;
        } else {
            v364 = ((uint64_t)v363 & 0xffffffffffff0000) | 0xffff;
        }
        local_388 = (uint64_t)a3;
        v365 = (((uint32_t)((int32_t)((uint32_t)a1 << 18) >> 31) & 0xe0) | ((uint32_t)(a1 >> 51) & 0xf) | (((uint32_t)a1 >> 9) & 0x10)) + v344;
        if (__builtin_expect(!!((uint8_t)v365 == 0), 1)) {
            v366 = 0;
        } else if ((uint8_t)v365 != 255) {
            v366 = (v365 << 8) | 0x80;
        } else {
            v366 = 0xffff;
        }
        v367 = ((uint32_t)((((uint32_t)(a1 >> 59) & 2) | ((uint32_t)(a1 >> 50) & 1) | ((uint32_t)(a1 >> 30) & 0x18)) + ((uint64_t)(((uint32_t)a1 >> 23) & 1) << 2)) | ((uint32_t)((int32_t)((uint32_t)(a1 >> 30) << 27) >> 31) & 0xe0)) + (uint32_t)(a1 >> 25);
        if ((uint8_t)v367 == 0) {
            v368 = 0;
        } else if ((uint8_t)v367 != 255) {
            v368 = (v367 << 8) | 0x80;
        } else {
            v368 = 0xffff;
        }
        v369 = *(uint32_u *)local_3a8;
        v370 = (uint32_t)a1 & 0x1fe0;
        if (v370 == 0) {
            v371 = 0;
        } else if (v370 != 8160) {
            v371 = (v343 << 8) | 0x80;
        } else {
            v371 = ((uint64_t)v343 & 0xffffffffffff0000) | 0xffff;
        }
        v372 = (uint32_t)a1 & 0x7f8000;
        if (v372 == 0) {
            v373 = *(uint32_u *)local_3a0;
            v374 = 0;
        } else {
            v373 = *(uint32_u *)local_3a0;
            if (v372 != 0x7f8000) {
                v374 = (v344 << 8) | 0x80;
            } else {
                v374 = 0xffff;
            }
        }
        v375 = insert128((uint128_t)v369, v373, 16, 16);
        v376 = insert128((uint128_t)v364, v366, 16, 16);
        v377 = insert128((uint128_t)v358, v360, 16, 16);
        v378 = insert128((uint128_t)v371, v374, 16, 16);
        if ((uint8_t)(a1 >> 25) == 0) {
            a2 = local_398;
            v48 = 0;
        } else {
            a2 = local_398;
            if ((uint8_t)(a1 >> 25) != 255) {
                v48 = ((uint32_t)(a1 >> 25) << 8) | 0x80;
            } else {
                v48 = (v345 & 0xffffffffffff0000) | 0xffff;
            }
        }
        local_158 = v375;
        local_148 = v378;
        local_168 = v377;
        local_3d8 = (uint64_t)&local_168;
        local_3d0 = v362;
        v379 = (uint64_t)local_178;
        v380 = (uint64_t)&local_158;
        v381 = ((uint32_t)a2 >> 13) & 0x1f;
        v47 = (uint64_t)&local_148;
        break;
    case 22:
        v382 = (uint32_t)a1 >> 5;
        v383 = (uint32_t)a1 >> 15;
        v384 = a1 >> 25;
        v385 = a1 >> 35;
        v386 = (((uint32_t)((int32_t)(v385 << 27) >> 31) & 0xe0) | (v385 & 0x1f)) + v382;
        if ((uint8_t)v386 == 0) {
            v387 = (uint8_t)v386;
            *(uint32_u *)local_3a8 = v387;
        } else if ((uint8_t)v386 != 255) {
            v388 = (uint16_t)((v386 << 8) | 0x80);
            *(uint32_u *)local_3a8 = v388;
        } else {
            *(uint32_u *)local_3a8 = 0xffff;
        }
        v389 = a1 >> 45;
        v390 = (((uint32_t)((int32_t)(v389 << 26) >> 31) & 0xc0) | (v389 & 0x3f)) + v383;
        if ((uint8_t)v390 == 0) {
            v391 = (uint8_t)v390;
            *(uint32_u *)local_3a0 = v391;
        } else if ((uint8_t)v390 != 255) {
            v392 = (uint16_t)((v390 << 8) | 0x80);
            *(uint32_u *)local_3a0 = v392;
        } else {
            *(uint32_u *)local_3a0 = 0xffff;
        }
        v393 = a1 >> 55;
        v394 = (((uint32_t)((int32_t)(v393 << 27) >> 31) & 0xe0) | (v393 & 0x1f)) + (uint32_t)(a1 >> 25);
        if ((uint8_t)v394 == 0) {
            v356 = 0;
        } else if ((uint8_t)v394 != 255) {
            v356 = (v394 << 8) | 0x80;
        } else {
            v356 = 0xffff;
        }
        v395 = (((uint32_t)((int32_t)((uint32_t)a2 << 26) >> 31) & 0xe0) | (((uint32_t)a2 >> 1) & 0x1f)) + v382;
        if ((uint8_t)v395 == 0) {
            v396 = 0;
        } else if ((uint8_t)v395 != 255) {
            v396 = (v395 << 8) | 0x80;
        } else {
            v396 = ((uint64_t)v395 & 0xffffffffffff0000) | 0xffff;
        }
        v397 = (((uint32_t)((int32_t)((uint32_t)a1 << 8) >> 31) & 0xc0) | (((uint32_t)(a1 >> 41) & 0xf) | (((uint32_t)a1 >> 20) & 0x10)) | (((uint32_t)a1 >> 18) & 0x20)) + v383;
        if ((uint8_t)v397 == 0) {
            v398 = 0;
        } else if ((uint8_t)v397 != 255) {
            v398 = (v397 << 8) | 0x80;
        } else {
            v398 = 0xffff;
        }
        v399 = ((uint32_t)((((uint32_t)((int32_t)((uint32_t)a1 << 17) >> 31) & 0xe0) | (uint32_t)(a1 >> 61)) + ((uint64_t)((uint32_t)a2 & 1) << 3)) | (((uint32_t)a1 >> 10) & 0x10)) + (uint32_t)(a1 >> 25);
        if ((uint8_t)v399 == 0) {
            v400 = 0;
        } else if ((uint8_t)v399 != 255) {
            v400 = (v399 << 8) | 0x80;
        } else {
            v400 = 0xffff;
        }
        v401 = (((uint32_t)((int32_t)((uint32_t)a2 << 20) >> 31) & 0xe0) | (((uint32_t)a2 >> 7) & 0x1f)) + v382;
        if ((uint8_t)v401 == 0) {
            v402 = 0;
        } else if ((uint8_t)v401 != 255) {
            v402 = (v401 << 8) | 0x80;
        } else {
            v402 = ((uint64_t)v401 & 0xffffffffffff0000) | 0xffff;
        }
        local_388 = (uint64_t)a3;
        local_38c = v383;
        v403 = (((uint32_t)((int32_t)((uint32_t)(a1 >> 28) << 26) >> 31) & 0xc0) | (((uint32_t)(a1 >> 51) & 0xf) | ((uint32_t)(a1 >> 36) & 0x10)) | ((uint32_t)(a1 >> 28) & 0x20)) + v383;
        if ((uint8_t)v403 == 0) {
            v404 = 0;
        } else if ((uint8_t)v403 != 255) {
            v404 = (v403 << 8) | 0x80;
        } else {
            v404 = 0xffff;
        }
        v405 = local_398;
        v406 = ((uint32_t)((((uint32_t)((int32_t)((uint32_t)(a1 >> 30) << 27) >> 31) & 0xe0) | (((uint32_t)(a1 >> 59) & 2) | (((uint32_t)a1 >> 13) & 1))) + ((uint64_t)((v405 >> 12) & 1) << 3) + ((uint64_t)((v405 >> 6) & 1) << 2)) | ((uint32_t)(a1 >> 30) & 0x10)) + (uint32_t)(a1 >> 25);
        if ((uint8_t)v406 == 0) {
            v368 = 0;
        } else if ((uint8_t)v406 != 255) {
            v368 = (v406 << 8) | 0x80;
        } else {
            v368 = 0xffff;
        }
        v407 = *(uint32_u *)local_3a8;
        v408 = (uint32_t)a1 & 0x1fe0;
        if (v408 == 0) {
            v409 = 0;
        } else if (v408 != 8160) {
            v409 = (v382 << 8) | 0x80;
        } else {
            v409 = ((uint64_t)v382 & 0xffffffffffff0000) | 0xffff;
        }
        v410 = (uint32_t)a1 & 0x7f8000;
        if (v410 == 0) {
            v411 = *(uint32_u *)local_3a0;
            v412 = 0;
        } else {
            v411 = *(uint32_u *)local_3a0;
            if (v410 != 0x7f8000) {
                v412 = (local_38c << 8) | 0x80;
            } else {
                v412 = 0xffff;
            }
        }
        v413 = insert128((uint128_t)v407, v411, 16, 16);
        v376 = insert128((uint128_t)v402, v404, 16, 16);
        v414 = insert128((uint128_t)v396, v398, 16, 16);
        v415 = insert128((uint128_t)v409, v412, 16, 16);
        if ((uint8_t)(a1 >> 25) == 0) {
            a2 = local_398;
            v48 = 0;
        } else {
            a2 = local_398;
            if ((uint8_t)(a1 >> 25) != 255) {
                v48 = ((uint32_t)(a1 >> 25) << 8) | 0x80;
            } else {
                v48 = (v384 & 0xffffffffffff0000) | 0xffff;
            }
        }
        local_118 = v413;
        local_108 = v415;
        local_128 = v414;
        local_3d8 = (uint64_t)&local_128;
        local_3d0 = v400;
        v379 = (uint64_t)local_138;
        v380 = (uint64_t)&local_118;
        v381 = ((uint32_t)a2 >> 13) & 0x1f;
        v47 = (uint64_t)&local_108;
        break;
    case 26:
        v416 = (uint32_t)a1 >> 5;
        v417 = (uint32_t)a1 >> 15;
        v418 = a1 >> 25;
        v419 = a1 >> 35;
        v420 = (((uint32_t)((int32_t)(v419 << 27) >> 31) & 0xe0) | (v419 & 0x1f)) + v416;
        if ((uint8_t)v420 == 0) {
            v421 = (uint8_t)v420;
            local_38c = v421;
        } else if ((uint8_t)v420 != 255) {
            v422 = (uint16_t)((v420 << 8) | 0x80);
            local_38c = v422;
        } else {
            local_38c = 0xffff;
        }
        v423 = a1 >> 45;
        v424 = (((uint32_t)((int32_t)(v423 << 27) >> 31) & 0xe0) | (v423 & 0x1f)) + v417;
        if ((uint8_t)v424 == 0) {
            v425 = (uint8_t)v424;
            local_380 = v425;
        } else if ((uint8_t)v424 != 255) {
            v426 = (uint16_t)((v424 << 8) | 0x80);
            local_380 = v426;
        } else {
            local_380 = 0xffff;
        }
        v427 = a1 >> 55;
        v428 = (((uint32_t)((int32_t)(v427 << 26) >> 31) & 0xc0) | (v427 & 0x3f)) + (uint32_t)(a1 >> 25);
        if ((uint8_t)v428 == 0) {
            v429 = 0;
        } else if ((uint8_t)v428 != 255) {
            v429 = (v428 << 8) | 0x80;
        } else {
            v429 = 0xffff;
        }
        v430 = (((uint32_t)((int32_t)((uint32_t)a2 << 26) >> 31) & 0xe0) | (((uint32_t)a2 >> 1) & 0x1f)) + v416;
        if ((uint8_t)v430 == 0) {
            v431 = 0;
        } else if ((uint8_t)v430 != 255) {
            v431 = (v430 << 8) | 0x80;
        } else {
            v431 = ((uint64_t)v430 & 0xffffffffffff0000) | 0xffff;
        }
        v432 = (((uint32_t)((int32_t)((uint32_t)a1 << 7) >> 31) & 0xe0) | ((uint32_t)(a1 >> 41) & 0xf) | (((uint32_t)a1 >> 20) & 0x10)) + v417;
        if ((uint8_t)v432 == 0) {
            v433 = 0;
        } else if ((uint8_t)v432 != 255) {
            v433 = (v432 << 8) | 0x80;
        } else {
            v433 = 0xffff;
        }
        v434 = ((uint32_t)(((uint32_t)(a1 >> 61) | (((uint32_t)a1 >> 10) & 0x10) | ((uint32_t)((int32_t)((uint32_t)a1 << 8) >> 31) & 0xc0)) + ((uint64_t)((uint32_t)a2 & 1) << 3)) | (((uint32_t)a1 >> 18) & 0x20)) + (uint32_t)(a1 >> 25);
        if ((uint8_t)v434 == 0) {
            v435 = 0;
        } else if ((uint8_t)v434 != 255) {
            v435 = (v434 << 8) | 0x80;
        } else {
            v435 = 0xffff;
        }
        v436 = (((uint32_t)((int32_t)((uint32_t)a2 << 20) >> 31) & 0xe0) | (((uint32_t)a2 >> 7) & 0x1f)) + v416;
        if ((uint8_t)v436 == 0) {
            v437 = 0;
        } else if ((uint8_t)v436 != 255) {
            v437 = (v436 << 8) | 0x80;
        } else {
            v437 = ((uint64_t)v436 & 0xffffffffffff0000) | 0xffff;
        }
        local_388 = (uint64_t)a3;
        *(uint64_u *)local_3a8 = v418;
        local_37c = v417;
        *(uint32_u *)local_3a0 = v416;
        v438 = a1 >> 36;
        v439 = (((uint32_t)((int32_t)(v438 << 27) >> 31) & 0xe0) | ((uint32_t)(a1 >> 51) & 0xf) | (v438 & 0x10)) + v417;
        if ((uint8_t)v439 == 0) {
            v440 = 0;
        } else if ((uint8_t)v439 != 255) {
            v440 = (v439 << 8) | 0x80;
        } else {
            v440 = 0xffff;
        }
        v441 = local_398;
        v442 = *(uint64_u *)local_3a8;
        v443 = (uint32_t)(((uint32_t)(((uint32_t)(a1 >> 30) & 0x10) + ((uint64_t)(((uint32_t)a1 >> 13) & 1) << 1)) | ((uint32_t)(a1 >> 50) & 1) | ((uint32_t)((int32_t)((uint32_t)(a1 >> 28) << 26) >> 31) & 0xc0)) + ((uint64_t)((v441 >> 12) & 1) << 3)) + ((uint64_t)((v441 >> 6) & 1) << 2);
        v444 = (v443 | ((uint32_t)(a1 >> 28) & 0x20)) + (uint32_t)v442;
        if ((uint8_t)v444 == 0) {
            v445 = *(uint32_u *)local_3a0;
            v446 = local_38c;
            v447 = 0;
        } else {
            v446 = local_38c;
            v445 = *(uint32_u *)local_3a0;
            if ((uint8_t)v444 != 255) {
                v447 = (v444 << 8) | 0x80;
            } else {
                v447 = 0xffff;
            }
        }
        v448 = (uint32_t)a1 & 0x1fe0;
        if (v448 == 0) {
            v449 = 0;
        } else if (v448 != 8160) {
            v449 = ((uint32_t)v445 << 8) | 0x80;
        } else {
            v449 = (v445 & 0xffffffffffff0000) | 0xffff;
        }
        v450 = (uint32_t)a1 & 0x7f8000;
        if (v450 == 0) {
            v451 = local_380;
            v452 = 0;
        } else {
            v451 = local_380;
            if (v450 != 0x7f8000) {
                v452 = (local_37c << 8) | 0x80;
            } else {
                v452 = 0xffff;
            }
        }
        v453 = insert128((uint128_t)v446, v451, 16, 16);
        v454 = insert128((uint128_t)v437, v440, 16, 16);
        v455 = insert128((uint128_t)v431, v433, 16, 16);
        v456 = insert128((uint128_t)v449, v452, 16, 16);
        if ((uint8_t)v442 == 0) {
            v457 = 0;
            a2 = local_398;
        } else {
            a2 = local_398;
            if ((uint8_t)v442 != 255) {
                v457 = ((uint32_t)v442 << 8) | 0x80;
            } else {
                v457 = (v442 & 0xffffffffffff0000) | 0xffff;
            }
        }
        local_d8 = v453;
        local_c8 = v456;
        local_e8 = v455;
        local_3d8 = (uint64_t)&local_e8;
        local_3d0 = v435;
        local_f8 = v454;
        local_3e8 = (uint64_t)&local_d8;
        local_3c8 = (uint64_t)&local_f8;
        local_3c0 = v447;
        local_3e0 = v429;
        a3 = (struct s_1424883d0_1 *)local_388;
        local_3b8 = ((uint32_t)a2 >> 13) & 0x1f;
        v47 = (uint64_t)&local_c8;
        v48 = v457;
        sub_1424883d0(a2, a3, ((void *)(v47)), v48, local_3e8, local_3e0, local_3d8, local_3d0, local_3c8, local_3c0, local_3b8);
        return;
    case 30:
        v458 = ~(uint32_t)a1;
        v459 = ((uint32_t)a1 >> 5) & 0x3f;
        if (v459 == 0) {
            v460 = 0;
        } else if ((v458 & 0x7e0) == 0) {
            v460 = 0xffff;
        } else {
            v460 = (v459 << 10) | 0x200;
        }
        v461 = (uint32_t)a1 >> 15;
        v462 = v461 & 0x3f;
        if (v462 == 0) {
            v463 = v462;
            v464 = 0;
        } else if ((v458 & 0x1f8000) == 0) {
            v463 = v462;
            v464 = 0xffff;
        } else {
            v463 = (v462 << 10) | 0x200;
            v464 = v463;
        }
        v465 = (uint32_t)a1 & 0x7e000000;
        if (v465 == 0) {
            v48 = 0;
        } else if (v465 != 0x7e000000) {
            v48 = (v461 & 0x1fc00) | 0x200;
        } else {
            v48 = (v463 & 0xffffffffffff0000) | 0xffff;
        }
        v466 = a1 >> 35;
        v467 = (uint32_t)v466 & 0x3f;
        if (v467 == 0) {
            v468 = 0;
        } else if (v467 != 63) {
            v468 = ((uint32_t)v466 << 10) | 0x200;
        } else {
            v468 = (v466 & 0xffffffffffff0000) | 0xffff;
        }
        v469 = a1 >> 45;
        v470 = v469 & 0x3f;
        if (v470 == 0) {
            v471 = 0;
        } else if (v470 != 63) {
            v471 = (v469 << 10) | 0x200;
        } else {
            v471 = 0xffff;
        }
        v472 = a1 >> 55;
        v473 = v472 & 0x3f;
        if (v473 == 0) {
            v474 = 0;
        } else if (v473 != 63) {
            v474 = (v472 << 10) | 0x200;
        } else {
            v474 = 0xffff;
        }
        v475 = (uint32_t)a2 & 0x7e;
        if (v475 == 0) {
            v476 = 0;
        } else if (v475 != 126) {
            v476 = ((uint32_t)a2 | 1) << 9;
        } else {
            v476 = ((uint64_t)v475 & 0xffffffffffff0000) | 0xffff;
        }
        v477 = ((uint32_t)(a1 >> 41) & 0xf) | ((((uint32_t)a1 >> 20) & 0x10) | (((uint32_t)a1 >> 16) & 0x20));
        if (v477 == 0) {
            v478 = 0;
        } else if (v477 != 63) {
            v478 = (v477 << 10) | 0x200;
        } else {
            v478 = 0xffff;
        }
        v479 = (uint32_t)(a1 >> 61) | (((uint32_t)a1 >> 17) & 0x20) | (((uint32_t)a1 >> 10) & 0x10) | ((uint32_t)(a2 << 3) & 8);
        if (v479 == 0) {
            v480 = 0;
        } else if (v479 != 63) {
            v480 = (v479 << 10) | 0x200;
        } else {
            v480 = 0xffff;
        }
        v481 = (uint32_t)a2 & 0x1f80;
        if (v481 == 0) {
            v482 = 0;
        } else if (v481 != 8064) {
            v482 = ((uint64_t)((uint32_t)a2 & 0xffffff80) << 3) + 512;
        } else {
            v482 = ((uint64_t)v481 & 0xffffffffffff0000) | 0xffff;
        }
        v483 = ((uint32_t)(a1 >> 51) & 0xf) | ((((uint32_t)a1 >> 26) & 0xffffffe0) | (((uint32_t)a1 >> 7) & 0x10));
        if (v483 == 0) {
            v484 = 0;
        } else if (v483 != 63) {
            v484 = (v483 << 10) | 0x200;
        } else {
            v484 = 0xffff;
        }
        v485 = insert128((uint128_t)v460, v464, 16, 16);
        v486 = insert128((uint128_t)v468, v471, 16, 16);
        v487 = insert128((uint128_t)v476, v478, 16, 16);
        v488 = insert128((uint128_t)v482, v484, 16, 16);
        v489 = ((uint32_t)(a1 >> 30) & 0x10) | (((uint32_t)(a1 >> 28) & 0x20) | (((uint32_t)(a1 >> 29) & 8) | (uint32_t)((((uint32_t)a1 >> 12) & 3) + ((uint64_t)(((uint32_t)a1 >> 23) & 1) << 2))));
        if (v489 == 0) {
            v490 = 0;
        } else if (v489 != 63) {
            v490 = (v489 << 10) | 0x200;
        } else {
            v490 = 0xffff;
        }
        local_98 = v486;
        local_88 = v485;
        local_a8 = v487;
        local_3d0 = v480;
        local_3d8 = (uint64_t)&local_a8;
        local_b8 = v488;
        local_3b8 = ((uint32_t)a2 >> 13) & 0x1f;
        local_3c8 = (uint64_t)&local_b8;
        local_3c0 = v490;
        local_3e0 = v474;
        local_3e8 = (uint64_t)&local_98;
        v47 = (uint64_t)&local_88;
        sub_1424883d0(a2, a3, ((void *)(v47)), v48, local_3e8, local_3e0, local_3d8, local_3d0, local_3c8, local_3c0, local_3b8);
        return;
    default:
        __unreachable();
    }
    *(uint128_t *)v379 = v376;
    local_3e8 = v380;
    local_3c8 = v379;
    local_3c0 = v368;
    local_3b8 = v381;
    local_3e0 = v356;
    a3 = (struct s_1424883d0_1 *)local_388;
    sub_1424883d0(a2, a3, ((void *)(v47)), v48, local_3e8, local_3e0, local_3d8, local_3d0, local_3c8, local_3c0, local_3b8);
    return;
L_b496:
    *(uint128_t *)v138 = v135;
    local_3c8 = v138;
    local_3c0 = v131;
    local_3b8 = v139;
    local_3e0 = v109;
    local_3e8 = v140;
    sub_1424883d0(a2, a3, ((void *)(v47)), v48, local_3e8, local_3e0, local_3d8, local_3d0, local_3c8, local_3c0, local_3b8);
    return;
}

float sub_1424882d0(struct s_1424882d0_0 *a1, uint32_t a2)
{
    int32_t v1, v2;

    v1 = a2 - 1;
    if (__builtin_expect(!!(v1 > 6), 1)) {
        return 0.0f;
    }
    switch ((uint64_t)v1) {
    case 0:
        return 1.0f;
    case 1: case 2:
        v2 = 0;
        break;
    case 3:
        return as_f32(a1->f0x0_32);
    case 4:
        return as_f32(a1->f0x4_32);
    case 5:
        return as_f32(a1->f0x8_32);
    case 6:
        v2 = a1->f0xc_32;
        break;
    default:
        __unreachable();
    }
    return as_f32(v2);
}

float sub_142488310(uint32_t a1)
{
    return as_f32(((a1 << 17) & 0xffe0000) + 0x38000000);
}

float sub_142488330(uint32_t a1)
{
    return as_f32(((a1 << 18) & 0xffc0000) + 0x38000000);
}

void sub_142488350(struct s_142488350_0 *a1, uint32_t a2)
{
    float v1;

    v1 = as_f32(((a2 >> 4) & 0xf800000) + 0x33800000);
    a1->f0x0_f32 = v1 * (float)(int32_t)(a2 & 0x1ff);
    a1->f0x4_f32 = v1 * (float)(int32_t)((a2 >> 9) & 0x1ff);
    a1->f0x8_f32 = v1 * (float)(int32_t)((a2 >> 18) & 0x1ff);
    a1->f0xc_32 = 0x3f800000;
    return;
}

int32_t sub_1424883b0(uint8_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1 - 2;
    if (v1 > 5) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1461edd98 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_1424883d0(uint64_t a1, struct s_1424883d0_1 *a2, void *a3, uint16_t a4, uint64_t a5, uint16_t a6, uint64_t a7, uint16_t a8, uint64_t a9, uint16_t a10, uint32_t a11)
{
    int32_t v1, v12, v17, v19, v21, v23;
    uint128_t v2, v6, v7, v8;
    uint16_t v3, v4, v5;
    uint64_t v9, v11, v13, v14, v15, v16, v18, v20, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33;
    uint8_t v10;
    uint8_t local_308[48];
    uint8_t local_2d8[6];
    uint8_t local_2d2[6];
    uint8_t local_2cc[6];
    uint8_t local_2c6[6];
    uint8_t local_2c0[6];
    uint8_t local_2ba[6];
    uint8_t local_2b4[6];
    uint8_t local_2ae[6];
    uint8_t local_2a8[6];
    uint8_t local_2a2[6];
    uint8_t local_29c[6];
    uint8_t local_296[6];
    uint8_t local_290[6];
    uint8_t local_28a[6];
    uint8_t local_284[6];
    uint8_t local_27e[54];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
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
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a11;
    v2 = *(uint128_t *)a3;
    v3 = a10;
    v4 = a8;
    v5 = a6;
    v6 = *(uint128_t *)a9;
    v7 = *(uint128_t *)a7;
    v8 = *(uint128_t *)a5;
    v9 = (((uint32_t)a1 >> 18) & 3) + (a1 >> 20 << 3);
    v10 = ((uint8_t)(*(uint32_u *)(g_14638db40 + ((uint64_t)(v1 >> 3) << 2)) >> ((uint8_t)(v1 << 2) & 0x1f)) & 0xf) * 3 + 2;
    local_98 = v2;
    v11 = ((((uint64_t)0xffffffffffffffff << (v10 & 0x3f)) & v9) << 1) | (v10 > 63 ? v9 : v9 & (shl64(1, v10) - 1));
    sub_142489150(((struct s_140037f30_1 *)(local_2d8)), &local_98, a4);
    local_b8 = v8;
    local_a8 = v2;
    sub_142489180(((struct s_140037f30_1 *)(local_2d2)), &local_a8, a4, &local_b8, v5, 55);
    local_d8 = v8;
    local_c8 = v2;
    sub_142489180(((struct s_140037f30_1 *)(local_2cc)), &local_c8, a4, &local_d8, v5, 46);
    local_f8 = v8;
    local_e8 = v2;
    sub_142489180(((struct s_140037f30_1 *)(local_2c6)), &local_e8, a4, &local_f8, v5, 37);
    local_118 = v8;
    local_108 = v2;
    sub_142489180(((struct s_140037f30_1 *)(local_2c0)), &local_108, a4, &local_118, v5, 27);
    local_138 = v8;
    local_128 = v2;
    sub_142489180(((struct s_140037f30_1 *)(local_2ba)), &local_128, a4, &local_138, v5, 18);
    local_158 = v8;
    local_148 = v2;
    sub_142489180(((struct s_140037f30_1 *)(local_2b4)), &local_148, a4, &local_158, v5, 9);
    local_168 = v8;
    sub_142489150(((struct s_140037f30_1 *)(local_2ae)), &local_168, v5);
    local_178 = v7;
    sub_142489150(((struct s_140037f30_1 *)(local_2a8)), &local_178, v4);
    local_198 = v6;
    local_188 = v7;
    sub_142489180(((struct s_140037f30_1 *)(local_2a2)), &local_188, v4, &local_198, v3, 55);
    local_1b8 = v6;
    local_1a8 = v7;
    sub_142489180(((struct s_140037f30_1 *)(local_29c)), &local_1a8, v4, &local_1b8, v3, 46);
    local_1d8 = v6;
    local_1c8 = v7;
    sub_142489180(((struct s_140037f30_1 *)(local_296)), &local_1c8, v4, &local_1d8, v3, 37);
    local_1f8 = v6;
    local_1e8 = v7;
    sub_142489180(((struct s_140037f30_1 *)(local_290)), &local_1e8, v4, &local_1f8, v3, 27);
    local_218 = v6;
    local_208 = v7;
    sub_142489180(((struct s_140037f30_1 *)(local_28a)), &local_208, v4, &local_218, v3, 18);
    local_238 = v6;
    local_228 = v7;
    sub_142489180(((struct s_140037f30_1 *)(local_284)), &local_228, v4, &local_238, v3, 9);
    local_248 = v6;
    sub_142489150(((struct s_140037f30_1 *)(local_27e)), &local_248, v3);
    v12 = *(uint32_u *)(g_14638db60 + ((uint64_t)(v1 >> 1) << 2)) >> (~(uint8_t)(v1 << 4) & 0x10);
    *(uint64_u *)&local_27e[46] = (v12 >> 2) & 1;
    *(uint64_u *)&local_27e[38] = (v12 >> 3) & 1;
    *(uint64_u *)&local_27e[30] = (v12 >> 4) & 1;
    *(uint64_u *)&local_27e[22] = (v12 >> 5) & 1;
    *(uint64_u *)&local_27e[14] = (v12 >> 6) & 1;
    v13 = (uint64_t)local_308 + (v12 & 1) * 48 + 48 + (uint64_t)((uint32_t)v11 & 7) * 6;
    a2->f0x0_32 = *(uint32_u *)v13;
    a2->f0x4_16 = *(uint16_u *)(v13 + 4);
    a2->f0x6_16 = 0x3c00;
    v14 = (uint64_t)local_308 + ((v12 >> 1) & 1) * 48 + 48 + (uint64_t)(((uint32_t)v11 >> 3) & 7) * 6;
    a2->f0x8_32 = *(uint32_u *)v14;
    v15 = (uint32_t)(*(uint64_u *)&local_27e[46] * 3) << 4;
    a2->f0xc_16 = *(uint16_u *)(v14 + 4);
    a2->f0xe_16 = 0x3c00;
    v16 = (uint64_t)local_308 + v15 + 48 + (uint64_t)(((uint32_t)v11 >> 6) & 7) * 6;
    a2->f0x10_32 = *(uint32_u *)v16;
    v17 = *(uint64_u *)&local_27e[38] * 3;
    a2->f0x14_16 = *(uint16_u *)(v16 + 4);
    a2->f0x16_16 = 0x3c00;
    v18 = (uint64_t)local_308 + (v17 << 4) + 48 + (uint64_t)(((uint32_t)v11 >> 9) & 7) * 6;
    a2->f0x18_32 = *(uint32_u *)v18;
    v19 = *(uint64_u *)&local_27e[30] * 3;
    a2->f0x1c_16 = *(uint16_u *)(v18 + 4);
    a2->f0x1e_16 = 0x3c00;
    v20 = (uint64_t)local_308 + (v19 << 4) + 48 + (uint64_t)(((uint32_t)v11 >> 12) & 7) * 6;
    a2->f0x20_32 = *(uint32_u *)v20;
    v21 = *(uint64_u *)&local_27e[22] * 3;
    a2->f0x24_16 = *(uint16_u *)(v20 + 4);
    a2->f0x26_16 = 0x3c00;
    v22 = (uint64_t)local_308 + (v21 << 4) + 48 + (uint64_t)(((uint32_t)v11 >> 15) & 7) * 6;
    a2->f0x28_32 = *(uint32_u *)v22;
    v23 = *(uint64_u *)&local_27e[14] * 3;
    a2->f0x2c_16 = *(uint16_u *)(v22 + 4);
    a2->f0x2e_16 = 0x3c00;
    v24 = (uint64_t)local_308 + (v23 << 4) + 48 + (uint64_t)(((uint32_t)v11 >> 18) & 7) * 6;
    a2->f0x30_32 = *(uint32_u *)v24;
    a2->f0x34_16 = *(uint16_u *)(v24 + 4);
    a2->f0x36_16 = 0x3c00;
    v25 = (uint64_t)local_308 + ((v12 >> 7) & 1) * 48 + 48 + (uint64_t)(((uint32_t)v11 >> 21) & 7) * 6;
    a2->f0x38_32 = *(uint32_u *)v25;
    a2->f0x3c_16 = *(uint16_u *)(v25 + 4);
    a2->f0x3e_16 = 0x3c00;
    v26 = (uint64_t)local_308 + ((v12 >> 8) & 1) * 48 + 48 + (uint64_t)(((uint32_t)v11 >> 24) & 7) * 6;
    a2->f0x40_32 = *(uint32_u *)v26;
    a2->f0x44_16 = *(uint16_u *)(v26 + 4);
    a2->f0x46_16 = 0x3c00;
    v27 = (uint64_t)local_308 + ((v12 >> 9) & 1) * 48 + 48 + (uint64_t)(((uint32_t)v11 >> 27) & 7) * 6;
    a2->f0x48_32 = *(uint32_u *)v27;
    a2->f0x4c_16 = *(uint16_u *)(v27 + 4);
    a2->f0x4e_16 = 0x3c00;
    v28 = (uint64_t)local_308 + ((v12 >> 10) & 1) * 48 + 48 + ((v11 >> 30) & 7) * 6;
    a2->f0x50_32 = *(uint32_u *)v28;
    a2->f0x54_16 = *(uint16_u *)(v28 + 4);
    a2->f0x56_16 = 0x3c00;
    v29 = (uint64_t)local_308 + ((v12 >> 11) & 1) * 48 + 48 + ((v11 >> 33) & 7) * 6;
    a2->f0x58_32 = *(uint32_u *)v29;
    a2->f0x5c_16 = *(uint16_u *)(v29 + 4);
    a2->f0x5e_16 = 0x3c00;
    v30 = (uint64_t)local_308 + ((v12 >> 12) & 1) * 48 + 48 + ((v11 >> 36) & 7) * 6;
    a2->f0x60_32 = *(uint32_u *)v30;
    a2->f0x64_16 = *(uint16_u *)(v30 + 4);
    a2->f0x66_16 = 0x3c00;
    v31 = (uint64_t)local_308 + ((v12 >> 13) & 1) * 48 + 48 + ((v11 >> 39) & 7) * 6;
    a2->f0x68_32 = *(uint32_u *)v31;
    a2->f0x6c_16 = *(uint16_u *)(v31 + 4);
    a2->f0x6e_16 = 0x3c00;
    v32 = (uint64_t)local_308 + ((v12 >> 14) & 1) * 48 + 48 + ((v11 >> 42) & 7) * 6;
    a2->f0x70_32 = *(uint32_u *)v32;
    a2->f0x74_16 = *(uint16_u *)(v32 + 4);
    a2->f0x76_16 = 0x3c00;
    v33 = (uint64_t)local_308 + ((v12 >> 15) & 1) * 48 + 48 + (v11 >> 45) * 6;
    a2->f0x78_32 = *(uint32_u *)v33;
    a2->f0x7c_16 = *(uint16_u *)(v33 + 4);
    a2->f0x7e_16 = 0x3c00;
    return;
}

void sub_142488be0(uint64_t a1, struct s_142488be0_1 *a2, void *a3, uint16_t a4, uint64_t a5, uint16_t a6)
{
    uint128_t v1, v3;
    uint16_t v2;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_2b8[48];
    uint8_t local_288[6];
    uint8_t local_282[6];
    uint8_t local_27c[6];
    uint8_t local_276[6];
    uint8_t local_270[6];
    uint8_t local_26a[6];
    uint8_t local_264[6];
    uint8_t local_25e[6];
    uint8_t local_258[6];
    uint8_t local_252[6];
    uint8_t local_24c[6];
    uint8_t local_246[6];
    uint8_t local_240[6];
    uint8_t local_23a[6];
    uint8_t local_234[6];
    uint8_t local_22e[6];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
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
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = a6;
    v3 = *(uint128_t *)a5;
    v4 = ((uint32_t)a1 >> 1) & 7;
    local_58 = v1;
    sub_142489150(((struct s_140037f30_1 *)(local_288)), &local_58, a4);
    local_78 = v3;
    local_68 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_282)), &local_68, a4, &local_78, v2, 60);
    local_98 = v3;
    local_88 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_27c)), &local_88, a4, &local_98, v2, 55);
    local_b8 = v3;
    local_a8 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_276)), &local_a8, a4, &local_b8, v2, 51);
    local_d8 = v3;
    local_c8 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_270)), &local_c8, a4, &local_d8, v2, 47);
    local_f8 = v3;
    local_e8 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_26a)), &local_e8, a4, &local_f8, v2, 43);
    local_118 = v3;
    local_108 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_264)), &local_108, a4, &local_118, v2, 38);
    local_138 = v3;
    local_128 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_25e)), &local_128, a4, &local_138, v2, 34);
    local_158 = v3;
    local_148 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_258)), &local_148, a4, &local_158, v2, 30);
    local_178 = v3;
    local_168 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_252)), &local_168, a4, &local_178, v2, 26);
    local_198 = v3;
    local_188 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_24c)), &local_188, a4, &local_198, v2, 21);
    local_1b8 = v3;
    local_1a8 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_246)), &local_1a8, a4, &local_1b8, v2, 17);
    local_1d8 = v3;
    local_1c8 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_240)), &local_1c8, a4, &local_1d8, v2, 13);
    local_1f8 = v3;
    local_1e8 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_23a)), &local_1e8, a4, &local_1f8, v2, 9);
    local_218 = v3;
    local_208 = v1;
    sub_142489180(((struct s_140037f30_1 *)(local_234)), &local_208, a4, &local_218, v2, 4);
    local_228 = v3;
    sub_142489150(((struct s_140037f30_1 *)(local_22e)), &local_228, v2);
    v5 = (uint64_t)local_2b8 + v4 * 6;
    a2->f0x0_32 = *(uint32_u *)(v5 + 48);
    a2->f0x4_16 = *(uint16_u *)(v5 + 52);
    a2->f0x6_16 = 0x3c00;
    v6 = (uint64_t)local_2b8 + (uint64_t)(((uint32_t)a1 >> 4) & 0xf) * 6;
    a2->f0x8_32 = *(uint32_u *)(v6 + 48);
    a2->f0xc_16 = *(uint16_u *)(v6 + 52);
    a2->f0xe_16 = 0x3c00;
    v7 = (uint64_t)local_2b8 + (uint64_t)(((uint32_t)a1 >> 8) & 0xf) * 6;
    a2->f0x10_32 = *(uint32_u *)(v7 + 48);
    a2->f0x14_16 = *(uint16_u *)(v7 + 52);
    a2->f0x16_16 = 0x3c00;
    v8 = (uint64_t)local_2b8 + (uint64_t)(((uint32_t)a1 >> 12) & 0xf) * 6;
    a2->f0x18_32 = *(uint32_u *)(v8 + 48);
    a2->f0x1c_16 = *(uint16_u *)(v8 + 52);
    a2->f0x1e_16 = 0x3c00;
    v9 = (uint64_t)local_2b8 + (uint64_t)(((uint32_t)a1 >> 16) & 0xf) * 6;
    a2->f0x20_32 = *(uint32_u *)(v9 + 48);
    a2->f0x24_16 = *(uint16_u *)(v9 + 52);
    a2->f0x26_16 = 0x3c00;
    v10 = (uint64_t)local_2b8 + (uint64_t)(((uint32_t)a1 >> 20) & 0xf) * 6;
    a2->f0x28_32 = *(uint32_u *)(v10 + 48);
    a2->f0x2c_16 = *(uint16_u *)(v10 + 52);
    a2->f0x2e_16 = 0x3c00;
    v11 = (uint64_t)local_2b8 + (uint64_t)(((uint32_t)a1 >> 24) & 0xf) * 6;
    a2->f0x30_32 = *(uint32_u *)(v11 + 48);
    a2->f0x34_16 = *(uint16_u *)(v11 + 52);
    a2->f0x36_16 = 0x3c00;
    v12 = (uint64_t)local_2b8 + (uint64_t)((uint32_t)a1 >> 28) * 6;
    a2->f0x38_32 = *(uint32_u *)(v12 + 48);
    a2->f0x3c_16 = *(uint16_u *)(v12 + 52);
    a2->f0x3e_16 = 0x3c00;
    v13 = (uint64_t)local_2b8 + ((a1 >> 32) & 0xf) * 6;
    a2->f0x40_32 = *(uint32_u *)(v13 + 48);
    a2->f0x44_16 = *(uint16_u *)(v13 + 52);
    a2->f0x46_16 = 0x3c00;
    v14 = (uint64_t)local_2b8 + ((a1 >> 36) & 0xf) * 6;
    a2->f0x48_32 = *(uint32_u *)(v14 + 48);
    a2->f0x4c_16 = *(uint16_u *)(v14 + 52);
    a2->f0x4e_16 = 0x3c00;
    v15 = (uint64_t)local_2b8 + ((a1 >> 40) & 0xf) * 6;
    a2->f0x50_32 = *(uint32_u *)(v15 + 48);
    a2->f0x54_16 = *(uint16_u *)(v15 + 52);
    a2->f0x56_16 = 0x3c00;
    v16 = (uint64_t)local_2b8 + ((a1 >> 44) & 0xf) * 6;
    a2->f0x58_32 = *(uint32_u *)(v16 + 48);
    a2->f0x5c_16 = *(uint16_u *)(v16 + 52);
    a2->f0x5e_16 = 0x3c00;
    v17 = (uint64_t)local_2b8 + ((a1 >> 48) & 0xf) * 6;
    a2->f0x60_32 = *(uint32_u *)(v17 + 48);
    a2->f0x64_16 = *(uint16_u *)(v17 + 52);
    a2->f0x66_16 = 0x3c00;
    v18 = (uint64_t)local_2b8 + ((a1 >> 52) & 0xf) * 6;
    a2->f0x68_32 = *(uint32_u *)(v18 + 48);
    a2->f0x6c_16 = *(uint16_u *)(v18 + 52);
    a2->f0x6e_16 = 0x3c00;
    v19 = (uint64_t)local_2b8 + ((a1 >> 56) & 0xf) * 6;
    a2->f0x70_32 = *(uint32_u *)(v19 + 48);
    a2->f0x74_16 = *(uint16_u *)(v19 + 52);
    a2->f0x76_16 = 0x3c00;
    v20 = (uint64_t)local_2b8 + (a1 >> 60) * 6;
    a2->f0x78_32 = *(uint32_u *)(v20 + 48);
    a2->f0x7c_16 = *(uint16_u *)(v20 + 52);
    a2->f0x7e_16 = 0x3c00;
    return;
}

void sub_142489150(struct s_142489150_0 *a1, void *a2, uint16_t a3)
{
    uint128_t v1, v2;

    v1 = v_zext16to32x4(*(uint64_u *)a2);
    v2 = v_lshr32x4(v_sub32x4(v_shl32x4(v1, 5), v1), 6);
    a1->f0x0_32 = v_shuffle16x8(v2, v2, 0, 2, 2, 3, 4, 5, 6, 7);
    a1->f0x4_16 = (uint16_t)(((uint32_t)a3 * 31) >> 6);
    return;
}

void sub_142489180(struct s_142489180_0 *a1, void *a2, uint16_t a3, void *a4, uint16_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint128_t v4, v5;

    v1 = a6;
    v2 = 64 - (uint32_t)v1;
    v3 = (((uint32_t)(a3 * (uint32_t)v1 + (uint64_t)(v2 * a5) + 32) >> 6) & 0xffff) * 31;
    v4 = v_shuffle16x8(0, v_lshr32x4(v_add32x4(v_add32x4(v_mul32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), v_zext16to32x4(*(uint64_u *)a2)), u128(0x2000000020, 0x2000000020)), v_mul32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), v_zext16to32x4(*(uint64_u *)a4))), 6), 8, 1, 10, 3, 4, 5, 6, 7);
    v5 = v_lshr32x4(v_sub32x4(v_shl32x4(v4, 5), v4), 6);
    a1->f0x0_32 = v_shuffle16x8(v5, v5, 0, 2, 2, 3, 4, 5, 6, 7);
    a1->f0x4_16 = (uint16_t)(v3 >> 6);
    return;
}

struct class_1461e04b8 *class_1461e04b8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_1461e04a8 *class_1461e04a8::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461e04a8_vtbl *)((void *)&g_1461e04a8));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t sub_1424892b0(struct class_146197d60 *a1)
{
    sub_1424892d0(((struct s_14005bce0_47 *)(a1)));
    return ((struct class_146197d60 *)(a1))->vf1();
}

void sub_1424892d0(struct s_1424892d0_0 *a1)
{
    uint64_t v1, v2, v3, v5;
    bool v4;

    v1 = (int64_t)(a1->f0x50_64 - *(uint64_u *)&g_1475e6ef8) >> 3;
    v2 = *(uint64_u *)&g_1475e7290;
    for (;;) {
        v3 = atomic_cas64((uint64_t)&g_1475e7290, v2, ((v2 & 0xffffffff00000000) + 0x100000000) | v1);
        v4 = v2 == v3;
        v5 = v4 ? v2 : v3;
        if (v2 != v5) {
            v2 = v5;
        } else {
            break;
        }
    }
    return;
}

void sub_142489320(struct s_141f79130_0 *a1)
{
    sub_141f79130(a1);
    sub_1418ef680(a1); return;
}

void sub_142489340(struct s_142489350_0 *a1)
{
    if (a1 != NULL) {
        sub_142489350(a1); return;
    }
    return;
}

void sub_142489350(struct s_142489350_0 *a1)
{
    if ((int32_t)a1->f0x18_32 > -1) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

uint64_t sub_142489360(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_1475ddbe0 == 0), 0)) {
        v1 = *(uint64_u *)&g_1475ddbc0;
        sub_1452e7a40(((struct class_1461ecb50 *)(&g_1475ddba0)));
        return v1;
    }
    __trap("bp");
}

void sub_142489390(struct s_142489390_0 *a1, float a2, float a3)
{
    uint128_t v1;

    v1 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x126e4)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    *(uint128_u *)a1 = v_fmul32x4(v_shuffle64x2(v1, v1, 0, 0), u128(0x3f8000003f800000, 0x0));
    a1->f0x10_32 = as_u32(a2);
    a1->f0x14_32 = as_u32(a3);
    return;
}

int8_t sub_1424893e0(void)
{
    return *(uint8_t *)&g_14a943956;
}

void sub_1424893f0(struct s_1424893f0_0 *a1, struct s_1424893f0_1 *a2)
{
    int8_t v1, v2, v8, v9;
    uint64_t v3, v4;
    uint128_t v5, v6, v7;
    uint32_t v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_98[48];
    uint8_t local_68[40];

    sub_145eb27e0(a1->f0x8_16, a1->f0xa_16, ((struct s_1400f8e20_33 *)(local_68)));
    v1 = a1->f0x0_8;
    v2 = a1->f0x1_8;
    *(uint8_t *)&local_98[40] = v1;
    *(uint8_t *)&local_98[41] = v2;
    v3 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0));
    v4 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0));
    v5 = v_shuffle16x8(((uint128_t)v4 << 64) | v4, ((uint128_t)v3 << 64) | v3, 0, 8, 1, 9, 2, 10, 3, 11);
    if (v1 <= v2) {
        v6 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v5, 16), 16), u128(0x3300000026, 0x1a0000000d)), v_mul32x4(v_ashr32x4(v5, 16), u128(0xd0000001a, 0x2600000033)));
        v7 = u128(0x2000000020, 0x2000000020);
        v8 = 0;
        v9 = 255;
    } else {
        v6 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v5, 16), 16), u128(0x250000001b, 0x1200000009)), v_mul32x4(v_ashr32x4(v5, 16), u128(0x1b00000025, 0x2e00000037)));
        v7 = u128(0x2000000020, 0x2000000020);
        v8 = (uint32_t)((uint32_t)v2 * 46 + (uint64_t)v1 * 18 + 32) >> 6;
        v9 = (uint32_t)((uint32_t)v2 * 55 + (uint64_t)v1 * 9 + 32) >> 6;
    }
    *(uint32_u *)&local_98[42] = pshufb(v_lshr32x4(v_add32x4(v6, v7), 6), 0xc080400);
    *(uint8_t *)&local_98[46] = v8;
    *(uint8_t *)&local_98[47] = v9;
    v10 = a1->f0x3_8;
    v11 = a1->f0x2_8;
    v12 = a1->f0x4_8;
    v13 = a1->f0x6_8;
    v14 = a1->f0x5_8;
    v15 = (uint32_t)*(uint8_t *)(local_98 + (v11 & 7) + 40) << 24;
    *(uint64_u *)&local_68[16] = (v14 >> 3) & 7;
    *(uint64_u *)&local_68[24] = (v13 >> 1) & 7;
    *(uint64_u *)&local_68[32] = (v13 >> 4) & 7;
    v16 = a1->f0x7_8;
    a2->f0x0_32 = v15 | (*(uint32_u *)(local_98 + ((uint64_t)((uint32_t)a1->f0xc_8 & 3) << 2) + 48) & 0xffffff);
    a2->f0x4_32 = ((uint32_t)*(uint8_t *)(local_98 + ((v11 >> 3) & 7) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint32_t)a1->f0xc_8 & 0xc) + 48) & 0xffffff);
    a2->f0x8_32 = ((uint32_t)*(uint8_t *)(local_98 + ((v11 >> 6) + ((uint64_t)(v10 & 1) << 2)) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint64_t)(((uint32_t)a1->f0xc_8 >> 4) & 3) << 2) + 48) & 0xffffff);
    a2->f0xc_32 = ((uint32_t)*(uint8_t *)(local_98 + ((v10 >> 1) & 7) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint64_t)((uint32_t)a1->f0xc_8 >> 6) << 2) + 48) & 0xffffff);
    a2->f0x10_32 = ((uint32_t)*(uint8_t *)(local_98 + ((v10 >> 4) & 7) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint64_t)((uint32_t)a1->f0xd_8 & 3) << 2) + 48) & 0xffffff);
    a2->f0x14_32 = ((uint32_t)*(uint8_t *)(local_98 + ((v10 >> 7) + ((uint64_t)(v12 & 3) << 1)) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint32_t)a1->f0xd_8 & 0xc) + 48) & 0xffffff);
    a2->f0x18_32 = ((uint32_t)*(uint8_t *)(local_98 + ((v12 >> 2) & 7) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint64_t)(((uint32_t)a1->f0xd_8 >> 4) & 3) << 2) + 48) & 0xffffff);
    a2->f0x1c_32 = ((uint32_t)*(uint8_t *)(local_98 + (v12 >> 5) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint64_t)((uint32_t)a1->f0xd_8 >> 6) << 2) + 48) & 0xffffff);
    a2->f0x20_32 = ((uint32_t)*(uint8_t *)(local_98 + (v14 & 7) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint64_t)((uint32_t)a1->f0xe_8 & 3) << 2) + 48) & 0xffffff);
    a2->f0x24_32 = ((uint32_t)*(uint8_t *)(local_98 + *(uint64_u *)&local_68[16] + 40) << 24) | (*(uint32_u *)(local_98 + ((uint32_t)a1->f0xe_8 & 0xc) + 48) & 0xffffff);
    a2->f0x28_32 = ((uint32_t)*(uint8_t *)(local_98 + ((v14 >> 6) + ((uint64_t)(v13 & 1) << 2)) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint64_t)(((uint32_t)a1->f0xe_8 >> 4) & 3) << 2) + 48) & 0xffffff);
    a2->f0x2c_32 = ((uint32_t)*(uint8_t *)(local_98 + *(uint64_u *)&local_68[24] + 40) << 24) | (*(uint32_u *)(local_98 + ((uint64_t)((uint32_t)a1->f0xe_8 >> 6) << 2) + 48) & 0xffffff);
    a2->f0x30_32 = ((uint32_t)*(uint8_t *)(local_98 + *(uint64_u *)&local_68[32] + 40) << 24) | (*(uint32_u *)(local_98 + ((uint64_t)((uint32_t)a1->f0xf_8 & 3) << 2) + 48) & 0xffffff);
    a2->f0x34_32 = ((uint32_t)*(uint8_t *)(local_98 + ((v13 >> 7) + ((uint64_t)(v16 & 3) << 1)) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint32_t)a1->f0xf_8 & 0xc) + 48) & 0xffffff);
    a2->f0x38_32 = ((uint32_t)*(uint8_t *)(local_98 + ((v16 >> 2) & 7) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint64_t)(((uint32_t)a1->f0xf_8 >> 4) & 3) << 2) + 48) & 0xffffff);
    a2->f0x3c_32 = ((uint32_t)*(uint8_t *)(local_98 + (v16 >> 5) + 40) << 24) | (*(uint32_u *)(local_98 + ((uint64_t)((uint32_t)a1->f0xf_8 >> 6) << 2) + 48) & 0xffffff);
    return;
}

void sub_142489770(void *a1, struct s_142489770_1 *a2)
{
    int8_t v1, v2, v8, v9;
    uint64_t v3, v4;
    uint128_t v5, v6, v7;
    uint32_t v10, v11, v12, v13, v14, v15;
    uint8_t local_50[16];

    v1 = *(uint8_t *)a1;
    v2 = *(uint8_t *)(((char *)(a1)) + 1);
    *(uint8_t *)local_50 = v1;
    *(uint8_t *)&local_50[1] = v2;
    v3 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0));
    v4 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0));
    v5 = v_shuffle16x8(((uint128_t)v4 << 64) | v4, ((uint128_t)v3 << 64) | v3, 0, 8, 1, 9, 2, 10, 3, 11);
    if (v1 <= v2) {
        v6 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v5, 16), 16), u128(0x3300000026, 0x1a0000000d)), v_mul32x4(v_ashr32x4(v5, 16), u128(0xd0000001a, 0x2600000033)));
        v7 = u128(0x2000000020, 0x2000000020);
        v8 = 0;
        v9 = 255;
    } else {
        v6 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v5, 16), 16), u128(0x250000001b, 0x1200000009)), v_mul32x4(v_ashr32x4(v5, 16), u128(0x1b00000025, 0x2e00000037)));
        v7 = u128(0x2000000020, 0x2000000020);
        v8 = (uint32_t)((uint32_t)v2 * 46 + (uint64_t)v1 * 18 + 32) >> 6;
        v9 = (uint32_t)((uint32_t)v2 * 55 + (uint64_t)v1 * 9 + 32) >> 6;
    }
    *(uint32_u *)&local_50[2] = pshufb(v_lshr32x4(v_add32x4(v6, v7), 6), 0xc080400);
    *(uint8_t *)&local_50[6] = v8;
    *(uint8_t *)&local_50[7] = v9;
    v10 = *(uint8_t *)(((char *)(a1)) + 2);
    v11 = *(uint8_t *)(((char *)(a1)) + 3);
    *(uint64_u *)&local_50[8] = (v10 >> 3) & 7;
    v12 = *(uint8_t *)(((char *)(a1)) + 4);
    v13 = *(uint8_t *)(((char *)(a1)) + 6);
    v14 = *(uint8_t *)(((char *)(a1)) + 5);
    v15 = *(uint8_t *)(((char *)(a1)) + 7);
    a2->f0x0_32 = (uint32_t)*(uint8_t *)(local_50 + (v10 & 7)) | 0xff000000;
    a2->f0x4_32 = (uint32_t)*(uint8_t *)(local_50 + *(uint64_u *)&local_50[8]) | 0xff000000;
    a2->f0x8_32 = (uint32_t)*(uint8_t *)(local_50 + ((v10 >> 6) + ((uint64_t)(v11 & 1) << 2))) | 0xff000000;
    a2->f0xc_32 = (uint32_t)*(uint8_t *)(local_50 + ((v11 >> 1) & 7)) | 0xff000000;
    a2->f0x10_32 = (uint32_t)*(uint8_t *)(local_50 + ((v11 >> 4) & 7)) | 0xff000000;
    a2->f0x14_32 = (uint32_t)*(uint8_t *)(local_50 + ((v11 >> 7) + ((uint64_t)(v12 & 3) << 1))) | 0xff000000;
    a2->f0x18_32 = (uint32_t)*(uint8_t *)(local_50 + ((v12 >> 2) & 7)) | 0xff000000;
    a2->f0x1c_32 = (uint32_t)*(uint8_t *)(local_50 + (v12 >> 5)) | 0xff000000;
    a2->f0x20_32 = (uint32_t)*(uint8_t *)(local_50 + (v14 & 7)) | 0xff000000;
    a2->f0x24_32 = (uint32_t)*(uint8_t *)(local_50 + ((v14 >> 3) & 7)) | 0xff000000;
    a2->f0x28_32 = (uint32_t)*(uint8_t *)(local_50 + ((v14 >> 6) + ((uint64_t)(v13 & 1) << 2))) | 0xff000000;
    a2->f0x2c_32 = (uint32_t)*(uint8_t *)(local_50 + ((v13 >> 1) & 7)) | 0xff000000;
    a2->f0x30_32 = (uint32_t)*(uint8_t *)(local_50 + ((v13 >> 4) & 7)) | 0xff000000;
    a2->f0x34_32 = (uint32_t)*(uint8_t *)(local_50 + ((v13 >> 7) + ((uint64_t)(v15 & 3) << 1))) | 0xff000000;
    a2->f0x38_32 = (uint32_t)*(uint8_t *)(local_50 + ((v15 >> 2) & 7)) | 0xff000000;
    a2->f0x3c_32 = (uint32_t)*(uint8_t *)(local_50 + (v15 >> 5)) | 0xff000000;
    return;
}

void sub_1424899d0(void *a1, struct s_1424899d0_1 *a2)
{
    int8_t v1, v2, v8, v9, v10, v11, v17, v18;
    uint64_t v3, v4, v12, v13, v31, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint128_t v5, v6, v7, v14, v15, v16;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35;
    uint8_t local_c8[136];

    v1 = *(uint8_t *)a1;
    v2 = *(uint8_t *)(((char *)(a1)) + 1);
    *(uint8_t *)&local_c8[8] = v1;
    *(uint8_t *)&local_c8[9] = v2;
    v3 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0));
    v4 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0));
    v5 = v_shuffle16x8(((uint128_t)v4 << 64) | v4, ((uint128_t)v3 << 64) | v3, 0, 8, 1, 9, 2, 10, 3, 11);
    if (v1 <= v2) {
        v6 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v5, 16), 16), u128(0x3300000026, 0x1a0000000d)), v_mul32x4(v_ashr32x4(v5, 16), u128(0xd0000001a, 0x2600000033)));
        v7 = u128(0x2000000020, 0x2000000020);
        v8 = 0;
        v9 = 255;
    } else {
        v6 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v5, 16), 16), u128(0x250000001b, 0x1200000009)), v_mul32x4(v_ashr32x4(v5, 16), u128(0x1b00000025, 0x2e00000037)));
        v7 = u128(0x2000000020, 0x2000000020);
        v8 = (uint32_t)((uint32_t)v2 * 46 + (uint64_t)v1 * 18 + 32) >> 6;
        v9 = (uint32_t)((uint32_t)v2 * 55 + (uint64_t)v1 * 9 + 32) >> 6;
    }
    *(uint32_u *)&local_c8[10] = pshufb(v_lshr32x4(v_add32x4(v6, v7), 6), 0xc080400);
    *(uint8_t *)&local_c8[14] = v8;
    *(uint8_t *)&local_c8[15] = v9;
    v10 = *(uint8_t *)(((char *)(a1)) + 8);
    v11 = *(uint8_t *)(((char *)(a1)) + 9);
    *(uint8_t *)local_c8 = v10;
    *(uint8_t *)&local_c8[1] = v11;
    v12 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0));
    v13 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0));
    v14 = v_shuffle16x8(((uint128_t)v13 << 64) | v13, ((uint128_t)v12 << 64) | v12, 0, 8, 1, 9, 2, 10, 3, 11);
    if (v10 <= v11) {
        v15 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v14, 16), 16), u128(0x3300000026, 0x1a0000000d)), v_mul32x4(v_ashr32x4(v14, 16), u128(0xd0000001a, 0x2600000033)));
        v16 = u128(0x2000000020, 0x2000000020);
        v17 = 0;
        v18 = 255;
    } else {
        v15 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v14, 16), 16), u128(0x250000001b, 0x1200000009)), v_mul32x4(v_ashr32x4(v14, 16), u128(0x1b00000025, 0x2e00000037)));
        v16 = u128(0x2000000020, 0x2000000020);
        v17 = (uint32_t)((uint32_t)v11 * 46 + (uint64_t)v10 * 18 + 32) >> 6;
        v18 = (uint32_t)((uint32_t)v11 * 55 + (uint64_t)v10 * 9 + 32) >> 6;
    }
    *(uint32_u *)&local_c8[2] = pshufb(v_lshr32x4(v_add32x4(v15, v16), 6), 0xc080400);
    *(uint8_t *)&local_c8[6] = v17;
    *(uint8_t *)&local_c8[7] = v18;
    v19 = *(uint8_t *)(((char *)(a1)) + 2);
    v20 = *(uint8_t *)(((char *)(a1)) + 4);
    v21 = *(uint8_t *)(((char *)(a1)) + 11);
    v22 = *(uint8_t *)(((char *)(a1)) + 14);
    *(uint64_u *)&local_c8[64] = (v19 >> 3) & 7;
    v23 = *(uint8_t *)(((char *)(a1)) + 3);
    v24 = *(uint8_t *)(local_c8 + (v19 & 7) + 8);
    *(uint64_u *)&local_c8[56] = (v19 >> 6) + ((uint64_t)(v23 & 1) << 2);
    *(uint64_u *)&local_c8[72] = (v23 >> 1) & 7;
    *(uint64_u *)&local_c8[88] = (v23 >> 4) & 7;
    *(uint64_u *)&local_c8[80] = (v23 >> 7) + ((uint64_t)(v20 & 3) << 1);
    v25 = *(uint8_t *)(((char *)(a1)) + 5);
    *(uint64_u *)&local_c8[104] = (v25 >> 3) & 7;
    v26 = *(uint8_t *)(((char *)(a1)) + 6);
    v27 = *(uint8_t *)(((char *)(a1)) + 7);
    *(uint64_u *)&local_c8[96] = (v25 >> 6) + ((uint64_t)(v26 & 1) << 2);
    *(uint64_u *)&local_c8[128] = (v26 >> 4) & 7;
    *(uint64_u *)&local_c8[112] = (v26 >> 1) & 7;
    v28 = *(uint8_t *)(((char *)(a1)) + 10);
    *(uint64_u *)&local_c8[120] = (v26 >> 7) + ((uint64_t)(v27 & 3) << 1);
    v29 = *(uint8_t *)(((char *)(a1)) + 12);
    v30 = *(uint8_t *)(local_c8 + (v28 & 7));
    *(uint64_u *)&local_c8[32] = (v21 >> 4) & 7;
    *(uint64_u *)&local_c8[16] = (v21 >> 1) & 7;
    v31 = *(uint64_u *)&local_c8[64];
    v32 = *(uint8_t *)(((char *)(a1)) + 13);
    v33 = *(uint8_t *)(((char *)(a1)) + 15);
    *(uint64_u *)&local_c8[24] = (v21 >> 7) + ((uint64_t)(v29 & 3) << 1);
    a2->f0x0_32 = (v30 << 8) | v24 | 0xff000000;
    v34 = *(uint8_t *)(local_c8 + ((v28 >> 3) & 7));
    v35 = *(uint8_t *)(local_c8 + v31 + 8);
    *(uint64_u *)&local_c8[48] = (v32 >> 3) & 7;
    *(uint64_u *)&local_c8[40] = (v32 >> 6) + ((uint64_t)(v22 & 1) << 2);
    v36 = *(uint64_u *)&local_c8[56];
    a2->f0x4_32 = (v34 << 8) | v35 | 0xff000000;
    v37 = *(uint64_u *)&local_c8[72];
    a2->f0x8_32 = ((uint32_t)*(uint8_t *)(local_c8 + ((v28 >> 6) + ((uint64_t)(v21 & 1) << 2))) << 8) | *(uint8_t *)(local_c8 + v36 + 8) | 0xff000000;
    v38 = *(uint64_u *)&local_c8[88];
    a2->f0xc_32 = ((uint32_t)*(uint8_t *)(local_c8 + *(uint64_u *)&local_c8[16]) << 8) | *(uint8_t *)(local_c8 + v37 + 8) | 0xff000000;
    v39 = *(uint64_u *)&local_c8[80];
    a2->f0x10_32 = ((uint32_t)*(uint8_t *)(local_c8 + *(uint64_u *)&local_c8[32]) << 8) | *(uint8_t *)(local_c8 + v38 + 8) | 0xff000000;
    a2->f0x14_32 = ((uint32_t)*(uint8_t *)(local_c8 + *(uint64_u *)&local_c8[24]) << 8) | *(uint8_t *)(local_c8 + v39 + 8) | 0xff000000;
    a2->f0x18_32 = ((uint32_t)*(uint8_t *)(local_c8 + ((v29 >> 2) & 7)) << 8) | *(uint8_t *)(local_c8 + ((v20 >> 2) & 7) + 8) | 0xff000000;
    a2->f0x1c_32 = ((uint32_t)*(uint8_t *)(local_c8 + (v29 >> 5)) << 8) | *(uint8_t *)(local_c8 + (v20 >> 5) + 8) | 0xff000000;
    v40 = *(uint64_u *)&local_c8[104];
    a2->f0x20_32 = ((uint32_t)*(uint8_t *)(local_c8 + (v32 & 7)) << 8) | *(uint8_t *)(local_c8 + (v25 & 7) + 8) | 0xff000000;
    v41 = *(uint64_u *)&local_c8[96];
    a2->f0x24_32 = ((uint32_t)*(uint8_t *)(local_c8 + *(uint64_u *)&local_c8[48]) << 8) | *(uint8_t *)(local_c8 + v40 + 8) | 0xff000000;
    v42 = *(uint64_u *)&local_c8[112];
    a2->f0x28_32 = ((uint32_t)*(uint8_t *)(local_c8 + *(uint64_u *)&local_c8[40]) << 8) | *(uint8_t *)(local_c8 + v41 + 8) | 0xff000000;
    v43 = *(uint64_u *)&local_c8[128];
    a2->f0x2c_32 = ((uint32_t)*(uint8_t *)(local_c8 + ((v22 >> 1) & 7)) << 8) | *(uint8_t *)(local_c8 + v42 + 8) | 0xff000000;
    v44 = *(uint64_u *)&local_c8[120];
    a2->f0x30_32 = ((uint32_t)*(uint8_t *)(local_c8 + ((v22 >> 4) & 7)) << 8) | *(uint8_t *)(local_c8 + v43 + 8) | 0xff000000;
    a2->f0x34_32 = ((uint32_t)*(uint8_t *)(local_c8 + ((v22 >> 7) + ((uint64_t)(v33 & 3) << 1))) << 8) | *(uint8_t *)(local_c8 + v44 + 8) | 0xff000000;
    a2->f0x38_32 = ((uint32_t)*(uint8_t *)(local_c8 + ((v33 >> 2) & 7)) << 8) | *(uint8_t *)(local_c8 + ((v27 >> 2) & 7) + 8) | 0xff000000;
    a2->f0x3c_32 = ((uint32_t)*(uint8_t *)(local_c8 + (v33 >> 5)) << 8) | *(uint8_t *)(local_c8 + (v27 >> 5) + 8) | 0xff000000;
    return;
}

void sub_142489e80(void)
{
    if (*(uint8_t *)&g_1475dedc0 == 1) {
        *(uint64_u *)&g_1475de4b8 = 0;
        *(uint64_u *)&g_1475de548 = 0;
        *(uint64_u *)&g_1475de5d8 = 0;
        *(uint64_u *)&g_1475de668 = 0;
        *(uint64_u *)&g_1475de6f8 = 0;
        *(uint64_u *)&g_1475de788 = 0;
        *(uint64_u *)&g_1475de818 = 0;
        *(uint64_u *)&g_1475de8a8 = 0;
        *(uint64_u *)&g_1475de938 = 0;
        *(uint64_u *)&g_1475de9c8 = 0;
        *(uint64_u *)&g_1475dea58 = 0;
        *(uint64_u *)&g_1475deae8 = 0;
        *(uint64_u *)&g_1475deb78 = 0;
        *(uint64_u *)&g_1475dec08 = 0;
        *(uint64_u *)&g_1475dec98 = 0;
        *(uint64_u *)&g_1475ded28 = 0;
    }
    return;
}

void sub_142489f00(void *a1, struct s_142489fc0_1 *a2)
{
    if (*(uint8_t *)&g_1475deff4 == 0) {
        sub_142489f40();
        *(uint8_t *)&g_1475deff4 = 1;
    }
    sub_142489fc0(a1, a2); return;
}

void sub_142489f40(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14615c8e0;
    v2 = *(v256_t *)&g_14615c920;
    *(v256_t *)&g_14760e220 = *(v256_t *)&g_14615c900;
    *(v256_t *)&g_14760e200 = v1;
    *(v256_t *)&g_14760e240 = v2;
    sub_14248b2f0(&g_14760e260, &g_14760e200, 32);
    sub_14248b2f0(&g_14760e460, &g_14760e220, 64); return;
}

void sub_142489fc0(void *a1, struct s_142489fc0_1 *a2)
{
    uint32_t v1, v4, v8, v9, v19;
    uint16_t v2, v3, v6, v7, v12, v13, v17, v18;
    uint64_t v5, v10, v11, v14, v15, v16;
    uint16_t local_4c;
    uint16_t local_4a;
    uint8_t local_48[24];

    v1 = a2->f0x0_32;
    if (a2->f0x4_32 != v1 || a2->f0x8_32 != v1 || a2->f0xc_32 != v1 || a2->f0x10_32 != v1 || a2->f0x14_32 != v1 || a2->f0x18_32 != v1 || a2->f0x1c_32 != v1 || a2->f0x20_32 != v1 || a2->f0x24_32 != v1 || a2->f0x28_32 != v1 || a2->f0x2c_32 != v1 || a2->f0x30_32 != v1 || a2->f0x34_32 != v1 || a2->f0x38_32 != v1 || a2->f0x3c_32 != v1) {
        sub_14248a1f0(a2, ((uint64_t)(&local_4a)), ((uint64_t)(&local_4c)));
        v2 = local_4a;
        v3 = local_4c;
        if (v2 == v3) {
            v4 = 0;
        } else {
            sub_14248a910(local_48, v2, v3);
            v4 = (uint32_t)sub_14248a960(a2, local_48);
        }
        v5 = sub_14248ad70(a2, &local_4a, &local_4c, v4);
        v6 = local_4a;
        v7 = local_4c;
        if ((uint32_t)v5 == 0) {
            v8 = v7;
            v9 = v6;
        } else if (v6 != v7) {
            sub_14248a910(local_48, v6, v7);
            v10 = sub_14248a960(a2, local_48);
            if ((uint32_t)v10 == v4) {
                v8 = v7;
                v9 = v6;
            } else {
                v11 = sub_14248ad70(a2, &local_4a, &local_4c, (uint32_t)v10);
                v13 = local_4c;
                v12 = local_4a;
                if (__builtin_expect(!!((uint32_t)v11 == 0), 0)) {
                    v4 = v10;
                    v8 = v13;
                    v9 = v12;
                } else if (v12 == v13) {
                    v9 = v12;
                    v4 = 0;
                    v8 = v9;
                } else {
                    sub_14248a910(local_48, v12, v13);
                    v4 = (uint32_t)sub_14248a960(a2, local_48);
                    v8 = v13;
                    v9 = v12;
                }
            }
        } else {
            v9 = v6;
            v4 = 0;
            v8 = v9;
        }
    } else {
        v14 = (uint64_t)(v1 & 0xff) << 1;
        v15 = (uint64_t)((v1 >> 8) & 0xff) << 1;
        v16 = (uint64_t)((v1 >> 16) & 0xff) << 1;
        v4 = 0xaaaaaaaa;
        v8 = *(uint8_t *)(g_14760e261 + v16) | ((uint32_t)*(uint8_t *)(g_14760e261 + v14) << 11) | ((uint32_t)*(uint8_t *)(g_14760e461 + v15) << 5);
        v9 = *(uint8_t *)(g_14760e260 + v16) | ((uint32_t)*(uint8_t *)(g_14760e260 + v14) << 11) | ((uint32_t)*(uint8_t *)(g_14760e460 + v15) << 5);
    }
    v18 = (uint16_t)v9 < (uint16_t)v8 ? v9 : v8;
    v17 = (uint16_t)v9 > (uint16_t)v8 ? v9 : v8;
    v19 = (uint16_t)v9 >= (uint16_t)v8 ? v4 : v4 ^ 0x55555555;
    *(uint8_t *)a1 = v17;
    *(uint8_t *)(((char *)(a1)) + 1) = (uint8_t)(v17 >> 8);
    *(uint8_t *)(((char *)(a1)) + 2) = v18;
    *(uint8_t *)(((char *)(a1)) + 3) = (uint8_t)(v18 >> 8);
    *(uint8_t *)(((char *)(a1)) + 4) = v19;
    *(uint8_t *)(((char *)(a1)) + 5) = (uint8_t)(v19 >> 8);
    *(uint8_t *)(((char *)(a1)) + 6) = (uint8_t)(v19 >> 16);
    *(uint8_t *)(((char *)(a1)) + 7) = (uint8_t)(v19 >> 24);
    return;
}

void sub_14248a1f0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v57, v116, v118, v120, v121, v125, v126;
    void *v2;
    uint8_t v3, v4, v8, v24, v28, v33, v36, v41, v44, v49, v52;
    uint32_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v29, v30, v31, v32, v34, v35, v37, v38, v39, v40, v42, v43, v45, v46, v47, v48, v50,
        v51, v53, v54, v55, v56, v113, v114, v115;
    v256_t v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    uint128_t v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v92, v93, v94, v95, v98,
        v99;
    float v88, v90, v91, v96, v97, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111;
    double v112;
    int32_t v117, v119, v122;
    bool v123, v124;
    uint8_t local_108[124];

    *(uint64_u *)&local_108[80] = a3;
    *(uint64_u *)&local_108[72] = a2;
    *(ptr_u *)&local_108[88] = a1;
    v1 = 0;
    do {
        v2 = ((char *)(a1)) + v1;
        v3 = *(uint8_t *)(((char *)(v2)) + 4);
        v4 = *(uint8_t *)v2;
        v5 = *(uint8_t *)(((char *)(v2)) + 12);
        v6 = *(uint8_t *)(((char *)(v2)) + 20);
        v7 = *(uint8_t *)(((char *)(v2)) + 24);
        v8 = *(uint8_t *)(((char *)(v2)) + 28);
        *(uint32_u *)&local_108[52] = v3;
        *(uint32_u *)&local_108[56] = v4;
        *(uint32_u *)&local_108[48] = v5;
        *(uint32_u *)&local_108[44] = v6;
        *(uint32_u *)&local_108[40] = v7;
        v9 = v4 > v3 ? (uint32_t)v4 : (uint32_t)v3;
        v10 = v4 < v3 ? (uint32_t)v4 : (uint32_t)v3;
        v11 = *(uint8_t *)(((char *)(v2)) + 8);
        v12 = v10 > v11 ? v9 : (v9 > v11 ? v9 : v11);
        v13 = v10 >= v11 ? v11 : v10;
        v14 = v13 >= v5 ? v5 : v13;
        v15 = *(uint8_t *)(((char *)(v2)) + 16);
        v16 = v13 > v5 ? v12 : (v12 > v5 ? v12 : v5);
        v17 = v14 > v15 ? v16 : (v16 > v15 ? v16 : v15);
        v18 = v14 >= v15 ? v15 : v14;
        v19 = v18 > v6 ? v17 : (v17 > v6 ? v17 : v6);
        v20 = v18 >= v6 ? v6 : v18;
        v21 = v20 > v7 ? v19 : (v19 > v7 ? v19 : v7);
        v22 = v20 >= v7 ? v7 : v20;
        if (v21 > v8) {
            v23 = v21;
        } else {
            v23 = v8;
        }
        v24 = *(uint8_t *)(((char *)(v2)) + 32);
        v25 = v22 > v8 ? v21 : v23;
        v26 = v22 >= v8 ? (uint32_t)v8 : v22;
        if (v25 > v24) {
            v27 = v25;
        } else {
            v27 = v24;
        }
        v28 = *(uint8_t *)(((char *)(v2)) + 36);
        v29 = v26 > v24 ? v25 : v27;
        v30 = v26 >= v24 ? (uint32_t)v24 : v26;
        if (v29 > v28) {
            v31 = v29;
        } else {
            v31 = v28;
        }
        *(uint32_u *)&local_108[32] = v28;
        *(uint32_u *)&local_108[36] = v24;
        v32 = v30 >= v28 ? (uint32_t)v28 : v30;
        v33 = *(uint8_t *)(((char *)(v2)) + 40);
        v34 = v30 > v28 ? v29 : v31;
        if (v34 > v33) {
            v35 = v34;
        } else {
            v35 = v33;
        }
        v36 = *(uint8_t *)(((char *)(v2)) + 44);
        v37 = v32 > v33 ? v34 : v35;
        v38 = v32 >= v33 ? (uint32_t)v33 : v32;
        if (v37 > v36) {
            v39 = v37;
        } else {
            v39 = v36;
        }
        v40 = v38 > v36 ? v37 : v39;
        v41 = *(uint8_t *)(((char *)(v2)) + 48);
        v42 = v38 >= v36 ? (uint32_t)v36 : v38;
        if (v40 > v41) {
            v43 = v40;
        } else {
            v43 = v41;
        }
        v44 = *(uint8_t *)(((char *)(v2)) + 52);
        v45 = v42 > v41 ? v40 : v43;
        v46 = v42 >= v41 ? (uint32_t)v41 : v42;
        if (v45 > v44) {
            v47 = v45;
        } else {
            v47 = v44;
        }
        v48 = v46 > v44 ? v45 : v47;
        v49 = *(uint8_t *)(((char *)(v2)) + 56);
        v50 = v46 >= v44 ? (uint32_t)v44 : v46;
        if (v48 > v49) {
            v51 = v48;
        } else {
            v51 = v49;
        }
        v52 = *(uint8_t *)(((char *)(v2)) + 60);
        v53 = v50 > v49 ? v48 : v51;
        v54 = v50 >= v49 ? (uint32_t)v49 : v50;
        if (v53 > v52) {
            v55 = v53;
        } else {
            v55 = v52;
        }
        v56 = (uint32_t)(v52 + (uint64_t)(v36 + (uint32_t)v41 + v44 + v49 + (v8 + *(uint32_u *)&local_108[36] + *(uint32_u *)&local_108[32] + v33 + (v15 + *(uint32_u *)&local_108[44] + *(uint32_u *)&local_108[40] + (v11 + *(uint32_u *)&local_108[48] + (*(uint32_u *)&local_108[56] + *(uint32_u *)&local_108[52]))))) + 8) >> 4;
        v57 = (uint64_t)local_108 + (v1 << 2);
        *(uint32_u *)(v57 + 112) = v54 >= v52 ? (uint32_t)v52 : v54;
        *(uint32_u *)(v57 + 96) = v54 > v52 ? v53 : v55;
        *(uint32_u *)(v57 + 60) = v56;
        a1 = *(ptr_u *)&local_108[88];
        v1 = v1 + 1;
    } while (v1 != 3);
    v58 = zext256_32(*(uint32_u *)&local_108[68]);
    v59 = v_shuffle32x8(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0);
    v60 = zext256_32(*(uint32_u *)&local_108[64]);
    v61 = v_shuffle32x8(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0);
    v62 = zext256_32(*(uint32_u *)&local_108[60]);
    v63 = v_shuffle32x8(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0);
    v64 = v_sub32x8(v_zext8to32x8((uint64_t)insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)a1, *(uint8_t *)(((char *)(a1)) + 4), 8, 8), *(uint8_t *)(((char *)(a1)) + 8), 16, 8), *(uint8_t *)(((char *)(a1)) + 12), 24, 8), *(uint8_t *)(((char *)(a1)) + 16), 32, 8), *(uint8_t *)(((char *)(a1)) + 20), 40, 8), *(uint8_t *)(((char *)(a1)) + 24), 48, 8), *(uint8_t *)(((char *)(a1)) + 28), 56, 8)), v63);
    v65 = v_sub32x8(v_zext8to32x8((uint64_t)insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(a1)) + 1), *(uint8_t *)(((char *)(a1)) + 5), 8, 8), *(uint8_t *)(((char *)(a1)) + 9), 16, 8), *(uint8_t *)(((char *)(a1)) + 13), 24, 8), *(uint8_t *)(((char *)(a1)) + 17), 32, 8), *(uint8_t *)(((char *)(a1)) + 21), 40, 8), *(uint8_t *)(((char *)(a1)) + 25), 48, 8), *(uint8_t *)(((char *)(a1)) + 29), 56, 8)), v61);
    v66 = v_sub32x8(v_zext8to32x8((uint64_t)insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(a1)) + 2), *(uint8_t *)(((char *)(a1)) + 6), 8, 8), *(uint8_t *)(((char *)(a1)) + 10), 16, 8), *(uint8_t *)(((char *)(a1)) + 14), 24, 8), *(uint8_t *)(((char *)(a1)) + 18), 32, 8), *(uint8_t *)(((char *)(a1)) + 22), 40, 8), *(uint8_t *)(((char *)(a1)) + 26), 48, 8), *(uint8_t *)(((char *)(a1)) + 30), 56, 8)), v59);
    v67 = v_sub32x8(v_zext8to32x8((uint64_t)insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(a1)) + 32), *(uint8_t *)(((char *)(a1)) + 36), 8, 8), *(uint8_t *)(((char *)(a1)) + 40), 16, 8), *(uint8_t *)(((char *)(a1)) + 44), 24, 8), *(uint8_t *)(((char *)(a1)) + 48), 32, 8), *(uint8_t *)(((char *)(a1)) + 52), 40, 8), *(uint8_t *)(((char *)(a1)) + 56), 48, 8), *(uint8_t *)(((char *)(a1)) + 60), 56, 8)), v63);
    v68 = v_sub32x8(v_zext8to32x8((uint64_t)insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(a1)) + 33), *(uint8_t *)(((char *)(a1)) + 37), 8, 8), *(uint8_t *)(((char *)(a1)) + 41), 16, 8), *(uint8_t *)(((char *)(a1)) + 45), 24, 8), *(uint8_t *)(((char *)(a1)) + 49), 32, 8), *(uint8_t *)(((char *)(a1)) + 53), 40, 8), *(uint8_t *)(((char *)(a1)) + 57), 48, 8), *(uint8_t *)(((char *)(a1)) + 61), 56, 8)), v61);
    v69 = v_sub32x8(v_zext8to32x8((uint64_t)insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(((char *)(a1)) + 34), *(uint8_t *)(((char *)(a1)) + 38), 8, 8), *(uint8_t *)(((char *)(a1)) + 42), 16, 8), *(uint8_t *)(((char *)(a1)) + 46), 24, 8), *(uint8_t *)(((char *)(a1)) + 50), 32, 8), *(uint8_t *)(((char *)(a1)) + 54), 40, 8), *(uint8_t *)(((char *)(a1)) + 58), 48, 8), *(uint8_t *)(((char *)(a1)) + 62), 56, 8)), v59);
    v70 = v_add32x8(v_mul32x8(v64, v64), v_mul32x8(v67, v67));
    v71 = v_add32x8(v_mul32x8(v66, v64), v_mul32x8(v69, v67));
    v72 = v_add32x8(v_mul32x8(v68, v67), v_mul32x8(v65, v64));
    v73 = v_add32x8(v_mul32x8(v65, v65), v_mul32x8(v68, v68));
    v74 = v_add32x8(v_mul32x8(v66, v65), v_mul32x8(v69, v68));
    v75 = v_add32x8(v_mul32x8(v66, v66), v_mul32x8(v69, v69));
    v76 = v_add32x4(v_shuffle32x4(extract128_256(v71, 128), trunc128_256(v71), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v71, 128), trunc128_256(v71), 1, 3, 5, 7));
    v77 = v_add32x4(v_shuffle32x4(extract128_256(v70, 128), trunc128_256(v70), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v70, 128), trunc128_256(v70), 1, 3, 5, 7));
    v78 = v_add32x4(v_shuffle32x4(extract128_256(v72, 128), trunc128_256(v72), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v72, 128), trunc128_256(v72), 1, 3, 5, 7));
    v79 = v_add32x4(v_shuffle32x4(extract128_256(v73, 128), trunc128_256(v73), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v73, 128), trunc128_256(v73), 1, 3, 5, 7));
    v80 = v_add32x4(v_shuffle32x4(extract128_256(v74, 128), trunc128_256(v74), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v74, 128), trunc128_256(v74), 1, 3, 5, 7));
    v81 = v_add32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v82 = v_add32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v83 = v_add32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v84 = v_add32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v85 = v_add32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v86 = v_add32x4(v_shuffle32x4(extract128_256(v75, 128), trunc128_256(v75), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v75, 128), trunc128_256(v75), 1, 3, 5, 7));
    v87 = v_add32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = as_f32((uint32_t)v_sitof32x4(v_add32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)))) * 0.003921569f;
    v89 = v_sitof32x4(v_add32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
    v90 = as_f32((uint32_t)v89) * 0.003921569f;
    v91 = (float)(int32_t)(*(uint32_u *)&local_108[104] - *(uint32_u *)&local_108[120]);
    v92 = v_fmul32x4(v_shuffle32x4(v_sitof32x4(v_add32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))), v_sitof32x4(v_add32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))), 0, 4, 1, 5), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v93 = v_fmul32x4(v_shuffle32x4(v_sitof32x4(v_add32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))), v_sitof32x4(v_add32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))), 0, 4, 1, 5), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v94 = (uint32_t)v93;
    v95 = v_sitof32x4(v_sub32x4((uint128_t)*(uint64_u *)&local_108[96], (uint128_t)*(uint64_u *)&local_108[112]));
    v96 = as_f32((uint32_t)v_shuffle32x4(v92, v92, 1, 1, 3, 3));
    v97 = f32_fma(v96, v91, f32_fma(v90, as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 3, 3)), v88 * as_f32((uint32_t)v95)));
    v98 = v_fmuladd32x4(v93, v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0), v_fmuladd32x4(v95, v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), insert128(v89, as_u32(v90), 0, 32), 4, 1, 2, 3), v_fmul32x4(v_shuffle32x4(v95, v95, 1, 0, 6, 7), v92)));
    v99 = v_fmul32x4(v93, v98);
    v100 = as_f32((uint32_t)v_shuffle32x4(v98, v98, 1, 1, 3, 3));
    v101 = f32_fma(v96, v100, f32_fma(v90, as_f32((uint32_t)v98), v88 * v97));
    v102 = f32_fma(as_f32((uint32_t)v93), v100, f32_fma(v90, v97, as_f32((uint32_t)v92) * as_f32((uint32_t)v98)));
    v103 = f32_fma(v96, v97, as_f32((uint32_t)v99)) + as_f32((uint32_t)v_shuffle32x4(v99, v99, 1, 1, 3, 3));
    v104 = f32_fma(v96, v103, f32_fma(v90, v102, v88 * v101));
    v105 = f32_fma(as_f32((uint32_t)v93), v103, f32_fma(as_f32((uint32_t)v92), v102, v90 * v101));
    v106 = as_f32((uint32_t)v_shuffle32x4(v93, v93, 1, 1, 3, 3));
    v107 = f32_fma(v106, v103, f32_fma(as_f32((uint32_t)v93), v102, v96 * v101));
    v108 = f32_fma(v96, v107, f32_fma(v90, v105, v88 * v104));
    v109 = f32_fma(as_f32((uint32_t)v93), v107, f32_fma(v105, as_f32((uint32_t)v92), v90 * v104));
    v110 = f32_fma(v106, v107, f32_fma(as_f32((uint32_t)v93), v105, v96 * v104));
    v111 = f32_max_x86(as_f32(as_u32(v110) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v109) & 0x7fffffff), as_f32(as_u32(v108) & 0x7fffffff)));
    if (!(4.0f > v111)) {
        v112 = 512.0 / (double)v111;
        v113 = f64_to_i32_trunc(v112 * (double)v108);
        v114 = f64_to_i32_trunc(v112 * (double)v109);
        v115 = f64_to_i32_trunc(v112 * (double)v110);
    } else {
        v113 = 299;
        v114 = 587;
        v115 = 114;
    }
    v116 = 0;
    v117 = 0x7fffffff;
    v118 = 0;
    v119 = 0x80000001;
    v120 = 0;
    do {
        v121 = (uint64_t)a1 + v116;
        v122 = *(uint8_t *)(v121 + 2) * v115 + (*(uint8_t *)(v121 + 1) * v114 + *(uint8_t *)v121 * v113);
        v123 = v122 < v117;
        v118 = v123 ? v121 : v118;
        v124 = v122 > v119;
        v120 = v124 ? v121 : v120;
        v116 = v116 + 4;
        v117 = v123 ? v122 : v117;
        v119 = v124 ? v122 : v119;
    } while (v116 != 64);
    v125 = sub_14248b280(*(uint8_t *)v120, *(uint8_t *)(v120 + 1), *(uint8_t *)(v120 + 2));
    *(uint16_u *)*(uint64_u *)&local_108[72] = v125;
    v126 = sub_14248b280(*(uint8_t *)v118, *(uint8_t *)(v118 + 1), *(uint8_t *)(v118 + 2));
    *(uint16_u *)*(uint64_u *)&local_108[80] = v126;
    return;
}

void sub_14248a910(void *a1, uint16_t a2, uint16_t a3)
{
    void *v1;

    sub_14248b1d0(a1, a2);
    v1 = ((char *)(a1)) + 4;
    sub_14248b1d0(v1, a3);
    sub_14248b210(((char *)(a1)) + 8, a1, v1);
    sub_14248b210(((char *)(a1)) + 12, v1, a1); return;
}

int32_t sub_14248a960(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    v256_t v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t v21, v22;

    v1 = *(uint8_t *)a2;
    v2 = *(uint8_t *)(((char *)(a2)) + 4);
    v3 = *(uint8_t *)(((char *)(a2)) + 1);
    v4 = *(uint8_t *)(((char *)(a2)) + 2);
    v5 = v1 - v2;
    v6 = *(uint8_t *)(((char *)(a2)) + 5);
    v7 = v3 - v6;
    v8 = *(uint8_t *)(((char *)(a2)) + 6);
    v9 = v4 - v8;
    v10 = *(uint8_t *)(((char *)(a2)) + 10) * v9 + (*(uint8_t *)(((char *)(a2)) + 8) * v5 + *(uint8_t *)(((char *)(a2)) + 9) * v7);
    v11 = *(uint8_t *)(((char *)(a2)) + 14) * v9 + (*(uint8_t *)(((char *)(a2)) + 12) * v5 + *(uint8_t *)(((char *)(a2)) + 13) * v7);
    v12 = zext256_32((uint32_t)((int32_t)(v10 + v11) >> 1));
    v13 = v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0);
    v14 = zext256_32((uint32_t)((int32_t)(v8 * v9 + (v2 * v5 + v6 * v7) + v11) >> 1));
    v15 = v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0);
    v16 = concat256_128(insert128(insert128(insert128((uint128_t)(*(uint8_t *)(((char *)(a1)) + 14) * v9 + (*(uint8_t *)(((char *)(a1)) + 13) * v7 + *(uint8_t *)(((char *)(a1)) + 12) * v5)), *(uint8_t *)(((char *)(a1)) + 10) * v9 + (*(uint8_t *)(((char *)(a1)) + 9) * v7 + *(uint8_t *)(((char *)(a1)) + 8) * v5), 32, 32), *(uint8_t *)(((char *)(a1)) + 6) * v9 + (*(uint8_t *)(((char *)(a1)) + 5) * v7 + *(uint8_t *)(((char *)(a1)) + 4) * v5), 64, 32), *(uint8_t *)(((char *)(a1)) + 2) * v9 + (*(uint8_t *)(((char *)(a1)) + 1) * v7 + *(uint8_t *)a1 * v5), 96, 32), insert128(insert128(insert128((uint128_t)(*(uint8_t *)(((char *)(a1)) + 30) * v9 + (*(uint8_t *)(((char *)(a1)) + 29) * v7 + *(uint8_t *)(((char *)(a1)) + 28) * v5)), *(uint8_t *)(((char *)(a1)) + 26) * v9 + (*(uint8_t *)(((char *)(a1)) + 25) * v7 + *(uint8_t *)(((char *)(a1)) + 24) * v5), 32, 32), *(uint8_t *)(((char *)(a1)) + 22) * v9 + (*(uint8_t *)(((char *)(a1)) + 21) * v7 + *(uint8_t *)(((char *)(a1)) + 20) * v5), 64, 32), *(uint8_t *)(((char *)(a1)) + 18) * v9 + (*(uint8_t *)(((char *)(a1)) + 17) * v7 + *(uint8_t *)(((char *)(a1)) + 16) * v5), 96, 32));
    v17 = concat256_128(insert128(insert128(insert128((uint128_t)(*(uint8_t *)(((char *)(a1)) + 46) * v9 + (*(uint8_t *)(((char *)(a1)) + 45) * v7 + *(uint8_t *)(((char *)(a1)) + 44) * v5)), *(uint8_t *)(((char *)(a1)) + 42) * v9 + (*(uint8_t *)(((char *)(a1)) + 41) * v7 + *(uint8_t *)(((char *)(a1)) + 40) * v5), 32, 32), *(uint8_t *)(((char *)(a1)) + 38) * v9 + (*(uint8_t *)(((char *)(a1)) + 37) * v7 + *(uint8_t *)(((char *)(a1)) + 36) * v5), 64, 32), *(uint8_t *)(((char *)(a1)) + 34) * v9 + (*(uint8_t *)(((char *)(a1)) + 33) * v7 + *(uint8_t *)(((char *)(a1)) + 32) * v5), 96, 32), insert128(insert128(insert128((uint128_t)(*(uint8_t *)(((char *)(a1)) + 58) * v9 + (*(uint8_t *)(((char *)(a1)) + 57) * v7 + *(uint8_t *)(((char *)(a1)) + 56) * v5)), *(uint8_t *)(((char *)(a1)) + 62) * v9 + (*(uint8_t *)(((char *)(a1)) + 61) * v7 + *(uint8_t *)(((char *)(a1)) + 60) * v5), 32, 32), *(uint8_t *)(((char *)(a1)) + 54) * v9 + (*(uint8_t *)(((char *)(a1)) + 53) * v7 + *(uint8_t *)(((char *)(a1)) + 52) * v5), 64, 32), *(uint8_t *)(((char *)(a1)) + 50) * v9 + (*(uint8_t *)(((char *)(a1)) + 49) * v7 + *(uint8_t *)(((char *)(a1)) + 48) * v5), 96, 32));
    v18 = zext256_32((uint32_t)((int32_t)(v9 * v4 + (v5 * v1 + v7 * v3) + v10) >> 1));
    v19 = v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0);
    v20 = or256(v_select32x8(v_sgt32x8(v13, v17), v_select32x8(v_sgt32x8(v15, v17), *(v256_u *)&g_14615c960, *(v256_t *)&g_14615c980), and256(v_sgt32x8(v19, v17), *(v256_u *)&g_14615c9e0)), v_select32x8(v_sgt32x8(v13, v16), v_select32x8(v_sgt32x8(v15, v16), *(v256_u *)&g_14615c9a0, *(v256_t *)&g_14615c9c0), and256(v_sgt32x8(v19, v16), *(v256_u *)&g_14615ca00)));
    v21 = trunc128_256(v20) | extract128_256(v20, 128);
    v22 = v21 | v_shuffle32x4(v21, v21, 2, 3, 6, 7);
    return (uint32_t)(v22 | v_shuffle32x4(v22, v22, 1, 1, 5, 5));
}

int8_t sub_14248ad70(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint16_t v1, v2;
    uint64_t v3, v13, v38, v39, v40;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37;
    void *v11;
    float v30, v31;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;

    v1 = *(uint16_u *)a3;
    v2 = *(uint16_u *)a2;
    if (((uint32_t)(a4 << 2) ^ (uint32_t)a4) > 3) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((char *)(a1)) + (v3 << 2);
            v12 = *(uint8_t *)v11;
            v13 = ((uint32_t)a4 & 3) << 2;
            v14 = *(uint32_u *)(g_1461ecd60 + v13);
            v15 = v4 + *(uint32_u *)(g_1461ecd70 + v13);
            v16 = *(uint8_t *)(((char *)(v11)) + 1);
            v17 = v5 + v12;
            v18 = v6 + v16;
            v19 = v7 + v14 * v12;
            v20 = v8 + v14 * v16;
            v21 = *(uint8_t *)(((char *)(v11)) + 2);
            v22 = v9 + v21;
            v23 = v10 + v14 * v21;
            a4 = (uint32_t)a4 >> 2;
            v3 = v3 + 1;
            v4 = v15;
            v5 = v17;
            v6 = v18;
            v7 = v19;
            v8 = v20;
            v9 = v22;
            v10 = v23;
        } while (v3 != 16);
        v25 = v17 * 3 - v19;
        v24 = v15 & 0xff;
        v26 = v22 * 3 - v23;
        v27 = (int32_t)v15 >> 16;
        local_94 = v25;
        v28 = (v15 >> 8) & 0xff;
        local_9c = v26;
        v29 = v18 * 3 - v20;
        local_98 = v29;
        v30 = 0.3647059f / (float)(int32_t)(v28 * v27 - v24 * v24);
        v31 = v30 * 2.032258f;
        v32 = (uint32_t)sub_14248b1b0(f32_fma(v30, (float)(int32_t)(v28 * v19 - v24 * v25), 0.5f), 31) << 11;
        v33 = ((uint32_t)sub_14248b1b0(f32_fma(v31, (float)(int32_t)(v28 * v20 - v24 * v29), 0.5f), 63) << 5) | v32;
        v34 = (uint32_t)sub_14248b1b0(f32_fma(v30, (float)(int32_t)(v28 * v23 - v24 * v26), 0.5f), 31) | v33;
        v35 = (uint32_t)sub_14248b1b0(f32_fma(v30, (float)(int32_t)(v25 * v27 - v19 * v24), 0.5f), 31) << 11;
        v36 = ((uint32_t)sub_14248b1b0(f32_fma(v31, (float)(int32_t)(v29 * v27 - v20 * v24), 0.5f), 63) << 5) | v35;
        v37 = (uint32_t)sub_14248b1b0(f32_fma(v30, (float)(int32_t)(v27 * v26 - v24 * v23), 0.5f), 31) | v36;
    } else {
        v38 = (*(uint8_t *)(((char *)(a1)) + 60) + (*(uint8_t *)(((char *)(a1)) + 56) + (*(uint8_t *)(((char *)(a1)) + 52) + (*(uint8_t *)(((char *)(a1)) + 48) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 44))) + (*(uint8_t *)(((char *)(a1)) + 40) + (*(uint8_t *)(((char *)(a1)) + 36) + (*(uint8_t *)(((char *)(a1)) + 32) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 28))) + (*(uint8_t *)(((char *)(a1)) + 24) + (*(uint8_t *)(((char *)(a1)) + 20) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 16)) + (*(uint8_t *)(((char *)(a1)) + 12) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 8) + (*(uint8_t *)(((char *)(a1)) + 4) + (uint64_t)*(uint8_t *)a1))))) + 8) >> 4 << 1;
        v39 = (*(uint8_t *)(((char *)(a1)) + 61) + (*(uint8_t *)(((char *)(a1)) + 57) + (*(uint8_t *)(((char *)(a1)) + 53) + (*(uint8_t *)(((char *)(a1)) + 49) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 45))) + (*(uint8_t *)(((char *)(a1)) + 41) + (*(uint8_t *)(((char *)(a1)) + 37) + (*(uint8_t *)(((char *)(a1)) + 33) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 29))) + (*(uint8_t *)(((char *)(a1)) + 25) + (*(uint8_t *)(((char *)(a1)) + 21) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 17)) + (*(uint8_t *)(((char *)(a1)) + 13) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 9) + (*(uint8_t *)(((char *)(a1)) + 5) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 1)))))) + 8) >> 4 << 1;
        v40 = (*(uint8_t *)(((char *)(a1)) + 62) + (*(uint8_t *)(((char *)(a1)) + 58) + (*(uint8_t *)(((char *)(a1)) + 54) + (*(uint8_t *)(((char *)(a1)) + 50) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 46))) + (*(uint8_t *)(((char *)(a1)) + 42) + (*(uint8_t *)(((char *)(a1)) + 38) + (*(uint8_t *)(((char *)(a1)) + 34) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 30))) + (*(uint8_t *)(((char *)(a1)) + 26) + (*(uint8_t *)(((char *)(a1)) + 22) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 18)) + (*(uint8_t *)(((char *)(a1)) + 14) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 10) + (*(uint8_t *)(((char *)(a1)) + 6) + (uint64_t)*(uint8_t *)(((char *)(a1)) + 2)))))) + 8) >> 4 << 1;
        v37 = *(uint8_t *)(g_14760e261 + v40) | (((uint32_t)*(uint8_t *)(g_14760e461 + v39) << 5) | ((uint32_t)*(uint8_t *)(g_14760e261 + v38) << 11));
        v34 = *(uint8_t *)(g_14760e260 + v40) | (((uint32_t)*(uint8_t *)(g_14760e460 + v39) << 5) | ((uint32_t)*(uint8_t *)(g_14760e260 + v38) << 11));
    }
    *(uint16_u *)a3 = v37;
    *(uint16_u *)a2 = v34;
    return ((uint16_t)(v2 ^ v34) | (uint16_t)(v1 ^ v37)) != 0;
}

int32_t sub_14248b1b0(float a1, int32_t a2)
{
    int32_t v1;

    v1 = f32_to_i32_trunc(a1);
    return v1 > -1 ? (v1 < a2 ? v1 : a2) : 0;
}

void sub_14248b1d0(void *a1, uint16_t a2)
{
    uint32_t v1;

    v1 = a2;
    *(uint8_t *)a1 = *(uint8_t *)(g_14760e200 + (v1 >> 11));
    *(uint8_t *)(((char *)(a1)) + 1) = *(uint8_t *)(g_14760e220 + ((v1 >> 5) & 0x3f));
    *(uint8_t *)(((char *)(a1)) + 2) = *(uint8_t *)(g_14760e200 + (v1 & 0x1f));
    *(uint8_t *)(((char *)(a1)) + 3) = 0;
    return;
}

void sub_14248b210(void *a1, void *a2, void *a3)
{
    *(uint8_t *)a1 = (uint8_t)sub_14248b260(*(uint8_t *)a2, *(uint8_t *)a3);
    *(uint8_t *)(((char *)(a1)) + 1) = (uint8_t)sub_14248b260(*(uint8_t *)(((char *)(a2)) + 1), *(uint8_t *)(((char *)(a3)) + 1));
    *(uint8_t *)(((char *)(a1)) + 2) = (uint8_t)sub_14248b260(*(uint8_t *)(((char *)(a2)) + 2), *(uint8_t *)(((char *)(a3)) + 2));
    return;
}

uint32_t sub_14248b260(uint64_t a1, uint64_t a2)
{
    return (uint32_t)(a2 + (a1 << 1)) / 3;
}

int32_t sub_14248b280(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3;

    v1 = (uint32_t)sub_14248b2d0(a1, 31) << 11;
    v2 = ((uint32_t)sub_14248b2d0(a2, 63) << 5) + v1;
    v3 = (uint32_t)sub_14248b2d0(a3, 31) + v2;
    return v3;
}

int32_t sub_14248b2d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1 * a2;
    return (uint32_t)(((v1 + 128) >> 8) + (uint64_t)v1 + 128) >> 8;
}

void sub_14248b2f0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    int32_t v6, v11, v12, v13;
    uint8_t v8, v9;
    uint32_t v10;

    v1 = a3;
    v2 = 0;
    do {
        v3 = v2 << 1;
        v4 = v3 + 1;
        v5 = 0;
        v6 = 256;
        do {
            v7 = 0;
            do {
                v8 = *(uint8_t *)(((char *)(a2)) + v5);
                v9 = *(uint8_t *)(((char *)(a2)) + v7);
                v10 = (uint32_t)sub_14248b260(v9, v8);
                v11 = (uint32_t)v2 - v10;
                v12 = v8 - (uint32_t)v9;
                v13 = (((uint32_t)((uint64_t)(uint8_t)(v12 < 0 ? v9 - (uint32_t)v8 : (uint32_t)v12) * 3) * 1311) >> 17) + (v11 < 0 ? v10 - (uint32_t)v2 : (uint32_t)v11);
                if (v13 < v6) {
                    *(uint8_t *)(((char *)(a1)) + v3) = v7;
                    *(uint8_t *)(((char *)(a1)) + v4) = v5;
                    v6 = v13;
                }
                v7 = v7 + 1;
            } while (v1 != v7);
            v5 = v5 + 1;
        } while (v5 != v1);
        v2 = v2 + 1;
    } while (v2 != 256);
    return;
}

void sub_14248b3c0(void *a1, struct s_142489fc0_1 *a2)
{
    sub_142489f00(a1, a2); return;
}

void sub_14248b3d0(void)
{
    sub_142472ff0();
    sub_145eb1e50(); return;
}

void sub_14248b3f0(void)
{
    uint32_t v1, v3;
    int64_t v2, v4, v6, v7, v8;
    bool v5, v9;
    uint64_t local_28;

    v1 = ((uint32_t)*(uint64_u *)&g_1475e0e80 >> 7) & 0xffffff;
    v2 = *(uint64_u *)&g_1475e0e80;
    v3 = v1;
    while (v3 != 0) {
        if (__builtin_expect(!!(v2 < 4294967296), 0)) {
            pause();
            v2 = *(uint64_u *)&g_1475e0e80;
        } else {
            v4 = atomic_cas64((uint64_t)&g_1475e0e80, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
            v5 = v2 == v4;
            v6 = v5 ? v2 : v4;
            if (v2 == v6) {
                return;
            }
            v2 = v6;
        }
        v3 = v3 - 1;
    }
    v7 = *(uint64_u *)&g_1475e0e80;
    local_28 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_1475e0e80, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_28 == (uint64_t)v7) {
                return;
            }
            local_28 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_1475e0e80, 1, &local_28) != 0) {
                return;
            }
            v7 = local_28;
        }
    }
}

void sub_14248b4b0(void)
{
    sub_142472f60(((void *)(*(uint64_u *)&g_1475e0ea8)));
    sub_142472560(((struct s_1401f6130_0 *)(&g_1475e0e98))); return;
}

void sub_14248b4e0(struct s_14248b4e0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_20;

    v1 = sub_144de8620();
    local_20 = a1->f0x20_64;
    v2 = a1->f0x40_8;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_145c8fa00(v1, ((uint64_t)(sub_14248b550)), ((uint64_t)(&local_20)));
        sub_140108660(((void *)(a1->f0x18_64)));
        sub_14221a470(v1, ((uint64_t)(sub_14248b550)));
        return;
    }
    sub_140108660(((void *)(a1->f0x18_64))); return;
}

void sub_14248b550(uint64_t a1, uint64_t a2, void *a3, struct s_14248b550_3 *a4)
{
    if (*(uint64_u *)a3 == a1) {
        return;
    }
    ((fn_t)a4->f0x0_64)(a1, a2, a4->f0x8_64, a4->f0x18_64); return;
}

void sub_14248b570(void)
{
    uint64_t v1, v3, v8, v9, v10, v13, v17, v18, v21, v22, v23, v24, v27, v31, v32, v35, v36, v82, v83,
        v86, v87, v90, v91;
    struct s_144faf600_0 *v2;
    struct s_14248be50_0 *v4;
    struct s_14248b570_32 *v5;
    struct s_14248b570_33 *v6;
    void *v7, *v37, *v38, *v39, *v40, *v41, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77,
        *v78, *v80, *v81, *v84, *v85, *v88, *v89, *v92, *v93;
    struct s_14248b570_34 *v11, *v16;
    uint32_t v12, v26;
    struct s_144fb0540_0 *v14, *v15;
    uint128_t v19, v33;
    bool v20, v34;
    struct s_14248b570_35 *v25, *v30;
    struct s_144fafe10_0 *v28, *v29;
    struct s_14248b570_36 *v42;
    struct s_14248b570_37 *v43;
    struct s_14248b570_38 *v44;
    struct s_14248b570_39 *v45;
    struct s_14248b570_40 *v46;
    struct s_14248b570_41 *v47;
    struct s_14248b570_42 *v48;
    struct s_14248b570_43 *v49;
    struct s_14248b570_44 *v50;
    struct s_14248b570_45 *v51;
    struct s_14248bf00_0 *v79;

    sub_145eb2a00();
    v1 = *(uint64_u *)&g_1475df0a8;
    if (v1 != 0) {
        XboxBvhBuilder__dtor(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        *(uint64_u *)&g_1475df0a8 = 0;
    }
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_1475e7628)));
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_1475e7630));
    *(uint64_u *)&g_1475e7628 = 0;
    sub_144faf600(v2);
    v3 = *(uint64_u *)&g_1475e6ef8;
    *(uint64_u *)&g_1475e7630 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = ((struct s_14248be50_0 *)(*(ptr_u *)&g_1475e7088));
    *(uint64_u *)&g_1475e6ef8 = 0;
    if (v4 != NULL) {
        sub_14248be50(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 96);
    }
    v5 = ((struct s_140001140_32 *)(*(ptr_u *)&g_1475e7360));
    *(uint64_u *)&g_1475e7088 = 0;
    if (v5 != NULL) {
        sub_14247aac0(((void *)(v5->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
    }
    v6 = ((struct s_140001140_32 *)(*(ptr_u *)&g_1475e7370));
    if (v6 != NULL) {
        sub_14247aac0(((void *)(v6->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
    }
    *(uint64_u *)&g_1475e7360 = 0;
    *(uint64_u *)&g_1475e7370 = 0;
    sub_14248bed0();
    v7 = *(ptr_u *)&g_148759ff8;
    v8 = VCALL(v7, 32)(v7, 0, 0, 0);
    sub_144e9b660((uint32_t)v8);
    sub_142482c70();
    v9 = 0;
    do {
        v10 = (v9 << 3) + (uint64_t)g_1475e6f00;
        v11 = ((struct s_14248b570_34 *)(*(ptr_u *)v10));
        if (v11 == NULL) goto continue_b22;
        do {
            v12 = v11->f0x8_32;
            if (v12 != 0) {
                v13 = (uint64_t)v11 + (uint64_t)v12 * 24 + 16;
                v14 = ((struct s_141be3da0_1 *)(((char *)((void *)v11)) + 16));
                do {
                    v15 = ((struct s_141be3da0_1 *)(((char *)((void *)v14)) + 24));
                    sub_144fb0540(v14);
                    v14 = v15;
                } while ((uint64_t)v14 < v13);
            }
            v16 = (struct s_14248b570_34 *)v11->f0x0_64;
            if ((uint64_t)v11 - *(uint64_u *)&g_1475e6f48 >= *(uint64_u *)&g_1475e6f50) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
            } else {
                v17 = *(uint64_u *)&g_1475e6f60;
                v18 = *(uint64_u *)&g_1475e6f68;
                for (;;) {
                    v11->f0x0_64 = v17;
                    v19 = *(uint128_t *)&g_1475e6f60;
                    v20 = v19 == (((uint128_t)v18 << 64) | v17);
                    *(uint128_t *)&g_1475e6f60 = v20 ? ((uint128_t)(v18 + 1) << 64) | (uint64_t)v11 : v19;
                    v21 = v20 ? v17 : (uint64_t)v19;
                    v22 = v20 ? v18 : (uint64_t)(v19 >> 64);
                    if (((v17 ^ v21) | (v18 ^ v22)) != 0) {
                        v17 = v21;
                        v18 = v22;
                    } else {
                        break;
                    }
                }
            }
            v11 = v16;
        } while (v11 != NULL);
        *(uint64_u *)v10 = 0;
    continue_b22:
        v9 = v9 + 1;
    } while (v9 != 8);
    v23 = 0;
    do {
        v24 = (v23 << 3) + (uint64_t)g_1475e6f70;
        v25 = ((struct s_14248b570_35 *)(*(ptr_u *)v24));
        if (v25 == NULL) goto continue_b35;
        do {
            v26 = v25->f0x8_32;
            if (v26 != 0) {
                v27 = (uint64_t)v25 + ((uint64_t)v26 << 5) + 16;
                v28 = ((struct s_144fafe10_0 *)(((char *)((void *)v25)) + 16));
                do {
                    v29 = ((struct s_144fafe10_0 *)(((char *)((void *)v28)) + 32));
                    sub_144fafe10(v28);
                    v28 = v29;
                } while ((uint64_t)v28 < v27);
            }
            v30 = (struct s_14248b570_35 *)v25->f0x0_64;
            if ((uint64_t)v25 - *(uint64_u *)&g_1475e6fb8 >= *(uint64_u *)&g_1475e6fc0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 16);
            } else {
                v31 = *(uint64_u *)&g_1475e6fd0;
                v32 = *(uint64_u *)&g_1475e6fd8;
                for (;;) {
                    v25->f0x0_64 = v31;
                    v33 = *(uint128_t *)&g_1475e6fd0;
                    v34 = v33 == (((uint128_t)v32 << 64) | v31);
                    *(uint128_t *)&g_1475e6fd0 = v34 ? ((uint128_t)(v32 + 1) << 64) | (uint64_t)v25 : v33;
                    v35 = v34 ? v31 : (uint64_t)v33;
                    v36 = v34 ? v32 : (uint64_t)(v33 >> 64);
                    if (((v31 ^ v35) | (v32 ^ v36)) != 0) {
                        v31 = v35;
                        v32 = v36;
                    } else {
                        break;
                    }
                }
            }
            v25 = v30;
        } while (v25 != NULL);
        *(uint64_u *)v24 = 0;
    continue_b35:
        v23 = v23 + 1;
    } while (v23 != 8);
    v37 = *(ptr_u *)&g_1475e75d8;
    VCALL(v37, 2)(v37);
    v38 = *(ptr_u *)&g_1475e75e0;
    VCALL(v38, 2)(v38);
    v39 = *(ptr_u *)&g_1475e75e8;
    VCALL(v39, 2)(v39);
    v40 = *(ptr_u *)&g_1475e75f0;
    VCALL(v40, 2)(v40);
    v41 = *(ptr_u *)&g_1475e75f8;
    VCALL(v41, 2)(v41);
    v42 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_1468929d8));
    if (v42 != NULL) {
        sub_142472f60(((void *)(v42->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 80);
    }
    *(uint64_u *)&g_1468929d8 = 0;
    v43 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_1468929e0));
    if (v43 != NULL) {
        sub_142472f60(((void *)(v43->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 80);
    }
    *(uint64_u *)&g_1468929e0 = 0;
    v44 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_1468929e8));
    if (v44 != NULL) {
        sub_142472f60(((void *)(v44->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 80);
    }
    *(uint64_u *)&g_1468929e8 = 0;
    v45 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_1468929f0));
    if (v45 != NULL) {
        sub_142472f60(((void *)(v45->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 80);
    }
    *(uint64_u *)&g_1468929f0 = 0;
    v46 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_1468929f8));
    if (v46 != NULL) {
        sub_142472f60(((void *)(v46->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 80);
    }
    *(uint64_u *)&g_1468929f8 = 0;
    v47 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_146892a00));
    if (v47 != NULL) {
        sub_142472f60(((void *)(v47->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 80);
    }
    *(uint64_u *)&g_146892a00 = 0;
    v48 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_146892a08));
    if (v48 != NULL) {
        sub_142472f60(((void *)(v48->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 80);
    }
    *(uint64_u *)&g_146892a08 = 0;
    v49 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_146892a10));
    if (v49 != NULL) {
        sub_142472f60(((void *)(v49->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 80);
    }
    *(uint64_u *)&g_146892a10 = 0;
    v50 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_146892a18));
    if (v50 != NULL) {
        sub_142472f60(((void *)(v50->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 80);
    }
    *(uint64_u *)&g_146892a18 = 0;
    v51 = ((struct s_1400065c0_32 *)(*(ptr_u *)&g_146892a20));
    if (v51 != NULL) {
        sub_142472f60(((void *)(v51->f0x10_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 80);
    }
    *(uint64_u *)&g_146892a20 = 0;
    sub_142473090();
    *(uint8_t *)&g_1475df0e0 = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_1475df0e8))->ctor_2();
    *(uint64_u *)&g_1475df120 = 0;
    *(ptr_u *)&g_1475df0e8 = (void *)&g_1461e0360;
    *(uint64_u *)&g_1475df108 = 0;
    *(v256_u *)&g_1475df128 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475df138 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475df168 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475df178 = v256(0, 0, 0, 0);
    sub_14248b4e0(((struct s_14156c240_0 *)(&g_1475e7408)));
    sub_14248b4e0(((struct s_14156c240_0 *)(&g_1475e7450)));
    sub_14248b4e0(((struct s_14156c240_0 *)(&g_1475e7498)));
    sub_14248b4e0(((struct s_14156c240_0 *)(&g_1475e7378)));
    sub_14248b4e0(((struct s_14156c240_0 *)(&g_1475e73c0)));
    sub_14248b4b0();
    v52 = *(ptr_u *)&g_1475e7350;
    if (v52 != NULL) {
        VCALL(v52, 2)(v52);
        v53 = *(ptr_u *)&g_1475e72f0;
        *(uint64_u *)&g_1475e7350 = 0;
        VCALL(v53, 2)(v53);
        *(uint64_u *)&g_1475e72f0 = 0;
    }
    v54 = *(ptr_u *)&g_1475e7348;
    if (v54 != NULL) {
        VCALL(v54, 2)(v54);
        v55 = *(ptr_u *)&g_1475e72e8;
        *(uint64_u *)&g_1475e7348 = 0;
        VCALL(v55, 2)(v55);
        *(uint64_u *)&g_1475e72e8 = 0;
    }
    v56 = *(ptr_u *)&g_1475e7340;
    if (v56 != NULL) {
        VCALL(v56, 2)(v56);
        v57 = *(ptr_u *)&g_1475e72e0;
        *(uint64_u *)&g_1475e7340 = 0;
        VCALL(v57, 2)(v57);
        *(uint64_u *)&g_1475e72e0 = 0;
    }
    v58 = *(ptr_u *)&g_1475e7338;
    if (v58 != NULL) {
        VCALL(v58, 2)(v58);
        v59 = *(ptr_u *)&g_1475e72d8;
        *(uint64_u *)&g_1475e7338 = 0;
        VCALL(v59, 2)(v59);
        *(uint64_u *)&g_1475e72d8 = 0;
    }
    v60 = *(ptr_u *)&g_1475e7330;
    if (v60 != NULL) {
        VCALL(v60, 2)(v60);
        v61 = *(ptr_u *)&g_1475e72d0;
        *(uint64_u *)&g_1475e7330 = 0;
        VCALL(v61, 2)(v61);
        *(uint64_u *)&g_1475e72d0 = 0;
    }
    v62 = *(ptr_u *)&g_1475e7328;
    if (v62 != NULL) {
        VCALL(v62, 2)(v62);
        v63 = *(ptr_u *)&g_1475e72c8;
        *(uint64_u *)&g_1475e7328 = 0;
        VCALL(v63, 2)(v63);
        *(uint64_u *)&g_1475e72c8 = 0;
    }
    v64 = *(ptr_u *)&g_1475e7320;
    if (v64 != NULL) {
        VCALL(v64, 2)(v64);
        v65 = *(ptr_u *)&g_1475e72c0;
        *(uint64_u *)&g_1475e7320 = 0;
        VCALL(v65, 2)(v65);
        *(uint64_u *)&g_1475e72c0 = 0;
    }
    v66 = *(ptr_u *)&g_1475e7318;
    if (v66 != NULL) {
        VCALL(v66, 2)(v66);
        v67 = *(ptr_u *)&g_1475e72b8;
        *(uint64_u *)&g_1475e7318 = 0;
        VCALL(v67, 2)(v67);
        *(uint64_u *)&g_1475e72b8 = 0;
    }
    v68 = *(ptr_u *)&g_1475e7310;
    if (v68 != NULL) {
        VCALL(v68, 2)(v68);
        v69 = *(ptr_u *)&g_1475e72b0;
        *(uint64_u *)&g_1475e7310 = 0;
        VCALL(v69, 2)(v69);
        *(uint64_u *)&g_1475e72b0 = 0;
    }
    v70 = *(ptr_u *)&g_1475e7308;
    if (v70 != NULL) {
        VCALL(v70, 2)(v70);
        v71 = *(ptr_u *)&g_1475e72a8;
        *(uint64_u *)&g_1475e7308 = 0;
        VCALL(v71, 2)(v71);
        *(uint64_u *)&g_1475e72a8 = 0;
    }
    v72 = *(ptr_u *)&g_1475e7300;
    if (v72 != NULL) {
        VCALL(v72, 2)(v72);
        v73 = *(ptr_u *)&g_1475e72a0;
        *(uint64_u *)&g_1475e7300 = 0;
        VCALL(v73, 2)(v73);
        *(uint64_u *)&g_1475e72a0 = 0;
    }
    v74 = *(ptr_u *)&g_148759ff8;
    VCALL(v74, 2)(v74);
    v75 = *(ptr_u *)&g_1475e7038;
    VCALL(v75, 2)(v75);
    v76 = *(ptr_u *)&g_1475e7040;
    VCALL(v76, 2)(v76);
    v77 = *(ptr_u *)&g_1475e7048;
    VCALL(v77, 2)(v77);
    v78 = *(ptr_u *)&g_1475e7050;
    VCALL(v78, 2)(v78);
    sub_14248b3d0();
    v79 = ((struct s_14248bf00_0 *)(*(ptr_u *)&g_1475ddb90));
    if (v79 != NULL) {
        sub_14248bf00(v79);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v79, 208);
        *(uint64_u *)&g_1475ddb90 = 0;
    }
    v80 = *(ptr_u *)&g_1475df220;
    if (v80 != NULL) {
        v81 = ((char *)(v80)) - 8;
        v82 = *(uint64_u *)v81;
        if (v82 != 0) {
            v83 = (v82 << 4) + (v82 << 5);
            do {
                sub_140108660(((void *)(*(uint64_u *)(((char *)(v80)) + v83 - 48))));
                v83 = v83 - 48;
            } while (v83 != 0);
        }
        sub_140108890(v81);
    }
    *(uint64_u *)&g_1475df220 = 0;
    v84 = *(ptr_u *)&g_1475df230;
    if (v84 != NULL) {
        v85 = ((char *)(v84)) - 8;
        v86 = *(uint64_u *)v85;
        if (v86 != 0) {
            v87 = (v86 << 4) + (v86 << 5);
            do {
                sub_140108660(((void *)(*(uint64_u *)(((char *)(v84)) + v87 - 48))));
                v87 = v87 - 48;
            } while (v87 != 0);
        }
        sub_140108890(v85);
    }
    *(uint64_u *)&g_1475df230 = 0;
    v88 = *(ptr_u *)&g_1475df240;
    if (v88 != NULL) {
        v89 = ((char *)(v88)) - 8;
        v90 = *(uint64_u *)v89;
        if (v90 != 0) {
            v91 = (v90 << 4) + (v90 << 5);
            do {
                sub_140108660(((void *)(*(uint64_u *)(((char *)(v88)) + v91 - 48))));
                v91 = v91 - 48;
            } while (v91 != 0);
        }
        sub_140108890(v89);
    }
    v92 = *(ptr_u *)&g_1475e7020;
    *(uint64_u *)&g_1475df240 = 0;
    if (v92 != NULL) {
        VirtualFree(v92, 0x10000, 0x8000);
        *(uint64_u *)&g_1475e7020 = 0;
        *(uint64_u *)&g_1475e7028 = 0;
    }
    v93 = *(ptr_u *)&g_148759d00;
    VCALL(v93, 2)(v93); return;
}

void sub_14248be50(struct s_14248be50_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    CloseHandle(((void *)(a1->f0x830_64)));
    CloseHandle(((void *)(a1->f0x838_64)));
    CloseHandle(((void *)(a1->f0x840_64)));
    CloseHandle(((void *)(a1->f0x848_64)));
    CloseHandle(((void *)(a1->f0x850_64)));
    CloseHandle(((void *)(a1->f0x858_64))); return;
}

void sub_14248bed0(void)
{
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(&g_1475df0b0)));
    *(uint128_u *)&g_1475df0b0 = 0;
    return;
}

void sub_14248bf00(struct s_14248bf00_0 *a1)
{
    uint64_t v1, v4, v7, v11;
    void *v2, *v5, *v8, *v10;
    struct s_14248bf00_32 *v3;
    struct s_14248bf00_33 *v6;
    struct s_14248bf00_34 *v9;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_142472ef0(v1);
        a1->f0x50_64 = 0;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = ((struct s_14248bf00_32 *)(*(ptr_u *)v2));
    if (v3 != v2) {
        do {
            v4 = v3->f0x40_64 << 1;
            VCALL(v4, 2)(v4);
            v3 = (struct s_14248bf00_32 *)v3->f0x0_64;
        } while ((uint64_t)v3 != a1->f0x68_64);
    }
    v5 = (void *)a1->f0xa8_64;
    v6 = ((struct s_14248bf00_33 *)(*(ptr_u *)v5));
    if (v6 != v5) {
        do {
            v7 = v6->f0x18_64 << 1;
            VCALL(v7, 2)(v7);
            v6 = (struct s_14248bf00_33 *)v6->f0x0_64;
        } while ((uint64_t)v6 != a1->f0xa8_64);
    }
    v8 = (void *)a1->f0x278_64;
    v9 = ((struct s_14248bf00_34 *)(*(ptr_u *)v8));
    if (v9 != v8) {
        do {
            v10 = (void *)v9->f0x18_64;
            VCALL(v10, 2)(v10);
            v9 = (struct s_14248bf00_34 *)v9->f0x0_64;
        } while ((uint64_t)v9 != a1->f0x278_64);
    }
    CloseHandle(((void *)(a1->f0x548_64)));
    v11 = a1->f0x2f8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
        a1->f0x308_64 = 0;
        *(uint128_u *)&a1->f0x2f8_64 = 0;
    }
    sub_144d9c130(a1->f0x288_64);
    a1->f0x298_64 = 0;
    *(uint128_u *)&a1->f0x288_64 = 0;
    sub_141ce6640(((char *)((void *)a1)) + 632);
    sub_145a3e8d0(((struct s_145a3e8d0_0 *)(((char *)((void *)a1)) + 80))); return;
}

void sub_14248c010(struct s_14248c010_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;

    v1 = (void *)a1->f0x118_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    v2 = (void *)a1->f0x120_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    v3 = (void *)a1->f0x128_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    v4 = (void *)a1->f0x130_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    v5 = (void *)a1->f0x138_64;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
    }
    v6 = (void *)a1->f0x140_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6);
    }
    v7 = (void *)a1->f0x148_64;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7);
    }
    v8 = (void *)a1->f0x150_64;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8);
    }
    v9 = (void *)a1->f0x158_64;
    if (v9 == NULL) {
        return;
    }
    VCALL(v9, 2)(v9); return;
}

void sub_14248c0d0(struct s_14248c0d0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x12380_32;
    if ((uint8_t)v1 != a2) {
        a1->f0x12380_32 = (v1 & 0xffffff00) | a2;
    }
    return;
}

int32_t sub_14248c0f0(struct s_14248c0f0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2;

    v1 = a1->f0x12380_32;
    if ((uint8_t)(v1 >> 8) != a3 || (uint8_t)v1 != a2 || (uint8_t)(v1 >> 16) != a4) {
        v2 = (v1 & 0xff000000) | a2;
        a1->f0x12380_32 = ((uint32_t)a4 << 16) | (((uint32_t)a3 << 8) | v2);
        return v2;
    }
    return v1;
}

void sub_14248c140(struct s_14248c140_0 *a1, struct s_14248c140_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x47a28_64 == (uint64_t)a2) {
        return;
    }
    a1->f0x47a28_64 = (uint64_t)a2;
    v1 = (void *)a1->f0x127c8_64;
    if (v1 == NULL) {
        sub_140188430(((struct s_140007270_0 *)(((char *)((void *)a1)) + 0x12780)));
        a2 = (struct s_14248c140_1 *)a1->f0x47a28_64;
        v1 = (void *)a1->f0x127c8_64;
    }
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = a2->f0x20_64;
    }
    VCALL(v1, 127)(v1, v2); return;
}

void sub_14248c1b0(struct s_14248c1b0_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t local_20[8];

    if (a1->f0x47a30_32 != a2) {
        *(uint32_u *)local_20 = 1;
        v1 = (void *)a1->f0x127c8_64;
        *(uint32_u *)&local_20[4] = (a2 & 0xff0000ff) | ((a2 << 8) & 0xff0000) | ((a2 >> 8) & 0xff00);
        if (v1 == NULL) {
            sub_140188430(((struct s_140007270_0 *)(((char *)((void *)a1)) + 0x12780)));
            v1 = (void *)a1->f0x127c8_64;
        }
        VCALL(v1, 128)(v1, local_20);
        a1->f0x47a30_32 = a2;
    }
    return;
}

void sub_14248c230(struct s_14248c230_0 *a1, struct s_14248c230_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x127c8_64;
    v2 = ((char *)((void *)a1)) + 0x12780;
    if (v1 == NULL) {
        sub_140188430(((struct s_140007270_0 *)(v2)));
        v1 = (void *)a1->f0x127c8_64;
    }
    v3 = *(uint64_u *)(a2->f0x8_64 + 32);
    sub_144e34010(((struct s_140007270_0 *)(v2)));
    VCALL(v1, 86)(v1, v3, v3, 16); return;
}

void sub_14248c2a0(struct s_14248c2a0_0 *a1)
{
    struct s_14248c2a0_32 *v1;
    void *v2, *v5, *v14, *v15, *v16, *v18, *v21, *v24, *v44;
    struct s_14248c2a0_33 *v3;
    struct s_14248c2a0_34 *v4;
    struct s_14248c2a0_35 *v6, *v8, *v17, *v23, *v30, *v38, *v43, *v47;
    uint64_t v7, v9, v10, v12, v19, v22, v26, v28, v29, v31, v32, v36, v37, v39, v42, v46, v48;
    uint8_t v11, v27, v34, v35, v41;
    struct s_14248c2a0_36 *v13;
    uint32_t v20, v25, v33, v40, v45;
    uint64_t local_48;

    v1 = (struct s_14248c2a0_32 *)a1->f0x127c8_64;
    v2 = ((char *)((void *)a1)) + 0x12780;
    if (v1 == NULL) {
        sub_140188430(((struct s_140007270_0 *)(v2)));
        v1 = (struct s_14248c2a0_32 *)a1->f0x127c8_64;
    }
    v3 = (struct s_14248c2a0_33 *)a1->f0x10_64;
    v4 = (struct s_14248c2a0_34 *)v3->f0x120_64;
    if (__builtin_expect(!!(a1->f0x32148_64 != (uint64_t)v4 && (v3->f0x50_64 & 0x300000000000000) != 0x200000000000000), 0)) {
        a1->f0x32148_64 = (uint64_t)v4;
        v5 = ((char *)((void *)v4)) + 16;
        *(uint128_u *)(((char *)((void *)v1)) + 1348) = *(uint128_t *)v5;
        *(uint128_u *)(((char *)((void *)v1)) + 1364) = *(uint128_t *)&v4->f0x20_32;
        v6 = (struct s_14248c2a0_35 *)v1->f0x18_64;
        if ((uint64_t)v6 < v1->f0x30_64) {
            *(uint128_u *)v6 = *(uint128_t *)v5;
            v6->f0x10_64 = v4->f0x20_64;
            v6->f0x18_32 = v4->f0x28_32;
            v1->f0x18_64 = (uint64_t)v6 + 28;
            v1->f0x140_8 = 1;
            v1->f0x141_8 = (uint8_t)(v4->f0x20_32 >> 20) & 1;
        } else {
            VCALL(v1, 25)(v1, v4);
        }
        a1->f0x123b0_64 = 0;
        a1->f0x12520_64 = 0x3fffffdffff;
    }
    v7 = v3->f0x118_64;
    if (a1->f0x32150_64 != v7) {
        VCALL(v1, 33)(v1, v7);
        a1->f0x32150_64 = v3->f0x118_64;
        a1->f0x1252c_8 = a1->f0x1252c_8 | 0x70;
    }
    ((void (*)(FD_ANYARGS))sub_144e34010)(v2,   &v8);
    if (v3->f0x108_32 != -1) {
        v9 = 0x8f3c;
        do {
            v10 = (uint64_t)v3 + v9 - 0x8e34;
            v11 = *(uint8_t *)v10;
            if (v11 == 255) goto continue_b24;
            v8 = (struct s_14248c2a0_35 *)a1->f0x12528_64;
            v12 = v9 << 3;
            v13 = ((struct s_140032130_34 *)(*(ptr_u *)((uint64_t)v3 + v12 + 0xfffffffffffb8708)));
            v14 = ((char *)((void *)a1)) + v12;
            v15 = *(ptr_u *)((uint64_t)v14 + 0xfffffffffffea780);
            if (((uint32_t)((uint64_t)v8 >> ((uint8_t)(v9 - 0x8f3c) & 0x3f)) & 0x1011) == 0) {
                v16 = *(ptr_u *)v14;
                if (v16 != NULL) {
                    if (!(((uint64_t)v8 >> 17) & 1)) goto continue_b24;
                    v17 = (struct s_14248c2a0_35 *)v1->f0x18_64;
                    if ((uint64_t)v17 >= v1->f0x30_64) {
                        v18 = (void *)v1->f0x0_64;
                        v19 = v11;
                        ((fn_t)*(uint64_u *)(((char *)(v18)) + 280))(v1, v19, v16,   &v8);
                        goto continue_b24;
                    }
                    v20 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v11 << 2) + 836);
                    if (v20 <= 0x3fffffff) {
                        v1->f0x140_8 = 1;
                    }
                    v17->f0x0_32 = v20;
                    v17->f0x4_32 = (uint32_t)(uint64_t)v16;
                    v8 = ((struct s_14248c2a0_35 *)(((char *)((void *)v17)) + 8));
                    v1->f0x18_64 = (uint64_t)v8;
                    goto continue_b24;
                }
            }
            if (v15 == NULL) {
                sub_142484aa0(v2, &local_48, v13->f0x8_16);
                v21 = (void *)local_48;
                sub_144d9efc0(a1, v13, v21);
                v15 = ((char *)(v21)) + *(uint64_u *)&g_1475e73b0;
            }
            *(ptr_u *)v14 = v15;
            v22 = *(uint8_t *)v10;
            v23 = (struct s_14248c2a0_35 *)v1->f0x18_64;
            if ((uint64_t)v23 >= v1->f0x30_64) {
                v24 = (void *)v1->f0x0_64;
                ((fn_t)*(uint64_u *)(((char *)(v24)) + 280))(v1, v22, v15,   &v8);
            } else {
                v25 = *(uint32_u *)(((char *)((void *)v1)) + (v22 << 2) + 836);
                if (v25 <= 0x3fffffff) {
                    v1->f0x140_8 = 1;
                }
                v23->f0x0_32 = v25;
                v23->f0x4_32 = (uint32_t)(uint64_t)v15;
                v8 = ((struct s_14248c2a0_35 *)(((char *)((void *)v23)) + 8));
                v1->f0x18_64 = (uint64_t)v8;
            }
        continue_b24:
            v9 = v9 + 1;
        } while (v9 != 0x8f40);
    }
    v26 = a1->f0x12528_64;
    if ((v26 >> 36) & 1) {
        v27 = v3->f0x111_8;
        v8 = (struct s_14248c2a0_35 *)(((uint64_t)v8 & 0xffffffffffffff00) | v27);
        if (v27 != 0) {
            v28 = 0;
            do {
                v29 = *(uint64_u *)(((char *)((void *)a1)) + (v28 << 3) + 0xdac0);
                v30 = (struct s_14248c2a0_35 *)v1->f0x18_64;
                v31 = v3->f0x110_8 + v28;
                if ((uint64_t)v30 >= v1->f0x30_64) {
                    VCALL(v1, 43)(v1, v31, v29,   &v32);
                    v8 = (struct s_14248c2a0_35 *)((v32 & 0xffffffffffffff00) | v3->f0x111_8);
                } else {
                    v33 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v31 << 2) + 836);
                    if (v33 <= 0x3fffffff) {
                        v1->f0x140_8 = 1;
                    }
                    v30->f0x0_32 = v33;
                    v30->f0x4_64 = v29;
                    v1->f0x18_64 = (uint64_t)v30 + 12;
                }
                v28 = v28 + 1;
            } while (v28 < (uint8_t)(uint64_t)v8);
            v26 = a1->f0x12528_64;
        }
    }
    if ((v26 >> 37) & 1) {
        v34 = v3->f0x113_8;
        v35 = v34;
        if (v34 != 0) {
            v36 = 0;
            do {
                v37 = *(uint64_u *)(((char *)((void *)a1)) + (v36 << 3) + 0xdb00);
                v38 = (struct s_14248c2a0_35 *)v1->f0x18_64;
                v39 = v3->f0x112_8 + v36;
                if (__builtin_expect(!!((uint64_t)v38 >= v1->f0x30_64), 1)) {
                    VCALL(v1, 45)(v1, v39, v37);
                    v35 = v3->f0x113_8;
                } else {
                    v40 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v39 << 2) + 836);
                    if (v40 <= 0x3fffffff) {
                        v1->f0x140_8 = 1;
                    }
                    v38->f0x0_32 = v40;
                    v38->f0x4_64 = v37;
                    v1->f0x18_64 = (uint64_t)v38 + 12;
                }
                v36 = v36 + 1;
            } while (v36 < v35);
            v26 = a1->f0x12528_64;
        }
    }
    if (!((v26 >> 38) & 1)) {
        a1->f0x12528_64 = 0;
        return;
    }
    v41 = v3->f0x10f_8;
    if (__builtin_expect(!!(v41 == 0), 1)) {
        a1->f0x12528_64 = 0;
        return;
    }
    v42 = v3->f0x10e_8;
    v43 = (struct s_14248c2a0_35 *)v1->f0x18_64;
    v44 = ((char *)((void *)a1)) + 0x475a0;
    if ((uint64_t)v43 < v1->f0x30_64) {
        v45 = *(uint32_u *)(((char *)((void *)v1)) + (v42 << 2) + 836);
        if (v45 <= 0x3fffffff) {
            v1->f0x140_8 = 1;
        }
        v43->f0x0_32 = ((uint32_t)v41 << 16) + (uint64_t)v45 - 0x10000;
        v46 = 0;
        v47 = ((struct s_14248c2a0_35 *)(((char *)((void *)v43)) + 4));
        for (;;) {
            v48 = v46 + 1;
            v47->f0x0_32 = *(uint32_u *)(((char *)(v44)) + (v46 << 2));
            if (v41 != (uint32_t)v48) {
                v46 = v48;
                v47 = ((struct s_14248c2a0_35 *)(((char *)((void *)v47)) + 4));
            } else {
                break;
            }
        }
        v1->f0x18_64 = (uint64_t)&v47->f0x4_32;
    } else {
        VCALL(v1, 39)(v1, v42, v41, v44, 0);
    }
    a1->f0x12528_64 = 0;
    return;
}

void sub_14248c6b0(struct s_14248c6b0_0 *a1)
{
    struct s_14248c6b0_32 *v1;
    void *v2, *v5, *v14, *v15, *v16, *v18, *v21, *v24, *v44;
    struct s_14248c6b0_33 *v3;
    struct s_14248c6b0_34 *v4;
    struct s_14248c6b0_35 *v6, *v8, *v17, *v23, *v30, *v38, *v43, *v47;
    uint64_t v7, v9, v10, v12, v19, v22, v26, v28, v29, v31, v32, v36, v37, v39, v42, v46, v48;
    uint8_t v11, v27, v34, v35, v41;
    struct s_14248c6b0_36 *v13;
    uint32_t v20, v25, v33, v40, v45;
    uint64_t local_48;

    v1 = (struct s_14248c6b0_32 *)a1->f0x12348_64;
    v2 = ((char *)((void *)a1)) + 0x12300;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_142474a90(((struct s_140009e40_0 *)(v2)));
        v1 = (struct s_14248c6b0_32 *)a1->f0x12348_64;
    }
    v3 = (struct s_14248c6b0_33 *)a1->f0x10_64;
    v4 = (struct s_14248c6b0_34 *)v3->f0x120_64;
    if (__builtin_expect(!!(a1->f0x31cc8_64 != (uint64_t)v4), 0)) {
        a1->f0x31cc8_64 = (uint64_t)v4;
        v5 = ((char *)((void *)v4)) + 16;
        *(uint128_u *)(((char *)((void *)v1)) + 1348) = *(uint128_t *)v5;
        *(uint128_u *)(((char *)((void *)v1)) + 1364) = *(uint128_t *)&v4->f0x20_32;
        v6 = (struct s_14248c6b0_35 *)v1->f0x18_64;
        if ((uint64_t)v6 < v1->f0x30_64) {
            *(uint128_u *)v6 = *(uint128_t *)v5;
            v6->f0x10_64 = v4->f0x20_64;
            v6->f0x18_32 = v4->f0x28_32;
            v1->f0x18_64 = (uint64_t)v6 + 28;
            v1->f0x140_8 = 1;
            v1->f0x141_8 = (uint8_t)(v4->f0x20_32 >> 20) & 1;
        } else {
            VCALL(v1, 25)(v1, v4);
        }
    }
    v7 = v3->f0x118_64;
    if (a1->f0x31cd0_64 != v7) {
        VCALL(v1, 33)(v1, v7);
        a1->f0x31cd0_64 = v3->f0x118_64;
        a1->f0x24_8 = a1->f0x24_8 | 0x70;
    }
    ((void (*)(FD_ANYARGS))sub_144da6190)(v2,   &v8);
    v9 = 0x63a0;
    do {
        v10 = (uint64_t)v3 + v9 - 0x6298;
        v11 = *(uint8_t *)v10;
        if (v11 == 255) goto continue_b21;
        v8 = (struct s_14248c6b0_35 *)a1->f0x20_64;
        v12 = v9 << 3;
        v13 = ((struct s_140032130_34 *)(*(ptr_u *)((uint64_t)v3 + v12 + 0xfffffffffffce3e8)));
        v14 = ((char *)((void *)a1)) + v12;
        v15 = *(ptr_u *)(((char *)(v14)) - 32);
        if (((uint32_t)((uint64_t)v8 >> ((uint8_t)(v9 - 0x63a0) & 0x3f)) & 0x1011) == 0) {
            v16 = *(ptr_u *)v14;
            if (v16 != NULL) {
                if (!(((uint64_t)v8 >> 17) & 1)) goto continue_b21;
                v17 = (struct s_14248c6b0_35 *)v1->f0x18_64;
                if ((uint64_t)v17 >= v1->f0x30_64) {
                    v18 = (void *)v1->f0x0_64;
                    v19 = v11;
                    ((fn_t)*(uint64_u *)(((char *)(v18)) + 280))(v1, v19, v16,   &v8);
                    goto continue_b21;
                }
                v20 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v11 << 2) + 836);
                if (v20 <= 0x3fffffff) {
                    v1->f0x140_8 = 1;
                }
                v17->f0x0_32 = v20;
                v17->f0x4_32 = (uint32_t)(uint64_t)v16;
                v8 = ((struct s_14248c2a0_35 *)(((char *)((void *)v17)) + 8));
                v1->f0x18_64 = (uint64_t)v8;
                goto continue_b21;
            }
        }
        if (v15 == NULL) {
            sub_14248ca60(v2, &local_48, v13->f0x8_16);
            v21 = (void *)local_48;
            sub_144eec8d0(a1, v13, v21);
            v15 = ((char *)(v21)) + *(uint64_u *)&g_1475e73b0;
        }
        *(ptr_u *)v14 = v15;
        v22 = *(uint8_t *)v10;
        v23 = (struct s_14248c6b0_35 *)v1->f0x18_64;
        if ((uint64_t)v23 >= v1->f0x30_64) {
            v24 = (void *)v1->f0x0_64;
            ((fn_t)*(uint64_u *)(((char *)(v24)) + 280))(v1, v22, v15,   &v8);
        } else {
            v25 = *(uint32_u *)(((char *)((void *)v1)) + (v22 << 2) + 836);
            if (v25 <= 0x3fffffff) {
                v1->f0x140_8 = 1;
            }
            v23->f0x0_32 = v25;
            v23->f0x4_32 = (uint32_t)(uint64_t)v15;
            v8 = ((struct s_14248c2a0_35 *)(((char *)((void *)v23)) + 8));
            v1->f0x18_64 = (uint64_t)v8;
        }
    continue_b21:
        v9 = v9 + 1;
    } while (v9 != 0x63a4);
    v26 = a1->f0x20_64;
    if ((v26 >> 36) & 1) {
        v27 = v3->f0x111_8;
        v8 = (struct s_14248c6b0_35 *)(((uint64_t)v8 & 0xffffffffffffff00) | v27);
        if (v27 != 0) {
            v28 = 0;
            do {
                v29 = *(uint64_u *)(((char *)((void *)a1)) + (v28 << 3) + 0xdac0);
                v30 = (struct s_14248c6b0_35 *)v1->f0x18_64;
                v31 = v3->f0x110_8 + v28;
                if ((uint64_t)v30 >= v1->f0x30_64) {
                    VCALL(v1, 43)(v1, v31, v29,   &v32);
                    v8 = (struct s_14248c6b0_35 *)((v32 & 0xffffffffffffff00) | v3->f0x111_8);
                } else {
                    v33 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v31 << 2) + 836);
                    if (v33 <= 0x3fffffff) {
                        v1->f0x140_8 = 1;
                    }
                    v30->f0x0_32 = v33;
                    v30->f0x4_64 = v29;
                    v1->f0x18_64 = (uint64_t)v30 + 12;
                }
                v28 = v28 + 1;
            } while (v28 < (uint8_t)(uint64_t)v8);
            v26 = a1->f0x20_64;
        }
    }
    if ((v26 >> 37) & 1) {
        v34 = v3->f0x113_8;
        v35 = v34;
        if (v34 != 0) {
            v36 = 0;
            do {
                v37 = *(uint64_u *)(((char *)((void *)a1)) + (v36 << 3) + 0xdb00);
                v38 = (struct s_14248c6b0_35 *)v1->f0x18_64;
                v39 = v3->f0x112_8 + v36;
                if (__builtin_expect(!!((uint64_t)v38 >= v1->f0x30_64), 1)) {
                    VCALL(v1, 45)(v1, v39, v37);
                    v35 = v3->f0x113_8;
                } else {
                    v40 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v39 << 2) + 836);
                    if (v40 <= 0x3fffffff) {
                        v1->f0x140_8 = 1;
                    }
                    v38->f0x0_32 = v40;
                    v38->f0x4_64 = v37;
                    v1->f0x18_64 = (uint64_t)v38 + 12;
                }
                v36 = v36 + 1;
            } while (v36 < v35);
            v26 = a1->f0x20_64;
        }
    }
    if (__builtin_expect(!!(!((v26 >> 38) & 1)), 1)) {
        a1->f0x20_64 = 0;
        return;
    }
    v41 = v3->f0x10f_8;
    if (v41 == 0) {
        a1->f0x20_64 = 0;
        return;
    }
    v42 = v3->f0x10e_8;
    v43 = (struct s_14248c6b0_35 *)v1->f0x18_64;
    v44 = ((char *)((void *)a1)) + 0x47120;
    if ((uint64_t)v43 < v1->f0x30_64) {
        v45 = *(uint32_u *)(((char *)((void *)v1)) + (v42 << 2) + 836);
        if (v45 <= 0x3fffffff) {
            v1->f0x140_8 = 1;
        }
        v43->f0x0_32 = ((uint32_t)v41 << 16) + (uint64_t)v45 - 0x10000;
        v46 = 0;
        v47 = ((struct s_14248c2a0_35 *)(((char *)((void *)v43)) + 4));
        for (;;) {
            v48 = v46 + 1;
            v47->f0x0_32 = *(uint32_u *)(((char *)(v44)) + (v46 << 2));
            if (v41 != (uint32_t)v48) {
                v46 = v48;
                v47 = ((struct s_14248c2a0_35 *)(((char *)((void *)v47)) + 4));
            } else {
                break;
            }
        }
        v1->f0x18_64 = (uint64_t)&v47->f0x4_32;
    } else {
        VCALL(v1, 39)(v1, v42, v41, v44, 0);
    }
    a1->f0x20_64 = 0;
    return;
}

void sub_14248ca60(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1475e7000;
    *(uint64_u *)a2 = sub_144e32440(((void *)((uint64_t)a1 + 0xfffffffffffedd00)), a3 * v1, v1);
    return;
}

void sub_14248ca90(struct s_14248ca90_0 *a1, struct s_14248ca90_1 *a2, uint32_t a3)
{
    void *v1, *v6, *v19;
    uint128_t v2, v3;
    int64_t v4, v5, v7, v10, v11, v14, v15, v18;
    int32_t v8, v12, v16, v17;
    bool v9, v13;
    uint128_t local_50;

    v1 = (void *)a1->f0x127c8_64;
    if (v1 == NULL) {
        sub_140188430(((struct s_140007270_0 *)(((char *)((void *)a1)) + 0x12780)));
        v1 = (void *)a1->f0x127c8_64;
    }
    v2 = a1->f0x20_64;
    v3 = (v_shuffle64x2(v2, v2, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    a1->f0x20_64 = 0;
    *(uint128_t *)&a1->f0x12520_64 = v3;
    if (((uint64_t)(v3 >> 64) & 0x30000000000) == 0) {
        v4 = (uint64_t)(v3 >> 64);
    } else {
        v5 = a1->f0x122c0_64;
        if (v5 == 0) goto L_b10;
        v6 = (void *)a1->f0x12198_64;
        v7 = *(uint32_u *)v6;
        for (;;) {
            v8 = atomic_cas32((uint64_t)v6, (uint32_t)v7, (uint32_t)(v7 + 0x4000000));
            v9 = (uint32_t)v7 == v8;
            v10 = v9 ? (uint64_t)(uint32_t)v7 : (uint64_t)v8;
            if ((uint32_t)v7 != (uint32_t)v10) {
                v7 = v10;
            } else {
                break;
            }
        }
        ((fn_t)v5)(v3, (uint64_t)(v3 >> 64), a1->f0x122c8_64);
        v11 = *(uint32_u *)v6;
        for (;;) {
            v12 = atomic_cas32((uint64_t)v6, (uint32_t)v11, (uint32_t)(v11 + 0xfffffffffc000000));
            v13 = (uint32_t)v11 == v12;
            v14 = v13 ? (uint64_t)(uint32_t)v11 : (uint64_t)v12;
            if ((uint32_t)v11 != (uint32_t)v14) {
                v11 = v14;
            } else {
                break;
            }
        }
        v4 = a1->f0x12528_64;
    }
    if (v4 != 0) {
    L_b10:
        sub_14248c2a0(a1);
    }
    if (((uint64_t)(v3 >> 64) & 0x700000f0ff) != 0) {
        a1->f0x12520_64 = a1->f0x12520_64 | 0x700000f0ff;
    }
    v16 = (uint32_t)a2->f0x10_16 & 0x2040;
    v15 = a2->f0x20_64;
    if (v16 == 0) {
        v17 = v16;
    } else {
        v17 = a2->f0x14_32;
    }
    v18 = *(uint64_u *)&g_1475e75f0;
    v19 = *(ptr_u *)v1;
    local_50 = 0;
    VTCALL(v19, 61)(v1, v18, 1, v15, v17 + a3);
    return;
}

void sub_14248cbe0(struct s_14248cbe0_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v6, *v18;
    uint128_t v2, v3;
    int64_t v4, v5, v7, v10, v11, v14, v15, v16, v17;
    int32_t v8, v12;
    bool v9, v13;
    uint128_t local_50;

    v1 = (void *)a1->f0x127c8_64;
    if (v1 == NULL) {
        sub_140188430(((struct s_140007270_0 *)(((char *)((void *)a1)) + 0x12780)));
        v1 = (void *)a1->f0x127c8_64;
    }
    v2 = a1->f0x20_64;
    v3 = (v_shuffle64x2(v2, v2, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    a1->f0x20_64 = 0;
    *(uint128_t *)&a1->f0x12520_64 = v3;
    if (((uint64_t)(v3 >> 64) & 0x30000000000) == 0) {
        v4 = (uint64_t)(v3 >> 64);
    } else {
        v5 = a1->f0x122c0_64;
        if (v5 == 0) goto L_b10;
        v6 = (void *)a1->f0x12198_64;
        v7 = *(uint32_u *)v6;
        for (;;) {
            v8 = atomic_cas32((uint64_t)v6, (uint32_t)v7, (uint32_t)(v7 + 0x4000000));
            v9 = (uint32_t)v7 == v8;
            v10 = v9 ? (uint64_t)(uint32_t)v7 : (uint64_t)v8;
            if ((uint32_t)v7 != (uint32_t)v10) {
                v7 = v10;
            } else {
                break;
            }
        }
        ((fn_t)v5)(v3, (uint64_t)(v3 >> 64), a1->f0x122c8_64);
        v11 = *(uint32_u *)v6;
        for (;;) {
            v12 = atomic_cas32((uint64_t)v6, (uint32_t)v11, (uint32_t)(v11 + 0xfffffffffc000000));
            v13 = (uint32_t)v11 == v12;
            v14 = v13 ? (uint64_t)(uint32_t)v11 : (uint64_t)v12;
            if ((uint32_t)v11 != (uint32_t)v14) {
                v11 = v14;
            } else {
                break;
            }
        }
        v4 = a1->f0x12528_64;
    }
    if (v4 != 0) {
    L_b10:
        sub_14248c2a0(a1);
    }
    if (((uint64_t)(v3 >> 64) & 0x700000f0ff) != 0) {
        a1->f0x12520_64 = a1->f0x12520_64 | 0x700000f0ff;
    }
    v15 = *(uint64_u *)&g_1475df108;
    v16 = *(uint64_u *)&g_1475e75f0;
    v17 = a2 + a3 - *(uint64_u *)&g_1475df140;
    v18 = *(ptr_u *)v1;
    local_50 = 0;
    VTCALL(v18, 61)(v1, v16, 1, v15, v17);
    return;
}

void sub_14248cd20(struct s_14248cd20_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v16;
    uint64_t v2, v3, v5, v8, v9, v12, v13, v14, v15;
    int32_t v6, v10;
    bool v7, v11;
    uint128_t local_30;

    v1 = (void *)a1->f0x12348_64;
    if (v1 == NULL) {
        sub_142474a90(((struct s_140009e40_0 *)(((char *)((void *)a1)) + 0x12300)));
        v1 = (void *)a1->f0x12348_64;
    }
    v2 = a1->f0x20_64;
    if ((v2 & 0x30000000000) != 0) {
        v3 = a1->f0x122c0_64;
        if (v3 == 0) goto L_b10;
        v4 = (void *)a1->f0x12198_64;
        v5 = *(uint32_u *)v4;
        for (;;) {
            v6 = atomic_cas32((uint64_t)v4, (uint32_t)v5, (uint32_t)(v5 + 0x4000000));
            v7 = (uint32_t)v5 == v6;
            v8 = v7 ? (uint64_t)(uint32_t)v5 : (uint64_t)v6;
            if ((uint32_t)v5 != (uint32_t)v8) {
                v5 = v8;
            } else {
                break;
            }
        }
        ((fn_t)v3)(a1, v2, a1->f0x122c8_64);
        v9 = *(uint32_u *)v4;
        for (;;) {
            v10 = atomic_cas32((uint64_t)v4, (uint32_t)v9, (uint32_t)(v9 + 0xfffffffffc000000));
            v11 = (uint32_t)v9 == v10;
            v12 = v11 ? (uint64_t)(uint32_t)v9 : (uint64_t)v10;
            if ((uint32_t)v9 != (uint32_t)v12) {
                v9 = v12;
            } else {
                break;
            }
        }
        v2 = a1->f0x20_64;
    }
    if (v2 != 0) {
    L_b10:
        sub_14248c6b0(a1);
    }
    v13 = a2 - *(uint64_u *)&g_1475df140;
    v14 = *(uint64_u *)&g_1475df108;
    v15 = *(uint64_u *)&g_1475e75e8;
    v16 = *(ptr_u *)v1;
    local_30 = 0;
    VTCALL(v16, 61)(v1, v15, 1, v14, v13);
    return;
}

void sub_14248ce00(struct s_14248ce00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    int32_t v1, v11, v15;
    struct s_14248ce00_32 *v2;
    void *v3, *v9;
    uint64_t v4, v5, v8, v10, v13, v14, v17, v18, v19, v20;
    uint128_t v6, v7;
    bool v12, v16;

    v1 = a5;
    v2 = (struct s_14248ce00_32 *)a1->f0x127c8_64;
    v3 = ((char *)((void *)a1)) + 0x12780;
    if (v2 != NULL) {
        v4 = a3;
        v5 = a4;
    } else {
        sub_140188430(((struct s_140007270_0 *)(v3)));
        v4 = __clobbered_r8;
        v5 = __clobbered_r9;
        v2 = (struct s_14248ce00_32 *)a1->f0x127c8_64;
    }
    v6 = a1->f0x20_64;
    v7 = (v_shuffle64x2(v6, v6, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    *(uint128_t *)&a1->f0x12520_64 = v7;
    a1->f0x20_64 = 0;
    if (((uint64_t)v7 & 0x30000000000) == 0) {
        v8 = v7;
    } else {
        v5 = a1->f0x122c0_64;
        if (v5 == 0) {
            v8 = v7;
        } else {
            v9 = (void *)a1->f0x12198_64;
            v10 = *(uint32_u *)v9;
            for (;;) {
                v11 = atomic_cas32((uint64_t)v9, (uint32_t)v10, (uint32_t)(v10 + 0x4000000));
                v12 = (uint32_t)v10 == v11;
                v13 = v12 ? (uint64_t)(uint32_t)v10 : (uint64_t)v11;
                if ((uint32_t)v10 != (uint32_t)v13) {
                    v10 = v13;
                } else {
                    break;
                }
            }
            ((fn_t)v5)(v7, (uint64_t)v7, a1->f0x122c8_64);
            v14 = *(uint32_u *)v9;
            for (;;) {
                v15 = atomic_cas32((uint64_t)v9, (uint32_t)v14, (uint32_t)(v14 + 0xfffffffffc000000));
                v16 = (uint32_t)v14 == v15;
                v17 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
                if ((uint32_t)v14 != (uint32_t)v17) {
                    v14 = v17;
                } else {
                    break;
                }
            }
            v8 = a1->f0x12520_64;
            v4 = __clobbered_r8;
            v5 = __clobbered_r9;
        }
    }
    if ((v8 & 0xffffff8fffff0f00) == 0) {
        if (v8 != 0) {
            v18 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            a1->f0x12528_64 = a1->f0x12528_64 | v18;
            a1->f0x12520_64 = 0;
            sub_140032130(a1, v8 | v18);
        }
    } else {
        v19 = a1->f0x20_64;
        a1->f0x20_64 = 0;
        a1->f0x12528_64 = a1->f0x12528_64 | v19;
        a1->f0x12520_64 = 0;
        sub_140032520(a1, v8 | v19, v4, v5);
    }
    if (((uint64_t)v7 & 0x700000f0ff) != 0) {
        a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
    }
    a1->f0x121a4_8 = 1;
    sub_144e34010(((struct s_140007270_0 *)(v3)));
    if (__builtin_expect(!!(a1->f0x32148_64 != 0), 0)) {
        v20 = v2->f0x18_64;
        if (__builtin_expect(!!(v20 < v2->f0x28_64), 1)) {
            *(uint32_u *)v20 = (v2->f0x143_8 | v2->f0x140_8 | (v2->f0x142_8 == 0)) == 0 ? (uint32_t)0x4004e700 : 0x4004c200;
            *(uint32_u *)(v20 + 4) = a3;
            *(uint32_u *)(v20 + 8) = a4;
            *(uint32_u *)(v20 + 12) = a2;
            *(uint32_u *)(v20 + 16) = v1;
            *(uint32_u *)(v20 + 20) = 0;
            v2->f0x18_64 = v20 + 24;
            v2->f0x140_8 = 0;
            v2->f0x142_8 = 1;
        } else {
            VCALL(v2, 13)(v2, a2, (uint32_t)a3, (uint32_t)a4, v1, 0);
        }
    }
    return;
}

void sub_14248d000(struct s_14248d000_0 *a1, struct s_14248d000_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v7, *v22;
    int64_t v3, v6, v8, v11, v12, v15, v16, v17, v18, v21;
    uint128_t v4, v5;
    int32_t v9, v13, v19, v20;
    bool v10, v14;
    uint128_t local_50;

    v1 = (void *)a1->f0x127c8_64;
    v2 = ((char *)((void *)a1)) + 0x12780;
    if (v1 != NULL) {
        v3 = a3;
    } else {
        sub_140188430(((struct s_140007270_0 *)(v2)));
        v3 = __clobbered_r8;
        a4 = __clobbered_r9;
        v1 = (void *)a1->f0x127c8_64;
    }
    v4 = a1->f0x20_64;
    v5 = (v_shuffle64x2(v4, v4, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    *(uint128_t *)&a1->f0x12520_64 = v5;
    a1->f0x20_64 = 0;
    if (((uint64_t)v5 & 0x30000000000) == 0) {
        v6 = v5;
    } else {
        a4 = a1->f0x122c0_64;
        if (a4 == 0) {
            v6 = v5;
        } else {
            v7 = (void *)a1->f0x12198_64;
            v8 = *(uint32_u *)v7;
            for (;;) {
                v9 = atomic_cas32((uint64_t)v7, (uint32_t)v8, (uint32_t)(v8 + 0x4000000));
                v10 = (uint32_t)v8 == v9;
                v11 = v10 ? (uint64_t)(uint32_t)v8 : (uint64_t)v9;
                if ((uint32_t)v8 != (uint32_t)v11) {
                    v8 = v11;
                } else {
                    break;
                }
            }
            ((fn_t)a4)(v5, (uint64_t)v5, a1->f0x122c8_64);
            v12 = *(uint32_u *)v7;
            for (;;) {
                v13 = atomic_cas32((uint64_t)v7, (uint32_t)v12, (uint32_t)(v12 + 0xfffffffffc000000));
                v14 = (uint32_t)v12 == v13;
                v15 = v14 ? (uint64_t)(uint32_t)v12 : (uint64_t)v13;
                if ((uint32_t)v12 != (uint32_t)v15) {
                    v12 = v15;
                } else {
                    break;
                }
            }
            v6 = a1->f0x12520_64;
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    if ((v6 & 0xffffff8fffff0f00) == 0) {
        if (v6 != 0) {
            v16 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            a1->f0x12528_64 = a1->f0x12528_64 | v16;
            a1->f0x12520_64 = 0;
            sub_140032130(a1, v6 | v16);
        }
    } else {
        v17 = a1->f0x20_64;
        a1->f0x20_64 = 0;
        a1->f0x12528_64 = a1->f0x12528_64 | v17;
        a1->f0x12520_64 = 0;
        sub_140032520(a1, v6 | v17, v3, a4);
    }
    if (((uint64_t)v5 & 0x700000f0ff) != 0) {
        a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
    }
    a1->f0x121a4_8 = 1;
    sub_144e34010(((struct s_140007270_0 *)(v2)));
    if (a1->f0x32148_64 != 0) {
        v19 = (uint32_t)a2->f0x10_16 & 0x2040;
        v18 = a2->f0x20_64;
        if (v19 == 0) {
            v20 = v19;
        } else {
            v20 = a2->f0x14_32;
        }
        v21 = *(uint64_u *)&g_1475e75d8;
        v22 = *(ptr_u *)v1;
        local_50 = 0;
        VTCALL(v22, 61)(v1, v21, 1, v18, v20 + (uint32_t)a3);
    }
    return;
}

void sub_14248d1b0(struct s_14248d1b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v6, *v20;
    uint128_t v3, v4;
    int64_t v5, v7, v10, v11, v14, v15, v16, v17, v18, v19;
    int32_t v8, v12;
    bool v9, v13;
    uint128_t local_40;

    v1 = (void *)a1->f0x127c8_64;
    v2 = ((char *)((void *)a1)) + 0x12780;
    if (v1 == NULL) {
        sub_140188430(((struct s_140007270_0 *)(v2)));
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
        v1 = (void *)a1->f0x127c8_64;
    }
    v3 = a1->f0x20_64;
    v4 = (v_shuffle64x2(v3, v3, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    *(uint128_t *)&a1->f0x12520_64 = v4;
    a1->f0x20_64 = 0;
    if (((uint64_t)v4 & 0x30000000000) == 0) {
        v5 = v4;
    } else {
        a4 = a1->f0x122c0_64;
        if (a4 == 0) {
            v5 = v4;
        } else {
            v6 = (void *)a1->f0x12198_64;
            v7 = *(uint32_u *)v6;
            for (;;) {
                v8 = atomic_cas32((uint64_t)v6, (uint32_t)v7, (uint32_t)(v7 + 0x4000000));
                v9 = (uint32_t)v7 == v8;
                v10 = v9 ? (uint64_t)(uint32_t)v7 : (uint64_t)v8;
                if ((uint32_t)v7 != (uint32_t)v10) {
                    v7 = v10;
                } else {
                    break;
                }
            }
            ((fn_t)a4)(v4, (uint64_t)v4, a1->f0x122c8_64);
            v11 = *(uint32_u *)v6;
            for (;;) {
                v12 = atomic_cas32((uint64_t)v6, (uint32_t)v11, (uint32_t)(v11 + 0xfffffffffc000000));
                v13 = (uint32_t)v11 == v12;
                v14 = v13 ? (uint64_t)(uint32_t)v11 : (uint64_t)v12;
                if ((uint32_t)v11 != (uint32_t)v14) {
                    v11 = v14;
                } else {
                    break;
                }
            }
            v5 = a1->f0x12520_64;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    if ((v5 & 0xffffff8fffff0f00) == 0) {
        if (v5 != 0) {
            v15 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            a1->f0x12528_64 = a1->f0x12528_64 | v15;
            a1->f0x12520_64 = 0;
            sub_140032130(a1, v5 | v15);
        }
    } else {
        v16 = a1->f0x20_64;
        a1->f0x20_64 = 0;
        a1->f0x12528_64 = a1->f0x12528_64 | v16;
        a1->f0x12520_64 = 0;
        sub_140032520(a1, v5 | v16, a3, a4);
    }
    if (((uint64_t)v4 & 0x700000f0ff) != 0) {
        a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
    }
    a1->f0x121a4_8 = 1;
    sub_144e34010(((struct s_140007270_0 *)(v2)));
    if (a1->f0x32148_64 != 0) {
        v17 = a2 - *(uint64_u *)&g_1475df140;
        v18 = *(uint64_u *)&g_1475df108;
        v19 = *(uint64_u *)&g_1475e75d8;
        v20 = *(ptr_u *)v1;
        local_40 = 0;
        VTCALL(v20, 61)(v1, v19, 1, v18, v17);
    }
    return;
}

void sub_14248d350(struct s_14248d350_0 *a1, struct s_14248d350_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v7, *v22;
    int64_t v3, v6, v8, v11, v12, v15, v16, v17, v18, v21;
    uint128_t v4, v5;
    int32_t v9, v13, v19, v20;
    bool v10, v14;
    uint128_t local_50;

    v1 = (void *)a1->f0x127c8_64;
    v2 = ((char *)((void *)a1)) + 0x12780;
    if (v1 != NULL) {
        v3 = a3;
    } else {
        sub_140188430(((struct s_140007270_0 *)(v2)));
        v3 = __clobbered_r8;
        a4 = __clobbered_r9;
        v1 = (void *)a1->f0x127c8_64;
    }
    v4 = a1->f0x20_64;
    v5 = (v_shuffle64x2(v4, v4, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    *(uint128_t *)&a1->f0x12520_64 = v5;
    a1->f0x20_64 = 0;
    if (((uint64_t)v5 & 0x30000000000) == 0) {
        v6 = v5;
    } else {
        a4 = a1->f0x122c0_64;
        if (a4 == 0) {
            v6 = v5;
        } else {
            v7 = (void *)a1->f0x12198_64;
            v8 = *(uint32_u *)v7;
            for (;;) {
                v9 = atomic_cas32((uint64_t)v7, (uint32_t)v8, (uint32_t)(v8 + 0x4000000));
                v10 = (uint32_t)v8 == v9;
                v11 = v10 ? (uint64_t)(uint32_t)v8 : (uint64_t)v9;
                if ((uint32_t)v8 != (uint32_t)v11) {
                    v8 = v11;
                } else {
                    break;
                }
            }
            ((fn_t)a4)(v5, (uint64_t)v5, a1->f0x122c8_64);
            v12 = *(uint32_u *)v7;
            for (;;) {
                v13 = atomic_cas32((uint64_t)v7, (uint32_t)v12, (uint32_t)(v12 + 0xfffffffffc000000));
                v14 = (uint32_t)v12 == v13;
                v15 = v14 ? (uint64_t)(uint32_t)v12 : (uint64_t)v13;
                if ((uint32_t)v12 != (uint32_t)v15) {
                    v12 = v15;
                } else {
                    break;
                }
            }
            v6 = a1->f0x12520_64;
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    if ((v6 & 0xffffff8fffff0f00) == 0) {
        if (v6 != 0) {
            v16 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            a1->f0x12528_64 = a1->f0x12528_64 | v16;
            a1->f0x12520_64 = 0;
            sub_140032130(a1, v6 | v16);
        }
    } else {
        v17 = a1->f0x20_64;
        a1->f0x20_64 = 0;
        a1->f0x12528_64 = a1->f0x12528_64 | v17;
        a1->f0x12520_64 = 0;
        sub_140032520(a1, v6 | v17, v3, a4);
    }
    if (((uint64_t)v5 & 0x700000f0ff) != 0) {
        a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
    }
    a1->f0x121a4_8 = 1;
    sub_144e34010(((struct s_140007270_0 *)(v2)));
    if (a1->f0x32148_64 != 0) {
        v19 = (uint32_t)a2->f0x10_16 & 0x2040;
        v18 = a2->f0x20_64;
        if (v19 == 0) {
            v20 = v19;
        } else {
            v20 = a2->f0x14_32;
        }
        v21 = *(uint64_u *)&g_1475e75e0;
        v22 = *(ptr_u *)v1;
        local_50 = 0;
        VTCALL(v22, 61)(v1, v21, 1, v18, v20 + (uint32_t)a3);
    }
    return;
}

void sub_14248d500(struct s_14248d500_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v6, *v20;
    uint128_t v3, v4;
    int64_t v5, v7, v10, v11, v14, v15, v16, v17, v18, v19;
    int32_t v8, v12;
    bool v9, v13;
    uint128_t local_40;

    v1 = (void *)a1->f0x127c8_64;
    v2 = ((char *)((void *)a1)) + 0x12780;
    if (v1 == NULL) {
        sub_140188430(((struct s_140007270_0 *)(v2)));
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
        v1 = (void *)a1->f0x127c8_64;
    }
    v3 = a1->f0x20_64;
    v4 = (v_shuffle64x2(v3, v3, 0, 0) & u128(0x3720002f0ff, 0x3fffffdffff)) | *(uint128_u *)&a1->f0x12520_64;
    *(uint128_t *)&a1->f0x12520_64 = v4;
    a1->f0x20_64 = 0;
    if (((uint64_t)v4 & 0x30000000000) == 0) {
        v5 = v4;
    } else {
        a4 = a1->f0x122c0_64;
        if (a4 == 0) {
            v5 = v4;
        } else {
            v6 = (void *)a1->f0x12198_64;
            v7 = *(uint32_u *)v6;
            for (;;) {
                v8 = atomic_cas32((uint64_t)v6, (uint32_t)v7, (uint32_t)(v7 + 0x4000000));
                v9 = (uint32_t)v7 == v8;
                v10 = v9 ? (uint64_t)(uint32_t)v7 : (uint64_t)v8;
                if ((uint32_t)v7 != (uint32_t)v10) {
                    v7 = v10;
                } else {
                    break;
                }
            }
            ((fn_t)a4)(v4, (uint64_t)v4, a1->f0x122c8_64);
            v11 = *(uint32_u *)v6;
            for (;;) {
                v12 = atomic_cas32((uint64_t)v6, (uint32_t)v11, (uint32_t)(v11 + 0xfffffffffc000000));
                v13 = (uint32_t)v11 == v12;
                v14 = v13 ? (uint64_t)(uint32_t)v11 : (uint64_t)v12;
                if ((uint32_t)v11 != (uint32_t)v14) {
                    v11 = v14;
                } else {
                    break;
                }
            }
            v5 = a1->f0x12520_64;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    if ((v5 & 0xffffff8fffff0f00) == 0) {
        if (v5 != 0) {
            v15 = a1->f0x20_64;
            a1->f0x20_64 = 0;
            a1->f0x12528_64 = a1->f0x12528_64 | v15;
            a1->f0x12520_64 = 0;
            sub_140032130(a1, v5 | v15);
        }
    } else {
        v16 = a1->f0x20_64;
        a1->f0x20_64 = 0;
        a1->f0x12528_64 = a1->f0x12528_64 | v16;
        a1->f0x12520_64 = 0;
        sub_140032520(a1, v5 | v16, a3, a4);
    }
    if (((uint64_t)v4 & 0x700000f0ff) != 0) {
        a1->f0x12528_64 = a1->f0x12528_64 | 0x700000f0ff;
    }
    a1->f0x121a4_8 = 1;
    sub_144e34010(((struct s_140007270_0 *)(v2)));
    if (a1->f0x32148_64 != 0) {
        v17 = a2 - *(uint64_u *)&g_1475df140;
        v18 = *(uint64_u *)&g_1475df108;
        v19 = *(uint64_u *)&g_1475e75e0;
        v20 = *(ptr_u *)v1;
        local_40 = 0;
        VTCALL(v20, 61)(v1, v19, 1, v18, v17);
    }
    return;
}

uint64_t sub_14248d6a0(void *a1, uint16_t a2, void *a3, uint64_t a4)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    return sub_14248d6d0(((char *)(a1)) + 0x12780, a2, ((struct s_140007b80_0 *)(local_28)), a4);
}

uint64_t sub_14248d6d0(void *a1, uint16_t a2, struct s_14248d6d0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3;

    v1 = ((uint64_t)(sub_144d9f3e0(((void *)((uint64_t)a1 + 0xfffffffffffed880)), (uint32_t)a4, 16)));
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(v1, a4);
    } else {
        ((fn_t)v3)(v2, v1, a4);
    }
    sub_144da8e70(a1, a2, *(uint64_u *)&g_1475df138, (uint32_t)v1 - *(uint32_u *)&g_1475df1b8, a4);
    return v1;
}

uint64_t sub_14248d750(void *a1, uint16_t a2, void *a3, uint64_t a4)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    return sub_14248d780(((char *)(a1)) + 0x12300, a2, ((struct s_140007b80_0 *)(local_28)), a4);
}

uint64_t sub_14248d780(void *a1, uint16_t a2, struct s_14248d780_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3;

    v1 = ((uint64_t)(sub_144e32420(((void *)((uint64_t)a1 + 0xfffffffffffedd00)), (uint32_t)a4, 16)));
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(v1, a4);
    } else {
        ((fn_t)v3)(v2, v1, a4);
    }
    sub_144e6d0a0(a1, a2, *(uint64_u *)&g_1475df138, (uint32_t)v1 - *(uint32_u *)&g_1475df1b8, a4);
    return v1;
}

uint64_t sub_14248d800(void *a1, void *a2, uint64_t a3)
{
    return ((uint64_t)(memcpy(a2, ((void *)(*(uint64_u *)a1)), a3)));
}

void sub_14248d810(void)
{
    void *v1;
    uint64_t v2, v3, v5, v6, v9, v10;
    int32_t v4, v8;
    struct s_14047c8a0_0 *v7;
    struct s_14047c8a0_0 *v11;

    sub_145eb24f0();
    if (*(uint8_t *)&g_14a9438f4 == (uint8_t)(*(uint64_u *)*(uint64_u *)&g_14a9439b8 != 0)) {
        return;
    }
    v1 = *(ptr_u *)&g_148759ff8;
    v2 = VCALL(v1, 32)(v1, 0, 0, 0);
    sub_144e9b660((uint32_t)v2);
    v3 = sub_144de8620();
    if (__builtin_expect(!!(*(uint64_u *)&g_1475e6ff0 != 0), 0)) {
        sub_145c8fa00(v3, ((uint64_t)(sub_14248d980)), 0);
    }
    v4 = *(uint32_u *)&g_14a9437b4;
    if (v4 != 0) {
        v5 = v4;
        do {
            v6 = v5 << 3;
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14a9439b0 + v6 - 8))));
            *(uint64_u *)(*(uint64_u *)&g_14a9439b0 + v6 - 8) = 0;
            v7 = ((struct s_14047c8a0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9439a8 + v6 - 8)));
            if (v7 != NULL) {
                sub_14047c8a0(v7);
                *(uint64_u *)(*(uint64_u *)&g_14a9439a8 + v6 - 8) = 0;
            }
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (*(uint8_t *)&g_14a9438f4 == 0 && *(uint64_u *)&g_14a9439b8 != 0) {
        v8 = *(uint32_u *)&g_14a9437b4;
        if (v8 != 0) {
            v9 = v8;
            do {
                v10 = v9 << 3;
                sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14a9439c0 + v10 - 8))));
                *(uint64_u *)(*(uint64_u *)&g_14a9439c0 + v10 - 8) = 0;
                v11 = ((struct s_14047c8a0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9439b8 + v10 - 8)));
                if (v11 != NULL) {
                    sub_14047c8a0(v11);
                    *(uint64_u *)(*(uint64_u *)&g_14a9439b8 + v10 - 8) = 0;
                }
                v9 = v9 - 1;
            } while (v9 != 0);
        }
    }
    if (*(uint64_u *)&g_1475e6ff0 != 0) {
        sub_14221a470(v3, ((uint64_t)(sub_14248d980)));
        *(uint64_u *)&g_1475e6ff0 = 0;
    }
    sub_14247ad10();
    *(uint32_u *)&g_14a9437b4 = *(uint32_u *)&g_14a94390c;
    return;
}

uint64_t sub_14248d980(uint64_t a1, uint64_t a2, uint64_t a3, struct s_14248d980_3 *a4)
{
    uint32_t v1;

    v1 = (uint32_t)a2 & 0xc000;
    if (__builtin_expect(!!(v1 != 0x8000 || *(uint64_u *)&g_1475e6ff0 == a1), 0)) {
        return ((fn_t)a4->f0x0_64)(a1, a2, a4->f0x8_64, a4->f0x18_64);
    }
    return v1;
}

struct s_14248d9b0_0 *sub_14248d9b0(struct s_14248d9b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v4;
    struct s_14248d9b0_32 *v2;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = a3;
    local_48 = a2;
    a1->f0x0_64 = 0x900535000000001;
    a1->f0x8_64 = a4;
    v1 = ((char *)((void *)a1)) + 80;
    sub_145a91cc0(((struct s_145a91cc0_0 *)(v1)));
    a1->f0x280_64 = 0;
    v2 = (struct s_14248d9b0_32 *)sub_144f97130(32);
    v3 = ((char *)((void *)a1)) + 648;
    v2->f0x0_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v2;
    a1->f0x278_64 = (uint64_t)v2;
    a1->f0x298_64 = 0;
    *(uint128_u *)v3 = 0;
    a1->f0x2a0_64 = 7;
    a1->f0x2a8_64 = 8;
    a1->f0x270_32 = 0x3f800000;
    sub_1456a4520(((struct s_140594db0_1 *)(v3)), 16, v2);
    a1->f0x2b0_32 = 0;
    a1->f0x2b8_64 = 127;
    a1->f0x2c0_64 = 127;
    a1->f0x2c8_32 = 0;
    a1->f0x2d0_64 = 127;
    a1->f0x2d8_64 = 127;
    a1->f0x2e0_32 = 0;
    a1->f0x2e8_64 = 127;
    a1->f0x2f0_64 = 127;
    a1->f0x308_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 760) = 0;
    a1->f0x510_64 = 127;
    a1->f0x518_32 = 0;
    a1->f0x538_64 = 127;
    a1->f0x530_32 = 0;
    v4 = ((char *)((void *)a1)) + 1232;
    a1->f0x528_32 = a1->f0x52c_32;
    a1->f0x52c_32 = a1->f0x530_32;
    a1->f0x540_32 = 0;
    a1->f0x548_64 = sub_1419ecd00();
    *(uint128_u *)v1 = 0;
    sub_144dac8f0(((char *)((void *)a1)) + 16, &local_48, 32);
    sub_144dac8f0(((char *)((void *)a1)) + 48, &local_40, 32);
    *(uint128_u *)(((char *)((void *)a1)) + 824) = 0;
    local_50 = (uint64_t)a1 + 784;
    sub_1458c8f60(((struct s_142da3150_0 *)(v4)), &local_50);
    *(uint128_u *)(((char *)((void *)a1)) + 880) = 0;
    local_50 = (uint64_t)a1 + 840;
    sub_1458c8f60(((struct s_142da3150_0 *)(v4)), &local_50);
    *(uint128_u *)(((char *)((void *)a1)) + 936) = 0;
    local_50 = (uint64_t)a1 + 896;
    sub_1458c8f60(((struct s_142da3150_0 *)(v4)), &local_50);
    *(uint128_u *)(((char *)((void *)a1)) + 992) = 0;
    local_50 = (uint64_t)a1 + 952;
    sub_1458c8f60(((struct s_142da3150_0 *)(v4)), &local_50);
    *(uint128_u *)(((char *)((void *)a1)) + 1048) = 0;
    local_50 = (uint64_t)a1 + 1008;
    sub_1458c8f60(((struct s_142da3150_0 *)(v4)), &local_50);
    *(uint128_u *)(((char *)((void *)a1)) + 1104) = 0;
    local_50 = (uint64_t)a1 + 1064;
    sub_1458c8f60(((struct s_142da3150_0 *)(v4)), &local_50);
    *(uint128_u *)(((char *)((void *)a1)) + 1160) = 0;
    local_50 = (uint64_t)a1 + 1120;
    sub_1458c8f60(((struct s_142da3150_0 *)(v4)), &local_50);
    *(uint128_u *)(((char *)((void *)a1)) + 1216) = 0;
    local_50 = (uint64_t)a1 + 1176;
    sub_1458c8f60(((struct s_142da3150_0 *)(v4)), &local_50);
    return a1;
}

void sub_14248dc30(struct s_14248f400_0 *a1)
{
    uint64_t local_10;

    if ((int64_t)sub_14248f400(a1, ((struct s_140d59300_16 *)(((char *)((void *)a1)) + 1360)), &local_10) >= 0) {
        sub_140048b50(((struct s_140006410_0 *)(local_10)));
    }
    return;
}

void sub_14248dc70(struct s_14248dc70_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v13, v14, v15, v22, v24, v25, v26, v30, v39, v40, v41, v48, v50, v51, v52;
    struct s_14248dc70_32 *v5, *v6, *v7, *v10, *v11, *v19, *v20, *v21, *v23, *v29;
    void *v8, *v9, *v12, *v16, *v17, *v18, *v27, *v28, *v34, *v35, *v38, *v42, *v43, *v44, *v53, *v54;
    struct s_14248dc70_33 *v31, *v32, *v33, *v36, *v37, *v45, *v46, *v47, *v49, *v55;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x540_32 != 0) {
        v1 = atomic_add32((uint64_t)&a1->f0x540_32, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(((void *)(a1->f0x548_64)));
        }
        a1->f0x540_32 = 0;
    }
    v2 = a1->f0x1d0_64;
    v3 = a1->f0x1e0_64;
    a1->f0x1d8_64 = v2;
    if (v2 != 0 && v2 != v3) {
        sub_144d9c130(v2);
        a1->f0x1e0_64 = 0;
        *(uint128_u *)&a1->f0x1d0_64 = 0;
    }
    v4 = a1->f0x130_64;
    if (v4 != 0) {
        v5 = (struct s_14248dc70_32 *)a1->f0x128_64;
        if (a1->f0x158_64 >> 3 <= v4) {
            *(uint64_u *)v5->f0x8_64 = 0;
            v6 = (struct s_14248dc70_32 *)v5->f0x0_64;
            if (v6 != NULL) {
                do {
                    v7 = (struct s_14248dc70_32 *)v6->f0x0_64;
                    sub_144d9c130(((uint64_t)(v6)));
                    v6 = v7;
                } while (v6 != NULL);
                v5 = (struct s_14248dc70_32 *)a1->f0x128_64;
            }
            v5->f0x0_64 = (uint64_t)v5;
            v5->f0x8_64 = (uint64_t)v5;
            a1->f0x130_64 = 0;
            v8 = (void *)a1->f0x140_64;
            v9 = (void *)a1->f0x138_64;
            while (v9 != v8) {
                *(ptr_u *)v9 = v5;
                v9 = ((char *)(v9)) + 8;
            }
        } else {
            v10 = (struct s_14248dc70_32 *)v5->f0x0_64;
            if (v10 != v5) {
                v11 = (struct s_14248dc70_32 *)v10->f0x8_64;
                v12 = (void *)a1->f0x138_64;
                local_50 = (uint64_t)v11;
                v13 = sub_144efd510(((char *)((void *)v10)) + 16);
                v14 = v13 & a1->f0x150_64;
                v15 = v14 << 1;
                v16 = ((char *)(v12)) + (v14 << 4);
                v17 = *(ptr_u *)(((char *)(v16)) + 8);
                local_58 = v15;
                v18 = *(ptr_u *)v16;
                local_48 = (uint64_t)v18;
                if (__builtin_expect(!!(v18 == v10), 1)) {
                    v19 = v10;
                    for (;;) {
                        v20 = (struct s_14248dc70_32 *)v19->f0x0_64;
                        sub_144d9c130(((uint64_t)(v19)));
                        a1->f0x130_64 = a1->f0x130_64 - 1;
                        if (v19 == v17) break;
                        if (v20 == v5) {
                            *(ptr_u *)v16 = v20;
                            goto L_b32;
                        }
                        v19 = v20;
                    }
                } else {
                    v21 = v10;
                    for (;;) {
                        v20 = (struct s_14248dc70_32 *)v21->f0x0_64;
                        sub_144d9c130(((uint64_t)(v21)));
                        a1->f0x130_64 = a1->f0x130_64 - 1;
                        if (v21 == v17) break;
                        if (v20 == v5) goto L_b32;
                        v21 = v20;
                    }
                }
                v22 = v15 + 1;
                if (v18 != v10) {
                    v23 = v11;
                } else {
                    *(ptr_u *)v16 = v5;
                    v23 = v5;
                }
                *(ptr_u *)(((char *)(v12)) + (v22 << 3)) = v23;
                while (v20 != v5) {
                    v24 = sub_144efd510(((char *)((void *)v20)) + 16);
                    v25 = v24 & a1->f0x150_64;
                    v26 = (v25 << 1) + 1;
                    v27 = ((char *)(v12)) + (v25 << 4);
                    v28 = *(ptr_u *)(((char *)(v27)) + 8);
                    v29 = v20;
                    for (;;) {
                        v20 = (struct s_14248dc70_32 *)v29->f0x0_64;
                        sub_144d9c130(((uint64_t)(v29)));
                        a1->f0x130_64 = a1->f0x130_64 - 1;
                        if (v29 == v28) break;
                        if (v20 == v5) {
                            *(ptr_u *)v27 = v20;
                            goto L_b32;
                        }
                        v29 = v20;
                    }
                    *(ptr_u *)v27 = v5;
                    *(ptr_u *)(((char *)(v12)) + (v26 << 3)) = v5;
                }
            L_b32:
                v11->f0x0_64 = (uint64_t)v20;
                v20->f0x8_64 = (uint64_t)v11;
            }
        }
    }
    v30 = a1->f0x170_64;
    if (__builtin_expect(!!(v30 == 0), 0)) {
        return;
    }
    v31 = (struct s_14248dc70_33 *)a1->f0x168_64;
    if (a1->f0x198_64 >> 3 <= v30) {
        *(uint64_u *)v31->f0x8_64 = 0;
        v32 = (struct s_14248dc70_33 *)v31->f0x0_64;
        if (v32 != NULL) {
            do {
                v33 = (struct s_14248dc70_33 *)v32->f0x0_64;
                sub_144d9c130(((uint64_t)(v32)));
                v32 = v33;
            } while (v32 != NULL);
            v31 = (struct s_14248dc70_33 *)a1->f0x168_64;
        }
        v31->f0x0_64 = (uint64_t)v31;
        v31->f0x8_64 = (uint64_t)v31;
        a1->f0x170_64 = 0;
        v34 = (void *)a1->f0x180_64;
        v35 = (void *)a1->f0x178_64;
        for (;;) {
            if (__builtin_expect(!!(v35 == v34), 0)) {
                return;
            }
            *(ptr_u *)v35 = v31;
            v35 = ((char *)(v35)) + 8;
        }
    }
    v36 = (struct s_14248dc70_33 *)v31->f0x0_64;
    if (v36 == v31) {
        return;
    }
    v37 = (struct s_14248dc70_33 *)v36->f0x8_64;
    v38 = (void *)a1->f0x178_64;
    v39 = sub_144efd510(((char *)((void *)v36)) + 16);
    v40 = v39 & a1->f0x190_64;
    v41 = v40 << 1;
    v42 = ((char *)(v38)) + (v40 << 4);
    v43 = *(ptr_u *)(((char *)(v42)) + 8);
    local_58 = v41;
    v44 = *(ptr_u *)v42;
    if (__builtin_expect(!!(v44 == v36), 1)) {
        v45 = v36;
        for (;;) {
            v46 = (struct s_14248dc70_33 *)v45->f0x0_64;
            sub_144d9c130(((uint64_t)(v45)));
            a1->f0x170_64 = a1->f0x170_64 - 1;
            if (v45 == v43) break;
            if (v46 == v31) {
                *(ptr_u *)v42 = v46;
                goto L_b58;
            }
            v45 = v46;
        }
    } else {
        v47 = v36;
        for (;;) {
            v46 = (struct s_14248dc70_33 *)v47->f0x0_64;
            sub_144d9c130(((uint64_t)(v47)));
            a1->f0x170_64 = a1->f0x170_64 - 1;
            if (v47 == v43) break;
            if (v46 == v31) goto L_b58;
            v47 = v46;
        }
    }
    v48 = v41 + 1;
    if (v44 != v36) {
        v49 = v37;
    } else {
        *(ptr_u *)v42 = v31;
        v49 = v31;
    }
    *(ptr_u *)(((char *)(v38)) + (v48 << 3)) = v49;
    while (v46 != v31) {
        v50 = sub_144efd510(((char *)((void *)v46)) + 16);
        v51 = v50 & a1->f0x190_64;
        v52 = (v51 << 1) + 1;
        v53 = ((char *)(v38)) + (v51 << 4);
        v54 = *(ptr_u *)(((char *)(v53)) + 8);
        v55 = v46;
        for (;;) {
            v46 = (struct s_14248dc70_33 *)v55->f0x0_64;
            sub_144d9c130(((uint64_t)(v55)));
            a1->f0x170_64 = a1->f0x170_64 - 1;
            if (v55 == v54) break;
            if (v46 == v31) {
                *(ptr_u *)v53 = v46;
                goto L_b58;
            }
            v55 = v46;
        }
        *(ptr_u *)v53 = v31;
        *(ptr_u *)(((char *)(v38)) + (v52 << 3)) = v31;
    }
L_b58:
    v37->f0x0_64 = (uint64_t)v46;
    v46->f0x8_64 = (uint64_t)v37;
    return;
}

uint64_t sub_14248e070(struct s_14248e070_0 *a1)
{
    uint128_t xmm10;
    uint128_t xmm8;
    uint64_t v1, v2, v5, v7, v8, v9, v10, v11, v12, v13, v15, v24, v26, v27, v28, v29, v30, v31, v32,
        v34, v40, v42, v43, v44, v45, v46, v47, v50, v53, v55, v60, v61, v63, v66, v67, v68, v70, v72,
        v73, v74, v75, v76, v77, v79, v80, v85, v100, v104, v153, v154, v159, v160, v165, v166, v171,
        v172, v177, v178, v182, v183, v188, v189, v193, v194, v199, v200, v201, v205, v207, v208, v213,
        v214, v216, v220, v232;
    void *v3, *v4, *v14, *v16, *v17, *v18, *v22, *v23, *v33, *v35, *v36, *v37, *v38, *v39, *v48, *v54,
        *v57, *v58, *v71, *v78, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97,
        *v98, *v99, *v101, *v102, *v103, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113,
        *v114, *v115, *v116, *v119, *v120, *v148, *v149, *v150, *v151, *v152, *v202, *v203, *v204, *v209,
        *v210, *v215, *v217, *v218;
    int64_t v6, v25, v41, v158, v164, v170, v176, v181, v187, v192, v198;
    v256_t v19, v20, v21, v49, v51, v52, v56, v62, v64, v65, v69, v81, v82, v83, v84, v117, v118, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147;
    uint32_t v59;
    struct s_14248e070_32 *v155;
    float v156, v157, v161, v162, v163, v167, v168, v169, v173, v174, v175, v179, v180, v184, v185, v186,
        v190, v191, v195, v196, v197;
    uint8_t v206;
    struct s_14248e070_33 *v211, *v212, *v219, *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228,
        *v229, *v230, *v231;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[312];
    uint64_t local_f0;

    if ((int64_t)sub_14248f400(((struct s_14248d9b0_0 *)(a1)), ((struct s_140d59300_16 *)(((char *)((void *)a1)) + 1360)), &local_f0) < 0) {
        v1 = 0xffffffffffffffff;
    } else {
        sub_140b5b6b0();
        *(uint64_u *)&local_228[16] = 0;
        v2 = local_f0;
        *(uint128_t *)local_228 = 0;
        v3 = (void *)a1->f0x1a8_64;
        v4 = (void *)a1->f0x1a0_64;
        v5 = a1->f0x5a0_32;
        *(uint64_u *)&local_228[72] = v2;
        v6 = (uint64_t)v3 - (uint64_t)v4;
        v7 = v6 >> 4;
        v8 = v7 * 0x6db6db6db6db6db7;
        v9 = v8 - v5;
        if (v8 <= v5) {
            if (v8 < v5) {
                v10 = ((int64_t)(a1->f0x1b0_64 - (uint64_t)v4) >> 4) * 7905747460161236407;
                if (v10 >= v5) {
                    if (v5 != v8) {
                        do {
                            if (v3 != NULL) {
                                *(v256_u *)(((char *)(v3)) + 80) = v256(0, 0, 0, 0);
                                *(v256_u *)(((char *)(v3)) + 64) = v256(0, 0, 0, 0);
                                *(v256_u *)(((char *)(v3)) + 32) = v256(0, 0, 0, 0);
                                *(v256_u *)v3 = v256(0, 0, 0, 0);
                            }
                            v3 = ((char *)(v3)) + 112;
                            v9 = v9 + 1;
                        } while (v9 != 0);
                    }
                    a1->f0x1a8_64 = (uint64_t)v3;
                } else {
                    v11 = v7 * 0x9249249249249249;
                    v12 = (v10 >> 1) + v10;
                    v13 = (v12 <= v5 ? v5 : v12) * 112;
                    v14 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v13, 183);
                    v15 = v11 + v5;
                    v16 = ((char *)(v14)) + v6;
                    while (v15 != 0) {
                        if (v16 != NULL) {
                            *(v256_u *)(((char *)(v16)) + 80) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v16)) + 64) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v16)) + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v16 = v256(0, 0, 0, 0);
                        }
                        v16 = ((char *)(v16)) + 112;
                        v15 = v15 - 1;
                    }
                    v17 = v14;
                    v18 = v4;
                    while (v18 != v3) {
                        if (v17 != NULL) {
                            v19 = *(v256_u *)v18;
                            v20 = *(v256_u *)(((char *)(v18)) + 32);
                            v21 = *(v256_u *)(((char *)(v18)) + 64);
                            *(v256_u *)(((char *)(v17)) + 80) = *(v256_u *)(((char *)(v18)) + 80);
                            *(v256_u *)(((char *)(v17)) + 64) = v21;
                            *(v256_u *)(((char *)(v17)) + 32) = v20;
                            *(v256_u *)v17 = v19;
                        }
                        v18 = ((char *)(v18)) + 112;
                        v17 = ((char *)(v17)) + 112;
                    }
                    if (v4 != NULL) {
                        sub_144d9c130(((uint64_t)(v4)));
                    }
                    a1->f0x1a0_64 = (uint64_t)v14;
                    a1->f0x1a8_64 = v5 * 112 + (uint64_t)v14;
                    a1->f0x1b0_64 = v13 + (uint64_t)v14;
                }
            }
        } else {
            a1->f0x1a8_64 = (uint64_t)v4 + v5 * 112;
        }
        v22 = (void *)a1->f0x1c0_64;
        v23 = (void *)a1->f0x1b8_64;
        v24 = a1->f0x5a4_32;
        v25 = (uint64_t)v22 - (uint64_t)v23;
        v26 = v25 >> 3;
        v27 = v26 * 0xaaaaaaaaaaaaaaab;
        v28 = v27 - v24;
        if (v27 <= v24) {
            if (v27 < v24) {
                v29 = ((int64_t)(a1->f0x1c8_64 - (uint64_t)v23) >> 3) * -6148914691236517205;
                if (v29 >= v24) {
                    if (v24 != v27) {
                        do {
                            if (v22 != NULL) {
                                *(uint128_u *)v22 = 0;
                                *(uint64_u *)(((char *)(v22)) + 16) = 0;
                            }
                            v22 = ((char *)(v22)) + 24;
                            v28 = v28 + 1;
                        } while (v28 != 0);
                    }
                    a1->f0x1c0_64 = (uint64_t)v22;
                } else {
                    v30 = v26 * 0x5555555555555555;
                    v31 = (v29 >> 1) + v29;
                    v32 = v31 <= v24 ? v24 : v31;
                    v33 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)((v32 << 3) + (v32 << 4), 171);
                    v34 = v30 + v24;
                    v35 = ((char *)(v33)) + v25;
                    while (v34 != 0) {
                        if (v35 != NULL) {
                            *(uint128_u *)v35 = 0;
                            *(uint64_u *)(((char *)(v35)) + 16) = 0;
                        }
                        v35 = ((char *)(v35)) + 24;
                        v34 = v34 - 1;
                    }
                    v36 = v33;
                    v37 = v23;
                    while (v37 != v22) {
                        if (v36 != NULL) {
                            *(uint64_u *)(((char *)(v36)) + 16) = *(uint64_u *)(((char *)(v37)) + 16);
                            *(uint128_u *)v36 = *(uint128_u *)v37;
                        }
                        v37 = ((char *)(v37)) + 24;
                        v36 = ((char *)(v36)) + 24;
                    }
                    if (v23 != NULL) {
                        sub_144d9c130(((uint64_t)(v23)));
                    }
                    a1->f0x1b8_64 = (uint64_t)v33;
                    a1->f0x1c0_64 = (uint64_t)v33 + v24 * 24;
                    a1->f0x1c8_64 = (uint64_t)v33 + v32 * 24;
                }
            }
        } else {
            a1->f0x1c0_64 = (uint64_t)v23 + v24 * 24;
        }
        v38 = (void *)a1->f0x208_64;
        v39 = (void *)a1->f0x200_64;
        v40 = a1->f0x5a8_32;
        v41 = (uint64_t)v38 - (uint64_t)v39;
        v42 = v41 >> 3;
        v43 = v40 - v42;
        if (v40 >= v42) {
            if (v40 > v42) {
                v44 = (int64_t)(a1->f0x210_64 - (uint64_t)v39) >> 3;
                if (v44 >= v40) {
                    if (v40 != v42) {
                        v45 = v42 - v40;
                        do {
                            if (v38 != NULL) {
                                *(uint64_u *)v38 = 0;
                            }
                            v38 = ((char *)(v38)) + 8;
                            v45 = v45 + 1;
                        } while (v45 != 0);
                    }
                    a1->f0x208_64 = (uint64_t)v38;
                } else {
                    v46 = (v44 >> 1) + v44;
                    v47 = v46 <= v40 ? v40 : v46;
                    local_238 = v47;
                    v48 = (void *)sub_144f97130(v47 << 3);
                    v49 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                    v50 = (v43 + 3) & 0xfffffffffffffffc;
                    v51 = zext256_64(v43 - 1);
                    v52 = xor256(v_shuffle64x4(v51, v51, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v53 = 0;
                    do {
                        v54 = ((char *)(v48)) + v41;
                        v55 = v53 + 4;
                        v56 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v54 + 16), (uint128_t)((uint64_t)v54 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)((uint64_t)v54 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v49, v49));
                        __unknown("unlifted vpmaskmovq mem=rw",   v41,   v48,   0,   trunc128_256(v56),   0,   extract128_256(v56, 128));
                        v41 = v41 + 32;
                        v53 = v55;
                    } while (v50 != v53);
                    v57 = v48;
                    v58 = v39;
                    while (v58 != v38) {
                        if (v57 != NULL) {
                            *(uint64_u *)v57 = *(uint64_u *)v58;
                        }
                        v58 = ((char *)(v58)) + 8;
                        v57 = ((char *)(v57)) + 8;
                    }
                    if (v39 != NULL) {
                        sub_144d9c130(((uint64_t)(v39)));
                    }
                    a1->f0x200_64 = (uint64_t)v48;
                    a1->f0x208_64 = (uint64_t)v48 + (v40 << 3);
                    a1->f0x210_64 = (uint64_t)v48 + (local_238 << 3);
                }
            }
        } else {
            a1->f0x208_64 = (uint64_t)v39 + (v40 << 3);
        }
        v59 = a1->f0x5ac_32;
        if (v59 == 0) {
            local_230 = 0;
        } else {
            v60 = (uint64_t)v59 << 3;
            v61 = sub_144f97130(v60);
            v62 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v63 = ((uint64_t)v59 + 3) & 0xfffffffffffffffc;
            v64 = zext256_64((uint64_t)v59 - 1);
            v65 = xor256(v_shuffle64x4(v64, v64, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v66 = 0;
            v67 = 0;
            do {
                v68 = v61 + v66;
                v66 = v66 + 32;
                v69 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v67), zext256_64(v67), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v68 + 16), (uint128_t)(v68 + 24), 0, 2), v_shuffle64x2((uint128_t)v68, (uint128_t)(v68 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v62, v62));
                __unknown("unlifted vpmaskmovq mem=rw",   v61,   v67,   0,   trunc128_256(v69),   0,   extract128_256(v69, 128));
                v67 = v67 + 4;
            } while (v63 != v67);
            *(uint64_u *)local_228 = v61;
            local_230 = v61;
            v70 = v61 + v60;
            *(uint64_u *)&local_228[8] = v70;
            *(uint64_u *)&local_228[16] = v70;
        }
        v71 = (void *)a1->f0x1d8_64;
        v72 = a1->f0x5b0_32;
        v73 = a1->f0x1d0_64;
        v74 = (uint64_t)v71 - v73;
        v75 = v72 - v74;
        if (v72 >= v74) {
            if (v72 > v74) {
                v76 = a1->f0x1e0_64 - v73;
                if (v76 >= v72) {
                    if (v72 != v74) {
                        do {
                            if (v71 != NULL) {
                                *(uint8_t *)v71 = 0;
                            }
                            v71 = ((char *)(v71)) + 1;
                            v75 = v75 - 1;
                        } while (v75 != 0);
                    }
                    a1->f0x1d8_64 = (uint64_t)v71;
                } else {
                    *(ptr_u *)&local_228[32] = v71;
                    *(uint64_u *)&local_228[56] = v73;
                    *(uint64_u *)&local_228[64] = v72;
                    v77 = (v76 >> 1) + v76;
                    v78 = (void *)(v77 <= v72 ? v72 : v77);
                    *(ptr_u *)&local_228[48] = v78;
                    v79 = sub_144f97130(((uint64_t)(v78)));
                    *(uint64_u *)&local_228[40] = v79;
                    v80 = v74 + v79;
                    v81 = concat256_128(__clobbered_ymm10h, xmm10);
                    v82 = v_eq32x8(v81, v81);
                    *(ptr_u *)&local_228[80] = a1;
                    *(uint64_u *)&local_228[88] = (v75 + 31) & 0xffffffffffffffe0;
                    v83 = zext256_64(v75 - 1);
                    v84 = xor256(v_shuffle64x4(v83, v83, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v85 = 0;
                    do {
                        v86 = (void *)(v80 + v85);
                        v87 = ((char *)(v86)) + 3;
                        v88 = ((char *)(v86)) + 1;
                        v89 = ((char *)(v86)) + 6;
                        v90 = ((char *)(v86)) + 7;
                        v91 = ((char *)(v86)) + 4;
                        v92 = ((char *)(v86)) + 5;
                        v93 = ((char *)(v86)) + 10;
                        v94 = ((char *)(v86)) + 11;
                        v95 = ((char *)(v86)) + 8;
                        v96 = ((char *)(v86)) + 14;
                        v97 = ((char *)(v86)) + 13;
                        *(ptr_u *)&local_228[304] = v86;
                        v98 = ((char *)(v86)) + 2;
                        *(ptr_u *)&local_228[104] = v87;
                        local_238 = (uint64_t)v86 + 9;
                        *(ptr_u *)&local_228[160] = v93;
                        v99 = ((char *)(v86)) + 15;
                        *(ptr_u *)&local_228[216] = v96;
                        *(ptr_u *)&local_228[200] = v97;
                        *(ptr_u *)&local_228[168] = v94;
                        *(ptr_u *)&local_228[136] = v90;
                        *(ptr_u *)&local_228[128] = v89;
                        *(ptr_u *)&local_228[120] = v92;
                        *(ptr_u *)&local_228[112] = v91;
                        *(ptr_u *)&local_228[144] = v95;
                        v100 = *(uint64_u *)&local_228[304];
                        *(ptr_u *)&local_228[232] = v99;
                        *(ptr_u *)&local_228[96] = v98;
                        v101 = ((char *)(v86)) + 16;
                        *(ptr_u *)&local_228[152] = v101;
                        v102 = ((char *)(v86)) + 20;
                        *(ptr_u *)&local_228[176] = v102;
                        v103 = ((char *)(v86)) + 24;
                        *(ptr_u *)&local_228[208] = v103;
                        v104 = local_238;
                        v105 = ((char *)(v86)) + 17;
                        v106 = ((char *)(v86)) + 12;
                        v107 = ((char *)(v86)) + 18;
                        *(ptr_u *)&local_228[184] = v107;
                        v108 = ((char *)(v86)) + 19;
                        v109 = ((char *)(v86)) + 22;
                        v110 = ((char *)(v86)) + 23;
                        *(ptr_u *)&local_228[224] = v109;
                        *(ptr_u *)&local_228[248] = v110;
                        v111 = ((char *)(v86)) + 26;
                        v112 = ((char *)(v86)) + 21;
                        *(ptr_u *)&local_228[264] = v111;
                        *(ptr_u *)&local_228[192] = v112;
                        v113 = ((char *)(v86)) + 27;
                        *(ptr_u *)&local_228[280] = v113;
                        v114 = ((char *)(v86)) + 30;
                        v115 = ((char *)(v86)) + 25;
                        *(ptr_u *)&local_228[288] = v114;
                        *(ptr_u *)&local_228[240] = v115;
                        v116 = ((char *)(v86)) + 31;
                        v117 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v109, (uint128_t)(uint64_t)v110, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v102, (uint128_t)(uint64_t)v112, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v107, (uint128_t)(uint64_t)v108, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v101, (uint128_t)(uint64_t)v105, 0, 2)), v256(0, 0, 0, 0))));
                        v118 = v_shuffle64x4(v117, v117, 0, 2, 1, 3);
                        *(ptr_u *)&local_228[296] = v116;
                        v119 = ((char *)(v86)) + 29;
                        *(ptr_u *)&local_228[272] = v119;
                        v120 = ((char *)(v86)) + 28;
                        *(ptr_u *)&local_228[256] = v120;
                        v121 = v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0);
                        v122 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v114, (uint128_t)(uint64_t)v116, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v120, (uint128_t)(uint64_t)v119, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v111, (uint128_t)(uint64_t)v113, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v103, (uint128_t)(uint64_t)v115, 0, 2)), v256(0, 0, 0, 0))));
                        v123 = v_shuffle64x4(v122, v122, 0, 2, 1, 3);
                        v124 = concat256_128(v_truncsats32to16x8(xor256(v82, v_shuffle64x4(v123, v123, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v82, v_shuffle64x4(v118, v118, 0, 2, 1, 3))));
                        v125 = v_shuffle64x4(v124, v124, 0, 2, 1, 3);
                        v126 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v96, (uint128_t)(uint64_t)v99, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v106, (uint128_t)(uint64_t)v97, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v93, (uint128_t)(uint64_t)v94, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v95, (uint128_t)v104, 0, 2)), v256(0, 0, 0, 0))));
                        v127 = v_shuffle64x4(v126, v126, 0, 2, 1, 3);
                        v128 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v89, (uint128_t)(uint64_t)v90, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v91, (uint128_t)(uint64_t)v92, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v98, (uint128_t)(uint64_t)v87, 0, 2), v_shuffle64x2((uint128_t)v100, (uint128_t)(uint64_t)v88, 0, 2)), v256(0, 0, 0, 0))));
                        v129 = v_shuffle64x4(v128, v128, 0, 2, 1, 3);
                        v130 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v121, *(v256_u *)&g_145fc3ce0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v121, *(v256_u *)&g_145fc3d00), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)));
                        v131 = v_shuffle64x4(v130, v130, 0, 2, 1, 3);
                        v132 = concat256_128(v_truncsats32to16x8(xor256(v82, v_shuffle64x4(v127, v127, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v82, v_shuffle64x4(v129, v129, 0, 2, 1, 3))));
                        v133 = v_shuffle64x4(v132, v132, 0, 2, 1, 3);
                        v134 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v125, v125, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v133, v133, 0, 2, 1, 3)));
                        v135 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v121, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v121, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)));
                        v136 = v_shuffle64x4(v135, v135, 0, 2, 1, 3);
                        v137 = concat256_128(v_truncsats32to16x8(xor256(v82, v_shuffle64x4(v131, v131, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v82, v_shuffle64x4(v136, v136, 0, 2, 1, 3))));
                        v138 = v_shuffle64x4(v137, v137, 0, 2, 1, 3);
                        v139 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v121, *(v256_u *)&g_145fc3ca0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v121, *(v256_u *)&g_145fc3cc0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)));
                        v140 = v_shuffle64x4(v139, v139, 0, 2, 1, 3);
                        v141 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v121, *(v256_u *)&g_145fc3c60), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v121, *(v256_u *)&g_145fc3c80), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)));
                        v142 = v_shuffle64x4(v141, v141, 0, 2, 1, 3);
                        v143 = concat256_128(v_truncsats32to16x8(xor256(v82, v_shuffle64x4(v142, v142, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v82, v_shuffle64x4(v140, v140, 0, 2, 1, 3))));
                        v144 = v_shuffle64x4(v143, v143, 0, 2, 1, 3);
                        v145 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v144, v144, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v138, v138, 0, 2, 1, 3)));
                        v146 = and256(v_shuffle64x4(v145, v145, 0, 2, 1, 3), v_shuffle64x4(v134, v134, 0, 2, 1, 3));
                        if ((trunc8_256(v146) & 1) != 0) {
                            *(uint8_t *)v100 = 0;
                        }
                        v147 = v_shuffle64x4(v146, v146, 0, 2, 1, 3);
                        if ((extract8_256(v147, 8) & 1) != 0) {
                            *(uint8_t *)v88 = 0;
                        }
                        a1 = ((struct s_14248e070_0 *)(*(ptr_u *)&local_228[80]));
                        if ((extract8_256(v147, 16) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[96] = 0;
                        }
                        if ((extract8_256(v147, 24) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[104] = 0;
                        }
                        if ((extract8_256(v147, 32) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[112] = 0;
                        }
                        if ((extract8_256(v147, 40) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[120] = 0;
                        }
                        if ((extract8_256(v147, 48) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[128] = 0;
                        }
                        if ((extract8_256(v147, 56) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[136] = 0;
                        }
                        if ((extract8_256(v147, 64) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[144] = 0;
                        }
                        if ((extract8_256(v147, 72) & 1) != 0) {
                            *(uint8_t *)v104 = 0;
                        }
                        if ((extract8_256(v147, 80) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[160] = 0;
                        }
                        if ((extract8_256(v147, 88) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[168] = 0;
                        }
                        if ((extract8_256(v147, 96) & 1) != 0) {
                            *(uint8_t *)v106 = 0;
                        }
                        if ((extract8_256(v147, 104) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[200] = 0;
                        }
                        if ((extract8_256(v147, 112) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[216] = 0;
                        }
                        if ((extract8_256(v147, 120) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[232] = 0;
                        }
                        if ((extract8_256(v147, 128) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[152] = 0;
                        }
                        if ((extract8_256(v147, 136) & 1) != 0) {
                            *(uint8_t *)v105 = 0;
                        }
                        if ((extract8_256(v147, 144) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[184] = 0;
                        }
                        if ((extract8_256(v147, 152) & 1) != 0) {
                            *(uint8_t *)v108 = 0;
                        }
                        if ((extract8_256(v147, 160) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[176] = 0;
                        }
                        if ((extract8_256(v147, 168) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[192] = 0;
                        }
                        if ((extract8_256(v147, 176) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[224] = 0;
                        }
                        if ((extract8_256(v147, 184) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[248] = 0;
                        }
                        if ((extract8_256(v147, 192) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[208] = 0;
                        }
                        if ((extract8_256(v147, 200) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[240] = 0;
                        }
                        if ((extract8_256(v147, 208) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[264] = 0;
                        }
                        if ((extract8_256(v147, 216) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[280] = 0;
                        }
                        if ((extract8_256(v147, 224) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[256] = 0;
                        }
                        if ((extract8_256(v147, 232) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[272] = 0;
                        }
                        if ((extract8_256(v147, 240) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[288] = 0;
                        }
                        if ((extract8_256(v147, 248) & 1) != 0) {
                            *(uint8_t *)*(uint64_u *)&local_228[296] = 0;
                        }
                        v85 = v85 + 32;
                    } while (*(uint64_u *)&local_228[88] != v85);
                    v148 = *(ptr_u *)&local_228[56];
                    v149 = *(ptr_u *)&local_228[32];
                    v150 = *(ptr_u *)&local_228[40];
                    v151 = v150;
                    v152 = v148;
                    while (v152 != v149) {
                        if (v151 != NULL) {
                            *(uint8_t *)v151 = *(uint8_t *)v152;
                        }
                        v152 = ((char *)(v152)) + 1;
                        v151 = ((char *)(v151)) + 1;
                    }
                    if (v148 != NULL) {
                        sub_144d9c130(((uint64_t)(v148)));
                    }
                    v153 = *(uint64_u *)&local_228[64];
                    v154 = *(uint64_u *)&local_228[48];
                    a1->f0x1d0_64 = (uint64_t)v150;
                    a1->f0x1d8_64 = v153 + (uint64_t)v150;
                    a1->f0x1e0_64 = v154 + (uint64_t)v150;
                    xmm8 = u128(0x8000000000000000, 0x8000000000000000);
                }
            }
        } else {
            a1->f0x1d8_64 = v73 + v72;
        }
        a1->f0x50_64 = sub_14221ad20(a1->f0x5b4_32, 256);
        v155 = ((struct s_140006410_0 *)(*(ptr_u *)&local_228[72]));
        sub_1451d2260(v155, ((void *)(a1->f0x1a0_64)), a1->f0x5a0_32 * 112);
        sub_1451d2260(v155, ((void *)(a1->f0x1b8_64)), a1->f0x5a4_32 * 24);
        sub_1451d2260(v155, ((void *)(a1->f0x200_64)), a1->f0x5a8_32 << 3);
        sub_1451d2260(v155, ((void *)(local_230)), a1->f0x5ac_32 << 3);
        sub_1451d2260(v155, ((void *)(a1->f0x1d0_64)), a1->f0x5b0_32);
        sub_1451d2260(v155, ((void *)(a1->f0x50_64)), a1->f0x5b4_32);
        v156 = 1.0f / a1->f0x120_f32;
        v157 = f32_fma(v156, (float)(int64_t)(uint64_t)a1->f0x5a4_32, 0.5f);
        v158 = f32_to_i64_trunc(v157);
        v159 = (f32_to_i64_trunc(v157 - 9.223372e18f) & (v158 >> 63)) | v158;
        v160 = a1->f0x130_64;
        if ((int64_t)v160 < 0) {
            v161 = (float)(int64_t)(((uint32_t)v160 & 1) | (v160 >> 1));
            v162 = v161 + v161;
        } else {
            v162 = (float)(int64_t)v160;
        }
        v163 = f32_round_ceil(v162 * v156);
        v164 = f32_to_i64_trunc(v163);
        v165 = (f32_to_i64_trunc(v163 - 9.223372e18f) & (v164 >> 63)) | v164;
        v166 = v165 <= v159 ? v159 : v165;
        if (v166 > a1->f0x158_64) {
            sub_142477a90(((struct s_142477a90_0 *)(((char *)((void *)a1)) + 288)), v166);
        }
        v167 = 1.0f / a1->f0x160_f32;
        v168 = (float)(int64_t)(uint64_t)a1->f0x5a0_32;
        v169 = f32_fma(v168, v167, 0.5f);
        v170 = f32_to_i64_trunc(v169);
        v171 = (f32_to_i64_trunc(v169 - 9.223372e18f) & (v170 >> 63)) | v170;
        v172 = a1->f0x170_64;
        if ((int64_t)v172 < 0) {
            v173 = (float)(int64_t)(((uint32_t)v172 & 1) | (v172 >> 1));
            v174 = v173 + v173;
        } else {
            v174 = (float)(int64_t)v172;
        }
        v175 = f32_round_ceil(v174 * v167);
        v176 = f32_to_i64_trunc(v175);
        v177 = (f32_to_i64_trunc(v175 - 9.223372e18f) & (v176 >> 63)) | v176;
        v178 = v177 <= v171 ? v171 : v177;
        if (v178 > a1->f0x198_64) {
            sub_14248f510(((struct s_14248f510_0 *)(((char *)((void *)a1)) + 352)), v178);
            v168 = (float)(int64_t)(uint64_t)a1->f0x5a0_32;
        }
        v179 = 1.0f / a1->f0x60_f32;
        v180 = f32_fma(v179, v168, 0.5f);
        v181 = f32_to_i64_trunc(v180);
        v182 = (f32_to_i64_trunc(v180 - 9.223372e18f) & (v181 >> 63)) | v181;
        v183 = a1->f0x70_64;
        if ((int64_t)v183 < 0) {
            v184 = (float)(int64_t)(((uint32_t)v183 & 1) | (v183 >> 1));
            v185 = v184 + v184;
        } else {
            v185 = (float)(int64_t)v183;
        }
        v186 = f32_round_ceil(v185 * v179);
        v187 = f32_to_i64_trunc(v186);
        v188 = (f32_to_i64_trunc(v186 - 9.223372e18f) & (v187 >> 63)) | v187;
        v189 = v188 <= v182 ? v182 : v188;
        if (v189 > a1->f0x98_64) {
            sub_142477a90(((struct s_142477a90_0 *)(((char *)((void *)a1)) + 96)), v189);
        }
        v190 = 1.0f / a1->f0xa0_f32;
        v191 = f32_fma(v190, (float)(int64_t)(uint64_t)a1->f0x5a4_32, 0.5f);
        v192 = f32_to_i64_trunc(v191);
        v193 = (f32_to_i64_trunc(v191 - 9.223372e18f) & (v192 >> 63)) | v192;
        v194 = a1->f0xb0_64;
        if ((int64_t)v194 < 0) {
            v195 = (float)(int64_t)(((uint32_t)v194 & 1) | (v194 >> 1));
            v196 = v195 + v195;
        } else {
            v196 = (float)(int64_t)v194;
        }
        v197 = f32_round_ceil(v196 * v190);
        v198 = f32_to_i64_trunc(v197);
        v199 = v198 >> 63;
        v200 = (f32_to_i64_trunc(v197 - 9.223372e18f) & v199) | v198;
        v201 = v200 <= v193 ? v193 : v200;
        if (v201 > a1->f0xd8_64) {
            if (v201 > 0x800000000000000) {
                std__Xlength_error("invalid hash bucket count", v198, v199);
                __trap("bp");
            }
            v202 = (void *)a1->f0xc0_64;
            v203 = (void *)a1->f0xb8_64;
            v204 = (void *)a1->f0xa8_64;
            v205 = clz64((v201 - 1) | 1);
            v206 = (uint8_t)-v205 & 0x3f;
            v207 = shl64(1, v206);
            v208 = shl64(2, v206);
            if ((uint64_t)((int64_t)((uint64_t)v202 - (uint64_t)v203) >> 3) >= v208) {
                while (v203 != v202) {
                    *(ptr_u *)v203 = v204;
                    v203 = ((char *)(v203)) + 8;
                }
            } else {
                v209 = (void *)sub_144f97130((uint64_t)16 << ((uint8_t)(64 - v205) & 0x3f));
                if (v202 != v203) {
                    sub_144d9c130(((uint64_t)(v203)));
                }
                v210 = ((char *)(v209)) + (v208 << 3);
                a1->f0xb8_64 = (uint64_t)v209;
                a1->f0xc0_64 = (uint64_t)v210;
                a1->f0xc8_64 = (uint64_t)v210;
                sub_140087e80(v209, v210, v204);
            }
            a1->f0xd0_64 = v207 - 1;
            a1->f0xd8_64 = v207;
            v211 = ((struct s_14248e070_33 *)(*(ptr_u *)a1->f0xa8_64));
        continue_b181:
            while (v211 != v204) {
                v212 = (struct s_14248e070_33 *)v211->f0x0_64;
                v213 = sub_144efd510(((char *)((void *)v211)) + 16);
                v214 = v213 & a1->f0xd0_64;
                v215 = (void *)a1->f0xb8_64;
                v216 = (v214 << 1) + 1;
                v217 = ((char *)(v215)) + (v214 << 4);
                v218 = *(ptr_u *)v217;
                if (v218 == v204) {
                    *(ptr_u *)v217 = v211;
                } else {
                    v219 = ((struct s_14248e070_33 *)(*(ptr_u *)(((char *)(v215)) + (v216 << 3))));
                    v220 = v211->f0x10_64;
                    if (v220 != v219->f0x10_64) {
                        while (v218 != v219) {
                            v219 = (struct s_14248e070_33 *)v219->f0x8_64;
                            if (v220 == v219->f0x10_64) {
                                v221 = (struct s_14248e070_33 *)v211->f0x8_64;
                                v222 = (struct s_14248e070_33 *)v219->f0x0_64;
                                v221->f0x0_64 = (uint64_t)v212;
                                v223 = (struct s_14248e070_33 *)v212->f0x8_64;
                                v223->f0x0_64 = (uint64_t)v222;
                                v224 = (struct s_14248e070_33 *)v222->f0x8_64;
                                v224->f0x0_64 = (uint64_t)v211;
                                v222->f0x8_64 = (uint64_t)v223;
                                v212->f0x8_64 = (uint64_t)v221;
                                v211->f0x8_64 = (uint64_t)v224;
                                v211 = v212;
                                goto continue_b181;
                            }
                        }
                        v225 = (struct s_14248e070_33 *)v211->f0x8_64;
                        v225->f0x0_64 = (uint64_t)v212;
                        v226 = (struct s_14248e070_33 *)v212->f0x8_64;
                        v226->f0x0_64 = (uint64_t)v219;
                        v227 = (struct s_14248e070_33 *)v219->f0x8_64;
                        v227->f0x0_64 = (uint64_t)v211;
                        v219->f0x8_64 = (uint64_t)v226;
                        v212->f0x8_64 = (uint64_t)v225;
                        v211->f0x8_64 = (uint64_t)v227;
                        *(ptr_u *)v217 = v211;
                        v211 = v212;
                        continue;
                    }
                    v228 = (struct s_14248e070_33 *)v219->f0x0_64;
                    if (v228 != v211) {
                        v229 = (struct s_14248e070_33 *)v211->f0x8_64;
                        v229->f0x0_64 = (uint64_t)v212;
                        v230 = (struct s_14248e070_33 *)v212->f0x8_64;
                        v230->f0x0_64 = (uint64_t)v228;
                        v231 = (struct s_14248e070_33 *)v228->f0x8_64;
                        v231->f0x0_64 = (uint64_t)v211;
                        v228->f0x8_64 = (uint64_t)v230;
                        v212->f0x8_64 = (uint64_t)v229;
                        v211->f0x8_64 = (uint64_t)v231;
                    }
                }
                *(ptr_u *)(((char *)(v215)) + (v216 << 3)) = v211;
                v211 = v212;
            }
        }
        v1 = sub_141972f70(((void *)(v155->f0x0_64)), v155->f0x8_64);
        sub_140048b50(v155);
        sub_14248f680(((struct s_14248f680_0 *)(((char *)((void *)a1)) + 80)), local_228);
        sub_140b5b6f0();
        v232 = *(uint64_u *)local_228;
        if (v232 != 0) {
            sub_144d9c130(v232);
        }
    }
    return v1;
}

uint64_t sub_14248f400(struct s_14248f400_0 *a1, struct s_14248f400_1 *a2, void *a3)
{
    uint8_t v1;
    struct s_140048b50_0 *v2, *v6;
    v256_t v3, v4;
    uint64_t v5;
    uint8_t local_a8[64];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = 1;
    v2 = (struct s_140048b50_0 *)sub_141972d70(&g_1475e7a10, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    *(ptr_u *)a3 = v2;
    if (v2 == NULL) {
        v3 = *(v256_u *)&g_14678d19c;
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[4] = v3;
        *(v256_u *)(((char *)((void *)a2)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 96) = v256(0, 0, 0, 0);
        v4 = *(v256_u *)local_a8;
        *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)&local_a8[32];
        *(v256_u *)a2 = v4;
        v1 = 0;
        v5 = 0xffffffffffffffff;
    } else {
        sub_1451d2260(v2, a2, 128);
        if (a2->f0x0_32 == a1->f0x4_32) {
            if ((uint32_t)strcmp(((char *)((void *)a2)) + 4, ((char *)((void *)a1)) + 16) == 0) {
                if ((uint32_t)strcmp(((char *)((void *)a2)) + 36, ((char *)((void *)a1)) + 48) == 0) {
                    v1 = a2->f0x48_64 != a1->f0x8_64;
                }
            }
        }
        v5 = -(uint64_t)v1;
    }
    v6 = ((struct s_140006410_0 *)(*(ptr_u *)a3));
    if ((~v1 & (v6 != NULL)) == 0) {
        if (v6 != NULL) {
            sub_140048b50(v6);
        }
        *(uint64_u *)a3 = 0;
    }
    return v5;
}

void sub_14248f510(struct s_14248f510_0 *a1, uint64_t a2)
{
    void *v1, *v10, *v12, *v13;
    uint8_t v2, v3, v4;
    uint64_t v5, v8, v9, v11, v15;
    struct s_14248f510_32 *v6, *v7, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26;

    if (a2 > 0x800000000000000) {
        std__Xlength_error("invalid hash bucket count");
        __trap("bp");
    }
    v1 = (void *)a1->f0x8_64;
    v2 = clz64((a2 - 1) | 1);
    v3 = 64 - v2;
    v4 = -v2 & 0x3f;
    v5 = shl64(1, v4);
    sub_145a91f70(((struct s_140594db0_1 *)(((char *)((void *)a1)) + 24)), shl64(2, v4), v1);
    a1->f0x30_64 = v3 > 63 ? 0xffffffffffffffff : shl64(1, v3) - 1;
    a1->f0x38_64 = v5;
    v6 = ((struct s_14248f510_32 *)(*(ptr_u *)a1->f0x8_64));
continue_b2:
    while (v6 != v1) {
        v7 = (struct s_14248f510_32 *)v6->f0x0_64;
        v8 = sub_144efd510(((char *)((void *)v6)) + 16);
        v9 = v8 & a1->f0x30_64;
        v10 = (void *)a1->f0x18_64;
        v11 = (v9 << 1) + 1;
        v12 = ((char *)(v10)) + (v9 << 4);
        v13 = *(ptr_u *)v12;
        if (v13 == v1) {
            *(ptr_u *)v12 = v6;
        } else {
            v14 = ((struct s_14248f510_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
            v15 = v6->f0x10_64;
            if (v15 != v14->f0x10_64) {
                while (v13 != v14) {
                    v14 = (struct s_14248f510_32 *)v14->f0x8_64;
                    if (v15 == v14->f0x10_64) {
                        v16 = (struct s_14248f510_32 *)v6->f0x8_64;
                        v17 = (struct s_14248f510_32 *)v14->f0x0_64;
                        v16->f0x0_64 = (uint64_t)v7;
                        v18 = (struct s_14248f510_32 *)v7->f0x8_64;
                        v18->f0x0_64 = (uint64_t)v17;
                        v19 = (struct s_14248f510_32 *)v17->f0x8_64;
                        v19->f0x0_64 = (uint64_t)v6;
                        v17->f0x8_64 = (uint64_t)v18;
                        v7->f0x8_64 = (uint64_t)v16;
                        v6->f0x8_64 = (uint64_t)v19;
                        v6 = v7;
                        goto continue_b2;
                    }
                }
                v20 = (struct s_14248f510_32 *)v6->f0x8_64;
                v20->f0x0_64 = (uint64_t)v7;
                v21 = (struct s_14248f510_32 *)v7->f0x8_64;
                v21->f0x0_64 = (uint64_t)v14;
                v22 = (struct s_14248f510_32 *)v14->f0x8_64;
                v22->f0x0_64 = (uint64_t)v6;
                v14->f0x8_64 = (uint64_t)v21;
                v7->f0x8_64 = (uint64_t)v20;
                v6->f0x8_64 = (uint64_t)v22;
                *(ptr_u *)v12 = v6;
                v6 = v7;
                continue;
            }
            v23 = (struct s_14248f510_32 *)v14->f0x0_64;
            if (v23 != v6) {
                v24 = (struct s_14248f510_32 *)v6->f0x8_64;
                v24->f0x0_64 = (uint64_t)v7;
                v25 = (struct s_14248f510_32 *)v7->f0x8_64;
                v25->f0x0_64 = (uint64_t)v23;
                v26 = (struct s_14248f510_32 *)v23->f0x8_64;
                v26->f0x0_64 = (uint64_t)v6;
                v23->f0x8_64 = (uint64_t)v25;
                v7->f0x8_64 = (uint64_t)v24;
                v6->f0x8_64 = (uint64_t)v26;
            }
        }
        *(ptr_u *)(((char *)(v10)) + (v11 << 3)) = v6;
        v6 = v7;
    }
    return;
}

void sub_14248f680(struct s_14248f680_0 *a1, void *a2)
{
    struct s_14248f680_32 *v1;
    void *v2, *v21, *v22, *v25, *v27, *v28, *v34, *v38, *v42, *v61, *v63, *v66, *v67, *v68;
    uint128_t v3, v4, v5;
    struct s_14248f680_33 *v6, *v20, *v23, *v26;
    uint64_t v7, v8, v12, v17, v18, v19, v24, v32, v33, v36, v37, v41, v43, v47, v51, v54, v57, v58, v59,
        v60, v62, v69, v70, v71, v72, v73, v74;
    float v9, v10, v11, v13, v14, v15, v48, v49, v50, v52, v53, v55;
    int64_t v16, v56;
    struct s_14248f680_34 *v29;
    v256_t v30, v31, v45, v46;
    struct s_14248f680_35 *v35, *v39, *v40, *v44, *v64, *v65;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[32];
    uint8_t local_208[40];
    uint8_t local_1e0[80];
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    v1 = (struct s_14248f680_32 *)a1->f0x150_64;
    v2 = (void *)a1->f0x158_64;
    if (v1 != v2) {
        local_258 = (uint64_t)&a1->f0x110_32;
        do {
            sub_14248feb0(v1->f0x8_32, ((void *)(a1->f0x1b0_64)), a1->f0x180_64, local_188, ((uint64_t)(local_180)));
            sub_14248feb0(v1->f0xc_32, ((void *)(a1->f0x1b0_64)), a1->f0x180_64, local_178, ((uint64_t)(local_170)));
            sub_14248fee0(((struct s_140005030_32 *)(((char *)((void *)v1)) + 56)), ((char *)((void *)a1)) + 432, a1->f0x180_64, ((void *)(*(uint64_u *)a2)), a1->f0x0_64, ((uint64_t)(local_168)));
            sub_14248fee0(((struct s_140005030_32 *)(((char *)((void *)v1)) + 64)), ((char *)((void *)a1)) + 432, a1->f0x180_64, ((void *)(*(uint64_u *)a2)), a1->f0x0_64, ((uint64_t)(local_148)));
            sub_14248fee0(((struct s_140005030_32 *)(((char *)((void *)v1)) + 72)), ((char *)((void *)a1)) + 432, a1->f0x180_64, ((void *)(*(uint64_u *)a2)), a1->f0x0_64, ((uint64_t)(local_128)));
            sub_14248fee0(((struct s_140005030_32 *)(((char *)((void *)v1)) + 80)), ((char *)((void *)a1)) + 432, a1->f0x180_64, ((void *)(*(uint64_u *)a2)), a1->f0x0_64, ((uint64_t)(local_108)));
            sub_14248fee0(((struct s_140005030_32 *)(((char *)((void *)v1)) + 88)), ((char *)((void *)a1)) + 432, a1->f0x180_64, ((void *)(*(uint64_u *)a2)), a1->f0x0_64, ((uint64_t)(local_e8)));
            sub_14248fee0(((struct s_140005030_32 *)(((char *)((void *)v1)) + 96)), ((char *)((void *)a1)) + 432, a1->f0x180_64, ((void *)(*(uint64_u *)a2)), a1->f0x0_64, ((uint64_t)(local_c8)));
            sub_14248fee0(((struct s_140005030_32 *)(((char *)((void *)v1)) + 104)), ((char *)((void *)a1)) + 432, a1->f0x180_64, ((void *)(*(uint64_u *)a2)), a1->f0x0_64, ((uint64_t)(local_a8)));
            if (a1->f0x120_64 == 0xc7ce0c7ce0c7ce) {
                std__Xlength_error("unordered_map/set too long");
                __trap("bp");
            }
            v3 = *(uint128_u *)(((char *)((void *)v1)) + 24);
            v4 = *(uint128_u *)(((char *)((void *)v1)) + 40);
            v5 = ((uint128_t)v1->f0x0_64 << 64) | v1->f0x10_64;
            v6 = (struct s_14248f680_33 *)sub_144f97130(328);
            *(uint128_u *)(((char *)((void *)v6)) + 32) = v3;
            *(uint128_u *)&v6->f0x10_64 = v5;
            *(uint128_u *)(((char *)((void *)v6)) + 48) = v4;
            memcpy(((char *)((void *)v6)) + 64, local_190, 264);
            v7 = sub_144efd510(((char *)((void *)v6)) + 16);
            v8 = a1->f0x120_64 + 1;
            if ((int64_t)v8 < 0) {
                v9 = (float)(int64_t)(((uint32_t)v8 & 1) | (v8 >> 1));
                v10 = v9 + v9;
            } else {
                v10 = (float)(int64_t)v8;
            }
            v11 = a1->f0x110_f32;
            v12 = a1->f0x148_64;
            if ((int64_t)v12 < 0) {
                v13 = (float)(int64_t)(((uint32_t)v12 & 1) | (v12 >> 1));
                v14 = v13 + v13;
            } else {
                v14 = (float)(int64_t)v12;
            }
            if (v10 / v14 > v11) {
                v15 = f32_round_ceil(v10 / v11);
                v16 = f32_to_i64_trunc(v15);
                v17 = (f32_to_i64_trunc(v15 - 9.223372e18f) & (v16 >> 63)) | v16;
                v18 = v17 < 9 ? 8 : v17;
                if (v12 < v18) {
                    v19 = v12 << 3;
                    v12 = v12 > 511 ? v18 : (v19 <= v18 ? v18 : v19);
                }
                sub_14248f510(((struct s_14248f510_0 *)(local_258)), v12);
            }
            v20 = (struct s_14248f680_33 *)a1->f0x118_64;
            v21 = (void *)(a1->f0x128_64 + ((v7 & a1->f0x140_64) << 4));
            v22 = ((char *)(v21)) + 8;
            v23 = ((struct s_14248f680_33 *)(*(ptr_u *)v22));
            if (v23 == v20) {
                v23 = v20;
            } else {
                v24 = v6->f0x10_64;
                v25 = *(ptr_u *)v21;
                while (v24 != v23->f0x10_64) {
                    if (v23 == v25) goto L_b20;
                    v23 = (struct s_14248f680_33 *)v23->f0x8_64;
                }
                v23 = (struct s_14248f680_33 *)v23->f0x0_64;
            }
        L_b20:
            v26 = (struct s_14248f680_33 *)v23->f0x8_64;
            a1->f0x120_64 = a1->f0x120_64 + 1;
            v6->f0x0_64 = (uint64_t)v23;
            v6->f0x8_64 = (uint64_t)v26;
            v26->f0x0_64 = (uint64_t)v6;
            v23->f0x8_64 = (uint64_t)v6;
            v27 = *(ptr_u *)v21;
            if (v27 == v20) {
                *(ptr_u *)v21 = v6;
                v21 = v22;
            } else if (v27 != v23) {
                if (*(uint64_u *)v22 != (uint64_t)v26) goto continue_14248fa3c;
                v21 = v22;
            }
            *(ptr_u *)v21 = v6;
        continue_14248fa3c:
            v1 = ((struct s_140fbc780_37 *)(((char *)((void *)v1)) + 112));
        } while (v1 != v2);
    }
    v28 = (void *)a1->f0x170_64;
    v29 = (struct s_14248f680_34 *)a1->f0x168_64;
    local_230 = (uint64_t)v28;
    if (v29 != v28) {
        local_240 = (uint64_t)a2;
        local_238 = (uint64_t)&a1->f0x1b0_64;
        local_250 = (uint64_t)&a1->f0xd0_32;
        do {
            sub_14248feb0(v29->f0x8_32, ((void *)(a1->f0x1b0_64)), a1->f0x180_64, &local_228[8], ((uint64_t)(&local_228[16])));
            sub_14248feb0(v29->f0xc_32, ((void *)(a1->f0x1b0_64)), a1->f0x180_64, &local_228[24], ((uint64_t)(local_208)));
            sub_14248fee0(((struct s_140005030_32 *)(((char *)((void *)v29)) + 16)), ((void *)(local_238)), a1->f0x180_64, ((void *)(*(uint64_u *)a2)), a1->f0x0_64, ((uint64_t)(&local_208[8])));
            v30 = *(v256_u *)local_228;
            v31 = *(v256_u *)local_208;
            v32 = *(uint64_u *)&local_208[32];
            *(uint64_u *)local_1e0 = v29->f0x0_64;
            *(uint64_u *)&local_1e0[72] = v32;
            *(v256_u *)&local_1e0[40] = v31;
            *(v256_u *)&local_1e0[8] = v30;
            v33 = sub_144efd510(local_1e0);
            v34 = (void *)a1->f0xe8_64;
            v35 = (struct s_14248f680_35 *)a1->f0xd8_64;
            v36 = a1->f0x100_64 & v33;
            v37 = v36 << 1;
            v38 = ((char *)(v34)) + (v36 << 4);
            v39 = ((struct s_14248f680_35 *)(*(ptr_u *)(((char *)(v38)) + 8)));
            if (v39 == v35) {
                v40 = v35;
            } else {
                v41 = *(uint64_u *)local_1e0;
                if (v41 == v39->f0x10_64) goto continue_b60;
                v42 = *(ptr_u *)v38;
                v40 = v39;
                while (v40 != v42) {
                    v40 = (struct s_14248f680_35 *)v40->f0x8_64;
                    if (v41 == v40->f0x10_64) goto continue_b60;
                }
            }
            v43 = a1->f0xe0_64;
            local_248 = v33;
            local_258 = (uint64_t)v29;
            if (v43 == 0x2aaaaaaaaaaaaaa) {
                std__Xlength_error("unordered_map/set too long");
                __trap("bp");
            }
            v44 = (struct s_14248f680_35 *)sub_144f97130(96);
            v45 = *(v256_u *)local_1e0;
            v46 = *(v256_u *)&local_1e0[32];
            v47 = v43 + 1;
            *(v256_u *)(((char *)((void *)v44)) + 64) = *(v256_u *)&local_1e0[48];
            *(v256_u *)(((char *)((void *)v44)) + 48) = v46;
            *(v256_u *)&v44->f0x10_64 = v45;
            if ((int64_t)v47 < 0) {
                v48 = (float)(int64_t)(((uint32_t)v47 & 1) | (v47 >> 1));
                v49 = v48 + v48;
            } else {
                v49 = (float)(int64_t)v47;
            }
            v50 = a1->f0xd0_f32;
            v51 = a1->f0x108_64;
            if ((int64_t)v51 < 0) {
                v52 = (float)(int64_t)(((uint32_t)v51 & 1) | (v51 >> 1));
                v53 = v52 + v52;
            } else {
                v53 = (float)(int64_t)v51;
            }
            v29 = (struct s_14248f680_34 *)local_258;
            if (!(v49 / v53 > v50)) {
                v54 = v37 + 1;
            } else {
                v55 = f32_round_ceil(v49 / v50);
                v56 = f32_to_i64_trunc(v55);
                v57 = (f32_to_i64_trunc(v55 - 9.223372e18f) & (v56 >> 63)) | v56;
                v58 = v57 < 9 ? 8 : v57;
                if (v51 < v58) {
                    v59 = v51 << 3;
                    v51 = v51 > 511 ? v58 : (v59 <= v58 ? v58 : v59);
                }
                sub_142477a90(((struct s_142477a90_0 *)(local_250)), v51);
                v60 = local_248 & a1->f0x100_64;
                v34 = (void *)a1->f0xe8_64;
                v40 = (struct s_14248f680_35 *)a1->f0xd8_64;
                v37 = v60 << 1;
                v54 = v37 + 1;
                v61 = ((char *)(v34)) + (v60 << 4);
                v35 = ((struct s_14248f680_35 *)(*(ptr_u *)(((char *)(v61)) + 8)));
                if (v35 == v40) {
                    v39 = v35;
                } else {
                    v62 = v44->f0x10_64;
                    v63 = *(ptr_u *)v61;
                    v64 = v35;
                    while (v62 != v64->f0x10_64) {
                        if (v64 == v63) {
                            v39 = v35;
                            v35 = v40;
                            v40 = v64;
                            goto L_b54;
                        }
                        v64 = (struct s_14248f680_35 *)v64->f0x8_64;
                    }
                    v39 = v35;
                    v35 = v40;
                    v40 = (struct s_14248f680_35 *)v64->f0x0_64;
                }
            }
        L_b54:
            v65 = (struct s_14248f680_35 *)v40->f0x8_64;
            a1->f0xe0_64 = a1->f0xe0_64 + 1;
            v44->f0x0_64 = (uint64_t)v40;
            v66 = ((char *)(v34)) + (v37 << 3);
            v67 = ((char *)(v34)) + (v54 << 3);
            v44->f0x8_64 = (uint64_t)v65;
            v65->f0x0_64 = (uint64_t)v44;
            v40->f0x8_64 = (uint64_t)v44;
            v68 = *(ptr_u *)v66;
            if (v68 == v35) {
                *(ptr_u *)v66 = v44;
                v66 = v67;
            } else if (v68 != v40) {
                if (v39 != v65) goto continue_b60;
                v66 = v67;
            }
            *(ptr_u *)v66 = v44;
        continue_b60:
            v29 = ((struct s_1400f8e20_33 *)(((char *)((void *)v29)) + 24));
            a2 = (void *)local_240;
        } while ((uint64_t)v29 != local_230);
    }
    v69 = a1->f0x150_64;
    v70 = a1->f0x160_64;
    a1->f0x158_64 = v69;
    if (v69 != 0 && v69 != v70) {
        sub_144d9c130(v69);
        a1->f0x160_64 = 0;
        *(uint128_u *)&a1->f0x150_64 = 0;
    }
    v71 = a1->f0x168_64;
    v72 = a1->f0x178_64;
    a1->f0x170_64 = v71;
    if (v71 != 0 && v71 != v72) {
        sub_144d9c130(v71);
        a1->f0x178_64 = 0;
        *(uint128_u *)&a1->f0x168_64 = 0;
    }
    v73 = a1->f0x1b0_64;
    v74 = a1->f0x1c0_64;
    a1->f0x1b8_64 = v73;
    if (v73 != 0 && v73 != v74) {
        sub_144d9c130(v73);
        a1->f0x1c0_64 = 0;
        *(uint128_u *)&a1->f0x1b0_64 = 0;
    }
    return;
}

void sub_14248feb0(uint32_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)a5;
    if (a1 == -1) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = ((char *)(a2)) + ((uint64_t)a1 << 3);
        v2 = a3 + *(uint32_u *)v4;
        v3 = *(uint32_u *)(((char *)(v4)) + 4);
    }
    *(uint64_u *)a4 = v2;
    *(uint64_u *)v1 = v3;
    return;
}

void sub_14248fee0(struct s_14248fee0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;

    v1 = (void *)a6;
    sub_14248feb0(a1->f0x0_32, a4, a5, v1, ((uint64_t)(((char *)(v1)) + 8)));
    sub_14248feb0(a1->f0x4_32, ((void *)(*(uint64_u *)a2)), a3, ((char *)(v1)) + 16, ((uint64_t)(((char *)(v1)) + 24)));
    return;
}

void sub_14248ff40(struct s_14248ff40_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        sub_142474a90(a1);
        v1 = (void *)a1->f0x48_64;
    }
    VCALL(v1, 74)(v1, a2, 7, a3, 0);
    return;
}

void sub_14248ff90(struct s_14248ff90_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149e1dac0;
    v2 = a2 - v1;
    if (a2 >= v1 && v1 + *(uint64_u *)&g_149e1dac8 > a2) {
        a2 = v2 + *(uint64_u *)&g_149e1dad0;
    }
    a1->f0xdac0_64 = a2;
    a1->f0xdae0_64 = a3;
    a1->f0x1252c_8 = a1->f0x1252c_8 | 0x10;
    return;
}

uint64_t sub_14248ffd0(struct s_14248ffd0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = a1->f0x1f9c4_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v3 = sub_142490040();
        a1->f0x1f9c4_32 = v3;
        if ((uint32_t)v3 == -1) {
            return v3;
        }
        v2 = (uint32_t)v3;
    }
    v4 = (void *)a1->f0x48_64;
    if (v4 == NULL) {
        sub_142474a90(a1);
        v4 = (void *)a1->f0x48_64;
        v2 = a1->f0x1f9c4_32;
    }
    v5 = sub_144ed46d0(v2);
    v3 = VCALL(v4, 71)(v4, v5, a2, 0, 0);
    return v3;
}

int32_t sub_142490040(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_1475df258, 1);
    return v1 < 16 ? v1 + 2 : 0xffffffff;
}

uint64_t sub_142490060(void *a1)
{
    uint64_t rdx;

    return sub_14248ffd0(((struct s_140009e40_0 *)(((char *)(a1)) + 0x12300)), rdx);
}

int32_t sub_142490070(void)
{
    return sub_142490080();
}

int32_t sub_142490080(void)
{
    void *v1, *v2, *v3;

    sub_142218920();
    sub_14248b3f0();
    sub_142489e80();
    v1 = *(ptr_u *)&g_148759ff8;
    VCALL(v1, 23)(v1, 0);
    sub_1422188b0();
    v2 = *(ptr_u *)&g_148759ff8;
    VCALL(v2, 24)(v2);
    sub_14247ab10(((struct s_14247ab10_0 *)(&g_1475e0e90)));
    v3 = *(ptr_u *)&g_148759d00;
    if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v3, 79))(v3, 2, 0, 0, 0)   > -1), 0)) {
        *(uint8_t *)&g_1475df0d8 = 0;
        return sub_142218950();
    }
    __trap("bp");
}

void sub_142490100(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    sub_142490110(((struct s_140007270_0 *)(((char *)(a1)) + 0x12780)), a2, a3, a4, a5, a6, a7, a8); return;
}

void sub_142490110(struct s_142490110_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v13, v32, v51, v55, v63, v69;
    uint8_t v2, v39, v48;
    bool v3;
    void *v5, *v14, *v15, *v16, *v20, *v21, *v22, *v36, *v38, *v40, *v42, *v47, *v52, *v54, *v56, *v57,
        *v58, *v70;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v17, v19, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34,
        v35, v41, v43, v44, v45, v46, v49, v50, v60, v62, v64, v65, v66, v71, v72;
    struct s_142490110_35 *v18;
    struct s_142490110_32 *v31;
    struct s_142490110_33 *v37;
    struct s_142490110_34 *v53;
    struct s_144dbf3c0_1 *v59;
    struct s_142490110_36 *v61;
    struct s_142490110_37 *v67;
    struct s_142490110_38 *v68;
    struct s_144dbf3c0_1 *v73;
    uint8_t local_5d8[1292];
    uint8_t local_cc[6];
    uint8_t local_c6[6];
    uint8_t local_c0[128];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a5;
    *(uint64_u *)&local_c0[72] = a4;
    *(uint64_u *)&local_c0[56] = a3;
    *(uint64_u *)&local_c0[64] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = a8;
    *(uint128_u *)&local_c0[16] = 0;
    *(uint64_u *)local_c0 = 2;
    *(uint64_u *)&local_c0[8] = 0;
    sub_144e34010(a1);
    v3 = v2 == 0;
    if (v3) {
        v4 = ~*(uint32_u *)&g_1475a4824 & 1;
        *(uint32_u *)&g_1475a4824 = v4;
        *(uint64_u *)(g_1475a4810 + ((uint64_t)v4 << 3)) = 0;
    } else {
        v5 = (void *)a1->f0x48_64;
        if (v5 == NULL) {
            sub_140188430(a1);
            v5 = (void *)a1->f0x48_64;
        }
        VCALL(v5, 26)(v5, 1, local_c0);
    }
    v6 = a1->f0x48_64;
    if (v6 == 0) {
        sub_140188430(a1);
        v6 = a1->f0x48_64;
    }
    *(uint64_u *)&local_c0[88] = v6;
    *(uint64_u *)&local_c0[104] = (uint64_t)a1 + 0xfffffffffffed880;
    __chkstk();
    *(ptr_u *)&local_c0[96] = a1;
    *(uint64_u *)&local_c0[120] = v1;
    if (v3) {
        XboxBvhBuilder__Set64BitMortonCodes(*(uint64_u *)&g_1475df0a8, 1);
        v7 = *(uint64_u *)XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X;
        v8 = 0;
        v9 = *(uint64_u *)&local_c0[88];
        v10 = 0;
        v11 = 0;
        v12 = *(uint64_u *)&local_c0[120];
        do {
            if ((uint32_t)v8 < 16) {
                v13 = v8;
                goto continue_b34;
            }
            ((fn_t)v7)(*(uint64_u *)&g_1475df0a8, v9, v8, local_5d8);
            v14 = ((char *)((void *)a1)) - 1512;
            if ((*(uint32_u *)*(uint64_u *)v14 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(((void *)(*(uint64_u *)&local_c0[104]))) != 0) {
                    v15 = *(ptr_u *)v14;
                    while ((*(uint32_u *)v15 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v15, 0, 1);
                    }
                    sub_140056cb0(((void *)(*(uint64_u *)&local_c0[104])), __noarg, __noarg);
                    a1 = ((struct s_140007270_0 *)(*(ptr_u *)&local_c0[96]));
                }
            }
            v9 = a1->f0x48_64;
            if (v9 != 0) {
                v13 = 0;
                v12 = *(uint64_u *)&local_c0[120];
            } else {
                sub_140188430(a1);
                v13 = 0;
                v12 = *(uint64_u *)&local_c0[120];
                v9 = a1->f0x48_64;
            }
        continue_b34:
            v16 = *(ptr_u *)&local_c0[56];
            v8 = v13 + 1;
            v17 = v10 << 3;
            v18 = ((struct s_140eaefb0_32 *)(*(ptr_u *)(*(uint64_u *)&local_c0[64] + v17)));
            v19 = (uint64_t)local_5d8 + (uint64_t)v13 * 80;
            *(v256_u *)(v19 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v19 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v19 = v256(0, 0, 0, 0);
            v10 = v10 + 1;
            *(uint64_u *)v19 = *(uint64_u *)(((char *)(v16)) + v17);
            *(uint128_u *)(v19 + 8) = *(uint128_u *)(((char *)((void *)v18)) + 40);
            *(uint64_u *)(v19 + 24) = v18->f0x38_64;
            *(uint64_u *)(v19 + 40) = a6 + v11;
            v11 = v11 + ((v18->f0x8_64 + 255) & 0xffffffffffffff00);
        } while (v10 != v12);
        XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(*(uint64_u *)&g_1475df0a8, v9, v8, local_5d8);
        v20 = ((char *)((void *)a1)) - 1512;
        if ((*(uint32_u *)*(uint64_u *)v20 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(((void *)(*(uint64_u *)&local_c0[104]))) != 0) {
                v21 = *(ptr_u *)v20;
                while ((*(uint32_u *)v21 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v21, 0, 1);
                }
                sub_140056cb0(((void *)(*(uint64_u *)&local_c0[104])), __noarg, __noarg);
                a1 = ((struct s_140007270_0 *)(*(ptr_u *)&local_c0[96]));
            }
        }
        v22 = (void *)a1->f0x48_64;
        if (v22 == NULL) {
            sub_140188430(a1);
            v22 = (void *)a1->f0x48_64;
        }
        VCALL(v22, 26)(v22, 1, local_c0);
        XboxBvhBuilder__Set64BitMortonCodes(*(uint64_u *)&g_1475df0a8, 0);
    } else {
        v23 = (uint64_t)v1 << 4;
        __chkstk();
        v24 = (uint64_t)local_5d8 - v23;
        *(uint64_u *)&local_c0[48] = v24;
        *(uint32_u *)&local_c0[84] = 0;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        v28 = 0;
        v29 = __clobbered_r11;
        do {
            v30 = v25 << 3;
            v31 = ((struct s_140fe4e50_32 *)(*(ptr_u *)(*(uint64_u *)&local_c0[64] + v30)));
            v32 = v31->f0x2c_32;
            v33 = (*(uint64_u *)(((char *)((void *)v31)) + ((uint64_t)*(uint8_t *)(*(uint64_u *)&local_c0[72] + v25) << 3) + 8) + 255) & 0xffffffffffffff00;
            v34 = v33 + v26;
            *(uint64_u *)&local_c0[32] = v33;
            if ((uint32_t)v27 > 15 || v34 > a7) {
                v35 = *(uint64_u *)&g_1475df0a8;
                *(uint32_u *)&local_c0[116] = v32;
                *(uint64_u *)&local_c0[40] = v28;
                v36 = *(ptr_u *)&local_c0[88];
                XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(v35, v36, (uint32_t)v27, local_5d8);
                if (v34 > a7) {
                    VCALL(v36, 26)(v36, 1, local_c0);
                    v26 = 0;
                }
                v37 = ((struct s_140007270_0 *)(*(ptr_u *)&local_c0[96]));
                v38 = ((char *)((void *)v37)) - 1512;
                v28 = *(uint64_u *)&local_c0[40];
                if ((*(uint32_u *)*(uint64_u *)v38 & 0xc000000) != 0) {
                    v39 = *(uint32_u *)&local_c0[116];
                    v29 = *(uint64_u *)&local_c0[120];
                } else if ((uint8_t)sub_144e88f60(((void *)(*(uint64_u *)&local_c0[104]))) != 0) {
                    v40 = *(ptr_u *)v38;
                    while ((*(uint32_u *)v40 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v40, 0, 1);
                    }
                    sub_140056cb0(((void *)(*(uint64_u *)&local_c0[104])), __noarg, __noarg);
                    v39 = *(uint32_u *)&local_c0[116];
                    v29 = *(uint64_u *)&local_c0[120];
                } else {
                    v39 = *(uint32_u *)&local_c0[116];
                    v29 = *(uint64_u *)&local_c0[120];
                }
                v41 = v37->f0x48_64;
                *(uint64_u *)&local_c0[88] = v41;
                if (v41 != 0) {
                    v27 = 0;
                } else {
                    sub_140188430(v37);
                    v39 = *(uint32_u *)&local_c0[116];
                    v29 = *(uint64_u *)&local_c0[120];
                    *(uint64_u *)&local_c0[88] = v37->f0x48_64;
                    v27 = 0;
                }
            } else {
                v39 = v32;
                v37 = ((struct s_140007270_0 *)(*(ptr_u *)&local_c0[96]));
            }
            v42 = *(ptr_u *)&local_c0[56];
            v43 = (uint64_t)local_5d8 + (uint64_t)(uint32_t)v27 * 80;
            v44 = v43 + 48;
            *(v256_u *)v44 = v256(0, 0, 0, 0);
            v45 = v43 + 32;
            *(v256_u *)v45 = v256(0, 0, 0, 0);
            *(v256_u *)v43 = v256(0, 0, 0, 0);
            v46 = *(uint64_u *)(((char *)(v42)) + v30);
            *(uint64_u *)v43 = v46;
            *(uint64_u *)(v43 + 24) = v31->f0x38_64;
            v47 = *(ptr_u *)&local_c0[72];
            *(uint128_u *)(v43 + 8) = *(uint128_u *)(((char *)((void *)v31)) + 40);
            v48 = *(uint8_t *)(((char *)(v47)) + v25);
            *(uint64_u *)v45 = v48 == 0 ? 0 : v46;
            v49 = a6;
            v50 = v43 + 12;
            *(uint32_u *)v50 = *(uint32_u *)v50 | ((uint32_t)v48 << 5);
            *(uint64_u *)(v43 + 40) = v26 + v49;
            if ((v48 | ((v39 & 2) == 0)) == 0) {
                v51 = *(uint32_u *)&local_c0[84];
                v52 = *(ptr_u *)&local_c0[48];
                v53 = ((struct s_140fe4e50_34 *)(*(ptr_u *)&g_1475e7628));
                *(uint32_u *)&local_c0[84] = v51 + 1;
                v54 = ((char *)(v52)) + ((uint64_t)v51 << 4);
                *(uint64_u *)v54 = 0;
                *(uint32_u *)(((char *)(v54)) + 8) = 0;
                *(uint64_u *)v54 = ((uint32_t)v53->f0xc_16 & 0xfff) * (uint32_t)v28 + v53->f0x18_64;
                v55 = 1;
                v28 = (uint32_t)(v28 + 1);
            } else {
                v55 = 0;
                v54 = NULL;
            }
            v26 = v26 + *(uint64_u *)&local_c0[32];
            v25 = v25 + 1;
            v27 = (uint32_t)v27 + 1;
            *(uint32_u *)v44 = v55;
            *(ptr_u *)(v43 + 56) = v54;
        } while (v25 != v29);
        XboxBvhBuilder__BuildRaytracingAccelerationStructureBatched2X(*(uint64_u *)&g_1475df0a8, *(uint64_u *)&local_c0[88], v27, local_5d8);
        v56 = ((char *)((void *)v37)) - 1512;
        if ((*(uint32_u *)*(uint64_u *)v56 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(((void *)(*(uint64_u *)&local_c0[104]))) != 0) {
                v57 = *(ptr_u *)v56;
                while ((*(uint32_u *)v57 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v57, 0, 1);
                }
                sub_140056cb0(((void *)(*(uint64_u *)&local_c0[104])), __noarg, __noarg);
                v37 = ((struct s_140007270_0 *)(*(ptr_u *)&local_c0[96]));
            }
        }
        v58 = (void *)v37->f0x48_64;
        if (v58 == NULL) {
            sub_140188430(v37);
            v58 = (void *)v37->f0x48_64;
        }
        if ((uint32_t)v28 == 0) {
            VCALL(v58, 26)(v58, 1, local_c0);
            return;
        }
        v59 = ((struct s_144dbf3c0_1 *)(*(ptr_u *)&g_1475e7628));
        *(uint32_u *)local_cc = 0xffffffff;
        *(uint16_u *)&local_cc[4] = 0xffff;
        v60 = v24 - 16;
        *(ptr_u *)v60 = local_cc;
        sub_144dbf3c0(v37, v59, 5, 24, __unset(stack_28));
        sub_144e34010(v37);
        VCALL(v58, 26)(v58, 1, local_c0);
        v61 = ((struct s_140fe4e50_36 *)(*(ptr_u *)&g_1475e7628));
        v62 = v61->f0x20_64;
        v63 = (uint32_t)v61->f0xc_16 & 0xfff;
        v64 = 0;
        v65 = 0;
        v66 = *(uint64_u *)&local_c0[120];
        do {
            v67 = ((struct s_142490110_37 *)(*(ptr_u *)(*(uint64_u *)&local_c0[64] + (v64 << 3))));
            if ((v67->f0x2c_8 & 2) != 0 && *(uint8_t *)(*(uint64_u *)&local_c0[72] + v64) == 0) {
                v68 = (struct s_142490110_38 *)v67->f0x20_64;
                v69 = v65 + 1;
                v70 = *(ptr_u *)v58;
                v71 = v68->f0x20_64;
                v72 = ((uint32_t)v68->f0x10_16 & 0x2040) != 0 ? (uint64_t)v68->f0x14_32 : 0;
                *(uint64_u *)(v24 - 8) = v63;
                *(uint64_u *)v60 = (uint32_t)v65 * v63;
                VTCALL(v70, 15)(v58, v71, v72, v62);
                v66 = *(uint64_u *)&local_c0[120];
                v65 = v69;
            }
            v64 = v64 + 1;
        } while (v66 != v64);
        v73 = ((struct s_144dbf3c0_1 *)(*(ptr_u *)&g_1475e7628));
        *(uint32_u *)local_c6 = 0xffffffff;
        *(uint16_u *)&local_c6[4] = 0xffff;
        *(ptr_u *)v60 = local_c6;
        sub_144dbf3c0(v37, v73, 24, 5, __unset(stack_28));
        VCALL(v58, 26)(v58, 1, local_c0);
    }
    return;
}

void sub_1424908e0(void *a1, void *a2, void *a3, uint32_t a4)
{
    sub_1424908f0(((struct s_140007270_0 *)(((char *)(a1)) + 0x12780)), a2, a3, a4); return;
}

void sub_1424908f0(struct s_1424908f0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7, *v8, *v9;
    uint64_t local_68;
    uint8_t local_60[32];

    if (a4 == 0) {
        return;
    }
    local_68 = (uint64_t)a1 + 0xfffffffffffed880;
    v1 = 0;
    do {
        v2 = *(uint64_u *)&g_1475df0a8;
        v3 = v1 << 3;
        v4 = *(uint64_u *)(((char *)(a2)) + v3);
        v5 = *(uint64_u *)(((char *)(a3)) + v3);
        v6 = a1->f0x48_64;
        if (v6 == 0) {
            sub_140188430(a1);
            v6 = a1->f0x48_64;
        }
        XboxBvhBuilder__CopyRaytracingAccelerationStructure(v2, v6, v5, v4, 1);
        v7 = ((char *)((void *)a1)) - 1512;
        if ((*(uint32_u *)*(uint64_u *)v7 & 0xc000000) != 0) goto continue_b6;
        if ((uint8_t)sub_144e88f60(((void *)(local_68))) == 0) goto continue_b6;
        v8 = *(ptr_u *)v7;
        while ((*(uint32_u *)v8 & 0xe000000) != 0x2000000) {
            sub_140037a50(v8, 0, 1);
        }
        sub_140056cb0(((void *)(local_68)), __noarg, __noarg);
    continue_b6:
        v1 = v1 + 1;
    } while (v1 != a4);
    *(uint128_u *)&local_60[16] = 0;
    *(uint64_u *)local_60 = 2;
    *(uint64_u *)&local_60[8] = 0;
    v9 = (void *)a1->f0x48_64;
    if (v9 == NULL) {
        sub_140188430(a1);
        v9 = (void *)a1->f0x48_64;
    }
    VCALL(v9, 26)(v9, 1, local_60);
    return;
}

void sub_142490a10(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    sub_142490a20(((struct s_140007270_0 *)(((char *)(a1)) + 0x12780)), a2, a3, a4, a5); return;
}

void sub_142490a20(struct s_142490a20_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v18, v20, v21;
    struct s_142490a20_32 *v6, *v11;
    void *v7, *v10, *v15, *v16, *v17, *v22, *v23, *v24;
    struct s_142490a20_33 *v19;
    uint8_t local_428[64];
    uint8_t local_3e8[32];
    uint8_t local_3c8[128];
    uint8_t local_348[776];

    v1 = a5;
    *(uint64_u *)&local_428[56] = a4;
    if (v1 == 0) {
        return;
    }
    *(uint128_u *)&local_3e8[16] = 0;
    *(uint64_u *)local_3e8 = 2;
    *(uint64_u *)&local_3e8[8] = 0;
    v2 = a1->f0x48_64;
    if (v2 == 0) {
        sub_140188430(a1);
        v2 = a1->f0x48_64;
    }
    *(uint64_u *)&local_428[40] = (uint64_t)a1 + 0xfffffffffffed880;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 << 3;
        v6 = ((struct s_140066da0_32 *)(*(ptr_u *)(((char *)(a2)) + v5)));
        if (v6 == NULL) goto continue_b17;
        v7 = ((char *)(a3)) + v5;
        v8 = *(uint64_u *)v7;
        if (v8 == 0) goto continue_b17;
        v9 = *(uint64_u *)&g_149e1dad0;
        v10 = ((char *)((void *)v6)) - v9;
        if ((uint64_t)v6 < v9 || v9 + *(uint64_u *)&g_149e1dac8 <= (uint64_t)v6) {
            v11 = v6;
        } else {
            v11 = ((struct s_140066da0_32 *)(((char *)(v10)) + *(uint64_u *)&g_149e1dac0));
        }
        v12 = v11->f0x20_64;
        v13 = v11->f0x28_64;
        v14 = v12 < v13 ? 56 : v12 - v13;
        v15 = ((char *)((void *)v11)) + v14;
        if ((*(uint8_t *)(((char *)(v15)) + 3) & 1) == 0) goto continue_b17;
        if ((uint32_t)v4 >= 16) {
            XboxBvhBuilder__RehydrateRaytracingAccelerationStructureBatched2X(*(uint64_u *)&g_1475df0a8, v2, v4, local_348, local_3c8);
            v16 = ((char *)((void *)a1)) - 1512;
            if ((*(uint32_u *)*(uint64_u *)v16 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(((void *)(*(uint64_u *)&local_428[40]))) != 0) {
                    v17 = *(ptr_u *)v16;
                    while ((*(uint32_u *)v17 & 0xe000000) != 0x2000000) {
                        *(ptr_u *)&local_428[48] = v17;
                        sub_140037a50(v17, 0, 1);
                        v17 = *(ptr_u *)&local_428[48];
                    }
                    sub_140056cb0(((void *)(*(uint64_u *)&local_428[40])), __noarg, __noarg);
                }
            }
            v2 = a1->f0x48_64;
            if (v2 == 0) {
                sub_140188430(a1);
                v2 = a1->f0x48_64;
            }
            v4 = 0;
            v8 = *(uint64_u *)v7;
        }
        v18 = (uint32_t)v4;
        v19 = ((struct s_14000c2f0_34 *)(*(ptr_u *)(*(uint64_u *)&local_428[56] + v5)));
        *(ptr_u *)(local_428 + (v18 << 3) + 96) = v15;
        v20 = (uint64_t)local_428 + v18 * 48;
        v21 = v20 + 224;
        *(v256_u *)v21 = v256(0, 0, 0, 0);
        *(v256_u *)(v20 + 240) = v256(0, 0, 0, 0);
        *(uint64_u *)v21 = v8;
        *(uint128_u *)(v20 + 232) = *(uint128_u *)(((char *)((void *)v19)) + 40);
        *(uint64_u *)(v20 + 248) = v19->f0x38_64;
        *(ptr_u *)(v20 + 256) = ((char *)((void *)v6)) + v14;
        v4 = (uint32_t)v4 + 1;
    continue_b17:
        v3 = v3 + 1;
    } while (v3 != v1);
    if ((uint32_t)v4 == 0) {
        return;
    }
    XboxBvhBuilder__RehydrateRaytracingAccelerationStructureBatched2X(*(uint64_u *)&g_1475df0a8, v2, v4, local_348, local_3c8);
    v22 = ((char *)((void *)a1)) - 1512;
    if ((*(uint32_u *)*(uint64_u *)v22 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(((void *)(*(uint64_u *)&local_428[40]))) != 0) {
            v23 = *(ptr_u *)v22;
            while ((*(uint32_u *)v23 & 0xe000000) != 0x2000000) {
                sub_140037a50(v23, 0, 1);
            }
            sub_140056cb0(((void *)(*(uint64_u *)&local_428[40])), __noarg, __noarg);
        }
    }
    v24 = (void *)a1->f0x48_64;
    if (v24 == NULL) {
        sub_140188430(a1);
        v24 = (void *)a1->f0x48_64;
    }
    VCALL(v24, 26)(v24, 1, local_3e8);
    return;
}

void sub_142490ce0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 1)(a1); return;
}

int8_t sub_142490cf0(struct s_142490cf0_0 *a1)
{
    struct s_142490cf0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142490cf0_32 *)a1->f0x8_64;
        if (v1 != NULL) {
            return v1->f0x8_8;
        }
    }
    return 0;
}

void sub_142490d10(struct s_144e6b090_0 *a1, void *a2)
{
    sub_144e6b090(a1);
    sub_142490ce0(a2); return;
}

__regs_t sub_142490d30(struct s_142490d30_0 *a1)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r8;
    uint64_t r9;
    uint128_t xmm0;
    uint64_t rdx;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2, v4, v5;
    void *v3;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = (uint64_t)a1->f0x12190_32 << 3;
    v2 = v1 + (uint64_t)g_1475e7ec0;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1,   &xmm0);
        rdx = __clobbered_rdx;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
    *(uint64_u *)v2 = 0;
    v4 = v1 + (uint64_t)g_1475e7f20;
    v5 = *(uint64_u *)v4;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return __regs(  v5,   xmm0);
    }
    *(uint64_u *)v4 = 0;
    __indirect_jump(v5,   v5,   a1,   rdx,   r8,   r9,   r10,   r11);
}

uint64_t sub_142490d90(struct s_142490d90_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_1400049a0(((void *)(a1->f0x8_64)), a2, a3);
}

uint64_t sub_142490da0(struct s_142490da0_0 *a1, uint32_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_144d9f3e0(((void *)(a1->f0x8_64)), a2, a3)));
}

int8_t sub_142490db0(struct s_142490db0_0 *a1)
{
    return sub_144e88f60(((void *)(a1->f0x8_64)));
}

uint64_t sub_142490dc0(struct s_142490dc0_0 *a1)
{
    uint64_t r8;
    struct s_142490dc0_32 *v1;
    void *v2;

    v1 = (struct s_142490dc0_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x12198_64;
    while (!((*(uint32_u *)v2 >> 25) & 1)) {
        sub_140037a50(v2, 0, 1);
        r8 = __clobbered_r8;
    }
    return ((uint64_t)(sub_140056cb0(v1, __noarg, r8)));
}

uint64_t sub_142490e00(struct s_142490e00_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_142490e00_32 *v1;
    void *v2;
    uint64_t v3, v6, v7, v9;
    int32_t v4, v8, v10;
    bool v5, v11;

    v1 = (struct s_142490e00_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x12198_64;
    if (a2 == 0) {
        v3 = *(uint32_u *)v2;
        for (;;) {
            v4 = atomic_cas32((uint64_t)v2, (uint32_t)v3, (uint32_t)(v3 + 0xfffffffffc000000));
            v5 = (uint32_t)v3 == v4;
            v6 = v5 ? (uint64_t)(uint32_t)v3 : (uint64_t)v4;
            if ((uint32_t)v3 != (uint32_t)v6) {
                v3 = v6;
            } else {
                break;
            }
        }
        v7 = sub_144e88f60(v1);
        if ((uint8_t)v7 != 0) {
            for (;;) {
                if ((*(uint32_u *)v2 & 0xe000000) == 0x2000000) {
                    return ((uint64_t)(sub_140056cb0(v1, __noarg, __noarg)));
                }
                sub_140037a50(v2, 0, 1);
            }
        }
        if (a3 == 0) {
            return v7;
        }
        v8 = *(uint32_u *)v2 & 0xe000000;
        if (v8 != 0x2000000) {
            return v8;
        }
        return ((uint64_t)(sub_140056cb0(v1, __noarg, __noarg)));
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        if (a3 != 0 && (*(uint32_u *)v2 & 0xe000000) == 0x2000000) {
            sub_140056cb0(v1, __noarg, __noarg);
        }
    } else {
        while ((*(uint32_u *)v2 & 0xe000000) != 0x2000000) {
            sub_140037a50(v2, 0, 1);
        }
        sub_140056cb0(v1, __noarg, __noarg);
    }
    v9 = *(uint32_u *)v2;
    for (;;) {
        v10 = atomic_cas32((uint64_t)v2, (uint32_t)v9, (uint32_t)(v9 + 0x4000000));
        v11 = (uint32_t)v9 == v10;
        v7 = v11 ? (uint64_t)(uint32_t)v9 : (uint64_t)v10;
        if ((uint32_t)v9 == (uint32_t)v7) {
            return v7;
        }
        v9 = v7;
    }
}

uint64_t sub_142490ee0(struct s_142490ee0_0 *a1, struct s_142490ee0_1 *a2)
{
    return sub_144fa8620(((struct s_140004430_0 *)(a1->f0x8_64)), a2->f0x8_8 & 3, ((struct s_140001830_35 *)(a2)));
}

uint64_t sub_142490f00(struct s_142490f00_0 *a1, uint8_t a2)
{
    return sub_144fa8620(((struct s_140004430_0 *)(a1->f0x8_64)), a2, 0);
}

uint64_t sub_142490f10(struct s_142490f10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint8_t local_c[12];

    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)local_c = a2;
    *(uint32_u *)&local_c[4] = a3;
    *(uint32_u *)&local_c[8] = a4;
    return sub_144e89080(v1, ((struct s_140121c70_1 *)(local_c)), 3, 0);
}

void sub_142490f40(struct s_142490f40_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_142490f40_32 *v1;
    uint64_t v2, v3;

    if (a2 != 0) {
        v1 = (struct s_142490f40_32 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        v3 = (uint64_t)v1 + (v2 << 3) + 0x5540;
        if (*(uint64_u *)v3 != a3) {
            *(uint64_u *)v3 = a3;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)a2 & 3));
            sub_144da8e20(v1, a2, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_142490fa0(struct s_142490fa0_0 *a1, uint16_t a2, void *a3, uint64_t a4)
{
    struct s_140006b10_0 *v1;
    uint64_t v2;
    uint8_t local_38[32];

    if (__builtin_expect(!!(a2 != 0 && a4 != 0), 1)) {
        v1 = (struct s_140006b10_0 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        *(v256_u *)local_38 = *(v256_u *)a3;
        sub_144da8e20(v1, a2, sub_14248d6a0(v1, a2, local_38, a4));
        *(uint16_u *)(((char *)((void *)v1)) + (v2 << 1) + 0x70c0) = 0;
    }
    return;
}

void sub_142491000(struct s_142491000_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_140004430_0 *v3;

    v1 = a5;
    v2 = a6;
    if (a2 != 0) {
        v3 = (struct s_140004430_0 *)a1->f0x8_64;
        v4 = (uint32_t)a2 >> 2;
        sub_144d9dcc0(v3, a2, ((void *)(a3)), a4, v1, v2);
        sub_144d9dcb0(v3, a2, 0);
        *(uint16_u *)(((char *)((void *)v3)) + (v4 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_142491060(struct s_142491060_0 *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_140004430_0 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint8_t local_38[32];

    if (a2 != 0) {
        v1 = (struct s_140004430_0 *)a1->f0x8_64;
        v2 = a6;
        v3 = a5;
        v4 = (uint32_t)a2 >> 2;
        *(v256_u *)local_38 = *(v256_u *)a3;
        sub_144d9dcb0(v1, a2, sub_144e51a00(v1, a2, local_38, a4, v3, v2));
        *(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1424910d0(struct s_1424910d0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_140004430_0 *v3;

    v1 = a5;
    v2 = a6;
    if (a2 != 0) {
        v3 = (struct s_140004430_0 *)a1->f0x8_64;
        v4 = (uint32_t)a2 >> 2;
        sub_144d9dcb0(v3, a2, sub_144e51990(v3, a2, ((void *)(a3)), a4, v1, v2));
        *(uint16_u *)(((char *)((void *)v3)) + (v4 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_142491130(struct s_142491130_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140004430_0 *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = (struct s_140004430_0 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        sub_144d9dcc0(v1, a2, ((void *)(a3)), a4, 0, 39);
        sub_144d9dcb0(v1, a2, 0);
        *(uint16_u *)(((char *)((void *)v1)) + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_142491180(struct s_142491180_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140004430_0 *v2;
    uint64_t v3;

    v1 = a5;
    if (a2 != 0) {
        v2 = (struct s_140004430_0 *)a1->f0x8_64;
        v3 = (uint32_t)a2 >> 2;
        sub_144d9dcc0(v2, a2, ((void *)(a3)), a4, 0, v1);
        sub_144d9dcb0(v2, a2, 0);
        *(uint16_u *)(((char *)((void *)v2)) + (v3 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1424911d0(struct s_1424911d0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140004430_0 *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = (struct s_140004430_0 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        sub_144d9dcb0(v1, a2, sub_144e51990(v1, a2, ((void *)(a3)), a4, 0, 39));
        *(uint16_u *)(((char *)((void *)v1)) + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_142491220(struct s_142491220_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140004430_0 *v2;
    uint64_t v3;

    v1 = a5;
    if (a2 != 0) {
        v2 = (struct s_140004430_0 *)a1->f0x8_64;
        v3 = (uint32_t)a2 >> 2;
        sub_144d9dcb0(v2, a2, sub_144e51990(v2, a2, ((void *)(a3)), a4, 0, v1));
        *(uint16_u *)(((char *)((void *)v2)) + (v3 << 1) + 0x6200) = 0;
    }
    return;
}

uint64_t sub_142491270(struct s_142491270_0 *a1, struct s_142490cf0_0 *a2)
{
    struct s_142491270_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_142491270_32 *)a1->f0x8_64;
    v2 = sub_142490cf0(a2);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v1->f0x121a4_8 = 1;
    v2 = v1->f0x12198_64;
    if ((*(uint32_u *)v2 & 0xc000000) != 0) {
        return v2;
    }
    v2 = sub_144e88f60(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    v3 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v3 & 0xe000000) != 0x2000000) {
        sub_140037a50(v3, 0, 1);
    }
    return ((uint64_t)(sub_140056cb0(v1, __noarg, __noarg)));
}

void sub_1424912f0(struct s_1424912f0_0 *a1, struct s_142490cf0_0 *a2)
{
    struct s_1424912f0_32 *v1;
    void *v2;

    v1 = (struct s_1424912f0_32 *)a1->f0x8_64;
    if ((uint8_t)sub_142490cf0(a2) != 0) {
        sub_142490d10(v1, a2); return;
    }
    v1->f0x121a4_8 = 1;
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v1) == 0), 1)) {
        return;
    }
    v2 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v2 & 0xe000000) != 0x2000000) {
        sub_140037a50(v2, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}

uint64_t sub_142491380(struct s_142491380_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    uint8_t v2;
    struct s_142491380_32 *v3;

    v1 = a5;
    if (__builtin_expect(!!((uint16_t)a4 != v1), 0)) {
        v2 = (a3 == 0) | (a2 == 0);
        if (v2 == 0) {
            v3 = (struct s_142491380_32 *)a1->f0x8_64;
            v3->f0x121a4_8 = 1;
            return sub_140036540(v3, a4, v1);
        }
        a3 = (a3 & 0xffffffffffffff00) | v2;
    }
    return a3;
}

void sub_1424913c0(struct s_1424913c0_0 *a1, struct s_1424913c0_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_1424913c0_32 *v1;
    struct s_1424913c0_33 *v2;
    uint32_t v3;
    uint16_t v4;
    uint8_t local_8[6];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1424913c0_32 *)a2->f0x8_64;
    if ((uint16_t)(v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v2 = (struct s_1424913c0_33 *)a1->f0x8_64;
    *(uint16_u *)&local_8[4] = a2->f0x16_16;
    v3 = a2->f0x12_32;
    *(uint32_u *)local_8 = v3;
    v2->f0x121a4_8 = 1;
    if ((a4 & 1) != 0) {
        v4 = 320;
    } else if ((a4 & 2) != 0) {
        v4 = 64;
    } else {
        v4 = ((uint32_t)((a4 & 4) == 0) << 7) + 128;
    }
    sub_144dbce00(v2, 0, v1, ((struct s_140037f30_1 *)(local_8)), (uint16_t)(v4 | (uint32_t)a3));
    return;
}

void sub_142491440(struct s_142491440_0 *a1, struct s_142491440_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_142491440_32 *v1;
    struct s_142491440_33 *v2;
    uint32_t v3;
    uint16_t v4;
    uint8_t local_8[6];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142491440_32 *)a2->f0x8_64;
    if ((uint16_t)(v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v2 = (struct s_142491440_33 *)a1->f0x8_64;
    *(uint16_u *)&local_8[4] = a2->f0x1c_16;
    v3 = a2->f0x18_32;
    *(uint32_u *)local_8 = v3;
    v2->f0x121a4_8 = 1;
    if ((a4 & 1) != 0) {
        v4 = 320;
    } else if ((a4 & 2) != 0) {
        v4 = 64;
    } else {
        v4 = ((uint32_t)((a4 & 4) == 0) << 7) + 128;
    }
    sub_144dbce00(v2, 0, v1, ((struct s_140037f30_1 *)(local_8)), (uint16_t)(v4 | (uint32_t)a3));
    return;
}

void sub_1424914c0(struct s_1424914c0_0 *a1, struct s_1424914c0_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_1424914c0_32 *v1;
    uint16_t v2;
    uint8_t local_6[6];

    if (a2 == NULL) {
        return;
    }
    if ((uint16_t)((uint32_t)a2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v1 = (struct s_1424914c0_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    if ((a4 & 1) != 0) {
        v2 = 320;
    } else if ((a4 & 2) != 0) {
        v2 = 64;
    } else {
        v2 = ((uint32_t)((a4 & 4) == 0) << 7) + 128;
    }
    *(uint32_u *)local_6 = 0xffffffff;
    *(uint16_u *)&local_6[4] = 0xffff;
    sub_144dbce00(v1, 0, a2, ((struct s_140037f30_1 *)(local_6)), (uint16_t)(v2 | (uint32_t)a3));
    return;
}

void sub_142491540(struct s_142491540_0 *a1, struct s_142491540_1 *a2, struct s_142491540_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_142491540_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    v1 = (struct s_142491540_32 *)a1->f0x8_64;
    local_c = a3->f0x4_16;
    local_10 = a3->f0x0_32;
    if (a2 == NULL) {
        return;
    }
    v2 = (uint32_t)a2->f0x12_16 - 1;
    if ((uint16_t)v2 >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = a5;
    v1->f0x121a4_8 = 1;
    if ((v3 & 1) != 0) {
        v4 = 320;
    } else if ((v3 & 2) != 0) {
        v4 = 64;
    } else {
        v4 = ((uint32_t)((v3 & 4) == 0) << 7) + 128;
    }
    *(uint16_u *)&local_8[4] = local_c;
    *(uint32_u *)local_8 = local_10;
    sub_144dbce00(v1, 0, a2, ((struct s_140037f30_1 *)(local_8)), (uint16_t)(v4 | (uint32_t)a4));
    return;
}

void sub_1424915d0(struct s_1424915d0_0 *a1, struct s_1424915d0_1 *a2, struct s_1424915d0_2 *a3, uint64_t a4)
{
    struct s_1424915d0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    v1 = (struct s_1424915d0_32 *)a1->f0x8_64;
    v2 = v1->f0x12295_8;
    local_c = a3->f0x4_16;
    local_10 = a3->f0x0_32;
    if (a2 != NULL && (uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v3 = local_c;
        *(uint32_u *)local_8 = local_10;
        *(uint16_u *)&local_8[4] = v3;
        sub_144dbce00(v1, 0, a2, ((struct s_140037f30_1 *)(local_8)), (uint16_t)((uint32_t)a4 | (v2 == 0 ? (uint32_t)64 : 256)));
    }
    return;
}

uint64_t sub_142491660(struct s_142491660_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint16_t a5)
{
    uint64_t rax;
    uint16_t v1;
    uint8_t v2;
    uint64_t v3;
    struct s_142491660_32 *v4;

    v1 = a5;
    v2 = a2 == 0;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(((a3 == 0) | v2) != 0), 0)) {
        return v3;
    }
    v4 = (struct s_142491660_32 *)a1->f0x8_64;
    v4->f0x121a4_8 = 1;
    return sub_140036540(v4, a4, v1);
}

void sub_142491690(struct s_142491690_0 *a1, struct s_142491690_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_142491690_32 *v1;
    struct s_142491690_33 *v2;
    uint32_t v3;
    uint16_t v4;
    uint8_t local_8[6];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142491690_32 *)a2->f0x8_64;
    if ((uint16_t)(v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v2 = (struct s_142491690_33 *)a1->f0x8_64;
    *(uint16_u *)&local_8[4] = a2->f0x16_16;
    v3 = a2->f0x12_32;
    *(uint32_u *)local_8 = v3;
    v2->f0x121a4_8 = 1;
    if ((a4 & 1) != 0) {
        v4 = 320;
    } else if ((a4 & 2) != 0) {
        v4 = 64;
    } else {
        v4 = ((uint32_t)((a4 & 4) == 0) << 7) + 128;
    }
    sub_144dbce00(v2, 1, v1, ((struct s_140037f30_1 *)(local_8)), (uint16_t)(v4 | (uint32_t)a3));
    return;
}

void sub_142491710(struct s_142491710_0 *a1, struct s_142491710_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_142491710_32 *v1;
    struct s_142491710_33 *v2;
    uint32_t v3;
    uint16_t v4;
    uint8_t local_8[6];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142491710_32 *)a2->f0x8_64;
    if ((uint16_t)(v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v2 = (struct s_142491710_33 *)a1->f0x8_64;
    *(uint16_u *)&local_8[4] = a2->f0x1c_16;
    v3 = a2->f0x18_32;
    *(uint32_u *)local_8 = v3;
    v2->f0x121a4_8 = 1;
    if ((a4 & 1) != 0) {
        v4 = 320;
    } else if ((a4 & 2) != 0) {
        v4 = 64;
    } else {
        v4 = ((uint32_t)((a4 & 4) == 0) << 7) + 128;
    }
    sub_144dbce00(v2, 1, v1, ((struct s_140037f30_1 *)(local_8)), (uint16_t)(v4 | (uint32_t)a3));
    return;
}

void sub_142491790(struct s_142491790_0 *a1, struct s_142491790_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_142491790_32 *v1;
    uint16_t v2;
    uint8_t local_6[6];

    if (a2 == NULL) {
        return;
    }
    if ((uint16_t)((uint32_t)a2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v1 = (struct s_142491790_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    if ((a4 & 1) != 0) {
        v2 = 320;
    } else if ((a4 & 2) != 0) {
        v2 = 64;
    } else {
        v2 = ((uint32_t)((a4 & 4) == 0) << 7) + 128;
    }
    *(uint32_u *)local_6 = 0xffffffff;
    *(uint16_u *)&local_6[4] = 0xffff;
    sub_144dbce00(v1, 1, a2, ((struct s_140037f30_1 *)(local_6)), (uint16_t)(v2 | (uint32_t)a3));
    return;
}

void sub_142491810(struct s_142491810_0 *a1, struct s_142491810_1 *a2, struct s_142491810_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_142491810_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    v1 = (struct s_142491810_32 *)a1->f0x8_64;
    local_c = a3->f0x4_16;
    local_10 = a3->f0x0_32;
    if (a2 == NULL) {
        return;
    }
    v2 = (uint32_t)a2->f0x12_16 - 1;
    if ((uint16_t)v2 >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = a5;
    v1->f0x121a4_8 = 1;
    if ((v3 & 1) != 0) {
        v4 = 320;
    } else if ((v3 & 2) != 0) {
        v4 = 64;
    } else {
        v4 = ((uint32_t)((v3 & 4) == 0) << 7) + 128;
    }
    *(uint16_u *)&local_8[4] = local_c;
    *(uint32_u *)local_8 = local_10;
    sub_144dbce00(v1, 1, a2, ((struct s_140037f30_1 *)(local_8)), (uint16_t)(v4 | (uint32_t)a4));
    return;
}

void sub_1424918a0(struct s_1424918a0_0 *a1, struct s_1424918a0_1 *a2, struct s_1424918a0_2 *a3, uint64_t a4)
{
    struct s_1424918a0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    v1 = (struct s_1424918a0_32 *)a1->f0x8_64;
    v2 = v1->f0x12295_8;
    local_c = a3->f0x4_16;
    local_10 = a3->f0x0_32;
    if (a2 != NULL && (uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v3 = local_c;
        *(uint32_u *)local_8 = local_10;
        *(uint16_u *)&local_8[4] = v3;
        sub_144dbce00(v1, 1, a2, ((struct s_140037f30_1 *)(local_8)), (uint16_t)((uint32_t)a4 | (v2 == 0 ? (uint32_t)64 : 256)));
    }
    return;
}

struct s_142491930_1 *sub_142491930(struct s_142491930_0 *a1, struct s_142491930_1 *a2, uint64_t a3, uint64_t a4, uint16_t a5, uint16_t a6, uint8_t a7)
{
    uint8_t v1, v4, v6, v8;
    uint16_t v2, v3, v9;
    struct s_142491930_32 *v5;
    uint32_t v7;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    if (__builtin_expect(!!(((v2 == v3) | ((a4 == 0) | (a3 == 0))) != 0), 1)) {
        return a2;
    }
    v4 = a2->f0x49_8;
    v5 = (struct s_142491930_32 *)a1->f0x8_64;
    v6 = v1 & 1;
    v7 = v4 != 2 ? (uint32_t)v6 : (uint32_t)(uint8_t)(((a3 & 0xffffffffffffff00) | v6) + 2);
    v8 = v4 != 3 ? v7 : (uint32_t)(uint8_t)(v7 + 4);
    if ((v8 & 1) != 0) {
        v9 = 320;
    } else if ((v8 & 2) != 0) {
        v9 = 64;
    } else {
        v9 = ((uint32_t)(v8 < 4) << 7) + 128;
    }
    v5->f0x121a4_8 = 1;
    return ((struct s_1400364b0_33 *)(sub_140036540(v5, v2, v9 | (uint32_t)v3)));
}

void sub_1424919d0(struct s_1424919d0_0 *a1, struct s_1424919d0_1 *a2, struct s_1424919d0_2 *a3, uint32_t a4, uint8_t a5)
{
    struct s_1424919d0_32 *v1;
    uint32_t v2, v7;
    uint8_t v3, v6, v8;
    void *v4;
    struct s_141f78090_0 *v5;
    uint16_t v9;
    uint8_t local_8[6];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_1424919d0_32 *)a3->f0x8_64;
    v2 = (uint32_t)v1->f0x12_16 - 1;
    if ((uint16_t)v2 >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = a2->f0x49_8;
    v4 = ((char *)((void *)a3)) + 18;
    v5 = (struct s_141f78090_0 *)a1->f0x8_64;
    v6 = a5 & 1;
    v7 = v3 != 2 ? (uint32_t)v6 : (uint32_t)(uint8_t)((((uint64_t)v2 & 0xffffffffffffff00) | v6) + 2);
    v8 = v3 != 3 ? v7 : (uint32_t)(uint8_t)(v7 + 4);
    if ((v8 & 1) != 0) {
        v9 = 320;
    } else if ((v8 & 2) != 0) {
        v9 = 64;
    } else {
        v9 = ((uint32_t)(v8 < 4) << 7) + 128;
    }
    *(uint16_u *)&local_8[4] = a3->f0x16_16;
    *(uint32_u *)local_8 = *(uint32_u *)v4;
    sub_141f78090(v5, v1, ((struct s_140037f30_1 *)(local_8)), v9 | a4, v8);
    return;
}

void sub_142491a90(struct s_142491a90_0 *a1, struct s_142491a90_1 *a2, struct s_142491a90_2 *a3, uint32_t a4, uint8_t a5)
{
    struct s_142491a90_32 *v1;
    uint32_t v2, v7;
    uint8_t v3, v6, v8;
    void *v4;
    struct s_141f78090_0 *v5;
    uint16_t v9;
    uint8_t local_8[6];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_142491a90_32 *)a3->f0x8_64;
    v2 = (uint32_t)v1->f0x12_16 - 1;
    if ((uint16_t)v2 >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = a2->f0x49_8;
    v4 = ((char *)((void *)a3)) + 24;
    v5 = (struct s_141f78090_0 *)a1->f0x8_64;
    v6 = a5 & 1;
    v7 = v3 != 2 ? (uint32_t)v6 : (uint32_t)(uint8_t)((((uint64_t)v2 & 0xffffffffffffff00) | v6) + 2);
    v8 = v3 != 3 ? v7 : (uint32_t)(uint8_t)(v7 + 4);
    if ((v8 & 1) != 0) {
        v9 = 320;
    } else if ((v8 & 2) != 0) {
        v9 = 64;
    } else {
        v9 = ((uint32_t)(v8 < 4) << 7) + 128;
    }
    *(uint16_u *)&local_8[4] = a3->f0x1c_16;
    *(uint32_u *)local_8 = *(uint32_u *)v4;
    sub_141f78090(v5, v1, ((struct s_140037f30_1 *)(local_8)), v9 | a4, v8);
    return;
}

uint64_t sub_142491b50(struct s_142491b50_0 *a1, struct s_142491b50_1 *a2, struct s_142491b50_2 *a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v5, v6;
    uint8_t v2, v4, v7;
    struct s_141f78090_0 *v3;
    uint16_t v8;
    uint64_t v9;
    uint8_t local_6[6];

    v1 = (uint32_t)a3->f0x12_16 - 1;
    if ((uint16_t)v1 >= *(uint16_u *)&g_14a943ab8) {
        return v1;
    }
    v2 = a2->f0x49_8;
    v3 = (struct s_141f78090_0 *)a1->f0x8_64;
    v4 = a5 & 1;
    v5 = v2 != 2 ? (uint32_t)v4 : (uint32_t)(uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v4) + 2);
    v6 = v5 + 4;
    v7 = v2 != 3 ? v5 : (uint32_t)(uint8_t)v6;
    if ((v7 & 1) != 0) {
        v8 = 320;
    } else if ((v7 & 2) != 0) {
        v8 = 64;
    } else {
        v8 = ((uint32_t)(v7 < 4) << 7) + 128;
    }
    *(uint32_u *)local_6 = 0xffffffff;
    *(uint16_u *)&local_6[4] = 0xffff;
    v9 = sub_141f78090(v3, a3, ((struct s_140037f30_1 *)(local_6)), v8 | a4, v7);
    return v9;
}

uint64_t sub_142491bf0(struct s_142491bf0_0 *a1, struct s_142491bf0_1 *a2, struct s_142491bf0_2 *a3, struct s_142491bf0_3 *a4, uint16_t a5, uint8_t a6)
{
    uint32_t v1, v6, v7;
    uint8_t v2, v5, v8;
    uint16_t v3, v9;
    struct s_141f78090_0 *v4;
    uint64_t v10;
    uint8_t local_8[6];

    v1 = (uint32_t)a3->f0x12_16 - 1;
    if ((uint16_t)v1 >= *(uint16_u *)&g_14a943ab8) {
        return v1;
    }
    v2 = a2->f0x49_8;
    v3 = a5;
    v4 = (struct s_141f78090_0 *)a1->f0x8_64;
    v5 = a6 & 1;
    v6 = v2 != 2 ? (uint32_t)v5 : (uint32_t)(uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v5) + 2);
    v7 = v6 + 4;
    v8 = v2 != 3 ? v6 : (uint32_t)(uint8_t)v7;
    if ((v8 & 1) != 0) {
        v9 = 320;
    } else if ((v8 & 2) != 0) {
        v9 = 64;
    } else {
        v9 = ((uint32_t)(v8 < 4) << 7) + 128;
    }
    *(uint16_u *)&local_8[4] = a4->f0x4_16;
    *(uint32_u *)local_8 = a4->f0x0_32;
    v10 = sub_141f78090(v4, a3, ((struct s_140037f30_1 *)(local_8)), v9 | (uint32_t)v3, v8);
    return v10;
}

void *sub_142491c90(struct s_142491c90_0 *a1, struct s_142491c90_1 *a2)
{
    struct s_142491c90_32 *v1;
    uint32_t v2;

    v1 = (struct s_142491c90_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    v2 = atomic_xchg64((uint64_t)&a2->f0x20_64, 1);
    if (v2 == 2) {
        a2->f0x20_64 = 0;
    }
    sub_145378bf0(((struct s_140004430_0 *)(v1)), ((struct s_1400364b0_33 *)(a2)));
    a2->f0x28_64 = 0;
    *(ptr_u *)v1->f0x12770_64 = a2;
    v1->f0x12770_64 = (uint64_t)&a2->f0x28_64;
    return ((char *)((void *)a2)) + 40;
}

void *sub_142491cf0(struct s_142491cf0_0 *a1, struct s_142491cf0_1 *a2)
{
    struct s_142491cf0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142491cf0_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    sub_144e39e60(((struct s_140004430_0 *)(v1)), ((struct s_144e39e60_1 *)(a2)));
    v2 = atomic_xchg64((uint64_t)&a2->f0x20_64, 2);
    if (v2 == 1) {
        a2->f0x20_64 = 0;
    }
    a2->f0x28_64 = 0;
    *(ptr_u *)v1->f0x12770_64 = a2;
    v1->f0x12770_64 = (uint64_t)&a2->f0x28_64;
    return ((char *)((void *)a2)) + 40;
}

uint64_t sub_142491d50(struct s_142491d50_0 *a1, uint64_t a2, struct s_142491d50_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_142491d50_32 *v1;
    struct s_142491d50_33 *v2;
    int32_t v3;
    uint64_t v4;
    uint16_t v5, v6;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];
    uint8_t local_20[6];

    v1 = (struct s_142491d50_32 *)a1->f0x8_64;
    local_2c = a3->f0x16_16;
    local_30 = a3->f0x12_32;
    v2 = (struct s_142491d50_33 *)a3->f0x8_64;
    v3 = (uint32_t)v2->f0x12_16 - 1;
    if ((uint16_t)v3 >= *(uint16_u *)&g_14a943ab8) {
        v4 = v3;
    } else {
        v5 = (uint32_t)a4 | (((uint32_t)a5 & 1) << 6) | 0x100;
        *(uint16_u *)&local_20[4] = a3->f0x16_16;
        *(uint32_u *)local_20 = a3->f0x12_32;
        sub_144da9b00(v1->f0x12190_32, v1->f0x12194_32, v2, ((struct s_140037f30_1 *)(local_20)), v5);
        v6 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v6;
        v4 = sub_144dbe2f0(((struct s_144dbda30_35 *)(v1)), v2, ((struct s_140037f30_1 *)(local_28)), v5);
    }
    return v4;
}

uint64_t sub_142491e00(struct s_142491e00_0 *a1, uint64_t a2, struct s_142491e00_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_142491e00_32 *v1;
    struct s_142491e00_33 *v2;
    int32_t v3;
    uint64_t v4;
    uint16_t v5, v6;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];
    uint8_t local_20[6];

    v1 = (struct s_142491e00_32 *)a1->f0x8_64;
    local_2c = a3->f0x1c_16;
    local_30 = a3->f0x18_32;
    v2 = (struct s_142491e00_33 *)a3->f0x8_64;
    v3 = (uint32_t)v2->f0x12_16 - 1;
    if ((uint16_t)v3 >= *(uint16_u *)&g_14a943ab8) {
        v4 = v3;
    } else {
        v5 = (uint32_t)a4 | (((uint32_t)a5 & 1) << 6) | 0x100;
        *(uint16_u *)&local_20[4] = a3->f0x1c_16;
        *(uint32_u *)local_20 = a3->f0x18_32;
        sub_144da9b00(v1->f0x12190_32, v1->f0x12194_32, v2, ((struct s_140037f30_1 *)(local_20)), v5);
        v6 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v6;
        v4 = sub_144dbe2f0(((struct s_144dbda30_35 *)(v1)), v2, ((struct s_140037f30_1 *)(local_28)), v5);
    }
    return v4;
}

uint64_t sub_142491eb0(struct s_142491eb0_0 *a1, uint64_t a2, struct s_142491eb0_2 *a3, uint64_t a4, uint8_t a5)
{
    int32_t v1, v3;
    uint64_t v2;
    struct s_142491eb0_32 *v4;
    uint16_t v5;
    uint8_t local_34[6];
    uint8_t local_2e[6];

    v1 = (uint32_t)a3->f0x12_16 - 1;
    if ((uint16_t)v1 >= *(uint16_u *)&g_14a943ab8) {
        v2 = v1;
    } else {
        v3 = a5;
        v4 = (struct s_142491eb0_32 *)a1->f0x8_64;
        *(uint32_u *)local_2e = 0xffffffff;
        *(uint16_u *)&local_2e[4] = 0xffff;
        v5 = (uint32_t)a4 | ((v3 & 1) << 6) | 0x100;
        sub_144da9b00(v4->f0x12190_32, v4->f0x12194_32, a3, ((struct s_140037f30_1 *)(local_2e)), v5);
        *(uint32_u *)local_34 = 0xffffffff;
        *(uint16_u *)&local_34[4] = 0xffff;
        v2 = sub_144dbe2f0(((struct s_144dbda30_35 *)(v4)), a3, ((struct s_140037f30_1 *)(local_34)), v5);
    }
    return v2;
}

uint64_t sub_142491f40(struct s_142491f40_0 *a1, uint64_t a2, struct s_142491f40_2 *a3, struct s_142491f40_3 *a4, uint16_t a5, uint8_t a6)
{
    struct s_142491f40_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint16_t v6, v7;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];
    uint8_t local_20[6];

    v1 = (struct s_142491f40_32 *)a1->f0x8_64;
    local_2c = a4->f0x4_16;
    local_30 = a4->f0x0_32;
    v2 = (uint32_t)a3->f0x12_16 - 1;
    if ((uint16_t)v2 >= *(uint16_u *)&g_14a943ab8) {
        v3 = v2;
    } else {
        v4 = a5;
        v5 = (uint32_t)a6 & 1;
        *(uint16_u *)&local_20[4] = a4->f0x4_16;
        v6 = v4 | (v5 << 6) | 0x100;
        *(uint32_u *)local_20 = a4->f0x0_32;
        sub_144da9b00(v1->f0x12190_32, v1->f0x12194_32, a3, ((struct s_140037f30_1 *)(local_20)), v6);
        v7 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v7;
        v3 = sub_144dbe2f0(((struct s_144dbda30_35 *)(v1)), a3, ((struct s_140037f30_1 *)(local_28)), v6);
    }
    return v3;
}

void sub_142491ff0(struct s_142491ff0_0 *a1, struct s_142491ff0_1 *a2)
{
    struct s_142491ff0_32 *v1;
    struct s_142491ff0_33 *v2;
    uint16_t v3;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    v1 = (struct s_142491ff0_32 *)a1->f0x8_64;
    local_c = a2->f0x1c_16;
    local_10 = a2->f0x18_32;
    v2 = (struct s_142491ff0_33 *)a2->f0x8_64;
    if (v2 != NULL) {
        if ((uint16_t)((uint32_t)v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            v3 = local_c;
            *(uint32_u *)local_8 = local_10;
            *(uint16_u *)&local_8[4] = v3;
            sub_144dbce00(v1, 1, v2, ((struct s_140037f30_1 *)(local_8)), 261);
        }
    }
    return;
}

uint64_t sub_142492060(struct s_142492060_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_142492060_32 *v1;
    uint8_t local_80[60];
    uint8_t local_40[60];

    v1 = (struct s_142492060_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = a3;
    *(uint32_u *)&local_40[56] = 0xffffffff;
    *(uint64_u *)&local_40[16] = 0;
    *(uint128_u *)&local_40[32] = 0;
    *(uint64_u *)&local_40[48] = 0;
    *(uint64_u *)&local_40[24] = 0xffffffffffffffff;
    *(uint32_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = a2;
    *(uint32_u *)&local_80[56] = 0xffffffff;
    *(uint64_u *)&local_80[16] = 0;
    *(uint128_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[48] = 0;
    *(uint64_u *)&local_80[24] = 0xffffffffffffffff;
    return sub_1452dd400(v1, ((struct s_1404f4210_1 *)(local_80)), ((struct s_1404f4210_2 *)(local_40)));
}

void sub_1424920e0(struct s_1424920e0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    sub_142490100(((void *)(a1->f0x8_64)), a2, a3, a4, a5, a6, a7, a8); return;
}

void sub_1424920f0(struct s_1424920f0_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    sub_1424908e0(((void *)(a1->f0x8_64)), a2, a3, a5); return;
}

void sub_142492100(struct s_142492100_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    sub_142490a10(((void *)(a1->f0x8_64)), a2, a3, a4, a5); return;
}

uint64_t sub_142492110(struct s_142492110_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_140031b80(((void *)(a1->f0x8_64)), a2, a3);
}

uint64_t sub_142492120(struct s_142492120_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_144e32440(((void *)(a1->f0x8_64)), a2, a3);
}

uint64_t sub_142492130(struct s_142492130_0 *a1, uint32_t a2, uint32_t a3)
{
    return ((uint64_t)(sub_144e32420(((void *)(a1->f0x8_64)), a2, a3)));
}

int8_t sub_142492140(struct s_142492140_0 *a1)
{
    return sub_144f25d00(((void *)(a1->f0x8_64)));
}

uint64_t sub_142492150(struct s_142492150_0 *a1)
{
    uint64_t r8;
    struct s_142492150_32 *v1;
    void *v2;

    v1 = (struct s_142492150_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x12198_64;
    while (!((*(uint32_u *)v2 >> 25) & 1)) {
        sub_140037a50(v2, 0, 1);
        r8 = __clobbered_r8;
    }
    return sub_1456a4940(v1, __noarg, r8);
}

uint64_t sub_142492190(struct s_142492190_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_142492190_32 *v1;
    void *v2;
    uint64_t v3, v6, v7, v9;
    int32_t v4, v8, v10;
    bool v5, v11;

    v1 = (struct s_142492190_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x12198_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = *(uint32_u *)v2;
        for (;;) {
            v4 = atomic_cas32((uint64_t)v2, (uint32_t)v3, (uint32_t)(v3 + 0xfffffffffc000000));
            v5 = (uint32_t)v3 == v4;
            v6 = v5 ? (uint64_t)(uint32_t)v3 : (uint64_t)v4;
            if ((uint32_t)v3 != (uint32_t)v6) {
                v3 = v6;
            } else {
                break;
            }
        }
        v7 = sub_144f25d00(v1);
        if ((uint8_t)v7 != 0) {
            for (;;) {
                if ((*(uint32_u *)v2 & 0xe000000) == 0x2000000) {
                    return sub_1456a4940(v1, __noarg, __noarg);
                }
                sub_140037a50(v2, 0, 1);
            }
        }
        if (a3 == 0) {
            return v7;
        }
        v8 = *(uint32_u *)v2 & 0xe000000;
        if (v8 != 0x2000000) {
            return v8;
        }
        return sub_1456a4940(v1, __noarg, __noarg);
    }
    if (__builtin_expect(!!((uint8_t)sub_144f25d00(v1) != 0), 0)) {
        while ((*(uint32_u *)v2 & 0xe000000) != 0x2000000) {
            sub_140037a50(v2, 0, 1);
        }
        sub_1456a4940(v1, __noarg, __noarg);
    } else if (a3 != 0 && (*(uint32_u *)v2 & 0xe000000) == 0x2000000) {
        sub_1456a4940(v1, __noarg, __noarg);
    }
    v9 = *(uint32_u *)v2;
    for (;;) {
        v10 = atomic_cas32((uint64_t)v2, (uint32_t)v9, (uint32_t)(v9 + 0x4000000));
        v11 = (uint32_t)v9 == v10;
        v7 = v11 ? (uint64_t)(uint32_t)v9 : (uint64_t)v10;
        if ((uint32_t)v9 != (uint32_t)v7) {
            v9 = v7;
        } else {
            break;
        }
    }
    return v7;
}

struct s_142492270_16 *sub_142492270(struct s_142492270_0 *a1, uint8_t a2)
{
    struct s_142492270_16 *v1;

    v1 = (struct s_142492270_16 *)a1->f0x8_64;
    v1->f0x1220c_8 = a2;
    return v1;
}

uint64_t sub_142492280(struct s_142492280_0 *a1, struct s_142492280_1 *a2)
{
    return sub_144fa9380(((struct s_140004430_0 *)(a1->f0x8_64)), a2->f0x8_8 & 3, ((struct s_140001830_35 *)(a2)));
}

uint64_t sub_1424922a0(struct s_1424922a0_0 *a1, uint8_t a2)
{
    return sub_144fa9380(((struct s_140004430_0 *)(a1->f0x8_64)), a2, 0);
}

void sub_1424922b0(struct s_1424922b0_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_1424922b0_32 *v1;
    uint64_t v2, v3;

    if (a2 != 0) {
        v1 = (struct s_1424922b0_32 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        v3 = (uint64_t)v1 + (v2 << 3) + 0x5540;
        if (*(uint64_u *)v3 != a3) {
            *(uint64_u *)v3 = a3;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)a2 & 3));
            sub_144e6cda0(v1, a2, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_142492310(struct s_142492310_0 *a1, uint16_t a2, void *a3, uint64_t a4)
{
    struct s_14004c8a0_0 *v1;
    uint64_t v2;
    uint8_t local_38[32];

    if (__builtin_expect(!!(a2 != 0 && a4 != 0), 1)) {
        v1 = (struct s_14004c8a0_0 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        *(v256_u *)local_38 = *(v256_u *)a3;
        sub_144e6cda0(v1, a2, sub_14248d750(v1, a2, local_38, a4));
        *(uint16_u *)(((char *)((void *)v1)) + (v2 << 1) + 0x70c0) = 0;
    }
    return;
}

void sub_142492370(struct s_142492370_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_140031190_0 *v3;

    v1 = a5;
    v2 = a6;
    if (a2 != 0) {
        v3 = (struct s_140031190_0 *)a1->f0x8_64;
        v4 = (uint32_t)a2 >> 2;
        sub_144ff02c0(v3, a2, a3, a4, v1, v2);
        sub_144e2f870(v3, a2, 0);
        *(uint16_u *)(((char *)((void *)v3)) + (v4 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1424923d0(struct s_1424923d0_0 *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_140031190_0 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint8_t local_38[32];

    if (a2 != 0) {
        v1 = (struct s_140031190_0 *)a1->f0x8_64;
        v2 = a6;
        v3 = a5;
        v4 = (uint32_t)a2 >> 2;
        *(v256_u *)local_38 = *(v256_u *)a3;
        sub_144e2f870(v1, a2, sub_144e322e0(v1, a2, local_38, a4, v3, v2));
        *(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_142492440(struct s_142492440_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_140031190_0 *v3;

    v1 = a5;
    v2 = a6;
    if (a2 != 0) {
        v3 = (struct s_140031190_0 *)a1->f0x8_64;
        v4 = (uint32_t)a2 >> 2;
        sub_144e2f870(v3, a2, sub_144e32270(v3, a2, ((void *)(a3)), a4, v1, v2));
        *(uint16_u *)(((char *)((void *)v3)) + (v4 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1424924a0(struct s_1424924a0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140031190_0 *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = (struct s_140031190_0 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        sub_144ff02c0(v1, a2, a3, a4, 0, 39);
        sub_144e2f870(v1, a2, 0);
        *(uint16_u *)(((char *)((void *)v1)) + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1424924f0(struct s_1424924f0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140031190_0 *v2;
    uint64_t v3;

    v1 = a5;
    if (a2 != 0) {
        v2 = (struct s_140031190_0 *)a1->f0x8_64;
        v3 = (uint32_t)a2 >> 2;
        sub_144ff02c0(v2, a2, a3, a4, 0, v1);
        sub_144e2f870(v2, a2, 0);
        *(uint16_u *)(((char *)((void *)v2)) + (v3 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_142492540(struct s_142492540_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140031190_0 *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = (struct s_140031190_0 *)a1->f0x8_64;
        v2 = (uint32_t)a2 >> 2;
        sub_144e2f870(v1, a2, sub_144e32270(v1, a2, ((void *)(a3)), a4, 0, 39));
        *(uint16_u *)(((char *)((void *)v1)) + (v2 << 1) + 0x6200) = 0;
    }
    return;
}

uint64_t sub_142492590(struct s_142492590_0 *a1, struct s_142490cf0_0 *a2)
{
    struct s_142492590_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_142492590_32 *)a1->f0x8_64;
    v2 = sub_142490cf0(a2);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v1->f0x121a4_8 = 1;
    v2 = v1->f0x12198_64;
    if ((*(uint32_u *)v2 & 0xc000000) != 0) {
        return v2;
    }
    v2 = sub_144f25d00(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    v3 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v3 & 0xe000000) != 0x2000000) {
        sub_140037a50(v3, 0, 1);
    }
    return sub_1456a4940(v1, __noarg, __noarg);
}

void sub_142492610(struct s_142492610_0 *a1, struct s_142490cf0_0 *a2)
{
    struct s_142492610_32 *v1;
    void *v2;

    v1 = (struct s_142492610_32 *)a1->f0x8_64;
    if ((uint8_t)sub_142490cf0(a2) != 0) {
        sub_142490d10(v1, a2); return;
    }
    v1->f0x121a4_8 = 1;
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f25d00(v1) == 0), 1)) {
        return;
    }
    v2 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v2 & 0xe000000) != 0x2000000) {
        sub_140037a50(v2, 0, 1);
    }
    sub_1456a4940(v1, __noarg, __noarg); return;
}
