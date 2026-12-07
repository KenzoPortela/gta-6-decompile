#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446537c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/camera/camera_140441360.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140547bc0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/physics/physics_1407cbaa0.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/peds/peds_14082b7f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a51a00.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61ca0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1412e4430.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/peds/peds_14161df40.h"
#include "americas/src/sub_story/game/physics/physics_14161e160.h"
#include "americas/src/sub_story/game/peds/peds_14161e1a0.h"
#include "americas/src/sub_story/game/task/ai_1416287d0.h"
#include "americas/src/sub_story/game/network/network_1416e99c0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_141750c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795410.h"
#include "americas/src/sub_story/game/control/control_1417ebdf0.h"
#include "americas/src/sub_story/game/control/control_1417ebe30.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/text/text_1418a8eb0.h"
#include "americas/src/sub_story/game/physics/physics_141935270.h"
#include "americas/src/sub_story/game/peds/peds_1419352e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197f6c0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/control/control_141a1c860.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/peds/peds_141a7b3f0.h"
#include "americas/src/sub_story/game/stats/stats_141a91a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acab80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/scene/scene_141f9ee30.h"
#include "americas/src/sub_story/game/physics/physics_141fa9240.h"
#include "americas/src/sub_story/game/physics/physics_141fa9270.h"
#include "americas/src/sub_story/game/stats/stats_142089490.h"
#include "americas/src/sub_story/game/stats/stats_142089560.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f7a0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ce1800.h"
#include "americas/src/sub_story/game/task/ai_142cfbb20.h"
#include "americas/src/sub_story/game/audio/audio_142d57b60.h"
#include "americas/src/sub_story/game/peds/peds_142d5b290.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142db6360.h"
#include "americas/src/sub_story/game/control/control_142e8ba40.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/camera/camera_14309be80.h"
#include "americas/src/sub_story/game/camera/camera_14309beb0.h"
#include "americas/src/sub_story/game/camera/camera_14309bec0.h"
#include "americas/src/sub_story/game/camera/camera_14309bed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/camera/camera_143333550.h"
#include "americas/src/sub_story/game/camera/camera_143333590.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/scene/scene_1436b5640.h"
#include "americas/src/sub_story/game/task/ai_1437982c0.h"
#include "americas/src/sub_story/game/control/control_1437ac060.h"
#include "americas/src/sub_story/game/scene/scene_1437ac5e0.h"
#include "americas/src/sub_story/game/physics/physics_1437ac6f0.h"
#include "americas/src/sub_story/game/physics/physics_1437ac770.h"
#include "americas/src/sub_story/game/physics/physics_1437ac7c0.h"
#include "americas/src/sub_story/game/physics/physics_1437ac880.h"
#include "americas/src/sub_story/game/physics/physics_1437ac900.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/audio/audio_143c87e00.h"
#include "americas/src/sub_story/game/network/network_143c88020.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8b290.h"
#include "americas/src/sub_story/game/scene/scene_143c8ba60.h"
#include "americas/src/sub_story/game/scene/scene_143c8bc50.h"
#include "americas/src/sub_story/game/stats/stats_143ddc160.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/scene/scene_144128a20.h"
#include "americas/src/sub_story/game/scene/scene_144128b00.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/physics/physics_144636d00.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/physics/physics_14465c360.h"
#include "americas/src/sub_story/game/physics/physics_1446644d0.h"
#include "americas/src/sub_story/game/physics/physics_144664510.h"
#include "americas/src/sub_story/game/physics/physics_144664580.h"
#include "americas/src/sub_story/game/physics/physics_1446663a0.h"
#include "americas/src/sub_story/game/physics/physics_144668d00.h"
#include "americas/src/sub_story/game/physics/physics_144668d50.h"
#include "americas/src/sub_story/game/vfx/vfx_144668d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/streaming/streaming_145509880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"
#include "americas/src/sub_story/game/audio/audio_1459d3620.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"

struct class_14665d4a0 *class_14665d4a0::ctor(void *a2)
{
    struct class_14665d4a0 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v12;
    struct s_1446537c0_32 *v7;
    uint32_t v8;
    uint64_t v9, v10, v11;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_14665d4a0_vtbl *)((void *)&g_14665d4a0));
    *(ptr_u *)v1 = (void *)&g_14665d8c0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 288)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 312)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 336)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 360)));
    v2 = ((char *)((void *)self)) + 384;
    *(uint128_t *)v2 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 408) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 432) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 440) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 448) = 0;
    self->f0x1d0_32 = 0x1ffff;
    self->f0x1d4_64 = 0;
    self->f0x1dc_16 = 255;
    self->f0x1de_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 480) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 488) = 0x1ffff;
    self->f0x1f0_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 504) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 512) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v2)));
    v3 = ((char *)((void *)self)) + 528;
    *(uint128_t *)v3 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 552) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 576) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 584) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 592) = 0;
    self->f0x260_32 = 0x1ffff;
    self->f0x264_64 = 0;
    self->f0x26c_16 = 255;
    self->f0x26e_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 624) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 632) = 0x1ffff;
    self->f0x280_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 648) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 656) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v3)));
    v4 = ((char *)((void *)self)) + 672;
    *(uint128_t *)v4 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 688) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 696) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 704) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 720) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 728) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 736) = 0;
    self->f0x2f0_32 = 0x1ffff;
    self->f0x2f4_64 = 0;
    self->f0x2fc_16 = 255;
    self->f0x2fe_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 768) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 776) = 0x1ffff;
    self->f0x310_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 792) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 800) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v4)));
    *(uint128_t *)(((char *)((void *)self)) + 816) = 0;
    self->f0x340_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 840) = 0;
    ((struct class_146506730 *)((struct class_146506730 *)&self->f0x360_64))->ctor();
    v5 = ((char *)((void *)self)) + 912;
    self->f0x360_64 = (uint64_t)&g_146661800;
    *(uint128_t *)v5 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 928) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 936) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 944) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 960) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 968) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 976) = 0;
    self->f0x3e0_32 = 0x1ffff;
    self->f0x3e4_64 = 0;
    self->f0x3ec_16 = 255;
    self->f0x3ee_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1008) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1016) = 0x1ffff;
    self->f0x400_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1032) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1040) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v5)));
    self->f0x420_8 = self->f0x420_8 & 0xfc;
    ((struct class_146506730 *)((struct class_146506730 *)&self->f0x430_64))->ctor();
    v6 = ((char *)((void *)self)) + 1120;
    self->f0x430_64 = (uint64_t)&g_146661800;
    *(uint128_t *)v6 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1136) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1144) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1152) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1168) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1176) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1184) = 0;
    self->f0x4b0_32 = 0x1ffff;
    self->f0x4b4_64 = 0;
    self->f0x4bc_16 = 255;
    self->f0x4be_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1216) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1224) = 0x1ffff;
    self->f0x4d0_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1240) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1248) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v6)));
    self->f0x4f0_8 = self->f0x4f0_8 & 0xfc;
    self->f0x500_64 = 0;
    self->f0x508_32 = 0x1ffff;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 1296)))->ctor();
    sub_144654150(((struct s_144654150_0 *)(((char *)((void *)self)) + 1360)));
    self->f0x5b8_64 = 0;
    self->f0x5c0_16 = 0;
    self->f0x5c4_64 = 0;
    self->f0x5cc_16 = 0;
    self->f0x5d0_64 = 0;
    self->f0x5d8_16 = 0;
    sub_1437c09a0(((struct s_141c418e0_36 *)(((char *)((void *)self)) + 1504)));
    sub_1437c09a0(((struct s_141c418e0_36 *)(((char *)((void *)self)) + 1568)));
    sub_144654150(((struct s_144654150_0 *)(((char *)((void *)self)) + 1632)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 1736)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 1752)));
    *(v256_u *)(((char *)((void *)self)) + 1768) = v256(0, 0, 0, 0);
    self->f0x708_32 = 3;
    self->f0x70c_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1808) = v256(0, 0, 0, 0);
    self->f0x730_32 = 3;
    self->f0x734_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1848) = v256(0, 0, 0, 0);
    self->f0x758_32 = 3;
    self->f0x75c_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1888) = v256(0, 0, 0, 0);
    self->f0x780_32 = 3;
    self->f0x784_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1928) = v256(0, 0, 0, 0);
    self->f0x7a8_32 = 3;
    self->f0x7ac_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1968) = v256(0, 0, 0, 0);
    self->f0x7d0_32 = 3;
    self->f0x7d4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2008) = v256(0, 0, 0, 0);
    self->f0x7f8_32 = 3;
    self->f0x7fc_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2048) = v256(0, 0, 0, 0);
    self->f0x820_32 = 3;
    self->f0x824_8 = 0;
    sub_140d5e840(((struct s_140c47d70_0 *)(((char *)((void *)self)) + 2088)));
    self->f0x89c_64 = 0;
    self->f0x904_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2248) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x8a8_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2273) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 2312) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)self)) + 2320) = 0xbf800000;
    *(uint128_t *)(((char *)((void *)self)) + 2336) = 0;
    self->f0x930_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2360) = 0;
    self->f0x948_64 = 0x1ffff;
    if (a2 != NULL) {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        self->f0x948_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    self->f0x960_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2384) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2408) = 0;
    self->f0x978_32 = 0;
    v9 = sub_144fd53c0();
    *(uint128_t *)(((char *)((void *)self)) + 2432) = 0;
    self->f0x990_32 = v9;
    *(uint128_u *)(((char *)((void *)self)) + 2456) = 0;
    self->f0x9a8_16 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2480) = 0;
    self->f0x9c0_16 = 0;
    self->f0x9c8_32 = 0xffffffff;
    self->f0x9cc_8 = 0;
    self->f0x9ce_32 = 0;
    self->f0x9d2_8 = self->f0x9d2_8 & 0x20;
    self->f0x9d3_8 = 0;
    self->f0x9d4_8 = self->f0x9d4_8 & 0xf8;
    self->f0x9d8_64 = 0;
    self->f0x9e8_64 = 0;
    self->f0x9f0_32 = 0;
    self->f0x9f8_64 = 0;
    self->f0x9e0_64 = (uint64_t)&g_1466dff70;
    self->f0xa00_64 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x85;
    if ((*(uint8_t *)&g_14a955020 & 0x20) == 0) {
        v10 = atomic_or64((uint64_t)&g_14a955020, 32);
    }
    if ((*(uint8_t *)&g_14a9550a0 & 0x20) == 0) {
        v11 = atomic_or64((uint64_t)&g_14a9550a0, 32);
    }
    v12 = ((char *)((void *)self)) + 2264;
    self->f0x8b0_64 = 0;
    self->f0x8a8_64 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_1446541d0)), 0, ((char *)((void *)self)) + 2224)));
    *(uint128_t *)&self->f0x8d0_64 = 0;
    self->f0x8d0_64 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_144654360)), 0, v12)));
    self->f0xc4_32 = self->f0xc4_32 | 0x240;
    return self;
}

uint64_t sub_144653e20(struct class_146660100 *a1, struct s_144653e20_1 *a2)
{
    uint32_t v1, v6, v7, v9;
    struct s_144653e20_32 *v2;
    struct s_144653e20_33 *v3;
    uint8_t v4, v8;
    struct s_144653e20_34 *v5;
    void *v10;
    struct s_144653e20_35 *v11;
    struct s_144653e20_36 *v12;
    struct s_144653e20_37 *v13;
    uint64_t v14;
    uint8_t local_58[18];
    uint8_t local_40[32];

    v1 = a1->f0x51c_32;
    v2 = (struct s_144653e20_32 *)sub_144639080(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    if (v2->f0x30_8 == 2) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144653e20_33 *)a1->f0x5c0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0xc0_8 >> 1) & 1;
    }
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v6 = v1 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v1 ^ v7) > 0x1ffff) {
            v8 = 0;
        } else {
            v9 = v5->f0x30_32;
            if ((v7 & v9) != v9) {
                v8 = 0;
            } else {
                v10 = (void *)v5->f0x0_64;
                if (v10 == NULL) {
                    v8 = 0;
                } else {
                    v11 = (struct s_144653e20_35 *)sub_144f1b9b0(*(uint16_u *)(((char *)(v10)) + v6 * v5->f0x8_32 + 76));
                    if (v11 == NULL) {
                        v8 = 0;
                    } else if (((uint32_t)v11->f0x38_16 & 0x31c) == 0) {
                        v8 = 0;
                    } else {
                        v12 = (struct s_144653e20_36 *)sub_144da10f0(a2->f0x9c_32);
                        if (v12 == NULL) {
                            v8 = 0;
                        } else {
                            v13 = (struct s_144653e20_37 *)sub_145203960(((void *)(v12->f0x650_64)), ((void *)(v12->f0x660_64)), 114, 1);
                            if (v13 == NULL) {
                                v8 = 0;
                            } else {
                                v14 = v13->f0x598_64;
                                v8 = (uint8_t)(v14 >> 37) & 1;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v8 = 0;
    }
    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    *(ptr_u *)local_58 = a1;
    *(ptr_u *)&local_58[8] = a2;
    *(uint8_t *)&local_58[16] = v4;
    *(uint8_t *)&local_58[17] = v8;
    *(ptr_u *)local_40 = local_58;
    *(ptr_u *)&local_40[8] = (void *)sub_144653f80;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v2 = (struct s_144653e20_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return (uint64_t)v2;
}

uint64_t sub_144653f80(struct s_144653f80_0 *a1)
{
    struct s_144653f80_32 *v1;
    struct s_144653f80_33 *v2;
    uint8_t v3, v11;
    struct s_144653f80_35 *v4;
    struct s_144653f80_36 *v5;
    struct s_1413b7360_0 *v6;
    uint32_t v7;
    struct s_144653f80_34 *v8;
    uint64_t v9, v12;
    struct s_144653f80_37 *v10;
    uint8_t local_b8[136];

    v1 = (struct s_144653f80_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_144653f80_33 *)sub_144639080(v1->f0x51c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = (a1->f0x10_8 ^ 1) << 1;
    v4 = (struct s_144653f80_35 *)sub_144e63d10(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v4 != NULL) {
        sub_1413b7360(v4, v2, v3, 0xd691ed3a);
        if ((*(uint8_t *)(a1->f0x8_64 + 238) & 8) != 0) {
            v4->f0x239_8 = v4->f0x239_8 | 4;
        }
        if (a1->f0x11_8 == 1) {
            v4->f0x23a_8 = v4->f0x23a_8 | 0x10;
        }
    }
    v5 = (struct s_144653f80_36 *)sub_1413397d0(v1->f0x1a0_32, v1->f0x1f0_8);
    if (v5 != NULL) {
        v6 = (struct s_1413b7360_0 *)sub_144e63d10(v5->f0x9c_32);
        if (v6 != NULL) {
            sub_1413b7360(v6, v2, v3, 0x1dade0fa);
        }
    }
    v7 = v2->f0x30_32;
    if (!(((uint32_t)28 >> (v7 & 0x1f)) & 1)) {
        return v7;
    }
    v8 = (struct s_144653f80_34 *)a1->f0x8_64;
    if ((v8->f0xee_8 & 8) == 0) {
        return (uint64_t)v8;
    }
    v9 = sub_144dd11b0(v2->f0x9c_32);
    if ((uint8_t)v9 == 0) {
        v10 = (struct s_144653f80_37 *)v2->f0x38_64;
        if (v10 == NULL) {
            v1->f0xa89_8 = v1->f0xa89_8 & 0xfd;
        } else {
            v11 = (v10->f0x1a_8 >> 4) & 2;
            v12 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
            v1->f0xa89_8 = (v1->f0xa89_8 & 0xfd) | v11;
            if (v11 != 0) {
                return v12;
            }
        }
        *(uint8_t *)&local_b8[106] = 1;
        *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
        *(uint64_u *)local_b8 = 0;
        *(uint128_t *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[48] = 0;
        *(uint64_u *)&local_b8[56] = 0x3f80000000000000;
        *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
        *(uint128_t *)&local_b8[64] = 0;
        *(uint64_u *)&local_b8[80] = 0;
        *(uint64_u *)&local_b8[88] = 0x3f80000000000000;
        *(uint64_u *)&local_b8[128] = 0x10000bf800000;
        *(uint64_u *)&local_b8[96] = 1;
        *(uint64_u *)&local_b8[112] = 0x437b000000000000;
        *(uint64_u *)&local_b8[120] = 0x3e80000000000000;
        *(uint16_u *)&local_b8[104] = 1;
        v2 = (struct s_144653f80_33 *)sub_140adf130(v2, local_b8);
    } else {
        v1->f0xa89_8 = v1->f0xa89_8 | 2;
        v2 = (struct s_144653f80_33 *)v9;
    }
    return (uint64_t)v2;
}

struct s_144654150_0 *sub_144654150(struct s_144654150_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_1461743e0;
    a1->f0x20_32 = 250;
    a1->f0x24_64 = 0;
    a1->f0x29_64 = 0;
    a1->f0x31_8 = a1->f0x31_8 & 0xf8;
    *(uint64_u *)(((char *)((void *)a1)) + 52) = 0xdffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 60) = 0xd0000000d;
    a1->f0x44_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x52_64 = 0;
    a1->f0x4c_64 = 0;
    a1->f0x5c_64 = 0;
    a1->f0x64_16 = 0;
    return a1;
}

void sub_1446541d0(struct s_1446541d0_0 *a1, struct s_1446541d0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_1446541d0_33 *v2;
    void *v5;
    uint64_t v6, v7;

    if (a2->f0xf_8 == 0) {
        if (a2->f0x10_8 != 1) {
            if (a2->f0x8_8 != 1) {
                if (a2->f0x9_8 != 1 && a2->f0xa_8 != 1 && a2->f0xc_8 == 0 && a2->f0xb_8 == 0 && a2->f0xd_8 != 1 && a2->f0x11_8 != 1 && a2->f0x13_8 != 1) {
                    if (a2->f0xe_8 != 1) goto L_b13;
                    v1 = a1->f0x948_32;
                    if (v1 != 0x1ffff) {
                        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v3 = v1 & 0x1ffff;
                        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
                        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                            v5 = (void *)v2->f0x0_64;
                            if (v5 != NULL) {
                                v6 = sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                                if (v6 == 0) goto L_b13;
                                v7 = sub_144e92640(((struct s_1404e0980_0 *)(v6 + 288)), 132);
                                if ((uint32_t)v7 == -1) {
                                    a1->f0x9d2_8 = a1->f0x9d2_8 | 1;
                                    goto L_b13;
                                }
                                if ((((uint32_t)(int8_t)v7 & 0xffffff00) | (uint8_t)v7) != 7) goto L_b13;
                            }
                        }
                    }
                }
                a1->f0x9d2_8 = a1->f0x9d2_8 | 1;
            } else {
                a1->f0x9d2_8 = (a1->f0x9d2_8 & 0xfe) | ((*(uint8_t *)(a2->f0x0_64 + 176) & 0x20) == 0);
            }
        } else {
            *(uint8_t *)a3 = 1;
        }
    }
L_b13:
    if ((a1->f0x9d2_8 & 1) != 0) {
        a1->f0x904_32 = a2->f0x14_32;
        a1->f0x9d3_8 = (a1->f0x9d3_8 & 0xbf) | (a2->f0x12_8 << 6);
        *(uint8_t *)a3 = 1;
    }
    return;
}

uint64_t sub_144654360(struct s_144654360_0 *a1, void *a2)
{
    struct s_144654360_33 *v1;
    uint64_t v2, v4;
    int32_t v3;
    void *v5;

    v1 = (struct s_144654360_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144654400(a1->f0x948_32);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (*(uint8_t *)&g_14a4a0118 != 1) {
        return v2;
    }
    if ((v1->f0x613_8 & 0x40) != 0 || (v1->f0x61b_8 & 0x40) != 0) {
        v1 = (struct s_144654360_33 *)v2;
    } else {
        v3 = v1->f0xfaa0_32;
        v4 = sub_1409c7c50(v1, (uint32_t)v3);
        if ((uint8_t)v4 == 0) {
            v1 = (struct s_144654360_33 *)v4;
        } else {
            v5 = ((char *)((void *)v1)) + (int64_t)v3 * 1744;
            v1 = (struct s_144654360_33 *)((uint64_t)*(uint32_u *)(((char *)(v5)) + 0xfc40) * 320);
            if (*(uint8_t *)(((char *)((void *)v1)) + (uint64_t)v5 + 0xfd61) == 0) {
                *(uint8_t *)a2 = 1;
            }
        }
    }
    return (uint64_t)v1;
}

int8_t sub_144654400(uint32_t a1)
{
    struct s_144654400_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint8_t local_18[11];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                *(uint32_u *)&local_18[7] = 0;
                *(uint64_u *)local_18 = 0;
                sub_144654480(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156), ((struct s_14001b020_1 *)(local_18)));
                return (*(uint8_t *)&local_18[10] & 2) >> 1;
            }
        }
    }
    return 0;
}

int32_t sub_144654480(uint32_t a1, struct s_140330c10_1 *a2)
{
    uint8_t local_4[4];

    return sub_1446544a0(a1, a2, local_4);
}

int32_t sub_1446544a0(uint32_t a1, struct s_140330c10_1 *a2, void *a3)
{
    struct s_140330c10_0 *v1;

    v1 = (struct s_140330c10_0 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140330c10(v1, a2, a3);
}

struct class_146661800 *class_146661800::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_146661800_vtbl *)((void *)&g_146661800));
    v1 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int32_t class_146661800::vf7()
{
    uint64_t v1;

    v1 = sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)this)) + 48)));
    this->f0xc0_8 = this->f0xc0_8 & 0xfc;
    return v1;
}

uint64_t class_1465304f0::class_14665d4a0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_14665d4a0 *)((struct class_14665d4a0 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_14665d4a0__vf1_off256(struct s_140003340_34 *a2)
{
    if (a2->f0x10_32 == 262) {
        sub_1446545c0(((struct s_1446545c0_0 *)(((char *)((void *)this)) - 256)), a2);
    }
    return 7;
}

void sub_1446545c0(struct s_1446545c0_0 *a1, void *a2)
{
    struct s_1446545c0_33 *v1;
    uint32_t v2, v4, v5;
    struct s_1446545c0_34 *v3;
    void *v6;

    if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(*(uint64_u *)(a1->f0x10_64 + 32)))) == 0) {
        return;
    }
    v1 = (struct s_1446545c0_33 *)VCALL(a2, 58)(a2);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(v1->f0x20_64))) == 0) {
        return;
    }
    if ((uint8_t)sub_1452e3590(v1, ((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return;
    }
    v2 = a1->f0x948_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_142d5b290(v1, ((struct s_14003d350_38 *)(((char *)(v6)) + v4 * v3->f0x8_32))); return;
            }
        }
    }
    return;
}

