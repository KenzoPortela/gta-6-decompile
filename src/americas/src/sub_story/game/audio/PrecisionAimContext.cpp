#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/physics/physics_140113b50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14047d1c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f570.h"
#include "americas/src/sub_story/game/network/network_140d65f90.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa90.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcc80.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410984c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_141166980.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8170.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8190.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/streaming/streaming_141420980.h"
#include "americas/src/sub_story/game/audio/audio_141466e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a020.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14147a270.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/camera/camera_1414ec2c0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_1416286d0.h"
#include "americas/src/sub_story/game/task/ai_1416639b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a0350.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a24f0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/audio/audio_141957d10.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/script/script_14196e450.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/animation/animation_1419c2330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/camera/camera_141a8e220.h"
#include "americas/src/sub_story/game/audio/audio_141a9cb10.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acab80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acabc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acac90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/physics/physics_141fa9240.h"
#include "americas/src/sub_story/game/physics/physics_141fa9270.h"
#include "americas/src/sub_story/game/text/text_142042140.h"
#include "americas/src/sub_story/game/audio/audio_14205f530.h"
#include "americas/src/sub_story/game/stats/stats_142089560.h"
#include "americas/src/sub_story/game/physics/physics_1420b20e0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7150.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/physics/physics_1424e2a80.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"
#include "americas/src/sub_story/game/task/ai_14270fba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142711990.h"
#include "americas/src/sub_story/game/task/ai_14283e6d0.h"
#include "americas/src/sub_story/game/task/ai_14283ef00.h"
#include "americas/src/sub_story/game/scene/scene_142968890.h"
#include "americas/src/sub_story/game/script/script_142ab2300.h"
#include "americas/src/sub_story/game/peds/peds_142d5e0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/peds/peds_1430163d0.h"
#include "americas/src/sub_story/game/peds/peds_143016c20.h"
#include "americas/src/sub_story/game/peds/peds_143019610.h"
#include "americas/src/sub_story/game/peds/peds_143019620.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/task/ai_143629230.h"
#include "americas/src/sub_story/game/task/ai_143629320.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_1436fe6d0.h"
#include "americas/src/sub_story/game/task/ai_1437010b0.h"
#include "americas/src/sub_story/game/system/system_143719af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373db00.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/camera/camera_1437c7fd0.h"
#include "americas/src/sub_story/game/camera/camera_143839e80.h"
#include "americas/src/sub_story/game/scene/scene_14383be60.h"
#include "americas/src/sub_story/game/peds/peds_14383bf50.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_1438542b0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_143866180.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/peds/peds_143c8d900.h"
#include "americas/src/sub_story/game/system/system_143d562d0.h"
#include "americas/src/sub_story/game/system/system_143d56300.h"
#include "americas/src/sub_story/game/peds/peds_143d67660.h"
#include "americas/src/sub_story/game/stats/stats_143ddc160.h"
#include "americas/src/sub_story/game/stats/stats_143ddc1a0.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/audio/audio_1440b3030.h"
#include "americas/src/sub_story/game/peds/peds_1440b3b20.h"
#include "americas/src/sub_story/game/audio/audio_1440b57b0.h"
#include "americas/src/sub_story/game/system/system_1443c03a0.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/renderer/renderer_1446b3000.h"
#include "americas/src/sub_story/game/peds/peds_1446cdc70.h"
#include "americas/src/sub_story/game/camera/camera_144990120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073a70.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f80.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_1457165b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e430.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"
#include "americas/src/sub_story/game/audio/audio_1457c21f0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2220.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/audio/audio_1458f1a00.h"
#include "americas/src/sub_story/game/audio/audio_145cc6b50.h"
#include "americas/src/sub_story/game/script/script_145cece90.h"

int32_t class_1466cfc30::vf28()
{
    struct s_144ac6d40_33 *v1;
    uint32_t v2, v4, v7, v12, v13, v19, v22, v23, v24, v26, v27, v28, v32, v36, v37, v44;
    struct s_144ac6d40_34 *v3;
    struct s_144ac6d40_35 *v5;
    uint64_t v6, v9, v11, v15, v20, v40, v46, v49;
    struct s_144ac6d40_36 *v8;
    void *v10, *v21, *v29, *v41, *v47;
    struct s_144ac6d40_43 *v14;
    struct s_14582b960_1 *v16;
    struct s_144ac6d40_37 *v17;
    uint8_t v18, v31, v33, v34, v48;
    struct s_144ac6d40_40 *v25;
    struct s_144ac6d40_41 *v30;
    struct s_144ac6d40_42 *v35;
    bool v38, v42;
    struct s_144ac6d40_45 *v39;
    struct s_144ac6d40_46 *v43;
    struct s_144ac6d40_47 *v45;
    struct s_144aca920_1 *v50;
    uint8_t local_81;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144ac6d40_33 *)this->f0x10_64;
    sub_140da5ff0(((struct class_1466e16d8 *)(((char *)((void *)this)) + 352)));
    v2 = v1->f0x9c_32;
    v3 = (struct s_144ac6d40_34 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        v4 = (this->f0xd0_32 & 0x1f40000) != 0x100000;
    } else {
        v5 = (struct s_144ac6d40_35 *)sub_144da6540(v2);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v4 = 1;
        } else {
            sub_14020cc30(((void *)(sub_144da10f0(v2))), 2);
            sub_144aca280(this, v1);
            sub_144aca290(this);
            local_70 = v5->f0x10a8_64;
            v6 = sub_140a33620(v1, 1);
            v7 = v3->f0x9c_32;
            local_78 = v6;
            v8 = (struct s_144ac6d40_36 *)sub_144eb3780(v7);
            v9 = sub_144da28f0(v1->f0x9c_32);
            v10 = ((char *)((void *)v8)) + 64;
            local_81 = v9;
            v11 = ((uint64_t)(sub_144eb37f0(v10)));
            local_80 = v11;
            if (v11 == (uint64_t)v1 && (uint8_t)(v3->f0xfa_8 - 12) > 2) {
                v12 = (uint32_t)sub_144db6280(v8->f0x8_64);
                v13 = 0;
                for (;;) {
                    if (v12 == v13) break;
                    v14 = (struct s_144ac6d40_43 *)sub_144db6390(v10, v13);
                    if ((((void *)v14 == v1) | (v14 == NULL)) != 0 || ((v14->f0xe8_32 >> 18) & 0xf) - 1 >= 5) goto continue_144ac7147;
                    if (sub_14575e430(v14) == (uint64_t)v1) goto continue_144ac7147;
                    v15 = sub_144ef6280(v14->f0x9c_32);
                    if (v15 == 0 || (*(int8_t *)(v15 + 42) >= 0 && *(int8_t *)(v15 + 182) >= 0)) {
                        sub_14383be60(v1, v14);
                        sub_14384f4d0(v3, v1);
                        break;
                    }
                continue_144ac7147:
                    v13 = v13 + 1;
                }
            }
            v16 = (struct s_14582b960_1 *)local_78;
            if (v16 != NULL) {
                sub_14582b960(v1, v16, v3);
            }
            this->f0x18c_64 = 0;
            *(uint128_u *)(((char *)((void *)this)) + 380) = 0;
            v17 = (struct s_144ac6d40_37 *)sub_144fa1860(v1->f0x9c_32);
            v18 = v3->f0xfa_8;
            if (v18 > 6 || !(((uint32_t)98 >> ((uint32_t)v18 & 0x1f)) & 1)) {
                if ((uint8_t)sub_1401781c0(*(uint32_u *)(v3->f0x20_64 + 1036)) == 0) goto L_b9;
            }
            *(ptr_u *)&local_60[8] = (void *)sub_142f42bb0;
            *(ptr_u *)local_60 = &local_68;
            local_68 = (uint64_t)v3;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
        L_b9:
            sub_144aca2b0(this, v1, v3);
            sub_144aca380(this, v1, v3);
            sub_145cece90(v3, v1, 0);
            v19 = v3->f0x9c_32;
            if ((uint8_t)sub_143856590(v19, v1) == 0) {
                v20 = sub_143856530(v19, v1);
                v21 = (void *)local_80;
                if ((uint8_t)v20 != 0) {
                    sub_143ddc1a0();
                }
            } else {
                sub_143ddc160(0);
                v21 = (void *)local_80;
            }
            v22 = v1->f0x9c_32;
            if ((uint8_t)sub_143839e80(v22) != 0) {
                v23 = *(uint32_u *)(sub_144dd7540(v22) + 1252);
                if ((uint8_t)sub_144e2e850(v23) != 0) {
                    if ((uint8_t)sub_141a8e220(v1, v3) != 0) {
                        sub_1438510a0(v1->f0x9c_32, 1);
                    }
                }
                sub_144aca730(this, v1);
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14a923094 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a923094);
                if (*(uint32_u *)&g_14a923094 == -1) {
                    *(uint8_t *)&g_14a923090 = (uint8_t)sub_143019610();
                    sub_1455db934(&g_14a923094);
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_143019620(v1, v3) == 0), 0)) {
                sub_14582b860(this);
            } else {
                v24 = this->f0x19c_32;
                if (v24 != 0x1ffff) {
                    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                    v26 = v24 & 0x1ffff;
                    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                    if ((v24 ^ v27) <= 0x1ffff) {
                        v28 = v25->f0x30_32;
                        if ((v27 & v28) == v28) {
                            v29 = (void *)v25->f0x0_64;
                            if (__builtin_expect(!!(v29 != NULL && *(uint32_u *)(((char *)(v29)) + v26 * v25->f0x8_32 + 112) - 2 < 5), 0)) {
                                v17->f0xe69_8 = v17->f0xe69_8 | 1;
                                sub_14582b860(this);
                            }
                        }
                    }
                }
                if (*(uint8_t *)&g_14a923090 == 1) {
                    v30 = (struct s_144ac6d40_41 *)sub_1450572a0(v3->f0x9c_32);
                    if (this->f0x158_8 == 0) {
                        v31 = 1;
                        if (v30 != NULL) {
                            v32 = v30->f0x10_32;
                            if (((uint8_t)v32 & 4) != 0) {
                                v33 = (v32 & 0xc00000) != 0;
                                v34 = v33;
                                v35 = (struct s_144ac6d40_42 *)sub_144da6540(v1->f0x9c_32);
                                if (v35 != NULL) {
                                    v35 = (struct s_144ac6d40_42 *)v35->f0x10a0_64;
                                    if (v35 != NULL) {
                                        v36 = v35->f0x3d70_32;
                                        if (v36 != 0) {
                                            v35 = (struct s_144ac6d40_42 *)sub_144dc06c0(v36);
                                            v34 = ((uint32_t)(uint64_t)v35 < 2000) | v33;
                                        }
                                    }
                                }
                                v31 = 2 - v34;
                            }
                        }
                        this->f0x158_8 = v31;
                    }
                    if (v30 != NULL) {
                        if ((uint8_t)sub_1453f5f80(v30, 0) == 0 && (v30->f0x10_8 & 4) != 0) {
                            v37 = v3->f0x9c_32;
                            v38 = this->f0x158_8 == 2;
                            if ((uint8_t)sub_145000130(v37) == 0) {
                                v39 = (struct s_144ac6d40_45 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, 30, 0, 1, 5);
                                if (v39 != NULL) {
                                    v40 = v39->f0x70_64;
                                    v41 = (void *)(((uint64_t)v39 + 31) & 0xfffffffffffffff0);
                                    if (v40 != 0) {
                                        ((fn_t)v40)(v41);
                                    }
                                    if (v41 != NULL) {
                                        *(uint8_t *)v41 = v38;
                                        *(ptr_u *)(((char *)(v41)) + 8) = v3;
                                    }
                                    v39->f0x60_64 = (uint64_t)sub_1446b4420;
                                    v39->f0x68_64 = (uint64_t)sub_1408d04c0;
                                    v39->f0x70_64 = (uint64_t)sub_140004380;
                                }
                            } else {
                                sub_1440b57b0(sub_141967a40(v37), v38);
                            }
                        }
                    }
                }
            }
            v42 = v21 != v1;
            if (!v42 && *(uint8_t *)&g_14a923090 == 1) {
                v43 = (struct s_144ac6d40_46 *)sub_143866180(v3->f0x9c_32, 0);
                if (v43 != NULL && v43->f0x30_8 == 2) {
                    sub_1440b3b20(v43);
                    v44 = v43->f0x9c_32;
                    if ((uint8_t)sub_145000130(v44) == 0) {
                        v45 = (struct s_144ac6d40_47 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v43, 30, 0, 1, 5);
                        if (v45 != NULL) {
                            v46 = v45->f0x70_64;
                            v47 = (void *)(((uint64_t)v45 + 31) & 0xfffffffffffffff0);
                            if (v46 != 0) {
                                ((fn_t)v46)(v47);
                            }
                            if (v47 != NULL) {
                                *(ptr_u *)(((char *)(v47)) + 8) = v43;
                            }
                            v45->f0x60_64 = (uint64_t)sub_1446b4460;
                            v45->f0x68_64 = (uint64_t)sub_1408d04c0;
                            v45->f0x70_64 = (uint64_t)sub_140004380;
                        }
                    } else {
                        sub_1440b57b0(sub_141967a40(v44), 0);
                    }
                }
            }
            sub_14089f120(v1);
            v48 = local_81;
            v49 = local_70 + 3248;
            *(uint8_t *)v49 = *(uint8_t *)v49 & 0xfe;
            if (((v48 ^ 1) | v42) != 0) {
                v4 = 0;
            } else {
                v50 = (struct s_144aca920_1 *)sub_144e4f2a0(v3->f0x9c_32);
                if (__builtin_expect(!!(v50 == NULL), 0)) {
                    sub_14582b8e0(this);
                    v4 = 0;
                } else {
                    sub_144aca920(this->f0x1a0_32, v50);
                    v4 = 0;
                }
            }
        }
    }
    sub_144ecf9b0();
    return v4;
}

int32_t class_1466cfc30::vf29()
{
    struct s_144ac73c0_32 *v1;
    uint8_t v2, v4;
    uint64_t v3;
    struct s_144ac73c0_34 *v5, *v7;
    uint32_t v6;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144ac73c0_32 *)this->f0x10_64;
    sub_140b95400(((struct class_1466e16d8 *)(((char *)((void *)this)) + 352)));
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_145268800(v1) != 0), 0)) {
            sub_144ac9e50(this);
        } else if ((uint8_t)sub_14510c600() == 0) {
            sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 376, 0);
        } else {
            sub_144ac9e50(this);
        }
        v2 = *(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 43);
        if (((((v2 & 2) == 0) | v2) & 1) == 0) {
            v3 = sub_144ac9f10(this, v1);
            if ((uint8_t)v3 == 0) {
                v4 = 0;
            } else {
                *(uint8_t *)&g_14ab43370 = 1;
                v4 = 1;
            }
            this->f0x15c_8 = v4;
            if ((uint8_t)sub_14510c600() != 0) {
                *(ptr_u *)local_30 = &local_38;
                local_38 = (uint64_t)v1;
                *(ptr_u *)&local_30[8] = (void *)sub_142968890;
                *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
        v5 = (struct s_144ac73c0_34 *)this->f0x1d0_64;
        if (v5 != NULL) {
            v6 = (int32_t)(this->f0xd0_32 << 7) >> 25;
            if (v6 != 1 && v6 != 7) {
                VCALL(v5, 0)(v5, 1);
                if (this->f0x1d0_64 != 0) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                    v7 = (struct s_144ac73c0_34 *)this->f0x1d0_64;
                    if (v7 != NULL) {
                        sub_1452dfd90(v7, ((char *)((void *)this)) + 464);
                    }
                    this->f0x1d0_64 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                }
            }
        }
    }
    sub_144aca0c0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
    sub_144ecf9b0();
    return 0;
}

int32_t class_1466cfc30::vf118(uint32_t a2, uint32_t a3)
{
    struct s_144ac7520_32 *v1;
    bool v2, v24;
    uint64_t v3, v7, v8, v10, v13, v14, v20, v21, v22, v23, v26, v30, v35;
    uint8_t v4, v5;
    int32_t v6, v9, v12;
    struct s_144ac7520_33 *v11;
    struct s_144ac7520_36 *v15;
    uint32_t v16, v17, v25, v29, v33, v34;
    struct s_140a410b0_1 *v18;
    struct s_144ac7520_35 *v19;
    void *v27, *v28;
    struct s_144ac7520_37 *v31;
    struct s_140a51600_1 *v32;
    struct s_1452e2b10_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    uint8_t local_228[48];
    uint8_t local_1f8[136];
    uint8_t local_168[269];

    v1 = (struct s_144ac7520_32 *)this->f0x10_64;
    v2 = a3 != 1;
    if (((v1 == NULL) | v2) == 0) {
        v3 = sub_144dd7540(v1->f0x9c_32);
        if (v3 != 0) {
            sub_1437c7fd0(((struct s_140a51a00_0 *)(v3 + 96)), v1);
            v4 = this->f0x248_8;
            v5 = v4;
            if (v4 == 1) {
                v6 = this->f0x68_32;
                if (v6 < 1) {
                    v7 = this->f0x218_32;
                } else {
                    v8 = (int64_t)v6 + 1;
                    v9 = 0;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)this)) + (v8 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_228 + ((int64_t)v9 << 3) + 192) = v10;
                            v9 = v9 + 1;
                        }
                        v8 = v8 - 1;
                    } while (v8 > 1);
                    if (v9 == 0) {
                        v7 = this->f0x218_32;
                    } else {
                        for (;;) {
                            v11 = ((struct s_144ac7520_33 *)(*(ptr_u *)(local_228 + ((int64_t)v9 << 3) + 184)));
                            if ((v11->f0xd0_32 & 0x7ff) == 139) break;
                            v12 = v11->f0x68_32;
                            v9 = v9 - 1;
                            if (v12 < 1) goto continue_b16;
                            v13 = (int64_t)v12 + 1;
                            do {
                                v14 = *(uint64_u *)(((char *)((void *)v11)) + (v13 << 3) + 16);
                                if (v14 != 0) {
                                    *(uint64_u *)(local_228 + ((int64_t)v9 << 3) + 192) = v14;
                                    v9 = v9 + 1;
                                }
                                v13 = v13 - 1;
                            } while (v13 > 1);
                        continue_b16:
                            if (__builtin_expect(!!(v9 == 0), 0)) {
                                v7 = this->f0x218_32;
                                goto L_b18;
                            }
                        }
                        v15 = (struct s_144ac7520_36 *)v11->f0x128_64;
                        if (__builtin_expect(!!(v15 == NULL), 0)) {
                            v16 = 0;
                        } else {
                            v16 = v15->f0x10_32;
                        }
                        v17 = this->f0x218_32;
                        if (v16 == v17) goto L_b41;
                        v7 = v17;
                    }
                }
            L_b18:
                v18 = (struct s_140a410b0_1 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), v7);
                if (v18 != NULL) {
                    *(uint128_t *)local_1f8 = 0;
                    *(uint64_u *)&local_1f8[16] = 0;
                    *(uint128_t *)&local_1f8[32] = 0;
                    *(uint64_u *)&local_1f8[24] = 0x3f80000000000000;
                    *(uint64_u *)&local_1f8[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_1f8[56] = 0x3f8000003f800000;
                    *(uint128_t *)&local_1f8[64] = 0;
                    *(uint32_u *)&local_1f8[80] = 0x1ffff;
                    *(uint64_u *)&local_1f8[84] = 0;
                    *(uint16_u *)&local_1f8[92] = 255;
                    *(uint8_t *)&local_1f8[94] = 0;
                    *(uint64_u *)&local_1f8[96] = 0x1ffff00000000;
                    *(uint64_u *)&local_1f8[104] = 0x1ffff;
                    *(uint32_u *)&local_1f8[112] = 0;
                    *(uint64_u *)&local_1f8[120] = 0x1ffff00000000;
                    *(uint64_u *)&local_1f8[128] = 0;
                    sub_140a0ac80(((struct s_140a0ac80_0 *)(local_1f8)));
                    sub_140a410b0(local_1f8, v18);
                    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    *(uint32_u *)&local_1f8[96] = this->f0x230_32;
                    v20 = v19->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v20 == 0x1fffe) break;
                        v21 = (uint64_t)(uint32_t)v20 << 2;
                        v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
                        v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
                        v24 = v20 == v23;
                        if (__builtin_expect(!!(v20 == v23), 0)) {
                            v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                            v26 = v19->f0x28_64 + v21;
                            *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
                            v27 = (void *)v19->f0x0_64;
                            if (v27 == NULL) break;
                            v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
                            if (v19->f0x18_64 != 0) {
                                sub_14004c030(v19, v28);
                            }
                            v29 = this->f0x200_32;
                            v30 = (uint64_t)v29 & 0x1ffff;
                            if (v30 != 0x1ffff) {
                                v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                                if (v31 == NULL) {
                                    v32 = NULL;
                                } else {
                                    v33 = v31->f0x30_32;
                                    v34 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                                    v32 = (struct s_140a51600_1 *)((((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64 : 0);
                                }
                            } else {
                                v32 = NULL;
                            }
                            *(uint32_u *)&local_168[40] = 0;
                            *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
                            *(ptr_u *)local_168 = (void *)&g_1466e4b68;
                            *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_168[96] = 0x1ffff;
                            *(uint128_u *)&local_168[100] = 0;
                            *(uint128_u *)&local_168[112] = 0;
                            *(uint32_u *)&local_168[128] = 0xffffff;
                            *(uint8_t *)&local_168[268] = 0;
                            *(uint128_u *)&local_168[136] = 0;
                            *(uint32_u *)&local_168[152] = 0;
                            *(uint128_t *)&local_168[160] = 0;
                            *(uint8_t *)&local_168[176] = 0;
                            *(uint128_u *)&local_168[184] = 0;
                            *(uint8_t *)&local_168[200] = 0;
                            *(uint32_u *)&local_168[224] = 0;
                            *(uint128_t *)&local_168[208] = 0;
                            *(uint128_t *)&local_168[240] = 0;
                            *(uint64_u *)&local_168[256] = 0;
                            sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
                            sub_140a51600(((struct class_1466e4b68 *)(local_168)), v32);
                            ((struct class_1466605f0 *)((struct class_1466605f0 *)v28))->ctor(((struct s_144672600_2 *)(local_1f8)), ((struct s_1400028d0_0 *)(local_168)), 0, 0x3f800000);
                            *(ptr_u *)local_168 = (void *)&g_1466e4b68;
                            *(uint32_u *)&local_168[252] = 0;
                            v35 = *(uint64_u *)&local_168[256];
                            if (v35 != 0) {
                                sub_144d9c130(v35);
                            }
                            *(uint32_u *)&local_168[248] = 0;
                            *(uint64_u *)&local_168[256] = 0;
                            v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
                            if (v36 != NULL) {
                                sub_1452e2b10(v36, *(uint16_u *)&local_168[232]);
                            }
                            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v28)), 1);
                            v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1f8[8]));
                            if (v37 != NULL) {
                                sub_1450cb0e0(v37, &local_1f8[8]);
                            }
                            *(uint64_u *)&local_1f8[8] = 0;
                            v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1f8));
                            if (v38 != NULL) {
                                sub_1450cb0e0(v38, local_1f8);
                            }
                            v5 = this->f0x248_8;
                            goto L_b41;
                        }
                        v20 = v24 ? v20 : v23;
                    }
                    __trap("bp");
                }
            L_b41:
                if (v5 != 0) {
                    this->f0x248_8 = 0;
                }
            }
        }
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 10) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
            break;
        case 9:
            return 1;
        case 10:
            if (!v2) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return 0;
}

