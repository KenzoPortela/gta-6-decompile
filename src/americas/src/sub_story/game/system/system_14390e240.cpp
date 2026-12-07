#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/script/script_1400c7190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/peds/peds_140229460.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_14034c3d0.h"
#include "americas/src/sub_story/game/peds/peds_14038d920.h"
#include "americas/src/sub_story/game/peds/peds_14038fc10.h"
#include "americas/src/sub_story/game/task/ai_1403ad9e0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_14044b7a0.h"
#include "americas/src/sub_story/game/peds/peds_14044b7c0.h"
#include "americas/src/sub_story/game/control/control_14044f1d0.h"
#include "americas/src/sub_story/game/stats/stats_1404670a0.h"
#include "americas/src/sub_story/game/camera/camera_1404946e0.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/audio/audio_14055f990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/task/ai_140625cf0.h"
#include "americas/src/sub_story/game/task/ai_1406260f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c1e10.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/camera/camera_140808b90.h"
#include "americas/src/sub_story/game/network/network_140862360.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_140958250.h"
#include "americas/src/sub_story/game/streaming/streaming_140962e10.h"
#include "americas/src/sub_story/game/scene/scene_14097b5d0.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/peds/peds_140a57dd0.h"
#include "americas/src/sub_story/game/audio/audio_140ad5c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83b10.h"
#include "americas/src/sub_story/game/script/script_140c95e00.h"
#include "americas/src/sub_story/game/script/script_140c993c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd710.h"
#include "americas/src/sub_story/game/network/network_140d651f0.h"
#include "americas/src/sub_story/game/camera/camera_140e9e330.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03220.h"
#include "americas/src/sub_story/game/task/ai_140fdeed0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033250.h"
#include "americas/src/sub_story/game/physics/physics_141198cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b9500.h"
#include "americas/src/sub_story/game/peds/peds_14141d730.h"
#include "americas/src/sub_story/game/peds/peds_14143acd0.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/physics/physics_14159ee60.h"
#include "americas/src/sub_story/game/renderer/renderer_141648660.h"
#include "americas/src/sub_story/game/frontend/frontend_14167b6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/audio/audio_141a11e30.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141d440b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/task/ai_141f45850.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/audio/audio_141f85420.h"
#include "americas/src/sub_story/game/audio/audio_142064e80.h"
#include "americas/src/sub_story/game/stats/stats_142064e90.h"
#include "americas/src/sub_story/game/renderer/renderer_142064f30.h"
#include "americas/src/sub_story/game/peds/peds_1420650d0.h"
#include "americas/src/sub_story/game/peds/peds_142065210.h"
#include "americas/src/sub_story/game/task/ai_142065220.h"
#include "americas/src/sub_story/game/audio/audio_142065360.h"
#include "americas/src/sub_story/game/physics/physics_142125850.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/script/script_1421c30d0.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/task/ai_14257f7f0.h"
#include "americas/src/sub_story/game/scene/scene_142c12900.h"
#include "americas/src/sub_story/game/scene/scene_142c134e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e931c0.h"
#include "americas/src/sub_story/game/audio/audio_143396cc0.h"
#include "americas/src/sub_story/game/network/network_1437d7900.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/system/system_1438fa190.h"
#include "americas/src/sub_story/game/system/system_1438fa250.h"
#include "americas/src/sub_story/game/system/system_143922950.h"
#include "americas/src/sub_story/game/system/system_143922980.h"
#include "americas/src/sub_story/game/system/system_143922990.h"
#include "americas/src/sub_story/game/system/system_1439229a0.h"
#include "americas/src/sub_story/game/system/system_1439229b0.h"
#include "americas/src/sub_story/game/system/system_1439229c0.h"
#include "americas/src/sub_story/game/system/system_1439229d0.h"
#include "americas/src/sub_story/game/system/system_1439229e0.h"
#include "americas/src/sub_story/game/system/system_1439229f0.h"
#include "americas/src/sub_story/game/system/system_143922a30.h"
#include "americas/src/sub_story/game/system/system_143922a40.h"
#include "americas/src/sub_story/game/system/system_143922a50.h"
#include "americas/src/sub_story/game/system/system_143922ad0.h"
#include "americas/src/sub_story/game/system/system_143922b00.h"
#include "americas/src/sub_story/game/system/system_143922b10.h"
#include "americas/src/sub_story/game/system/system_143922b20.h"
#include "americas/src/sub_story/game/system/system_143922b30.h"
#include "americas/src/sub_story/game/system/system_143922b40.h"
#include "americas/src/sub_story/game/system/system_143922b50.h"
#include "americas/src/sub_story/game/system/system_143922b60.h"
#include "americas/src/sub_story/game/system/system_143922b70.h"
#include "americas/src/sub_story/game/system/system_143922b80.h"
#include "americas/src/sub_story/game/system/system_143922b90.h"
#include "americas/src/sub_story/game/system/system_143922ba0.h"
#include "americas/src/sub_story/game/system/system_143922bb0.h"
#include "americas/src/sub_story/game/system/system_143922bc0.h"
#include "americas/src/sub_story/game/system/system_143922bd0.h"
#include "americas/src/sub_story/game/system/system_143922c50.h"
#include "americas/src/sub_story/game/system/system_143922c60.h"
#include "americas/src/sub_story/game/task/ai_143922ce0.h"
#include "americas/src/sub_story/game/system/system_1439367c0.h"
#include "americas/src/sub_story/game/system/system_1439370b0.h"
#include "americas/src/sub_story/game/system/system_143937a40.h"
#include "americas/src/sub_story/game/system/system_1439383d0.h"
#include "americas/src/sub_story/game/system/system_143938d60.h"
#include "americas/src/sub_story/game/system/system_143939770.h"
#include "americas/src/sub_story/game/system/system_14393a1a0.h"
#include "americas/src/sub_story/game/system/system_14393a280.h"
#include "americas/src/sub_story/game/system/system_14393abd0.h"
#include "americas/src/sub_story/game/text/text_14393b5c0.h"
#include "americas/src/sub_story/game/text/text_14393bf50.h"
#include "americas/src/sub_story/game/text/text_14393cfc0.h"
#include "americas/src/sub_story/game/text/text_14393da00.h"
#include "americas/src/sub_story/game/text/text_14393e2f0.h"
#include "americas/src/sub_story/game/text/text_14393ebf0.h"
#include "americas/src/sub_story/game/text/text_14393f500.h"
#include "americas/src/sub_story/game/text/text_14393fe90.h"
#include "americas/src/sub_story/game/text/text_143940760.h"
#include "americas/src/sub_story/game/text/text_1439410a0.h"
#include "americas/src/sub_story/game/text/text_143941970.h"
#include "americas/src/sub_story/game/text/text_143942140.h"
#include "americas/src/sub_story/game/system/system_143942a20.h"
#include "americas/src/sub_story/game/system/system_143942b00.h"
#include "americas/src/sub_story/game/system/system_143943a90.h"
#include "americas/src/sub_story/game/system/system_143944b20.h"
#include "americas/src/sub_story/game/system/system_143945370.h"
#include "americas/src/sub_story/game/system/system_143945450.h"
#include "americas/src/sub_story/game/system/system_143946360.h"
#include "americas/src/sub_story/game/system/system_143946ca0.h"
#include "americas/src/sub_story/game/system/system_143947590.h"
#include "americas/src/sub_story/game/system/system_143947ed0.h"
#include "americas/src/sub_story/game/system/system_143948800.h"
#include "americas/src/sub_story/game/system/system_1439488e0.h"
#include "americas/src/sub_story/game/system/system_143949970.h"
#include "americas/src/sub_story/game/task/ai_14394aa60.h"
#include "americas/src/sub_story/game/task/ai_14394b410.h"
#include "americas/src/sub_story/game/task/ai_14394b4d0.h"
#include "americas/src/sub_story/game/task/ai_14394bf30.h"
#include "americas/src/sub_story/game/task/ai_14394c9a0.h"
#include "americas/src/sub_story/game/task/ai_14394d290.h"
#include "americas/src/sub_story/game/task/ai_14394dbe0.h"
#include "americas/src/sub_story/game/audio/audio_14394e500.h"
#include "americas/src/sub_story/game/audio/audio_14394ede0.h"
#include "americas/src/sub_story/game/audio/audio_14394f700.h"
#include "americas/src/sub_story/game/audio/audio_14394ffe0.h"
#include "americas/src/sub_story/game/audio/audio_1439508c0.h"
#include "americas/src/sub_story/game/audio/audio_1439508d0.h"
#include "americas/src/sub_story/game/vfx/vfx_143951260.h"
#include "americas/src/sub_story/game/vfx/vfx_143951270.h"
#include "americas/src/sub_story/game/vfx/vfx_143951280.h"
#include "americas/src/sub_story/game/frontend/frontend_143951ba0.h"
#include "americas/src/sub_story/game/scene/scene_1439524d0.h"
#include "americas/src/sub_story/game/scene/scene_143952db0.h"
#include "americas/src/sub_story/game/scene/scene_143953690.h"
#include "americas/src/sub_story/game/scene/scene_143953f70.h"
#include "americas/src/sub_story/game/scene/scene_143954850.h"
#include "americas/src/sub_story/game/renderer/renderer_143955230.h"
#include "americas/src/sub_story/game/renderer/renderer_143955b10.h"
#include "americas/src/sub_story/game/task/ai_143a921c0.h"
#include "americas/src/sub_story/game/task/ai_143be3560.h"
#include "americas/src/sub_story/game/physics/physics_143d4e1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52a90.h"
#include "americas/src/sub_story/game/audio/audio_14436e520.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/physics/physics_144453770.h"
#include "americas/src/sub_story/game/physics/physics_1447c2910.h"
#include "americas/src/sub_story/game/physics/physics_1447c29a0.h"
#include "americas/src/sub_story/game/physics/physics_1447c2a60.h"
#include "americas/src/sub_story/game/physics/physics_1447cdae0.h"
#include "americas/src/sub_story/game/physics/physics_1447d3010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/system/system_144dd9bc0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f54cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad540.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/physics/physics_14500d820.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/peds/peds_1450a7300.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14522d6e0.h"
#include "americas/src/sub_story/game/scene/scene_1452a8bf0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"
#include "americas/src/sub_story/game/scene/scene_1452f4030.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/system/system_1455604e0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a7a0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/peds/peds_145a760a0.h"
#include "americas/src/sub_story/game/peds/peds_145ab0d30.h"
#include "americas/src/sub_story/game/network/network_145ab4290.h"
#include "americas/src/sub_story/game/frontend/frontend_145aec020.h"
#include "americas/src/sub_story/game/scene/scene_145af9130.h"
#include "americas/src/sub_story/game/weapons/weapons_145b214a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3f640.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3f750.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3f870.h"
#include "americas/src/sub_story/game/scene/scene_145b4a470.h"
#include "americas/src/sub_story/game/scene/scene_145b4a590.h"
#include "americas/src/sub_story/game/scene/scene_145b4a630.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e580.h"
#include "americas/src/sub_story/game/peds/peds_145b73db0.h"
#include "americas/src/sub_story/game/peds/peds_145b73f10.h"
#include "americas/src/sub_story/game/network/network_145b77790.h"
#include "americas/src/sub_story/game/network/network_145b77900.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0da0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4220.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4330.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4450.h"
#include "americas/src/sub_story/game/vfx/vfx_145c36490.h"
#include "americas/src/sub_story/game/audio/audio_145cb1100.h"
#include "americas/src/sub_story/game/scene/scene_145d96240.h"
#include "americas/src/sub_story/game/task/ai_145d98fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d99040.h"
#include "americas/src/sub_story/game/frontend/frontend_145d990e0.h"
#include "americas/src/sub_story/game/peds/peds_145d99110.h"
#include "americas/src/sub_story/game/peds/peds_145d991b0.h"
#include "americas/src/sub_story/game/peds/peds_145d991e0.h"
#include "americas/src/sub_story/game/scene/scene_145d99210.h"
#include "americas/src/sub_story/game/scene/scene_145d99240.h"
#include "americas/src/sub_story/game/scene/scene_145d99270.h"
#include "americas/src/sub_story/game/scene/scene_145d99370.h"
#include "americas/src/sub_story/game/scene/scene_145d993a0.h"
#include "americas/src/sub_story/game/scene/scene_145d994b0.h"
#include "americas/src/sub_story/game/task/ai_145d994e0.h"
#include "americas/src/sub_story/game/task/ai_145d99550.h"
#include "americas/src/sub_story/game/task/ai_145d995f0.h"
#include "americas/src/sub_story/game/task/ai_145d99620.h"
#include "americas/src/sub_story/game/task/ai_145d99650.h"
#include "americas/src/sub_story/game/task/ai_145d996f0.h"
#include "americas/src/sub_story/game/scene/scene_145d99720.h"
#include "americas/src/sub_story/game/scene/scene_145d99820.h"
#include "americas/src/sub_story/game/scene/scene_145d99850.h"

void sub_14390e240(void)
{
    sub_14500d820(((struct s_14038fc20_0 *)(*(uint64_u *)&g_14a95dee0))); return;
}

void sub_14390e250(void)
{
    sub_144453770(((struct s_144453770_0 *)(*(uint64_u *)&g_14a95dee0))); return;
}

int8_t sub_14390e260(uint32_t a1)
{
    uint64_t v1;
    struct s_14390e260_33 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a1 >> 16)) {
        v2 = ((struct s_14002d130_34 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            return v2->f0x156_8 == 1;
        }
    }
    return 0;
}

void sub_14390e2a0(struct s_14390e2a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v16, v25;
    uint64_t v3, v6, v8, v9, v11, v15, v17, v23, v24;
    uint128_t v4, v7, v13, v14, v19, v20, v21, v22, v26;
    struct s_1408c3470_2 *v12;
    struct s_140e9e330_0 *v18;
    uint8_t local_fd;
    uint8_t local_fc[4];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    if ((uint8_t)sub_1408c13b0(a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)(sub_1408c1540(a1->f0x48_64) + 40);
    if (v1 == 1) {
        v2 = a1->f0x28_32;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)), 0)) {
            if (*(uint64_u *)v3 != 0) {
                v4 = a1->f0x24_32;
                v5 = a1->f0x44_32;
                v6 = a1->f0x8_64;
                v7 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(*(uint128_u *)&a1->f0x24_32, 22), 0, 2, 4, 4)), u128(0x3b004020, 0x3a8020083a802008));
                sub_14167b6d0(a1, local_c8);
                v8 = a1->f0x28_64;
                v9 = a1->f0x30_64;
                local_d8 = v7;
                sub_14390e5d0(a1, v8, v9, local_c8, v6, ((uint64_t)(&local_d8)), v5);
            }
        }
        sub_143396cc0(((struct s_143396cc0_0 *)(((char *)((void *)a1)) + 40))); return;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return;
    }
    v10 = a1->f0x28_32;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        return;
    }
    v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)v11));
    if (v12 == NULL) {
        return;
    }
    sub_14167b6d0(a1, &local_f8);
    sub_142064f30(v12, ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400044d0_16 *)(&local_f8)), &local_fd, ((uint64_t)(local_fc)));
    v14 = *(uint128_u *)&a1->f0x24_32;
    v13 = a1->f0x24_32;
    v15 = a1->f0x8_64;
    v16 = a1->f0x44_32;
    v17 = a1->f0x30_64;
    local_e8 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(v14, 22), 0, 2, 4, 4)), u128(0x3b004020, 0x3a8020083a802008));
    sub_14390e5d0(a1, (uint64_t)(v14 >> 32), v17, &local_f8, v15, ((uint64_t)(&local_e8)), v16);
    v18 = (struct s_140e9e330_0 *)a1->f0x8_64;
    if (v18 != NULL && local_fd == 1) {
        v19 = local_f8;
        v20 = a1->f0x3c_32;
        v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v19));
        v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        local_78 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
        sub_140e9e330(v18, &local_78, v20);
    }
    if (a1->f0x50_8 == 1) {
        if ((uint8_t)sub_1408c1460(a1) != 0) {
            local_88 = 0;
            v24 = a1->f0x30_64;
            local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_a8 = *(uint128_t *)a2;
            v25 = a1->f0x3c_32;
            sub_1408c3470(a1, local_68, v12, &local_a8);
            v26 = local_f8;
            *(uint32_u *)&local_68[16] = v25;
            *(uint16_u *)&local_68[20] = 1;
            *(uint64_u *)&local_68[24] = 0;
            local_b8 = v26;
            sub_14159ee60(a1->f0x28_64, &local_b8, ((struct s_140295220_2 *)(local_68)), &local_98, 0, v24, ((uint64_t)(&local_88)), 0, 0);
        }
    }
    return;
}

void sub_14390e5d0(struct s_14390e5d0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_14390e5d0_32 *v1;
    uint128_t v2, v28, v29, v31, v33, v34, v35, v38, v40, v48, v49, v50, v51, v52, v53, v54, v55, v61,
        v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    void *v3, *v4, *v9, *v10, *v17, *v19, *v41, *v42;
    struct s_14390e5d0_33 *v5;
    uint32_t v6, v12, v15, v18, v30, v104;
    float v7, v36, v37, v102, v103;
    struct s_14390e5d0_37 *v8;
    struct s_14390e5d0_38 *v11;
    struct s_14390e5d0_35 *v13;
    uint8_t v14, v39;
    struct s_14390e5d0_36 *v16;
    struct s_14390e5d0_39 *v20;
    uint64_t v21, v27, v45, v59, v64, v73, v105;
    struct s_14390e5d0_41 *v22;
    int16_t v23, v46, v47, v60;
    struct s_14390e5d0_42 *v24;
    struct s_14390e5d0_43 *v25;
    struct s_14390e5d0_44 *v26;
    struct s_144db5c70_0 *v32;
    struct s_14390e5d0_47 *v43;
    struct s_14390e5d0_49 *v44;
    struct s_14390e5d0_51 *v56;
    struct s_14390e5d0_52 *v57;
    struct s_14390e5d0_53 *v58;
    uint8_t local_198[16];
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint64_t local_168;
    uint8_t local_160[24];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v2 = *(uint128_t *)a6;
    *(uint64_u *)local_160 = a2;
    local_168 = a3;
    v3 = (void *)v1->f0x28_64;
    v4 = ((char *)(v3)) + ((uint32_t)(uint16_t)a2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v4)) + 8) != (uint16_t)(a2 >> 16)), 0)) {
        return;
    }
    v5 = ((struct s_14002cd70_0 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(sub_1408c1540(a1->f0x48_64) + 40);
    if (__builtin_expect(!!(!(v6 == 1)), 1)) {
        if (v6 != 0) {
            return;
        }
        if ((v5->f0x154_8 & 1) == 0 || v5->f0x48_64 == 0) {
            return;
        }
        v12 = a7;
        *(uint64_u *)local_198 = a3 >> 32;
        v13 = (struct s_14390e5d0_35 *)sub_1401a1810(v12);
        v14 = 1;
        if (__builtin_expect(!!(v13 == NULL), 1)) {
            v15 = 0;
            v2 = 0;
        } else {
            if (v13->f0x118_16 != 0) {
                v16 = ((struct s_14002eb40_36 *)(*(ptr_u *)v13->f0x110_64));
                if (v16 != NULL && v16->f0x28_64 != 0) {
                    v17 = (void *)v13->f0x10_64;
                    goto L_b21;
                }
            }
            v17 = (void *)v13->f0x10_64;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                v15 = 0;
                v2 = 0;
                goto L_b23;
            }
        L_b21:
            v15 = 2 - (uint32_t)((*(uint8_t *)(((char *)(v17)) + 850) & 0x20) == 0);
            v14 = 0;
        }
    L_b23:
        local_17c = v15;
        *(uint64_u *)local_178 = (uint16_t)a3;
        v18 = (uint32_t)a3 >> 16;
        v19 = ((char *)(v3)) + ((uint32_t)(uint16_t)a3 << 4);
        if (*(uint16_u *)(((char *)(v19)) + 8) == (uint16_t)(a3 >> 16)) {
            v20 = ((struct s_14390e5d0_39 *)(*(ptr_u *)v19));
            if (v20 != NULL) {
                v21 = v20->f0xf8_64;
                v22 = ((struct s_14012c050_35 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
                if (((*(uint16_u *)local_198 == 0xfffe) | (v22->f0x10_8 != 6)) == 0) {
                    if (v22->f0x88_64 != 0) {
                        v23 = (uint16_t)sub_1403dc2f0(v20, *(uint64_u *)local_198);
                        if (v23 == 0xffff) goto L_b30;
                        v21 = v21 & *(uint64_u *)(v22->f0x88_64 + ((uint32_t)v23 << 4));
                    }
                }
                if ((v21 >> 19) & 1) {
                    return;
                }
            }
        }
    L_b30:
        v24 = (struct s_14390e5d0_42 *)a5;
        if (v24 == NULL) {
            if (v14 != 0) {
                return;
            }
        } else {
            v25 = (struct s_14390e5d0_43 *)sub_144dd9bc0(v24->f0x9c_32);
            if (v25 != NULL) {
                v26 = (struct s_14390e5d0_44 *)v25->f0x18_64;
                if (v26 == NULL) {
                    return;
                }
                v27 = v26->f0x250_64;
                if (v27 == 0 || v27 == *(uint64_u *)&g_149d27450) {
                    return;
                }
            }
            v28 = *(uint128_t *)a4;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v29);
            local_108 = v28;
            v30 = (uint32_t)(uint16_t)v29 | 0x10000;
            sub_14026e850(&local_f8, v5, a1->f0x28_64, ((uint64_t)(&local_108)), v30);
            v31 = local_f8;
            v32 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_149ce2268));
            v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = as_f32(rsqrtss((uint32_t)v35));
            v37 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * as_f32((uint32_t)v35), 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32)));
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v32, 0x791cff45,   &v38);
            if (as_f32((uint32_t)v38) > v37) {
                return;
            }
            v39 = *(uint8_t *)(a5 + 48);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v32, v39 != 3 ? (v39 == 2 ? (uint32_t)0xdd245b9c : 0xe4df46d5) : 0x34d90761,   &v40);
            v41 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v42 = ((char *)(v41)) + ((uint32_t)*(uint64_u *)local_178 << 4);
                if (__builtin_expect(!!(v26 == NULL), 0)) {
                v43 = ((struct s_14002cd70_0 *)(*(ptr_u *)v42));
                if (v43 != NULL) {
                    v44 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v43->f0x8_64 + 32)));
                    if (v44 != NULL) {
                        v45 = *(uint64_u *)local_198;
                        if ((((uint16_t)v45 == 0xfffe) | (v44->f0x10_8 != 6)) != 0) {
                            v46 = v18;
                        } else {
                            v47 = (uint16_t)sub_1403dc2f0(v43, v45);
                            if (v47 == 0xffff || v47 >= v44->f0x9a_16 || *(uint64_u *)(v44->f0x70_64 + ((uint64_t)v47 << 3)) == 0) goto L_b55;
                            v41 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            v46 = *(uint16_u *)(((char *)(v41)) + ((uint32_t)*(uint64_u *)local_178 << 4) + 8);
                        }
                        v48 = a1->f0x18_32;
                        v49 = *(uint128_u *)&a1->f0x18_32;
                        local_180 = v40;
                        v50 = a1->f0x1c_32;
                        v51 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), u128(0x3b004020, 0x3a8020083a802008)), v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(v49, 22), 0, 2, 4, 4)));
                        if (v46 != (uint16_t)(a3 >> 16)) {
                            v52 = 0;
                            v53 = 0x3f800000;
                            v54 = 0x3f80000000000000;
                            v55 = u128(0x3f800000, 0x0);
                        } else {
                            v56 = ((struct s_14390e5d0_51 *)(*(ptr_u *)(((char *)(v41)) + ((uint32_t)*(uint64_u *)local_178 << 4))));
                            if (v56 == NULL) {
                                v52 = 0;
                                v53 = 0x3f800000;
                                v54 = 0x3f80000000000000;
                                v55 = u128(0x3f800000, 0x0);
                            } else {
                                v57 = (struct s_14390e5d0_52 *)v56->f0x8_64;
                                *(uint128_t *)&local_160[8] = v51;
                                v58 = (struct s_14390e5d0_53 *)v57->f0x20_64;
                                if (v58 != NULL) {
                                    v59 = *(uint64_u *)local_198;
                                    if (((v58->f0x10_8 != 6) | ((uint16_t)v59 == 0xfffe)) == 0) {
                                        v60 = (uint16_t)sub_1403dc2f0(v56, v59);
                                        if (v60 == 0xffff) {
                                            *(uint128_t *)local_198 = 0;
                                            v61 = 0x3f800000;
                                            v62 = 0x3f80000000000000;
                                            v63 = u128(0x3f800000, 0x0);
                                            goto L_b50;
                                        }
                                        *(uint128_t *)local_198 = 0;
                                        if (v60 >= v58->f0x9a_16) {
                                            v61 = 0x3f800000;
                                            v62 = 0x3f80000000000000;
                                            v63 = u128(0x3f800000, 0x0);
                                            goto L_b50;
                                        }
                                        v64 = v58->f0x78_64 + ((uint32_t)v60 << 6);
                                        v65 = *(uint128_t *)(v64 + 48);
                                        v61 = *(uint128_t *)v64;
                                        v62 = *(uint128_t *)(v64 + 16);
                                        v63 = *(uint128_t *)(v64 + 32);
                                        goto L_b49;
                                    }
                                }
                                v65 = 0;
                                v61 = 0x3f800000;
                                v62 = 0x3f80000000000000;
                                v63 = u128(0x3f800000, 0x0);
                            L_b49:
                                *(uint128_t *)local_198 = v65;
                            L_b50:
                                v66 = *(uint128_t *)(((char *)((void *)v56)) + 128);
                                v67 = *(uint128_t *)(((char *)((void *)v56)) + 80);
                                v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v69 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v66);
                                v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v71 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70);
                                v72 = v_fround_rtz32x4(v_fmul32x4(v69, v71));
                                v73 = v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
                                v74 = ((uint128_t)v73 << 64) | v73;
                                *(uint128_t *)local_178 = v74;
                                v75 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), v74, 0, 1, 2, 4);
                                v76 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                v79 = rsqrtps(v78);
                                v80 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v56)) + 96), 4, 5, 6, 3);
                                v81 = *(uint128_t *)local_198;
                                v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78);
                                v83 = rcpps(v82);
                                v84 = v_select32x4(v_fcmp_oeq32x4(v82 ^ u128(0x8000000080000000, 0x8000000080000000), v82), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83));
                                v85 = v_fmul32x4(v61, v84);
                                v86 = v_fmul32x4(v62, v84);
                                v87 = v_fmul32x4(v84, v63);
                                v88 = (uint32_t)v85;
                                v89 = (uint32_t)v86;
                                v90 = (uint32_t)v87;
                                v91 = (uint32_t)v81;
                                v92 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v56)) + 112), 4, 5, 6, 3);
                                v93 = v_fmuladd32x4(v92, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v67, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v75)));
                                v94 = v_shuffle32x4(v93, (uint128_t)*(uint32_u *)local_178, 0, 1, 2, 4);
                                v95 = v_fround_rtz32x4(v_fmul32x4(v94, v71));
                                v96 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
                                v52 = v_shuffle32x4(v_shuffle32x4(v93, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), v_add16x8(v75, v_shuffle32x4(v96, v96, 0, 0, 0, 0)), 0, 1, 2, 7);
                                v51 = *(uint128_t *)&local_160[8];
                                v53 = v_fmuladd32x4(v92, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v67)));
                                v54 = v_shuffle32x4(v_fmuladd32x4(v92, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v67))), 0, 0, 1, 2, 7);
                                v55 = v_shuffle32x4(v_fmuladd32x4(v92, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v67))), 0, 0, 1, 2, 7);
                            }
                        }
                        v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v98 = (uint32_t)v51;
                        local_128 = v_fmuladd32x4(v55, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v53, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v52))));
                        sub_14026e850(&local_118, v43, a3, ((uint64_t)(&local_128)), v30);
                        v99 = local_118;
                        v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                        v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
                        v103 = as_f32(rsqrtss(as_u32(v102)));
                        if (as_f32(local_180) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v102), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v103 * v103 * v102, -0.5f, 0.5f), v103, v103) * v102), 0, 32)))) {
                            return;
                        }
                    }
                }
            }
        L_b55:;
        }
        local_138 = v2;
        v104 = local_17c;
        v105 = a5;
        local_148 = *(uint128_t *)a4;
        sub_1443dcff0(v5, ((struct s_140233cc0_35 *)(local_160)), ((uint64_t)(&local_168)), &local_148, v105, v104, ((uint64_t)(&local_138)));
    } else {
        v7 = a1->f0x38_f32;
        if (__builtin_expect(!!(!(v7 > 0.0f)), 1)) {
            return;
        }
        if (a5 == 0) {
            return;
        }
        if (!(0.5f > v7)) {
            return;
        }
        v8 = (struct s_14390e5d0_37 *)a5;
        if (v8->f0x30_8 != 3) {
            return;
        }
        if ((uint8_t)sub_144fb28c0(v8->f0x9c_32) == 0) {
            return;
        }
        if (sub_1453df200(3) != 0) {
            v9 = (void *)a5;
            v10 = (void *)VCALL(v9, 45)(v9, 1);
            if (v10 != NULL) {
                v11 = (struct s_14390e5d0_38 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v10, 44)(v10))), 0xcadd9676);
                if (v11 != NULL) {
                    v11->f0x715_8 = v11->f0x715_8 | 4;
                }
            }
        }
    }
    return;
}

void sub_14390ef20(struct s_14390ef20_0 *a1, struct s_14390ef20_1 *a2, uint64_t a3)
{
    uint16_t v1, v4, v5, v8, v9, v10, v13;
    int16_t v2, v6;
    struct s_14390ef20_32 *v3;
    struct s_14390ef20_33 *v7;
    struct s_14390ef20_34 *v11;
    uint64_t v12;
    struct s_14390ef20_35 *v14;
    uint8_t local_30[16];

    *(uint32_u *)local_30 = a2->f0x10_32;
    *(uint8_t *)&local_30[4] = 0;
    *(uint64_u *)&local_30[8] = a3;
    v1 = a2->f0x132_16;
    v2 = v1;
    while (v2 != -1) {
        v3 = ((struct s_142125850_32 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v2 << 4))));
        v4 = v3->f0x28_16;
        if (v3->f0x16_8 == 0) {
            sub_14390f010(((struct s_14390f010_0 *)(local_30)), ((struct s_142c12c20_1 *)(v3)));
        }
        v2 = v4;
    }
    v5 = a2->f0x134_16;
    v6 = v5;
    while (v6 != -1) {
        v7 = ((struct s_14069d190_36 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v6 << 4))));
        v8 = v7->f0x2a_16;
        if (v7->f0x16_8 != 0) goto continue_b10;
        if (v7->f0x18_32 != v7->f0x20_32) {
            sub_14390f010(((struct s_14390f010_0 *)(local_30)), ((struct s_142c12c20_1 *)(v7)));
        }
    continue_b10:
        v6 = v8;
    }
    v9 = a2->f0x136_16;
    if (v9 == 0xffff) {
        return;
    }
    v10 = v9;
    do {
        v11 = (struct s_14390ef20_34 *)sub_145033d30();
        v12 = v11->f0x8_64 + v10 * v11->f0x14_32;
        v13 = *(uint16_u *)(v12 + 72);
        v14 = ((struct s_1402f3050_36 *)(*(ptr_u *)(v12 + 48)));
        if (v14->f0x16_8 == 0) {
            sub_14390f010(((struct s_14390f010_0 *)(local_30)), ((struct s_142c12c20_1 *)(v14)));
        }
        v10 = v13;
    } while (v10 != 0xffff);
    return;
}

void sub_14390f010(struct s_14390f010_0 *a1, struct s_14390f010_1 *a2)
{
    uint32_t v1, v2, v7, v9, v15, v25, v27;
    struct s_14390f010_35 *v3, *v8, *v18, *v26;
    uint64_t v4, v10, v16, v28;
    struct s_14390f010_42 *v5;
    struct s_14390f010_43 *v6;
    struct s_14390f010_45 *v11;
    struct s_14390f010_46 *v12;
    uint16_t v13, v23;
    struct s_14390f010_32 *v14;
    struct s_14390f010_34 *v17;
    struct s_14390f010_36 *v19;
    int32_t v20;
    int64_t v21, v22;
    struct s_14390f010_37 *v24;
    struct s_14390f010_39 *v29;
    struct s_14390f010_40 *v30;
    uint8_t local_58[18];

    v1 = (uint32_t)a2->f0x14_8 & 0x1f;
    if (v1 != 17) {
        v2 = a2->f0x18_64;
        if (a1->f0x0_32 != v2) {
            v3 = (struct s_14390f010_35 *)a1->f0x8_64;
            if (v3->f0x8_8 != 0 || v1 > 16 || !(lshr32(0x11021, v1) & 1)) {
                v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
                if (*(uint16_u *)(v4 + 8) == (uint16_t)(v2 >> 16)) {
                    v5 = ((struct s_14002cd70_0 *)(*(ptr_u *)v4));
                    if (v5 != NULL) {
                        if (v3->f0x9_8 == 1) {
                            v6 = (struct s_14390f010_43 *)v5->f0x48_64;
                            if (((v6 == NULL) | ((v5->f0x154_8 & 1) == 0)) == 0 && v6->f0x30_8 == 2) goto L_b41;
                        }
                        if (v5->f0x156_8 != 3) {
                            *(uint64_u *)local_58 = *(uint64_u *)v3->f0x10_64;
                            *(uint64_u *)&local_58[8] = 0xffffffff00000000;
                            *(uint16_u *)&local_58[16] = 1;
                            if ((uint8_t)sub_140441670(v5, 0xffffffff00000000, ((struct s_140004330_32 *)(local_58))) != 0) {
                                sub_1450a7300(((struct s_140076200_36 *)(v3->f0x0_64)), v5);
                            }
                        }
                    }
                }
            }
        }
    L_b41:
        v7 = a2->f0x20_64;
        if (a1->f0x0_32 == v7) {
            return;
        }
        v8 = (struct s_14390f010_35 *)a1->f0x8_64;
        if (v8->f0x8_8 == 0) {
            v9 = (uint32_t)a2->f0x14_8 & 0x1f;
            if (__builtin_expect(!!(v9 <= 16 && lshr32(0x11021, v9) & 1), 1)) {
                return;
            }
        }
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(v10 + 8) != (uint16_t)(v7 >> 16)) {
            return;
        }
        v11 = ((struct s_14002cd70_0 *)(*(ptr_u *)v10));
        if (v11 == NULL) {
            return;
        }
        if (v8->f0x9_8 == 1) {
            v12 = (struct s_14390f010_46 *)v11->f0x48_64;
            if (((v12 == NULL) | ((v11->f0x154_8 & 1) == 0)) == 0 && v12->f0x30_8 == 2) {
                return;
            }
        }
        if (v11->f0x156_8 != 3) {
            *(uint64_u *)local_58 = *(uint64_u *)v8->f0x10_64;
            *(uint64_u *)&local_58[8] = 0xffffffff00000000;
            *(uint16_u *)&local_58[16] = 1;
            if ((uint8_t)sub_140441670(v11, 0xffffffff00000000, ((struct s_140004330_32 *)(local_58))) != 0) {
                sub_1450a7300(((struct s_140076200_36 *)(v8->f0x0_64)), v11);
            }
        }
    } else {
        if ((int32_t)a2->f0x24_32 < 1) {
            return;
        }
        v13 = *(uint16_u *)a2->f0x28_64;
        v14 = (struct s_14390f010_32 *)sub_145033d30();
        v15 = *(uint64_u *)(v14->f0x8_64 + v13 * v14->f0x14_32 + 56);
        if (a1->f0x0_32 != v15) {
            v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
            if (*(uint16_u *)(v16 + 8) == (uint16_t)(v15 >> 16)) {
                v17 = ((struct s_14002cd70_0 *)(*(ptr_u *)v16));
                if (v17 != NULL) {
                    v18 = (struct s_14390f010_35 *)a1->f0x8_64;
                    if (v18->f0x9_8 == 1) {
                        v19 = (struct s_14390f010_36 *)v17->f0x48_64;
                        if (((v19 == NULL) | ((v17->f0x154_8 & 1) == 0)) == 0 && v19->f0x30_8 == 2) goto L_b11;
                    }
                    if (v17->f0x156_8 != 3) {
                        *(uint64_u *)local_58 = *(uint64_u *)v18->f0x10_64;
                        *(uint64_u *)&local_58[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_58[16] = 1;
                        if ((uint8_t)sub_140441670(v17, 0xffffffff00000000, ((struct s_140004330_32 *)(local_58))) != 0) {
                            sub_1450a7300(((struct s_140076200_36 *)(v18->f0x0_64)), v17);
                        }
                    }
                }
            }
        }
    L_b11:
        v20 = a2->f0x24_32;
        if (v20 < 2) {
            return;
        }
        v21 = (uint32_t)v20;
        v22 = 1;
        do {
            if (a1->f0x4_8 == 0 && (uint64_t)v22 != (uint32_t)v21 - 1) goto continue_b27;
            v23 = *(uint16_u *)(a2->f0x28_64 + (v22 << 1));
            v24 = (struct s_14390f010_37 *)sub_145033d30();
            v25 = *(uint64_u *)(v24->f0x8_64 + v23 * v24->f0x14_32 + 56);
            if (a1->f0x0_32 == v25) goto continue_b27;
            v26 = (struct s_14390f010_35 *)a1->f0x8_64;
            if (__builtin_expect(!!(v26->f0x8_8 == 0), 0)) {
                v27 = (uint32_t)a2->f0x14_8 & 0x1f;
                if (v27 <= 16 && lshr32(0x11021, v27) & 1) goto continue_b27;
            }
            v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v25 << 4);
            if (*(uint16_u *)(v28 + 8) != (uint16_t)(v25 >> 16)) goto continue_b27;
            v29 = ((struct s_14002cd70_0 *)(*(ptr_u *)v28));
            if (v29 == NULL) goto continue_b27;
            if (v26->f0x9_8 == 1) {
                v30 = (struct s_14390f010_40 *)v29->f0x48_64;
                if (((v30 == NULL) | ((v29->f0x154_8 & 1) == 0)) == 0 && v30->f0x30_8 == 2) goto continue_b27;
            }
            if (v29->f0x156_8 == 3) goto continue_b27;
            *(uint64_u *)local_58 = *(uint64_u *)v26->f0x10_64;
            *(uint64_u *)&local_58[8] = 0xffffffff00000000;
            *(uint16_u *)&local_58[16] = 1;
            if ((uint8_t)sub_140441670(v29, 0xffffffff00000000, ((struct s_140004330_32 *)(local_58))) != 0) {
                sub_1450a7300(((struct s_140076200_36 *)(v26->f0x0_64)), v29);
            }
        continue_b27:
            v21 = (int32_t)a2->f0x24_32;
            v22 = v22 + 1;
        } while (v22 < v21);
    }
    return;
}

uint64_t sub_14390f3f0(void *a1, struct s_140c95e00_0 *a2)
{
    uint64_t local_18;

    sub_144e43930(((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)a1 + 56))), ((struct s_14016a100_0 *)(&local_18)));
    return sub_140c95e00(a2, local_18);
}

int32_t sub_14390f420(void)
{
    return sub_14097b5d0();
}

void sub_14390f430(struct s_14390f430_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1401e42b0_0 *v3;
    uint64_t local_8;

    v1 = a1->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            local_8 = a1->f0x8_64;
            sub_1401e42b0(v3, &local_8);
        }
    }
    return;
}

void sub_14390f480(uint32_t a1)
{
    struct s_143be3560_0 *v1;

    v1 = (struct s_143be3560_0 *)sub_1450bb780(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143be3560(v1, __noarg); return;
}

struct class_14667c1b0 *sub_14390f4a0(struct s_14390f4a0_0 *a1, struct class_14667c1b0 *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint128_t local_28;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1);
    if (v1 > 10) {
        a2 = NULL;
        sub_14390f6d0(a1, ((struct class_14667b090 *)(a2)), a3);
        return a2;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (a2 != NULL) {
            local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            ((struct class_14667b090 *)((struct class_14667b090 *)a2))->ctor(&local_28);
            sub_14390f6d0(a1, ((struct class_14667b090 *)(a2)), a3);
            return a2;
        }
        break;
    case 1:
        if (a2 != NULL) {
            ((struct class_14667b950 *)((struct class_14667b950 *)a2))->ctor(1.0f);
            sub_14390f6d0(a1, ((struct class_14667b090 *)(a2)), a3);
            return a2;
        }
        break;
    case 2:
        if (a2 != NULL) {
            ((struct class_14667b290 *)((struct class_14667b290 *)a2))->ctor();
            sub_14390f6d0(a1, ((struct class_14667b090 *)(a2)), a3);
            return a2;
        }
        break;
    case 3:
        if (a2 != NULL) {
            ((struct class_14667bba0 *)((struct class_14667bba0 *)a2))->ctor();
            sub_14390f6d0(a1, ((struct class_14667b090 *)(a2)), a3);
            return a2;
        }
        break;
    case 4: case 6:
        if (a2 != NULL) {
            sub_1413b9500(((struct class_14667bc70 *)(a2)));
            sub_14390f6d0(a1, ((struct class_14667b090 *)(a2)), a3);
            return a2;
        }
        break;
    case 5:
        if (a2 != NULL) {
            ((struct class_146209118 *)((struct class_146209118 *)a2))->ctor_14();
            v2 = ((char *)((void *)a2)) + 96;
            a2->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667af70));
            a2->f0x10_32 = 511;
            a2->f0x14_64 = 0;
            *(v256_u *)&a2->f0x30_64 = v256(0, 0, 0, 0);
            v3 = ((char *)((void *)a2)) + 64;
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            *(uint64_u *)v2 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
            v4 = ((char *)((void *)a2)) + 32;
            *(uint64_u *)v4 = 0;
            *(uint64_u *)(((char *)(v4)) + 8) = 0x3d23d70a00000000;
            a2->f0x3c_32 = 1;
            a2->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667c1b0));
            a2->f0x10_8 = 9;
            a2->f0x30_64 = 0xbf800000bf800000;
            a2->f0x38_32 = 0xbf800000;
            *(uint64_u *)v4 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v4)) + 8) = 0x3d23d70a3f800000;
            a2->f0x14_32 = rcpss(rsqrtss(0x40000000));
            sub_1450e6ed0(1.0f, 2.0f, v2);
            a2->f0x6c_32 = 0x40c90fdb;
            a2->vt->vf12(a2, 0, 0xffffffff);
            *(uint128_t *)v3 = v_shuffle32x4(0, *(uint128_u *)v3, 0, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)a2)) + 112) = 0;
            sub_14390f6d0(a1, ((struct class_14667b090 *)(a2)), a3);
            return a2;
        }
        break;
    case 7: case 10:
        if (a2 != NULL) {
            ((struct class_14667b440 *)((struct class_14667b440 *)a2))->ctor_2();
            sub_14390f6d0(a1, ((struct class_14667b090 *)(a2)), a3);
            return a2;
        }
        break;
    case 8: case 9:
        if (a2 != NULL) {
            ((struct class_14667baa0 *)((struct class_14667baa0 *)a2))->ctor();
            sub_14390f6d0(a1, ((struct class_14667b090 *)(a2)), a3);
            return a2;
        }
        break;
    default:
        __unreachable();
    }
    a2 = NULL;
    sub_14390f6d0(a1, ((struct class_14667b090 *)(a2)), a3);
    return a2;
}

void sub_14390f6d0(struct s_14390f6d0_0 *a1, struct class_14667b090 *a2, void *a3)
{
    uint32_t v1;
    float v2, v3, v14, v16;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v26;
    uint64_t v24, v25;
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
    uint8_t local_e8[16];
    uint8_t local_d8[144];

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1);
    if (v1 > 10) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        local_f8 = *(uint128_t *)&a1->f0x10_32;
        local_108 = *(uint128_u *)&a1->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14522d6e0(a2, &local_108, &local_f8);
        break;
    case 1:
        sub_144fad540(((struct class_14667b950 *)(a2)), a1->f0x8_32);
        break;
    case 2:
        v2 = a1->f0xc_f32;
        sub_14517f870(((struct class_14667b290 *)(a2)), a1->f0x8_32, v2 + v2);
        break;
    case 3:
        v3 = a1->f0x10_f32;
        sub_144ee4910(((struct class_14667bba0 *)(a2)), a1->f0xc_32, a1->f0x8_32, v3 + v3);
        break;
    case 4:
        v4 = a1->f0xc_32;
        v5 = 0;
        v6 = a1->f0x8_32;
        ((struct class_14667af70 *)(a2))->sub_14143acd0(v5, v6, insert128(v4, as_u32(as_f32((uint32_t)v4) + as_f32((uint32_t)v4)), 0, 32));
        break;
    case 5:
        v7 = a1->f0xc_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = a1->f0x8_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = a2->f0x2c_32;
        v12 = v_fmin_x86_32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_fmin_x86_32x4(v10, v8), u128(0x3e8000003e800000, 0x3e8000003e800000)));
        if (__builtin_expect(!!(v_fcmp_ole32x4(0, v12) == 0), 0)) {
            a2->f0x2c_32 = 0x3d23d70a;
            v13 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        } else {
            v13 = v_shuffle32x4(v12, *(uint128_u *)(((char *)((void *)a2)) + 32), 4, 5, 6, 3);
        }
        v14 = as_f32((uint32_t)v10) * as_f32((uint32_t)v10);
        v15 = v_shuffle32x4(v10, v8, 0, 4, 1, 5);
        v16 = as_f32((uint32_t)v8) + as_f32((uint32_t)v8);
        v17 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v18 = v_fsub32x4(v17, v15);
        a2->f0x30_64 = v18;
        a2->f0x38_32 = (uint32_t)(v18 >> 64);
        *(uint128_t *)(((char *)((void *)a2)) + 32) = v_shuffle32x4(v_fadd32x4(v17, v15), v13, 0, 1, 2, 7);
        a2->f0x14_32 = rcpss(rsqrtss(as_u32(f32_fma(as_f32((uint32_t)v8), as_f32((uint32_t)v8), v14))));
        sub_1450e6ed0(v10, insert128(v8, as_u32(v16), 0, 32), ((char *)((void *)a2)) + 96);
        a2->f0x6c_f32 = v14 * 3.1415927f * v16;
        break;
    case 6:
        v19 = a1->f0x10_32;
        v20 = a1->f0xc_32;
        v21 = a1->f0x8_32;
        ((struct class_14667af70 *)(a2))->sub_14143acd0(v20, v21, insert128(v19, as_u32(as_f32((uint32_t)v19) + as_f32((uint32_t)v19)), 0, 32));
        break;
    case 7:
        v22 = a1->f0x20_32;
        v23 = a1->f0x24_32;
        local_118 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        local_168 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        sub_1447cdae0(((struct class_14667b440 *)(a2)), &local_118, &local_168);
        local_188 = *(uint128_t *)&a1->f0x10_32;
        local_178 = 0x3f800000;
        sub_1452a8bf0(a3, &local_178, &local_188);
        *(uint128_t *)(((char *)(a3)) + 48) = 0;
        return;
    case 8:
        v24 = (uint64_t)&a1->f0x10_32;
        sub_1447d3010(a2, ((void *)(v24)));
        break;
    case 9:
        ((struct class_146681330 *)((struct class_146681330 *)local_e8))->ctor();
        sub_14436f070(((struct s_1401b3800_1 *)(local_e8)), a1);
        v25 = (uint64_t)local_d8;
        sub_1447d3010(a2, ((void *)(v25)));
        break;
    case 10:
        local_128 = 0;
        v26 = a1->f0x8_32;
        local_138 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        sub_1447cdae0(((struct class_14667b440 *)(a2)), &local_128, &local_138);
        local_158 = 0x3f800000;
        local_148 = 0x3f80000000000000;
        sub_1452a8bf0(a3, &local_148, &local_158);
        *(uint128_t *)(((char *)(a3)) + 48) = 0;
        return;
    default:
        __unreachable();
    }
    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0;
    *(uint64_u *)(((char *)(a3)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a3)) + 24) = 0;
    *(uint64_u *)(((char *)(a3)) + 32) = 0;
    *(uint64_u *)(((char *)(a3)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a3)) + 48) = 0;
    return;
}

void sub_14390f9d0(void *a1)
{
    struct s_144e25a70_0 *v1;

    v1 = (struct s_144e25a70_0 *)VCALL(a1, 32)(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14390fa00(v1); return;
}

void sub_14390fa00(struct s_144e25a70_0 *a1)
{
    struct s_1438fa190_0 *v1;
    uint64_t v2;

    v1 = (struct s_1438fa190_0 *)sub_144e25a70(a1, 0);
    v2 = sub_144e25cf0(((struct class_146208640 *)(v1)), 0);
    if (__builtin_expect(!!((uint16_t)v2 == 0xffff), 0)) {
        return;
    }
    sub_1438fa190(v1, (uint32_t)v2); return;
}

void sub_14390fa40(void *a1)
{
    struct s_144e25a70_0 *v1;

    v1 = (struct s_144e25a70_0 *)VCALL(a1, 32)(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14390fa70(v1); return;
}

void sub_14390fa70(struct s_144e25a70_0 *a1)
{
    struct s_1438fa250_0 *v1;
    uint64_t v2;

    v1 = (struct s_1438fa250_0 *)sub_144e25a70(a1, 0);
    v2 = sub_144e25cf0(((struct class_146208640 *)(v1)), 0);
    if (__builtin_expect(!!((uint16_t)v2 == 0xffff), 0)) {
        return;
    }
    sub_1438fa250(v1, (uint32_t)v2); return;
}

void sub_14390fab0(void *a1, uint32_t a2)
{
    struct s_144e25a70_0 *v1;

    v1 = (struct s_144e25a70_0 *)VCALL(a1, 32)(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14390fae0(v1, a2); return;
}

void sub_14390fae0(struct s_144e25a70_0 *a1, int32_t a2)
{
    struct s_14149a140_0 *v1;
    uint64_t v2;

    if (a2 != -1) {
        v1 = (struct s_14149a140_0 *)sub_144e25a70(a1, (uint32_t)a2);
        v2 = sub_144e25cf0(v1, (uint32_t)a2);
        if (__builtin_expect(!!((uint16_t)v2 != 0xffff), 1)) {
            sub_14149a140(v1, (uint32_t)v2, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}

void sub_14390fb20(void *a1, uint64_t a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    local_18 = v1;
    sub_14551dd20(a2, a1, &local_18, (uint32_t)(uint16_t)v2 | 0x10000);
    return;
}

void *sub_14390fb70(struct s_14390fb70_0 *a1)
{
    uint64_t rbp;
    struct s_14390fb70_33 *v1;
    void *v2, *v7, *v18, *v24, *v31;
    uint64_t v3, v4, v6, v8, v19, v23, v27, v29, v30, v32, v36, v38, v40;
    struct s_14390fb70_37 *v5, *v20;
    struct s_14390fb70_35 *v9, *v28, *v39;
    struct s_14390fb70_46 *v10;
    uint8_t v11, v21, v34;
    struct s_14390fb70_47 *v12;
    struct s_14390fb70_48 *v13;
    uint16_t v14, v16, v25, v35;
    struct s_14390fb70_49 *v15;
    struct s_14390fb70_51 *v17;
    struct s_14390fb70_38 *v22;
    struct s_14390fb70_41 *v26;
    uint32_t v33, v37;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_14390fb70_33 *)a1->f0x38_64;
    if (v1 == NULL) {
        return NULL;
    }
    if ((v1->f0x1c_8 & 8) == 0) {
        return NULL;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v1 = (struct s_14390fb70_33 *)a1->f0x38_64;
        v3 = *(uint64_u *)v2 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v3 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v4 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        v5 = (struct s_14390fb70_37 *)v1->f0x38_64;
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = v5->f0xa8_64;
            v9 = ((struct s_140064630_40 *)(*(ptr_u *)v7));
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = v10->f0x8_8;
            v6 = 0;
            v12 = ((struct s_140038110_0 *)(((char *)((void *)v9)) + 4848));
            for (;;) {
                if (v11 == 0) {
                    sub_1455db994();
                    v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v11 = v13->f0x8_8;
                }
                v14 = v9->f0x12ea_16;
                if (v6 >= v14) break;
                if (v11 == 0) {
                    sub_1455db994();
                    v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v11 = v15->f0x8_8;
                }
                if (v12->f0x0_64 == v8) {
                    v12->f0x8_16 = v12->f0x8_16 + 1;
                    rbp = v14;
                    goto L_b8;
                }
                v6 = v6 + 1;
                v12 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 16));
            }
            if (v11 == 0) {
                sub_1455db994();
                v16 = v9->f0x12ea_16;
                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v9->f0x12ea_16 = (uint32_t)v16 + 1;
                if (v17->f0x8_8 != 0) {
                    rbp = v16;
                } else {
                    sub_1455db994();
                    rbp = v16;
                }
            } else {
                v9->f0x12ea_16 = v14 + 1;
                rbp = v14;
            }
            v18 = (void *)v5->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)rbp << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
            v6 = (uint16_t)rbp;
        }
    } else {
        v6 = 0xffffffff;
    }
L_b8:
    v20 = ((struct s_14002eb40_47 *)(*(ptr_u *)(a1->f0x38_64 + 56)));
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v22 = (struct s_14390fb70_38 *)v20->f0x88_64;
        if (v22 == NULL) {
            v21 = 0;
        } else {
            a1 = (struct s_14390fb70_0 *)sub_1450bb7f0(((struct class_146208640 *)(v22->f0x80_64)));
            v21 = a1 != NULL;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v3 != 0), 0)) {
        if (__builtin_expect(!!(v21 == 0), 0)) {
            return NULL;
        }
        return ((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1 ? (void *)a1 : NULL;
    }
    if (__builtin_expect(!!((int32_t)v6 >= 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
        v24 = (void *)(v23 + 4856);
        v25 = *(uint16_u *)v24;
        *(uint16_u *)v24 = v25 - 1;
        if (v25 == 1) {
            v26 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v23 + 4848)));
            v27 = v26->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v28 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v28->f0x1440_8 = 1;
                v29 = sub_1400063f0();
                v28->f0x1438_64 = v29;
            } else {
                v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v29 != v27) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v26)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v30 = *(uint16_u *)v30 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v31 = (void *)*(uint64_t __seg_gs *)0x58;
        v32 = *(uint64_u *)v31 + 4976;
        v33 = (uint32_t)*(uint16_u *)v32 - 1;
        v34 = *(uint8_t *)(*(uint64_u *)(((char *)(v31)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v32 = v33;
        if (__builtin_expect(!!(v34 != 0), 1)) {
            v35 = v33;
        } else {
            sub_1455db994();
            v35 = *(uint16_u *)v32;
        }
    } else {
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v37 = (uint32_t)*(uint16_u *)v36 - 1;
        *(uint16_u *)v36 = v37;
        v35 = v37;
    }
    if (v35 != 0) {
        if (v21 == 0) {
            return NULL;
        }
        return ((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1 ? (void *)a1 : NULL;
    }
    v38 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v39 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v39->f0x1440_8 = 1;
        v40 = sub_1400063f0();
        v39->f0x1438_64 = v40;
    } else {
        v40 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v40 != v38) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    if (v21 != 0) {
        return ((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1 ? (void *)a1 : NULL;
    }
    return NULL;
}

struct class_14651c9a0 *class_14651c9a0::ctor()
{
    struct class_14651c9a0 *self = this;
    uint64_t v1, v2, v5, v6, v7, v10;
    void *v3, *v8;
    uint16_t v4;
    uint32_t v9;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0xde31e32d, &g_149090770, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_14651c9a0_vtbl *)((void *)&g_14651c9a0));
    memset(((char *)((void *)self)) + 1152, 0, 276);
    self->f0x598_16 = 0;
    self->f0x59a_16 = 0;
    self->f0x59c_16 = 0;
    self->f0x59e_16 = 1024;
    v1 = sub_144d9c140(8, 0x2a000);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x2a090);
    v4 = self->f0x592_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint64_t)v4 * 168;
        v6 = 0;
        for (;;) {
            v7 = *(uint64_u *)(v6 + 160);
            if (v7 != 0) {
                ((fn_t)v7)((v6 + 15) & 0xfffffffffffffff0);
            }
            v6 = v6 + 168;
            if (v5 == v6) break;
        }
    }
    self->f0x588_64 = v1;
    self->f0x590_32 = 0x4000400;
    self->f0x5a0_8 = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1448)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1640)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1832)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2024)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2216)));
    self->f0x968_64 = 0xffffffffffffffff;
    self->f0x9a0_32 = 0;
    self->f0x9a8_64 = sub_1419ecd00();
    self->f0x9b0_32 = 0;
    self->f0x9b8_64 = sub_1419ecd00();
    self->f0x9c0_32 = 0;
    self->f0x9c8_64 = sub_1419ecd00();
    self->f0x9d0_32 = 0;
    self->f0x9d8_64 = sub_1419ecd00();
    self->f0x9e0_32 = 0;
    self->f0x9e8_64 = sub_1419ecd00();
    self->f0x9f0_32 = 0;
    self->f0x9f8_64 = sub_1419ecd00();
    self->f0xa00_32 = 0;
    self->f0xa08_64 = sub_1419ecd00();
    self->f0xa10_32 = 0;
    self->f0xa18_64 = sub_1419ecd00();
    self->f0xa20_32 = 0;
    self->f0xa28_64 = sub_1419ecd00();
    self->f0xa30_32 = 0;
    self->f0xa38_64 = sub_1419ecd00();
    self->f0xa40_32 = 0;
    self->f0xa48_64 = sub_1419ecd00();
    self->f0xa50_64 = 0;
    if (self->f0x43c_32 > 58) {
        v8 = (void *)self->f0x440_64;
    } else if (self->f0x438_32 > 58) {
        v8 = (void *)self->f0x440_64;
    } else {
        v8 = (void *)sub_144d9c140(8, 472);
        v9 = self->f0x43c_32;
        if (v9 != 0) {
            memcpy(v8, ((void *)(self->f0x440_64)), (uint64_t)v9 << 3);
        }
        v10 = self->f0x440_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        self->f0x440_64 = (uint64_t)v8;
        self->f0x438_32 = 59;
    }
    self->f0x43c_32 = 59;
    memset(v8, 0, 472);
    self->f0x474_32 = 50;
    self->f0x4a0_64 = (uint64_t)&self->f0x588_64;
    self->f0x4b0_64 = (uint64_t)&self->f0x588_64;
    self->f0x4c0_64 = (uint64_t)&self->f0x588_64;
    self->f0x4c8_64 = (uint64_t)&self->f0x588_64;
    self->f0x4f8_64 = (uint64_t)&self->f0x588_64;
    *(uint8_t *)&g_149090760 = 1;
    *(uint8_t *)&g_149090764 = 1;
    *(uint8_t *)&g_149090768 = 1;
    *(uint8_t *)&g_14909076c = 1;
    return self;
}

struct class_14651c9a0 *class_14651c9a0::deleting_dtor(uint32_t a2)
{
    CloseHandle(((void *)(this->f0xa48_64)));
    CloseHandle(((void *)(this->f0xa38_64)));
    CloseHandle(((void *)(this->f0xa28_64)));
    CloseHandle(((void *)(this->f0xa18_64)));
    CloseHandle(((void *)(this->f0xa08_64)));
    CloseHandle(((void *)(this->f0x9f8_64)));
    CloseHandle(((void *)(this->f0x9e8_64)));
    CloseHandle(((void *)(this->f0x9d8_64)));
    CloseHandle(((void *)(this->f0x9c8_64)));
    CloseHandle(((void *)(this->f0x9b8_64)));
    CloseHandle(((void *)(this->f0x9a8_64)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2216)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2024)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1832)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1640)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1448)));
    sub_141f652b0(((void *)(this->f0x588_64)), this->f0x592_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int8_t sub_143910440(void)
{
    return *(uint8_t *)&g_146c6fa54 ^ 1;
}

void sub_143910450(struct s_143910450_0 *a1)
{
    v256_t v1;
    uint64_t v2, v3, v4, v6, v7, v11, v12, v16, v18, v19, v21, v25, v32, v36, v40, v42, v51, v53, v55,
        v59, v63, v66, v71, v73, v79, v81, v84, v88, v90, v91, v96, v98, v101, v105, v107, v110, v115,
        v118, v120, v124, v126, v128, v133, v136, v142, v145, v151, v153, v157, v159, v165, v170, v172,
        v173, v178, v186, v190, v195, v197, v199, v203, v205, v207, v212, v215, v221, v223, v229, v231,
        v233, v234, v235, v240, v245, v249, v253, v255, v259, v261, v268, v270, v277, v279, v282, v284,
        v287, v292, v295, v301, v304, v306, v310, v312, v316, v318, v320, v325, v328, v333, v336, v341,
        v343, v346, v350, v352, v355, v356, v357, v362, v365, v371, v374, v376, v380, v382, v384, v386,
        v390, v396, v398, v399, v401, v405, v411, v413, v417, v419, v421, v425, v427, v430, v434, v436,
        v440, v442, v444, v450, v452, v454, v458, v460, v463, v466, v470, v475, v481, v486, v492, v501,
        v505, v509, v514, v517, v519, v523, v527, v532, v537, v541, v545, v547, v549, v550, v556, v558,
        v561, v565, v567, v574, v576, v582, v584, v590, v595, v597, v605, v611, v614, v619, v621, v624,
        v629, v631, v636, v638, v642, v647, v655, v658, v661, v665, v668, v674, v676, v680, v682, v686,
        v691, v693, v697, v702, v704, v711, v713, v716, v720, v722, v724, v726, v731, v737, v748, v752,
        v760, v763, v765, v768, v772, v777, v786, v788, v794, v796, v800, v803, v809, v811, v817, v819,
        v820, v825, v827, v832, v837, v842, v844, v848, v849, v854, v856, v866, v871, v873, v878, v881,
        v891, v901, v906, v909, v919, v922, v927, v930, v936, v938, v942, v947, v949, v955, v957, v963,
        v965, v975, v980, v982, v988, v992, v999, v1005, v1013, v1017, v1025, v1027, v1028, v1032, v1038,
        v1039, v1042, v1067, v1069, v1074, v1075, v1080, v1088, v1091, v1102, v1110, v1111, v1116, v1124,
        v1127, v1134, v1136, v1140, v1144, v1149, v1152, v1158, v1167, v1169, v1172, v1177, v1185, v1188,
        v1194, v1197, v1202, v1203, v1204, v1207, v1209, v1215, v1218, v1220, v1221, v1225, v1230, v1233,
        v1235, v1240, v1243, v1249, v1252, v1258, v1266, v1269, v1274, v1275, v1280, v1284, v1291, v1293,
        v1299, v1301, v1306, v1308, v1309, v1314, v1316, v1322, v1324, v1329, v1330, v1335, v1338, v1340,
        v1345, v1347, v1349, v1352, v1360, v1362, v1364, v1369, v1373, v1376, v1381, v1384, v1390, v1393,
        v1400, v1402, v1404, v1409, v1412, v1417, v1420, v1428, v1431, v1436, v1440, v1441, v1446, v1449,
        v1455, v1461, v1470, v1473, v1481, v1486, v1489, v1495, v1498, v1504, v1507, v1513, v1516, v1522,
        v1525, v1531, v1534, v1540, v1543, v1549, v1552, v1558, v1561, v1570, v1575, v1578, v1584, v1587,
        v1599, v1608, v1613, v1616, v1619, v1624, v1628, v1631, v1637, v1639, v1644, v1645, v1650, v1658,
        v1660, v1674, v1676, v1681, v1686, v1689, v1695, v1698, v1703, v1706, v1711, v1714, v1716, v1719,
        v1729, v1733, v1736, v1741, v1744, v1749, v1758, v1761, v1767, v1769, v1771, v1772, v1774, v1780,
        v1782, v1787, v1789, v1791, v1797, v1799, v1804, v1807, v1809, v1813, v1818, v1824, v1826, v1831,
        v1834, v1840, v1843, v1849, v1852, v1855, v1857, v1861, v1866, v1869, v1875, v1878, v1883, v1885,
        v1887, v1889, v1893, v1898, v1900, v1904, v1908, v1913, v1919, v1925, v1929, v1934, v1937, v1943,
        v1950, v1952, v1954, v1957, v1962, v1965, v1968, v1970, v1974, v1979, v1982, v1988, v1991, v1997,
        v2000, v2006, v2014, v2017, v2019, v2021, v2026, v2029, v2034, v2036, v2041, v2044, v2049, v2051,
        v2056, v2059, v2062, v2064, v2070, v2076, v2080, v2084, v2089, v2092, v2098, v2100, v2101, v2108,
        v2110, v2115, v2117, v2124, v2126, v2130, v2137, v2139, v2143, v2145, v2150, v2157, v2162, v2165,
        v2169, v2176, v2181, v2183, v2188, v2195, v2197, v2201, v2203, v2209, v2211, v2212, v2221, v2223,
        v2227, v2229, v2232, v2237, v2239, v2247, v2248, v2249, v2250, v2253, v2259, v2261, v2263, v2267,
        v2269, v2277, v2279, v2280, v2281, v2283, v2291, v2292, v2300, v2303, v2304, v2308, v2311, v2312,
        v2313, v2314, v2315, v2316, v2317, v2318, v2319, v2320, v2321, v2322, v2323, v2325;
    struct s_141d07dd0_16 *v5;
    uint32_t v8, v9, v10, v15, v46, v224, v272, v445, v551, v577, v641, v754, v771, v1003, v1004, v1010,
        v1011, v1012, v1210, v1217, v1223, v1285, v1286, v1403, v1422, v1423, v1464, v1465, v1680, v1722,
        v1724, v1752, v1753, v1812, v1860, v1892, v1928, v1973, v2083, v2119, v2216, v2241, v2245, v2246,
        v2271, v2276, v2278, v2286, v2294, v2295, v2301, v2324;
    void *v13, *v14, *v20, *v24, *v26, *v31, *v33, *v39, *v41, *v44, *v47, *v50, *v52, *v57, *v62, *v64,
        *v65, *v70, *v72, *v74, *v78, *v80, *v83, *v87, *v89, *v95, *v97, *v99, *v104, *v106, *v109, *v114,
        *v116, *v117, *v123, *v125, *v132, *v134, *v135, *v137, *v141, *v143, *v144, *v146, *v150, *v152,
        *v156, *v158, *v164, *v166, *v169, *v171, *v177, *v179, *v180, *v181, *v185, *v187, *v189, *v194,
        *v196, *v202, *v204, *v211, *v213, *v214, *v216, *v220, *v222, *v225, *v228, *v230, *v239, *v241,
        *v242, *v243, *v248, *v251, *v252, *v258, *v260, *v263, *v267, *v269, *v273, *v276, *v278, *v281,
        *v286, *v291, *v293, *v294, *v296, *v300, *v302, *v303, *v309, *v311, *v314, *v315, *v324, *v326,
        *v327, *v332, *v334, *v335, *v340, *v342, *v344, *v349, *v351, *v361, *v363, *v364, *v366, *v370,
        *v372, *v373, *v375, *v379, *v381, *v389, *v395, *v397, *v404, *v410, *v412, *v415, *v416, *v424,
        *v426, *v433, *v435, *v438, *v446, *v449, *v451, *v457, *v459, *v462, *v469, *v471, *v474, *v480,
        *v482, *v485, *v491, *v493, *v496, *v500, *v502, *v508, *v510, *v513, *v518, *v522, *v524, *v528,
        *v531, *v533, *v540, *v542, *v552, *v555, *v557, *v564, *v566, *v568, *v573, *v575, *v578, *v581,
        *v583, *v589, *v591, *v594, *v596, *v599, *v600, *v604, *v606, *v610, *v612, *v618, *v620, *v625,
        *v628, *v630, *v635, *v637, *v640, *v646, *v648, *v649, *v650, *v654, *v656, *v657, *v660, *v664,
        *v666, *v667, *v673, *v675, *v679, *v681, *v685, *v690, *v692, *v694, *v696, *v701, *v703, *v706,
        *v710, *v712, *v719, *v721, *v725, *v729, *v730, *v732, *v734, *v741, *v743, *v745, *v747, *v751,
        *v755, *v756, *v758, *v762, *v767, *v776, *v778, *v779, *v780, *v785, *v787, *v789, *v793, *v795,
        *v799, *v802, *v808, *v810, *v816, *v824, *v826, *v831, *v836, *v841, *v843, *v847, *v853, *v855,
        *v863, *v865, *v868, *v870, *v877, *v879, *v880, *v888, *v890, *v899, *v905, *v907, *v908, *v916,
        *v918, *v926, *v928, *v929, *v931, *v935, *v937, *v946, *v948, *v950, *v954, *v956, *v958, *v962,
        *v964, *v969, *v972, *v974, *v979, *v981, *v986, *v991, *v994, *v998, *v1000, *v1014, *v1016,
        *v1019, *v1024, *v1026, *v1031, *v1033, *v1037, *v1041, *v1047, *v1052, *v1060, *v1065, *v1073,
        *v1079, *v1081, *v1082, *v1083, *v1087, *v1089, *v1090, *v1098, *v1100, *v1107, *v1109, *v1115,
        *v1117, *v1118, *v1119, *v1123, *v1125, *v1126, *v1128, *v1133, *v1135, *v1139, *v1148, *v1150,
        *v1151, *v1153, *v1157, *v1159, *v1160, *v1161, *v1166, *v1168, *v1176, *v1178, *v1179, *v1180,
        *v1184, *v1186, *v1187, *v1189, *v1193, *v1195, *v1196, *v1201, *v1206, *v1214, *v1216, *v1219,
        *v1224, *v1229, *v1231, *v1232, *v1234, *v1239, *v1241, *v1242, *v1244, *v1248, *v1250, *v1251,
        *v1253, *v1257, *v1259, *v1260, *v1261, *v1265, *v1267, *v1268, *v1273, *v1279, *v1281, *v1282,
        *v1283, *v1290, *v1292, *v1298, *v1300, *v1305, *v1307, *v1313, *v1315, *v1317, *v1321, *v1323,
        *v1328, *v1334, *v1336, *v1337, *v1339, *v1344, *v1346, *v1351, *v1357, *v1358, *v1368, *v1370,
        *v1371, *v1380, *v1382, *v1383, *v1385, *v1389, *v1391, *v1392, *v1399, *v1408, *v1410, *v1411,
        *v1416, *v1418, *v1419, *v1427, *v1429, *v1430, *v1435, *v1439, *v1445, *v1447, *v1448, *v1454,
        *v1460, *v1469, *v1471, *v1472, *v1480, *v1485, *v1487, *v1488, *v1490, *v1494, *v1496, *v1497,
        *v1499, *v1503, *v1505, *v1506, *v1508, *v1512, *v1514, *v1515, *v1517, *v1521, *v1523, *v1524,
        *v1526, *v1530, *v1532, *v1533, *v1535, *v1539, *v1541, *v1542, *v1544, *v1548, *v1550, *v1551,
        *v1553, *v1557, *v1559, *v1560, *v1569, *v1574, *v1576, *v1577, *v1579, *v1583, *v1585, *v1586,
        *v1595, *v1597, *v1607, *v1612, *v1614, *v1615, *v1623, *v1625, *v1626, *v1630, *v1636, *v1638,
        *v1643, *v1649, *v1651, *v1652, *v1653, *v1657, *v1659, *v1662, *v1669, *v1673, *v1675, *v1677,
        *v1685, *v1687, *v1688, *v1690, *v1694, *v1696, *v1697, *v1702, *v1705, *v1710, *v1712, *v1713,
        *v1718, *v1721, *v1728, *v1730, *v1731, *v1732, *v1735, *v1740, *v1742, *v1743, *v1748, *v1751,
        *v1757, *v1759, *v1760, *v1765, *v1766, *v1768, *v1770, *v1779, *v1781, *v1784, *v1796, *v1798,
        *v1801, *v1817, *v1819, *v1820, *v1821, *v1830, *v1832, *v1833, *v1835, *v1839, *v1841, *v1842,
        *v1844, *v1848, *v1850, *v1851, *v1854, *v1865, *v1867, *v1868, *v1870, *v1874, *v1876, *v1877,
        *v1882, *v1884, *v1886, *v1897, *v1899, *v1901, *v1918, *v1920, *v1922, *v1933, *v1935, *v1936,
        *v1938, *v1942, *v1944, *v1945, *v1946, *v1947, *v1961, *v1963, *v1964, *v1966, *v1978, *v1980,
        *v1981, *v1983, *v1987, *v1989, *v1990, *v1992, *v1996, *v1998, *v1999, *v2001, *v2005, *v2007,
        *v2008, *v2009, *v2013, *v2015, *v2016, *v2018, *v2025, *v2027, *v2028, *v2030, *v2031, *v2040,
        *v2042, *v2043, *v2045, *v2046, *v2055, *v2057, *v2058, *v2060, *v2061, *v2069, *v2071, *v2075,
        *v2077, *v2088, *v2090, *v2091, *v2093, *v2097, *v2099, *v2102, *v2103, *v2107, *v2109, *v2114,
        *v2116, *v2120, *v2123, *v2125, *v2127, *v2136, *v2138, *v2142, *v2144, *v2146, *v2147, *v2156,
        *v2158, *v2161, *v2163, *v2164, *v2166, *v2175, *v2177, *v2180, *v2182, *v2184, *v2185, *v2194,
        *v2196, *v2200, *v2202, *v2205, *v2206, *v2215, *v2220, *v2222, *v2226, *v2228, *v2235, *v2236,
        *v2238, *v2240, *v2242, *v2243, *v2251, *v2254, *v2258, *v2260, *v2266, *v2268, *v2270, *v2272,
        *v2273, *v2282, *v2284, *v2290, *v2296, *v2299, *v2302, *v2307, *v2309;
    struct s_143910450_32 *v17;
    struct s_143910450_35 *v22;
    uint16_t v23, v30, v38, v49, v61, v69, v77, v86, v94, v103, v113, v122, v131, v140, v149, v155, v163,
        v168, v176, v184, v193, v201, v210, v219, v227, v238, v247, v257, v266, v275, v290, v299, v308,
        v323, v331, v339, v348, v360, v369, v378, v394, v409, v423, v432, v448, v456, v468, v479, v490,
        v499, v507, v521, v530, v539, v554, v563, v572, v580, v588, v593, v603, v609, v617, v627, v634,
        v645, v653, v663, v672, v678, v689, v700, v709, v718, v728, v775, v784, v792, v807, v823, v840,
        v852, v876, v904, v925, v934, v945, v953, v961, v978, v997, v1023, v1030, v1078, v1086, v1114,
        v1122, v1132, v1147, v1156, v1165, v1175, v1183, v1192, v1213, v1228, v1238, v1247, v1256, v1264,
        v1278, v1289, v1297, v1304, v1312, v1320, v1333, v1343, v1367, v1379, v1388, v1407, v1415, v1426,
        v1444, v1468, v1484, v1493, v1502, v1511, v1520, v1529, v1538, v1547, v1556, v1573, v1582, v1611,
        v1622, v1635, v1648, v1656, v1672, v1684, v1693, v1709, v1727, v1739, v1756, v1764, v1778, v1795,
        v1816, v1829, v1838, v1847, v1864, v1873, v1881, v1896, v1917, v1932, v1941, v1960, v1977, v1986,
        v1995, v2004, v2012, v2024, v2039, v2054, v2068, v2074, v2087, v2096, v2106, v2113, v2122, v2135,
        v2141, v2155, v2160, v2174, v2179, v2193, v2199, v2219, v2225, v2234, v2257, v2265, v2289, v2298,
        v2306;
    struct s_143910450_36 *v27;
    struct s_143910450_37 *v28;
    struct s_143910450_39 *v29;
    struct s_143910450_40 *v34;
    struct s_143910450_41 *v35;
    struct s_143910450_44 *v37;
    struct s_143910450_46 *v43;
    struct s_143910450_47 *v45;
    struct s_143910450_49 *v48;
    struct s_1420650d0_0 *v54;
    struct s_143910450_50 *v56;
    struct s_143910450_51 *v58;
    struct s_143910450_53 *v60;
    struct s_143910450_54 *v67;
    struct s_143910450_56 *v68;
    struct s_143910450_57 *v75;
    struct s_143910450_59 *v76;
    struct s_143910450_60 *v82;
    struct s_143910450_63 *v85;
    struct s_143910450_65 *v92;
    struct s_143910450_67 *v93;
    struct s_143910450_69 *v100;
    struct s_143910450_71 *v102;
    struct s_141c86590_16 *v108;
    struct s_143910450_73 *v111;
    struct s_143910450_75 *v112;
    struct s_143910450_77 *v119;
    struct s_143910450_79 *v121;
    struct s_143910450_81 *v127;
    struct s_143910450_82 *v129;
    struct s_143910450_84 *v130;
    struct s_143910450_85 *v138;
    struct s_143910450_87 *v139;
    struct s_143910450_88 *v147;
    struct s_143910450_90 *v148;
    struct s_143910450_92 *v154;
    struct s_143910450_93 *v160;
    struct s_143910450_94 *v161;
    struct s_143910450_96 *v162;
    struct s_143910450_98 *v167;
    struct s_143910450_99 *v174;
    struct s_143910450_101 *v175;
    struct s_143910450_102 *v182;
    struct s_143910450_104 *v183;
    struct s_143910450_105 *v188;
    struct s_143910450_106 *v191;
    struct s_143910450_108 *v192;
    struct s_143910450_110 *v198;
    struct s_143910450_113 *v200;
    struct s_143910450_114 *v206;
    struct s_143910450_115 *v208;
    struct s_143910450_117 *v209;
    struct s_143910450_118 *v217;
    struct s_143910450_120 *v218;
    struct s_143910450_122 *v226;
    struct s_143910450_123 *v232;
    struct s_143910450_124 *v236;
    struct s_143910450_126 *v237;
    struct s_143910450_128 *v244;
    struct s_143910450_130 *v246;
    struct s_143910450_131 *v250;
    struct s_143910450_133 *v254;
    struct s_143910450_136 *v256;
    struct s_141c86590_16 *v262;
    struct s_143910450_137 *v264;
    struct s_143910450_139 *v265;
    struct s_143910450_140 *v271;
    struct s_143910450_142 *v274;
    struct s_141c86590_16 *v280;
    struct s_143910450_145 *v283, *v285;
    struct s_143910450_146 *v288;
    struct s_143910450_148 *v289;
    struct s_143910450_149 *v297;
    struct s_143910450_151 *v298;
    struct s_143910450_152 *v305;
    struct s_143910450_155 *v307;
    struct s_141c86590_16 *v313;
    struct s_143910450_158 *v317, *v319;
    struct s_143910450_159 *v321;
    struct s_143910450_161 *v322;
    struct s_143910450_162 *v329;
    struct s_143910450_164 *v330;
    struct s_143910450_165 *v337;
    struct s_143910450_167 *v338;
    struct s_143910450_168 *v345;
    struct s_143910450_171 *v347;
    struct s_143910450_172 *v353;
    struct s_143910450_173 *v354;
    struct s_143910450_174 *v358;
    struct s_143910450_176 *v359;
    struct s_143910450_177 *v367;
    struct s_143910450_179 *v368;
    struct s_143910450_182 *v377;
    struct s_143910450_183 *v383;
    struct s_143910450_185 *v385, *v387;
    struct s_143910450_186 *v388;
    struct s_143910450_188 *v391;
    struct s_143910450_189 *v392;
    struct s_143910450_191 *v393;
    struct s_143910450_193 *v400, *v402;
    struct s_143910450_194 *v403;
    struct s_143910450_195 *v406;
    struct s_143910450_196 *v407;
    struct s_143910450_198 *v408;
    struct s_143910450_199 *v414;
    struct s_143910450_201 *v418, *v420;
    struct s_143910450_204 *v422;
    struct s_143910450_205 *v428;
    struct s_143910450_206 *v429;
    struct s_143910450_209 *v431;
    struct s_143910450_210 *v437;
    struct s_143910450_211 *v439;
    struct s_143910450_213 *v441, *v443;
    struct s_143910450_216 *v447;
    struct s_143910450_217 *v453;
    struct s_143910450_220 *v455;
    struct s_143910450_221 *v461;
    struct s_143910450_223 *v464;
    struct s_143910450_224 *v465;
    struct s_143910450_226 *v467;
    struct s_143910450_227 *v472;
    struct s_143910450_228 *v473;
    struct s_143910450_230 *v476;
    struct s_143910450_231 *v477;
    struct s_143910450_233 *v478;
    struct s_143910450_234 *v483;
    struct s_143910450_235 *v484;
    struct s_143910450_237 *v487;
    struct s_143910450_238 *v488;
    struct s_143910450_240 *v489;
    struct s_143910450_241 *v494;
    struct s_143910450_242 *v495;
    struct s_143910450_244 *v497;
    struct s_143910450_246 *v498;
    struct s_143910450_247 *v503;
    struct s_143910450_248 *v504;
    struct s_143910450_251 *v506;
    struct s_143910450_252 *v511;
    struct s_143910450_253 *v512;
    struct s_143910450_255 *v515;
    struct s_143910450_256 *v516;
    struct s_143910450_258 *v520;
    struct s_143910450_259 *v525;
    struct s_143910450_260 *v526;
    struct s_143910450_262 *v529;
    struct s_143910450_263 *v534;
    struct s_143910450_264 *v535;
    struct s_143910450_265 *v536;
    struct s_143910450_268 *v538;
    struct s_143910450_269 *v543;
    struct s_143910450_270 *v544;
    struct s_143910450_272 *v546, *v548;
    struct s_143910450_275 *v553;
    struct s_143910450_276 *v559;
    struct s_143910450_277 *v560;
    struct s_143910450_280 *v562;
    struct s_143910450_281 *v569;
    struct s_143910450_282 *v570;
    struct s_143910450_284 *v571;
    struct s_143910450_286 *v579;
    struct s_143910450_287 *v585;
    struct s_143910450_288 *v586;
    struct s_143910450_290 *v587;
    struct s_143910450_292 *v592;
    struct s_141c86590_16 *v598;
    struct s_143910450_293 *v601;
    struct s_143910450_295 *v602;
    struct s_143910450_296 *v607;
    struct s_143910450_298 *v608;
    struct s_143910450_299 *v613;
    struct s_143910450_301 *v615;
    struct s_143910450_303 *v616;
    struct s_143910450_304 *v622;
    struct s_143910450_305 *v623;
    struct s_143910450_307 *v626;
    struct s_143910450_309 *v632;
    struct s_143910450_311 *v633;
    struct s_141c86590_16 *v639;
    struct s_143910450_312 *v643;
    struct s_143910450_314 *v644;
    struct s_143910450_315 *v651;
    struct s_143910450_317 *v652;
    struct s_143910450_318 *v659;
    struct s_143910450_321 *v662;
    struct s_143910450_323 *v669;
    struct s_143910450_324 *v670;
    struct s_143910450_326 *v671;
    struct s_143910450_328 *v677;
    struct s_143910450_329 *v683;
    struct s_143910450_330 *v684;
    struct s_143910450_333 *v687;
    struct s_143910450_335 *v688;
    struct s_143910450_336 *v695;
    struct s_143910450_338 *v698;
    struct s_143910450_340 *v699;
    struct s_143910450_341 *v705;
    struct s_143910450_342 *v707;
    struct s_143910450_344 *v708;
    struct s_143910450_345 *v714;
    struct s_143910450_346 *v715;
    struct s_143910450_349 *v717;
    struct s_143910450_350 *v723;
    struct s_143910450_352 *v727;
    struct s_143910450_353 *v733;
    struct s_143910450_355 *v735;
    struct s_143910450_356 *v736, *v738;
    struct s_1419ce2c0_0 *v739;
    struct s_143910450_357 *v740;
    struct s_143910450_359 *v742;
    struct s_143910450_360 *v744;
    struct s_143910450_361 *v746;
    struct s_143910450_362 *v749;
    struct s_143910450_363 *v750;
    struct s_143910450_364 *v753;
    struct s_143910450_365 *v757;
    struct s_143910450_358 *v759;
    struct s_143910450_366 *v761;
    struct s_143910450_368 *v764, *v766;
    struct s_141c86590_16 *v769;
    struct s_141c86590_16 *v770;
    struct s_143910450_369 *v773;
    struct s_143910450_371 *v774;
    struct s_143910450_372 *v781;
    struct s_143910450_373 *v782;
    struct s_143910450_375 *v783;
    struct s_143910450_376 *v790;
    struct s_143910450_378 *v791;
    struct s_143910450_379 *v797;
    struct s_143910450_380 *v798;
    struct s_143910450_383 *v801;
    struct s_143910450_384 *v804;
    struct s_143910450_385 *v805;
    struct s_143910450_387 *v806;
    struct s_143910450_388 *v812;
    struct s_1419ce2c0_0 *v813;
    struct s_1412b2e90_0 *v814;
    struct s_143910450_389 *v815;
    struct s_143910450_391 *v818;
    struct s_143910450_393 *v821;
    struct s_143910450_395 *v822;
    struct s_143910450_396 *v828;
    struct s_1420650d0_0 *v829;
    struct s_143910450_397 *v830;
    struct s_143910450_399 *v833;
    struct s_143910450_400 *v834;
    struct s_143910450_401 *v835;
    struct s_143910450_403 *v838;
    struct s_143910450_405 *v839;
    struct s_143910450_406 *v845;
    struct s_143910450_407 *v846;
    struct s_143910450_410 *v850;
    struct s_143910450_412 *v851;
    struct s_143910450_413 *v857;
    struct s_1420650d0_0 *v858;
    struct s_143910450_414 *v859;
    struct s_1412b2e90_0 *v860;
    struct s_143910450_415 *v861;
    int32_t v862, v887, v898, v915, v1046, v1051, v1059, v1064, v1097, v1106, v1356, v1479, v1568, v1594,
        v1606, v1668, v2213, v2214, v2230, v2293;
    struct s_143910450_416 *v864;
    struct s_143910450_419 *v867;
    struct s_143910450_420 *v869;
    struct s_143910450_421 *v872;
    struct s_143910450_422 *v874;
    struct s_143910450_424 *v875;
    struct s_143910450_425 *v882;
    struct s_143910450_426 *v883;
    struct s_143910450_427 *v884;
    struct s_1412b2e90_0 *v885;
    struct s_143910450_428 *v886;
    struct s_143910450_429 *v889;
    struct s_143910450_430 *v892;
    struct s_143910450_432 *v893;
    struct s_143910450_433 *v894;
    struct s_143910450_434 *v895;
    struct s_1412b2e90_0 *v896;
    struct s_143910450_435 *v897;
    struct s_143910450_436 *v900;
    struct s_143910450_437 *v902;
    struct s_143910450_439 *v903;
    struct s_143910450_440 *v910;
    struct s_143910450_441 *v911;
    struct s_143910450_442 *v912;
    struct s_1412b2e90_0 *v913;
    struct s_143910450_443 *v914;
    struct s_143910450_444 *v917;
    struct s_143910450_445 *v920;
    struct s_143910450_447 *v921;
    struct s_143910450_448 *v923;
    struct s_143910450_450 *v924;
    struct s_143910450_451 *v932;
    struct s_143910450_453 *v933;
    struct s_143910450_454 *v939;
    struct s_143910450_455 *v940;
    struct s_143910450_456 *v941;
    struct s_143910450_457 *v943;
    struct s_143910450_459 *v944;
    struct s_143910450_460 *v951;
    struct s_143910450_462 *v952;
    struct s_143910450_463 *v959;
    struct s_143910450_465 *v960;
    struct s_143910450_466 *v966;
    struct s_143910450_467 *v967;
    struct s_143910450_468 *v968;
    struct s_141d440b0_0 *v970;
    struct s_143910450_470 *v971;
    struct s_143910450_471 *v973;
    struct s_143910450_472 *v976;
    struct s_143910450_474 *v977;
    struct s_143910450_475 *v983;
    struct s_143910450_476 *v984;
    struct s_143910450_477 *v985;
    struct s_1419ce2c0_0 *v987;
    struct s_143910450_479 *v989;
    struct s_143910450_480 *v990;
    struct s_143910450_481 *v993;
    struct s_143910450_482 *v995;
    struct s_143910450_484 *v996;
    struct s_143910450_485 *v1001;
    struct s_143910450_487 *v1002;
    struct s_143910450_489 *v1006, *v1007;
    struct s_143910450_490 *v1008;
    struct s_143910450_1004 *v1009;
    struct s_143910450_491 *v1015;
    struct s_143910450_492 *v1018;
    struct s_143910450_493 *v1020;
    struct s_143910450_494 *v1021;
    struct s_143910450_496 *v1022;
    struct s_143910450_498 *v1029;
    struct s_143910450_499 *v1034;
    struct s_1412b2e90_0 *v1035;
    struct s_143910450_500 *v1036;
    struct s_143910450_503 *v1040;
    struct s_143910450_504 *v1043;
    struct s_1412b2e90_0 *v1044;
    struct s_143910450_505 *v1045;
    struct s_143910450_506 *v1048;
    struct s_1412b2e90_0 *v1049;
    struct s_143910450_507 *v1050;
    struct s_143910450_508 *v1053;
    struct s_1419ce2c0_0 *v1054;
    struct s_143910450_509 *v1055;
    struct s_143910450_510 *v1056;
    struct s_1412b2e90_0 *v1057;
    struct s_143910450_511 *v1058;
    struct s_143910450_512 *v1061;
    struct s_1412b2e90_0 *v1062;
    struct s_143910450_513 *v1063;
    struct s_143910450_514 *v1066;
    struct s_143910450_516 *v1068;
    struct s_143910450_518 *v1070;
    struct s_143910450_519 *v1071;
    struct s_143910450_520 *v1072;
    struct s_143910450_522 *v1076;
    struct s_143910450_524 *v1077;
    struct s_143910450_525 *v1084;
    struct s_143910450_527 *v1085;
    struct s_143910450_528 *v1092;
    struct s_143910450_529 *v1093;
    struct s_143910450_530 *v1094;
    struct s_1412b2e90_0 *v1095;
    struct s_143910450_531 *v1096;
    struct s_143910450_532 *v1099;
    struct s_143910450_533 *v1101;
    struct s_143910450_535 *v1103;
    struct s_1412b2e90_0 *v1104;
    struct s_143910450_536 *v1105;
    struct s_143910450_537 *v1108;
    struct s_143910450_538 *v1112;
    struct s_143910450_540 *v1113;
    struct s_143910450_541 *v1120;
    struct s_143910450_543 *v1121;
    struct s_143910450_544 *v1129;
    struct s_143910450_545 *v1130;
    struct s_143910450_547 *v1131;
    struct s_143910450_548 *v1137;
    struct s_143910450_549 *v1138;
    struct s_143910450_550 *v1141;
    struct s_143910450_552 *v1142;
    struct s_143910450_553 *v1143;
    struct s_143910450_554 *v1145;
    struct s_143910450_556 *v1146;
    struct s_143910450_557 *v1154;
    struct s_143910450_559 *v1155;
    struct s_143910450_560 *v1162;
    struct s_143910450_561 *v1163;
    struct s_143910450_563 *v1164;
    struct s_143910450_564 *v1170;
    struct s_143910450_565 *v1171;
    struct s_143910450_566 *v1173;
    struct s_143910450_568 *v1174;
    struct s_143910450_569 *v1181;
    struct s_143910450_571 *v1182;
    struct s_143910450_572 *v1190;
    struct s_143910450_574 *v1191;
    struct s_143910450_575 *v1198;
    struct s_1412b2e90_0 *v1199;
    struct s_143910450_576 *v1200;
    struct s_143910450_580 *v1205;
    struct s_143910450_581 *v1208;
    struct s_143910450_583 *v1211;
    struct s_143910450_585 *v1212;
    struct s_143910450_586 *v1222;
    struct s_143910450_587 *v1226;
    struct s_143910450_589 *v1227;
    struct s_143910450_590 *v1236;
    struct s_143910450_592 *v1237;
    struct s_143910450_593 *v1245;
    struct s_143910450_595 *v1246;
    struct s_143910450_596 *v1254;
    struct s_143910450_598 *v1255;
    struct s_143910450_599 *v1262;
    struct s_143910450_601 *v1263;
    struct s_143910450_602 *v1270;
    struct s_143910450_603 *v1271;
    struct s_143910450_604 *v1272;
    struct s_143910450_606 *v1276;
    struct s_143910450_608 *v1277;
    struct s_143910450_610 *v1287;
    struct s_143910450_612 *v1288;
    struct s_143910450_613 *v1294;
    struct s_143910450_614 *v1295;
    struct s_143910450_616 *v1296;
    struct s_143910450_617 *v1302;
    struct s_143910450_619 *v1303;
    struct s_143910450_620 *v1310;
    struct s_143910450_622 *v1311;
    struct s_143910450_623 *v1318;
    struct s_143910450_625 *v1319;
    struct s_143910450_626 *v1325;
    struct s_143910450_627 *v1326;
    struct s_143910450_628 *v1327;
    struct s_143910450_630 *v1331;
    struct s_143910450_632 *v1332;
    struct s_143910450_634 *v1341;
    struct s_143910450_636 *v1342;
    struct s_143910450_637 *v1348;
    struct s_143910450_639 *v1350;
    struct s_143910450_641 *v1353;
    struct s_1412b2e90_0 *v1354;
    struct s_143910450_642 *v1355;
    struct s_143910450_643 *v1359;
    struct s_143910450_645 *v1361, *v1363;
    struct s_143910450_646 *v1365;
    struct s_143910450_648 *v1366;
    struct s_143910450_649 *v1372;
    struct s_143910450_651 *v1374;
    struct s_1412b2e90_0 *v1375;
    struct s_143910450_653 *v1377;
    struct s_143910450_655 *v1378;
    struct s_143910450_656 *v1386;
    struct s_143910450_658 *v1387;
    struct s_143910450_659 *v1394;
    struct s_1412b2e90_0 *v1395;
    struct s_143910450_660 *v1396;
    struct s_1412b2e90_0 *v1397;
    struct s_143910450_661 *v1398;
    struct s_143910450_663 *v1401;
    struct s_143910450_665 *v1405;
    struct s_143910450_667 *v1406;
    struct s_143910450_668 *v1413;
    struct s_143910450_670 *v1414;
    struct s_1412b2e90_0 *v1421;
    struct s_143910450_671 *v1424;
    struct s_143910450_673 *v1425;
    struct s_143910450_674 *v1432;
    struct s_1412b2e90_0 *v1433;
    struct s_143910450_675 *v1434;
    struct s_1419ce2c0_0 *v1437;
    struct s_143910450_677 *v1438;
    struct s_143910450_679 *v1442;
    struct s_143910450_681 *v1443;
    struct s_143910450_682 *v1450;
    struct s_1412b2e90_0 *v1451;
    struct s_143910450_683 *v1452;
    struct s_143910450_684 *v1453;
    struct s_143910450_685 *v1456;
    struct s_143910450_687 *v1457;
    struct s_1412b2e90_0 *v1458;
    struct s_143910450_688 *v1459;
    struct s_143910450_689 *v1462;
    struct s_143910450_690 *v1463;
    struct s_143910450_691 *v1466;
    struct s_143910450_693 *v1467;
    struct s_1412b2e90_0 *v1474;
    struct s_143910450_694 *v1475;
    struct s_143910450_695 *v1476;
    struct s_1412b2e90_0 *v1477;
    struct s_143910450_696 *v1478;
    struct s_143910450_697 *v1482;
    struct s_143910450_699 *v1483;
    struct s_143910450_700 *v1491;
    struct s_143910450_702 *v1492;
    struct s_143910450_703 *v1500;
    struct s_143910450_705 *v1501;
    struct s_143910450_706 *v1509;
    struct s_143910450_708 *v1510;
    struct s_143910450_709 *v1518;
    struct s_143910450_711 *v1519;
    struct s_143910450_712 *v1527;
    struct s_143910450_714 *v1528;
    struct s_143910450_715 *v1536;
    struct s_143910450_717 *v1537;
    struct s_143910450_718 *v1545;
    struct s_143910450_720 *v1546;
    struct s_143910450_721 *v1554;
    struct s_143910450_723 *v1555;
    struct s_143910450_724 *v1562;
    struct s_143910450_725 *v1563;
    struct s_143910450_726 *v1564;
    struct s_143910450_727 *v1565;
    struct s_1412b2e90_0 *v1566;
    struct s_143910450_728 *v1567;
    struct s_143910450_729 *v1571;
    struct s_143910450_731 *v1572;
    struct s_143910450_732 *v1580;
    struct s_143910450_734 *v1581;
    struct s_143910450_735 *v1588;
    struct s_143910450_736 *v1589;
    struct s_143910450_737 *v1590;
    struct s_143910450_738 *v1591;
    struct s_1412b2e90_0 *v1592;
    struct s_143910450_739 *v1593;
    struct s_143910450_740 *v1596;
    struct s_1419ce2c0_0 *v1598;
    struct s_143910450_741 *v1600;
    struct s_143910450_743 *v1601;
    struct s_143910450_744 *v1602;
    struct s_143910450_745 *v1603;
    struct s_1412b2e90_0 *v1604;
    struct s_143910450_746 *v1605;
    struct s_143910450_747 *v1609;
    struct s_143910450_749 *v1610;
    struct s_143910450_750 *v1617;
    struct s_143910450_751 *v1618;
    struct s_143910450_752 *v1620;
    struct s_143910450_754 *v1621;
    struct s_143910450_755 *v1627;
    struct s_143910450_756 *v1629;
    struct s_143910450_758 *v1632;
    struct s_143910450_759 *v1633;
    struct s_143910450_761 *v1634;
    struct s_143910450_762 *v1640;
    struct s_143910450_763 *v1641;
    struct s_143910450_764 *v1642;
    struct s_143910450_766 *v1646;
    struct s_143910450_768 *v1647;
    struct s_143910450_769 *v1654;
    struct s_143910450_771 *v1655;
    struct s_143910450_772 *v1661;
    struct s_143910450_773 *v1663;
    struct s_143910450_774 *v1664;
    struct s_143910450_775 *v1665;
    struct s_1412b2e90_0 *v1666;
    struct s_143910450_776 *v1667;
    struct s_143910450_777 *v1670;
    struct s_143910450_779 *v1671;
    struct s_143910450_780 *v1678;
    struct s_141c86590_16 *v1679;
    struct s_143910450_781 *v1682;
    struct s_143910450_783 *v1683;
    struct s_143910450_784 *v1691;
    struct s_143910450_786 *v1692;
    struct s_143910450_787 *v1699;
    struct s_143910450_788 *v1700;
    struct s_143910450_789 *v1701;
    struct s_143910450_791 *v1704;
    struct s_143910450_792 *v1707;
    struct s_143910450_794 *v1708;
    struct s_143910450_795 *v1715;
    struct s_143910450_796 *v1717;
    struct s_143910450_798 *v1720;
    bool v1723;
    struct s_143910450_799 *v1725;
    struct s_143910450_801 *v1726;
    struct s_141c86590_16 *v1734;
    struct s_143910450_802 *v1737;
    struct s_143910450_804 *v1738;
    struct s_143910450_805 *v1745;
    struct s_1412b2e90_0 *v1746;
    struct s_143910450_806 *v1747;
    struct s_143910450_808 *v1750;
    struct s_143910450_809 *v1754;
    struct s_143910450_811 *v1755;
    struct s_143910450_812 *v1762;
    struct s_143910450_814 *v1763;
    struct s_143910450_817 *v1773, *v1775;
    struct s_143910450_818 *v1776;
    struct s_143910450_820 *v1777;
    struct s_141c86590_16 *v1783;
    struct s_143910450_821 *v1785;
    struct s_143910450_822 *v1786, *v1788;
    struct s_143910450_824 *v1790, *v1792;
    struct s_143910450_825 *v1793;
    struct s_143910450_827 *v1794;
    struct s_141c86590_16 *v1800;
    struct s_143910450_828 *v1802;
    struct s_143910450_829 *v1803, *v1805;
    struct s_141c86590_16 *v1806;
    struct s_143910450_831 *v1808, *v1810;
    struct s_141c86590_16 *v1811;
    struct s_143910450_832 *v1814;
    struct s_143910450_834 *v1815;
    struct s_143910450_835 *v1822;
    struct s_143910450_836 *v1823, *v1825;
    struct s_143910450_837 *v1827;
    struct s_143910450_839 *v1828;
    struct s_143910450_840 *v1836;
    struct s_143910450_842 *v1837;
    struct s_143910450_843 *v1845;
    struct s_143910450_845 *v1846;
    struct s_141c86590_16 *v1853;
    struct s_143910450_847 *v1856, *v1858;
    struct s_141c86590_16 *v1859;
    struct s_143910450_848 *v1862;
    struct s_143910450_850 *v1863;
    struct s_143910450_851 *v1871;
    struct s_143910450_853 *v1872;
    struct s_143910450_854 *v1879;
    struct s_143910450_856 *v1880;
    struct s_143910450_858 *v1888, *v1890;
    struct s_141c86590_16 *v1891;
    struct s_143910450_859 *v1894;
    struct s_143910450_861 *v1895;
    struct s_143910450_862 *v1902;
    struct s_143910450_863 *v1903, *v1905;
    struct s_143910450_864 *v1906;
    struct s_143910450_865 *v1907, *v1909;
    struct s_141c86590_16 *v1910;
    struct s_143910450_866 *v1911;
    struct s_143910450_867 *v1912, *v1914;
    struct s_143910450_868 *v1915;
    struct s_143910450_870 *v1916;
    struct s_141c86590_16 *v1921;
    struct s_143910450_871 *v1923;
    struct s_143910450_872 *v1924, *v1926;
    struct s_141c86590_16 *v1927;
    struct s_143910450_873 *v1930;
    struct s_143910450_875 *v1931;
    struct s_143910450_876 *v1939;
    struct s_143910450_878 *v1940;
    struct s_143910450_879 *v1948;
    struct s_143910450_880 *v1949, *v1951;
    struct s_143910450_882 *v1953, *v1955;
    struct s_141c86590_16 *v1956;
    struct s_143910450_883 *v1958;
    struct s_143910450_885 *v1959;
    struct s_143910450_886 *v1967;
    struct s_143910450_888 *v1969, *v1971;
    struct s_1421c25a0_16 *v1972;
    struct s_143910450_889 *v1975;
    struct s_143910450_891 *v1976;
    struct s_143910450_892 *v1984;
    struct s_143910450_894 *v1985;
    struct s_143910450_895 *v1993;
    struct s_143910450_897 *v1994;
    struct s_143910450_898 *v2002;
    struct s_143910450_900 *v2003;
    struct s_143910450_901 *v2010;
    struct s_143910450_903 *v2011;
    struct s_141c86590_16 *v2020;
    struct s_143910450_905 *v2022;
    struct s_143910450_907 *v2023;
    struct s_143910450_908 *v2032;
    struct s_143910450_909 *v2033, *v2035;
    struct s_143910450_910 *v2037;
    struct s_143910450_912 *v2038;
    struct s_143910450_913 *v2047;
    struct s_143910450_914 *v2048, *v2050;
    struct s_143910450_915 *v2052;
    struct s_143910450_917 *v2053;
    struct s_143910450_919 *v2063, *v2065;
    struct s_143910450_920 *v2066;
    struct s_143910450_922 *v2067;
    struct s_143910450_923 *v2072;
    struct s_143910450_925 *v2073;
    struct s_143910450_926 *v2078;
    struct s_141c86590_16 *v2079;
    struct s_143910450_927 *v2081;
    struct s_141c86590_16 *v2082;
    struct s_143910450_928 *v2085;
    struct s_143910450_930 *v2086;
    struct s_143910450_931 *v2094;
    struct s_143910450_933 *v2095;
    struct s_143910450_934 *v2104;
    struct s_143910450_936 *v2105;
    struct s_143910450_937 *v2111;
    struct s_143910450_939 *v2112;
    struct s_143910450_940 *v2118;
    struct s_143910450_942 *v2121;
    struct s_143910450_944 *v2128;
    struct s_143910450_945 *v2129, *v2131;
    struct s_143910450_946 *v2132;
    struct s_143910450_947 *v2133;
    struct s_143910450_949 *v2134;
    struct s_143910450_951 *v2140;
    struct s_143910450_952 *v2148;
    struct s_143910450_953 *v2149, *v2151;
    struct s_143910450_954 *v2152;
    struct s_143910450_955 *v2153;
    struct s_143910450_957 *v2154;
    struct s_143910450_959 *v2159;
    struct s_143910450_960 *v2167;
    struct s_143910450_961 *v2168, *v2170;
    struct s_143910450_962 *v2171;
    struct s_143910450_963 *v2172;
    struct s_143910450_965 *v2173;
    struct s_143910450_967 *v2178;
    struct s_143910450_969 *v2186;
    struct s_143910450_970 *v2187, *v2189;
    struct s_143910450_971 *v2190;
    struct s_143910450_972 *v2191;
    struct s_143910450_974 *v2192;
    struct s_143910450_976 *v2198;
    struct s_143910450_977 *v2204;
    struct s_143910450_978 *v2207;
    struct s_143910450_979 *v2208, *v2210;
    struct s_143910450_981 *v2217;
    struct s_143910450_984 *v2218;
    struct s_143910450_983 *v2224;
    struct s_143910450_985 *v2231;
    struct s_143910450_988 *v2233;
    struct s_143910450_989 *v2244;
    uint8_t v2252, v2255, v2274, v2285;
    struct s_143910450_991 *v2256;
    struct s_143910450_992 *v2262;
    struct s_143910450_995 *v2264;
    struct s_143910450_996 *v2275;
    struct s_143910450_997 *v2287;
    struct s_143910450_999 *v2288;
    struct s_143910450_1002 *v2297;
    struct s_143910450_1001 *v2305;
    struct s_143910450_1003 *v2310;
    uint8_t local_2b58[96];
    uint8_t local_2af8[48];
    uint8_t local_2ac8[136];
    uint8_t local_2a40[112];
    uint8_t local_29d0[168];
    uint8_t local_2928[56];
    uint8_t local_28f0[32];
    uint8_t local_28d0[32];
    uint8_t local_28b0[32];
    uint8_t local_2890[32];
    uint8_t local_2870[32];
    uint8_t local_2850[32];
    uint8_t local_2830[32];
    uint8_t local_2810[32];
    uint8_t local_27f0[32];
    uint8_t local_27d0[32];
    uint8_t local_27b0[32];
    uint8_t local_2790[32];
    uint8_t local_2770[32];
    uint8_t local_2750[32];
    uint8_t local_2730[32];
    uint8_t local_2710[32];
    uint8_t local_26f0[32];
    uint8_t local_26d0[32];
    uint8_t local_26b0[32];
    uint8_t local_2690[32];
    uint8_t local_2670[32];
    uint8_t local_2650[32];
    uint8_t local_2630[32];
    uint8_t local_2610[32];
    uint8_t local_25f0[32];
    uint8_t local_25d0[32];
    uint8_t local_25b0[32];
    uint8_t local_2590[32];
    uint8_t local_2570[32];
    uint8_t local_2550[32];
    uint8_t local_2530[32];
    uint8_t local_2510[32];
    uint8_t local_24f0[32];
    uint8_t local_24d0[32];
    uint8_t local_24b0[32];
    uint8_t local_2490[32];
    uint8_t local_2470[32];
    uint8_t local_2450[32];
    uint8_t local_2430[32];
    uint8_t local_2410[32];
    uint8_t local_23f0[32];
    uint8_t local_23d0[32];
    uint8_t local_23b0[32];
    uint8_t local_2390[32];
    uint8_t local_2370[32];
    uint8_t local_2350[32];
    uint8_t local_2330[32];
    uint8_t local_2310[32];
    uint8_t local_22f0[32];
    uint8_t local_22d0[32];
    uint8_t local_22b0[32];
    uint8_t local_2290[32];
    uint8_t local_2270[32];
    uint8_t local_2250[32];
    uint8_t local_2230[32];
    uint8_t local_2210[32];
    uint8_t local_21f0[32];
    uint8_t local_21d0[32];
    uint8_t local_21b0[32];
    uint8_t local_2190[32];
    uint8_t local_2170[32];
    uint8_t local_2150[32];
    uint8_t local_2130[32];
    uint8_t local_2110[32];
    uint8_t local_20f0[32];
    uint8_t local_20d0[32];
    uint8_t local_20b0[32];
    uint8_t local_2090[32];
    uint8_t local_2070[8];
    uint8_t local_2068[16];
    uint8_t local_2058[8176];

    __chkstk();
    sub_1401416f0(a1);
    a1->f0x121_8 = a1->f0x121_8 | 0x80;
    sub_140141730(a1);
    v1 = *(v256_t *)&g_146174d80;
    *(uint64_u *)local_2070 = 512;
    *(v256_u *)&local_2928[12] = v1;
    *(uint64_u *)&local_2928[44] = 0x33beab53cc9b193e;
    *(uint32_u *)&local_2928[52] = 0xa1f0913d;
    v2 = 8;
    do {
        *(uint64_u *)(local_2b58 + v2 + 2792) = 0;
        v2 = v2 + 16;
    } while ((uint32_t)v2 != 8200);
    *(ptr_u *)&local_2b58[48] = a1;
    *(ptr_u *)&local_2b58[32] = ((char *)((void *)a1)) + 60;
    *(v256_u *)&local_2b58[64] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v3 = 0;
    for (;;) {
        v4 = v3 << 2;
        *(uint32_u *)(((char *)((void *)a1)) + v4 + 2416) = a1->f0x3c_32;
        v5 = (struct s_141d07dd0_16 *)sub_141d07dd0(a1, *(uint32_u *)(local_2b58 + v4 + 572));
        *(ptr_u *)(local_2b58 + (v3 << 3) + 472) = v5;
        v6 = (((uint64_t)v5 >> 33) ^ (uint64_t)v5) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (uint32_t)(v7 >> 33) ^ (uint32_t)v7;
        v9 = *(uint32_u *)local_2070;
        if (v9 == 0) break;
        v10 = v9 - 1;
        v11 = v10 & v8;
        v12 = (uint64_t)local_2068 + (v11 << 4);
        v13 = *(ptr_u *)v12;
        if (v13 != v5) {
            if (v13 != NULL) {
                do {
                    v11 = v10 & (uint32_t)(((v11 << 4) + (uint64_t)local_2058 - (uint64_t)local_2068) >> 4);
                    v12 = (uint64_t)local_2068 + (v11 << 4);
                    v14 = *(ptr_u *)v12;
                    if (v14 == v5) goto L_b20;
                } while (v14 != NULL);
            }
            v15 = *(uint32_u *)&local_2070[4];
            if (v15 == v9 * 75 / 100) break;
            *(ptr_u *)v12 = v5;
            *(uint32_u *)&local_2070[4] = v15 + 1;
            for (;;) {
                if (v9 == (uint32_t)v11) {
                    v16 = v9;
                    goto continue_b17;
                }
                v16 = (uint32_t)v11;
                if (*(uint64_u *)(local_2068 + (v16 << 4)) != 0) goto continue_b17;
                v11 = (uint32_t)v11 + 1;
            }
        }
        for (;;) {
        L_b20:
            if (__builtin_expect(!!(v9 == (uint32_t)v11), 1)) {
                v16 = v9;
                break;
            }
            v16 = (uint32_t)v11;
            if (*(uint64_u *)(local_2068 + (v16 << 4)) == 0) goto continue_14391084e;
            a1 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2b58[48]));
            goto continue_b17;
        continue_14391084e:
            v11 = (uint32_t)v11 + 1;
        }
        a1 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2b58[48]));
    continue_b17:
        *(uint32_u *)(local_2068 + ((uint64_t)(uint32_t)v16 << 4) + 8) = v3;
        if (v3 == 10) {
            *(ptr_u *)local_2090 = local_29d0;
            *(ptr_u *)&local_2090[8] = (void *)sub_143921a80;
            *(ptr_u *)&local_2090[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2090[24] = (void *)sub_140004380;
            v17 = (struct s_143910450_32 *)sub_141c86590(local_2090, 0x9b032dbe, 0);
            v18 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v18 = *(uint32_u *)v18 | 0x2000400;
            *(ptr_u *)local_2af8 = v17;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_29d0)), local_2af8);
            v19 = *(uint32_u *)&local_29d0[12];
            v20 = *(ptr_u *)local_29d0;
            *(ptr_u *)&local_2b58[56] = v17;
            *(uint32_u *)(((char *)(v20)) + (v19 << 4) + 8) = 0;
            v21 = *(uint64_u *)&local_29d0[80];
            v22 = (struct s_143910450_35 *)sub_144f2e340(((void *)(*(uint64_u *)(v17->f0x80_64 + 32))), v17->f0x88_32);
            v23 = v22->f0xf08_16;
            v24 = (void *)v22->f0xf00_64;
            if (v23 != v22->f0xf0a_16) {
                v25 = v23;
                v26 = v24;
            } else {
                v26 = (void *)sub_144d9c140(8, ((uint64_t)v23 << 3) + 32);
                if (v23 != 0) {
                    memcpy(v26, v24, (uint32_t)v23 << 3);
                }
                if (v24 != NULL) {
                    sub_144d9c130(((uint64_t)(v24)));
                }
                v22->f0xf0a_16 = v23 + 4;
                v22->f0xf00_64 = (uint64_t)v26;
                v25 = v22->f0xf08_16;
            }
            v27 = ((struct s_141f45850_1510 *)(*(ptr_u *)&local_2b58[56]));
            v22->f0xf08_16 = v25 + 1;
            *(uint64_u *)(((char *)(v26)) + ((uint64_t)(uint16_t)v25 << 3)) = v21;
            v27->f0xf6_8 = 1;
            *(ptr_u *)local_20b0 = local_29d0;
            *(ptr_u *)&local_20b0[8] = (void *)sub_140004870;
            *(ptr_u *)&local_20b0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_20b0[24] = (void *)sub_140004380;
            v28 = (struct s_143910450_37 *)sub_141c86590(local_20b0, 0xf0ebc2d6, 0);
            *(ptr_u *)local_2af8 = v28;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_29d0)), local_2af8);
            *(uint32_u *)(*(uint64_u *)local_29d0 + ((uint64_t)*(uint32_u *)&local_29d0[12] << 4) + 8) = 0;
            v29 = (struct s_143910450_39 *)sub_144f2e340(((void *)(*(uint64_u *)(v28->f0x80_64 + 32))), v28->f0x88_32);
            v30 = v29->f0xf08_16;
            v31 = (void *)v29->f0xf00_64;
            if (v30 != v29->f0xf0a_16) {
                v32 = v30;
                v33 = v31;
            } else {
                *(uint64_u *)&local_2b58[64] = v21;
                v33 = (void *)sub_144d9c140(8, ((uint64_t)v30 << 3) + 32);
                if (v30 != 0) {
                    memcpy(v33, v31, (uint32_t)v30 << 3);
                }
                if (v31 != NULL) {
                    sub_144d9c130(((uint64_t)(v31)));
                }
                v29->f0xf0a_16 = v30 + 4;
                v29->f0xf00_64 = (uint64_t)v33;
                v32 = v29->f0xf08_16;
                v21 = *(uint64_u *)&local_2b58[64];
            }
            v34 = ((struct s_143910450_40 *)(*(ptr_u *)&local_2b58[48]));
            v29->f0xf08_16 = v32 + 1;
            *(uint64_u *)(((char *)(v33)) + ((uint64_t)(uint16_t)v32 << 3)) = v21;
            v28->f0xf6_8 = 1;
            *(ptr_u *)local_2af8 = local_29d0;
            *(ptr_u *)&local_2af8[8] = (void *)sub_143921c00;
            *(ptr_u *)&local_2af8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_2af8[24] = (void *)sub_140004380;
            *(ptr_u *)local_29d0 = ((char *)((void *)v34)) + 2464;
            v35 = (struct s_143910450_41 *)sub_141c86590(local_2af8, 0x44492028, 0);
            *(ptr_u *)local_2a40 = v35;
            v36 = *(uint64_u *)(v34->f0x40_64 + ((uint64_t)(v34->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v36 = *(uint32_u *)v36 | 0x4000;
            *(ptr_u *)local_29d0 = v35;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2ac8)), local_2a40);
            *(uint32_u *)(*(uint64_u *)local_2ac8 + ((uint64_t)*(uint32_u *)&local_2ac8[12] << 4) + 8) = 0;
            v37 = (struct s_143910450_44 *)sub_144f2e340(((void *)(*(uint64_u *)(v35->f0x80_64 + 32))), v35->f0x88_32);
            v38 = v37->f0xf08_16;
            v39 = (void *)v37->f0xf00_64;
            if (v38 != v37->f0xf0a_16) {
                v40 = v38;
                v41 = v39;
            } else {
                v41 = (void *)sub_144d9c140(8, ((uint64_t)v38 << 3) + 32);
                if (v38 != 0) {
                    memcpy(v41, v39, (uint32_t)v38 << 3);
                }
                if (v39 != NULL) {
                    sub_144d9c130(((uint64_t)(v39)));
                }
                v37->f0xf0a_16 = v38 + 4;
                v37->f0xf00_64 = (uint64_t)v41;
                v40 = v37->f0xf08_16;
                v34 = ((struct s_143910450_40 *)(*(ptr_u *)&local_2b58[48]));
            }
            v37->f0xf08_16 = v40 + 1;
            *(uint64_u *)(((char *)(v41)) + ((uint64_t)(uint16_t)v40 << 3)) = v21;
            v35->f0xf6_8 = 1;
            sub_143921c30(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v42 = (uint64_t)(v34->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v34->f0x440_64 + 304) = *(uint64_u *)(v34->f0x2b0_64 + v42);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v34->f0x2b0_64 + v42))), 1);
            v43 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v34->f0x2b0_64 + ((uint64_t)(v34->f0x2ac_32 - 1) << 3))));
            v44 = ((char *)((void *)v43)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v44)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v43->f0x160_64)), ((struct class_1461fd800 *)(v44)));
            v43->f0x197_8 = 1;
            v43->f0x195_8 = 0;
            sub_1412ec180(49, 0, 1);
            v45 = ((struct s_143910450_47 *)(*(ptr_u *)(v34->f0x40_64 + ((uint64_t)(v34->f0x3c_32 - 1) << 3))));
            *(ptr_u *)local_2ac8 = v45;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 1;
            v46 = v45->f0x88_32;
            v47 = *(ptr_u *)(v45->f0x80_64 + 32);
            *(uint64_u *)&local_2b58[40] = *(uint64_u *)&local_29d0[88];
            v48 = (struct s_143910450_49 *)sub_144f2e340(v47, v46);
            v49 = v48->f0xf08_16;
            v50 = (void *)v48->f0xf00_64;
            if (v49 != v48->f0xf0a_16) {
                v51 = v49;
                v52 = v50;
            } else {
                v52 = (void *)sub_144d9c140(8, ((uint64_t)v49 << 3) + 32);
                if (v49 != 0) {
                    memcpy(v52, v50, (uint32_t)v49 << 3);
                }
                if (v50 != NULL) {
                    sub_144d9c130(((uint64_t)(v50)));
                }
                v48->f0xf0a_16 = v49 + 4;
                v48->f0xf00_64 = (uint64_t)v52;
                v34 = ((struct s_143910450_40 *)(*(ptr_u *)&local_2b58[48]));
                v51 = v48->f0xf08_16;
            }
            v53 = *(uint64_u *)&local_2b58[40];
            *(ptr_u *)&local_2b58[64] = ((char *)((void *)v34)) + 64;
            v48->f0xf08_16 = v51 + 1;
            *(uint64_u *)(((char *)(v52)) + ((uint64_t)(uint16_t)v51 << 3)) = v53;
            v45->f0xf6_8 = 1;
            v54 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2af8[32] = *(uint64_u *)(v34->f0x40_64 + ((uint64_t)(v34->f0x3c_32 - 1) << 3));
            sub_143921c40(((struct s_141f128f0_407 *)(sub_1420650d0(v54))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v55 = (uint64_t)(v34->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v34->f0x440_64 + 312) = *(uint64_u *)(v34->f0x2b0_64 + v55);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v34->f0x2b0_64 + v55))), 1);
            v56 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v34->f0x2b0_64 + ((uint64_t)(v34->f0x2ac_32 - 1) << 3))));
            v57 = ((char *)((void *)v56)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v57)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v56->f0x160_64)), ((struct class_1461fd800 *)(v57)));
            v56->f0x197_8 = 1;
            v56->f0x195_8 = 0;
            v58 = ((struct s_143910450_51 *)(*(ptr_u *)(v34->f0x40_64 + ((uint64_t)(v34->f0x3c_32 - 1) << 3))));
            *(ptr_u *)local_2ac8 = v58;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 8;
            v59 = *(uint64_u *)&local_29d0[144];
            v60 = (struct s_143910450_53 *)sub_144f2e340(((void *)(*(uint64_u *)(v58->f0x80_64 + 32))), v58->f0x88_32);
            v61 = v60->f0xf08_16;
            v62 = (void *)v60->f0xf00_64;
            if (v61 != v60->f0xf0a_16) {
                v63 = v61;
                v64 = v62;
            } else {
                *(uint64_u *)&local_2af8[40] = v59;
                v64 = (void *)sub_144d9c140(8, ((uint64_t)v61 << 3) + 32);
                if (v61 != 0) {
                    memcpy(v64, v62, (uint32_t)v61 << 3);
                }
                if (v62 != NULL) {
                    sub_144d9c130(((uint64_t)(v62)));
                }
                v60->f0xf0a_16 = v61 + 4;
                v60->f0xf00_64 = (uint64_t)v64;
                v63 = v60->f0xf08_16;
                v59 = *(uint64_u *)&local_2af8[40];
            }
            v60->f0xf08_16 = v63 + 1;
            *(uint64_u *)(((char *)(v64)) + ((uint64_t)(uint16_t)v63 << 3)) = v59;
            v58->f0xf6_8 = 1;
            *(ptr_u *)local_20d0 = local_2af8;
            *(ptr_u *)&local_20d0[8] = (void *)sub_143921c50;
            *(ptr_u *)&local_20d0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_20d0[24] = (void *)sub_140004380;
            *(uint64_u *)&local_2ac8[24] = ((uint64_u)(sub_141c86590(local_20d0, 0xd72da758, 0)));
            sub_1412ec180(17, 0, 0);
            v65 = *(ptr_u *)&local_2b58[32];
            v66 = *(uint32_u *)v65 - 1;
            v67 = ((struct s_143910450_54 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + (v66 << 3))));
            v68 = (struct s_143910450_56 *)sub_144f2e340(((void *)(*(uint64_u *)(v67->f0x80_64 + 32))), v67->f0x88_32);
            v69 = v68->f0xf08_16;
            v70 = (void *)v68->f0xf00_64;
            if (v69 != v68->f0xf0a_16) {
                v71 = v69;
                v72 = v70;
            } else {
                v72 = (void *)sub_144d9c140(8, ((uint64_t)v69 << 3) + 32);
                if (v69 != 0) {
                    memcpy(v72, v70, (uint32_t)v69 << 3);
                }
                if (v70 != NULL) {
                    sub_144d9c130(((uint64_t)(v70)));
                }
                v68->f0xf0a_16 = v69 + 4;
                v68->f0xf00_64 = (uint64_t)v72;
                v71 = v68->f0xf08_16;
                v66 = *(uint32_u *)v65 - 1;
            }
            v73 = *(uint64_u *)&local_2b58[56];
            v68->f0xf08_16 = v71 + 1;
            *(uint64_u *)(((char *)(v72)) + ((uint64_t)(uint16_t)v71 << 3)) = v73;
            v74 = *(ptr_u *)&local_2b58[64];
            v67->f0xf6_8 = 1;
            v75 = ((struct s_143910450_57 *)(*(ptr_u *)(*(uint64_u *)v74 + (v66 << 3))));
            v76 = (struct s_143910450_59 *)sub_144f2e340(((void *)(*(uint64_u *)(v75->f0x80_64 + 32))), v75->f0x88_32);
            v77 = v76->f0xf08_16;
            v78 = (void *)v76->f0xf00_64;
            if (v77 != v76->f0xf0a_16) {
                v79 = v77;
                v80 = v78;
            } else {
                v80 = (void *)sub_144d9c140(8, ((uint64_t)v77 << 3) + 32);
                if (v77 != 0) {
                    memcpy(v80, v78, (uint32_t)v77 << 3);
                }
                if (v78 != NULL) {
                    sub_144d9c130(((uint64_t)(v78)));
                }
                v76->f0xf0a_16 = v77 + 4;
                v76->f0xf00_64 = (uint64_t)v80;
                v79 = v76->f0xf08_16;
                v66 = *(uint32_u *)v65 - 1;
            }
            v81 = *(uint64_u *)&local_2af8[32];
            v76->f0xf08_16 = v79 + 1;
            v82 = ((struct s_143910450_60 *)(*(ptr_u *)&local_2ac8[24]));
            *(uint64_u *)(((char *)(v80)) + ((uint64_t)(uint16_t)v79 << 3)) = v81;
            v83 = *(ptr_u *)&local_2b58[64];
            v75->f0xf6_8 = 1;
            v84 = *(uint64_u *)(*(uint64_u *)v83 + (v66 << 3)) + 216;
            *(uint32_u *)v84 = *(uint32_u *)v84 | 0x2000000;
            *(ptr_u *)local_2ac8 = v82;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 1;
            v85 = (struct s_143910450_63 *)sub_144f2e340(((void *)(*(uint64_u *)(v82->f0x80_64 + 32))), v82->f0x88_32);
            v86 = v85->f0xf08_16;
            v87 = (void *)v85->f0xf00_64;
            if (v86 != v85->f0xf0a_16) {
                v88 = v86;
                v89 = v87;
            } else {
                v89 = (void *)sub_144d9c140(8, ((uint64_t)v86 << 3) + 32);
                if (v86 != 0) {
                    memcpy(v89, v87, (uint32_t)v86 << 3);
                }
                if (v87 != NULL) {
                    sub_144d9c130(((uint64_t)(v87)));
                }
                v85->f0xf0a_16 = v86 + 4;
                v85->f0xf00_64 = (uint64_t)v89;
                v88 = v85->f0xf08_16;
            }
            v90 = *(uint64_u *)&local_2b58[40];
            v85->f0xf08_16 = v88 + 1;
            *(uint64_u *)(((char *)(v89)) + ((uint64_t)(uint16_t)v88 << 3)) = v90;
            *(uint8_t *)(*(uint64_u *)&local_2ac8[24] + 246) = 1;
            *(ptr_u *)local_20f0 = local_2af8;
            *(ptr_u *)&local_20f0[8] = (void *)sub_143921c60;
            *(ptr_u *)&local_20f0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_20f0[24] = (void *)sub_140004380;
            *(uint64_u *)&local_2af8[40] = ((uint64_u)(sub_141c86590(local_20f0, 0x4f6fb3e2, 0)));
            sub_1412ec180(17, 0, 0);
            v91 = *(uint32_u *)v65 - 1;
            v92 = ((struct s_143910450_65 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + (v91 << 3))));
            v93 = (struct s_143910450_67 *)sub_144f2e340(((void *)(*(uint64_u *)(v92->f0x80_64 + 32))), v92->f0x88_32);
            v94 = v93->f0xf08_16;
            v95 = (void *)v93->f0xf00_64;
            if (v94 != v93->f0xf0a_16) {
                v96 = v94;
                v97 = v95;
            } else {
                v97 = (void *)sub_144d9c140(8, ((uint64_t)v94 << 3) + 32);
                if (v94 != 0) {
                    memcpy(v97, v95, (uint32_t)v94 << 3);
                }
                if (v95 != NULL) {
                    sub_144d9c130(((uint64_t)(v95)));
                }
                v93->f0xf0a_16 = v94 + 4;
                v93->f0xf00_64 = (uint64_t)v97;
                v96 = v93->f0xf08_16;
                v91 = *(uint32_u *)v65 - 1;
            }
            v98 = *(uint64_u *)&local_2b58[56];
            v93->f0xf08_16 = v96 + 1;
            v99 = *(ptr_u *)&local_2b58[64];
            *(uint64_u *)(((char *)(v97)) + ((uint64_t)(uint16_t)v96 << 3)) = v98;
            v92->f0xf6_8 = 1;
            v100 = ((struct s_143910450_69 *)(*(ptr_u *)&local_2af8[40]));
            v101 = *(uint64_u *)(*(uint64_u *)v99 + (v91 << 3)) + 216;
            *(uint32_u *)v101 = *(uint32_u *)v101 | 0x2000000;
            *(ptr_u *)local_2ac8 = v100;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 1;
            v102 = (struct s_143910450_71 *)sub_144f2e340(((void *)(*(uint64_u *)(v100->f0x80_64 + 32))), v100->f0x88_32);
            v103 = v102->f0xf08_16;
            v104 = (void *)v102->f0xf00_64;
            if (v103 != v102->f0xf0a_16) {
                v105 = v103;
                v106 = v104;
            } else {
                v106 = (void *)sub_144d9c140(8, ((uint64_t)v103 << 3) + 32);
                if (v103 != 0) {
                    memcpy(v106, v104, (uint32_t)v103 << 3);
                }
                if (v104 != NULL) {
                    sub_144d9c130(((uint64_t)(v104)));
                }
                v102->f0xf0a_16 = v103 + 4;
                v102->f0xf00_64 = (uint64_t)v106;
                v105 = v102->f0xf08_16;
            }
            v107 = *(uint64_u *)&local_2b58[40];
            v102->f0xf08_16 = v105 + 1;
            *(uint64_u *)(((char *)(v106)) + ((uint64_t)(uint16_t)v105 << 3)) = v107;
            *(uint8_t *)(*(uint64_u *)&local_2af8[40] + 246) = 1;
            *(ptr_u *)local_2110 = local_2af8;
            *(ptr_u *)&local_2110[8] = (void *)sub_143921c80;
            *(ptr_u *)&local_2110[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2110[24] = (void *)sub_140004380;
            v108 = (struct s_141c86590_16 *)sub_141c86590(local_2110, 0xb2acd5d5, 0);
            v109 = *(ptr_u *)&local_2b58[32];
            *(ptr_u *)&local_2ac8[32] = v108;
            v110 = *(uint32_u *)v109 - 1;
            v111 = ((struct s_143910450_73 *)(*(ptr_u *)(*(uint64_u *)v99 + (v110 << 3))));
            v112 = (struct s_143910450_75 *)sub_144f2e340(((void *)(*(uint64_u *)(v111->f0x80_64 + 32))), v111->f0x88_32);
            v113 = v112->f0xf08_16;
            v114 = (void *)v112->f0xf00_64;
            if (v113 != v112->f0xf0a_16) {
                v115 = v113;
                v116 = v114;
            } else {
                v116 = (void *)sub_144d9c140(8, ((uint64_t)v113 << 3) + 32);
                if (v113 != 0) {
                    memcpy(v116, v114, (uint32_t)v113 << 3);
                }
                if (v114 != NULL) {
                    sub_144d9c130(((uint64_t)(v114)));
                }
                v117 = *(ptr_u *)&local_2b58[32];
                v112->f0xf0a_16 = v113 + 4;
                v112->f0xf00_64 = (uint64_t)v116;
                v115 = v112->f0xf08_16;
                v110 = *(uint32_u *)v117 - 1;
            }
            v118 = *(uint64_u *)&local_2af8[40];
            v112->f0xf08_16 = v115 + 1;
            *(uint64_u *)(((char *)(v116)) + ((uint64_t)(uint16_t)v115 << 3)) = v118;
            v111->f0xf6_8 = 1;
            v119 = ((struct s_143910450_77 *)(*(ptr_u *)&local_2ac8[32]));
            v120 = *(uint64_u *)(*(uint64_u *)v99 + (v110 << 3)) + 216;
            *(uint32_u *)v120 = *(uint32_u *)v120 | 0x2000000;
            *(ptr_u *)local_2ac8 = v119;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 1;
            v121 = (struct s_143910450_79 *)sub_144f2e340(((void *)(*(uint64_u *)(v119->f0x80_64 + 32))), v119->f0x88_32);
            v122 = v121->f0xf08_16;
            v123 = (void *)v121->f0xf00_64;
            if (v122 != v121->f0xf0a_16) {
                v124 = v122;
                v125 = v123;
            } else {
                v125 = (void *)sub_144d9c140(8, ((uint64_t)v122 << 3) + 32);
                if (v122 != 0) {
                    memcpy(v125, v123, (uint32_t)v122 << 3);
                }
                if (v123 != NULL) {
                    sub_144d9c130(((uint64_t)(v123)));
                }
                v121->f0xf0a_16 = v122 + 4;
                v121->f0xf00_64 = (uint64_t)v125;
                v124 = v121->f0xf08_16;
            }
            v126 = *(uint64_u *)&local_2b58[40];
            v121->f0xf08_16 = v124 + 1;
            *(uint64_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v124 << 3)) = v126;
            *(uint8_t *)(*(uint64_u *)&local_2ac8[32] + 246) = 1;
            *(ptr_u *)local_2130 = local_2af8;
            *(ptr_u *)&local_2130[8] = (void *)sub_143921c90;
            *(ptr_u *)&local_2130[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2130[24] = (void *)sub_140004380;
            v127 = (struct s_143910450_81 *)sub_141c86590(local_2130, 0xabba9e59, 0);
            sub_1412ec180(17, 0, 0);
            v128 = *(uint32_u *)*(uint64_u *)&local_2b58[32] - 1;
            v129 = ((struct s_143910450_82 *)(*(ptr_u *)(*(uint64_u *)v99 + (v128 << 3))));
            v130 = (struct s_143910450_84 *)sub_144f2e340(((void *)(*(uint64_u *)(v129->f0x80_64 + 32))), v129->f0x88_32);
            v131 = v130->f0xf08_16;
            v132 = (void *)v130->f0xf00_64;
            if (v131 != v130->f0xf0a_16) {
                v133 = v131;
                v134 = v132;
            } else {
                v134 = (void *)sub_144d9c140(8, ((uint64_t)v131 << 3) + 32);
                if (v131 != 0) {
                    memcpy(v134, v132, (uint32_t)v131 << 3);
                }
                if (v132 != NULL) {
                    sub_144d9c130(((uint64_t)(v132)));
                }
                v135 = *(ptr_u *)&local_2b58[32];
                v130->f0xf0a_16 = v131 + 4;
                v130->f0xf00_64 = (uint64_t)v134;
                v133 = v130->f0xf08_16;
                v128 = *(uint32_u *)v135 - 1;
            }
            v136 = *(uint64_u *)&local_2b58[56];
            v130->f0xf08_16 = v133 + 1;
            *(uint64_u *)(((char *)(v134)) + ((uint64_t)(uint16_t)v133 << 3)) = v136;
            v137 = *(ptr_u *)&local_2b58[64];
            v129->f0xf6_8 = 1;
            v138 = ((struct s_143910450_85 *)(*(ptr_u *)(*(uint64_u *)v137 + (v128 << 3))));
            v139 = (struct s_143910450_87 *)sub_144f2e340(((void *)(*(uint64_u *)(v138->f0x80_64 + 32))), v138->f0x88_32);
            v140 = v139->f0xf08_16;
            v141 = (void *)v139->f0xf00_64;
            if (v140 != v139->f0xf0a_16) {
                v142 = v140;
                v143 = v141;
            } else {
                v143 = (void *)sub_144d9c140(8, ((uint64_t)v140 << 3) + 32);
                if (v140 != 0) {
                    memcpy(v143, v141, (uint32_t)v140 << 3);
                }
                if (v141 != NULL) {
                    sub_144d9c130(((uint64_t)(v141)));
                }
                v144 = *(ptr_u *)&local_2b58[32];
                v139->f0xf0a_16 = v140 + 4;
                v139->f0xf00_64 = (uint64_t)v143;
                v142 = v139->f0xf08_16;
                v128 = *(uint32_u *)v144 - 1;
            }
            v145 = *(uint64_u *)&local_2ac8[24];
            v139->f0xf08_16 = v142 + 1;
            *(uint64_u *)(((char *)(v143)) + ((uint64_t)(uint16_t)v142 << 3)) = v145;
            v146 = *(ptr_u *)&local_2b58[64];
            v138->f0xf6_8 = 1;
            v147 = ((struct s_143910450_88 *)(*(ptr_u *)(*(uint64_u *)v146 + (v128 << 3))));
            v148 = (struct s_143910450_90 *)sub_144f2e340(((void *)(*(uint64_u *)(v147->f0x80_64 + 32))), v147->f0x88_32);
            v149 = v148->f0xf08_16;
            v150 = (void *)v148->f0xf00_64;
            if (__builtin_expect(!!(v149 != v148->f0xf0a_16), 0)) {
                v151 = v149;
                v152 = v150;
            } else {
                v152 = (void *)sub_144d9c140(8, ((uint64_t)v149 << 3) + 32);
                if (v149 != 0) {
                    memcpy(v152, v150, (uint32_t)v149 << 3);
                }
                if (v150 != NULL) {
                    sub_144d9c130(((uint64_t)(v150)));
                }
                v148->f0xf0a_16 = v149 + 4;
                v148->f0xf00_64 = (uint64_t)v152;
                v151 = v148->f0xf08_16;
            }
            v153 = *(uint64_u *)&local_2af8[40];
            v148->f0xf08_16 = v151 + 1;
            *(uint64_u *)(((char *)(v152)) + ((uint64_t)(uint16_t)v151 << 3)) = v153;
            v147->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v127;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 1;
            v154 = (struct s_143910450_92 *)sub_144f2e340(((void *)(*(uint64_u *)(v127->f0x80_64 + 32))), v127->f0x88_32);
            v155 = v154->f0xf08_16;
            v156 = (void *)v154->f0xf00_64;
            if (v155 != v154->f0xf0a_16) {
                v157 = v155;
                v158 = v156;
            } else {
                v158 = (void *)sub_144d9c140(8, ((uint64_t)v155 << 3) + 32);
                if (v155 != 0) {
                    memcpy(v158, v156, (uint32_t)v155 << 3);
                }
                if (v156 != NULL) {
                    sub_144d9c130(((uint64_t)(v156)));
                }
                v154->f0xf0a_16 = v155 + 4;
                v154->f0xf00_64 = (uint64_t)v158;
                v157 = v154->f0xf08_16;
            }
            v159 = *(uint64_u *)&local_2b58[40];
            v154->f0xf08_16 = v157 + 1;
            *(uint64_u *)(((char *)(v158)) + ((uint64_t)(uint16_t)v157 << 3)) = v159;
            v127->f0xf6_8 = 1;
            *(ptr_u *)local_2150 = local_2af8;
            *(ptr_u *)&local_2150[8] = (void *)sub_143921ca0;
            *(ptr_u *)&local_2150[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2150[24] = (void *)sub_140004380;
            v160 = (struct s_143910450_93 *)sub_141c86590(local_2150, 0x6976ddcb, 0);
            sub_1412ec180(17, 0, 0);
            v161 = ((struct s_143910450_94 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(*(uint32_u *)*(uint64_u *)&local_2b58[32] - 1) << 3))));
            v162 = (struct s_143910450_96 *)sub_144f2e340(((void *)(*(uint64_u *)(v161->f0x80_64 + 32))), v161->f0x88_32);
            v163 = v162->f0xf08_16;
            v164 = (void *)v162->f0xf00_64;
            if (v163 != v162->f0xf0a_16) {
                v165 = v163;
                v166 = v164;
            } else {
                *(ptr_u *)&local_2b58[56] = v127;
                v166 = (void *)sub_144d9c140(8, ((uint64_t)v163 << 3) + 32);
                if (v163 != 0) {
                    memcpy(v166, v164, (uint32_t)v163 << 3);
                }
                if (v164 != NULL) {
                    sub_144d9c130(((uint64_t)(v164)));
                }
                v162->f0xf0a_16 = v163 + 4;
                v162->f0xf00_64 = (uint64_t)v166;
                v165 = v162->f0xf08_16;
                v127 = ((struct s_140147100_32 *)(*(ptr_u *)&local_2b58[56]));
            }
            v162->f0xf08_16 = v165 + 1;
            *(ptr_u *)(((char *)(v166)) + ((uint64_t)(uint16_t)v165 << 3)) = v127;
            v161->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v160;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 1;
            v167 = (struct s_143910450_98 *)sub_144f2e340(((void *)(*(uint64_u *)(v160->f0x80_64 + 32))), v160->f0x88_32);
            v168 = v167->f0xf08_16;
            v169 = (void *)v167->f0xf00_64;
            if (v168 != v167->f0xf0a_16) {
                v170 = v168;
                v171 = v169;
            } else {
                v171 = (void *)sub_144d9c140(8, ((uint64_t)v168 << 3) + 32);
                if (v168 != 0) {
                    memcpy(v171, v169, (uint32_t)v168 << 3);
                }
                if (v169 != NULL) {
                    sub_144d9c130(((uint64_t)(v169)));
                }
                v167->f0xf0a_16 = v168 + 4;
                v167->f0xf00_64 = (uint64_t)v171;
                v170 = v167->f0xf08_16;
            }
            v172 = *(uint64_u *)&local_2b58[40];
            v167->f0xf08_16 = v170 + 1;
            *(uint64_u *)(((char *)(v171)) + ((uint64_t)(uint16_t)v170 << 3)) = v172;
            v160->f0xf6_8 = 1;
            *(ptr_u *)local_2170 = local_2af8;
            *(ptr_u *)&local_2170[8] = (void *)sub_143921cc0;
            *(ptr_u *)&local_2170[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2170[24] = (void *)sub_140004380;
            *(uint64_u *)&local_2b58[56] = ((uint64_u)(sub_141c86590(local_2170, 0x250ed45, 0)));
            sub_1412ec180(17, 0, 0);
            v173 = *(uint32_u *)*(uint64_u *)&local_2b58[32] - 1;
            v174 = ((struct s_143910450_99 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + (v173 << 3))));
            v175 = (struct s_143910450_101 *)sub_144f2e340(((void *)(*(uint64_u *)(v174->f0x80_64 + 32))), v174->f0x88_32);
            v176 = v175->f0xf08_16;
            v177 = (void *)v175->f0xf00_64;
            if (v176 != v175->f0xf0a_16) {
                v178 = v176;
                v179 = v177;
            } else {
                v179 = (void *)sub_144d9c140(8, ((uint64_t)v176 << 3) + 32);
                if (v176 != 0) {
                    memcpy(v179, v177, (uint32_t)v176 << 3);
                }
                if (v177 != NULL) {
                    sub_144d9c130(((uint64_t)(v177)));
                }
                v180 = *(ptr_u *)&local_2b58[32];
                v175->f0xf0a_16 = v176 + 4;
                v175->f0xf00_64 = (uint64_t)v179;
                v178 = v175->f0xf08_16;
                v173 = *(uint32_u *)v180 - 1;
            }
            v181 = *(ptr_u *)&local_2b58[64];
            v175->f0xf08_16 = v178 + 1;
            *(ptr_u *)(((char *)(v179)) + ((uint64_t)(uint16_t)v178 << 3)) = v160;
            v174->f0xf6_8 = 1;
            v182 = ((struct s_143910450_102 *)(*(ptr_u *)(*(uint64_u *)v181 + (v173 << 3))));
            v183 = (struct s_143910450_104 *)sub_144f2e340(((void *)(*(uint64_u *)(v182->f0x80_64 + 32))), v182->f0x88_32);
            v184 = v183->f0xf08_16;
            v185 = (void *)v183->f0xf00_64;
            if (v184 != v183->f0xf0a_16) {
                v186 = v184;
                v187 = v185;
                v188 = ((struct s_140057af0_32 *)(*(ptr_u *)&local_2b58[48]));
                v189 = *(ptr_u *)&local_2b58[32];
            } else {
                v187 = (void *)sub_144d9c140(8, ((uint64_t)v184 << 3) + 32);
                v189 = *(ptr_u *)&local_2b58[32];
                if (v184 != 0) {
                    memcpy(v187, v185, (uint32_t)v184 << 3);
                }
                if (v185 != NULL) {
                    sub_144d9c130(((uint64_t)(v185)));
                }
                v183->f0xf0a_16 = v184 + 4;
                v183->f0xf00_64 = (uint64_t)v187;
                v186 = v183->f0xf08_16;
                v188 = ((struct s_140057af0_32 *)(*(ptr_u *)&local_2b58[48]));
            }
            v190 = *(uint64_u *)&local_2af8[32];
            v183->f0xf08_16 = v186 + 1;
            v191 = ((struct s_143910450_106 *)(*(ptr_u *)&local_2b58[56]));
            *(uint64_u *)(((char *)(v187)) + ((uint64_t)(uint16_t)v186 << 3)) = v190;
            v182->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v191;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 1;
            v192 = (struct s_143910450_108 *)sub_144f2e340(((void *)(*(uint64_u *)(v191->f0x80_64 + 32))), v191->f0x88_32);
            v193 = v192->f0xf08_16;
            v194 = (void *)v192->f0xf00_64;
            if (v193 != v192->f0xf0a_16) {
                v195 = v193;
                v196 = v194;
            } else {
                v196 = (void *)sub_144d9c140(8, ((uint64_t)v193 << 3) + 32);
                if (v193 != 0) {
                    memcpy(v196, v194, (uint32_t)v193 << 3);
                }
                if (v194 != NULL) {
                    sub_144d9c130(((uint64_t)(v194)));
                }
                v192->f0xf0a_16 = v193 + 4;
                v192->f0xf00_64 = (uint64_t)v196;
                v195 = v192->f0xf08_16;
                v188 = ((struct s_140057af0_32 *)(*(ptr_u *)&local_2b58[48]));
            }
            v197 = *(uint64_u *)&local_2b58[40];
            v192->f0xf08_16 = v195 + 1;
            *(uint64_u *)(((char *)(v196)) + ((uint64_t)(uint16_t)v195 << 3)) = v197;
            *(uint8_t *)(*(uint64_u *)&local_2b58[56] + 246) = 1;
            *(ptr_u *)local_2ac8 = ((char *)((void *)v188)) + 2480;
            *(ptr_u *)local_2af8 = local_2ac8;
            *(ptr_u *)&local_2af8[8] = (void *)sub_143921c00;
            *(ptr_u *)&local_2af8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_2af8[24] = (void *)sub_140004380;
            v198 = (struct s_143910450_110 *)sub_141c86590(local_2af8, 0x72367036, 0);
            *(ptr_u *)local_2a40 = v198;
            v199 = *(uint64_u *)(v188->f0x40_64 + ((uint64_t)(v188->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v199 = *(uint32_u *)v199 | 0x4000;
            *(ptr_u *)&local_29d0[8] = v198;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2ac8)), local_2a40);
            *(uint32_u *)(*(uint64_u *)local_2ac8 + ((uint64_t)*(uint32_u *)&local_2ac8[12] << 4) + 8) = 1;
            v200 = (struct s_143910450_113 *)sub_144f2e340(((void *)(*(uint64_u *)(v198->f0x80_64 + 32))), v198->f0x88_32);
            v201 = v200->f0xf08_16;
            v202 = (void *)v200->f0xf00_64;
            if (v201 != v200->f0xf0a_16) {
                v203 = v201;
                v204 = v202;
            } else {
                v204 = (void *)sub_144d9c140(8, ((uint64_t)v201 << 3) + 32);
                if (v201 != 0) {
                    memcpy(v204, v202, (uint32_t)v201 << 3);
                }
                if (v202 != NULL) {
                    sub_144d9c130(((uint64_t)(v202)));
                }
                v200->f0xf0a_16 = v201 + 4;
                v200->f0xf00_64 = (uint64_t)v204;
                v203 = v200->f0xf08_16;
                v189 = *(ptr_u *)&local_2b58[32];
            }
            v205 = *(uint64_u *)&local_2b58[40];
            v200->f0xf08_16 = v203 + 1;
            *(uint64_u *)(((char *)(v204)) + ((uint64_t)(uint16_t)v203 << 3)) = v205;
            v198->f0xf6_8 = 1;
            *(ptr_u *)local_2190 = local_2af8;
            *(ptr_u *)&local_2190[8] = (void *)sub_143921cd0;
            *(ptr_u *)&local_2190[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2190[24] = (void *)sub_140004380;
            v206 = (struct s_143910450_114 *)sub_141c86590(local_2190, 0xa5ffcf2d, 0);
            v207 = *(uint32_u *)v189 - 1;
            v208 = ((struct s_143910450_115 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + (v207 << 3))));
            v208->f0xd8_32 = v208->f0xd8_32 | 0x8000000;
            v209 = (struct s_143910450_117 *)sub_144f2e340(((void *)(*(uint64_u *)(v208->f0x80_64 + 32))), v208->f0x88_32);
            v210 = v209->f0xf08_16;
            v211 = (void *)v209->f0xf00_64;
            if (v210 != v209->f0xf0a_16) {
                v212 = v210;
                v213 = v211;
            } else {
                v213 = (void *)sub_144d9c140(8, ((uint64_t)v210 << 3) + 32);
                if (v210 != 0) {
                    memcpy(v213, v211, (uint32_t)v210 << 3);
                }
                if (v211 != NULL) {
                    sub_144d9c130(((uint64_t)(v211)));
                }
                v214 = *(ptr_u *)&local_2b58[32];
                v209->f0xf0a_16 = v210 + 4;
                v209->f0xf00_64 = (uint64_t)v213;
                v212 = v209->f0xf08_16;
                v207 = *(uint32_u *)v214 - 1;
            }
            v215 = *(uint64_u *)&local_2b58[56];
            v209->f0xf08_16 = v212 + 1;
            *(uint64_u *)(((char *)(v213)) + ((uint64_t)(uint16_t)v212 << 3)) = v215;
            v216 = *(ptr_u *)&local_2b58[64];
            v208->f0xf6_8 = 1;
            v217 = ((struct s_143910450_118 *)(*(ptr_u *)(*(uint64_u *)v216 + (v207 << 3))));
            v218 = (struct s_143910450_120 *)sub_144f2e340(((void *)(*(uint64_u *)(v217->f0x80_64 + 32))), v217->f0x88_32);
            v219 = v218->f0xf08_16;
            v220 = (void *)v218->f0xf00_64;
            if (v219 != v218->f0xf0a_16) {
                v221 = v219;
                v222 = v220;
            } else {
                v222 = (void *)sub_144d9c140(8, ((uint64_t)v219 << 3) + 32);
                if (v219 != 0) {
                    memcpy(v222, v220, (uint32_t)v219 << 3);
                }
                if (v220 != NULL) {
                    sub_144d9c130(((uint64_t)(v220)));
                }
                v218->f0xf0a_16 = v219 + 4;
                v218->f0xf00_64 = (uint64_t)v222;
                v221 = v218->f0xf08_16;
            }
            v223 = *(uint64_u *)&local_2ac8[32];
            v218->f0xf08_16 = v221 + 1;
            *(uint64_u *)(((char *)(v222)) + ((uint64_t)(uint16_t)v221 << 3)) = v223;
            v217->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v206;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 2;
            v224 = v206->f0x88_32;
            v225 = *(ptr_u *)(v206->f0x80_64 + 32);
            *(uint64_u *)&local_2b58[40] = *(uint64_u *)&local_29d0[96];
            v226 = (struct s_143910450_122 *)sub_144f2e340(v225, v224);
            v227 = v226->f0xf08_16;
            v228 = (void *)v226->f0xf00_64;
            if (v227 != v226->f0xf0a_16) {
                v229 = v227;
                v230 = v228;
            } else {
                v230 = (void *)sub_144d9c140(8, ((uint64_t)v227 << 3) + 32);
                if (v227 != 0) {
                    memcpy(v230, v228, (uint32_t)v227 << 3);
                }
                if (v228 != NULL) {
                    sub_144d9c130(((uint64_t)(v228)));
                }
                v226->f0xf0a_16 = v227 + 4;
                v226->f0xf00_64 = (uint64_t)v230;
                v229 = v226->f0xf08_16;
            }
            v231 = *(uint64_u *)&local_2b58[40];
            v226->f0xf08_16 = v229 + 1;
            v232 = ((struct s_143910450_123 *)(*(ptr_u *)&local_2b58[48]));
            *(uint64_u *)(((char *)(v230)) + ((uint64_t)(uint16_t)v229 << 3)) = v231;
            v206->f0xf6_8 = 1;
            *(ptr_u *)local_21b0 = local_2af8;
            *(ptr_u *)&local_21b0[8] = (void *)sub_143921cf0;
            *(ptr_u *)&local_21b0[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_2af8 = v232;
            *(ptr_u *)&local_21b0[24] = (void *)sub_140004380;
            *(uint64_u *)&local_2b58[56] = ((uint64_u)(sub_141c86590(local_21b0, 0x1a407ff7, 0)));
            v233 = v232->f0x6a8_64;
            if (v233 != 0) {
                ((fn_t)v233)(((uint64_t)v232 + 1655) & 0xfffffffffffffff0);
            }
            v232->f0x698_64 = (uint64_t)sub_143921d50;
            v232->f0x6a0_64 = (uint64_t)sub_1422b2820;
            v234 = *(uint64_u *)&local_2b58[56];
            v232->f0x6a8_64 = (uint64_t)sub_140004380;
            v232->f0x710_64 = (uint64_t)v232;
            v232->f0x718_64 = v234;
            v235 = v232->f0x3c_32 - 1;
            v236 = ((struct s_143910450_124 *)(*(ptr_u *)(v232->f0x40_64 + (v235 << 3))));
            v237 = (struct s_143910450_126 *)sub_144f2e340(((void *)(*(uint64_u *)(v236->f0x80_64 + 32))), v236->f0x88_32);
            v238 = v237->f0xf08_16;
            v239 = (void *)v237->f0xf00_64;
            if (v238 != v237->f0xf0a_16) {
                v240 = v238;
                v241 = v239;
            } else {
                v241 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v238 << 3) + 32, 128);
                if (v238 != 0) {
                    memcpy(v241, v239, (uint32_t)v238 << 3);
                }
                if (v239 != NULL) {
                    sub_144d9c130(((uint64_t)(v239)));
                }
                v242 = *(ptr_u *)&local_2b58[32];
                v237->f0xf0a_16 = v238 + 4;
                v237->f0xf00_64 = (uint64_t)v241;
                v240 = v237->f0xf08_16;
                v235 = *(uint32_u *)v242 - 1;
            }
            v243 = *(ptr_u *)&local_2b58[64];
            v237->f0xf08_16 = v240 + 1;
            *(ptr_u *)(((char *)(v241)) + ((uint64_t)(uint16_t)v240 << 3)) = v206;
            v236->f0xf6_8 = 1;
            v244 = ((struct s_143910450_128 *)(*(ptr_u *)&local_2b58[56]));
            v245 = *(uint64_u *)(*(uint64_u *)v243 + (v235 << 3)) + 216;
            *(uint32_u *)v245 = *(uint32_u *)v245 | 0x2000000;
            *(ptr_u *)local_2ac8 = v244;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 2;
            v246 = (struct s_143910450_130 *)sub_144f2e340(((void *)(*(uint64_u *)(v244->f0x80_64 + 32))), v244->f0x88_32);
            v247 = v246->f0xf08_16;
            v248 = (void *)v246->f0xf00_64;
            if (v247 != v246->f0xf0a_16) {
                v249 = v247;
                v250 = ((struct s_140057af0_32 *)(*(ptr_u *)&local_2b58[48]));
                v251 = v248;
                v252 = *(ptr_u *)&local_2b58[32];
            } else {
                v251 = (void *)sub_144d9c140(8, ((uint64_t)v247 << 3) + 32);
                v252 = *(ptr_u *)&local_2b58[32];
                if (v247 != 0) {
                    memcpy(v251, v248, (uint32_t)v247 << 3);
                }
                if (v248 != NULL) {
                    sub_144d9c130(((uint64_t)(v248)));
                }
                v246->f0xf0a_16 = v247 + 4;
                v246->f0xf00_64 = (uint64_t)v251;
                v249 = v246->f0xf08_16;
                v250 = ((struct s_140057af0_32 *)(*(ptr_u *)&local_2b58[48]));
            }
            v253 = *(uint64_u *)&local_2b58[40];
            v246->f0xf08_16 = v249 + 1;
            *(uint64_u *)(((char *)(v251)) + ((uint64_t)(uint16_t)v249 << 3)) = v253;
            *(uint8_t *)(*(uint64_u *)&local_2b58[56] + 246) = 1;
            *(ptr_u *)local_2ac8 = ((char *)((void *)v250)) + 2496;
            *(ptr_u *)local_2af8 = local_2ac8;
            *(ptr_u *)&local_2af8[8] = (void *)sub_143921c00;
            *(ptr_u *)&local_2af8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_2af8[24] = (void *)sub_140004380;
            v254 = (struct s_143910450_133 *)sub_141c86590(local_2af8, 0x509e1d03, 0);
            *(ptr_u *)local_2a40 = v254;
            v255 = *(uint64_u *)(v250->f0x40_64 + ((uint64_t)(v250->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v255 = *(uint32_u *)v255 | 0x4000;
            *(ptr_u *)&local_29d0[16] = v254;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2ac8)), local_2a40);
            *(uint32_u *)(*(uint64_u *)local_2ac8 + ((uint64_t)*(uint32_u *)&local_2ac8[12] << 4) + 8) = 2;
            v256 = (struct s_143910450_136 *)sub_144f2e340(((void *)(*(uint64_u *)(v254->f0x80_64 + 32))), v254->f0x88_32);
            v257 = v256->f0xf08_16;
            v258 = (void *)v256->f0xf00_64;
            if (v257 != v256->f0xf0a_16) {
                v259 = v257;
                v260 = v258;
            } else {
                v260 = (void *)sub_144d9c140(8, ((uint64_t)v257 << 3) + 32);
                if (v257 != 0) {
                    memcpy(v260, v258, (uint32_t)v257 << 3);
                }
                if (v258 != NULL) {
                    sub_144d9c130(((uint64_t)(v258)));
                }
                v256->f0xf0a_16 = v257 + 4;
                v256->f0xf00_64 = (uint64_t)v260;
                v259 = v256->f0xf08_16;
                v252 = *(ptr_u *)&local_2b58[32];
            }
            v261 = *(uint64_u *)&local_2b58[40];
            v256->f0xf08_16 = v259 + 1;
            *(uint64_u *)(((char *)(v260)) + ((uint64_t)(uint16_t)v259 << 3)) = v261;
            v254->f0xf6_8 = 1;
            *(ptr_u *)local_21d0 = local_2af8;
            *(ptr_u *)&local_21d0[8] = (void *)sub_143921d60;
            *(ptr_u *)&local_21d0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_21d0[24] = (void *)sub_140004380;
            v262 = (struct s_141c86590_16 *)sub_141c86590(local_21d0, 0xc14158f5, 0);
            v263 = *(ptr_u *)&local_2b58[64];
            *(ptr_u *)&local_2ac8[32] = v262;
            v264 = ((struct s_143910450_137 *)(*(ptr_u *)(*(uint64_u *)v263 + ((uint64_t)(*(uint32_u *)v252 - 1) << 3))));
            v265 = (struct s_143910450_139 *)sub_144f2e340(((void *)(*(uint64_u *)(v264->f0x80_64 + 32))), v264->f0x88_32);
            v266 = v265->f0xf08_16;
            v267 = (void *)v265->f0xf00_64;
            if (v266 != v265->f0xf0a_16) {
                v268 = v266;
                v269 = v267;
            } else {
                v269 = (void *)sub_144d9c140(8, ((uint64_t)v266 << 3) + 32);
                if (v266 != 0) {
                    memcpy(v269, v267, (uint32_t)v266 << 3);
                }
                if (v267 != NULL) {
                    sub_144d9c130(((uint64_t)(v267)));
                }
                v265->f0xf0a_16 = v266 + 4;
                v265->f0xf00_64 = (uint64_t)v269;
                v268 = v265->f0xf08_16;
                v252 = *(ptr_u *)&local_2b58[32];
            }
            v270 = *(uint64_u *)&local_2b58[56];
            v265->f0xf08_16 = v268 + 1;
            *(uint64_u *)(((char *)(v269)) + ((uint64_t)(uint16_t)v268 << 3)) = v270;
            v264->f0xf6_8 = 1;
            sub_1412ec180(17, 0, 0);
            v271 = ((struct s_143910450_140 *)(*(ptr_u *)&local_2ac8[32]));
            *(ptr_u *)local_2ac8 = v271;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 3;
            v272 = v271->f0x88_32;
            v273 = *(ptr_u *)(v271->f0x80_64 + 32);
            *(uint64_u *)&local_2b58[40] = *(uint64_u *)&local_29d0[104];
            v274 = (struct s_143910450_142 *)sub_144f2e340(v273, v272);
            v275 = v274->f0xf08_16;
            v276 = (void *)v274->f0xf00_64;
            if (v275 != v274->f0xf0a_16) {
                v277 = v275;
                v278 = v276;
            } else {
                v278 = (void *)sub_144d9c140(8, ((uint64_t)v275 << 3) + 32);
                if (v275 != 0) {
                    memcpy(v278, v276, (uint32_t)v275 << 3);
                }
                if (v276 != NULL) {
                    sub_144d9c130(((uint64_t)(v276)));
                }
                v274->f0xf0a_16 = v275 + 4;
                v274->f0xf00_64 = (uint64_t)v278;
                v277 = v274->f0xf08_16;
            }
            v279 = *(uint64_u *)&local_2b58[40];
            v274->f0xf08_16 = v277 + 1;
            *(uint64_u *)(((char *)(v278)) + ((uint64_t)(uint16_t)v277 << 3)) = v279;
            *(uint8_t *)(*(uint64_u *)&local_2ac8[32] + 246) = 1;
            *(ptr_u *)local_21f0 = local_2af8;
            *(ptr_u *)&local_21f0[8] = (void *)sub_143921d70;
            *(ptr_u *)&local_21f0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_21f0[24] = (void *)sub_140004380;
            v280 = (struct s_141c86590_16 *)sub_141c86590(local_21f0, 0xcc5ebcc7, 0);
            v281 = *(ptr_u *)&local_2b58[64];
            *(ptr_u *)&local_2af8[40] = v280;
            v282 = *(uint64_u *)(*(uint64_u *)v281 + ((uint64_t)(*(uint32_u *)v252 - 1) << 3)) + 232;
            v283 = ((struct s_1401457e0_40 *)(*(ptr_u *)v282));
            if (v283 != NULL) {
                v284 = v283->f0x60_64;
                if (v284 != 0) {
                    ((fn_t)v284)(((uint64_t)v283 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v283, 104);
            }
            v285 = (struct s_143910450_145 *)sub_144f97130(104);
            if (v285 != NULL) {
                v285->f0x50_64 = (uint64_t)sub_143921d90;
                v285->f0x58_64 = (uint64_t)sub_140004380;
                v285->f0x60_64 = (uint64_t)sub_140004380;
            }
            v286 = *(ptr_u *)&local_2b58[64];
            *(ptr_u *)v282 = v285;
            v287 = *(uint32_u *)v252 - 1;
            v288 = ((struct s_143910450_146 *)(*(ptr_u *)(*(uint64_u *)v286 + (v287 << 3))));
            v289 = (struct s_143910450_148 *)sub_144f2e340(((void *)(*(uint64_u *)(v288->f0x80_64 + 32))), v288->f0x88_32);
            v290 = v289->f0xf08_16;
            v291 = (void *)v289->f0xf00_64;
            if (v290 != v289->f0xf0a_16) {
                v292 = v290;
                v293 = v291;
            } else {
                v293 = (void *)sub_144d9c140(8, ((uint64_t)v290 << 3) + 32);
                if (v290 != 0) {
                    memcpy(v293, v291, (uint32_t)v290 << 3);
                }
                if (v291 != NULL) {
                    sub_144d9c130(((uint64_t)(v291)));
                }
                v294 = *(ptr_u *)&local_2b58[32];
                v289->f0xf0a_16 = v290 + 4;
                v289->f0xf00_64 = (uint64_t)v293;
                v292 = v289->f0xf08_16;
                v287 = *(uint32_u *)v294 - 1;
            }
            v295 = *(uint64_u *)&local_2b58[56];
            v289->f0xf08_16 = v292 + 1;
            *(uint64_u *)(((char *)(v293)) + ((uint64_t)(uint16_t)v292 << 3)) = v295;
            v296 = *(ptr_u *)&local_2b58[64];
            v288->f0xf6_8 = 1;
            v297 = ((struct s_143910450_149 *)(*(ptr_u *)(*(uint64_u *)v296 + (v287 << 3))));
            v298 = (struct s_143910450_151 *)sub_144f2e340(((void *)(*(uint64_u *)(v297->f0x80_64 + 32))), v297->f0x88_32);
            v299 = v298->f0xf08_16;
            v300 = (void *)v298->f0xf00_64;
            if (v299 != v298->f0xf0a_16) {
                v301 = v299;
                v302 = v300;
                v303 = *(ptr_u *)&local_2b58[32];
            } else {
                v302 = (void *)sub_144d9c140(8, ((uint64_t)v299 << 3) + 32);
                v303 = *(ptr_u *)&local_2b58[32];
                if (v299 != 0) {
                    memcpy(v302, v300, (uint32_t)v299 << 3);
                }
                if (v300 != NULL) {
                    sub_144d9c130(((uint64_t)(v300)));
                }
                v298->f0xf0a_16 = v299 + 4;
                v298->f0xf00_64 = (uint64_t)v302;
                v301 = v298->f0xf08_16;
            }
            v304 = *(uint64_u *)&local_2ac8[32];
            v298->f0xf08_16 = v301 + 1;
            *(uint64_u *)(((char *)(v302)) + ((uint64_t)(uint16_t)v301 << 3)) = v304;
            v297->f0xf6_8 = 1;
            sub_1412ec180(17, 0, 0);
            v305 = ((struct s_143910450_152 *)(*(ptr_u *)&local_2af8[40]));
            v306 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(*(uint32_u *)v303 - 1) << 3)) + 216;
            *(uint32_u *)v306 = *(uint32_u *)v306 | 0x2000000;
            *(ptr_u *)local_2ac8 = v305;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 3;
            v307 = (struct s_143910450_155 *)sub_144f2e340(((void *)(*(uint64_u *)(v305->f0x80_64 + 32))), v305->f0x88_32);
            v308 = v307->f0xf08_16;
            v309 = (void *)v307->f0xf00_64;
            if (v308 != v307->f0xf0a_16) {
                v310 = v308;
                v311 = v309;
            } else {
                v311 = (void *)sub_144d9c140(8, ((uint64_t)v308 << 3) + 32);
                if (v308 != 0) {
                    memcpy(v311, v309, (uint32_t)v308 << 3);
                }
                if (v309 != NULL) {
                    sub_144d9c130(((uint64_t)(v309)));
                }
                v307->f0xf0a_16 = v308 + 4;
                v307->f0xf00_64 = (uint64_t)v311;
                v310 = v307->f0xf08_16;
            }
            v312 = *(uint64_u *)&local_2b58[40];
            v307->f0xf08_16 = v310 + 1;
            *(uint64_u *)(((char *)(v311)) + ((uint64_t)(uint16_t)v310 << 3)) = v312;
            *(uint8_t *)(*(uint64_u *)&local_2af8[40] + 246) = 1;
            *(ptr_u *)local_2210 = local_2af8;
            *(ptr_u *)&local_2210[8] = (void *)sub_143921da0;
            *(ptr_u *)&local_2210[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2210[24] = (void *)sub_140004380;
            v313 = (struct s_141c86590_16 *)sub_141c86590(local_2210, 0x94eacd45, 0);
            v314 = *(ptr_u *)&local_2b58[32];
            v315 = *(ptr_u *)&local_2b58[64];
            v316 = *(uint64_u *)(*(uint64_u *)v315 + ((uint64_t)(*(uint32_u *)v314 - 1) << 3)) + 232;
            v317 = ((struct s_1401457e0_40 *)(*(ptr_u *)v316));
            if (v317 != NULL) {
                v318 = v317->f0x60_64;
                if (v318 != 0) {
                    ((fn_t)v318)(((uint64_t)v317 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v317, 104);
            }
            *(ptr_u *)&local_2ac8[24] = v313;
            v319 = (struct s_143910450_158 *)sub_144f97130(104);
            if (v319 != NULL) {
                v319->f0x50_64 = (uint64_t)sub_143921d90;
                v319->f0x58_64 = (uint64_t)sub_140004380;
                v319->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v316 = v319;
            v320 = *(uint32_u *)v314 - 1;
            v321 = ((struct s_143910450_159 *)(*(ptr_u *)(*(uint64_u *)v315 + (v320 << 3))));
            v322 = (struct s_143910450_161 *)sub_144f2e340(((void *)(*(uint64_u *)(v321->f0x80_64 + 32))), v321->f0x88_32);
            v323 = v322->f0xf08_16;
            v324 = (void *)v322->f0xf00_64;
            if (v323 != v322->f0xf0a_16) {
                v325 = v323;
                v326 = v324;
            } else {
                v326 = (void *)sub_144d9c140(8, ((uint64_t)v323 << 3) + 32);
                if (v323 != 0) {
                    memcpy(v326, v324, (uint32_t)v323 << 3);
                }
                if (v324 != NULL) {
                    sub_144d9c130(((uint64_t)(v324)));
                }
                v327 = *(ptr_u *)&local_2b58[32];
                v322->f0xf0a_16 = v323 + 4;
                v322->f0xf00_64 = (uint64_t)v326;
                v325 = v322->f0xf08_16;
                v320 = *(uint32_u *)v327 - 1;
            }
            v328 = *(uint64_u *)&local_2b58[56];
            v322->f0xf08_16 = v325 + 1;
            *(uint64_u *)(((char *)(v326)) + ((uint64_t)(uint16_t)v325 << 3)) = v328;
            v321->f0xf6_8 = 1;
            v329 = ((struct s_143910450_162 *)(*(ptr_u *)(*(uint64_u *)v315 + (v320 << 3))));
            v330 = (struct s_143910450_164 *)sub_144f2e340(((void *)(*(uint64_u *)(v329->f0x80_64 + 32))), v329->f0x88_32);
            v331 = v330->f0xf08_16;
            v332 = (void *)v330->f0xf00_64;
            if (v331 != v330->f0xf0a_16) {
                v333 = v331;
                v334 = v332;
            } else {
                v334 = (void *)sub_144d9c140(8, ((uint64_t)v331 << 3) + 32);
                if (v331 != 0) {
                    memcpy(v334, v332, (uint32_t)v331 << 3);
                }
                if (v332 != NULL) {
                    sub_144d9c130(((uint64_t)(v332)));
                }
                v335 = *(ptr_u *)&local_2b58[32];
                v330->f0xf0a_16 = v331 + 4;
                v330->f0xf00_64 = (uint64_t)v334;
                v333 = v330->f0xf08_16;
                v320 = *(uint32_u *)v335 - 1;
            }
            v336 = *(uint64_u *)&local_2ac8[32];
            v330->f0xf08_16 = v333 + 1;
            *(uint64_u *)(((char *)(v334)) + ((uint64_t)(uint16_t)v333 << 3)) = v336;
            v329->f0xf6_8 = 1;
            v337 = ((struct s_143910450_165 *)(*(ptr_u *)(*(uint64_u *)v315 + (v320 << 3))));
            v338 = (struct s_143910450_167 *)sub_144f2e340(((void *)(*(uint64_u *)(v337->f0x80_64 + 32))), v337->f0x88_32);
            v339 = v338->f0xf08_16;
            v340 = (void *)v338->f0xf00_64;
            if (v339 != v338->f0xf0a_16) {
                v341 = v339;
                v342 = v340;
            } else {
                v342 = (void *)sub_144d9c140(8, ((uint64_t)v339 << 3) + 32);
                if (v339 != 0) {
                    memcpy(v342, v340, (uint32_t)v339 << 3);
                }
                if (v340 != NULL) {
                    sub_144d9c130(((uint64_t)(v340)));
                }
                v338->f0xf0a_16 = v339 + 4;
                v338->f0xf00_64 = (uint64_t)v342;
                v341 = v338->f0xf08_16;
            }
            v343 = *(uint64_u *)&local_2af8[40];
            v344 = *(ptr_u *)&local_2b58[32];
            v345 = ((struct s_143910450_168 *)(*(ptr_u *)&local_2ac8[24]));
            v338->f0xf08_16 = v341 + 1;
            *(uint64_u *)(((char *)(v342)) + ((uint64_t)(uint16_t)v341 << 3)) = v343;
            v337->f0xf6_8 = 1;
            sub_1412ec180(17, 0, 0);
            v346 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(*(uint32_u *)v344 - 1) << 3)) + 216;
            *(uint32_u *)v346 = *(uint32_u *)v346 | 0x2000000;
            *(ptr_u *)local_2ac8 = v345;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 3;
            v347 = (struct s_143910450_171 *)sub_144f2e340(((void *)(*(uint64_u *)(v345->f0x80_64 + 32))), v345->f0x88_32);
            v348 = v347->f0xf08_16;
            v349 = (void *)v347->f0xf00_64;
            if (v348 != v347->f0xf0a_16) {
                v350 = v348;
                v351 = v349;
            } else {
                v351 = (void *)sub_144d9c140(8, ((uint64_t)v348 << 3) + 32);
                if (v348 != 0) {
                    memcpy(v351, v349, (uint32_t)v348 << 3);
                }
                if (v349 != NULL) {
                    sub_144d9c130(((uint64_t)(v349)));
                }
                v347->f0xf0a_16 = v348 + 4;
                v347->f0xf00_64 = (uint64_t)v351;
                v350 = v347->f0xf08_16;
            }
            v352 = *(uint64_u *)&local_2b58[40];
            v347->f0xf08_16 = v350 + 1;
            v353 = ((struct s_143910450_172 *)(*(ptr_u *)&local_2b58[48]));
            *(uint64_u *)(((char *)(v351)) + ((uint64_t)(uint16_t)v350 << 3)) = v352;
            v345->f0xf6_8 = 1;
            *(ptr_u *)local_2230 = local_2af8;
            *(ptr_u *)&local_2230[8] = (void *)sub_143921db0;
            *(ptr_u *)&local_2230[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_2af8 = v353;
            *(ptr_u *)&local_2230[24] = (void *)sub_140004380;
            v354 = (struct s_143910450_173 *)sub_141c86590(local_2230, 0x2fe766bb, 0);
            v355 = v353->f0x828_64;
            if (v355 != 0) {
                ((fn_t)v355)(((uint64_t)v353 + 2039) & 0xfffffffffffffff0);
            }
            v353->f0x818_64 = (uint64_t)sub_143921e10;
            v353->f0x820_64 = (uint64_t)sub_1422b2820;
            v353->f0x828_64 = (uint64_t)sub_140004380;
            v356 = v353->f0x870_64;
            if (v356 != 0) {
                ((fn_t)v356)(((uint64_t)v353 + 2111) & 0xfffffffffffffff0, sub_1422b2820);
            }
            v353->f0x860_64 = (uint64_t)sub_143921e20;
            v353->f0x868_64 = (uint64_t)sub_1422b2820;
            v353->f0x870_64 = (uint64_t)sub_140004380;
            v353->f0x890_64 = (uint64_t)v353;
            v353->f0x898_64 = (uint64_t)v354;
            v357 = v353->f0x3c_32 - 1;
            v358 = ((struct s_143910450_174 *)(*(ptr_u *)(v353->f0x40_64 + (v357 << 3))));
            v359 = (struct s_143910450_176 *)sub_144f2e340(((void *)(*(uint64_u *)(v358->f0x80_64 + 32))), v358->f0x88_32);
            v360 = v359->f0xf08_16;
            v361 = (void *)v359->f0xf00_64;
            if (v360 != v359->f0xf0a_16) {
                v362 = v360;
                v363 = v361;
            } else {
                v363 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v360 << 3) + 32, 32);
                if (v360 != 0) {
                    memcpy(v363, v361, (uint32_t)v360 << 3);
                }
                if (v361 != NULL) {
                    sub_144d9c130(((uint64_t)(v361)));
                }
                v364 = *(ptr_u *)&local_2b58[32];
                v359->f0xf0a_16 = v360 + 4;
                v359->f0xf00_64 = (uint64_t)v363;
                v362 = v359->f0xf08_16;
                v357 = *(uint32_u *)v364 - 1;
            }
            v365 = *(uint64_u *)&local_2af8[40];
            v359->f0xf08_16 = v362 + 1;
            *(uint64_u *)(((char *)(v363)) + ((uint64_t)(uint16_t)v362 << 3)) = v365;
            v366 = *(ptr_u *)&local_2b58[64];
            v358->f0xf6_8 = 1;
            v367 = ((struct s_143910450_177 *)(*(ptr_u *)(*(uint64_u *)v366 + (v357 << 3))));
            v368 = (struct s_143910450_179 *)sub_144f2e340(((void *)(*(uint64_u *)(v367->f0x80_64 + 32))), v367->f0x88_32);
            v369 = v368->f0xf08_16;
            v370 = (void *)v368->f0xf00_64;
            if (v369 != v368->f0xf0a_16) {
                v371 = v369;
                v372 = v370;
            } else {
                v372 = (void *)sub_144d9c140(8, ((uint64_t)v369 << 3) + 32);
                if (v369 != 0) {
                    memcpy(v372, v370, (uint32_t)v369 << 3);
                }
                if (v370 != NULL) {
                    sub_144d9c130(((uint64_t)(v370)));
                }
                v373 = *(ptr_u *)&local_2b58[32];
                v368->f0xf0a_16 = v369 + 4;
                v368->f0xf00_64 = (uint64_t)v372;
                v371 = v368->f0xf08_16;
                v357 = *(uint32_u *)v373 - 1;
            }
            v374 = *(uint64_u *)&local_2ac8[24];
            v368->f0xf08_16 = v371 + 1;
            *(uint64_u *)(((char *)(v372)) + ((uint64_t)(uint16_t)v371 << 3)) = v374;
            v375 = *(ptr_u *)&local_2b58[64];
            v367->f0xf6_8 = 1;
            v376 = *(uint64_u *)(*(uint64_u *)v375 + (v357 << 3)) + 216;
            *(uint32_u *)v376 = *(uint32_u *)v376 | 0x10000000;
            *(ptr_u *)local_2ac8 = v354;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 3;
            v377 = (struct s_143910450_182 *)sub_144f2e340(((void *)(*(uint64_u *)(v354->f0x80_64 + 32))), v354->f0x88_32);
            v378 = v377->f0xf08_16;
            v379 = (void *)v377->f0xf00_64;
            if (v378 != v377->f0xf0a_16) {
                v380 = v378;
                v381 = v379;
            } else {
                v381 = (void *)sub_144d9c140(8, ((uint64_t)v378 << 3) + 32);
                if (v378 != 0) {
                    memcpy(v381, v379, (uint32_t)v378 << 3);
                }
                if (v379 != NULL) {
                    sub_144d9c130(((uint64_t)(v379)));
                }
                v377->f0xf0a_16 = v378 + 4;
                v377->f0xf00_64 = (uint64_t)v381;
                v380 = v377->f0xf08_16;
            }
            v382 = *(uint64_u *)&local_2b58[40];
            v383 = ((struct s_143910450_183 *)(*(ptr_u *)&local_2b58[48]));
            v377->f0xf08_16 = v380 + 1;
            *(uint64_u *)(((char *)(v381)) + ((uint64_t)(uint16_t)v380 << 3)) = v382;
            v354->f0xf6_8 = 1;
            sub_143921e30(((struct s_141f128f0_407 *)(sub_145d98fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(276);
            sub_1412ec180(276, 0, 0);
            v384 = *(uint64_u *)(v383->f0x2b0_64 + ((uint64_t)(v383->f0x2ac_32 - 1) << 3)) + 328;
            v385 = ((struct s_1401457e0_40 *)(*(ptr_u *)v384));
            if (v385 != NULL) {
                v386 = v385->f0x60_64;
                if (v386 != 0) {
                    ((fn_t)v386)(((uint64_t)v385 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v385, 104);
            }
            v387 = (struct s_143910450_185 *)sub_144f97130(104);
            if (v387 != NULL) {
                v387->f0x50_64 = (uint64_t)sub_143921d90;
                v387->f0x58_64 = (uint64_t)sub_140004380;
                v387->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v384 = v387;
            v388 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v383->f0x2b0_64 + ((uint64_t)(v383->f0x2ac_32 - 1) << 3))));
            v389 = ((char *)((void *)v388)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v389)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v388->f0x160_64)), ((struct class_1461fd800 *)(v389)));
            v388->f0x197_8 = 1;
            v388->f0x195_8 = 0;
            v390 = (uint64_t)(v383->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v383->f0x440_64 + 160) = *(uint64_u *)(v383->f0x2b0_64 + v390);
            v391 = ((struct s_140140f80_34 *)(*(ptr_u *)(v383->f0x2b0_64 + v390)));
            v391->f0x119_8 = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(v391)), 1);
            v392 = ((struct s_143910450_189 *)(*(ptr_u *)(v383->f0x40_64 + ((uint64_t)(v383->f0x3c_32 - 1) << 3))));
            v392->f0xd8_32 = v392->f0xd8_32 | 0x10000000;
            *(ptr_u *)local_2ac8 = v392;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 3;
            v393 = (struct s_143910450_191 *)sub_144f2e340(((void *)(*(uint64_u *)(v392->f0x80_64 + 32))), v392->f0x88_32);
            v394 = v393->f0xf08_16;
            v395 = (void *)v393->f0xf00_64;
            if (v394 != v393->f0xf0a_16) {
                v396 = v394;
                v397 = v395;
            } else {
                v397 = (void *)sub_144d9c140(8, ((uint64_t)v394 << 3) + 32);
                if (v394 != 0) {
                    memcpy(v397, v395, (uint32_t)v394 << 3);
                }
                if (v395 != NULL) {
                    sub_144d9c130(((uint64_t)(v395)));
                }
                v393->f0xf0a_16 = v394 + 4;
                v393->f0xf00_64 = (uint64_t)v397;
                v396 = v393->f0xf08_16;
                v383 = ((struct s_143910450_183 *)(*(ptr_u *)&local_2b58[48]));
            }
            v398 = *(uint64_u *)&local_2b58[40];
            v393->f0xf08_16 = v396 + 1;
            *(uint64_u *)(((char *)(v397)) + ((uint64_t)(uint16_t)v396 << 3)) = v398;
            v392->f0xf6_8 = 1;
            sub_143921e40(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 1, 0);
            v399 = *(uint64_u *)(v383->f0x2b0_64 + ((uint64_t)(v383->f0x2ac_32 - 1) << 3)) + 328;
            v400 = ((struct s_1401457e0_40 *)(*(ptr_u *)v399));
            if (v400 != NULL) {
                v401 = v400->f0x60_64;
                if (v401 != 0) {
                    ((fn_t)v401)(((uint64_t)v400 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v400, 104);
            }
            v402 = (struct s_143910450_193 *)sub_144f97130(104);
            if (v402 != NULL) {
                v402->f0x50_64 = (uint64_t)sub_143921d90;
                v402->f0x58_64 = (uint64_t)sub_145955790;
                v402->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v399 = v402;
            v403 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v383->f0x2b0_64 + ((uint64_t)(v383->f0x2ac_32 - 1) << 3))));
            v404 = ((char *)((void *)v403)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v404)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v403->f0x160_64)), ((struct class_1461fd800 *)(v404)));
            v403->f0x197_8 = 1;
            v403->f0x195_8 = 0;
            v405 = (uint64_t)(v383->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v383->f0x440_64 + 400) = *(uint64_u *)(v383->f0x2b0_64 + v405);
            v406 = ((struct s_140140f80_34 *)(*(ptr_u *)(v383->f0x2b0_64 + v405)));
            v406->f0x119_8 = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(v406)), 1);
            v407 = ((struct s_143910450_196 *)(*(ptr_u *)(v383->f0x40_64 + ((uint64_t)(v383->f0x3c_32 - 1) << 3))));
            v407->f0xd8_32 = v407->f0xd8_32 | 0x10000000;
            *(ptr_u *)local_2ac8 = v407;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 3;
            v408 = (struct s_143910450_198 *)sub_144f2e340(((void *)(*(uint64_u *)(v407->f0x80_64 + 32))), v407->f0x88_32);
            v409 = v408->f0xf08_16;
            v410 = (void *)v408->f0xf00_64;
            if (v409 != v408->f0xf0a_16) {
                v411 = v409;
                v412 = v410;
            } else {
                v412 = (void *)sub_144d9c140(8, ((uint64_t)v409 << 3) + 32);
                if (v409 != 0) {
                    memcpy(v412, v410, (uint32_t)v409 << 3);
                }
                if (v410 != NULL) {
                    sub_144d9c130(((uint64_t)(v410)));
                }
                v408->f0xf0a_16 = v409 + 4;
                v408->f0xf00_64 = (uint64_t)v412;
                v411 = v408->f0xf08_16;
            }
            v413 = *(uint64_u *)&local_2b58[40];
            v408->f0xf08_16 = v411 + 1;
            *(uint64_u *)(((char *)(v412)) + ((uint64_t)(uint16_t)v411 << 3)) = v413;
            v407->f0xf6_8 = 1;
            *(ptr_u *)local_2250 = local_2af8;
            *(ptr_u *)&local_2250[8] = (void *)sub_14044b7a0;
            *(ptr_u *)&local_2250[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2250[24] = (void *)sub_140004380;
            v414 = (struct s_143910450_199 *)sub_141c86590(local_2250, 0x40a3ba8b, 0);
            v415 = *(ptr_u *)&local_2b58[32];
            v416 = *(ptr_u *)&local_2b58[64];
            v417 = *(uint64_u *)(*(uint64_u *)v416 + ((uint64_t)(*(uint32_u *)v415 - 1) << 3)) + 232;
            v418 = ((struct s_1401457e0_40 *)(*(ptr_u *)v417));
            if (v418 != NULL) {
                v419 = v418->f0x60_64;
                if (v419 != 0) {
                    ((fn_t)v419)(((uint64_t)v418 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v418, 104);
            }
            v420 = (struct s_143910450_201 *)sub_144f97130(104);
            if (v420 != NULL) {
                v420->f0x50_64 = (uint64_t)sub_143921d90;
                v420->f0x58_64 = (uint64_t)sub_145955790;
                v420->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v417 = v420;
            sub_1412ec180(17, 0, 0);
            v421 = *(uint64_u *)(*(uint64_u *)v416 + ((uint64_t)(*(uint32_u *)v415 - 1) << 3)) + 216;
            *(uint32_u *)v421 = *(uint32_u *)v421 | 0x2000000;
            *(ptr_u *)local_2ac8 = v414;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 3;
            v422 = (struct s_143910450_204 *)sub_144f2e340(((void *)(*(uint64_u *)(v414->f0x80_64 + 32))), v414->f0x88_32);
            v423 = v422->f0xf08_16;
            v424 = (void *)v422->f0xf00_64;
            if (v423 != v422->f0xf0a_16) {
                v425 = v423;
                v426 = v424;
            } else {
                v426 = (void *)sub_144d9c140(8, ((uint64_t)v423 << 3) + 32);
                if (v423 != 0) {
                    memcpy(v426, v424, (uint32_t)v423 << 3);
                }
                if (v424 != NULL) {
                    sub_144d9c130(((uint64_t)(v424)));
                }
                v422->f0xf0a_16 = v423 + 4;
                v422->f0xf00_64 = (uint64_t)v426;
                v425 = v422->f0xf08_16;
                v415 = *(ptr_u *)&local_2b58[32];
            }
            v427 = *(uint64_u *)&local_2b58[40];
            v422->f0xf08_16 = v425 + 1;
            *(uint64_u *)(((char *)(v426)) + ((uint64_t)(uint16_t)v425 << 3)) = v427;
            v428 = ((struct s_140057af0_32 *)(*(ptr_u *)&local_2b58[48]));
            v414->f0xf6_8 = 1;
            *(ptr_u *)local_2af8 = local_2ac8;
            *(ptr_u *)&local_2af8[8] = (void *)sub_143921c00;
            *(ptr_u *)&local_2af8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_2af8[24] = (void *)sub_140004380;
            *(ptr_u *)local_2ac8 = ((char *)((void *)v428)) + 2512;
            v429 = (struct s_143910450_206 *)sub_141c86590(local_2af8, 0xe87fa23c, 0);
            *(ptr_u *)local_2a40 = v429;
            v430 = *(uint64_u *)(v428->f0x40_64 + ((uint64_t)(v428->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v430 = *(uint32_u *)v430 | 0x4000;
            *(ptr_u *)&local_29d0[24] = v429;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2ac8)), local_2a40);
            *(uint32_u *)(*(uint64_u *)local_2ac8 + ((uint64_t)*(uint32_u *)&local_2ac8[12] << 4) + 8) = 3;
            v431 = (struct s_143910450_209 *)sub_144f2e340(((void *)(*(uint64_u *)(v429->f0x80_64 + 32))), v429->f0x88_32);
            v432 = v431->f0xf08_16;
            v433 = (void *)v431->f0xf00_64;
            if (v432 != v431->f0xf0a_16) {
                v434 = v432;
                v435 = v433;
            } else {
                v435 = (void *)sub_144d9c140(8, ((uint64_t)v432 << 3) + 32);
                if (v432 != 0) {
                    memcpy(v435, v433, (uint32_t)v432 << 3);
                }
                if (v433 != NULL) {
                    sub_144d9c130(((uint64_t)(v433)));
                }
                v431->f0xf0a_16 = v432 + 4;
                v431->f0xf00_64 = (uint64_t)v435;
                v434 = v431->f0xf08_16;
                v415 = *(ptr_u *)&local_2b58[32];
            }
            v436 = *(uint64_u *)&local_2b58[40];
            v431->f0xf08_16 = v434 + 1;
            *(uint64_u *)(((char *)(v435)) + ((uint64_t)(uint16_t)v434 << 3)) = v436;
            v429->f0xf6_8 = 1;
            *(ptr_u *)local_2270 = local_2af8;
            *(ptr_u *)&local_2270[8] = (void *)sub_14044b7c0;
            *(ptr_u *)&local_2270[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2270[24] = (void *)sub_140004380;
            v437 = (struct s_143910450_210 *)sub_141c86590(local_2270, 0x65fa7e8b, 0);
            v438 = *(ptr_u *)&local_2b58[64];
            v439 = ((struct s_143910450_211 *)(*(ptr_u *)&local_2b58[48]));
            v440 = *(uint64_u *)(*(uint64_u *)v438 + ((uint64_t)(*(uint32_u *)v415 - 1) << 3)) + 232;
            v441 = ((struct s_1401457e0_40 *)(*(ptr_u *)v440));
            if (v441 != NULL) {
                v442 = v441->f0x60_64;
                if (v442 != 0) {
                    ((fn_t)v442)(((uint64_t)v441 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v441, 104);
            }
            v443 = (struct s_143910450_213 *)sub_144f97130(104);
            if (v443 != NULL) {
                v443->f0x50_64 = (uint64_t)sub_143921d90;
                v443->f0x58_64 = (uint64_t)sub_145955790;
                v443->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v440 = v443;
            sub_1412ec180(17, 0, 0);
            v444 = *(uint64_u *)(*(uint64_u *)v438 + ((uint64_t)(*(uint32_u *)v415 - 1) << 3)) + 216;
            *(uint32_u *)v444 = *(uint32_u *)v444 | 0x2000000;
            *(ptr_u *)local_2ac8 = v437;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 4;
            v445 = v437->f0x88_32;
            v446 = *(ptr_u *)(v437->f0x80_64 + 32);
            *(uint64_u *)&local_2b58[40] = *(uint64_u *)&local_29d0[112];
            v447 = (struct s_143910450_216 *)sub_144f2e340(v446, v445);
            v448 = v447->f0xf08_16;
            v449 = (void *)v447->f0xf00_64;
            if (v448 != v447->f0xf0a_16) {
                v450 = v448;
                v451 = v449;
            } else {
                v451 = (void *)sub_144d9c140(8, ((uint64_t)v448 << 3) + 32);
                if (v448 != 0) {
                    memcpy(v451, v449, (uint32_t)v448 << 3);
                }
                if (v449 != NULL) {
                    sub_144d9c130(((uint64_t)(v449)));
                }
                v447->f0xf0a_16 = v448 + 4;
                v447->f0xf00_64 = (uint64_t)v451;
                v450 = v447->f0xf08_16;
                v439 = ((struct s_143910450_211 *)(*(ptr_u *)&local_2b58[48]));
            }
            v452 = *(uint64_u *)&local_2b58[40];
            v447->f0xf08_16 = v450 + 1;
            *(uint64_u *)(((char *)(v451)) + ((uint64_t)(uint16_t)v450 << 3)) = v452;
            v437->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = ((char *)((void *)v439)) + 2528;
            *(ptr_u *)local_2af8 = local_2ac8;
            *(ptr_u *)&local_2af8[8] = (void *)sub_143921c00;
            *(ptr_u *)&local_2af8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_2af8[24] = (void *)sub_140004380;
            v453 = (struct s_143910450_217 *)sub_141c86590(local_2af8, 0xb12767e8, 0);
            *(ptr_u *)local_2a40 = v453;
            v454 = *(uint64_u *)(v439->f0x40_64 + ((uint64_t)(v439->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v454 = *(uint32_u *)v454 | 0x4000;
            *(ptr_u *)&local_29d0[32] = v453;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2ac8)), local_2a40);
            *(uint32_u *)(*(uint64_u *)local_2ac8 + ((uint64_t)*(uint32_u *)&local_2ac8[12] << 4) + 8) = 4;
            v455 = (struct s_143910450_220 *)sub_144f2e340(((void *)(*(uint64_u *)(v453->f0x80_64 + 32))), v453->f0x88_32);
            v456 = v455->f0xf08_16;
            v457 = (void *)v455->f0xf00_64;
            if (v456 != v455->f0xf0a_16) {
                v458 = v456;
                v459 = v457;
            } else {
                v459 = (void *)sub_144d9c140(8, ((uint64_t)v456 << 3) + 32);
                if (v456 != 0) {
                    memcpy(v459, v457, (uint32_t)v456 << 3);
                }
                if (v457 != NULL) {
                    sub_144d9c130(((uint64_t)(v457)));
                }
                v455->f0xf0a_16 = v456 + 4;
                v455->f0xf00_64 = (uint64_t)v459;
                v458 = v455->f0xf08_16;
                v439 = ((struct s_143910450_211 *)(*(ptr_u *)&local_2b58[48]));
            }
            v460 = *(uint64_u *)&local_2b58[40];
            v455->f0xf08_16 = v458 + 1;
            *(uint64_u *)(((char *)(v459)) + ((uint64_t)(uint16_t)v458 << 3)) = v460;
            v453->f0xf6_8 = 1;
            sub_143921e50(((struct s_14179e3c0_0 *)(sub_145aedc00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(270);
            sub_1412ec180(270, 1, 0);
            v461 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v439->f0x2b0_64 + ((uint64_t)(v439->f0x2ac_32 - 1) << 3))));
            v462 = ((char *)((void *)v461)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v462)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v461->f0x160_64)), ((struct class_1461fd800 *)(v462)));
            v461->f0x197_8 = 1;
            v461->f0x195_8 = 0;
            v463 = (uint64_t)(v439->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v439->f0x440_64 + 192) = *(uint64_u *)(v439->f0x2b0_64 + v463);
            v464 = ((struct s_143910450_223 *)(*(ptr_u *)(v439->f0x2b0_64 + v463)));
            v464->f0x119_8 = 0;
            v464->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v464)), 1);
            v465 = ((struct s_143910450_224 *)(*(ptr_u *)(v439->f0x40_64 + ((uint64_t)(v439->f0x3c_32 - 1) << 3))));
            v465->f0xd8_32 = v465->f0xd8_32 | 0x400;
            *(ptr_u *)local_2ac8 = v465;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 5;
            v466 = *(uint64_u *)&local_29d0[120];
            v467 = (struct s_143910450_226 *)sub_144f2e340(((void *)(*(uint64_u *)(v465->f0x80_64 + 32))), v465->f0x88_32);
            v468 = v467->f0xf08_16;
            v469 = (void *)v467->f0xf00_64;
            *(uint64_u *)&local_2b58[40] = v466;
            if (v468 != v467->f0xf0a_16) {
                v470 = v468;
                v471 = v469;
            } else {
                v471 = (void *)sub_144d9c140(8, ((uint64_t)v468 << 3) + 32);
                if (v468 != 0) {
                    memcpy(v471, v469, (uint32_t)v468 << 3);
                }
                if (v469 != NULL) {
                    sub_144d9c130(((uint64_t)(v469)));
                }
                v467->f0xf0a_16 = v468 + 4;
                v467->f0xf00_64 = (uint64_t)v471;
                v470 = v467->f0xf08_16;
                v466 = *(uint64_u *)&local_2b58[40];
            }
            v467->f0xf08_16 = v470 + 1;
            *(uint64_u *)(((char *)(v471)) + ((uint64_t)(uint16_t)v470 << 3)) = v466;
            v465->f0xf6_8 = 1;
            sub_143921e60(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 1, 0);
            v472 = ((struct s_143910450_227 *)(*(ptr_u *)&local_2b58[48]));
            v473 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v472->f0x2b0_64 + ((uint64_t)(v472->f0x2ac_32 - 1) << 3))));
            v474 = ((char *)((void *)v473)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v474)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v473->f0x160_64)), ((struct class_1461fd800 *)(v474)));
            v473->f0x197_8 = 1;
            v473->f0x195_8 = 0;
            v475 = (uint64_t)(v472->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v472->f0x440_64 + 424) = *(uint64_u *)(v472->f0x2b0_64 + v475);
            v476 = ((struct s_143910450_223 *)(*(ptr_u *)(v472->f0x2b0_64 + v475)));
            v476->f0x119_8 = 0;
            v476->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v476)), 1);
            v477 = ((struct s_143910450_231 *)(*(ptr_u *)(v472->f0x40_64 + ((uint64_t)(v472->f0x3c_32 - 1) << 3))));
            v477->f0xd8_32 = v477->f0xd8_32 | 0x400;
            *(ptr_u *)local_2ac8 = v477;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 5;
            v478 = (struct s_143910450_233 *)sub_144f2e340(((void *)(*(uint64_u *)(v477->f0x80_64 + 32))), v477->f0x88_32);
            v479 = v478->f0xf08_16;
            v480 = (void *)v478->f0xf00_64;
            if (v479 != v478->f0xf0a_16) {
                v481 = v479;
                v482 = v480;
            } else {
                v482 = (void *)sub_144d9c140(8, ((uint64_t)v479 << 3) + 32);
                if (v479 != 0) {
                    memcpy(v482, v480, (uint32_t)v479 << 3);
                }
                if (v480 != NULL) {
                    sub_144d9c130(((uint64_t)(v480)));
                }
                v478->f0xf0a_16 = v479 + 4;
                v478->f0xf00_64 = (uint64_t)v482;
                v481 = v478->f0xf08_16;
                v466 = *(uint64_u *)&local_2b58[40];
            }
            v478->f0xf08_16 = v481 + 1;
            *(uint64_u *)(((char *)(v482)) + ((uint64_t)(uint16_t)v481 << 3)) = v466;
            v477->f0xf6_8 = 1;
            sub_143921e70(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v483 = ((struct s_143910450_234 *)(*(ptr_u *)&local_2b58[48]));
            v484 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v483->f0x2b0_64 + ((uint64_t)(v483->f0x2ac_32 - 1) << 3))));
            v485 = ((char *)((void *)v484)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v485)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v484->f0x160_64)), ((struct class_1461fd800 *)(v485)));
            v484->f0x197_8 = 1;
            v484->f0x195_8 = 0;
            v486 = (uint64_t)(v483->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v483->f0x440_64 + 416) = *(uint64_u *)(v483->f0x2b0_64 + v486);
            v487 = ((struct s_143910450_223 *)(*(ptr_u *)(v483->f0x2b0_64 + v486)));
            v487->f0x119_8 = 0;
            v487->f0x110_32 = 1;
            v488 = ((struct s_143910450_238 *)(*(ptr_u *)(v483->f0x40_64 + ((uint64_t)(v483->f0x3c_32 - 1) << 3))));
            *(ptr_u *)local_2ac8 = v488;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 5;
            v489 = (struct s_143910450_240 *)sub_144f2e340(((void *)(*(uint64_u *)(v488->f0x80_64 + 32))), v488->f0x88_32);
            v490 = v489->f0xf08_16;
            v491 = (void *)v489->f0xf00_64;
            if (v490 != v489->f0xf0a_16) {
                v492 = v490;
                v493 = v491;
            } else {
                v493 = (void *)sub_144d9c140(8, ((uint64_t)v490 << 3) + 32);
                if (v490 != 0) {
                    memcpy(v493, v491, (uint32_t)v490 << 3);
                }
                if (v491 != NULL) {
                    sub_144d9c130(((uint64_t)(v491)));
                }
                v489->f0xf0a_16 = v490 + 4;
                v489->f0xf00_64 = (uint64_t)v493;
                v492 = v489->f0xf08_16;
                v466 = *(uint64_u *)&local_2b58[40];
            }
            v489->f0xf08_16 = v492 + 1;
            *(uint64_u *)(((char *)(v493)) + ((uint64_t)(uint16_t)v492 << 3)) = v466;
            v488->f0xf6_8 = 1;
            sub_143921e80(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v494 = ((struct s_143910450_241 *)(*(ptr_u *)&local_2b58[48]));
            v495 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v494->f0x2b0_64 + ((uint64_t)(v494->f0x2ac_32 - 1) << 3))));
            v496 = ((char *)((void *)v495)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v496)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v495->f0x160_64)), ((struct class_1461fd800 *)(v496)));
            v495->f0x197_8 = 1;
            v495->f0x195_8 = 0;
            *(uint64_u *)(v494->f0x440_64 + 440) = *(uint64_u *)(v494->f0x2b0_64 + ((uint64_t)(v494->f0x2ac_32 - 1) << 3));
            v497 = ((struct s_143910450_244 *)(*(ptr_u *)(v494->f0x40_64 + ((uint64_t)(v494->f0x3c_32 - 1) << 3))));
            *(ptr_u *)local_2ac8 = v497;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 5;
            v498 = (struct s_143910450_246 *)sub_144f2e340(((void *)(*(uint64_u *)(v497->f0x80_64 + 32))), v497->f0x88_32);
            v499 = v498->f0xf08_16;
            v500 = (void *)v498->f0xf00_64;
            if (v499 != v498->f0xf0a_16) {
                v501 = v499;
                v502 = v500;
            } else {
                v502 = (void *)sub_144d9c140(8, ((uint64_t)v499 << 3) + 32);
                if (v499 != 0) {
                    memcpy(v502, v500, (uint32_t)v499 << 3);
                }
                if (v500 != NULL) {
                    sub_144d9c130(((uint64_t)(v500)));
                }
                v498->f0xf0a_16 = v499 + 4;
                v498->f0xf00_64 = (uint64_t)v502;
                v501 = v498->f0xf08_16;
                v466 = *(uint64_u *)&local_2b58[40];
            }
            v498->f0xf08_16 = v501 + 1;
            *(uint64_u *)(((char *)(v502)) + ((uint64_t)(uint16_t)v501 << 3)) = v466;
            v503 = ((struct s_140057af0_32 *)(*(ptr_u *)&local_2b58[48]));
            v497->f0xf6_8 = 1;
            *(ptr_u *)local_2af8 = local_2ac8;
            *(ptr_u *)&local_2af8[8] = (void *)sub_143921c00;
            *(ptr_u *)&local_2af8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_2af8[24] = (void *)sub_140004380;
            *(ptr_u *)local_2ac8 = ((char *)((void *)v503)) + 2544;
            v504 = (struct s_143910450_248 *)sub_141c86590(local_2af8, 0xae483806, 0);
            *(ptr_u *)local_2a40 = v504;
            v505 = *(uint64_u *)(v503->f0x40_64 + ((uint64_t)(v503->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v505 = *(uint32_u *)v505 | 0x4000;
            *(ptr_u *)&local_29d0[40] = v504;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2ac8)), local_2a40);
            *(uint32_u *)(*(uint64_u *)local_2ac8 + ((uint64_t)*(uint32_u *)&local_2ac8[12] << 4) + 8) = 5;
            v506 = (struct s_143910450_251 *)sub_144f2e340(((void *)(*(uint64_u *)(v504->f0x80_64 + 32))), v504->f0x88_32);
            v507 = v506->f0xf08_16;
            v508 = (void *)v506->f0xf00_64;
            if (v507 != v506->f0xf0a_16) {
                v509 = v507;
                v510 = v508;
            } else {
                v510 = (void *)sub_144d9c140(8, ((uint64_t)v507 << 3) + 32);
                if (v507 != 0) {
                    memcpy(v510, v508, (uint32_t)v507 << 3);
                }
                if (v508 != NULL) {
                    sub_144d9c130(((uint64_t)(v508)));
                }
                v506->f0xf0a_16 = v507 + 4;
                v506->f0xf00_64 = (uint64_t)v510;
                v509 = v506->f0xf08_16;
                v466 = *(uint64_u *)&local_2b58[40];
            }
            v506->f0xf08_16 = v509 + 1;
            *(uint64_u *)(((char *)(v510)) + ((uint64_t)(uint16_t)v509 << 3)) = v466;
            v504->f0xf6_8 = 1;
            sub_143921e90(((struct s_14179e3c0_0 *)(sub_145ab4290(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(336);
            sub_1412ec180(336, 1, 0);
            v511 = ((struct s_143910450_252 *)(*(ptr_u *)&local_2b58[48]));
            v512 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v511->f0x2b0_64 + ((uint64_t)(v511->f0x2ac_32 - 1) << 3))));
            v513 = ((char *)((void *)v512)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v513)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v512->f0x160_64)), ((struct class_1461fd800 *)(v513)));
            v512->f0x197_8 = 1;
            v512->f0x195_8 = 0;
            v514 = (uint64_t)(v511->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v511->f0x440_64 + 408) = *(uint64_u *)(v511->f0x2b0_64 + v514);
            v515 = ((struct s_143910450_223 *)(*(ptr_u *)(v511->f0x2b0_64 + v514)));
            v515->f0x119_8 = 0;
            v515->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v515)), 1);
            v516 = ((struct s_143910450_256 *)(*(ptr_u *)(v511->f0x40_64 + ((uint64_t)(v511->f0x3c_32 - 1) << 3))));
            *(ptr_u *)local_2ac8 = v516;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            v517 = *(uint32_u *)&local_2af8[12];
            v518 = *(ptr_u *)local_2af8;
            *(ptr_u *)&local_2af8[40] = v516;
            *(uint32_u *)(((char *)(v518)) + (v517 << 4) + 8) = 6;
            v519 = *(uint64_u *)&local_29d0[128];
            v520 = (struct s_143910450_258 *)sub_144f2e340(((void *)(*(uint64_u *)(v516->f0x80_64 + 32))), v516->f0x88_32);
            v521 = v520->f0xf08_16;
            v522 = (void *)v520->f0xf00_64;
            *(uint64_u *)&local_2b58[56] = v519;
            if (v521 != v520->f0xf0a_16) {
                v523 = v521;
                v524 = v522;
            } else {
                v524 = (void *)sub_144d9c140(8, ((uint64_t)v521 << 3) + 32);
                if (v521 != 0) {
                    memcpy(v524, v522, (uint32_t)v521 << 3);
                }
                if (v522 != NULL) {
                    sub_144d9c130(((uint64_t)(v522)));
                }
                v520->f0xf0a_16 = v521 + 4;
                v520->f0xf00_64 = (uint64_t)v524;
                v523 = v520->f0xf08_16;
                v519 = *(uint64_u *)&local_2b58[56];
            }
            v525 = ((struct s_141f45850_1510 *)(*(ptr_u *)&local_2af8[40]));
            v520->f0xf08_16 = v523 + 1;
            *(uint64_u *)(((char *)(v524)) + ((uint64_t)(uint16_t)v523 << 3)) = v519;
            v525->f0xf6_8 = 1;
            *(ptr_u *)local_2290 = local_2af8;
            *(ptr_u *)&local_2290[8] = (void *)sub_1407833d0;
            *(ptr_u *)&local_2290[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2290[24] = (void *)sub_140004380;
            v526 = (struct s_143910450_260 *)sub_141c86590(local_2290, 0x8371687a, 0);
            *(ptr_u *)local_2ac8 = v526;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            v527 = *(uint32_u *)&local_2af8[12];
            v528 = *(ptr_u *)local_2af8;
            *(ptr_u *)&local_2b58[40] = v526;
            *(uint32_u *)(((char *)(v528)) + (v527 << 4) + 8) = 6;
            v529 = (struct s_143910450_262 *)sub_144f2e340(((void *)(*(uint64_u *)(v526->f0x80_64 + 32))), v526->f0x88_32);
            v530 = v529->f0xf08_16;
            v531 = (void *)v529->f0xf00_64;
            if (v530 != v529->f0xf0a_16) {
                v532 = v530;
                v533 = v531;
            } else {
                v533 = (void *)sub_144d9c140(8, ((uint64_t)v530 << 3) + 32);
                if (v530 != 0) {
                    memcpy(v533, v531, (uint32_t)v530 << 3);
                }
                if (v531 != NULL) {
                    sub_144d9c130(((uint64_t)(v531)));
                }
                v529->f0xf0a_16 = v530 + 4;
                v529->f0xf00_64 = (uint64_t)v533;
                v532 = v529->f0xf08_16;
            }
            v534 = ((struct s_140057af0_32 *)(*(ptr_u *)&local_2b58[48]));
            v535 = ((struct s_141f45850_1510 *)(*(ptr_u *)&local_2b58[40]));
            v529->f0xf08_16 = v532 + 1;
            *(uint64_u *)(((char *)(v533)) + ((uint64_t)(uint16_t)v532 << 3)) = v519;
            v535->f0xf6_8 = 1;
            *(ptr_u *)local_2af8 = local_2ac8;
            *(ptr_u *)local_2ac8 = ((char *)((void *)v534)) + 2560;
            *(ptr_u *)&local_2af8[8] = (void *)sub_143921c00;
            *(ptr_u *)&local_2af8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_2af8[24] = (void *)sub_140004380;
            v536 = (struct s_143910450_265 *)sub_141c86590(local_2af8, 0x34c805ea, 0);
            *(ptr_u *)local_2a40 = v536;
            v537 = *(uint64_u *)(v534->f0x40_64 + ((uint64_t)(v534->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v537 = *(uint32_u *)v537 | 0x4000;
            *(ptr_u *)&local_29d0[48] = v536;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2ac8)), local_2a40);
            *(uint32_u *)(*(uint64_u *)local_2ac8 + ((uint64_t)*(uint32_u *)&local_2ac8[12] << 4) + 8) = 6;
            v538 = (struct s_143910450_268 *)sub_144f2e340(((void *)(*(uint64_u *)(v536->f0x80_64 + 32))), v536->f0x88_32);
            v539 = v538->f0xf08_16;
            v540 = (void *)v538->f0xf00_64;
            if (v539 != v538->f0xf0a_16) {
                v541 = v539;
                v542 = v540;
            } else {
                v542 = (void *)sub_144d9c140(8, ((uint64_t)v539 << 3) + 32);
                if (v539 != 0) {
                    memcpy(v542, v540, (uint32_t)v539 << 3);
                }
                if (v540 != NULL) {
                    sub_144d9c130(((uint64_t)(v540)));
                }
                v538->f0xf0a_16 = v539 + 4;
                v538->f0xf00_64 = (uint64_t)v542;
                v541 = v538->f0xf08_16;
                v519 = *(uint64_u *)&local_2b58[56];
            }
            v538->f0xf08_16 = v541 + 1;
            v543 = ((struct s_143910450_269 *)(*(ptr_u *)&local_2b58[48]));
            *(uint64_u *)(((char *)(v542)) + ((uint64_t)(uint16_t)v541 << 3)) = v519;
            v536->f0xf6_8 = 1;
            *(ptr_u *)local_22b0 = local_2af8;
            *(ptr_u *)&local_22b0[8] = (void *)sub_143921ea0;
            *(ptr_u *)&local_22b0[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_2af8 = v543;
            *(ptr_u *)&local_22b0[24] = (void *)sub_140004380;
            v544 = (struct s_143910450_270 *)sub_141c86590(local_22b0, 0x6d58e367, 0);
            v545 = *(uint64_u *)(v543->f0x40_64 + ((uint64_t)(v543->f0x3c_32 - 1) << 3)) + 232;
            v546 = ((struct s_1401457e0_40 *)(*(ptr_u *)v545));
            if (v546 != NULL) {
                v547 = v546->f0x60_64;
                if (v547 != 0) {
                    ((fn_t)v547)(((uint64_t)v546 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v546, 104);
            }
            v548 = (struct s_143910450_272 *)sub_144f97130(104);
            if (v548 != NULL) {
                v548->f0x50_64 = (uint64_t)sub_140229460;
                v548->f0x58_64 = (uint64_t)sub_140004380;
                v548->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v545 = v548;
            v549 = v543->f0x8e8_64;
            if (v549 != 0) {
                ((fn_t)v549)(((uint64_t)v543 + 2231) & 0xfffffffffffffff0);
            }
            v543->f0x8d8_64 = (uint64_t)sub_143921f10;
            v543->f0x8e0_64 = (uint64_t)sub_1422b2820;
            v543->f0x8e8_64 = (uint64_t)sub_140004380;
            v543->f0x950_64 = (uint64_t)v543;
            v543->f0x958_64 = (uint64_t)v544;
            v550 = *(uint64_u *)(v543->f0x40_64 + ((uint64_t)(v543->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v550 = *(uint32_u *)v550 | 0x6000000;
            *(ptr_u *)local_2ac8 = v544;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 7;
            v551 = v544->f0x88_32;
            v552 = *(ptr_u *)(v544->f0x80_64 + 32);
            *(uint64_u *)&local_2b58[56] = *(uint64_u *)&local_29d0[136];
            v553 = (struct s_143910450_275 *)sub_144f2e340(v552, v551);
            v554 = v553->f0xf08_16;
            v555 = (void *)v553->f0xf00_64;
            if (v554 != v553->f0xf0a_16) {
                v556 = v554;
                v557 = v555;
            } else {
                v557 = (void *)sub_144d9c140(8, ((uint64_t)v554 << 3) + 32);
                if (v554 != 0) {
                    memcpy(v557, v555, (uint32_t)v554 << 3);
                }
                if (v555 != NULL) {
                    sub_144d9c130(((uint64_t)(v555)));
                }
                v553->f0xf0a_16 = v554 + 4;
                v553->f0xf00_64 = (uint64_t)v557;
                v556 = v553->f0xf08_16;
            }
            v558 = *(uint64_u *)&local_2b58[56];
            v553->f0xf08_16 = v556 + 1;
            v559 = ((struct s_140057af0_32 *)(*(ptr_u *)&local_2b58[48]));
            *(uint64_u *)(((char *)(v557)) + ((uint64_t)(uint16_t)v556 << 3)) = v558;
            v544->f0xf6_8 = 1;
            *(ptr_u *)local_2af8 = local_2ac8;
            *(ptr_u *)&local_2af8[8] = (void *)sub_143921c00;
            *(ptr_u *)&local_2af8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_2af8[24] = (void *)sub_140004380;
            *(ptr_u *)local_2ac8 = ((char *)((void *)v559)) + 2576;
            v560 = (struct s_143910450_277 *)sub_141c86590(local_2af8, 0x922cea51, 0);
            *(ptr_u *)local_2a40 = v560;
            v561 = *(uint64_u *)(v559->f0x40_64 + ((uint64_t)(v559->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v561 = *(uint32_u *)v561 | 0x4000;
            *(ptr_u *)&local_29d0[56] = v560;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2ac8)), local_2a40);
            *(uint32_u *)(*(uint64_u *)local_2ac8 + ((uint64_t)*(uint32_u *)&local_2ac8[12] << 4) + 8) = 7;
            v562 = (struct s_143910450_280 *)sub_144f2e340(((void *)(*(uint64_u *)(v560->f0x80_64 + 32))), v560->f0x88_32);
            v563 = v562->f0xf08_16;
            v564 = (void *)v562->f0xf00_64;
            if (v563 != v562->f0xf0a_16) {
                v565 = v563;
                v566 = v564;
            } else {
                v566 = (void *)sub_144d9c140(8, ((uint64_t)v563 << 3) + 32);
                if (v563 != 0) {
                    memcpy(v566, v564, (uint32_t)v563 << 3);
                }
                if (v564 != NULL) {
                    sub_144d9c130(((uint64_t)(v564)));
                }
                v562->f0xf0a_16 = v563 + 4;
                v562->f0xf00_64 = (uint64_t)v566;
                v565 = v562->f0xf08_16;
            }
            v567 = *(uint64_u *)&local_2b58[56];
            v568 = *(ptr_u *)&local_2b58[32];
            v562->f0xf08_16 = v565 + 1;
            *(uint64_u *)(((char *)(v566)) + ((uint64_t)(uint16_t)v565 << 3)) = v567;
            v560->f0xf6_8 = 1;
            *(ptr_u *)local_22d0 = local_2af8;
            *(ptr_u *)&local_22d0[8] = (void *)sub_143921f20;
            *(ptr_u *)&local_22d0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_22d0[24] = (void *)sub_140004380;
            v569 = (struct s_143910450_281 *)sub_141c86590(local_22d0, 0xa56effa8, 0);
            v570 = ((struct s_143910450_282 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(*(uint32_u *)v568 - 1) << 3))));
            v571 = (struct s_143910450_284 *)sub_144f2e340(((void *)(*(uint64_u *)(v570->f0x80_64 + 32))), v570->f0x88_32);
            v572 = v571->f0xf08_16;
            v573 = (void *)v571->f0xf00_64;
            if (v572 != v571->f0xf0a_16) {
                v574 = v572;
                v575 = v573;
            } else {
                v575 = (void *)sub_144d9c140(8, ((uint64_t)v572 << 3) + 32);
                if (v572 != 0) {
                    memcpy(v575, v573, (uint32_t)v572 << 3);
                }
                if (v573 != NULL) {
                    sub_144d9c130(((uint64_t)(v573)));
                }
                v571->f0xf0a_16 = v572 + 4;
                v571->f0xf00_64 = (uint64_t)v575;
                v574 = v571->f0xf08_16;
                v568 = *(ptr_u *)&local_2b58[32];
            }
            v576 = *(uint64_u *)&local_2b58[40];
            v571->f0xf08_16 = v574 + 1;
            *(uint64_u *)(((char *)(v575)) + ((uint64_t)(uint16_t)v574 << 3)) = v576;
            v570->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v569;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 8;
            v577 = v569->f0x88_32;
            v578 = *(ptr_u *)(v569->f0x80_64 + 32);
            *(uint64_u *)&local_2b58[40] = *(uint64_u *)&local_29d0[144];
            v579 = (struct s_143910450_286 *)sub_144f2e340(v578, v577);
            v580 = v579->f0xf08_16;
            v581 = (void *)v579->f0xf00_64;
            *(ptr_u *)&local_2b58[56] = v569;
            if (v580 != v579->f0xf0a_16) {
                v582 = v580;
                v583 = v581;
            } else {
                v583 = (void *)sub_144d9c140(8, ((uint64_t)v580 << 3) + 32);
                if (v580 != 0) {
                    memcpy(v583, v581, (uint32_t)v580 << 3);
                }
                if (v581 != NULL) {
                    sub_144d9c130(((uint64_t)(v581)));
                }
                v579->f0xf0a_16 = v580 + 4;
                v579->f0xf00_64 = (uint64_t)v583;
                v582 = v579->f0xf08_16;
                v569 = ((struct s_140147100_32 *)(*(ptr_u *)&local_2b58[56]));
                v568 = *(ptr_u *)&local_2b58[32];
            }
            v584 = *(uint64_u *)&local_2b58[40];
            v579->f0xf08_16 = v582 + 1;
            *(uint64_u *)(((char *)(v583)) + ((uint64_t)(uint16_t)v582 << 3)) = v584;
            v569->f0xf6_8 = 1;
            *(ptr_u *)local_22f0 = local_2af8;
            *(ptr_u *)&local_22f0[8] = (void *)sub_143921fe0;
            *(ptr_u *)&local_22f0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_22f0[24] = (void *)sub_140004380;
            v585 = (struct s_143910450_287 *)sub_141c86590(local_22f0, 0xc0b61eb8, 0);
            v586 = ((struct s_143910450_288 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(*(uint32_u *)v568 - 1) << 3))));
            v587 = (struct s_143910450_290 *)sub_144f2e340(((void *)(*(uint64_u *)(v586->f0x80_64 + 32))), v586->f0x88_32);
            v588 = v587->f0xf08_16;
            v589 = (void *)v587->f0xf00_64;
            if (v588 != v587->f0xf0a_16) {
                v590 = v588;
                v591 = v589;
            } else {
                v591 = (void *)sub_144d9c140(8, ((uint64_t)v588 << 3) + 32);
                if (v588 != 0) {
                    memcpy(v591, v589, (uint32_t)v588 << 3);
                }
                if (v589 != NULL) {
                    sub_144d9c130(((uint64_t)(v589)));
                }
                v587->f0xf0a_16 = v588 + 4;
                v587->f0xf00_64 = (uint64_t)v591;
                v590 = v587->f0xf08_16;
                v569 = ((struct s_140147100_32 *)(*(ptr_u *)&local_2b58[56]));
            }
            v587->f0xf08_16 = v590 + 1;
            *(ptr_u *)(((char *)(v591)) + ((uint64_t)(uint16_t)v590 << 3)) = v569;
            v586->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v585;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 8;
            v592 = (struct s_143910450_292 *)sub_144f2e340(((void *)(*(uint64_u *)(v585->f0x80_64 + 32))), v585->f0x88_32);
            v593 = v592->f0xf08_16;
            v594 = (void *)v592->f0xf00_64;
            if (v593 != v592->f0xf0a_16) {
                v595 = v593;
                v596 = v594;
            } else {
                v596 = (void *)sub_144d9c140(8, ((uint64_t)v593 << 3) + 32);
                if (v593 != 0) {
                    memcpy(v596, v594, (uint32_t)v593 << 3);
                }
                if (v594 != NULL) {
                    sub_144d9c130(((uint64_t)(v594)));
                }
                v592->f0xf0a_16 = v593 + 4;
                v592->f0xf00_64 = (uint64_t)v596;
                v595 = v592->f0xf08_16;
            }
            v597 = *(uint64_u *)&local_2b58[40];
            v592->f0xf08_16 = v595 + 1;
            *(uint64_u *)(((char *)(v596)) + ((uint64_t)(uint16_t)v595 << 3)) = v597;
            v585->f0xf6_8 = 1;
            *(ptr_u *)local_2310 = local_2af8;
            *(ptr_u *)&local_2310[8] = (void *)sub_1439220a0;
            *(ptr_u *)&local_2310[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2310[24] = (void *)sub_140004380;
            v598 = (struct s_141c86590_16 *)sub_141c86590(local_2310, 0xa507e95, 0);
            v599 = *(ptr_u *)&local_2b58[32];
            v600 = *(ptr_u *)&local_2b58[64];
            *(ptr_u *)&local_2ac8[48] = v598;
            v601 = ((struct s_143910450_293 *)(*(ptr_u *)(*(uint64_u *)v600 + ((uint64_t)(*(uint32_u *)v599 - 1) << 3))));
            v602 = (struct s_143910450_295 *)sub_144f2e340(((void *)(*(uint64_u *)(v601->f0x80_64 + 32))), v601->f0x88_32);
            v603 = v602->f0xf08_16;
            v604 = (void *)v602->f0xf00_64;
            if (v603 != v602->f0xf0a_16) {
                v605 = v603;
                v606 = v604;
            } else {
                v606 = (void *)sub_144d9c140(8, ((uint64_t)v603 << 3) + 32);
                if (v603 != 0) {
                    memcpy(v606, v604, (uint32_t)v603 << 3);
                }
                if (v604 != NULL) {
                    sub_144d9c130(((uint64_t)(v604)));
                }
                v602->f0xf0a_16 = v603 + 4;
                v602->f0xf00_64 = (uint64_t)v606;
                v605 = v602->f0xf08_16;
                v599 = *(ptr_u *)&local_2b58[32];
            }
            v602->f0xf08_16 = v605 + 1;
            v607 = ((struct s_143910450_296 *)(*(ptr_u *)&local_2ac8[48]));
            *(ptr_u *)(((char *)(v606)) + ((uint64_t)(uint16_t)v605 << 3)) = v585;
            v601->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v607;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 8;
            v608 = (struct s_143910450_298 *)sub_144f2e340(((void *)(*(uint64_u *)(v607->f0x80_64 + 32))), v607->f0x88_32);
            v609 = v608->f0xf08_16;
            v610 = (void *)v608->f0xf00_64;
            if (v609 != v608->f0xf0a_16) {
                v611 = v609;
                v612 = v610;
                v613 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
            } else {
                v612 = (void *)sub_144d9c140(8, ((uint64_t)v609 << 3) + 32);
                if (v609 != 0) {
                    memcpy(v612, v610, (uint32_t)v609 << 3);
                }
                if (v610 != NULL) {
                    sub_144d9c130(((uint64_t)(v610)));
                }
                v608->f0xf0a_16 = v609 + 4;
                v608->f0xf00_64 = (uint64_t)v612;
                v611 = v608->f0xf08_16;
                v613 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
                v599 = *(ptr_u *)&local_2b58[32];
            }
            v614 = *(uint64_u *)&local_2b58[40];
            v608->f0xf08_16 = v611 + 1;
            *(uint64_u *)(((char *)(v612)) + ((uint64_t)(uint16_t)v611 << 3)) = v614;
            *(uint8_t *)(*(uint64_u *)&local_2ac8[48] + 246) = 1;
            *(ptr_u *)local_2330 = local_2af8;
            *(ptr_u *)&local_2330[8] = (void *)sub_1439220b0;
            *(ptr_u *)&local_2330[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2330[24] = (void *)sub_140004380;
            v615 = (struct s_143910450_301 *)sub_141c86590(local_2330, 0x7ef35ab7, 0);
            *(ptr_u *)local_2ac8 = v615;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 8;
            v616 = (struct s_143910450_303 *)sub_144f2e340(((void *)(*(uint64_u *)(v615->f0x80_64 + 32))), v615->f0x88_32);
            v617 = v616->f0xf08_16;
            v618 = (void *)v616->f0xf00_64;
            if (v617 != v616->f0xf0a_16) {
                v619 = v617;
                v620 = v618;
            } else {
                v620 = (void *)sub_144d9c140(8, ((uint64_t)v617 << 3) + 32);
                if (v617 != 0) {
                    memcpy(v620, v618, (uint32_t)v617 << 3);
                }
                if (v618 != NULL) {
                    sub_144d9c130(((uint64_t)(v618)));
                }
                v616->f0xf0a_16 = v617 + 4;
                v616->f0xf00_64 = (uint64_t)v620;
                v619 = v616->f0xf08_16;
                v613 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
                v599 = *(ptr_u *)&local_2b58[32];
            }
            v621 = *(uint64_u *)&local_2b58[40];
            v616->f0xf08_16 = v619 + 1;
            *(uint64_u *)(((char *)(v620)) + ((uint64_t)(uint16_t)v619 << 3)) = v621;
            v615->f0xf6_8 = 1;
            sub_1439220c0(((struct s_141f128f0_407 *)(sub_145bc4220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(312);
            sub_1412ec180(312, 0, 0);
            v622 = ((struct s_14003d350_40 *)(*(ptr_u *)(v613->f0x2b0_64 + ((uint64_t)(v613->f0x2ac_32 - 1) << 3))));
            v622->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v622)), 1);
            v623 = ((struct s_143910450_305 *)(*(ptr_u *)(v613->f0x40_64 + ((uint64_t)(v613->f0x3c_32 - 1) << 3))));
            v623->f0xd8_32 = v623->f0xd8_32 | 0x400;
            *(ptr_u *)local_2ac8 = v623;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            v624 = *(uint32_u *)&local_2af8[12];
            v625 = *(ptr_u *)local_2af8;
            *(ptr_u *)&local_2ac8[80] = v623;
            *(uint32_u *)(((char *)(v625)) + (v624 << 4) + 8) = 8;
            v626 = (struct s_143910450_307 *)sub_144f2e340(((void *)(*(uint64_u *)(v623->f0x80_64 + 32))), v623->f0x88_32);
            v627 = v626->f0xf08_16;
            v628 = (void *)v626->f0xf00_64;
            if (v627 != v626->f0xf0a_16) {
                v629 = v627;
                v630 = v628;
            } else {
                v630 = (void *)sub_144d9c140(8, ((uint64_t)v627 << 3) + 32);
                if (v627 != 0) {
                    memcpy(v630, v628, (uint32_t)v627 << 3);
                }
                if (v628 != NULL) {
                    sub_144d9c130(((uint64_t)(v628)));
                }
                v626->f0xf0a_16 = v627 + 4;
                v626->f0xf00_64 = (uint64_t)v630;
                v629 = v626->f0xf08_16;
                v599 = *(ptr_u *)&local_2b58[32];
            }
            v631 = *(uint64_u *)&local_2b58[40];
            v626->f0xf08_16 = v629 + 1;
            *(uint64_u *)(((char *)(v630)) + ((uint64_t)(uint16_t)v629 << 3)) = v631;
            *(uint8_t *)(*(uint64_u *)&local_2ac8[80] + 246) = 1;
            *(ptr_u *)local_2350 = local_2af8;
            *(ptr_u *)&local_2350[8] = (void *)sub_1439220d0;
            *(ptr_u *)&local_2350[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2350[24] = (void *)sub_140004380;
            v632 = (struct s_143910450_309 *)sub_141c86590(local_2350, 0xcd1e6529, 0);
            sub_1412ec180(17, 0, 0);
            *(ptr_u *)local_2ac8 = v632;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 8;
            v633 = (struct s_143910450_311 *)sub_144f2e340(((void *)(*(uint64_u *)(v632->f0x80_64 + 32))), v632->f0x88_32);
            v634 = v633->f0xf08_16;
            v635 = (void *)v633->f0xf00_64;
            if (v634 != v633->f0xf0a_16) {
                v636 = v634;
                v637 = v635;
            } else {
                v637 = (void *)sub_144d9c140(8, ((uint64_t)v634 << 3) + 32);
                if (v634 != 0) {
                    memcpy(v637, v635, (uint32_t)v634 << 3);
                }
                if (v635 != NULL) {
                    sub_144d9c130(((uint64_t)(v635)));
                }
                v633->f0xf0a_16 = v634 + 4;
                v633->f0xf00_64 = (uint64_t)v637;
                v636 = v633->f0xf08_16;
                v599 = *(ptr_u *)&local_2b58[32];
            }
            v638 = *(uint64_u *)&local_2b58[40];
            v633->f0xf08_16 = v636 + 1;
            *(uint64_u *)(((char *)(v637)) + ((uint64_t)(uint16_t)v636 << 3)) = v638;
            v632->f0xf6_8 = 1;
            *(ptr_u *)local_2370 = local_2af8;
            *(ptr_u *)&local_2370[8] = (void *)sub_1439220e0;
            *(ptr_u *)&local_2370[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2370[24] = (void *)sub_140004380;
            v639 = (struct s_141c86590_16 *)sub_141c86590(local_2370, 0xb45fd36d, 0);
            v640 = *(ptr_u *)&local_2b58[64];
            v641 = *(uint32_u *)v599;
            *(ptr_u *)&local_2b58[56] = v639;
            v642 = v641 - 1;
            v643 = ((struct s_143910450_312 *)(*(ptr_u *)(*(uint64_u *)v640 + (v642 << 3))));
            v643->f0x74_8 = 5;
            v643->f0xc8_8 = 5;
            v644 = (struct s_143910450_314 *)sub_144f2e340(((void *)(*(uint64_u *)(v643->f0x80_64 + 32))), v643->f0x88_32);
            v645 = v644->f0xf08_16;
            v646 = (void *)v644->f0xf00_64;
            if (v645 != v644->f0xf0a_16) {
                v647 = v645;
                v648 = v646;
            } else {
                v648 = (void *)sub_144d9c140(8, ((uint64_t)v645 << 3) + 32);
                if (v645 != 0) {
                    memcpy(v648, v646, (uint32_t)v645 << 3);
                }
                if (v646 != NULL) {
                    sub_144d9c130(((uint64_t)(v646)));
                }
                v649 = *(ptr_u *)&local_2b58[32];
                v644->f0xf0a_16 = v645 + 4;
                v644->f0xf00_64 = (uint64_t)v648;
                v647 = v644->f0xf08_16;
                v642 = *(uint32_u *)v649 - 1;
            }
            v650 = *(ptr_u *)&local_2b58[64];
            v644->f0xf08_16 = v647 + 1;
            *(ptr_u *)(((char *)(v648)) + ((uint64_t)(uint16_t)v647 << 3)) = v632;
            v643->f0xf6_8 = 1;
            v651 = ((struct s_143910450_315 *)(*(ptr_u *)(*(uint64_u *)v650 + (v642 << 3))));
            v652 = (struct s_143910450_317 *)sub_144f2e340(((void *)(*(uint64_u *)(v651->f0x80_64 + 32))), v651->f0x88_32);
            v653 = v652->f0xf08_16;
            v654 = (void *)v652->f0xf00_64;
            if (v653 != v652->f0xf0a_16) {
                v655 = v653;
                v656 = v654;
            } else {
                v656 = (void *)sub_144d9c140(8, ((uint64_t)v653 << 3) + 32);
                if (v653 != 0) {
                    memcpy(v656, v654, (uint32_t)v653 << 3);
                }
                v657 = *(ptr_u *)&local_2b58[32];
                if (v654 != NULL) {
                    sub_144d9c130(((uint64_t)(v654)));
                }
                v652->f0xf0a_16 = v653 + 4;
                v652->f0xf00_64 = (uint64_t)v656;
                v655 = v652->f0xf08_16;
                v642 = *(uint32_u *)v657 - 1;
            }
            v658 = *(uint64_u *)&local_2af8[32];
            v652->f0xf08_16 = v655 + 1;
            v659 = ((struct s_143910450_318 *)(*(ptr_u *)&local_2b58[56]));
            *(uint64_u *)(((char *)(v656)) + ((uint64_t)(uint16_t)v655 << 3)) = v658;
            v660 = *(ptr_u *)&local_2b58[64];
            v651->f0xf6_8 = 1;
            v661 = *(uint64_u *)(*(uint64_u *)v660 + (v642 << 3)) + 216;
            *(uint32_u *)v661 = *(uint32_u *)v661 | 0x6000000;
            *(ptr_u *)local_2ac8 = v659;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 8;
            v662 = (struct s_143910450_321 *)sub_144f2e340(((void *)(*(uint64_u *)(v659->f0x80_64 + 32))), v659->f0x88_32);
            v663 = v662->f0xf08_16;
            v664 = (void *)v662->f0xf00_64;
            if (v663 != v662->f0xf0a_16) {
                v665 = v663;
                v666 = v664;
                v667 = *(ptr_u *)&local_2b58[32];
            } else {
                v666 = (void *)sub_144d9c140(8, ((uint64_t)v663 << 3) + 32);
                v667 = *(ptr_u *)&local_2b58[32];
                if (v663 != 0) {
                    memcpy(v666, v664, (uint32_t)v663 << 3);
                }
                if (v664 != NULL) {
                    sub_144d9c130(((uint64_t)(v664)));
                }
                v662->f0xf0a_16 = v663 + 4;
                v662->f0xf00_64 = (uint64_t)v666;
                v665 = v662->f0xf08_16;
            }
            v668 = *(uint64_u *)&local_2b58[40];
            v662->f0xf08_16 = v665 + 1;
            *(uint64_u *)(((char *)(v666)) + ((uint64_t)(uint16_t)v665 << 3)) = v668;
            *(uint8_t *)(*(uint64_u *)&local_2b58[56] + 246) = 1;
            *(ptr_u *)local_2390 = local_2af8;
            *(ptr_u *)&local_2390[8] = (void *)sub_1439221b0;
            *(ptr_u *)&local_2390[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2390[24] = (void *)sub_140004380;
            v669 = (struct s_143910450_323 *)sub_141c86590(local_2390, 0x2b6af57b, 0);
            sub_1412ec180(36, 0, 0);
            sub_1412ec180(17, 0, 0);
            v670 = ((struct s_143910450_324 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(*(uint32_u *)v667 - 1) << 3))));
            v670->f0xd8_32 = v670->f0xd8_32 | 0x2000000;
            v671 = (struct s_143910450_326 *)sub_144f2e340(((void *)(*(uint64_u *)(v670->f0x80_64 + 32))), v670->f0x88_32);
            v672 = v671->f0xf08_16;
            v673 = (void *)v671->f0xf00_64;
            if (v672 != v671->f0xf0a_16) {
                v674 = v672;
                v675 = v673;
            } else {
                v675 = (void *)sub_144d9c140(8, ((uint64_t)v672 << 3) + 32);
                if (v672 != 0) {
                    memcpy(v675, v673, (uint32_t)v672 << 3);
                }
                if (v673 != NULL) {
                    sub_144d9c130(((uint64_t)(v673)));
                }
                v671->f0xf0a_16 = v672 + 4;
                v671->f0xf00_64 = (uint64_t)v675;
                v674 = v671->f0xf08_16;
            }
            v676 = *(uint64_u *)&local_2b58[56];
            v671->f0xf08_16 = v674 + 1;
            *(uint64_u *)(((char *)(v675)) + ((uint64_t)(uint16_t)v674 << 3)) = v676;
            v670->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v669;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 8;
            v677 = (struct s_143910450_328 *)sub_144f2e340(((void *)(*(uint64_u *)(v669->f0x80_64 + 32))), v669->f0x88_32);
            v678 = v677->f0xf08_16;
            v679 = (void *)v677->f0xf00_64;
            if (v678 != v677->f0xf0a_16) {
                v680 = v678;
                v681 = v679;
            } else {
                v681 = (void *)sub_144d9c140(8, ((uint64_t)v678 << 3) + 32);
                if (v678 != 0) {
                    memcpy(v681, v679, (uint32_t)v678 << 3);
                }
                if (v679 != NULL) {
                    sub_144d9c130(((uint64_t)(v679)));
                }
                v677->f0xf0a_16 = v678 + 4;
                v677->f0xf00_64 = (uint64_t)v681;
                v680 = v677->f0xf08_16;
            }
            v682 = *(uint64_u *)&local_2b58[40];
            v683 = ((struct s_143910450_329 *)(*(ptr_u *)&local_2b58[48]));
            v677->f0xf08_16 = v680 + 1;
            *(uint64_u *)(((char *)(v681)) + ((uint64_t)(uint16_t)v680 << 3)) = v682;
            v669->f0xf6_8 = 1;
            sub_1439221d0(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v684 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v683->f0x2b0_64 + ((uint64_t)(v683->f0x2ac_32 - 1) << 3))));
            v685 = ((char *)((void *)v684)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v685)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v684->f0x160_64)), ((struct class_1461fd800 *)(v685)));
            v684->f0x197_8 = 1;
            v684->f0x195_8 = 0;
            v686 = (uint64_t)(v683->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v683->f0x440_64 + 384) = *(uint64_u *)(v683->f0x2b0_64 + v686);
            *(uint32_u *)(*(uint64_u *)(v683->f0x2b0_64 + v686) + 272) = 1;
            v687 = ((struct s_143910450_333 *)(*(ptr_u *)(v683->f0x40_64 + ((uint64_t)(v683->f0x3c_32 - 1) << 3))));
            *(ptr_u *)local_2ac8 = v687;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 8;
            v688 = (struct s_143910450_335 *)sub_144f2e340(((void *)(*(uint64_u *)(v687->f0x80_64 + 32))), v687->f0x88_32);
            v689 = v688->f0xf08_16;
            v690 = (void *)v688->f0xf00_64;
            if (v689 != v688->f0xf0a_16) {
                v691 = v689;
                v692 = v690;
            } else {
                v692 = (void *)sub_144d9c140(8, ((uint64_t)v689 << 3) + 32);
                if (v689 != 0) {
                    memcpy(v692, v690, (uint32_t)v689 << 3);
                }
                if (v690 != NULL) {
                    sub_144d9c130(((uint64_t)(v690)));
                }
                v688->f0xf0a_16 = v689 + 4;
                v688->f0xf00_64 = (uint64_t)v692;
                v691 = v688->f0xf08_16;
                v683 = ((struct s_143910450_329 *)(*(ptr_u *)&local_2b58[48]));
            }
            v693 = *(uint64_u *)&local_2b58[40];
            v688->f0xf08_16 = v691 + 1;
            *(uint64_u *)(((char *)(v692)) + ((uint64_t)(uint16_t)v691 << 3)) = v693;
            v687->f0xf6_8 = 1;
            v694 = *(ptr_u *)(v683->f0x40_64 + ((uint64_t)(v683->f0x3c_32 - 1) << 3));
            *(uint8_t *)(((char *)(v694)) + 116) = 4;
            *(uint8_t *)(((char *)(v694)) + 200) = 4;
            sub_1439221e0(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v695 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v683->f0x2b0_64 + ((uint64_t)(v683->f0x2ac_32 - 1) << 3))));
            v696 = ((char *)((void *)v695)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v696)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v695->f0x160_64)), ((struct class_1461fd800 *)(v696)));
            v695->f0x197_8 = 1;
            v695->f0x195_8 = 0;
            v697 = (uint64_t)(v683->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v683->f0x440_64 + 392) = *(uint64_u *)(v683->f0x2b0_64 + v697);
            *(uint32_u *)(*(uint64_u *)(v683->f0x2b0_64 + v697) + 272) = 1;
            v698 = ((struct s_143910450_338 *)(*(ptr_u *)(v683->f0x40_64 + ((uint64_t)(v683->f0x3c_32 - 1) << 3))));
            *(ptr_u *)local_2ac8 = v698;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 8;
            v699 = (struct s_143910450_340 *)sub_144f2e340(((void *)(*(uint64_u *)(v698->f0x80_64 + 32))), v698->f0x88_32);
            v700 = v699->f0xf08_16;
            v701 = (void *)v699->f0xf00_64;
            if (v700 != v699->f0xf0a_16) {
                v702 = v700;
                v703 = v701;
            } else {
                v703 = (void *)sub_144d9c140(8, ((uint64_t)v700 << 3) + 32);
                if (v700 != 0) {
                    memcpy(v703, v701, (uint32_t)v700 << 3);
                }
                if (v701 != NULL) {
                    sub_144d9c130(((uint64_t)(v701)));
                }
                v699->f0xf0a_16 = v700 + 4;
                v699->f0xf00_64 = (uint64_t)v703;
                v702 = v699->f0xf08_16;
            }
            v704 = *(uint64_u *)&local_2b58[40];
            v699->f0xf08_16 = v702 + 1;
            *(uint64_u *)(((char *)(v703)) + ((uint64_t)(uint16_t)v702 << 3)) = v704;
            v705 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2b58[48]));
            v698->f0xf6_8 = 1;
            v706 = *(ptr_u *)(v705->f0x40_64 + ((uint64_t)(v705->f0x3c_32 - 1) << 3));
            *(uint8_t *)(((char *)(v706)) + 116) = 4;
            *(uint8_t *)(((char *)(v706)) + 200) = 4;
            v707 = (struct s_143910450_342 *)sub_1421c30d0(v705, 0xfa3e6316);
            *(ptr_u *)local_2ac8 = v707;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 8;
            v708 = (struct s_143910450_344 *)sub_144f2e340(((void *)(*(uint64_u *)(v707->f0x80_64 + 32))), v707->f0x88_32);
            v709 = v708->f0xf08_16;
            v710 = (void *)v708->f0xf00_64;
            if (v709 != v708->f0xf0a_16) {
                v711 = v709;
                v712 = v710;
            } else {
                v712 = (void *)sub_144d9c140(8, ((uint64_t)v709 << 3) + 32);
                if (v709 != 0) {
                    memcpy(v712, v710, (uint32_t)v709 << 3);
                }
                if (v710 != NULL) {
                    sub_144d9c130(((uint64_t)(v710)));
                }
                v708->f0xf0a_16 = v709 + 4;
                v708->f0xf00_64 = (uint64_t)v712;
                v711 = v708->f0xf08_16;
            }
            v713 = *(uint64_u *)&local_2b58[40];
            v708->f0xf08_16 = v711 + 1;
            *(uint64_u *)(((char *)(v712)) + ((uint64_t)(uint16_t)v711 << 3)) = v713;
            v714 = ((struct s_140057af0_32 *)(*(ptr_u *)&local_2b58[48]));
            v707->f0xf6_8 = 1;
            *(ptr_u *)local_2af8 = local_2ac8;
            *(ptr_u *)&local_2af8[8] = (void *)sub_143921c00;
            *(ptr_u *)&local_2af8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_2af8[24] = (void *)sub_140004380;
            *(ptr_u *)local_2ac8 = ((char *)((void *)v714)) + 2592;
            v715 = (struct s_143910450_346 *)sub_141c86590(local_2af8, 0x8708bc12, 0);
            *(ptr_u *)local_2a40 = v715;
            v716 = *(uint64_u *)(v714->f0x40_64 + ((uint64_t)(v714->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v716 = *(uint32_u *)v716 | 0x4000;
            *(ptr_u *)&local_29d0[64] = v715;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2ac8)), local_2a40);
            *(uint32_u *)(*(uint64_u *)local_2ac8 + ((uint64_t)*(uint32_u *)&local_2ac8[12] << 4) + 8) = 8;
            v717 = (struct s_143910450_349 *)sub_144f2e340(((void *)(*(uint64_u *)(v715->f0x80_64 + 32))), v715->f0x88_32);
            v718 = v717->f0xf08_16;
            v719 = (void *)v717->f0xf00_64;
            if (v718 != v717->f0xf0a_16) {
                v720 = v718;
                v721 = v719;
            } else {
                v721 = (void *)sub_144d9c140(8, ((uint64_t)v718 << 3) + 32);
                if (v718 != 0) {
                    memcpy(v721, v719, (uint32_t)v718 << 3);
                }
                if (v719 != NULL) {
                    sub_144d9c130(((uint64_t)(v719)));
                }
                v717->f0xf0a_16 = v718 + 4;
                v717->f0xf00_64 = (uint64_t)v721;
                v720 = v717->f0xf08_16;
            }
            v722 = *(uint64_u *)&local_2b58[40];
            v717->f0xf08_16 = v720 + 1;
            *(uint64_u *)(((char *)(v721)) + ((uint64_t)(uint16_t)v720 << 3)) = v722;
            v715->f0xf6_8 = 1;
            *(ptr_u *)local_23b0 = local_2af8;
            *(ptr_u *)&local_23b0[8] = (void *)sub_1439221f0;
            *(ptr_u *)&local_23b0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_23b0[24] = (void *)sub_140004380;
            v723 = (struct s_143910450_350 *)sub_141c86590(local_23b0, 0x8d542fd1, 0);
            *(ptr_u *)local_2ac8 = v723;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            v724 = *(uint32_u *)&local_2af8[12];
            v725 = *(ptr_u *)local_2af8;
            *(ptr_u *)&local_2ac8[32] = v723;
            *(uint32_u *)(((char *)(v725)) + (v724 << 4) + 8) = 9;
            v726 = *(uint64_u *)&local_29d0[152];
            v727 = (struct s_143910450_352 *)sub_144f2e340(((void *)(*(uint64_u *)(v723->f0x80_64 + 32))), v723->f0x88_32);
            v728 = v727->f0xf08_16;
            v729 = (void *)v727->f0xf00_64;
            v730 = *(ptr_u *)&local_2b58[32];
            if (v728 != v727->f0xf0a_16) {
                v731 = v728;
                v732 = v729;
                v733 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2b58[48]));
            } else {
                v732 = (void *)sub_144d9c140(8, ((uint64_t)v728 << 3) + 32);
                if (v728 != 0) {
                    memcpy(v732, v729, (uint32_t)v728 << 3);
                }
                if (v729 != NULL) {
                    sub_144d9c130(((uint64_t)(v729)));
                }
                v727->f0xf0a_16 = v728 + 4;
                v727->f0xf00_64 = (uint64_t)v732;
                v731 = v727->f0xf08_16;
                v730 = *(ptr_u *)&local_2b58[32];
                v733 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2b58[48]));
            }
            v734 = *(ptr_u *)&local_2b58[64];
            v727->f0xf08_16 = v731 + 1;
            *(uint64_u *)(((char *)(v732)) + ((uint64_t)(uint16_t)v731 << 3)) = v726;
            *(uint8_t *)(*(uint64_u *)&local_2ac8[32] + 246) = 1;
            v735 = ((struct s_143910450_355 *)(*(ptr_u *)(*(uint64_u *)v734 + ((uint64_t)(*(uint32_u *)v730 - 1) << 3))));
            v735->f0xd8_32 = v735->f0xd8_32 | 0x4000;
            v736 = (struct s_143910450_356 *)v735->f0xe8_64;
            if (v736 != NULL) {
                v737 = v736->f0x60_64;
                if (v737 != 0) {
                    ((fn_t)v737)(((uint64_t)v736 + 15) & 0xfffffffffffffff0, v734);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v736, 104);
            }
            v738 = (struct s_143910450_356 *)sub_144f97130(104);
            if (v738 != NULL) {
                v738->f0x50_64 = (uint64_t)sub_143922290;
                v738->f0x58_64 = (uint64_t)sub_140004380;
                v738->f0x60_64 = (uint64_t)sub_140004380;
            }
            v735->f0xe8_64 = (uint64_t)v738;
            v739 = (struct s_1419ce2c0_0 *)sub_14588a7a0(v733);
            sub_1439222a0(((struct s_14179e3c0_0 *)(sub_145aedc00(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(270);
            sub_1412ec180(270, 0, 0);
            v740 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v733->f0x2b0_64 + ((uint64_t)(v733->f0x2ac_32 - 1) << 3))));
            v741 = ((char *)((void *)v740)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v741)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v740->f0x160_64)), ((struct class_1461fd800 *)(v741)));
            v740->f0x197_8 = 1;
            v740->f0x195_8 = 0;
            *(uint64_u *)(v733->f0x440_64 + 128) = *(uint64_u *)(v733->f0x2b0_64 + ((uint64_t)(v733->f0x2ac_32 - 1) << 3));
            sub_1439222b0(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v742 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v733->f0x2b0_64 + ((uint64_t)(v733->f0x2ac_32 - 1) << 3))));
            v743 = ((char *)((void *)v742)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v743)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v742->f0x160_64)), ((struct class_1461fd800 *)(v743)));
            v742->f0x197_8 = 1;
            v742->f0x195_8 = 0;
            *(uint64_u *)(v733->f0x440_64 + 360) = *(uint64_u *)(v733->f0x2b0_64 + ((uint64_t)(v733->f0x2ac_32 - 1) << 3));
            sub_1439222c0(((struct s_14179e3c0_0 *)(sub_145b4a630(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(199);
            sub_1412ec180(199, 0, 0);
            v744 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v733->f0x2b0_64 + ((uint64_t)(v733->f0x2ac_32 - 1) << 3))));
            v745 = ((char *)((void *)v744)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v745)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v744->f0x160_64)), ((struct class_1461fd800 *)(v745)));
            v744->f0x197_8 = 1;
            v744->f0x195_8 = 0;
            *(uint64_u *)(v733->f0x440_64 + 56) = *(uint64_u *)(v733->f0x2b0_64 + ((uint64_t)(v733->f0x2ac_32 - 1) << 3));
            sub_1439222d0(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(270);
            sub_1412ec180(270, 0, 0);
            v746 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v733->f0x2b0_64 + ((uint64_t)(v733->f0x2ac_32 - 1) << 3))));
            v747 = ((char *)((void *)v746)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v747)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v746->f0x160_64)), ((struct class_1461fd800 *)(v747)));
            v746->f0x197_8 = 1;
            v746->f0x195_8 = 0;
            v748 = (uint64_t)(v733->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v733->f0x440_64 + 96) = *(uint64_u *)(v733->f0x2b0_64 + v748);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v733->f0x2b0_64 + v748))), 1);
            sub_145d990e0(v739, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v733->f0x2b0_64 + ((uint64_t)(v733->f0x2ac_32 - 1) << 3)))));
            v749 = ((struct s_140141810_42 *)(*(ptr_u *)(v733->f0x40_64 + ((uint64_t)(v733->f0x3c_32 - 1) << 3))));
            v749->f0xd8_32 = v749->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2ac8[72] = v749;
            sub_1439222e0(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(270);
            sub_1412ec180(270, 0, 0);
            v750 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v733->f0x2b0_64 + ((uint64_t)(v733->f0x2ac_32 - 1) << 3))));
            v751 = ((char *)((void *)v750)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v751)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v750->f0x160_64)), ((struct class_1461fd800 *)(v751)));
            v750->f0x197_8 = 1;
            v750->f0x195_8 = 0;
            v752 = (uint64_t)(v733->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v733->f0x440_64 + 184) = *(uint64_u *)(v733->f0x2b0_64 + v752);
            v753 = ((struct s_140140f80_34 *)(*(ptr_u *)(v733->f0x2b0_64 + v752)));
            v753->f0x119_8 = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(v753)), 1);
            v754 = v733->f0x2ac_32;
            v755 = (void *)v733->f0x2b0_64;
            *(ptr_u *)&local_2b58[40] = v739;
            sub_145d990e0(v739, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(((char *)(v755)) + ((uint64_t)(v754 - 1) << 3)))));
            v756 = *(ptr_u *)(v733->f0x40_64 + ((uint64_t)(v733->f0x3c_32 - 1) << 3));
            *(uint8_t *)(((char *)(v756)) + 116) = 4;
            *(uint8_t *)(((char *)(v756)) + 200) = 4;
            sub_1439222f0(((struct s_1437d8190_0 *)(sub_145b73db0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(130);
            sub_1412ec180(130, 0, 0);
            v757 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v733->f0x2b0_64 + ((uint64_t)(v733->f0x2ac_32 - 1) << 3))));
            v758 = ((char *)((void *)v757)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v758)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v757->f0x160_64)), ((struct class_1461fd800 *)(v758)));
            v757->f0x197_8 = 1;
            v757->f0x195_8 = 0;
            v759 = (struct s_143910450_358 *)v733->f0x440_64;
            v760 = (uint64_t)(v733->f0x2ac_32 - 1) << 3;
            v759->f0x0_64 = *(uint64_u *)(v733->f0x2b0_64 + v760);
            v761 = ((struct s_143910450_366 *)(*(ptr_u *)(v733->f0x2b0_64 + v760)));
            v761->f0x119_8 = 0;
            v762 = *(ptr_u *)&local_2b58[32];
            v763 = *(uint64_u *)(v733->f0x40_64 + ((uint64_t)(v733->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v763 = *(uint32_u *)v763 | 0x400;
            v764 = (struct s_143910450_368 *)v761->f0x148_64;
            if (v764 != NULL) {
                v765 = v764->f0x60_64;
                if (v765 != 0) {
                    ((fn_t)v765)(((uint64_t)v764 + 15) & 0xfffffffffffffff0, v759);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v764, 104);
            }
            v766 = (struct s_143910450_368 *)sub_144f97130(104);
            if (v766 != NULL) {
                v766->f0x50_64 = (uint64_t)sub_140004870;
                v766->f0x58_64 = (uint64_t)sub_140004380;
                v766->f0x60_64 = (uint64_t)sub_140004380;
            }
            v767 = *(ptr_u *)&local_2b58[64];
            v761->f0x148_64 = (uint64_t)v766;
            v768 = *(uint64_u *)(*(uint64_u *)v767 + ((uint64_t)(*(uint32_u *)v762 - 1) << 3));
            *(ptr_u *)local_23d0 = local_2af8;
            *(ptr_u *)&local_23d0[8] = (void *)sub_143922300;
            *(ptr_u *)&local_23d0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_23d0[24] = (void *)sub_140004380;
            *(uint64_u *)&local_2ac8[24] = v768;
            sub_141c86590(local_23d0, 0x8afaf43b, 0);
            *(ptr_u *)local_23f0 = local_2af8;
            *(ptr_u *)&local_23f0[8] = (void *)sub_140004870;
            *(ptr_u *)&local_23f0[16] = (void *)sub_145955790;
            *(ptr_u *)&local_23f0[24] = (void *)sub_140004380;
            v769 = (struct s_141c86590_16 *)sub_141c86590(local_23f0, 0x7955e62e, 0);
            *(ptr_u *)local_2410 = local_2af8;
            *(ptr_u *)&local_2410[8] = (void *)sub_143922310;
            *(ptr_u *)&local_2410[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2410[24] = (void *)sub_140004380;
            v770 = (struct s_141c86590_16 *)sub_141c86590(local_2410, 0x12dc4edc, 0);
            v771 = *(uint32_u *)v762;
            *(ptr_u *)&local_2ac8[64] = v770;
            v772 = v771 - 1;
            v773 = ((struct s_143910450_369 *)(*(ptr_u *)(*(uint64_u *)v767 + (v772 << 3))));
            v774 = (struct s_143910450_371 *)sub_144f2e340(((void *)(*(uint64_u *)(v773->f0x80_64 + 32))), v773->f0x88_32);
            v775 = v774->f0xf08_16;
            v776 = (void *)v774->f0xf00_64;
            if (v775 != v774->f0xf0a_16) {
                v777 = v775;
                v778 = v776;
                v779 = *(ptr_u *)&local_2b58[32];
            } else {
                v778 = (void *)sub_144d9c140(8, ((uint64_t)v775 << 3) + 32);
                if (v775 != 0) {
                    memcpy(v778, v776, (uint32_t)v775 << 3);
                }
                if (v776 != NULL) {
                    sub_144d9c130(((uint64_t)(v776)));
                }
                v779 = *(ptr_u *)&local_2b58[32];
                v774->f0xf0a_16 = v775 + 4;
                v774->f0xf00_64 = (uint64_t)v778;
                v777 = v774->f0xf08_16;
                v772 = *(uint32_u *)v779 - 1;
            }
            v774->f0xf08_16 = v777 + 1;
            *(ptr_u *)(((char *)(v778)) + ((uint64_t)(uint16_t)v777 << 3)) = v769;
            v773->f0xf6_8 = 1;
            v780 = *(ptr_u *)&local_2b58[64];
            v781 = ((struct s_141f128f0_752 *)(*(ptr_u *)(*(uint64_u *)v780 + (v772 << 3))));
            v781->f0xd8_32 = v781->f0xd8_32 | 0x400;
            v781->f0x74_8 = 5;
            v781->f0xc8_8 = 5;
            *(ptr_u *)local_2430 = local_2af8;
            *(ptr_u *)&local_2430[8] = (void *)sub_142065210;
            *(ptr_u *)&local_2430[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2430[24] = (void *)sub_140004380;
            *(uint64_u *)&local_2b58[56] = ((uint64_u)(sub_141c86590(local_2430, 0xeea863b0, 0)));
            v782 = ((struct s_143910450_373 *)(*(ptr_u *)(*(uint64_u *)v780 + ((uint64_t)(*(uint32_u *)v779 - 1) << 3))));
            v783 = (struct s_143910450_375 *)sub_144f2e340(((void *)(*(uint64_u *)(v782->f0x80_64 + 32))), v782->f0x88_32);
            v784 = v783->f0xf08_16;
            v785 = (void *)v783->f0xf00_64;
            if (v784 != v783->f0xf0a_16) {
                v786 = v784;
                v787 = v785;
            } else {
                v787 = (void *)sub_144d9c140(8, ((uint64_t)v784 << 3) + 32);
                if (v784 != 0) {
                    memcpy(v787, v785, (uint32_t)v784 << 3);
                }
                if (v785 != NULL) {
                    sub_144d9c130(((uint64_t)(v785)));
                }
                v783->f0xf0a_16 = v784 + 4;
                v783->f0xf00_64 = (uint64_t)v787;
                v786 = v783->f0xf08_16;
            }
            v788 = *(uint64_u *)&local_2ac8[64];
            v783->f0xf08_16 = v786 + 1;
            *(uint64_u *)(((char *)(v787)) + ((uint64_t)(uint16_t)v786 << 3)) = v788;
            v782->f0xf6_8 = 1;
            sub_1439223e0(((struct s_141f128f0_407 *)(sub_145b3f640(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(252);
            sub_1412ec180(252, 0, 0);
            v789 = *(ptr_u *)&local_2b58[32];
            v790 = ((struct s_143910450_376 *)(*(ptr_u *)(*(uint64_u *)v780 + ((uint64_t)(*(uint32_u *)v789 - 1) << 3))));
            v791 = (struct s_143910450_378 *)sub_144f2e340(((void *)(*(uint64_u *)(v790->f0x80_64 + 32))), v790->f0x88_32);
            v792 = v791->f0xf08_16;
            v793 = (void *)v791->f0xf00_64;
            if (v792 != v791->f0xf0a_16) {
                v794 = v792;
                v795 = v793;
            } else {
                v795 = (void *)sub_144d9c140(8, ((uint64_t)v792 << 3) + 32);
                if (v792 != 0) {
                    memcpy(v795, v793, (uint32_t)v792 << 3);
                }
                if (v793 != NULL) {
                    sub_144d9c130(((uint64_t)(v793)));
                }
                v791->f0xf0a_16 = v792 + 4;
                v791->f0xf00_64 = (uint64_t)v795;
                v794 = v791->f0xf08_16;
            }
            v796 = *(uint64_u *)&local_2b58[56];
            v791->f0xf08_16 = v794 + 1;
            *(uint64_u *)(((char *)(v795)) + ((uint64_t)(uint16_t)v794 << 3)) = v796;
            v790->f0xf6_8 = 1;
            v797 = ((struct s_143910450_379 *)(*(ptr_u *)&local_2b58[48]));
            v798 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v797->f0x2b0_64 + ((uint64_t)(v797->f0x2ac_32 - 1) << 3))));
            v799 = ((char *)((void *)v798)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v799)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v798->f0x160_64)), ((struct class_1461fd800 *)(v799)));
            v798->f0x197_8 = 1;
            v798->f0x195_8 = 1;
            *(uint64_u *)(v797->f0x440_64 + 104) = *(uint64_u *)(v797->f0x2b0_64 + ((uint64_t)(v797->f0x2ac_32 - 1) << 3));
            v800 = *(uint64_u *)(v797->f0x40_64 + ((uint64_t)(v797->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v800 = *(uint32_u *)v800 | 0x400;
            sub_1439223f0(((struct s_141f128f0_407 *)(sub_145d99110(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(347);
            sub_1412ec180(347, 0, 0);
            v801 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v797->f0x2b0_64 + ((uint64_t)(v797->f0x2ac_32 - 1) << 3))));
            v802 = ((char *)((void *)v801)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v802)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v801->f0x160_64)), ((struct class_1461fd800 *)(v802)));
            v801->f0x197_8 = 1;
            v801->f0x195_8 = 0;
            v803 = (uint64_t)(v797->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v797->f0x440_64 + 464) = *(uint64_u *)(v797->f0x2b0_64 + v803);
            v804 = ((struct s_14003d350_40 *)(*(ptr_u *)(v797->f0x2b0_64 + v803)));
            v804->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v804)), 1);
            v805 = ((struct s_143910450_385 *)(*(ptr_u *)(v797->f0x40_64 + ((uint64_t)(v797->f0x3c_32 - 1) << 3))));
            v806 = (struct s_143910450_387 *)sub_144f2e340(((void *)(*(uint64_u *)(v805->f0x80_64 + 32))), v805->f0x88_32);
            v807 = v806->f0xf08_16;
            v808 = (void *)v806->f0xf00_64;
            if (v807 != v806->f0xf0a_16) {
                v809 = v807;
                v810 = v808;
            } else {
                v810 = (void *)sub_144d9c140(8, ((uint64_t)v807 << 3) + 32);
                if (v807 != 0) {
                    memcpy(v810, v808, (uint32_t)v807 << 3);
                }
                if (v808 != NULL) {
                    sub_144d9c130(((uint64_t)(v808)));
                }
                v806->f0xf0a_16 = v807 + 4;
                v806->f0xf00_64 = (uint64_t)v810;
                v809 = v806->f0xf08_16;
                v789 = *(ptr_u *)&local_2b58[32];
            }
            v811 = *(uint64_u *)&local_2ac8[24];
            v806->f0xf08_16 = v809 + 1;
            *(uint64_u *)(((char *)(v810)) + ((uint64_t)(uint16_t)v809 << 3)) = v811;
            v812 = ((struct s_143910450_388 *)(*(ptr_u *)&local_2b58[48]));
            v805->f0xf6_8 = 1;
            v813 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_2b58[40]));
            sub_145d991b0(v813, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v812->f0x2b0_64 + ((uint64_t)(v812->f0x2ac_32 - 1) << 3)))), 1);
            v814 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2a40[64] = *(uint64_u *)(v812->f0x40_64 + ((uint64_t)(v812->f0x3c_32 - 1) << 3));
            sub_143922400(((struct s_141f128f0_407 *)(sub_145d99110(v814))));
            sub_141c864b0();
            sub_1412ec470(347);
            sub_1412ec180(347, 0, 0);
            v815 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v812->f0x2b0_64 + ((uint64_t)(v812->f0x2ac_32 - 1) << 3))));
            v816 = ((char *)((void *)v815)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v816)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v815->f0x160_64)), ((struct class_1461fd800 *)(v816)));
            v815->f0x197_8 = 1;
            v815->f0x195_8 = 1;
            v817 = (uint64_t)(v812->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v812->f0x440_64 + 456) = *(uint64_u *)(v812->f0x2b0_64 + v817);
            v818 = ((struct s_143910450_223 *)(*(ptr_u *)(v812->f0x2b0_64 + v817)));
            v818->f0x119_8 = 0;
            v818->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v818)), 1);
            sub_145d991b0(v813, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v812->f0x2b0_64 + ((uint64_t)(v812->f0x2ac_32 - 1) << 3)))), 0);
            v819 = *(uint64_u *)(v812->f0x40_64 + ((uint64_t)(v812->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v819 = *(uint32_u *)v819 | 0x400;
            sub_1412ec180(285, 1, 0);
            v820 = v812->f0x3c_32 - 1;
            v821 = ((struct s_143910450_393 *)(*(ptr_u *)(v812->f0x40_64 + (v820 << 3))));
            v822 = (struct s_143910450_395 *)sub_144f2e340(((void *)(*(uint64_u *)(v821->f0x80_64 + 32))), v821->f0x88_32);
            v823 = v822->f0xf08_16;
            v824 = (void *)v822->f0xf00_64;
            if (v823 != v822->f0xf0a_16) {
                v825 = v823;
                v826 = v824;
            } else {
                v826 = (void *)sub_144d9c140(8, ((uint64_t)v823 << 3) + 32);
                if (v823 != 0) {
                    memcpy(v826, v824, (uint32_t)v823 << 3);
                }
                if (v824 != NULL) {
                    sub_144d9c130(((uint64_t)(v824)));
                }
                v822->f0xf0a_16 = v823 + 4;
                v822->f0xf00_64 = (uint64_t)v826;
                v825 = v822->f0xf08_16;
                v820 = *(uint32_u *)v789 - 1;
            }
            v827 = *(uint64_u *)&local_2a40[64];
            v822->f0xf08_16 = v825 + 1;
            *(uint64_u *)(((char *)(v826)) + ((uint64_t)(uint16_t)v825 << 3)) = v827;
            v828 = ((struct s_143910450_396 *)(*(ptr_u *)&local_2b58[48]));
            v821->f0xf6_8 = 1;
            v829 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2ac8[128] = *(uint64_u *)(v828->f0x40_64 + (v820 << 3));
            sub_143922420(((struct s_141f128f0_407 *)(sub_1420650d0(v829))));
            v830 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v828->f0x2b0_64 + ((uint64_t)(v828->f0x2ac_32 - 1) << 3))));
            v831 = ((char *)((void *)v830)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v831)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v830->f0x160_64)), ((struct class_1461fd800 *)(v831)));
            v830->f0x197_8 = 1;
            v830->f0x195_8 = 1;
            v832 = (uint64_t)(v828->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v828->f0x440_64 + 344) = *(uint64_u *)(v828->f0x2b0_64 + v832);
            v833 = ((struct s_143910450_223 *)(*(ptr_u *)(v828->f0x2b0_64 + v832)));
            v833->f0x119_8 = 0;
            v833->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v833)), 1);
            sub_145d991e0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v828->f0x2b0_64 + ((uint64_t)(v828->f0x2ac_32 - 1) << 3)))), 1);
            v834 = ((struct s_140141810_42 *)(*(ptr_u *)(v828->f0x40_64 + ((uint64_t)(v828->f0x3c_32 - 1) << 3))));
            v834->f0xd8_32 = v834->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2ac8[24] = v834;
            sub_143922430(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v835 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v828->f0x2b0_64 + ((uint64_t)(v828->f0x2ac_32 - 1) << 3))));
            v836 = ((char *)((void *)v835)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v836)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v835->f0x160_64)), ((struct class_1461fd800 *)(v836)));
            v835->f0x197_8 = 1;
            v835->f0x195_8 = 0;
            v837 = (uint64_t)(v828->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v828->f0x440_64 + 352) = *(uint64_u *)(v828->f0x2b0_64 + v837);
            *(uint8_t *)(*(uint64_u *)(v828->f0x2b0_64 + v837) + 281) = 0;
            v838 = ((struct s_143910450_403 *)(*(ptr_u *)(v828->f0x40_64 + ((uint64_t)(v828->f0x3c_32 - 1) << 3))));
            v839 = (struct s_143910450_405 *)sub_144f2e340(((void *)(*(uint64_u *)(v838->f0x80_64 + 32))), v838->f0x88_32);
            v840 = v839->f0xf08_16;
            v841 = (void *)v839->f0xf00_64;
            if (v840 != v839->f0xf0a_16) {
                v842 = v840;
                v843 = v841;
            } else {
                v843 = (void *)sub_144d9c140(8, ((uint64_t)v840 << 3) + 32);
                if (v840 != 0) {
                    memcpy(v843, v841, (uint32_t)v840 << 3);
                }
                if (v841 != NULL) {
                    sub_144d9c130(((uint64_t)(v841)));
                }
                v839->f0xf0a_16 = v840 + 4;
                v839->f0xf00_64 = (uint64_t)v843;
                v842 = v839->f0xf08_16;
                v789 = *(ptr_u *)&local_2b58[32];
            }
            v844 = *(uint64_u *)&local_2ac8[24];
            v839->f0xf08_16 = v842 + 1;
            *(uint64_u *)(((char *)(v843)) + ((uint64_t)(uint16_t)v842 << 3)) = v844;
            v838->f0xf6_8 = 1;
            sub_143922440(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v845 = ((struct s_143910450_406 *)(*(ptr_u *)&local_2b58[48]));
            v846 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v845->f0x2b0_64 + ((uint64_t)(v845->f0x2ac_32 - 1) << 3))));
            v847 = ((char *)((void *)v846)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v847)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v846->f0x160_64)), ((struct class_1461fd800 *)(v847)));
            v846->f0x197_8 = 1;
            v846->f0x195_8 = 0;
            v848 = (uint64_t)(v845->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v845->f0x440_64 + 448) = *(uint64_u *)(v845->f0x2b0_64 + v848);
            *(uint8_t *)(*(uint64_u *)(v845->f0x2b0_64 + v848) + 281) = 0;
            v849 = v845->f0x3c_32 - 1;
            v850 = ((struct s_143910450_410 *)(*(ptr_u *)(v845->f0x40_64 + (v849 << 3))));
            v851 = (struct s_143910450_412 *)sub_144f2e340(((void *)(*(uint64_u *)(v850->f0x80_64 + 32))), v850->f0x88_32);
            v852 = v851->f0xf08_16;
            v853 = (void *)v851->f0xf00_64;
            if (v852 != v851->f0xf0a_16) {
                v854 = v852;
                v855 = v853;
            } else {
                v855 = (void *)sub_144d9c140(8, ((uint64_t)v852 << 3) + 32);
                if (v852 != 0) {
                    memcpy(v855, v853, (uint32_t)v852 << 3);
                }
                if (v853 != NULL) {
                    sub_144d9c130(((uint64_t)(v853)));
                }
                v851->f0xf0a_16 = v852 + 4;
                v851->f0xf00_64 = (uint64_t)v855;
                v854 = v851->f0xf08_16;
                v849 = *(uint32_u *)v789 - 1;
            }
            v856 = *(uint64_u *)&local_2ac8[24];
            v857 = ((struct s_143910450_413 *)(*(ptr_u *)&local_2b58[48]));
            v851->f0xf08_16 = v854 + 1;
            *(uint64_u *)(((char *)(v855)) + ((uint64_t)(uint16_t)v854 << 3)) = v856;
            v850->f0xf6_8 = 1;
            v858 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2ac8[64] = *(uint64_u *)(v857->f0x40_64 + (v849 << 3));
            sub_143922450(((struct s_141f128f0_407 *)(sub_1420650d0(v858))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v859 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v857->f0x2b0_64 + ((uint64_t)(v857->f0x2ac_32 - 1) << 3))));
            v860 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v861 = (struct s_143910450_415 *)sub_145af9130(v860, 3, ((struct s_14179e3c0_0 *)(((char *)((void *)v860)) + 2272)));
            v862 = v859->f0x98_32;
            v859->f0x98_32 = v862 + 1;
            v863 = ((char *)((void *)v859)) + ((int64_t)v862 << 4);
            *(ptr_u *)(((char *)(v863)) + 80) = v861;
            *(ptr_u *)(((char *)(v863)) + 72) = (void *)sub_143922460;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v861->f0x18_64)), ((struct class_1461fd800 *)(v859)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v861)) + 40)), ((struct class_1461fd800 *)(v859)));
            v864 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v857->f0x2b0_64 + ((uint64_t)(v857->f0x2ac_32 - 1) << 3))));
            v865 = ((char *)((void *)v864)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v865)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v864->f0x160_64)), ((struct class_1461fd800 *)(v865)));
            v864->f0x197_8 = 1;
            v864->f0x195_8 = 0;
            v866 = (uint64_t)(v857->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v857->f0x440_64 + 336) = *(uint64_u *)(v857->f0x2b0_64 + v866);
            *(uint8_t *)(*(uint64_u *)(v857->f0x2b0_64 + v866) + 281) = 0;
            sub_1439224e0(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v867 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v857->f0x2b0_64 + ((uint64_t)(v857->f0x2ac_32 - 1) << 3))));
            v868 = ((char *)((void *)v867)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v868)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v867->f0x160_64)), ((struct class_1461fd800 *)(v868)));
            v867->f0x197_8 = 1;
            v867->f0x195_8 = 0;
            *(uint64_u *)(v857->f0x440_64 + 328) = *(uint64_u *)(v857->f0x2b0_64 + ((uint64_t)(v857->f0x2ac_32 - 1) << 3));
            sub_1439224f0(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 1, 0);
            v869 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v857->f0x2b0_64 + ((uint64_t)(v857->f0x2ac_32 - 1) << 3))));
            v870 = ((char *)((void *)v869)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v870)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v869->f0x160_64)), ((struct class_1461fd800 *)(v870)));
            v869->f0x197_8 = 1;
            v869->f0x195_8 = 0;
            v871 = (uint64_t)(v857->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v857->f0x440_64 + 248) = *(uint64_u *)(v857->f0x2b0_64 + v871);
            v872 = ((struct s_143910450_223 *)(*(ptr_u *)(v857->f0x2b0_64 + v871)));
            v872->f0x119_8 = 0;
            v872->f0x110_32 = 5;
            sub_1412ec4f0(((struct s_140141810_41 *)(v872)), 1);
            v873 = v857->f0x3c_32 - 1;
            v874 = ((struct s_143910450_422 *)(*(ptr_u *)(v857->f0x40_64 + (v873 << 3))));
            v875 = (struct s_143910450_424 *)sub_144f2e340(((void *)(*(uint64_u *)(v874->f0x80_64 + 32))), v874->f0x88_32);
            v876 = v875->f0xf08_16;
            v877 = (void *)v875->f0xf00_64;
            if (v876 != v875->f0xf0a_16) {
                v878 = v876;
                v879 = v877;
            } else {
                v879 = (void *)sub_144d9c140(8, ((uint64_t)v876 << 3) + 32);
                if (v876 != 0) {
                    memcpy(v879, v877, (uint32_t)v876 << 3);
                }
                if (v877 != NULL) {
                    sub_144d9c130(((uint64_t)(v877)));
                }
                v880 = *(ptr_u *)&local_2b58[32];
                v875->f0xf0a_16 = v876 + 4;
                v875->f0xf00_64 = (uint64_t)v879;
                v878 = v875->f0xf08_16;
                v873 = *(uint32_u *)v880 - 1;
            }
            v881 = *(uint64_u *)&local_2ac8[64];
            v875->f0xf08_16 = v878 + 1;
            *(uint64_u *)(((char *)(v879)) + ((uint64_t)(uint16_t)v878 << 3)) = v881;
            v874->f0xf6_8 = 1;
            v882 = ((struct s_143910450_425 *)(*(ptr_u *)&local_2b58[48]));
            v883 = ((struct s_140141810_42 *)(*(ptr_u *)(v882->f0x40_64 + (v873 << 3))));
            v883->f0xd8_32 = v883->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2a40[56] = v883;
            sub_143922510(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            v884 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v882->f0x2b0_64 + ((uint64_t)(v882->f0x2ac_32 - 1) << 3))));
            v885 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v886 = (struct s_143910450_428 *)sub_145af9130(v885, 5, ((struct s_14179e3c0_0 *)(((char *)((void *)v885)) + 2352)));
            v887 = v884->f0x98_32;
            v884->f0x98_32 = v887 + 1;
            v888 = ((char *)((void *)v884)) + ((int64_t)v887 << 4);
            *(ptr_u *)(((char *)(v888)) + 80) = v886;
            *(ptr_u *)(((char *)(v888)) + 72) = (void *)sub_143922460;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v886->f0x18_64)), ((struct class_1461fd800 *)(v884)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v886)) + 40)), ((struct class_1461fd800 *)(v884)));
            v889 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v882->f0x2b0_64 + ((uint64_t)(v882->f0x2ac_32 - 1) << 3))));
            v890 = ((char *)((void *)v889)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v890)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v889->f0x160_64)), ((struct class_1461fd800 *)(v890)));
            v889->f0x197_8 = 1;
            v889->f0x195_8 = 0;
            v891 = (uint64_t)(v882->f0x2ac_32 - 1) << 3;
            v892 = ((struct s_140140f80_34 *)(*(ptr_u *)(v882->f0x2b0_64 + v891)));
            v892->f0x119_8 = 0;
            *(ptr_u *)(v882->f0x440_64 + 296) = v892;
            v893 = ((struct s_14003d350_40 *)(*(ptr_u *)(v882->f0x2b0_64 + v891)));
            v893->f0x110_32 = 5;
            sub_1412ec4f0(((struct s_140141810_41 *)(v893)), 1);
            sub_145d991e0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v882->f0x2b0_64 + ((uint64_t)(v882->f0x2ac_32 - 1) << 3)))), 0);
            v894 = ((struct s_140141810_42 *)(*(ptr_u *)(v882->f0x40_64 + ((uint64_t)(v882->f0x3c_32 - 1) << 3))));
            v894->f0xd8_32 = v894->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2ac8[64] = v894;
            sub_143922520(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v895 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v882->f0x2b0_64 + ((uint64_t)(v882->f0x2ac_32 - 1) << 3))));
            v896 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v897 = (struct s_143910450_435 *)sub_145af9130(v896, 5, ((struct s_14179e3c0_0 *)(((char *)((void *)v896)) + 2352)));
            v898 = v895->f0x98_32;
            v895->f0x98_32 = v898 + 1;
            v899 = ((char *)((void *)v895)) + ((int64_t)v898 << 4);
            *(ptr_u *)(((char *)(v899)) + 80) = v897;
            *(ptr_u *)(((char *)(v899)) + 72) = (void *)sub_143922460;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v897->f0x18_64)), ((struct class_1461fd800 *)(v895)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v897)) + 40)), ((struct class_1461fd800 *)(v895)));
            v900 = ((struct s_14003d350_40 *)(*(ptr_u *)(v882->f0x2b0_64 + ((uint64_t)(v882->f0x2ac_32 - 1) << 3))));
            v900->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v900)), 1);
            v901 = v882->f0x3c_32 - 1;
            v902 = ((struct s_143910450_437 *)(*(ptr_u *)(v882->f0x40_64 + (v901 << 3))));
            v902->f0xd8_32 = v902->f0xd8_32 | 0x400;
            v903 = (struct s_143910450_439 *)sub_144f2e340(((void *)(*(uint64_u *)(v902->f0x80_64 + 32))), v902->f0x88_32);
            v904 = v903->f0xf08_16;
            v905 = (void *)v903->f0xf00_64;
            if (v904 != v903->f0xf0a_16) {
                v906 = v904;
                v907 = v905;
            } else {
                v907 = (void *)sub_144d9c140(8, ((uint64_t)v904 << 3) + 32);
                v908 = *(ptr_u *)&local_2b58[32];
                if (v904 != 0) {
                    memcpy(v907, v905, (uint32_t)v904 << 3);
                }
                if (v905 != NULL) {
                    sub_144d9c130(((uint64_t)(v905)));
                }
                v903->f0xf0a_16 = v904 + 4;
                v903->f0xf00_64 = (uint64_t)v907;
                v906 = v903->f0xf08_16;
                v901 = *(uint32_u *)v908 - 1;
            }
            v909 = *(uint64_u *)&local_2af8[32];
            v903->f0xf08_16 = v906 + 1;
            *(uint64_u *)(((char *)(v907)) + ((uint64_t)(uint16_t)v906 << 3)) = v909;
            v902->f0xf6_8 = 1;
            v910 = ((struct s_143910450_440 *)(*(ptr_u *)&local_2b58[48]));
            v911 = ((struct s_141f128f0_752 *)(*(ptr_u *)(v910->f0x40_64 + (v901 << 3))));
            v911->f0xd8_32 = v911->f0xd8_32 | 0x8000000;
            v911->f0x74_8 = 4;
            v911->f0xc8_8 = 4;
            sub_143922530(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v912 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v910->f0x2b0_64 + ((uint64_t)(v910->f0x2ac_32 - 1) << 3))));
            v913 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v914 = (struct s_143910450_443 *)sub_145af9130(v913, 5, ((struct s_14179e3c0_0 *)(((char *)((void *)v913)) + 2352)));
            v915 = v912->f0x98_32;
            v912->f0x98_32 = v915 + 1;
            v916 = ((char *)((void *)v912)) + ((int64_t)v915 << 4);
            *(ptr_u *)(((char *)(v916)) + 80) = v914;
            *(ptr_u *)(((char *)(v916)) + 72) = (void *)sub_143922460;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v914->f0x18_64)), ((struct class_1461fd800 *)(v912)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v914)) + 40)), ((struct class_1461fd800 *)(v912)));
            v917 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v910->f0x2b0_64 + ((uint64_t)(v910->f0x2ac_32 - 1) << 3))));
            v918 = ((char *)((void *)v917)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v918)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v917->f0x160_64)), ((struct class_1461fd800 *)(v918)));
            v917->f0x197_8 = 1;
            v917->f0x195_8 = 0;
            v919 = (uint64_t)(v910->f0x2ac_32 - 1) << 3;
            v920 = ((struct s_140140f80_34 *)(*(ptr_u *)(v910->f0x2b0_64 + v919)));
            v920->f0x119_8 = 0;
            *(ptr_u *)(v910->f0x440_64 + 320) = v920;
            v921 = ((struct s_14003d350_40 *)(*(ptr_u *)(v910->f0x2b0_64 + v919)));
            v921->f0x110_32 = 5;
            sub_1412ec4f0(((struct s_140141810_41 *)(v921)), 1);
            sub_145d991e0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v910->f0x2b0_64 + ((uint64_t)(v910->f0x2ac_32 - 1) << 3)))), 0);
            v922 = v910->f0x3c_32 - 1;
            v923 = ((struct s_143910450_448 *)(*(ptr_u *)(v910->f0x40_64 + (v922 << 3))));
            v924 = (struct s_143910450_450 *)sub_144f2e340(((void *)(*(uint64_u *)(v923->f0x80_64 + 32))), v923->f0x88_32);
            v925 = v924->f0xf08_16;
            v926 = (void *)v924->f0xf00_64;
            if (v925 != v924->f0xf0a_16) {
                v927 = v925;
                v928 = v926;
                v929 = *(ptr_u *)&local_2b58[32];
            } else {
                v928 = (void *)sub_144d9c140(8, ((uint64_t)v925 << 3) + 32);
                if (v925 != 0) {
                    memcpy(v928, v926, (uint32_t)v925 << 3);
                }
                v929 = *(ptr_u *)&local_2b58[32];
                if (v926 != NULL) {
                    sub_144d9c130(((uint64_t)(v926)));
                }
                v924->f0xf0a_16 = v925 + 4;
                v924->f0xf00_64 = (uint64_t)v928;
                v927 = v924->f0xf08_16;
                v922 = *(uint32_u *)v929 - 1;
            }
            v930 = *(uint64_u *)&local_2b58[56];
            v924->f0xf08_16 = v927 + 1;
            *(uint64_u *)(((char *)(v928)) + ((uint64_t)(uint16_t)v927 << 3)) = v930;
            v931 = *(ptr_u *)&local_2b58[64];
            v923->f0xf6_8 = 1;
            v932 = ((struct s_143910450_451 *)(*(ptr_u *)(*(uint64_u *)v931 + (v922 << 3))));
            v933 = (struct s_143910450_453 *)sub_144f2e340(((void *)(*(uint64_u *)(v932->f0x80_64 + 32))), v932->f0x88_32);
            v934 = v933->f0xf08_16;
            v935 = (void *)v933->f0xf00_64;
            if (v934 != v933->f0xf0a_16) {
                v936 = v934;
                v937 = v935;
            } else {
                v937 = (void *)sub_144d9c140(8, ((uint64_t)v934 << 3) + 32);
                if (v934 != 0) {
                    memcpy(v937, v935, (uint32_t)v934 << 3);
                }
                if (v935 != NULL) {
                    sub_144d9c130(((uint64_t)(v935)));
                }
                v933->f0xf0a_16 = v934 + 4;
                v933->f0xf00_64 = (uint64_t)v937;
                v936 = v933->f0xf08_16;
                v922 = *(uint32_u *)v929 - 1;
            }
            v938 = *(uint64_u *)&local_2ac8[64];
            v933->f0xf08_16 = v936 + 1;
            *(uint64_u *)(((char *)(v937)) + ((uint64_t)(uint16_t)v936 << 3)) = v938;
            v932->f0xf6_8 = 1;
            v939 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
            v940 = ((struct s_140141810_42 *)(*(ptr_u *)(v939->f0x40_64 + (v922 << 3))));
            v940->f0xd8_32 = v940->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2a40[48] = v940;
            sub_143922540(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v941 = ((struct s_14003d350_40 *)(*(ptr_u *)(v939->f0x2b0_64 + ((uint64_t)(v939->f0x2ac_32 - 1) << 3))));
            v941->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v941)), 1);
            sub_145d991e0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v939->f0x2b0_64 + ((uint64_t)(v939->f0x2ac_32 - 1) << 3)))), 0);
            v942 = v939->f0x3c_32 - 1;
            v943 = ((struct s_143910450_457 *)(*(ptr_u *)(v939->f0x40_64 + (v942 << 3))));
            v944 = (struct s_143910450_459 *)sub_144f2e340(((void *)(*(uint64_u *)(v943->f0x80_64 + 32))), v943->f0x88_32);
            v945 = v944->f0xf08_16;
            v946 = (void *)v944->f0xf00_64;
            if (v945 != v944->f0xf0a_16) {
                v947 = v945;
                v948 = v946;
            } else {
                v948 = (void *)sub_144d9c140(8, ((uint64_t)v945 << 3) + 32);
                if (v945 != 0) {
                    memcpy(v948, v946, (uint32_t)v945 << 3);
                }
                if (v946 != NULL) {
                    sub_144d9c130(((uint64_t)(v946)));
                }
                v944->f0xf0a_16 = v945 + 4;
                v944->f0xf00_64 = (uint64_t)v948;
                v947 = v944->f0xf08_16;
                v942 = *(uint32_u *)v929 - 1;
            }
            v949 = *(uint64_u *)&local_2a40[56];
            v944->f0xf08_16 = v947 + 1;
            *(uint64_u *)(((char *)(v948)) + ((uint64_t)(uint16_t)v947 << 3)) = v949;
            v950 = *(ptr_u *)&local_2b58[64];
            v943->f0xf6_8 = 1;
            v951 = ((struct s_143910450_460 *)(*(ptr_u *)(*(uint64_u *)v950 + (v942 << 3))));
            v952 = (struct s_143910450_462 *)sub_144f2e340(((void *)(*(uint64_u *)(v951->f0x80_64 + 32))), v951->f0x88_32);
            v953 = v952->f0xf08_16;
            v954 = (void *)v952->f0xf00_64;
            if (v953 != v952->f0xf0a_16) {
                v955 = v953;
                v956 = v954;
            } else {
                v956 = (void *)sub_144d9c140(8, ((uint64_t)v953 << 3) + 32);
                if (v953 != 0) {
                    memcpy(v956, v954, (uint32_t)v953 << 3);
                }
                if (v954 != NULL) {
                    sub_144d9c130(((uint64_t)(v954)));
                }
                v952->f0xf0a_16 = v953 + 4;
                v952->f0xf00_64 = (uint64_t)v956;
                v955 = v952->f0xf08_16;
                v942 = *(uint32_u *)v929 - 1;
            }
            v957 = *(uint64_u *)&local_2ac8[64];
            v952->f0xf08_16 = v955 + 1;
            *(uint64_u *)(((char *)(v956)) + ((uint64_t)(uint16_t)v955 << 3)) = v957;
            v958 = *(ptr_u *)&local_2b58[64];
            v951->f0xf6_8 = 1;
            v959 = ((struct s_143910450_463 *)(*(ptr_u *)(*(uint64_u *)v958 + (v942 << 3))));
            v960 = (struct s_143910450_465 *)sub_144f2e340(((void *)(*(uint64_u *)(v959->f0x80_64 + 32))), v959->f0x88_32);
            v961 = v960->f0xf08_16;
            v962 = (void *)v960->f0xf00_64;
            if (v961 != v960->f0xf0a_16) {
                v963 = v961;
                v964 = v962;
            } else {
                v964 = (void *)sub_144d9c140(8, ((uint64_t)v961 << 3) + 32);
                if (v961 != 0) {
                    memcpy(v964, v962, (uint32_t)v961 << 3);
                }
                if (v962 != NULL) {
                    sub_144d9c130(((uint64_t)(v962)));
                }
                v960->f0xf0a_16 = v961 + 4;
                v960->f0xf00_64 = (uint64_t)v964;
                v963 = v960->f0xf08_16;
                v942 = *(uint32_u *)v929 - 1;
            }
            v965 = *(uint64_u *)&local_2a40[48];
            v960->f0xf08_16 = v963 + 1;
            *(uint64_u *)(((char *)(v964)) + ((uint64_t)(uint16_t)v963 << 3)) = v965;
            v959->f0xf6_8 = 1;
            v966 = ((struct s_143910450_466 *)(*(ptr_u *)&local_2b58[48]));
            v967 = ((struct s_140141810_42 *)(*(ptr_u *)(v966->f0x40_64 + (v942 << 3))));
            v967->f0xd8_32 = v967->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2a40[40] = v967;
            sub_143922560(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            v968 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v966->f0x2b0_64 + ((uint64_t)(v966->f0x2ac_32 - 1) << 3))));
            v969 = ((char *)((void *)v968)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v969)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v968->f0x160_64)), ((struct class_1461fd800 *)(v969)));
            v968->f0x197_8 = 1;
            v968->f0x195_8 = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v966->f0x2b0_64 + ((uint64_t)(v966->f0x2ac_32 - 1) << 3)))), 1);
            sub_145d991e0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v966->f0x2b0_64 + ((uint64_t)(v966->f0x2ac_32 - 1) << 3)))), 2);
            *(uint64_u *)(v966->f0x440_64 + 368) = *(uint64_u *)(v966->f0x2b0_64 + ((uint64_t)(v966->f0x2ac_32 - 1) << 3));
            v970 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2a40[104] = *(uint64_u *)(v966->f0x40_64 + ((uint64_t)(v966->f0x3c_32 - 1) << 3));
            sub_143922570(((struct s_14179e3c0_0 *)(sub_141d440b0(v970))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v971 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v966->f0x2b0_64 + ((uint64_t)(v966->f0x2ac_32 - 1) << 3))));
            v972 = ((char *)((void *)v971)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v972)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v971->f0x160_64)), ((struct class_1461fd800 *)(v972)));
            v971->f0x197_8 = 1;
            v971->f0x195_8 = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v966->f0x2b0_64 + ((uint64_t)(v966->f0x2ac_32 - 1) << 3)))), 1);
            *(uint64_u *)(v966->f0x440_64 + 376) = *(uint64_u *)(v966->f0x2b0_64 + ((uint64_t)(v966->f0x2ac_32 - 1) << 3));
            sub_143922580(((struct s_141f128f0_407 *)(sub_1420650d0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v973 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v966->f0x2b0_64 + ((uint64_t)(v966->f0x2ac_32 - 1) << 3))));
            v974 = ((char *)((void *)v973)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v974)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v973->f0x160_64)), ((struct class_1461fd800 *)(v974)));
            v973->f0x197_8 = 1;
            v973->f0x195_8 = 0;
            v975 = (uint64_t)(v966->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v966->f0x440_64 + 80) = *(uint64_u *)(v966->f0x2b0_64 + v975);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v966->f0x2b0_64 + v975))), 1);
            v976 = ((struct s_143910450_472 *)(*(ptr_u *)(v966->f0x40_64 + ((uint64_t)(v966->f0x3c_32 - 1) << 3))));
            v977 = (struct s_143910450_474 *)sub_144f2e340(((void *)(*(uint64_u *)(v976->f0x80_64 + 32))), v976->f0x88_32);
            v978 = v977->f0xf08_16;
            v979 = (void *)v977->f0xf00_64;
            if (v978 != v977->f0xf0a_16) {
                v980 = v978;
                v981 = v979;
            } else {
                v981 = (void *)sub_144d9c140(8, ((uint64_t)v978 << 3) + 32);
                if (v978 != 0) {
                    memcpy(v981, v979, (uint32_t)v978 << 3);
                }
                if (v979 != NULL) {
                    sub_144d9c130(((uint64_t)(v979)));
                }
                v977->f0xf0a_16 = v978 + 4;
                v977->f0xf00_64 = (uint64_t)v981;
                v980 = v977->f0xf08_16;
            }
            v982 = *(uint64_u *)&local_2a40[40];
            v977->f0xf08_16 = v980 + 1;
            *(uint64_u *)(((char *)(v981)) + ((uint64_t)(uint16_t)v980 << 3)) = v982;
            v976->f0xf6_8 = 1;
            sub_1412ec180(116, 0, 1);
            v983 = ((struct s_143910450_475 *)(*(ptr_u *)&local_2b58[48]));
            v984 = ((struct s_140141810_42 *)(*(ptr_u *)(v983->f0x40_64 + ((uint64_t)(v983->f0x3c_32 - 1) << 3))));
            v984->f0xd8_32 = v984->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2af8[32] = v984;
            sub_143922590(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v985 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v983->f0x2b0_64 + ((uint64_t)(v983->f0x2ac_32 - 1) << 3))));
            v986 = ((char *)((void *)v985)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v986)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v985->f0x160_64)), ((struct class_1461fd800 *)(v986)));
            v985->f0x197_8 = 1;
            v985->f0x195_8 = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v983->f0x2b0_64 + ((uint64_t)(v983->f0x2ac_32 - 1) << 3)))), 1);
            v987 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_2b58[40]));
            v988 = (uint64_t)(v983->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v983->f0x440_64 + 272) = *(uint64_u *)(v983->f0x2b0_64 + v988);
            sub_145d991e0(v987, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v983->f0x2b0_64 + v988))), 2);
            v989 = ((struct s_140141810_42 *)(*(ptr_u *)(v983->f0x40_64 + ((uint64_t)(v983->f0x3c_32 - 1) << 3))));
            v989->f0xd8_32 = v989->f0xd8_32 | 0x400;
            sub_1439225c0(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            v990 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v983->f0x2b0_64 + ((uint64_t)(v983->f0x2ac_32 - 1) << 3))));
            v991 = ((char *)((void *)v990)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v991)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v990->f0x160_64)), ((struct class_1461fd800 *)(v991)));
            v990->f0x197_8 = 1;
            v990->f0x195_8 = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v983->f0x2b0_64 + ((uint64_t)(v983->f0x2ac_32 - 1) << 3)))), 1);
            v992 = (uint64_t)(v983->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v983->f0x440_64 + 264) = *(uint64_u *)(v983->f0x2b0_64 + v992);
            sub_145d991e0(v987, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v983->f0x2b0_64 + v992))), 0);
            sub_1439225d0(((struct s_14179e3c0_0 *)(sub_145bc42c0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(312);
            sub_1412ec180(312, 0, 0);
            v993 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v983->f0x2b0_64 + ((uint64_t)(v983->f0x2ac_32 - 1) << 3))));
            v994 = ((char *)((void *)v993)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v994)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v993->f0x160_64)), ((struct class_1461fd800 *)(v994)));
            v993->f0x197_8 = 1;
            v993->f0x195_8 = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v983->f0x2b0_64 + ((uint64_t)(v983->f0x2ac_32 - 1) << 3)))), 1);
            v995 = ((struct s_143910450_482 *)(*(ptr_u *)(v983->f0x40_64 + ((uint64_t)(v983->f0x3c_32 - 1) << 3))));
            v996 = (struct s_143910450_484 *)sub_144f2e340(((void *)(*(uint64_u *)(v995->f0x80_64 + 32))), v995->f0x88_32);
            v997 = v996->f0xf08_16;
            v998 = (void *)v996->f0xf00_64;
            if (v997 != v996->f0xf0a_16) {
                v999 = v997;
                v1000 = v998;
            } else {
                v1000 = (void *)sub_144d9c140(8, ((uint64_t)v997 << 3) + 32);
                if (v997 != 0) {
                    memcpy(v1000, v998, (uint32_t)v997 << 3);
                }
                if (v998 != NULL) {
                    sub_144d9c130(((uint64_t)(v998)));
                }
                v996->f0xf0a_16 = v997 + 4;
                v996->f0xf00_64 = (uint64_t)v1000;
                v999 = v996->f0xf08_16;
            }
            v996->f0xf08_16 = v999 + 1;
            *(ptr_u *)(((char *)(v1000)) + ((uint64_t)(uint16_t)v999 << 3)) = v989;
            v1001 = ((struct s_143910450_485 *)(*(ptr_u *)&local_2b58[48]));
            v995->f0xf6_8 = 1;
            *(uint64_u *)(v1001->f0x440_64 + 280) = *(uint64_u *)(v1001->f0x2b0_64 + ((uint64_t)(v1001->f0x2ac_32 - 1) << 3));
            sub_1412ec180(116, 0, 1);
            sub_145d99210(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1001->f0x2b0_64 + ((uint64_t)(v1001->f0x2ac_32 - 1) << 3)))));
            v1002 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1003 = v1002->f0x4_32;
            if ((int32_t)v1003 < 22) {
                if (v1003 <= 29 && v1002->f0x0_32 <= 29) {
                    sub_145761eb0(v1002, 30);
                }
                v1002->f0x4_32 = 30;
                v1004 = v1003;
                do {
                    *(uint64_u *)(v1002->f0x8_64 + ((uint64_t)v1004 << 3)) = 0;
                    v1004 = v1004 + 1;
                } while (v1004 != 30);
            }
            v1005 = v1002->f0x8_64 + 168;
            v1006 = ((struct s_141dbfb10_33 *)(*(ptr_u *)v1005));
            if (v1006 == NULL) {
                v1007 = (struct s_143910450_489 *)sub_144f97130(48);
                if (v1007 != NULL) {
                    v1007->f0x0_64 = 0;
                    v1007->f0x8_32 = 0;
                    *(v256_u *)&v1007->f0x10_64 = v256(0, 0, 0, 0);
                }
                *(ptr_u *)v1005 = v1007;
                v1006 = ((struct s_141dbfb10_33 *)(*(ptr_u *)(v1002->f0x8_64 + 168)));
            }
            v1008 = (struct s_143910450_490 *)v1006->f0x10_64;
            if (v1008 == NULL) {
                v1008 = (struct s_143910450_490 *)sub_144f97130(32);
                if (v1008 != NULL) {
                    v1009 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab138));
                    v1008->f0x0_64 = 0;
                    v1008->f0x8_32 = 0;
                    *(uint128_u *)&v1008->f0x10_64 = 0;
                    if (v1009 != NULL) {
                        v1010 = v1009->f0xc_32;
                        v1008->f0x1c_32 = v1010;
                        v1011 = v1010 + 31;
                        v1012 = (int32_t)v1011 >> 5;
                        v1008->f0x18_32 = v1012;
                        if (v1011 >= 32) {
                            v1013 = (uint64_t)v1012 << 2;
                            v1014 = (void *)sub_144f97130(v1013);
                            v1008->f0x10_64 = (uint64_t)v1014;
                            if (v1012 != 1) {
                                memset(v1014, 0, v1013);
                            } else {
                                *(uint32_u *)v1014 = 0;
                            }
                        }
                    }
                }
                v1006->f0x10_64 = (uint64_t)v1008;
            }
            sub_1439225e0(v1008);
            sub_141c864b0();
            sub_1412ec470(142);
            sub_1412ec180(142, 0, 0);
            v1015 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1001->f0x2b0_64 + ((uint64_t)(v1001->f0x2ac_32 - 1) << 3))));
            v1016 = ((char *)((void *)v1015)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1016)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1015->f0x160_64)), ((struct class_1461fd800 *)(v1016)));
            v1015->f0x197_8 = 1;
            v1015->f0x195_8 = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1001->f0x2b0_64 + ((uint64_t)(v1001->f0x2ac_32 - 1) << 3)))), 1);
            v1017 = (uint64_t)(v1001->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1001->f0x440_64 + 288) = *(uint64_u *)(v1001->f0x2b0_64 + v1017);
            sub_145d96240(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1001->f0x2b0_64 + v1017))), 0);
            sub_1439225f0(((struct s_14179e3c0_0 *)(sub_141d440b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(298);
            sub_1412ec180(298, 0, 0);
            v1018 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1001->f0x2b0_64 + ((uint64_t)(v1001->f0x2ac_32 - 1) << 3))));
            v1019 = ((char *)((void *)v1018)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1019)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1018->f0x160_64)), ((struct class_1461fd800 *)(v1019)));
            v1018->f0x197_8 = 1;
            v1018->f0x195_8 = 0;
            *(uint64_u *)(v1001->f0x440_64 + 256) = *(uint64_u *)(v1001->f0x2b0_64 + ((uint64_t)(v1001->f0x2ac_32 - 1) << 3));
            sub_1412ec180(17, 0, 0);
            *(ptr_u *)local_2450 = local_2af8;
            *(ptr_u *)&local_2450[8] = (void *)sub_143922600;
            *(ptr_u *)&local_2450[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2450[24] = (void *)sub_140004380;
            v1020 = (struct s_143910450_493 *)sub_141c86590(local_2450, 0x680bc670, 0);
            v1021 = ((struct s_143910450_494 *)(*(ptr_u *)(v1001->f0x40_64 + ((uint64_t)(v1001->f0x3c_32 - 1) << 3))));
            v1021->f0xd8_32 = v1021->f0xd8_32 | 0x400;
            v1022 = (struct s_143910450_496 *)sub_144f2e340(((void *)(*(uint64_u *)(v1021->f0x80_64 + 32))), v1021->f0x88_32);
            v1023 = v1022->f0xf08_16;
            v1024 = (void *)v1022->f0xf00_64;
            if (v1023 != v1022->f0xf0a_16) {
                v1025 = v1023;
                v1026 = v1024;
            } else {
                v1026 = (void *)sub_144d9c140(8, ((uint64_t)v1023 << 3) + 32);
                if (v1023 != 0) {
                    memcpy(v1026, v1024, (uint32_t)v1023 << 3);
                }
                if (v1024 != NULL) {
                    sub_144d9c130(((uint64_t)(v1024)));
                }
                v1022->f0xf0a_16 = v1023 + 4;
                v1022->f0xf00_64 = (uint64_t)v1026;
                v1025 = v1022->f0xf08_16;
            }
            v1027 = *(uint64_u *)&local_2af8[40];
            v1022->f0xf08_16 = v1025 + 1;
            *(uint64_u *)(((char *)(v1026)) + ((uint64_t)(uint16_t)v1025 << 3)) = v1027;
            v1021->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v1020;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 9;
            v1028 = *(uint64_u *)&local_29d0[152];
            v1029 = (struct s_143910450_498 *)sub_144f2e340(((void *)(*(uint64_u *)(v1020->f0x80_64 + 32))), v1020->f0x88_32);
            v1030 = v1029->f0xf08_16;
            v1031 = (void *)v1029->f0xf00_64;
            if (v1030 != v1029->f0xf0a_16) {
                v1032 = v1030;
                v1033 = v1031;
            } else {
                v1033 = (void *)sub_144d9c140(8, ((uint64_t)v1030 << 3) + 32);
                if (v1030 != 0) {
                    memcpy(v1033, v1031, (uint32_t)v1030 << 3);
                }
                if (v1031 != NULL) {
                    sub_144d9c130(((uint64_t)(v1031)));
                }
                v1029->f0xf0a_16 = v1030 + 4;
                v1029->f0xf00_64 = (uint64_t)v1033;
                v1032 = v1029->f0xf08_16;
            }
            v1034 = ((struct s_143910450_499 *)(*(ptr_u *)&local_2b58[48]));
            v1029->f0xf08_16 = v1032 + 1;
            *(uint64_u *)(((char *)(v1033)) + ((uint64_t)(uint16_t)v1032 << 3)) = v1028;
            v1020->f0xf6_8 = 1;
            v1035 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2a40[96] = *(uint64_u *)(v1034->f0x40_64 + ((uint64_t)(v1034->f0x3c_32 - 1) << 3));
            sub_1439226b0(((struct s_141f128f0_407 *)(sub_145b4a470(v1035))));
            sub_141c864b0();
            sub_1412ec470(299);
            sub_1412ec180(299, 1, 0);
            v1036 = ((struct s_141f128f0_33 *)(*(ptr_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3))));
            v1037 = ((char *)((void *)v1036)) + 192;
            v1036->f0x110_32 = 1;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1037)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1036->f0x160_64)), ((struct class_1461fd800 *)(v1037)));
            v1036->f0x197_8 = 1;
            v1036->f0x195_8 = 0;
            v1038 = (uint64_t)(v1034->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1034->f0x440_64 + 216) = *(uint64_u *)(v1034->f0x2b0_64 + v1038);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1034->f0x2b0_64 + v1038))), 1);
            v1039 = *(uint64_u *)(v1034->f0x40_64 + ((uint64_t)(v1034->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v1039 = *(uint32_u *)v1039 | 0x400;
            sub_1439226c0(((struct s_141f128f0_407 *)(sub_145b4a470(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(299);
            sub_1412ec180(299, 0, 0);
            v1040 = ((struct s_141f128f0_33 *)(*(ptr_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3))));
            v1041 = ((char *)((void *)v1040)) + 192;
            v1040->f0x110_32 = 1;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1041)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1040->f0x160_64)), ((struct class_1461fd800 *)(v1041)));
            v1040->f0x197_8 = 1;
            v1040->f0x195_8 = 0;
            v1042 = (uint64_t)(v1034->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1034->f0x440_64 + 224) = *(uint64_u *)(v1034->f0x2b0_64 + v1042);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1034->f0x2b0_64 + v1042))), 1);
            sub_1439226d0(((struct s_141f128f0_407 *)(sub_145d99110(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(347);
            sub_1412ec180(347, 0, 0);
            v1043 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3))));
            v1044 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1045 = (struct s_143910450_505 *)sub_145a760a0(v1044, 3, ((struct s_14179e3c0_0 *)(((char *)((void *)v1044)) + 2272)));
            v1046 = v1043->f0x98_32;
            v1043->f0x98_32 = v1046 + 1;
            v1047 = ((char *)((void *)v1043)) + ((int64_t)v1046 << 4);
            *(ptr_u *)(((char *)(v1047)) + 80) = v1045;
            *(ptr_u *)(((char *)(v1047)) + 72) = (void *)sub_1439226e0;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1045->f0x18_64)), ((struct class_1461fd800 *)(v1043)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1045)) + 40)), ((struct class_1461fd800 *)(v1043)));
            v1048 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3))));
            v1049 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1050 = (struct s_143910450_507 *)sub_145a760a0(v1049, 5, ((struct s_14179e3c0_0 *)(((char *)((void *)v1049)) + 2352)));
            v1051 = v1048->f0x98_32;
            v1048->f0x98_32 = v1051 + 1;
            v1052 = ((char *)((void *)v1048)) + ((int64_t)v1051 << 4);
            *(ptr_u *)(((char *)(v1052)) + 80) = v1050;
            *(ptr_u *)(((char *)(v1052)) + 72) = (void *)sub_1439226e0;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1050->f0x18_64)), ((struct class_1461fd800 *)(v1048)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1050)) + 40)), ((struct class_1461fd800 *)(v1048)));
            v1053 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3))));
            v1053->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1053)), 1);
            v1054 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_2b58[40]));
            sub_145d991b0(v1054, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3)))), 0);
            v1055 = ((struct s_140141810_42 *)(*(ptr_u *)(v1034->f0x40_64 + ((uint64_t)(v1034->f0x3c_32 - 1) << 3))));
            v1055->f0xd8_32 = v1055->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2a40[88] = v1055;
            sub_143922760(((struct s_141f128f0_407 *)(sub_145d99110(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(347);
            sub_1412ec180(347, 0, 0);
            v1056 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3))));
            v1057 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1058 = (struct s_143910450_511 *)sub_145a760a0(v1057, 3, ((struct s_14179e3c0_0 *)(((char *)((void *)v1057)) + 2272)));
            v1059 = v1056->f0x98_32;
            v1056->f0x98_32 = v1059 + 1;
            v1060 = ((char *)((void *)v1056)) + ((int64_t)v1059 << 4);
            *(ptr_u *)(((char *)(v1060)) + 80) = v1058;
            *(ptr_u *)(((char *)(v1060)) + 72) = (void *)sub_1439226e0;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1058->f0x18_64)), ((struct class_1461fd800 *)(v1056)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1058)) + 40)), ((struct class_1461fd800 *)(v1056)));
            v1061 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3))));
            v1062 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1063 = (struct s_143910450_513 *)sub_145a760a0(v1062, 5, ((struct s_14179e3c0_0 *)(((char *)((void *)v1062)) + 2352)));
            v1064 = v1061->f0x98_32;
            v1061->f0x98_32 = v1064 + 1;
            v1065 = ((char *)((void *)v1061)) + ((int64_t)v1064 << 4);
            *(ptr_u *)(((char *)(v1065)) + 80) = v1063;
            *(ptr_u *)(((char *)(v1065)) + 72) = (void *)sub_1439226e0;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1063->f0x18_64)), ((struct class_1461fd800 *)(v1061)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1063)) + 40)), ((struct class_1461fd800 *)(v1061)));
            v1066 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3))));
            v1066->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1066)), 1);
            sub_145d991b0(v1054, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3)))), 0);
            v1067 = *(uint64_u *)(v1034->f0x40_64 + ((uint64_t)(v1034->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v1067 = *(uint32_u *)v1067 | 0x400;
            sub_143922770(((struct s_141f128f0_407 *)(sub_145b3f750(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(318);
            sub_1412ec180(318, 0, 0);
            v1068 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3))));
            v1068->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1068)), 1);
            sub_145d99240(v1054, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3)))), 0);
            v1069 = *(uint64_u *)(v1034->f0x40_64 + ((uint64_t)(v1034->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v1069 = *(uint32_u *)v1069 | 0x400;
            sub_143922780(((struct s_141f128f0_407 *)(sub_145bc4330(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(337);
            sub_1412ec180(337, 0, 0);
            v1070 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3))));
            v1070->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1070)), 1);
            v1071 = ((struct s_140141810_42 *)(*(ptr_u *)(v1034->f0x40_64 + ((uint64_t)(v1034->f0x3c_32 - 1) << 3))));
            v1071->f0xd8_32 = v1071->f0xd8_32 | 0x400;
            sub_143922790(((struct s_141f128f0_407 *)(sub_145b3f870(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(308);
            sub_1412ec180(308, 0, 0);
            v1072 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1034->f0x2b0_64 + ((uint64_t)(v1034->f0x2ac_32 - 1) << 3))));
            v1073 = ((char *)((void *)v1072)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1073)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1072->f0x160_64)), ((struct class_1461fd800 *)(v1073)));
            v1072->f0x197_8 = 1;
            v1072->f0x195_8 = 0;
            v1074 = (uint64_t)(v1034->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1034->f0x440_64 + 432) = *(uint64_u *)(v1034->f0x2b0_64 + v1074);
            *(uint8_t *)(*(uint64_u *)(v1034->f0x2b0_64 + v1074) + 281) = 0;
            v1075 = v1034->f0x3c_32 - 1;
            v1076 = ((struct s_143910450_522 *)(*(ptr_u *)(v1034->f0x40_64 + (v1075 << 3))));
            v1077 = (struct s_143910450_524 *)sub_144f2e340(((void *)(*(uint64_u *)(v1076->f0x80_64 + 32))), v1076->f0x88_32);
            v1078 = v1077->f0xf08_16;
            v1079 = (void *)v1077->f0xf00_64;
            if (v1078 != v1077->f0xf0a_16) {
                v1080 = v1078;
                v1081 = v1079;
            } else {
                v1081 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, ((uint64_t)v1078 << 3) + 32, 0);
                if (v1078 != 0) {
                    memcpy(v1081, v1079, (uint32_t)v1078 << 3);
                }
                if (v1079 != NULL) {
                    sub_144d9c130(((uint64_t)(v1079)));
                }
                v1082 = *(ptr_u *)&local_2b58[32];
                v1077->f0xf0a_16 = v1078 + 4;
                v1077->f0xf00_64 = (uint64_t)v1081;
                v1080 = v1077->f0xf08_16;
                v1075 = *(uint32_u *)v1082 - 1;
            }
            v1083 = *(ptr_u *)&local_2b58[64];
            v1077->f0xf08_16 = v1080 + 1;
            *(ptr_u *)(((char *)(v1081)) + ((uint64_t)(uint16_t)v1080 << 3)) = v1071;
            v1076->f0xf6_8 = 1;
            v1084 = ((struct s_143910450_525 *)(*(ptr_u *)(*(uint64_u *)v1083 + (v1075 << 3))));
            v1085 = (struct s_143910450_527 *)sub_144f2e340(((void *)(*(uint64_u *)(v1084->f0x80_64 + 32))), v1084->f0x88_32);
            v1086 = v1085->f0xf08_16;
            v1087 = (void *)v1085->f0xf00_64;
            if (v1086 != v1085->f0xf0a_16) {
                v1088 = v1086;
                v1089 = v1087;
            } else {
                v1089 = (void *)sub_144d9c140(8, ((uint64_t)v1086 << 3) + 32);
                v1090 = *(ptr_u *)&local_2b58[32];
                if (v1086 != 0) {
                    memcpy(v1089, v1087, (uint32_t)v1086 << 3);
                }
                if (v1087 != NULL) {
                    sub_144d9c130(((uint64_t)(v1087)));
                }
                v1085->f0xf0a_16 = v1086 + 4;
                v1085->f0xf00_64 = (uint64_t)v1089;
                v1088 = v1085->f0xf08_16;
                v1075 = *(uint32_u *)v1090 - 1;
            }
            v1091 = *(uint64_u *)&local_2b58[56];
            v1085->f0xf08_16 = v1088 + 1;
            *(uint64_u *)(((char *)(v1089)) + ((uint64_t)(uint16_t)v1088 << 3)) = v1091;
            v1092 = ((struct s_143910450_528 *)(*(ptr_u *)&local_2b58[48]));
            v1084->f0xf6_8 = 1;
            v1093 = ((struct s_140141810_42 *)(*(ptr_u *)(v1092->f0x40_64 + (v1075 << 3))));
            v1093->f0xd8_32 = v1093->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2a40[80] = v1093;
            sub_1439227b0(((struct s_141f128f0_407 *)(sub_145b3f870(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            v1094 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1092->f0x2b0_64 + ((uint64_t)(v1092->f0x2ac_32 - 1) << 3))));
            v1095 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1096 = (struct s_143910450_531 *)sub_145d99270(v1095, ((struct s_14179e3c0_0 *)(((char *)((void *)v1095)) + 2312)));
            v1097 = v1094->f0x98_32;
            v1094->f0x98_32 = v1097 + 1;
            v1098 = ((char *)((void *)v1094)) + ((int64_t)v1097 << 4);
            *(ptr_u *)(((char *)(v1098)) + 80) = v1096;
            *(ptr_u *)(((char *)(v1098)) + 72) = (void *)sub_1439227c0;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1096->f0x18_64)), ((struct class_1461fd800 *)(v1094)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1096)) + 40)), ((struct class_1461fd800 *)(v1094)));
            v1099 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1092->f0x2b0_64 + ((uint64_t)(v1092->f0x2ac_32 - 1) << 3))));
            v1100 = ((char *)((void *)v1099)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1100)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1099->f0x160_64)), ((struct class_1461fd800 *)(v1100)));
            v1099->f0x197_8 = 1;
            v1099->f0x195_8 = 1;
            v1101 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1092->f0x2b0_64 + ((uint64_t)(v1092->f0x2ac_32 - 1) << 3))));
            v1101->f0x110_32 = 5;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1101)), 1);
            *(uint64_u *)(v1092->f0x440_64 + 240) = *(uint64_u *)(v1092->f0x2b0_64 + ((uint64_t)(v1092->f0x2ac_32 - 1) << 3));
            v1102 = *(uint64_u *)(v1092->f0x40_64 + ((uint64_t)(v1092->f0x3c_32 - 1) << 3));
            sub_143922850(((struct s_141f128f0_407 *)(sub_145b3f870(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            v1103 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1092->f0x2b0_64 + ((uint64_t)(v1092->f0x2ac_32 - 1) << 3))));
            v1104 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1105 = (struct s_143910450_536 *)sub_145d99270(v1104, ((struct s_14179e3c0_0 *)(((char *)((void *)v1104)) + 2312)));
            v1106 = v1103->f0x98_32;
            v1103->f0x98_32 = v1106 + 1;
            v1107 = ((char *)((void *)v1103)) + ((int64_t)v1106 << 4);
            *(ptr_u *)(((char *)(v1107)) + 80) = v1105;
            *(ptr_u *)(((char *)(v1107)) + 72) = (void *)sub_1439227c0;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1105->f0x18_64)), ((struct class_1461fd800 *)(v1103)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1105)) + 40)), ((struct class_1461fd800 *)(v1103)));
            v1108 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1092->f0x2b0_64 + ((uint64_t)(v1092->f0x2ac_32 - 1) << 3))));
            v1109 = ((char *)((void *)v1108)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1109)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1108->f0x160_64)), ((struct class_1461fd800 *)(v1109)));
            v1108->f0x197_8 = 1;
            v1108->f0x195_8 = 1;
            v1110 = (uint64_t)(v1092->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1092->f0x440_64 + 232) = *(uint64_u *)(v1092->f0x2b0_64 + v1110);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1092->f0x2b0_64 + v1110))), 1);
            v1111 = v1092->f0x3c_32 - 1;
            v1112 = ((struct s_143910450_538 *)(*(ptr_u *)(v1092->f0x40_64 + (v1111 << 3))));
            v1113 = (struct s_143910450_540 *)sub_144f2e340(((void *)(*(uint64_u *)(v1112->f0x80_64 + 32))), v1112->f0x88_32);
            v1114 = v1113->f0xf08_16;
            v1115 = (void *)v1113->f0xf00_64;
            if (v1114 != v1113->f0xf0a_16) {
                v1116 = v1114;
                v1117 = v1115;
            } else {
                v1117 = (void *)sub_144d9c140(8, ((uint64_t)v1114 << 3) + 32);
                if (v1114 != 0) {
                    memcpy(v1117, v1115, (uint32_t)v1114 << 3);
                }
                if (v1115 != NULL) {
                    sub_144d9c130(((uint64_t)(v1115)));
                }
                v1118 = *(ptr_u *)&local_2b58[32];
                v1113->f0xf0a_16 = v1114 + 4;
                v1113->f0xf00_64 = (uint64_t)v1117;
                v1116 = v1113->f0xf08_16;
                v1111 = *(uint32_u *)v1118 - 1;
            }
            v1119 = *(ptr_u *)&local_2b58[64];
            v1113->f0xf08_16 = v1116 + 1;
            *(uint64_u *)(((char *)(v1117)) + ((uint64_t)(uint16_t)v1116 << 3)) = v1102;
            v1112->f0xf6_8 = 1;
            v1120 = ((struct s_143910450_541 *)(*(ptr_u *)(*(uint64_u *)v1119 + (v1111 << 3))));
            v1121 = (struct s_143910450_543 *)sub_144f2e340(((void *)(*(uint64_u *)(v1120->f0x80_64 + 32))), v1120->f0x88_32);
            v1122 = v1121->f0xf08_16;
            v1123 = (void *)v1121->f0xf00_64;
            if (v1122 != v1121->f0xf0a_16) {
                v1124 = v1122;
                v1125 = v1123;
                v1126 = *(ptr_u *)&local_2b58[32];
            } else {
                v1125 = (void *)sub_144d9c140(8, ((uint64_t)v1122 << 3) + 32);
                if (v1122 != 0) {
                    memcpy(v1125, v1123, (uint32_t)v1122 << 3);
                }
                if (v1123 != NULL) {
                    sub_144d9c130(((uint64_t)(v1123)));
                }
                v1126 = *(ptr_u *)&local_2b58[32];
                v1121->f0xf0a_16 = v1122 + 4;
                v1121->f0xf00_64 = (uint64_t)v1125;
                v1124 = v1121->f0xf08_16;
                v1111 = *(uint32_u *)v1126 - 1;
            }
            v1127 = *(uint64_u *)&local_2b58[56];
            v1121->f0xf08_16 = v1124 + 1;
            v1128 = *(ptr_u *)&local_2b58[64];
            *(uint64_u *)(((char *)(v1125)) + ((uint64_t)(uint16_t)v1124 << 3)) = v1127;
            v1120->f0xf6_8 = 1;
            v1129 = ((struct s_140141810_42 *)(*(ptr_u *)(*(uint64_u *)v1128 + (v1111 << 3))));
            v1129->f0xd8_32 = v1129->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2a40[32] = v1129;
            sub_1412ec180(116, 0, 1);
            sub_143922860(((struct s_1437d8190_0 *)(sub_145b77790(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(153);
            sub_1412ec180(153, 0, 0);
            v1130 = ((struct s_143910450_545 *)(*(ptr_u *)(*(uint64_u *)v1128 + ((uint64_t)(*(uint32_u *)v1126 - 1) << 3))));
            v1131 = (struct s_143910450_547 *)sub_144f2e340(((void *)(*(uint64_u *)(v1130->f0x80_64 + 32))), v1130->f0x88_32);
            v1132 = v1131->f0xf08_16;
            v1133 = (void *)v1131->f0xf00_64;
            if (v1132 != v1131->f0xf0a_16) {
                v1134 = v1132;
                v1135 = v1133;
            } else {
                v1135 = (void *)sub_144d9c140(8, ((uint64_t)v1132 << 3) + 32);
                if (v1132 != 0) {
                    memcpy(v1135, v1133, (uint32_t)v1132 << 3);
                }
                if (v1133 != NULL) {
                    sub_144d9c130(((uint64_t)(v1133)));
                }
                v1131->f0xf0a_16 = v1132 + 4;
                v1131->f0xf00_64 = (uint64_t)v1135;
                v1134 = v1131->f0xf08_16;
            }
            v1136 = *(uint64_u *)&local_2a40[32];
            v1131->f0xf08_16 = v1134 + 1;
            *(uint64_u *)(((char *)(v1135)) + ((uint64_t)(uint16_t)v1134 << 3)) = v1136;
            v1130->f0xf6_8 = 1;
            v1137 = ((struct s_143910450_548 *)(*(ptr_u *)&local_2b58[48]));
            v1138 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1137->f0x2b0_64 + ((uint64_t)(v1137->f0x2ac_32 - 1) << 3))));
            v1139 = ((char *)((void *)v1138)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1139)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1138->f0x160_64)), ((struct class_1461fd800 *)(v1139)));
            v1138->f0x197_8 = 1;
            v1138->f0x195_8 = 0;
            v1140 = (uint64_t)(v1137->f0x2ac_32 - 1) << 3;
            v1141 = ((struct s_140c99400_33 *)(*(ptr_u *)(v1137->f0x2b0_64 + v1140)));
            v1141->f0x196_8 = 1;
            *(ptr_u *)(v1137->f0x440_64 + 24) = v1141;
            sub_141d91ff0(((struct s_141d91ff0_0 *)(*(uint64_u *)(v1137->f0x2b0_64 + v1140))), 200);
            v1142 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1137->f0x2b0_64 + ((uint64_t)(v1137->f0x2ac_32 - 1) << 3))));
            v1142->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1142)), 1);
            sub_143922870(((struct s_141f128f0_407 *)(sub_145bc0da0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(215);
            sub_1412ec180(215, 0, 0);
            v1143 = ((struct s_140141810_42 *)(*(ptr_u *)(v1137->f0x40_64 + ((uint64_t)(v1137->f0x3c_32 - 1) << 3))));
            v1143->f0xd8_32 = v1143->f0xd8_32 | 0x400;
            sub_143922880(((struct s_141f128f0_407 *)(sub_145bc0eb0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(219);
            sub_1412ec180(219, 0, 0);
            v1144 = v1137->f0x3c_32 - 1;
            v1145 = ((struct s_143910450_554 *)(*(ptr_u *)(v1137->f0x40_64 + (v1144 << 3))));
            v1146 = (struct s_143910450_556 *)sub_144f2e340(((void *)(*(uint64_u *)(v1145->f0x80_64 + 32))), v1145->f0x88_32);
            v1147 = v1146->f0xf08_16;
            v1148 = (void *)v1146->f0xf00_64;
            if (v1147 != v1146->f0xf0a_16) {
                v1149 = v1147;
                v1150 = v1148;
            } else {
                v1150 = (void *)sub_144d9c140(8, ((uint64_t)v1147 << 3) + 32);
                if (v1147 != 0) {
                    memcpy(v1150, v1148, (uint32_t)v1147 << 3);
                }
                if (v1148 != NULL) {
                    sub_144d9c130(((uint64_t)(v1148)));
                }
                v1151 = *(ptr_u *)&local_2b58[32];
                v1146->f0xf0a_16 = v1147 + 4;
                v1146->f0xf00_64 = (uint64_t)v1150;
                v1149 = v1146->f0xf08_16;
                v1144 = *(uint32_u *)v1151 - 1;
            }
            v1152 = *(uint64_u *)&local_2b58[56];
            v1146->f0xf08_16 = v1149 + 1;
            *(uint64_u *)(((char *)(v1150)) + ((uint64_t)(uint16_t)v1149 << 3)) = v1152;
            v1153 = *(ptr_u *)&local_2b58[64];
            v1145->f0xf6_8 = 1;
            v1154 = ((struct s_143910450_557 *)(*(ptr_u *)(*(uint64_u *)v1153 + (v1144 << 3))));
            v1155 = (struct s_143910450_559 *)sub_144f2e340(((void *)(*(uint64_u *)(v1154->f0x80_64 + 32))), v1154->f0x88_32);
            v1156 = v1155->f0xf08_16;
            v1157 = (void *)v1155->f0xf00_64;
            if (v1156 != v1155->f0xf0a_16) {
                v1158 = v1156;
                v1159 = v1157;
                v1160 = *(ptr_u *)&local_2b58[32];
            } else {
                v1159 = (void *)sub_144d9c140(8, ((uint64_t)v1156 << 3) + 32);
                if (v1156 != 0) {
                    memcpy(v1159, v1157, (uint32_t)v1156 << 3);
                }
                if (v1157 != NULL) {
                    sub_144d9c130(((uint64_t)(v1157)));
                }
                v1160 = *(ptr_u *)&local_2b58[32];
                v1155->f0xf0a_16 = v1156 + 4;
                v1155->f0xf00_64 = (uint64_t)v1159;
                v1158 = v1155->f0xf08_16;
                v1144 = *(uint32_u *)v1160 - 1;
            }
            v1155->f0xf08_16 = v1158 + 1;
            v1161 = *(ptr_u *)&local_2b58[64];
            *(ptr_u *)(((char *)(v1159)) + ((uint64_t)(uint16_t)v1158 << 3)) = v1143;
            v1154->f0xf6_8 = 1;
            v1162 = ((struct s_140141810_42 *)(*(ptr_u *)(*(uint64_u *)v1161 + (v1144 << 3))));
            v1162->f0xd8_32 = v1162->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2ac8[96] = v1162;
            sub_143922890(((struct s_141f128f0_407 *)(sub_145bc0fc0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(194);
            sub_1412ec180(194, 0, 0);
            v1163 = ((struct s_143910450_561 *)(*(ptr_u *)(*(uint64_u *)v1161 + ((uint64_t)(*(uint32_u *)v1160 - 1) << 3))));
            v1164 = (struct s_143910450_563 *)sub_144f2e340(((void *)(*(uint64_u *)(v1163->f0x80_64 + 32))), v1163->f0x88_32);
            v1165 = v1164->f0xf08_16;
            v1166 = (void *)v1164->f0xf00_64;
            if (v1165 != v1164->f0xf0a_16) {
                v1167 = v1165;
                v1168 = v1166;
            } else {
                v1168 = (void *)sub_144d9c140(8, ((uint64_t)v1165 << 3) + 32);
                if (v1165 != 0) {
                    memcpy(v1168, v1166, (uint32_t)v1165 << 3);
                }
                if (v1166 != NULL) {
                    sub_144d9c130(((uint64_t)(v1166)));
                }
                v1164->f0xf0a_16 = v1165 + 4;
                v1164->f0xf00_64 = (uint64_t)v1168;
                v1167 = v1164->f0xf08_16;
            }
            v1169 = *(uint64_u *)&local_2b58[56];
            v1170 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
            v1164->f0xf08_16 = v1167 + 1;
            *(uint64_u *)(((char *)(v1168)) + ((uint64_t)(uint16_t)v1167 << 3)) = v1169;
            v1163->f0xf6_8 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1170->f0x2b0_64 + ((uint64_t)(v1170->f0x2ac_32 - 1) << 3)))), 1);
            sub_1412ec180(97, 0, 1);
            v1171 = ((struct s_140141810_42 *)(*(ptr_u *)(v1170->f0x40_64 + ((uint64_t)(v1170->f0x3c_32 - 1) << 3))));
            v1171->f0xd8_32 = v1171->f0xd8_32 | 0x400;
            sub_14257f7f0(((struct s_14257f7f0_0 *)(*(uint64_u *)(v1170->f0x2b0_64 + ((uint64_t)(v1170->f0x2ac_32 - 1) << 3)))));
            *(ptr_u *)local_2470 = local_2af8;
            *(ptr_u *)&local_2470[8] = (void *)sub_1439228a0;
            *(ptr_u *)&local_2470[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2470[24] = (void *)sub_140004380;
            sub_141c86590(local_2470, 0x63af8e1b, 0);
            v1172 = v1170->f0x3c_32 - 1;
            v1173 = ((struct s_143910450_566 *)(*(ptr_u *)(v1170->f0x40_64 + (v1172 << 3))));
            v1174 = (struct s_143910450_568 *)sub_144f2e340(((void *)(*(uint64_u *)(v1173->f0x80_64 + 32))), v1173->f0x88_32);
            v1175 = v1174->f0xf08_16;
            v1176 = (void *)v1174->f0xf00_64;
            if (v1175 != v1174->f0xf0a_16) {
                v1177 = v1175;
                v1178 = v1176;
            } else {
                v1178 = (void *)sub_144d9c140(8, ((uint64_t)v1175 << 3) + 32);
                if (v1175 != 0) {
                    memcpy(v1178, v1176, (uint32_t)v1175 << 3);
                }
                if (v1176 != NULL) {
                    sub_144d9c130(((uint64_t)(v1176)));
                }
                v1179 = *(ptr_u *)&local_2b58[32];
                v1174->f0xf0a_16 = v1175 + 4;
                v1174->f0xf00_64 = (uint64_t)v1178;
                v1177 = v1174->f0xf08_16;
                v1172 = *(uint32_u *)v1179 - 1;
            }
            v1180 = *(ptr_u *)&local_2b58[64];
            v1174->f0xf08_16 = v1177 + 1;
            *(ptr_u *)(((char *)(v1178)) + ((uint64_t)(uint16_t)v1177 << 3)) = v1171;
            v1173->f0xf6_8 = 1;
            v1181 = ((struct s_143910450_569 *)(*(ptr_u *)(*(uint64_u *)v1180 + (v1172 << 3))));
            v1182 = (struct s_143910450_571 *)sub_144f2e340(((void *)(*(uint64_u *)(v1181->f0x80_64 + 32))), v1181->f0x88_32);
            v1183 = v1182->f0xf08_16;
            v1184 = (void *)v1182->f0xf00_64;
            if (v1183 != v1182->f0xf0a_16) {
                v1185 = v1183;
                v1186 = v1184;
            } else {
                v1186 = (void *)sub_144d9c140(8, ((uint64_t)v1183 << 3) + 32);
                if (v1183 != 0) {
                    memcpy(v1186, v1184, (uint32_t)v1183 << 3);
                }
                if (v1184 != NULL) {
                    sub_144d9c130(((uint64_t)(v1184)));
                }
                v1187 = *(ptr_u *)&local_2b58[32];
                v1182->f0xf0a_16 = v1183 + 4;
                v1182->f0xf00_64 = (uint64_t)v1186;
                v1185 = v1182->f0xf08_16;
                v1172 = *(uint32_u *)v1187 - 1;
            }
            v1188 = *(uint64_u *)&local_2af8[32];
            v1182->f0xf08_16 = v1185 + 1;
            *(uint64_u *)(((char *)(v1186)) + ((uint64_t)(uint16_t)v1185 << 3)) = v1188;
            v1189 = *(ptr_u *)&local_2b58[64];
            v1181->f0xf6_8 = 1;
            v1190 = ((struct s_143910450_572 *)(*(ptr_u *)(*(uint64_u *)v1189 + (v1172 << 3))));
            v1191 = (struct s_143910450_574 *)sub_144f2e340(((void *)(*(uint64_u *)(v1190->f0x80_64 + 32))), v1190->f0x88_32);
            v1192 = v1191->f0xf08_16;
            v1193 = (void *)v1191->f0xf00_64;
            *(ptr_u *)&local_2ac8[40] = v1171;
            if (v1192 != v1191->f0xf0a_16) {
                v1194 = v1192;
                v1195 = v1193;
            } else {
                v1195 = (void *)sub_144d9c140(8, ((uint64_t)v1192 << 3) + 32);
                if (v1192 != 0) {
                    memcpy(v1195, v1193, (uint32_t)v1192 << 3);
                }
                if (v1193 != NULL) {
                    sub_144d9c130(((uint64_t)(v1193)));
                }
                v1196 = *(ptr_u *)&local_2b58[32];
                v1191->f0xf0a_16 = v1192 + 4;
                v1191->f0xf00_64 = (uint64_t)v1195;
                v1194 = v1191->f0xf08_16;
                v1172 = *(uint32_u *)v1196 - 1;
            }
            v1197 = *(uint64_u *)&local_2ac8[96];
            v1191->f0xf08_16 = v1194 + 1;
            *(uint64_u *)(((char *)(v1195)) + ((uint64_t)(uint16_t)v1194 << 3)) = v1197;
            v1190->f0xf6_8 = 1;
            v1198 = ((struct s_143910450_575 *)(*(ptr_u *)&local_2b58[48]));
            v1199 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2ac8[104] = *(uint64_u *)(v1198->f0x40_64 + (v1172 << 3));
            sub_143922940(((struct s_141f128f0_407 *)(sub_145d98fa0(v1199))));
            sub_141c864b0();
            sub_1412ec470(276);
            sub_1412ec180(276, 0, 0);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1198->f0x2b0_64 + ((uint64_t)(v1198->f0x2ac_32 - 1) << 3)))), 1);
            v1200 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1198->f0x2b0_64 + ((uint64_t)(v1198->f0x2ac_32 - 1) << 3))));
            v1201 = ((char *)((void *)v1200)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1201)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1200->f0x160_64)), ((struct class_1461fd800 *)(v1201)));
            v1200->f0x197_8 = 1;
            v1200->f0x195_8 = 0;
            v1202 = (uint64_t)(v1198->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1198->f0x440_64 + 144) = *(uint64_u *)(v1198->f0x2b0_64 + v1202);
            *(uint8_t *)(*(uint64_u *)(v1198->f0x2b0_64 + v1202) + 281) = 0;
            v1203 = *(uint64_u *)(v1198->f0x40_64 + ((uint64_t)(v1198->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v1203 = *(uint32_u *)v1203 | 0x400;
            sub_1412ec180(30, 0, 1);
            sub_1412ec180(40, 0, 1);
            sub_1412ec180(58, 0, 1);
            v1204 = *(uint64_u *)(v1198->f0x40_64 + ((uint64_t)(v1198->f0x3c_32 - 1) << 3));
            sub_143922950(((struct s_141f128f0_407 *)(sub_145d98fa0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(276);
            sub_1412ec180(276, 0, 0);
            v1205 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1198->f0x2b0_64 + ((uint64_t)(v1198->f0x2ac_32 - 1) << 3))));
            v1206 = ((char *)((void *)v1205)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1206)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1205->f0x160_64)), ((struct class_1461fd800 *)(v1206)));
            v1205->f0x197_8 = 1;
            v1205->f0x195_8 = 0;
            v1207 = (uint64_t)(v1198->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1198->f0x440_64 + 176) = *(uint64_u *)(v1198->f0x2b0_64 + v1207);
            v1208 = ((struct s_143910450_223 *)(*(ptr_u *)(v1198->f0x2b0_64 + v1207)));
            v1208->f0x119_8 = 0;
            v1209 = *(uint64_u *)(v1198->f0x40_64 + ((uint64_t)(v1198->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v1209 = *(uint32_u *)v1209 | 0x400;
            v1208->f0x110_32 = 5;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1208)), 1);
            v1210 = v1198->f0x3c_32;
            *(uint64_u *)&local_2ac8[56] = v1204;
            if (v1204 != 0) {
                v1211 = ((struct s_143910450_583 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(v1210 - 1) << 3))));
                v1212 = (struct s_143910450_585 *)sub_144f2e340(((void *)(*(uint64_u *)(v1211->f0x80_64 + 32))), v1211->f0x88_32);
                v1213 = v1212->f0xf08_16;
                v1214 = (void *)v1212->f0xf00_64;
                if (v1213 != v1212->f0xf0a_16) {
                    v1215 = v1213;
                    v1216 = v1214;
                    v1217 = v1210;
                    v1218 = *(uint64_u *)&local_2ac8[40];
                } else {
                    v1216 = (void *)sub_144d9c140(8, ((uint64_t)v1213 << 3) + 32);
                    v1218 = *(uint64_u *)&local_2ac8[40];
                    if (v1213 != 0) {
                        memcpy(v1216, v1214, (uint32_t)v1213 << 3);
                    }
                    if (v1214 != NULL) {
                        sub_144d9c130(((uint64_t)(v1214)));
                    }
                    v1219 = *(ptr_u *)&local_2b58[32];
                    v1212->f0xf0a_16 = v1213 + 4;
                    v1212->f0xf00_64 = (uint64_t)v1216;
                    v1215 = v1212->f0xf08_16;
                    v1217 = *(uint32_u *)v1219;
                }
                v1220 = *(uint64_u *)&local_2ac8[56];
                v1212->f0xf08_16 = v1215 + 1;
                v1198 = ((struct s_143910450_575 *)(*(ptr_u *)&local_2b58[48]));
                *(uint64_u *)(((char *)(v1216)) + ((uint64_t)(uint16_t)v1215 << 3)) = v1220;
                v1211->f0xf6_8 = 1;
            } else {
                v1217 = v1210;
                v1218 = *(uint64_u *)&local_2ac8[40];
            }
            v1221 = *(uint64_u *)(v1198->f0x40_64 + ((uint64_t)(v1217 - 1) << 3));
            sub_143922980(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            v1222 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1198->f0x2b0_64 + ((uint64_t)(v1198->f0x2ac_32 - 1) << 3))));
            v1222->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1222)), 1);
            sub_145d990e0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1198->f0x2b0_64 + ((uint64_t)(v1198->f0x2ac_32 - 1) << 3)))));
            v1223 = v1198->f0x3c_32;
            v1224 = (void *)v1198->f0x40_64;
            *(uint64_u *)&local_2af8[32] = v1221;
            v1225 = v1223 - 1;
            v1226 = ((struct s_143910450_587 *)(*(ptr_u *)(((char *)(v1224)) + (v1225 << 3))));
            v1226->f0xd8_32 = v1226->f0xd8_32 | 0x400;
            if (v1221 != 0) {
                v1227 = (struct s_143910450_589 *)sub_144f2e340(((void *)(*(uint64_u *)(v1226->f0x80_64 + 32))), v1226->f0x88_32);
                v1228 = v1227->f0xf08_16;
                v1229 = (void *)v1227->f0xf00_64;
                if (v1228 != v1227->f0xf0a_16) {
                    v1230 = v1228;
                    v1231 = v1229;
                } else {
                    v1231 = (void *)sub_144d9c140(8, ((uint64_t)v1228 << 3) + 32);
                    if (v1228 != 0) {
                        memcpy(v1231, v1229, (uint32_t)v1228 << 3);
                    }
                    v1232 = *(ptr_u *)&local_2b58[32];
                    if (v1229 != NULL) {
                        sub_144d9c130(((uint64_t)(v1229)));
                    }
                    v1227->f0xf0a_16 = v1228 + 4;
                    v1227->f0xf00_64 = (uint64_t)v1231;
                    v1230 = v1227->f0xf08_16;
                    v1225 = *(uint32_u *)v1232 - 1;
                }
                v1233 = *(uint64_u *)&local_2af8[32];
                v1198 = ((struct s_143910450_575 *)(*(ptr_u *)&local_2b58[48]));
                v1227->f0xf08_16 = v1230 + 1;
                *(uint64_u *)(((char *)(v1231)) + ((uint64_t)(uint16_t)v1230 << 3)) = v1233;
                v1234 = *(ptr_u *)&local_2b58[64];
                v1226->f0xf6_8 = 1;
                v1218 = *(uint64_u *)&local_2ac8[40];
                *(uint64_u *)&local_2af8[40] = *(uint64_u *)(*(uint64_u *)v1234 + (v1225 << 3));
            } else {
                *(ptr_u *)&local_2af8[40] = v1226;
            }
            sub_143922990(((struct s_141f128f0_407 *)(sub_145b4a590(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(199);
            sub_1412ec180(199, 0, 0);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1198->f0x2b0_64 + ((uint64_t)(v1198->f0x2ac_32 - 1) << 3)))), 1);
            sub_145d99370(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1198->f0x2b0_64 + ((uint64_t)(v1198->f0x2ac_32 - 1) << 3)))));
            v1235 = v1198->f0x3c_32 - 1;
            v1236 = ((struct s_143910450_590 *)(*(ptr_u *)(v1198->f0x40_64 + (v1235 << 3))));
            v1237 = (struct s_143910450_592 *)sub_144f2e340(((void *)(*(uint64_u *)(v1236->f0x80_64 + 32))), v1236->f0x88_32);
            v1238 = v1237->f0xf08_16;
            v1239 = (void *)v1237->f0xf00_64;
            if (v1238 != v1237->f0xf0a_16) {
                v1240 = v1238;
                v1241 = v1239;
            } else {
                v1241 = (void *)sub_144d9c140(8, ((uint64_t)v1238 << 3) + 32);
                if (v1238 != 0) {
                    memcpy(v1241, v1239, (uint32_t)v1238 << 3);
                }
                if (v1239 != NULL) {
                    sub_144d9c130(((uint64_t)(v1239)));
                }
                v1242 = *(ptr_u *)&local_2b58[32];
                v1237->f0xf0a_16 = v1238 + 4;
                v1237->f0xf00_64 = (uint64_t)v1241;
                v1240 = v1237->f0xf08_16;
                v1235 = *(uint32_u *)v1242 - 1;
            }
            v1243 = *(uint64_u *)&local_2b58[56];
            v1237->f0xf08_16 = v1240 + 1;
            *(uint64_u *)(((char *)(v1241)) + ((uint64_t)(uint16_t)v1240 << 3)) = v1243;
            v1244 = *(ptr_u *)&local_2b58[64];
            v1236->f0xf6_8 = 1;
            v1245 = ((struct s_143910450_593 *)(*(ptr_u *)(*(uint64_u *)v1244 + (v1235 << 3))));
            v1246 = (struct s_143910450_595 *)sub_144f2e340(((void *)(*(uint64_u *)(v1245->f0x80_64 + 32))), v1245->f0x88_32);
            v1247 = v1246->f0xf08_16;
            v1248 = (void *)v1246->f0xf00_64;
            if (v1247 != v1246->f0xf0a_16) {
                v1249 = v1247;
                v1250 = v1248;
            } else {
                v1250 = (void *)sub_144d9c140(8, ((uint64_t)v1247 << 3) + 32);
                if (v1247 != 0) {
                    memcpy(v1250, v1248, (uint32_t)v1247 << 3);
                }
                if (v1248 != NULL) {
                    sub_144d9c130(((uint64_t)(v1248)));
                }
                v1251 = *(ptr_u *)&local_2b58[32];
                v1246->f0xf0a_16 = v1247 + 4;
                v1246->f0xf00_64 = (uint64_t)v1250;
                v1249 = v1246->f0xf08_16;
                v1235 = *(uint32_u *)v1251 - 1;
            }
            v1252 = *(uint64_u *)&local_2ac8[96];
            v1246->f0xf08_16 = v1249 + 1;
            *(uint64_u *)(((char *)(v1250)) + ((uint64_t)(uint16_t)v1249 << 3)) = v1252;
            v1253 = *(ptr_u *)&local_2b58[64];
            v1245->f0xf6_8 = 1;
            v1254 = ((struct s_143910450_596 *)(*(ptr_u *)(*(uint64_u *)v1253 + (v1235 << 3))));
            v1255 = (struct s_143910450_598 *)sub_144f2e340(((void *)(*(uint64_u *)(v1254->f0x80_64 + 32))), v1254->f0x88_32);
            v1256 = v1255->f0xf08_16;
            v1257 = (void *)v1255->f0xf00_64;
            if (v1256 != v1255->f0xf0a_16) {
                v1258 = v1256;
                v1259 = v1257;
            } else {
                v1259 = (void *)sub_144d9c140(8, ((uint64_t)v1256 << 3) + 32);
                if (v1256 != 0) {
                    memcpy(v1259, v1257, (uint32_t)v1256 << 3);
                }
                if (v1257 != NULL) {
                    sub_144d9c130(((uint64_t)(v1257)));
                }
                v1260 = *(ptr_u *)&local_2b58[32];
                v1255->f0xf0a_16 = v1256 + 4;
                v1255->f0xf00_64 = (uint64_t)v1259;
                v1258 = v1255->f0xf08_16;
                v1235 = *(uint32_u *)v1260 - 1;
            }
            v1261 = *(ptr_u *)&local_2b58[64];
            v1255->f0xf08_16 = v1258 + 1;
            *(uint64_u *)(((char *)(v1259)) + ((uint64_t)(uint16_t)v1258 << 3)) = v1218;
            v1254->f0xf6_8 = 1;
            v1262 = ((struct s_143910450_599 *)(*(ptr_u *)(*(uint64_u *)v1261 + (v1235 << 3))));
            v1263 = (struct s_143910450_601 *)sub_144f2e340(((void *)(*(uint64_u *)(v1262->f0x80_64 + 32))), v1262->f0x88_32);
            v1264 = v1263->f0xf08_16;
            v1265 = (void *)v1263->f0xf00_64;
            if (v1264 != v1263->f0xf0a_16) {
                v1266 = v1264;
                v1267 = v1265;
            } else {
                v1267 = (void *)sub_144d9c140(8, ((uint64_t)v1264 << 3) + 32);
                v1268 = *(ptr_u *)&local_2b58[32];
                if (v1264 != 0) {
                    memcpy(v1267, v1265, (uint32_t)v1264 << 3);
                }
                if (v1265 != NULL) {
                    sub_144d9c130(((uint64_t)(v1265)));
                }
                v1263->f0xf0a_16 = v1264 + 4;
                v1263->f0xf00_64 = (uint64_t)v1267;
                v1266 = v1263->f0xf08_16;
                v1235 = *(uint32_u *)v1268 - 1;
            }
            v1269 = *(uint64_u *)&local_2ac8[104];
            v1263->f0xf08_16 = v1266 + 1;
            *(uint64_u *)(((char *)(v1267)) + ((uint64_t)(uint16_t)v1266 << 3)) = v1269;
            v1270 = ((struct s_143910450_602 *)(*(ptr_u *)&local_2b58[48]));
            v1262->f0xf6_8 = 1;
            v1271 = ((struct s_140141810_42 *)(*(ptr_u *)(v1270->f0x40_64 + (v1235 << 3))));
            v1271->f0xd8_32 = v1271->f0xd8_32 | 0x400;
            sub_1439229a0(((struct s_141f128f0_407 *)(sub_145b4a590(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(199);
            sub_1412ec180(199, 0, 0);
            v1272 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1270->f0x2b0_64 + ((uint64_t)(v1270->f0x2ac_32 - 1) << 3))));
            v1273 = ((char *)((void *)v1272)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1273)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1272->f0x160_64)), ((struct class_1461fd800 *)(v1273)));
            v1272->f0x197_8 = 1;
            v1272->f0x195_8 = 0;
            v1274 = (uint64_t)(v1270->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1270->f0x440_64 + 64) = *(uint64_u *)(v1270->f0x2b0_64 + v1274);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1270->f0x2b0_64 + v1274))), 1);
            v1275 = v1270->f0x3c_32 - 1;
            v1276 = ((struct s_143910450_606 *)(*(ptr_u *)(v1270->f0x40_64 + (v1275 << 3))));
            v1277 = (struct s_143910450_608 *)sub_144f2e340(((void *)(*(uint64_u *)(v1276->f0x80_64 + 32))), v1276->f0x88_32);
            v1278 = v1277->f0xf08_16;
            v1279 = (void *)v1277->f0xf00_64;
            if (v1278 != v1277->f0xf0a_16) {
                v1280 = v1278;
                v1281 = v1279;
                v1282 = *(ptr_u *)&local_2b58[32];
            } else {
                v1281 = (void *)sub_144d9c140(8, ((uint64_t)v1278 << 3) + 32);
                if (v1278 != 0) {
                    memcpy(v1281, v1279, (uint32_t)v1278 << 3);
                }
                if (v1279 != NULL) {
                    sub_144d9c130(((uint64_t)(v1279)));
                }
                v1282 = *(ptr_u *)&local_2b58[32];
                v1277->f0xf0a_16 = v1278 + 4;
                v1277->f0xf00_64 = (uint64_t)v1281;
                v1280 = v1277->f0xf08_16;
                v1275 = *(uint32_u *)v1282 - 1;
            }
            v1277->f0xf08_16 = v1280 + 1;
            v1283 = *(ptr_u *)&local_2b58[64];
            *(ptr_u *)(((char *)(v1281)) + ((uint64_t)(uint16_t)v1280 << 3)) = v1271;
            v1276->f0xf6_8 = 1;
            v1284 = *(uint64_u *)(*(uint64_u *)v1283 + (v1275 << 3)) + 216;
            *(uint32_u *)v1284 = *(uint32_u *)v1284 | 0x400;
            sub_1439229b0(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(270);
            sub_1412ec180(270, 0, 0);
            v1285 = *(uint32_u *)v1282;
            if (*(uint64_u *)&local_2af8[32] == 0) {
                v1286 = v1285;
            } else {
                v1287 = ((struct s_143910450_610 *)(*(ptr_u *)(*(uint64_u *)v1283 + ((uint64_t)(v1285 - 1) << 3))));
                v1288 = (struct s_143910450_612 *)sub_144f2e340(((void *)(*(uint64_u *)(v1287->f0x80_64 + 32))), v1287->f0x88_32);
                v1289 = v1288->f0xf08_16;
                v1290 = (void *)v1288->f0xf00_64;
                if (v1289 != v1288->f0xf0a_16) {
                    v1291 = v1289;
                    v1292 = v1290;
                    v1286 = v1285;
                } else {
                    v1292 = (void *)sub_144d9c140(8, ((uint64_t)v1289 << 3) + 32);
                    if (v1289 != 0) {
                        memcpy(v1292, v1290, (uint32_t)v1289 << 3);
                    }
                    if (v1290 != NULL) {
                        sub_144d9c130(((uint64_t)(v1290)));
                    }
                    v1288->f0xf0a_16 = v1289 + 4;
                    v1282 = *(ptr_u *)&local_2b58[32];
                    v1288->f0xf00_64 = (uint64_t)v1292;
                    v1291 = v1288->f0xf08_16;
                    v1286 = *(uint32_u *)v1282;
                }
                v1293 = *(uint64_u *)&local_2af8[32];
                v1288->f0xf08_16 = v1291 + 1;
                *(uint64_u *)(((char *)(v1292)) + ((uint64_t)(uint16_t)v1291 << 3)) = v1293;
                v1287->f0xf6_8 = 1;
            }
            v1294 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
            v1295 = ((struct s_143910450_614 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(v1286 - 1) << 3))));
            v1296 = (struct s_143910450_616 *)sub_144f2e340(((void *)(*(uint64_u *)(v1295->f0x80_64 + 32))), v1295->f0x88_32);
            v1297 = v1296->f0xf08_16;
            v1298 = (void *)v1296->f0xf00_64;
            if (v1297 != v1296->f0xf0a_16) {
                v1299 = v1297;
                v1300 = v1298;
            } else {
                v1300 = (void *)sub_144d9c140(8, ((uint64_t)v1297 << 3) + 32);
                if (v1297 != 0) {
                    memcpy(v1300, v1298, (uint32_t)v1297 << 3);
                }
                if (v1298 != NULL) {
                    sub_144d9c130(((uint64_t)(v1298)));
                }
                v1296->f0xf0a_16 = v1297 + 4;
                v1296->f0xf00_64 = (uint64_t)v1300;
                v1299 = v1296->f0xf08_16;
                v1294 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
                v1282 = *(ptr_u *)&local_2b58[32];
            }
            v1301 = *(uint64_u *)&local_2b58[56];
            v1296->f0xf08_16 = v1299 + 1;
            *(uint64_u *)(((char *)(v1300)) + ((uint64_t)(uint16_t)v1299 << 3)) = v1301;
            v1295->f0xf6_8 = 1;
            sub_1439229c0(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(270);
            sub_1412ec180(270, 0, 0);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1294->f0x2b0_64 + ((uint64_t)(v1294->f0x2ac_32 - 1) << 3)))), 1);
            v1302 = ((struct s_143910450_617 *)(*(ptr_u *)(v1294->f0x40_64 + ((uint64_t)(v1294->f0x3c_32 - 1) << 3))));
            v1303 = (struct s_143910450_619 *)sub_144f2e340(((void *)(*(uint64_u *)(v1302->f0x80_64 + 32))), v1302->f0x88_32);
            v1304 = v1303->f0xf08_16;
            v1305 = (void *)v1303->f0xf00_64;
            if (v1304 != v1303->f0xf0a_16) {
                v1306 = v1304;
                v1307 = v1305;
            } else {
                v1307 = (void *)sub_144d9c140(8, ((uint64_t)v1304 << 3) + 32);
                if (v1304 != 0) {
                    memcpy(v1307, v1305, (uint32_t)v1304 << 3);
                }
                if (v1305 != NULL) {
                    sub_144d9c130(((uint64_t)(v1305)));
                }
                v1303->f0xf0a_16 = v1304 + 4;
                v1303->f0xf00_64 = (uint64_t)v1307;
                v1306 = v1303->f0xf08_16;
                v1294 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
                v1282 = *(ptr_u *)&local_2b58[32];
            }
            v1308 = *(uint64_u *)&local_2b58[56];
            v1303->f0xf08_16 = v1306 + 1;
            *(uint64_u *)(((char *)(v1307)) + ((uint64_t)(uint16_t)v1306 << 3)) = v1308;
            v1302->f0xf6_8 = 1;
            sub_1439229d0(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(270);
            sub_1412ec180(270, 0, 0);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1294->f0x2b0_64 + ((uint64_t)(v1294->f0x2ac_32 - 1) << 3)))), 1);
            v1309 = v1294->f0x3c_32 - 1;
            v1310 = ((struct s_143910450_620 *)(*(ptr_u *)(v1294->f0x40_64 + (v1309 << 3))));
            v1311 = (struct s_143910450_622 *)sub_144f2e340(((void *)(*(uint64_u *)(v1310->f0x80_64 + 32))), v1310->f0x88_32);
            v1312 = v1311->f0xf08_16;
            v1313 = (void *)v1311->f0xf00_64;
            if (v1312 != v1311->f0xf0a_16) {
                v1314 = v1312;
                v1315 = v1313;
            } else {
                v1315 = (void *)sub_144d9c140(8, ((uint64_t)v1312 << 3) + 32);
                if (v1312 != 0) {
                    memcpy(v1315, v1313, (uint32_t)v1312 << 3);
                }
                if (v1313 != NULL) {
                    sub_144d9c130(((uint64_t)(v1313)));
                }
                v1311->f0xf0a_16 = v1312 + 4;
                v1311->f0xf00_64 = (uint64_t)v1315;
                v1314 = v1311->f0xf08_16;
                v1309 = *(uint32_u *)v1282 - 1;
            }
            v1316 = *(uint64_u *)&local_2b58[56];
            v1311->f0xf08_16 = v1314 + 1;
            *(uint64_u *)(((char *)(v1315)) + ((uint64_t)(uint16_t)v1314 << 3)) = v1316;
            v1317 = *(ptr_u *)&local_2b58[64];
            v1310->f0xf6_8 = 1;
            v1318 = ((struct s_143910450_623 *)(*(ptr_u *)(*(uint64_u *)v1317 + (v1309 << 3))));
            v1319 = (struct s_143910450_625 *)sub_144f2e340(((void *)(*(uint64_u *)(v1318->f0x80_64 + 32))), v1318->f0x88_32);
            v1320 = v1319->f0xf08_16;
            v1321 = (void *)v1319->f0xf00_64;
            if (v1320 != v1319->f0xf0a_16) {
                v1322 = v1320;
                v1323 = v1321;
            } else {
                v1323 = (void *)sub_144d9c140(8, ((uint64_t)v1320 << 3) + 32);
                if (v1320 != 0) {
                    memcpy(v1323, v1321, (uint32_t)v1320 << 3);
                }
                if (v1321 != NULL) {
                    sub_144d9c130(((uint64_t)(v1321)));
                }
                v1319->f0xf0a_16 = v1320 + 4;
                v1319->f0xf00_64 = (uint64_t)v1323;
                v1322 = v1319->f0xf08_16;
                v1309 = *(uint32_u *)v1282 - 1;
            }
            v1324 = *(uint64_u *)&local_2af8[40];
            v1319->f0xf08_16 = v1322 + 1;
            v1325 = ((struct s_143910450_626 *)(*(ptr_u *)&local_2b58[48]));
            *(uint64_u *)(((char *)(v1323)) + ((uint64_t)(uint16_t)v1322 << 3)) = v1324;
            v1318->f0xf6_8 = 1;
            v1326 = ((struct s_140141810_42 *)(*(ptr_u *)(v1325->f0x40_64 + (v1309 << 3))));
            v1326->f0xd8_32 = v1326->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2ac8[96] = v1326;
            sub_1439229e0(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(270);
            sub_1412ec180(270, 0, 0);
            v1327 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1325->f0x2b0_64 + ((uint64_t)(v1325->f0x2ac_32 - 1) << 3))));
            v1328 = ((char *)((void *)v1327)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1328)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1327->f0x160_64)), ((struct class_1461fd800 *)(v1328)));
            v1327->f0x197_8 = 1;
            v1327->f0x195_8 = 0;
            v1329 = (uint64_t)(v1325->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1325->f0x440_64 + 72) = *(uint64_u *)(v1325->f0x2b0_64 + v1329);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1325->f0x2b0_64 + v1329))), 1);
            v1330 = v1325->f0x3c_32 - 1;
            v1331 = ((struct s_143910450_630 *)(*(ptr_u *)(v1325->f0x40_64 + (v1330 << 3))));
            v1332 = (struct s_143910450_632 *)sub_144f2e340(((void *)(*(uint64_u *)(v1331->f0x80_64 + 32))), v1331->f0x88_32);
            v1333 = v1332->f0xf08_16;
            v1334 = (void *)v1332->f0xf00_64;
            if (v1333 != v1332->f0xf0a_16) {
                v1335 = v1333;
                v1336 = v1334;
                v1337 = *(ptr_u *)&local_2b58[32];
            } else {
                v1336 = (void *)sub_144d9c140(8, ((uint64_t)v1333 << 3) + 32);
                if (v1333 != 0) {
                    memcpy(v1336, v1334, (uint32_t)v1333 << 3);
                }
                if (v1334 != NULL) {
                    sub_144d9c130(((uint64_t)(v1334)));
                }
                v1337 = *(ptr_u *)&local_2b58[32];
                v1332->f0xf0a_16 = v1333 + 4;
                v1332->f0xf00_64 = (uint64_t)v1336;
                v1335 = v1332->f0xf08_16;
                v1330 = *(uint32_u *)v1337 - 1;
            }
            v1338 = *(uint64_u *)&local_2ac8[96];
            v1332->f0xf08_16 = v1335 + 1;
            v1339 = *(ptr_u *)&local_2b58[64];
            *(uint64_u *)(((char *)(v1336)) + ((uint64_t)(uint16_t)v1335 << 3)) = v1338;
            v1331->f0xf6_8 = 1;
            v1340 = *(uint64_u *)(*(uint64_u *)v1339 + (v1330 << 3)) + 216;
            *(uint32_u *)v1340 = *(uint32_u *)v1340 | 0x400;
            *(ptr_u *)local_2490 = local_2af8;
            *(ptr_u *)&local_2490[8] = (void *)sub_1439229f0;
            *(ptr_u *)&local_2490[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2490[24] = (void *)sub_140004380;
            sub_141c86590(local_2490, 0x56062023, 0);
            *(ptr_u *)local_24b0 = local_2af8;
            *(ptr_u *)&local_24b0[8] = (void *)sub_1403ad9e0;
            *(ptr_u *)&local_24b0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_24b0[24] = (void *)sub_140004380;
            sub_141c86590(local_24b0, 0xc1dd69c9, 0);
            v1341 = ((struct s_143910450_634 *)(*(ptr_u *)(*(uint64_u *)v1339 + ((uint64_t)(*(uint32_u *)v1337 - 1) << 3))));
            v1342 = (struct s_143910450_636 *)sub_144f2e340(((void *)(*(uint64_u *)(v1341->f0x80_64 + 32))), v1341->f0x88_32);
            v1343 = v1342->f0xf08_16;
            v1344 = (void *)v1342->f0xf00_64;
            if (v1343 != v1342->f0xf0a_16) {
                v1345 = v1343;
                v1346 = v1344;
            } else {
                v1346 = (void *)sub_144d9c140(8, ((uint64_t)v1343 << 3) + 32);
                if (v1343 != 0) {
                    memcpy(v1346, v1344, (uint32_t)v1343 << 3);
                }
                if (v1344 != NULL) {
                    sub_144d9c130(((uint64_t)(v1344)));
                }
                v1342->f0xf0a_16 = v1343 + 4;
                v1342->f0xf00_64 = (uint64_t)v1346;
                v1345 = v1342->f0xf08_16;
            }
            v1347 = *(uint64_u *)&local_2b58[56];
            v1348 = ((struct s_143910450_637 *)(*(ptr_u *)&local_2b58[48]));
            v1342->f0xf08_16 = v1345 + 1;
            *(uint64_u *)(((char *)(v1346)) + ((uint64_t)(uint16_t)v1345 << 3)) = v1347;
            v1341->f0xf6_8 = 1;
            sub_1412ec180(17, 0, 0);
            sub_143922a30(((struct s_141f128f0_407 *)(sub_142065220(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(271);
            sub_1412ec180(271, 1, 0);
            v1349 = *(uint64_u *)(v1348->f0x40_64 + ((uint64_t)(v1348->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v1349 = *(uint32_u *)v1349 | 0x400;
            sub_143922a40(((struct s_141f128f0_407 *)(sub_145b5e580(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(456);
            sub_1412ec180(456, 0, 0);
            v1350 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1348->f0x2b0_64 + ((uint64_t)(v1348->f0x2ac_32 - 1) << 3))));
            v1351 = ((char *)((void *)v1350)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1351)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1350->f0x160_64)), ((struct class_1461fd800 *)(v1351)));
            v1350->f0x197_8 = 1;
            v1350->f0x195_8 = 0;
            v1352 = (uint64_t)(v1348->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1348->f0x440_64 + 208) = *(uint64_u *)(v1348->f0x2b0_64 + v1352);
            v1353 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1348->f0x2b0_64 + v1352)));
            v1354 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1355 = (struct s_143910450_642 *)sub_145d993a0(v1354, ((struct s_14179e3c0_0 *)(((char *)((void *)v1354)) + 2232)));
            v1356 = v1353->f0x98_32;
            v1353->f0x98_32 = v1356 + 1;
            v1357 = ((char *)((void *)v1353)) + ((int64_t)v1356 << 4);
            *(ptr_u *)(((char *)(v1357)) + 80) = v1355;
            *(ptr_u *)(((char *)(v1357)) + 72) = (void *)sub_143922a50;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1355->f0x18_64)), ((struct class_1461fd800 *)(v1353)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1355)) + 40)), ((struct class_1461fd800 *)(v1353)));
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1348->f0x2b0_64 + ((uint64_t)(v1348->f0x2ac_32 - 1) << 3)))), 1);
            sub_145d994b0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1348->f0x2b0_64 + ((uint64_t)(v1348->f0x2ac_32 - 1) << 3)))));
            v1358 = *(ptr_u *)&local_2b58[32];
            v1359 = ((struct s_140141810_42 *)(*(ptr_u *)(v1348->f0x40_64 + ((uint64_t)(v1348->f0x3c_32 - 1) << 3))));
            v1359->f0xd8_32 = v1359->f0xd8_32 | 0x400;
            v1360 = *(uint64_u *)(v1348->f0x2b0_64 + ((uint64_t)(v1348->f0x2ac_32 - 1) << 3)) + 328;
            v1361 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1360));
            if (v1361 != NULL) {
                v1362 = v1361->f0x60_64;
                if (v1362 != 0) {
                    ((fn_t)v1362)(((uint64_t)v1361 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1361, 104);
            }
            v1363 = (struct s_143910450_645 *)sub_144f97130(104);
            if (v1363 != NULL) {
                v1363->f0x50_64 = (uint64_t)sub_140004870;
                v1363->f0x58_64 = (uint64_t)sub_140004380;
                v1363->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v1360 = v1363;
            *(ptr_u *)local_24d0 = local_2af8;
            *(ptr_u *)&local_24d0[8] = (void *)sub_143922ad0;
            *(ptr_u *)&local_24d0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_24d0[24] = (void *)sub_140004380;
            sub_141c86590(local_24d0, 0xad810052, 0);
            v1364 = *(uint32_u *)v1358 - 1;
            v1365 = ((struct s_143910450_646 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + (v1364 << 3))));
            v1366 = (struct s_143910450_648 *)sub_144f2e340(((void *)(*(uint64_u *)(v1365->f0x80_64 + 32))), v1365->f0x88_32);
            v1367 = v1366->f0xf08_16;
            v1368 = (void *)v1366->f0xf00_64;
            if (v1367 != v1366->f0xf0a_16) {
                v1369 = v1367;
                v1370 = v1368;
            } else {
                v1370 = (void *)sub_144d9c140(8, ((uint64_t)v1367 << 3) + 32);
                if (v1367 != 0) {
                    memcpy(v1370, v1368, (uint32_t)v1367 << 3);
                }
                if (v1368 != NULL) {
                    sub_144d9c130(((uint64_t)(v1368)));
                }
                v1371 = *(ptr_u *)&local_2b58[32];
                v1366->f0xf0a_16 = v1367 + 4;
                v1366->f0xf00_64 = (uint64_t)v1370;
                v1369 = v1366->f0xf08_16;
                v1364 = *(uint32_u *)v1371 - 1;
            }
            v1366->f0xf08_16 = v1369 + 1;
            *(ptr_u *)(((char *)(v1370)) + ((uint64_t)(uint16_t)v1369 << 3)) = v1359;
            v1365->f0xf6_8 = 1;
            v1372 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
            v1373 = *(uint64_u *)(v1372->f0x40_64 + (v1364 << 3)) + 216;
            *(uint32_u *)v1373 = *(uint32_u *)v1373 | 0x400;
            sub_143922b00(((struct s_14179e3c0_0 *)(sub_145d994e0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(251);
            sub_1412ec180(251, 0, 0);
            v1374 = ((struct s_140141810_42 *)(*(ptr_u *)(v1372->f0x40_64 + ((uint64_t)(v1372->f0x3c_32 - 1) << 3))));
            v1374->f0xd8_32 = v1374->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2ac8[120] = v1374;
            sub_143922b10(((struct s_141f128f0_407 *)(sub_145d99550(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(257);
            sub_1412ec180(257, 0, 0);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1372->f0x2b0_64 + ((uint64_t)(v1372->f0x2ac_32 - 1) << 3)))), 1);
            *(uint8_t *)(*(uint64_u *)(v1372->f0x40_64 + ((uint64_t)(v1372->f0x3c_32 - 1) << 3)) + 115) = 1;
            sub_145d995f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1372->f0x2b0_64 + ((uint64_t)(v1372->f0x2ac_32 - 1) << 3)))), 0);
            v1375 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2ac8[104] = *(uint64_u *)(v1372->f0x40_64 + ((uint64_t)(v1372->f0x3c_32 - 1) << 3));
            sub_143922b20(((struct s_141f128f0_407 *)(sub_145d99040(v1375))));
            sub_141c864b0();
            sub_1412ec470(270);
            sub_1412ec180(270, 0, 0);
            v1376 = v1372->f0x3c_32 - 1;
            v1377 = ((struct s_143910450_653 *)(*(ptr_u *)(v1372->f0x40_64 + (v1376 << 3))));
            v1378 = (struct s_143910450_655 *)sub_144f2e340(((void *)(*(uint64_u *)(v1377->f0x80_64 + 32))), v1377->f0x88_32);
            v1379 = v1378->f0xf08_16;
            v1380 = (void *)v1378->f0xf00_64;
            if (v1379 != v1378->f0xf0a_16) {
                v1381 = v1379;
                v1382 = v1380;
            } else {
                v1382 = (void *)sub_144d9c140(8, ((uint64_t)v1379 << 3) + 32);
                if (v1379 != 0) {
                    memcpy(v1382, v1380, (uint32_t)v1379 << 3);
                }
                if (v1380 != NULL) {
                    sub_144d9c130(((uint64_t)(v1380)));
                }
                v1383 = *(ptr_u *)&local_2b58[32];
                v1378->f0xf0a_16 = v1379 + 4;
                v1378->f0xf00_64 = (uint64_t)v1382;
                v1381 = v1378->f0xf08_16;
                v1376 = *(uint32_u *)v1383 - 1;
            }
            v1384 = *(uint64_u *)&local_2ac8[72];
            v1378->f0xf08_16 = v1381 + 1;
            *(uint64_u *)(((char *)(v1382)) + ((uint64_t)(uint16_t)v1381 << 3)) = v1384;
            v1385 = *(ptr_u *)&local_2b58[64];
            v1377->f0xf6_8 = 1;
            v1386 = ((struct s_143910450_656 *)(*(ptr_u *)(*(uint64_u *)v1385 + (v1376 << 3))));
            v1387 = (struct s_143910450_658 *)sub_144f2e340(((void *)(*(uint64_u *)(v1386->f0x80_64 + 32))), v1386->f0x88_32);
            v1388 = v1387->f0xf08_16;
            v1389 = (void *)v1387->f0xf00_64;
            if (v1388 != v1387->f0xf0a_16) {
                v1390 = v1388;
                v1391 = v1389;
            } else {
                v1391 = (void *)sub_144d9c140(8, ((uint64_t)v1388 << 3) + 32);
                if (v1388 != 0) {
                    memcpy(v1391, v1389, (uint32_t)v1388 << 3);
                }
                if (v1389 != NULL) {
                    sub_144d9c130(((uint64_t)(v1389)));
                }
                v1392 = *(ptr_u *)&local_2b58[32];
                v1387->f0xf0a_16 = v1388 + 4;
                v1387->f0xf00_64 = (uint64_t)v1391;
                v1390 = v1387->f0xf08_16;
                v1376 = *(uint32_u *)v1392 - 1;
            }
            v1393 = *(uint64_u *)&local_2af8[40];
            v1394 = ((struct s_143910450_659 *)(*(ptr_u *)&local_2b58[48]));
            v1387->f0xf08_16 = v1390 + 1;
            *(uint64_u *)(((char *)(v1391)) + ((uint64_t)(uint16_t)v1390 << 3)) = v1393;
            v1386->f0xf6_8 = 1;
            v1395 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2b58[56] = *(uint64_u *)(v1394->f0x40_64 + (v1376 << 3));
            sub_143922b30(((struct s_141f128f0_407 *)(sub_145b3f640(v1395))));
            sub_141c864b0();
            sub_1412ec470(252);
            sub_1412ec180(252, 0, 0);
            v1396 = ((struct s_141f128f0_752 *)(*(ptr_u *)(v1394->f0x40_64 + ((uint64_t)(v1394->f0x3c_32 - 1) << 3))));
            v1396->f0xd8_32 = v1396->f0xd8_32 | 0x8000000;
            v1396->f0x74_8 = 4;
            v1396->f0xc8_8 = 4;
            *(ptr_u *)&local_2a40[72] = v1396;
            sub_143922b40(((struct s_1437d8190_0 *)(sub_145b77900(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(154);
            sub_1412ec180(154, 0, 0);
            v1397 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2ac8[112] = *(uint64_u *)(v1394->f0x40_64 + ((uint64_t)(v1394->f0x3c_32 - 1) << 3));
            sub_143922b50(((struct s_141f128f0_407 *)(sub_145d98fa0(v1397))));
            sub_141c864b0();
            sub_1412ec470(276);
            sub_1412ec180(276, 0, 0);
            v1398 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1394->f0x2b0_64 + ((uint64_t)(v1394->f0x2ac_32 - 1) << 3))));
            v1399 = ((char *)((void *)v1398)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1399)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1398->f0x160_64)), ((struct class_1461fd800 *)(v1399)));
            v1398->f0x197_8 = 1;
            v1398->f0x195_8 = 0;
            v1400 = (uint64_t)(v1394->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1394->f0x440_64 + 152) = *(uint64_u *)(v1394->f0x2b0_64 + v1400);
            v1401 = ((struct s_143910450_223 *)(*(ptr_u *)(v1394->f0x2b0_64 + v1400)));
            v1401->f0x119_8 = 0;
            v1402 = *(uint64_u *)(v1394->f0x40_64 + ((uint64_t)(v1394->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v1402 = *(uint32_u *)v1402 | 0x400;
            v1401->f0x110_32 = 5;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1401)), 1);
            v1403 = v1394->f0x3c_32;
            if (*(uint64_u *)&local_2ac8[56] == 0) {
                v1404 = v1403;
            } else {
                v1405 = ((struct s_143910450_665 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(v1403 - 1) << 3))));
                v1406 = (struct s_143910450_667 *)sub_144f2e340(((void *)(*(uint64_u *)(v1405->f0x80_64 + 32))), v1405->f0x88_32);
                v1407 = v1406->f0xf08_16;
                v1408 = (void *)v1406->f0xf00_64;
                if (v1407 != v1406->f0xf0a_16) {
                    v1409 = v1407;
                    v1410 = v1408;
                    v1404 = v1403;
                } else {
                    v1410 = (void *)sub_144d9c140(8, ((uint64_t)v1407 << 3) + 32);
                    if (v1407 != 0) {
                        memcpy(v1410, v1408, (uint32_t)v1407 << 3);
                    }
                    if (v1408 != NULL) {
                        sub_144d9c130(((uint64_t)(v1408)));
                    }
                    v1411 = *(ptr_u *)&local_2b58[32];
                    v1406->f0xf0a_16 = v1407 + 4;
                    v1406->f0xf00_64 = (uint64_t)v1410;
                    v1409 = v1406->f0xf08_16;
                    v1404 = *(uint32_u *)v1411;
                }
                v1394 = ((struct s_143910450_659 *)(*(ptr_u *)&local_2b58[48]));
                v1412 = *(uint64_u *)&local_2ac8[56];
                v1406->f0xf08_16 = v1409 + 1;
                *(uint64_u *)(((char *)(v1410)) + ((uint64_t)(uint16_t)v1409 << 3)) = v1412;
                v1405->f0xf6_8 = 1;
            }
            if (*(uint64_u *)&local_2ac8[128] != 0) {
                v1413 = ((struct s_143910450_668 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(uint32_t)(v1404 - 1) << 3))));
                v1414 = (struct s_143910450_670 *)sub_144f2e340(((void *)(*(uint64_u *)(v1413->f0x80_64 + 32))), v1413->f0x88_32);
                v1415 = v1414->f0xf08_16;
                v1416 = (void *)v1414->f0xf00_64;
                if (v1415 != v1414->f0xf0a_16) {
                    v1417 = v1415;
                    v1418 = v1416;
                } else {
                    v1418 = (void *)sub_144d9c140(8, ((uint64_t)v1415 << 3) + 32);
                    if (v1415 != 0) {
                        memcpy(v1418, v1416, (uint32_t)v1415 << 3);
                    }
                    if (v1416 != NULL) {
                        sub_144d9c130(((uint64_t)(v1416)));
                    }
                    v1419 = *(ptr_u *)&local_2b58[32];
                    v1414->f0xf0a_16 = v1415 + 4;
                    v1414->f0xf00_64 = (uint64_t)v1418;
                    v1417 = v1414->f0xf08_16;
                    v1404 = *(uint32_u *)v1419;
                }
                v1394 = ((struct s_143910450_659 *)(*(ptr_u *)&local_2b58[48]));
                v1420 = *(uint64_u *)&local_2ac8[128];
                v1414->f0xf08_16 = v1417 + 1;
                *(uint64_u *)(((char *)(v1418)) + ((uint64_t)(uint16_t)v1417 << 3)) = v1420;
                v1413->f0xf6_8 = 1;
            }
            v1421 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2ac8[40] = *(uint64_u *)(v1394->f0x40_64 + ((uint64_t)((uint32_t)v1404 - 1) << 3));
            sub_143922b60(((struct s_141f128f0_407 *)(sub_145d98fa0(v1421))));
            sub_141c864b0();
            sub_1412ec470(276);
            sub_1412ec180(276, 0, 0);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1394->f0x2b0_64 + ((uint64_t)(v1394->f0x2ac_32 - 1) << 3)))), 1);
            sub_145d99620(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1394->f0x2b0_64 + ((uint64_t)(v1394->f0x2ac_32 - 1) << 3)))), 0);
            v1422 = v1394->f0x3c_32;
            if (*(uint64_u *)&local_2af8[32] == 0) {
                v1423 = v1422;
            } else {
                v1424 = ((struct s_143910450_671 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(v1422 - 1) << 3))));
                v1425 = (struct s_143910450_673 *)sub_144f2e340(((void *)(*(uint64_u *)(v1424->f0x80_64 + 32))), v1424->f0x88_32);
                v1426 = v1425->f0xf08_16;
                v1427 = (void *)v1425->f0xf00_64;
                if (v1426 != v1425->f0xf0a_16) {
                    v1428 = v1426;
                    v1429 = v1427;
                    v1423 = v1422;
                } else {
                    v1429 = (void *)sub_144d9c140(8, ((uint64_t)v1426 << 3) + 32);
                    if (v1426 != 0) {
                        memcpy(v1429, v1427, (uint32_t)v1426 << 3);
                    }
                    if (v1427 != NULL) {
                        sub_144d9c130(((uint64_t)(v1427)));
                    }
                    v1430 = *(ptr_u *)&local_2b58[32];
                    v1425->f0xf0a_16 = v1426 + 4;
                    v1425->f0xf00_64 = (uint64_t)v1429;
                    v1428 = v1425->f0xf08_16;
                    v1423 = *(uint32_u *)v1430;
                }
                v1431 = *(uint64_u *)&local_2af8[32];
                v1425->f0xf08_16 = v1428 + 1;
                *(uint64_u *)(((char *)(v1429)) + ((uint64_t)(uint16_t)v1428 << 3)) = v1431;
                v1424->f0xf6_8 = 1;
            }
            v1432 = ((struct s_143910450_674 *)(*(ptr_u *)&local_2b58[48]));
            v1433 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2ac8[88] = *(uint64_u *)(v1432->f0x40_64 + ((uint64_t)(v1423 - 1) << 3));
            sub_143922b70(((struct s_141f128f0_407 *)(sub_145d98fa0(v1433))));
            sub_141c864b0();
            sub_1412ec470(276);
            sub_1412ec180(276, 0, 0);
            v1434 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1432->f0x2b0_64 + ((uint64_t)(v1432->f0x2ac_32 - 1) << 3))));
            v1435 = ((char *)((void *)v1434)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1435)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1434->f0x160_64)), ((struct class_1461fd800 *)(v1435)));
            v1434->f0x197_8 = 1;
            v1434->f0x195_8 = 0;
            v1436 = (uint64_t)(v1432->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1432->f0x440_64 + 168) = *(uint64_u *)(v1432->f0x2b0_64 + v1436);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1432->f0x2b0_64 + v1436))), 1);
            v1437 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_2b58[40]));
            sub_145d99620(v1437, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1432->f0x2b0_64 + ((uint64_t)(v1432->f0x2ac_32 - 1) << 3)))), 2);
            sub_143922b80(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(270);
            sub_1412ec180(270, 0, 0);
            v1438 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1432->f0x2b0_64 + ((uint64_t)(v1432->f0x2ac_32 - 1) << 3))));
            v1439 = ((char *)((void *)v1438)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1439)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1438->f0x160_64)), ((struct class_1461fd800 *)(v1439)));
            v1438->f0x197_8 = 1;
            v1438->f0x195_8 = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1432->f0x2b0_64 + ((uint64_t)(v1432->f0x2ac_32 - 1) << 3)))), 1);
            sub_145d990e0(v1437, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1432->f0x2b0_64 + ((uint64_t)(v1432->f0x2ac_32 - 1) << 3)))));
            v1440 = (uint64_t)(v1432->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1432->f0x440_64 + 112) = *(uint64_u *)(v1432->f0x2b0_64 + v1440);
            *(uint8_t *)(*(uint64_u *)(v1432->f0x2b0_64 + v1440) + 281) = 0;
            v1441 = v1432->f0x3c_32 - 1;
            v1442 = ((struct s_143910450_679 *)(*(ptr_u *)(v1432->f0x40_64 + (v1441 << 3))));
            v1442->f0xd8_32 = v1442->f0xd8_32 | 0x400;
            v1443 = (struct s_143910450_681 *)sub_144f2e340(((void *)(*(uint64_u *)(v1442->f0x80_64 + 32))), v1442->f0x88_32);
            v1444 = v1443->f0xf08_16;
            v1445 = (void *)v1443->f0xf00_64;
            if (v1444 != v1443->f0xf0a_16) {
                v1446 = v1444;
                v1447 = v1445;
            } else {
                v1447 = (void *)sub_144d9c140(8, ((uint64_t)v1444 << 3) + 32);
                if (v1444 != 0) {
                    memcpy(v1447, v1445, (uint32_t)v1444 << 3);
                }
                if (v1445 != NULL) {
                    sub_144d9c130(((uint64_t)(v1445)));
                }
                v1448 = *(ptr_u *)&local_2b58[32];
                v1443->f0xf0a_16 = v1444 + 4;
                v1443->f0xf00_64 = (uint64_t)v1447;
                v1446 = v1443->f0xf08_16;
                v1441 = *(uint32_u *)v1448 - 1;
            }
            v1449 = *(uint64_u *)&local_2b58[56];
            v1450 = ((struct s_143910450_682 *)(*(ptr_u *)&local_2b58[48]));
            v1443->f0xf08_16 = v1446 + 1;
            *(uint64_u *)(((char *)(v1447)) + ((uint64_t)(uint16_t)v1446 << 3)) = v1449;
            v1442->f0xf6_8 = 1;
            v1451 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2ac8[72] = *(uint64_u *)(v1450->f0x40_64 + (v1441 << 3));
            sub_143922b90(((struct s_141f128f0_407 *)(sub_145bc4450(v1451))));
            sub_141c864b0();
            sub_1412ec470(262);
            sub_1412ec180(262, 0, 0);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1450->f0x2b0_64 + ((uint64_t)(v1450->f0x2ac_32 - 1) << 3)))), 1);
            v1452 = ((struct s_141f128f0_752 *)(*(ptr_u *)(v1450->f0x40_64 + ((uint64_t)(v1450->f0x3c_32 - 1) << 3))));
            v1452->f0xd8_32 = v1452->f0xd8_32 | 0x8000000;
            v1452->f0x74_8 = 4;
            v1452->f0xc8_8 = 4;
            sub_143922ba0(((struct s_1437d8190_0 *)(sub_145b73f10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(137);
            sub_1412ec180(137, 0, 0);
            v1453 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1450->f0x2b0_64 + ((uint64_t)(v1450->f0x2ac_32 - 1) << 3))));
            v1454 = ((char *)((void *)v1453)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1454)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1453->f0x160_64)), ((struct class_1461fd800 *)(v1454)));
            v1453->f0x197_8 = 1;
            v1453->f0x195_8 = 0;
            v1455 = (uint64_t)(v1450->f0x2ac_32 - 1) << 3;
            v1456 = ((struct s_140140f80_34 *)(*(ptr_u *)(v1450->f0x2b0_64 + v1455)));
            v1456->f0x119_8 = 0;
            *(ptr_u *)(v1450->f0x440_64 + 8) = v1456;
            v1457 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1450->f0x2b0_64 + v1455)));
            v1457->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1457)), 1);
            v1458 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2a40[24] = *(uint64_u *)(v1450->f0x40_64 + ((uint64_t)(v1450->f0x3c_32 - 1) << 3));
            sub_143922bb0(((struct s_1437d8190_0 *)(sub_145b73f10(v1458))));
            sub_141c864b0();
            sub_1412ec470(137);
            sub_1412ec180(137, 0, 0);
            v1459 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1450->f0x2b0_64 + ((uint64_t)(v1450->f0x2ac_32 - 1) << 3))));
            v1460 = ((char *)((void *)v1459)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1460)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1459->f0x160_64)), ((struct class_1461fd800 *)(v1460)));
            v1459->f0x197_8 = 1;
            v1459->f0x195_8 = 0;
            v1461 = (uint64_t)(v1450->f0x2ac_32 - 1) << 3;
            v1462 = ((struct s_140140f80_34 *)(*(ptr_u *)(v1450->f0x2b0_64 + v1461)));
            v1462->f0x119_8 = 0;
            *(ptr_u *)(v1450->f0x440_64 + 16) = v1462;
            v1463 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1450->f0x2b0_64 + v1461)));
            v1463->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1463)), 1);
            v1464 = v1450->f0x3c_32;
            if (*(uint64_u *)&local_2ac8[80] == 0) {
                v1465 = v1464;
            } else {
                v1466 = ((struct s_143910450_691 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(v1464 - 1) << 3))));
                v1467 = (struct s_143910450_693 *)sub_144f2e340(((void *)(*(uint64_u *)(v1466->f0x80_64 + 32))), v1466->f0x88_32);
                v1468 = v1467->f0xf08_16;
                v1469 = (void *)v1467->f0xf00_64;
                if (v1468 != v1467->f0xf0a_16) {
                    v1470 = v1468;
                    v1471 = v1469;
                    v1465 = v1464;
                } else {
                    v1471 = (void *)sub_144d9c140(8, ((uint64_t)v1468 << 3) + 32);
                    if (v1468 != 0) {
                        memcpy(v1471, v1469, (uint32_t)v1468 << 3);
                    }
                    if (v1469 != NULL) {
                        sub_144d9c130(((uint64_t)(v1469)));
                    }
                    v1472 = *(ptr_u *)&local_2b58[32];
                    v1467->f0xf0a_16 = v1468 + 4;
                    v1467->f0xf00_64 = (uint64_t)v1471;
                    v1470 = v1467->f0xf08_16;
                    v1465 = *(uint32_u *)v1472;
                }
                v1473 = *(uint64_u *)&local_2ac8[80];
                v1467->f0xf08_16 = v1470 + 1;
                v1450 = ((struct s_143910450_682 *)(*(ptr_u *)&local_2b58[48]));
                *(uint64_u *)(((char *)(v1471)) + ((uint64_t)(uint16_t)v1470 << 3)) = v1473;
                v1466->f0xf6_8 = 1;
            }
            v1474 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2ac8[80] = *(uint64_u *)(v1450->f0x40_64 + ((uint64_t)(v1465 - 1) << 3));
            sub_143922bc0(((struct s_141f128f0_407 *)(sub_145d99650(v1474))));
            sub_141c864b0();
            sub_1412ec470(264);
            sub_1412ec180(264, 1, 0);
            v1475 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1450->f0x2b0_64 + ((uint64_t)(v1450->f0x2ac_32 - 1) << 3))));
            v1475->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1475)), 1);
            v1476 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1450->f0x2b0_64 + ((uint64_t)(v1450->f0x2ac_32 - 1) << 3))));
            v1477 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1478 = (struct s_143910450_696 *)sub_145b214a0(v1477, 2, ((struct s_14179e3c0_0 *)(((char *)((void *)v1477)) + 2192)));
            v1479 = v1476->f0x98_32;
            v1476->f0x98_32 = v1479 + 1;
            v1480 = ((char *)((void *)v1476)) + ((int64_t)v1479 << 4);
            *(ptr_u *)(((char *)(v1480)) + 80) = v1478;
            *(ptr_u *)(((char *)(v1480)) + 72) = (void *)sub_143922bd0;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1478->f0x18_64)), ((struct class_1461fd800 *)(v1476)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1478)) + 40)), ((struct class_1461fd800 *)(v1476)));
            sub_145d996f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1450->f0x2b0_64 + ((uint64_t)(v1450->f0x2ac_32 - 1) << 3)))), 2);
            v1481 = v1450->f0x3c_32 - 1;
            v1482 = ((struct s_143910450_697 *)(*(ptr_u *)(v1450->f0x40_64 + (v1481 << 3))));
            v1483 = (struct s_143910450_699 *)sub_144f2e340(((void *)(*(uint64_u *)(v1482->f0x80_64 + 32))), v1482->f0x88_32);
            v1484 = v1483->f0xf08_16;
            v1485 = (void *)v1483->f0xf00_64;
            if (v1484 != v1483->f0xf0a_16) {
                v1486 = v1484;
                v1487 = v1485;
            } else {
                v1487 = (void *)sub_144d9c140(8, ((uint64_t)v1484 << 3) + 32);
                if (v1484 != 0) {
                    memcpy(v1487, v1485, (uint32_t)v1484 << 3);
                }
                if (v1485 != NULL) {
                    sub_144d9c130(((uint64_t)(v1485)));
                }
                v1488 = *(ptr_u *)&local_2b58[32];
                v1483->f0xf0a_16 = v1484 + 4;
                v1483->f0xf00_64 = (uint64_t)v1487;
                v1486 = v1483->f0xf08_16;
                v1481 = *(uint32_u *)v1488 - 1;
            }
            v1489 = *(uint64_u *)&local_2a40[72];
            v1483->f0xf08_16 = v1486 + 1;
            *(uint64_u *)(((char *)(v1487)) + ((uint64_t)(uint16_t)v1486 << 3)) = v1489;
            v1490 = *(ptr_u *)&local_2b58[64];
            v1482->f0xf6_8 = 1;
            v1491 = ((struct s_143910450_700 *)(*(ptr_u *)(*(uint64_u *)v1490 + (v1481 << 3))));
            v1492 = (struct s_143910450_702 *)sub_144f2e340(((void *)(*(uint64_u *)(v1491->f0x80_64 + 32))), v1491->f0x88_32);
            v1493 = v1492->f0xf08_16;
            v1494 = (void *)v1492->f0xf00_64;
            if (v1493 != v1492->f0xf0a_16) {
                v1495 = v1493;
                v1496 = v1494;
            } else {
                v1496 = (void *)sub_144d9c140(8, ((uint64_t)v1493 << 3) + 32);
                if (v1493 != 0) {
                    memcpy(v1496, v1494, (uint32_t)v1493 << 3);
                }
                if (v1494 != NULL) {
                    sub_144d9c130(((uint64_t)(v1494)));
                }
                v1497 = *(ptr_u *)&local_2b58[32];
                v1492->f0xf0a_16 = v1493 + 4;
                v1492->f0xf00_64 = (uint64_t)v1496;
                v1495 = v1492->f0xf08_16;
                v1481 = *(uint32_u *)v1497 - 1;
            }
            v1498 = *(uint64_u *)&local_2ac8[112];
            v1492->f0xf08_16 = v1495 + 1;
            *(uint64_u *)(((char *)(v1496)) + ((uint64_t)(uint16_t)v1495 << 3)) = v1498;
            v1499 = *(ptr_u *)&local_2b58[64];
            v1491->f0xf6_8 = 1;
            v1500 = ((struct s_143910450_703 *)(*(ptr_u *)(*(uint64_u *)v1499 + (v1481 << 3))));
            v1501 = (struct s_143910450_705 *)sub_144f2e340(((void *)(*(uint64_u *)(v1500->f0x80_64 + 32))), v1500->f0x88_32);
            v1502 = v1501->f0xf08_16;
            v1503 = (void *)v1501->f0xf00_64;
            if (v1502 != v1501->f0xf0a_16) {
                v1504 = v1502;
                v1505 = v1503;
            } else {
                v1505 = (void *)sub_144d9c140(8, ((uint64_t)v1502 << 3) + 32);
                if (v1502 != 0) {
                    memcpy(v1505, v1503, (uint32_t)v1502 << 3);
                }
                if (v1503 != NULL) {
                    sub_144d9c130(((uint64_t)(v1503)));
                }
                v1506 = *(ptr_u *)&local_2b58[32];
                v1501->f0xf0a_16 = v1502 + 4;
                v1501->f0xf00_64 = (uint64_t)v1505;
                v1504 = v1501->f0xf08_16;
                v1481 = *(uint32_u *)v1506 - 1;
            }
            v1507 = *(uint64_u *)&local_2ac8[104];
            v1501->f0xf08_16 = v1504 + 1;
            *(uint64_u *)(((char *)(v1505)) + ((uint64_t)(uint16_t)v1504 << 3)) = v1507;
            v1508 = *(ptr_u *)&local_2b58[64];
            v1500->f0xf6_8 = 1;
            v1509 = ((struct s_143910450_706 *)(*(ptr_u *)(*(uint64_u *)v1508 + (v1481 << 3))));
            v1510 = (struct s_143910450_708 *)sub_144f2e340(((void *)(*(uint64_u *)(v1509->f0x80_64 + 32))), v1509->f0x88_32);
            v1511 = v1510->f0xf08_16;
            v1512 = (void *)v1510->f0xf00_64;
            if (v1511 != v1510->f0xf0a_16) {
                v1513 = v1511;
                v1514 = v1512;
            } else {
                v1514 = (void *)sub_144d9c140(8, ((uint64_t)v1511 << 3) + 32);
                if (v1511 != 0) {
                    memcpy(v1514, v1512, (uint32_t)v1511 << 3);
                }
                if (v1512 != NULL) {
                    sub_144d9c130(((uint64_t)(v1512)));
                }
                v1515 = *(ptr_u *)&local_2b58[32];
                v1510->f0xf0a_16 = v1511 + 4;
                v1510->f0xf00_64 = (uint64_t)v1514;
                v1513 = v1510->f0xf08_16;
                v1481 = *(uint32_u *)v1515 - 1;
            }
            v1516 = *(uint64_u *)&local_2b58[56];
            v1510->f0xf08_16 = v1513 + 1;
            *(uint64_u *)(((char *)(v1514)) + ((uint64_t)(uint16_t)v1513 << 3)) = v1516;
            v1517 = *(ptr_u *)&local_2b58[64];
            v1509->f0xf6_8 = 1;
            v1518 = ((struct s_143910450_709 *)(*(ptr_u *)(*(uint64_u *)v1517 + (v1481 << 3))));
            v1519 = (struct s_143910450_711 *)sub_144f2e340(((void *)(*(uint64_u *)(v1518->f0x80_64 + 32))), v1518->f0x88_32);
            v1520 = v1519->f0xf08_16;
            v1521 = (void *)v1519->f0xf00_64;
            if (v1520 != v1519->f0xf0a_16) {
                v1522 = v1520;
                v1523 = v1521;
            } else {
                v1523 = (void *)sub_144d9c140(8, ((uint64_t)v1520 << 3) + 32);
                if (v1520 != 0) {
                    memcpy(v1523, v1521, (uint32_t)v1520 << 3);
                }
                if (v1521 != NULL) {
                    sub_144d9c130(((uint64_t)(v1521)));
                }
                v1524 = *(ptr_u *)&local_2b58[32];
                v1519->f0xf0a_16 = v1520 + 4;
                v1519->f0xf00_64 = (uint64_t)v1523;
                v1522 = v1519->f0xf08_16;
                v1481 = *(uint32_u *)v1524 - 1;
            }
            v1525 = *(uint64_u *)&local_2ac8[56];
            v1519->f0xf08_16 = v1522 + 1;
            *(uint64_u *)(((char *)(v1523)) + ((uint64_t)(uint16_t)v1522 << 3)) = v1525;
            v1526 = *(ptr_u *)&local_2b58[64];
            v1518->f0xf6_8 = 1;
            v1527 = ((struct s_143910450_712 *)(*(ptr_u *)(*(uint64_u *)v1526 + (v1481 << 3))));
            v1528 = (struct s_143910450_714 *)sub_144f2e340(((void *)(*(uint64_u *)(v1527->f0x80_64 + 32))), v1527->f0x88_32);
            v1529 = v1528->f0xf08_16;
            v1530 = (void *)v1528->f0xf00_64;
            if (v1529 != v1528->f0xf0a_16) {
                v1531 = v1529;
                v1532 = v1530;
            } else {
                v1532 = (void *)sub_144d9c140(8, ((uint64_t)v1529 << 3) + 32);
                if (v1529 != 0) {
                    memcpy(v1532, v1530, (uint32_t)v1529 << 3);
                }
                if (v1530 != NULL) {
                    sub_144d9c130(((uint64_t)(v1530)));
                }
                v1533 = *(ptr_u *)&local_2b58[32];
                v1528->f0xf0a_16 = v1529 + 4;
                v1528->f0xf00_64 = (uint64_t)v1532;
                v1531 = v1528->f0xf08_16;
                v1481 = *(uint32_u *)v1533 - 1;
            }
            v1534 = *(uint64_u *)&local_2af8[40];
            v1528->f0xf08_16 = v1531 + 1;
            *(uint64_u *)(((char *)(v1532)) + ((uint64_t)(uint16_t)v1531 << 3)) = v1534;
            v1535 = *(ptr_u *)&local_2b58[64];
            v1527->f0xf6_8 = 1;
            v1536 = ((struct s_143910450_715 *)(*(ptr_u *)(*(uint64_u *)v1535 + (v1481 << 3))));
            v1537 = (struct s_143910450_717 *)sub_144f2e340(((void *)(*(uint64_u *)(v1536->f0x80_64 + 32))), v1536->f0x88_32);
            v1538 = v1537->f0xf08_16;
            v1539 = (void *)v1537->f0xf00_64;
            if (v1538 != v1537->f0xf0a_16) {
                v1540 = v1538;
                v1541 = v1539;
            } else {
                v1541 = (void *)sub_144d9c140(8, ((uint64_t)v1538 << 3) + 32);
                if (v1538 != 0) {
                    memcpy(v1541, v1539, (uint32_t)v1538 << 3);
                }
                if (v1539 != NULL) {
                    sub_144d9c130(((uint64_t)(v1539)));
                }
                v1542 = *(ptr_u *)&local_2b58[32];
                v1537->f0xf0a_16 = v1538 + 4;
                v1537->f0xf00_64 = (uint64_t)v1541;
                v1540 = v1537->f0xf08_16;
                v1481 = *(uint32_u *)v1542 - 1;
            }
            v1543 = *(uint64_u *)&local_2af8[32];
            v1537->f0xf08_16 = v1540 + 1;
            *(uint64_u *)(((char *)(v1541)) + ((uint64_t)(uint16_t)v1540 << 3)) = v1543;
            v1544 = *(ptr_u *)&local_2b58[64];
            v1536->f0xf6_8 = 1;
            v1545 = ((struct s_143910450_718 *)(*(ptr_u *)(*(uint64_u *)v1544 + (v1481 << 3))));
            v1546 = (struct s_143910450_720 *)sub_144f2e340(((void *)(*(uint64_u *)(v1545->f0x80_64 + 32))), v1545->f0x88_32);
            v1547 = v1546->f0xf08_16;
            v1548 = (void *)v1546->f0xf00_64;
            if (v1547 != v1546->f0xf0a_16) {
                v1549 = v1547;
                v1550 = v1548;
            } else {
                v1550 = (void *)sub_144d9c140(8, ((uint64_t)v1547 << 3) + 32);
                if (v1547 != 0) {
                    memcpy(v1550, v1548, (uint32_t)v1547 << 3);
                }
                if (v1548 != NULL) {
                    sub_144d9c130(((uint64_t)(v1548)));
                }
                v1551 = *(ptr_u *)&local_2b58[32];
                v1546->f0xf0a_16 = v1547 + 4;
                v1546->f0xf00_64 = (uint64_t)v1550;
                v1549 = v1546->f0xf08_16;
                v1481 = *(uint32_u *)v1551 - 1;
            }
            v1552 = *(uint64_u *)&local_2ac8[40];
            v1546->f0xf08_16 = v1549 + 1;
            *(uint64_u *)(((char *)(v1550)) + ((uint64_t)(uint16_t)v1549 << 3)) = v1552;
            v1553 = *(ptr_u *)&local_2b58[64];
            v1545->f0xf6_8 = 1;
            v1554 = ((struct s_143910450_721 *)(*(ptr_u *)(*(uint64_u *)v1553 + (v1481 << 3))));
            v1555 = (struct s_143910450_723 *)sub_144f2e340(((void *)(*(uint64_u *)(v1554->f0x80_64 + 32))), v1554->f0x88_32);
            v1556 = v1555->f0xf08_16;
            v1557 = (void *)v1555->f0xf00_64;
            if (v1556 != v1555->f0xf0a_16) {
                v1558 = v1556;
                v1559 = v1557;
            } else {
                v1559 = (void *)sub_144d9c140(8, ((uint64_t)v1556 << 3) + 32);
                if (v1556 != 0) {
                    memcpy(v1559, v1557, (uint32_t)v1556 << 3);
                }
                if (v1557 != NULL) {
                    sub_144d9c130(((uint64_t)(v1557)));
                }
                v1560 = *(ptr_u *)&local_2b58[32];
                v1555->f0xf0a_16 = v1556 + 4;
                v1555->f0xf00_64 = (uint64_t)v1559;
                v1558 = v1555->f0xf08_16;
                v1481 = *(uint32_u *)v1560 - 1;
            }
            v1561 = *(uint64_u *)&local_2ac8[88];
            v1555->f0xf08_16 = v1558 + 1;
            v1562 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
            *(uint64_u *)(((char *)(v1559)) + ((uint64_t)(uint16_t)v1558 << 3)) = v1561;
            v1554->f0xf6_8 = 1;
            v1563 = ((struct s_140141810_42 *)(*(ptr_u *)(v1562->f0x40_64 + (v1481 << 3))));
            v1563->f0xd8_32 = v1563->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2ac8[40] = v1563;
            sub_143922c50(((struct s_141f128f0_407 *)(sub_145ab0d30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(232);
            sub_1412ec180(232, 0, 0);
            v1564 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1562->f0x2b0_64 + ((uint64_t)(v1562->f0x2ac_32 - 1) << 3))));
            v1564->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1564)), 1);
            v1565 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1562->f0x2b0_64 + ((uint64_t)(v1562->f0x2ac_32 - 1) << 3))));
            v1566 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1567 = (struct s_143910450_728 *)sub_145d99720(v1566, ((struct s_14179e3c0_0 *)(((char *)((void *)v1566)) + 2192)));
            v1568 = v1565->f0x98_32;
            v1565->f0x98_32 = v1568 + 1;
            v1569 = ((char *)((void *)v1565)) + ((int64_t)v1568 << 4);
            *(ptr_u *)(((char *)(v1569)) + 80) = v1567;
            *(ptr_u *)(((char *)(v1569)) + 72) = (void *)sub_143922c60;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1567->f0x18_64)), ((struct class_1461fd800 *)(v1565)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1567)) + 40)), ((struct class_1461fd800 *)(v1565)));
            sub_145d99820(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1562->f0x2b0_64 + ((uint64_t)(v1562->f0x2ac_32 - 1) << 3)))), 0);
            v1570 = v1562->f0x3c_32 - 1;
            v1571 = ((struct s_143910450_729 *)(*(ptr_u *)(v1562->f0x40_64 + (v1570 << 3))));
            v1572 = (struct s_143910450_731 *)sub_144f2e340(((void *)(*(uint64_u *)(v1571->f0x80_64 + 32))), v1571->f0x88_32);
            v1573 = v1572->f0xf08_16;
            v1574 = (void *)v1572->f0xf00_64;
            if (v1573 != v1572->f0xf0a_16) {
                v1575 = v1573;
                v1576 = v1574;
            } else {
                v1576 = (void *)sub_144d9c140(8, ((uint64_t)v1573 << 3) + 32);
                if (v1573 != 0) {
                    memcpy(v1576, v1574, (uint32_t)v1573 << 3);
                }
                if (v1574 != NULL) {
                    sub_144d9c130(((uint64_t)(v1574)));
                }
                v1577 = *(ptr_u *)&local_2b58[32];
                v1572->f0xf0a_16 = v1573 + 4;
                v1572->f0xf00_64 = (uint64_t)v1576;
                v1575 = v1572->f0xf08_16;
                v1570 = *(uint32_u *)v1577 - 1;
            }
            v1578 = *(uint64_u *)&local_2ac8[40];
            v1572->f0xf08_16 = v1575 + 1;
            *(uint64_u *)(((char *)(v1576)) + ((uint64_t)(uint16_t)v1575 << 3)) = v1578;
            v1579 = *(ptr_u *)&local_2b58[64];
            v1571->f0xf6_8 = 1;
            v1580 = ((struct s_143910450_732 *)(*(ptr_u *)(*(uint64_u *)v1579 + (v1570 << 3))));
            v1581 = (struct s_143910450_734 *)sub_144f2e340(((void *)(*(uint64_u *)(v1580->f0x80_64 + 32))), v1580->f0x88_32);
            v1582 = v1581->f0xf08_16;
            v1583 = (void *)v1581->f0xf00_64;
            if (v1582 != v1581->f0xf0a_16) {
                v1584 = v1582;
                v1585 = v1583;
            } else {
                v1585 = (void *)sub_144d9c140(8, ((uint64_t)v1582 << 3) + 32);
                if (v1582 != 0) {
                    memcpy(v1585, v1583, (uint32_t)v1582 << 3);
                }
                if (v1583 != NULL) {
                    sub_144d9c130(((uint64_t)(v1583)));
                }
                v1586 = *(ptr_u *)&local_2b58[32];
                v1581->f0xf0a_16 = v1582 + 4;
                v1581->f0xf00_64 = (uint64_t)v1585;
                v1584 = v1581->f0xf08_16;
                v1570 = *(uint32_u *)v1586 - 1;
            }
            v1587 = *(uint64_u *)&local_2ac8[120];
            v1588 = ((struct s_143910450_735 *)(*(ptr_u *)&local_2b58[48]));
            v1581->f0xf08_16 = v1584 + 1;
            *(uint64_u *)(((char *)(v1585)) + ((uint64_t)(uint16_t)v1584 << 3)) = v1587;
            v1580->f0xf6_8 = 1;
            v1589 = ((struct s_140141810_42 *)(*(ptr_u *)(v1588->f0x40_64 + (v1570 << 3))));
            v1589->f0xd8_32 = v1589->f0xd8_32 | 0x400;
            sub_143922ce0(((struct s_141f128f0_407 *)(sub_145ab0d30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(232);
            sub_1412ec180(232, 0, 0);
            v1590 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1588->f0x2b0_64 + ((uint64_t)(v1588->f0x2ac_32 - 1) << 3))));
            v1590->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1590)), 1);
            v1591 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1588->f0x2b0_64 + ((uint64_t)(v1588->f0x2ac_32 - 1) << 3))));
            v1592 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1593 = (struct s_143910450_739 *)sub_145d99720(v1592, ((struct s_14179e3c0_0 *)(((char *)((void *)v1592)) + 2192)));
            v1594 = v1591->f0x98_32;
            v1591->f0x98_32 = v1594 + 1;
            v1595 = ((char *)((void *)v1591)) + ((int64_t)v1594 << 4);
            *(ptr_u *)(((char *)(v1595)) + 80) = v1593;
            *(ptr_u *)(((char *)(v1595)) + 72) = (void *)sub_143922c60;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1593->f0x18_64)), ((struct class_1461fd800 *)(v1591)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1593)) + 40)), ((struct class_1461fd800 *)(v1591)));
            v1596 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1588->f0x2b0_64 + ((uint64_t)(v1588->f0x2ac_32 - 1) << 3))));
            v1597 = ((char *)((void *)v1596)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1597)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1596->f0x160_64)), ((struct class_1461fd800 *)(v1597)));
            v1596->f0x197_8 = 1;
            v1596->f0x195_8 = 0;
            v1598 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_2b58[40]));
            v1599 = (uint64_t)(v1588->f0x2ac_32 - 1) << 3;
            v1600 = ((struct s_140140f80_34 *)(*(ptr_u *)(v1588->f0x2b0_64 + v1599)));
            v1600->f0x119_8 = 0;
            *(ptr_u *)(v1588->f0x440_64 + 88) = v1600;
            sub_145d99820(v1598, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1588->f0x2b0_64 + v1599))), 1);
            sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(v1588->f0x40_64 + ((uint64_t)(v1588->f0x3c_32 - 1) << 3)))), v1589, 2);
            v1601 = ((struct s_140141810_42 *)(*(ptr_u *)(v1588->f0x40_64 + ((uint64_t)(v1588->f0x3c_32 - 1) << 3))));
            v1601->f0xd8_32 = v1601->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2ac8[56] = v1601;
            sub_143922cf0(((struct s_141f128f0_407 *)(sub_145ab0d30(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(232);
            sub_1412ec180(232, 0, 0);
            v1602 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1588->f0x2b0_64 + ((uint64_t)(v1588->f0x2ac_32 - 1) << 3))));
            v1602->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1602)), 1);
            v1603 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1588->f0x2b0_64 + ((uint64_t)(v1588->f0x2ac_32 - 1) << 3))));
            v1604 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1605 = (struct s_143910450_746 *)sub_145d99720(v1604, ((struct s_14179e3c0_0 *)(((char *)((void *)v1604)) + 2192)));
            v1606 = v1603->f0x98_32;
            v1603->f0x98_32 = v1606 + 1;
            v1607 = ((char *)((void *)v1603)) + ((int64_t)v1606 << 4);
            *(ptr_u *)(((char *)(v1607)) + 80) = v1605;
            *(ptr_u *)(((char *)(v1607)) + 72) = (void *)sub_143922c60;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1605->f0x18_64)), ((struct class_1461fd800 *)(v1603)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1605)) + 40)), ((struct class_1461fd800 *)(v1603)));
            sub_145d99820(v1598, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1588->f0x2b0_64 + ((uint64_t)(v1588->f0x2ac_32 - 1) << 3)))), 0);
            v1608 = v1588->f0x3c_32 - 1;
            v1609 = ((struct s_143910450_747 *)(*(ptr_u *)(v1588->f0x40_64 + (v1608 << 3))));
            v1610 = (struct s_143910450_749 *)sub_144f2e340(((void *)(*(uint64_u *)(v1609->f0x80_64 + 32))), v1609->f0x88_32);
            v1611 = v1610->f0xf08_16;
            v1612 = (void *)v1610->f0xf00_64;
            if (v1611 != v1610->f0xf0a_16) {
                v1613 = v1611;
                v1614 = v1612;
            } else {
                v1614 = (void *)sub_144d9c140(8, ((uint64_t)v1611 << 3) + 32);
                if (v1611 != 0) {
                    memcpy(v1614, v1612, (uint32_t)v1611 << 3);
                }
                if (v1612 != NULL) {
                    sub_144d9c130(((uint64_t)(v1612)));
                }
                v1615 = *(ptr_u *)&local_2b58[32];
                v1610->f0xf0a_16 = v1611 + 4;
                v1610->f0xf00_64 = (uint64_t)v1614;
                v1613 = v1610->f0xf08_16;
                v1608 = *(uint32_u *)v1615 - 1;
            }
            v1616 = *(uint64_u *)&local_2ac8[56];
            v1610->f0xf08_16 = v1613 + 1;
            v1617 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
            *(uint64_u *)(((char *)(v1614)) + ((uint64_t)(uint16_t)v1613 << 3)) = v1616;
            v1609->f0xf6_8 = 1;
            v1618 = ((struct s_140141810_42 *)(*(ptr_u *)(v1617->f0x40_64 + (v1608 << 3))));
            v1618->f0xd8_32 = v1618->f0xd8_32 | 0x400;
            sub_143922d00(((struct s_141f128f0_407 *)(sub_145d99650(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(264);
            sub_1412ec180(264, 0, 0);
            sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(v1617->f0x2b0_64 + ((uint64_t)(v1617->f0x2ac_32 - 1) << 3)))), 1);
            sub_145d996f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1617->f0x2b0_64 + ((uint64_t)(v1617->f0x2ac_32 - 1) << 3)))), 0);
            v1619 = v1617->f0x3c_32 - 1;
            v1620 = ((struct s_143910450_752 *)(*(ptr_u *)(v1617->f0x40_64 + (v1619 << 3))));
            v1621 = (struct s_143910450_754 *)sub_144f2e340(((void *)(*(uint64_u *)(v1620->f0x80_64 + 32))), v1620->f0x88_32);
            v1622 = v1621->f0xf08_16;
            v1623 = (void *)v1621->f0xf00_64;
            if (v1622 != v1621->f0xf0a_16) {
                v1624 = v1622;
                v1625 = v1623;
            } else {
                v1625 = (void *)sub_144d9c140(8, ((uint64_t)v1622 << 3) + 32);
                if (v1622 != 0) {
                    memcpy(v1625, v1623, (uint32_t)v1622 << 3);
                }
                if (v1623 != NULL) {
                    sub_144d9c130(((uint64_t)(v1623)));
                }
                v1626 = *(ptr_u *)&local_2b58[32];
                v1621->f0xf0a_16 = v1622 + 4;
                v1621->f0xf00_64 = (uint64_t)v1625;
                v1624 = v1621->f0xf08_16;
                v1619 = *(uint32_u *)v1626 - 1;
            }
            v1621->f0xf08_16 = v1624 + 1;
            *(ptr_u *)(((char *)(v1625)) + ((uint64_t)(uint16_t)v1624 << 3)) = v1618;
            v1627 = ((struct s_143910450_755 *)(*(ptr_u *)&local_2b58[48]));
            v1620->f0xf6_8 = 1;
            v1628 = *(uint64_u *)(v1627->f0x40_64 + (v1619 << 3));
            sub_143922d10(((struct s_141f128f0_407 *)(sub_145d99040(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(270);
            sub_1412ec180(270, 0, 0);
            v1629 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1627->f0x2b0_64 + ((uint64_t)(v1627->f0x2ac_32 - 1) << 3))));
            v1630 = ((char *)((void *)v1629)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1630)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1629->f0x160_64)), ((struct class_1461fd800 *)(v1630)));
            v1629->f0x197_8 = 1;
            v1629->f0x195_8 = 0;
            v1631 = (uint64_t)(v1627->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1627->f0x440_64 + 200) = *(uint64_u *)(v1627->f0x2b0_64 + v1631);
            v1632 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1627->f0x2b0_64 + v1631)));
            v1632->f0x110_32 = 1;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1632)), 1);
            v1633 = ((struct s_143910450_759 *)(*(ptr_u *)(v1627->f0x40_64 + ((uint64_t)(v1627->f0x3c_32 - 1) << 3))));
            v1634 = (struct s_143910450_761 *)sub_144f2e340(((void *)(*(uint64_u *)(v1633->f0x80_64 + 32))), v1633->f0x88_32);
            v1635 = v1634->f0xf08_16;
            v1636 = (void *)v1634->f0xf00_64;
            if (v1635 != v1634->f0xf0a_16) {
                v1637 = v1635;
                v1638 = v1636;
            } else {
                v1638 = (void *)sub_144d9c140(8, ((uint64_t)v1635 << 3) + 32);
                if (v1635 != 0) {
                    memcpy(v1638, v1636, (uint32_t)v1635 << 3);
                }
                if (v1636 != NULL) {
                    sub_144d9c130(((uint64_t)(v1636)));
                }
                v1634->f0xf0a_16 = v1635 + 4;
                v1634->f0xf00_64 = (uint64_t)v1638;
                v1637 = v1634->f0xf08_16;
            }
            v1639 = *(uint64_u *)&local_2ac8[56];
            v1634->f0xf08_16 = v1637 + 1;
            *(uint64_u *)(((char *)(v1638)) + ((uint64_t)(uint16_t)v1637 << 3)) = v1639;
            v1633->f0xf6_8 = 1;
            sub_143922d20(((struct s_141f128f0_407 *)(sub_145d99650(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(264);
            sub_1412ec180(264, 0, 0);
            v1640 = ((struct s_143910450_762 *)(*(ptr_u *)&local_2b58[48]));
            v1641 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1640->f0x2b0_64 + ((uint64_t)(v1640->f0x2ac_32 - 1) << 3))));
            v1641->f0x110_32 = 16;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1641)), 1);
            v1642 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1640->f0x2b0_64 + ((uint64_t)(v1640->f0x2ac_32 - 1) << 3))));
            v1643 = ((char *)((void *)v1642)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1643)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1642->f0x160_64)), ((struct class_1461fd800 *)(v1643)));
            v1642->f0x197_8 = 1;
            v1642->f0x195_8 = 0;
            v1644 = (uint64_t)(v1640->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1640->f0x440_64 + 136) = *(uint64_u *)(v1640->f0x2b0_64 + v1644);
            sub_145d996f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1640->f0x2b0_64 + v1644))), 2);
            v1645 = v1640->f0x3c_32 - 1;
            v1646 = ((struct s_143910450_766 *)(*(ptr_u *)(v1640->f0x40_64 + (v1645 << 3))));
            v1647 = (struct s_143910450_768 *)sub_144f2e340(((void *)(*(uint64_u *)(v1646->f0x80_64 + 32))), v1646->f0x88_32);
            v1648 = v1647->f0xf08_16;
            v1649 = (void *)v1647->f0xf00_64;
            if (v1648 != v1647->f0xf0a_16) {
                v1650 = v1648;
                v1651 = v1649;
            } else {
                v1651 = (void *)sub_144d9c140(8, ((uint64_t)v1648 << 3) + 32);
                if (v1648 != 0) {
                    memcpy(v1651, v1649, (uint32_t)v1648 << 3);
                }
                if (v1649 != NULL) {
                    sub_144d9c130(((uint64_t)(v1649)));
                }
                v1652 = *(ptr_u *)&local_2b58[32];
                v1647->f0xf0a_16 = v1648 + 4;
                v1647->f0xf00_64 = (uint64_t)v1651;
                v1650 = v1647->f0xf08_16;
                v1645 = *(uint32_u *)v1652 - 1;
            }
            v1653 = *(ptr_u *)&local_2b58[64];
            v1647->f0xf08_16 = v1650 + 1;
            *(uint64_u *)(((char *)(v1651)) + ((uint64_t)(uint16_t)v1650 << 3)) = v1628;
            v1646->f0xf6_8 = 1;
            v1654 = ((struct s_143910450_769 *)(*(ptr_u *)(*(uint64_u *)v1653 + (v1645 << 3))));
            v1655 = (struct s_143910450_771 *)sub_144f2e340(((void *)(*(uint64_u *)(v1654->f0x80_64 + 32))), v1654->f0x88_32);
            v1656 = v1655->f0xf08_16;
            v1657 = (void *)v1655->f0xf00_64;
            if (v1656 != v1655->f0xf0a_16) {
                v1658 = v1656;
                v1659 = v1657;
            } else {
                v1659 = (void *)sub_144d9c140(8, ((uint64_t)v1656 << 3) + 32);
                if (v1656 != 0) {
                    memcpy(v1659, v1657, (uint32_t)v1656 << 3);
                }
                if (v1657 != NULL) {
                    sub_144d9c130(((uint64_t)(v1657)));
                }
                v1655->f0xf0a_16 = v1656 + 4;
                v1655->f0xf00_64 = (uint64_t)v1659;
                v1658 = v1655->f0xf08_16;
            }
            v1660 = *(uint64_u *)&local_2ac8[72];
            v1661 = ((struct s_140144ce0_32 *)(*(ptr_u *)&local_2b58[48]));
            v1662 = *(ptr_u *)&local_2b58[32];
            v1655->f0xf08_16 = v1658 + 1;
            *(uint64_u *)(((char *)(v1659)) + ((uint64_t)(uint16_t)v1658 << 3)) = v1660;
            v1654->f0xf6_8 = 1;
            sub_1412ec180(88, 0, 1);
            v1663 = ((struct s_140141810_42 *)(*(ptr_u *)(v1661->f0x40_64 + ((uint64_t)(v1661->f0x3c_32 - 1) << 3))));
            v1663->f0xd8_32 = v1663->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2ac8[72] = v1663;
            sub_143922d30(((struct s_141f128f0_407 *)(sub_145d99650(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(264);
            sub_1412ec180(264, 0, 0);
            v1664 = ((struct s_14003d350_40 *)(*(ptr_u *)(v1661->f0x2b0_64 + ((uint64_t)(v1661->f0x2ac_32 - 1) << 3))));
            v1664->f0x110_32 = 16;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1664)), 1);
            v1665 = ((struct s_140183fc0_32 *)(*(ptr_u *)(v1661->f0x2b0_64 + ((uint64_t)(v1661->f0x2ac_32 - 1) << 3))));
            v1666 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            v1667 = (struct s_143910450_776 *)sub_145b214a0(v1666, 2, ((struct s_14179e3c0_0 *)(((char *)((void *)v1666)) + 2192)));
            v1668 = v1665->f0x98_32;
            v1665->f0x98_32 = v1668 + 1;
            v1669 = ((char *)((void *)v1665)) + ((int64_t)v1668 << 4);
            *(ptr_u *)(((char *)(v1669)) + 80) = v1667;
            *(ptr_u *)(((char *)(v1669)) + 72) = (void *)sub_143922bd0;
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1667->f0x18_64)), ((struct class_1461fd800 *)(v1665)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v1667)) + 40)), ((struct class_1461fd800 *)(v1665)));
            sub_145d996f0(((struct s_14016e410_0 *)(*(uint64_u *)&local_2b58[40])), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(v1661->f0x2b0_64 + ((uint64_t)(v1661->f0x2ac_32 - 1) << 3)))), 2);
            v1670 = ((struct s_143910450_777 *)(*(ptr_u *)(v1661->f0x40_64 + ((uint64_t)(v1661->f0x3c_32 - 1) << 3))));
            v1671 = (struct s_143910450_779 *)sub_144f2e340(((void *)(*(uint64_u *)(v1670->f0x80_64 + 32))), v1670->f0x88_32);
            v1672 = v1671->f0xf08_16;
            v1673 = (void *)v1671->f0xf00_64;
            if (v1672 != v1671->f0xf0a_16) {
                v1674 = v1672;
                v1675 = v1673;
            } else {
                v1675 = (void *)sub_144d9c140(8, ((uint64_t)v1672 << 3) + 32);
                if (v1672 != 0) {
                    memcpy(v1675, v1673, (uint32_t)v1672 << 3);
                }
                if (v1673 != NULL) {
                    sub_144d9c130(((uint64_t)(v1673)));
                }
                v1671->f0xf0a_16 = v1672 + 4;
                v1671->f0xf00_64 = (uint64_t)v1675;
                v1674 = v1671->f0xf08_16;
                v1662 = *(ptr_u *)&local_2b58[32];
            }
            v1676 = *(uint64_u *)&local_2ac8[72];
            v1671->f0xf08_16 = v1674 + 1;
            *(uint64_u *)(((char *)(v1675)) + ((uint64_t)(uint16_t)v1674 << 3)) = v1676;
            v1670->f0xf6_8 = 1;
            sub_1412ec180(88, 0, 1);
            v1677 = *(ptr_u *)&local_2b58[64];
            v1678 = ((struct s_140141810_42 *)(*(ptr_u *)(*(uint64_u *)v1677 + ((uint64_t)(*(uint32_u *)v1662 - 1) << 3))));
            v1678->f0xd8_32 = v1678->f0xd8_32 | 0x400;
            *(ptr_u *)&local_2af8[32] = v1678;
            *(ptr_u *)local_24f0 = local_2af8;
            *(ptr_u *)&local_24f0[8] = (void *)sub_140f03220;
            *(ptr_u *)&local_24f0[16] = (void *)sub_145955790;
            *(ptr_u *)&local_24f0[24] = (void *)sub_140004380;
            v1679 = (struct s_141c86590_16 *)sub_141c86590(local_24f0, 0x54c44f76, 0);
            v1680 = *(uint32_u *)v1662;
            *(ptr_u *)&local_2b58[40] = v1679;
            v1681 = v1680 - 1;
            v1682 = ((struct s_143910450_781 *)(*(ptr_u *)(*(uint64_u *)v1677 + (v1681 << 3))));
            v1683 = (struct s_143910450_783 *)sub_144f2e340(((void *)(*(uint64_u *)(v1682->f0x80_64 + 32))), v1682->f0x88_32);
            v1684 = v1683->f0xf08_16;
            v1685 = (void *)v1683->f0xf00_64;
            if (v1684 != v1683->f0xf0a_16) {
                v1686 = v1684;
                v1687 = v1685;
            } else {
                v1687 = (void *)sub_144d9c140(8, ((uint64_t)v1684 << 3) + 32);
                if (v1684 != 0) {
                    memcpy(v1687, v1685, (uint32_t)v1684 << 3);
                }
                if (v1685 != NULL) {
                    sub_144d9c130(((uint64_t)(v1685)));
                }
                v1688 = *(ptr_u *)&local_2b58[32];
                v1683->f0xf0a_16 = v1684 + 4;
                v1683->f0xf00_64 = (uint64_t)v1687;
                v1686 = v1683->f0xf08_16;
                v1681 = *(uint32_u *)v1688 - 1;
            }
            v1689 = *(uint64_u *)&local_2ac8[48];
            v1683->f0xf08_16 = v1686 + 1;
            *(uint64_u *)(((char *)(v1687)) + ((uint64_t)(uint16_t)v1686 << 3)) = v1689;
            v1690 = *(ptr_u *)&local_2b58[64];
            v1682->f0xf6_8 = 1;
            v1691 = ((struct s_143910450_784 *)(*(ptr_u *)(*(uint64_u *)v1690 + (v1681 << 3))));
            v1692 = (struct s_143910450_786 *)sub_144f2e340(((void *)(*(uint64_u *)(v1691->f0x80_64 + 32))), v1691->f0x88_32);
            v1693 = v1692->f0xf08_16;
            v1694 = (void *)v1692->f0xf00_64;
            if (v1693 != v1692->f0xf0a_16) {
                v1695 = v1693;
                v1696 = v1694;
            } else {
                v1696 = (void *)sub_144d9c140(8, ((uint64_t)v1693 << 3) + 32);
                if (v1693 != 0) {
                    memcpy(v1696, v1694, (uint32_t)v1693 << 3);
                }
                if (v1694 != NULL) {
                    sub_144d9c130(((uint64_t)(v1694)));
                }
                v1697 = *(ptr_u *)&local_2b58[32];
                v1692->f0xf0a_16 = v1693 + 4;
                v1692->f0xf00_64 = (uint64_t)v1696;
                v1695 = v1692->f0xf08_16;
                v1681 = *(uint32_u *)v1697 - 1;
            }
            v1698 = *(uint64_u *)&local_2af8[32];
            v1699 = ((struct s_143910450_787 *)(*(ptr_u *)&local_2b58[48]));
            v1692->f0xf08_16 = v1695 + 1;
            *(uint64_u *)(((char *)(v1696)) + ((uint64_t)(uint16_t)v1695 << 3)) = v1698;
            v1691->f0xf6_8 = 1;
            v1700 = ((struct s_141f128f0_752 *)(*(ptr_u *)(v1699->f0x40_64 + (v1681 << 3))));
            v1700->f0xd8_32 = v1700->f0xd8_32 | 0x400;
            v1700->f0x74_8 = 0;
            v1700->f0xc8_8 = 0;
            sub_143922d40(((struct s_14179e3c0_0 *)(sub_145d99850(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(141);
            sub_1412ec180(141, 0, 0);
            v1701 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1699->f0x2b0_64 + ((uint64_t)(v1699->f0x2ac_32 - 1) << 3))));
            v1702 = ((char *)((void *)v1701)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1702)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1701->f0x160_64)), ((struct class_1461fd800 *)(v1702)));
            v1701->f0x197_8 = 1;
            v1701->f0x195_8 = 0;
            v1703 = (uint64_t)(v1699->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1699->f0x440_64 + 48) = *(uint64_u *)(v1699->f0x2b0_64 + v1703);
            v1704 = ((struct s_143910450_223 *)(*(ptr_u *)(v1699->f0x2b0_64 + v1703)));
            v1704->f0x119_8 = 0;
            v1704->f0x110_32 = 1;
            v1705 = *(ptr_u *)(v1699->f0x40_64 + ((uint64_t)(v1699->f0x3c_32 - 1) << 3));
            *(uint8_t *)(((char *)(v1705)) + 116) = 0;
            *(uint8_t *)(((char *)(v1705)) + 200) = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1704)), 1);
            v1706 = v1699->f0x3c_32 - 1;
            v1707 = ((struct s_143910450_792 *)(*(ptr_u *)(v1699->f0x40_64 + (v1706 << 3))));
            v1708 = (struct s_143910450_794 *)sub_144f2e340(((void *)(*(uint64_u *)(v1707->f0x80_64 + 32))), v1707->f0x88_32);
            v1709 = v1708->f0xf08_16;
            v1710 = (void *)v1708->f0xf00_64;
            if (v1709 != v1708->f0xf0a_16) {
                v1711 = v1709;
                v1712 = v1710;
            } else {
                v1712 = (void *)sub_144d9c140(8, ((uint64_t)v1709 << 3) + 32);
                if (v1709 != 0) {
                    memcpy(v1712, v1710, (uint32_t)v1709 << 3);
                }
                if (v1710 != NULL) {
                    sub_144d9c130(((uint64_t)(v1710)));
                }
                v1713 = *(ptr_u *)&local_2b58[32];
                v1708->f0xf0a_16 = v1709 + 4;
                v1708->f0xf00_64 = (uint64_t)v1712;
                v1711 = v1708->f0xf08_16;
                v1706 = *(uint32_u *)v1713 - 1;
            }
            v1714 = *(uint64_u *)&local_2b58[40];
            v1715 = ((struct s_143910450_795 *)(*(ptr_u *)&local_2b58[48]));
            v1708->f0xf08_16 = v1711 + 1;
            *(uint64_u *)(((char *)(v1712)) + ((uint64_t)(uint16_t)v1711 << 3)) = v1714;
            v1707->f0xf6_8 = 1;
            v1716 = *(uint64_u *)(v1715->f0x40_64 + (v1706 << 3));
            sub_143922d50(((struct s_14179e3c0_0 *)(sub_145d99850(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
            sub_141c864b0();
            sub_1412ec470(141);
            sub_1412ec180(141, 0, 0);
            v1717 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1715->f0x2b0_64 + ((uint64_t)(v1715->f0x2ac_32 - 1) << 3))));
            v1718 = ((char *)((void *)v1717)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1718)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1717->f0x160_64)), ((struct class_1461fd800 *)(v1718)));
            v1717->f0x197_8 = 1;
            v1717->f0x195_8 = 0;
            v1719 = (uint64_t)(v1715->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1715->f0x440_64 + 40) = *(uint64_u *)(v1715->f0x2b0_64 + v1719);
            v1720 = ((struct s_143910450_223 *)(*(ptr_u *)(v1715->f0x2b0_64 + v1719)));
            v1720->f0x119_8 = 0;
            v1720->f0x110_32 = 1;
            v1721 = *(ptr_u *)(v1715->f0x40_64 + ((uint64_t)(v1715->f0x3c_32 - 1) << 3));
            *(uint8_t *)(((char *)(v1721)) + 116) = 0;
            *(uint8_t *)(((char *)(v1721)) + 200) = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1720)), 1);
            v1722 = v1715->f0x3c_32;
            v1723 = v1716 == 0;
            if (v1723) {
                v1724 = v1722;
            } else {
                v1725 = ((struct s_143910450_799 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(v1722 - 1) << 3))));
                v1726 = (struct s_143910450_801 *)sub_144f2e340(((void *)(*(uint64_u *)(v1725->f0x80_64 + 32))), v1725->f0x88_32);
                v1727 = v1726->f0xf08_16;
                v1728 = (void *)v1726->f0xf00_64;
                if (v1727 != v1726->f0xf0a_16) {
                    v1729 = v1727;
                    v1730 = v1728;
                    v1724 = v1722;
                } else {
                    v1730 = (void *)sub_144d9c140(8, ((uint64_t)v1727 << 3) + 32);
                    if (v1727 != 0) {
                        memcpy(v1730, v1728, (uint32_t)v1727 << 3);
                    }
                    if (v1728 != NULL) {
                        sub_144d9c130(((uint64_t)(v1728)));
                    }
                    v1731 = *(ptr_u *)&local_2b58[32];
                    v1726->f0xf0a_16 = v1727 + 4;
                    v1726->f0xf00_64 = (uint64_t)v1730;
                    v1729 = v1726->f0xf08_16;
                    v1724 = *(uint32_u *)v1731;
                }
                v1726->f0xf08_16 = v1729 + 1;
                *(uint64_u *)(((char *)(v1730)) + ((uint64_t)(uint16_t)v1729 << 3)) = v1716;
                v1725->f0xf6_8 = 1;
            }
            v1732 = *(ptr_u *)&local_2b58[64];
            v1733 = *(uint64_u *)(*(uint64_u *)v1732 + ((uint64_t)(v1724 - 1) << 3));
            *(ptr_u *)local_2510 = local_2af8;
            *(ptr_u *)&local_2510[8] = (void *)sub_143922d60;
            *(ptr_u *)&local_2510[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2510[24] = (void *)sub_140004380;
            *(uint64_u *)&local_2b58[40] = v1733;
            v1734 = (struct s_141c86590_16 *)sub_141c86590(local_2510, 0xf739f63a, 0);
            v1735 = *(ptr_u *)&local_2b58[32];
            *(ptr_u *)&local_2ac8[48] = v1734;
            v1736 = *(uint32_u *)v1735 - 1;
            v1737 = ((struct s_143910450_802 *)(*(ptr_u *)(*(uint64_u *)v1732 + (v1736 << 3))));
            v1738 = (struct s_143910450_804 *)sub_144f2e340(((void *)(*(uint64_u *)(v1737->f0x80_64 + 32))), v1737->f0x88_32);
            v1739 = v1738->f0xf08_16;
            v1740 = (void *)v1738->f0xf00_64;
            if (v1739 != v1738->f0xf0a_16) {
                v1741 = v1739;
                v1742 = v1740;
            } else {
                v1742 = (void *)sub_144d9c140(8, ((uint64_t)v1739 << 3) + 32);
                if (v1739 != 0) {
                    memcpy(v1742, v1740, (uint32_t)v1739 << 3);
                }
                if (v1740 != NULL) {
                    sub_144d9c130(((uint64_t)(v1740)));
                }
                v1743 = *(ptr_u *)&local_2b58[32];
                v1738->f0xf0a_16 = v1739 + 4;
                v1738->f0xf00_64 = (uint64_t)v1742;
                v1741 = v1738->f0xf08_16;
                v1736 = *(uint32_u *)v1743 - 1;
            }
            v1744 = *(uint64_u *)&local_2b58[40];
            v1738->f0xf08_16 = v1741 + 1;
            v1745 = ((struct s_143910450_805 *)(*(ptr_u *)&local_2b58[48]));
            *(uint64_u *)(((char *)(v1742)) + ((uint64_t)(uint16_t)v1741 << 3)) = v1744;
            v1737->f0xf6_8 = 1;
            v1746 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
            *(uint64_u *)&local_2ac8[120] = *(uint64_u *)(v1745->f0x40_64 + (v1736 << 3));
            sub_143922d70(((struct s_14179e3c0_0 *)(sub_145d99850(v1746))));
            sub_141c864b0();
            sub_1412ec470(141);
            sub_1412ec180(141, 0, 0);
            v1747 = ((struct s_141f128f0_952 *)(*(ptr_u *)(v1745->f0x2b0_64 + ((uint64_t)(v1745->f0x2ac_32 - 1) << 3))));
            v1748 = ((char *)((void *)v1747)) + 192;
            sub_141d3f6b0(((struct class_1461fd800 *)(v1748)));
            sub_14179e3c0(((struct s_14179e3c0_0 *)(v1747->f0x160_64)), ((struct class_1461fd800 *)(v1748)));
            v1747->f0x197_8 = 1;
            v1747->f0x195_8 = 0;
            v1749 = (uint64_t)(v1745->f0x2ac_32 - 1) << 3;
            *(uint64_u *)(v1745->f0x440_64 + 32) = *(uint64_u *)(v1745->f0x2b0_64 + v1749);
            v1750 = ((struct s_143910450_223 *)(*(ptr_u *)(v1745->f0x2b0_64 + v1749)));
            v1750->f0x119_8 = 0;
            v1750->f0x110_32 = 1;
            v1751 = *(ptr_u *)(v1745->f0x40_64 + ((uint64_t)(v1745->f0x3c_32 - 1) << 3));
            *(uint8_t *)(((char *)(v1751)) + 116) = 0;
            *(uint8_t *)(((char *)(v1751)) + 200) = 0;
            sub_1412ec4f0(((struct s_140141810_41 *)(v1750)), 1);
            v1752 = v1745->f0x3c_32;
            if (v1723) {
                v1753 = v1752;
            } else {
                v1754 = ((struct s_143910450_809 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(v1752 - 1) << 3))));
                v1755 = (struct s_143910450_811 *)sub_144f2e340(((void *)(*(uint64_u *)(v1754->f0x80_64 + 32))), v1754->f0x88_32);
                v1756 = v1755->f0xf08_16;
                v1757 = (void *)v1755->f0xf00_64;
                if (v1756 != v1755->f0xf0a_16) {
                    v1758 = v1756;
                    v1759 = v1757;
                    v1753 = v1752;
                } else {
                    v1759 = (void *)sub_144d9c140(8, ((uint64_t)v1756 << 3) + 32);
                    if (v1756 != 0) {
                        memcpy(v1759, v1757, (uint32_t)v1756 << 3);
                    }
                    if (v1757 != NULL) {
                        sub_144d9c130(((uint64_t)(v1757)));
                    }
                    v1760 = *(ptr_u *)&local_2b58[32];
                    v1755->f0xf0a_16 = v1756 + 4;
                    v1755->f0xf00_64 = (uint64_t)v1759;
                    v1758 = v1755->f0xf08_16;
                    v1753 = *(uint32_u *)v1760;
                }
                v1755->f0xf08_16 = v1758 + 1;
                *(uint64_u *)(((char *)(v1759)) + ((uint64_t)(uint16_t)v1758 << 3)) = v1716;
                v1754->f0xf6_8 = 1;
            }
            v1761 = v1753 - 1;
            v1762 = ((struct s_143910450_812 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + (v1761 << 3))));
            v1763 = (struct s_143910450_814 *)sub_144f2e340(((void *)(*(uint64_u *)(v1762->f0x80_64 + 32))), v1762->f0x88_32);
            v1764 = v1763->f0xf08_16;
            v1765 = (void *)v1763->f0xf00_64;
            v1766 = *(ptr_u *)&local_2b58[32];
            if (v1764 != v1763->f0xf0a_16) {
                v1767 = v1764;
                v1768 = v1765;
            } else {
                v1768 = (void *)sub_144d9c140(8, ((uint64_t)v1764 << 3) + 32);
                if (v1764 != 0) {
                    memcpy(v1768, v1765, (uint32_t)v1764 << 3);
                }
                if (v1765 != NULL) {
                    sub_144d9c130(((uint64_t)(v1765)));
                }
                v1763->f0xf0a_16 = v1764 + 4;
                v1766 = *(ptr_u *)&local_2b58[32];
                v1763->f0xf00_64 = (uint64_t)v1768;
                v1767 = v1763->f0xf08_16;
                v1761 = *(uint32_u *)v1766 - 1;
            }
            v1769 = *(uint64_u *)&local_2b58[40];
            v1763->f0xf08_16 = v1767 + 1;
            *(uint64_u *)(((char *)(v1768)) + ((uint64_t)(uint16_t)v1767 << 3)) = v1769;
            v1762->f0xf6_8 = 1;
            v1770 = *(ptr_u *)&local_2b58[64];
            v1771 = *(uint64_u *)(*(uint64_u *)v1770 + (v1761 << 3)) + 216;
            *(uint32_u *)v1771 = *(uint32_u *)v1771 | 0x400;
            *(ptr_u *)local_2530 = local_2af8;
            *(ptr_u *)&local_2530[8] = (void *)sub_143922d80;
            *(ptr_u *)&local_2530[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2530[24] = (void *)sub_140004380;
            sub_141c86590(local_2530, 0x3beb0fe3, 0);
            v1772 = *(uint64_u *)(*(uint64_u *)v1770 + ((uint64_t)(*(uint32_u *)v1766 - 1) << 3)) + 232;
            v1773 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1772));
            if (v1773 != NULL) {
                v1774 = v1773->f0x60_64;
                if (v1774 != 0) {
                    ((fn_t)v1774)(((uint64_t)v1773 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1773, 104);
            }
            v1775 = (struct s_143910450_817 *)sub_144f97130(104);
            if (v1775 != NULL) {
                v1775->f0x50_64 = (uint64_t)sub_142e1fef0;
                v1775->f0x58_64 = (uint64_t)sub_140004380;
                v1775->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v1772 = v1775;
            v1776 = ((struct s_143910450_818 *)(*(ptr_u *)(*(uint64_u *)v1770 + ((uint64_t)(*(uint32_u *)v1766 - 1) << 3))));
            v1776->f0xd8_32 = (v1776->f0xd8_32 & 0xffffbbff) | 0x400;
            v1776->f0x74_8 = 0;
            v1776->f0xc8_8 = 0;
            v1777 = (struct s_143910450_820 *)sub_144f2e340(((void *)(*(uint64_u *)(v1776->f0x80_64 + 32))), v1776->f0x88_32);
            v1778 = v1777->f0xf08_16;
            v1779 = (void *)v1777->f0xf00_64;
            if (v1778 != v1777->f0xf0a_16) {
                v1780 = v1778;
                v1781 = v1779;
            } else {
                v1781 = (void *)sub_144d9c140(8, ((uint64_t)v1778 << 3) + 32);
                if (v1778 != 0) {
                    memcpy(v1781, v1779, (uint32_t)v1778 << 3);
                }
                if (v1779 != NULL) {
                    sub_144d9c130(((uint64_t)(v1779)));
                }
                v1777->f0xf0a_16 = v1778 + 4;
                v1777->f0xf00_64 = (uint64_t)v1781;
                v1780 = v1777->f0xf08_16;
                v1766 = *(ptr_u *)&local_2b58[32];
            }
            v1782 = *(uint64_u *)&local_2af8[32];
            v1777->f0xf08_16 = v1780 + 1;
            *(uint64_u *)(((char *)(v1781)) + ((uint64_t)(uint16_t)v1780 << 3)) = v1782;
            v1776->f0xf6_8 = 1;
            *(ptr_u *)local_2550 = local_2af8;
            *(ptr_u *)&local_2550[8] = (void *)sub_143922d90;
            *(ptr_u *)&local_2550[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2550[24] = (void *)sub_140004380;
            v1783 = (struct s_141c86590_16 *)sub_141c86590(local_2550, 0x7c352747, 0);
            v1784 = *(ptr_u *)&local_2b58[64];
            *(ptr_u *)&local_2b58[56] = v1783;
            v1785 = ((struct s_143910450_821 *)(*(ptr_u *)(*(uint64_u *)v1784 + ((uint64_t)(*(uint32_u *)v1766 - 1) << 3))));
            v1785->f0xd8_32 = v1785->f0xd8_32 | 0x400;
            v1786 = (struct s_143910450_822 *)v1785->f0xe8_64;
            if (v1786 != NULL) {
                v1787 = v1786->f0x60_64;
                if (v1787 != 0) {
                    ((fn_t)v1787)(((uint64_t)v1786 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1786, 104);
            }
            v1788 = (struct s_143910450_822 *)sub_144f97130(104);
            if (v1788 != NULL) {
                v1788->f0x50_64 = (uint64_t)sub_1400c7190;
                v1788->f0x58_64 = (uint64_t)sub_140004380;
                v1788->f0x60_64 = (uint64_t)sub_140004380;
            }
            v1785->f0xe8_64 = (uint64_t)v1788;
            *(ptr_u *)local_2570 = local_2af8;
            *(ptr_u *)&local_2570[8] = (void *)sub_143922da0;
            *(ptr_u *)&local_2570[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2570[24] = (void *)sub_140004380;
            sub_141c86590(local_2570, 0x1606d94e, 0);
            v1789 = *(uint64_u *)(*(uint64_u *)v1784 + ((uint64_t)(*(uint32_u *)v1766 - 1) << 3)) + 232;
            v1790 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1789));
            if (v1790 != NULL) {
                v1791 = v1790->f0x60_64;
                if (v1791 != 0) {
                    ((fn_t)v1791)(((uint64_t)v1790 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1790, 104);
            }
            v1792 = (struct s_143910450_824 *)sub_144f97130(104);
            if (v1792 != NULL) {
                v1792->f0x50_64 = (uint64_t)sub_143922db0;
                v1792->f0x58_64 = (uint64_t)sub_140004380;
                v1792->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v1789 = v1792;
            *(ptr_u *)local_2590 = local_2af8;
            *(ptr_u *)&local_2590[8] = (void *)sub_143922dd0;
            *(ptr_u *)&local_2590[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2590[24] = (void *)sub_140004380;
            sub_141c86590(local_2590, 0xcfe03338, 0);
            v1793 = ((struct s_143910450_825 *)(*(ptr_u *)(*(uint64_u *)v1784 + ((uint64_t)(*(uint32_u *)v1766 - 1) << 3))));
            v1794 = (struct s_143910450_827 *)sub_144f2e340(((void *)(*(uint64_u *)(v1793->f0x80_64 + 32))), v1793->f0x88_32);
            v1795 = v1794->f0xf08_16;
            v1796 = (void *)v1794->f0xf00_64;
            if (v1795 != v1794->f0xf0a_16) {
                v1797 = v1795;
                v1798 = v1796;
            } else {
                v1798 = (void *)sub_144d9c140(8, ((uint64_t)v1795 << 3) + 32);
                if (v1795 != 0) {
                    memcpy(v1798, v1796, (uint32_t)v1795 << 3);
                }
                if (v1796 != NULL) {
                    sub_144d9c130(((uint64_t)(v1796)));
                }
                v1794->f0xf0a_16 = v1795 + 4;
                v1794->f0xf00_64 = (uint64_t)v1798;
                v1797 = v1794->f0xf08_16;
                v1766 = *(ptr_u *)&local_2b58[32];
            }
            v1799 = *(uint64_u *)&local_2af8[32];
            v1794->f0xf08_16 = v1797 + 1;
            *(uint64_u *)(((char *)(v1798)) + ((uint64_t)(uint16_t)v1797 << 3)) = v1799;
            v1793->f0xf6_8 = 1;
            *(ptr_u *)local_25b0 = local_2af8;
            *(ptr_u *)&local_25b0[8] = (void *)sub_143922de0;
            *(ptr_u *)&local_25b0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_25b0[24] = (void *)sub_140004380;
            v1800 = (struct s_141c86590_16 *)sub_141c86590(local_25b0, 0xc23d1b14, 0);
            v1801 = *(ptr_u *)&local_2b58[64];
            *(ptr_u *)&local_2b58[40] = v1800;
            v1802 = ((struct s_143910450_828 *)(*(ptr_u *)(*(uint64_u *)v1801 + ((uint64_t)(*(uint32_u *)v1766 - 1) << 3))));
            v1802->f0xd8_32 = v1802->f0xd8_32 | 0x4000;
            v1803 = (struct s_143910450_829 *)v1802->f0xe8_64;
            if (v1803 != NULL) {
                v1804 = v1803->f0x60_64;
                if (v1804 != 0) {
                    ((fn_t)v1804)(((uint64_t)v1803 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1803, 104);
            }
            v1805 = (struct s_143910450_829 *)sub_144f97130(104);
            if (v1805 != NULL) {
                v1805->f0x50_64 = (uint64_t)sub_143922e00;
                v1805->f0x58_64 = (uint64_t)sub_140004380;
                v1805->f0x60_64 = (uint64_t)sub_140004380;
            }
            v1802->f0xe8_64 = (uint64_t)v1805;
            *(ptr_u *)local_25d0 = local_2af8;
            *(ptr_u *)&local_25d0[8] = (void *)sub_143922e20;
            *(ptr_u *)&local_25d0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_25d0[24] = (void *)sub_140004380;
            v1806 = (struct s_141c86590_16 *)sub_141c86590(local_25d0, 0x8b4b2e32, 0);
            v1807 = *(uint64_u *)(*(uint64_u *)v1801 + ((uint64_t)(*(uint32_u *)v1766 - 1) << 3)) + 232;
            v1808 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1807));
            if (v1808 != NULL) {
                v1809 = v1808->f0x60_64;
                if (v1809 != 0) {
                    ((fn_t)v1809)(((uint64_t)v1808 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1808, 104);
            }
            v1810 = (struct s_143910450_831 *)sub_144f97130(104);
            if (v1810 != NULL) {
                v1810->f0x50_64 = (uint64_t)sub_143922e40;
                v1810->f0x58_64 = (uint64_t)sub_140004380;
                v1810->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v1807 = v1810;
            *(ptr_u *)local_25f0 = local_2af8;
            *(ptr_u *)&local_25f0[8] = (void *)sub_143922e50;
            *(ptr_u *)&local_25f0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_25f0[24] = (void *)sub_140004380;
            v1811 = (struct s_141c86590_16 *)sub_141c86590(local_25f0, 0x64c748a7, 0);
            v1812 = *(uint32_u *)v1766;
            *(ptr_u *)&local_2ac8[88] = v1811;
            v1813 = v1812 - 1;
            v1814 = ((struct s_143910450_832 *)(*(ptr_u *)(*(uint64_u *)v1801 + (v1813 << 3))));
            v1815 = (struct s_143910450_834 *)sub_144f2e340(((void *)(*(uint64_u *)(v1814->f0x80_64 + 32))), v1814->f0x88_32);
            v1816 = v1815->f0xf08_16;
            v1817 = (void *)v1815->f0xf00_64;
            if (v1816 != v1815->f0xf0a_16) {
                v1818 = v1816;
                v1819 = v1817;
                v1820 = *(ptr_u *)&local_2b58[32];
            } else {
                v1819 = (void *)sub_144d9c140(8, ((uint64_t)v1816 << 3) + 32);
                if (v1816 != 0) {
                    memcpy(v1819, v1817, (uint32_t)v1816 << 3);
                }
                if (v1817 != NULL) {
                    sub_144d9c130(((uint64_t)(v1817)));
                }
                v1820 = *(ptr_u *)&local_2b58[32];
                v1815->f0xf0a_16 = v1816 + 4;
                v1815->f0xf00_64 = (uint64_t)v1819;
                v1818 = v1815->f0xf08_16;
                v1813 = *(uint32_u *)v1820 - 1;
            }
            v1815->f0xf08_16 = v1818 + 1;
            v1821 = *(ptr_u *)&local_2b58[64];
            *(ptr_u *)(((char *)(v1819)) + ((uint64_t)(uint16_t)v1818 << 3)) = v1806;
            v1814->f0xf6_8 = 1;
            v1822 = ((struct s_143910450_835 *)(*(ptr_u *)(*(uint64_u *)v1821 + (v1813 << 3))));
            v1822->f0xd8_32 = v1822->f0xd8_32 | 0x4000;
            v1823 = (struct s_143910450_836 *)v1822->f0xe8_64;
            if (v1823 != NULL) {
                v1824 = v1823->f0x60_64;
                if (v1824 != 0) {
                    ((fn_t)v1824)(((uint64_t)v1823 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1823, 104);
            }
            v1825 = (struct s_143910450_836 *)sub_144f97130(104);
            if (v1825 != NULL) {
                v1825->f0x50_64 = (uint64_t)sub_140004810;
                v1825->f0x58_64 = (uint64_t)sub_140004380;
                v1825->f0x60_64 = (uint64_t)sub_140004380;
            }
            v1822->f0xe8_64 = (uint64_t)v1825;
            *(ptr_u *)local_2610 = local_2af8;
            *(ptr_u *)&local_2610[8] = (void *)sub_143922e70;
            *(ptr_u *)&local_2610[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2610[24] = (void *)sub_140004380;
            sub_141c86590(local_2610, 0xbcd3f8ad, 0);
            v1826 = *(uint32_u *)v1820 - 1;
            v1827 = ((struct s_143910450_837 *)(*(ptr_u *)(*(uint64_u *)v1821 + (v1826 << 3))));
            v1828 = (struct s_143910450_839 *)sub_144f2e340(((void *)(*(uint64_u *)(v1827->f0x80_64 + 32))), v1827->f0x88_32);
            v1829 = v1828->f0xf08_16;
            v1830 = (void *)v1828->f0xf00_64;
            if (v1829 != v1828->f0xf0a_16) {
                v1831 = v1829;
                v1832 = v1830;
            } else {
                v1832 = (void *)sub_144d9c140(8, ((uint64_t)v1829 << 3) + 32);
                if (v1829 != 0) {
                    memcpy(v1832, v1830, (uint32_t)v1829 << 3);
                }
                if (v1830 != NULL) {
                    sub_144d9c130(((uint64_t)(v1830)));
                }
                v1833 = *(ptr_u *)&local_2b58[32];
                v1828->f0xf0a_16 = v1829 + 4;
                v1828->f0xf00_64 = (uint64_t)v1832;
                v1831 = v1828->f0xf08_16;
                v1826 = *(uint32_u *)v1833 - 1;
            }
            v1834 = *(uint64_u *)&local_2af8[32];
            v1828->f0xf08_16 = v1831 + 1;
            *(uint64_u *)(((char *)(v1832)) + ((uint64_t)(uint16_t)v1831 << 3)) = v1834;
            v1835 = *(ptr_u *)&local_2b58[64];
            v1827->f0xf6_8 = 1;
            v1836 = ((struct s_143910450_840 *)(*(ptr_u *)(*(uint64_u *)v1835 + (v1826 << 3))));
            v1837 = (struct s_143910450_842 *)sub_144f2e340(((void *)(*(uint64_u *)(v1836->f0x80_64 + 32))), v1836->f0x88_32);
            v1838 = v1837->f0xf08_16;
            v1839 = (void *)v1837->f0xf00_64;
            if (v1838 != v1837->f0xf0a_16) {
                v1840 = v1838;
                v1841 = v1839;
            } else {
                v1841 = (void *)sub_144d9c140(8, ((uint64_t)v1838 << 3) + 32);
                if (v1838 != 0) {
                    memcpy(v1841, v1839, (uint32_t)v1838 << 3);
                }
                if (v1839 != NULL) {
                    sub_144d9c130(((uint64_t)(v1839)));
                }
                v1842 = *(ptr_u *)&local_2b58[32];
                v1837->f0xf0a_16 = v1838 + 4;
                v1837->f0xf00_64 = (uint64_t)v1841;
                v1840 = v1837->f0xf08_16;
                v1826 = *(uint32_u *)v1842 - 1;
            }
            v1843 = *(uint64_u *)&local_2b58[40];
            v1837->f0xf08_16 = v1840 + 1;
            *(uint64_u *)(((char *)(v1841)) + ((uint64_t)(uint16_t)v1840 << 3)) = v1843;
            v1844 = *(ptr_u *)&local_2b58[64];
            v1836->f0xf6_8 = 1;
            v1845 = ((struct s_143910450_843 *)(*(ptr_u *)(*(uint64_u *)v1844 + (v1826 << 3))));
            v1846 = (struct s_143910450_845 *)sub_144f2e340(((void *)(*(uint64_u *)(v1845->f0x80_64 + 32))), v1845->f0x88_32);
            v1847 = v1846->f0xf08_16;
            v1848 = (void *)v1846->f0xf00_64;
            if (v1847 != v1846->f0xf0a_16) {
                v1849 = v1847;
                v1850 = v1848;
                v1851 = *(ptr_u *)&local_2b58[32];
            } else {
                v1850 = (void *)sub_144d9c140(8, ((uint64_t)v1847 << 3) + 32);
                v1851 = *(ptr_u *)&local_2b58[32];
                if (v1847 != 0) {
                    memcpy(v1850, v1848, (uint32_t)v1847 << 3);
                }
                if (v1848 != NULL) {
                    sub_144d9c130(((uint64_t)(v1848)));
                }
                v1846->f0xf0a_16 = v1847 + 4;
                v1846->f0xf00_64 = (uint64_t)v1850;
                v1849 = v1846->f0xf08_16;
            }
            v1852 = *(uint64_u *)&local_2ac8[88];
            v1846->f0xf08_16 = v1849 + 1;
            *(uint64_u *)(((char *)(v1850)) + ((uint64_t)(uint16_t)v1849 << 3)) = v1852;
            v1845->f0xf6_8 = 1;
            *(ptr_u *)local_2630 = local_2af8;
            *(ptr_u *)&local_2630[8] = (void *)sub_143922e90;
            *(ptr_u *)&local_2630[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2630[24] = (void *)sub_140004380;
            v1853 = (struct s_141c86590_16 *)sub_141c86590(local_2630, 0x683f6a64, 0);
            v1854 = *(ptr_u *)&local_2b58[64];
            v1855 = *(uint64_u *)(*(uint64_u *)v1854 + ((uint64_t)(*(uint32_u *)v1851 - 1) << 3)) + 232;
            v1856 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1855));
            if (v1856 != NULL) {
                v1857 = v1856->f0x60_64;
                if (v1857 != 0) {
                    ((fn_t)v1857)(((uint64_t)v1856 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1856, 104);
            }
            v1858 = (struct s_143910450_847 *)sub_144f97130(104);
            if (v1858 != NULL) {
                v1858->f0x50_64 = (uint64_t)sub_143922eb0;
                v1858->f0x58_64 = (uint64_t)sub_140004380;
                v1858->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v1855 = v1858;
            *(ptr_u *)local_2650 = local_2af8;
            *(ptr_u *)&local_2650[8] = (void *)sub_140a54dc0;
            *(ptr_u *)&local_2650[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2650[24] = (void *)sub_140004380;
            v1859 = (struct s_141c86590_16 *)sub_141c86590(local_2650, 0x40d5ea71, 0);
            v1860 = *(uint32_u *)v1851;
            *(ptr_u *)&local_2b58[40] = v1859;
            v1861 = v1860 - 1;
            v1862 = ((struct s_143910450_848 *)(*(ptr_u *)(*(uint64_u *)v1854 + (v1861 << 3))));
            v1863 = (struct s_143910450_850 *)sub_144f2e340(((void *)(*(uint64_u *)(v1862->f0x80_64 + 32))), v1862->f0x88_32);
            v1864 = v1863->f0xf08_16;
            v1865 = (void *)v1863->f0xf00_64;
            if (v1864 != v1863->f0xf0a_16) {
                v1866 = v1864;
                v1867 = v1865;
            } else {
                v1867 = (void *)sub_144d9c140(8, ((uint64_t)v1864 << 3) + 32);
                if (v1864 != 0) {
                    memcpy(v1867, v1865, (uint32_t)v1864 << 3);
                }
                if (v1865 != NULL) {
                    sub_144d9c130(((uint64_t)(v1865)));
                }
                v1868 = *(ptr_u *)&local_2b58[32];
                v1863->f0xf0a_16 = v1864 + 4;
                v1863->f0xf00_64 = (uint64_t)v1867;
                v1866 = v1863->f0xf08_16;
                v1861 = *(uint32_u *)v1868 - 1;
            }
            v1869 = *(uint64_u *)&local_2af8[32];
            v1863->f0xf08_16 = v1866 + 1;
            *(uint64_u *)(((char *)(v1867)) + ((uint64_t)(uint16_t)v1866 << 3)) = v1869;
            v1870 = *(ptr_u *)&local_2b58[64];
            v1862->f0xf6_8 = 1;
            v1871 = ((struct s_143910450_851 *)(*(ptr_u *)(*(uint64_u *)v1870 + (v1861 << 3))));
            v1872 = (struct s_143910450_853 *)sub_144f2e340(((void *)(*(uint64_u *)(v1871->f0x80_64 + 32))), v1871->f0x88_32);
            v1873 = v1872->f0xf08_16;
            v1874 = (void *)v1872->f0xf00_64;
            if (v1873 != v1872->f0xf0a_16) {
                v1875 = v1873;
                v1876 = v1874;
            } else {
                v1876 = (void *)sub_144d9c140(8, ((uint64_t)v1873 << 3) + 32);
                if (v1873 != 0) {
                    memcpy(v1876, v1874, (uint32_t)v1873 << 3);
                }
                if (v1874 != NULL) {
                    sub_144d9c130(((uint64_t)(v1874)));
                }
                v1872->f0xf0a_16 = v1873 + 4;
                v1872->f0xf00_64 = (uint64_t)v1876;
                v1875 = v1872->f0xf08_16;
            }
            v1877 = *(ptr_u *)&local_2b58[32];
            v1872->f0xf08_16 = v1875 + 1;
            *(ptr_u *)(((char *)(v1876)) + ((uint64_t)(uint16_t)v1875 << 3)) = v1853;
            v1871->f0xf6_8 = 1;
            *(ptr_u *)local_2670 = local_2af8;
            *(ptr_u *)&local_2670[8] = (void *)sub_143922ed0;
            *(ptr_u *)&local_2670[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2670[24] = (void *)sub_140004380;
            sub_141c86590(local_2670, 0xbdb3dc8c, 0);
            v1878 = *(uint32_u *)v1877 - 1;
            v1879 = ((struct s_143910450_854 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + (v1878 << 3))));
            v1880 = (struct s_143910450_856 *)sub_144f2e340(((void *)(*(uint64_u *)(v1879->f0x80_64 + 32))), v1879->f0x88_32);
            v1881 = v1880->f0xf08_16;
            v1882 = (void *)v1880->f0xf00_64;
            if (v1881 != v1880->f0xf0a_16) {
                v1883 = v1881;
                v1884 = v1882;
            } else {
                v1884 = (void *)sub_144d9c140(8, ((uint64_t)v1881 << 3) + 32);
                if (v1881 != 0) {
                    memcpy(v1884, v1882, (uint32_t)v1881 << 3);
                }
                if (v1882 != NULL) {
                    sub_144d9c130(((uint64_t)(v1882)));
                }
                v1880->f0xf0a_16 = v1881 + 4;
                v1880->f0xf00_64 = (uint64_t)v1884;
                v1883 = v1880->f0xf08_16;
                v1878 = *(uint32_u *)v1877 - 1;
            }
            v1885 = *(uint64_u *)&local_2b58[40];
            v1880->f0xf08_16 = v1883 + 1;
            *(uint64_u *)(((char *)(v1884)) + ((uint64_t)(uint16_t)v1883 << 3)) = v1885;
            v1879->f0xf6_8 = 1;
            v1886 = *(ptr_u *)&local_2b58[64];
            v1887 = *(uint64_u *)(*(uint64_u *)v1886 + (v1878 << 3)) + 232;
            v1888 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1887));
            if (v1888 != NULL) {
                v1889 = v1888->f0x60_64;
                if (v1889 != 0) {
                    ((fn_t)v1889)(((uint64_t)v1888 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1888, 104);
            }
            v1890 = (struct s_143910450_858 *)sub_144f97130(104);
            if (v1890 != NULL) {
                v1890->f0x50_64 = (uint64_t)sub_143922ef0;
                v1890->f0x58_64 = (uint64_t)sub_140004380;
                v1890->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v1887 = v1890;
            *(ptr_u *)local_2690 = local_2af8;
            *(ptr_u *)&local_2690[8] = (void *)sub_140004870;
            *(ptr_u *)&local_2690[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2690[24] = (void *)sub_140004380;
            v1891 = (struct s_141c86590_16 *)sub_141c86590(local_2690, 0x4c70ac0a, 0);
            v1892 = *(uint32_u *)v1877;
            *(ptr_u *)&local_2ac8[88] = v1891;
            v1893 = v1892 - 1;
            v1894 = ((struct s_143910450_859 *)(*(ptr_u *)(*(uint64_u *)v1886 + (v1893 << 3))));
            v1895 = (struct s_143910450_861 *)sub_144f2e340(((void *)(*(uint64_u *)(v1894->f0x80_64 + 32))), v1894->f0x88_32);
            v1896 = v1895->f0xf08_16;
            v1897 = (void *)v1895->f0xf00_64;
            if (v1896 != v1895->f0xf0a_16) {
                v1898 = v1896;
                v1899 = v1897;
            } else {
                v1899 = (void *)sub_144d9c140(8, ((uint64_t)v1896 << 3) + 32);
                if (v1896 != 0) {
                    memcpy(v1899, v1897, (uint32_t)v1896 << 3);
                }
                if (v1897 != NULL) {
                    sub_144d9c130(((uint64_t)(v1897)));
                }
                v1895->f0xf0a_16 = v1896 + 4;
                v1877 = *(ptr_u *)&local_2b58[32];
                v1895->f0xf00_64 = (uint64_t)v1899;
                v1898 = v1895->f0xf08_16;
                v1893 = *(uint32_u *)v1877 - 1;
            }
            v1900 = *(uint64_u *)&local_2b58[56];
            v1901 = *(ptr_u *)&local_2b58[64];
            v1895->f0xf08_16 = v1898 + 1;
            *(uint64_u *)(((char *)(v1899)) + ((uint64_t)(uint16_t)v1898 << 3)) = v1900;
            v1894->f0xf6_8 = 1;
            v1902 = ((struct s_143910450_862 *)(*(ptr_u *)(*(uint64_u *)v1901 + (v1893 << 3))));
            v1902->f0xd8_32 = v1902->f0xd8_32 | 0x400;
            v1903 = (struct s_143910450_863 *)v1902->f0xe8_64;
            if (v1903 != NULL) {
                v1904 = v1903->f0x60_64;
                if (v1904 != 0) {
                    ((fn_t)v1904)(((uint64_t)v1903 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1903, 104);
            }
            v1905 = (struct s_143910450_863 *)sub_144f97130(104);
            if (v1905 != NULL) {
                v1905->f0x50_64 = (uint64_t)sub_140004810;
                v1905->f0x58_64 = (uint64_t)sub_140004380;
                v1905->f0x60_64 = (uint64_t)sub_140004380;
            }
            v1902->f0xe8_64 = (uint64_t)v1905;
            *(ptr_u *)local_26b0 = local_2af8;
            *(ptr_u *)&local_26b0[8] = (void *)sub_141648660;
            *(ptr_u *)&local_26b0[16] = (void *)sub_145955790;
            *(ptr_u *)&local_26b0[24] = (void *)sub_140004380;
            *(uint64_u *)&local_2ac8[112] = ((uint64_u)(sub_141c86590(local_26b0, 0x5fce2dd3, 0)));
            v1906 = ((struct s_143910450_864 *)(*(ptr_u *)(*(uint64_u *)v1901 + ((uint64_t)(*(uint32_u *)v1877 - 1) << 3))));
            v1906->f0xd8_32 = v1906->f0xd8_32 | 0x400;
            v1907 = (struct s_143910450_865 *)v1906->f0xe8_64;
            if (v1907 != NULL) {
                v1908 = v1907->f0x60_64;
                if (v1908 != 0) {
                    ((fn_t)v1908)(((uint64_t)v1907 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1907, 104);
            }
            v1909 = (struct s_143910450_865 *)sub_144f97130(104);
            if (v1909 != NULL) {
                v1909->f0x50_64 = (uint64_t)sub_143922f00;
                v1909->f0x58_64 = (uint64_t)sub_140004380;
                v1909->f0x60_64 = (uint64_t)sub_140004380;
            }
            v1906->f0xe8_64 = (uint64_t)v1909;
            *(ptr_u *)local_26d0 = local_2af8;
            *(ptr_u *)&local_26d0[8] = (void *)sub_140004870;
            *(ptr_u *)&local_26d0[16] = (void *)sub_145955790;
            *(ptr_u *)&local_26d0[24] = (void *)sub_140004380;
            v1910 = (struct s_141c86590_16 *)sub_141c86590(local_26d0, 0xc81ad6c9, 0);
            v1911 = ((struct s_143910450_866 *)(*(ptr_u *)(*(uint64_u *)v1901 + ((uint64_t)(*(uint32_u *)v1877 - 1) << 3))));
            v1911->f0xd8_32 = v1911->f0xd8_32 | 0x4000;
            v1912 = (struct s_143910450_867 *)v1911->f0xe8_64;
            if (v1912 != NULL) {
                v1913 = v1912->f0x60_64;
                if (v1913 != 0) {
                    ((fn_t)v1913)(((uint64_t)v1912 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1912, 104);
            }
            v1914 = (struct s_143910450_867 *)sub_144f97130(104);
            if (v1914 != NULL) {
                v1914->f0x50_64 = (uint64_t)sub_142065360;
                v1914->f0x58_64 = (uint64_t)sub_140004380;
                v1914->f0x60_64 = (uint64_t)sub_140004380;
            }
            v1911->f0xe8_64 = (uint64_t)v1914;
            *(ptr_u *)local_26f0 = local_2af8;
            *(ptr_u *)&local_26f0[8] = (void *)sub_14044f1d0;
            *(ptr_u *)&local_26f0[16] = (void *)sub_145955790;
            *(ptr_u *)&local_26f0[24] = (void *)sub_140004380;
            sub_141c86590(local_26f0, 0x9e15bb2e, 0);
            v1915 = ((struct s_143910450_868 *)(*(ptr_u *)(*(uint64_u *)v1901 + ((uint64_t)(*(uint32_u *)v1877 - 1) << 3))));
            v1916 = (struct s_143910450_870 *)sub_144f2e340(((void *)(*(uint64_u *)(v1915->f0x80_64 + 32))), v1915->f0x88_32);
            v1917 = v1916->f0xf08_16;
            v1918 = (void *)v1916->f0xf00_64;
            if (v1917 != v1916->f0xf0a_16) {
                v1919 = v1917;
                v1920 = v1918;
            } else {
                v1920 = (void *)sub_144d9c140(8, ((uint64_t)v1917 << 3) + 32);
                if (v1917 != 0) {
                    memcpy(v1920, v1918, (uint32_t)v1917 << 3);
                }
                if (v1918 != NULL) {
                    sub_144d9c130(((uint64_t)(v1918)));
                }
                v1916->f0xf0a_16 = v1917 + 4;
                v1916->f0xf00_64 = (uint64_t)v1920;
                v1919 = v1916->f0xf08_16;
                v1877 = *(ptr_u *)&local_2b58[32];
            }
            v1916->f0xf08_16 = v1919 + 1;
            *(ptr_u *)(((char *)(v1920)) + ((uint64_t)(uint16_t)v1919 << 3)) = v1910;
            v1915->f0xf6_8 = 1;
            *(ptr_u *)local_2710 = local_2af8;
            *(ptr_u *)&local_2710[8] = (void *)sub_143922f20;
            *(ptr_u *)&local_2710[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2710[24] = (void *)sub_140004380;
            v1921 = (struct s_141c86590_16 *)sub_141c86590(local_2710, 0xe7ce2ff5, 0);
            v1922 = *(ptr_u *)&local_2b58[64];
            v1923 = ((struct s_143910450_871 *)(*(ptr_u *)(*(uint64_u *)v1922 + ((uint64_t)(*(uint32_u *)v1877 - 1) << 3))));
            v1923->f0xd8_32 = v1923->f0xd8_32 | 0x400;
            v1924 = (struct s_143910450_872 *)v1923->f0xe8_64;
            if (v1924 != NULL) {
                v1925 = v1924->f0x60_64;
                if (v1925 != 0) {
                    ((fn_t)v1925)(((uint64_t)v1924 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1924, 104);
            }
            v1926 = (struct s_143910450_872 *)sub_144f97130(104);
            if (v1926 != NULL) {
                v1926->f0x50_64 = (uint64_t)sub_143922f40;
                v1926->f0x58_64 = (uint64_t)sub_145955790;
                v1926->f0x60_64 = (uint64_t)sub_140004380;
            }
            v1923->f0xe8_64 = (uint64_t)v1926;
            *(ptr_u *)local_2730 = local_2af8;
            *(ptr_u *)&local_2730[8] = (void *)sub_143922f60;
            *(ptr_u *)&local_2730[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2730[24] = (void *)sub_140004380;
            v1927 = (struct s_141c86590_16 *)sub_141c86590(local_2730, 0x18d22270, 0);
            v1928 = *(uint32_u *)v1877;
            *(ptr_u *)&local_2b58[40] = v1927;
            v1929 = v1928 - 1;
            v1930 = ((struct s_143910450_873 *)(*(ptr_u *)(*(uint64_u *)v1922 + (v1929 << 3))));
            v1931 = (struct s_143910450_875 *)sub_144f2e340(((void *)(*(uint64_u *)(v1930->f0x80_64 + 32))), v1930->f0x88_32);
            v1932 = v1931->f0xf08_16;
            v1933 = (void *)v1931->f0xf00_64;
            if (v1932 != v1931->f0xf0a_16) {
                v1934 = v1932;
                v1935 = v1933;
            } else {
                v1935 = (void *)sub_144d9c140(8, ((uint64_t)v1932 << 3) + 32);
                if (v1932 != 0) {
                    memcpy(v1935, v1933, (uint32_t)v1932 << 3);
                }
                if (v1933 != NULL) {
                    sub_144d9c130(((uint64_t)(v1933)));
                }
                v1936 = *(ptr_u *)&local_2b58[32];
                v1931->f0xf0a_16 = v1932 + 4;
                v1931->f0xf00_64 = (uint64_t)v1935;
                v1934 = v1931->f0xf08_16;
                v1929 = *(uint32_u *)v1936 - 1;
            }
            v1937 = *(uint64_u *)&local_2af8[32];
            v1931->f0xf08_16 = v1934 + 1;
            *(uint64_u *)(((char *)(v1935)) + ((uint64_t)(uint16_t)v1934 << 3)) = v1937;
            v1938 = *(ptr_u *)&local_2b58[64];
            v1930->f0xf6_8 = 1;
            v1939 = ((struct s_143910450_876 *)(*(ptr_u *)(*(uint64_u *)v1938 + (v1929 << 3))));
            v1940 = (struct s_143910450_878 *)sub_144f2e340(((void *)(*(uint64_u *)(v1939->f0x80_64 + 32))), v1939->f0x88_32);
            v1941 = v1940->f0xf08_16;
            v1942 = (void *)v1940->f0xf00_64;
            if (v1941 != v1940->f0xf0a_16) {
                v1943 = v1941;
                v1944 = v1942;
            } else {
                v1944 = (void *)sub_144d9c140(8, ((uint64_t)v1941 << 3) + 32);
                if (v1941 != 0) {
                    memcpy(v1944, v1942, (uint32_t)v1941 << 3);
                }
                if (v1942 != NULL) {
                    sub_144d9c130(((uint64_t)(v1942)));
                }
                v1945 = *(ptr_u *)&local_2b58[32];
                v1940->f0xf0a_16 = v1941 + 4;
                v1940->f0xf00_64 = (uint64_t)v1944;
                v1943 = v1940->f0xf08_16;
                v1929 = *(uint32_u *)v1945 - 1;
            }
            v1940->f0xf08_16 = v1943 + 1;
            v1946 = *(ptr_u *)&local_2b58[32];
            *(ptr_u *)(((char *)(v1944)) + ((uint64_t)(uint16_t)v1943 << 3)) = v1921;
            v1947 = *(ptr_u *)&local_2b58[64];
            v1939->f0xf6_8 = 1;
            v1948 = ((struct s_143910450_879 *)(*(ptr_u *)(*(uint64_u *)v1947 + (v1929 << 3))));
            v1948->f0xd8_32 = v1948->f0xd8_32 | 0x400;
            v1949 = (struct s_143910450_880 *)v1948->f0xe8_64;
            if (v1949 != NULL) {
                v1950 = v1949->f0x60_64;
                if (v1950 != 0) {
                    ((fn_t)v1950)(((uint64_t)v1949 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1949, 104);
            }
            v1951 = (struct s_143910450_880 *)sub_144f97130(104);
            if (v1951 != NULL) {
                v1951->f0x50_64 = (uint64_t)sub_143922f80;
                v1951->f0x58_64 = (uint64_t)sub_140004380;
                v1951->f0x60_64 = (uint64_t)sub_140004380;
            }
            v1948->f0xe8_64 = (uint64_t)v1951;
            *(ptr_u *)local_2750 = local_2af8;
            *(ptr_u *)&local_2750[8] = (void *)sub_140d651f0;
            *(ptr_u *)&local_2750[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2750[24] = (void *)sub_140004380;
            sub_141c86590(local_2750, 0x71bea0d0, 0);
            v1952 = *(uint64_u *)(*(uint64_u *)v1947 + ((uint64_t)(*(uint32_u *)v1946 - 1) << 3)) + 232;
            v1953 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1952));
            if (v1953 != NULL) {
                v1954 = v1953->f0x60_64;
                if (v1954 != 0) {
                    ((fn_t)v1954)(((uint64_t)v1953 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1953, 104);
            }
            v1955 = (struct s_143910450_882 *)sub_144f97130(104);
            if (v1955 != NULL) {
                v1955->f0x50_64 = (uint64_t)sub_143922f90;
                v1955->f0x58_64 = (uint64_t)sub_140004380;
                v1955->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v1952 = v1955;
            *(ptr_u *)local_2770 = local_2af8;
            *(ptr_u *)&local_2770[8] = (void *)sub_143922fb0;
            *(ptr_u *)&local_2770[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2770[24] = (void *)sub_140004380;
            v1956 = (struct s_141c86590_16 *)sub_141c86590(local_2770, 0x6b108d09, 0);
            v1957 = *(uint32_u *)v1946 - 1;
            v1958 = ((struct s_143910450_883 *)(*(ptr_u *)(*(uint64_u *)v1947 + (v1957 << 3))));
            v1959 = (struct s_143910450_885 *)sub_144f2e340(((void *)(*(uint64_u *)(v1958->f0x80_64 + 32))), v1958->f0x88_32);
            v1960 = v1959->f0xf08_16;
            v1961 = (void *)v1959->f0xf00_64;
            if (v1960 != v1959->f0xf0a_16) {
                v1962 = v1960;
                v1963 = v1961;
            } else {
                v1963 = (void *)sub_144d9c140(8, ((uint64_t)v1960 << 3) + 32);
                if (v1960 != 0) {
                    memcpy(v1963, v1961, (uint32_t)v1960 << 3);
                }
                if (v1961 != NULL) {
                    sub_144d9c130(((uint64_t)(v1961)));
                }
                v1964 = *(ptr_u *)&local_2b58[32];
                v1959->f0xf0a_16 = v1960 + 4;
                v1959->f0xf00_64 = (uint64_t)v1963;
                v1962 = v1959->f0xf08_16;
                v1957 = *(uint32_u *)v1964 - 1;
            }
            v1965 = *(uint64_u *)&local_2b58[40];
            v1959->f0xf08_16 = v1962 + 1;
            *(uint64_u *)(((char *)(v1963)) + ((uint64_t)(uint16_t)v1962 << 3)) = v1965;
            v1966 = *(ptr_u *)&local_2b58[64];
            v1958->f0xf6_8 = 1;
            v1967 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2b58[48]));
            v1968 = *(uint64_u *)(*(uint64_u *)v1966 + (v1957 << 3)) + 232;
            v1969 = ((struct s_1401457e0_40 *)(*(ptr_u *)v1968));
            if (v1969 != NULL) {
                v1970 = v1969->f0x60_64;
                if (v1970 != 0) {
                    ((fn_t)v1970)(((uint64_t)v1969 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1969, 104);
            }
            v1971 = (struct s_143910450_888 *)sub_144f97130(104);
            if (v1971 != NULL) {
                v1971->f0x50_64 = (uint64_t)sub_143922fd0;
                v1971->f0x58_64 = (uint64_t)sub_140004380;
                v1971->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v1968 = v1971;
            v1972 = (struct s_1421c25a0_16 *)sub_1421c25a0(v1967, 0, 0xe63ce1de);
            v1973 = v1967->f0x3c_32;
            *(ptr_u *)&local_2b58[40] = v1972;
            v1974 = v1973 - 1;
            v1975 = ((struct s_143910450_889 *)(*(ptr_u *)(v1967->f0x40_64 + (v1974 << 3))));
            v1976 = (struct s_143910450_891 *)sub_144f2e340(((void *)(*(uint64_u *)(v1975->f0x80_64 + 32))), v1975->f0x88_32);
            v1977 = v1976->f0xf08_16;
            v1978 = (void *)v1976->f0xf00_64;
            if (v1977 != v1976->f0xf0a_16) {
                v1979 = v1977;
                v1980 = v1978;
            } else {
                v1980 = (void *)sub_144d9c140(8, ((uint64_t)v1977 << 3) + 32);
                if (v1977 != 0) {
                    memcpy(v1980, v1978, (uint32_t)v1977 << 3);
                }
                if (v1978 != NULL) {
                    sub_144d9c130(((uint64_t)(v1978)));
                }
                v1981 = *(ptr_u *)&local_2b58[32];
                v1976->f0xf0a_16 = v1977 + 4;
                v1976->f0xf00_64 = (uint64_t)v1980;
                v1979 = v1976->f0xf08_16;
                v1974 = *(uint32_u *)v1981 - 1;
            }
            v1982 = *(uint64_u *)&local_2b58[56];
            v1976->f0xf08_16 = v1979 + 1;
            *(uint64_u *)(((char *)(v1980)) + ((uint64_t)(uint16_t)v1979 << 3)) = v1982;
            v1983 = *(ptr_u *)&local_2b58[64];
            v1975->f0xf6_8 = 1;
            v1984 = ((struct s_143910450_892 *)(*(ptr_u *)(*(uint64_u *)v1983 + (v1974 << 3))));
            v1985 = (struct s_143910450_894 *)sub_144f2e340(((void *)(*(uint64_u *)(v1984->f0x80_64 + 32))), v1984->f0x88_32);
            v1986 = v1985->f0xf08_16;
            v1987 = (void *)v1985->f0xf00_64;
            if (v1986 != v1985->f0xf0a_16) {
                v1988 = v1986;
                v1989 = v1987;
            } else {
                v1989 = (void *)sub_144d9c140(8, ((uint64_t)v1986 << 3) + 32);
                if (v1986 != 0) {
                    memcpy(v1989, v1987, (uint32_t)v1986 << 3);
                }
                if (v1987 != NULL) {
                    sub_144d9c130(((uint64_t)(v1987)));
                }
                v1990 = *(ptr_u *)&local_2b58[32];
                v1985->f0xf0a_16 = v1986 + 4;
                v1985->f0xf00_64 = (uint64_t)v1989;
                v1988 = v1985->f0xf08_16;
                v1974 = *(uint32_u *)v1990 - 1;
            }
            v1991 = *(uint64_u *)&local_2ac8[88];
            v1985->f0xf08_16 = v1988 + 1;
            *(uint64_u *)(((char *)(v1989)) + ((uint64_t)(uint16_t)v1988 << 3)) = v1991;
            v1992 = *(ptr_u *)&local_2b58[64];
            v1984->f0xf6_8 = 1;
            v1993 = ((struct s_143910450_895 *)(*(ptr_u *)(*(uint64_u *)v1992 + (v1974 << 3))));
            v1994 = (struct s_143910450_897 *)sub_144f2e340(((void *)(*(uint64_u *)(v1993->f0x80_64 + 32))), v1993->f0x88_32);
            v1995 = v1994->f0xf08_16;
            v1996 = (void *)v1994->f0xf00_64;
            if (v1995 != v1994->f0xf0a_16) {
                v1997 = v1995;
                v1998 = v1996;
            } else {
                v1998 = (void *)sub_144d9c140(8, ((uint64_t)v1995 << 3) + 32);
                if (v1995 != 0) {
                    memcpy(v1998, v1996, (uint32_t)v1995 << 3);
                }
                if (v1996 != NULL) {
                    sub_144d9c130(((uint64_t)(v1996)));
                }
                v1999 = *(ptr_u *)&local_2b58[32];
                v1994->f0xf0a_16 = v1995 + 4;
                v1994->f0xf00_64 = (uint64_t)v1998;
                v1997 = v1994->f0xf08_16;
                v1974 = *(uint32_u *)v1999 - 1;
            }
            v2000 = *(uint64_u *)&local_2ac8[112];
            v1994->f0xf08_16 = v1997 + 1;
            *(uint64_u *)(((char *)(v1998)) + ((uint64_t)(uint16_t)v1997 << 3)) = v2000;
            v2001 = *(ptr_u *)&local_2b58[64];
            v1993->f0xf6_8 = 1;
            v2002 = ((struct s_143910450_898 *)(*(ptr_u *)(*(uint64_u *)v2001 + (v1974 << 3))));
            v2003 = (struct s_143910450_900 *)sub_144f2e340(((void *)(*(uint64_u *)(v2002->f0x80_64 + 32))), v2002->f0x88_32);
            v2004 = v2003->f0xf08_16;
            v2005 = (void *)v2003->f0xf00_64;
            if (v2004 != v2003->f0xf0a_16) {
                v2006 = v2004;
                v2007 = v2005;
            } else {
                v2007 = (void *)sub_144d9c140(8, ((uint64_t)v2004 << 3) + 32);
                if (v2004 != 0) {
                    memcpy(v2007, v2005, (uint32_t)v2004 << 3);
                }
                if (v2005 != NULL) {
                    sub_144d9c130(((uint64_t)(v2005)));
                }
                v2008 = *(ptr_u *)&local_2b58[32];
                v2003->f0xf0a_16 = v2004 + 4;
                v2003->f0xf00_64 = (uint64_t)v2007;
                v2006 = v2003->f0xf08_16;
                v1974 = *(uint32_u *)v2008 - 1;
            }
            v2009 = *(ptr_u *)&local_2b58[64];
            v2003->f0xf08_16 = v2006 + 1;
            *(ptr_u *)(((char *)(v2007)) + ((uint64_t)(uint16_t)v2006 << 3)) = v1956;
            v2002->f0xf6_8 = 1;
            v2010 = ((struct s_143910450_901 *)(*(ptr_u *)(*(uint64_u *)v2009 + (v1974 << 3))));
            v2011 = (struct s_143910450_903 *)sub_144f2e340(((void *)(*(uint64_u *)(v2010->f0x80_64 + 32))), v2010->f0x88_32);
            v2012 = v2011->f0xf08_16;
            v2013 = (void *)v2011->f0xf00_64;
            if (v2012 != v2011->f0xf0a_16) {
                v2014 = v2012;
                v2015 = v2013;
                v2016 = *(ptr_u *)&local_2b58[32];
            } else {
                v2015 = (void *)sub_144d9c140(8, ((uint64_t)v2012 << 3) + 32);
                v2016 = *(ptr_u *)&local_2b58[32];
                if (v2012 != 0) {
                    memcpy(v2015, v2013, (uint32_t)v2012 << 3);
                }
                if (v2013 != NULL) {
                    sub_144d9c130(((uint64_t)(v2013)));
                }
                v2011->f0xf0a_16 = v2012 + 4;
                v2011->f0xf00_64 = (uint64_t)v2015;
                v2014 = v2011->f0xf08_16;
                v1974 = *(uint32_u *)v2016 - 1;
            }
            v2017 = *(uint64_u *)&local_2ac8[48];
            v2011->f0xf08_16 = v2014 + 1;
            v2018 = *(ptr_u *)&local_2b58[64];
            *(uint64_u *)(((char *)(v2015)) + ((uint64_t)(uint16_t)v2014 << 3)) = v2017;
            v2010->f0xf6_8 = 1;
            v2019 = *(uint64_u *)(*(uint64_u *)v2018 + (v1974 << 3)) + 216;
            *(uint32_u *)v2019 = *(uint32_u *)v2019 | 0x4000;
            *(ptr_u *)local_2790 = local_2af8;
            *(ptr_u *)&local_2790[8] = (void *)sub_140962e10;
            *(ptr_u *)&local_2790[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2790[24] = (void *)sub_140004380;
            v2020 = (struct s_141c86590_16 *)sub_141c86590(local_2790, 0xa19c9d62, 0);
            v2021 = *(uint32_u *)v2016 - 1;
            v2022 = ((struct s_143910450_905 *)(*(ptr_u *)(*(uint64_u *)v2018 + (v2021 << 3))));
            v2023 = (struct s_143910450_907 *)sub_144f2e340(((void *)(*(uint64_u *)(v2022->f0x80_64 + 32))), v2022->f0x88_32);
            v2024 = v2023->f0xf08_16;
            v2025 = (void *)v2023->f0xf00_64;
            if (v2024 != v2023->f0xf0a_16) {
                v2026 = v2024;
                v2027 = v2025;
            } else {
                v2027 = (void *)sub_144d9c140(8, ((uint64_t)v2024 << 3) + 32);
                if (v2024 != 0) {
                    memcpy(v2027, v2025, (uint32_t)v2024 << 3);
                }
                if (v2025 != NULL) {
                    sub_144d9c130(((uint64_t)(v2025)));
                }
                v2028 = *(ptr_u *)&local_2b58[32];
                v2023->f0xf0a_16 = v2024 + 4;
                v2023->f0xf00_64 = (uint64_t)v2027;
                v2026 = v2023->f0xf08_16;
                v2021 = *(uint32_u *)v2028 - 1;
            }
            v2029 = *(uint64_u *)&local_2b58[40];
            v2030 = *(ptr_u *)&local_2b58[32];
            v2023->f0xf08_16 = v2026 + 1;
            *(uint64_u *)(((char *)(v2027)) + ((uint64_t)(uint16_t)v2026 << 3)) = v2029;
            v2031 = *(ptr_u *)&local_2b58[64];
            v2022->f0xf6_8 = 1;
            v2032 = ((struct s_143910450_908 *)(*(ptr_u *)(*(uint64_u *)v2031 + (v2021 << 3))));
            v2032->f0xd8_32 = v2032->f0xd8_32 | 0x4000;
            v2033 = (struct s_143910450_909 *)v2032->f0xe8_64;
            if (v2033 != NULL) {
                v2034 = v2033->f0x60_64;
                if (v2034 != 0) {
                    ((fn_t)v2034)(((uint64_t)v2033 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2033, 104);
            }
            v2035 = (struct s_143910450_909 *)sub_144f97130(104);
            if (v2035 != NULL) {
                v2035->f0x50_64 = (uint64_t)sub_143922ff0;
                v2035->f0x58_64 = (uint64_t)sub_145955790;
                v2035->f0x60_64 = (uint64_t)sub_140004380;
            }
            v2032->f0xe8_64 = (uint64_t)v2035;
            *(ptr_u *)local_27b0 = local_2af8;
            *(ptr_u *)&local_27b0[8] = (void *)sub_143923000;
            *(ptr_u *)&local_27b0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_27b0[24] = (void *)sub_140004380;
            sub_141c86590(local_27b0, 0x28400d82, 0);
            v2036 = *(uint32_u *)v2030 - 1;
            v2037 = ((struct s_143910450_910 *)(*(ptr_u *)(*(uint64_u *)v2031 + (v2036 << 3))));
            v2038 = (struct s_143910450_912 *)sub_144f2e340(((void *)(*(uint64_u *)(v2037->f0x80_64 + 32))), v2037->f0x88_32);
            v2039 = v2038->f0xf08_16;
            v2040 = (void *)v2038->f0xf00_64;
            if (v2039 != v2038->f0xf0a_16) {
                v2041 = v2039;
                v2042 = v2040;
            } else {
                v2042 = (void *)sub_144d9c140(8, ((uint64_t)v2039 << 3) + 32);
                if (v2039 != 0) {
                    memcpy(v2042, v2040, (uint32_t)v2039 << 3);
                }
                if (v2040 != NULL) {
                    sub_144d9c130(((uint64_t)(v2040)));
                }
                v2043 = *(ptr_u *)&local_2b58[32];
                v2038->f0xf0a_16 = v2039 + 4;
                v2038->f0xf00_64 = (uint64_t)v2042;
                v2041 = v2038->f0xf08_16;
                v2036 = *(uint32_u *)v2043 - 1;
            }
            v2044 = *(uint64_u *)&local_2b58[40];
            v2045 = *(ptr_u *)&local_2b58[32];
            v2038->f0xf08_16 = v2041 + 1;
            *(uint64_u *)(((char *)(v2042)) + ((uint64_t)(uint16_t)v2041 << 3)) = v2044;
            v2046 = *(ptr_u *)&local_2b58[64];
            v2037->f0xf6_8 = 1;
            v2047 = ((struct s_143910450_913 *)(*(ptr_u *)(*(uint64_u *)v2046 + (v2036 << 3))));
            v2047->f0xd8_32 = v2047->f0xd8_32 | 0x4000;
            v2048 = (struct s_143910450_914 *)v2047->f0xe8_64;
            if (v2048 != NULL) {
                v2049 = v2048->f0x60_64;
                if (v2049 != 0) {
                    ((fn_t)v2049)(((uint64_t)v2048 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2048, 104);
            }
            v2050 = (struct s_143910450_914 *)sub_144f97130(104);
            if (v2050 != NULL) {
                v2050->f0x50_64 = (uint64_t)sub_143923010;
                v2050->f0x58_64 = (uint64_t)sub_145955790;
                v2050->f0x60_64 = (uint64_t)sub_140004380;
            }
            v2047->f0xe8_64 = (uint64_t)v2050;
            *(ptr_u *)local_27d0 = local_2af8;
            *(ptr_u *)&local_27d0[8] = (void *)sub_143923020;
            *(ptr_u *)&local_27d0[16] = (void *)sub_145955790;
            *(ptr_u *)&local_27d0[24] = (void *)sub_140004380;
            sub_141c86590(local_27d0, 0x108f059e, 0);
            v2051 = *(uint32_u *)v2045 - 1;
            v2052 = ((struct s_143910450_915 *)(*(ptr_u *)(*(uint64_u *)v2046 + (v2051 << 3))));
            v2053 = (struct s_143910450_917 *)sub_144f2e340(((void *)(*(uint64_u *)(v2052->f0x80_64 + 32))), v2052->f0x88_32);
            v2054 = v2053->f0xf08_16;
            v2055 = (void *)v2053->f0xf00_64;
            if (v2054 != v2053->f0xf0a_16) {
                v2056 = v2054;
                v2057 = v2055;
            } else {
                v2057 = (void *)sub_144d9c140(8, ((uint64_t)v2054 << 3) + 32);
                if (v2054 != 0) {
                    memcpy(v2057, v2055, (uint32_t)v2054 << 3);
                }
                if (v2055 != NULL) {
                    sub_144d9c130(((uint64_t)(v2055)));
                }
                v2058 = *(ptr_u *)&local_2b58[32];
                v2053->f0xf0a_16 = v2054 + 4;
                v2053->f0xf00_64 = (uint64_t)v2057;
                v2056 = v2053->f0xf08_16;
                v2051 = *(uint32_u *)v2058 - 1;
            }
            v2059 = *(uint64_u *)&local_2b58[40];
            v2060 = *(ptr_u *)&local_2b58[64];
            v2053->f0xf08_16 = v2056 + 1;
            v2061 = *(ptr_u *)&local_2b58[32];
            *(uint64_u *)(((char *)(v2057)) + ((uint64_t)(uint16_t)v2056 << 3)) = v2059;
            v2052->f0xf6_8 = 1;
            v2062 = *(uint64_u *)(*(uint64_u *)v2060 + (v2051 << 3)) + 232;
            v2063 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2062));
            if (v2063 != NULL) {
                v2064 = v2063->f0x60_64;
                if (v2064 != 0) {
                    ((fn_t)v2064)(((uint64_t)v2063 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2063, 104);
            }
            v2065 = (struct s_143910450_919 *)sub_144f97130(104);
            if (v2065 != NULL) {
                v2065->f0x50_64 = (uint64_t)sub_143923030;
                v2065->f0x58_64 = (uint64_t)sub_140004380;
                v2065->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v2062 = v2065;
            *(ptr_u *)local_27f0 = local_2af8;
            *(ptr_u *)&local_27f0[8] = (void *)sub_143923050;
            *(ptr_u *)&local_27f0[16] = (void *)sub_145955790;
            *(ptr_u *)&local_27f0[24] = (void *)sub_140004380;
            sub_141c86590(local_27f0, 0x9f327700, 0);
            v2066 = ((struct s_143910450_920 *)(*(ptr_u *)(*(uint64_u *)v2060 + ((uint64_t)(*(uint32_u *)v2061 - 1) << 3))));
            v2067 = (struct s_143910450_922 *)sub_144f2e340(((void *)(*(uint64_u *)(v2066->f0x80_64 + 32))), v2066->f0x88_32);
            v2068 = v2067->f0xf08_16;
            v2069 = (void *)v2067->f0xf00_64;
            if (v2068 != v2067->f0xf0a_16) {
                v2070 = v2068;
                v2071 = v2069;
            } else {
                v2071 = (void *)sub_144d9c140(8, ((uint64_t)v2068 << 3) + 32);
                if (v2068 != 0) {
                    memcpy(v2071, v2069, (uint32_t)v2068 << 3);
                }
                if (v2069 != NULL) {
                    sub_144d9c130(((uint64_t)(v2069)));
                }
                v2067->f0xf0a_16 = v2068 + 4;
                v2067->f0xf00_64 = (uint64_t)v2071;
                v2070 = v2067->f0xf08_16;
                v2061 = *(ptr_u *)&local_2b58[32];
            }
            v2067->f0xf08_16 = v2070 + 1;
            *(ptr_u *)(((char *)(v2071)) + ((uint64_t)(uint16_t)v2070 << 3)) = v2020;
            v2066->f0xf6_8 = 1;
            *(ptr_u *)local_2810 = local_2af8;
            *(ptr_u *)&local_2810[8] = (void *)sub_143923060;
            *(ptr_u *)&local_2810[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2810[24] = (void *)sub_140004380;
            sub_141c86590(local_2810, 0xa13d8ef5, 0);
            v2072 = ((struct s_143910450_923 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(*(uint32_u *)v2061 - 1) << 3))));
            v2073 = (struct s_143910450_925 *)sub_144f2e340(((void *)(*(uint64_u *)(v2072->f0x80_64 + 32))), v2072->f0x88_32);
            v2074 = v2073->f0xf08_16;
            v2075 = (void *)v2073->f0xf00_64;
            if (v2074 != v2073->f0xf0a_16) {
                v2076 = v2074;
                v2077 = v2075;
            } else {
                v2077 = (void *)sub_144d9c140(8, ((uint64_t)v2074 << 3) + 32);
                if (v2074 != 0) {
                    memcpy(v2077, v2075, (uint32_t)v2074 << 3);
                }
                if (v2075 != NULL) {
                    sub_144d9c130(((uint64_t)(v2075)));
                }
                v2073->f0xf0a_16 = v2074 + 4;
                v2073->f0xf00_64 = (uint64_t)v2077;
                v2076 = v2073->f0xf08_16;
            }
            v2073->f0xf08_16 = v2076 + 1;
            *(ptr_u *)(((char *)(v2077)) + ((uint64_t)(uint16_t)v2076 << 3)) = v2020;
            v2078 = ((struct s_143910450_926 *)(*(ptr_u *)&local_2b58[48]));
            v2072->f0xf6_8 = 1;
            *(ptr_u *)local_2830 = local_2af8;
            *(ptr_u *)&local_2830[8] = (void *)sub_143923070;
            *(ptr_u *)&local_2830[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_2af8 = v2078;
            *(ptr_u *)&local_2830[24] = (void *)sub_140004380;
            v2079 = (struct s_141c86590_16 *)sub_141c86590(local_2830, 0xd161da2f, 0);
            v2080 = v2078->f0x768_64;
            if (v2080 != 0) {
                ((fn_t)v2080)(((uint64_t)v2078 + 1847) & 0xfffffffffffffff0);
            }
            v2078->f0x758_64 = (uint64_t)sub_1439230d0;
            v2078->f0x760_64 = (uint64_t)sub_1422b2820;
            v2078->f0x768_64 = (uint64_t)sub_140004380;
            v2078->f0x7d0_64 = (uint64_t)v2078;
            v2078->f0x7d8_64 = (uint64_t)v2079;
            sub_1412ec180(50, 0, 1);
            v2081 = ((struct s_141f128f0_752 *)(*(ptr_u *)(v2078->f0x40_64 + ((uint64_t)(v2078->f0x3c_32 - 1) << 3))));
            v2081->f0xd8_32 = v2081->f0xd8_32 | 0x8000000;
            v2081->f0x74_8 = 4;
            v2081->f0xc8_8 = 4;
            *(ptr_u *)local_2850 = local_2af8;
            *(ptr_u *)&local_2850[8] = (void *)sub_1439230e0;
            *(ptr_u *)&local_2850[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2850[24] = (void *)sub_140004380;
            v2082 = (struct s_141c86590_16 *)sub_141c86590(local_2850, 0x63c450b7, 0);
            v2083 = v2078->f0x3c_32;
            *(ptr_u *)&local_2b58[56] = v2082;
            v2084 = v2083 - 1;
            v2085 = ((struct s_143910450_928 *)(*(ptr_u *)(v2078->f0x40_64 + (v2084 << 3))));
            v2086 = (struct s_143910450_930 *)sub_144f2e340(((void *)(*(uint64_u *)(v2085->f0x80_64 + 32))), v2085->f0x88_32);
            v2087 = v2086->f0xf08_16;
            v2088 = (void *)v2086->f0xf00_64;
            if (v2087 != v2086->f0xf0a_16) {
                v2089 = v2087;
                v2090 = v2088;
            } else {
                v2090 = (void *)sub_144d9c140(8, ((uint64_t)v2087 << 3) + 32);
                if (v2087 != 0) {
                    memcpy(v2090, v2088, (uint32_t)v2087 << 3);
                }
                if (v2088 != NULL) {
                    sub_144d9c130(((uint64_t)(v2088)));
                }
                v2091 = *(ptr_u *)&local_2b58[32];
                v2086->f0xf0a_16 = v2087 + 4;
                v2086->f0xf00_64 = (uint64_t)v2090;
                v2089 = v2086->f0xf08_16;
                v2084 = *(uint32_u *)v2091 - 1;
            }
            v2092 = *(uint64_u *)&local_2ac8[104];
            v2086->f0xf08_16 = v2089 + 1;
            *(uint64_u *)(((char *)(v2090)) + ((uint64_t)(uint16_t)v2089 << 3)) = v2092;
            v2093 = *(ptr_u *)&local_2b58[64];
            v2085->f0xf6_8 = 1;
            v2094 = ((struct s_143910450_931 *)(*(ptr_u *)(*(uint64_u *)v2093 + (v2084 << 3))));
            v2095 = (struct s_143910450_933 *)sub_144f2e340(((void *)(*(uint64_u *)(v2094->f0x80_64 + 32))), v2094->f0x88_32);
            v2096 = v2095->f0xf08_16;
            v2097 = (void *)v2095->f0xf00_64;
            if (v2096 != v2095->f0xf0a_16) {
                v2098 = v2096;
                v2099 = v2097;
            } else {
                v2099 = (void *)sub_144d9c140(8, ((uint64_t)v2096 << 3) + 32);
                if (v2096 != 0) {
                    memcpy(v2099, v2097, (uint32_t)v2096 << 3);
                }
                if (v2097 != NULL) {
                    sub_144d9c130(((uint64_t)(v2097)));
                }
                v2095->f0xf0a_16 = v2096 + 4;
                v2095->f0xf00_64 = (uint64_t)v2099;
                v2098 = v2095->f0xf08_16;
            }
            v2100 = *(uint64_u *)&local_2ac8[32];
            v2101 = *(uint64_u *)&local_2a40[24];
            v2102 = *(ptr_u *)&local_2b58[32];
            v2095->f0xf08_16 = v2098 + 1;
            *(uint64_u *)(((char *)(v2099)) + ((uint64_t)(uint16_t)v2098 << 3)) = v2100;
            v2103 = *(ptr_u *)&local_2b58[64];
            v2094->f0xf6_8 = 1;
            if (v2101 != 0) {
                v2104 = ((struct s_143910450_934 *)(*(ptr_u *)(*(uint64_u *)v2103 + ((uint64_t)(*(uint32_u *)v2102 - 1) << 3))));
                v2105 = (struct s_143910450_936 *)sub_144f2e340(((void *)(*(uint64_u *)(v2104->f0x80_64 + 32))), v2104->f0x88_32);
                v2106 = v2105->f0xf08_16;
                v2107 = (void *)v2105->f0xf00_64;
                if (v2106 != v2105->f0xf0a_16) {
                    v2108 = v2106;
                    v2109 = v2107;
                } else {
                    v2109 = (void *)sub_144d9c140(8, ((uint64_t)v2106 << 3) + 32);
                    if (v2106 != 0) {
                        memcpy(v2109, v2107, (uint32_t)v2106 << 3);
                    }
                    if (v2107 != NULL) {
                        sub_144d9c130(((uint64_t)(v2107)));
                    }
                    v2105->f0xf0a_16 = v2106 + 4;
                    v2105->f0xf00_64 = (uint64_t)v2109;
                    v2108 = v2105->f0xf08_16;
                    v2102 = *(ptr_u *)&local_2b58[32];
                }
                v2110 = *(uint64_u *)&local_2a40[24];
                v2105->f0xf08_16 = v2108 + 1;
                *(uint64_u *)(((char *)(v2109)) + ((uint64_t)(uint16_t)v2108 << 3)) = v2110;
                v2103 = *(ptr_u *)&local_2b58[64];
                v2104->f0xf6_8 = 1;
            }
            if (*(uint64_u *)&local_2ac8[80] != 0) {
                v2111 = ((struct s_143910450_937 *)(*(ptr_u *)(*(uint64_u *)v2103 + ((uint64_t)(*(uint32_u *)v2102 - 1) << 3))));
                v2112 = (struct s_143910450_939 *)sub_144f2e340(((void *)(*(uint64_u *)(v2111->f0x80_64 + 32))), v2111->f0x88_32);
                v2113 = v2112->f0xf08_16;
                v2114 = (void *)v2112->f0xf00_64;
                if (v2113 != v2112->f0xf0a_16) {
                    v2115 = v2113;
                    v2116 = v2114;
                } else {
                    v2116 = (void *)sub_144d9c140(8, ((uint64_t)v2113 << 3) + 32);
                    if (v2113 != 0) {
                        memcpy(v2116, v2114, (uint32_t)v2113 << 3);
                    }
                    if (v2114 != NULL) {
                        sub_144d9c130(((uint64_t)(v2114)));
                    }
                    v2112->f0xf0a_16 = v2113 + 4;
                    v2112->f0xf00_64 = (uint64_t)v2116;
                    v2115 = v2112->f0xf08_16;
                    v2102 = *(ptr_u *)&local_2b58[32];
                }
                v2117 = *(uint64_u *)&local_2ac8[80];
                v2112->f0xf08_16 = v2115 + 1;
                *(uint64_u *)(((char *)(v2116)) + ((uint64_t)(uint16_t)v2115 << 3)) = v2117;
                v2111->f0xf6_8 = 1;
            }
            v2118 = ((struct s_143910450_940 *)(*(ptr_u *)&local_2b58[56]));
            *(ptr_u *)local_2ac8 = v2118;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 9;
            v2119 = v2118->f0x88_32;
            v2120 = *(ptr_u *)(v2118->f0x80_64 + 32);
            *(uint64_u *)&local_2b58[40] = *(uint64_u *)&local_29d0[152];
            v2121 = (struct s_143910450_942 *)sub_144f2e340(v2120, v2119);
            v2122 = v2121->f0xf08_16;
            v2123 = (void *)v2121->f0xf00_64;
            if (v2122 != v2121->f0xf0a_16) {
                v2124 = v2122;
                v2125 = v2123;
            } else {
                v2125 = (void *)sub_144d9c140(8, ((uint64_t)v2122 << 3) + 32);
                if (v2122 != 0) {
                    memcpy(v2125, v2123, (uint32_t)v2122 << 3);
                }
                if (v2123 != NULL) {
                    sub_144d9c130(((uint64_t)(v2123)));
                }
                v2121->f0xf0a_16 = v2122 + 4;
                v2121->f0xf00_64 = (uint64_t)v2125;
                v2124 = v2121->f0xf08_16;
                v2102 = *(ptr_u *)&local_2b58[32];
            }
            v2126 = *(uint64_u *)&local_2b58[40];
            v2121->f0xf08_16 = v2124 + 1;
            *(uint64_u *)(((char *)(v2125)) + ((uint64_t)(uint16_t)v2124 << 3)) = v2126;
            v2127 = *(ptr_u *)&local_2b58[64];
            *(uint8_t *)(*(uint64_u *)&local_2b58[56] + 246) = 1;
            v2128 = ((struct s_143910450_944 *)(*(ptr_u *)(*(uint64_u *)v2127 + ((uint64_t)(*(uint32_u *)v2102 - 1) << 3))));
            v2128->f0xd8_32 = v2128->f0xd8_32 | 0x4000;
            v2129 = (struct s_143910450_945 *)v2128->f0xe8_64;
            if (v2129 != NULL) {
                v2130 = v2129->f0x60_64;
                if (v2130 != 0) {
                    ((fn_t)v2130)(((uint64_t)v2129 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2129, 104);
            }
            v2131 = (struct s_143910450_945 *)sub_144f97130(104);
            if (v2131 != NULL) {
                v2131->f0x50_64 = (uint64_t)sub_140229100;
                v2131->f0x58_64 = (uint64_t)sub_140004380;
                v2131->f0x60_64 = (uint64_t)sub_140004380;
            }
            v2128->f0xe8_64 = (uint64_t)v2131;
            *(ptr_u *)local_2870 = local_2af8;
            *(ptr_u *)&local_2870[8] = (void *)sub_143923180;
            *(ptr_u *)&local_2870[16] = (void *)sub_145955790;
            *(ptr_u *)&local_2870[24] = (void *)sub_140004380;
            v2132 = (struct s_143910450_946 *)sub_141c86590(local_2870, 0xe7626f30, 0);
            v2133 = ((struct s_143910450_947 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(*(uint32_u *)v2102 - 1) << 3))));
            v2134 = (struct s_143910450_949 *)sub_144f2e340(((void *)(*(uint64_u *)(v2133->f0x80_64 + 32))), v2133->f0x88_32);
            v2135 = v2134->f0xf08_16;
            v2136 = (void *)v2134->f0xf00_64;
            if (v2135 != v2134->f0xf0a_16) {
                v2137 = v2135;
                v2138 = v2136;
            } else {
                v2138 = (void *)sub_144d9c140(8, ((uint64_t)v2135 << 3) + 32);
                if (v2135 != 0) {
                    memcpy(v2138, v2136, (uint32_t)v2135 << 3);
                }
                if (v2136 != NULL) {
                    sub_144d9c130(((uint64_t)(v2136)));
                }
                v2134->f0xf0a_16 = v2135 + 4;
                v2134->f0xf00_64 = (uint64_t)v2138;
                v2137 = v2134->f0xf08_16;
            }
            v2139 = *(uint64_u *)&local_2b58[56];
            v2134->f0xf08_16 = v2137 + 1;
            *(uint64_u *)(((char *)(v2138)) + ((uint64_t)(uint16_t)v2137 << 3)) = v2139;
            v2133->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v2132;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 9;
            v2140 = (struct s_143910450_951 *)sub_144f2e340(((void *)(*(uint64_u *)(v2132->f0x80_64 + 32))), v2132->f0x88_32);
            v2141 = v2140->f0xf08_16;
            v2142 = (void *)v2140->f0xf00_64;
            if (v2141 != v2140->f0xf0a_16) {
                v2143 = v2141;
                v2144 = v2142;
            } else {
                v2144 = (void *)sub_144d9c140(8, ((uint64_t)v2141 << 3) + 32);
                if (v2141 != 0) {
                    memcpy(v2144, v2142, (uint32_t)v2141 << 3);
                }
                if (v2142 != NULL) {
                    sub_144d9c130(((uint64_t)(v2142)));
                }
                v2140->f0xf0a_16 = v2141 + 4;
                v2140->f0xf00_64 = (uint64_t)v2144;
                v2143 = v2140->f0xf08_16;
            }
            v2145 = *(uint64_u *)&local_2b58[40];
            v2146 = *(ptr_u *)&local_2b58[32];
            v2147 = *(ptr_u *)&local_2b58[64];
            v2140->f0xf08_16 = v2143 + 1;
            *(uint64_u *)(((char *)(v2144)) + ((uint64_t)(uint16_t)v2143 << 3)) = v2145;
            v2132->f0xf6_8 = 1;
            v2148 = ((struct s_143910450_952 *)(*(ptr_u *)(*(uint64_u *)v2147 + ((uint64_t)(*(uint32_u *)v2146 - 1) << 3))));
            v2148->f0xd8_32 = v2148->f0xd8_32 | 0x4000;
            v2149 = (struct s_143910450_953 *)v2148->f0xe8_64;
            if (v2149 != NULL) {
                v2150 = v2149->f0x60_64;
                if (v2150 != 0) {
                    ((fn_t)v2150)(((uint64_t)v2149 + 15) & 0xfffffffffffffff0, v2147);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2149, 104);
            }
            v2151 = (struct s_143910450_953 *)sub_144f97130(104);
            if (v2151 != NULL) {
                v2151->f0x50_64 = (uint64_t)sub_140229100;
                v2151->f0x58_64 = (uint64_t)sub_145955790;
                v2151->f0x60_64 = (uint64_t)sub_140004380;
            }
            v2148->f0xe8_64 = (uint64_t)v2151;
            *(ptr_u *)local_2890 = local_2af8;
            *(ptr_u *)&local_2890[8] = (void *)sub_143923220;
            *(ptr_u *)&local_2890[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2890[24] = (void *)sub_140004380;
            v2152 = (struct s_143910450_954 *)sub_141c86590(local_2890, 0x8b709a25, 0);
            v2153 = ((struct s_143910450_955 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(*(uint32_u *)v2146 - 1) << 3))));
            v2154 = (struct s_143910450_957 *)sub_144f2e340(((void *)(*(uint64_u *)(v2153->f0x80_64 + 32))), v2153->f0x88_32);
            v2155 = v2154->f0xf08_16;
            v2156 = (void *)v2154->f0xf00_64;
            *(ptr_u *)&local_2ac8[48] = v2152;
            if (v2155 != v2154->f0xf0a_16) {
                v2157 = v2155;
                v2158 = v2156;
            } else {
                v2158 = (void *)sub_144d9c140(8, ((uint64_t)v2155 << 3) + 32);
                if (v2155 != 0) {
                    memcpy(v2158, v2156, (uint32_t)v2155 << 3);
                }
                if (v2156 != NULL) {
                    sub_144d9c130(((uint64_t)(v2156)));
                }
                v2154->f0xf0a_16 = v2155 + 4;
                v2154->f0xf00_64 = (uint64_t)v2158;
                v2157 = v2154->f0xf08_16;
                v2152 = ((struct s_140147100_32 *)(*(ptr_u *)&local_2ac8[48]));
            }
            v2154->f0xf08_16 = v2157 + 1;
            *(ptr_u *)(((char *)(v2158)) + ((uint64_t)(uint16_t)v2157 << 3)) = v2132;
            v2153->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v2152;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 9;
            v2159 = (struct s_143910450_959 *)sub_144f2e340(((void *)(*(uint64_u *)(v2152->f0x80_64 + 32))), v2152->f0x88_32);
            v2160 = v2159->f0xf08_16;
            v2161 = (void *)v2159->f0xf00_64;
            if (v2160 != v2159->f0xf0a_16) {
                v2162 = v2160;
                v2163 = v2161;
                v2164 = *(ptr_u *)&local_2b58[32];
            } else {
                v2163 = (void *)sub_144d9c140(8, ((uint64_t)v2160 << 3) + 32);
                v2164 = *(ptr_u *)&local_2b58[32];
                if (v2160 != 0) {
                    memcpy(v2163, v2161, (uint32_t)v2160 << 3);
                }
                if (v2161 != NULL) {
                    sub_144d9c130(((uint64_t)(v2161)));
                }
                v2159->f0xf0a_16 = v2160 + 4;
                v2159->f0xf00_64 = (uint64_t)v2163;
                v2162 = v2159->f0xf08_16;
                v2152 = ((struct s_140147100_32 *)(*(ptr_u *)&local_2ac8[48]));
            }
            v2165 = *(uint64_u *)&local_2b58[40];
            v2166 = *(ptr_u *)&local_2b58[64];
            v2159->f0xf08_16 = v2162 + 1;
            *(uint64_u *)(((char *)(v2163)) + ((uint64_t)(uint16_t)v2162 << 3)) = v2165;
            v2152->f0xf6_8 = 1;
            v2167 = ((struct s_143910450_960 *)(*(ptr_u *)(*(uint64_u *)v2166 + ((uint64_t)(*(uint32_u *)v2164 - 1) << 3))));
            v2167->f0xd8_32 = v2167->f0xd8_32 | 0x4000;
            v2168 = (struct s_143910450_961 *)v2167->f0xe8_64;
            if (v2168 != NULL) {
                v2169 = v2168->f0x60_64;
                if (v2169 != 0) {
                    ((fn_t)v2169)(((uint64_t)v2168 + 15) & 0xfffffffffffffff0, v2166);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2168, 104);
            }
            v2170 = (struct s_143910450_961 *)sub_144f97130(104);
            if (v2170 != NULL) {
                v2170->f0x50_64 = (uint64_t)sub_140229100;
                v2170->f0x58_64 = (uint64_t)sub_145955790;
                v2170->f0x60_64 = (uint64_t)sub_140004380;
            }
            v2167->f0xe8_64 = (uint64_t)v2170;
            *(ptr_u *)local_28b0 = local_2af8;
            *(ptr_u *)&local_28b0[8] = (void *)sub_1439232c0;
            *(ptr_u *)&local_28b0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_28b0[24] = (void *)sub_140004380;
            v2171 = (struct s_143910450_962 *)sub_141c86590(local_28b0, 0x391754b1, 0);
            v2172 = ((struct s_143910450_963 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(*(uint32_u *)v2164 - 1) << 3))));
            v2173 = (struct s_143910450_965 *)sub_144f2e340(((void *)(*(uint64_u *)(v2172->f0x80_64 + 32))), v2172->f0x88_32);
            v2174 = v2173->f0xf08_16;
            v2175 = (void *)v2173->f0xf00_64;
            if (v2174 != v2173->f0xf0a_16) {
                v2176 = v2174;
                v2177 = v2175;
            } else {
                v2177 = (void *)sub_144d9c140(8, ((uint64_t)v2174 << 3) + 32);
                if (v2174 != 0) {
                    memcpy(v2177, v2175, (uint32_t)v2174 << 3);
                }
                if (v2175 != NULL) {
                    sub_144d9c130(((uint64_t)(v2175)));
                }
                v2173->f0xf0a_16 = v2174 + 4;
                v2173->f0xf00_64 = (uint64_t)v2177;
                v2176 = v2173->f0xf08_16;
                v2152 = ((struct s_140147100_32 *)(*(ptr_u *)&local_2ac8[48]));
            }
            v2173->f0xf08_16 = v2176 + 1;
            *(ptr_u *)(((char *)(v2177)) + ((uint64_t)(uint16_t)v2176 << 3)) = v2152;
            v2172->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v2171;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 9;
            v2178 = (struct s_143910450_967 *)sub_144f2e340(((void *)(*(uint64_u *)(v2171->f0x80_64 + 32))), v2171->f0x88_32);
            v2179 = v2178->f0xf08_16;
            v2180 = (void *)v2178->f0xf00_64;
            *(ptr_u *)&local_2b58[56] = v2171;
            if (v2179 != v2178->f0xf0a_16) {
                v2181 = v2179;
                v2182 = v2180;
            } else {
                v2182 = (void *)sub_144d9c140(8, ((uint64_t)v2179 << 3) + 32);
                if (v2179 != 0) {
                    memcpy(v2182, v2180, (uint32_t)v2179 << 3);
                }
                if (v2180 != NULL) {
                    sub_144d9c130(((uint64_t)(v2180)));
                }
                v2178->f0xf0a_16 = v2179 + 4;
                v2178->f0xf00_64 = (uint64_t)v2182;
                v2181 = v2178->f0xf08_16;
            }
            v2183 = *(uint64_u *)&local_2b58[40];
            v2184 = *(ptr_u *)&local_2b58[32];
            v2178->f0xf08_16 = v2181 + 1;
            *(uint64_u *)(((char *)(v2182)) + ((uint64_t)(uint16_t)v2181 << 3)) = v2183;
            v2185 = *(ptr_u *)&local_2b58[64];
            *(uint8_t *)(*(uint64_u *)&local_2b58[56] + 246) = 1;
            v2186 = ((struct s_143910450_969 *)(*(ptr_u *)(*(uint64_u *)v2185 + ((uint64_t)(*(uint32_u *)v2184 - 1) << 3))));
            v2186->f0xd8_32 = v2186->f0xd8_32 | 0x4000;
            v2187 = (struct s_143910450_970 *)v2186->f0xe8_64;
            if (v2187 != NULL) {
                v2188 = v2187->f0x60_64;
                if (v2188 != 0) {
                    ((fn_t)v2188)(((uint64_t)v2187 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2187, 104);
            }
            v2189 = (struct s_143910450_970 *)sub_144f97130(104);
            if (v2189 != NULL) {
                v2189->f0x50_64 = (uint64_t)sub_140229100;
                v2189->f0x58_64 = (uint64_t)sub_145955790;
                v2189->f0x60_64 = (uint64_t)sub_140004380;
            }
            v2186->f0xe8_64 = (uint64_t)v2189;
            *(ptr_u *)local_28d0 = local_2af8;
            *(ptr_u *)&local_28d0[8] = (void *)sub_143923360;
            *(ptr_u *)&local_28d0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_28d0[24] = (void *)sub_140004380;
            v2190 = (struct s_143910450_971 *)sub_141c86590(local_28d0, 0x1e27b44, 0);
            v2191 = ((struct s_143910450_972 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_2b58[64] + ((uint64_t)(*(uint32_u *)v2184 - 1) << 3))));
            v2192 = (struct s_143910450_974 *)sub_144f2e340(((void *)(*(uint64_u *)(v2191->f0x80_64 + 32))), v2191->f0x88_32);
            v2193 = v2192->f0xf08_16;
            v2194 = (void *)v2192->f0xf00_64;
            if (v2193 != v2192->f0xf0a_16) {
                v2195 = v2193;
                v2196 = v2194;
            } else {
                v2196 = (void *)sub_144d9c140(8, ((uint64_t)v2193 << 3) + 32);
                if (v2193 != 0) {
                    memcpy(v2196, v2194, (uint32_t)v2193 << 3);
                }
                if (v2194 != NULL) {
                    sub_144d9c130(((uint64_t)(v2194)));
                }
                v2192->f0xf0a_16 = v2193 + 4;
                v2192->f0xf00_64 = (uint64_t)v2196;
                v2195 = v2192->f0xf08_16;
            }
            v2197 = *(uint64_u *)&local_2b58[56];
            v2192->f0xf08_16 = v2195 + 1;
            *(uint64_u *)(((char *)(v2196)) + ((uint64_t)(uint16_t)v2195 << 3)) = v2197;
            v2191->f0xf6_8 = 1;
            *(ptr_u *)local_2ac8 = v2190;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 9;
            v2198 = (struct s_143910450_976 *)sub_144f2e340(((void *)(*(uint64_u *)(v2190->f0x80_64 + 32))), v2190->f0x88_32);
            v2199 = v2198->f0xf08_16;
            v2200 = (void *)v2198->f0xf00_64;
            if (v2199 != v2198->f0xf0a_16) {
                v2201 = v2199;
                v2202 = v2200;
            } else {
                v2202 = (void *)sub_144d9c140(8, ((uint64_t)v2199 << 3) + 32);
                if (v2199 != 0) {
                    memcpy(v2202, v2200, (uint32_t)v2199 << 3);
                }
                if (v2200 != NULL) {
                    sub_144d9c130(((uint64_t)(v2200)));
                }
                v2198->f0xf0a_16 = v2199 + 4;
                v2198->f0xf00_64 = (uint64_t)v2202;
                v2201 = v2198->f0xf08_16;
            }
            v2203 = *(uint64_u *)&local_2b58[40];
            v2198->f0xf08_16 = v2201 + 1;
            v2204 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2b58[48]));
            *(uint64_u *)(((char *)(v2202)) + ((uint64_t)(uint16_t)v2201 << 3)) = v2203;
            v2205 = *(ptr_u *)&local_2b58[32];
            v2206 = *(ptr_u *)&local_2b58[64];
            v2190->f0xf6_8 = 1;
            v2207 = ((struct s_143910450_978 *)(*(ptr_u *)(*(uint64_u *)v2206 + ((uint64_t)(*(uint32_u *)v2205 - 1) << 3))));
            v2207->f0xd8_32 = v2207->f0xd8_32 | 0x4000;
            v2208 = (struct s_143910450_979 *)v2207->f0xe8_64;
            if (v2208 != NULL) {
                v2209 = v2208->f0x60_64;
                if (v2209 != 0) {
                    ((fn_t)v2209)(((uint64_t)v2208 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2208, 104);
            }
            v2210 = (struct s_143910450_979 *)sub_144f97130(104);
            if (v2210 != NULL) {
                v2210->f0x50_64 = (uint64_t)sub_143923400;
                v2210->f0x58_64 = (uint64_t)sub_145955790;
                v2210->f0x60_64 = (uint64_t)sub_140004380;
            }
            v2207->f0xe8_64 = (uint64_t)v2210;
            *(ptr_u *)local_28f0 = local_2af8;
            *(ptr_u *)&local_28f0[8] = (void *)sub_143923410;
            *(ptr_u *)&local_28f0[16] = (void *)sub_140004380;
            *(ptr_u *)&local_28f0[24] = (void *)sub_140004380;
            sub_141c86590(local_28f0, 0x213c3639, 0);
            sub_1421c25a0(v2204, 1, 0x1ae8ff52);
            v2211 = *(uint64_u *)(v2204->f0x40_64 + ((uint64_t)(v2204->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v2211 = *(uint32_u *)v2211 | 0x4000;
            sub_1412ec180(15, 0, 0);
            sub_1412ec180(17, 0, 0);
            sub_145cb1100(((struct s_140147100_32 *)(v2204)));
            *(uint64_u *)local_2a40 = *(uint64_u *)&local_2ac8[72];
            v2212 = *(uint64_u *)&local_2ac8[120];
            *(ptr_u *)&local_2a40[8] = v2190;
            *(uint64_u *)&local_2a40[16] = v2212;
            v2204->f0xa50_32 = v2204->f0x3c_32;
            sub_143923560(v2204, ((struct s_140064f50_2 *)(local_2a40)));
            v2213 = v2204->f0x3c_32;
            v2204->f0xa54_32 = v2213;
            v2214 = v2204->f0xa50_32;
            if (v2214 >= v2213) {
                *(uint64_u *)&local_2b58[56] = *(uint64_u *)&local_29d0[160];
            } else {
                *(uint64_u *)&local_2b58[56] = *(uint64_u *)&local_29d0[160];
                v2215 = *(ptr_u *)&local_2b58[64];
                v2216 = v2214;
                do {
                    v2217 = ((struct s_143910450_981 *)(*(ptr_u *)(*(uint64_u *)v2215 + ((uint64_t)v2216 << 3))));
                    if ((v2217->f0xdb_8 & 8) != 0) {
                        *(ptr_u *)local_2ac8 = v2217;
                        sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
                        *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 9;
                        v2218 = (struct s_143910450_984 *)sub_144f2e340(((void *)(*(uint64_u *)(v2217->f0x80_64 + 32))), v2217->f0x88_32);
                        v2219 = v2218->f0xf08_16;
                        v2220 = (void *)v2218->f0xf00_64;
                        if (v2219 != v2218->f0xf0a_16) {
                            v2221 = v2219;
                            v2222 = v2220;
                        } else {
                            v2222 = (void *)sub_144d9c140(8, ((uint64_t)v2219 << 3) + 32);
                            if (v2219 != 0) {
                                memcpy(v2222, v2220, (uint32_t)v2219 << 3);
                            }
                            if (v2220 != NULL) {
                                sub_144d9c130(((uint64_t)(v2220)));
                            }
                            v2218->f0xf0a_16 = v2219 + 4;
                            v2218->f0xf00_64 = (uint64_t)v2222;
                            v2221 = v2218->f0xf08_16;
                        }
                        v2223 = *(uint64_u *)&local_2b58[40];
                        v2218->f0xf08_16 = v2221 + 1;
                        *(uint64_u *)(((char *)(v2222)) + ((uint64_t)(uint16_t)v2221 << 3)) = v2223;
                        v2217->f0xf6_8 = 1;
                        v2217->f0xd8_32 = (v2217->f0xd8_32 & 0xe7ffffff) | 0x10000000;
                    } else {
                        *(ptr_u *)local_2ac8 = v2217;
                        sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
                        *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 10;
                        v2224 = (struct s_143910450_983 *)sub_144f2e340(((void *)(*(uint64_u *)(v2217->f0x80_64 + 32))), v2217->f0x88_32);
                        v2225 = v2224->f0xf08_16;
                        v2226 = (void *)v2224->f0xf00_64;
                        if (v2225 != v2224->f0xf0a_16) {
                            v2227 = v2225;
                            v2228 = v2226;
                        } else {
                            v2228 = (void *)sub_144d9c140(8, ((uint64_t)v2225 << 3) + 32);
                            if (v2225 != 0) {
                                memcpy(v2228, v2226, (uint32_t)v2225 << 3);
                            }
                            if (v2226 != NULL) {
                                sub_144d9c130(((uint64_t)(v2226)));
                            }
                            v2224->f0xf0a_16 = v2225 + 4;
                            v2224->f0xf00_64 = (uint64_t)v2228;
                            v2227 = v2224->f0xf08_16;
                        }
                        v2229 = *(uint64_u *)&local_2b58[56];
                        v2224->f0xf08_16 = v2227 + 1;
                        *(uint64_u *)(((char *)(v2228)) + ((uint64_t)(uint16_t)v2227 << 3)) = v2229;
                        v2217->f0xf6_8 = 1;
                    }
                    v2204 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2b58[48]));
                    v2230 = v2216 + 1;
                    v2215 = *(ptr_u *)&local_2b58[64];
                    v2216 = v2230;
                } while ((int32_t)v2216 < (int32_t)v2204->f0xa54_32);
            }
            v2231 = (struct s_143910450_985 *)sub_1421c25a0(v2204, 1, 0xd0b7fc2b);
            v2232 = *(uint64_u *)(v2204->f0x40_64 + ((uint64_t)(v2204->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v2232 = (*(uint32_u *)v2232 & 0xffff3fff) | 0x4000;
            *(ptr_u *)local_2ac8 = v2231;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
            *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 10;
            v2233 = (struct s_143910450_988 *)sub_144f2e340(((void *)(*(uint64_u *)(v2231->f0x80_64 + 32))), v2231->f0x88_32);
            v2234 = v2233->f0xf08_16;
            v2235 = (void *)v2233->f0xf00_64;
            v2236 = *(ptr_u *)&local_2b58[32];
            if (v2234 != v2233->f0xf0a_16) {
                v2237 = v2234;
                v2238 = v2235;
            } else {
                v2238 = (void *)sub_144d9c140(8, ((uint64_t)v2234 << 3) + 32);
                if (v2234 != 0) {
                    memcpy(v2238, v2235, (uint32_t)v2234 << 3);
                }
                if (v2235 != NULL) {
                    sub_144d9c130(((uint64_t)(v2235)));
                }
                v2233->f0xf0a_16 = v2234 + 4;
                v2233->f0xf00_64 = (uint64_t)v2238;
                v2237 = v2233->f0xf08_16;
                v2204 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2b58[48]));
            }
            v2239 = *(uint64_u *)&local_2b58[56];
            v2233->f0xf08_16 = v2237 + 1;
            *(uint64_u *)(((char *)(v2238)) + ((uint64_t)(uint16_t)v2237 << 3)) = v2239;
            v2231->f0xf6_8 = 1;
            v2240 = *(ptr_u *)&local_2b58[64];
            v2241 = *(uint32_u *)v2236;
            if (v2241 != 0) {
                v2242 = *(ptr_u *)v2240;
                v2243 = ((char *)(v2242)) + ((uint64_t)v2241 << 3);
                do {
                    v2244 = ((struct s_143910450_989 *)(*(ptr_u *)v2242));
                    v2245 = *(uint32_u *)local_2070;
                    if (v2245 != 0 && v2244 != NULL) {
                        v2246 = v2245 - 1;
                        v2247 = (((uint64_t)v2244 >> 33) ^ (uint64_t)v2244) * 0xff51afd7ed558ccd;
                        v2248 = ((v2247 >> 33) ^ v2247) * 0xc4ceb9fe1a85ec53;
                        v2249 = ((uint32_t)(v2248 >> 33) ^ (uint32_t)v2248) & v2246;
                        v2250 = v2249 << 4;
                        v2251 = *(ptr_u *)(local_2068 + v2250);
                        if (((v2251 == v2244) | (v2251 == NULL)) != 0) {
                            v2252 = v2251 != NULL;
                        } else {
                            do {
                                v2249 = (uint32_t)(((v2249 << 4) + (uint64_t)local_2058 - (uint64_t)local_2068) >> 4) & v2246;
                                v2253 = v2249 << 4;
                                v2254 = *(ptr_u *)(local_2068 + v2253);
                                v2255 = v2254 != NULL;
                            } while ((v2255 & (v2254 != v2244)) != 0);
                            v2252 = v2255;
                        }
                        if (v2252 != 0) goto continue_b1604;
                    }
                    if (v2244->f0xe0_8 == 1) goto continue_b1604;
                    *(ptr_u *)local_2ac8 = v2244;
                    sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2af8)), local_2ac8);
                    *(uint32_u *)(*(uint64_u *)local_2af8 + ((uint64_t)*(uint32_u *)&local_2af8[12] << 4) + 8) = 9;
                    v2256 = (struct s_143910450_991 *)sub_144f2e340(((void *)(*(uint64_u *)(v2244->f0x80_64 + 32))), v2244->f0x88_32);
                    v2257 = v2256->f0xf08_16;
                    v2258 = (void *)v2256->f0xf00_64;
                    if (v2257 != v2256->f0xf0a_16) {
                        v2259 = v2257;
                        v2260 = v2258;
                    } else {
                        *(uint64_u *)&local_2b58[56] = v2257;
                        v2260 = (void *)sub_144d9c140(8, ((uint64_t)v2257 << 3) + 32);
                        if (v2257 != 0) {
                            memcpy(v2260, v2258, (uint32_t)*(uint64_u *)&local_2b58[56] << 3);
                        }
                        if (v2258 != NULL) {
                            sub_144d9c130(((uint64_t)(v2258)));
                        }
                        v2256->f0xf0a_16 = (uint32_t)*(uint64_u *)&local_2b58[56] + 4;
                        v2256->f0xf00_64 = (uint64_t)v2260;
                        v2259 = v2256->f0xf08_16;
                    }
                    v2261 = *(uint64_u *)&local_2b58[40];
                    v2236 = *(ptr_u *)&local_2b58[32];
                    v2256->f0xf08_16 = v2259 + 1;
                    v2204 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2b58[48]));
                    *(uint64_u *)(((char *)(v2260)) + ((uint64_t)(uint16_t)v2259 << 3)) = v2261;
                    v2244->f0xf6_8 = 1;
                continue_b1604:
                    v2242 = ((char *)(v2242)) + 8;
                } while (v2242 != v2243);
            }
            *(ptr_u *)local_2af8 = local_2ac8;
            *(ptr_u *)&local_2af8[8] = (void *)sub_143921c00;
            *(ptr_u *)local_2ac8 = ((char *)((void *)v2204)) + 2608;
            *(ptr_u *)&local_2af8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_2af8[24] = (void *)sub_140004380;
            v2262 = (struct s_143910450_992 *)sub_141c86590(local_2af8, 0x204a56a1, 0);
            *(ptr_u *)local_2928 = v2262;
            v2263 = *(uint64_u *)(v2204->f0x40_64 + ((uint64_t)(v2204->f0x3c_32 - 1) << 3)) + 216;
            *(uint32_u *)v2263 = *(uint32_u *)v2263 | 0x4000;
            *(ptr_u *)&local_29d0[72] = v2262;
            sub_143921aa0(((struct s_140005030_32 *)(local_2070)), ((struct s_1400155c0_1 *)(local_2ac8)), local_2928);
            *(uint32_u *)(*(uint64_u *)local_2ac8 + ((uint64_t)*(uint32_u *)&local_2ac8[12] << 4) + 8) = 9;
            v2264 = (struct s_143910450_995 *)sub_144f2e340(((void *)(*(uint64_u *)(v2262->f0x80_64 + 32))), v2262->f0x88_32);
            v2265 = v2264->f0xf08_16;
            v2266 = (void *)v2264->f0xf00_64;
            if (v2265 != v2264->f0xf0a_16) {
                v2267 = v2265;
                v2268 = v2266;
            } else {
                v2268 = (void *)sub_144d9c140(8, ((uint64_t)v2265 << 3) + 32);
                if (v2265 != 0) {
                    memcpy(v2268, v2266, (uint32_t)v2265 << 3);
                }
                if (v2266 != NULL) {
                    sub_144d9c130(((uint64_t)(v2266)));
                }
                v2264->f0xf0a_16 = v2265 + 4;
                v2264->f0xf00_64 = (uint64_t)v2268;
                v2267 = v2264->f0xf08_16;
                v2236 = *(ptr_u *)&local_2b58[32];
            }
            v2269 = *(uint64_u *)&local_2b58[40];
            v2264->f0xf08_16 = v2267 + 1;
            *(uint64_u *)(((char *)(v2268)) + ((uint64_t)(uint16_t)v2267 << 3)) = v2269;
            v2262->f0xf6_8 = 1;
            v2270 = *(ptr_u *)&local_2b58[64];
            v2271 = *(uint32_u *)v2236;
            if (v2271 != 0) {
                v2272 = *(ptr_u *)v2270;
                v2273 = ((char *)(v2272)) + ((uint64_t)v2271 << 3);
                *(ptr_u *)&local_2b58[64] = v2273;
                v2274 = __clobbered_r8;
                do {
                    v2275 = ((struct s_143910450_996 *)(*(ptr_u *)v2272));
                    v2276 = *(uint32_u *)local_2070;
                    if (v2276 == 0) {
                        v2277 = 0;
                    } else if (v2275 == NULL) {
                        v2277 = 0;
                    } else {
                        v2278 = v2276 - 1;
                        v2279 = (((uint64_t)v2275 >> 33) ^ (uint64_t)v2275) * 0xff51afd7ed558ccd;
                        v2280 = ((v2279 >> 33) ^ v2279) * 0xc4ceb9fe1a85ec53;
                        v2281 = ((uint32_t)(v2280 >> 33) ^ (uint32_t)v2280) & v2278;
                        v2277 = (uint64_t)local_2068 + (v2281 << 4);
                        v2282 = *(ptr_u *)v2277;
                        v2274 = v2282 != NULL;
                        if (((v2282 == v2275) | (v2282 == NULL)) == 0) {
                            do {
                                v2281 = (uint32_t)(((v2281 << 4) + (uint64_t)local_2058 - (uint64_t)local_2068) >> 4) & v2278;
                                v2283 = v2281 << 4;
                                v2277 = (uint64_t)local_2068 + v2283;
                                v2284 = *(ptr_u *)v2277;
                                v2285 = v2284 != NULL;
                            } while ((v2285 & (v2284 != v2275)) != 0);
                            v2274 = v2285;
                        }
                        if (v2274 == 0) {
                            v2277 = 0;
                        }
                    }
                    if (v2275->f0xe0_8 == 1) goto continue_b1664;
                    v2286 = *(uint32_u *)(v2277 + 8);
                    if (v2286 <= 9 && (v2275->f0xdb_8 & 0x10) == 0) {
                        v2287 = ((struct s_143910450_997 *)(*(ptr_u *)(local_2b58 + ((uint64_t)v2286 << 3) + 392)));
                        if ((void *)v2287 != v2275) {
                            v2288 = (struct s_143910450_999 *)sub_144f2e340(((void *)(*(uint64_u *)(v2287->f0x80_64 + 32))), v2287->f0x88_32);
                            v2289 = v2288->f0xf08_16;
                            v2290 = (void *)v2288->f0xf00_64;
                            if (v2289 != v2288->f0xf0a_16) {
                                v2291 = v2289;
                            } else {
                                *(ptr_u *)&local_2b58[32] = v2290;
                                *(uint64_u *)&local_2b58[40] = v2289;
                                v2290 = (void *)sub_144d9c140(8, ((uint64_t)v2289 << 3) + 32);
                                if (v2289 != 0) {
                                    memcpy(v2290, ((void *)(*(uint64_u *)&local_2b58[32])), (uint32_t)*(uint64_u *)&local_2b58[40] << 3);
                                }
                                v2292 = *(uint64_u *)&local_2b58[32];
                                if (v2292 != 0) {
                                    sub_144d9c130(v2292);
                                }
                                v2288->f0xf0a_16 = (uint32_t)*(uint64_u *)&local_2b58[40] + 4;
                                v2288->f0xf00_64 = (uint64_t)v2290;
                                v2291 = v2288->f0xf08_16;
                                v2274 = __clobbered_r8;
                            }
                            v2273 = *(ptr_u *)&local_2b58[64];
                            v2288->f0xf08_16 = v2291 + 1;
                            *(ptr_u *)(((char *)(v2290)) + ((uint64_t)(uint16_t)v2291 << 3)) = v2275;
                            v2287->f0xf6_8 = 1;
                        }
                    }
                    v2293 = v2286 - 1;
                    if (v2293 < 0) goto continue_b1664;
                    v2294 = v2275->f0xd8_32;
                    if ((v2294 >> 27) & 1) goto continue_b1664;
                    if (v2286 == 9) {
                        v2295 = v2275->f0x88_32;
                        v2296 = *(ptr_u *)(v2275->f0x80_64 + 32);
                        *(uint64_u *)&local_2b58[32] = *(uint64_u *)(local_2b58 + ((uint64_t)(uint32_t)v2293 << 3) + 392);
                        v2297 = (struct s_143910450_1002 *)sub_144f2e340(v2296, v2295);
                        v2298 = v2297->f0xf08_16;
                        v2299 = (void *)v2297->f0xf00_64;
                        if (v2298 != v2297->f0xf0a_16) {
                            v2300 = v2298;
                            v2301 = v2294;
                            v2302 = v2299;
                        } else {
                            v2302 = (void *)sub_144d9c140(8, ((uint64_t)v2298 << 3) + 32);
                            if (v2298 != 0) {
                                memcpy(v2302, v2299, (uint32_t)v2298 << 3);
                            }
                            if (v2299 != NULL) {
                                sub_144d9c130(((uint64_t)(v2299)));
                            }
                            v2297->f0xf0a_16 = v2298 + 4;
                            v2297->f0xf00_64 = (uint64_t)v2302;
                            v2300 = v2297->f0xf08_16;
                            v2301 = v2275->f0xd8_32;
                            v2274 = __clobbered_r8;
                        }
                        v2303 = *(uint64_u *)&local_2b58[32];
                        v2297->f0xf08_16 = v2300 + 1;
                        *(uint64_u *)(((char *)(v2302)) + ((uint64_t)(uint16_t)v2300 << 3)) = v2303;
                        v2275->f0xf6_8 = 1;
                        v2275->f0xd8_32 = v2301 | 0x2000000;
                    } else {
                        if (v2286 != 2) goto continue_b1664;
                        v2304 = *(uint64_u *)(local_2b58 + ((uint64_t)(uint32_t)v2293 << 3) + 392);
                        v2305 = (struct s_143910450_1001 *)sub_144f2e340(((void *)(*(uint64_u *)(v2275->f0x80_64 + 32))), v2275->f0x88_32);
                        v2306 = v2305->f0xf08_16;
                        v2307 = (void *)v2305->f0xf00_64;
                        if (v2306 != v2305->f0xf0a_16) {
                            v2308 = v2306;
                            v2309 = v2307;
                        } else {
                            *(uint64_u *)&local_2b58[32] = v2304;
                            v2309 = (void *)sub_144d9c140(8, ((uint64_t)v2306 << 3) + 32);
                            if (v2306 != 0) {
                                memcpy(v2309, v2307, (uint32_t)v2306 << 3);
                            }
                            if (v2307 != NULL) {
                                sub_144d9c130(((uint64_t)(v2307)));
                            }
                            v2304 = *(uint64_u *)&local_2b58[32];
                            v2305->f0xf0a_16 = v2306 + 4;
                            v2305->f0xf00_64 = (uint64_t)v2309;
                            v2308 = v2305->f0xf08_16;
                            v2274 = __clobbered_r8;
                        }
                        v2305->f0xf08_16 = v2308 + 1;
                        *(uint64_u *)(((char *)(v2309)) + ((uint64_t)(uint16_t)v2308 << 3)) = v2304;
                        v2275->f0xf6_8 = 1;
                    }
                    v2273 = *(ptr_u *)&local_2b58[64];
                continue_b1664:
                    v2272 = ((char *)(v2272)) + 8;
                } while (v2272 != v2273);
            }
            v2310 = ((struct s_140141730_0 *)(*(ptr_u *)&local_2b58[48]));
            v2311 = *(uint64_u *)&local_2ac8[80];
            v2312 = *(uint64_u *)&local_2ac8[128];
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2311)), ((void *)(v2312)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2311)), ((void *)(*(uint64_u *)&local_2a40[88])));
            v2313 = *(uint64_u *)&local_2ac8[64];
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2311)), ((void *)(v2313)));
            v2314 = *(uint64_u *)&local_2ac8[24];
            v2315 = *(uint64_u *)&local_2a40[64];
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2314)), ((void *)(v2315)));
            v2316 = *(uint64_u *)&local_2a40[104];
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2316)), ((void *)(v2315)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2316)), ((void *)(v2311)));
            v2317 = *(uint64_u *)&local_2a40[96];
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2314)), ((void *)(v2317)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2317)), ((void *)(v2313)));
            v2318 = *(uint64_u *)&local_2a40[40];
            v2319 = *(uint64_u *)&local_2a40[32];
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2318)), ((void *)(v2319)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2312)), ((void *)(v2315)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(*(uint64_u *)&local_2af8[40])), ((void *)(v2315)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2311)), ((void *)(v2318)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2312)), ((void *)(v2318)));
            v2320 = *(uint64_u *)&local_2af8[32];
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2320)), ((void *)(v2318)));
            v2321 = *(uint64_u *)&local_2a40[48];
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2321)), ((void *)(v2315)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2321)), ((void *)(*(uint64_u *)&local_2ac8[40])));
            v2322 = *(uint64_u *)&local_2a40[56];
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2322)), ((void *)(v2319)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2322)), ((void *)(v2320)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2322)), ((void *)(*(uint64_u *)&local_2ac8[56])));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2322)), ((void *)(v2312)));
            v2323 = *(uint64_u *)&local_2ac8[96];
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2323)), ((void *)(v2322)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(v2323)), ((void *)(v2319)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(*(uint64_u *)&local_2ac8[32])), ((void *)(v2318)));
            sub_1401467d0(((void *)(v2310->f0xb8_64)), ((void *)(*(uint64_u *)&local_2a40[80])), ((void *)(v2318)));
            sub_140141810(v2310);
            v2324 = *(uint32_u *)&local_2070[4];
            v2325 = (uint64_t)local_2068;
            for (;;) {
                if (v2324 == 0) break;
                if (*(uint64_u *)v2325 != 0) {
                    *(uint64_u *)v2325 = 0;
                    v2324 = v2324 - 1;
                }
                v2325 = v2325 + 16;
            }
            sub_140141710();
            return;
        }
        v3 = v3 + 1;
    }
    __trap("bp");
}

int8_t sub_143921a80(void)
{
    sub_140cdd710(*(uint32_u *)&g_14abbef4c);
    return 1;
}

void sub_143921aa0(struct s_143921aa0_0 *a1, struct s_143921aa0_1 *a2, void *a3)
{
    void *v1, *v2, *v9;
    int32_t v3, v5, v12, v14;
    uint64_t v4, v6, v7, v8, v10, v11;
    uint8_t v13;

    v1 = ((char *)((void *)a1)) + 8;
    v2 = ((char *)((void *)a1)) + 24;
    v3 = a1->f0x0_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        __trap("bp");
    }
    v4 = *(uint64_u *)a3;
    v6 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
    v5 = v3 - 1;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
    v9 = ((char *)(v1)) + (v8 << 4);
    v10 = *(uint64_u *)v9;
    if (__builtin_expect(!!(v10 != v4), 1)) {
        if (v10 != 0) {
            for (;;) {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v2 - (uint64_t)v1) >> 4) & v5;
                v9 = ((char *)(v1)) + (v8 << 4);
                v11 = *(uint64_u *)v9;
                if (v11 == v4) goto L_b14;
                if (v11 == 0) break;
            }
        }
        v12 = a1->f0x4_32;
        if (v12 == v3 * 75 / 100) {
            __trap("bp");
        }
        *(uint64_u *)v9 = v4;
        a1->f0x4_32 = v12 + 1;
        v13 = 1;
        for (;;) {
            if (v3 == (uint32_t)v8) {
                v8 = v3;
                goto L_b12;
            }
            if (*(uint64_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v8 << 4)) != 0) goto L_b12;
            v8 = (uint32_t)v8 + 1;
        }
    }
L_b14:
    if (__builtin_expect(!!(v3 != (uint32_t)v8), 0)) {
        do {
            if (*(uint64_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v8 << 4)) != 0) {
                v13 = 0;
                goto L_b12;
            }
            v14 = (uint32_t)v8 + 1;
            v8 = v14;
        } while (v3 != v14);
        v13 = 0;
        v8 = v3;
    } else {
        v13 = 0;
        v8 = v3;
    }
L_b12:
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v13;
    return;
}

int8_t sub_143921c00(void *a1)
{
    struct s_143921c00_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)a1));
    v2 = atomic_add32((uint64_t)v1, 0xffffffff);
    if (v2 == 0x80000001) {
        SetEvent(((void *)(v1->f0x8_64)));
    }
    return 1;
}

void sub_143921c30(struct s_143955b10_0 *a1)
{
    sub_143955b10(a1); return;
}

void sub_143921c40(struct s_143955230_0 *a1)
{
    sub_143955230(a1); return;
}

int8_t sub_143921c50(void)
{
    sub_1406c1e10();
    return 1;
}

int8_t sub_143921c60(uint64_t a1)
{
    sub_14011f640((a1 & 0xffffffffffffff00) | 1);
    return 1;
}

int8_t sub_143921c80(void)
{
    sub_141198cc0();
    return 1;
}

int8_t sub_143921c90(void)
{
    sub_140958250();
    return 1;
}

int8_t sub_143921ca0(void)
{
    sub_140ad5c60(*(uint32_u *)&g_14abbef4c);
    return 1;
}

int8_t sub_143921cc0(void)
{
    sub_140808b90();
    return 1;
}

int8_t sub_143921cd0(void)
{
    sub_140b83b10(*(uint32_u *)&g_14abbef4c);
    return 1;
}

int32_t sub_143921cf0(void *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)a1;
    v2 = (uint32_t)sub_142064e90();
    v3 = ((char *)(v1)) + 1640;
    v4 = 0;
    while (v2 != v4) {
        sub_1452e6d40(((struct s_1401424c0_35 *)(v3)), v4, 4);
        v5 = v4 + 1;
        v4 = v5;
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(((char *)(v1)) + 1640)), 0xffffffff);
}

int32_t sub_143921d50(void)
{
    return sub_144f54cf0(((struct s_144f54cf0_0 *)(*(uint64_u *)&g_14a95dee0)));
}

int8_t sub_143921d60(void)
{
    sub_14038fc10();
    return 1;
}

int8_t sub_143921d70(void)
{
    sub_14011f640(0);
    return 1;
}

int8_t sub_143921d90(void)
{
    return *(uint8_t *)&g_14a95dea8 ^ 1;
}

int8_t sub_143921da0(void)
{
    sub_14390e240();
    return 1;
}

int32_t sub_143921db0(void *a1)
{
    void *v1, *v5;
    uint64_t v2;
    uint32_t v3, v4, v6, v7;

    v1 = *(ptr_u *)a1;
    v2 = sub_14038d920();
    v3 = (uint32_t)*(uint8_t *)&g_14909076c << 3;
    v4 = v3 >= (uint32_t)v2 ? (uint32_t)v2 : v3;
    v5 = ((char *)(v1)) + 2024;
    v6 = 0;
    while (v4 != v6) {
        sub_1452e6d40(((struct s_1401424c0_35 *)(v5)), v6, 4);
        v7 = v6 + 1;
        v6 = v7;
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(((char *)(v1)) + 2024)), 0xffffffff);
}

void sub_143921e10(void)
{
    sub_142064e80(); return;
}

void sub_143921e20(void)
{
    sub_14390e250(); return;
}

void sub_143921e30(struct s_143954850_0 *a1)
{
    sub_143954850(a1); return;
}

void sub_143921e40(struct s_143953f70_0 *a1)
{
    sub_143953f70(a1); return;
}

void sub_143921e50(struct s_14179e3c0_0 *a1)
{
    sub_143953690(a1); return;
}

void sub_143921e60(struct s_14179e3c0_0 *a1)
{
    sub_143952db0(a1); return;
}

void sub_143921e70(struct s_14179e3c0_0 *a1)
{
    sub_1439524d0(a1); return;
}

void sub_143921e80(struct s_14179e3c0_0 *a1)
{
    sub_143951ba0(a1); return;
}

void sub_143921e90(struct s_14179e3c0_0 *a1)
{
    sub_143951280(a1); return;
}

int32_t sub_143921ea0(void *a1)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v6, v7;

    v1 = *(ptr_u *)a1;
    v2 = (uint32_t)*(uint8_t *)&g_149090764 << 3;
    v3 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 272) + 4);
    v4 = v2 >= v3 ? v3 : v2;
    v5 = ((char *)(v1)) + 2216;
    v6 = 0;
    while (v4 != v6) {
        sub_1452e6d40(((struct s_1401424c0_35 *)(v5)), v6, 4);
        v7 = v6 + 1;
        v6 = v7;
    }
    return sub_144e6a4b0(((struct s_1401424c0_35 *)(((char *)(v1)) + 2216)), 0xffffffff);
}

uint64_t sub_143921f10(void)
{
    return sub_14055f990();
}

int8_t sub_143921f20(void)
{
    uint32_t v1;
    struct s_145560970_0 *v2;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    *(uint32_u *)&local_68[24] = 4;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(uint64_u *)&local_68[16] = 0x300000010;
    v1 = 0;
    do {
        if ((uint8_t)sub_1455604e0(v1) != 0) {
            v2 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(ptr_u *)local_88 = &local_90;
            *(ptr_u *)&local_88[8] = (void *)sub_143951270;
            *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
            local_90 = v1;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v2, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
        }
        v1 = v1 + 1;
    } while (v1 != 32);
    return 1;
}

int8_t sub_143921fe0(void)
{
    uint32_t v1;
    struct s_145560970_0 *v2;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    *(uint32_u *)&local_68[24] = 4;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(uint64_u *)&local_68[16] = 0x300000010;
    v1 = 0;
    do {
        if ((uint8_t)sub_1455604e0(v1) != 0) {
            v2 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(ptr_u *)local_88 = &local_90;
            *(ptr_u *)&local_88[8] = (void *)sub_143951260;
            *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
            local_90 = v1;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v2, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
        }
        v1 = v1 + 1;
    } while (v1 != 32);
    return 1;
}

int8_t sub_1439220a0(void)
{
    sub_140625cf0();
    return 1;
}

int8_t sub_1439220b0(void)
{
    sub_141f85420();
    return 1;
}

void sub_1439220c0(struct s_1439508d0_0 *a1)
{
    sub_1439508d0(a1); return;
}

int8_t sub_1439220d0(void)
{
    sub_141033250();
    return 1;
}

int8_t sub_1439220e0(void)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v7;
    struct s_145560970_0 *v6;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = sub_1404670a0();
    v2 = *(uint8_t *)&g_149090764;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(uint64_u *)&local_68[16] = 0x500000010;
    *(uint32_u *)&local_68[24] = 4;
    v3 = v2 << 3;
    v4 = v3 >= (uint32_t)v1 ? (uint32_t)v1 : v3;
    v5 = 0;
    while (v4 != v5) {
        v6 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
        local_90 = v5;
        *(ptr_u *)local_88 = &local_90;
        *(ptr_u *)&local_88[8] = (void *)sub_1439508c0;
        *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1400548c0(v6, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
        v7 = v5 + 1;
        v5 = v7;
    }
    return 1;
}

int8_t sub_1439221b0(void)
{
    sub_140862360();
    sub_1404946e0();
    return 1;
}

void sub_1439221d0(struct s_14179e3c0_0 *a1)
{
    sub_14394ffe0(a1); return;
}

void sub_1439221e0(struct s_14179e3c0_0 *a1)
{
    sub_14394f700(a1); return;
}

int8_t sub_1439221f0(void)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    sub_140fdeed0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return 1;
}

int8_t sub_143922290(void)
{
    return sub_143a921c0();
}

void sub_1439222a0(struct s_14179e3c0_0 *a1)
{
    sub_14394ede0(a1); return;
}

void sub_1439222b0(struct s_14179e3c0_0 *a1)
{
    sub_14394e500(a1); return;
}

void sub_1439222c0(struct s_14179e3c0_0 *a1)
{
    sub_14394dbe0(a1); return;
}

void sub_1439222d0(struct s_14394d290_0 *a1)
{
    sub_14394d290(a1); return;
}

void sub_1439222e0(struct s_14394c9a0_0 *a1)
{
    sub_14394c9a0(a1); return;
}

void sub_1439222f0(struct s_14394bf30_0 *a1)
{
    sub_14394bf30(a1); return;
}

int8_t sub_143922300(void)
{
    sub_14394b4d0();
    return 1;
}

int8_t sub_143922310(void)
{
    uint8_t v1;
    uint64_t v2;
    struct s_145560970_0 *v3;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = *(uint8_t *)&g_149090760;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(uint64_u *)&local_68[16] = 0x500000010;
    *(uint32_u *)&local_68[24] = 4;
    if (v1 == 1) {
        v2 = 0;
        for (;;) {
            v3 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(ptr_u *)local_88 = &local_90;
            *(ptr_u *)&local_88[8] = (void *)sub_14394b410;
            *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
            local_90 = v2;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v3, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
            if (*(uint8_t *)&g_149090760 != 1) break;
            if ((uint32_t)v2 < 7) {
                v2 = (uint32_t)(v2 + 1);
            } else {
                break;
            }
        }
    }
    return 1;
}

void sub_1439223e0(struct s_14394aa60_0 *a1)
{
    sub_14394aa60(a1); return;
}

void sub_1439223f0(struct s_143949970_0 *a1)
{
    sub_143949970(a1); return;
}

void sub_143922400(struct s_1439488e0_0 *a1)
{
    sub_1439488e0(a1); return;
}

int32_t sub_143922410(struct s_143922410_0 *a1)
{
    return sub_143d52a90(((struct s_140051d40_34 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
}

void sub_143922420(struct s_143948800_0 *a1)
{
    sub_143948800(a1); return;
}

void sub_143922430(struct s_14179e3c0_0 *a1)
{
    sub_143947ed0(a1); return;
}

void sub_143922440(struct s_14179e3c0_0 *a1)
{
    sub_143947590(a1); return;
}

void sub_143922450(struct s_143946ca0_0 *a1)
{
    sub_143946ca0(a1); return;
}

int8_t sub_143922460(struct s_143922460_0 *a1, uint16_t a2)
{
    struct s_143922460_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143922460_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad98));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_1439224e0(struct s_14179e3c0_0 *a1)
{
    sub_143946360(a1); return;
}

void sub_1439224f0(struct s_143945450_0 *a1)
{
    sub_143945450(a1); return;
}

int32_t sub_143922500(struct s_143922500_0 *a1)
{
    return sub_143d4e1f0(((struct s_143d4e1f0_0 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
}

void sub_143922510(struct s_143945370_0 *a1)
{
    sub_143945370(a1); return;
}

void sub_143922520(struct s_143944b20_0 *a1)
{
    sub_143944b20(a1); return;
}

void sub_143922530(struct s_143943a90_0 *a1)
{
    sub_143943a90(a1); return;
}

void sub_143922540(struct s_143942b00_0 *a1)
{
    sub_143942b00(a1); return;
}

int32_t sub_143922550(struct s_143922550_0 *a1)
{
    return sub_1452f4030(((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
}

void sub_143922560(struct s_143942a20_0 *a1)
{
    sub_143942a20(a1); return;
}

void sub_143922570(struct s_14179e3c0_0 *a1)
{
    sub_143942140(a1); return;
}

void sub_143922580(struct s_143941970_0 *a1)
{
    sub_143941970(a1); return;
}

void sub_143922590(struct s_14179e3c0_0 *a1)
{
    sub_1439410a0(a1); return;
}

int32_t sub_1439225a0(struct s_1439225a0_0 *a1)
{
    sub_145c36490(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    return 0;
}

void sub_1439225c0(struct s_14179e3c0_0 *a1)
{
    sub_143940760(a1); return;
}

void sub_1439225d0(struct s_14179e3c0_0 *a1)
{
    sub_14393fe90(a1); return;
}

void sub_1439225e0(struct s_14179e3c0_0 *a1)
{
    sub_14393f500(a1); return;
}

void sub_1439225f0(struct s_14179e3c0_0 *a1)
{
    sub_14393ebf0(a1); return;
}

int8_t sub_143922600(void)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    int32_t v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint32_u *)&g_14abbef4c;
    *(uint8_t *)v2 = 1;
    sub_14382fcb0(v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return 1;
}

void sub_1439226b0(struct s_14393e2f0_0 *a1)
{
    sub_14393e2f0(a1); return;
}

void sub_1439226c0(struct s_14393da00_0 *a1)
{
    sub_14393da00(a1); return;
}

void sub_1439226d0(struct s_14393cfc0_0 *a1)
{
    sub_14393cfc0(a1); return;
}

int8_t sub_1439226e0(struct s_1439226e0_0 *a1, uint16_t a2)
{
    struct s_1439226e0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_1439226e0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aade8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143922760(struct s_14393bf50_0 *a1)
{
    sub_14393bf50(a1); return;
}

void sub_143922770(struct s_14393b5c0_0 *a1)
{
    sub_14393b5c0(a1); return;
}

void sub_143922780(struct s_14393abd0_0 *a1)
{
    sub_14393abd0(a1); return;
}

void sub_143922790(struct s_14393a280_0 *a1)
{
    sub_14393a280(a1); return;
}

int8_t sub_1439227a0(struct s_1439227a0_0 *a1)
{
    return sub_14141d730(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
}

void sub_1439227b0(struct s_14393a1a0_0 *a1)
{
    sub_14393a1a0(a1); return;
}

int8_t sub_1439227c0(struct s_1439227c0_0 *a1, uint16_t a2)
{
    struct s_1439227c0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_1439227c0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aade0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

int32_t sub_143922840(struct s_143922840_0 *a1)
{
    return sub_1406260f0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
}

void sub_143922850(struct s_143939770_0 *a1)
{
    sub_143939770(a1); return;
}

void sub_143922860(struct s_143938d60_0 *a1)
{
    sub_143938d60(a1); return;
}

void sub_143922870(struct s_1439383d0_0 *a1)
{
    sub_1439383d0(a1); return;
}

void sub_143922880(struct s_143937a40_0 *a1)
{
    sub_143937a40(a1); return;
}

void sub_143922890(struct s_1439370b0_0 *a1)
{
    sub_1439370b0(a1); return;
}

int8_t sub_1439228a0(void)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    sub_142c134e0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return 1;
}

void sub_143922940(struct s_1439367c0_0 *a1)
{
    sub_1439367c0(a1); return;
}