struct class_14665d4a0 *class_14665d4a0::deleting_dtor(uint32_t a2)
{
    struct s_144654680_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144654750(this);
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

void sub_144654750(struct class_14665d4a0 *a1)
{
    uint32_t v1, v3, v55, v59, v63, v67, v71, v75, v79, v83;
    struct s_144654750_39 *v2;
    struct s_1450cb0e0_0 *v4, *v92;
    struct s_1450cb0e0_0 *v5, *v91;
    struct s_144654750_32 *v6, *v8, *v44, *v45;
    void *v7, *v18, *v29;
    bool v9, v20, v36, v46;
    struct s_144654750_33 *v10, *v47;
    struct s_144654750_34 *v11, *v48;
    struct s_144654750_35 *v12, *v13, *v49, *v50;
    struct s_144654750_36 *v14, *v15, *v51, *v52;
    struct s_144654750_37 *v16, *v53;
    struct s_144654750_40 *v17, *v19, *v34, *v35;
    struct s_144654750_41 *v21, *v37;
    struct s_144654750_42 *v22, *v38;
    struct s_144654750_43 *v23, *v24, *v39, *v40;
    struct s_144654750_44 *v25, *v26, *v41, *v42;
    struct s_144654750_45 *v27, *v43;
    struct class_1466600d8 *v28;
    struct s_144654750_47 *v30;
    int16_t v31;
    uint64_t v32, v33, v56, v57, v60, v61, v64, v65, v68, v69, v72, v73, v76, v77, v80, v81, v84, v85;
    struct s_144d9c190_0 *v54;
    struct s_144d9c190_0 *v58;
    struct s_144d9c190_0 *v62;
    struct s_144d9c190_0 *v66;
    struct s_144d9c190_0 *v70;
    struct s_144d9c190_0 *v74;
    struct s_144d9c190_0 *v78;
    struct s_144d9c190_0 *v82;
    struct s_1450cb0e0_0 *v86;
    struct s_1450cb0e0_0 *v87;
    struct s_1450cb0e0_0 *v88;
    struct s_1450cb0e0_0 *v89;
    struct s_1450cb0e0_0 *v90;
    struct s_1450cb0e0_0 *v93;
    struct s_1450cb0e0_0 *v94;
    struct s_1450cb0e0_0 *v95;
    struct s_1450cb0e0_0 *v96;
    struct s_1450cb0e0_0 *v97;
    struct s_1450cb0e0_0 *v98;

    sub_1446554a0(a1);
    v1 = a1->f0x948_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                a1->f0x948_32 = 0x1ffff;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x330_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1450cb0e0_0 *)a1->f0x330_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, ((char *)((void *)a1)) + 816);
        }
        a1->f0x330_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (__builtin_expect(!!(a1->f0x338_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v5 = (struct s_1450cb0e0_0 *)a1->f0x338_64;
        if (v5 != NULL) {
            sub_1452dfd90(v5, ((char *)((void *)a1)) + 824);
        }
        a1->f0x338_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v6 = (struct s_144654750_32 *)a1->f0x8c8_64;
    v7 = ((char *)((void *)a1)) + 2216;
    if (v6 != NULL) {
        v8 = (struct s_144654750_32 *)atomic_cas64((uint64_t)&a1->f0x8c8_64, (uint64_t)v6, 0);
        v9 = v6 == v8;
        if ((uint64_t)v6 == (v9 ? (uint64_t)v6 : (uint64_t)v8)) {
            v10 = (struct s_144654750_33 *)v6->f0x18_64;
            for (; v10 != NULL; v10 = ((struct s_144654750_33 *)(v10->f0x0_64))) {
                v11 = (struct s_144654750_34 *)v10->f0x8_64;
                if (v11 == v7 && (uint64_t)v11 != v10->f0x18_64) {
                    v10->f0x8_64 = v11->f0x10_64;
                    v10->f0x28_8 = v10->f0x28_8 & 0xfe;
                }
            }
            v12 = (struct s_144654750_35 *)v6->f0x0_64;
            if (v12 == v7) {
                v6->f0x0_64 = v12->f0x10_64;
                a1->f0x8b8_64 = 0;
                v13 = (struct s_144654750_35 *)v6->f0x0_64;
                if (v13 == NULL) {
                    v6->f0x8_64 = 0;
                } else {
                    v13->f0x18_64 = 0;
                }
            } else {
                v14 = (struct s_144654750_36 *)v6->f0x8_64;
                if (v14 == v7) {
                    v6->f0x8_64 = v14->f0x18_64;
                    a1->f0x8c0_64 = 0;
                    v15 = (struct s_144654750_36 *)v6->f0x8_64;
                    if (v15 != NULL) {
                        v15->f0x10_64 = 0;
                    }
                } else {
                    v16 = (struct s_144654750_37 *)a1->f0x8b8_64;
                    *(ptr_u *)(a1->f0x8c0_64 + 16) = v16;
                    v16->f0x18_64 = a1->f0x8c0_64;
                    *(uint128_u *)&a1->f0x8b8_64 = 0;
                }
            }
            v6->f0x10_64 = v6->f0x10_64 - 1;
        }
    }
    v17 = (struct s_144654750_40 *)a1->f0x8f0_64;
    v18 = ((char *)((void *)a1)) + 2256;
    if (v17 != NULL) {
        v19 = (struct s_144654750_40 *)atomic_cas64((uint64_t)&a1->f0x8f0_64, (uint64_t)v17, 0);
        v20 = v17 == v19;
        if ((uint64_t)v17 == (v20 ? (uint64_t)v17 : (uint64_t)v19)) {
            v21 = (struct s_144654750_41 *)v17->f0x18_64;
            for (; v21 != NULL; v21 = ((struct s_144654750_41 *)(v21->f0x0_64))) {
                v22 = (struct s_144654750_42 *)v21->f0x8_64;
                if (v22 == v18 && (uint64_t)v22 != v21->f0x18_64) {
                    v21->f0x8_64 = v22->f0x10_64;
                    v21->f0x28_8 = v21->f0x28_8 & 0xfe;
                }
            }
            v23 = (struct s_144654750_43 *)v17->f0x0_64;
            if (v23 == v18) {
                v17->f0x0_64 = v23->f0x10_64;
                a1->f0x8e0_64 = 0;
                v24 = (struct s_144654750_43 *)v17->f0x0_64;
                if (v24 == NULL) {
                    v17->f0x8_64 = 0;
                } else {
                    v24->f0x18_64 = 0;
                }
            } else {
                v25 = (struct s_144654750_44 *)v17->f0x8_64;
                if (v25 == v18) {
                    v17->f0x8_64 = v25->f0x18_64;
                    a1->f0x8e8_64 = 0;
                    v26 = (struct s_144654750_44 *)v17->f0x8_64;
                    if (v26 != NULL) {
                        v26->f0x10_64 = 0;
                    }
                } else {
                    v27 = (struct s_144654750_45 *)a1->f0x8e0_64;
                    *(ptr_u *)(a1->f0x8e8_64 + 16) = v27;
                    v27->f0x18_64 = a1->f0x8e8_64;
                    *(uint128_t *)&a1->f0x8e0_64 = 0;
                }
            }
            v17->f0x10_64 = v17->f0x10_64 - 1;
        }
    }
    v28 = (struct class_1466600d8 *)a1->f0x348_64;
    if (v28 != NULL) {
        v28->vt->vf0_deleting_dtor(v28, 1);
    }
    a1->f0x348_64 = 0;
    v29 = (void *)a1->f0x350_64;
    if (v29 != NULL) {
        VCALL(v29, 0)(v29, 1);
    }
    a1->f0x350_64 = 0;
    a1->f0x9e0_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x9f8_64 != 0) {
        v30 = (struct s_144654750_47 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 2528)));
        if (v30 != NULL) {
            v31 = a1->f0x9f0_16;
            if (v31 != 0) {
                v32 = 0;
                do {
                    sub_1453b5fd0(v30->f0x1790_32, ((void *)(v30->f0x1798_64)), *(uint32_u *)(a1->f0x9e8_64 + (v32 << 2)), a1->f0x9f8_64);
                    v32 = v32 + 1;
                } while (v31 != v32);
            }
        }
    }
    a1->f0x9f0_16 = 0;
    a1->f0xa00_64 = 0;
    a1->f0x9e0_64 = (uint64_t)&g_146187b70;
    if (a1->f0x9f2_16 != 0) {
        v33 = a1->f0x9e8_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    v34 = (struct s_144654750_40 *)a1->f0x8f0_64;
    if (v34 != NULL) {
        v35 = (struct s_144654750_40 *)atomic_cas64((uint64_t)&a1->f0x8f0_64, (uint64_t)v34, 0);
        v36 = v34 == v35;
        if ((uint64_t)v34 == (v36 ? (uint64_t)v34 : (uint64_t)v35)) {
            v37 = (struct s_144654750_41 *)v34->f0x18_64;
            for (; v37 != NULL; v37 = ((struct s_144654750_41 *)(v37->f0x0_64))) {
                v38 = (struct s_144654750_42 *)v37->f0x8_64;
                if (v38 == v18 && (uint64_t)v38 != v37->f0x18_64) {
                    v37->f0x8_64 = v38->f0x10_64;
                    v37->f0x28_8 = v37->f0x28_8 & 0xfe;
                }
            }
            v39 = (struct s_144654750_43 *)v34->f0x0_64;
            if (v39 == v18) {
                v34->f0x0_64 = v39->f0x10_64;
                a1->f0x8e0_64 = 0;
                v40 = (struct s_144654750_43 *)v34->f0x0_64;
                if (v40 == NULL) {
                    v34->f0x8_64 = 0;
                } else {
                    v40->f0x18_64 = 0;
                }
            } else {
                v41 = (struct s_144654750_44 *)v34->f0x8_64;
                if (v41 == v18) {
                    v34->f0x8_64 = v41->f0x18_64;
                    a1->f0x8e8_64 = 0;
                    v42 = (struct s_144654750_44 *)v34->f0x8_64;
                    if (v42 != NULL) {
                        v42->f0x10_64 = 0;
                    }
                } else {
                    v43 = (struct s_144654750_45 *)a1->f0x8e0_64;
                    *(ptr_u *)(a1->f0x8e8_64 + 16) = v43;
                    v43->f0x18_64 = a1->f0x8e8_64;
                    *(uint128_t *)&a1->f0x8e0_64 = 0;
                }
            }
            v34->f0x10_64 = v34->f0x10_64 - 1;
        }
    }
    v44 = (struct s_144654750_32 *)a1->f0x8c8_64;
    if (v44 != NULL) {
        v45 = (struct s_144654750_32 *)atomic_cas64((uint64_t)&a1->f0x8c8_64, (uint64_t)v44, 0);
        v46 = v44 == v45;
        if ((uint64_t)v44 == (v46 ? (uint64_t)v44 : (uint64_t)v45)) {
            v47 = (struct s_144654750_33 *)v44->f0x18_64;
            for (; v47 != NULL; v47 = ((struct s_144654750_33 *)(v47->f0x0_64))) {
                v48 = (struct s_144654750_34 *)v47->f0x8_64;
                if (v48 == v7 && (uint64_t)v48 != v47->f0x18_64) {
                    v47->f0x8_64 = v48->f0x10_64;
                    v47->f0x28_8 = v47->f0x28_8 & 0xfe;
                }
            }
            v49 = (struct s_144654750_35 *)v44->f0x0_64;
            if (v49 == v7) {
                v44->f0x0_64 = v49->f0x10_64;
                a1->f0x8b8_64 = 0;
                v50 = (struct s_144654750_35 *)v44->f0x0_64;
                if (v50 == NULL) {
                    v44->f0x8_64 = 0;
                } else {
                    v50->f0x18_64 = 0;
                }
            } else {
                v51 = (struct s_144654750_36 *)v44->f0x8_64;
                if (v51 == v7) {
                    v44->f0x8_64 = v51->f0x18_64;
                    a1->f0x8c0_64 = 0;
                    v52 = (struct s_144654750_36 *)v44->f0x8_64;
                    if (v52 != NULL) {
                        v52->f0x10_64 = 0;
                    }
                } else {
                    v53 = (struct s_144654750_37 *)a1->f0x8b8_64;
                    *(ptr_u *)(a1->f0x8c0_64 + 16) = v53;
                    v53->f0x18_64 = a1->f0x8c0_64;
                    *(uint128_u *)&a1->f0x8b8_64 = 0;
                }
            }
            v44->f0x10_64 = v44->f0x10_64 - 1;
        }
    }
    sub_140c47d70(((struct s_140c47d70_0 *)(((char *)((void *)a1)) + 2088)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 2048)));
    v54 = (struct s_144d9c190_0 *)a1->f0x818_64;
    v55 = a1->f0x814_32;
    if (__builtin_expect(!!(v55 != 0), 0)) {
        v56 = (uint64_t)v55 << 4;
        do {
            sub_144d9c180(v54);
            v54 = ((struct s_140003c80_0 *)(((char *)((void *)v54)) + 16));
            v56 = v56 - 16;
        } while (v56 != 0);
        v54 = (struct s_144d9c190_0 *)a1->f0x818_64;
    }
    a1->f0x814_32 = 0;
    if (__builtin_expect(!!(v54 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v54)));
    }
    a1->f0x810_32 = 0;
    a1->f0x818_64 = 0;
    a1->f0x804_32 = 0;
    v57 = a1->f0x808_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    a1->f0x800_32 = 0;
    a1->f0x808_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 2008)));
    v58 = (struct s_144d9c190_0 *)a1->f0x7f0_64;
    v59 = a1->f0x7ec_32;
    if (__builtin_expect(!!(v59 != 0), 0)) {
        v60 = (uint64_t)v59 << 4;
        do {
            sub_144d9c180(v58);
            v58 = ((struct s_140003c80_0 *)(((char *)((void *)v58)) + 16));
            v60 = v60 - 16;
        } while (v60 != 0);
        v58 = (struct s_144d9c190_0 *)a1->f0x7f0_64;
    }
    a1->f0x7ec_32 = 0;
    if (__builtin_expect(!!(v58 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v58)));
    }
    a1->f0x7e8_32 = 0;
    a1->f0x7f0_64 = 0;
    a1->f0x7dc_32 = 0;
    v61 = a1->f0x7e0_64;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    a1->f0x7d8_32 = 0;
    a1->f0x7e0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1968)));
    v62 = (struct s_144d9c190_0 *)a1->f0x7c8_64;
    v63 = a1->f0x7c4_32;
    if (__builtin_expect(!!(v63 != 0), 0)) {
        v64 = (uint64_t)v63 << 4;
        do {
            sub_144d9c180(v62);
            v62 = ((struct s_140003c80_0 *)(((char *)((void *)v62)) + 16));
            v64 = v64 - 16;
        } while (v64 != 0);
        v62 = (struct s_144d9c190_0 *)a1->f0x7c8_64;
    }
    a1->f0x7c4_32 = 0;
    if (__builtin_expect(!!(v62 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v62)));
    }
    a1->f0x7c0_32 = 0;
    a1->f0x7c8_64 = 0;
    a1->f0x7b4_32 = 0;
    v65 = a1->f0x7b8_64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    a1->f0x7b0_32 = 0;
    a1->f0x7b8_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1928)));
    v66 = (struct s_144d9c190_0 *)a1->f0x7a0_64;
    v67 = a1->f0x79c_32;
    if (__builtin_expect(!!(v67 != 0), 0)) {
        v68 = (uint64_t)v67 << 4;
        do {
            sub_144d9c180(v66);
            v66 = ((struct s_140003c80_0 *)(((char *)((void *)v66)) + 16));
            v68 = v68 - 16;
        } while (v68 != 0);
        v66 = (struct s_144d9c190_0 *)a1->f0x7a0_64;
    }
    a1->f0x79c_32 = 0;
    if (__builtin_expect(!!(v66 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v66)));
    }
    a1->f0x798_32 = 0;
    a1->f0x7a0_64 = 0;
    a1->f0x78c_32 = 0;
    v69 = a1->f0x790_64;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    a1->f0x788_32 = 0;
    a1->f0x790_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1888)));
    v70 = (struct s_144d9c190_0 *)a1->f0x778_64;
    v71 = a1->f0x774_32;
    if (__builtin_expect(!!(v71 != 0), 0)) {
        v72 = (uint64_t)v71 << 4;
        do {
            sub_144d9c180(v70);
            v70 = ((struct s_140003c80_0 *)(((char *)((void *)v70)) + 16));
            v72 = v72 - 16;
        } while (v72 != 0);
        v70 = (struct s_144d9c190_0 *)a1->f0x778_64;
    }
    a1->f0x774_32 = 0;
    if (__builtin_expect(!!(v70 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v70)));
    }
    a1->f0x770_32 = 0;
    a1->f0x778_64 = 0;
    a1->f0x764_32 = 0;
    v73 = a1->f0x768_64;
    if (v73 != 0) {
        sub_144d9c130(v73);
    }
    a1->f0x760_32 = 0;
    a1->f0x768_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1848)));
    v74 = (struct s_144d9c190_0 *)a1->f0x750_64;
    v75 = a1->f0x74c_32;
    if (__builtin_expect(!!(v75 != 0), 0)) {
        v76 = (uint64_t)v75 << 4;
        do {
            sub_144d9c180(v74);
            v74 = ((struct s_140003c80_0 *)(((char *)((void *)v74)) + 16));
            v76 = v76 - 16;
        } while (v76 != 0);
        v74 = (struct s_144d9c190_0 *)a1->f0x750_64;
    }
    a1->f0x74c_32 = 0;
    if (__builtin_expect(!!(v74 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v74)));
    }
    a1->f0x748_32 = 0;
    a1->f0x750_64 = 0;
    a1->f0x73c_32 = 0;
    v77 = a1->f0x740_64;
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    a1->f0x738_32 = 0;
    a1->f0x740_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1808)));
    v78 = (struct s_144d9c190_0 *)a1->f0x728_64;
    v79 = a1->f0x724_32;
    if (__builtin_expect(!!(v79 != 0), 0)) {
        v80 = (uint64_t)v79 << 4;
        do {
            sub_144d9c180(v78);
            v78 = ((struct s_140003c80_0 *)(((char *)((void *)v78)) + 16));
            v80 = v80 - 16;
        } while (v80 != 0);
        v78 = (struct s_144d9c190_0 *)a1->f0x728_64;
    }
    a1->f0x724_32 = 0;
    if (__builtin_expect(!!(v78 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v78)));
    }
    a1->f0x720_32 = 0;
    a1->f0x728_64 = 0;
    a1->f0x714_32 = 0;
    v81 = a1->f0x718_64;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    a1->f0x710_32 = 0;
    a1->f0x718_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1768)));
    v82 = (struct s_144d9c190_0 *)a1->f0x700_64;
    v83 = a1->f0x6fc_32;
    if (__builtin_expect(!!(v83 != 0), 0)) {
        v84 = (uint64_t)v83 << 4;
        do {
            sub_144d9c180(v82);
            v82 = ((struct s_140003c80_0 *)(((char *)((void *)v82)) + 16));
            v84 = v84 - 16;
        } while (v84 != 0);
        v82 = (struct s_144d9c190_0 *)a1->f0x700_64;
    }
    a1->f0x6fc_32 = 0;
    if (__builtin_expect(!!(v82 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v82)));
    }
    a1->f0x6f8_32 = 0;
    a1->f0x700_64 = 0;
    a1->f0x6ec_32 = 0;
    v85 = a1->f0x6f0_64;
    if (v85 != 0) {
        sub_144d9c130(v85);
    }
    a1->f0x6e8_32 = 0;
    a1->f0x6f0_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1752)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1736)));
    sub_144655530(((struct s_144655540_0 *)(((char *)((void *)a1)) + 1632)));
    sub_1437c09c0(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1568)));
    sub_1437c09c0(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1504)));
    sub_144655530(((struct s_144655540_0 *)(((char *)((void *)a1)) + 1360)));
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 1296)))->dtor_7();
    v86 = (struct s_1450cb0e0_0 *)a1->f0x500_64;
    if (v86 != NULL) {
        sub_1450cb0e0(v86, ((char *)((void *)a1)) + 1280);
    }
    a1->f0x500_64 = 0;
    a1->f0x430_64 = (uint64_t)&g_146661800;
    v87 = (struct s_1450cb0e0_0 *)a1->f0x468_64;
    if (v87 != NULL) {
        sub_1450cb0e0(v87, ((char *)((void *)a1)) + 1128);
    }
    a1->f0x468_64 = 0;
    v88 = (struct s_1450cb0e0_0 *)a1->f0x460_64;
    if (v88 != NULL) {
        sub_1450cb0e0(v88, ((char *)((void *)a1)) + 1120);
    }
    a1->f0x460_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)&a1->f0x430_64))->dtor();
    a1->f0x360_64 = (uint64_t)&g_146661800;
    v89 = (struct s_1450cb0e0_0 *)a1->f0x398_64;
    if (v89 != NULL) {
        sub_1450cb0e0(v89, ((char *)((void *)a1)) + 920);
    }
    a1->f0x398_64 = 0;
    v90 = (struct s_1450cb0e0_0 *)a1->f0x390_64;
    if (v90 != NULL) {
        sub_1450cb0e0(v90, ((char *)((void *)a1)) + 912);
    }
    a1->f0x390_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)&a1->f0x360_64))->dtor();
    v91 = (struct s_1450cb0e0_0 *)a1->f0x338_64;
    if (v91 != NULL) {
        sub_1450cb0e0(v91, ((char *)((void *)a1)) + 824);
    }
    a1->f0x338_64 = 0;
    v92 = (struct s_1450cb0e0_0 *)a1->f0x330_64;
    if (v92 != NULL) {
        sub_1450cb0e0(v92, ((char *)((void *)a1)) + 816);
    }
    a1->f0x330_64 = 0;
    v93 = (struct s_1450cb0e0_0 *)a1->f0x2a8_64;
    if (v93 != NULL) {
        sub_1450cb0e0(v93, ((char *)((void *)a1)) + 680);
    }
    a1->f0x2a8_64 = 0;
    v94 = (struct s_1450cb0e0_0 *)a1->f0x2a0_64;
    if (v94 != NULL) {
        sub_1450cb0e0(v94, ((char *)((void *)a1)) + 672);
    }
    a1->f0x2a0_64 = 0;
    v95 = (struct s_1450cb0e0_0 *)a1->f0x218_64;
    if (v95 != NULL) {
        sub_1450cb0e0(v95, ((char *)((void *)a1)) + 536);
    }
    a1->f0x218_64 = 0;
    v96 = (struct s_1450cb0e0_0 *)a1->f0x210_64;
    if (v96 != NULL) {
        sub_1450cb0e0(v96, ((char *)((void *)a1)) + 528);
    }
    a1->f0x210_64 = 0;
    v97 = (struct s_1450cb0e0_0 *)a1->f0x188_64;
    if (v97 != NULL) {
        sub_1450cb0e0(v97, ((char *)((void *)a1)) + 392);
    }
    a1->f0x188_64 = 0;
    v98 = (struct s_1450cb0e0_0 *)a1->f0x180_64;
    if (v98 != NULL) {
        sub_1450cb0e0(v98, ((char *)((void *)a1)) + 384);
    }
    a1->f0x180_64 = 0;
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 360)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 336)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 312)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 288)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_1446554a0(struct class_14665d4a0 *a1)
{
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1736)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1768)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1808)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1848)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1888)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1928)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1968)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 2008)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 2048)));
    a1->f0x9d2_8 = a1->f0x9d2_8 & 0xcf;
    return;
}

void sub_144655530(struct s_144655540_0 *a1)
{
    sub_144655540(a1); return;
}

void sub_144655540(struct s_144655540_0 *a1)
{
    sub_1446555a0(a1);
    a1->f0xc_32 = 0x3f800000;
    a1->f0x4_64 = 0x3f80000000000000;
    a1->f0x14_64 = 0x3f8000003f800000;
    a1->f0x1c_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 250;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x30_8 = a1->f0x30_8 & 0xf8;
    a1->f0x34_32 = 0xffffffff;
    a1->f0x4c_32 = 0;
    a1->f0x58_8 = 0;
    a1->f0x64_8 = 0;
    return;
}

void sub_1446555a0(void *a1)
{
    void *v1, *v26;
    uint128_t v2, v6, v19, v22;
    uint64_t v3, v8, v20, v21, v24;
    uint8_t v4, v5, v9, v10, v12, v13, v15, v16, v18, v25, v27, v28, v30, v31, v33, v34, v36;
    uint16_t v7, v23;
    v256_t v11, v14, v17, v29, v32, v35;
    uint8_t local_80[8];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((char *)(a1)) + 48;
    if ((uint8_t)sub_1408726b0(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v1) == 0) {
        return;
    }
    *(ptr_u *)local_78 = (void *)sub_1446558a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), a1, 0, local_78, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v2 = *(uint128_u *)local_58;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&local_58[16];
    *(uint128_u *)&local_58[32] = v2;
    v3 = *(uint64_u *)&local_58[24];
    *(uint64_u *)&local_58[56] = v3;
    v4 = *(uint8_t *)v1;
    if ((v4 & 8) == 0) {
        v5 = v4;
    } else {
        v6 = *(uint128_u *)&local_58[32];
        v7 = *(uint16_u *)&g_14ab7a824;
        v8 = *(uint64_u *)&local_58[48];
        v9 = *(uint8_t *)&g_14ab7a826;
        *(uint64_u *)&local_58[24] = *(uint64_u *)&local_58[56];
        *(uint64_u *)&local_58[16] = v8;
        *(uint16_u *)local_78 = v7;
        *(uint8_t *)&local_78[2] = v9;
        *(uint8_t *)&local_78[3] = 0;
        *(uint128_u *)local_58 = v6;
        ((void (*)(FD_ANYARGS))sub_1441cc8d0)(local_78, local_58, v9, v7);
        v10 = *(uint8_t *)v1 & 0xf7;
        *(uint8_t *)v1 = v10;
        v5 = v10;
    }
    if ((v5 & 0x10) != 0) {
        v11 = *(v256_u *)&local_58[32];
        v12 = *(uint8_t *)&g_14ab7a806;
        *(uint16_u *)local_78 = *(uint16_u *)&g_14ab7a804;
        *(uint8_t *)&local_78[2] = v12;
        *(uint8_t *)&local_78[3] = 0;
        *(v256_u *)local_58 = v11;
        ((void (*)(FD_ANYARGS))sub_1441cc8d0)(local_78, local_58, v12);
        v13 = *(uint8_t *)v1 & 0xef;
        *(uint8_t *)v1 = v13;
        v5 = v13;
    }
    if ((v5 & 0x20) != 0) {
        v14 = *(v256_u *)&local_58[32];
        v15 = *(uint8_t *)&g_14ab7a3e2;
        *(uint16_u *)local_78 = *(uint16_u *)&g_14ab7a3e0;
        *(uint8_t *)&local_78[2] = v15;
        *(uint8_t *)&local_78[3] = 0;
        *(v256_u *)local_58 = v14;
        ((void (*)(FD_ANYARGS))sub_1441cc8d0)(local_78, local_58, v15);
        v16 = *(uint8_t *)v1 & 0xdf;
        *(uint8_t *)v1 = v16;
        v5 = v16;
    }
    if ((v5 & 0x40) != 0) {
        v17 = *(v256_u *)&local_58[32];
        v18 = *(uint8_t *)&g_14ab7a816;
        *(uint16_u *)local_78 = *(uint16_u *)&g_14ab7a814;
        *(uint8_t *)&local_78[2] = v18;
        *(uint8_t *)&local_78[3] = 0;
        *(v256_u *)local_58 = v17;
        ((void (*)(FD_ANYARGS))sub_1441cc8d0)(local_78, local_58, v18);
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xbf;
    }
    *(ptr_u *)local_80 = (void *)sub_1446558c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), a1, 0, local_80, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v19 = *(uint128_u *)local_58;
    v20 = *(uint64_u *)&local_58[16];
    v21 = *(uint64_u *)&local_58[24];
    *(uint64_u *)&local_78[16] = v20;
    *(uint64_u *)&local_78[24] = v21;
    *(uint128_u *)local_78 = v19;
    if (*(int8_t *)v1 <= -1) {
        v22 = *(uint128_u *)local_78;
        v23 = *(uint16_u *)&g_14ab7a828;
        v24 = *(uint64_u *)&local_78[16];
        v25 = *(uint8_t *)&g_14ab7a82a;
        *(uint64_u *)&local_58[24] = *(uint64_u *)&local_78[24];
        *(uint64_u *)&local_58[16] = v24;
        *(uint16_u *)local_80 = v23;
        *(uint8_t *)&local_80[2] = v25;
        *(uint8_t *)&local_80[3] = 0;
        *(uint128_u *)local_58 = v22;
        ((void (*)(FD_ANYARGS))sub_1441cc8d0)(local_80, local_58, v25, v23,   &v20);
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0x7f;
    }
    v26 = ((char *)(a1)) + 49;
    v27 = *(uint8_t *)v26;
    if ((v27 & 1) == 0) {
        v28 = v27;
    } else {
        v29 = *(v256_u *)local_78;
        v30 = *(uint8_t *)&g_14ab7a80a;
        *(uint16_u *)local_80 = *(uint16_u *)&g_14ab7a808;
        *(uint8_t *)&local_80[2] = v30;
        *(uint8_t *)&local_80[3] = 0;
        *(v256_u *)local_58 = v29;
        ((void (*)(FD_ANYARGS))sub_1441cc8d0)(local_80, local_58, v30);
        v31 = *(uint8_t *)v26 & 0xfe;
        *(uint8_t *)v26 = v31;
        v28 = v31;
    }
    if ((v28 & 2) != 0) {
        v32 = *(v256_u *)local_78;
        v33 = *(uint8_t *)&g_14ab7a3e2;
        *(uint16_u *)local_80 = *(uint16_u *)&g_14ab7a3e0;
        *(uint8_t *)&local_80[2] = v33;
        *(uint8_t *)&local_80[3] = 0;
        *(v256_u *)local_58 = v32;
        ((void (*)(FD_ANYARGS))sub_1441cc8d0)(local_80, local_58, v33);
        v34 = *(uint8_t *)v26 & 0xfd;
        *(uint8_t *)v26 = v34;
        v28 = v34;
    }
    if ((v28 & 4) != 0) {
        v35 = *(v256_u *)local_78;
        v36 = *(uint8_t *)&g_14ab7a822;
        *(uint16_u *)local_80 = *(uint16_u *)&g_14ab7a820;
        *(uint8_t *)&local_80[2] = v36;
        *(uint8_t *)&local_80[3] = 0;
        *(v256_u *)local_58 = v35;
        ((void (*)(FD_ANYARGS))sub_1441cc8d0)(local_80, local_58, v36);
        *(uint8_t *)v26 = *(uint8_t *)v26 & 0xfb;
    }
    return;
}