void class_1466cfc30::vf132(uint8_t a2)
{
    this->f0x136_8 = a2;
    return;
}

void class_1466cfc30::vf134(uint8_t a2)
{
    this->f0x134_8 = a2;
    return;
}

int8_t class_1466cfc30::vf138()
{
    return this->f0x13a_8;
}

uint64_t class_1466cfc30::vf140()
{
    uint32_t v1, v2;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    v2 = (uint32_t)574 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 10));
}

int32_t class_1466cfc30::vf141()
{
    struct s_144ac7a00_32 *v1;
    uint32_t v2, v5, v10, v12, v14;
    struct s_144ac7a00_33 *v3;
    uint64_t v4, v9;
    struct s_144ac7a00_34 *v6;
    struct s_144fbd2b0_0 *v7;
    uint8_t v8;
    struct s_144ac7a00_36 *v11;
    struct s_144ac7a00_37 *v13;

    v1 = (struct s_144ac7a00_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144ac7a00_33 *)sub_140d01e10(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        if (__builtin_expect(!!((uint32_t)sub_144ac7b60(this, v1) != 4), 0)) {
            return 0xffffffff;
        }
    } else {
        v4 = ((uint64_t)(sub_144da6540(v2)));
        v5 = v3->f0x10_32 & 0x80;
        if (__builtin_expect(!!(((v4 == 0) | (v5 == 0)) == 0), 1)) {
            v6 = (struct s_144ac7a00_34 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xf74bafd2);
            if (v6 != NULL) {
                v7 = (struct s_144fbd2b0_0 *)v6->f0x1f0_64;
                if (v7 != NULL) {
                    if (*(float_u *)(((char *)(sub_144fbd2b0(v7))) + 20) > 1e-6f) {
                        v8 = 0;
                        goto L_b9;
                    }
                }
            }
            sub_144ac7b60(this, v1);
            goto L_b13;
        }
        v8 = v5 >> 7;
    L_b9:
        v9 = sub_144ac7b60(this, v1);
        if (v8 == 0) {
            if (__builtin_expect(!!((uint32_t)v9 != 4), 1)) {
                return 0xffffffff;
            }
        }
    L_b13:
        v3->f0x10_8 = v3->f0x10_8 & 0x7f;
    }
    v10 = v1->f0x9c_32;
    v11 = (struct s_144ac7a00_36 *)sub_144fa1860(v10);
    if (v11 == NULL) {
        v12 = v10;
    } else {
        v11->f0xe48_8 = v11->f0xe48_8 | 2;
        v12 = v1->f0x9c_32;
    }
    v13 = (struct s_144ac7a00_37 *)sub_144dd7540(v12);
    if (v13 != NULL) {
        v14 = v13->f0x10_32;
        if (((uint8_t)v14 & 2) == 0) {
            v13->f0x10_32 = v14 | 2;
            if ((v13->f0x28_64 | v13->f0x18_64) != 0) {
                ((fn_t)v13->f0x30_64)(((char *)((void *)v13)) + 24, 1);
            }
        }
    }
    this->f0xca_8 = this->f0xca_8 | 2;
    return 4;
}

int8_t class_1466cfc30::vf142()
{
    return this->f0x15b_8;
}

void class_1466cfc30::vf143(uint8_t a2)
{
    this->f0x15b_8 = a2;
    return;
}

uint64_t class_1466cfc30::vf144()
{
    return this->f0x2b0_64;
}

uint64_t sub_144ac7b60(struct class_1466cfc30 *a1, struct s_144ac7b60_1 *a2)
{
    struct s_144ac7b60_33 *v1;
    uint32_t v2, v11, v13, v14, v15, v18, v21, v22, v23, v24, v25, v26, v27, v37, v43, v46, v59, v60;
    struct s_144ac7b60_34 *v3;
    uint64_t v4, v20, v28, v32, v33, v34, v35, v38, v44, v49, v53, v56, v62;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v8, v9, v29, v30;
    float v7;
    struct s_144ac7b60_35 *v10;
    struct s_144ac7b60_37 *v12;
    void *v16, *v17, *v39, *v40, *v47;
    uint8_t v19, v42, v48, v52, v54, v57, v58;
    struct s_144ac7b60_36 *v31;
    bool v36, v61;
    int8_t v41;
    struct s_144ac7b60_41 *v45;
    struct s_144ac7b60_42 *v50;
    int32_t v51;
    struct s_144ac7b60_43 *v55;
    uint8_t local_71;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144dd7540(a2->f0x9c_32) + 2200)));
    v2 = v1->f0x9c_32;
    v3 = (struct s_144ac7b60_34 *)sub_144eb3780(v2);
    v4 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 64)), a2);
    if (!(a1->f0x136_8 != 1)) {
        a1->f0x190_32 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
        a1->f0x17c_32 = 144;
        v62 = 4;
    } else {
        if (__builtin_expect(!!(a1->f0x154_f32 >= 0.0f), 1)) {
            v5 = (struct s_144e40a00_0 *)sub_1450bb780(v2);
            if (v5 != NULL) {
                sub_144e40a00(v5, &local_58);
                v6 = local_58;
                v7 = a1->f0x154_f32;
                v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
                    a1->f0x190_32 = 0;
                    a1->f0x17c_32 = 32;
                    return 4;
                }
            }
        }
        v10 = (struct s_144ac7b60_35 *)sub_1450718b0(a2, 1);
        v11 = a1->f0x198_32;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((v11 ^ v14) <= 0x1ffff) {
                v15 = v12->f0x30_32;
                if ((v14 & v15) == v15) {
                    v16 = (void *)v12->f0x0_64;
                    if (v16 != NULL) {
                        v17 = ((char *)(v16)) + v13 * v12->f0x8_32;
                        v18 = *(uint32_u *)(((char *)(v17)) + 112);
                                if (__builtin_expect(!!(v19 == (uint8_t)sub_145430cf0(v1, 24)), 0)) {
                            a1->f0x18c_64 = 0;
                            *(uint128_u *)&a1->f0x17c_32 = 0;
                            v19 = ((v18 & 5) == 4) | (*(uint32_u *)(((char *)(v17)) + 40) != 3);
                                        if (__builtin_expect(!!((uint8_t)v20 == 0), 0)) {
                                if (v19 == (uint8_t)sub_145430cf0(v1, 24)) {
                                    if (__builtin_expect(!!((uint8_t)sub_14147a440(v1, a2, 0, 0, 0) == 0), 0)) {
                                        v20 = sub_1417e8240(v1, a2, __noarg);
                                        v21 = a1->f0x17c_32;
                                        if ((uint8_t)v20 == 0) {
                                            v22 = v21 | 0x20000;
                                            a1->f0x17c_32 = v22;
                                        } else {
                                            v23 = v21 | 0x80;
                                            a1->f0x17c_32 = v23;
                                        }
                                    } else if ((uint8_t)sub_14510e7b0(v1->f0x9c_32) != 0) {
                                        v24 = 0x1000000;
                                        v25 = v24 | a1->f0x17c_32;
                                        a1->f0x17c_32 = v25;
                                    }
                                } else {
                                    v26 = 0x20000;
                                    v27 = v26 | a1->f0x17c_32;
                                    a1->f0x17c_32 = v27;
                                }
                            }
                            if (v1->f0xfa_8 != 13) {
                                sub_14384ea50(v1, ((char *)((void *)a1)) + 380);
                            }
                            v28 = sub_140566f90((uint32_t)v4, v1, 0, 0, 0);
                            if ((v19 | ((uint8_t)sub_14147a270(a2, v1, (uint32_t)v28, 0) ^ 1)) != 0) {
                                return 4;
                            }
                            a1->f0x17d_8 = a1->f0x17d_8 | 0x10;
                            a1->f0x18d_8 = a1->f0x18d_8 | 4;
                            return 4;
                        }
                    }
                }
            }
        }
        v29 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_68 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
        if ((uint8_t)sub_140a28be0(&local_68, 87) != 0) {
            v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v32 = v31->f0x20_64;
            for (;;) {
                if ((uint32_t)v32 == 0x1fffe) break;
                v33 = (uint64_t)(uint32_t)v32 << 2;
                v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
                v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
                v36 = v32 == v35;
                if (v32 == v35) {
                    v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                    v38 = v31->f0x28_64 + v33;
                    *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
                    v39 = (void *)v31->f0x0_64;
                    if (v39 == NULL) break;
                    v40 = ((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32;
                    if (v31->f0x18_64 != 0) {
                        sub_14004c030(v31, v40);
                    }
                    ((struct class_1466c1590 *)((struct class_1466c1590 *)v40))->ctor(0);
                    *(ptr_u *)local_70 = v40;
                    sub_140379840(v1, local_70);
                    a1->f0x18c_64 = 0;
                    a1->f0x184_32 = 0x8000000;
                    *(uint128_u *)&a1->f0x17c_32 = 0;
                    return 4;
                }
                v32 = v36 ? v32 : v35;
            }
            __trap("bp");
        }
        if (__builtin_expect(!!((uint8_t)sub_140fc7da0(((struct s_1403497a0_43 *)(sub_144fa1860(a2->f0x9c_32))), 0, 0, 0) == 0), 0)) {
            return 1;
        }
        if (__builtin_expect(!!((*(uint8_t *)(sub_14546c4e0(v3->f0x8_64) + 72) & 1) == 0 || (uint8_t)(v1->f0xfa_8 - 12) <= 2), 1)) {
            v41 = *(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(a2->f0x9c_32))) + 4264) + 3250);
            if (v41 < 0) {
                v42 = 1;
                sub_14582b760();
                goto L_b35;
            }
            *(uint32_u *)local_70 = 0xffffffff;
            if ((v41 & 4) != 0) {
                v42 = 1;
                sub_14582b760();
                goto L_b35;
            }
        } else if (v10 == NULL) {
            *(uint32_u *)local_70 = 0xffffffff;
        } else {
            v43 = *(uint32_u *)&g_14a9b3f50 | 0x10;
            sub_14501bda0(v10->f0x308_64, v10->f0x2a45_8, local_70, v10->f0x2b20_16, v10->f0x2b22_8);
            v44 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_70))))), 0, 0.5f, v43);
            *(uint32_u *)local_70 = 0xffffffff;
            if ((uint8_t)v44 != 0) {
                v42 = 1;
                sub_14582b760();
                goto L_b35;
            }
        }
        if ((uint8_t)sub_144ac8260(a1, a2, v1, (uint32_t)v4, ((uint64_t)(local_70))) == 0) {
            v42 = 0;
            sub_14582b760();
        } else {
            sub_144ac84a0();
            v45 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
            if (__builtin_expect(!!((uint8_t)sub_14014c9a0(v45->f0xe94_32, ((void *)(v45->f0xe98_64)), 0xe126c5ba) != 0), 0)) {
                sub_14582b760();
                a1->f0x150_32 = *(uint32_u *)local_70;
                return 6;
            }
            v42 = 0;
        }
    L_b35:
        local_71 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144ac85f0(a1, &local_71) != 0), 1)) {
            return 6;
        }
        if (local_71 != 0) {
            return 4;
        }
        a1->f0x15a_8 = 0;
        v46 = a2->f0x9c_32;
        v47 = (void *)sub_144f3a1d0(v46);
        v48 = (uint8_t)sub_140bc4670(v46) ^ 1;
        v49 = sub_140bc4fd0(a2, v48);
        v50 = (struct s_144ac7b60_42 *)sub_144da10f0(a2->f0x9c_32);
        if ((v50->f0x3c2_8 & 0x10) != 0) {
            v51 = v50->f0x3b8_32;
                    if (__builtin_expect(!!((uint32_t)*(uint16_u *)(((char *)((void *)v50)) + (v53 << 2) + 850) << 16 == 0x1540000), 1)) {
                v52 = 0;
            } else {
                v53 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v50)) + (v53 << 2) + 850) << 16 == 0x1540000) {
                        v52 = sub_144f3ea40(((struct class_146628a10 *)(v50->f0x650_64)), 340) != 0;
                        goto L_b39;
                    }
                    v53 = v53 + 1;
                } while ((uint64_t)v51 != v53);
                v52 = 0;
            }
        } else {
            v52 = 0;
        }
    L_b39:
        if (v47 == NULL) {
            v54 = 0;
        } else if (sub_144f3a100(v47, 0, 0) == 0) {
            v54 = 0;
        } else {
            v55 = (struct s_144ac7b60_43 *)sub_144f3a100(v47, 0, 0);
            v56 = sub_141241af0(((struct s_1404832b0_32 *)(v55->f0x8_64)), ((void *)(v55->f0x28_64)));
            v54 = (uint8_t)v56 ^ 1;
        }
        if ((v52 | v42) != 1) {
            a1->f0x15a_8 = v49;
            if ((v54 | (uint8_t)v49) != 1) {
                v57 = 0;
            } else {
                a1->f0x13c_32 = *(uint32_u *)&g_14abbef40;
                v57 = 1;
            }
        } else {
            a1->f0x15a_8 = (uint8_t)v49 & (v42 ^ 1);
            a1->f0x13c_32 = *(uint32_u *)&g_14abbef40;
            v57 = 1;
        }
        v58 = (uint8_t)sub_144ac8870(a1);
        a1->f0x13a_8 = v58;
        v59 = a1->f0xd0_32;
        if (__builtin_expect(!!((v58 & ((v59 & 0x1fc0000) != 0x80000)) != 0), 1)) {
            return 6;
        }
        if (v57 == 0) {
            v60 = v59;
        } else {
            if ((uint8_t)sub_144ac8a50(a1, a2, v1) != 0) {
                return 2;
            }
            v60 = a1->f0xd0_32;
        }
        if ((uint8_t)sub_1438cafe0(a2->f0x9c_32) == 0) {
            v61 = (v60 & 0x1fc0000) == 0x240000;
        } else {
            v61 = ((uint32_t)(((int32_t)(v60 << 7) >> 25) - 1) & 0xfffffff7) == 0;
        }
        v62 = ((uint64_t)v61 << 3) + 1;
    }
    return v62;
}