void sub_1446558a0(struct s_1446558a0_0 *a1, struct s_1446558a0_1 *a2)
{
    if (a2->f0x10_32 == 1) {
        a1->f0x30_8 = a1->f0x30_8 | 1;
        a1->f0x28_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_1446558c0(struct s_1446558c0_0 *a1, struct s_1446558c0_1 *a2)
{
    if (a2->f0x10_32 == 1) {
        a1->f0x30_8 = a1->f0x30_8 | 2;
    }
    return;
}

struct class_14665d4a0 *class_14665d4a0::vf4()
{
    struct s_1446558d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v14, v15, v19, v20, v22, v24, v25, v26, v27;
    void *v9, *v16, *v18, *v23;
    struct class_14665d4a0 *v10;
    struct s_1446558d0_33 *v13;
    uint16_t v17;
    struct s_1446558d0_34 *v21;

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
            v10 = ((struct class_14665d4a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x948_32;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
                }
            }
            ((struct class_14665d4a0 *)(v10))->ctor(((void *)(v12)));
            if (this->f0x210_64 != 0) {
                sub_144636d00(((struct s_1437afee0_1 *)(v10)), ((struct s_143442c10_32 *)(((char *)((void *)this)) + 528)), ((struct s_1400016d0_33 *)(this->f0x338_64)));
                v16 = ((char *)((void *)v10)) + 2516;
                *(uint8_t *)v16 = (*(uint8_t *)v16 & 0xfe) | (this->f0x9d4_8 & 1);
                v17 = this->f0x9c0_16;
                v18 = ((char *)((void *)v10)) + 2496;
                if (v17 != *(uint16_u *)v18) {
                    *(uint16_u *)v18 = v17;
                }
            }
            v19 = this->f0x340_32;
            if (v19 == 0x1ffff) {
                v20 = 0x1ffff;
            } else {
                v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v22 = v19 & 0x1ffff;
                v23 = (void *)v21->f0x28_64;
                v24 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v22 << 2));
                if ((v19 ^ v24) > 0x1ffff) {
                    v20 = 0x1ffff;
                } else {
                    v25 = v21->f0x30_32;
                    if ((v24 & v25) != v25 || v21->f0x0_64 == 0) {
                        v20 = 0x1ffff;
                    } else {
                        v26 = v21->f0x8_32;
                        v27 = (v22 * v26 / v26) & 0x1ffff;
                        v20 = (*(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                    }
                }
            }
            *(uint32_u *)(((char *)((void *)v10)) + 832) = v20;
            sub_145302dc0(((char *)((void *)v10)) + 816, ((struct s_1400016d0_33 *)(this->f0x330_64)));
            *(uint64_u *)(((char *)((void *)v10)) + 2312) = this->f0x908_64;
            *(uint32_u *)(((char *)((void *)v10)) + 2320) = this->f0x910_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_14665d4a0::vf12(struct s_140088f00_0 *a2)
{
    struct s_144655aa0_33 *v1;
    uint32_t v2;

    v1 = (struct s_144655aa0_33 *)sub_144eda700(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL && (v1->f0x10_8 & 2) != 0) {
        v2 = ((int32_t)(this->f0xd0_32 << 7) >> 25) - 4;
        if (!(v2 < 0xfffffffd)) {
            a2->f0x4_8 = 1;
            v1 = (struct s_144655aa0_33 *)(uint64_t)v2;
        } else {
            v1 = (struct s_144655aa0_33 *)(uint64_t)v2;
        }
    }
    return (uint64_t)v1;
}

int32_t class_14665d4a0::vf13()
{
    struct s_144655af0_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v12, v13;
    struct s_144655af0_33 *v3;
    void *v6, *v8, *v17, *v18;
    struct s_144655af0_35 *v10;
    struct s_144655af0_36 *v11;
    struct s_144655af0_39 *v14;
    struct s_144655af0_40 *v15;
    struct s_144655af0_41 *v16;
    struct s_1403823f0_1 *v19;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144655af0_32 *)this->f0x10_64;
    if ((this->f0x960_8 & 0x40) == 0) {
        sub_144668d60(this->f0x948_32, v1->f0x9c_32);
    }
    v2 = this->f0x948_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v1->f0x9c_32;
    v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if (((uint64_t)(sub_144de6230(v7))) != (uint64_t)v8) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1450ed6c0(v7))) + 332) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144657740(this->f0xd0_32, ((void *)(this->f0x180_64))) == 0) {
        return 0;
    }
    v9 = *(uint32_u *)(((char *)(v8)) + 156);
    v10 = (struct s_144655af0_35 *)sub_144da10f0(v9);
    v11 = (struct s_144655af0_36 *)sub_144da10f0(v7);
    if (v10 == NULL || v11 == NULL) {
        return 0;
    }
    v12 = *(uint32_u *)(sub_1405c7460(((struct class_146628a10 *)(v10->f0x668_64))) + 208);
    if ((v12 & 0x7ff) != 284) {
        return 0;
    }
    v13 = *(uint32_u *)(sub_1405c7460(((struct class_146628a10 *)(v11->f0x668_64))) + 208);
    if ((v13 & 0x7ff) != 284 || ((v13 ^ v12) & 0x1fc0000) != 0) {
        return 0;
    }
    v14 = (struct s_144655af0_39 *)sub_144eda700(v7);
    if (v14 == NULL || (v14->f0xefc_8 & 1) == 0) {
        return 0;
    }
    v15 = (struct s_144655af0_40 *)sub_14522c450(v9);
    if (v15 != NULL) {
        v16 = (struct s_144655af0_41 *)v15->f0x10_64;
        if (v16 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 3))(v16)   != 0) {
                v17 = ((char *)((void *)this)) + 2336;
                v18 = ((char *)((void *)v14)) + 1792;
                local_58 = *(uint128_t *)v17;
                sub_1430d26f0(((uint64_t)(&local_48)), v8, v1, v16, ((uint64_t)(v18)), ((uint64_t)(&local_58)), 0);
                *(uint128_t *)v17 = local_48;
                v19 = (struct s_1403823f0_1 *)VCALL(v16, 22)(v16);
                sub_1403813a0(((struct s_14008e810_0 *)(v18)), v19);
            }
        }
    }
    return 0;
}

uint64_t class_14665d4a0::vf15()
{
    uint64_t v1;
    struct class_1466600d8 *v2;

    v1 = sub_141a91aa0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct class_1466600d8 *)(this->f0x348_64)));
    if ((uint8_t)v1 == 0) {
        v2 = (struct class_1466600d8 *)this->f0x348_64;
        if (v2 != NULL) {
            v1 = v2->vt->vf0_deleting_dtor(v2, 1);
        }
        this->f0x348_64 = 0;
    }
    return v1;
}

int32_t class_14665d4a0::vf16()
{
    uint32_t v1, v3, v4, v8, v34, v47, v49, v51, v54;
    struct s_144655d40_33 *v2;
    void *v5, *v7, *v10, *v44;
    struct s_144655d40_34 *v6;
    struct s_144655d40_35 *v9;
    struct s_144655d40_36 *v11;
    uint128_t v12, v18, v19, v20, v21, v22, v27, v28, v29, v30, v31, v32, v33, v55, v56;
    struct s_144655d40_37 *v13;
    uint8_t v14, v17, v26;
    struct s_144655d40_38 *v15;
    struct s_144655d40_39 *v16;
    struct s_144655d40_40 *v23;
    struct s_144655d40_41 *v24;
    struct s_144655d40_42 *v25;
    int32_t v35, v37, v41;
    uint64_t v36, v38, v40, v42, v43, v46, v52, v53;
    struct s_144655d40_43 *v39;
    struct s_144655d40_45 *v45;
    struct s_1400746e0_0 *v48;
    struct s_1400746e0_0 *v50;
    uint8_t local_1c8[44];
    uint32_t local_19c;
    uint8_t local_198[12];
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];

    v1 = this->f0x948_32;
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
    v6 = (struct s_144655d40_34 *)this->f0x10_64;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if (*(uint8_t *)&g_146d718df == 1) {
        v8 = v6->f0x9c_32;
        v9 = (struct s_144655d40_35 *)sub_144eda700(v8);
        v10 = ((char *)(v7)) + 156;
        v11 = (struct s_144655d40_36 *)sub_144eda700(*(uint32_u *)v10);
        if ((v9 == NULL || (v9->f0x14_8 & 8) == 0) && (v11 == NULL || (v11->f0x14_8 & 8) == 0)) {
            v12 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            v13 = (struct s_144655d40_37 *)sub_14522c450(v8);
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = (struct s_144655d40_38 *)v13->f0x10_64;
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v16 = (struct s_144655d40_39 *)v15->f0x4e8_64;
                    if (v16 == NULL) {
                        v17 = 0;
                    } else {
                        v17 = (uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | v16->f0x1d8_8);
                    }
                    if ((v15->f0x10_16 & 0xfffe) == 2 || (v15->f0x804_8 & 0x40) != 0) {
                        if (v15->f0x137_8 != 1) {
                            v14 = 0;
                        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 19))(v15)   == 0) {
                            v14 = 0;
                        } else if ((v17 | (uint8_t)sub_144f12420(v6)) == 0) {
                            v18 = *(uint128_t *)(((char *)((void *)v15)) + 720);
                            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v12 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v12), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v18)));
                            v21 = v_fmul32x4(v12, v12);
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.09f) goto L_b66;
                            v14 = 1;
                        } else {
                            v14 = 0;
                        }
                    } else {
                        v14 = 0;
                    }
                }
            }
            v22 = *(uint128_t *)(((char *)(v7)) + 112);
            v23 = (struct s_144655d40_40 *)sub_14522c450(*(uint32_u *)v10);
            if (__builtin_expect(!!(v23 != NULL), 1)) {
                v24 = (struct s_144655d40_41 *)v23->f0x10_64;
                if (v24 != NULL) {
                    v25 = (struct s_144655d40_42 *)v24->f0x4e8_64;
                    if (v25 == NULL) {
                        v26 = 0;
                    } else {
                        v26 = (uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | v25->f0x1d8_8);
                    }
                    if ((uint16_t)((uint32_t)v24->f0x10_16 & 0xfffffffe) != 2) {
                        if ((v24->f0x804_8 & 0x40) == 0) goto L_b30;
                    }
                    if (v24->f0x137_8 == 1) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 19))(v24)   != 0) {
                            if ((v26 | (uint8_t)sub_144f12420(((struct class_1462e6510 *)(v7)))) == 0) {
                                v27 = *(uint128_t *)(((char *)((void *)v24)) + 720);
                                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v30 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v22), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v29, v29, 1, 3)), 0x4200000042000000, v_fneg32x4(v27)));
                                v31 = v_fmul32x4(v30, v30);
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.09f) goto L_b66;
                                if (v14 != 0) {
                                    v32 = v_fsub32x4(v12, v30);
                                    v33 = v_fmul32x4(v32, v32);
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0225f) goto L_b66;
                                }
                            }
                        }
                    }
                }
            }
        L_b30:
            if (this->f0x930_32 == 0) goto L_b32;
            this->f0x930_32 = 0;
            this->f0x9d3_8 = this->f0x9d3_8 & 0xdf;
            goto L_b32;
        L_b66:
            v34 = this->f0x930_32 + 1;
            this->f0x930_32 = v34;
            if (v34 >= 9) {
                this->f0x9d3_8 = this->f0x9d3_8 | 0x20;
            }
        }
    }
L_b32:
    if ((uint8_t)sub_140da6660(this->f0x89c_32) == 0) {
        return 0;
    }
    sub_141795410(((struct s_14005d3e0_1 *)(local_198)));
    v35 = this->f0x68_32;
    if (v35 >= 1) {
        v36 = (int64_t)v35 + 1;
        v37 = 0;
        do {
            v38 = *(uint64_u *)(((char *)((void *)this)) + (v36 << 3) + 16);
            if (v38 != 0) {
                *(uint64_u *)(local_1c8 + ((int64_t)v37 << 3) + 96) = v38;
                v37 = v37 + 1;
            }
            v36 = v36 - 1;
        } while (v36 > 1);
        while (v37 != 0) {
            v39 = ((struct s_144655d40_43 *)(*(ptr_u *)(local_1c8 + ((int64_t)v37 << 3) + 88)));
            if ((v39->f0xd0_32 & 0x7ff) == 139) {
                sub_144668d00(v39->f0x10_64, ((struct s_144668d00_1 *)(v39->f0x5f0_64)), ((struct s_14005d3e0_1 *)(local_168)));
                v40 = (uint64_t)local_168;
                goto L_b51;
            }
            v41 = v39->f0x68_32;
            v37 = v37 - 1;
            if (v41 < 1) continue;
            v42 = (int64_t)v41 + 1;
            do {
                v43 = *(uint64_u *)(((char *)((void *)v39)) + (v42 << 3) + 16);
                if (v43 != 0) {
                    *(uint64_u *)(local_1c8 + ((int64_t)v37 << 3) + 96) = v43;
                    v37 = v37 + 1;
                }
                v42 = v42 - 1;
            } while (v42 > 1);
        }
    }
    v44 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v6->f0x9c_32) + 1640))), 284);
    if (v44 != NULL) {
        v45 = (struct s_144655d40_45 *)VCALL(v44, 63)(v44);
        if (v45 == NULL) goto L_b52;
        sub_1437acc00(((struct s_14005d3e0_1 *)(local_168)), v6, ((struct s_1400525e0_33 *)(v45->f0x50_64)));
        v40 = (uint64_t)local_168;
    L_b51:
        v46 = *(uint64_u *)v40;
        *(uint32_u *)&local_198[8] = *(uint32_u *)(v40 + 8);
        *(uint64_u *)local_198 = v46;
    }
L_b52:
    v47 = *(uint32_u *)&local_198[4];
    if (v47 == 0) {
        return 0;
    }
    v48 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v7);
    if (v48 == NULL) {
        return 0;
    }
    local_19c = 0;
    if ((uint8_t)sub_1400746e0(v48, v47, &local_19c) == 0) {
        return 0;
    }
    v49 = local_19c;
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    sub_145026220(v48, v49, local_168);
    if (__builtin_expect(!!(*(int32_u *)&g_149e3f7a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e3f7a0);
        if (*(uint32_u *)&g_149e3f7a0 == -1) {
            sub_1401bd1f0(((struct s_140008d40_0 *)(&g_149e3f790)), ((void *)("MH_Cleet_Scarf")), 14);
            atexit(sub_144668d50);
            sub_1455db934(&g_149e3f7a0);
        }
    }
    v50 = (struct s_1400746e0_0 *)((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->vf20();
    v51 = *(uint32_u *)&local_198[8];
    local_19c = 0;
    if (v51 != 0) {
        v52 = v51;
    } else {
        v53 = *(uint64_u *)&g_149e3f790;
        sub_1440a7dd0(&local_18c, ((void *)(*(int8_t *)&g_149e3f79f < 0 ? (uint64_t)&g_149e3f790 : (v53 != 0 ? v53 : (uint64_t)&g_14678d1bb))));
        v52 = local_18c;
    }
    if ((uint8_t)sub_1400746e0(v50, v52, &local_19c) != 0) {
        v54 = local_19c;
        sub_144fb4f10(v50, &local_178, v54);
        v55 = local_178;
        v56 = *(uint32_u *)local_198;
        local_188 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)&local_168[48], v55), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v55);
        sub_1440a4200(v50, v54, &local_188);
    }
    return 0;
}

int8_t class_14665d4a0::vf21()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140da6660(this->f0x89c_32) != 0) {
        sub_14020cea0(((void *)(sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156)))), 2);
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_14665d4a0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14465a220_1 *v1;
    bool v2;
    uint32_t v3;

    v1 = (struct s_14465a220_1 *)this->f0x10_64;
    v2 = a3 != 2;
    if (!v2) {
        sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1072)));
        sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)this)) + 864)));
    }
    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v3 = 0;
    } else {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 0) {
                sub_14465a220(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_14465a420(this, v1);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 0), 1)) {
                sub_14465a670(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14465a680(this);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_14465a690(this);
            return 0;
        case 2:
            if (a3 == 0) {
                sub_14465a6a0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14465a8f0(this);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_14465a9c0(this);
            return 0;
        case 3:
            if (a3 == 0) {
                sub_14465aa10(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_14465aa20(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_14465aa30(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 0), 1)) {
                return sub_14465aa40(this);
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14465ae60(this);
                return 0;
            }
            break;
        case 5:
            if (a3 != 2) {
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    return a3;
                }
                if (a3 != 0) {
                    return 0;
                }
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        default:
            __unreachable();
        }
        if (a3 != 2) {
            return 0;
        }
        v3 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_14665d4a0::vf28()
{
    struct s_1446564e0_32 *v1;
    uint64_t v2, v13, v20, v23, v29, v40, v42, v49, v58, v64, v67;
    uint32_t v3, v4, v5, v8, v10, v11, v16, v18, v19, v22, v25, v26, v27, v32, v33, v34, v37, v52, v54,
        v59, v62, v63, v65, v66;
    struct s_1446564e0_33 *v6;
    bool v7, v41;
    struct s_1446564e0_34 *v9;
    void *v12, *v28, *v38, *v44, *v50, *v51, *v55, *v56;
    struct s_1446564e0_35 *v14;
    struct s_1446564e0_36 *v15;
    struct s_1446564e0_37 *v17;
    struct s_1446564e0_38 *v21;
    struct s_1446564e0_39 *v24;
    struct s_142089560_0 *v30;
    struct s_1446564e0_40 *v31;
    struct s_1446564e0_41 *v35;
    struct s_1446564e0_42 *v36;
    struct s_1446564e0_43 *v39;
    struct class_1466600d8 *v43, *v45;
    uint8_t v46, v48;
    struct class_1466600d8 *v47;
    struct s_1446564e0_45 *v53;
    uint128_t v57;
    struct s_140d383a0_0 *v60;
    struct s_1446564e0_48 *v61;
    struct s_1453b2fa0_0 *v68;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[48];
    uint8_t local_68[32];

    v1 = (struct s_1446564e0_32 *)this->f0x10_64;
    sub_144657960(this, v1);
    v2 = sub_144da10f0(v1->f0x9c_32);
    v3 = this->f0x960_32;
    if (((uint8_t)v3 & 0x40) != 0) {
        this->f0x960_32 = v3 & 0xffffffbf;
    }
    if ((uint8_t)sub_1446579a0(this) != 0) {
        v4 = this->f0x960_32;
        if (((uint8_t)v4 & 0x40) == 0) {
            this->f0x960_32 = v4 | 0x40;
        }
    }
    if ((uint8_t)sub_144657ef0(((struct s_140001440_32 *)(this->f0x330_64))) != 0) {
        sub_143ddc160(v1);
    }
    v5 = v1->f0x9c_32;
    local_a0 = v2;
    v6 = (struct s_1446564e0_33 *)sub_144eda700(v5);
    v7 = v6 == NULL;
    if (__builtin_expect(!!(!v7), 1)) {
        v8 = this->f0x948_32;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((uint64_t)(sub_144eda700(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156))));
                        if (v13 != 0) {
                            sub_143c8ba60(v6, ((struct s_1404501d0_1 *)(v13 + 56)));
                            sub_144657f60(this);
                        }
                    }
                }
            }
        }
    }
    v14 = (struct s_1446564e0_35 *)sub_1413c4a40(((struct class_146660100 *)(this)));
    if (v14 != NULL) {
        v15 = (struct s_1446564e0_36 *)v14->f0x128_64;
        if (v15 != NULL && (v15->f0xb0_8 & 0x20) != 0) goto L_b20;
    }
    v16 = v1->f0x9c_32;
    v17 = (struct s_1446564e0_37 *)sub_1451cada0(v16);
    if (v17 == NULL) {
        v18 = v16;
    } else {
        v17->f0x48_8 = v17->f0x48_8 | 0x20;
        v18 = v1->f0x9c_32;
    }
    sub_1446580f0(this->f0x978_32, v18);
    sub_144658130(this, v1);
L_b20:
    v19 = v1->f0x9c_32;
    local_a8 = ((uint64_t)(sub_144d9f7c0(v19)));
    v20 = sub_144e63d10(v19);
    v21 = (struct s_1446564e0_38 *)sub_144fa1860(v19);
    v22 = this->f0x948_32;
    if (__builtin_expect(!!(v22 == 0x1ffff), 0)) {
        v23 = __clobbered_r8;
    } else {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v25 = v22 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        v27 = ~v26 & v24->f0x30_32;
        if (__builtin_expect(!!(v27 != 0), 0)) {
            v23 = v27;
        } else if ((v26 & 0x7fe0000) != (v22 & 0xfffe0000)) {
            v23 = v27;
        } else {
            v28 = (void *)v24->f0x0_64;
            if (v28 == NULL) {
                v23 = v27;
            } else {
                v29 = v25 * v24->f0x8_32;
                v30 = (struct s_142089560_0 *)sub_144f3aef0(v19);
                if (__builtin_expect(!!(v30 == NULL), 0)) {
                    v23 = v27;
                } else {
                    sub_142089560(v30, ((struct s_1400016d0_33 *)(((char *)(v28)) + v29)));
                    v31 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v32 = this->f0x948_32;
                    v33 = v32 & 0x1ffff;
                    if ((uint8_t)sub_144e52850(*(uint32_u *)(v31->f0x0_64 + v31->f0x8_32 * v33 + 156)) == 0) {
                        v34 = v32;
                    } else {
                        v35 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        sub_1414029f0(v1, 122, ((struct s_1400016d0_33 *)(v33 * v35->f0x8_32 + v35->f0x0_64)));
                        v34 = this->f0x948_32;
                    }
                    v36 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)((v34 & 0x1ffff) * v36->f0x8_32 + v36->f0x0_64))) == 0) {
                        v23 = __clobbered_r8;
                    } else {
                        v37 = v1->f0x9c_32;
                        if ((uint8_t)sub_144e238f0(v37) == 0) {
                            v23 = __clobbered_r8;
                        } else {
                            sub_140dd3000(v37, 62);
                            v23 = __clobbered_r8;
                        }
                    }
                }
            }
        }
    }
    sub_143623f80(v1, 1, v23);
    v38 = (void *)(v20 + 545);
    *(uint8_t *)v38 = *(uint8_t *)v38 | 2;
    v39 = (struct s_1446564e0_43 *)local_a8;
    v40 = v21->f0xe60_64;
    v21->f0xe60_64 = v40 | 0x40000000000000;
    v41 = v39 == NULL;
    if (!v41) {
        v39->f0x16f_8 = v39->f0x16f_8 | 0x10;
    }
    if (!v7) {
        if ((uint8_t)sub_140da6660(v6->f0x10888_32) != 0) {
            v21->f0xe60_64 = v40 | 0x40000000000800;
        }
        sub_143c87e00(v6, (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21), 1);
    }
    v42 = sub_144658510(this);
    if ((uint8_t)v42 == 0) {
        v43 = (struct class_1466600d8 *)this->f0x348_64;
        if (v43 != NULL) {
            ((struct class_1466d1ac0 *)((struct class_1466d1ac0 *)v43))->vf8();
        }
    } else if (!v41) {
        v44 = (void *)v39->f0x1f20_64;
        if (v44 != NULL) {
            v45 = (struct class_1466600d8 *)this->f0x348_64;
            v46 = *(uint8_t *)v44;
            if (v45 == NULL) {
                if ((((v46 & 2) == 0) & (v46 ^ 1)) != 0) goto L_b43;
                v45 = (struct class_1466600d8 *)sub_144f97130(32);
                if (v45 == NULL) {
                    this->f0x348_64 = 0;
                    goto L_b43;
                }
                v47 = (struct class_1466600d8 *)((struct class_1466600d8 *)(v45))->ctor();
                this->f0x348_64 = (uint64_t)v45;
                v48 = *(uint8_t *)v44;
            } else {
                v48 = v46;
            }
            v45->f0x9_8 = v48 & 1;
            v45->f0x8_8 = (*(uint8_t *)v44 >> 1) & 1;
        }
    }