int32_t sub_144ac8260(struct class_1466cfc30 *a1, struct s_144ac8260_1 *a2, struct s_144ac8260_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_144ac8260_32 *v2;
    int32_t v3, v8, v9, v17;
    uint64_t v4, v7, v12, v14;
    struct s_144ac8260_33 *v5;
    struct s_1451ede30_0 *v6;
    uint32_t v10, v11, v13, v15, v16;
    struct s_144ac8260_34 *v18;
    struct s_144ac8260_35 *v19;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (void *)a5;
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1f80000) == 0x100000), 1)) {
        return 0;
    }
    v2 = (struct s_144ac8260_32 *)sub_144da10f0(a2->f0x9c_32);
    if ((v2->f0x3c2_8 & 0x10) != 0) {
        v3 = v2->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x140000) {
                    return 0;
                }
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    if (sub_1410eabc0(a3->f0x9c_32, a4, a2, 0) != 0) {
        return 0;
    }
    v5 = (struct s_144ac8260_33 *)sub_144ed5c20(a3);
    v6 = (struct s_1451ede30_0 *)sub_144db62b0(a3);
    if (((v6 == NULL) | (v5 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1451540e0(a2->f0x9c_32, 1) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
        return 0;
    }
    v7 = sub_1451ede30(v6, a4);
    v8 = v5->f0x2c_32;
    v9 = (uint32_t)sub_14047d310((uint32_t)v8, v5->f0x30_64, (uint32_t)v7);
    local_50 = v9;
    local_4c = v8;
    if (__builtin_expect(!!(((v8 > 0) & (v9 > 0)) != 1), 0)) {
        return 0;
    }
    local_48 = (uint64_t)v5;
    local_54 = v7;
    v10 = 0;
    do {
        v12 = v5->f0x30_64;
        v11 = v5->f0x2c_32;
        if (__builtin_expect(!!((uint8_t)sub_1457c21f0(v11, v12, (uint32_t)v7, v10, 4) == 0), 0)) {
            v13 = 0xffffffff;
            goto continue_b21;
        }
        v14 = sub_14078ce60(v11, v12, (uint32_t)v7, v10);
        v15 = 0;
        for (;;) {
            if (v14 == ((uint64_t)(sub_145305190(v11, v12, v15)))) {
                v13 = (uint8_t)sub_1417a0950(a2, v15, a3, a4, 0) == 0 ? 0xffffffff : v15;
                break;
            }
            v16 = v15 + 1;
            if ((uint32_t)v8 == v16) {
                v13 = 0xffffffff;
                break;
            }
            v15 = v16;
        }
    continue_b21:
        v17 = v10 + 1;
        v10 = v17;
    } while ((int32_t)v10 < v9 && v13 == -1);
    if (v13 == -1) {
        return 0;
    }
    v18 = (struct s_144ac8260_34 *)sub_1410eabc0(a3->f0x9c_32, v13, 0, 0);
    if (v18 != NULL) {
        v19 = (struct s_144ac8260_35 *)sub_144dd7540(v18->f0x9c_32);
        if (v19 != NULL && ((uint32_t)v19->f0x12_16 & 0x4010) != 0) {
            return 0;
        }
    }
    *(uint32_u *)v1 = v13;
    return ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | 1;
}

void sub_144ac84a0(void)
{
    struct s_140d24360_0 *v1;
    void *v2, *v13;
    struct class_1464d90f0 *v3;
    struct s_141a289f0_2 *v4;
    struct s_144ac84a0_32 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[72];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    v1 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v2 = ((char *)((void *)v1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    local_69 = 0;
    local_6a = 0;
    v3 = (struct class_1464d90f0 *)sub_140d22bb0(((struct s_140040480_0 *)(v1)), 0xe126c5ba, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
    if (local_6a == 1) {
        v4 = (struct s_141a289f0_2 *)sub_140417e10(0xe126c5ba);
        if (v4 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(186)   != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            return;
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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
                v3 = ((struct class_1464d90f0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v3);
                }
                ((struct class_1464d90f0 *)(v3))->ctor(v4, ((struct s_1404e9720_34 *)(local_68)));
                goto L_b10;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b10:
    if (v3 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        return;
    }
    sub_1454ba4b0(v1, ((struct class_1464de9c0 *)(v3)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, local_6a);
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return;
}

int8_t sub_144ac85f0(struct class_1466cfc30 *a1, void *a2)
{
    struct s_144ac85f0_32 *v1;
    uint32_t v2, v8, v13, v15;
    struct s_144ac85f0_34 *v3;
    struct s_144ac85f0_35 *v4;
    uint64_t v5, v7, v9, v10, v12, v16;
    int8_t v6;
    struct s_14167d380_1 *v11;
    struct s_144ac85f0_36 *v14;
    uint64_t local_48;

    v1 = (struct s_144ac85f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v2) != 0) {
        return 0;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144dd7540(v2) + 2200)));
    v4 = (struct s_144ac85f0_35 *)sub_144eb3780(v3->f0x9c_32);
    v5 = sub_1450e1d70(v4, v1);
    v6 = v4->f0x40_8;
    v7 = sub_144ac8dd0(a1);
    if ((uint8_t)v7 != 0) {
        v8 = a1->f0x150_32;
        if (v8 != -1) {
            if (v8 != (uint32_t)v5) {
                return 1;
            }
        }
    }
    if ((uint8_t)sub_140d65f90(v3) != 0) {
        if ((uint8_t)sub_143847520(v3, (uint32_t)v5) != 0) {
            if (sub_144eb3750(v3->f0x9c_32) != 0) {
                v9 = sub_141957f60(v3, (uint32_t)v5);
                if ((uint32_t)v9 == (uint32_t)sub_141957f60(v3, (uint32_t)v6)) {
                    v10 = sub_1438542b0(v3, v1, (uint32_t)v5);
                    if ((((uint32_t)v10 == (uint32_t)v5) | ((uint32_t)v10 == -1)) == 0) {
                        v11 = (struct s_14167d380_1 *)sub_143847520(v3, (uint32_t)v10);
                        if ((uint8_t)(uint64_t)v11 != 0) {
                            a1->f0x150_32 = v10;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v12 = sub_144ac8ea0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)v12 == 0) {
        v13 = a1->f0x150_32;
        if (v13 != -1) {
            if (v13 != (uint32_t)v5) {
                return 1;
            }
        }
    } else {
        v11 = (struct s_14167d380_1 *)sub_144ac8f90(a1, v1->f0x9c_32);
        if ((uint32_t)(uint64_t)v11 != -1) {
            a1->f0x150_32 = (uint32_t)(uint64_t)v11;
            return 1;
        }
        v14 = (struct s_144ac85f0_36 *)sub_1450718b0(v1, 1);
        if (v14 != NULL) {
            sub_14501bda0(v14->f0x308_64, v14->f0x2a45_8, &local_48, v14->f0x2d5c_16, v14->f0x2d5e_8);
            v15 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), 0, 0.5f, v15) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_14096c740(v3, (uint32_t)v5) == 0), 1)) {
                    if ((uint8_t)sub_140225900(v3, (uint32_t)v5) != 0) {
                        *(uint8_t *)a2 = 1;
                        return 0;
                    }
                }
            }
        }
        v16 = sub_144ac9000(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint32_t)v5);
        if ((uint32_t)v16 == -1) {
            return 0;
        }
        if ((uint8_t)sub_1457c2220(v1, v3, (uint32_t)v16) != 0) {
            return 0;
        }
        if ((uint32_t)v5 == (uint32_t)v6) {
            if (__builtin_expect(!!((uint8_t)sub_140225900(v3, (uint32_t)v16) == 0), 1)) {
                return 0;
            }
        }
        if ((uint32_t)v16 == (uint32_t)v5) {
            return 0;
        }
        if ((uint32_t)v16 != a1->f0x150_32) {
            v11 = (struct s_14167d380_1 *)sub_1410eabc0(v3->f0x9c_32, (uint32_t)v16, v1, 0);
            if (v11 != NULL) {
                v11 = (struct s_14167d380_1 *)sub_144ac9110(v1, v11, v3);
                if ((uint8_t)(uint64_t)v11 == 0) {
                    return 0;
                }
            }
            a1->f0x150_32 = v16;
            return 1;
        }
    }
    return 0;
}

int8_t sub_144ac8870(struct class_1466cfc30 *a1)
{
    struct s_144ac8870_33 *v1;
    uint32_t v2, v7;
    struct s_144ac8870_34 *v3;
    struct s_144ac8870_35 *v4;
    struct s_144ac8870_36 *v5;
    uint64_t v6;
    struct s_14167d380_1 *v8;
    struct s_144ac8870_39 *v9;
    uint128_t v10;
    uint8_t local_58[24];

    v1 = (struct s_144ac8870_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e3fa30(v2) != 0), 0)) {
    L_b5:
        return 0;
    }
    v3 = (struct s_144ac8870_34 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144ac8870_35 *)v3->f0x898_64;
    if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    v5 = (struct s_144ac8870_36 *)sub_144eb3780(v4->f0x9c_32);
    v6 = sub_1450e1d70(v5, v1);
    if ((uint8_t)sub_1414e1ee0(v4, (uint32_t)v6) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1413f8190(v2) == 0), 1)) {
        return 0;
    }
    v7 = (int8_t)v5->f0x40_8;
    if ((uint8_t)sub_1457c2220(v1, v4, v7) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14147a020(v4, v7, (uint32_t)v6) == 0) {
        return 0;
    }
    if ((uint32_t)v6 != -1) {
        if ((uint8_t)sub_1413f8170(v4, (uint32_t)v6) != 0 && v3->f0x544_32 != 1) {
            return 0;
        }
    }
    if ((uint8_t)sub_1416a24f0(v4, (uint32_t)v6, v7, 2) != 0) {
        return 0;
    }
    v8 = (struct s_14167d380_1 *)sub_1410eabc0(v4->f0x9c_32, v7, v1, 1);
    if (v8 != NULL) {
        if ((uint8_t)sub_1416a24f0(v4, (uint32_t)v6, v7, 1) != 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_58[16] = 0;
            *(uint128_t *)local_58 = 0;
        }
        if ((uint8_t)sub_14167d380(v1, v8, ((struct s_14167d380_2 *)(local_58))) == 0) {
            return 0;
        }
    }
    v9 = (struct s_144ac8870_39 *)sub_1450572a0(v4->f0x9c_32);
    if (v9 != NULL) {
        v10 = ((uint128_t (*)(FD_ANYARGS))sub_144e68600)(v9->f0xc4_32, v9->f0xc8_64,   &v9);
        if (1.0f > as_f32((uint32_t)v10) * 100.0f) goto L_b5;
    }
    a1->f0x150_32 = v7;
    return 1;
}

int32_t sub_144ac8a50(struct class_1466cfc30 *a1, struct s_144ac8a50_1 *a2, struct s_144ac8a50_2 *a3)
{
    struct s_144ac8a50_32 *v1;
    struct s_144ac8a50_33 *v2;
    struct s_144ac8a50_34 *v3;
    struct s_141466e70_1 *v4;
    struct s_144ac8a50_39 *v5;
    uint32_t v6, v9, v11, v19;
    struct s_144ac8a50_41 *v7;
    struct s_144ac8a50_40 *v8;
    struct s_144ac8a50_35 *v10;
    struct s_144ac8a50_37 *v12;
    struct s_140bc37f0_0 *v13;
    uint32_t v14, v16, v20;
    uint64_t v15, v17, v21, v22;
    struct s_144ac8a50_38 *v18;
    uint8_t local_158[296];

    v1 = (struct s_144ac8a50_32 *)sub_1450e1520(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_144ac8a50_33 *)v1->f0x90_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144ac8a50_34 *)v2->f0x20_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141466e70_1 *)v3->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        if ((uint8_t)sub_141097480(v4, ((struct class_1462e6510 *)(a2))) == 0) {
            return 0;
        }
        v2 = (struct s_144ac8a50_33 *)v1->f0x90_64;
    }
    if (v1->f0x88_64 != (uint64_t)v2) {
        return 0;
    }
    if ((uint8_t)sub_14179f7e0(((struct class_146396d00 *)(((char *)(sub_1450ab0d0(a2->f0x9c_32))) + 400)), v4) != 0 && (*(uint8_t *)&g_14a9ae058 & 1) == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    if (__builtin_expect(!!(((uint64_t)(sub_145234970(a3, 0, 0))) == (uint64_t)a2), 0)) {
        v5 = (struct s_144ac8a50_39 *)a3->f0x20_64;
        if (v5 != NULL && (v5->f0x407_8 & 0x10) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14527f5c0(a2, 0, 0, 1) != 0) {
            if (0.1f >= a1->f0xd8_f32) {
                return 0;
            }
            v6 = a3->f0x9c_32;
            if ((uint8_t)sub_144efb330(v6) == 0) {
                v7 = (struct s_144ac8a50_41 *)sub_1450572a0(v6);
                if (v7 == NULL || (v7->f0x10_8 & 4) == 0) {
                    return 0;
                }
                if ((uint8_t)sub_1453f5f80(v7, 0) != 0) {
                    return 0;
                }
            }
        }
        v8 = (struct s_144ac8a50_40 *)sub_144da6540(a2->f0x9c_32);
        if (v8 != NULL) {
            if ((uint8_t)sub_14283e6d0(((struct s_1400016d0_33 *)(v8->f0x308_64))) != 0) {
                if (a3->f0xfa_8 != 8) {
                    return 0;
                }
                if ((uint8_t)sub_1404e2740() == 0) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_144ac8d60(a3->f0x9c_32) != 0) {
            return 0;
        }
    }
    v9 = a2->f0x9c_32;
    if ((uint8_t)sub_1452dd5f0(v9, 0) != 0) {
        return 0;
    }
    v10 = (struct s_144ac8a50_35 *)sub_144dd1230(a3->f0x9c_32);
    if (v10 != NULL) {
        if (v10->f0x44_f32 >= 0.9f) {
            return 0;
        }
    }
    if ((*(uint8_t *)(sub_144fa1860(v9) + 3659) & 0x10) == 0) {
        v11 = v9;
    } else {
        if ((uint8_t)sub_1424b7150(v9) == 0) {
            return 0;
        }
        v11 = a2->f0x9c_32;
    }
    v12 = (struct s_144ac8a50_37 *)sub_144da6540(v11);
    if (v12 != NULL) {
        v13 = (struct s_140bc37f0_0 *)v12->f0x10e8_64;
        if (v13 != NULL) {
            if ((uint8_t)sub_140bc37f0(v13) != 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x40000), 1)) {
        return 1;
    }
    v14 = a1->f0x68_32;
    if (v14 < 1) {
        return 1;
    }
    v15 = (int64_t)v14 + 1;
    v16 = 0;
    do {
        v17 = *(uint64_u *)(((char *)((void *)a1)) + (v15 << 3) + 16);
        if (v17 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v16 << 3) + 32) = v17;
            v16 = v16 + 1;
        }
        v15 = v15 - 1;
    } while (v15 > 1);
    for (;;) {
        if (v16 == 0) break;
        v18 = ((struct s_144ac8a50_38 *)(*(ptr_u *)(local_158 + ((int64_t)v16 << 3) + 24)));
        v19 = v18->f0xd0_32;
        if ((v19 & 0x7ff) == 153) {
            if ((v19 & 0x1fc0000) != 0x200000) {
                return 1;
            }
            if (3.0f > v18->f0xd4_f32) {
                return 0;
            }
            return 1;
        }
        v20 = v18->f0x68_32;
        v16 = v16 - 1;
        if (v20 < 1) continue;
        v21 = (int64_t)v20 + 1;
        do {
            v22 = *(uint64_u *)(((char *)((void *)v18)) + (v21 << 3) + 16);
            if (v22 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v16 << 3) + 32) = v22;
                v16 = v16 + 1;
            }
            v21 = v21 - 1;
        } while (v21 > 1);
    }
    return 1;
}

int32_t sub_144ac8d60(uint32_t a1)
{
    struct s_144ac8d60_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_144ac8d60_33 *v4;
    uint32_t v5;

    v1 = (struct s_144ac8d60_32 *)sub_14518cf60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x24_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (struct s_144ac8d60_33 *)sub_1407abda0(((void *)(v1->f0x28_64)), (uint32_t)v3);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, (uint32_t)v3)   != 3 || v4->f0x44_32 == 0) goto continue_144ac8dac;
        if ((v4->f0x61_8 & 1) != 0 && (v4->f0x62_8 & 1) == 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    continue_144ac8dac:
        v5 = (uint32_t)v3 + 1;
        v3 = v5;
    } while ((uint32_t)v2 != v5);
    return 0;
}

int8_t sub_144ac8dd0(struct class_1466cfc30 *a1)
{
    struct s_144ac8dd0_32 *v1;
    uint32_t v2;
    struct s_144ac8dd0_33 *v3;
    struct s_144ac8dd0_34 *v4;
    void *v5;
    uint64_t v6, v7, v8;

    v1 = (struct s_144ac8dd0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e3fa30(v2) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_144ac8dd0_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144ac8dd0_34 *)v3->f0x898_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)sub_144eb3780(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_144ef6280(v2);
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 110) & 0x20) != 0 || (*(uint8_t *)(v6 + 250) & 0x20) != 0) {
            return 0;
        }
    }
    v7 = sub_1450e1d70(v5, v1);
    if ((uint32_t)v7 == -1) {
        return 0;
    }
    if ((uint8_t)sub_1413f8170(v4, (uint32_t)v7) != 0 && v3->f0x544_32 == 1) {
        v8 = sub_1438542b0(v4, v1, (uint32_t)v7);
        if ((uint32_t)v8 != -1) {
            a1->f0x150_32 = v8;
            return 1;
        }
    }
    return 0;
}

int32_t sub_144ac8ea0(struct s_144ac8ea0_0 *a1)
{
    uint32_t v1, v7;
    struct s_144ac8ea0_32 *v2;
    struct s_144ac8ea0_33 *v3;
    uint64_t v4;
    struct s_144ac8ea0_34 *v5;
    struct s_144ac8ea0_35 *v6;
    uint64_t local_20;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144ac8ea0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144ac8ea0_33 *)v2->f0x898_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144ef6280(v1);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 26) & 1) != 0 || (*(uint8_t *)(v4 + 166) & 1) != 0) {
            return 0;
        }
    }
    v5 = (struct s_144ac8ea0_34 *)sub_1450718b0(a1, 1);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_144ac8ea0_35 *)sub_140394a60(((struct s_140394a80_0 *)(sub_144eb3780(v3->f0x9c_32))), a1);
    if (v6 != NULL) {
        if ((v6->f0x30_8 & 1) != 0) {
            sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_20, v5->f0x2d5c_16, v5->f0x2d5e_8);
            v7 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v7) == 0) {
                return 0;
            }
            a1 = NULL;
        }
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

int32_t sub_144ac8f90(struct class_1466cfc30 *a1, uint32_t a2)
{
    struct s_144ac8f90_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;

    v1 = (struct s_144ac8f90_32 *)sub_144dd7540(a2);
    if ((uint8_t)sub_144e2e850(v1->f0x4e0_32) != 0) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_144e2e850(v1->f0x4e4_32);
    }
    v3 = (uint8_t)sub_144ac8870(a1);
    a1->f0x13a_8 = v3;
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = a1->f0x150_32;
    }
    return v2 != 0 ? 0xffffffff : v4;
}

int32_t sub_144ac9000(struct s_144ac9000_0 *a1, uint32_t a2)
{
    struct s_144ac9000_33 *v1;
    struct s_144ac9000_35 *v2;
    uint32_t v3, v6;
    uint64_t v4, v7;
    uint128_t v5;
    uint8_t local_40[12];
    uint64_t local_30;
    uint64_t local_28;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144dd7540(a1->f0x9c_32) + 2200)));
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (struct s_144ac9000_35 *)sub_145305110(*(uint64_u *)(sub_144eb3780(v1->f0x9c_32) + 8), a2);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    if ((v2->f0x31_8 & 0x20) == 0) {
        return 0xffffffff;
    }
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    if ((uint8_t)sub_144ac91a0(v1, ((struct s_140123730_33 *)(local_40)), a2) == 0) {
        v3 = 0xffffffff;
    } else {
        sub_144ac93d0(((struct s_1400947e0_0 *)(&local_28)), a1);
        v4 = local_28;
        v5 = v_fmul32x4((uint128_t)v4, (uint128_t)v4);
        if (!(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) > 1e-6f)) {
            v3 = 0xffffffff;
        } else {
            local_30 = v4;
            v6 = (uint32_t)sub_144ac95b0(a1, v1, ((struct s_140040120_33 *)(local_40)), a2, ((uint64_t)(&local_30)));
            if (v6 == -1) {
                v3 = 0xffffffff;
            } else {
                v3 = *(uint32_u *)(*(uint64_u *)local_40 + (uint64_t)v6 * 12 + 8);
            }
        }
    }
    if (*(uint16_u *)&local_40[10] != 0) {
        v7 = *(uint64_u *)local_40;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return v3;
}

int32_t sub_144ac9110(struct s_14167d380_0 *a1, struct s_14167d380_1 *a2, struct s_143858120_0 *a3)
{
    uint8_t local_38[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_38[16] = 0;
        *(uint128_t *)local_38 = 0;
    }
    if ((uint8_t)sub_14167d380(a1, a2, ((struct s_14167d380_2 *)(local_38))) == 0) {
        return 0;
    }
    return sub_143858120(a3, a2);
}

int8_t sub_144ac91a0(struct s_144ac91a0_0 *a1, struct s_144ac91a0_1 *a2, uint32_t a3)
{
    struct s_144ac91a0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v16, v18, v19, v20;
    uint32_t v4, v23;
    int16_t v8, v14;
    void *v15, *v17, *v21, *v22, *v24;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_144ac91a0_32 *)sub_144eb3780(a1->f0x9c_32);
    v2 = v1->f0x8_64;
    local_98 = (uint64_t)v1;
    v3 = sub_14546c4e0(v2);
    if (v3 == 0) {
        return a2->f0x8_16 != 0;
    }
    v4 = (uint32_t)sub_1451ede30(((struct s_140217560_32 *)(sub_144db62a0(v2))), a3);
    if ((int32_t)v4 < 0) {
        return a2->f0x8_16 != 0;
    }
    v5 = v3 + 24;
    if (v4 >= *(uint16_u *)v5) {
        return a2->f0x8_16 != 0;
    }
    v6 = v3 + 16;
    v7 = (uint64_t)v4 << 5;
    v8 = *(uint16_u *)(*(uint64_u *)v6 + v7 + 16);
    if (v8 == 0) {
        return a2->f0x8_16 != 0;
    }
    local_b0 = (uint64_t)a2;
    local_a0 = (uint64_t)a1;
    v9 = 0;
    do {
        if (v4 >= *(uint16_u *)v5) goto continue_b20;
        v10 = *(uint64_u *)v6 + v7;
        if (v9 >= *(uint16_u *)(v10 + 16)) goto continue_b20;
        v11 = sub_14147a0f0(*(uint32_u *)(*(uint64_u *)(v10 + 8) + v9 * 12 + 4));
        if (v11 == 0) goto continue_b20;
        v12 = sub_1420b20e0(*(uint64_u *)(local_98 + 8), v11);
        if ((uint32_t)v12 == -1) goto continue_b20;
        sub_14096fdb0(a1, &local_78, local_68, (uint32_t)v12);
        local_88 = local_78;
        local_b4 = v12;
        sub_144ac9830(&local_90, &local_88, a1, (uint32_t)v12);
        v13 = local_90;
        v14 = a2->f0x8_16;
        v15 = (void *)a2->f0x0_64;
        if (v14 != a2->f0xa_16) {
            v16 = v14;
            a2 = (struct s_144ac91a0_1 *)local_b0;
            v17 = v15;
        } else {
            local_a8 = v14;
            v17 = (void *)sub_144d9c140(4, (((uint64_t)v14 << 2) + 64) * 3);
            v18 = local_a8;
            if (v14 != 0) {
                v19 = (uint64_t)((uint32_t)v18 << 2) * 3;
                v20 = 0;
                do {
                    v21 = ((char *)(v17)) + v20;
                    if (v21 != NULL) {
                        v22 = ((char *)(v15)) + v20;
                        *(uint64_u *)v21 = *(uint64_u *)v22;
                        *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)(((char *)(v22)) + 8);
                    }
                    v20 = v20 + 12;
                } while (v19 != v20);
            }
            if (v15 != NULL) {
                sub_144d9c130(((uint64_t)(v15)));
            }
            a2 = (struct s_144ac91a0_1 *)local_b0;
            a2->f0xa_16 = v18 + 16;
            a2->f0x0_64 = (uint64_t)v17;
            v16 = a2->f0x8_16;
        }
        v23 = local_b4;
        a2->f0x8_16 = v16 + 1;
        a1 = (struct s_144ac91a0_0 *)local_a0;
        v24 = ((char *)(v17)) + (uint64_t)(uint16_t)v16 * 12;
        *(uint64_u *)v24 = v13;
        *(uint32_u *)(((char *)(v24)) + 8) = v23;
    continue_b20:
        v9 = v9 + 1;
    } while (v9 != v8);
    return a2->f0x8_16 != 0;
}

void sub_144ac93d0(struct s_144ac93d0_0 *a1, struct s_144ac93d0_1 *a2)
{
    struct s_144ac93d0_32 *v1;
    float v2, v3, v6, v11, v12, v13, v15;
    uint32_t v4;
    uint128_t v5, v7, v9, v10, v14;
    struct s_144ac93d0_34 *v8;
    uint64_t local_90;

    v1 = (struct s_144ac93d0_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 0.0f;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_90, v1->f0x2b58_16, v1->f0x2b5a_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_90))))), v4);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_90, v1->f0x2b54_16, v1->f0x2b56_8);
        v6 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_90))))), v4));
        if (1e-6f > f32_sqrt(f32_fma(v6, v6, as_f32((uint32_t)v5) * as_f32((uint32_t)v5)))) {
            v2 = 0.0f;
            v3 = 0.0f;
        } else {
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v7);
            v8 = ((struct s_1405aa050_34 *)(*(ptr_u *)(sub_144dd7540(a2->f0x9c_32) + 2200)));
            v9 = atan2f(v8->f0x44_32, v8->f0x54_32);
            v10 = sinf(v7);
            v11 = as_f32((uint32_t)as_u128(cosf(v7)));
            v12 = f32_fma(v11, v6, as_f32((uint32_t)v10) * as_f32((uint32_t)v5));
            v13 = f32_fma(as_f32((uint32_t)v10), v6, -(v11 * as_f32((uint32_t)v5)));
            v14 = sinf(v9);
            v15 = as_f32((uint32_t)as_u128(cosf(v9)));
            v2 = f32_fma(v15, v12, v13 * as_f32((uint32_t)v14)) * 0.05f;
            v3 = f32_fma(-v15, v13, v12 * as_f32((uint32_t)v14)) * 0.05f;
        }
    }
    a1->f0x0_f32 = v2;
    a1->f0x4_32 = as_u32(v3);
    return;
}

int32_t sub_144ac95b0(void *a1, struct s_144ac95b0_1 *a2, struct s_144ac95b0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2, v7;
    uint128_t v3, v5, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22;
    float v11, v12, v17, v18;
    uint8_t v23;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_d8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_d8, &local_c8);
    v1 = sub_1450e1d70(((void *)(sub_144eb3780(a2->f0x9c_32))), a1);
    local_e8 = local_c8;
    sub_144ac9830(&local_f0, &local_e8, a2, (uint32_t)v1);
    if (a3->f0x8_16 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = local_f0;
        v4 = 0;
        v5 = 0xbf800000;
        v2 = 0xffffffff;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(a3->f0x0_64 + v4 + 8);
            if (v7 == -1) goto continue_b7;
            v8 = ((uint64_t)(sub_1410eabc0(a2->f0x9c_32, v7, 0, 0)));
            if (((v8 == (uint64_t)a1) | (v8 == 0)) == 0) {
                if ((uint8_t)sub_1416a24f0(a2, a4, v7, 1) != 0) goto continue_b7;
            }
            v9 = v_fsub32x4((uint128_t)*(uint64_u *)(a3->f0x0_64 + v4), v3);
            v10 = v_fmul32x4(v9, v9);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            v13 = (uint128_t)as_u32(-0.5f * v12 * f32_fma(v12, v11 * v12, -3.0f));
            v14 = v11 > 1e-12f;
            v15 = *(uint64_u *)a5;
            v16 = v_fmul32x4(v15, v15);
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            v18 = as_f32(rsqrtss(as_u32(v17)));
            v19 = (uint128_t)as_u32(-0.5f * v18 * f32_fma(v18, v17 * v18, -3.0f));
            v20 = v17 > 1e-12f;
            v21 = v_fmul32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v15), u128(0x3f800000, 0x3f800000)), v_select32x4(v_shl32x4(v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v9), u128(0x3f800000, 0x3f800000)));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = (uint8_t)(v_fcmp_olt32x4(0x3e800000, v22) & v_fcmp_olt32x4(v5, v22)) & 1;
            v2 = v23 != 0 ? (uint32_t)v6 : v2;
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v5 = v22;
            }
        continue_b7:
            v6 = v6 + 1;
            v4 = v4 + 12;
        } while (v6 < a3->f0x8_16);
    }
    return v2;
}

void sub_144ac9830(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12;
    uint32_t v2, v13;
    float v10;

    v1 = *(uint128_t *)(((char *)(a3)) + 112);
    v2 = a4 & 0xfffffffe;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(a3)) + 64)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(a3)) + 80)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(0, v6, 0, 2, 4, 6), v_shuffle32x4(0, v6, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    v10 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    v11 = v_shuffle32x4(v_shuffle32x4(v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 0.8f), 0, 32), 4, 5, 2, 3), insert128(0x3f000000, as_u32(0.5f - v10), 0, 32), 0, 4, 2, 3);
    if (v2 == 12) {
        v12 = 0x3ef33333;
    } else {
        if (v2 != 14) goto L_b5;
        v12 = 0x3f066666;
    }
    v11 = v_shuffle32x4(v11, insert128(v12, as_u32(as_f32((uint32_t)v12) - v10), 0, 32), 0, 4, 2, 3);
L_b5:
    v13 = a4 & 0xfffffffd;
    if (v13 == 13) {
        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + -0.01f), 0, 32);
    } else if (v13 == 12) {
        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 0.01f), 0, 32);
    }
    *(uint64_u *)a1 = v11;
    return;
}

void sub_144ac9910(struct class_1466cfc30 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 3 || a2 == 2), 0)) {
        a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
}

void sub_144ac9940(struct class_1466cfc30 *a1, struct s_144ac9940_1 *a2, struct s_144ac9940_2 *a3)
{
    uint32_t v1;
    struct s_144ac9940_32 *v2;
    void *v3;
    uint64_t v4;

    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = a3->f0x9c_32;
    v2 = (struct s_144ac9940_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 64;
    if (__builtin_expect(!!(((uint64_t)(sub_144eb37f0(v3))) != (uint64_t)a2), 0)) {
        return;
    }
    v4 = sub_1450e1d80(((struct s_1404e0980_0 *)(v3)), a2);
    if ((uint8_t)sub_1451edeb0(v2->f0x8_64, (uint32_t)v4) != 0) {
        if (sub_14518cf10(v1) != 0) {
            if ((uint8_t)sub_145305050(a3, (uint32_t)v4) == 0) {
                sub_144ac99f0(a1, a2, a3, (uint32_t)v4); return;
            }
        }
    }
    return;
}

void sub_144ac99f0(struct class_1466cfc30 *a1, struct s_144ac99f0_1 *a2, struct s_144ac99f0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144ac99f0_32 *v3;
    uint128_t v4;
    uint128_t local_98;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_50[32];

    v1 = a3->f0x9c_32;
    if (__builtin_expect(!!(sub_144eb3750(v1) != (uint64_t)a2), 1)) {
        return;
    }
    v2 = ((uint64_t)(sub_140749860(v1, a4, 0)));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144ac99f0_32 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v3 != NULL) {
        if (sub_144f3f430(((struct s_1400016d0_33 *)(v3->f0x1420_64)), v3->f0x14c0_32) == v2) {
            return;
        }
        if (v3->f0x1490_16 != 0) {
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
                return;
            }
        }
    }
    local_80 = 0;
    local_98 = 0;
    if ((uint8_t)sub_144ac9b10(a2, &local_98, &local_80) != 0) {
        v4 = local_98;
        *(ptr_u *)&local_50[8] = (void *)sub_1446ce780;
        *(ptr_u *)local_50 = local_78;
        *(ptr_u *)local_78 = a2;
        *(ptr_u *)&local_78[8] = a3;
        *(uint128_t *)&local_78[16] = v4;
        *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    return;
}

int8_t sub_144ac9b10(struct s_144ac9b10_0 *a1, void *a2, void *a3)
{
    struct s_144ac9b10_32 *v1, *v2, *v3, *v25;
    uint32_t v4, v5, v7, v8, v9, v12, v14, v15;
    struct s_144ac9b10_37 *v6;
    struct s_144ac9b10_33 *v10;
    struct s_144ac9b10_34 *v11;
    struct s_144ac9b10_35 *v13;
    void *v16, *v17;
    struct s_14103bc40_0 *v18;
    v256_t v19;
    uint128_t v20, v21, v26, v27, v28, v29;
    struct s_144ac9b10_36 *v22;
    struct s_14103bc40_1 *v23;
    uint64_t v24;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return a1 != NULL;
    }
    v1 = (struct s_144ac9b10_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = ((struct s_144ac9b10_32 *)(*(ptr_u *)a3));
    } else {
        v3 = (struct s_144ac9b10_32 *)v1->f0x10c8_64;
        if (v3 == NULL) {
            v2 = ((struct s_144ac9b10_32 *)(*(ptr_u *)a3));
        } else {
            v4 = v3->f0xfc0_32;
            if ((uint8_t)sub_14501bbd0(v4, v3->f0x1010_8) == 0) {
                v2 = ((struct s_144ac9b10_32 *)(*(ptr_u *)a3));
            } else {
                v5 = v4 & 0x1ffff;
                if (v5 != 0x1ffff) {
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                    if (__builtin_expect(!!(v6 == NULL), 0)) {
                        v2 = NULL;
                        *(ptr_u *)a3 = v2;
                    } else {
                        v7 = v6->f0x30_32;
                        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
                        v2 = (struct s_144ac9b10_32 *)((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5 * v6->f0x8_32 + v6->f0x0_64 : 0);
                        *(ptr_u *)a3 = v2;
                    }
                } else {
                    v2 = NULL;
                    *(ptr_u *)a3 = v2;
                }
            }
        }
    }
    if (v2 == NULL) {
        v9 = a1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v9) == 0) {
            *(uint64_u *)a2 = 0x42c8000000000000;
            *(uint64_u *)(((char *)(a2)) + 8) = 0;
            return a1 != NULL;
        }
        v10 = (struct s_144ac9b10_33 *)sub_1450e1520(v9);
        if (v10 != NULL) {
            v11 = (struct s_144ac9b10_34 *)v10->f0x88_64;
            if (v11 != NULL) {
                v12 = v11->f0x18_32;
                if (v12 != 0x1ffff) {
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v14 = v12 & 0x1ffff;
                    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                    if ((~v15 & v13->f0x30_32) == 0) {
                        if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                            v16 = (void *)v13->f0x0_64;
                            if (v16 != NULL) {
                                v17 = ((char *)(v16)) + v14 * v13->f0x8_32;
                                v18 = (struct s_14103bc40_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v17)) + 156));
                                if (v18 != NULL) {
                                    v19 = *(v256_u *)(((char *)(v17)) + 64);
                                    *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v17)) + 80);
                                    *(v256_u *)local_98 = v19;
                                    v20 = *(uint128_t *)(((char *)(v17)) + 112);
                                    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    local_a8 = 0;
                                    local_b8 = 0;
                                    *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
                                    v22 = (struct s_144ac9b10_36 *)sub_144dd7540(v9);
                                    if (v22 == NULL || (v22->f0x10_8 & 0x20) == 0) {
                                        v23 = NULL;
                                    } else {
                                        v23 = (struct s_14103bc40_1 *)v22->f0x898_64;
                                    }
                                    sub_14103bc40(v18, v23, ((uint64_t)(local_98)), &local_a8, ((uint64_t)(&local_b8)), 0, 0, 0, 0, 1, 0);
                                    v24 = (uint64_t)&local_b8;
                                    *(uint128_t *)a2 = *(uint128_t *)v24;
                                    return a1 != NULL;
                                }
                            }
                        }
                    }
                }
            }
        }
        v25 = (struct s_144ac9b10_32 *)sub_144ee7630();
        if (v25->f0x25e_8 != 0 || v25->f0x258_32 == 3) {
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_58, local_98);
            v26 = *(uint128_t *)local_98;
            sub_1451fccf0(local_98);
            v27 = *(uint128_t *)local_98;
        } else {
            v28 = *(uint128_t *)(((char *)(sub_144ee7630())) + 432);
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v27 = *(uint128_t *)(((char *)(sub_144ee7630())) + 400);
            v26 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
        }
        *(uint128_t *)a2 = v_fmuladd32x4(v27, u128(0x42c8000042c80000, 0x42c8000042c80000), v26);
        return a1 != NULL;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_48, local_98);
    v24 = (uint64_t)local_98;
    *(uint128_t *)a2 = *(uint128_t *)v24;
    return a1 != NULL;
}

void sub_144ac9e50(struct class_1466cfc30 *a1)
{
    struct s_144ac9e50_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_144ac9e50_33 *v4;
    struct s_144ac9e50_34 *v5;

    if (__builtin_expect(!!((uint8_t)sub_144fa7490() != 0), 0)) {
        return;
    }
    v1 = (struct s_144ac9e50_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14527f5c0(v1, 0, 0, 1);
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 != 0) {
        if (sub_144dd7510(v3) != 0) {
            return;
        }
    }
    v4 = (struct s_144ac9e50_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        sub_14510c600();
    } else {
        v5 = (struct s_144ac9e50_34 *)v4->f0x1f30_64;
        sub_14510c600();
        if (v5 != NULL && v5->f0x98_8 == 1) {
            if ((uint8_t)sub_145268800(v1) != 0) {
                sub_143629320(v1, ((char *)((void *)a1)) + 376); return;
            }
        }
    }
    sub_143629230(v1, ((char *)((void *)a1)) + 376); return;
}

int8_t sub_144ac9f10(struct class_1466cfc30 *a1, struct s_144ac9f10_1 *a2)
{
    uint32_t v1, v7;
    struct s_144ac9f10_32 *v2;
    struct s_1452feca0_0 *v3;
    uint64_t v4, v5;
    struct s_144ac9f10_33 *v6;
    struct s_140394a80_0 *v8;
    bool v9, v13;
    struct s_144ac9f10_34 *v10;
    int32_t v11;
    uint128_t v12;
    float v14, v15;

    if ((uint8_t)sub_14510c600() == 0) {
        v1 = a1->f0xd0_32 & 0x1fc0000;
        return v1 != 0x80000;
    }
    v2 = (struct s_144ac9f10_32 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        v1 = a1->f0xd0_32 & 0x1fc0000;
        return v1 != 0x80000;
    }
    v3 = (struct s_1452feca0_0 *)v2->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v2->f0xd0_32, v3, 0) == 0) {
        v1 = a1->f0xd0_32 & 0x1fc0000;
        return v1 != 0x80000;
    }
    v4 = sub_140551f80(v3, ((void *)(v2->f0x3f0_64)));
    if ((uint8_t)sub_140551fa0((uint32_t)v4) == 0) {
        v5 = sub_1458f1a00(v2);
        if ((uint8_t)sub_140551fa0((uint32_t)v5) == 0) {
            v1 = a1->f0xd0_32 & 0x1fc0000;
            return v1 != 0x80000;
        }
    }
    v6 = (struct s_144ac9f10_33 *)sub_144dd7510(a2->f0x9c_32);
    if (v6 == NULL) {
        v1 = a1->f0xd0_32 & 0x1fc0000;
        return v1 != 0x80000;
    }
    v7 = v6->f0x9c_32;
    if (__builtin_expect(!!(sub_144eb3750(v7) != (uint64_t)a2), 1)) {
        return 0;
    }
    v8 = (struct s_140394a80_0 *)sub_144eb3780(v7);
    v9 = v8 == NULL;
    if (!v9) {
        v10 = (struct s_144ac9f10_34 *)sub_140394a60(v8, a2);
        if (v10 != NULL && (v10->f0x36_8 & 0x40) != 0) {
            return 0;
        }
    }
    if ((v2->f0x533_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1424bc890(a2, v7) != 0) {
        return 0;
    }
    if (v9) {
        v1 = a1->f0xd0_32 & 0x1fc0000;
        return v1 != 0x80000;
    }
    v11 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v8)) + 64)), a2);
    if (v11 < 0) {
        v1 = a1->f0xd0_32 & 0x1fc0000;
        return v1 != 0x80000;
    }
    ((void (*)(FD_ANYARGS))sub_141a9cb10)(v6->f0x9c_32,   &v12);
    v13 = a1->f0x15c_8 != 0;
    if (v13) {
        v14 = 0.4f;
    } else {
        v14 = 0.35f;
    }
    if (!(as_f32((uint32_t)v12) > v14)) {
        v1 = a1->f0xd0_32 & 0x1fc0000;
        return v1 != 0x80000;
    }
    if (v13) {
        v15 = 0.7f;
    } else {
        v15 = 0.65f;
    }
    if (!(as_f32((uint32_t)v12) > v15)) {
        if ((uint8_t)sub_143719b40(v6, 0xb839f052, (uint32_t)v11) == 0) {
            v1 = a1->f0xd0_32 & 0x1fc0000;
            return v1 != 0x80000;
        }
    }
    return 0;
}