L_b43:
    v49 = sub_140299090(((void *)(this->f0x348_64)));
    v50 = (void *)local_a0;
    if ((uint8_t)v49 != 0) {
        sub_14020cc30(v50, 2);
    }
    v51 = (void *)(v20 + 549);
    *(uint8_t *)v51 = *(uint8_t *)v51 | 1;
    if ((this->f0x960_8 & 0x40) == 0) {
        sub_144658550(this, v1);
        sub_1446587f0(this, v1);
        if (this->f0x900_8 == 0) {
            sub_144658980(this, v1);
        }
        sub_141363d90(v50, 2);
    }
    if (v7 || (v6->f0x10_8 & 2) == 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)(v50)) + 848)), 139) != -1) {
            v52 = v1->f0x9c_32;
            v53 = (struct s_1446564e0_45 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v52, 139)   + 1640))), 284);
            if (v53 != NULL) {
                v54 = (int32_t)(v53->f0xd0_32 << 7) >> 25;
                if (v54 <= 7) {
                    if (((uint32_t)131 >> (v54 & 0x1f)) & 1) goto L_b61;
                }
                if ((*(uint8_t *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v52))) + 48))), 0))) + 776) & 2) != 0) {
                    v53->f0x420_32 = 1;
                }
            }
        }
    } else {
        if (!v41) {
            v39->f0x16f_8 = v39->f0x16f_8 | 4;
        }
        v55 = (void *)(v20 + 555);
        *(uint8_t *)v55 = *(uint8_t *)v55 | 0x40;
        sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
        sub_144658aa0(this, v1);
        if (this->f0x518_64 == 0) {
            v56 = ((char *)((void *)this)) + 1296;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), 0, ((uint64_t)(sub_144658cc0)), 0, 0);
            *(ptr_u *)&local_98[24] = (void *)sub_14095eb60;
            v57 = *(uint128_u *)local_98;
            *(uint64_u *)&local_68[24] = *(uint64_u *)&local_98[24];
            v58 = *(uint64_u *)&local_98[16];
            *(uint64_u *)&local_68[16] = v58;
            *(uint128_u *)local_68 = v57;
            sub_1403dbda0(v56, local_68);
            sub_1403dbdb0(((void *)(sub_144d9fa40(v1->f0x9c_32))), ((struct class_1463b6720 *)(v56)), 0, 0);
        }
    }
L_b61:
    if ((uint8_t)sub_140da6660(this->f0x89c_32) != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    }
    sub_1446590c0(this);
    v59 = this->f0x948_32;
    if (v59 == 0x1ffff) {
        v60 = NULL;
    } else {
        v61 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v62 = v59 & 0x1ffff;
        v63 = *(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2));
        if ((~v63 & v61->f0x30_32) != 0) {
            v60 = NULL;
        } else if ((v63 & 0x7fe0000) != (v59 & 0xfffe0000)) {
            v60 = NULL;
        } else {
            v60 = (struct s_140d383a0_0 *)(v62 * v61->f0x8_32 + v61->f0x0_64);
        }
    }
    v64 = sub_140d383a0(v60, v1, 0, 0);
    v65 = v1->f0x9c_32;
    if ((uint8_t)v64 == 0) {
        v66 = v65;
    } else {
        v67 = ((uint64_t)(sub_1450e1520(v65)));
        if (!(v67 == 0)) {
            *(uint32_u *)&local_98[8] = 0;
            *(uint8_t *)&local_98[12] = 0;
            *(uint16_u *)&local_98[13] = 257;
            *(uint64_u *)local_98 = 0x300000000;
            *(uint32_u *)&local_98[15] = 0;
            *(uint16_u *)&local_98[19] = 0;
            *(uint128_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[40] = 0;
            sub_1457b85a0(v67 + 16, 0, ((struct s_140532b80_3 *)(local_98)));
            v66 = v1->f0x9c_32;
        } else {
            v66 = v65;
        }
    }
    v68 = (struct s_1453b2fa0_0 *)sub_140b62860(v66);
    if (v68 != NULL) {
        sub_1453b2fa0(v68);
    }
    return 0;
}

int32_t class_14665d4a0::vf29()
{
    struct s_144656b60_32 *v1;
    uint32_t v2, v4;
    int32_t v3;

    v1 = (struct s_144656b60_32 *)this->f0x10_64;
    sub_14020cea0(((void *)(sub_144da10f0(v1->f0x9c_32))), 2);
    sub_1446577a0(this->f0x948_32, v1);
    if (this->f0x5d8_8 != 1) {
        return 0;
    }
    if (this->f0x5d9_8 == 0) {
        v3 = *(uint32_u *)&g_14abbef40;
        v2 = this->f0x5d0_32;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        this->f0x5d0_32 = v4;
        this->f0x5d9_8 = 0;
        v2 = v4;
        v3 = v4;
    }
    if ((int32_t)(v2 + this->f0x5d4_32) <= v3) {
        sub_1446574d0(this);
    }
    return 0;
}

void class_14665d4a0::vf31()
{
    void *v1, *v2, *v3, *v4, *v20, *v25, *v26, *v35, *v36;
    struct s_144656be0_32 *v5;
    uint32_t v6, v9, v10, v11, v12, v14, v19, v31, v33, v34;
    struct s_1406d3650_2 *v7;
    struct s_144656be0_33 *v8;
    uint64_t v13, v29;
    struct s_144656be0_34 *v15;
    struct s_144656be0_35 *v16;
    struct s_144656be0_36 *v17;
    struct s_144656be0_37 *v18;
    struct s_144128a20_0 *v21;
    struct s_144656be0_38 *v22;
    struct s_144656be0_39 *v23;
    struct s_144656be0_40 *v24;
    uint32_t v27, v28;
    struct s_142d8f4c0_0 *v30;
    struct s_144656be0_41 *v32;
    struct s_1412f1610_0 *v37;
    uint8_t local_68[32];
    uint8_t local_48[24];

    sub_140993770(((struct class_1463b6720 *)(((char *)((void *)this)) + 1296)));
    sub_1446574a0(this);
    if (this->f0x134_32 == 1) {
        v1 = ((char *)((void *)this)) + 288;
        *(uint8_t *)local_68 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v1)), ((uint64_t)(local_68)));
        sub_145436af0(((struct class_146400d50 *)(v1)));
    }
    if (this->f0x14c_32 == 1) {
        v2 = ((char *)((void *)this)) + 312;
        *(uint8_t *)local_68 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v2)), ((uint64_t)(local_68)));
        sub_145436af0(((struct class_146400d50 *)(v2)));
    }
    if (this->f0x164_32 == 1) {
        v3 = ((char *)((void *)this)) + 336;
        *(uint8_t *)local_68 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v3)), ((uint64_t)(local_68)));
        sub_145436af0(((struct class_146400d50 *)(v3)));
    }
    if (this->f0x17c_32 == 1) {
        v4 = ((char *)((void *)this)) + 360;
        *(uint8_t *)local_68 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v4)), ((uint64_t)(local_68)));
        sub_145436af0(((struct class_146400d50 *)(v4)));
    }
    sub_1446574d0(this);
    v5 = (struct s_144656be0_32 *)this->f0x10_64;
    v6 = this->f0x948_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_1406d3650_2 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    sub_1437ac770(v5->f0x9c_32);
    v11 = v5->f0x9c_32;
    if (__builtin_expect(!!(((v7 == NULL) | ((uint8_t)sub_144e52850(v11) ^ 1)) != 0), 0)) {
        v12 = v11;
    } else {
        v13 = sub_144ef6160(v7);
        v14 = v5->f0x9c_32;
        if ((uint8_t)v13 == 0) {
            v12 = v14;
        } else if ((uint8_t)sub_144f68b50(v14) != 0) {
            v12 = v14;
        } else {
            v15 = (struct s_144656be0_34 *)sub_140d01e10(v14);
            if (v15 != NULL) {
                v15->f0x5dac_32 = (uint32_t)sub_144fd53c0();
            }
            sub_1445314c0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
            v12 = v5->f0x9c_32;
        }
    }
    v16 = (struct s_144656be0_35 *)sub_144eda700(v12);
    if (v16 != NULL) {
        sub_143c8bc50(((struct class_14653d730 *)(v16)), 0);
        v16->f0x10_32 = v16->f0x10_32 & 0xfffffb7f;
        sub_142089490(v16, v5, v7);
        sub_143c87e00(((struct class_14653d730 *)(v16)), (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21), 0);
        v12 = v5->f0x9c_32;
    }
    v17 = (struct s_144656be0_36 *)sub_144ef6280(v12);
    if (v17 != NULL) {
        v17->f0x26_8 = v17->f0x26_8 & 0xfb;
        v12 = v5->f0x9c_32;
    }
    v18 = (struct s_144656be0_37 *)sub_1450bd950(v12);
    if (v18 != NULL) {
        sub_141acab80(((struct s_14070ba40_32 *)(v18->f0x2148_64)), 0, 0);
    }
    sub_144657560(this->f0x888_32, this->f0x89c_32, v5);
    if ((this->f0x960_8 & 4) == 0) {
        if ((uint8_t)sub_1437b40f0(v5, v7) != 0) {
            sub_1437b4280(v5->f0x9c_32);
        }
    }
    v19 = v5->f0x9c_32;
    if ((uint8_t)sub_144e52850(v19) != 0) {
        if ((this->f0x9d3_8 & 4) != 0) {
            if ((uint8_t)sub_144fb28c0(v19) != 0) {
                if (sub_1453df200(v5->f0x30_8) != 0) {
                    v20 = (void *)VCALL(v5, 45)(v5, 1);
                    if (v20 != NULL) {
                        v21 = (struct s_144128a20_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v20, 44)(v20))), 0xe41402ca);
                        if (v21 != NULL) {
                            sub_144128a20(v21);
                            this->f0x9d3_8 = this->f0x9d3_8 & 0xfb;
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)local_48 = v7;
    *(ptr_u *)&local_48[8] = v5;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_1446576b0;
    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_48[16] = v16;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    sub_1437b1ec0(v5, v7);
    v22 = (struct s_144656be0_38 *)sub_14531ddb0(v5->f0x9c_32);
    if (v22 != NULL) {
        v22->f0x5ec_32 = 0;
        sub_140a17840(((struct s_1404a7dc0_0 *)(v22)), 1.0f);
        v23 = (struct s_144656be0_39 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v5->f0x9c_32))));
        v24 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_14abbef18));
        if (__builtin_expect(!!((void *)v24 == v23), 1)) {
            v25 = (void *)v23->f0x18_64;
            if (v25 == NULL || (*(uint8_t *)v25 & 0x40) != 0) goto L_b43;
        } else {
            v26 = (void *)v23->f0x18_64;
            if (v26 == NULL) {
                v27 = v23->f0x88_32;
                v28 = 0;
                for (;;) {
                    if (v28 < v27) {
                        v23 = (struct s_144656be0_39 *)v23->f0x80_64;
                        if (v23 != NULL) {
                            v26 = (void *)v23->f0x18_64;
                            v28 = v28 + 1;
                            if (v26 != NULL) break;
                            continue;
                        }
                    }
                    v26 = (void *)v24->f0x18_64;
                    if (v26 != NULL) break;
                    goto L_b43;
                }
            }
            if ((*(uint8_t *)v26 & 0x40) != 0) goto L_b43;
        }
        v29 = sub_140a178a0(v5->f0x9c_32);
        v22->f0x648_32 = (v22->f0x648_32 & 0xfffffffc) | (uint32_t)v29;
    }
L_b43:
    v30 = (struct s_142d8f4c0_0 *)sub_1450f21c0(v5->f0x9c_32);
    if (v30 != NULL) {
        sub_142d8f4c0(v30, 0);
    }
    v31 = this->f0x508_32;
    if (v31 != 0x1ffff) {
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v33 = v31 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v32->f0x30_32) == 0) {
            if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                v35 = (void *)v32->f0x0_64;
                if (v35 != NULL) {
                    v36 = ((char *)(v35)) + v33 * v32->f0x8_32;
                    v37 = (struct s_1412f1610_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v36)) + 156));
                    if (v37 != NULL) {
                        sub_1412f1610(v37, 0x59b8232e);
                    }
                    *(ptr_u *)local_48 = v36;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_68[8] = (void *)sub_1424ff560;
                    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    }
    sub_1446554a0(this);
    sub_1446576c0(this, 0);
    sub_1437ac880(((struct s_1437ac7c0_0 *)(((char *)((void *)this)) + 2524)));
    this->f0x340_32 = 0x1ffff;
    return;
}

int32_t class_14665d4a0::vf32(uint32_t a2, struct s_1446570a0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    int32_t v2;
    uint8_t v3, v4;
    struct s_1446570a0_32 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    if (a3 == NULL) {
        return 0;
    }
    v2 = a3->f0x10_32;
    if (__builtin_expect(!!(v2 < 58), 0)) {
        if (v2 == 32) {
            v4 = a3->f0xb3_8;
            v3 = a3->f0xe8_8;
            if ((((v3 & 4) >> 2) & v4) != 0) goto L_b20;
            if ((((v3 & 0x20) >> 5) & v4) != 0) goto L_b20;
            if ((((v3 & 0x10) >> 4) & v4) == 1) goto L_b20;
            if ((a3->f0x180_8 & 3) != 0) {
                return v1;
            }
            return 0;
        }
        if (v2 == 33) {
            return v1;
        }
    } else {
        if (v2 == 59 || v2 == 295) {
            return v1;
        }
        if (v2 == 58) goto L_b20;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, this->f0x10_64, 0)   != 0) {
        return v1;
    }
    if (v2 == 45) {
        v5 = (struct s_1446570a0_32 *)a3->f0xb0_64;
        if (v5 != NULL && (v5->f0xd0_32 & 0x7ff) == 40) {
            return v1;
        }
    }
    return 0;
L_b20:
    if ((uint8_t)sub_1459d3620(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        return 0;
    }
    return v1;
}

int32_t class_14665d4a0::vf57()
{
    struct s_1406d3c30_1 *v1;
    uint32_t v2, v5, v6;
    struct s_1406d3c30_0 *v3;
    struct s_1446571a0_32 *v4;
    uint64_t v7;

    v1 = (struct s_1406d3c30_1 *)this->f0x10_64;
    v2 = this->f0x948_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1406d3c30_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = sub_1406d3c30(v3, v1, 0);
    if ((uint8_t)v7 == 0) {
        return sub_1416e99c0(((struct class_1463fa7c0 *)(this)));
    }
    return (v7 & 0xffffffffffffff00) | 1;
}

int32_t class_14665d4a0::vf58()
{
    struct s_1406d3c30_1 *v1;
    uint32_t v2, v5, v6;
    struct s_1406d3c30_0 *v3;
    struct s_144657220_32 *v4;
    uint64_t v7;

    v1 = (struct s_1406d3c30_1 *)this->f0x10_64;
    v2 = this->f0x948_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1406d3c30_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = sub_1406d3c30(v3, v1, 0);
    if ((uint8_t)v7 == 0) {
        return sub_141750c30(((struct class_1463fa7c0 *)(this)));
    }
    return (v7 & 0xffffffffffffff00) | 1;
}

uint64_t class_14665d4a0::vf87()
{
    uint32_t v1, v4, v5, v7, v10, v16;
    struct s_1419c2c10_1 *v2;
    struct s_1446572a0_32 *v3;
    struct s_1446572a0_34 *v6;
    uint64_t v8, v13;
    uint8_t v9;
    int32_t v11, v14;
    struct s_1446572a0_35 *v12;
    struct s_1452e2b10_0 *v15;
    struct s_1446572a0_36 *v17;
    void *v18;
    uint8_t local_10[4];

    v1 = this->f0x948_32;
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
            v2 = (struct s_1419c2c10_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_1419c2c10(((struct class_1463fa7c0 *)(this)), v2);
    v6 = (struct s_1446572a0_34 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (__builtin_expect(!!(v6 == NULL || (this->f0xc1_8 & 0x40) == 0), 0)) {
        return (uint64_t)v6;
    }
    v7 = this->f0xd0_32;
    v8 = this->f0xd4_64;
    v9 = (((uint8_t)this->f0x960_32 >> 2) & 2) | ((this->f0x9d3_8 >> 5) & 1);
    *(uint16_u *)local_10 = this->f0x9c0_16;
    *(uint8_t *)&local_10[2] = v9;
    v10 = ((uint32_t)((int32_t)(v7 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v7 << 18) >> 17) & 0xfffff000) | ((int32_t)(v7 << 21) >> 5));
    v11 = v6->f0x4bc_32;
    if (v11 >= 1) {
        v12 = ((struct s_140e143b0_37 *)(((char *)((void *)v6)) + 1216));
        v13 = v11;
        do {
            if ((v12->f0x0_32 ^ v10) > 255) goto continue_1446573ce;
            v14 = v12->f0x4_32;
            if (((uint32_t)v14 & 0x7fffffff) != 0x6562fc0b) goto continue_1446573ce;
            if (v14 < 0) {
                v15 = (struct s_1452e2b10_0 *)v12->f0x10_64;
                if (v15 == NULL) {
                    v16 = 0x6562fc0b;
                } else {
                    sub_1452e2b10(v15, v12->f0x8_16);
                    v16 = v12->f0x4_32 & 0x7fffffff;
                }
                v12->f0x10_64 = 0;
                v12->f0x4_32 = v16;
            } else {
                v6 = (struct s_1446572a0_34 *)(v12->f0x8_64 ^ v8);
                if (((v12->f0x10_32 ^ *(uint32_u *)local_10) | (uint64_t)v6) == 0) {
                    return (uint64_t)v6;
                }
            }
            v17 = ((struct s_14001b020_1 *)(((char *)((void *)v12)) + 8));
            goto L_b23;
        continue_1446573ce:
            v12 = ((struct s_140e143b0_37 *)(((char *)((void *)v12)) + 24));
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    if ((uint32_t)v11 == v6->f0x4b8_32) {
        return (uint64_t)v6;
    }
    v6->f0x4bc_32 = v11 + 1;
    v18 = ((char *)((void *)v6)) + (uint64_t)(uint32_t)v11 * 24;
    *(uint32_u *)(((char *)(v18)) + 1216) = v10 | 0xff;
    *(uint32_u *)(((char *)(v18)) + 1220) = 0x6562fc0b;
    v17 = ((struct s_14001b020_1 *)(((char *)(v18)) + 1224));
    if (((*(uint32_u *)(((char *)(v18)) + 1232) ^ *(uint32_u *)local_10) | (v17->f0x0_64 ^ v8)) == 0) {
        return (uint64_t)v6;
    }
L_b23:
    v17->f0x8_32 = *(uint32_u *)local_10;
    v17->f0x0_64 = v8;
    return v8;
}

void sub_1446574a0(struct class_14665d4a0 *a1)
{
    sub_1437c23f0(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1568)));
    sub_1437c23f0(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1504))); return;
}

void sub_1446574d0(struct class_14665d4a0 *a1)
{
    struct s_1446574d0_32 *v1;
    struct s_1452dfd90_0 *v2;

    if (a1->f0x2a8_64 != 0) {
        v1 = (struct s_1446574d0_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_143c8b290(v1->f0x9c_32, 8);
        }
    }
    sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 672)));
    if (__builtin_expect(!!(a1->f0x500_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x500_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 1280);
        }
        a1->f0x500_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x5d8_8 = 0;
    return;
}

void sub_144657560(uint32_t a1, uint32_t a2, struct s_144657560_2 *a3)
{
    struct s_144657560_32 *v1;
    struct s_144657560_33 *v2;
    uint16_t v3;
    struct s_144657560_34 *v4, *v6;
    uint64_t v5, v8;
    int64_t v7;
    struct s_144657560_35 *v9;
    uint32_t v10, v11, v13, v14;
    struct s_144657560_37 *v12;
    void *v15;
    struct s_141d0b690_0 *v16;
    uint32_t local_1c;

    sub_140019da0(a1, &local_1c);
    v1 = (struct s_144657560_32 *)sub_1404502a0(local_1c);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144657560_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_144657560_34 *)v2->f0x10_64;
    v5 = v3;
    v6 = v4;
    v7 = v3;
    do {
        v5 = v5 >> 1;
        v8 = v5 * 240;
        if (*(uint32_u *)(((char *)((void *)v6)) + v8) < a2) {
            v5 = ~v5 + v7;
            v6 = ((struct s_1446449d0_36 *)(((char *)((void *)v6)) + 240 + v8));
        }
        v7 = v5;
    } while (v7 > 0);
    if (__builtin_expect(!!((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 240 || v6->f0x0_32 != a2 || v6->f0x6b_8 != 0), 0)) {
        return;
    }
    v9 = (struct s_144657560_35 *)sub_144f3f020(a3->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v9->f0x30_64)), ((void *)(v9->f0x40_64)), 0x831e3be5))) + 8);
    if (__builtin_expect(!!(v10 == 0x1ffff), 1)) {
        return;
    }
    v11 = v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v11 << 2));
    if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
        return;
    }
    v14 = v12->f0x30_32;
    if ((v13 & v14) == v14) {
        v15 = (void *)v12->f0x0_64;
        if (v15 != NULL) {
            v16 = (struct s_141d0b690_0 *)sub_144646f70(*(uint32_u *)(((char *)(v15)) + v11 * v12->f0x8_32 + 156));
            if (v16 != NULL) {
                sub_141d0b690(v16, 1); return;
            }
        }
    }
    return;
}

void sub_1446576b0(struct s_1446576b0_0 *a1)
{
    sub_144657760(((struct class_1462e6510 *)(a1->f0x8_64)), ((struct class_1462e6510 *)(a1->f0x0_64)), ((struct s_1417ebe30_0 *)(a1->f0x10_64))); return;
}

void sub_1446576c0(struct class_14665d4a0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        if ((uint8_t)sub_144657740(a1->f0xd0_32, ((void *)(a1->f0x180_64))) == 0) {
            if ((*(uint8_t *)(v1 + 3836) & 1) != 0) {
                sub_140f7b380(((struct s_14008e810_0 *)(v1 + 1792)), 1); return;
            }
            return;
        }
    }
    sub_140c2ea10(((struct s_140380920_0 *)(v1 + 2112)));
    v2 = (void *)(v1 + 3880);
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    if ((*(uint8_t *)(v1 + 3836) & 1) != 0) {
        sub_140f7b380(((struct s_14008e810_0 *)(v1 + 1792)), 1); return;
    }
    return;
}

int8_t sub_144657740(uint32_t a1, void *a2)
{
    uint32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(v1 != 2), 0)) {
        return 0;
    }
    return a2 == NULL;
}

void sub_144657760(struct s_144657760_0 *a1, struct s_14464d830_0 *a2, struct s_1417ebe30_0 *a3)
{
    sub_14464d830(a2, a1);
    sub_1417ebdf0(a3, ((struct class_14651e490 *)(sub_144f12500(a1->f0x9c_32)))); return;
}

void sub_1446577a0(uint32_t a1, struct s_1446577a0_1 *a2)
{
    uint64_t local_38;
    uint8_t local_30[32];

    if (sub_144eda700(a2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144657830(a1) != 0 && *(uint8_t *)&g_14a4a0118 == 1) {
        if ((uint8_t)sub_1437ac5e0(a2->f0x9c_32) != 0) {
            *(ptr_u *)local_30 = &local_38;
            local_38 = (uint64_t)a2;
            *(ptr_u *)&local_30[8] = (void *)sub_1446578b0;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return;
}

int8_t sub_144657830(uint32_t a1)
{
    struct s_144657830_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint8_t local_18[11];

    if (a1 == 0x1ffff) {
        return 0 & 1;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                *(uint32_u *)&local_18[7] = 0;
                *(uint64_u *)local_18 = 0;
                sub_144654480(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156), ((struct s_14001b020_1 *)(local_18)));
                return *(uint8_t *)&local_18[10] & 1;
            }
        }
    }
    return 0 & 1;
}

void sub_1446578b0(void *a1)
{
    uint32_t v1;
    struct class_146659830 *v2;
    struct class_146714550 *v3;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_144f8be40(v1, 0, 0) == 0) {
        v2 = (struct class_146659830 *)sub_144631af0(300, 0);
        v3 = (struct class_146714550 *)sub_140871a00();
        if (v3 == NULL) {
            v2->vt->vf0(v2, 1); return;
        }
        ((struct class_146209880 *)((struct class_146209880 *)v3))->ctor();
        v3->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v3->f0x10_32 = 344;
        v3->f0xa0_16 = 0;
        v3->f0xa8_64 = (uint64_t)v2;
        sub_140871790(*(uint32_u *)(*(uint64_u *)a1 + 156), v3); return;
    }
    return;
}