void sub_144aca0c0(struct s_144aca0c0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144da6540(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = (a2 & 0xffffffffffffff00) | 1;
    if (((uint32_t)a2 & 0x1fc0000) == 0x40000 && *(uint8_t *)&g_14a923098 == 1) {
        v3 = (uint32_t)sub_1414ec2c0(((struct class_1463e5de0 *)(a1->f0x20_64)), v1);
    }
    if ((uint8_t)sub_14283ef00(((struct s_14283ef00_0 *)(v2 + 160)), v3) == 0) {
        if ((uint8_t)sub_144aca170(a1) == 0) {
            return;
        }
    }
    *(ptr_u *)local_38 = &local_40;
    local_40 = (uint64_t)a1;
    *(ptr_u *)&local_38[8] = (void *)sub_144aca220;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

int32_t sub_144aca170(struct s_144aca170_0 *a1)
{
    uint32_t v1, v4;
    struct s_144aca170_32 *v2;
    struct s_144aca170_33 *v3;
    uint64_t local_18;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_144aca170_32 *)sub_144dd7510(v1);
    if (v2 != NULL && v2->f0xfa_8 == 10) {
        if ((uint8_t)sub_14385bc10(v1) == 0) {
            v3 = (struct s_144aca170_33 *)sub_1450718b0(a1, 1);
            if (v3 != NULL) {
                sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_18, v3->f0x2eac_16, v3->f0x2eae_8);
                v4 = *(uint32_u *)&g_14a9b3f50;
                return sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v4);
            }
        }
    }
    return 0;
}

uint64_t sub_144aca220(void *a1)
{
    struct s_144aca220_32 *v1;
    uint8_t local_10[16];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1 = (struct s_144aca220_32 *)sub_1451cada0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint16_u *)&local_10[4] = 0;
            *(uint32_u *)local_10 = 0;
            *(uint64_u *)&local_10[8] = 0x100000002;
            v1 = (struct s_144aca220_32 *)sub_140407090(((struct s_140407090_0 *)(((char *)((void *)v1)) + 5136)), 1, 1, ((struct s_140407090_3 *)(local_10)));
        }
    }
    return (uint64_t)v1;
}

void sub_144aca280(struct class_1466cfc30 *a1, struct s_142ab2350_0 *a2)
{
    sub_142ab2e20(((struct s_1403785b0_1 *)(((char *)((void *)a1)) + 432)), a2); return;
}

void sub_144aca290(struct class_1466cfc30 *a1)
{
    a1->f0x130_32 = 0;
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288))); return;
}

void sub_144aca2b0(struct class_1466cfc30 *a1, struct s_144aca2b0_1 *a2, struct s_143016c20_0 *a3)
{
    struct s_144aca2b0_32 *v1;
    int32_t v2, v3;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x139_8 == 0) {
        return;
    }
    v1 = (struct s_144aca2b0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        v2 = v1->f0x4e0_32;
        if (__builtin_expect(!!(v2 < -137903834), 0)) {
            if (v2 == -2105315893 || v2 == -985873465) goto L_144aca2f5;
        } else if (v2 == -137903834 || v2 == 1259919053 || v2 == 2033370742) goto L_144aca2f5;
        v3 = v1->f0x4e4_32;
        if (v3 < -137903834) {
            if (v3 != -2105315893 && v3 != -985873465) {
                return;
            }
        } else if (v3 != -137903834 && v3 != 2033370742 && v3 != 1259919053) {
            return;
        }
    }
L_144aca2f5:
    sub_143016c20(a3, a2);
    a1->f0x139_8 = 0;
    return;
}

void sub_144aca380(struct class_1466cfc30 *a1, struct s_144aca380_1 *a2, struct s_144aca380_2 *a3)
{
    uint32_t v1, v4, v5, v6, v15, v17, v22, v23, v24, v25, v29;
    uint64_t v2;
    struct s_144aca380_33 *v3;
    struct s_144aca380_34 *v7;
    bool v8;
    struct s_144aca380_35 *v9;
    int32_t v10, v11;
    struct s_14270fba0_3 *v12;
    int8_t v13, v18, v20, v26;
    void *v14;
    struct s_144aca380_36 *v16;
    struct s_144aca380_37 *v19;
    struct s_144aca380_38 *v21;
    struct s_144aca380_41 *v27;
    struct s_144aca380_42 *v28;
    uint8_t local_4d;
    uint8_t local_4c[17];

    v1 = a1->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (((a2 == NULL) | (v2 == (uint64_t)a3)) != 0) {
        return;
    }
    v6 = a3->f0x9c_32;
    v7 = (struct s_144aca380_34 *)sub_1450572a0(v6);
    v8 = v7 == NULL;
    if (!v8 && (v7->f0x10_8 & 4) == 0) {
        return;
    }
    v9 = (struct s_144aca380_35 *)sub_144dd7540(a2->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v9) == 0) {
        v10 = v9->f0x4e0_32;
        if (__builtin_expect(!!(v10 < -137903834), 0)) {
            if (v10 == -2105315893 || v10 == -985873465) goto L_144aca438;
        } else if (v10 == -137903834 || v10 == 1259919053 || v10 == 2033370742) goto L_144aca438;
        v11 = v9->f0x4e4_32;
        if (v11 < -137903834) {
            if (v11 != -2105315893 && v11 != -985873465) {
                return;
            }
        } else if (v11 != -137903834 && v11 != 2033370742 && v11 != 1259919053) {
            return;
        }
    }
L_144aca438:
    v12 = (struct s_14270fba0_3 *)sub_144fc0fb0(a3->f0x30_8, v6);
    if (v8) {
        v13 = 0;
    } else {
        if ((uint8_t)sub_1453f5f80(v7, 0) == 0) {
            if ((v7->f0x10_8 & 4) != 0) {
                v13 = 0;
                goto L_b22;
            }
            if ((uint8_t)sub_140603290(v7, a2) == 0) {
                v13 = 0;
                goto L_b22;
            }
        }
        v14 = (void *)sub_144f3aef0(a2->f0x9c_32);
        v13 = 1;
        if (v14 != NULL) {
            if (((uint64_t)(sub_14525b1e0(((char *)(v14)) + 1232, 71))) != (uint64_t)a3) {
                sub_143c8d9a0(v14, a3);
            }
        }
    }
L_b22:
    v15 = a3->f0x9c_32;
    v16 = (struct s_144aca380_36 *)sub_144fc0920(v15);
    if (v16 == NULL || (v16->f0xe0_8 & 2) == 0) {
        sub_143016560(a3, a2, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x138_8, v12, v13);
        v17 = a3->f0x9c_32;
    } else {
        v17 = v15;
    }
    if ((uint8_t)sub_1440b3030(a3->f0x30_8, v17, a2) != 0) {
        v18 = a2->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = a3->f0x30_8;
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
        v22 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v23 = (((uint32_t)v18 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        v24 = (uint32_t)(((uint64_t)a3 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v25 = (((uint32_t)v20 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        sub_1440b0d00(&local_4d, a3, a2);
        *(uint32_u *)local_4c = v23;
        *(uint32_u *)&local_4c[4] = v25;
        *(uint32_u *)&local_4c[8] = 0;
        v26 = local_4d;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint8_t *)&local_4c[12] = 0;
            if (v27->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint8_t *)&local_4c[12] = 0;
        }
        *(uint8_t *)&local_4c[13] = v26;
        *(uint16_u *)&local_4c[14] = 257;
        *(uint8_t *)&local_4c[16] = 1;
        sub_1418175e0(((struct s_1418175e0_0 *)(local_4c)));
    }
    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v29 = (uint32_t)(((uint64_t)a3 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    a1->f0x14c_32 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    return;
}

void sub_144aca730(struct class_1466cfc30 *a1, struct s_1436fe6d0_3 *a2)
{
    uint32_t v1, v3, v4, v9, v16, v20;
    struct s_144aca730_34 *v2;
    struct s_140d24360_0 *v5;
    void *v6, *v18;
    struct class_1464d62b0 *v7;
    struct s_141a289f0_2 *v8;
    struct s_144aca730_32 *v10;
    uint64_t v11, v12, v13, v14, v17;
    bool v15;
    struct s_144aca730_33 *v19;
    uint8_t local_7a;
    uint8_t local_79;
    uint8_t local_78[72];

    v1 = a1->f0x198_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff && (v4 = v2->f0x30_32, (v3 & v4) == v4)) {
            if (v2->f0x0_64 != 0) {
                return;
            }
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a2);
    v5 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v6 = ((char *)((void *)v5)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    local_79 = 0;
    local_7a = 0;
    v7 = (struct class_1464d62b0 *)sub_140d22bb0(((struct s_140040480_0 *)(v5)), 0x60b5178f, ((struct s_1404e9720_34 *)(local_78)), &local_79, ((uint64_t)(&local_7a)));
    if (local_7a == 1) {
        v8 = (struct s_141a289f0_2 *)sub_140417e10(0x60b5178f);
        if (v8 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
            v9 = 0x1ffff;
            a1->f0x198_32 = v9;
            return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(143)   != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
            v9 = 0x1ffff;
            a1->f0x198_32 = v9;
            return;
        }
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 == v14) {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v7 = ((struct class_1464d62b0 *)(((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11));
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v7);
                }
                ((struct class_1464d62b0 *)(v7))->ctor(v8, ((struct s_1404e9720_34 *)(local_78)), a2);
                goto L_b11;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
L_b11:
    if (v7 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
        v9 = 0x1ffff;
        a1->f0x198_32 = v9;
        return;
    }
    sub_1454ba4b0(v5, ((struct class_1464de9c0 *)(v7)), (__clobbered_r8 & 0xffffffffffffff00) | local_79, local_7a);
    sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
    v20 = (uint32_t)(((uint64_t)v7 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    v9 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    a1->f0x198_32 = v9;
    return;
}

void sub_144aca920(uint32_t a1, struct s_144aca920_1 *a2)
{
    struct s_144aca920_35 *v1;
    uint32_t v2, v3, v15;
    int16_t v4;
    struct s_140d24360_0 *v5;
    void *v6, *v17;
    struct class_1464d86b0 *v7;
    struct s_141a289f0_2 *v8;
    struct s_144aca920_34 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    uint8_t local_7a;
    uint8_t local_79;
    uint128_t local_78;
    uint8_t local_68[72];

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((a1 ^ v2) <= 0x1ffff && (v3 = v1->f0x30_32, (v2 & v3) == v3)) {
            if (v1->f0x0_64 != 0) {
                return;
            }
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
    local_78 = 0;
    v4 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + 4);
    if (v4 >= 0) {
        sub_1424e2a80(a2, (uint32_t)v4, &local_78);
    }
    sub_14096b6e0(((struct s_1400ff690_0 *)(local_68)), a2, &local_78, 1);
    v5 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v6 = ((char *)((void *)v5)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    local_79 = 0;
    local_7a = 0;
    v7 = (struct class_1464d86b0 *)sub_140d22bb0(((struct s_140040480_0 *)(v5)), 0x8c8dda6, ((struct s_1404e9720_34 *)(local_68)), &local_79, ((uint64_t)(&local_7a)));
    if (local_7a == 1) {
        v8 = (struct s_141a289f0_2 *)sub_140417e10(0x8c8dda6);
        if (v8 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
            return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(166)   != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
            return;
        }
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 == v13) {
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) break;
                v7 = ((struct class_1464d86b0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v7);
                }
                ((struct class_1464d86b0 *)(v7))->ctor(v8, ((struct s_1404e9720_34 *)(local_68)));
                goto L_b13;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
L_b13:
    if (v7 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
        return;
    }
    sub_1454ba4b0(v5, ((struct class_1464de9c0 *)(v7)), (__clobbered_r8 & 0xffffffffffffff00) | local_79, local_7a);
    sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
    return;
}

void sub_144acab00(struct class_1466cfc30 *a1, struct s_144acab00_1 *a2)
{
    uint32_t v1, v3;
    struct s_144acab00_32 *v2;
    uint64_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142042140(((char *)((void *)a1)) + 352, ((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_144acab00_32 *)sub_1450bd950(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_141acab80(((struct s_14070ba40_32 *)(v2->f0x2148_64)), 1, 1);
        v3 = a2->f0x9c_32;
    }
    v4 = sub_144dd7540(v3);
    if (v4 != 0) {
        sub_1437c9350(((struct s_140a51a00_0 *)(v4 + 96)), a2);
    }
    sub_144ecf9b0(); return;
}

void sub_144acab80(struct class_1466cfc30 *a1, uint32_t a2)
{
    struct s_144acab80_32 *v1;
    uint64_t v2;
    struct s_144acab80_33 *v3;

    v1 = (struct s_144acab80_32 *)sub_144dd7540(a2);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x898_64 == 0), 0)) {
        if ((uint8_t)sub_144da28f0(a2) == 0) {
            return;
        }
        v2 = 10;
    } else {
        v3 = (struct s_144acab80_33 *)sub_144d9f7c0(a2);
        if (v3 != NULL) {
            if (__builtin_expect(!!((v3->f0x177_8 & 0x40) != 0), 1)) {
                v2 = 2;
                sub_144ac9910(a1, v2); return;
            }
        }
        v2 = 1;
    }
    sub_144ac9910(a1, v2); return;
}

void sub_144acabf0(struct class_1466cfc30 *a1, struct s_144acabf0_1 *a2)
{
    struct s_144acabf0_32 *v1;
    struct s_144acabf0_33 *v2;
    struct s_144acabf0_34 *v3;
    uint64_t v4, v7, v8, v9, v10, v13;
    struct s_144acabf0_36 *v5;
    struct s_144acabf0_37 *v6;
    bool v11;
    uint32_t v12;
    void *v14, *v15;
    uint8_t v16;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144acabf0_32 *)sub_144dd7540(a2->f0x9c_32);
    v2 = (struct s_144acabf0_33 *)v1->f0x898_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_144acabf0_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_14006a130(((struct s_14006a130_0 *)(sub_1451a56d0(((struct class_146628a10 *)(v3->f0x78_64))))));
    }
    a1->f0x159_8 = v4;
    v5 = (struct s_144acabf0_36 *)sub_14546c4e0(*(uint64_u *)(sub_144eb3780(v2->f0x9c_32) + 8));
    if (v5 != NULL && (v5->f0x48_8 & 1) == 0) {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                ((struct class_14666b350 *)((struct class_14666b350 *)v15))->ctor(((struct s_1400016d0_33 *)(v1->f0x898_64)), 0, 0);
                ((void (*)(FD_ANYARGS))sub_14020d670)(a1, v15, 0,   &v5);
                goto L_b14;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
L_b14:
    v1->f0x54d_8 = v1->f0x54d_8 & 0xfe;
    if ((uint8_t)(v2->f0xfa_8 - 9) < 3) {
        v16 = 1;
    } else {
        v16 = (v1->f0x56f_8 & 0x10) == 0;
    }
    a1->f0x138_8 = v16;
    sub_144acde20(a2, v2);
    sub_144ecf9b0(); return;
}

int32_t sub_144acad60(struct class_1466cfc30 *a1, struct s_144acad60_1 *a2)
{
    uint32_t v1, v4, v15, v16, v18, v20, v29, v31, v32, v34, v35, v42;
    struct s_144acad60_32 *v2;
    struct s_144acad60_33 *v3;
    uint64_t v5, v6, v11, v12, v19, v21, v22, v23, v25, v26, v27, v28, v33, v36, v37, v38, v40;
    bool v7;
    struct s_144acad60_34 *v8;
    struct s_144acad60_35 *v9;
    struct s_144acad60_36 *v10;
    struct s_144acad60_37 *v13;
    void *v14;
    struct s_144acad60_38 *v17;
    struct s_144acad60_42 *v24;
    struct s_144acad60_39 *v30;
    struct s_144acad60_41 *v39;
    struct s_144e40a00_0 *v41;
    uint128_t v43, v44, v45;
    struct s_141081720_0 *v46;
    struct s_1452dfc40_1 *v47;
    uint8_t local_78[8];
    uint64_t local_70;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_144acad60_32 *)sub_144dd7540(v1);
    if ((v2->f0x10_8 & 0x20) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144acad60_33 *)v2->f0x898_64;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    v5 = sub_144ef6280(v1);
    if (!((*(uint8_t *)(v5 + 99) & 0x40) != 0 || (*(uint8_t *)(v5 + 239) & 0x40) != 0)) {
        v6 = a1->f0x159_8;
    } else {
        a1->f0x159_8 = 1;
        v6 = 1;
    }
    v7 = v3 == NULL;
    if (__builtin_expect(!!(((v7 | ~(uint8_t)v6) & 1) == 0), 1)) {
        v8 = (struct s_144acad60_34 *)sub_144fe39f0(v3->f0x9c_32);
        if (__builtin_expect(!!(v8 != NULL), 1)) {
            if (sub_1451a56d0(((struct class_146628a10 *)(v8->f0x78_64))) == 0) {
                a1->f0x159_8 = 0;
                goto L_144acae25;
            }
        }
    }
    if (((uint8_t)v6 & 1) == 0) {
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            a1->f0x159_8 = 1;
            goto L_b22;
        }
    L_144acae25:
        v9 = (struct s_144acad60_35 *)sub_144eb3780(v3->f0x9c_32);
        if (v9 == NULL) {
            a1->f0x159_8 = 1;
        } else {
            v10 = (struct s_144acad60_36 *)sub_14546c4e0(v9->f0x8_64);
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                a1->f0x159_8 = 1;
            } else {
                if ((v10->f0x48_8 & 1) == 0) {
                    if (v3->f0xfa_8 != 10) {
                        if (((uint64_t)(sub_144eb37f0(((char *)((void *)v9)) + 64))) != (uint64_t)a2) goto L_b23;
                    } else if ((uint8_t)sub_143856df0(v3, a2) == 0) goto L_b23;
                    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) goto L_b23;
                    sub_143d67660(v3);
                    a1->f0x159_8 = 1;
                    goto L_b23;
                }
                a1->f0x159_8 = 1;
            }
        }
    }
L_b22:
    if (v7) {
        sub_144acc860(a1);
        sub_144acd150(a1);
        sub_144acd500(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        sub_1450718b0(a2, 1);
        v11 = 0;
        goto L_b31;
    }
L_b23:
    sub_144ac9940(a1, a2, v3);
    sub_144acc860(a1);
    sub_144acd150(a1);
    sub_144acd500(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v12 = sub_144eb3780(v3->f0x9c_32);
    if (v12 == 0) {
        v11 = 0;
    } else {
        v11 = (v6 & 0xffffffffffffff00) | (uint8_t)(((uint64_t)(sub_144eb37f0(((void *)(v12 + 64))))) == (uint64_t)a2);
    }
    v13 = (struct s_144acad60_37 *)sub_1450718b0(a2, 1);
    if (((v13 == NULL) | v7) == 0) {
        v14 = ((char *)((void *)v13)) + ((uint64_t)(uint32_t)sub_140bed810(v3->f0xfa_8) << 2);
        sub_14501bda0(v13->f0x308_64, v13->f0x2a45_8, &local_70, *(uint16_u *)(((char *)(v14)) + 0x2a50), *(uint8_t *)(((char *)(v14)) + 0x2a52));
        v15 = *(uint32_u *)&g_14a9b3f50;
        if (__builtin_expect(!!((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), 0, 0.5f, v15) != 0), 1)) {
            v16 = v3->f0x9c_32;
            v17 = (struct s_144acad60_38 *)sub_144eb3780(v16);
            if ((uint8_t)v11 == 0) {
                v18 = a2->f0x9c_32;
                v19 = sub_1451540e0(v18, 1);
                v20 = a1->f0xd0_32 & 0x1fc0000;
                *(uint8_t *)local_78 = v19;
                v21 = sub_144e3fa30(v18);
                if (__builtin_expect(!!(v17 == NULL || (uint8_t)v21 != 0 || *(uint8_t *)local_78 != 0), 0)) {
                    v11 = 0;
                } else if (v20 == 0x80000) {
                    v11 = 0;
                } else {
                    *(ptr_u *)local_78 = ((char *)((void *)v17)) + 64;
                    v22 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v17)) + 64)), a2);
                    v23 = ((uint64_t)(sub_1410eabc0(v16, (uint32_t)(int8_t)v17->f0x40_8, 0, 1)));
                    if ((uint8_t)sub_144ac8260(a1, a2, v3, (uint32_t)v22, ((uint64_t)(&local_70))) != 0) {
                        v11 = 0;
                    } else if (v23 != 0) {
                        v11 = 0;
                    } else {
                        v24 = ((struct s_1400032a0_0 *)(*(ptr_u *)local_78));
                        v25 = sub_1450e1d80(((struct s_1404e0980_0 *)(v24)), a2);
                        v26 = sub_140bd2920(((struct s_140217560_32 *)(*(uint64_u *)(v3->f0x20_64 + 248) + 8)), (uint32_t)v25);
                        if ((uint32_t)v26 != (uint32_t)(int8_t)v24->f0x0_8) {
                            v11 = 0;
                        } else {
                            if ((uint8_t)sub_1457c2220(a2, v3, (uint32_t)v26) == 0) {
                                a1->f0x150_32 = v26;
                                v27 = 6;
                                sub_144ac9910(a1, v27);
                                v4 = 0;
                                sub_144ecf9b0();
                                return v4;
                            }
                            v11 = 0;
                        }
                    }
                }
            } else {
                v11 = (v11 & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b31:
    v28 = sub_144ac7b60(a1, a2);
    v29 = a1->f0x198_32;
    if (v29 != 0x1ffff) {
        v30 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9b3f48));
        v31 = v29 & 0x1ffff;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        if ((v29 ^ v32) > 0x1ffff) {
            v33 = 0;
        } else {
            v34 = v30->f0x30_32;
            if ((v32 & v34) != v34) {
                v33 = 0;
            } else {
                v33 = v31 * v30->f0x8_32 + v30->f0x0_64;
            }
        }
    } else {
        v33 = 0;
    }
    if (__builtin_expect(!!((uint32_t)v28 == 4 && v33 == 0), 1)) {
        if (2.0f > a1->f0xd4_f32) {
            v35 = a2->f0x9c_32;
            if ((uint8_t)sub_140b2f3d0(v35) != 0) {
                v36 = sub_144eb3780(v3->f0x9c_32);
                if (v36 == 0) {
                    v37 = 0xffffffff;
                } else {
                    v37 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v36 + 64)), a2);
                }
                if ((uint8_t)sub_140225900(v3, v37) == 0) {
                    v38 = sub_141401180(a2, 0.05f);
                } else {
                    v39 = (struct s_144acad60_41 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v35) + 1640))), 162);
                    if (v39 == NULL) goto L_b43;
                    v38 = sub_144990140(((struct class_14633aab0 *)(v39->f0x280_64)));
                }
                if ((uint8_t)v38 != 0) goto L_b43;
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
        }
    }
    if (__builtin_expect(!!(!v7), 0)) {
    L_b43:
        if ((uint8_t)sub_144acd660(a2, v3, (uint32_t)v28) != 0) {
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
    }
    if ((uint32_t)v28 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
        if (__builtin_expect(!!(a1->f0x159_8 != 0), 0)) {
            sub_144ac9910(a1, (uint32_t)v28);
        } else {
            if (v7) {
                if ((uint8_t)v11 == 0) {
                    v11 = 0;
                    sub_144ac9910(a1, (uint32_t)v28);
                    goto L_b74;
                }
            } else {
                if ((uint8_t)sub_144dd11b0(v3->f0x9c_32) != 0) {
                    sub_144ac9910(a1, (uint32_t)v28);
                    goto L_b74;
                }
                if ((uint8_t)v11 != 1) {
                    sub_144ac9910(a1, (uint32_t)v28);
                    goto L_b74;
                }
            }
            if (((uint32_t)v28 | 2) == 6) {
                sub_144ac9910(a1, (uint32_t)v28);
            }
        }
    }
L_b74:
    sub_144acd6e0(a2, (uint32_t)v11);
    if ((uint8_t)sub_144acd8f0(a1->f0x1d0_64, a2) != 0) {
        sub_144acd9e0(a1, a2);
    }
    if (a1->f0x1d0_64 != 0) {
        v40 = 7;
        sub_144ac9910(a1, v40);
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if (v2->f0x4e4_32 == 0x7755e70d) {
        sub_141a6fa20(a2, v3, 0);
    }
    sub_140da6760(a2);
    if (v7) {
        v4 = 0;
    } else {
        v41 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v41 == NULL) {
            v42 = 0;
        } else {
            v43 = *(uint128_t *)(((char *)((void *)v3)) + 80);
            sub_144e40a00(v41, &local_68);
            v44 = v_shuffle32x4(v_fmul32x4(v43, local_68), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > 0.1f)) {
                v42 = 0;
            } else {
                v42 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & ((a1->f0xd0_32 & 0x1fc0000) == 0x40000));
            }
        }
        v46 = (struct s_141081720_0 *)a1->f0x2b0_64;
        if (v46 == NULL) {
            v46 = (struct s_141081720_0 *)sub_144f97130(4752);
            if (v46 != NULL) {
                sub_1411f5670(v46);
            }
            a1->f0x2b0_64 = (uint64_t)v46;
        }
        sub_141fa9240(v46);
        sub_141081720(((struct s_141081720_0 *)(a1->f0x2b0_64)), a2, v42);
        sub_141fa9270(((struct s_141081720_0 *)(a1->f0x2b0_64)));
        v47 = (struct s_1452dfc40_1 *)sub_1437c9360(((struct s_140a51a00_0 *)(((char *)((void *)v2)) + 96)), a2, v3, ((struct class_1463fa7c0 *)(a1)), ((uint64_t)(((char *)((void *)a1)) + 256)));
        if (v47 == NULL) {
            v4 = 0;
        } else {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v47, 1);
            v4 = 0;
        }
    }
    sub_144ecf9b0();
    return v4;
}

void sub_144acb400(struct class_1466cfc30 *a1, struct s_144acb400_1 *a2)
{
    struct s_144acb400_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4, v6, v8;
    struct s_144acb400_33 *v5;
    struct s_144acb400_34 *v7;
    struct s_145299ca0_0 *v9;
    struct s_144acb400_35 *v10;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144acb400_32 *)sub_140a33620(a2, 1);
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_48, v1->f0x2cfc_16, v1->f0x2cfe_8);
    v2 = sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_48)));
    if (*(uint8_t *)(v2 + 69) != 1 || (*(uint8_t *)(v2 + 70) & 1) != 0) {
        v3 = v1->f0x2cfe_8;
        *(uint16_u *)local_48 = v1->f0x2cfc_16;
        *(uint8_t *)&local_48[2] = v3;
        *(uint8_t *)&local_48[3] = 0;
        ((uint64_t (*)(FD_ANYARGS))sub_141acac90)(((char *)((void *)v1)) + 704, local_48, v3);
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_144acb400_33 *)sub_144dd7540(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = (struct s_144acb400_34 *)v5->f0x898_64;
        if (v7 == NULL) {
            v6 = v4;
        } else {
            v8 = v7->f0x9c_32;
            if ((uint8_t)sub_1419c2330(v8) == 0) {
                v6 = v4;
            } else {
                v9 = (struct s_145299ca0_0 *)sub_144ec2d10(v8);
                if (v9 == NULL) {
                    v6 = v4;
                } else {
                    *(uint32_u *)local_40 = 0;
                    sub_144ec2e30(((struct s_140005030_32 *)(local_40)), 0.0f);
                    local_38 = *(uint64_u *)local_40;
                    sub_145299a50(v9, 0x74d5e09100000000, &local_38, 1, 0);
                    v6 = a2->f0x9c_32;
                }
            }
        }
    }
    v10 = (struct s_144acb400_35 *)sub_144da6540(v6);
    if (v10 != NULL) {
        v10->f0x3b9_8 = 0;
    }
    sub_144ecf9b0(); return;
}

void sub_144acb540(struct class_1466cfc30 *a1, struct s_144acb540_1 *a2, uint64_t a3)
{
    uint64_t v1, v7, v8, v9, v10, v13;
    struct s_144acb540_35 *v2;
    uint32_t v3, v6, v12, v16;
    struct s_14501bb20_0 *v4;
    struct s_144acb540_36 *v5;
    bool v11;
    void *v14, *v15;
    struct s_144acb540_39 *v17;
    struct s_14529f360_0 *v18;
    uint64_t local_418;
    uint8_t local_410[144];
    uint8_t local_380[864];

    a1->f0x135_8 = 0;
    v1 = sub_144ef6280(a2->f0x9c_32) + 18;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = __clobbered_r8;
    }
    v2 = (struct s_144acb540_35 *)sub_144da6540(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_14501bb20_0 *)v2->f0x10e8_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(uint8_t)sub_14501bb20(v4, 0, (a3 & 0xffffffffffffff00) | 1) << 23;
        }
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = a1->f0x15a_8 == 0 ? v3 : v3 | 0x400000;
    v7 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v5->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v13 = v5->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v5->f0x30_32;
            v14 = (void *)v5->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v5->f0x8_32 * (uint32_t)v7;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v15);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_418 = v6;
            ((struct class_14666a240 *)((struct class_14666a240 *)v15))->ctor(0, 0, 0, 0x3f800000, 0x3f800000, ((uint64_t)(&local_418)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
            v16 = a2->f0x9c_32;
            v17 = ((struct s_140080cb0_32 *)(*(ptr_u *)(sub_144dd7540(v16) + 2200)));
            if (v17 != NULL) {
                if ((v17->f0xfa_8 & 0xfe) == 10) {
                    v18 = (struct s_14529f360_0 *)sub_144dd79f0(v16);
                    if (v18 != NULL) {
                        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(32, 0xffffffff, 0);
                        sub_140f20540(v18, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
                        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
                    }
                }
            }
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_144acb720(struct class_1466cfc30 *a1, struct s_144acb720_1 *a2)
{
    uint64_t v1, v10, v14;
    struct s_144acb720_32 *v2, *v7;
    struct s_144acb720_33 *v3;
    bool v4;
    struct s_140217560_2 *v5;
    uint32_t v6, v8;
    struct s_1452dfc40_1 *v9;
    uint8_t v11, v13;
    uint16_t v12;
    uint16_t local_2a;
    uint8_t local_28[4];
    uint8_t local_24[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((a1->f0xca_8 & 1) != 0), 1)) {
        v1 = 1;
        sub_144ac9910(a1, v1);
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_144acb720_32 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 1) {
        v1 = 1;
        sub_144ac9910(a1, v1);
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((v2->f0xc0_8 & 8) != 0), 0)) {
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_144acb720_33 *)sub_144dd7540(a2->f0x9c_32);
    v4 = v3 == NULL;
    if (v4) {
        v5 = NULL;
    } else {
        v5 = (struct s_140217560_2 *)v3->f0x898_64;
    }
    v6 = (uint32_t)sub_144ac7b60(a1, a2);
    if (v6 != 1) {
        if (v6 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25) && a1->f0x68_32 != 0) {
            v7 = (struct s_144acb720_32 *)a1->f0x20_64;
            if (v7 != NULL) {
                v8 = v7->f0xd0_32 & 0x7ff;
                if (v8 == 191) {
                    if (__builtin_expect(!!(v6 == 4), 1)) {
                        if (v4 || (v3->f0x13_8 & 0x40) == 0) {
                            if ((uint8_t)sub_140c8dcd0(a2, v5, 0x33405f4b) != 0) {
                                v1 = 4;
                                sub_144ac9910(a1, v1);
                                sub_144ecf9b0(); return;
                            }
                        }
                        sub_1438510a0(a2->f0x9c_32, 1);
                        v7 = (struct s_144acb720_32 *)a1->f0x20_64;
                    } else if (v6 == 6) {
                        VCALL(v7, 11)(v7, v8);
                        v1 = 6;
                        sub_144ac9910(a1, v1);
                        sub_144ecf9b0(); return;
                    }
                    VCALL(v7, 11)(v7);
                }
            }
        }
    }
    sub_140da6760(a2);
    if (!v4) {
        v9 = (struct s_1452dfc40_1 *)sub_1437c9360(((struct s_140a51a00_0 *)(((char *)((void *)v3)) + 96)), a2, v5, ((struct class_1463fa7c0 *)(a1)), ((uint64_t)(((char *)((void *)a1)) + 256)));
        if (v9 != NULL) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v9, 1);
        }
    }
    v10 = sub_140e19000(a2->f0x9c_32);
    v11 = a1->f0x1e8_8;
    if ((uint8_t)v10 == 0) {
        if (v11 == 0) {
            sub_144ecf9b0(); return;
        }
        v13 = a1->f0x1e9_8;
        v12 = a1->f0x1ea_16;
        *(uint8_t *)local_24 = v11;
        *(uint8_t *)&local_24[1] = v13;
        *(uint16_u *)&local_24[2] = v12;
        sub_1406ccf10(((struct s_1400bdeb0_32 *)(local_24)));
        a1->f0x1e8_32 = 0;
        sub_144ecf9b0(); return;
    }
    if (v11 != 0) {
        sub_144ecf9b0(); return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PrecisionAimContext",   &v14);
    local_2a = 0;
    sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_28)), 0, (uint32_t)v14, 0, ((uint64_t)(&local_2a)));
    a1->f0x1e8_8 = *(uint8_t *)local_28;
    a1->f0x1e9_8 = *(uint8_t *)&local_28[1];
    a1->f0x1ea_16 = *(uint16_u *)&local_28[2];
    sub_144ecf9b0(); return;
}

void sub_144acb940(struct class_1466cfc30 *a1)
{
    uint8_t v1, v3;
    uint16_t v2;
    uint8_t local_c[4];

    v1 = a1->f0x1e8_8;
    if (v1 != 0) {
        v2 = a1->f0x1ea_16;
        v3 = a1->f0x1e9_8;
        *(uint8_t *)local_c = v1;
        *(uint8_t *)&local_c[1] = v3;
        *(uint16_u *)&local_c[2] = v2;
        sub_1406ccf10(((struct s_1400bdeb0_32 *)(local_c)));
        a1->f0x1e8_32 = 0;
    }
    return;
}

void sub_144acb990(struct class_1466cfc30 *a1)
{
    struct s_144acb990_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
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
            ((struct class_146669e00 *)((struct class_146669e00 *)v10))->ctor(0, 0, 3.1415927f);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_144ecf9b0(); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144acba50(struct class_1466cfc30 *a1, struct s_144acba50_1 *a2)
{
    struct s_144acba50_33 *v1;
    uint32_t v2, v14;
    struct s_1416a16f0_0 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v13;
    bool v11;
    uint8_t v12;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a1;
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144dd7540(a2->f0x9c_32) + 2200)));
    v2 = v1->f0x9c_32;
    v3 = (struct s_1416a16f0_0 *)sub_144eb3780(v2);
    v4 = sub_140c92020(v2, a2);
    local_48 = v4;
    v5 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 64)), a2);
    v6 = sub_1443c03a0(v2, (uint32_t)v5);
    v7 = sub_140db0190(v1, (uint8_t)v5, 0);
    v8 = sub_144f1bdb0(v1->f0x48_32);
    v9 = sub_144f1bda0(v1->f0x68_32);
    v10 = ((uint64_t)(sub_1416a16d0(v3, a2)));
    v11 = (v6 | v4) != 0;
    if (__builtin_expect(!!(v11), 0)) {
        v12 = 0;
    } else {
        v12 = sub_140fe0260(v1->f0x9c_32, a2) != 0;
    }
    if (__builtin_expect(!!((((uint8_t)v8 | (uint8_t)v9) & (v10 != 0)) != 0), 1)) {
        v13 = 4;
    } else if (((uint8_t)v7 | ((v11 | v12) ^ 1)) != 0) {
        v13 = 4;
    } else if ((a1->f0xca_8 & 1) != 0) {
        v13 = 1;
    } else {
        v14 = (uint32_t)sub_144ac7b60(a1, a2);
        if (v14 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
            return;
        }
        v13 = v14;
    }
    sub_144ac9910(a1, v13); return;
}

void sub_144acbb90(struct class_1466cfc30 *a1, struct s_144acbb90_1 *a2)
{
    struct s_144acbb90_32 *v1;
    struct s_144acbb90_33 *v2, *v9;
    struct s_144acbb90_34 *v3;
    uint32_t v4, v11, v12, v13, v14, v16, v21, v29;
    uint8_t v5;
    struct s_1450e1630_0 *v6;
    uint64_t v7, v10;
    uint128_t v8, v22, v23;
    uint8_t v15;
    struct s_141663a20_1 *v17;
    struct s_144acbb90_36 *v18;
    struct s_141663a20_0 *v19;
    struct s_144acbb90_37 *v20;
    struct class_1466652d0 *v24;
    struct s_144acbb90_38 *v25;
    int64_t v26;
    struct s_143d562d0_0 *v27;
    struct s_144acbb90_39 *v28;
    uint32_t local_2cc;
    uint8_t local_2c8[16];
    uint8_t local_2b8[48];
    uint128_t local_288;
    uint8_t local_278[424];

    sub_1438510a0(a2->f0x9c_32, 0);
    v1 = (struct s_144acbb90_32 *)sub_144dd7540(a2->f0x9c_32);
    sub_1416286d0(((struct s_140a51a00_0 *)(((char *)((void *)v1)) + 96)));
    v2 = (struct s_144acbb90_33 *)v1->f0x898_64;
    v3 = (struct s_144acbb90_34 *)sub_144dd1230(a2->f0x9c_32);
    v4 = v2->f0x9c_32;
    if ((uint8_t)sub_1451a38f0(v4) == 0) {
        v5 = 0;
    } else if ((*(uint8_t *)(((char *)(sub_144db7a10(v4))) + 546) & 1) != 0 || (v3 != NULL && (v3->f0x10_8 & 2) != 0)) {
        *(uint128_t *)local_2c8 = 0;
        local_288 = u128(0x3f80000000000000, 0x0);
        v6 = (struct s_1450e1630_0 *)sub_144eb3780(v4);
        v7 = sub_1450e1630(v6, ((void *)(a1->f0x10_64)));
        sub_1409714f0(v2, local_2c8, ((uint64_t)(&local_288)), (uint32_t)v7, 0, 0);
        local_2cc = 0;
        if (!(v3 == NULL)) {
            v8 = *(uint128_t *)local_2c8;
            *(uint128_t *)local_278 = v_shuffle32x4(v8, (uint128_t)as_u32(*(float_u *)&local_2c8[8] + 6.0f), 0, 1, 4, 3);
            *(uint128_u *)&local_278[24] = 0;
            *(uint64_u *)&local_278[16] = 0x3e4ccccd00000001;
            *(ptr_u *)local_2b8 = &local_2cc;
            *(v256_u *)&local_2b8[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_2b8[40] = 0;
            if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v3)) + 16)), ((struct s_1453325c0_1 *)(local_278)), ((struct s_1453325c0_2 *)(local_2b8))) != 0) {
                if (__builtin_expect(!!(as_f32(local_2cc) >= as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)) + 6.0f), 0)) {
                    v5 = 1;
                    goto L_b10;
                }
            }
            v5 = 0;
        } else {
            v5 = 0;
        }
    L_b10:;
    } else {
        v5 = 0;
    }
    a1->f0x182_8 = a1->f0x182_8 | 0x40;
    v9 = (struct s_144acbb90_33 *)v1->f0x898_64;
    if (((v9 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
        v10 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v9->f0x9c_32) + 64)), a2);
        if ((uint8_t)sub_140225900(v9, (uint32_t)v10) != 0) {
            if ((uint8_t)sub_1438565f0(v9, (uint32_t)v10) == 0) {
                a1->f0x17d_8 = a1->f0x17d_8 | 0x10;
            }
        }
    }
    if (v5 == 0) {
        v12 = a1->f0x17c_32;
        v11 = a1->f0x184_32;
    } else {
        v11 = a1->f0x184_32 | 0x20;
        v12 = a1->f0x17c_32 | 0x80;
    }
    v13 = v12 | 0x2000;
    a1->f0x184_32 = v11 | 0x8000;
    a1->f0x17c_32 = v13;
    v14 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v14) == 0) {
        v15 = v13;
        v16 = 0;
    } else {
        v17 = (struct s_141663a20_1 *)sub_144eb37f0(((void *)(sub_144eb3780(v2->f0x9c_32) + 64)));
        *(ptr_u *)local_278 = v17;
        if ((((void *)v17 == a2) | (v17 == NULL)) != 0) {
            v16 = 0;
        } else {
            v18 = (struct s_144acbb90_36 *)sub_144da6540(v14);
            if (v18 != NULL) {
                v19 = (struct s_141663a20_0 *)v18->f0x1098_64;
            } else {
                v19 = NULL;
            }
            if ((uint8_t)sub_14506d5a0(v14) == 0) {
                v16 = 0;
            } else if ((uint8_t)sub_141663a20(v19, v17) == 0) {
                v16 = 0;
            } else {
                a1->f0x187_8 = a1->f0x187_8 | 8;
                a1->f0x17c_8 = a1->f0x17c_8 & 0xef;
                *(uint32_u *)local_2b8 = 58;
                sub_145cc6b50(a2, local_278, local_2b8);
                v16 = 0x3fe00000;
            }
        }
        v20 = (struct s_144acbb90_37 *)sub_1450bd950(a2->f0x9c_32);
        if (v20 != NULL) {
            sub_141acab80(((struct s_14070ba40_32 *)(v20->f0x2148_64)), 0, 1);
        }
        v15 = a1->f0x17c_32;
    }
    if (v15 <= -1) {
        v21 = a1->f0x188_32;
        if ((v21 >> 29) & 1) {
            a1->f0x188_32 = v21 & 0xdfffffff;
        }
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_278))->ctor();
    v22 = *(uint64_u *)&local_278[200];
    *(uint64_u *)&local_2b8[32] = a1->f0x18c_64;
    v23 = *(uint128_u *)&a1->f0x17c_8;
    *(uint128_u *)&local_2b8[16] = v23;
    if ((((uint128_t)a1->f0x18c_64 ^ v22) | (v23 ^ *(uint128_u *)&local_278[184])) != 0) {
        *(uint64_u *)&local_278[200] = a1->f0x18c_64;
        *(uint128_u *)&local_278[184] = *(uint128_u *)&a1->f0x17c_8;
    }
    *(uint32_u *)&local_278[420] = v16;
    v24 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_278)));
    v25 = (struct s_144acbb90_38 *)sub_144fa1860(a2->f0x9c_32);
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v26 = (v25->f0xe48_32 >> 1) & 1;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v24)), v26);
    v27 = (struct s_143d562d0_0 *)sub_1408a1820(v2->f0x9c_32);
    if (v27 != NULL) {
        sub_143d562d0(v27);
        sub_143d56300(v27, 1, 1000);
    }
    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v29 = (uint32_t)(((uint64_t)a2 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_2c8 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    *(ptr_u *)local_2b8 = local_2c8;
    *(ptr_u *)&local_2b8[8] = (void *)sub_144acc810;
    *(ptr_u *)&local_2b8[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_2b8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_2b8)));
    sub_14582b760();
    sub_14582b7a0();
    sub_14582b7e0(a1);
    sub_14582b8e0(a1);
    return;
}