void sub_144657960(struct class_14665d4a0 *a1, struct s_144657960_1 *a2)
{
    uint8_t v1;
    int16_t v2, v3;

    if (a1->f0x9a8_16 == 0) {
        v1 = *(uint8_t *)&g_149e3f788 + 1;
        v2 = a2->f0xf8_32 << 4;
        *(uint8_t *)&g_149e3f788 = v1;
        v3 = v1 | v2;
        if (v3 != 0) {
            a1->f0x9a8_16 = v3;
            return;
        }
    }
    return;
}

int32_t sub_1446579a0(struct class_14665d4a0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5, v9, v21, v24, v26, v29, v30, v31, v46, v48, v49, v50;
    struct s_1446579a0_32 *v3;
    void *v6, *v12, *v19, *v20, *v22, *v51, *v52;
    struct s_1446579a0_33 *v7;
    struct s_1446579a0_34 *v8;
    struct s_1446579a0_35 *v10;
    uint8_t v11;
    bool v13;
    uint64_t v14, v15, v16, v18, v23, v27, v32;
    int32_t v17, v25;
    struct s_1446579a0_36 *v28;
    uint128_t v33, v34, v35, v36, v37, v38, v40, v41, v43, v44, v45;
    struct s_1446579a0_38 *v39;
    float v42;
    struct s_1446579a0_40 *v47;
    struct s_1446579a0_41 *v53;
    struct s_1446579a0_39 *v54;
    uint128_t local_98;
    uint8_t local_88[64];

    if ((a1->f0xc0_8 & 1) != 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
        if ((a1->f0x9d2_8 & 1) != 0) {
            return v1;
        }
        v2 = a1->f0x948_32;
        if (v2 == 0x1ffff) {
            return v1;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            return v1;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return v1;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return v1;
        }
        v7 = (struct s_1446579a0_33 *)a1->f0x10_64;
        v8 = (struct s_1446579a0_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
        if (v8 == NULL) {
            return v1;
        }
        v9 = v7->f0x9c_32;
        if ((uint8_t)sub_144f8be40(v9, 0, 0) != 0) {
            return v1;
        }
        v10 = (struct s_1446579a0_35 *)sub_144e63d10(v9);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = (v10->f0x234_8 & 0x40) >> 6;
        }
        v12 = (void *)a1->f0x180_64;
        v13 = v12 == NULL;
        if ((v13 || (*(uint8_t *)(((char *)(v12)) + 177) & 0x20) == 0) && v11 != 0 && a1->f0x900_8 == 0) {
            return v1;
        }
        if ((uint8_t)sub_140329f40(v7, 0x10b07abf) != 0) {
            return v1;
        }
        if ((uint8_t)sub_140329f40(v7, 0xe4401c70) != 0) {
            v14 = sub_144ef6280(v9);
            if (v14 == 0) {
                return v1;
            }
            if ((*(uint8_t *)(v14 + 63) & 0x20) == 0 && (*(uint8_t *)(v14 + 203) & 0x20) == 0) {
                return v1;
            }
        }
        v15 = sub_14465a060(a1->f0xd0_32, v12);
        if (v13 || (uint8_t)v15 == 0 || (*(uint8_t *)(((char *)(v12)) + 176) & 0x20) == 0) {
            if (a1->f0xd4_f32 > *(float_u *)&g_149e3f158) {
                v16 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v8)) + 288)), 132);
                if ((uint32_t)v16 == -1) {
                    return v1;
                }
                v17 = v8->f0x1a4_32;
                if (v17 < 1) {
                    v18 = 0;
                } else {
                    v19 = ((char *)((void *)v8)) + 424;
                    v20 = ((char *)((void *)v8)) + 428;
                    v21 = (uint32_t)v16 & 0xffff0000;
                    v22 = v20;
                    v23 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(((char *)(v22)) - 4) ^ v21) > 255) goto continue_b31;
                        v24 = *(uint32_u *)v22;
                        if ((v24 & 0x7fffffff) != 0x4210d548) goto continue_b31;
                        v25 = v24;
                    L_b37:
                        if (v25 < 0) {
                            v18 = 0;
                            break;
                        }
                        v26 = *(uint32_u *)(((char *)(v19)) + (v23 << 4) + 8);
                        v27 = (uint64_t)v26 & 0x1ffff;
                        if (v27 == 0x1ffff) {
                            v18 = 0;
                            break;
                        }
                        v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                        if (v28 == NULL) {
                            v18 = 0;
                            break;
                        }
                        v29 = v28->f0x30_32;
                        v30 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                        v18 = (((v26 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64 : 0;
                        break;
                    continue_b31:
                        v23 = v23 + 1;
                        if ((uint64_t)v17 != v23) {
                            v22 = ((char *)(v22)) + 16;
                        } else {
                            v23 = 0;
                            for (;;) {
                                if ((*(uint32_u *)(((char *)(v20)) - 4) ^ v21) <= 255) {
                                    v31 = *(uint32_u *)v20;
                                    if ((v31 & 0x7fffffff) == 0x6f175677) {
                                        v25 = v31;
                                        goto L_b37;
                                    }
                                }
                                v23 = v23 + 1;
                                if ((uint64_t)v17 == v23) {
                                    v18 = 0;
                                    goto break_b42;
                                }
                                v20 = ((char *)(v20)) + 16;
                            }
                        }
                    }
                }
            break_b42:
                if (v18 != (uint64_t)v7 || (((uint32_t)(int8_t)v16 & 0xffffff00) | (uint8_t)v16) == 7) {
                    return v1;
                }
            }
        }
        if ((uint8_t)sub_144654400(v2) != 0) {
            if ((uint8_t)sub_14465a080(a1) != 0) {
                return v1;
            }
        }
        v32 = sub_144fa1860(v7->f0x9c_32);
        if (v32 != 0 && ((*(uint8_t *)(v32 + 3648) & 8) != 0 || (*(uint8_t *)(v32 + 3675) & 0x40) != 0)) {
            return v1;
        }
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        if (v11 == 0 || a1->f0x900_8 == 0) {
            if ((uint8_t)sub_14197f6c0(((struct class_1462e6510 *)(v7)), local_88, 0xecdd5687) != 0) {
                v33 = *(uint128_t *)&local_88[32];
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
                if (0.49999997f > as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2))) {
                    return v1;
                }
                v39 = ((struct s_1437982c0_34 *)(*(ptr_u *)(sub_144e63d10(v7->f0x9c_32) + 2344)));
                if (v39 != NULL && (uint8_t)(v39->f0xc_8 - 1) <= 1) {
                    v40 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                    v41 = *(uint128_t *)&local_88[48];
                    v42 = v39->f0x28_f32 + 0.08f + v39->f0xe0_f32;
                    local_98 = v_sub16x8(v40, v41);
                    v43 = v_shuffle32x4(v_fsub32x4(v40, v41), local_98, 0, 1, 2, 7);
                    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
                    if (as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2)) > v42) {
                        return v1;
                    }
                }
            }
        }
        if (__builtin_expect(!!((a1->f0x9d4_8 & 4) != 0), 0)) {
            v46 = a1->f0x340_32;
            if (v46 != 0x1ffff) {
                v47 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v48 = v46 & 0x1ffff;
                v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
                if ((v46 ^ v49) <= 0x1ffff) {
                    v50 = v47->f0x30_32;
                    if ((v49 & v50) == v50) {
                        v51 = (void *)v47->f0x0_64;
                        if (v51 != NULL) {
                            v52 = ((char *)(v51)) + v48 * v47->f0x8_32;
                            v53 = (struct s_1446579a0_41 *)sub_144f92180(((uint64_t)v47 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v52)) + 28), *(uint64_u *)(((char *)(v52)) + 32));
                            if (v53 != NULL) {
                                if ((uint8_t)sub_144dd11b0(v53->f0x9c_32) == 0) {
                                    return v1;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_144657740(a1->f0xd0_32, ((void *)(a1->f0x180_64))) == 0) {
            return 0;
        }
        if (!(a1->f0xd8_f32 > 0.25f)) {
            v1 = 0;
        } else {
            v54 = (struct s_1446579a0_39 *)sub_144eda700(v7->f0x9c_32);
            if (v54 == NULL || v54->f0x10888_32 == 0) {
                v1 = 1;
            } else {
                v1 = (a1->f0x9d2_8 & 0x20) == 0;
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_144657ef0(struct s_144657ef0_0 *a1)
{
    uint64_t v1;
    struct s_144657ef0_32 *v2;
    struct s_144657ef0_33 *v3;
    struct s_144657ef0_34 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_144657ef0_32 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144657ef0_33 *)v2->f0x28_64;
    if (v3 != NULL) {
        v4 = (struct s_144657ef0_34 *)v3->f0x28_64;
        if (v4 != NULL) {
            return (uint32_t)((*(uint8_t *)(v4->f0x10_64 + 844) & 8) >> 3);
        }
    }
    return 0;
}

void sub_144657f60(struct class_14665d4a0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v8, v10, v12, v13;
    struct s_144657f60_32 *v3;
    void *v6;
    uint64_t v7, v18, v21;
    struct s_144657f60_34 *v9;
    struct s_144657f60_38 *v11;
    struct s_144657f60_35 *v14;
    struct s_144657f60_36 *v15;
    uint16_t v16;
    struct s_144657f60_37 *v17, *v19;
    int64_t v20;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0x9d4_8;
    if ((v1 & 2) == 0) {
        return;
    }
    a1->f0x9d4_8 = v1 & 0xfd;
    v2 = a1->f0x948_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = *(uint32_u *)(a1->f0x10_64 + 156);
    v9 = (struct s_144657f60_34 *)sub_144eda700(v8);
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x10888_32;
    if (v10 == 0) {
        v11 = (struct s_144657f60_38 *)sub_144eda700(*(uint32_u *)(((char *)(v6)) + v7 + 156));
        if (v11 == NULL) {
            return;
        }
        v12 = v11->f0x490_32;
        if (v12 == 0) {
            return;
        }
        v13 = v12;
    } else {
        v13 = v10;
    }
    sub_14161e160(&local_34, v8);
    v14 = (struct s_144657f60_35 *)sub_1404502a0(local_34);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_144657f60_36 *)v14->f0x8_64;
    if (v15 == NULL) {
        return;
    }
    v16 = v15->f0x18_16;
    if (v16 == 0) {
        return;
    }
    v17 = (struct s_144657f60_37 *)v15->f0x10_64;
    v18 = v16;
    v19 = v17;
    v20 = v16;
    do {
        v18 = v18 >> 1;
        v21 = v18 * 240;
        if (*(uint32_u *)(((char *)((void *)v19)) + v21) < v13) {
            v18 = ~v18 + v20;
            v19 = ((struct s_140242ce0_33 *)(((char *)((void *)v19)) + 240 + v21));
        }
        v20 = v18;
    } while (v20 > 0);
    if ((uint64_t)v19 != (uint64_t)v17 + (uint64_t)v16 * 240 && v19->f0x0_32 == v13) {
        sub_141a71740(&local_38, v8);
        v9->f0x10894_32 = v15->f0x0_32;
        v9->f0x10898_32 = v19->f0x10_32;
        v9->f0x10890_32 = local_38;
    }
    return;
}

void sub_1446580f0(uint32_t a1, uint32_t a2)
{
    struct s_1446580f0_32 *v1;

    v1 = (struct s_1446580f0_32 *)sub_144eda700(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((a1 == 0) | (v1->f0x10888_32 != 0)) == 0) {
            sub_143c8bc50(v1, a1); return;
        }
    }
    return;
}

void sub_144658130(struct class_14665d4a0 *a1, struct s_144658130_1 *a2)
{
    struct s_144658130_32 *v1;
    void *v2, *v5, *v14;
    struct s_144658130_33 *v3;
    uint32_t v4, v7, v10, v12, v13, v15, v20, v25, v28, v29, v30, v38, v39, v42, v43;
    struct s_144658130_34 *v6;
    uint64_t v8, v9, v21, v24, v35, v45;
    struct s_144658130_35 *v11;
    struct s_144658130_36 *v16;
    struct s_144658130_37 *v17;
    uint16_t v18;
    struct s_144658130_38 *v19, *v22;
    int64_t v23;
    struct s_14161e1a0_2 *v26;
    struct s_144658130_39 *v27;
    struct s_1406b0800_0 *v31;
    uint8_t v32, v33, v36, v44;
    struct s_14056e490_0 *v34;
    struct s_14526ac10_0 *v37;
    struct s_1419352e0_1 *v40;
    struct s_144658130_40 *v41;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_144658130_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x4c0_8 != 0) {
            v2 = ((char *)((void *)v1)) + 1236;
            v3 = (struct s_144658130_33 *)sub_1400230a0(v2);
            v4 = v3->f0x28_32;
            if (v4 != 0xe4df46d5) {
                if (v4 != 0) {
                    v5 = ((char *)((void *)a1)) + 2104;
                    v6 = (struct s_144658130_34 *)sub_1400230a0(v5);
                    v7 = v6->f0x4_32;
                    if (v7 == v3->f0x4_32) {
                        if (v7 == 0) goto L_b17;
                        v8 = (uint64_t)v7 << 2;
                        v9 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)((void *)v6)) + v9 + 8) != *(uint32_u *)(((char *)((void *)v3)) + v9 + 8)) break;
                            v9 = v9 + 4;
                            if (v8 == v9) goto L_b17;
                        }
                    }
                    sub_1404501d0(((struct s_140450170_0 *)(v5)), ((struct s_1404501d0_1 *)(v2)));
                    a1->f0x89c_32 = v3->f0x28_32;
                    a1->f0x9d4_8 = a1->f0x9d4_8 | 2;
                    sub_144659c80(a1);
                    v10 = a1->f0x948_32;
                    if (v10 == 0x1ffff) {
                        sub_1446574d0(a1);
                    } else {
                        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v12 = v10 & 0x1ffff;
                        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                        if ((~v13 & v11->f0x30_32) != 0) {
                            sub_1446574d0(a1);
                        } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                            sub_1446574d0(a1);
                        } else {
                            v14 = (void *)v11->f0x0_64;
                            if (v14 == NULL) {
                                sub_1446574d0(a1);
                            } else {
                                v15 = a1->f0x89c_32;
                                if (v15 == 0) {
                                    sub_1446574d0(a1);
                                } else {
                                    sub_144645080(((struct s_1400016d0_33 *)(((char *)(v14)) + v12 * v11->f0x8_32)), a2, v15);
                                    sub_1446574d0(a1);
                                }
                            }
                        }
                    }
                }
            }
        L_b17:
            sub_140019da0(a1->f0x888_32, &local_34);
            v16 = (struct s_144658130_36 *)sub_1404502a0(local_34);
            if (v16 != NULL) {
                v17 = (struct s_144658130_37 *)v16->f0x8_64;
                if (v17 != NULL) {
                    v18 = v17->f0x18_16;
                    if (v18 != 0) {
                        v20 = a1->f0x89c_32;
                        v19 = (struct s_144658130_38 *)v17->f0x10_64;
                        v21 = v18;
                        v22 = v19;
                        v23 = v18;
                        do {
                            v21 = v21 >> 1;
                            v24 = v21 * 240;
                            if (*(uint32_u *)(((char *)((void *)v22)) + v24) < v20) {
                                v21 = ~v21 + v23;
                                v22 = ((struct s_144658130_38 *)(((char *)((void *)v22)) + 240 + v24));
                            }
                            v23 = v21;
                        } while (v23 > 0);
                        if ((uint64_t)v22 != (uint64_t)v19 + (uint64_t)v18 * 240 && v22->f0x0_32 == v20) {
                            v25 = a1->f0x948_32;
                            if (v25 == 0x1ffff) {
                                v26 = NULL;
                            } else {
                                v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v28 = v25 & 0x1ffff;
                                v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                                if ((~v29 & v27->f0x30_32) != 0) {
                                    v26 = NULL;
                                } else if ((v29 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                                    v26 = NULL;
                                } else {
                                    v26 = (struct s_14161e1a0_2 *)(v28 * v27->f0x8_32 + v27->f0x0_64);
                                }
                            }
                            sub_14161e1a0(v22->f0x14_32, a2, v26, 0);
                            if (__builtin_expect(!!((uint8_t)sub_141585c40(a2) == 0), 1)) {
                                v30 = v22->f0x3c_32;
                                if (v30 != 0) {
                                    v31 = (struct s_1406b0800_0 *)sub_1450bcca0(a2->f0x9c_32);
                                    if (v31 != NULL) {
                                        sub_1406b0800(v31, v30, 38);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v32 = a1->f0x9d2_8;
    v33 = v32;
    if ((~v32 & 0x30) == 0) {
        return;
    }
    if (a1->f0x804_32 == 0) {
        if (a1->f0x7dc_32 == 0) {
            if (a1->f0x7b4_32 == 0) {
                if (a1->f0x78c_32 == 0) {
                    if (a1->f0x764_32 == 0) {
                        if (a1->f0x73c_32 == 0) {
                            if (a1->f0x714_32 == 0) {
                                if (a1->f0x6ec_32 == 0) goto L_b53;
                                v34 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1768));
                            } else {
                                v34 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1808));
                            }
                        } else {
                            v34 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1848));
                        }
                    } else {
                        v34 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1888));
                    }
                } else {
                    v34 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1928));
                }
            } else {
                v34 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1968));
            }
        } else {
            v34 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 2008));
        }
    } else {
        v34 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 2048));
    }
    v35 = ((uint64_t)(sub_14056e490(v34)));
    v36 = (a1->f0x9d2_8 & 0xef) | ((uint8_t)v35 << 4);
    a1->f0x9d2_8 = v36;
    v33 = v36;
L_b53:
    v37 = (struct s_14526ac10_0 *)a1->f0x6c8_64;
    if ((uint8_t)sub_144d9db40(v37) == 0) {
        if ((v33 & 0x20) != 0) {
            return;
        }
        v38 = a1->f0x89c_32;
        sub_140019da0(a1->f0x888_32, &local_38);
        v39 = a1->f0x948_32;
        if (v39 == 0x1ffff) {
            v40 = NULL;
        } else {
            v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v42 = v39 & 0x1ffff;
            v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
            if ((~v43 & v41->f0x30_32) != 0) {
                v40 = NULL;
            } else if ((v43 & 0x7fe0000) != (v39 & 0xfffe0000)) {
                v40 = NULL;
            } else {
                v40 = (struct s_1419352e0_1 *)(v42 * v41->f0x8_32 + v41->f0x0_64);
            }
        }
        if ((uint8_t)sub_1419352e0(a2, v40, local_38, v38) == 0) {
            return;
        }
        v44 = a1->f0x9d2_8 | 0x20;
    } else {
        v45 = sub_14526ac00(v37);
        v44 = (a1->f0x9d2_8 & 0xdf) | ((uint8_t)v45 << 5);
    }
    a1->f0x9d2_8 = v44;
    return;
}

int32_t sub_144658510(struct class_14665d4a0 *a1)
{
    if ((uint8_t)sub_144657740(a1->f0xd0_32, ((void *)(a1->f0x180_64))) == 0) {
        return 0;
    }
    return sub_14527f5c0(((void *)(a1->f0x10_64)), 0, 0, 1);
}

void sub_144658550(struct class_14665d4a0 *a1, struct s_144658550_1 *a2)
{
    uint32_t v1, v10, v19, v21, v22;
    struct s_145247300_0 *v2;
    struct s_144658550_32 *v3;
    struct s_144658550_33 *v4;
    struct s_144658550_34 *v5;
    void *v6, *v7, *v15, *v16, *v23, *v26;
    uint32_t v8, v9, v17, v18;
    struct s_144658550_35 *v11;
    uint64_t v12, v24;
    struct s_144658550_37 *v13;
    struct s_144658550_38 *v14;
    struct s_144658550_39 *v20;
    struct s_144659c20_0 *v25;
    uint8_t local_a8[16];
    uint8_t local_98[104];

    v1 = a2->f0x9c_32;
    v2 = (struct s_145247300_0 *)sub_144f12500(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144658550_32 *)sub_14531ddb0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144658550_33 *)sub_145247300(v2);
    v5 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_14abbef18));
    if (__builtin_expect(!!((void *)v5 == v4), 1)) {
        v6 = (void *)v4->f0x18_64;
        if (v6 == NULL || (*(uint8_t *)v6 & 0x40) != 0) goto L_b13;
    } else {
        v7 = (void *)v4->f0x18_64;
        if (v7 == NULL) {
            v8 = v4->f0x88_32;
            v9 = 0;
            for (;;) {
                if (v9 < v8) {
                    v4 = (struct s_144658550_33 *)v4->f0x80_64;
                    if (__builtin_expect(!!(v4 != NULL), 1)) {
                        v7 = (void *)v4->f0x18_64;
                        v9 = v9 + 1;
                        if (v7 != NULL) break;
                        continue;
                    }
                }
                v7 = (void *)v5->f0x18_64;
                if (v7 != NULL) break;
                goto L_b13;
            }
        }
        if ((*(uint8_t *)v7 & 0x40) != 0) goto L_b13;
    }
    v10 = a2->f0x9c_32;
    v11 = (struct s_144658550_35 *)sub_144eda700(v10);
    if (v11 != NULL) {
        if ((uint8_t)sub_141a1c860(v11->f0x10888_32) != 0) goto L_b12;
    }
    if ((uint8_t)sub_141a1c700(a2) != 0) {
        v12 = sub_144fa1860(v10) + 3675;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 8;
        v3->f0x648_32 = (v3->f0x648_32 & 0xfffffffc) | 2;
        goto L_b13;
    }
L_b12:
    v3->f0x5a8_8 = v3->f0x5a8_8 | 4;
    v3->f0x648_8 = v3->f0x648_8 & 0xfc;
L_b13:
    v13 = (struct s_144658550_37 *)sub_145247300(v2);
    v14 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_14abbef18));
    if (__builtin_expect(!!((void *)v14 == v13), 1)) {
        v15 = (void *)v13->f0x18_64;
        if (v15 == NULL || (*(uint8_t *)v15 & 8) != 0) {
            return;
        }
    } else {
        v16 = (void *)v13->f0x18_64;
        if (__builtin_expect(!!(v16 == NULL), 0)) {
            v17 = v13->f0x88_32;
            v18 = 0;
            for (;;) {
                if (v18 < v17) {
                    v13 = (struct s_144658550_37 *)v13->f0x80_64;
                    if (v13 != NULL) {
                        v16 = (void *)v13->f0x18_64;
                        v18 = v18 + 1;
                        if (v16 != NULL) break;
                        continue;
                    }
                }
                v16 = (void *)v14->f0x18_64;
                if (v16 != NULL) break;
                return;
            }
        }
        if ((*(uint8_t *)v16 & 8) != 0) {
            return;
        }
    }
    v19 = a1->f0x948_32;
    if (v19 == 0x1ffff) {
        return;
    }
    v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v21 = v19 & 0x1ffff;
    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
    if ((~v22 & v20->f0x30_32) != 0) {
        return;
    }
    if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
        return;
    }
    v23 = (void *)v20->f0x0_64;
    if (v23 == NULL) {
        return;
    }
    v24 = v21 * v20->f0x8_32;
    v25 = (struct s_144659c20_0 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
    if (v25 != NULL) {
        if ((uint8_t)sub_144659c20(v25) == 0) {
            return;
        }
    }
    v26 = (void *)sub_144fa1030(*(uint32_u *)(((char *)(v23)) + v24 + 156));
    if (v26 != NULL) {
        sub_145225c60(v26, local_a8, 0);
        sub_140316b40(((struct s_140316b40_0 *)(local_98)), 0, 0, local_a8, 0, 3, 100, 0);
        sub_1451621d0(((struct s_1451621c0_0 *)(local_98)), 1);
        sub_1451621c0(((struct s_1451621c0_0 *)(local_98)), 1);
        *(uint16_u *)&local_98[102] = 259;
        sub_1451d3090(((struct class_146401200 *)(v3)), ((struct s_140315ed0_1 *)(local_98)));
    }
    return;
}

void sub_1446587f0(struct class_14665d4a0 *a1, struct s_1446587f0_1 *a2)
{
    uint64_t v1, v3, v11;
    void *v2;
    struct s_1446587f0_32 *v4;
    uint32_t v5;
    uint128_t v6;
    float v7;
    struct s_1446587f0_33 *v8;
    uint8_t v9;
    struct s_1446587f0_36 *v10;
    uint64_t local_48;
    uint64_t local_40;

    a1->f0x9d2_8 = a1->f0x9d2_8 & 0xf3;
    v1 = sub_144da28f0(a2->f0x9c_32);
    v2 = ((char *)((void *)a1)) + 2524;
    if ((uint8_t)v1 == 0) {
        sub_1437ac880(((struct s_1437ac7c0_0 *)(v2)));
    } else {
        sub_1437ac7c0(((struct s_1437ac7c0_0 *)(v2)), ((struct class_1463fa7c0 *)(a1)));
    }
    if ((uint8_t)sub_144659b40(a1->f0x948_32, a2->f0x9c_32) == 0) {
        return;
    }
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v4 = (struct s_1446587f0_32 *)sub_1450718b0(a2, 1);
    if (v4 == NULL) {
        return;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, v4->f0x2b58_16, v4->f0x2b5a_8);
    v5 = *(uint32_u *)&g_14a9b3f50;
    v6 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v5);
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_48, v4->f0x2b54_16, v4->f0x2b56_8);
    v7 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v5));
    if (f32_fma(v7, v7, as_f32((uint32_t)v6) * as_f32((uint32_t)v6)) > 0.5f) {
        a1->f0x9d2_8 = a1->f0x9d2_8 | 4;
    }
    v8 = (struct s_1446587f0_33 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
    if (v8 == NULL) {
        v9 = 1;
    } else {
        v10 = (struct s_1446587f0_36 *)sub_144659c00((uint8_t)*(uint32_u *)(v8->f0x128_64 + 176), *(uint32_u *)(v8->f0x10_64 + 156));
        v9 = (int8_t)v10->f0x3e_8 > -1;
    }
    v11 = sub_1418a8eb0(a2, v3, 0, 0, v9, 0);
    a1->f0x9d2_8 = (a1->f0x9d2_8 & 0xf7) | ((uint8_t)v11 << 3);
    return;
}