int32_t sub_144acc050(struct class_1466cfc30 *a1, struct s_144acc050_1 *a2)
{
    uint32_t v1, v3;
    struct s_144acc050_32 *v2;
    struct s_144acc050_33 *v4;
    struct s_144acc050_34 *v5;
    uint64_t v6, v7;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 2) == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144acc050_32 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v1, 2);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_144acc050_33 *)v2->f0x10a0_64;
        if (v4 == NULL || v4->f0x3d74_32 != *(uint32_u *)&g_14abbef40) {
            v3 = v1;
        } else {
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                return 2;
            }
            v3 = a2->f0x9c_32;
        }
    }
    v5 = (struct s_144acc050_34 *)sub_144fa1860(v3);
    if (v5 == NULL) {
        v6 = 10;
    } else {
        v7 = v5->f0xe48_64;
        if (((uint8_t)v7 & 2) == 0) {
            v6 = 10;
        } else if (((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v3, 10)   == 0) {
            v6 = 10;
        } else {
            v5->f0xe48_64 = v7 & 0xfffffffffffffffd;
            a1->f0x15b_8 = 1;
            v6 = ((uint64_t)((uint8_t)sub_1436d2b20(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 352)), 0x328adb2a) ^ 1) << 1) + 8;
        }
    }
    sub_144ac9910(a1, v6);
    return 0;
}

void sub_144acc140(struct class_1466cfc30 *a1, struct s_144acc140_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_144acc140_34 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint64_t local_18;

    a1->f0x135_8 = 0;
    sub_1416286d0(((struct s_140a51a00_0 *)(sub_144dd7540(a2->f0x9c_32) + 96)));
    v1 = sub_144ef6280(a2->f0x9c_32) + 18;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf7;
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
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            local_18 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_18 = 0;
            }
            ((struct class_14666a240 *)((struct class_14666a240 *)v11))->ctor(0, 0, 0, 0x3f800000, 0xbf800000, ((uint64_t)(&local_18)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 1); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144acc280(struct class_1466cfc30 *a1, struct s_144acc280_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141098200_0 *v3;
    uint8_t v4;
    uint8_t local_1c[4];
    uint128_t local_18;

    if ((a1->f0xca_8 & 1) != 0) {
        sub_144ac9910(a1, 10); return;
    }
    v1 = a2->f0x9c_32;
    local_18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = sub_14158de00(&local_18, v1, local_1c);
    v3 = (struct s_141098200_0 *)a1->f0x28_64;
    v4 = (v3 == NULL) | (a1->f0x68_32 < 2);
    if ((uint8_t)v2 == 0) {
        if (v4 == 0) {
            sub_141098200(v3); return;
        }
    } else if (v4 != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    return;
}

void sub_144acc310(struct class_1466cfc30 *a1, struct s_144acc310_1 *a2)
{
    uint32_t v1, v3;
    struct s_144acc310_32 *v2;
    struct s_141bd6660_1 *v4;
    uint64_t v5;

    sub_14582b760();
    v1 = a2->f0x9c_32;
    v2 = (struct s_144acc310_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = v1;
    } else {
        v4 = (struct s_141bd6660_1 *)v2->f0x898_64;
        if (v4 != NULL) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14576f4c0(v4, a1->f0x150_32))), 0);
            v3 = a2->f0x9c_32;
        } else {
            v3 = v1;
        }
    }
    v5 = sub_144e6ea40(v3);
    if (v5 == 0) {
        return;
    }
    sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0x57a93d1e, ((char *)((void *)a1)) + 314, 0x8000); return;
}

void sub_144acc3b0(struct class_1466cfc30 *a1, struct s_144acc3b0_1 *a2)
{
    struct s_144acc3b0_32 *v1;
    struct s_144acc3b0_33 *v2;
    bool v3, v10;
    uint32_t v4, v6, v9;
    struct s_144acc3b0_34 *v5;
    uint64_t v7;
    uint8_t v8;
    uint64_t local_40;

    v1 = (struct s_144acc3b0_32 *)sub_144dd7540(a2->f0x9c_32);
    v2 = (struct s_144acc3b0_33 *)v1->f0x898_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v2->f0x9c_32) + 64)), a2);
    }
    v5 = (struct s_144acc3b0_34 *)sub_1450718b0(a2, 1);
    if (v5 != NULL) {
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_40, v5->f0x2cf4_16, v5->f0x2cf6_8);
        v6 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v6) != 0) {
            sub_1438510a0(a2->f0x9c_32, 1);
            goto L_b13;
        }
    }
    v7 = sub_144ac9000(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x150_32);
    if ((((uint32_t)v7 != -1) | v3) != 0) {
        v8 = 0;
    } else {
        v7 = sub_144ac8f90(a1, a2->f0x9c_32);
        v8 = (uint32_t)v7 != -1;
    }
    if ((uint32_t)v7 != -1) {
        v9 = a1->f0x150_32;
        v10 = (uint32_t)v7 != v9;
        if (v4 == v9 && (v8 | v10) != 0) {
            v1->f0x5f8_32 = v7;
        }
    }
L_b13:
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 161) == 0) {
        return;
    }
    sub_144ac9910(a1, (uint64_t)(v4 == -1) * 9 + 1); return;
}

void sub_144acc520(struct class_1466cfc30 *a1)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;

    a1->f0x150_32 = 0xffffffff;
    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v1)));
        if ((uint8_t)sub_14044d3a0(v2, 0x57a93d1e) != 0) {
            sub_1402191e0(v2, 0x57a93d1e); return;
        }
    }
    return;
}

void sub_144acc580(struct class_1466cfc30 *a1, struct s_144acc580_1 *a2)
{
    struct s_144acc580_32 *v1, *v10;
    uint32_t v2, v3, v5, v6;
    struct s_144acc580_33 *v4;
    void *v7;
    uint64_t v8;
    struct s_142089560_0 *v9;

    v1 = (struct s_144acc580_32 *)a1->f0x1d0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    v2 = v1->f0x1a0_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v2, v1->f0x1f0_8) != 0), 0)) {
        v3 = v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = v3 * v4->f0x8_32;
                            v9 = (struct s_142089560_0 *)sub_144f3aef0(a2->f0x9c_32);
                            if (v9 != NULL) {
                                sub_142089560(v9, ((struct s_1400016d0_33 *)(((char *)(v7)) + v8)));
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x1d0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v10 = (struct s_144acc580_32 *)a1->f0x1d0_64;
        if (v10 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v10)), ((char *)((void *)a1)) + 464);
        }
        a1->f0x1d0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void sub_144acc6a0(struct class_1466cfc30 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_144ac9910(a1, 1); return;
    }
    return;
}

void sub_144acc6d0(struct class_1466cfc30 *a1)
{
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1436d2db0(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 352))))), 0);
    sub_1436d2c80(((struct class_14633aab0 *)(a1->f0x160_64)), a1->f0x170_32); return;
}

void sub_144acc710(struct class_1466cfc30 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint16_t v3;

    v1 = a1->f0x68_32;
    v2 = a1->f0x20_64;
    v3 = a1->f0xca_16;
    v4 = sub_1436d2d40(((struct class_14633aab0 *)(a1->f0x160_64)), a1->f0x170_32);
    if ((uint32_t)v4 != -1) {
        sub_144ac9910(a1, (uint32_t)v4); return;
    }
    if (v1 != 0 && v2 != 0 && ((uint32_t)v3 & 1) == 0) {
        return;
    }
    v4 = 1;
    sub_144ac9910(a1, (uint32_t)v4); return;
}

void sub_144acc770(struct class_1466cfc30 *a1)
{
    sub_1438caab0(((struct s_141acabc0_0 *)(((char *)((void *)a1)) + 664)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0); return;
}

void sub_144acc790(struct class_1466cfc30 *a1)
{
    struct s_1438ca7b0_1 *v1;
    uint64_t v2;

    v1 = (struct s_1438ca7b0_1 *)a1->f0x10_64;
    v2 = sub_144ac7b60(a1, v1);
    if ((uint32_t)v2 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
        if (__builtin_expect(!!(a1->f0x1d0_64 != 0), 0)) {
            v2 = 7;
        } else {
            if ((uint8_t)sub_1438ca7b0(((struct s_141acabc0_0 *)(((char *)((void *)a1)) + 664)), v1) != 0) {
                return;
            }
            v2 = 1;
        }
    }
    sub_144ac9910(a1, (uint32_t)v2); return;
}

void sub_144acc800(struct class_1466cfc30 *a1)
{
    sub_141acabc0(((struct s_141acabc0_0 *)(((char *)((void *)a1)) + 664)), ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_144acc810(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_144acc810_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_14383bf50(((struct s_140001440_32 *)(((char *)(v5)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_144acc860(struct class_1466cfc30 *a1)
{
    struct s_144acc860_32 *v1;
    uint32_t v2, v6, v12, v19, v22, v23, v39, v42, v45, v48, v52, v55, v56, v59, v60;
    uint64_t v3, v14, v20, v30, v49, v50, v53, v57;
    struct s_144acc860_33 *v4;
    struct s_144acc860_34 *v5;
    struct s_144acc860_35 *v7;
    struct s_144acc860_36 *v8;
    struct s_144acc860_37 *v9;
    uint8_t v10, v13, v36, v37, v40, v43, v46, v62;
    bool v11;
    struct s_140264ac0_0 *v15;
    struct s_145454950_0 *v16;
    void *v17, *v18, *v24, *v26, *v27, *v61;
    struct s_144acc860_38 *v21;
    struct s_144acc860_39 *v25;
    uint128_t v28, v29, v32, v33, v34;
    struct s_144acc860_42 *v31;
    struct s_144acc860_44 *v35;
    struct s_144acc860_46 *v38;
    struct s_144acc860_47 *v41;
    struct s_144acc860_48 *v44;
    struct s_144acc860_49 *v47;
    struct s_1450cb0e0_0 *v51;
    struct s_144acc860_40 *v54;
    struct s_144acc860_41 *v58;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint8_t local_6b0[24];
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint8_t local_668[228];
    uint8_t local_548[153];
    uint8_t local_490[56];
    uint64_t local_458;
    uint64_t local_358;
    uint8_t local_328[200];
    uint8_t local_238[228];
    uint8_t local_118[104];

    v1 = (struct s_144acc860_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 118) & 0x20) != 0 || (*(uint8_t *)(v3 + 258) & 0x20) != 0) {
            return;
        }
    }
    v4 = (struct s_144acc860_33 *)sub_144dd7540(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144acc860_34 *)v4->f0x898_64;
    if (v5 == NULL) {
        return;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 1, 0)))) == 4) {
        return;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) == 4) {
        return;
    }
    v6 = v1->f0x9c_32;
    v7 = (struct s_144acc860_35 *)sub_144f3a1d0(v6);
    if (v7 != NULL && v7->f0x14c0_32 != -1) {
        return;
    }
    v8 = (struct s_144acc860_36 *)sub_144fa1860(v6);
    if (v8 != NULL && (v8->f0xe4b_8 & 0x10) != 0) {
        return;
    }
    v9 = (struct s_144acc860_37 *)sub_140a33620(v1, 1);
    if (v9 == NULL) {
        return;
    }
    v10 = (uint8_t)sub_140fe28b0(v1);
    v11 = v10 == 0;
    if (!v11) {
        sub_140d2f570(((struct s_140539020_0 *)(v9)), local_668, v5->f0xfa_8);
        v12 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_668))))), 0, 0.5f, v12) == 0) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144ac8d60(v5->f0x9c_32) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_142232f50(((struct s_140539020_0 *)(v9)), v5->f0xfa_8) == 0) {
        if (__builtin_expect(!!(v10 != 0), 0)) {
            if ((uint8_t)sub_1457165b0(((struct s_1402cd640_33 *)(v9)), 171) != 0) {
                v13 = v9->f0x2cfe_8;
                *(uint16_u *)local_668 = v9->f0x2cfc_16;
                *(uint8_t *)&local_668[2] = v13;
                *(uint8_t *)&local_668[3] = 0;
                sub_141acac90(((struct class_1465b4a10 *)(((char *)((void *)v9)) + 704)), ((struct s_140143bb0_42 *)(local_668)));
            }
        }
    } else {
        v14 = sub_144e6ea40(v1->f0x9c_32);
        if (v14 != 0) {
            v15 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v14)));
            *(uint8_t *)local_668 = 1;
            sub_140264ac0(v15, 0x30da3f676, local_668, 5);
        }
        if ((uint32_t)sub_144dc06d0(a1->f0x144_32, *(uint32_u *)&g_14abbef40) >= 1000) {
            v16 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
            if (v16 != NULL) {
                sub_145454950(v16, ((struct s_140cac2c0_32 *)(local_6b0)));
                v17 = *(ptr_u *)&local_6b0[8];
                v18 = *(ptr_u *)&local_6b0[16];
                while (v17 != v18) {
                    v19 = *(uint32_u *)v17;
                    v20 = (uint64_t)v19 & 0x1ffff;
                    if (v20 == 0x1ffff) goto continue_b28;
                    v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                    if (v21 == NULL) goto continue_b28;
                    v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                    if (((v22 >> 17) & 0x3ff) != v19 >> 22) goto continue_b28;
                    v23 = v21->f0x30_32;
                    if ((v22 & v23) != v23) goto continue_b28;
                    v24 = (void *)v21->f0x0_64;
                    if (v24 == NULL) goto continue_b28;
                    *(ptr_u *)local_6b0 = v17;
                    v25 = ((struct s_1400016d0_33 *)(((char *)(v24)) + (uint32_t)v20 * v21->f0x8_32));
                    for (;;) {
                        if ((uint8_t)sub_14506d5a0(v25->f0x9c_32) != 0) {
                            sub_14060d5b0(&local_6c8, v1->f0x9c_32);
                            v26 = ((char *)((void *)v25)) + 112;
                            local_6e8 = *(uint128_t *)v26;
                            sub_144dc3790(&local_6e8, local_668);
                            v27 = ((char *)((void *)v1)) + 112;
                            local_6f8 = *(uint128_t *)v27;
                            sub_144dc3790(&local_6f8, &local_6d8);
                            v28 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_668, local_6d8), local_6c8), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
                                if (sub_144e58980(v25->f0x9c_32) != (uint64_t)v5) {
                                    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)local_328))->ctor(v1, 2, 0, 0, 0xffffffff);
                                    ((struct class_14629e570 *)((struct class_14629e570 *)&local_458))->ctor_2(v1, v25);
                                    sub_140dbdf50(((struct s_140185da0_0 *)(local_490)));
                                    sub_140dbe000(((struct class_14625c0a0 *)(&local_458)), ((struct s_140057960_0 *)(local_490)));
                                    if ((uint8_t)sub_140dc0a70(1, v25, &local_458) != 0) {
                                        v30 = sub_144ef6280(v25->f0x9c_32);
                                        if (v30 != 0) {
                                            if ((*(uint8_t *)(v30 + 149) & 0x20) != 0 || (*(uint8_t *)(v30 + 289) & 0x20) != 0) goto L_b60;
                                        }
                                        *(uint32_u *)&local_328[196] = 0xaf3c5c40;
                                        sub_14082e8f0(v25, local_328);
                                    }
                                L_b60:
                                    v31 = (struct s_144acc860_42 *)sub_140c8daa0(v5->f0x9c_32, v1);
                                    if (v31 != NULL) {
                                        if ((uint8_t)sub_142d5e0d0(v31) != 0) {
                                            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v25->f0x20_64 + 612)) != 0) {
                                                local_688 = *(uint128_t *)v27;
                                                sub_144dc3790(&local_688, local_668);
                                                local_698 = *(uint128_t *)v26;
                                                sub_144dc3790(&local_698, &local_678);
                                                v32 = v_fsub32x4(*(uint128_t *)local_668, local_678);
                                                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                                if (10000.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                                                    v35 = (struct s_144acc860_44 *)sub_144e59150(v31->f0x9c_32);
                                                    if (v35 == NULL) {
                                                        v36 = 0;
                                                    } else {
                                                        v36 = *(uint8_t *)(((char *)(sub_144ef6450(v35->f0x15c_16))) + 154) >> 7;
                                                    }
                                                    sub_1407d1e30(((struct class_1466e56c0 *)(local_668)));
                                                    v37 = v25->f0x30_8;
                                                    v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3))));
                                                    v39 = (uint32_t)(((uint64_t)v25 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                                                    *(uint32_u *)&local_668[56] = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
                                                    v40 = v1->f0x30_8;
                                                    v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3))));
                                                    v42 = (uint32_t)(((uint64_t)v1 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                                                    *(uint32_u *)&local_668[60] = (((uint32_t)v40 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
                                                    *(uint32_u *)&local_548[16] = 0xfc73e801;
                                                    *(uint8_t *)&local_668[23] = 1;
                                                    *(uint8_t *)&local_668[17] = 1;
                                                    if (v36 == 0) {
                                                        sub_141774370(v31, ((struct s_140fbd330_1 *)(local_668)), 0);
                                                    } else {
                                                        *(uint8_t *)&local_548[152] = 0;
                                                        sub_141774370(v31, ((struct s_140fbd330_1 *)(local_668)), 0);
                                                        sub_1407d1e30(((struct class_1466e56c0 *)(local_238)));
                                                        v43 = v25->f0x30_8;
                                                        v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3))));
                                                        v45 = (uint32_t)(((uint64_t)v25 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
                                                        *(uint32_u *)&local_238[56] = (((uint32_t)v43 & 0x1f) << 17) | v45 | ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) << 5) & 0xffc00000);
                                                        v46 = v1->f0x30_8;
                                                        v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3))));
                                                        v48 = (uint32_t)(((uint64_t)v1 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                                                        *(uint32_u *)&local_238[60] = (((uint32_t)v46 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
                                                        *(uint32_u *)&local_118[16] = 0xdf8f8014;
                                                        *(uint32_u *)&local_118[52] = 6;
                                                        *(uint32_u *)&local_118[100] = 10;
                                                        *(uint16_u *)&local_238[21] = 256;
                                                        *(uint8_t *)&local_238[23] = 1;
                                                        *(uint8_t *)&local_238[128] = 0;
                                                        sub_141aa9b10(((struct s_1402246e0_0 *)(local_238)), 0x3755f240);
                                                        sub_141774370(v31, ((struct s_140fbd330_1 *)(local_238)), 0);
                                                        sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
                                                        if (*(uint16_u *)&local_238[226] != 0) {
                                                            v49 = *(uint64_u *)&local_238[216];
                                                            if (v49 != 0) {
                                                                sub_144d9c130(v49);
                                                            }
                                                        }
                                                    }
                                                    sub_1403c9020(((struct s_140008d40_0 *)(local_548)));
                                                    if (*(uint16_u *)&local_668[226] != 0) {
                                                        v50 = *(uint64_u *)&local_668[216];
                                                        if (v50 != 0) {
                                                            sub_144d9c130(v50);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    a1->f0x144_32 = *(uint32_u *)&g_14abbef40;
                                    local_458 = (uint64_t)&g_1467149b0;
                                    v51 = (struct s_1450cb0e0_0 *)local_358;
                                    if (v51 != NULL) {
                                        sub_1450cb0e0(v51, &local_358);
                                    }
                                    local_358 = 0;
                                    ((struct class_146209880 *)((struct class_146209880 *)&local_458))->dtor();
                                    sub_140557e50(((struct class_146209880 *)(local_328)));
                                    goto break_b29;
                                }
                            }
                        }
                        v17 = ((char *)(v17)) + 4;
                        for (;;) {
                            if (v17 == v18) goto break_b29;
                            v52 = *(uint32_u *)v17;
                            v53 = (uint64_t)v52 & 0x1ffff;
                            if (v53 != 0x1ffff) {
                                v54 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3))));
                                if (__builtin_expect(!!(v54 != NULL), 0)) {
                                    v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
                                    if (((v55 >> 17) & 0x3ff) == v52 >> 22) {
                                        v56 = v54->f0x30_32;
                                        if ((v55 & v56) != v56) {
                                            v57 = 0;
                                            goto continue_b48;
                                        }
                                        v57 = v54->f0x8_32 * (uint32_t)v53 + v54->f0x0_64;
                                        goto continue_b48;
                                    }
                                }
                            }
                            v57 = 0;
                        continue_b48:
                            if (v57 != 0) {
                                if ((uint32_t)v53 == 0x1ffff) goto break_b29;
                                v58 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3))));
                                if (v58 == NULL) goto break_b29;
                                v59 = *(uint32_u *)(v58->f0x28_64 + (v53 << 2));
                                if (((v59 >> 17) & 0x3ff) != v52 >> 22) goto break_b29;
                                v60 = v58->f0x30_32;
                                if ((v59 & v60) != v60) goto break_b29;
                                break;
                            }
                            v17 = ((char *)(v17)) + 4;
                        }
                        v61 = (void *)v58->f0x0_64;
                        if (v61 == NULL) goto break_b29;
                        v25 = ((struct s_1400016d0_33 *)(((char *)(v61)) + v58->f0x8_32 * (uint32_t)v53));
                    }
                continue_b28:
                    v17 = ((char *)(v17)) + 4;
                }
            }
        }
    break_b29:
        if (!v11) {
            if ((uint8_t)sub_1457165b0(((struct s_1402cd640_33 *)(v9)), 171) == 0) {
                *(uint16_u *)local_668 = v9->f0x2cfc_16;
                v62 = v9->f0x2cfe_8;
                *(uint8_t *)&local_668[2] = v62;
                *(uint8_t *)&local_668[3] = 0;
                sub_14198c8a0(((struct class_1465b4a10 *)(((char *)((void *)v9)) + 704)), ((struct s_140143bb0_42 *)(local_668)), 0);
            }
        }
    }
    return;
}