void sub_144658980(struct class_14665d4a0 *a1, struct s_144658980_1 *a2)
{
    uint32_t v1, v2, v7;
    struct s_144658980_32 *v3;
    void *v4;
    uint128_t v5;
    float v6;
    uint64_t v8;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[40];
    uint8_t local_68[48];

    v1 = a1->f0x960_32;
    if (((uint8_t)v1 & 8) != 0) {
        a1->f0x960_32 = v1 & 0xfffffff7;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_144658980_32 *)sub_144dd1230(v2);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x10_8 & 1) == 0) {
        return;
    }
    v4 = (void *)sub_144fa1030(v2);
    if (v4 == NULL) {
        return;
    }
    sub_145225c60(v4, local_a8, 0);
    v6 = *(float_u *)&local_a8[8];
    v5 = *(uint128_t *)local_a8;
    local_ac = 0;
    *(ptr_u *)local_68 = &local_ac;
    *(uint128_t *)local_98 = v5;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[16] = 0x3e4ccccd00000001;
    *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[40] = 0;
    if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v3)) + 16)), ((struct s_1453325c0_1 *)(local_98)), ((struct s_1453325c0_2 *)(local_68))) == 0) {
        return;
    }
    if (as_f32(local_ac) > v6) {
        v7 = a1->f0x960_32;
        if (((uint8_t)v7 & 8) == 0) {
            a1->f0x960_32 = v7 | 8;
        }
        v8 = sub_144e63d10(a2->f0x9c_32) + 548;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 0x20;
    }
    return;
}

uint64_t sub_144658aa0(struct class_14665d4a0 *a1, struct s_144658aa0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v8, v11, v12, v19, v23, v26, v27, v29;
    struct s_1419352e0_1 *v3;
    struct s_144658aa0_32 *v4;
    struct s_144658aa0_34 *v7, *v28;
    struct s_144658aa0_33 *v9;
    struct s_144658aa0_35 *v10;
    struct s_144658aa0_36 *v13;
    uint64_t v14, v15, v16, v17, v20;
    bool v18;
    void *v21, *v22;
    struct s_145302dc0_1 *v24;
    struct s_144658aa0_37 *v25;
    uint32_t local_24;

    v1 = a1->f0x89c_32;
    sub_140019da0(a1->f0x888_32, &local_24);
    v2 = a1->f0x948_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1419352e0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_144658aa0_34 *)sub_1419352e0(a2, v3, local_24, v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 0)) {
        return (uint64_t)v7;
    }
    v7 = (struct s_144658aa0_34 *)sub_1450718b0(a2, 1);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        return (uint64_t)v7;
    }
    v8 = a2->f0x9c_32;
    v9 = (struct s_144658aa0_33 *)sub_144da10f0(v8);
    v10 = ((struct s_144658aa0_35 *)(*(ptr_u *)(v9->f0x660_64 + 32)));
    if (v10 != NULL) {
        v11 = v10->f0xd0_32;
        if ((v11 & 0x7ff) == 134) {
            v12 = v11;
            goto L_b25;
        }
    }
    v7 = (struct s_144658aa0_34 *)sub_140441360(v8);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 1)) {
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v14 = v13->f0x20_64;
        for (;;) {
            if ((uint32_t)v14 == 0x1fffe) break;
            v15 = (uint64_t)(uint32_t)v14 << 2;
            v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
            v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
            v18 = v14 == v17;
            if (__builtin_expect(!!(v14 == v17), 0)) {
                v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                v20 = v13->f0x28_64 + v15;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                v21 = (void *)v13->f0x0_64;
                if (v21 == NULL) break;
                v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                if (v13->f0x18_64 != 0) {
                    sub_14004c030(v13, v22);
                }
                ((struct class_14665d8f0 *)((struct class_14665d8f0 *)v22))->ctor();
                v23 = a1->f0x948_32;
                if (v23 == 0x1ffff) {
                    v24 = NULL;
                } else {
                    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v26 = v23 & 0x1ffff;
                    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                    if ((~v27 & v25->f0x30_32) != 0) {
                        v24 = NULL;
                    } else if ((v27 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                        v24 = NULL;
                    } else {
                        v24 = (struct s_145302dc0_1 *)(v26 * v25->f0x8_32 + v25->f0x0_64);
                    }
                }
                sub_145302dc0(((char *)(v22)) + 512, v24);
                v28 = (struct s_144658aa0_34 *)v9->f0x660_64;
                VCALL(v28, 8)(v28, v22, 0);
                VCALL(&v9->f0x640_64, 5)(((char *)((void *)v9)) + 1600);
                v7 = (struct s_144658aa0_34 *)v9->f0x660_64;
                v10 = (struct s_144658aa0_35 *)v7->f0x20_64;
                goto L_b23;
            }
            v14 = v18 ? v14 : v17;
        }
        __trap("bp");
    }
L_b23:
    if (v10 == NULL) {
        return (uint64_t)v7;
    }
    v12 = v10->f0xd0_32;
L_b25:
    v29 = v12 & 0x7ff;
    if (v29 != 134) {
        v7 = (struct s_144658aa0_34 *)(uint64_t)v29;
    } else {
        v10->f0x20b_8 = 1;
        v7 = (struct s_144658aa0_34 *)(uint64_t)v29;
    }
    return (uint64_t)v7;
}

void sub_144658cc0(struct s_144658cc0_0 *a1)
{
    struct s_144658cc0_32 *v1;
    struct s_144658cc0_33 *v2;
    struct s_144658cc0_35 *v3;
    struct s_1401880c0_0 *v4;
    uint32_t v5, v15;
    int32_t v6;
    uint8_t v7, v9;
    uint128_t v8, v10, v11, v12, v13, v14;
    struct s_144658cc0_37 *v16;
    struct s_144658cc0_38 *v17;
    void *v18;
    struct s_144658cc0_40 *v19;
    struct s_144658cc0_42 *v20;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_144658cc0_32 *)sub_144eda700(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144658cc0_33 *)v1->f0x5f0_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return;
    }
    local_b4 = 0;
    local_b0 = 0;
    local_b8 = 0;
    local_bc = 0;
    local_c0 = 0;
    local_c4 = 0;
    v3 = (struct s_144658cc0_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1640))), 284);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1401880c0_0 *)v3->f0x3b0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v3->f0xd0_32;
    v6 = (int32_t)(v5 << 7) >> 25;
    if (v6 < 1) {
        return;
    }
    v7 = v3->f0x3d4_32;
    ((void (*)(FD_ANYARGS))sub_14309be80)(v5, v4,   &v8);
    v9 = v3->f0x424_8;
    ((void (*)(FD_ANYARGS))sub_14309beb0)(v3->f0x3b0_64,   &v10);
    ((void (*)(FD_ANYARGS))sub_14309bec0)(v3->f0x3b0_64,   &v11);
    sub_14309bed0(v3, &local_b0, &local_b4, &local_b8, ((uint64_t)(&local_bc)), ((uint64_t)(&local_c0)), ((uint64_t)(&local_c4)));
    v12 = v3->f0x400_32;
    v13 = v3->f0x40c_32;
    v14 = *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)((uint32_t)(((int32_t)(v3->f0xd0_32 << 7) >> 25) - 2) < 3) << 2) + 1028);
    v15 = a1->f0x9c_32;
    if ((uint8_t)sub_144eacc20(v15) == 0) {
        return;
    }
    v16 = (struct s_144658cc0_37 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v15) + 1640))), 284);
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_144658cc0_38 *)v16->f0x3b0_64;
    if (v17 == NULL || (v17->f0x22c_8 & 2) == 0) {
        return;
    }
    v18 = ((char *)((void *)v17)) + (uint64_t)v17->f0x10_32 * 48 + 24;
    if (v6 != (int32_t)(v16->f0xd0_32 << 7) >> 25) {
        v16->f0x420_32 = v6;
        if (v6 == 1) goto L_b26;
        v19 = (struct s_144658cc0_40 *)sub_1407f0910(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1616))));
        v20 = (struct s_144658cc0_42 *)sub_142db6360(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616))));
        if (v19 != NULL && v20 != NULL && (v19->f0xd0_32 & 0x1fc0000) == 0x40000) {
            v20->f0x9c8_32 = 3;
        }
    } else if ((v7 & 4) != 0) {
        v16->f0x420_32 = v6;
        v16->f0x3d4_8 = v16->f0x3d4_8 | 4;
    } else {
        if (as_f32((uint32_t)v8) >= 0.0f) {
            sub_143098fb0(&local_ac, (uint32_t)v6);
            sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), local_ac, v8);
        }
        if (as_f32((uint32_t)v10) >= 0.0f) {
            sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), 0x26a611a2, v10);
        }
    }
    if (v6 == 5) {
        sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), 0xae6c8667, local_b0);
        sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), 0xdbfae9e9, local_b4);
        sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), 0xd4051022, local_b8);
        sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), 0xb6180a47, local_bc);
        sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), 0xa6d84976, local_c0);
        sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), 0xce26e725, local_c4);
    }
L_b26:
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(v18)), 0x5b892291, (v9 & 0x20) >> 5);
    sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), 0xd0b19706, v12);
    sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), 0xe0e2cf25, v14);
    sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), 0x11d519d1, v13);
    if (as_f32((uint32_t)v11) >= 0.0f) {
        sub_144e4df00(((struct s_14003bdc0_0 *)(v18)), 0x9ff26dc4, v11);
    }
    return;
}

void sub_1446590c0(struct class_14665d4a0 *a1)
{
    struct s_1446590c0_32 *v1;
    struct s_140392f60_0 *v2;
    uint32_t v3, v5, v6, v13, v15, v18;
    struct s_1446590c0_33 *v4;
    void *v7;
    struct s_1446590c0_34 *v8;
    v256_t v9;
    struct s_1446590c0_35 *v10;
    struct s_1446590c0_36 *v11;
    struct s_1446590c0_37 *v12;
    struct s_1446590c0_39 *v14;
    struct s_1446590c0_40 *v16;
    uint8_t v17;
    struct s_1446590c0_41 *v19;
    int32_t v20;
    uint64_t v21;
    struct s_1446590c0_42 *v22;
    struct s_1446590c0_43 *v23;
    struct s_1446590c0_44 *v24;
    uint8_t local_68[52];

    v1 = (struct s_1446590c0_32 *)a1->f0x10_64;
    v2 = (struct s_140392f60_0 *)sub_144f664d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x948_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1446590c0_34 *)sub_1450e1520(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = *(v256_u *)(((char *)((void *)v2)) + 36);
    *(v256_u *)&local_68[20] = *(v256_u *)(((char *)((void *)v2)) + 56);
    *(v256_u *)local_68 = v9;
    sub_14062fb70(((struct s_1400554e0_0 *)(local_68)), v1);
    v10 = (struct s_1446590c0_35 *)v8->f0x88_64;
    if (v10 != NULL) {
        v11 = (struct s_1446590c0_36 *)v10->f0x20_64;
        if (v11 != NULL) {
            v12 = (struct s_1446590c0_37 *)v11->f0x28_64;
            if (v12 != NULL) {
                v13 = *(uint32_u *)(v12->f0x10_64 + 840);
                if ((v13 & 0x410) == 16 || (((v13 & 0x10400) == 0x10000) | ((v13 & 0x20400) == 0x20000)) != 0) goto L_144659276;
            }
        }
    }
    v14 = (struct s_1446590c0_39 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
    v15 = v1->f0x9c_32;
    v16 = (struct s_1446590c0_40 *)sub_144eda700(v15);
    v17 = 1;
    if (__builtin_expect(!!(v16 != NULL), 1)) {
        v18 = v16->f0x10888_32;
        if (v18 != 0) {
            if ((uint8_t)sub_1437ac060(v18) == 0) {
                v17 = (uint8_t)sub_140da6660(v18);
            }
        }
    }
    v19 = (struct s_1446590c0_41 *)sub_144da10f0(v15);
    if (__builtin_expect(!!((v19->f0x3c5_8 & 0x40) != 0), 0)) {
        v20 = v19->f0x3b8_32;
        if (v20 >= 1) {
            v21 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v19)) + (v21 << 2) + 850) << 16 != 0x16e0000) goto continue_14465925a;
                if (v17 != 0) break;
                v22 = (struct s_1446590c0_42 *)a1->f0x180_64;
                if (((v22 == NULL) | (uint8_t)sub_144657740(a1->f0xd0_32, v22)) != 0 || (v22->f0xb7_8 & 0x10) != 0) {
                    sub_14062fb00(v2, 0, 4, local_68);
                    return;
                }
                if (v14 == NULL) break;
                v23 = (struct s_1446590c0_43 *)v14->f0x5f0_64;
                if (v23 == NULL) break;
                v24 = (struct s_1446590c0_44 *)v14->f0x10_64;
                if (v24 == NULL) break;
                if ((uint8_t)sub_1413c4ae0(v23->f0x39_8, (uint8_t)v23->f0x678_32, v24->f0x9c_32) == 0) break;
                sub_14062fb00(v2, 0, 4, local_68);
                return;
            continue_14465925a:
                v21 = v21 + 1;
            } while ((uint64_t)v20 != v21);
        }
    }
L_144659276:
    sub_14062fc50(((struct s_1400554e0_0 *)(local_68)), 8, 0);
    sub_14062fb00(v2, 0, 4, local_68);
    return;
}

struct class_14665d8f0 *class_14665d8f0::ctor()
{
    uint64_t v1, v2;
    uint128_t local_20;

    local_20 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_20)));
    this->vt = ((struct class_14665d8f0_vtbl *)((void *)&g_14665d8f0));
    this->f0x1e0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 488)));
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x86;
    if ((*(uint8_t *)&g_14a955020 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 64);
    }
    if ((*(uint8_t *)&g_14a9550a0 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 64);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct class_14665d8f0 *class_14665d8f0::deleting_dtor(uint32_t a2)
{
    struct s_1446593c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144659ac0(this);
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

struct class_14665d8f0 *class_14665d8f0::vf4()
{
    struct s_144659490_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14665d8f0 *v10;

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
            v10 = ((struct class_14665d8f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665d8f0 *)(v10))->ctor();
            sub_145302dc0(((char *)((void *)v10)) + 512, ((struct s_1400016d0_33 *)(this->f0x200_64)));
            *(uint8_t *)(((char *)((void *)v10)) + 520) = this->f0x208_8;
            *(uint8_t *)(((char *)((void *)v10)) + 521) = this->f0x209_8;
            *(uint8_t *)(((char *)((void *)v10)) + 523) = this->f0x20b_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14665d8f0::vf27(int32_t a2, uint32_t a3)
{
    struct s_144659560_32 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return 1;
            }
        } else {
            v1 = (struct s_144659560_32 *)this->f0x10_64;
            if (__builtin_expect(!!(a2 == 1), 0)) {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 == 1) {
                    sub_144659a90(this, v1->f0x9c_32);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144659a50(this, v1);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_1446599f0(this, v1);
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_14665d8f0::vf28()
{
    sub_144659600(this, ((struct s_1400016d0_33 *)(this->f0x10_64)));
    return 0;
}

void sub_144659600(struct class_14665d8f0 *a1, struct s_144659600_1 *a2)
{
    struct s_144659990_1 *v1;
    float v2, v3, v4, v9, v11;
    bool v5;
    uint128_t v6, v7, v8, v10, v13;
    void *v12;
    uint8_t local_98[25];

    v1 = (struct s_144659990_1 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x20b_8 != 0) {
        return;
    }
    sub_144659840(((struct s_140005030_32 *)(local_98)), a2);
    v2 = *(float_u *)local_98;
    v3 = *(float_u *)&local_98[4];
    v4 = f32_sqrt(f32_fma(v3, v3, v2 * v2));
    v5 = !(v4 > *(float_u *)&g_149e3f6b4);
    if (v5) {
        v6 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v7);
        v8 = atan2f((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000), v3);
        v9 = as_f32((uint32_t)v8) + as_f32((uint32_t)v7);
        v6 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + 3.1415927f), insert128(v8, as_u32(v9), 0, 32), insert128(v8, as_u32(v9 + 6.2831855f), 0, 32)), insert128(v8, as_u32(v9 + -6.2831855f), 0, 32));
    }
    if (a1->f0x209_8 != 1) {
        v10 = (uint128_t)as_u32(v4);
    } else {
        sub_144659920(a1, a2);
        if ((uint8_t)sub_144659990(a2->f0x9c_32, v1) != 0) {
            v10 = 0;
        } else {
            v10 = (uint128_t)as_u32(v4);
        }
    }
    v11 = a1->f0x20c_f32;
    v12 = ((char *)((void *)v1)) + 5296;
    if (v11 >= 0.0f) {
        sub_1409c7a00(((struct s_140030d60_0 *)(v12)), v11);
        v13 = sub_140440d80(a2);
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0x3f00000000000000;
        *(uint8_t *)&local_98[24] = 2;
        sub_144e2d0f0(local_98, v13);
        sub_144e2dd40(v1, ((struct s_144e2c710_1 *)(local_98)));
    } else {
        sub_1409c7a00(((struct s_140030d60_0 *)(v12)), v10);
    }
    if (!v5 && (a1->f0x208_8 != 0 || a1->f0x20a_8 == 1)) {
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0x3f00000000000000;
        *(uint8_t *)&local_98[24] = 2;
        sub_144e2d0f0(local_98, v6);
        sub_144e2c700(v1, ((struct s_144e2c710_1 *)(local_98)));
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0x3f00000000000000;
        *(uint8_t *)&local_98[24] = 2;
        sub_144e2d0f0(local_98, v6);
        sub_144e2dd40(v1, ((struct s_144e2c710_1 *)(local_98)));
    }
    return;
}

void sub_144659840(struct s_144659840_0 *a1, struct s_1450718c0_0 *a2)
{
    struct s_144659840_32 *v1;
    uint128_t v2, v5;
    uint32_t v3, v4;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_144659840_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2b58_16, v1->f0x2b5a_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v4);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_48, v1->f0x2b54_16, v1->f0x2b56_8);
        v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v4);
        v3 = (uint32_t)v5 ^ 0x80000000;
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v3;
    return;
}

void sub_144659920(struct class_14665d8f0 *a1, struct s_144fdb1c0_1 *a2)
{
    struct s_141081720_0 *v1;

    v1 = (struct s_141081720_0 *)a1->f0x1e0_64;
    if (v1 == NULL) {
        v1 = (struct s_141081720_0 *)sub_144f97130(4752);
        if (v1 != NULL) {
            sub_1411f5670(v1);
        }
        a1->f0x1e0_64 = (uint64_t)v1;
    }
    sub_141fa9240(v1);
    sub_141081720(((struct s_141081720_0 *)(a1->f0x1e0_64)), a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_141fa9270(((struct s_141081720_0 *)(a1->f0x1e0_64))); return;
}

int8_t sub_144659990(uint32_t a1, struct s_144659990_1 *a2)
{
    struct s_144e2d5a0_0 *v1;
    uint128_t v2;
    uint8_t v3;
    uint8_t local_c[4];

    if ((*(uint8_t *)(sub_144fa1860(a1) + 3674) & 2) != 0) {
        v1 = (struct s_144e2d5a0_0 *)sub_144edcaf0(a2);
        v2 = sub_144e2d5a0(v1, ((struct s_1400016d0_33 *)(a2->f0x8_64 & 0xfffffffffffffff0)), local_c, 0, 0);
        v3 = 1;
        if (!f32_lessgreater(as_f32((uint32_t)v2), 0.0f) && !f32_unordered(as_f32((uint32_t)v2), 0.0f)) {
            return v3;
        }
    }
    return 0;
}

void sub_1446599f0(struct class_14665d8f0 *a1, struct s_1446599f0_1 *a2)
{
    struct s_1446599f0_32 *v1;

    if ((uint8_t)sub_141935270(a2, ((struct s_1400016d0_33 *)(a1->f0x200_64))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v1 = (struct s_1446599f0_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x108f0_8 == 0) {
            v1->f0x108f0_8 = 1;
        }
        sub_140d5ee50(((struct s_140d5ee50_0 *)(((char *)((void *)v1)) + 0x10900)));
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_144659a50(struct class_14665d8f0 *a1, struct s_14004cf50_2 *a2)
{
    void *v1;
    uint8_t local_9;

    if (a1->f0x1fc_32 != 1) {
        v1 = ((char *)((void *)a1)) + 488;
        sub_14004cf50(((struct class_146400d50 *)(v1)), 0xfb5cebf5, a2);
        local_9 = 1;
        sub_1404b8f10(((struct class_146400d50 *)(v1)), ((uint64_t)(&local_9)));
    }
    return;
}

void sub_144659a90(struct class_14665d8f0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1437adbd0(a2) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_144659ac0(struct class_14665d8f0 *a1)
{
    struct s_141a7b3f0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    v1 = (struct s_141a7b3f0_0 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        sub_141a7b3f0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
        a1->f0x1e0_64 = 0;
    }
    v2 = (struct s_1450cb0e0_0 *)a1->f0x200_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 512);
    }
    a1->f0x200_64 = 0;
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 488)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}

int8_t sub_144659b40(uint32_t a1, uint32_t a2)
{
    struct s_144659b40_32 *v1;
    uint32_t v2, v3, v8;
    void *v4;
    uint64_t v5, v7, v9;
    struct s_144659b40_33 *v6;

    if (__builtin_expect(!!(((a1 != 0x1ffff) & (uint8_t)sub_1452cd3a0(a2)) != 1), 1)) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v2 * v1->f0x8_32;
    v6 = (struct s_144659b40_33 *)sub_144eda700(a2);
    if (v6 != NULL) {
        v7 = sub_141a1c860(v6->f0x10888_32);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    v8 = *(uint32_u *)(((char *)(v4)) + v5 + 156);
    v9 = ((uint64_t)(sub_144eda700(v8)));
    if (v9 == 0 || (*(uint8_t *)(v9 + 976) & 1) == 0) {
        v9 = sub_144fa1860(v8);
        if ((*(uint8_t *)(v9 + 3683) & 0x10) != 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_144659c00(uint8_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144eda700(a2)));
    return ((uint64_t)(sub_1412e4430(a1, ((void *)(v1)))));
}

int32_t sub_144659c20(struct s_144659c20_0 *a1)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2;
    struct s_144659c20_32 *v3;
    struct s_144659c20_33 *v4;

    v1 = (void *)a1->f0x128_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 180) & 1) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 125) & 1) == 0) {
        return v2;
    }
    v3 = (struct s_144659c20_32 *)a1->f0x5f0_64;
    if (v3 != NULL) {
        v4 = (struct s_144659c20_33 *)a1->f0x10_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_1413c4ae0(v3->f0x39_8, (uint8_t)v3->f0x678_32, v4->f0x9c_32) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_144659c80(struct class_14665d4a0 *a1)
{
    uint32_t v1, v2, v4, v27;
    struct s_144659c80_32 *v3;
    struct s_144659c80_33 *v5;
    struct s_144659c80_34 *v6;
    uint16_t v7, v24;
    struct s_144659c80_35 *v8, *v10;
    uint64_t v9, v12, v25, v26;
    int64_t v11;
    void *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    struct s_140003d30_0 *v21;
    struct s_140003d30_0 *v22;
    struct s_140003d30_0 *v23;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    sub_1446554a0(a1);
    v1 = a1->f0x89c_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x948_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    if (v3->f0x0_64 == 0) {
        return;
    }
    sub_140019da0(a1->f0x888_32, &local_4c);
    v5 = (struct s_144659c80_33 *)sub_1404502a0(local_4c);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144659c80_34 *)v5->f0x8_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x18_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_144659c80_35 *)v6->f0x10_64;
    v9 = v7;
    v10 = v8;
    v11 = v7;
    do {
        v9 = v9 >> 1;
        v12 = v9 * 240;
        if (*(uint32_u *)(((char *)((void *)v10)) + v12) < v1) {
            v9 = ~v9 + v11;
            v10 = ((struct s_144659c80_35 *)(((char *)((void *)v10)) + 240 + v12));
        }
        v11 = v9;
    } while (v11 > 0);
    if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v7 * 240 || v10->f0x0_32 != v1) {
        return;
    }
    a1->f0x9d4_8 = a1->f0x9d4_8 | 2;
    v13 = ((char *)((void *)a1)) + 1768;
    local_58 = (uint64_t)v13;
    sub_140003f60(((struct s_140003910_0 *)(v13)), 0);
    v14 = ((char *)((void *)a1)) + 1808;
    local_80 = (uint64_t)v14;
    sub_140003f60(((struct s_140003910_0 *)(v14)), 1);
    v15 = ((char *)((void *)a1)) + 1848;
    local_68 = (uint64_t)v15;
    sub_140003f60(((struct s_140003910_0 *)(v15)), 2);
    v16 = ((char *)((void *)a1)) + 1888;
    local_70 = (uint64_t)v16;
    sub_140003f60(((struct s_140003910_0 *)(v16)), 3);
    v17 = ((char *)((void *)a1)) + 1928;
    local_78 = (uint64_t)v17;
    sub_140003f60(((struct s_140003910_0 *)(v17)), 4);
    v18 = ((char *)((void *)a1)) + 1968;
    sub_140003f60(((struct s_140003910_0 *)(v18)), 5);
    v19 = ((char *)((void *)a1)) + 2008;
    local_60 = (uint64_t)v19;
    sub_140003f60(((struct s_140003910_0 *)(v19)), 6);
    v20 = ((char *)((void *)a1)) + 2048;
    sub_140003f60(((struct s_140003910_0 *)(v20)), 7);
    sub_140e61f20(((struct s_140e61f70_0 *)(v10->f0x18_64)), v10->f0x20_16, ((struct s_140003910_0 *)(v13)), 0, 6);
    v21 = (struct s_140003d30_0 *)local_80;
    sub_140e61f20(((struct s_140e61f70_0 *)(v10->f0x18_64)), v10->f0x20_16, v21, 1, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v10->f0x18_64)), v10->f0x20_16, ((struct s_140003910_0 *)(v15)), 2, 6);
    v22 = (struct s_140003d30_0 *)local_70;
    sub_140e61f20(((struct s_140e61f70_0 *)(v10->f0x18_64)), v10->f0x20_16, v22, 3, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v10->f0x18_64)), v10->f0x20_16, ((struct s_140003910_0 *)(v17)), 4, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v10->f0x18_64)), v10->f0x20_16, ((struct s_140003910_0 *)(v18)), 5, 6);
    v23 = (struct s_140003d30_0 *)local_60;
    sub_140e61f20(((struct s_140e61f70_0 *)(v10->f0x18_64)), v10->f0x20_16, v23, 6, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v10->f0x18_64)), v10->f0x20_16, ((struct s_140003910_0 *)(v20)), 7, 6);
    sub_140003d30(((struct s_140003910_0 *)(local_58)), 0, 0);
    sub_140003d30(v21, 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(local_68)), 0, 0);
    sub_140003d30(v22, 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(local_78)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v18)), 0, 0);
    sub_140003d30(v23, 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v20)), 0, 0);
    v24 = v10->f0x30_16;
    if (v24 == 1) {
        v25 = 0;
    } else {
        if (v24 == 0) goto L_b19;
        sub_144e523e0(&local_48, a1->f0x9c0_16);
        v26 = local_48;
        v25 = (((uint32_t)(v26 >> 32) + (uint32_t)v26 * 0x5cdcfaa7) & 0x7fffffff) % v24;
    }
    v27 = *(uint32_u *)(v10->f0x28_64 + (v25 << 3) + 4);
    a1->f0x8a0_32 = v27;
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1736)), v27, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
L_b19:
    a1->f0x9d3_8 = (a1->f0x9d3_8 & 0xf7) | (v10->f0x51_8 << 3);
    a1->f0x8f8_32 = v10->f0xa0_32;
    a1->f0x8fc_32 = v10->f0xa4_32;
    a1->f0x900_8 = v10->f0x69_8;
    a1->f0x9d2_8 = a1->f0x9d2_8 & 0xef;
    return;
}

int8_t sub_14465a060(uint32_t a1, void *a2)
{
    uint32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    if (v1 == 1) {
        return 1;
    }
    if (v1 != 2) {
        return 0;
    }
    return a2 != NULL;
}

int32_t sub_14465a080(struct class_14665d4a0 *a1)
{
    struct s_14465a080_32 *v1;
    uint32_t v2, v4, v7, v8, v9, v12, v13, v14, v16, v17;
    uint64_t v3, v19;
    struct s_140d383a0_0 *v5;
    struct s_14465a080_33 *v6;
    struct s_140088980_1 *v10;
    struct s_14465a080_34 *v11;
    struct s_14465a080_35 *v15;
    struct s_140088980_1 *v18;

    v1 = (struct s_14465a080_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14465a1f0(v2) != 0), 0)) {
        return 0;
    }
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 60) & 8) != 0 || (*(uint8_t *)(v3 + 200) & 8) != 0) {
            return 0;
        }
    }
    v4 = a1->f0x948_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_140d383a0_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    if ((uint8_t)sub_140d383a0(v5, v1, 0, 0) != 0) {
        return 0;
    }
    v9 = a1->f0x948_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_140088980_1 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140bc95a0(v10, v1) != 0), 1)) {
        return 0;
    }
    v14 = a1->f0x948_32;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0) {
            if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                v18 = (struct s_140088980_1 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
                v19 = sub_142cfbb20(v18, v1);
                return ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
            }
        }
    }
    v18 = NULL;
    v19 = sub_142cfbb20(v18, v1);
    return ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
}

int8_t sub_14465a1f0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_144eda700(a1)));
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 1555) & 0x40) != 0 || (*(uint8_t *)(v1 + 1563) & 0x40) != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_14465a220(struct class_14665d4a0 *a1, struct s_14465a220_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_1400825f0_0 *v2;
    struct s_14465a220_32 *v3;
    uint64_t v6, v11, v12, v13;
    void *v7, *v8, *v16;
    struct s_14465a220_33 *v9;
    int16_t v10, v15;
    struct s_14542dfb0_0 *v14;

    v1 = a1->f0x948_32;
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
            v2 = (struct s_1400825f0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = sub_144e52850(a2->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)v6 != 0) {
            if ((uint8_t)sub_1400825f0(v2) != 0) {
                sub_1445314a0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
            }
        }
    }
    sub_1437b1e60(a2, v2);
    sub_140d303a0(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if ((uint8_t)sub_144e725b0(a2->f0x9c_32) == 0) {
        if ((int8_t)a1->f0x960_8 < 0) {
            sub_144665560(a1, a2, 1, 3000); return;
        }
        return;
    }
    v7 = ((char *)((void *)a1)) + 2528;
    v8 = ((char *)((void *)a1)) + 256;
    if (a1->f0x9f8_64 != 0) {
        v9 = (struct s_14465a220_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v7)));
        if (v9 != NULL) {
            v10 = a1->f0x9f0_16;
            if (v10 != 0) {
                v11 = 0;
                do {
                    sub_1453b5fd0(v9->f0x1790_32, ((void *)(v9->f0x1798_64)), *(uint32_u *)(a1->f0x9e8_64 + (v11 << 2)), a1->f0x9f8_64);
                    v11 = v11 + 1;
                } while (v10 != v11);
            }
        }
    }
    a1->f0x9f0_16 = 0;
    a1->f0xa00_64 = (uint64_t)a2;
    a1->f0x9f8_64 = (uint64_t)v8;
    if (a1->f0x9f2_16 == 0) {
        v12 = a1->f0x9e8_64;
        v13 = sub_144d9c140(4, 4);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x9f2_16 = 1;
        a1->f0x9e8_64 = v13;
        if (a1->f0x9f8_64 == 0) {
            if ((int8_t)a1->f0x960_8 < 0) {
                sub_144665560(a1, a2, 1, 3000); return;
            }
            return;
        }
    }
    v14 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v7)));
    if (v14 != NULL) {
        v16 = (void *)a1->f0x9e8_64;
        v15 = a1->f0x9f0_16;
        a1->f0x9f0_16 = v15 + 1;
        *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2)) = 262;
        sub_1453b9a10(v14, 262, a1->f0x9f8_64);
    }
    if ((int8_t)a1->f0x960_8 < 0) {
        sub_144665560(a1, a2, 1, 3000); return;
    }
    return;
}

void sub_14465a420(struct class_14665d4a0 *a1, struct s_14465a420_1 *a2)
{
    uint32_t v1, v3, v7, v9, v10, v13, v16, v17;
    struct s_14465a420_32 *v2;
    struct s_14465a420_33 *v4;
    struct s_14465a420_34 *v5;
    struct s_14465a420_35 *v6, *v8;
    void *v11, *v19, *v20;
    struct s_144128b00_0 *v12;
    uint64_t v14, v18;
    struct s_14465a420_36 *v15;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14465a420_32 *)sub_1450bd950(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_141acab80(((struct s_14070ba40_32 *)(v2->f0x2148_64)), 1, 0);
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_14465a420_33 *)sub_144eda700(v3);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v4->f0x10898_32 = 0;
        v4->f0x10890_64 = 0;
        sub_141710050(a2, ((struct s_140003340_34 *)(v4)), 1);
        v4->f0x11_8 = v4->f0x11_8 | 4;
        sub_1446576c0(a1, 1);
        v3 = a2->f0x9c_32;
        v5 = ((struct s_14465a420_34 *)(((char *)((void *)v4)) + 1776));
    }
    if ((uint8_t)sub_1451540e0(v3, 1) != 0) {
        sub_14187e560(v3);
    }
    v6 = (struct s_14465a420_35 *)a1->f0x350_64;
    if (((v5 == NULL) | (v6 == NULL)) == 0) {
        if (v5->f0x4f8_64 != (uint64_t)v6) {
            v7 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v8 = (struct s_14465a420_35 *)v5->f0x4f8_64;
            if (v8 != NULL) {
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
            v5->f0x4f8_64 = (uint64_t)v6;
        }
        a1->f0x350_64 = 0;
    }
    v10 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v10) != 0) {
        if ((uint8_t)sub_144fb28c0(v10) != 0) {
            if (sub_1453df200(a2->f0x30_8) != 0) {
                v11 = (void *)VCALL(a2, 45)(a2, 1);
                if (v11 != NULL) {
                    v12 = (struct s_144128b00_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v11, 44)(v11))), 0xe41402ca);
                    if (v12 != NULL) {
                        sub_144128b00(v12);
                        a1->f0x9d3_8 = a1->f0x9d3_8 | 4;
                    }
                }
            }
        }
    }
    v13 = a1->f0x948_32;
    if (v13 == 0x1ffff) {
        v14 = 0;
    } else {
        v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v16 = v13 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) != 0) {
            v14 = 0;
        } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
            v14 = 0;
        } else {
            v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
        }
    }
    sub_143333550(a2, v14);
    if ((a1->f0x9d2_8 & 2) != 0) {
        sub_144664890(a1);
    } else {
        if ((a1->f0x960_8 & 2) != 0) {
            v18 = 2;
        } else {
            v18 = 3;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
    }
    if (a1->f0x134_32 != 1) {
        v19 = ((char *)((void *)a1)) + 288;
        sub_14004cf50(((struct class_146400d50 *)(v19)), 0x6a4ff5ca, a2);
        local_29 = 1;
        sub_1404b8f10(((struct class_146400d50 *)(v19)), ((uint64_t)(&local_29)));
    }
    if (a1->f0x14c_32 != 1) {
        v20 = ((char *)((void *)a1)) + 312;
        sub_14004cf50(((struct class_146400d50 *)(v20)), 0x970c2998, a2);
        local_2a = 1;
        sub_1404b8f10(((struct class_146400d50 *)(v20)), ((uint64_t)(&local_2a)));
    }
    return;
}

void sub_14465a670(struct class_14665d4a0 *a1)
{
    sub_1446663a0(a1); return;
}

void sub_14465a680(struct class_14665d4a0 *a1)
{
    sub_144665730(a1); return;
}

void sub_14465a690(struct class_14665d4a0 *a1)
{
    sub_144665650(a1); return;
}

void sub_14465a6a0(struct class_14665d4a0 *a1)
{
    uint32_t v1, v7, v12, v15, v16, v17, v19, v20, v22, v23;
    struct s_14465a6a0_32 *v2;
    struct s_14465a6a0_33 *v3;
    struct s_14465a6a0_34 *v4;
    uint16_t v5;
    struct s_14465a6a0_35 *v6, *v9;
    uint64_t v8, v11, v13;
    int64_t v10;
    struct s_14465a6a0_36 *v14;
    struct s_14465a6a0_37 *v18;
    struct s_14465a6a0_38 *v21;
    struct s_142d57da0_1 *v24;
    uint32_t local_134;
    uint8_t local_130[258];

    v1 = a1->f0x960_32;
    if (((uint8_t)v1 & 2) != 0) {
        a1->f0x960_32 = v1 & 0xfffffffd;
    }
    v2 = (struct s_14465a6a0_32 *)a1->f0x10_64;
    sub_140019da0(a1->f0x888_32, &local_134);
    v3 = (struct s_14465a6a0_33 *)sub_1404502a0(local_134);
    if (v3 != NULL) {
        v4 = (struct s_14465a6a0_34 *)v3->f0x8_64;
        if (v4 != NULL) {
            v5 = v4->f0x18_16;
            if (v5 != 0) {
                v7 = a1->f0x89c_32;
                v6 = (struct s_14465a6a0_35 *)v4->f0x10_64;
                v8 = v5;
                v9 = v6;
                v10 = v5;
                do {
                    v8 = v8 >> 1;
                    v11 = v8 * 240;
                    if (*(uint32_u *)(((char *)((void *)v9)) + v11) < v7) {
                        v8 = ~v8 + v10;
                        v9 = ((struct s_1424b13b0_33 *)(((char *)((void *)v9)) + 240 + v11));
                    }
                    v10 = v8;
                } while (v10 > 0);
                if ((uint64_t)v9 != (uint64_t)v6 + (uint64_t)v5 * 240 && v9->f0x0_32 == v7) {
                    *(uint16_u *)local_130 = 0;
                    *(uint8_t *)&local_130[2] = 1;
                    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_130[72] = 0;
                    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_130[112] = 0;
                    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
                    sub_144ed0120(local_130, 0, v2);
                    v12 = a1->f0x948_32;
                    if (v12 == 0x1ffff) {
                        v13 = 0;
                    } else {
                        v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                        v15 = v12 & 0x1ffff;
                        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                        if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                            v13 = 0;
                        } else {
                            v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                        }
                    }
                    sub_144ed0120(local_130, 1, ((void *)(v13)));
                    sub_142e8ba40(v9->f0x44_32, ((struct s_1400704c0_1 *)(local_130)), ((char *)((void *)a1)) + 2324);
                }
            }
        }
    }
    if ((a1->f0x210_64 | a1->f0x180_64) != 0) {
        sub_1446663a0(a1);
    } else {
        sub_144665360(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    v17 = v2->f0x9c_32;
    v18 = (struct s_14465a6a0_37 *)sub_144eda700(v17);
    if (v18 == NULL) {
        v19 = v17;
    } else {
        v18->f0x12_8 = v18->f0x12_8 | 0x10;
        v19 = v2->f0x9c_32;
    }
    if ((uint8_t)sub_1452cbad0(v19) == 0) {
        return;
    }
    v20 = a1->f0x948_32;
    if (v20 != 0x1ffff) {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v22 = v20 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((~v23 & v21->f0x30_32) == 0) {
            if ((v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                v24 = (struct s_142d57da0_1 *)(v22 * v21->f0x8_32 + v21->f0x0_64);
                sub_142d57da0(v2, v24);
                return;
            }
        }
    }
    v24 = NULL;
    sub_142d57da0(v2, v24);
    return;
}

void sub_14465a8f0(struct class_14665d4a0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14465a8f0_32 *v2;
    void *v6, *v7;
    struct s_14465a8f0_33 *v8;
    uint8_t v9;

    v1 = a1->f0x340_32;
    if (v1 == 0x1ffff) {
        if (a1->f0x180_64 == 0) {
            sub_144664580(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
        }
        sub_144665730(a1); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        if (a1->f0x180_64 == 0) {
            sub_144664580(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
        }
        sub_144665730(a1); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        if (a1->f0x180_64 == 0) {
            sub_144664580(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
        }
        sub_144665730(a1); return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
        v8 = (struct s_14465a8f0_33 *)sub_144f92180((uint32_t)(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v7)) + 28)), *(uint64_u *)(((char *)(v7)) + 32));
        if (v8 != NULL) {
            v9 = a1->f0x9d4_8;
            if ((v9 & 4) == 0) {
                if ((uint8_t)sub_144dd11b0(v8->f0x9c_32) != 0) {
                    a1->f0x9d4_8 = v9 | 4;
                }
            }
        }
    }
    if (a1->f0x180_64 == 0) {
        sub_144664580(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
    }
    sub_144665730(a1); return;
}

void sub_14465a9c0(struct class_14665d4a0 *a1)
{
    struct s_14465a9c0_33 *v1;

    a1->f0x9d8_32 = 0;
    if (a1->f0x180_64 == 0) {
        sub_144664510(a1);
    } else {
        sub_144665650(a1);
    }
    v1 = (struct s_14465a9c0_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x12_8 = v1->f0x12_8 & 0xef;
    }
    return;
}

void sub_14465aa10(struct class_14665d4a0 *a1, struct s_144665360_1 *a2)
{
    sub_144665360(a1, a2); return;
}

void sub_14465aa20(struct class_14665d4a0 *a1, struct s_144664580_1 *a2)
{
    sub_144664580(a1, a2); return;
}

void sub_14465aa30(struct class_14665d4a0 *a1)
{
    sub_144664510(a1); return;
}

int32_t sub_14465aa40(struct class_14665d4a0 *a1)
{
    struct s_14465aa40_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v10, v12;
    struct s_1400825f0_0 *v3;
    struct s_14465aa40_33 *v5;
    uint64_t v9, v14, v16, v19, v20, v21, v22, v23, v25;
    struct s_14465aa40_34 *v11;
    uint8_t v13;
    struct s_14465aa40_36 *v15;
    struct s_1452e2b10_0 *v17;
    struct s_140a51a00_0 *v18;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v26;
    uint8_t local_2a8[333];
    uint8_t local_158[269];

    v1 = (struct s_14465aa40_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144f8be40(v2, 0, 0) != 0), 0)) {
        sub_14465b3f0(a1, v1);
        return 1;
    }
    v3 = (struct s_1400825f0_0 *)a1->f0x330_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = a1->f0x948_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v3 = (struct s_1400825f0_0 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
                    goto L_b6;
                }
            }
        }
        v8 = v2;
        v3 = NULL;
        goto L_b11;
    }
L_b6:
    if (((v3 == NULL) | ((uint8_t)sub_144e52850(v2) ^ 1)) != 0) {
        v8 = v2;
    } else {
        v9 = sub_1400825f0(v3);
        v10 = v1->f0x9c_32;
        if ((uint8_t)v9 == 0) {
            v8 = v10;
        } else if ((uint8_t)sub_144f68b50(v10) != 0) {
            v8 = v10;
        } else {
            sub_1445314c0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
            v8 = v1->f0x9c_32;
        }
    }
L_b11:
    v11 = (struct s_14465aa40_34 *)sub_144eda820(v8);
    if (v11 != NULL && (v11->f0x10_8 & 8) != 0) {
        a1->f0x9d2_8 = a1->f0x9d2_8 & 0xfe;
    }
    if ((a1->f0x9d2_8 & 1) == 0) {
        sub_14465b3f0(a1, v1);
        return 1;
    }
    v12 = a1->f0x904_32;
    if (v12 == 0) {
        v13 = 1;
    } else {
        v14 = ((uint64_t)(sub_145509880(((struct s_145509880_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 96))), v12)));
        v13 = v14 == 0;
    }
    v15 = (struct s_14465aa40_36 *)a1->f0x210_64;
    if (v15 == NULL || (v15->f0xb0_8 & 0x20) == 0) {
        if ((~v13 & ((a1->f0x9d3_8 & 0x40) == 0)) != 0) {
            *(uint32_u *)&local_158[40] = 0;
            *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_158 = (void *)&g_1466e4b68;
            *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_158[100] = 0;
            *(uint32_u *)&local_158[96] = 0x1ffff;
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
            sub_140a51600(((struct class_1466e4b68 *)(local_158)), v3);
            sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), v1, ((struct s_1400028d0_0 *)(local_158)));
            v16 = *(uint64_u *)&local_158[256];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
            if (v17 != NULL) {
                sub_1452e2b10(v17, *(uint16_u *)&local_158[232]);
            }
            *(uint8_t *)&local_2a8[304] = *(uint8_t *)&local_2a8[304] | 0x20;
            v18 = ((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 1072));
            v19 = (uint64_t)local_2a8;
            v20 = a1->f0x904_32;
            v21 = (uint64_t)&g_1466e4b68;
            v22 = (uint64_t)local_2a8;
        } else {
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
            sub_140a51600(((struct class_1466e4b68 *)(local_158)), v3);
            sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), v1, ((struct s_1400028d0_0 *)(local_158)));
            v23 = *(uint64_u *)&local_158[256];
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
            if (v24 != NULL) {
                sub_1452e2b10(v24, *(uint16_u *)&local_158[232]);
            }
            *(uint8_t *)&local_2a8[332] = 1;
            v18 = ((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 1072));
            v19 = (uint64_t)local_2a8;
            v20 = 0xe6580c37;
            v21 = (uint64_t)&g_1466e4b68;
            v22 = (uint64_t)local_2a8;
        }
        sub_140a51a00(v18, ((void *)(v19)), v20);
        *(uint64_u *)(v22 + 16) = v21;
        *(uint32_u *)(v22 + 268) = 0;
        v25 = *(uint64_u *)(v22 + 272);
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        *(uint32_u *)&local_2a8[264] = 0;
        *(uint64_u *)&local_2a8[272] = 0;
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
        if (v26 != NULL) {
            sub_1452e2b10(v26, *(uint16_u *)&local_2a8[248]);
        }
    } else {
        sub_14465b9f0(a1);
        sub_14465bb80(a1, v1, v3);
    }
    sub_14465afd0(a1, v1);
    sub_14465c160(a1, v1);
    return 0;
}

void sub_14465ae60(struct class_14665d4a0 *a1)
{
    struct s_14465ae60_32 *v1;
    struct s_14465ae60_33 *v2;
    uint64_t v3, v7, v8, v9;
    struct s_14465ae60_34 *v4;
    struct s_14465b4c0_1 *v5;
    bool v6;

    v1 = (struct s_14465ae60_32 *)a1->f0x10_64;
    v2 = (struct s_14465ae60_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x15_8 = v2->f0x15_8 | 0x10;
    }
    if (a1->f0x458_32 == 1) {
        return;
    }
    v3 = sub_144e238f0(v1->f0x9c_32);
    if ((uint8_t)sub_14465afd0(a1, v1) != 0) {
        sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 1072))); return;
    }
    v4 = (struct s_14465ae60_34 *)a1->f0x180_64;
    if (v4 == NULL) {
        sub_14465b3f0(a1, v1);
    } else {
        if ((v4->f0xb0_32 & (((uint32_t)(uint8_t)v3 << 22) + 0x400000)) == 0) {
            v5 = (struct s_14465b4c0_1 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
            v6 = v5 == NULL;
            if (__builtin_expect(!!(v6), 0)) {
                v5 = NULL;
            }
            v7 = sub_14465b4c0(a1, v5);
            v8 = sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 139);
            v9 = sub_144f8be40(v1->f0x9c_32, 0, 0);
            if (v6 || (uint8_t)v7 != 0 || (uint8_t)v8 != 0 || (uint8_t)v9 != 0) {
                sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 384)));
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
                sub_14465b3f0(a1, v1); return;
            }
            return;
        }
        if (!(a1->f0xd4_f32 > 0.5f)) {
            if (__builtin_expect(!!((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) == 0), 1)) {
                return;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}

int8_t sub_14465afd0(struct class_14665d4a0 *a1, struct s_14465afd0_1 *a2)
{
    v256_t v1;
    struct s_14465afd0_32 *v2;
    uint32_t v3, v5, v7, v9, v10, v17, v21, v22, v24, v26, v27, v28, v29;
    uint64_t v4, v12, v13, v14, v15, v18, v30, v35;
    struct s_140a51600_1 *v6;
    struct s_14465afd0_33 *v8;
    struct s_14465afd0_34 *v11;
    bool v16;
    void *v19, *v20, *v25, *v32;
    struct s_14465afd0_35 *v23;
    struct s_1452e2b10_0 *v31;
    struct class_14665a300 *v33;
    struct class_146714550 *v34;
    uint8_t local_158[269];

    if (a1->f0x458_32 != 2) {
        return 0;
    }
    sub_140a410b0(((char *)((void *)a1)) + 384, ((struct s_1400016d0_33 *)(a1->f0x460_64)));
    sub_140872980(((char *)((void *)a1)) + 392, ((struct s_1400016d0_33 *)(a1->f0x468_64)));
    v1 = *(v256_u *)(((char *)((void *)a1)) + 1136);
    *(v256_u *)(((char *)((void *)a1)) + 416) = *(v256_u *)(((char *)((void *)a1)) + 1152);
    *(v256_u *)(((char *)((void *)a1)) + 400) = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 448)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1184)));
    a1->f0x1d8_32 = a1->f0x4b8_32;
    a1->f0x1db_32 = a1->f0x4bb_32;
    *(v256_u *)(((char *)((void *)a1)) + 480) = *(v256_u *)(((char *)((void *)a1)) + 1216);
    *(v256_u *)(((char *)((void *)a1)) + 491) = *(v256_u *)(((char *)((void *)a1)) + 1227);
    v2 = (struct s_14465afd0_32 *)a1->f0x180_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    v4 = sub_144e238f0(v3);
    v5 = v2->f0xb0_32;
    if ((uint8_t)v4 == 0) {
        if ((v5 & 0x400000) != 0) goto L_b5;
    }
    if ((((uint8_t)v4 ^ 1) | !((v5 >> 23) & 1)) != 0) {
        v6 = (struct s_140a51600_1 *)a1->f0x330_64;
        if (v6 == NULL) {
            v7 = a1->f0x948_32;
            if (v7 == 0x1ffff) {
                v6 = NULL;
            } else {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) {
                    v6 = NULL;
                } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_140a51600_1 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
                }
            }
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
        sub_140a51600(((struct class_1466e4b68 *)(local_158)), v6);
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) break;
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (v12 == v15) {
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) break;
                v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v20);
                }
                ((struct class_1466605f0 *)((struct class_1466605f0 *)v20))->ctor(((struct s_144672600_2 *)(((char *)((void *)a1)) + 384)), ((struct s_1400028d0_0 *)(local_158)), 0, 0);
                v21 = a1->f0x340_32;
                if (v21 == 0x1ffff) {
                    v22 = 0x1ffff;
                } else {
                    v23 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v24 = v21 & 0x1ffff;
                    v25 = (void *)v23->f0x28_64;
                    v26 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v24 << 2));
                    if ((v21 ^ v26) > 0x1ffff) {
                        v22 = 0x1ffff;
                    } else {
                        v27 = v23->f0x30_32;
                        if ((v26 & v27) != v27 || v23->f0x0_64 == 0) {
                            v22 = 0x1ffff;
                        } else {
                            v28 = v23->f0x8_32;
                            v29 = (v24 * v28 / v28) & 0x1ffff;
                            v22 = (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                        }
                    }
                }
                *(uint32_u *)(((char *)(v20)) + 1536) = v22;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
                *(ptr_u *)local_158 = (void *)&g_1466e4b68;
                *(uint32_u *)&local_158[252] = 0;
                v30 = *(uint64_u *)&local_158[256];
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)&local_158[248] = 0;
                *(uint64_u *)&local_158[256] = 0;
                v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
                if (v31 != NULL) {
                    sub_1452e2b10(v31, *(uint16_u *)&local_158[232]);
                }
                return 1;
            }
            v12 = v16 ? v12 : v15;
        }
        __trap("bp");
    }