void sub_144acd150(struct class_1466cfc30 *a1)
{
    uint64_t v1, v11, v40;
    uint32_t v2, v8, v9, v10, v13, v14, v42;
    struct s_144acd150_33 *v3;
    struct s_144acd150_34 *v4;
    struct s_144acd150_35 *v5;
    void *v6, *v15, *v16;
    struct s_144acd150_36 *v7;
    struct s_144acd150_37 *v12;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36,
        v37, v38;
    float v30, v31;
    uint8_t v39;
    struct s_140264ac0_0 *v41;
    uint8_t local_a9;
    uint8_t local_a8[16];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = (struct s_144acd150_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144acd150_34 *)v3->f0x898_64;
    if (v4 == NULL || v4->f0xfa_8 != 7) {
        return;
    }
    v5 = (struct s_144acd150_35 *)sub_144da6540(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)v5->f0x10a0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144acd150_36 *)sub_140e64470(((struct s_140050480_35 *)(((char *)(v6)) + 0x2800)));
    if (v7 == NULL) {
        return;
    }
    if (v7->f0x40_8 != 0) {
        return;
    }
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = v7->f0x44_32;
    if (((v8 - v9 > 99) | (v8 == v9)) != 0) {
        return;
    }
    v10 = v7->f0x0_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
        return;
    }
    v14 = v12->f0x30_32;
    if ((v13 & v14) != v14) {
        return;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        return;
    }
    v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
    v17 = *(uint128_t *)(((char *)(v16)) + 112);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v20, v20, 1, 3), v_fneg32x4(v19)));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v24, v_fmul32x4(v25, v25)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25);
    if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v24)), 0, 32))) > 2.0f), 0)) {
        return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4->f0x9c_32))), local_a8);
    v27 = *(uint128_t *)local_a8;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(((char *)(v16)) + 156)))), local_a8);
    v28 = v_fsub32x4(*(uint128_t *)local_a8, v27);
    v29 = v_fmul32x4(v28, v28);
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    if (20.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32)))) {
        return;
    }
    v32 = *(uint128_t *)(((char *)((void *)v4)) + 64);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), v_fcmp_olt32x4(0, v24) & v_fmul32x4(v26, v21)), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    *(uint8_t *)local_a8 = v39;
    v40 = sub_144e6ea40(*(uint32_u *)v1);
    if (v40 != 0) {
        v41 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v40)));
        v42 = a1->f0x148_32;
        if (v42 != 0) {
            if ((uint32_t)sub_144dc06c0(v42) < 5001) {
                return;
            }
        }
        sub_140264ac0(v41, 0x3dbaf356c, local_a8, 5);
        local_a9 = v39 ^ 1;
        sub_140264ac0(v41, 0x32b505fa8, &local_a9, 5);
        a1->f0x148_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_144acd500(struct s_144acd500_0 *a1)
{
    uint32_t v1, v5;
    struct s_144acd500_32 *v2;
    struct s_144acd500_33 *v3;
    struct s_144acd500_34 *v4;
    uint64_t v6, v8;
    struct s_140264ac0_0 *v7;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = (struct s_144acd500_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144acd500_33 *)v2->f0x898_64;
    if (v3 == NULL) {
        return;
    }
    sub_1406e4300(v3);
    if ((uint8_t)sub_140bd27a0(a1, v3, 0xc8b12882) == 0) {
        return;
    }
    v4 = (struct s_144acd500_34 *)sub_1450718b0(a1, 1);
    if (v4 == NULL) {
        return;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_40, v4->f0x2cec_16, v4->f0x2cee_8);
    v5 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_40))))), 0, 0.5f, v5) != 0) {
        v6 = sub_144e6ea40(a1->f0x9c_32);
        if (v6 != 0) {
            v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
            *(uint8_t *)local_40 = 1;
            sub_140264ac0(v7, 0x395e48f16, local_40, 5);
            v8 = ((uint64_t)(sub_140c8daa0(v3->f0x9c_32, a1)));
            if (v8 != 0) {
                *(ptr_u *)local_40 = &local_48;
                local_48 = v8;
                *(ptr_u *)&local_40[8] = (void *)sub_144acddd0;
                *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
    }
    return;
}

int32_t sub_144acd660(struct s_144acd660_0 *a1, struct s_144acd660_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    if (a3 != 2) {
        return 0;
    }
    if ((uint8_t)sub_145073a70(1) != 0 && (a2->f0xfa_8 & 0xfe) == 10) {
        v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
        if (v1 != 0) {
            v2 = (void *)(v1 + 5136);
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v2)), 0, 1) != 0) {
                if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616))), 153) != 0), 0)) {
                    return v3;
                }
            }
        }
    }
    return 0;
}

void sub_144acd6e0(struct s_144acd6e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v8, v10;
    struct s_144acd6e0_32 *v2;
    struct s_144acd6e0_33 *v3;
    struct s_144acd6e0_34 *v4;
    struct s_144acd6e0_35 *v7;
    void *v9;
    struct s_144acd6e0_36 *v11;
    uint8_t local_68[64];

    if (a1 == NULL) {
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a1);
    v1 = a1->f0x9c_32;
    v2 = (struct s_144acd6e0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_144acd6e0_33 *)v2->f0x898_64;
    }
    v4 = (struct s_144acd6e0_34 *)sub_144da6540(v1);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    if (v4->f0x3b9_8 != 1) {
        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa1bd41a8, ((struct s_1404e9720_34 *)(local_68)));
        return;
    }
    if (8.0f >= (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(v4->f0x3b4_32, *(uint32_u *)&g_14abbef40) * 0.001f) {
        if ((uint8_t)a2 != 0) {
            v5 = v3->f0x9c_32;
            if (sub_140575280(v5) == 0) {
                v6 = v5;
            } else {
                sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc2e8b860, ((struct s_1404e9720_34 *)(local_68)));
                v6 = v3->f0x9c_32;
            }
            v7 = (struct s_144acd6e0_35 *)sub_144ec2d10(v6);
            if (v7 != NULL) {
                if (v3->f0xfa_8 != 1) {
                    if ((uint8_t)sub_14529a9f0(v7->f0x1c_32, ((void *)(v7->f0x20_64)), 0x281e61a500000000) != 0) {
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xdb15b830, ((struct s_1404e9720_34 *)(local_68)));
                    }
                }
                sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x25ee9cad, ((struct s_1404e9720_34 *)(local_68)));
                v8 = v7->f0x1c_32;
                v9 = (void *)v7->f0x20_64;
                if ((uint8_t)sub_14529a9f0(v8, v9, 0xe83633c00000000) == 0) {
                    v10 = v8;
                } else {
                    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x8fb2c10b, ((struct s_1404e9720_34 *)(local_68)));
                    v10 = v7->f0x1c_32;
                    v9 = (void *)v7->f0x20_64;
                }
                if ((uint8_t)sub_14529a9f0(v10, v9, 0xea0151dc00000000) != 0) {
                    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xfaf52901, ((struct s_1404e9720_34 *)(local_68)));
                }
            }
        }
        v11 = (struct s_144acd6e0_36 *)sub_144f3a1d0(a1->f0x9c_32);
        if (v11 != NULL) {
            if (sub_144f3f430(((struct s_1400016d0_33 *)(v11->f0x1420_64)), v11->f0x14c0_32) != 0) {
                sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x10fd3c9f, ((struct s_1404e9720_34 *)(local_68)));
            }
        }
    } else {
        v4->f0x3b9_8 = 0;
    }
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa1bd41a8, ((struct s_1404e9720_34 *)(local_68)));
    return;
}

int32_t sub_144acd8f0(uint64_t a1, struct s_144acd8f0_1 *a2)
{
    uint32_t v1, v6;
    struct s_144acd8f0_32 *v2;
    struct s_144acd8f0_33 *v3;
    struct s_144acd8f0_34 *v4;
    struct s_144acd8f0_35 *v5;
    uint64_t v7;
    uint64_t local_20;

    if (a1 != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144acd8f0_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_144acd8f0_33 *)v2->f0x10e8_64;
        if (v3 != NULL && v3->f0x5a_8 != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_143839e80(v1) == 0) {
        return 0;
    }
    v4 = (struct s_144acd8f0_34 *)sub_1450718b0(a2, 1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144acd8f0_35 *)sub_144dd7540(a2->f0x9c_32);
    if (v5 != NULL && (v5->f0x15_8 & 0x20) == 0) {
        sub_1437b5ec0(&local_20, v4);
        v6 = *(uint32_u *)&g_14a9b3f50;
        v7 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v6);
        if ((uint8_t)v7 != 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_20, v4->f0x2f24_16, v4->f0x2f26_8);
    return sub_1407ccb90(((struct s_140250010_38 *)(local_20)));
}

void sub_144acd9e0(struct class_1466cfc30 *a1, struct s_144acdb80_0 *a2)
{
    uint64_t v1, v3;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v4;
    uint8_t local_298[269];
    uint8_t local_178[306];

    *(uint32_u *)&local_298[40] = 0;
    *(v256_u *)&local_298[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_298 = (void *)&g_1466e4b68;
    *(v256_u *)&local_298[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_298[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_298[96] = 0x1ffff;
    *(uint128_u *)&local_298[100] = 0;
    *(uint128_u *)&local_298[112] = 0;
    *(uint32_u *)&local_298[128] = 0xffffff;
    *(uint8_t *)&local_298[268] = 0;
    *(uint128_u *)&local_298[136] = 0;
    *(uint32_u *)&local_298[152] = 0;
    *(uint128_t *)&local_298[160] = 0;
    *(uint8_t *)&local_298[176] = 0;
    *(uint128_u *)&local_298[184] = 0;
    *(uint8_t *)&local_298[200] = 0;
    *(uint32_u *)&local_298[224] = 0;
    *(uint128_t *)&local_298[208] = 0;
    *(uint128_t *)&local_298[240] = 0;
    *(uint64_u *)&local_298[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_298)));
    sub_144acdb80(a2, ((struct class_1466e4b68 *)(local_298)));
    if ((uint8_t)sub_144acdd00(a2, ((struct class_1466e4b68 *)(local_298))) == 0) {
        sub_141a71a10(((struct s_141a71a10_0 *)(local_178)), a2, ((struct s_1400028d0_0 *)(local_298)));
        *(uint8_t *)&local_178[305] = *(uint8_t *)&local_178[305] & 0xef;
        sub_14469c990(((struct s_14469c990_0 *)(local_178)), 0xaa706866, ((char *)((void *)a1)) + 472);
        *(ptr_u *)&local_178[16] = (void *)&g_1466e4b68;
        *(uint32_u *)&local_178[268] = 0;
        v1 = *(uint64_u *)&local_178[272];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        *(uint32_u *)&local_178[264] = 0;
        *(uint64_u *)&local_178[272] = 0;
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[256]));
        if (v2 != NULL) {
            sub_1452e2b10(v2, *(uint16_u *)&local_178[248]);
        }
    }
    v3 = *(uint64_u *)&local_298[256];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_298[240]));
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_298[232]);
    }
    return;
}

void sub_144acdb80(struct s_144acdb80_0 *a1, struct class_1466e4b68 *a2)
{
    struct s_144acdb80_32 *v1;
    void *v2;
    int8_t v3;
    struct s_140a51600_1 *v4, *v5;
    uint64_t v6;
    struct s_1452e2b10_0 *v7;
    uint8_t local_158[269];

    v1 = (struct s_144acdb80_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)(sub_144eb3780(v1->f0x9c_32) + 64);
    v3 = *(uint8_t *)v2;
    v4 = (struct s_140a51600_1 *)sub_144db6390(v2, (uint32_t)v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140a51600_1 *)sub_144db6390(v2, v3 == 0);
    if (v5 == NULL) {
        return;
    }
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(a2, ((struct s_1400016d0_33 *)((void *)v4 != a1 ? (uint64_t)v4 : (uint64_t)v5)));
    v6 = *(uint64_u *)&local_158[256];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v7 != NULL) {
        sub_1452e2b10(v7, *(uint16_u *)&local_158[232]);
    }
    return;
}

int32_t sub_144acdd00(struct s_144acdd00_0 *a1, struct class_1466e4b68 *a2)
{
    uint64_t v1, v6;
    struct s_144acdd00_32 *v2;
    struct s_144acdd00_33 *v3;
    struct s_144acdd00_34 *v4;
    struct s_144acdd00_36 *v5;

    v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (struct s_144acdd00_32 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450aa7c0(v2, 0xffffffff) == 0) {
        return 0;
    }
    v3 = (struct s_144acdd00_33 *)v2->f0x28_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_144acdd00_34 *)v3->f0x28_64;
    }
    if ((*(uint8_t *)(v4->f0x10_64 + 850) & 0x20) != 0) {
        return 0;
    }
    if (v4->f0x118_16 != 0) {
        v5 = ((struct s_144acdd00_36 *)(*(ptr_u *)v4->f0x110_64));
        if (v5 != NULL && (*(uint32_u *)(v5->f0x10_64 + 28) & 0xfffffffe) == 2) {
            v6 = sub_14501bbd0(a2->f0x60_32, a2->f0xb0_8);
            return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
        }
    }
    if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
        return 1;
    }
    v6 = sub_14501bbd0(a2->f0x60_32, a2->f0xb0_8);
    return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
}

uint64_t sub_144acddd0(void *a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    v1 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_1 = 1;
        v1 = sub_140264ac0(v2, 0x395e48f16, &local_1, 5);
    }
    return v1;
}

void sub_144acde20(struct s_140872830_2 *a1, struct s_140872830_3 *a2)
{
    struct s_144acde20_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    struct s_144acde20_33 *v5;
    struct s_144acde20_34 *v6;

    v1 = (struct s_144acde20_32 *)sub_14205f530(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144eb3780(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 64);
    v5 = (struct s_144acde20_33 *)sub_144eb37f0(v4);
    if (v5 == NULL) {
        v5 = (struct s_144acde20_33 *)sub_14503f360(((struct s_1404e0980_0 *)(v4)));
        if (v5 == NULL) goto L_144acdea6;
    }
    if ((uint8_t)sub_14506d5a0(v5->f0x9c_32) != 0) {
        sub_144acdef0(v5, a1, a2); return;
    }
L_144acdea6:
    v6 = (struct s_144acde20_34 *)sub_144fc0920(v2);
    if (v6 != NULL) {
        v5 = (struct s_144acde20_33 *)sub_140113b50(v6->f0x14_32, ((void *)(v6->f0x18_64)));
        if (v5 != NULL && v5->f0x30_8 == 3) {
            if ((uint8_t)sub_14506d5a0(v5->f0x9c_32) != 0) {
                sub_144acdef0(v5, a1, a2); return;
            }
        }
    }
    return;
}

void sub_144acdef0(struct s_144acdef0_0 *a1, struct s_140872830_2 *a2, struct s_140872830_3 *a3)
{
    struct class_146286e40 *v1;
    uint64_t v2;

    v1 = (struct class_146286e40 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146286e40 *)(v1))->ctor(a2, a3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