L_b5:
    v32 = ((char *)((void *)a1)) + 1072;
    if ((uint8_t)sub_14506d5a0(v3) != 0) {
        v33 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
        v34 = (struct class_146714550 *)sub_140871a00();
        if (v34 == NULL) {
            v35 = a2->f0x9c_32;
            v34 = NULL;
        } else {
            ((struct class_146209880 *)((struct class_146209880 *)v34))->ctor();
            v34->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v34->f0x10_32 = 344;
            v34->f0xa0_16 = 0;
            v35 = a2->f0x9c_32;
            v34->f0xa8_64 = (uint64_t)v33;
        }
        sub_140871790(v35, v34);
    }
    sub_14465b970(a1);
    sub_1416287d0(((struct class_1465b4690 *)(v32)));
    return 0;
}

void sub_14465b3f0(struct class_14665d4a0 *a1, struct s_14465b3f0_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8;
    uint64_t v2, v9;
    struct s_14465b3f0_32 *v4;
    struct s_14465b3f0_33 *v6;

    v1 = a2->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_145478af0(((void *)(v2 + 16)), 105, *(uint32_u *)&g_14abbef40);
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_14465b3f0_32 *)sub_1451cada0(v3);
    if (v4 != NULL) {
        v4->f0x48_8 = v4->f0x48_8 & 0xdf;
        v3 = a2->f0x9c_32;
    }
    sub_14465b5e0(v3);
    v5 = a1->f0x948_32;
    if (v5 == 0x1ffff) {
        sub_14465b660(a1, a2); return;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) == 0) {
        if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
            v9 = v6->f0x0_64;
            if (v9 != 0) {
                sub_143333590(a2, v9 + v7 * v6->f0x8_32);
            }
        }
    }
    sub_14465b660(a1, a2); return;
}

int8_t sub_14465b4c0(struct class_14665d4a0 *a1, struct s_14465b4c0_1 *a2)
{
    uint64_t r9;
    uint8_t v1, v4, v8, v9, v11, v12;
    struct s_14465b4c0_32 *v2;
    uint64_t v3, v7;
    struct s_14465b4c0_33 *v5;
    uint32_t v6, v13;
    struct s_14465b4c0_34 *v10;

    v1 = 1;
    if (a2 == NULL) {
        return v1;
    }
    if ((a2->f0xc0_8 & 2) != 0) {
        return v1;
    }
    v2 = (struct s_14465b4c0_32 *)a2->f0x5f0_64;
    if (v2 == NULL) {
        v3 = sub_141a71720(v2);
        v4 = 0;
    } else {
        v5 = (struct s_14465b4c0_33 *)a2->f0x10_64;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v3 = sub_141a71720(v2);
            v4 = 0;
        } else {
            v6 = v2->f0x678_32;
            v7 = sub_1413c4ae0(v2->f0x39_8, (uint8_t)v6, v5->f0x9c_32);
            if ((uint8_t)v7 != 0) {
                r9 = __clobbered_r9;
                v4 = 1;
                v3 = (v7 & 0xffffffffffffff00) | 1;
            } else {
                r9 = __clobbered_r9;
                v3 = sub_141a71720(v2);
                v4 = 0;
            }
        }
    }
    v8 = a1->f0x9d2_8;
    if ((v8 & 4) != 0 || (a1->f0x960_8 & 0x20) != 0) {
        v9 = 0;
    } else {
        v9 = (v8 & 8) == 0;
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        if ((uint8_t)v3 == 0) {
            return 0;
        }
        v10 = (struct s_14465b4c0_34 *)a2->f0x128_64;
    } else {
        v10 = (struct s_14465b4c0_34 *)a2->f0x128_64;
        if (v10 == NULL) {
            v11 = 1;
        } else {
            v11 = (v10->f0xb0_8 & 0x20) == 0;
        }
        v12 = v9 | v11;
        if (((uint8_t)v3 & v12) == 0) {
            if (v12 == 0) {
                return 1;
            }
            return 0;
        }
    }
    if (v10 != NULL && (v10->f0xb0_32 & 0x420) == 32) {
        v13 = a1->f0x960_32;
        if (((uint8_t)v13 & 1) == 0) {
            a1->f0x960_32 = v13 | 1;
        }
        sub_1437ac880(((struct s_1437ac7c0_0 *)(((char *)((void *)a1)) + 2524)));
    }
    return 0;
}

void sub_14465b5e0(uint32_t a1)
{
    uint64_t v1;
    struct s_14465b5e0_32 *v2;
    struct s_14465b5e0_33 *v3;
    void *v4;
    struct s_140692b50_0 *v5;

    if ((uint8_t)sub_1452cd3a0(a1) == 0) {
        return;
    }
    v1 = ((uint64_t)(sub_144f3a1d0(a1)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14465b5e0_32 *)sub_145097680(((struct s_140407090_0 *)(v1 + 5136)), 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14465b5e0_33 *)sub_1450976f0(((struct s_1401ee830_0 *)(v2->f0x20_64)), ((struct s_1401ee830_0 *)(v2->f0x70_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x10_64;
    if ((*(uint8_t *)(((char *)(v4)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v4)) + 844) & 0x20) != 0) {
        v5 = (struct s_140692b50_0 *)sub_140e0a070(v2);
        if (v5 != NULL) {
            sub_140692b50(v5); return;
        }
    }
    return;
}

void sub_14465b660(struct class_14665d4a0 *a1, struct s_14465b660_1 *a2)
{
    struct s_14465b660_32 *v1;
    uint32_t v2, v5, v7, v8, v11, v23;
    struct s_14465b660_33 *v3;
    struct s_14014da20_0 *v4;
    struct s_14465b660_34 *v6;
    void *v9, *v16, *v25, *v26;
    uint64_t v10, v18, v19, v20, v21, v24, v27;
    struct s_14465b660_35 *v12;
    struct s_14465b660_36 *v13;
    struct s_14465b660_38 *v14;
    struct s_14465b660_39 *v15;
    struct s_14465b660_40 *v17;
    bool v22;
    struct s_1452e2b10_0 *v28;
    uint8_t local_148[269];

    v1 = (struct s_14465b660_32 *)a1->f0x180_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xb7_8 & 2) == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v2) == 0) {
        return;
    }
    v3 = (struct s_14465b660_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_14014da20_0 *)v3->f0x10e8_64;
        if (v4 != NULL) {
            if (sub_14501bb00(v4, 0, 0) != 0) {
                return;
            }
        }
    }
    v5 = a1->f0x948_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v7 * v6->f0x8_32;
    if ((uint32_t)sub_141811db0(a2, 0, 0) != 0) {
        return;
    }
    v11 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v11) != 0) {
        return;
    }
    if ((uint8_t)sub_144eb1320(v11) != 0 || (a1->f0x9d2_8 & 8) != 0) {
        return;
    }
    v12 = (struct s_14465b660_35 *)sub_1404f56c0(((struct class_1463e5de0 *)(a2->f0x20_64)), v11);
    if (v12 != NULL) {
        if (v12->f0x118_16 == 0) {
            return;
        }
        v13 = ((struct s_14465b660_36 *)(*(ptr_u *)v12->f0x110_64));
        if (v13 == NULL) {
            return;
        }
        if ((*(uint32_u *)(v13->f0x10_64 + 28) & 0xfffffffe) != 2) {
            return;
        }
    }
    v14 = (struct s_14465b660_38 *)sub_144da10f0(v11);
    v15 = (struct s_14465b660_39 *)sub_1400febc0(((void *)(v14->f0x650_64)), ((void *)(v14->f0x660_64)), 16, 1);
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_140632350(((void *)(v15->f0x188_64)), v15->f0x358_32) != 0) {
        return;
    }
    v16 = ((char *)(v9)) + v10;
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
    sub_140a51600(((struct class_1466e4b68 *)(local_148)), ((struct s_1400016d0_33 *)(v16)));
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
            ((struct class_146660100 *)((struct class_146660100 *)v26))->ctor(((struct s_1400028d0_0 *)(local_148)));
            sub_145d985d0(v15, ((struct class_1463ca1c0 *)(v26)));
            v27 = *(uint64_u *)&local_148[256];
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
            if (v28 == NULL) {
                return;
            }
            sub_1452e2b10(v28, *(uint16_u *)&local_148[232]);
            return;
        }
        v18 = v22 ? v18 : v21;
    }
    __trap("bp");
}

void sub_14465b970(struct class_14665d4a0 *a1)
{
    struct s_1452dfd90_0 *v1;

    sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 528)));
    if (__builtin_expect(!!(a1->f0x338_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x338_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 824);
        }
        a1->f0x338_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x9d2_8 = a1->f0x9d2_8 & 0xfd;
    a1->f0x908_32 = 0xbf800000;
    return;
}

void sub_14465b9f0(struct class_14665d4a0 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_14465b9f0_32 *v5;
    v256_t v9;
    uint32_t v10;
    uint8_t local_138[304];

    if ((uint8_t)sub_1406d3c30(((struct s_1400016d0_33 *)(a1->f0x338_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x210_64))) != 0) {
        v1 = a1->f0x68_32;
        if (v1 >= 1) {
            v2 = (int64_t)v1 + 1;
            v3 = 0;
            do {
                v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
                if (v4 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v4;
                    v3 = v3 + 1;
                }
                v2 = v2 - 1;
            } while (v2 > 1);
            if (v3 != 0) {
                for (;;) {
                    v5 = ((struct s_143443010_33 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 32)));
                    if ((v5->f0xd0_32 & 0x7ff) == 139) break;
                    v6 = v5->f0x68_32;
                    v3 = v3 - 1;
                    if (v6 < 1) goto continue_b14;
                    v7 = (int64_t)v6 + 1;
                    do {
                        v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                        if (v8 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v8;
                            v3 = v3 + 1;
                        }
                        v7 = v7 - 1;
                    } while (v7 > 1);
                continue_b14:
                    if (v3 == 0) goto L_b17;
                }
                v5->f0xa9d_8 = v5->f0xa9d_8 | 0x80;
            }
        }
    }
L_b17:
    sub_140a410b0(((char *)((void *)a1)) + 384, ((struct s_1400016d0_33 *)(a1->f0x210_64)));
    sub_140872980(((char *)((void *)a1)) + 392, ((struct s_1400016d0_33 *)(a1->f0x218_64)));
    v9 = *(v256_u *)(((char *)((void *)a1)) + 544);
    *(v256_u *)(((char *)((void *)a1)) + 416) = *(v256_u *)(((char *)((void *)a1)) + 560);
    *(v256_u *)(((char *)((void *)a1)) + 400) = v9;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 448)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 592)));
    v10 = a1->f0x26b_32;
    a1->f0x1d8_32 = a1->f0x268_32;
    a1->f0x1db_32 = v10;
    *(v256_u *)(((char *)((void *)a1)) + 480) = *(v256_u *)(((char *)((void *)a1)) + 624);
    *(v256_u *)(((char *)((void *)a1)) + 491) = *(v256_u *)(((char *)((void *)a1)) + 635);
    sub_145302dc0(((char *)((void *)a1)) + 816, ((struct s_1400016d0_33 *)(a1->f0x338_64)));
    a1->f0x9d4_8 = a1->f0x9d4_8 & 0xfe;
    sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 1072)));
    sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 864))); return;
}

void sub_14465bb80(struct class_14665d4a0 *a1, struct s_14465bb80_1 *a2, struct s_140a51600_1 *a3)
{
    struct s_14465bb80_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v66;
    bool v6, v36, v52;
    uint32_t v7, v11, v12, v14, v16, v17, v18, v19, v24, v25, v27, v29, v30, v31, v32, v65;
    void *v9, *v10, *v15, *v21, *v28, *v33, *v46, *v48, *v50, *v62, *v64;
    struct s_14465bb80_33 *v13;
    uint16_t v20;
    struct s_14465bb80_35 *v22;
    float v23;
    struct s_14465bb80_36 *v26;
    struct s_14465bb80_37 *v34, *v35, *v44, *v45;
    struct s_14465bb80_38 *v37;
    struct s_14465bb80_39 *v38;
    struct s_14465bb80_40 *v39, *v40;
    struct s_14465bb80_41 *v41, *v42;
    struct s_14465bb80_42 *v43;
    struct s_14465bb80_44 *v47;
    struct s_14465bb80_45 *v49, *v51, *v60, *v61;
    struct s_14465bb80_46 *v53;
    struct s_14465bb80_47 *v54;
    struct s_14465bb80_48 *v55, *v56;
    struct s_14465bb80_49 *v57, *v58;
    struct s_14465bb80_50 *v59;
    struct s_14465bb80_52 *v63;
    struct s_1452e2b10_0 *v67;
    uint8_t local_148[269];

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
    sub_140a51600(((struct class_1466e4b68 *)(local_148)), a3);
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
            ((struct class_1466605f0 *)((struct class_1466605f0 *)v10))->ctor(((struct s_144672600_2 *)(((char *)((void *)a1)) + 384)), ((struct s_1400028d0_0 *)(local_148)), 0, 0);
            v11 = a1->f0x340_32;
            if (v11 == 0x1ffff) {
                v12 = 0x1ffff;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v14 = v11 & 0x1ffff;
                v15 = (void *)v13->f0x28_64;
                v16 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v14 << 2));
                if ((v11 ^ v16) > 0x1ffff) {
                    v12 = 0x1ffff;
                } else {
                    v17 = v13->f0x30_32;
                    if ((v16 & v17) != v17 || v13->f0x0_64 == 0) {
                        v12 = 0x1ffff;
                    } else {
                        v18 = v13->f0x8_32;
                        v19 = (v14 * v18 / v18) & 0x1ffff;
                        v12 = (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                    }
                }
            }
            *(uint32_u *)(((char *)(v10)) + 1536) = v12;
            v20 = a1->f0x9c0_16;
            v21 = ((char *)(v10)) + 1224;
            if (*(uint16_u *)v21 != v20) {
                *(uint16_u *)v21 = v20;
            }
            v22 = (struct s_14465bb80_35 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
            v22->f0x14_8 = v22->f0x14_8 | 0x20;
            v22->f0xfa40_64 = a1->f0x908_64;
            v23 = a1->f0x910_f32;
            v22->f0xfa94_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), (uint128_t)as_u32(v23), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v24 = a1->f0x340_32;
            if (v24 == 0x1ffff) {
                v25 = 0x1ffff;
            } else {
                v26 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v27 = v24 & 0x1ffff;
                v28 = (void *)v26->f0x28_64;
                v29 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v27 << 2));
                if ((v24 ^ v29) > 0x1ffff) {
                    v25 = 0x1ffff;
                } else {
                    v30 = v26->f0x30_32;
                    if ((v29 & v30) != v30 || v26->f0x0_64 == 0) {
                        v25 = 0x1ffff;
                    } else {
                        v31 = v26->f0x8_32;
                        v32 = (v27 * v31 / v31) & 0x1ffff;
                        v25 = (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                    }
                }
            }
            v22->f0xfa34_32 = v25;
            v33 = ((char *)((void *)a1)) + 2216;
            v34 = (struct s_14465bb80_37 *)a1->f0x8c8_64;
            if (v34 != NULL) {
                v35 = (struct s_14465bb80_37 *)atomic_cas64((uint64_t)&a1->f0x8c8_64, (uint64_t)v34, 0);
                v36 = v34 == v35;
                if ((uint64_t)v34 == (v36 ? (uint64_t)v34 : (uint64_t)v35)) {
                    v37 = (struct s_14465bb80_38 *)v34->f0x18_64;
                    for (; v37 != NULL; v37 = ((struct s_14465bb80_38 *)(v37->f0x0_64))) {
                        v38 = (struct s_14465bb80_39 *)v37->f0x8_64;
                        if (v38 == v33 && (uint64_t)v38 != v37->f0x18_64) {
                            v37->f0x8_64 = v38->f0x10_64;
                            v37->f0x28_8 = v37->f0x28_8 & 0xfe;
                        }
                    }
                    v39 = (struct s_14465bb80_40 *)v34->f0x0_64;
                    if (v39 == v33) {
                        v34->f0x0_64 = v39->f0x10_64;
                        a1->f0x8b8_64 = 0;
                        v40 = (struct s_14465bb80_40 *)v34->f0x0_64;
                        if (v40 == NULL) {
                            v34->f0x8_64 = 0;
                        } else {
                            v40->f0x18_64 = 0;
                        }
                    } else {
                        v41 = (struct s_14465bb80_41 *)v34->f0x8_64;
                        if (v41 == v33) {
                            v34->f0x8_64 = v41->f0x18_64;
                            a1->f0x8c0_64 = 0;
                            v42 = (struct s_14465bb80_41 *)v34->f0x8_64;
                            if (v42 != NULL) {
                                v42->f0x10_64 = 0;
                            }
                        } else {
                            v43 = (struct s_14465bb80_42 *)a1->f0x8b8_64;
                            *(ptr_u *)(a1->f0x8c0_64 + 16) = v43;
                            v43->f0x18_64 = a1->f0x8c0_64;
                            *(uint128_u *)&a1->f0x8b8_64 = 0;
                        }
                    }
                    v34->f0x10_64 = v34->f0x10_64 - 1;
                }
            }
            v44 = ((struct s_14465bb80_37 *)(((char *)(v10)) + 1584));
            v45 = (struct s_14465bb80_37 *)atomic_cas64((uint64_t)&a1->f0x8c8_64, 0, (uint64_t)v44);
            if (-(uint64_t)v45 == 0) {
                v46 = ((char *)(v10)) + 1592;
                v47 = ((struct s_1400065c0_32 *)(*(ptr_u *)v46));
                if (v47 == NULL) {
                    *(ptr_u *)v46 = v33;
                } else {
                    v47->f0x10_64 = (uint64_t)v33;
                    a1->f0x8c0_64 = *(uint64_u *)v46;
                    *(ptr_u *)v46 = v33;
                    if (v44->f0x0_64 != 0) goto L_14465bf5d;
                }
                v44->f0x0_64 = (uint64_t)v33;
            L_14465bf5d:
                v48 = ((char *)(v10)) + 1600;
                *(uint64_u *)v48 = *(uint64_u *)v48 + 1;
            }
            v49 = (struct s_14465bb80_45 *)a1->f0x8f0_64;
            v50 = ((char *)((void *)a1)) + 2256;
            if (v49 != NULL) {
                v51 = (struct s_14465bb80_45 *)atomic_cas64((uint64_t)&a1->f0x8f0_64, (uint64_t)v49, 0);
                v52 = v49 == v51;
                if ((uint64_t)v49 == (v52 ? (uint64_t)v49 : (uint64_t)v51)) {
                    v53 = (struct s_14465bb80_46 *)v49->f0x18_64;
                    for (; v53 != NULL; v53 = ((struct s_14465bb80_46 *)(v53->f0x0_64))) {
                        v54 = (struct s_14465bb80_47 *)v53->f0x8_64;
                        if (v54 == v50 && (uint64_t)v54 != v53->f0x18_64) {
                            v53->f0x8_64 = v54->f0x10_64;
                            v53->f0x28_8 = v53->f0x28_8 & 0xfe;
                        }
                    }
                    v55 = (struct s_14465bb80_48 *)v49->f0x0_64;
                    if (v55 == v50) {
                        v49->f0x0_64 = v55->f0x10_64;
                        a1->f0x8e0_64 = 0;
                        v56 = (struct s_14465bb80_48 *)v49->f0x0_64;
                        if (v56 == NULL) {
                            v49->f0x8_64 = 0;
                        } else {
                            v56->f0x18_64 = 0;
                        }
                    } else {
                        v57 = (struct s_14465bb80_49 *)v49->f0x8_64;
                        if (v57 == v50) {
                            v49->f0x8_64 = v57->f0x18_64;
                            a1->f0x8e8_64 = 0;
                            v58 = (struct s_14465bb80_49 *)v49->f0x8_64;
                            if (v58 != NULL) {
                                v58->f0x10_64 = 0;
                            }
                        } else {
                            v59 = (struct s_14465bb80_50 *)a1->f0x8e0_64;
                            *(ptr_u *)(a1->f0x8e8_64 + 16) = v59;
                            v59->f0x18_64 = a1->f0x8e8_64;
                            *(uint128_t *)&a1->f0x8e0_64 = 0;
                        }
                    }
                    v49->f0x10_64 = v49->f0x10_64 - 1;
                }
            }
            v60 = ((struct s_14465bb80_45 *)(((char *)(v10)) + 1616));
            v61 = (struct s_14465bb80_45 *)atomic_cas64((uint64_t)&a1->f0x8f0_64, 0, (uint64_t)v60);
            if (-(uint64_t)v61 == 0) {
                v62 = ((char *)(v10)) + 1624;
                v63 = ((struct s_1400065c0_32 *)(*(ptr_u *)v62));
                if (v63 == NULL) {
                    *(ptr_u *)v62 = v50;
                } else {
                    v63->f0x10_64 = (uint64_t)v50;
                    a1->f0x8e8_64 = *(uint64_u *)v62;
                    *(ptr_u *)v62 = v50;
                    if (v60->f0x0_64 != 0) goto L_14465c09d;
                }
                v60->f0x0_64 = (uint64_t)v50;
            L_14465c09d:
                v64 = ((char *)(v10)) + 1632;
                *(uint64_u *)v64 = *(uint64_u *)v64 + 1;
            }
            a1->f0x9d2_8 = a1->f0x9d2_8 & 0xfe;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_1437add40(((struct s_1400016d0_33 *)(a1->f0x180_64)), a2);
            a1->f0x9d4_8 = a1->f0x9d4_8 | 2;
            v65 = v22->f0x10888_32;
            if (a1->f0x978_32 != v65) {
                a1->f0x978_32 = v65;
            }
            sub_1446644d0(a2->f0x9c_32, a1->f0x20a_8);
            sub_14465b970(a1);
            *(ptr_u *)local_148 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_148[252] = 0;
            v66 = *(uint64_u *)&local_148[256];
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
            *(uint32_u *)&local_148[248] = 0;
            *(uint64_u *)&local_148[256] = 0;
            v67 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
            if (v67 != NULL) {
                sub_1452e2b10(v67, *(uint16_u *)&local_148[232]);
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14465c160(struct class_14665d4a0 *a1, struct s_14465c160_1 *a2)
{
    int32_t v1;
    uint64_t v2, v10, v11, v12, v13, v16;
    uint32_t v3, v4, v7, v8, v15, v19, v21, v22, v24;
    struct s_1419352e0_1 *v5;
    struct s_14465c160_32 *v6;
    struct s_14465c160_33 *v9;
    bool v14;
    void *v17, *v18;
    struct s_14465c160_34 *v20;
    struct s_1450caf90_0 *v23;
    uint8_t local_1e;
    uint8_t local_1d;
    uint32_t local_1c;

    v1 = a1->f0xb8_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 112) != 0) goto L_b20;
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    v3 = a1->f0x89c_32;
    sub_140019da0(a1->f0x888_32, &local_1c);
    v4 = a1->f0x948_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_1419352e0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    if ((uint8_t)sub_1419352e0(a2, v5, local_1c, v3) != 0) {
        local_1d = 1;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 336)), ((uint64_t)(&local_1d)), 0x488f38d9, a2);
        local_1e = 1;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 360)), ((uint64_t)(&local_1e)), 0x17cdc68f, a2);
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v18);
                }
                v19 = a1->f0x948_32;
                if (v19 != 0x1ffff) {
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v21 = v19 & 0x1ffff;
                    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                    if ((~v22 & v20->f0x30_32) == 0) {
                        if ((v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                            v23 = (struct s_1450caf90_0 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
                            ((struct class_14665dd90 *)((struct class_14665dd90 *)v18))->ctor(v23, 1);
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0); return;
                        }
                    }
                }
                v23 = NULL;
                ((struct class_14665dd90 *)((struct class_14665dd90 *)v18))->ctor(v23, 1);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0); return;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
L_b20:
    v24 = a2->f0x9c_32;
    if ((uint8_t)sub_144f8be40(v24, 0, 0) == 0) {
        sub_1437ac6f0(v24); return;
    }
    return;
}
