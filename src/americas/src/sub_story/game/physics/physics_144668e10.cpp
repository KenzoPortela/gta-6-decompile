#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_140547bc0.h"
#include "americas/src/sub_story/game/task/ai_140548f00.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/network/network_1406b54d0.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_14082b7f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/camera/camera_140a51a00.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140ac2080.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/task/ai_140d80f20.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61ca0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/renderer/renderer_1411870f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412664b0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/stats/stats_1413c4c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/peds/peds_141433030.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_14161df40.h"
#include "americas/src/sub_story/game/physics/physics_14161e160.h"
#include "americas/src/sub_story/game/peds/peds_14161e1a0.h"
#include "americas/src/sub_story/game/task/ai_1416287d0.h"
#include "americas/src/sub_story/game/task/ai_14162c060.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/control/control_1417ebdf0.h"
#include "americas/src/sub_story/game/control/control_1417ebe30.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/text/text_1418a8eb0.h"
#include "americas/src/sub_story/game/audio/audio_1418d08e0.h"
#include "americas/src/sub_story/game/peds/peds_1419352e0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/streaming/streaming_14197f6c0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/control/control_141a1c860.h"
#include "americas/src/sub_story/game/network/network_141a537d0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/stats/stats_141a91a50.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141b820e0.h"
#include "americas/src/sub_story/game/network/network_141b8a400.h"
#include "americas/src/sub_story/game/system/system_141c09390.h"
#include "americas/src/sub_story/game/peds/peds_141c41a80.h"
#include "americas/src/sub_story/game/audio/audio_141cd3430.h"
#include "americas/src/sub_story/game/audio/audio_141cd3470.h"
#include "americas/src/sub_story/game/system/system_141d6cf60.h"
#include "americas/src/sub_story/game/task/ai_141e249a0.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/scene/scene_141fe4c70.h"
#include "americas/src/sub_story/game/stats/stats_142089490.h"
#include "americas/src/sub_story/game/stats/stats_142089560.h"
#include "americas/src/sub_story/game/peds/peds_142104f70.h"
#include "americas/src/sub_story/game/network/network_142107df0.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/task/ai_142378ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/task/ai_1428406f0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/task/ai_142cfbb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5790.h"
#include "americas/src/sub_story/game/task/ai_1434f53b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f040.h"
#include "americas/src/sub_story/game/audio/audio_1437814f0.h"
#include "americas/src/sub_story/game/task/ai_1437982c0.h"
#include "americas/src/sub_story/game/control/control_1437ac050.h"
#include "americas/src/sub_story/game/control/control_1437ac060.h"
#include "americas/src/sub_story/game/audio/audio_1437ac550.h"
#include "americas/src/sub_story/game/audio/audio_1437ac5a0.h"
#include "americas/src/sub_story/game/physics/physics_1437ac6f0.h"
#include "americas/src/sub_story/game/physics/physics_1437ac770.h"
#include "americas/src/sub_story/game/physics/physics_1437ac7c0.h"
#include "americas/src/sub_story/game/physics/physics_1437ac880.h"
#include "americas/src/sub_story/game/physics/physics_1437ac8c0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/task/ai_1437cb890.h"
#include "americas/src/sub_story/game/task/ai_1437cb930.h"
#include "americas/src/sub_story/game/stats/stats_143c83330.h"
#include "americas/src/sub_story/game/audio/audio_143c87e00.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8b290.h"
#include "americas/src/sub_story/game/physics/physics_143c8b2c0.h"
#include "americas/src/sub_story/game/physics/physics_143c8b960.h"
#include "americas/src/sub_story/game/scene/scene_143c8bc50.h"
#include "americas/src/sub_story/game/scene/scene_143c8bd60.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/audio/audio_1444ed4f0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/physics/physics_144636dc0.h"
#include "americas/src/sub_story/game/physics/physics_144636e70.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/physics/physics_144641510.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/physics/physics_1446537c0.h"
#include "americas/src/sub_story/game/physics/physics_14465c360.h"
#include "americas/src/sub_story/game/physics/physics_14465c6f0.h"
#include "americas/src/sub_story/game/physics/physics_1446643d0.h"
#include "americas/src/sub_story/game/physics/physics_1446644d0.h"
#include "americas/src/sub_story/game/physics/physics_144664580.h"
#include "americas/src/sub_story/game/vfx/vfx_144676e70.h"
#include "americas/src/sub_story/game/physics/physics_144676ff0.h"
#include "americas/src/sub_story/game/task/ai_144677060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/streaming/streaming_145509880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1457e6290.h"
#include "americas/src/sub_story/game/script/script_1457e63d0.h"
#include "americas/src/sub_story/game/audio/audio_1459d3620.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32f60.h"

struct class_14665d050 *class_14665d050::ctor(void *a2)
{
    struct class_14665d050 *self = this;
    void *v1, *v2, *v3, *v4, *v5;
    struct s_144668e10_33 *v6;
    uint32_t v7;
    uint64_t v8, v9, v10;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_14665d050_vtbl *)((void *)&g_14665d050));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 280)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 304)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 328)));
    v1 = ((char *)((void *)self)) + 352;
    *(uint128_t *)v1 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 376) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 400) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 408) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 416) = 0;
    self->f0x1b0_32 = 0x1ffff;
    self->f0x1b4_64 = 0;
    self->f0x1bc_16 = 255;
    self->f0x1be_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 448) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 456) = 0x1ffff;
    self->f0x1d0_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 472) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 480) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v1)));
    v2 = ((char *)((void *)self)) + 496;
    *(uint128_t *)v2 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 520) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 544) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 552) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    self->f0x240_32 = 0x1ffff;
    self->f0x244_64 = 0;
    self->f0x24c_16 = 255;
    self->f0x24e_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 592) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 600) = 0x1ffff;
    self->f0x260_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 616) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 624) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v2)));
    v3 = ((char *)((void *)self)) + 640;
    *(uint128_t *)v3 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 656) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 664) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 672) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 688) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 696) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 704) = 0;
    self->f0x2d0_32 = 0x1ffff;
    self->f0x2d4_64 = 0;
    self->f0x2dc_16 = 255;
    self->f0x2de_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 736) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 744) = 0x1ffff;
    self->f0x2f0_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 760) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 768) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v3)));
    self->f0x310_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 792) = 0;
    self->f0x328_16 = 0;
    self->f0x32c_64 = 0;
    self->f0x334_16 = 0;
    self->f0x338_64 = 0;
    self->f0x340_16 = 0;
    self->f0x344_64 = 0;
    self->f0x34c_16 = 0;
    self->f0x350_64 = 0;
    self->f0x358_16 = 0;
    sub_144654150(((struct s_144654150_0 *)(((char *)((void *)self)) + 860)));
    *(v256_u *)&self->f0x3c8_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 984) = v256(0, 0, 0, 0);
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 1016)));
    *(v256_u *)(((char *)((void *)self)) + 1032) = v256(0, 0, 0, 0);
    self->f0x428_32 = 3;
    self->f0x42c_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1072) = v256(0, 0, 0, 0);
    self->f0x450_32 = 3;
    self->f0x454_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1112) = v256(0, 0, 0, 0);
    self->f0x478_32 = 3;
    self->f0x47c_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1152) = v256(0, 0, 0, 0);
    self->f0x4a0_32 = 3;
    self->f0x4a4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1192) = v256(0, 0, 0, 0);
    self->f0x4c8_32 = 3;
    self->f0x4cc_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1232) = v256(0, 0, 0, 0);
    self->f0x4f0_32 = 3;
    self->f0x4f4_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1272) = v256(0, 0, 0, 0);
    self->f0x518_32 = 3;
    self->f0x51c_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1312) = v256(0, 0, 0, 0);
    self->f0x540_32 = 3;
    self->f0x544_8 = 0;
    sub_1437c09a0(((struct s_141c418e0_36 *)(((char *)((void *)self)) + 1360)));
    sub_1437c09a0(((struct s_141c418e0_36 *)(((char *)((void *)self)) + 1424)));
    *(uint128_t *)(((char *)((void *)self)) + 1488) = 0;
    self->f0x5e0_64 = 0;
    self->f0x5e8_64 = 0x20ffffffff;
    self->f0x5f0_32 = 0;
    self->f0x5f4_8 = 0;
    self->f0x5f8_8 = 0;
    self->f0x5fc_32 = 0;
    ((struct class_146506730 *)((struct class_146506730 *)&self->f0x600_64))->ctor();
    v4 = ((char *)((void *)self)) + 1584;
    self->f0x600_64 = (uint64_t)&g_146661800;
    *(uint128_t *)v4 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1600) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1608) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1616) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1632) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1640) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1648) = 0;
    self->f0x680_32 = 0x1ffff;
    self->f0x684_64 = 0;
    self->f0x68c_16 = 255;
    self->f0x68e_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1680) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1688) = 0x1ffff;
    self->f0x6a0_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1704) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1712) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v4)));
    self->f0x6c0_8 = self->f0x6c0_8 & 0xfc;
    ((struct class_146506730 *)((struct class_146506730 *)&self->f0x6d0_64))->ctor();
    v5 = ((char *)((void *)self)) + 1792;
    self->f0x6d0_64 = (uint64_t)&g_146661800;
    *(uint128_t *)v5 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1808) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1816) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1824) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1840) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1848) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1856) = 0;
    self->f0x750_32 = 0x1ffff;
    self->f0x754_64 = 0;
    self->f0x75c_16 = 255;
    self->f0x75e_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1888) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1896) = 0x1ffff;
    self->f0x770_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1912) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1920) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v5)));
    self->f0x790_8 = self->f0x790_8 & 0xfc;
    *(uint64_u *)(((char *)((void *)self)) + 1952) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1960) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1968) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1984) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1992) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 2000) = 0;
    self->f0x7e0_32 = 0x1ffff;
    self->f0x7e4_64 = 0;
    self->f0x7ec_16 = 255;
    self->f0x7ee_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2032) = v256(0, 0, 0, 0);
    self->f0x810_32 = 0xbf800000;
    self->f0x818_64 = 0xbf80000000000000;
    self->f0x820_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2088) = 0;
    self->f0x838_64 = 0x1ffff;
    if (a2 != NULL) {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        self->f0x838_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    self->f0x850_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2112) = 0;
    v8 = sub_144fd53c0();
    *(uint128_u *)(((char *)((void *)self)) + 2136) = 0;
    self->f0x868_32 = v8;
    *(uint128_t *)(((char *)((void *)self)) + 2160) = 0;
    self->f0x880_16 = 0;
    sub_140d5e840(((struct s_140c47d70_0 *)(((char *)((void *)self)) + 2184)));
    self->f0x8fc_32 = 0;
    self->f0x900_8 = 0;
    self->f0x902_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x908_32 = 0;
    }
    self->f0x90c_32 = 0xffffffff;
    self->f0x92c_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2320) = 0;
    self->f0x920_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 2352)))->ctor_5();
    self->f0x9dc_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2496) = 0;
    self->f0x9cf_32 = 0;
    self->f0x9d4_32 = 0;
    self->f0x9d7_32 = 0;
    self->f0x9e0_32 = *(uint32_u *)&g_14abbef40;
    self->f0x9e4_64 = 0;
    self->f0x9ec_8 = 0;
    self->f0x9f7_16 = 0;
    self->f0x9ef_64 = 0;
    self->f0x9f9_8 = 1;
    self->f0x9fe_16 = 0;
    self->f0x9fa_32 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x84;
    if ((*(uint8_t *)&g_14a955020 & 0x10) == 0) {
        v9 = atomic_or64((uint64_t)&g_14a955020, 16);
    }
    if ((*(uint8_t *)&g_14a9550a0 & 0x10) == 0) {
        v10 = atomic_or64((uint64_t)&g_14a9550a0, 16);
    }
    self->f0x3d0_64 = 0;
    sub_14466a0b0(self, ((char *)((void *)self)) + 976);
    self->f0x3c8_64 = (uint64_t)self;
    self->f0xc4_32 = self->f0xc4_32 | 0x240;
    return self;
}

void sub_1446694c0(struct class_14665d050 *a1, uint8_t a2)
{
    a1->f0x9e8_32 = a2;
    a1->f0x9e4_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_1446694e0(uint32_t a1)
{
    struct s_1446694e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1446694e0_32 *)sub_144eda700(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1089c_32 != 0;
    }
    return v2;
}

void sub_144669510(struct class_14665d050 *a1, struct s_144669510_1 *a2)
{
    uint8_t v1;
    int16_t v2, v3;

    if (a1->f0x880_16 == 0) {
        v1 = *(uint8_t *)&g_149e3f690 + 1;
        v2 = a2->f0xf8_32 << 4;
        *(uint8_t *)&g_149e3f690 = v1;
        v3 = v1 | v2;
        if (v3 != 0) {
            a1->f0x880_16 = v3;
            return;
        }
    }
    return;
}

uint64_t sub_144669550(struct s_144669550_0 *a1)
{
    struct s_144669550_33 *v1;
    void *v2;
    uint32_t v3;
    struct s_140a51600_1 *v4;
    uint64_t v5;
    struct s_1452e2b10_0 *v6;
    int16_t v7;
    uint8_t local_158[269];

    v1 = (struct s_144669550_33 *)sub_141aadbe0(((struct class_146628a10 *)(*(uint64_u *)(a1->f0x10_64 + 1616))));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1->f0x0_64;
    sub_144641510(((struct s_140a516f0_0 *)(v1)), 1);
    v3 = v1->f0x134_32;
    v1->f0x134_32 = v3 | 8;
    if (*(int8_t *)(((char *)(v2)) + 308) <= -1) {
        v1->f0x134_32 = v3 | 0x88;
    }
    v4 = (struct s_140a51600_1 *)a1->f0x8_64;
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
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v4);
    sub_1413c4c30(v1, ((struct s_1400028d0_0 *)(local_158)));
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_158[252] = 0;
    v5 = *(uint64_u *)&local_158[256];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_158[248] = 0;
    *(uint64_u *)&local_158[256] = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)&local_158[232]);
    }
    v1->f0x5b0_32 = a1->f0x18_32;
    v7 = a1->f0x1c_16;
    v1->f0xa74_16 = v7;
    if (*(int8_t *)(((char *)(v2)) + 310) > -1) {
        v1 = (struct s_144669550_33 *)(uint64_t)v7;
    } else {
        v1->f0x136_8 = v1->f0x136_8 | 0x80;
        v1 = (struct s_144669550_33 *)(uint64_t)v7;
    }
    return (uint64_t)v1;
}

struct class_146660100 *class_146660100::ctor_2(void *a2)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6, v7;
    struct s_140a51600_1 *v8;
    uint64_t local_70;
    uint128_t local_68;

    local_70 = (uint64_t)a2;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_146660100_vtbl *)((void *)&g_146660100));
    *(ptr_u *)v1 = (void *)&g_146660520;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v2 == 0) {
        this->f0x130_64 = 0;
    }
    this->f0x168_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 328) = v256(0, 0, 0, 0);
    this->f0x140_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    this->f0x1a0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 420) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_32 = 0xffffff;
    this->f0x24c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_8 = 0;
    this->f0x220_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    this->f0x240_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 320)));
    *(v256_u *)(((char *)((void *)this)) + 624) = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)this)) + 608;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    this->f0x290_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 677) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0x2c8_8 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e0_32 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2d0_64 = (uint64_t)&g_1466dff70;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 768)));
    sub_141a537d0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 800)));
    this->f0x368_64 = 0;
    this->f0x370_16 = 0;
    this->f0x374_64 = 0;
    this->f0x37c_16 = 0;
    this->f0x380_64 = 0;
    this->f0x388_16 = 0;
    this->f0x38c_64 = 0;
    this->f0x394_16 = 0;
    this->f0x398_64 = 0;
    this->f0x3a0_16 = 0;
    this->f0x3a4_64 = 0;
    this->f0x3ac_16 = 0;
    this->f0x3b0_64 = 0;
    this->f0x3b8_16 = 0;
    this->f0x3c4_16 = 0;
    this->f0x3bc_64 = 0;
    this->f0x3d0_16 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3dc_16 = 0;
    this->f0x3d4_64 = 0;
    this->f0x3e0_64 = 0;
    this->f0x3e8_16 = 0;
    this->f0x3ec_64 = 0;
    this->f0x3f4_16 = 0;
    this->f0x3f8_64 = 0;
    this->f0x400_16 = 0;
    this->f0x404_64 = 0;
    this->f0x40c_16 = 0;
    this->f0x410_64 = 0;
    this->f0x418_16 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)v2;
    if (v4 == 0) {
        this->f0x41c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v2;
    }
    if (v4 == 0) {
        this->f0x420_32 = 0;
    }
    sub_142107df0(((struct s_140001550_33 *)(((char *)((void *)this)) + 1060)));
    this->f0x42c_64 = 0;
    this->f0x434_32 = 0xffffffff;
    this->f0x44c_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1080) = 0;
    this->f0x450_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1108) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1120) = v256(0, 0, 0, 0);
    this->f0x480_64 = 0x1ffffffff;
    this->f0x488_32 = 0;
    this->f0x48c_8 = 0;
    this->f0x490_64 = 0;
    ((struct class_1465098c0 *)((struct class_1465098c0 *)((uint64_t)this + 1184)))->ctor_2();
    this->f0x510_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        this->f0x514_32 = 0;
    }
    this->f0x518_64 = 0x1ffff0001ffff;
    *(uint128_t *)(((char *)((void *)this)) + 1312) = 0;
    sub_141fe4c70(((struct s_140439fc0_0 *)(((char *)((void *)this)) + 1328)));
    v5 = ((char *)((void *)this)) + 1472;
    this->f0x5b0_64 = 0;
    *(uint128_t *)v5 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1496) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 1504) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1520) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1528) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1536) = 0;
    this->f0x610_32 = 0x1ffff;
    this->f0x614_64 = 0;
    this->f0x61c_16 = 255;
    this->f0x61e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1568) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 1576) = 0x1ffff;
    this->f0x630_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1592) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 1600) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v5)));
    this->f0x650_32 = 0x1ffff;
    this->f0x688_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1640) = v256(0, 0, 0, 0);
    this->f0x660_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 1680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1696) = v256(0, 0, 0, 0);
    this->f0x6c0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1732) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1744) = 0;
    this->f0x6e0_32 = 0xffffff;
    this->f0x76c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1768) = 0;
    this->f0x6f8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1792) = 0;
    this->f0x710_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1816) = 0;
    this->f0x728_8 = 0;
    this->f0x740_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1840) = 0;
    this->f0x760_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1872) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1632)));
    sub_140a51600(((struct class_1466e4b68 *)(((char *)((void *)this)) + 1632)), 0);
    this->f0x7a8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1928) = v256(0, 0, 0, 0);
    this->f0x780_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1984) = v256(0, 0, 0, 0);
    this->f0x7e0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 2020) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2032) = 0;
    this->f0x800_32 = 0xffffff;
    this->f0x88c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2056) = 0;
    this->f0x818_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2080) = 0;
    this->f0x830_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2104) = 0;
    this->f0x848_8 = 0;
    this->f0x860_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2128) = 0;
    this->f0x880_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2160) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1920)));
    this->f0x8a0_64 = 0;
    this->f0x8d0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2224) = v256(0, 0, 0, 0);
    this->f0x8d8_64 = 0xffffffff17aa88a0;
    *(uint64_u *)(((char *)((void *)this)) + 2272) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2280) = 0xbf800000bf800000;
    this->f0x8f0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2312) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2324) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        this->f0x934_32 = 0;
    }
    this->f0x938_64 = 0xffffffffffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 2368)))->ctor_5();
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 2512)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 2536)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 2560)));
    ((struct class_14670d520 *)((struct class_14670d520 *)((uint64_t)this + 2584)))->ctor_2();
    *(v256_u *)(((char *)((void *)this)) + 2600) = v256(0, 0, 0, 0);
    this->f0xa40_32 = 5;
    this->f0xa70_64 = 0;
    this->f0xa78_64 = 0xffffffff0000005b;
    this->f0xa80_64 = 0x1400ffffffff;
    this->f0xa88_8 = 8;
    this->f0xa89_8 = this->f0xa89_8 & 0xc0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x89;
    if ((*(uint8_t *)&g_14a955021 & 2) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955020, 512);
    }
    if ((*(uint8_t *)&g_14a9550a1 & 2) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a9550a0, 512);
    }
    sub_141cd3430(((struct class_1463fa7c0 *)(this)));
    sub_141cd3470(((struct class_1463fa7c0 *)(this)));
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    v8 = (struct s_140a51600_1 *)local_70;
    if (v8 != NULL) {
        sub_140a51600(((struct class_1466e4b68 *)(((char *)((void *)this)) + 320)), v8);
    }
    local_68 = 0;
    sub_1451b9ca0(v3, &local_68);
    return this;
}

int32_t sub_144669ee0(struct s_144669ee0_0 *a1, struct s_144669ee0_1 *a2, void *a3)
{
    struct s_144669ee0_34 *v1;
    uint32_t v2, v4, v5, v9, v10;
    struct s_144669ee0_33 *v3;
    void *v6;
    uint64_t v7, v8;
    uint8_t v11;

    if (a2->f0xf_8 == 0) {
        if (a2->f0x10_8 != 1) {
            if (a2->f0x8_8 != 1) {
                if (a2->f0x9_8 == 1) {
                    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    if ((uint8_t)sub_1459d3620(*(uint32_u *)(v1->f0x0_64 + (a1->f0x838_32 & 0x1ffff) * v1->f0x8_32 + 156)) == 0) goto L_14466a06a;
                }
                if (__builtin_expect(!!(a2->f0xa_8 != 1 && a2->f0xc_8 == 0 && a2->f0xb_8 == 0 && a2->f0xd_8 != 1 && a2->f0x13_8 != 1), 1)) {
                    if (a2->f0xe_8 != 1) goto L_14466a071;
                    v2 = a1->f0x838_32;
                    if (v2 != 0x1ffff) {
                        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v4 = v2 & 0x1ffff;
                        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                            v6 = (void *)v3->f0x0_64;
                            if (v6 != NULL) {
                                v7 = sub_144da10f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                                if (v7 == 0) goto L_14466a071;
                                v8 = sub_144e92640(((struct s_1404e0980_0 *)(v7 + 288)), 133);
                                if ((uint32_t)v8 == -1) {
                                    a1->f0x9cd_8 = 1;
                                    goto L_14466a071;
                                }
                                if ((((uint32_t)(int8_t)v8 & 0xffffff00) | (uint8_t)v8) != 4) goto L_14466a071;
                            }
                        }
                    }
                }
            L_14466a06a:
                a1->f0x9cd_8 = 1;
            } else {
                a1->f0x9cd_8 = (*(uint8_t *)(a2->f0x0_64 + 176) & 0x20) == 0;
            }
        } else {
            *(uint8_t *)a3 = 1;
        }
    }
L_14466a071:
    v9 = a2->f0x14_32;
    if (v9 != 0) {
        a1->f0x8fc_32 = v9;
    }
    if (a1->f0x9cd_8 != 1) {
        v10 = v9;
    } else {
        v11 = a2->f0x12_8;
        a1->f0x9fa_8 = v11;
        *(uint8_t *)a3 = 1;
        v10 = ((uint64_t)v9 & 0xffffffffffffff00) | v11;
    }
    return v10;
}

struct class_14665d050 *sub_14466a0b0(struct class_14665d050 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_144669ee0;
    return a1;
}

struct class_14665d050 *class_14665d050::deleting_dtor(uint32_t a2)
{
    struct s_14466a0c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144677060(this);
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

struct class_14665d050 *class_14665d050::vf4()
{
    struct s_14466a190_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v14, v15, v16, v17, v19, v21, v22, v23, v24;
    void *v9, *v20, *v25;
    struct class_14665d050 *v10;
    struct s_14466a190_33 *v13;
    struct s_14466a190_34 *v18;
    uint8_t local_68[80];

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
            v10 = ((struct class_14665d050 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x838_32;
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
            ((struct class_14665d050 *)(v10))->ctor(((void *)(v12)));
            if (this->f0x280_64 != 0) {
                sub_144636dc0(((struct s_144636dc0_0 *)(v10)), ((struct s_140a516f0_1 *)(((char *)((void *)this)) + 640)));
                v16 = this->f0x310_32;
                if (v16 == 0x1ffff) {
                    v17 = 0x1ffff;
                } else {
                    v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v19 = v16 & 0x1ffff;
                    v20 = (void *)v18->f0x28_64;
                    v21 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v19 << 2));
                    if ((v16 ^ v21) > 0x1ffff) {
                        v17 = 0x1ffff;
                    } else {
                        v22 = v18->f0x30_32;
                        if ((v21 & v22) != v22 || v18->f0x0_64 == 0) {
                            v17 = 0x1ffff;
                        } else {
                            v23 = v18->f0x8_32;
                            v24 = (v19 * v23 / v23) & 0x1ffff;
                            v17 = (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                        }
                    }
                }
                *(uint32_u *)(((char *)((void *)v10)) + 784) = v17;
                *(uint8_t *)(((char *)((void *)v10)) + 2510) = this->f0x9ce_8;
                if (this->f0x9f1_8 == 1) {
                    sub_141302cd0(((struct s_140a0ad50_0 *)(local_68)), ((struct s_141302cd0_1 *)(((char *)((void *)this)) + 1952)));
                    sub_144636e70(((struct s_144636e70_0 *)(v10)), ((struct s_1402da0c0_46 *)(local_68)));
                }
            }
            *(uint32_u *)(((char *)((void *)v10)) + 2064) = this->f0x810_32;
            *(uint32_u *)(((char *)((void *)v10)) + 2076) = this->f0x81c_32;
            v25 = ((char *)((void *)v10)) + 2312;
            *(uint32_u *)v25 = *(uint32_u *)v25 | this->f0x908_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_14665d050::vf12(struct s_140067360_1 *a2)
{
    struct s_14466a360_32 *v1;
    uint32_t v2, v3, v6, v7, v15, v18, v19, v22, v24, v27, v29, v50, v53, v54, v55, v56, v58, v59, v60,
        v99, v165;
    struct s_1419352e0_1 *v4;
    struct s_14466a360_33 *v5;
    uint64_t v8, v10, v38, v43, v51, v111, v210, v211;
    uint8_t v9;
    struct s_14466a360_34 *v11;
    bool v12;
    struct s_14466a360_35 *v13;
    void *v14, *v21, *v26, *v66, *v95, *v108, *v114;
    struct s_14466a360_37 *v16;
    struct s_14466a360_36 *v17;
    struct s_14466a360_38 *v20;
    uint128_t v23, v30, v31, v32, v33, v34, v35, v36, v45, v46, v61, v62, v63, v64, v65, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v96, v97, v98, v100, v101, v102, v103, v104, v105, v106, v107, v109,
        v110, v112, v113, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v209;
    struct s_14466a360_39 *v25;
    struct s_14522cf70_0 *v28;
    struct s_14466a360_41 *v37;
    float v39, v41, v42, v44;
    struct s_14466a360_42 *v40;
    struct s_14466a360_45 *v47;
    struct s_14466a360_46 *v48;
    struct s_14466a360_47 *v49;
    struct s_14466a360_48 *v52;
    struct s_14466a360_49 *v57;
    struct s_14466a360_40 *v164;
    v256_t v208;
    uint8_t local_1d8[16];
    uint32_t local_1bc;
    uint8_t local_1b8[64];
    uint8_t local_178[32];
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((uint32_t)(((int32_t)(this->f0xd0_32 << 7) >> 25) - 1) <= 5) {
        v1 = (struct s_14466a360_32 *)this->f0x10_64;
        v2 = this->f0x910_32;
        sub_140019da0(this->f0x8e8_32, &local_1bc);
        v3 = this->f0x838_32;
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v4 = (struct s_1419352e0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
        v8 = sub_1419352e0(v1, v4, local_1bc, v2);
        v9 = 1;
        if ((uint8_t)v8 != 0) {
            v10 = ((uint64_t)(sub_144eda700(v1->f0x9c_32)));
            if (*(uint8_t *)(v10 + 0x108f0) == 1) {
                v9 = *(uint8_t *)(v10 + 0x10a88);
            }
        }
        if (this->f0x9da_8 == 0 && v9 != 0) {
            v11 = (struct s_14466a360_34 *)sub_1413c4a40(((struct class_146660100 *)(this)));
            v12 = v11 == NULL;
            if (!v12) {
                v13 = (struct s_14466a360_35 *)sub_144eda700(v1->f0x9c_32);
                v14 = ((char *)((void *)v13)) + (int64_t)(int32_t)v13->f0xfaa0_32 * 1744;
                if (!(*(float_u *)(((char *)(v14)) + 0xfb10) >= *(float_u *)(((char *)(v14)) + 0xfb30))) goto L_b31;
            }
            v15 = this->f0x838_32;
            if (v15 == 0x1ffff) {
                v16 = NULL;
            } else {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v18 = v15 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) != 0) {
                    v16 = NULL;
                } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                    v16 = NULL;
                } else {
                    v16 = (struct s_14466a360_37 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                }
            }
            v20 = (struct s_14466a360_38 *)sub_144eda700(v1->f0x9c_32);
            if (v20 != NULL) {
                v21 = (void *)v20->f0x5f0_64;
                if (v21 != NULL && v21 == v16) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   != 0) {
                        sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_158)), 0xa81b08ba);
                        if (*(uint8_t *)local_158 != 0) {
                            v22 = *(uint32_u *)&local_158[4];
                            if (v22 != -1) {
                                ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf26(v22, local_1b8);
                                v23 = *(uint128_t *)&local_1b8[48];
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v23, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                                    v24 = v16->f0x9c_32;
                                    v25 = (struct s_14466a360_39 *)sub_144efd450(v24);
                                    if (v25 != NULL) {
                                        v26 = (void *)v25->f0x10_64;
                                        if (__builtin_expect(!!(v26 != NULL), 0)) {
                                            if (v26 != v1) goto L_b31;
                                            v27 = v1->f0x9c_32;
                                            *(ptr_u *)local_1d8 = v25;
                                            v28 = (struct s_14522cf70_0 *)sub_144e726b0(v27);
                                            if (v28 == NULL) {
                                                v29 = 0x3f800000;
                                            } else {
                                                ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v28,   &v30);
                                                v29 = v30;
                                            }
                                            v31 = v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0);
                                            v32 = rcpps(v31);
                                            v33 = (uint128_t)as_u32(a2->f0x0_f32 * *(float_u *)&g_149e3f6b0);
                                            v34 = *(uint128_t *)(*(uint64_u *)local_1d8 + 80);
                                            v35 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                                            v36 = v_fmul32x4(v23, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
                                            *(uint128_t *)local_158 = v36;
                                            v37 = (struct s_14466a360_41 *)sub_144e63d10(v27);
                                            v38 = sub_144e63d10(v24);
                                            if (v37 != NULL && v38 != 0) {
                                                sub_1451a8a40(v27);
                                                sub_1451a8a40(v16->f0x9c_32);
                                                if (!v12) {
                                                    if ((uint8_t)sub_14464b620(((struct s_14197f9d0_33 *)(v11->f0x128_64)), ((struct s_1405c9a70_37 *)(v11->f0x5f0_64))) != 0) goto L_b55;
                                                }
                                                sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v37)) + 1600)), local_178);
                                                v39 = *(float_u *)&local_178[8];
                                                if (v39 != -1000000.0f) {
                                                    v40 = (struct s_14466a360_42 *)sub_144eda700(v16->f0x9c_32);
                                                    if (v40 == NULL) {
                                                        sub_1406e5a30(((struct s_1406e5a30_0 *)(v38 + 1600)), local_178);
                                                        v41 = *(float_u *)&local_178[8];
                                                        if (v41 != -1000000.0f) {
                                                            v42 = v41 - v39;
                                                            goto L_b52;
                                                        }
                                                    } else {
                                                        v43 = sub_141a1c860(v40->f0x490_32);
                                                        sub_1406e5a30(((struct s_1406e5a30_0 *)(v38 + 1600)), local_178);
                                                        v44 = *(float_u *)&local_178[8];
                                                        if (v44 != -1000000.0f) {
                                                            v42 = v44 - v39;
                                                            if ((uint8_t)v43 == 0) goto L_b52;
                                                            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) goto L_b52;
                                                            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v16->f0x20_64 + 612)) == 0 || !(*(float_u *)&g_149e3f718 > f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42))) goto L_b52;
                                                            v42 = f32_max_x86(v42, *(float_u *)&g_149e3f71c);
                                                            goto L_b52;
                                                        }
                                                        if ((uint8_t)v43 != 0) goto L_b55;
                                                    }
                                                    *(float_u *)&local_158[8] = f32_fma(a2->f0x0_f32, -9.8f, as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2)));
                                                    sub_1415a7a10(v37->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
                                                    goto L_b55;
                                                L_b52:
                                                    *(float_u *)&local_158[8] = v42 + as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2));
                                                }
                                            }
                                        L_b55:
                                            sub_144676ff0(((struct s_1400044d0_16 *)(local_158)), v1, v16);
                                            v45 = *(uint128_t *)local_158;
                                            v46 = v_shuffle32x4(v_fmuladd32x4(v35, v_fsub32x4(v45, v34), v34), v45, 0, 1, 6, 3);
                                            v47 = (struct s_14466a360_45 *)sub_14522c450(v1->f0x9c_32);
                                            if (v47 != NULL) {
                                                v48 = (struct s_14466a360_46 *)v47->f0x10_64;
                                                v49 = ((struct s_14466a360_47 *)(*(ptr_u *)local_1d8));
                                                if (v48 == NULL) goto L_b69;
                                                v50 = v48->f0x18_32;
                                                v51 = (uint64_t)v50 & 0x1ffff;
                                                if (v51 == 0x1ffff) goto L_b69;
                                                v52 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3))));
                                                if (v52 == NULL) goto L_b69;
                                                v53 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
                                                v54 = (v53 >> 17) & 0x3ff;
                                                if (v54 == v50 >> 22) {
                                                    v55 = v52->f0x30_32;
                                                    if ((v53 & v55) == v55 && v52->f0x0_64 != 0) {
                                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v48, 3))(v48, v52, v54)   != 0 && ((v48->f0x10_16 & 0xfffe) == 2 || (v48->f0x804_8 & 0x40) != 0) && v48->f0x137_8 == 1) {
                                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v48, 19))(v48)   != 0) {
                                                                v56 = v48->f0x18_32;
                                                                v57 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3))));
                                                                v58 = v56 & 0x1ffff;
                                                                v59 = v57->f0x30_32;
                                                                v60 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2));
                                                                if ((uint8_t)sub_144f12420(((struct class_1462e6510 *)((((v56 >> 22) ^ ((v60 >> 17) & 0x3ff)) | ((v60 & v59) ^ v59)) == 0 ? v58 * v57->f0x8_32 + v57->f0x0_64 : 0))) == 0) {
                                                                    v49 = ((struct s_14466a360_47 *)(*(ptr_u *)local_1d8));
                                                                    v46 = v_shuffle32x4(v46, (uint128_t)v49->f0x58_32, 0, 1, 4, 3);
                                                                    goto L_b69;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            v49 = ((struct s_14466a360_47 *)(*(ptr_u *)local_1d8));
                                        L_b69:
                                            v61 = *(uint128_t *)local_1b8;
                                            v62 = *(uint128_t *)&local_1b8[16];
                                            v63 = *(uint128_t *)&local_1b8[32];
                                            v64 = *(uint32_u *)&local_1b8[40];
                                            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                                            v66 = ((char *)((void *)v49)) + 96;
                                            v67 = *(uint128_t *)v66;
                                            v68 = v_shuffle32x4(v63, v_shuffle32x4(v61, v62, 0, 5, 2, 3), 4, 5, 2, 3);
                                            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 6), v_shuffle32x4(v68, v68, 1, 2, 4, 5));
                                            v70 = v_fadd32x4(v69, v_shuffle32x4(v68, v68, 0, 1, 6, 4));
                                            v71 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v68, v69), v70, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                            v72 = rsqrtps(v71);
                                            v73 = v_shuffle32x4(v_shuffle32x4(v62, v63, 4, 5, 2, 3), v61, 2, 0, 5, 4);
                                            v74 = v_shuffle32x4(v_shuffle32x4(v61, v62, 4, 5, 2, 3), v63, 0, 5, 2, 3);
                                            v75 = v_shuffle32x4(v74, v74, 1, 2, 4, 4);
                                            v76 = v_fadd32x4(v73, v75);
                                            v77 = v_fsub32x4(v73, v75);
                                            v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                            v79 = v_shuffle32x4(v76, v77, 4, 1, 2, 3);
                                            v80 = v_shuffle32x4(v76, v77, 0, 5, 2, 3);
                                            v81 = (uint32_t)v78;
                                            v82 = *(uint32_u *)local_1b8;
                                            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                                            v84 = *(uint32_u *)&local_1b8[20];
                                            v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                                            v86 = (uint32_t)v_fcmp_olt32x4(0, v70);
                                            v87 = v_select32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v_shuffle32x4(v77, v71, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v85, v65) & v_fcmp_olt32x4(v83, v65), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v76, v77, 1, 0, 6, 6), v71, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v83, v85), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v80, v80, 1, 2), v71, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v79, v79, 0, 2, 5, 4), v71, 4, 1, 2, 3), v_shuffle32x4(v81, v81, 0, 0, 0, 0)))));
                                            v88 = v_fmul32x4(v87, v67);
                                            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                                            v90 = v_fmuladd32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), 0), v87 ^ u128(0x8000000080000000, 0x8000000080000000), v87), v67), v35, v67);
                                            v91 = v_fmul32x4(v90, v90);
                                            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                                            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                                            v94 = rsqrtps(v93);
                                            v95 = ((char *)((void *)v49)) + 80;
                                            v96 = v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94));
                                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, *(uint128_u *)v95)) & 7) != 0) {
                                                *(uint128_t *)v95 = v46;
                                                v49->f0x154_8 = v49->f0x154_8 | 2;
                                            }
                                            if ((v_fcmp_une32x4(v67, v96) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b31;
                                            *(uint128_t *)v66 = v96;
                                            v49->f0x154_8 = v49->f0x154_8 | 2;
                                            goto L_b31;
                                        }
                                    }
                                    v97 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                    v98 = (uint32_t)v23;
                                    v99 = v1->f0x9c_32;
                                    v100 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v97)));
                                    v101 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v102 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v101, v101);
                                    v103 = v_shuffle32x4(v100, v97, 0, 1, 2, 7);
                                    v104 = v_fround_rtz32x4(v_fmul32x4(v102, v103));
                                    v105 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
                                    v106 = v_shuffle32x4(v_shuffle32x4(v100, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v97), 0, 1, 2, 7);
                                    v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v108 = ((char *)((void *)v16)) + 112;
                                    v109 = *(uint128_t *)v108;
                                    v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    *(uint128_t *)local_1d8 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v107, v107, 1, 3), v106), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v110, v110, 1, 3), v109), 0, 1, 6, 3);
                                    v111 = ((uint64_t)(sub_144d9f7c0(v99)));
                                    v112 = *(uint128_t *)&v16->f0x40_32;
                                    v113 = *(uint128_t *)(((char *)((void *)v16)) + 80);
                                    v114 = ((char *)((void *)v16)) + 96;
                                    v115 = *(uint128_t *)v114;
                                    v116 = v16->f0x68_32;
                                    v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                                    v118 = *(uint32_u *)&local_1b8[40];
                                    v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
                                    v120 = (uint128_t)as_u32(a2->f0x0_f32 * *(float_u *)&g_149e3f6b0);
                                    *(uint128_t *)&local_178[16] = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
                                    v121 = v_shuffle32x4(v115, v_shuffle32x4(v112, v113, 0, 5, 2, 3), 4, 5, 2, 3);
                                    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 6), v_shuffle32x4(v121, v121, 1, 2, 4, 5));
                                    v123 = v_fadd32x4(v122, v_shuffle32x4(v121, v121, 0, 1, 6, 4));
                                    v124 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v121, v122), v123, 0, 1, 2, 7));
                                    v125 = rsqrtps(v124);
                                    v126 = v_shuffle32x4(v_shuffle32x4(v113, v115, 4, 5, 2, 3), v112, 2, 0, 5, 4);
                                    v127 = v_shuffle32x4(v_shuffle32x4(v112, v113, 4, 5, 2, 3), v115, 0, 5, 2, 3);
                                    v128 = v_shuffle32x4(v127, v127, 1, 2, 4, 4);
                                    v129 = v_fadd32x4(v126, v128);
                                    v130 = v_fsub32x4(v126, v128);
                                    v131 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v132 = v_shuffle32x4(v129, v130, 4, 1, 2, 3);
                                    v133 = v_shuffle32x4(v129, v130, 0, 5, 2, 3);
                                    v134 = (uint32_t)v131;
                                    v135 = v16->f0x40_32;
                                    v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                                    v137 = v16->f0x54_32;
                                    v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
                                    v139 = (uint32_t)v_fcmp_olt32x4(0, v123);
                                    v140 = *(uint128_t *)&local_1b8[32];
                                    v141 = v_select32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v131, v131, 3, 3, 7, 7), v_shuffle32x4(v130, v124, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v136, v117) & v_fcmp_olt32x4(v138, v117), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v129, v130, 1, 0, 6, 6), v124, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v136, v138), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v133, v133, 1, 2), v124, 0, 5, 2, 3), v_shuffle32x4(v131, v131, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v132, v132, 0, 2, 5, 4), v124, 4, 1, 2, 3)))));
                                    v142 = *(uint128_t *)local_1b8;
                                    v143 = *(uint128_t *)&local_1b8[16];
                                    v144 = v_shuffle32x4(v140, v_shuffle32x4(v142, v143, 0, 5, 2, 3), 4, 5, 2, 3);
                                    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 2, 0, 5, 6), v_shuffle32x4(v144, v144, 1, 2, 4, 5));
                                    v146 = v_fadd32x4(v145, v_shuffle32x4(v144, v144, 0, 1, 6, 4));
                                    v147 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v144, v145), v146, 0, 1, 2, 7));
                                    v148 = (uint32_t)v_fcmp_olt32x4(0, v146);
                                    v149 = rsqrtps(v147);
                                    v150 = v_shuffle32x4(v_shuffle32x4(v143, v140, 4, 5, 2, 3), v142, 2, 0, 5, 4);
                                    v151 = v_shuffle32x4(v_shuffle32x4(v142, v143, 4, 5, 2, 3), v140, 0, 5, 2, 3);
                                    v152 = v_shuffle32x4(v151, v151, 1, 2, 4, 4);
                                    v153 = v_fadd32x4(v150, v152);
                                    v154 = v_fsub32x4(v150, v152);
                                    v155 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v156 = v_shuffle32x4(v153, v154, 4, 1, 2, 3);
                                    v157 = v_shuffle32x4(v153, v154, 0, 5, 2, 3);
                                    v158 = (uint32_t)v155;
                                    v159 = *(uint32_u *)local_1b8;
                                    v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
                                    v161 = *(uint32_u *)&local_1b8[20];
                                    v162 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
                                    v163 = v_select32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v155, v155, 3, 3, 7, 7), v_shuffle32x4(v154, v147, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v160, v119) & v_fcmp_olt32x4(v162, v119), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v153, v154, 1, 0, 6, 6), v147, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v160, v162), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v157, v157, 1, 2), v147, 0, 5, 2, 3), v_shuffle32x4(v155, v155, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v156, v156, 0, 2, 5, 4), v147, 4, 1, 2, 3)))));
                                    v164 = (struct s_14466a360_40 *)sub_144ecfea0(((void *)(v111)));
                                    v165 = v164->f0x10_32;
                                    local_108 = *(uint128_t *)v164;
                                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v165, 1,   &v166);
                                    v167 = (uint128_t)as_u32(as_f32((uint32_t)v166) * 0.5f);
                                    v168 = (uint128_t)as_u32(as_f32((uint32_t)v166) * 0.31830987f);
                                    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
                                    v170 = (v169 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                                    v171 = v_ftosi_rtz32x4(v_fadd32x4(v169, v170));
                                    v172 = v_sitof32x4(v171);
                                    v173 = v_fmuladd32x4(v172, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v172, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v167, v167, 0, 0, 0, 0)));
                                    v174 = v_fmul32x4(v173, v173);
                                    v175 = v_fmuladd32x4(v174, v_fmuladd32x4(v174, v_fmuladd32x4(v174, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v176 = v171 & u128(0x100000001, 0x100000001);
                                    v177 = v_fmuladd32x4(v_fmul32x4(v174, v173), v_fmuladd32x4(v174, v_fmuladd32x4(v174, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v173);
                                    v178 = v_select32x4(v_eq32x4(v176, 0), v177, v175);
                                    v179 = v_select32x4(v_sub32x4(0, v176), v177, v175);
                                    v180 = (uint32_t)v163;
                                    v181 = v_select32x4(v_eq32x4(v_sub32x4(v171, v_eq32x4(v170, v170)) & u128(0x200000002, 0x200000002), 0), v179, v179 ^ u128(0x8000000080000000, 0x8000000080000000));
                                    v182 = v_shuffle32x4(v_select32x4(v_eq32x4(v171 & u128(0x200000002, 0x200000002), 0), v178, v178 ^ u128(0x8000000080000000, 0x8000000080000000)), v181, 0, 4, 1, 5);
                                    v183 = v_shuffle32x4(v182, 0, 4, 5, 2, 3);
                                    v184 = v183 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v185 = v_shuffle32x4(v184, v181, 0, -1, 2, 5);
                                    v186 = v_shuffle32x4(v184, v181, -1, 1, 2, 5);
                                    v187 = *(uint128_t *)&local_178[16];
                                    v188 = v_fmuladd32x4(v_shuffle32x4(v163, v163, 2, 2, 6, 6), v_shuffle32x4(v186, v186, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v163, v163, 1, 1, 5, 5), v_shuffle64x2(v182, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4(v185, v185, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v163, v163, 3, 3, 7, 7), v183))));
                                    v189 = v_fmul32x4(v141, v188);
                                    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                                    v191 = v_fmuladd32x4(v187, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)), 0), v188 ^ u128(0x8000000080000000, 0x8000000080000000), v188), v141), v141);
                                    v192 = v_fmul32x4(v191, v191);
                                    v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                                    v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
                                    v195 = rsqrtps(v194);
                                    v196 = v_fmul32x4(v191, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v195, v195), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195));
                                    local_118 = *(uint128_t *)v108;
                                    sub_144dc3790(&local_118, &local_f8);
                                    v197 = local_f8;
                                    v198 = v_shuffle32x4(v196, v196, 3, 3, 7, 7);
                                    v199 = v_shuffle32x4(v196, v196, 1, 2, 4, 7);
                                    v200 = v_shuffle32x4(v196, v196, 2, 0, 5, 7);
                                    v201 = v_fmuladd32x4(v187, v_fsub32x4(*(uint128_t *)local_1d8, v197), v197);
                                    v202 = v_fadd32x4(v196, v196);
                                    v203 = v_shuffle32x4(v202, v202, 1, 2, 4, 7);
                                    v204 = v_shuffle32x4(v202, v202, 2, 0, 5, 7);
                                    v205 = v_fmuladd32x4(v_fneg32x4(v198), v204, v_fmul32x4(v199, v202));
                                    v206 = v_fmuladd32x4(v200, v202, v_fmul32x4(v203, v198));
                                    v207 = v_fmuladd32x4(v_fneg32x4(v204), v200, v_fneg32x4(v_fmuladd32x4(v199, v203, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                    v208 = *(v256_u *)v114;
                                    *(v256_u *)local_158 = *(v256_u *)&v16->f0x40_32;
                                    *(uint128_t *)local_158 = v_shuffle32x4(v205, v_shuffle32x4(v207, v206, 0, 5, 2, 3), 4, 5, 2, 3);
                                    v209 = v_fround_rtz32x4(v_fmul32x4(v201, v102));
                                    *(v256_u *)&local_158[32] = v208;
                                    v210 = v_truncsats32to16x4(v_ftosi_rtz32x4(v209));
                                    *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v201, v_fmuladd32x4(v_fneg32x4(v209), u128(0x4200000042000000, 0x4200000042000000), v201), 4, 5, 2, 3), ((uint128_t)v210 << 64) | v210, 0, 1, 2, 4);
                                    *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(v206, v_shuffle32x4(v205, v207, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_158[16], 0, 1, 2, 7);
                                    *(uint128_t *)&local_158[32] = v_shuffle32x4(v_shuffle32x4(v207, v_shuffle32x4(v206, v205, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_158[32], 0, 1, 2, 7);
                                    VCALL(v16, 46)(v16, local_158, 1, 1, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b31:
    v211 = sub_1405cc8e0(((struct s_1405cc8e0_0 *)(sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156)))));
    if ((uint8_t)v211 != 0) {
        a2->f0x4_8 = 1;
    }
    return v211;
}

int32_t class_14665d050::vf13()
{
    if ((uint32_t)(((int32_t)(this->f0xd0_32 << 7) >> 25) - 1) <= 5 && (this->f0x908_8 & 0x20) == 0) {
        sub_144676e70(this, ((struct s_140001440_32 *)(this->f0x10_64)));
    }
    return 0;
}

int8_t class_14665d050::vf14(uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_14466b260_32 *v1;
    struct s_14466b260_33 *v2;
    uint64_t v3, v4;
    void *v5;
    int32_t v6, v8, v9, v10;
    struct s_14466b260_34 *v7;
    struct s_1437b20f0_1 *v11;

    if ((uint32_t)(((int32_t)(this->f0xd0_32 << 7) >> 25) - 1) > 5 || *(uint8_t *)&g_14a4a0116 != 1) {
        return 1;
    }
    v1 = (struct s_14466b260_32 *)this->f0x10_64;
    v2 = (struct s_14466b260_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x10_8 & 4) == 0) {
        v3 = sub_1413c4a40(((struct class_146660100 *)(this)));
        if (v3 == 0) {
            return 1;
        }
        v4 = *(uint64_u *)(v3 + 296);
        if (v4 != 0 && (*(uint8_t *)(v4 + 176) & 0x20) != 0) {
            return 1;
        }
        v5 = ((char *)((void *)v2)) + (int64_t)(int32_t)v2->f0xfaa0_32 * 1744;
        if (!(*(float_u *)(((char *)(v5)) + 0xfb10) >= *(float_u *)(((char *)(v5)) + 0xfb30))) {
            return 1;
        }
        a3 = __clobbered_r8;
    }
    v6 = this->f0x838_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if (!((~v9 & v7->f0x30_32) != 0)) {
            v10 = v9 & 0x7fe0000;
            if (v10 == (v6 & 0xfffe0000)) {
                v11 = (struct s_1437b20f0_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                a3 = v10;
                sub_1437b20f0(v1, v11, a3, a4);
                return 1;
            }
            a3 = v10;
        } else {
            a3 = v9;
        }
    }
    v11 = NULL;
    sub_1437b20f0(v1, v11, a3, a4);
    return 1;
}

uint64_t class_14665d050::vf15()
{
    uint64_t v1;
    struct class_1466600d8 *v2;

    v1 = sub_141a91aa0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct class_1466600d8 *)(this->f0x318_64)));
    if ((uint8_t)v1 == 0) {
        v2 = (struct class_1466600d8 *)this->f0x318_64;
        if (v2 != NULL) {
            v1 = v2->vt->vf0_deleting_dtor(v2, 1);
        }
        this->f0x318_64 = 0;
    }
    return v1;
}

int32_t class_14665d050::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14466b3a0_32 *v1;
    bool v2;
    uint32_t v3;

    v1 = (struct s_14466b3a0_32 *)this->f0x10_64;
    v2 = a3 != 2;
    if (!v2) {
        sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1536)));
        sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1744)));
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 8) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 0 || a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_14466efb0(this, v1);
        case 1:
            if (a3 == 1) {
                sub_14466f2e0(this, v1);
            } else if (a3 != 0) {
                if (v2) {
                    return 0;
                }
                sub_14466f640(this, v1->f0x9c_32);
            } else {
                sub_14466f110(this, v1);
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_14466fcc0(this, v1);
            } else if (a3 != 0) {
                if (v2) {
                    return 0;
                }
                sub_144670470(this);
            } else {
                sub_14466f6d0(this);
            }
            break;
        case 3:
            if (a3 == 1) {
                sub_144670510(this, v1);
            } else if (a3 != 0) {
                if (v2) {
                    return 0;
                }
                sub_144670b50(this);
            } else {
                sub_1446704e0(this, v1);
            }
            break;
        case 4:
            if (a3 == 1) {
                sub_144670d30(this, v1);
            } else if (a3 != 0) {
                if (v2) {
                    return 0;
                }
                sub_144671770(this, v1);
            } else {
                sub_144670bd0(this, v1);
            }
            break;
        case 5:
            if (a3 == 1) {
                sub_144671980(this, v1);
            } else if (a3 != 0) {
                if (v2) {
                    return 0;
                }
                sub_144671b40(this);
            } else {
                sub_144671870(this, v1);
            }
            break;
        case 6:
            if (a3 == 1) {
                sub_144671d90(this, v1);
            } else if (a3 != 0) {
                if (v2) {
                    return 0;
                }
                sub_144672100(this);
            } else {
                sub_144671b70(this, v1);
            }
            break;
        case 7:
            if (a3 != 1) {
                if (a3 == 0) {
                    return sub_144672110(this);
                }
                if (a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                return 0;
            }
            sub_144672220(this);
            break;
        case 8:
            if (a3 != 2) {
                if (a3 == 1) {
                    return a3;
                }
                if (a3 != 0) break;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_14665d050::vf28()
{
    struct s_14466b640_32 *v1;
    uint64_t v2, v10, v13, v36;
    uint32_t v3, v4, v5, v7, v8, v17, v21, v22, v25, v28, v29;
    int32_t v6;
    struct s_14466b640_33 *v9;
    struct s_14466b640_34 *v11;
    void *v12, *v23, *v35, *v38;
    bool v14, v16;
    struct s_14466b640_35 *v15;
    uint8_t v18, v40, v42;
    struct s_14466b640_37 *v19;
    struct s_14466b640_36 *v20;
    struct s_142089560_0 *v24;
    struct s_1406d3650_2 *v26, *v30;
    struct s_14466b640_38 *v27;
    struct s_14466b640_39 *v31;
    struct s_14466b640_40 *v32;
    struct s_14466b640_41 *v33;
    struct s_14466b640_42 *v34;
    struct class_1466600d8 *v37, *v39;
    struct class_1466600d8 *v41;

    v1 = (struct s_14466b640_32 *)this->f0x10_64;
    sub_144669510(this, v1);
    v2 = sub_14466c230(this);
    v3 = this->f0x908_32;
    if ((uint8_t)v2 == 0) {
        if (!((v3 >> 8) & 1)) {
            v4 = v3 | 0x100;
        } else {
            if ((uint8_t)sub_14466c3e0(this) == 0) {
                v4 = v3 | 0x200;
            } else {
                v4 = v3 | 0x100;
            }
        }
    } else {
        v4 = v3 & 0xfffffcff;
    }
    this->f0x908_32 = v4;
    sub_14466c480(this);
    sub_143623f80(v1, 1, __noarg);
    this->f0x908_8 = this->f0x908_8 & 0xdf;
    if ((uint8_t)sub_14466c510(this) != 0) {
        this->f0x908_8 = this->f0x908_8 | 0x20;
    }
    if (this->f0x328_8 == 1) {
        if (this->f0x329_8 == 0) {
            v5 = this->f0x320_32;
            v6 = *(uint32_u *)&g_14abbef40;
        } else {
            v7 = *(uint32_u *)&g_14abbef40;
            this->f0x320_32 = v7;
            this->f0x329_8 = 0;
            v5 = v7;
            v6 = v7;
        }
        if ((int32_t)(v5 + this->f0x324_32) <= v6) {
            sub_14466cbb0(this);
        }
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_14466b640_33 *)sub_144d9f7c0(v8);
    v10 = sub_144e63d10(v8);
    v11 = (struct s_14466b640_34 *)sub_144fa1860(v8);
    v12 = (void *)(v10 + 545);
    *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
    v13 = v11->f0xe60_64;
    v11->f0xe60_64 = v13 | 0x40000000000000;
    v14 = v9 == NULL;
    if (!v14) {
        v9->f0x16f_8 = v9->f0x16f_8 | 0x10;
    }
    v15 = (struct s_14466b640_35 *)sub_144eda700(v1->f0x9c_32);
    v16 = v15 == NULL;
    if (!v16) {
        v15->f0x11_8 = v15->f0x11_8 | 2;
        if ((uint8_t)sub_140da6660(v15->f0x10888_32) != 0) {
            v11->f0xe60_64 = v13 | 0x40000000000800;
        }
        sub_143c87e00(v15, (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21), 1);
    }
    v17 = this->f0x838_32;
    v18 = 1;
    if (v17 == 0x1ffff) {
        v19 = NULL;
    } else {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v21 = v17 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) != 0) {
            v19 = NULL;
        } else if ((v22 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            v19 = NULL;
        } else {
            v23 = (void *)v20->f0x0_64;
            if (v23 == NULL) {
                v19 = NULL;
            } else {
                v19 = ((struct s_1400016d0_33 *)(((char *)(v23)) + v21 * v20->f0x8_32));
                v24 = (struct s_142089560_0 *)sub_144f3aef0(v1->f0x9c_32);
                if (v24 != NULL) {
                    sub_142089560(v24, v19);
                    if ((uint8_t)sub_144e52850(v19->f0x9c_32) != 0) {
                        sub_1414029f0(v1, 103, v19);
                    }
                }
                v18 = 0;
            }
        }
    }
    if (!v16) {
        v25 = this->f0x838_32;
        if (v25 == 0x1ffff) {
            v26 = NULL;
            sub_142089490(v15, v1, v26);
        } else {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v28 = v25 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0) {
                v30 = NULL;
            } else if ((v29 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                v30 = NULL;
            } else {
                v30 = (struct s_1406d3650_2 *)(v28 * v27->f0x8_32 + v27->f0x0_64);
            }
            sub_142089490(v15, v1, v30);
        }
    }
    v31 = (struct s_14466b640_39 *)sub_1413c4a40(((struct class_146660100 *)(this)));
    if (v31 != NULL) {
        v32 = (struct s_14466b640_40 *)v31->f0x128_64;
        if (v32 != NULL && (v32->f0xb0_8 & 0x20) != 0) goto L_b45;
    }
    v33 = (struct s_14466b640_41 *)sub_1451cada0(v1->f0x9c_32);
    if (v33 != NULL) {
        v33->f0x48_8 = v33->f0x48_8 | 0x20;
    }
    if (v31 == NULL) {
        v11->f0xe65_8 = v11->f0xe65_8 | 4;
    }
    sub_1446580f0(this->f0x850_32, v1->f0x9c_32);
    sub_14466cc00(this, v1);
    sub_14466cfb0(this);
    if ((uint8_t)sub_1452cd3a0(v1->f0x9c_32) != 0) {
        sub_14466da50(this);
    }
L_b45:
    sub_14466ddf0(this, v1);
    if ((uint32_t)(((int32_t)(this->f0xd0_32 << 7) >> 25) - 1) <= 5 && (this->f0x908_8 & 0x20) == 0) {
        if (this->f0x9d9_8 == 0) {
            sub_14466df60(this);
        }
        if (__builtin_expect(!!(v18 == 0), 0)) {
            v34 = (struct s_14466b640_42 *)sub_144eda700(v1->f0x9c_32);
            if (v34 == NULL) {
                sub_14466e2d0(this);
            } else if ((v34->f0x10_8 & 4) == 0) {
                sub_14466e2d0(this);
            } else if (v34->f0x5f0_64 == (uint64_t)v19) {
                v35 = (void *)(v10 + 555);
                *(uint8_t *)v35 = *(uint8_t *)v35 | 0x40;
                sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
                if (!v14) {
                    v9->f0x16f_8 = v9->f0x16f_8 | 4;
                }
                sub_14466e0a0(this, v1);
            } else {
                sub_14466e2d0(this);
            }
        }
        sub_141363d90(((void *)(sub_144da10f0(v1->f0x9c_32))), 2);
        sub_144ed04c0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 2);
    }
    if ((uint8_t)sub_1452cd3a0(v1->f0x9c_32) != 0) {
        v36 = sub_14466e5a0(this->f0x10_64, this->f0xd0_32);
        if ((uint8_t)v36 == 0) {
            v37 = (struct class_1466600d8 *)this->f0x318_64;
            if (v37 != NULL) {
                ((struct class_1466d1ac0 *)((struct class_1466d1ac0 *)v37))->vf8();
            }
        } else if (!v14) {
            v38 = (void *)v9->f0x1f20_64;
            if (v38 != NULL) {
                v39 = (struct class_1466600d8 *)this->f0x318_64;
                v40 = *(uint8_t *)v38;
                if (v39 == NULL) {
                    if ((((v40 & 2) == 0) & (v40 ^ 1)) != 0) goto L_b63;
                    v39 = (struct class_1466600d8 *)sub_144f97130(32);
                    if (__builtin_expect(!!(v39 == NULL), 0)) {
                        this->f0x318_64 = 0;
                        goto L_b63;
                    }
                    v41 = (struct class_1466600d8 *)((struct class_1466600d8 *)(v39))->ctor();
                    this->f0x318_64 = (uint64_t)v39;
                    v42 = *(uint8_t *)v38;
                } else {
                    v42 = v40;
                }
                v39->f0x9_8 = v42 & 1;
                v39->f0x8_8 = (*(uint8_t *)v38 >> 1) & 1;
            }
        }
    L_b63:
        if ((uint8_t)sub_140299090(((void *)(this->f0x318_64))) != 0) {
            sub_14020cc30(((void *)(sub_144da10f0(v1->f0x9c_32))), 2);
        }
    }
    if (v18 == 0) {
        if ((uint8_t)sub_1452cd3a0(v1->f0x9c_32) == 0) {
            if ((uint8_t)sub_1452cd3a0(v19->f0x9c_32) == 0) {
                sub_14466e5c0(this);
                return 0;
            }
        }
        *(uint8_t *)&g_14ab43370 = 1;
    }
    sub_14466e5c0(this);
    return 0;
}

uint64_t class_14665d050::vf31()
{
    struct s_14466bb20_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v13, v16, v17;
    struct s_14466bb20_33 *v3;
    struct s_1406d3650_2 *v6;
    struct s_14466bb20_34 *v7;
    struct s_14466bb20_35 *v10;
    struct s_14466bb20_36 *v11;
    struct s_14466bb20_37 *v12;
    uint64_t v14, v21;
    struct s_14466bb20_39 *v15;
    void *v18, *v19, *v20;
    uint8_t local_60[32];
    uint8_t local_40[24];

    v1 = (struct s_14466bb20_32 *)this->f0x10_64;
    sub_14466c080(this);
    sub_1437ac770(v1->f0x9c_32);
    v2 = v1->f0x9c_32;
    v3 = (struct s_14466bb20_33 *)sub_144eda700(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_143c8bc50(v3, 0);
        v3->f0x11_8 = v3->f0x11_8 & 0xbd;
        v5 = this->f0x838_32;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct s_1406d3650_2 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
        sub_142089490(v3, v1, v6);
        sub_143c87e00(v3, (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21), 0);
        v4 = v1->f0x9c_32;
    }
    v10 = (struct s_14466bb20_35 *)sub_144ef6280(v4);
    if (v10 != NULL) {
        v10->f0x26_8 = v10->f0x26_8 & 0xfb;
        v4 = v1->f0x9c_32;
    }
    v11 = (struct s_14466bb20_36 *)sub_14531ddb0(v4);
    if (v11 != NULL) {
        v11->f0x5ec_32 = 0;
        sub_140a17840(((struct s_1404a7dc0_0 *)(v11)), 1.0f);
        v4 = v1->f0x9c_32;
    }
    v12 = (struct s_14466bb20_37 *)sub_1451cada0(v4);
    if (v12 != NULL) {
        v12->f0x1454_8 = v12->f0x1454_8 | 0x20;
        v4 = v1->f0x9c_32;
    }
    *(uint32_u *)(sub_144e63d10(v4) + 2312) = 0;
    sub_14466c0b0(this);
    sub_14466c140(*(uint32_u *)(this->f0x10_64 + 156), this->f0xd0_32, 0);
    sub_14466c1b0(this);
    sub_1437ac880(((struct s_1437ac7c0_0 *)(((char *)((void *)this)) + 2556)));
    v13 = this->f0x838_32;
    if (v13 == 0x1ffff) {
        v14 = 0;
    } else {
        v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v16 = v13 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
            v14 = 0;
        } else {
            v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
        }
    }
    *(ptr_u *)local_60 = local_40;
    *(ptr_u *)&local_60[8] = (void *)sub_14466c1e0;
    *(ptr_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v14;
    *(ptr_u *)&local_40[16] = v3;
    *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    if (this->f0x144_32 == 1) {
        v18 = ((char *)((void *)this)) + 304;
        *(uint8_t *)local_60 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v18)), ((uint64_t)(local_60)));
        sub_145436af0(((struct class_146400d50 *)(v18)));
    }
    if (this->f0x15c_32 == 1) {
        v19 = ((char *)((void *)this)) + 328;
        *(uint8_t *)local_60 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v19)), ((uint64_t)(local_60)));
        sub_145436af0(((struct class_146400d50 *)(v19)));
    }
    if (this->f0x12c_32 == 1) {
        v20 = ((char *)((void *)this)) + 280;
        *(uint8_t *)local_60 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v20)), ((uint64_t)(local_60)));
        sub_145436af0(((struct class_146400d50 *)(v20)));
    }
    v21 = sub_144f3aef0(v1->f0x9c_32);
    if (v21 != 0) {
        v21 = sub_145478af0(((void *)(v21 + 16)), 105, *(uint32_u *)&g_14abbef40);
    }
    return v21;
}

int32_t class_14665d050::vf32(uint32_t a2, struct s_14466bde0_2 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_14466bde0_32 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    if (a3 == NULL) {
        return 0;
    }
    v2 = a3->f0x10_32;
    if (v2 == 33 || v2 == 59) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, this->f0x10_64, 0)   != 0) {
        return v1;
    }
    if (!(v2 == 45)) {
        if (v2 != 32) {
            return 0;
        }
        if ((a3->f0x180_8 & 3) != 0 || ((a3->f0xe8_8 & 4) != 0 && (a3->f0xb3_8 & 1) != 0)) {
            return v1;
        }
        *(uint32_u *)a4 = 1;
    } else {
        v3 = (struct s_14466bde0_32 *)a3->f0xb0_64;
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 40) {
            return v1;
        }
    }
    return 0;
}

uint64_t class_14665d050::vf87()
{
    uint32_t v1, v4, v5, v7, v8, v10, v16;
    struct s_1419c2c10_1 *v2;
    struct s_14466be80_32 *v3;
    struct s_14466be80_34 *v6;
    uint64_t v9, v13;
    int32_t v11, v14;
    struct s_14466be80_35 *v12;
    struct s_1452e2b10_0 *v15;
    struct s_14466be80_36 *v17;
    void *v18;
    uint8_t local_10[4];

    v1 = this->f0x838_32;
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
    v6 = (struct s_14466be80_34 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (__builtin_expect(!!(v6 == NULL || (this->f0xc1_8 & 0x40) == 0), 0)) {
        return (uint64_t)v6;
    }
    v7 = this->f0xd0_32;
    v8 = this->f0x908_32;
    v9 = this->f0xd4_64;
    *(uint16_u *)local_10 = this->f0x880_16;
    *(uint8_t *)&local_10[2] = ((uint8_t)(v8 >> 10) & 4) | ((uint8_t)(v8 >> 8) & 3);
    v10 = ((uint32_t)((int32_t)(v7 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v7 << 18) >> 17) & 0xfffff000) | ((int32_t)(v7 << 21) >> 5));
    v11 = v6->f0x4bc_32;
    if (v11 >= 1) {
        v12 = ((struct s_140e143b0_37 *)(((char *)((void *)v6)) + 1216));
        v13 = v11;
        do {
            if ((v12->f0x0_32 ^ v10) > 255) goto continue_14466bfaa;
            v14 = v12->f0x4_32;
            if (((uint32_t)v14 & 0x7fffffff) != 0x250e8e2a) goto continue_14466bfaa;
            if (v14 < 0) {
                v15 = (struct s_1452e2b10_0 *)v12->f0x10_64;
                if (v15 == NULL) {
                    v16 = 0x250e8e2a;
                } else {
                    sub_1452e2b10(v15, v12->f0x8_16);
                    v16 = v12->f0x4_32 & 0x7fffffff;
                }
                v12->f0x10_64 = 0;
                v12->f0x4_32 = v16;
            } else {
                v6 = (struct s_14466be80_34 *)(v12->f0x8_64 ^ v9);
                if (((v12->f0x10_32 ^ *(uint32_u *)local_10) | (uint64_t)v6) == 0) {
                    return (uint64_t)v6;
                }
            }
            v17 = ((struct s_14001b020_1 *)(((char *)((void *)v12)) + 8));
            goto L_b23;
        continue_14466bfaa:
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
    *(uint32_u *)(((char *)(v18)) + 1220) = 0x250e8e2a;
    v17 = ((struct s_14001b020_1 *)(((char *)(v18)) + 1224));
    if (((*(uint32_u *)(((char *)(v18)) + 1232) ^ *(uint32_u *)local_10) | (v17->f0x0_64 ^ v9)) == 0) {
        return (uint64_t)v6;
    }
L_b23:
    v17->f0x8_32 = *(uint32_u *)local_10;
    v17->f0x0_64 = v9;
    return v9;
}

void sub_14466c080(struct class_14665d050 *a1)
{
    sub_1437c23f0(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1424)));
    sub_1437c23f0(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1360))); return;
}

void sub_14466c0b0(struct class_14665d050 *a1)
{
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1016)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1032)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1072)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1112)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1152)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1192)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1232)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1272)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1312)));
    a1->f0x9ef_16 = 0;
    return;
}

void sub_14466c140(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_144eda700(a1)));
    if (v1 == 0) {
        return;
    }
    if ((a3 | ((a2 & 0x1fc0000) == 0x40000)) == 1) {
        sub_140c2ea10(((struct s_140380920_0 *)(v1 + 2112)));
        v2 = (void *)(v1 + 3880);
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    }
    if ((*(uint8_t *)(v1 + 3836) & 1) != 0) {
        sub_140f7b380(((struct s_14008e810_0 *)(v1 + 1792)), 1); return;
    }
    return;
}

void sub_14466c1b0(struct class_14665d050 *a1)
{
    if (a1->f0x5fc_32 != 0) {
        sub_140255b70();
        a1->f0x5fc_32 = 0;
    }
    return;
}

void sub_14466c1e0(struct s_14466c1e0_0 *a1)
{
    sub_14466c200(((struct class_1462e6510 *)(a1->f0x0_64)), ((struct class_1462e6510 *)(a1->f0x8_64)), ((struct s_1417ebe30_0 *)(a1->f0x10_64))); return;
}

void sub_14466c200(struct s_14466c200_0 *a1, struct s_14464d830_1 *a2, struct s_1417ebe30_0 *a3)
{
    sub_14464d830(a1, a2);
    sub_1417ebdf0(a3, ((struct class_14651e490 *)(sub_144f12500(a1->f0x9c_32)))); return;
}

int32_t sub_14466c230(struct class_14665d050 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v6, v10, v12, v13, v15, v16, v17, v18, v19;
    struct s_14466c230_32 *v2;
    struct s_14466c230_33 *v4;
    uint64_t v7, v8, v11;
    struct s_14466c230_35 *v9;
    struct s_14466c230_36 *v14;

    v1 = a1->f0x838_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v3 & v2->f0x30_32) != 0), 1)) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    v4 = (struct s_14466c230_33 *)a1->f0x160_64;
    if (v4 != NULL && (v4->f0x7c_8 & 2) != 0) {
        return 0;
    }
    if ((a1->f0x909_8 & 1) != 0 && *(uint8_t *)&g_14a4a012c != 0) {
        return 0;
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14a4a0112 != 0) {
        return v5;
    }
    v6 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_1452cd3a0(v6) == 0) {
        v7 = a1->f0x9e8_32;
    } else {
        v8 = ((uint64_t)(sub_144eda700(v6)));
        if (v8 != 0) {
            if ((*(uint8_t *)(v8 + 1556) & 4) != 0 || (*(uint8_t *)(v8 + 1564) & 4) != 0) {
                return v5;
            }
        }
        v9 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
        v10 = a1->f0x9e8_32;
        v11 = sub_140bc3240(v9->f0xbf4_32, ((void *)(v9->f0xbf8_64)), 0x4be9d41a);
        v12 = a1->f0x9e8_32;
        if ((uint8_t)v11 == 0) {
            v13 = v12;
        } else {
            v14 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
            if ((uint8_t)sub_14014c9a0(v14->f0xe94_32, ((void *)(v14->f0xe98_64)), 0x4be9d41a) == 0) {
                if (v12 == 0) {
                    v15 = 1;
                    a1->f0x9e8_32 = v15;
                    v13 = v15;
                } else if (v12 == 2) {
                    v16 = 3;
                    a1->f0x9e8_32 = v16;
                    v13 = v16;
                } else if (v12 != 1) {
                    v13 = v12;
                } else if ((uint32_t)sub_144dc06c0(a1->f0x9e4_32) > 500) {
                    v17 = 3;
                    a1->f0x9e8_32 = v17;
                    v13 = v17;
                } else {
                    v13 = 1;
                }
            } else if (v12 < 2) {
                v18 = 2;
                a1->f0x9e8_32 = v18;
                v13 = v18;
            } else if (v12 != 3) {
                v13 = v12;
            } else {
                v19 = 4;
                a1->f0x9e8_32 = v19;
                v13 = v19;
            }
        }
        if (v10 == v13) {
            v7 = v10;
        } else {
            a1->f0x9e4_32 = *(uint32_u *)&g_14abbef40;
            v7 = v13;
        }
    }
    return (v7 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 != 4);
}

int8_t sub_14466c3e0(struct class_14665d050 *a1)
{
    uint64_t rax;
    struct s_14466c3e0_32 *v1;
    void *v2, *v3, *v6;
    uint32_t v4;
    uint64_t v5, v7;

    v1 = (struct s_14466c3e0_32 *)a1->f0x160_64;
    if (v1 != NULL) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((v1->f0x7c_8 & 2) != 0) {
            return rax;
        }
    }
    v2 = (void *)a1->f0x280_64;
    if (v2 != NULL) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(((char *)(v2)) + 124) & 2) != 0 || (*(uint8_t *)(((char *)(v2)) + 189) & 0x10) != 0) {
            return rax;
        }
    }
    v3 = (void *)a1->f0x700_64;
    v4 = a1->f0x6f8_32;
    v5 = sub_1414bfbe0(v4, v3);
    if ((uint8_t)v5 != 0) {
        rax = (v5 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(((char *)(v3)) + 124) & 2) != 0 || (*(uint8_t *)(((char *)(v3)) + 189) & 0x10) != 0) {
            return rax;
        }
    }
    v6 = (void *)a1->f0x630_64;
    v7 = sub_1414bfbe0(a1->f0x628_32, v6);
    if ((uint8_t)v7 != 0) {
        rax = (v7 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(((char *)(v6)) + 124) & 2) != 0 || (*(uint8_t *)(((char *)(v6)) + 189) & 0x10) != 0) {
            return rax;
        }
    }
    rax = 0;
    return rax;
}

void sub_14466c480(struct class_14665d050 *a1)
{
    struct s_14466c480_32 *v1;
    struct s_14466c480_33 *v2;
    struct class_14665d050 *v3;
    uint64_t v4;

    v1 = (struct s_14466c480_32 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
    if (v1 != NULL) {
        v2 = (struct s_14466c480_33 *)v1->f0x128_64;
        if (v2 != NULL && (v2->f0xc0_8 & 1) != 0) {
            return;
        }
    }
    v3 = a1;
    do {
        v3 = (struct class_14665d050 *)v3->f0x18_64;
        if (v3 == NULL) {
            return;
        }
    } while ((v3->f0xd0_32 & 0x7ff) != 137);
    if (v3->f0x938_32 + 1 >= 2) {
        a1->f0x9e0_32 = *(uint32_u *)&g_14abbef40;
    }
    v4 = sub_144dc06c0(a1->f0x9e0_32);
    if ((uint32_t)v4 <= *(uint32_u *)&g_14a4a0250) {
        return;
    }
    a1->f0x909_8 = a1->f0x909_8 | 0x10;
    return;
}

int32_t sub_14466c510(struct class_14665d050 *a1)
{
    uint64_t rbp;
    uint64_t v1, v13, v33, v41, v42, v53, v56;
    uint32_t v2, v4, v5, v11, v27, v28, v29, v38, v50, v52, v55;
    struct s_14466c510_32 *v3;
    void *v6, *v8, *v9, *v46;
    struct s_14466c510_33 *v7;
    struct s_14466ede0_0 *v10;
    struct s_14466c510_35 *v12;
    uint128_t v14, v15, v16, v17, v18, v19, v21, v22, v24, v25, v26, v54;
    struct s_14466c510_37 *v20;
    float v23, v32, v34, v35, v43, v44, v48, v51;
    struct s_14466c510_38 *v30;
    uint8_t v31, v37, v40;
    bool v36;
    struct s_14466c510_39 *v39;
    struct s_14466c510_40 *v45;
    struct s_14466c510_41 *v47;
    int8_t v49;
    uint32_t local_fc;
    uint8_t local_f8[12];
    uint8_t local_e8[32];
    uint8_t local_c8[64];

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0x9cd_8 != 0) {
        return v1;
    }
    v2 = a1->f0x838_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((v5 & 0x7fe0000) != (v2 & 0xfffe0000)), 1)) {
        return v1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v1;
    }
    v7 = (struct s_14466c510_33 *)a1->f0x10_64;
    v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v9 = ((char *)(v8)) + 156;
    v10 = (struct s_14466ede0_0 *)sub_144da10f0(*(uint32_u *)v9);
    if (v10 == NULL) {
        return v1;
    }
    v11 = v7->f0x9c_32;
    if ((uint8_t)sub_144f8be40(v11, 0, 0) != 0) {
        return v1;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v7->f0x20_64 + 612)) != 0) {
        v12 = (struct s_14466c510_35 *)sub_144e63d10(v11);
        if (v12 != NULL && (v12->f0x234_8 & 0x40) != 0) {
            return v1;
        }
    }
    if ((a1->f0x909_8 & 2) != 0) {
        a1->f0x8fc_32 = 0x768fe180;
    } else {
        v13 = sub_144fa1860(v11);
        if (v13 != 0 && ((*(uint8_t *)(v13 + 3648) & 8) != 0 || (*(uint8_t *)(v13 + 3675) & 0x40) != 0)) {
            return v1;
        }
        *(uint64_u *)&local_c8[32] = 0;
        *(uint64_u *)&local_c8[40] = 0x3f800000;
        *(uint128_t *)&local_c8[48] = 0;
        if ((uint8_t)sub_14197f6c0(((struct class_1462e6510 *)(v7)), local_c8, 0xecdd5687) != 0) {
            v14 = *(uint128_t *)&local_c8[32];
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
            if (0.49999997f > as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2))) {
                return v1;
            }
            v20 = ((struct s_1437982c0_34 *)(*(ptr_u *)(sub_144e63d10(v7->f0x9c_32) + 2344)));
            if (v20 != NULL && (uint8_t)(v20->f0xc_8 - 1) <= 1) {
                v21 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                v22 = *(uint128_t *)&local_c8[48];
                v23 = v20->f0x28_f32 + 0.08f + v20->f0xe0_f32;
                *(uint128_t *)&local_e8[16] = v_sub16x8(v21, v22);
                v24 = v_shuffle32x4(v_fsub32x4(v21, v22), *(uint128_u *)&local_e8[16], 0, 1, 2, 7);
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
                if (as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)) > v23) {
                    return v1;
                }
            }
        }
        v27 = a1->f0xd0_32;
        v28 = (int32_t)(v27 << 7) >> 25;
        if ((uint8_t)sub_14466edc0(v27, a1->f0x160_64) == 0) {
            if (v28 == 2) {
                if ((uint8_t)sub_144e238f0(v7->f0x9c_32) == 0) {
                    if (a1->f0xd4_f32 > 10.0f) {
                        return v1;
                    }
                }
            }
        } else {
            v29 = v7->f0x9c_32;
            v30 = (struct s_14466c510_38 *)sub_144eda700(v29);
            if (v30 == NULL || v30->f0x10888_32 == 0 || (v30->f0x11_8 & 0x40) != 0) {
                return v1;
            }
            v31 = a1->f0x9f0_8;
            if (v31 == 0) {
                if (a1->f0xd8_f32 > 0.25f) {
                    return v1;
                }
            }
            if ((v30->f0x614_8 & 4) == 0 && (v30->f0x61c_8 & 4) == 0) {
                v32 = a1->f0xd4_f32;
                if ((a1->f0x9ef_8 & v31) == 0 && v32 > 2.0f) {
                    return v1;
                }
                if (v28 == 1) {
                    if ((uint8_t)sub_144e238f0(v29) == 0 && v32 > 5.0f) {
                        return v1;
                    }
                }
                v33 = sub_144ef6280(*(uint32_u *)v9);
                if (v33 != 0) {
                    if ((*(uint8_t *)(v33 + 43) & 8) != 0 || (*(uint8_t *)(v33 + 183) & 8) != 0) goto L_b42;
                }
                if ((uint8_t)sub_140d1c240(v7, ((struct s_1400b2bd0_32 *)(sub_144ef65c0(((struct class_1463e5de0 *)(v7->f0x20_64)), v29, 0, 0, 1))), ((struct s_1400519f0_0 *)(v8))) == 0) {
                    return v1;
                }
            }
        }
    L_b42:
        v34 = *(float_u *)&g_149e3f158;
        v35 = a1->f0xd4_f32;
        v36 = v28 == 1;
        v37 = a1->f0xd8_f32 > v34;
        if (v35 > v34 || (v36 & v37) != 0) {
            v38 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v10)) + 288)), 133);
            local_fc = v38;
            if (v38 == -1) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
            *(uint16_u *)&local_e8[8] = 0;
            if ((uint8_t)sub_14466ede0(v10, ((struct s_14001b020_1 *)(local_e8)), &local_fc) != 0) {
                if (*(uint16_u *)&local_e8[8] != a1->f0x880_16) {
                    return (v1 & 0xffffffffffffff00) | 1;
                }
                v39 = (struct s_14466c510_39 *)a1->f0x160_64;
                if (v39 == NULL) {
                    v40 = 0;
                } else {
                    v40 = v39->f0xbd_8 & 1;
                }
                if (v28 - 7 >= 0xfffffffa && v40 == 0) {
                    v41 = sub_144e63d10(v7->f0x9c_32);
                    v42 = sub_144e63d10(*(uint32_u *)v9);
                    if (v41 != 0 && v42 != 0) {
                        sub_1406e5a30(((struct s_1406e5a30_0 *)(v41 + 1600)), local_f8);
                        v43 = *(float_u *)&local_f8[8];
                        sub_1406e5a30(((struct s_1406e5a30_0 *)(v42 + 1600)), local_f8);
                        if (v43 != -1000000.0f) {
                            v44 = *(float_u *)&local_f8[8];
                            if (v44 != -1000000.0f) {
                                v45 = (struct s_14466c510_40 *)sub_144eda700(v7->f0x9c_32);
                                if (v45 == NULL) {
                                    v46 = (void *)&g_149e3f714;
                                } else if ((uint8_t)sub_141a1c860(v45->f0x10888_32) == 0) {
                                    v46 = (void *)&g_149e3f714;
                                } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v7->f0x20_64 + 612)) == 0) {
                                    v46 = (void *)&g_149e3f714;
                                } else {
                                    v47 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v47->f0x0_64 + (a1->f0x838_32 & 0x1ffff) * v47->f0x8_32 + 32) + 612)) == 0) {
                                        v46 = (void *)&g_149e3f714;
                                    } else {
                                        v46 = (void *)&g_149e3f718;
                                    }
                                }
                                v48 = v44 - v43;
                                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v48) ^ u128(0x8000000080000000, 0x8000000080000000))), v48) > *(float_u *)v46) {
                                    return (v1 & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                    }
                }
            }
            v49 = local_fc;
            v50 = ((uint32_t)v49 & 0xffffff00) | (uint8_t)v49;
            if (v50 == 4) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
            if (v35 > v34 && v28 == 1 && v50 == 2) {
                if (sub_1413c4a40(((struct class_146660100 *)(a1))) == 0) {
                    return (v1 & 0xffffffffffffff00) | 1;
                }
            }
        }
        if (v28 != 1) {
            v51 = a1->f0xd4_f32;
        } else {
            v52 = a1->f0x9e8_32;
            v53 = sub_14466ee70(v7->f0x9c_32);
            v51 = a1->f0xd4_f32;
            if ((uint8_t)v53 != 0 || v52 != 2) {
                v1 = v52;
            } else {
                ((void (*)(FD_ANYARGS))sub_14466eea0)(a1,   &v54);
                if (!(v51 > as_f32((uint32_t)v54))) {
                    v1 = v52;
                } else {
                    v55 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v54)) * 1000;
                    v56 = sub_144dc06c0(a1->f0x9e4_32);
                    v1 = ((uint64_t)v52 & 0xffffffffffffff00) | 1;
                    if ((uint32_t)v56 > v55) {
                        return v1;
                    }
                }
            }
        }
        if (v51 >= 0.01f) {
            *(uint8_t *)&local_f8[10] = 0;
            if ((uint8_t)sub_14466ef50(*(uint32_u *)v9, ((struct s_14001b020_1 *)(local_f8))) != 0 && (*(uint8_t *)&local_f8[10] & 1) != 0) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_14466cbb0(struct class_14665d050 *a1)
{
    struct s_14466cbb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14466cbb0_32 *)a1->f0x10_64;
    if (v1 != NULL && a1->f0x1f8_64 != 0) {
        sub_143c8b290(v1->f0x9c_32, 8);
    }
    v2 = sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 496)));
    a1->f0x328_8 = 0;
    return v2;
}

void sub_14466cc00(struct class_14665d050 *a1, struct s_14466cc00_1 *a2)
{
    struct s_14466cc00_32 *v1;
    void *v2, *v4;
    struct s_14466cc00_33 *v3;
    struct s_14466cc00_34 *v5;
    uint32_t v6, v9, v10, v13, v14, v19, v24, v27, v28, v29, v33, v34, v37, v38;
    uint64_t v7, v8, v20, v23, v39, v40;
    struct s_144645080_1 *v11;
    struct s_14466cc00_35 *v12;
    struct s_14466cc00_36 *v15;
    struct s_14466cc00_37 *v16;
    uint16_t v17;
    struct s_14466cc00_38 *v18, *v21;
    int64_t v22;
    struct s_14161e1a0_2 *v25;
    struct s_14466cc00_39 *v26;
    struct s_1406b0800_0 *v30;
    struct s_14056e490_0 *v31;
    struct s_14526ac10_0 *v32;
    struct s_1419352e0_1 *v35;
    struct s_14466cc00_40 *v36;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_14466cc00_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x4c0_8 != 0) {
            v2 = ((char *)((void *)v1)) + 1236;
            v3 = (struct s_14466cc00_33 *)sub_1400230a0(v2);
            if (v3->f0x28_32 != 0) {
                v4 = ((char *)((void *)a1)) + 2200;
                v5 = (struct s_14466cc00_34 *)sub_1400230a0(v4);
                v6 = v5->f0x4_32;
                if (v6 == v3->f0x4_32) {
                    if (v6 == 0) goto L_b17;
                    v7 = (uint64_t)v6 << 2;
                    v8 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)v5)) + v8 + 8) != *(uint32_u *)(((char *)((void *)v3)) + v8 + 8)) break;
                        v8 = v8 + 4;
                        if (v7 == v8) goto L_b17;
                    }
                }
                sub_1404501d0(((struct s_140450170_0 *)(v4)), ((struct s_1404501d0_1 *)(v2)));
                a1->f0x910_32 = v3->f0x28_32;
                if ((uint8_t)sub_14466e990(a1, a2) == 0) {
                    a1->f0x908_8 = a1->f0x908_8 | 0x20;
                }
                v9 = a1->f0x838_32;
                v10 = a1->f0x910_32;
                if (v9 == 0x1ffff) {
                    v11 = NULL;
                } else {
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v13 = v9 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v12->f0x30_32) != 0) {
                        v11 = NULL;
                    } else if ((v14 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_144645080_1 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
                    }
                }
                sub_144645080(a2, v11, v10);
                sub_14466cbb0(a1);
            }
        L_b17:
            sub_140019da0(v1->f0x524_32, &local_34);
            v15 = (struct s_14466cc00_36 *)sub_1404502a0(local_34);
            if (v15 != NULL) {
                v16 = (struct s_14466cc00_37 *)v15->f0x8_64;
                if (v16 != NULL) {
                    v17 = v16->f0x18_16;
                    if (v17 != 0) {
                        v19 = a1->f0x910_32;
                        v18 = (struct s_14466cc00_38 *)v16->f0x10_64;
                        v20 = v17;
                        v21 = v18;
                        v22 = v17;
                        do {
                            v20 = v20 >> 1;
                            v23 = v20 * 240;
                            if (*(uint32_u *)(((char *)((void *)v21)) + v23) < v19) {
                                v20 = ~v20 + v22;
                                v21 = ((struct s_14466cc00_38 *)(((char *)((void *)v21)) + 240 + v23));
                            }
                            v22 = v20;
                        } while (v22 > 0);
                        if ((uint64_t)v21 != (uint64_t)v18 + (uint64_t)v17 * 240 && v21->f0x0_32 == v19) {
                            v24 = a1->f0x838_32;
                            if (v24 == 0x1ffff) {
                                v25 = NULL;
                            } else {
                                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v27 = v24 & 0x1ffff;
                                v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                                if ((~v28 & v26->f0x30_32) != 0) {
                                    v25 = NULL;
                                } else if ((v28 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                                    v25 = NULL;
                                } else {
                                    v25 = (struct s_14161e1a0_2 *)(v27 * v26->f0x8_32 + v26->f0x0_64);
                                }
                            }
                            sub_14161e1a0(v21->f0x14_32, a2, v25, 0);
                            v29 = v21->f0x38_32;
                            if (v29 != 0) {
                                v30 = (struct s_1406b0800_0 *)sub_1450bcca0(a2->f0x9c_32);
                                if (v30 != NULL) {
                                    sub_1406b0800(v30, v29, 38);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x9ef_8 == 1 && (a1->f0x9f0_8 & 1) != 0) {
        return;
    }
    if (a1->f0x524_32 == 0) {
        if (a1->f0x4fc_32 == 0) {
            if (a1->f0x4d4_32 == 0) {
                if (a1->f0x4ac_32 == 0) {
                    if (a1->f0x484_32 == 0) {
                        if (a1->f0x45c_32 == 0) {
                            if (a1->f0x434_32 == 0) {
                                if (a1->f0x40c_32 == 0) goto L_b53;
                                v31 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1032));
                            } else {
                                v31 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1072));
                            }
                        } else {
                            v31 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1112));
                        }
                    } else {
                        v31 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1152));
                    }
                } else {
                    v31 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1192));
                }
            } else {
                v31 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1232));
            }
        } else {
            v31 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1272));
        }
    } else {
        v31 = ((struct s_140003910_0 *)(((char *)((void *)a1)) + 1312));
    }
    a1->f0x9ef_8 = (uint8_t)sub_14056e490(v31);
L_b53:
    v32 = (struct s_14526ac10_0 *)a1->f0x3f8_64;
    if (__builtin_expect(!!((uint8_t)sub_144d9db40(v32) == 0), 1)) {
        if (a1->f0x9f0_8 != 0) {
            return;
        }
        v33 = a1->f0x910_32;
        sub_140019da0(a1->f0x8e8_32, &local_38);
        v34 = a1->f0x838_32;
        if (v34 == 0x1ffff) {
            v35 = NULL;
        } else {
            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v37 = v34 & 0x1ffff;
            v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
            if ((~v38 & v36->f0x30_32) != 0) {
                v35 = NULL;
            } else if ((v38 & 0x7fe0000) != (v34 & 0xfffe0000)) {
                v35 = NULL;
            } else {
                v35 = (struct s_1419352e0_1 *)(v37 * v36->f0x8_32 + v36->f0x0_64);
            }
        }
        v39 = sub_1419352e0(a2, v35, local_38, v33);
        if ((uint8_t)v39 == 0) {
            return;
        }
        v40 = (v39 & 0xffffffffffffff00) | 1;
    } else {
        v40 = sub_14526ac00(v32);
    }
    a1->f0x9f0_8 = v40;
    return;
}

void sub_14466cfb0(struct class_14665d050 *a1)
{
    struct s_14466cfb0_32 *v1;
    struct s_14466cfb0_33 *v2;
    struct s_14466cfb0_34 *v3;
    uint32_t v4, v5, v7, v8, v13, v23, v24, v25, v27, v28, v32, v52, v55, v56, v67, v69, v72, v73, v74;
    int32_t v6;
    struct s_14466cfb0_35 *v9, *v40, *v47, *v49, *v78, *v82;
    uint64_t v10, v11, v12, v14, v33, v41, v42, v43, v44, v46, v53, v57, v61, v63, v65, v68, v75, v77,
        v79, v80, v81, v83, v84, v85;
    struct s_14466cfb0_36 *v15;
    uint128_t v16, v17, v18, v30, v31, v50, v59, v60, v62;
    float v19, v20, v22;
    struct s_14466cfb0_38 *v21;
    struct s_14466cfb0_39 *v26;
    void *v29, *v48, *v51;
    v256_t v34, v35, v36, v37, v38, v39;
    uint16_t v45, v58, v66;
    struct s_14466cfb0_42 *v54;
    struct class_1466228f0 *v64;
    struct s_140ea44c0_2 *v70;
    struct s_14466cfb0_43 *v71;
    struct s_1437cb930_1 *v76;
    uint8_t local_e88[16];
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1224];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (struct s_14466cfb0_32 *)a1->f0x10_64;
    v2 = (struct s_14466cfb0_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14466cfb0_34 *)v2->f0x1b80_64;
        if (v3 != NULL) {
            if ((v3->f0x18_8 & 1) != 0) {
                v4 = a1->f0x5f0_32;
                if (v4 == 3) {
                    return;
                }
                if (a1->f0x34c_8 == 1) {
                    if (a1->f0x34d_8 == 0) {
                        v5 = a1->f0x344_32;
                        v6 = *(uint32_u *)&g_14abbef40;
                    } else {
                        v7 = *(uint32_u *)&g_14abbef40;
                        a1->f0x344_32 = v7;
                        a1->f0x34d_8 = 0;
                        v5 = v7;
                        v6 = v7;
                    }
                    if ((int32_t)(v5 + a1->f0x348_32) > v6) {
                        v8 = v4;
                        goto L_b50;
                    }
                }
                sub_144e71130(a1->f0x5e8_32);
                a1->f0x5ee_16 = 0;
                a1->f0x5f0_32 = 0;
                v9 = (struct s_14466cfb0_35 *)a1->f0x5d0_64;
                if (v9 != NULL) {
                    memset(v9, 0, (uint32_t)a1->f0x5ec_16 << 6);
                    if (a1->f0x5ec_16 != 0) {
                        v10 = 0;
                        v11 = 42;
                        do {
                            v10 = v10 + 1;
                            v12 = a1->f0x5d0_64 + v11;
                            *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v12 = 0;
                            *(uint16_u *)(v12 - 2) = 0xffff;
                            v11 = v11 + 64;
                        } while (v10 < a1->f0x5ec_16);
                    }
                }
                local_df8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_df8, &local_e78);
                *(uint128_t *)local_e88 = 0;
                v13 = v1->f0x9c_32;
                v14 = ((uint64_t)(sub_144eda700(v13)));
                if (v14 != 0) {
                    if ((*(uint8_t *)(v14 + 1579) & 8) != 0 || (*(uint8_t *)(v14 + 1587) & 8) != 0) {
                        sub_1412664b0(((void *)(v3->f0x8_64)), ((void *)(v3->f0x10_64)), local_e88);
                        goto L_14466d2ed;
                    }
                }
                v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                *(uint128_t *)local_8e8 = local_e78;
                local_e08 = *(uint128_t *)(v15->f0x0_64 + (a1->f0x838_32 & 0x1ffff) * v15->f0x8_32 + 112);
                sub_144dc3790(&local_e08, &local_de8);
                v16 = v_fsub32x4(local_e78, local_de8);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                v20 = as_f32(rsqrtss(as_u32(v19)));
                sub_1408d3be0(local_8e8, local_dd8, v13, *(uint32_u *)&g_14a4a015c, (uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19));
                *(uint128_t *)local_e88 = *(uint128_t *)local_8e8;
            L_14466d2ed:
                v21 = ((struct s_1400eeb70_35 *)(*(ptr_u *)(sub_144e63d10(v1->f0x9c_32) + 2344)));
                if (v21 == NULL || (uint8_t)(v21->f0xc_8 - 1) > 1) {
                    v22 = *(float_u *)&local_e88[8] + 0.5f;
                } else {
                    v22 = *(float_u *)&local_e88[8] + v21->f0x28_f32;
                }
                v23 = *(uint32_u *)&g_149e3f708;
                v24 = *(uint32_u *)&g_14abbef40;
                *(float_u *)&local_e88[8] = v22;
                a1->f0x344_32 = v24;
                a1->f0x348_32 = v23;
                a1->f0x34c_8 = 1;
                v25 = a1->f0x838_32;
                if (v25 == 0x1ffff) {
                    local_e68 = local_e78;
                } else {
                    v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v27 = v25 & 0x1ffff;
                    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                    if ((~v28 & v26->f0x30_32) != 0) {
                        local_e68 = local_e78;
                    } else if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                        local_e68 = local_e78;
                    } else {
                        v29 = (void *)v26->f0x0_64;
                        if (v29 == NULL) {
                            local_e68 = local_e78;
                        } else {
                            local_e18 = *(uint128_t *)(((char *)(v29)) + v27 * v26->f0x8_32 + 112);
                            sub_144dc3790(&local_e18, &local_e68);
                        }
                    }
                }
                v30 = local_e78;
                v31 = local_e68;
                *(uint32_u *)&local_448[368] = 0;
                *(uint128_u *)&local_448[376] = 0;
                *(ptr_u *)&local_448[392] = local_2b8;
                *(uint32_u *)&local_448[384] = 6;
                *(uint64_u *)&local_2b8[48] = 128;
                *(uint32_u *)&local_2b8[568] = 0;
                sub_1451ae520(((struct s_14010a590_0 *)(local_dd8)));
                if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
                    memcpy(local_8e8, local_dd8, 1264);
                } else {
                    v32 = *(uint32_u *)&local_dd8[36];
                    *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
                    *(uint64_u *)&local_8e8[32] = 256;
                    if (v32 != 0) {
                        v33 = (uint64_t)v32 << 2;
                        if (v32 >= 257) {
                            *(uint32_u *)&local_8e8[32] = v32;
                        }
                        memcpy(local_8c0, local_db0, v33);
                        *(uint32_u *)&local_8e8[36] = v32;
                    }
                    v34 = *(v256_u *)&local_db0[1024];
                    v35 = *(v256_u *)&local_db0[1101];
                    v36 = *(v256_u *)&local_db0[1088];
                    *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
                    v37 = *(v256_u *)&local_db0[1144];
                    *(v256_u *)&local_8c0[1101] = v35;
                    *(v256_u *)&local_8c0[1088] = v36;
                    *(v256_u *)&local_8c0[1024] = v34;
                    v38 = *(v256_u *)&local_db0[1176];
                    *(v256_u *)local_448 = v37;
                    v39 = *(v256_u *)&local_db0[1192];
                    *(v256_u *)&local_448[32] = v38;
                    *(v256_u *)&local_448[48] = v39;
                }
                *(ptr_u *)local_8e8 = local_448;
                *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 1488;
                if (__builtin_expect(!!(a1->f0x5f0_32 == 3), 0)) {
                    sub_144e71130(a1->f0x5e8_32);
                    a1->f0x5ee_16 = 0;
                    a1->f0x5f0_32 = 0;
                    v40 = (struct s_14466cfb0_35 *)a1->f0x5d0_64;
                    if (v40 == NULL) goto L_b79;
                    memset(v40, 0, (uint32_t)a1->f0x5ec_16 << 6);
                    if (a1->f0x5ec_16 != 0) {
                        v41 = 0;
                        v42 = 42;
                        do {
                            v41 = v41 + 1;
                            v43 = a1->f0x5d0_64 + v42;
                            *(uint64_u *)(v43 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v43 = 0;
                            *(uint16_u *)(v43 - 2) = 0xffff;
                            v42 = v42 + 64;
                        } while (v41 < a1->f0x5ec_16);
                    }
                }
                v44 = a1->f0x5d0_64;
                if (__builtin_expect(!!(v44 == 0), 0)) {
                L_b79:
                    sub_144ec6720();
                    v45 = a1->f0x5ec_16;
                    v46 = (uint32_t)v45 << 6;
                    v47 = (struct s_14466cfb0_35 *)sub_144f97130(v46);
                    if (__builtin_expect(!!(v45 != 0 && v47 != NULL), 1)) {
                        v48 = ((char *)((void *)v47)) + v46;
                        v49 = v47;
                        do {
                            *(v256_u *)(((char *)((void *)v49)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v49 = v256(0, 0, 0, 0);
                            v49->f0x20_64 = 0xffffffff00000000;
                            v49->f0x28_16 = 0xffff;
                            v49 = ((struct s_1400dd220_37 *)(((char *)((void *)v49)) + 64));
                        } while (v49 != v48);
                    }
                    a1->f0x5d0_64 = (uint64_t)v47;
                    sub_144ec6670();
                    a1->f0x5f4_8 = 1;
                    v44 = a1->f0x5d0_64;
                }
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v44)), a1->f0x5ec_16, 0);
                *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 1488;
                v50 = *(uint128_t *)local_e88;
                v51 = (void *)sub_144febb80(local_8e8);
                local_e38 = v50;
                local_e28 = v_fmuladd32x4(v_fsub32x4(v31, v30), u128(0x3f0000003f000000, 0x3f0000003f000000), v30);
                ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v51, &local_e28, &local_e38, 0);
                *(uint64_u *)&local_8c0[1096] = 0xc112a84;
                *(uint64_u *)&local_8c0[1104] = 0xa00000;
                *(ptr_u *)local_dd8 = v1;
                v52 = a1->f0x838_32;
                if (v52 == 0x1ffff) {
                    v53 = 0;
                } else {
                    v54 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v55 = v52 & 0x1ffff;
                    v56 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2));
                    if (__builtin_expect(!!((~v56 & v54->f0x30_32) != 0 || (v56 & 0x7fe0000) != (v52 & 0xfffe0000)), 1)) {
                        v53 = 0;
                    } else {
                        v53 = v55 * v54->f0x8_32 + v54->f0x0_64;
                    }
                }
                *(uint64_u *)&local_dd8[8] = v53;
                sub_1451ae770(((struct s_140095710_0 *)(local_8e8)), local_dd8, 2, 0);
                sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), a1->f0x90c_32 != -1);
                *(uint64_u *)&local_2b8[48] = 128;
                *(uint32_u *)&local_448[388] = 0;
                v57 = *(uint64_u *)&local_448[392];
                if (__builtin_expect(!!((uint64_t)local_2b8 != v57 && v57 != 0), 0)) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)&local_448[384] = 6;
                *(uint64_u *)&local_448[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
                v8 = a1->f0x5f0_32;
            L_b50:
                if (v8 != 4) {
                    return;
                }
                a1->f0x90c_32 = 1;
                v58 = a1->f0x5ee_16;
                if (v58 != 0) {
                    v59 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v60 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), 0));
                    v61 = v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
                    v62 = v_shuffle32x4(v_fmul32x4(v60, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v61 << 64) | v61, 0, 1, -1, 4);
                    v63 = 32;
                    v64 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                    v65 = 0;
                    v66 = v58;
                    do {
                        v67 = *(uint32_u *)(a1->f0x5d0_64 + v63);
                        v68 = v64->f0x28_64 + ((uint32_t)(uint16_t)v67 << 4);
                        if (*(uint16_u *)(v68 + 8) != (uint16_t)(v67 >> 16)) goto continue_b65;
                        if (*(uint64_u *)v68 == 0) goto continue_b65;
                        local_e48 = v62;
                        local_e58 = v62;
                        v69 = a1->f0x838_32;
                        if (v69 == 0x1ffff) {
                            v70 = NULL;
                        } else {
                            v71 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v72 = v69 & 0x1ffff;
                            v73 = *(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2));
                            if ((~v73 & v71->f0x30_32) != 0) {
                                v70 = NULL;
                            } else if ((v73 & 0x7fe0000) != (v69 & 0xfffe0000)) {
                                v70 = NULL;
                            } else {
                                v70 = (struct s_140ea44c0_2 *)(v72 * v71->f0x8_32 + v71->f0x0_64);
                            }
                        }
                        ((struct class_1465098c0 *)((struct class_1465098c0 *)local_8e8))->ctor(((uint64_t)(v1)), v70, 0, ((uint64_t)(&local_e58)), ((uint64_t)(&local_e48)), 0, 0, 0, 0, 0, 0, 0, 1);
                        v74 = *(uint32_u *)(a1->f0x5d0_64 + v63);
                        v75 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v74 << 4);
                        if (__builtin_expect(!!(*(uint16_u *)(v75 + 8) != (uint16_t)(v74 >> 16)), 1)) {
                            v76 = NULL;
                        } else {
                            v76 = ((struct s_14002cd70_0 *)(*(ptr_u *)v75));
                        }
                        v77 = sub_1437cb930(((struct s_140ea4730_0 *)(local_8e8)), v76);
                        v64 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                        if ((uint8_t)v77 == 0) {
                            a1->f0x90c_32 = 0;
                        }
                        v66 = a1->f0x5ee_16;
                    continue_b65:
                        v65 = v65 + 1;
                        v63 = v63 + 64;
                    } while (v65 < v66);
                }
                sub_144e71130(a1->f0x5e8_32);
                a1->f0x5ee_16 = 0;
                a1->f0x5f0_32 = 0;
                v78 = (struct s_14466cfb0_35 *)a1->f0x5d0_64;
                if (v78 == NULL) {
                    return;
                }
                memset(v78, 0, (uint32_t)a1->f0x5ec_16 << 6);
                if (a1->f0x5ec_16 == 0) {
                    return;
                }
                v79 = 0;
                v80 = 42;
                do {
                    v79 = v79 + 1;
                    v81 = a1->f0x5d0_64 + v80;
                    *(uint64_u *)(v81 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v81 = 0;
                    *(uint16_u *)(v81 - 2) = 0xffff;
                    v80 = v80 + 64;
                } while (v79 < a1->f0x5ec_16);
                return;
            }
        }
    }
    if (a1->f0x5f0_32 != 3) {
        a1->f0x90c_32 = 0xffffffff;
        return;
    }
    sub_144e71130(a1->f0x5e8_32);
    a1->f0x5ee_16 = 0;
    a1->f0x5f0_32 = 0;
    v82 = (struct s_14466cfb0_35 *)a1->f0x5d0_64;
    if (v82 != NULL) {
        memset(v82, 0, (uint32_t)a1->f0x5ec_16 << 6);
        if (a1->f0x5ec_16 != 0) {
            v83 = 0;
            v84 = 42;
            do {
                v83 = v83 + 1;
                v85 = a1->f0x5d0_64 + v84;
                *(uint64_u *)(v85 - 10) = 0xffffffff00000000;
                *(uint8_t *)v85 = 0;
                *(uint16_u *)(v85 - 2) = 0xffff;
                v84 = v84 + 64;
            } while (v83 < a1->f0x5ec_16);
        }
    }
    a1->f0x90c_32 = 0xffffffff;
    return;
}

void sub_14466da50(struct class_14665d050 *a1)
{
    struct s_1409112e0_0 *v1;
    uint32_t v2, v4, v6, v24, v28, v29;
    uint64_t v3, v26;
    int32_t v5;
    float v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25;
    struct s_14466da50_32 *v27;
    bool v30;
    void *v31;
    uint8_t local_c9;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1->f0x9cc_8 != 1) {
        sub_14466c1b0(a1); return;
    }
    v1 = (struct s_1409112e0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_14466e890(((struct s_14466cbb0_0 *)(a1)), v1) == 0), 0)) {
        sub_14466c1b0(a1); return;
    }
    v2 = a1->f0x5fc_32;
    if (v2 != 0) {
        if ((uint32_t)sub_140b8fe70(v2, 1) == 0) {
            if (a1->f0x5fc_32 != 0) {
                return;
            }
        } else {
            *(uint128_t *)local_b8 = 0;
            local_c9 = 0;
            v3 = sub_140548f00(a1->f0x5fc_32, &local_c9, local_b8);
            a1->f0x5f8_8 = (uint32_t)v3 != 0 ? 0 : (uint32_t)local_c9;
            a1->f0x5fc_32 = 0;
        }
    }
    if (a1->f0x358_8 == 1) {
        if (a1->f0x359_8 == 0) {
            v4 = a1->f0x350_32;
            v5 = *(uint32_u *)&g_14abbef40;
        } else {
            v6 = *(uint32_u *)&g_14abbef40;
            a1->f0x350_32 = v6;
            a1->f0x359_8 = 0;
            v4 = v6;
            v5 = v6;
        }
        if ((int32_t)(v4 + a1->f0x354_32) > v5) {
            return;
        }
    }
    v7 = as_f32((uint32_t)sub_1409112e0(v1));
    v8 = (uint128_t)as_u32(v7 * 0.63661975f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_fmul32x4(v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v22 = v_fmul32x4(v_shuffle32x4(v20, v20, 1, 0, 7, 7), 0x3f800000);
    v23 = v_fadd32x4(v21, v22);
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_c8);
    v24 = a1->f0x838_32;
    if (v24 == 0x1ffff) {
        v25 = local_c8;
        *(ptr_u *)local_b8 = v1;
        v26 = 0;
    } else {
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v28 = v24 & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
        if ((~v29 & v27->f0x30_32) != 0) {
            v25 = local_c8;
            *(ptr_u *)local_b8 = v1;
            v26 = 0;
        } else {
            v30 = (v29 & 0x7fe0000) != (v24 & 0xfffe0000);
            if (!v30) {
                v31 = (void *)v27->f0x0_64;
                if (v31 != NULL) {
                    local_a8 = *(uint128_t *)(((char *)(v31)) + v27->f0x8_32 * v28 + 112);
                    sub_144dc3790(&local_a8, &local_c8);
                }
            }
            v25 = local_c8;
            *(ptr_u *)local_b8 = v1;
            if (v30) {
                v26 = 0;
            } else {
                v26 = v28 * v27->f0x8_32 + v27->f0x0_64;
            }
        }
    }
    *(uint64_u *)&local_b8[8] = v26;
    local_88 = v_fadd32x4(v25, v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 6, 5), v_fsub32x4(v22, v21), 5, 1, -1, 3));
    a1->f0x5fc_32 = (uint32_t)sub_1403be610(&local_c8, &local_88, 2, ((uint64_t)(local_b8)));
    return;
}

void sub_14466ddf0(struct class_14665d050 *a1, struct s_14466ddf0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_14466ddf0_32 *v4;
    uint32_t v5;
    uint128_t v6;
    float v7;
    struct s_14466ddf0_33 *v8;
    uint8_t v9;
    struct s_14466ddf0_36 *v10;
    uint64_t local_48;
    uint64_t local_40;

    v1 = sub_144da28f0(a2->f0x9c_32);
    v2 = ((char *)((void *)a1)) + 2556;
    if ((uint8_t)v1 == 0) {
        sub_1437ac880(((struct s_1437ac7c0_0 *)(v2)));
    } else {
        sub_1437ac7c0(((struct s_1437ac7c0_0 *)(v2)), ((struct class_1463fa7c0 *)(a1)));
    }
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    a1->f0x9c4_16 = 0;
    v4 = (struct s_14466ddf0_32 *)sub_1450718b0(a2, 1);
    if (v4 == NULL) {
        return;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, v4->f0x2b58_16, v4->f0x2b5a_8);
    v5 = *(uint32_u *)&g_14a9b3f50;
    v6 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v5);
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_48, v4->f0x2b54_16, v4->f0x2b56_8);
    v7 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v5));
    if (f32_fma(v7, v7, as_f32((uint32_t)v6) * as_f32((uint32_t)v6)) > 0.5f) {
        a1->f0x9c4_8 = 1;
    }
    v8 = (struct s_14466ddf0_33 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
    if (v8 == NULL) {
        v9 = 1;
    } else {
        v10 = (struct s_14466ddf0_36 *)sub_144659c00((uint8_t)*(uint32_u *)(v8->f0x128_64 + 176), *(uint32_u *)(v8->f0x10_64 + 156));
        v9 = (int8_t)v10->f0x3e_8 > -1;
    }
    a1->f0x9c5_8 = (uint8_t)sub_1418a8eb0(a2, v3, 0, 0, v9, 0);
    return;
}

void sub_14466df60(struct class_14665d050 *a1)
{
    uint32_t v1;
    struct s_14466df60_34 *v2;
    void *v3;
    float v4, v5;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[40];
    uint8_t local_58[48];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14466df60_34 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        a1->f0x818_32 = 0;
    } else if ((v2->f0x10_8 & 1) == 0) {
        a1->f0x818_32 = 0;
    } else {
        v3 = (void *)sub_144fa1030(v1);
        if (v3 == NULL) {
            a1->f0x818_32 = 0;
        } else {
            sub_145225c60(v3, local_98, 0);
            v4 = *(float_u *)&local_98[8];
            *(uint128_t *)local_88 = *(uint128_t *)local_98;
            *(uint64_u *)&local_88[16] = 0x3e4ccccd00000001;
            *(uint128_u *)&local_88[24] = 0;
            *(ptr_u *)local_58 = &local_9c;
            *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_58[40] = 0;
            if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v2)) + 16)), ((struct s_1453325c0_1 *)(local_88)), ((struct s_1453325c0_2 *)(local_58))) == 0) {
                a1->f0x818_32 = 0;
            } else if (!(as_f32(local_9c) > v4)) {
                a1->f0x818_32 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v5 = a1->f0x818_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                a1->f0x818_f32 = v5;
                if (v5 > *(float_u *)&g_149e3f6f8) {
                    a1->f0x908_8 = a1->f0x908_8 | 0x20;
                }
            }
        }
    }
    return;
}

void sub_14466e0a0(struct class_14665d050 *a1, struct s_14466e0a0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v7;
    struct s_1419352e0_1 *v3;
    struct s_14466e0a0_32 *v4;
    struct s_14466e0a0_35 *v8;
    uint8_t v9, v11;
    struct s_14529f360_0 *v10;
    uint32_t local_454;
    uint8_t local_450[49];
    uint8_t local_418[144];
    uint8_t local_388[864];

    v1 = a1->f0x910_32;
    sub_140019da0(a1->f0x8e8_32, &local_454);
    v2 = a1->f0x838_32;
    if (!(v2 == 0x1ffff)) {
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
    } else {
        v3 = NULL;
    }
    if ((uint8_t)sub_1419352e0(a2, v3, local_454, v1) != 0 || (a1->f0x908_8 & 4) != 0) {
        return;
    }
    v7 = a2->f0x9c_32;
    v8 = ((struct s_14466e0a0_35 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v7) + 1632) + 32)));
    if (v8 != NULL) {
        if ((v8->f0xd0_32 & 0x7ff) == 134) {
            v8->f0x208_8 = a1->f0x9c6_8;
            if (__builtin_expect(!!((uint8_t)sub_14466e890(((struct s_14466cbb0_0 *)(a1)), a2) == 0), 0)) {
                v9 = 0;
            } else if ((a1->f0xd0_32 & 0x1fc0000) != 0x40000) {
                v9 = 0;
            } else if (a1->f0x9cc_8 != 1) {
                v9 = 1;
            } else {
                v9 = a1->f0x5f8_8;
            }
            v8->f0x209_8 = v9;
            v8->f0x20a_8 = a1->f0x9ca_8;
            return;
        }
    }
    v10 = (struct s_14529f360_0 *)sub_144dd79f0(v7);
    if (v10 == NULL) {
        return;
    }
    if ((uint8_t)sub_140fe2040(v10, 44) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14466e890(((struct s_14466cbb0_0 *)(a1)), a2) == 0 || (a1->f0xd0_32 & 0x1fc0000) != 0x40000), 0)) {
            v11 = 0;
        } else if (a1->f0x9cc_8 != 1) {
            v11 = 2;
        } else {
            v11 = a1->f0x5f8_8 << 1;
        }
        ((struct class_14641c830 *)((struct class_14641c830 *)local_450))->ctor();
        *(uint8_t *)&local_450[48] = (a1->f0x9ca_8 << 2) | (v11 | a1->f0x9c6_8 | (*(uint8_t *)&local_450[48] & 0xf8));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_14(((struct class_14641c830 *)(local_450)));
        sub_140f20540(v10, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352)), ((struct class_1461bf888 *)(local_418)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    } else {
        sub_141b8a400(v10, ((struct class_1461bf888 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352)), ((struct class_1461bf888 *)(local_388)));
    }
    return;
}

void sub_14466e2d0(struct class_14665d050 *a1)
{
    struct s_14466e2d0_32 *v1;
    struct s_14466e2d0_33 *v2;
    uint32_t v3, v5, v6, v10, v12, v18, v21, v22, v27;
    struct s_14466e2d0_34 *v4;
    void *v7, *v13, *v14, *v15, *v23, *v24;
    uint64_t v8, v16, v19;
    struct s_14466e2d0_35 *v9;
    int32_t v11, v17, v25;
    struct s_14466e2d0_36 *v20;
    struct s_14466e2d0_37 *v26;
    uint8_t v28;
    uint8_t local_68[21];
    uint8_t local_50[32];

    if ((a1->f0xc0_8 & 4) != 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x908_8 & 2) != 0), 0)) {
        return;
    }
    if (0.25f > a1->f0xd8_f32) {
        return;
    }
    v1 = (struct s_14466e2d0_32 *)a1->f0x10_64;
    v2 = (struct s_14466e2d0_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10888_32 == 0 || a1->f0x9f0_8 != 1) {
        return;
    }
    v3 = a1->f0x838_32;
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
    v8 = (uint64_t)v7 + v5 * v4->f0x8_32;
    v9 = (struct s_14466e2d0_35 *)sub_144da10f0(*(uint32_u *)(v8 + 156));
    if (v9 == NULL) {
        return;
    }
    v10 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v9)) + 288)), 133);
    if (v10 == -1) {
        return;
    }
    v11 = v9->f0x1a4_32;
    if (v11 >= 1) {
        v12 = v10 & 0xffff0000;
        v13 = ((char *)((void *)v9)) + 424;
        v14 = ((char *)((void *)v9)) + 428;
        v15 = v14;
        v16 = 0;
        for (;;) {
            if ((*(uint32_u *)(((char *)(v15)) - 4) ^ v12) > 255) goto continue_14466e42a;
            v17 = *(uint32_u *)v15;
            if (((uint32_t)v17 & 0x7fffffff) != 0x4210d548) goto continue_14466e42a;
            if (v17 <= -1) break;
        L_b25:
            v18 = *(uint32_u *)(((char *)(v13)) + (v16 << 4) + 8);
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 == 0x1ffff) break;
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) break;
            v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
            if (((v21 >> 17) & 0x3ff) != v18 >> 22) break;
            v22 = v20->f0x30_32;
            if ((v21 & v22) != v22) break;
            v23 = (void *)v20->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32;
            if (*(uint8_t *)(((char *)(v24)) + 48) != 3) break;
            goto L_b33;
        continue_14466e42a:
            v16 = v16 + 1;
            if ((uint64_t)v11 == v16) {
                v16 = 0;
                do {
                    if ((*(uint32_u *)(((char *)(v14)) - 4) ^ v12) > 255) goto continue_14466e466;
                    v25 = *(uint32_u *)v14;
                    if (((uint32_t)v25 & 0x7fffffff) == 0x6f175677) {
                        if (v25 < 0) goto break_b32;
                        goto L_b25;
                    }
                continue_14466e466:
                    v16 = v16 + 1;
                    v14 = ((char *)(v14)) + 16;
                } while ((uint64_t)v11 != v16);
                break;
            }
            v15 = ((char *)(v15)) + 16;
        }
    }
break_b32:
    v24 = NULL;
L_b33:
    if (v24 != v1) {
        return;
    }
    if (v2->f0x5f0_64 != v8) {
        v26 = (struct s_14466e2d0_37 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
        if (v26 != NULL) {
            if ((uint8_t)sub_14466e820(((void *)(v26->f0x128_64)), ((struct s_14466e820_1 *)(v26->f0x5f0_64))) == 0) {
                return;
            }
        }
        v27 = a1->f0x910_32;
        v28 = a1->f0x9cb_8;
        *(ptr_u *)local_68 = v1;
        *(uint64_u *)&local_68[8] = v8;
        *(ptr_u *)local_50 = local_68;
        *(uint32_u *)&local_68[16] = v27;
        *(uint8_t *)&local_68[20] = v28;
        *(ptr_u *)&local_50[8] = (void *)sub_14466e860;
        *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    return;
}

int32_t sub_14466e5a0(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((uint32_t)(((int32_t)(a2 << 7) >> 25) - 1) > 1), 0)) {
        return 0;
    }
    return sub_14527f5c0(((void *)(a1)), 0, 0, 1);
}

void sub_14466e5c0(struct class_14665d050 *a1)
{
    struct s_14466e5c0_32 *v1;
    uint32_t v2, v4, v6, v7, v15, v20;
    struct s_140392f60_0 *v3;
    struct s_14466e5c0_33 *v5;
    void *v8;
    uint64_t v9, v22;
    struct s_14466e5c0_34 *v10;
    v256_t v11;
    struct s_14466e5c0_35 *v12;
    struct s_14466e5c0_36 *v13;
    struct s_14466e5c0_37 *v14;
    struct s_14466e5c0_39 *v16;
    struct s_14466e5c0_40 *v17;
    struct s_14466e5c0_41 *v18;
    uint8_t v19;
    int32_t v21;
    struct s_14466e5c0_42 *v23;
    struct s_14466e5c0_43 *v24;
    struct s_14466e5c0_44 *v25;
    uint8_t local_78[52];

    v1 = (struct s_14466e5c0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140392f60_0 *)sub_144f664d0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x838_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v6 * v5->f0x8_32;
    v10 = (struct s_14466e5c0_34 *)sub_1450e1520(v2);
    if (v10 == NULL) {
        return;
    }
    v11 = *(v256_u *)(((char *)((void *)v3)) + 36);
    *(v256_u *)&local_78[20] = *(v256_u *)(((char *)((void *)v3)) + 56);
    *(v256_u *)local_78 = v11;
    sub_14062fb70(((struct s_1400554e0_0 *)(local_78)), v1);
    v12 = (struct s_14466e5c0_35 *)v10->f0x88_64;
    if (v12 != NULL) {
        v13 = (struct s_14466e5c0_36 *)v12->f0x20_64;
        if (v13 != NULL) {
            v14 = (struct s_14466e5c0_37 *)v13->f0x28_64;
            if (v14 != NULL) {
                v15 = *(uint32_u *)(v14->f0x10_64 + 840);
                if ((v15 & 0x410) == 16 || (((v15 & 0x10400) == 0x10000) | ((v15 & 0x20400) == 0x20000)) != 0) goto L_14466e784;
            }
        }
    }
    v16 = (struct s_14466e5c0_39 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
    v17 = (struct s_14466e5c0_40 *)sub_144eda700(v1->f0x9c_32);
    v18 = (struct s_14466e5c0_41 *)sub_144da10f0(*(uint32_u *)(((char *)(v8)) + v9 + 156));
    v19 = 1;
    if (__builtin_expect(!!(v17 != NULL), 1)) {
        v20 = v17->f0x10888_32;
        if (v20 != 0) {
            if ((uint8_t)sub_1437ac060(v20) == 0) {
                v19 = (uint8_t)sub_140da6660(v20);
            }
        }
    }
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        if ((v18->f0x195_8 & 0x40) != 0) {
            v21 = v18->f0x188_32;
            if (v21 >= 1) {
                v22 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v22 << 2) + 290) << 16 != 0x16e0000) goto continue_14466e768;
                    if (v19 != 0) break;
                    if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
                        sub_14062fb00(v3, 0, 4, local_78);
                        return;
                    }
                    v23 = (struct s_14466e5c0_42 *)a1->f0x160_64;
                    if (v23 == NULL || (v23->f0xb7_8 & 0x10) != 0) {
                        sub_14062fb00(v3, 0, 4, local_78);
                        return;
                    }
                    if (v16 == NULL) break;
                    v24 = (struct s_14466e5c0_43 *)v16->f0x5f0_64;
                    if (v24 == NULL) break;
                    v25 = (struct s_14466e5c0_44 *)v16->f0x10_64;
                    if (v25 == NULL) break;
                    if ((uint8_t)sub_1413c4ae0(v24->f0x39_8, (uint8_t)v24->f0x678_32, v25->f0x9c_32) == 0) break;
                    sub_14062fb00(v3, 0, 4, local_78);
                    return;
                continue_14466e768:
                    v22 = v22 + 1;
                } while ((uint64_t)v21 != v22);
            }
        }
    }
L_14466e784:
    sub_14062fc50(((struct s_1400554e0_0 *)(local_78)), 8, 0);
    sub_14062fb00(v3, 0, 4, local_78);
    return;
}

int32_t sub_14466e820(void *a1, struct s_14466e820_1 *a2)
{
    float v1;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x50_f32;
    if (0.0f > v1 || !(v1 >= a2->f0x70_f32)) {
        return 0;
    }
    if (a1 == NULL) {
        return 1;
    }
    if ((*(uint8_t *)(((char *)(a1)) + 176) & 0x20) != 0 || (*(uint8_t *)(((char *)(a1)) + 123) & 0x40) != 0) {
        return 0;
    }
    return (uint32_t)((*(uint8_t *)(((char *)(a1)) + 124) & 8) == 0);
}

uint64_t sub_14466e860(struct s_14466e860_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14465e790_0 *v1;

    v1 = (struct s_14465e790_0 *)a1->f0x0_64;
    return sub_14465e790(v1, ((struct class_1462e6510 *)(a1->f0x8_64)), a1->f0x10_32, (a4 & 0xffffffffffffff00) | a1->f0x14_8, 0);
}

int32_t sub_14466e890(struct s_14466e890_0 *a1, struct s_14466e890_1 *a2)
{
    if (a1->f0x9c8_8 == 0) {
        if ((uint8_t)sub_14466e8e0(a1, a2, 0) == 0) {
            return 0;
        }
    }
    return sub_14466e950((uint8_t)a1->f0x908_32, a1->f0x9f0_8, a2->f0x9c_32);
}

int8_t sub_14466e8e0(struct s_14466e8e0_0 *a1, struct s_14466e8e0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (a1->f0x9ca_8 != 1) {
        return 0;
    }
    if (!(a3 == 0)) {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_14466e950((uint8_t)a1->f0x908_32, a1->f0x9f0_8, v2) == 0) {
            return 0;
        }
        v1 = v2;
    } else {
        v1 = a2->f0x9c_32;
    }
    v3 = ((uint64_t)(sub_144eda700(v1)));
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 1577) & 8) != 0) {
            return 1;
        }
        return (*(uint8_t *)(v3 + 1585) & 8) >> 3;
    }
    return 0;
}

int32_t sub_14466e950(uint8_t a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144f474e0(a3, 0) != 0), 1)) {
        v1 = 0;
    } else if ((a2 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = (a1 & 0x10) == 0;
    }
    return v1;
}

int8_t sub_14466e990(struct class_14665d050 *a1, struct s_14466e990_1 *a2)
{
    uint32_t v1, v10, v26, v27;
    struct s_14466e990_32 *v2;
    struct s_14466e990_33 *v3;
    uint16_t v4, v23;
    struct s_14466e990_34 *v5, *v7;
    uint64_t v6, v9, v24, v25;
    int64_t v8;
    struct s_14466e990_35 *v11;
    void *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    struct s_140003d30_0 *v20;
    struct s_140003d30_0 *v21;
    struct s_140003d30_0 *v22;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_44;

    sub_14466c0b0(a1);
    v1 = a1->f0x910_32;
    if (v1 == 0) {
        return 0;
    }
    sub_140019da0(a1->f0x8e8_32, &local_44);
    v2 = (struct s_14466e990_32 *)sub_1404502a0(local_44);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14466e990_33 *)v2->f0x8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_14466e990_34 *)v3->f0x10_64;
    v6 = v4;
    v7 = v5;
    v8 = v4;
    do {
        v6 = v6 >> 1;
        v9 = v6 * 240;
        if (*(uint32_u *)(((char *)((void *)v7)) + v9) < v1) {
            v6 = ~v6 + v8;
            v7 = ((struct s_14466e990_34 *)(((char *)((void *)v7)) + 240 + v9));
        }
        v8 = v6;
    } while (v8 > 0);
    if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v4 * 240 || v7->f0x0_32 != v1) {
        return 0;
    }
    v10 = a2->f0x9c_32;
    v11 = (struct s_14466e990_35 *)((void * (*)(FD_ANYARGS))sub_144eda700)(v10, 240);
    if (v11 != NULL) {
        sub_141a71740(local_50, v10);
        v11->f0x10894_32 = v3->f0x0_32;
        v11->f0x10898_32 = v7->f0x10_32;
        v11->f0x10890_32 = *(uint32_u *)local_50;
    }
    v12 = ((char *)((void *)a1)) + 1032;
    local_58 = (uint64_t)v12;
    sub_140003f60(((struct s_140003910_0 *)(v12)), 0);
    v13 = ((char *)((void *)a1)) + 1072;
    local_68 = (uint64_t)v13;
    sub_140003f60(((struct s_140003910_0 *)(v13)), 1);
    v14 = ((char *)((void *)a1)) + 1112;
    local_78 = (uint64_t)v14;
    sub_140003f60(((struct s_140003910_0 *)(v14)), 2);
    v15 = ((char *)((void *)a1)) + 1152;
    local_70 = (uint64_t)v15;
    sub_140003f60(((struct s_140003910_0 *)(v15)), 3);
    v16 = ((char *)((void *)a1)) + 1192;
    local_80 = (uint64_t)v16;
    sub_140003f60(((struct s_140003910_0 *)(v16)), 4);
    v17 = ((char *)((void *)a1)) + 1232;
    sub_140003f60(((struct s_140003910_0 *)(v17)), 5);
    v18 = ((char *)((void *)a1)) + 1272;
    local_60 = (uint64_t)v18;
    sub_140003f60(((struct s_140003910_0 *)(v18)), 6);
    v19 = ((char *)((void *)a1)) + 1312;
    sub_140003f60(((struct s_140003910_0 *)(v19)), 7);
    sub_140e61f20(((struct s_140e61f70_0 *)(v7->f0x18_64)), v7->f0x20_16, ((struct s_140003910_0 *)(v12)), 0, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v7->f0x18_64)), v7->f0x20_16, ((struct s_140003910_0 *)(v13)), 1, 6);
    v20 = (struct s_140003d30_0 *)local_78;
    sub_140e61f20(((struct s_140e61f70_0 *)(v7->f0x18_64)), v7->f0x20_16, v20, 2, 6);
    v21 = (struct s_140003d30_0 *)local_70;
    sub_140e61f20(((struct s_140e61f70_0 *)(v7->f0x18_64)), v7->f0x20_16, v21, 3, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v7->f0x18_64)), v7->f0x20_16, ((struct s_140003910_0 *)(v16)), 4, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v7->f0x18_64)), v7->f0x20_16, ((struct s_140003910_0 *)(v17)), 5, 6);
    v22 = (struct s_140003d30_0 *)local_60;
    sub_140e61f20(((struct s_140e61f70_0 *)(v7->f0x18_64)), v7->f0x20_16, v22, 6, 6);
    sub_140e61f20(((struct s_140e61f70_0 *)(v7->f0x18_64)), v7->f0x20_16, ((struct s_140003910_0 *)(v19)), 7, 6);
    sub_140003d30(((struct s_140003910_0 *)(local_58)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(local_68)), 0, 0);
    sub_140003d30(v20, 0, 0);
    sub_140003d30(v21, 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(local_80)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v17)), 0, 0);
    sub_140003d30(v22, 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v19)), 0, 0);
    v23 = v7->f0x30_16;
    if (v23 == 1) {
        v24 = 0;
    } else {
        if (v23 == 0) goto L_14466ed0f;
        sub_144e523e0(local_50, a1->f0x880_16);
        v25 = *(uint64_u *)local_50;
        v24 = (((uint32_t)(v25 >> 32) + (uint32_t)v25 * 0x5cdcfaa7) & 0x7fffffff) % v23;
    }
    v26 = *(uint32_u *)(v7->f0x28_64 + (v24 << 3));
    a1->f0x92c_32 = v26;
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1016)), v26, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
L_14466ed0f:
    a1->f0x9c6_32 = v7->f0x49_32;
    a1->f0x9ca_8 = v7->f0x4d_8;
    a1->f0x9cb_8 = v7->f0x4e_8;
    a1->f0x9cc_8 = v7->f0x4f_8;
    a1->f0x9cf_8 = v7->f0x64_8;
    a1->f0x9d0_8 = v7->f0x67_8;
    a1->f0x914_32 = v7->f0x90_32;
    a1->f0x918_32 = v7->f0x94_32;
    a1->f0x91c_32 = v7->f0x98_32;
    v27 = v7->f0x9c_32;
    a1->f0x920_32 = v27;
    a1->f0x924_64 = v7->f0xa8_64;
    a1->f0x9d8_8 = v7->f0x68_8;
    a1->f0x9d9_8 = v7->f0x69_8;
    a1->f0x9da_8 = v7->f0x6a_8;
    a1->f0x9ef_8 = 0;
    return 1;
}

int8_t sub_14466edc0(uint32_t a1, uint64_t a2)
{
    uint32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    if (v1 == 1) {
        return 1;
    }
    if (v1 != 4) {
        return 0;
    }
    return a2 == 0;
}

int8_t sub_14466ede0(struct s_14466ede0_0 *a1, struct s_14466ede0_1 *a2, void *a3)
{
    uint32_t v1;
    int32_t v2, v5;
    struct s_14466ede0_32 *v3;
    uint64_t v4, v6;

    v1 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)a1)) + 288)), 133);
    *(uint32_u *)a3 = v1;
    if (v1 == -1) {
        return 0;
    }
    v2 = a1->f0x28c_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = ((struct s_140330c10_32 *)(((char *)((void *)a1)) + 656));
    v4 = v2;
    do {
        if ((v3->f0x0_32 ^ v1) > 255) goto continue_14466ee3d;
        v5 = v3->f0x4_32;
        if (((uint32_t)v5 & 0x7fffffff) != 0x6562fc0b) goto continue_14466ee3d;
        if (v5 < 0) {
            v6 = v3->f0x10_64;
        } else {
            a2->f0x8_32 = v3->f0x10_32;
            v6 = v3->f0x8_64;
        }
        a2->f0x0_64 = v6;
        return 1;
    continue_14466ee3d:
        v3 = ((struct s_140330c10_32 *)(((char *)((void *)v3)) + 24));
        v4 = v4 - 1;
    } while (v4 != 0);
    return 0;
}

int8_t sub_14466ee70(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_144eda700(a1)));
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 1556) & 4) != 0 || (*(uint8_t *)(v1 + 1564) & 4) != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_14466eea0(struct class_14665d050 *a1)
{
    struct s_14466eea0_33 *v1;
    struct s_14466eea0_34 *v2;
    uint16_t v3;
    struct s_14466eea0_35 *v4, *v7;
    uint32_t v5;
    uint64_t v6, v9;
    int64_t v8;
    uint32_t local_14;

    sub_14161e160(&local_14, *(uint32_u *)(a1->f0x10_64 + 156));
    v1 = (struct s_14466eea0_33 *)sub_1404502a0(local_14);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14466eea0_34 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14466eea0_35 *)v2->f0x10_64;
    v5 = a1->f0x910_32;
    v6 = v3;
    v7 = v4;
    v8 = v3;
    do {
        v6 = v6 >> 1;
        v9 = v6 * 240;
        if (*(uint32_u *)(((char *)((void *)v7)) + v9) < v5) {
            v6 = ~v6 + v8;
            v7 = ((struct s_140cf23c0_0 *)(((char *)((void *)v7)) + 240 + v9));
        }
        v8 = v6;
    } while (v8 > 0);
    return;
}

int32_t sub_14466ef50(uint32_t a1, struct s_14466ede0_1 *a2)
{
    uint8_t local_4[4];

    return sub_14466ef70(a1, a2, local_4);
}

int32_t sub_14466ef70(uint32_t a1, struct s_14466ede0_1 *a2, void *a3)
{
    struct s_14466ede0_0 *v1;

    v1 = (struct s_14466ede0_0 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14466ede0(v1, a2, a3);
}

int32_t sub_14466efb0(struct class_14665d050 *a1, struct s_14466efb0_1 *a2)
{
    uint32_t v1, v4, v9;
    struct s_14466efb0_32 *v2;
    bool v3;
    struct s_14466efb0_33 *v5;
    void *v6;
    struct s_14466efb0_35 *v7;
    uint16_t v8;
    uint64_t v10;
    uint8_t local_29;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f8be40(v1, 0, 0) != 0) {
        return 1;
    }
    v2 = (struct s_14466efb0_32 *)sub_144eda700(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
    } else {
        sub_143c8b960(((struct s_143c8b960_0 *)(v2)), 3);
        v2->f0x11_8 = v2->f0x11_8 | 2;
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_14466efb0_33 *)sub_1451cada0(v4);
    if (v5 != NULL) {
        v5->f0x1454_8 = v5->f0x1454_8 & 0xdf;
    }
    if (a1->f0x12c_32 != 1) {
        v6 = ((char *)((void *)a1)) + 280;
        sub_14004cf50(((struct class_146400d50 *)(v6)), 0x970c2998, a2);
        local_29 = 1;
        sub_1404b8f10(((struct class_146400d50 *)(v6)), ((uint64_t)(&local_29)));
    }
    sub_14466c140(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0xd0_32, 1);
    v7 = (struct s_14466efb0_35 *)sub_144da6540(a2->f0x9c_32);
    if (v7 != NULL) {
        v7->f0xb90_32 = 0;
    }
    v8 = a1->f0x908_32;
    if (((uint8_t)v8 & 2) != 0) {
        sub_144672f70(a1);
        sub_144676d40(a2);
    } else {
        v9 = a2->f0x9c_32;
        if ((uint8_t)sub_1452cd3a0(v9) != 0) {
            sub_144da6540(v9);
            a1->f0x9f9_8 = 0;
        }
        if (v3 || v2->f0x10888_32 == 0) {
            v10 = 8;
        } else if ((v8 >> 10) & 1) {
            v10 = 4;
        } else {
            v10 = 1;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
    }
    return 0;
}

void sub_14466f110(struct class_14665d050 *a1, struct s_14466f110_1 *a2)
{
    uint32_t v1, v2, v5, v6, v13, v17, v19, v20;
    struct s_1419352e0_1 *v3;
    struct s_14466f110_32 *v4;
    struct s_14466f110_33 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    void *v15, *v16;
    struct s_14466f110_34 *v18;
    struct s_1450caf90_0 *v21;
    uint8_t local_1e;
    uint8_t local_1d;
    uint32_t local_1c;

    if ((a1->f0x908_8 & 0x20) != 0) {
        return;
    }
    v1 = a1->f0x910_32;
    sub_140019da0(a1->f0x8e8_32, &local_1c);
    v2 = a1->f0x838_32;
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
    if ((uint8_t)sub_1419352e0(a2, v3, local_1c, v1) == 0) {
        sub_1437ac6f0(a2->f0x9c_32); return;
    }
    local_1d = 1;
    sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 304)), ((uint64_t)(&local_1d)), 0x488f38d9, a2);
    local_1e = 1;
    sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 328)), ((uint64_t)(&local_1e)), 0x17cdc68f, a2);
    sub_14466c080(a1);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            v17 = a1->f0x838_32;
            if (v17 != 0x1ffff) {
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v19 = v17 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((~v20 & v18->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                    v21 = (struct s_1450caf90_0 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
                    ((struct class_14665dd90 *)((struct class_14665dd90 *)v16))->ctor(v21, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
                }
            }
            v21 = NULL;
            ((struct class_14665dd90 *)((struct class_14665dd90 *)v16))->ctor(v21, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_14466f2e0(struct class_14665d050 *a1, struct s_14466f2e0_1 *a2)
{
    uint32_t v1, v8;
    struct s_14466f2e0_33 *v2;
    struct s_14466f2e0_34 *v3;
    uint8_t v4, v7;
    uint64_t v5, v6;
    struct s_14466f2e0_37 *v9;
    struct s_14466f2e0_38 *v10;
    uint128_t v11, v13, v14, v15;
    struct s_14466f2e0_39 *v12;
    float v16, v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0x908_8 & 2) != 0) {
        sub_144672f70(a1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1414bfbe0(a1->f0x628_32, ((void *)(a1->f0x630_64))) != 0), 1)) {
        if ((uint8_t)sub_144675900(a1, ((struct s_1401ce240_32 *)(a1->f0x638_64))) == 0) {
            sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584))); return;
        }
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14466f2e0_33 *)sub_144fa1860(v1);
    v3 = (struct s_14466f2e0_34 *)sub_144eda700(v1);
    if (v3 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_143c8bd60(v3, (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * 1000.0f) + v3->f0x10ca0_32, 0);
    }
    v4 = a1->f0x908_32;
    if (__builtin_expect(!!((v4 & 0x20) != 0), 0)) {
        a1->f0x9cd_8 = 1;
        v5 = 7;
    } else {
        v6 = sub_14466e890(((struct s_14466cbb0_0 *)(a1)), a2);
        if ((uint8_t)v6 != 0) {
            if (__builtin_expect(!!((v4 & 4) != 0), 0)) {
                v5 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            if (*(uint8_t *)&g_14a4a010d == 1) {
                if ((v3->f0x629_8 & 2) != 0) {
                    v7 = 0;
                } else {
                    v7 = (v3->f0x631_8 & 2) == 0;
                }
                if (v7 == 0 && ((uint32_t)v2->f0xe60_64 & 0x10000000) != 0) {
                    v8 = a2->f0x9c_32;
                    v9 = (struct s_14466f2e0_37 *)sub_14526f780(v8);
                    if (v9 != NULL) {
                        v10 = (struct s_14466f2e0_38 *)v9->f0x1b80_64;
                        if (v10 != NULL && (v10->f0x18_8 & 1) != 0) {
                            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_a8, &local_68);
                            v11 = local_68;
                            v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            local_78 = v11;
                            local_88 = 0;
                            local_b8 = *(uint128_t *)(v12->f0x0_64 + (a1->f0x838_32 & 0x1ffff) * v12->f0x8_32 + 112);
                            sub_144dc3790(&local_b8, &local_98);
                            v13 = v_fsub32x4(local_68, local_98);
                            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                            v17 = as_f32(rsqrtss(as_u32(v16)));
                            sub_1408d3be0(&local_78, &local_88, v8, *(uint32_u *)&g_14a4a015c, (uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16));
                            *(uint128_t *)(((char *)((void *)a1)) + 2032) = local_78;
                            *(uint128_t *)(((char *)((void *)a1)) + 2048) = local_88;
                            a1->f0x908_8 = a1->f0x908_8 | 4;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_144676d10(a2) == 0) {
            if ((uint8_t)sub_144675720(a1) == 0) {
                return;
            }
            sub_144676a50(a1, a2); return;
        }
        v5 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_14466f640(struct class_14665d050 *a1, uint32_t a2)
{
    struct s_14466f640_33 *v1;
    void *v2, *v3;
    uint8_t local_12;
    uint8_t local_11;

    v1 = (struct s_14466f640_33 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2) + 1640))), 284);
    if (v1 != NULL) {
        v1->f0x420_32 = 1;
    }
    if (a1->f0x144_32 == 1) {
        v2 = ((char *)((void *)a1)) + 304;
        local_11 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v2)), ((uint64_t)(&local_11)));
        sub_145436af0(((struct class_146400d50 *)(v2)));
    }
    if (a1->f0x15c_32 != 1) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 328;
    local_12 = 0;
    sub_1404b8f10(((struct class_146400d50 *)(v3)), ((uint64_t)(&local_12)));
    sub_145436af0(((struct class_146400d50 *)(v3))); return;
}

void sub_14466f6d0(struct class_14665d050 *a1)
{
    struct s_14466f6d0_32 *v1;
    uint32_t v2, v3, v6, v7, v14, v18, v21, v22, v40, v42, v43, v46, v47;
    struct s_1419352e0_1 *v4;
    struct s_14466f6d0_33 *v5;
    struct s_14466f6d0_34 *v8;
    uint64_t v9, v10, v11, v12, v15, v50, v51;
    bool v13;
    void *v16, *v17, *v49, *v52;
    struct s_1450caf90_0 *v19;
    struct s_14466f6d0_35 *v20;
    uint128_t v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    float v25;
    struct s_14529f360_0 *v41;
    struct s_145302dc0_1 *v44;
    struct s_14466f6d0_36 *v45;
    uint16_t v48;
    struct s_1450cb0e0_0 *v53;
    struct s_1450cb0e0_0 *v54;
    struct s_1450cb0e0_0 *v55;
    uint32_t local_96c;
    uint128_t local_968;
    uint8_t local_958[64];
    uint8_t local_918[8];
    uint64_t local_568;
    uint8_t local_560[174];
    uint8_t local_488[144];
    uint8_t local_3f8[864];

    v1 = (struct s_14466f6d0_32 *)a1->f0x10_64;
    v2 = a1->f0x910_32;
    sub_140019da0(a1->f0x8e8_32, &local_96c);
    v3 = a1->f0x838_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1419352e0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    if ((uint8_t)sub_1419352e0(v1, v4, local_96c, v2) != 0) {
        *(uint8_t *)local_918 = 1;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 304)), ((uint64_t)(local_918)), 0x488f38d9, v1);
        *(uint8_t *)local_918 = 1;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 328)), ((uint64_t)(local_918)), 0x17cdc68f, v1);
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
                v18 = a1->f0x838_32;
                if (v18 == 0x1ffff) {
                    v19 = NULL;
                } else {
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v21 = v18 & 0x1ffff;
                    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                    if ((~v22 & v20->f0x30_32) != 0) {
                        v19 = NULL;
                    } else if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                        v19 = NULL;
                    } else {
                        v19 = (struct s_1450caf90_0 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
                    }
                }
                ((struct class_14665dd90 *)((struct class_14665dd90 *)v17))->ctor(v19, 0);
                v23 = *(uint128_t *)(((char *)((void *)a1)) + 2032);
                v24 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2048), v23);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v24, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v24, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                    v25 = as_f32((uint32_t)as_u128(atan2f(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v24, v24, 1, 1, 3, 3))));
                } else {
                    v25 = as_f32((uint32_t)sub_140440d80(v1));
                }
                v26 = (uint128_t)as_u32(v25 * 0.63661975f);
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, v28));
                v30 = v_sitof32x4(v29);
                v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0)));
                v32 = v_fmul32x4(v31, v31);
                v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
                v34 = v29 & u128(0x100000001, 0x100000001);
                v35 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v36 = v_select32x4(v_eq32x4(v34, 0), v33, v35);
                v37 = v_select32x4(v_sub32x4(0, v34), v33, v35);
                v38 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
                v39 = v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
                *(uint128_t *)local_958 = v_shuffle32x4(v_shuffle32x4(0, v39, 4, 1, 2, 3), v38, 0, 4, 1, 5);
                *(uint128_t *)&local_958[16] = v_shuffle32x4(v_shuffle32x4(0, v38 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v39, 0, 4, 1, 5);
                *(uint64_u *)&local_958[32] = 0;
                *(uint64_u *)&local_958[40] = 0x3f8000003f800000;
                *(uint128_t *)&local_958[48] = v23;
                sub_1446643d0(((struct class_14665dd90 *)(v17)), local_958);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0); return;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    v40 = v1->f0x9c_32;
    v41 = (struct s_14529f360_0 *)sub_144dd79f0(v40);
    if (v41 == NULL) {
        v42 = v40;
    } else {
        local_968 = *(uint128_t *)(((char *)((void *)a1)) + 2032);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_918))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_968);
        v43 = a1->f0x838_32;
        if (v43 == 0x1ffff) {
            v44 = NULL;
        } else {
            v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v46 = v43 & 0x1ffff;
            v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
            if ((~v47 & v45->f0x30_32) != 0) {
                v44 = NULL;
            } else if ((v47 & 0x7fe0000) != (v43 & 0xfffe0000)) {
                v44 = NULL;
            } else {
                v44 = (struct s_145302dc0_1 *)(v46 * v45->f0x8_32 + v45->f0x0_64);
            }
        }
        sub_145302dc0(local_560, v44);
        *(uint8_t *)&local_560[173] = 12;
        *(uint8_t *)&local_560[29] = *(uint8_t *)&local_560[29] | 4;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_918)), 0xea2a8d1c);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3f8))->ctor(((struct s_1403f7a80_1 *)(local_918)));
        sub_140f20540(v41, ((struct class_1461bf888 *)(local_488)), ((struct class_14641c458 *)(local_3f8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352)), ((struct class_1461bf888 *)(local_488)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3f8))->dtor();
        *(ptr_u *)local_918 = (void *)&g_1466e1680;
        v48 = *(uint16_u *)&local_560[18];
        if (v48 != 0) {
            v49 = *(ptr_u *)&local_560[8];
            v50 = (uint32_t)v48 << 3;
            v51 = 0;
            do {
                v52 = ((char *)(v49)) + v51;
                v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)v52));
                if (__builtin_expect(!!(v53 != NULL), 0)) {
                    sub_1450cb0e0(v53, v52);
                }
                v51 = v51 + 8;
                *(uint64_u *)v52 = 0;
            } while (v50 != v51);
            if (v49 != NULL) {
                sub_144d9c130(((uint64_t)(v49)));
            }
        }
        v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_560));
        if (v54 != NULL) {
            sub_1450cb0e0(v54, local_560);
        }
        *(uint64_u *)local_560 = 0;
        v55 = (struct s_1450cb0e0_0 *)local_568;
        if (v55 != NULL) {
            sub_1450cb0e0(v55, &local_568);
        }
        v42 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144f8be40(v42, 0, 0) == 0) {
        sub_1437ac6f0(v42);
    }
    return;
}

void sub_14466fcc0(struct class_14665d050 *a1, struct s_14466fcc0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v7, v8, v36, v37, v38, v41, v42, v46;
    struct s_1419352e0_1 *v5;
    struct s_14466fcc0_32 *v6;
    struct s_1403e5eb0_0 *v9;
    uint64_t v10, v12, v14, v17, v18, v43, v47;
    int32_t v11, v13, v16;
    struct s_14466fcc0_33 *v15;
    uint128_t v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    float v21;
    struct s_140a51600_1 *v39;
    struct s_14466fcc0_34 *v40;
    struct s_1452e2b10_0 *v44;
    void *v45;
    struct s_1452e2b10_0 *v48;
    uint8_t local_368[44];
    uint32_t local_33c;
    uint8_t local_338[308];
    uint8_t local_1e8[64];
    uint8_t local_1a8[269];

    v1 = a1->f0x908_32;
    if ((v1 & 0x20) == 0) {
        if ((v1 & 2) != 0) {
            sub_144672f70(a1); return;
        }
        v2 = a1->f0x628_32;
        if ((uint8_t)sub_1414bfbe0(v2, ((void *)(a1->f0x630_64))) == 0) {
            if (__builtin_expect(!!(v2 == 2), 1)) {
                sub_144675970(a1, ((struct s_1401ce240_32 *)(a1->f0x638_64)));
            }
        } else if ((uint8_t)sub_144675900(a1, ((struct s_1401ce240_32 *)(a1->f0x638_64))) == 0) {
            sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584))); return;
        }
        v3 = a1->f0x910_32;
        sub_140019da0(a1->f0x8e8_32, &local_33c);
        v4 = a1->f0x838_32;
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
        if ((uint8_t)sub_1419352e0(a2, v5, local_33c, v3) == 0) {
            v9 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
            if (v9 != NULL) {
                if ((uint8_t)sub_1407fb410(v9, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352))) != 0) {
                    v10 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
                }
            }
            if ((a1->f0x908_8 & 4) == 0) {
                v10 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
            }
            if ((uint8_t)sub_14466e890(((struct s_14466cbb0_0 *)(a1)), a2) == 0) {
                v10 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
            }
        } else {
            v11 = a1->f0x68_32;
            if (v11 < 1) {
                v9 = NULL;
            } else {
                v12 = (int64_t)v11 + 1;
                v13 = 0;
                do {
                    v14 = *(uint64_u *)(((char *)((void *)a1)) + (v12 << 3) + 16);
                    if (v14 != 0) {
                        *(uint64_u *)(local_368 + ((int64_t)v13 << 3) + 48) = v14;
                        v13 = v13 + 1;
                    }
                    v12 = v12 - 1;
                } while (v12 > 1);
                if (v13 == 0) {
                    v9 = NULL;
                } else {
                    for (;;) {
                        v15 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_368 + ((int64_t)v13 << 3) + 40)));
                        if ((v15->f0xd0_32 & 0x7ff) == 136) break;
                        v16 = v15->f0x68_32;
                        v13 = v13 - 1;
                        if (v16 < 1) goto continue_b29;
                        v17 = (int64_t)v16 + 1;
                        do {
                            v18 = *(uint64_u *)(((char *)((void *)v15)) + (v17 << 3) + 16);
                            if (v18 != 0) {
                                *(uint64_u *)(local_368 + ((int64_t)v13 << 3) + 48) = v18;
                                v13 = v13 + 1;
                            }
                            v17 = v17 - 1;
                        } while (v17 > 1);
                    continue_b29:
                        if (__builtin_expect(!!(v13 == 0), 1)) {
                            v9 = NULL;
                            goto L_b42;
                        }
                    }
                    v19 = *(uint128_t *)(((char *)((void *)a1)) + 2032);
                    v20 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2048), v19);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v20, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                        v21 = as_f32((uint32_t)as_u128(atan2f(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 3, 3))));
                    } else {
                        v21 = as_f32((uint32_t)sub_140440d80(a2));
                    }
                    v22 = (uint128_t)as_u32(v21 * 0.63661975f);
                    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                    v24 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, v24));
                    v26 = v_sitof32x4(v25);
                    v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0)));
                    v28 = v_fmul32x4(v27, v27);
                    v29 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
                    v30 = v25 & u128(0x100000001, 0x100000001);
                    v31 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v32 = v_select32x4(v_eq32x4(v30, 0), v29, v31);
                    v33 = v_select32x4(v_sub32x4(0, v30), v29, v31);
                    v34 = v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v35 = v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
                    *(uint128_t *)local_1e8 = v_shuffle32x4(v_shuffle32x4(0, v35, 4, 1, 2, 3), v34, 0, 4, 1, 5);
                    *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v_shuffle32x4(0, v34 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v35, 0, 4, 1, 5);
                    *(uint64_u *)&local_1e8[32] = 0;
                    *(uint64_u *)&local_1e8[40] = 0x3f8000003f800000;
                    *(uint128_t *)&local_1e8[48] = v19;
                    sub_1446643d0(((struct class_14665dd90 *)(v15)), local_1e8);
                    if ((uint8_t)sub_144676960(((struct class_14665dd90 *)(v15))) != 0) {
                        v10 = 1;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
                    }
                    v9 = NULL;
                }
            }
        }
    L_b42:
        if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) != 0) {
            sub_144676a50(a1, a2); return;
        }
        v36 = a1->f0x90c_32;
        if (v9 == NULL) {
            v37 = 0;
        } else {
            v37 = (uint8_t)sub_1403e5eb0(v9, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352)));
        }
        if (v36 != 1) {
            if ((v37 | (uint8_t)sub_1434f53b0(a2->f0x9c_32)) == 0) {
                return;
            }
        }
        v38 = a1->f0x838_32;
        if (v38 == 0x1ffff) {
            v39 = NULL;
        } else {
            v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v41 = v38 & 0x1ffff;
            v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
            if ((~v42 & v40->f0x30_32) != 0) {
                v39 = NULL;
            } else if ((v42 & 0x7fe0000) != (v38 & 0xfffe0000)) {
                v39 = NULL;
            } else {
                v39 = (struct s_140a51600_1 *)(v41 * v40->f0x8_32 + v40->f0x0_64);
            }
        }
        *(uint32_u *)&local_1a8[40] = 0;
        *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_1a8 = (void *)&g_1466e4b68;
        *(v256_u *)&local_1a8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1a8[96] = 0x1ffff;
        *(uint128_u *)&local_1a8[100] = 0;
        *(uint128_u *)&local_1a8[112] = 0;
        *(uint32_u *)&local_1a8[128] = 0xffffff;
        *(uint8_t *)&local_1a8[268] = 0;
        *(uint128_u *)&local_1a8[136] = 0;
        *(uint32_u *)&local_1a8[152] = 0;
        *(uint128_t *)&local_1a8[160] = 0;
        *(uint8_t *)&local_1a8[176] = 0;
        *(uint128_u *)&local_1a8[184] = 0;
        *(uint8_t *)&local_1a8[200] = 0;
        *(uint32_u *)&local_1a8[224] = 0;
        *(uint128_t *)&local_1a8[208] = 0;
        *(uint128_t *)&local_1a8[240] = 0;
        *(uint64_u *)&local_1a8[256] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_1a8)));
        sub_140a51600(((struct class_1466e4b68 *)(local_1a8)), v39);
        sub_141a71a10(((struct s_141a71a10_0 *)(local_338)), a2, ((struct s_1400028d0_0 *)(local_1a8)));
        v43 = *(uint64_u *)&local_1a8[256];
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[240]));
        v45 = ((char *)((void *)a1)) + 1536;
        if (v44 != NULL) {
            sub_1452e2b10(v44, *(uint16_u *)&local_1a8[232]);
        }
        v46 = *(uint32_u *)&local_338[304];
        *(uint32_u *)&local_338[304] = (((v46 ^ a1->f0x908_32) & 0x10) ^ (v46 | 0x88)) | 0x400;
        sub_140a51a00(((struct s_140a51a00_0 *)(v45)), local_338, 0x768fe180);
        if ((uint8_t)sub_1414bfbe0(a1->f0x628_32, ((void *)(a1->f0x630_64))) != 0) {
            if ((uint8_t)sub_144675900(a1, ((struct s_1401ce240_32 *)(a1->f0x638_64))) == 0) {
                sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584)));
            }
        }
        *(ptr_u *)&local_338[16] = (void *)&g_1466e4b68;
        *(uint32_u *)&local_338[268] = 0;
        v47 = *(uint64_u *)&local_338[272];
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        *(uint32_u *)&local_338[264] = 0;
        *(uint64_u *)&local_338[272] = 0;
        v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_338[256]));
        if (v48 == NULL) {
            return;
        }
        sub_1452e2b10(v48, *(uint16_u *)&local_338[248]);
        return;
    }
    a1->f0x9cd_8 = 1;
    v10 = 7;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
}

void sub_144670470(struct class_14665d050 *a1)
{
    void *v1, *v2;
    uint8_t local_12;
    uint8_t local_11;

    a1->f0x908_8 = a1->f0x908_8 & 0xfb;
    if (a1->f0x144_32 == 1) {
        v1 = ((char *)((void *)a1)) + 304;
        local_11 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v1)), ((uint64_t)(&local_11)));
        sub_145436af0(((struct class_146400d50 *)(v1)));
    }
    if (a1->f0x15c_32 != 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 328;
    local_12 = 0;
    sub_1404b8f10(((struct class_146400d50 *)(v2)), ((uint64_t)(&local_12)));
    sub_145436af0(((struct class_146400d50 *)(v2))); return;
}

void sub_1446704e0(struct class_14665d050 *a1, struct s_144672600_1 *a2)
{
    sub_144672600(a1, a2, ((struct s_144672600_2 *)(((char *)((void *)a1)) + 352)));
    sub_144674c30(a1, a2); return;
}

void sub_144670510(struct class_14665d050 *a1, struct s_144670510_1 *a2)
{
    struct s_144670510_32 *v1;
    uint64_t v2, v4, v20, v22, v24, v26;
    uint32_t v3, v15, v18, v19;
    uint8_t v5;
    struct s_144670510_35 *v6;
    struct s_144670510_36 *v7;
    uint128_t v8, v10, v11, v12;
    struct s_144670510_37 *v9;
    float v13, v14;
    struct s_140a51600_1 *v16;
    struct s_144670510_39 *v17;
    struct s_1452e2b10_0 *v21;
    void *v23;
    struct s_1452e2b10_0 *v25;
    struct s_1452e2b10_0 *v27;
    struct s_144670510_38 *v28;
    struct s_144670510_33 *v29;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[308];
    uint8_t local_178[269];

    if ((a1->f0x908_8 & 2) != 0) {
        sub_144672f70(a1); return;
    }
    if ((uint8_t)sub_1446760e0(a1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_1446763e0(a1, a2) != 0) {
        return;
    }
    v1 = (struct s_144670510_32 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_144675330(a1) == 0), 1)) {
        if (v1 == NULL) goto L_b27;
        if ((uint8_t)sub_1419c2ab0(((struct s_1413a8250_32 *)(v1->f0x5f0_64)), v1->f0xa9b_8) == 0) goto L_1446707c2;
    }
    if ((*(uint8_t *)(a1->f0x160_64 + 176) & 0x20) == 0) {
        if ((a1->f0x908_8 & 0x20) != 0) {
            a1->f0x9cd_8 = 1;
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v2 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v3 = a2->f0x9c_32;
        v4 = ((uint64_t)(sub_144eda700(v3)));
        if (__builtin_expect(!!(*(uint8_t *)&g_14a4a010d == 1), 1)) {
            if ((*(uint8_t *)(v4 + 1577) & 2) != 0) {
                v5 = 1;
            } else {
                v5 = (*(uint8_t *)(v4 + 1585) & 2) >> 1;
            }
            if (v5 != 0 && a1->f0x9c8_8 != 0) {
                if ((*(uint8_t *)(sub_144fa1860(v3) + 3683) & 0x10) != 0) {
                    v6 = (struct s_144670510_35 *)sub_1452da260(a2);
                    if (v6 != NULL) {
                        v7 = (struct s_144670510_36 *)v6->f0x1b80_64;
                        if (v7 != NULL && (v7->f0x18_8 & 1) != 0) {
                            local_2f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_2f8, local_2c8);
                            v8 = *(uint128_t *)local_2c8;
                            v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            *(uint128_t *)local_178 = v8;
                            local_2d8 = 0;
                            local_308 = *(uint128_t *)(v9->f0x0_64 + (a1->f0x838_32 & 0x1ffff) * v9->f0x8_32 + 112);
                            sub_144dc3790(&local_308, &local_2e8);
                            v10 = v_fsub32x4(*(uint128_t *)local_2c8, local_2e8);
                            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                            v14 = as_f32(rsqrtss(as_u32(v13)));
                            sub_1408d3be0(local_178, &local_2d8, a2->f0x9c_32, *(uint32_u *)&g_14a4a015c, (uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13));
                            *(uint128_t *)(((char *)((void *)a1)) + 2032) = *(uint128_t *)local_178;
                            *(uint128_t *)(((char *)((void *)a1)) + 2048) = local_2d8;
                            a1->f0x908_8 = a1->f0x908_8 | 4;
                        }
                    }
                }
                if ((a1->f0x908_8 & 4) != 0) {
                    v2 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
                }
            }
        }
        if ((uint8_t)sub_144675720(a1) == 0) goto L_b27;
        if ((uint8_t)sub_144676690(a1) != 0) {
            sub_144676700(a1); return;
        }
        v15 = a1->f0x838_32;
        if (v15 == 0x1ffff) {
            v16 = NULL;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v18 = v15 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) {
                v16 = NULL;
            } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                v16 = NULL;
            } else {
                v16 = (struct s_140a51600_1 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
            }
        }
        *(uint32_u *)&local_178[40] = 0;
        *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_178 = (void *)&g_1466e4b68;
        *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_178[96] = 0x1ffff;
        *(uint128_u *)&local_178[100] = 0;
        *(uint32_u *)&local_178[128] = 0xffffff;
        *(uint8_t *)&local_178[268] = 0;
        *(uint128_u *)&local_178[112] = 0;
        *(uint128_u *)&local_178[136] = 0;
        *(uint32_u *)&local_178[152] = 0;
        *(uint128_t *)&local_178[160] = 0;
        *(uint8_t *)&local_178[176] = 0;
        *(uint128_u *)&local_178[184] = 0;
        *(uint8_t *)&local_178[200] = 0;
        *(uint32_u *)&local_178[224] = 0;
        *(uint128_t *)&local_178[208] = 0;
        *(uint128_t *)&local_178[240] = 0;
        *(uint64_u *)&local_178[256] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_178)));
        sub_140a51600(((struct class_1466e4b68 *)(local_178)), v16);
        sub_141a71a10(((struct s_141a71a10_0 *)(local_2c8)), a2, ((struct s_1400028d0_0 *)(local_178)));
        v20 = *(uint64_u *)&local_178[256];
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[240]));
        if (v21 != NULL) {
            sub_1452e2b10(v21, *(uint16_u *)&local_178[232]);
        }
        v22 = sub_144676710(a1->f0x90c_32, a1->f0x9f2_8, a2->f0x9c_32);
        *(uint32_u *)&local_2c8[304] = ((uint32_t)(uint8_t)v22 << 7) + (uint64_t)(*(uint32_u *)&local_2c8[304] & 0xfffffb7f) + 1024;
        if ((uint8_t)sub_1446730c0(a1, local_2c8) != 0) {
            if ((uint8_t)sub_144675900(a1, ((struct s_1401ce240_32 *)(a1->f0x638_64))) == 0) {
                v23 = ((char *)((void *)a1)) + 1536;
                sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584)));
                sub_1416287d0(((struct class_1465b4690 *)(v23)));
                *(ptr_u *)&local_2c8[16] = (void *)&g_1466e4b68;
                *(uint32_u *)&local_2c8[268] = 0;
                v24 = *(uint64_u *)&local_2c8[272];
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)&local_2c8[264] = 0;
                *(uint64_u *)&local_2c8[272] = 0;
                v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[256]));
                if (v25 == NULL) {
                    return;
                }
                sub_1452e2b10(v25, *(uint16_u *)&local_2c8[248]);
                return;
            }
        }
        *(ptr_u *)&local_2c8[16] = (void *)&g_1466e4b68;
        *(uint32_u *)&local_2c8[268] = 0;
        v26 = *(uint64_u *)&local_2c8[272];
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        *(uint32_u *)&local_2c8[264] = 0;
        *(uint64_u *)&local_2c8[272] = 0;
        v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[256]));
        if (v27 == NULL) goto L_b27;
        sub_1452e2b10(v27, *(uint16_u *)&local_2c8[248]);
        goto L_b27;
    }
    if (v1 != NULL) {
    L_1446707c2:
        v28 = (struct s_144670510_38 *)v1->f0x128_64;
        if (v28 != NULL && (v28->f0x7d_8 & 1) != 0) {
            sub_144675460(a1, a2, 0xa9bbdf90);
        }
    }
L_b27:
    if (a1->f0x9cd_8 != 1) {
        if ((uint8_t)sub_144672430(a1, v1) == 0) {
            if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 139) == 0) {
                return;
            }
        }
        v29 = (struct s_144670510_33 *)a1->f0x160_64;
        if (v29 == NULL || (v29->f0xb0_8 & 0x20) != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
        } else {
            sub_1415c31e0(((struct class_1463fa7c0 *)(a1)));
        }
        sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 352)));
    } else {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
    }
    return;
}

void sub_144670b50(struct class_14665d050 *a1)
{
    void *v1, *v2;
    uint8_t local_12;
    uint8_t local_11;

    if (a1->f0x9f3_8 == 0) {
        a1->f0x908_8 = a1->f0x908_8 | 8;
    }
    if (a1->f0x144_32 == 1) {
        v1 = ((char *)((void *)a1)) + 304;
        local_11 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v1)), ((uint64_t)(&local_11)));
        sub_145436af0(((struct class_146400d50 *)(v1)));
    }
    if (a1->f0x15c_32 == 1) {
        v2 = ((char *)((void *)a1)) + 328;
        local_12 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v2)), ((uint64_t)(&local_12)));
        sub_145436af0(((struct class_146400d50 *)(v2)));
    }
    sub_14466cbb0(a1); return;
}

void sub_144670bd0(struct class_14665d050 *a1, struct s_144670bd0_1 *a2)
{
    struct s_144670bd0_32 *v1;
    uint32_t v2, v4, v5, v8, v9;
    struct s_144670bd0_33 *v3;
    void *v6;
    uint64_t v7;
    struct s_144670bd0_34 *v10;
    struct s_144670bd0_36 *v11;

    v1 = (struct s_144670bd0_32 *)sub_144ef6280(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x26_8 = v1->f0x26_8 | 4;
    }
    v2 = a1->f0x838_32;
    if (v2 == 0x1ffff) {
        a1->f0x909_8 = a1->f0x909_8 & 0xbb;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        a1->f0x909_8 = a1->f0x909_8 & 0xbb;
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        a1->f0x909_8 = a1->f0x909_8 & 0xbb;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        a1->f0x909_8 = a1->f0x909_8 & 0xbb;
        return;
    }
    v7 = (uint64_t)v6 + v4 * v3->f0x8_32 + 156;
    v8 = *(uint32_u *)v7;
    if ((uint8_t)sub_144da28f0(v8) == 0) {
        v9 = v8;
    } else if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        v9 = v8;
    } else {
        sub_140b2cb00(0xfe7d9faa, 0, 0, 1.0f, 0);
        sub_140b2b210(0xfe7d9faa, 1.0f, 0);
        v9 = *(uint32_u *)v7;
    }
    v10 = (struct s_144670bd0_34 *)sub_144ef6280(v9);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v10->f0x26_8 = v10->f0x26_8 | 4;
    }
    if (sub_144672600(a1, a2, ((struct s_144672600_2 *)(((char *)((void *)a1)) + 352))) != 0) {
        v11 = (struct s_144670bd0_36 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
        v11->f0x12_8 = v11->f0x12_8 | 0x10;
        v11->f0xfa44_32 = 0x3f000000;
        sub_144674c30(a1, a2);
    }
    sub_144674850(a1);
    a1->f0x818_32 = 0;
    a1->f0x909_8 = a1->f0x909_8 & 0xbb;
    return;
}

void sub_144670d30(struct class_14665d050 *a1, struct s_144670d30_1 *a2)
{
    struct s_144670d30_33 *v1;
    uint32_t v2, v6, v9, v10, v15, v16, v19, v20, v21, v26, v28, v38;
    uint64_t v3, v11, v22, v32, v34, v36, v39, v41;
    uint8_t v4, v12, v14, v24;
    void *v5, *v13, *v25, *v27, *v29, *v31, *v43;
    struct s_144670d30_35 *v7;
    struct s_144670d30_34 *v8;
    struct s_1419352e0_1 *v17;
    struct s_144670d30_36 *v18;
    bool v23;
    struct s_144670d30_37 *v30;
    struct s_1452e2b10_0 *v33;
    struct s_1452e2b10_0 *v35;
    struct s_1452e2b10_0 *v37;
    struct s_1452e2b10_0 *v40;
    struct s_1452e2b10_0 *v42;
    uint128_t v44;
    uint32_t local_2bc;
    uint8_t local_2b8[306];
    uint8_t local_168[269];

    sub_144674850(a1);
    v1 = (struct s_144670d30_33 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
    if ((a1->f0x908_8 & 2) != 0) {
        sub_1446724f0(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 640)));
        v1 = (struct s_144670d30_33 *)sub_144672600(a1, a2, ((struct s_144672600_2 *)(((char *)((void *)a1)) + 352)));
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            sub_144674c30(a1, a2);
        }
        sub_144672a90(a1);
    }
    v2 = a1->f0x628_32;
    if ((uint8_t)sub_1414bfbe0(v2, ((void *)(a1->f0x630_64))) == 0) {
        if (v2 == 2) {
            sub_144675270(a1);
            if (a1->f0x390_32 == 1) {
                if (__builtin_expect(!!((uint8_t)sub_14466ee70(a2->f0x9c_32) == 0 && a1->f0x9d8_8 == 0), 0)) {
                    a1->f0x9cd_8 = 1;
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    v3 = 7;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
            }
        }
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_1446751c0(a1, a2);
    }
    v5 = ((char *)((void *)a1)) + 1536;
    if (a1->f0x9dc_32 != *(uint32_u *)&g_14abbef44) {
        sub_1416287d0(((struct class_1465b4690 *)(v5)));
        sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 1744)));
    }
    v6 = a1->f0x838_32;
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
            v7 = (struct s_144670d30_35 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    v11 = sub_144672430(a1, v1);
    if (v4 == 0) {
        if (v1 == NULL) goto L_144670ea0;
        v12 = (v1->f0xc0_8 & 2) >> 1;
    } else {
        v12 = 0;
    }
    if (((uint8_t)v11 | v12) == 1) {
    L_144670ea0:
        v13 = (void *)a1->f0x160_64;
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 352)));
        } else {
            v14 = *(uint8_t *)(((char *)(v13)) + 176);
            sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 352)));
            if ((v14 & 0x20) != 0) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v3 = 7;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
        if ((uint8_t)sub_143c83330(a1->f0x9dc_32) != 0) {
            if ((uint8_t)sub_14466ee70(a2->f0x9c_32) == 0 && a1->f0x9d8_8 == 0) {
                v3 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
        sub_144675270(a1);
        v15 = a1->f0x910_32;
        sub_140019da0(a1->f0x8e8_32, &local_2bc);
        v16 = a1->f0x838_32;
        if (v16 == 0x1ffff) {
            v17 = NULL;
        } else {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v19 = v16 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) != 0) {
                v17 = NULL;
            } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                v17 = NULL;
            } else {
                v17 = (struct s_1419352e0_1 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
            }
        }
        if ((uint8_t)sub_1419352e0(a2, v17, local_2bc, v15) == 0) {
            v21 = a2->f0x9c_32;
            if ((uint8_t)sub_144f8be40(v21, 0, 0) != 0) {
                v4 = v21;
            } else {
                sub_1437ac6f0(v21);
                v4 = v21;
            }
        } else {
            v4 = 1;
            *(uint8_t *)local_2b8 = 1;
            sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 304)), ((uint64_t)(local_2b8)), 0x488f38d9, a2);
            *(uint8_t *)local_2b8 = 1;
            sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 328)), ((uint64_t)(local_2b8)), 0x17cdc68f, a2);
        }
    }
    v22 = sub_144675330(a1);
    v23 = v1 == NULL;
    if (__builtin_expect(!!((v23 | (uint8_t)v22) == 0), 1)) {
        if ((uint8_t)sub_1419c2ab0(((struct s_1413a8250_32 *)(v1->f0x5f0_64)), v1->f0xa9b_8) == 0) {
            v24 = 0;
            goto L_b47;
        }
    }
    v25 = (void *)a1->f0x160_64;
    if (__builtin_expect(!!(v25 == NULL || (*(uint8_t *)(((char *)(v25)) + 176) & 0x20) == 0), 1)) {
        if (__builtin_expect(!!((a1->f0x908_8 & 0x20) != 0), 1)) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            a1->f0x9cd_8 = 1;
            v3 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        v24 = 1;
    } else {
        v24 = 0;
    }
L_b47:
    if (a1->f0x9cd_8 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v3 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v26 = a1->f0x390_32;
    v27 = ((char *)((void *)a1)) + 860;
    if (v26 != 0) {
        v28 = v26;
    } else {
        if (!v23) {
            v29 = (void *)v1->f0x128_64;
            if (v29 != NULL && ((*(uint8_t *)(((char *)(v29)) + 123) & 0x40) != 0 || (*(uint8_t *)(((char *)(v29)) + 124) & 8) != 0)) {
                v30 = (struct s_144670d30_37 *)v1->f0x5f0_64;
                if ((uint8_t)sub_1419c2ab0(v30, v1->f0xa9b_8) == 0 && (v30 == NULL || (v30->f0x11c_32 == 0 && v30->f0x13c_32 == 0))) goto L_b60;
            }
        }
        sub_144675400(((struct s_144654150_0 *)(v27)));
        sub_144675440(((struct s_144655540_0 *)(v27)), 15);
        sub_144675440(((struct s_144655540_0 *)(v27)), 21);
    L_b60:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144672fa0(((struct s_144655540_0 *)(v27)), a2, v7, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
        v28 = a1->f0x390_32;
    }
    if (v1 == NULL) {
        if ((a1->f0x908_32 & 0x4000) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    }
    if (!(((v24 ^ 1) | (v7 == NULL)) != 0)) {
        if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) != 0) {
            *(uint8_t *)&local_2b8[10] = 0;
            if ((uint8_t)sub_14466ef50(v7->f0x9c_32, ((struct s_14001b020_1 *)(local_2b8))) != 0 && (*(uint8_t *)&local_2b8[10] & 2) != 0) {
                sub_144673ea0(((struct s_144655540_0 *)(v27)), 2);
            }
        }
        if (v28 == 2) {
            sub_143c8b290(a2->f0x9c_32, 16);
            sub_143c8b290(a2->f0x9c_32, 8);
            sub_143c8b960(((struct s_143c8b960_0 *)(sub_144eda700(a2->f0x9c_32))), 15);
            sub_1446751c0(a1, a2);
        } else if (v28 != 1) {
            a1->f0x9dc_32 = 0;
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
            sub_140a51600(((struct class_1466e4b68 *)(local_168)), v7);
            sub_141a71a10(((struct s_141a71a10_0 *)(local_2b8)), a2, ((struct s_1400028d0_0 *)(local_168)));
            v32 = *(uint64_u *)&local_168[256];
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
            if (v33 != NULL) {
                sub_1452e2b10(v33, *(uint16_u *)&local_168[232]);
            }
            *(uint8_t *)&local_2b8[305] = *(uint8_t *)&local_2b8[305] | 4;
            sub_140a51a00(((struct s_140a51a00_0 *)(v5)), local_2b8, 0x706f446);
            *(ptr_u *)&local_2b8[16] = (void *)&g_1466e4b68;
            *(uint32_u *)&local_2b8[268] = 0;
            v34 = *(uint64_u *)&local_2b8[272];
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)&local_2b8[264] = 0;
            *(uint64_u *)&local_2b8[272] = 0;
            v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2b8[256]));
            if (v35 == NULL) {
                sub_1446751c0(a1, a2);
            } else {
                sub_1452e2b10(v35, *(uint16_u *)&local_2b8[248]);
                sub_1446751c0(a1, a2);
            }
        } else {
            if (a1->f0x9dc_32 != *(uint32_u *)&g_14abbef44) {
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
                sub_140a51600(((struct class_1466e4b68 *)(local_168)), v7);
                sub_141a71a10(((struct s_141a71a10_0 *)(local_2b8)), a2, ((struct s_1400028d0_0 *)(local_168)));
                v36 = *(uint64_u *)&local_168[256];
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
                if (v37 != NULL) {
                    sub_1452e2b10(v37, *(uint16_u *)&local_168[232]);
                }
                *(uint8_t *)&local_2b8[305] = *(uint8_t *)&local_2b8[305] | 4;
                sub_140a51a00(((struct s_140a51a00_0 *)(v5)), local_2b8, 0xa8f946d1);
                v38 = a1->f0x628_32;
                if (v38 != 1) {
                    if ((uint8_t)sub_1414bfbe0(v38, ((void *)(a1->f0x630_64))) == 0) {
                        *(ptr_u *)&local_2b8[16] = (void *)&g_1466e4b68;
                        *(uint32_u *)&local_2b8[268] = 0;
                        v39 = *(uint64_u *)&local_2b8[272];
                        if (v39 != 0) {
                            sub_144d9c130(v39);
                        }
                        *(uint32_u *)&local_2b8[264] = 0;
                        *(uint64_u *)&local_2b8[272] = 0;
                        v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2b8[256]));
                        if (v40 != NULL) {
                            sub_1452e2b10(v40, *(uint16_u *)&local_2b8[248]);
                        }
                        if (a1->f0x9dc_32 == *(uint32_u *)&g_14abbef44) {
                            sub_1446751c0(a1, a2);
                            goto L_b103;
                        }
                        if ((uint8_t)sub_14466ee70(a2->f0x9c_32) != 0) {
                            sub_1446751c0(a1, a2);
                            goto L_b103;
                        }
                        if (a1->f0x9d8_8 != 0) {
                            sub_1446751c0(a1, a2);
                            goto L_b103;
                        }
                        a1->f0x9cd_8 = 1;
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
                        return;
                    }
                }
                a1->f0x9dc_32 = *(uint32_u *)&g_14abbef44;
                sub_143c8b290(a2->f0x9c_32, 8);
                sub_143c8b960(((struct s_143c8b960_0 *)(sub_144eda700(a2->f0x9c_32))), 9);
                *(ptr_u *)&local_2b8[16] = (void *)&g_1466e4b68;
                *(uint32_u *)&local_2b8[268] = 0;
                v41 = *(uint64_u *)&local_2b8[272];
                if (v41 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 9);
                }
                *(uint32_u *)&local_2b8[264] = 0;
                *(uint64_u *)&local_2b8[272] = 0;
                v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2b8[256]));
                if (v42 == NULL) {
                    return;
                }
                sub_1452e2b10(v42, *(uint16_u *)&local_2b8[248]);
                return;
            }
            sub_1446751c0(a1, a2);
        }
    } else {
        if (v28 == 2) {
            sub_143c8b290(a2->f0x9c_32, 16);
            sub_143c8b290(a2->f0x9c_32, 8);
            sub_143c8b960(((struct s_143c8b960_0 *)(sub_144eda700(a2->f0x9c_32))), 15);
        } else if (v28 != 1) {
            sub_144675460(a1, a2, 0x706f446);
        } else {
            sub_143c8b290(a2->f0x9c_32, 16);
            sub_143c8b290(a2->f0x9c_32, 8);
            sub_143c8b960(((struct s_143c8b960_0 *)(sub_144eda700(a2->f0x9c_32))), 9);
            sub_144675460(a1, a2, 0xa8f946d1);
            if ((uint8_t)sub_143c83330(a1->f0x9dc_32) != 0) {
                v31 = (void *)a1->f0x160_64;
                if (v31 != NULL && (*(uint8_t *)(((char *)(v31)) + 125) & 1) != 0) {
                    a1->f0x9dc_32 = 0;
                }
            }
        }
    }
L_b103:
    v43 = (void *)a1->f0x160_64;
    if (v43 != NULL && (*(uint8_t *)(((char *)(v43)) + 176) & 0x20) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = (uint128_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1457e63d0(a2, insert128(v44, as_u32(as_f32((uint32_t)v44) * a1->f0x820_f32), 0, 32), 0);
    sub_1457e6290(a2, *(uint32_u *)&g_149e3f754);
    return;
}

void sub_144671770(struct class_14665d050 *a1, struct s_144671770_1 *a2)
{
    struct s_144671770_32 *v1;
    uint32_t v2, v4, v5, v8, v9;
    struct s_144671770_33 *v3;
    void *v6;
    uint64_t v7;
    struct s_144671770_34 *v10;
    struct s_144671770_35 *v11;

    a1->f0x9dc_32 = 0;
    a1->f0x9d4_32 = 0;
    sub_143c8b290(a2->f0x9c_32, 16);
    v1 = (struct s_144671770_32 *)sub_144ef6280(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x26_8 = v1->f0x26_8 & 0xfb;
    }
    sub_144655540(((struct s_144655540_0 *)(((char *)((void *)a1)) + 860)));
    v2 = a1->f0x838_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = (uint64_t)v6 + v4 * v3->f0x8_32 + 156;
                    v8 = *(uint32_u *)v7;
                    if ((uint8_t)sub_144da28f0(v8) == 0) {
                        v9 = v8;
                    } else if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
                        v9 = v8;
                    } else {
                        sub_142910600(0xfe7d9faa, 0);
                        v9 = *(uint32_u *)v7;
                    }
                    v10 = (struct s_144671770_34 *)sub_144ef6280(v9);
                    if (v10 != NULL) {
                        v10->f0x26_8 = v10->f0x26_8 & 0xfb;
                    }
                }
            }
        }
    }
    v11 = (struct s_144671770_35 *)sub_144eda700(a2->f0x9c_32);
    if (v11 != NULL) {
        v11->f0x12_8 = v11->f0x12_8 & 0xef;
    }
    return;
}

void sub_144671870(struct class_14665d050 *a1, struct s_144671870_1 *a2)
{
    struct s_144671870_32 *v1;
    uint32_t v2, v5, v10;
    struct s_144671870_34 *v3;
    void *v4, *v9;
    uint64_t v6, v8;
    struct s_144671870_35 *v7;

    v1 = (struct s_144671870_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1089c_32;
    v1->f0x1089c_32 = 0;
    v3 = (struct s_144671870_34 *)sub_14162c060(((struct s_14162c060_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 120))), v2);
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v4 = (void *)sub_144f97130(56);
    sub_1437ac8c0(v4);
    a1->f0x3f0_64 = (uint64_t)v4;
    *(ptr_u *)v4 = v3;
    v5 = v3->f0xc8_32;
    v6 = v3->f0xa8_16;
    v7 = (struct s_144671870_35 *)v3->f0xa0_64;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v5 ? v8 : ~v8 + v6;
        v7 = (struct s_144671870_35 *)(v10 < v5 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    sub_144674200(a1, 0, ((struct s_144671980_33 *)(v7->f0x8_64)));
    sub_144672600(a1, a2, ((struct s_144672600_2 *)(((char *)((void *)a1)) + 352)));
    sub_1446743b0(a1); return;
}

void sub_144671980(struct class_14665d050 *a1, struct s_144672600_1 *a2)
{
    uint64_t v1, v8, v11, v13;
    struct s_144671980_32 *v2;
    struct s_144671980_33 *v3;
    struct s_144671980_36 *v4;
    struct s_144671980_37 *v5;
    struct s_144671980_38 *v6;
    uint32_t v7, v9, v15;
    struct s_144671980_34 *v10;
    struct s_144671980_35 *v12;
    void *v14;

    if ((a1->f0x908_8 & 0x20) != 0) {
        a1->f0x9cd_8 = 1;
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v1 = 7;
    } else {
        v2 = (struct s_144671980_32 *)a1->f0x3f0_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v3 = (struct s_144671980_33 *)v2->f0x8_64;
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 139) == 0) {
            if (__builtin_expect(!!(v2->f0x18_8 != 1), 0)) {
                sub_144674590(a1, a2); return;
            }
            v4 = (struct s_144671980_36 *)((uint64_t (*)(FD_ANYARGS))sub_1413c4a40)(a1, 139);
            if (v4 == NULL) {
                sub_144674590(a1, a2); return;
            }
            v5 = (struct s_144671980_37 *)v4->f0x5f0_64;
            if (v5 != NULL) {
                v6 = (struct s_144671980_38 *)v4->f0x10_64;
                if (v6 != NULL) {
                    if ((uint8_t)sub_1413c4ae0(v5->f0x39_8, (uint8_t)v5->f0x678_32, v6->f0x9c_32) != 0) goto L_b3;
                }
            }
            if ((uint8_t)sub_1419c2ab0(v5, v4->f0xa9b_8) == 0) {
                sub_144674590(a1, a2); return;
            }
        }
    L_b3:
        v7 = v3->f0x40_32;
        if (((uint8_t)v7 & 4) != 0) {
            v8 = 16;
        } else {
            v8 = ((uint64_t)(((a1->f0x390_32 ^ 1) | (v7 & 8)) != 0) << 2) + 16;
        }
        v9 = *(uint32_u *)(((char *)((void *)v2)) + v8);
        if (v9 == 0) {
            v1 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v10 = (struct s_144671980_34 *)v2->f0x0_64;
        v11 = v10->f0xa8_16;
        v12 = (struct s_144671980_35 *)v10->f0xa0_64;
        do {
            v13 = v11 >> 1;
            v14 = ((char *)((void *)v12)) + (v13 << 4);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v9 ? v13 : ~v13 + v11;
            v12 = (struct s_144671980_35 *)(v15 < v9 ? (uint64_t)v14 + 16 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        sub_144674200(a1, v3, ((struct s_144671980_33 *)(v12->f0x8_64)));
        if (a1->f0x160_64 != 0) {
            sub_144672600(a1, a2, ((struct s_144672600_2 *)(((char *)((void *)a1)) + 352)));
            sub_1446743b0(a1); return;
        }
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144671b40(struct class_14665d050 *a1)
{
    uint64_t v1;

    v1 = a1->f0x3f0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        a1->f0x3f0_64 = 0;
    }
    return;
}

void sub_144671b70(struct class_14665d050 *a1, struct s_144672600_1 *a2)
{
    uint32_t v1, v4, v6, v8, v9, v12, v14, v15, v16, v20, v21, v23, v24;
    float v2;
    struct s_144671b70_33 *v3;
    void *v5, *v10, *v13, *v18, *v19;
    uint128_t v7, v11;
    struct s_144671b70_34 *v17;
    struct s_144671b70_37 *v22;
    struct s_144673cb0_2 *v25;
    uint8_t local_78[60];

    sub_144672600(a1, a2, ((struct s_144672600_2 *)(((char *)((void *)a1)) + 352)));
    v1 = a1->f0x1c0_32;
    if (v1 == 0) {
        v2 = 3.0f;
    } else {
        v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v4 = v3->f0x20_32;
        if (v4 == 0) {
            v2 = 3.0f;
        } else {
            v5 = (void *)v3->f0x28_64;
            v6 = v4 - 1;
            v7 = (uint8_t)v1 & 0x7f;
            v8 = v1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v1) goto continue_144671c15;
                        v16 = (v9 << 4) | v15;
                        if (v16 == -1) {
                            v2 = 3.0f;
                            goto break_b12;
                        }
                        v17 = (struct s_144671b70_34 *)a1->f0x160_64;
                        v18 = ((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20;
                        sub_141b820e0(((void *)(v17->f0x58_64)), v17->f0x60_16, local_78, 0);
                        v19 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(v18)), local_78);
                        if (v19 == NULL) {
                            v2 = 3.0f;
                            goto break_b12;
                        }
                        v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v19, 4))(v19)) * 0.95f;
                        goto break_b12;
                    continue_144671c15:
                        v20 = (v14 - 1) & v14;
                        v14 = v20;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v2 = 3.0f;
                    break;
                }
                v8 = v9 + 1;
            }
        }
    }
break_b12:
    *(uint32_u *)&local_78[32] = 0;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_78[36] = 0;
    }
    *(uint64_u *)&local_78[40] = 0xd0000000d;
    *(uint64_u *)&local_78[48] = 15;
    *(uint32_u *)&local_78[56] = 0;
    *(uint64_u *)&local_78[8] = 0x3f8000003f800000;
    *(uint64_u *)&local_78[16] = 0x3f8000003f800000;
    *(float_u *)&local_78[4] = v2;
    v21 = a1->f0x838_32;
    if (v21 != 0x1ffff) {
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v23 = v21 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
            v25 = (struct s_144673cb0_2 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
            sub_144673cb0(((struct s_144655540_0 *)(((char *)((void *)a1)) + 860)), ((struct s_141718550_37 *)(local_78)), a2, v25);
            return;
        }
    }
    v25 = NULL;
    sub_144673cb0(((struct s_144655540_0 *)(((char *)((void *)a1)) + 860)), ((struct s_141718550_37 *)(local_78)), a2, v25);
    return;
}

void sub_144671d90(struct class_14665d050 *a1, struct s_144672fa0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v10, v13, v14, v17, v18;
    struct s_144671d90_33 *v4;
    void *v7, *v8, *v9, *v19;
    struct s_140a51600_1 *v11;
    struct s_144671d90_36 *v12;
    uint64_t v15, v20;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v21;
    uint8_t local_2a8[308];
    uint8_t local_158[269];

    v1 = a1->f0x908_32;
    if ((v1 & 2) != 0) {
        sub_144672f70(a1); return;
    }
    v2 = a1->f0x628_32;
    if ((uint8_t)sub_1414bfbe0(v2, ((void *)(a1->f0x630_64))) != 0) {
        sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584))); return;
    }
    if ((v1 & 0x20) != 0) {
        a1->f0x9cd_8 = 1;
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7); return;
    }
    v3 = a1->f0x838_32;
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
    v8 = ((char *)((void *)a1)) + 860;
    v9 = ((char *)(v7)) + v5 * v4->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144672fa0(((struct s_144655540_0 *)(v8)), a2, ((struct s_1400016d0_33 *)(v9)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    v10 = a1->f0x838_32;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v11 = NULL;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = NULL;
        } else {
            v11 = (struct s_140a51600_1 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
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
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v11);
    sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), a2, ((struct s_1400028d0_0 *)(local_158)));
    v15 = *(uint64_u *)&local_158[256];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v16 != NULL) {
        sub_1452e2b10(v16, *(uint16_u *)&local_158[232]);
    }
    v17 = *(uint32_u *)&local_2a8[304];
    v18 = v17 | 8;
    *(uint32_u *)&local_2a8[304] = (((v17 ^ a1->f0x908_32) & 0x10) ^ v18) | 0x400;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1446730c0)(a1, local_2a8, (uint8_t)v18)   == 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
    } else {
        v19 = ((char *)((void *)a1)) + 1536;
        sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584)));
        sub_1416287d0(((struct class_1465b4690 *)(v19)));
    }
    *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_2a8[268] = 0;
    v20 = *(uint64_u *)&local_2a8[272];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_2a8[264] = 0;
    *(uint64_u *)&local_2a8[272] = 0;
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
    if (v21 != NULL) {
        sub_1452e2b10(v21, *(uint16_u *)&local_2a8[248]);
    }
    return;
}

void sub_144672100(struct class_14665d050 *a1)
{
    sub_144655540(((struct s_144655540_0 *)(((char *)((void *)a1)) + 860))); return;
}

int32_t sub_144672110(struct class_14665d050 *a1)
{
    struct s_144672110_32 *v1;
    uint64_t v2;
    uint32_t v3, v6, v7, v8;
    struct s_140a51600_1 *v4;
    struct s_144672110_33 *v5;
    uint8_t local_20[16];

    v1 = (struct s_144672110_32 *)a1->f0x10_64;
    if (a1->f0x9f8_8 == 1) {
        a1->f0x9f8_8 = 0;
        v2 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
        if (__builtin_expect(!!(v2 != 0), 1)) {
            *(uint32_u *)local_20 = 0x1000000;
            *(uint16_u *)&local_20[4] = 0;
            *(uint64_u *)&local_20[8] = 0x100000002;
            sub_140407090(((struct s_140407090_0 *)(v2 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_20)));
        }
    }
    if ((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) != 0 || a1->f0x9cd_8 != 1) {
        return 1;
    }
    v3 = a1->f0x838_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_140a51600_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    a1->f0x9f3_8 = 0;
    if ((uint8_t)sub_144672ad0(a1, v1, v4) == 0) {
        v8 = 1;
    } else {
        sub_144672d80(a1, v1);
        v8 = 0;
    }
    return v8;
}

void sub_144672220(struct class_14665d050 *a1)
{
    struct s_144672220_32 *v1;
    struct s_144672220_33 *v2;
    struct s_144672220_34 *v3;
    uint64_t v4, v7, v8, v9;
    struct s_144672430_1 *v5;
    bool v6;

    v1 = (struct s_144672220_32 *)a1->f0x10_64;
    v2 = (struct s_144672220_33 *)sub_144eda700(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x15_8 = v2->f0x15_8 | 0x10;
    }
    if ((uint8_t)sub_144672320(a1, v1) != 0) {
        return;
    }
    v3 = (struct s_144672220_34 *)a1->f0x160_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    v4 = sub_144e238f0(v1->f0x9c_32);
    if ((v3->f0xb0_32 & (((uint32_t)(uint8_t)v4 << 22) + 0x400000)) == 0) {
        v5 = (struct s_144672430_1 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
        v6 = v5 == NULL;
        if (__builtin_expect(!!(v6), 0)) {
            v5 = NULL;
        }
        v7 = sub_144672430(a1, v5);
        v8 = sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 139);
        v9 = sub_144f8be40(v1->f0x9c_32, 0, 0);
        if (!v6 && (uint8_t)v7 == 0 && (uint8_t)v8 == 0 && (uint8_t)v9 == 0) {
            return;
        }
        sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 352)));
    } else if (!(a1->f0xd4_f32 > 0.5f)) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
}

int32_t sub_144672320(struct class_14665d050 *a1, struct s_144672320_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v2, v4, v6;
    struct s_144672320_32 *v3;
    uint64_t v5, v9;
    struct class_14665a300 *v7;
    struct class_146714550 *v8;

    v1 = a1->f0x628_32;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == 1) {
        return v2;
    }
    if (v1 != 2) {
        return 0;
    }
    sub_1446724f0(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584)));
    v3 = (struct s_144672320_32 *)a1->f0x160_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a2->f0x9c_32;
    v5 = sub_144e238f0(v4);
    v6 = v3->f0xb0_32;
    if ((uint8_t)v5 == 0) {
        if ((v6 & 0x400000) != 0) goto L_b6;
    }
    if ((((uint8_t)v5 ^ 1) | !((v6 >> 23) & 1)) != 0) {
        sub_144672600(a1, a2, ((struct s_144672600_2 *)(((char *)((void *)a1)) + 352)));
        return v2;
    }
L_b6:
    if ((uint8_t)sub_14506d5a0(v4) == 0) {
        return 0;
    }
    v7 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
    v8 = (struct class_146714550 *)sub_140871a00();
    if (v8 == NULL) {
        v9 = a2->f0x9c_32;
        v8 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v8))->ctor();
        v8->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v8->f0x10_32 = 344;
        v8->f0xa0_16 = 0;
        v9 = a2->f0x9c_32;
        v8->f0xa8_64 = (uint64_t)v7;
    }
    sub_140871790(v9, v8);
    return 0;
}

int8_t sub_144672430(struct class_14665d050 *a1, struct s_144672430_1 *a2)
{
    struct s_144672430_32 *v1;
    struct s_144672430_33 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_144672430_34 *v5, *v8;
    uint32_t v6, v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144672430_32 *)a2->f0x5f0_64;
    if (v1 != NULL) {
        v2 = (struct s_144672430_33 *)a2->f0x10_64;
        if (v2 != NULL) {
            v3 = sub_1413c4ae0(v1->f0x39_8, (uint8_t)v1->f0x678_32, v2->f0x9c_32);
            if ((uint8_t)v3 != 0) {
                v4 = 1;
                if (a1->f0x9c4_8 != 0) {
                    return v4;
                }
                v5 = (struct s_144672430_34 *)a2->f0x128_64;
                if (v5 == NULL) {
                    return 0;
                }
                v6 = v5->f0xb0_32;
                if (__builtin_expect(!!(((uint8_t)v6 & 0x20) == 0 || a1->f0x9c5_8 == 0), 1)) {
                    v7 = v6;
                    goto L_b12;
                }
                return v4;
            }
        }
    }
    if ((uint8_t)sub_141a71720(v1) == 0) {
        return 0;
    }
    v8 = (struct s_144672430_34 *)a2->f0x128_64;
    if (v8 == NULL) {
        return 0;
    }
    v7 = v8->f0xb0_32;
L_b12:
    if ((v7 & 0x420) == 32) {
        a1->f0x908_8 = a1->f0x908_8 | 0x80;
        sub_1437ac880(((struct s_1437ac7c0_0 *)(((char *)((void *)a1)) + 2556)));
    }
    return 0;
}

void sub_1446724f0(struct class_14665d050 *a1, struct s_1446724f0_1 *a2)
{
    void *v1, *v3, *v4, *v5;
    v256_t v2, v7, v8;
    uint32_t v6, v9;

    v1 = ((char *)((void *)a1)) + 352;
    if (v1 != a2) {
        sub_140a410b0(v1, ((struct s_1400016d0_33 *)(a2->f0x0_64)));
        sub_140872980(((char *)((void *)a1)) + 360, ((struct s_1400016d0_33 *)(a2->f0x8_64)));
    }
    v2 = *(v256_u *)(((char *)((void *)a2)) + 16);
    v3 = ((char *)((void *)a1)) + 416;
    v4 = ((char *)((void *)a1)) + 384;
    *(v256_u *)v4 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v5 = ((char *)((void *)a1)) + 368;
    *(v256_u *)v5 = v2;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(v3)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 64)));
    v6 = a2->f0x5b_32;
    a1->f0x1b8_32 = a2->f0x58_32;
    a1->f0x1bb_32 = v6;
    v7 = *(v256_u *)(((char *)((void *)a2)) + 107);
    *(v256_u *)(((char *)((void *)a1)) + 448) = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 459) = v7;
    if (a1->f0x9f1_8 == 1) {
        v8 = *(v256_u *)(((char *)((void *)a1)) + 1952);
        *(v256_u *)v4 = *(v256_u *)(((char *)((void *)a1)) + 1968);
        *(v256_u *)v5 = v8;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(v3)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 2000)));
        v9 = a1->f0x7eb_32;
        a1->f0x1b8_32 = a1->f0x7e8_32;
        a1->f0x1bb_32 = v9;
        a1->f0x9f1_8 = 0;
    }
    sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 1536)));
    sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 1744))); return;
}

void *sub_144672600(struct class_14665d050 *a1, struct s_144672600_1 *a2, struct s_144672600_2 *a3)
{
    uint32_t v1, v4, v5, v12, v16, v17, v19, v21, v22, v23, v24, v43;
    struct s_140a51600_1 *v2;
    struct s_144672600_32 *v3;
    struct s_144672600_33 *v6;
    uint64_t v7, v8, v9, v10, v13, v44;
    bool v11, v30;
    void *v14, *v15, *v20, *v26, *v40, *v42;
    struct s_144672600_34 *v18;
    struct s_144672600_35 *v25;
    float v27;
    struct s_144672600_36 *v28, *v29, *v38, *v39;
    struct s_144672600_37 *v31;
    struct s_144672600_38 *v32;
    struct s_144672600_39 *v33, *v34;
    struct s_144672600_40 *v35, *v36;
    struct s_144672600_41 *v37;
    struct s_144672600_43 *v41;
    struct s_1452e2b10_0 *v45;
    uint8_t local_158[269];

    if (a3->f0x0_64 == 0) {
        return NULL;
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
    v1 = a1->f0x838_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140a51600_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v2);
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
            ((struct class_1466605f0 *)((struct class_1466605f0 *)v15))->ctor(a3, ((struct s_1400028d0_0 *)(local_158)), 0, 0);
            v16 = a1->f0x310_32;
            if (v16 == 0x1ffff) {
                v17 = 0x1ffff;
            } else {
                v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v19 = v16 & 0x1ffff;
                v20 = (void *)v18->f0x28_64;
                v21 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v19 << 2));
                if ((v16 ^ v21) > 0x1ffff) {
                    v17 = 0x1ffff;
                } else {
                    v22 = v18->f0x30_32;
                    if ((v21 & v22) != v22 || v18->f0x0_64 == 0) {
                        v17 = 0x1ffff;
                    } else {
                        v23 = v18->f0x8_32;
                        v24 = (v19 * v23 / v23) & 0x1ffff;
                        v17 = (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                    }
                }
            }
            *(uint32_u *)(((char *)(v15)) + 1536) = v17;
            a1->f0x310_32 = 0x1ffff;
            v25 = (struct s_144672600_35 *)sub_144eda700(a2->f0x9c_32);
            v26 = ((char *)((void *)a1)) + 968;
            v25->f0xfa40_32 = a1->f0x810_32;
            v27 = a1->f0x81c_f32;
            v25->f0xfa94_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), (uint128_t)as_u32(v27), u128(0x3f8000003f800000, 0x3f8000003f800000));
            a1->f0x810_32 = 0xbf800000;
            v28 = (struct s_144672600_36 *)a1->f0x3e8_64;
            if (v28 != NULL) {
                v29 = (struct s_144672600_36 *)atomic_cas64((uint64_t)&a1->f0x3e8_64, (uint64_t)v28, 0);
                v30 = v28 == v29;
                if ((uint64_t)v28 == (v30 ? (uint64_t)v28 : (uint64_t)v29)) {
                    v31 = (struct s_144672600_37 *)v28->f0x18_64;
                    for (; v31 != NULL; v31 = ((struct s_144672600_37 *)(v31->f0x0_64))) {
                        v32 = (struct s_144672600_38 *)v31->f0x8_64;
                        if (v32 == v26 && (uint64_t)v32 != v31->f0x18_64) {
                            v31->f0x8_64 = v32->f0x10_64;
                            v31->f0x28_8 = v31->f0x28_8 & 0xfe;
                        }
                    }
                    v33 = (struct s_144672600_39 *)v28->f0x0_64;
                    if (v33 == v26) {
                        v28->f0x0_64 = v33->f0x10_64;
                        a1->f0x3d8_64 = 0;
                        v34 = (struct s_144672600_39 *)v28->f0x0_64;
                        if (v34 == NULL) {
                            v28->f0x8_64 = 0;
                        } else {
                            v34->f0x18_64 = 0;
                        }
                    } else {
                        v35 = (struct s_144672600_40 *)v28->f0x8_64;
                        if (v35 == v26) {
                            v28->f0x8_64 = v35->f0x18_64;
                            a1->f0x3e0_64 = 0;
                            v36 = (struct s_144672600_40 *)v28->f0x8_64;
                            if (v36 != NULL) {
                                v36->f0x10_64 = 0;
                            }
                        } else {
                            v37 = (struct s_144672600_41 *)a1->f0x3d8_64;
                            *(ptr_u *)(a1->f0x3e0_64 + 16) = v37;
                            v37->f0x18_64 = a1->f0x3e0_64;
                            *(uint128_u *)&a1->f0x3d8_64 = 0;
                        }
                    }
                    v28->f0x10_64 = v28->f0x10_64 - 1;
                }
            }
            v38 = ((struct s_144672600_36 *)(((char *)(v15)) + 1584));
            v39 = (struct s_144672600_36 *)atomic_cas64((uint64_t)&a1->f0x3e8_64, 0, (uint64_t)v38);
            if (-(uint64_t)v39 == 0) {
                v40 = ((char *)(v15)) + 1592;
                v41 = ((struct s_1400065c0_32 *)(*(ptr_u *)v40));
                if (v41 == NULL) {
                    *(ptr_u *)v40 = v26;
                } else {
                    v41->f0x10_64 = (uint64_t)v26;
                    a1->f0x3e0_64 = *(uint64_u *)v40;
                    *(ptr_u *)v40 = v26;
                    if (v38->f0x0_64 != 0) goto L_1446729b5;
                }
                v38->f0x0_64 = (uint64_t)v26;
            L_1446729b5:
                v42 = ((char *)(v15)) + 1600;
                *(uint64_u *)v42 = *(uint64_u *)v42 + 1;
            }
            a1->f0x9cd_8 = 0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
            sub_1437add40(((struct s_1400016d0_33 *)(a3->f0x0_64)), a2);
            v43 = v25->f0x10888_32;
            if (a1->f0x850_32 != v43) {
                a1->f0x850_32 = v43;
            }
            sub_14466cc00(a1, a2);
            a1->f0x9ce_8 = 0;
            sub_1446644d0(a2->f0x9c_32, a3->f0x8a_8);
            sub_144672a90(a1);
            *(ptr_u *)local_158 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_158[252] = 0;
            v44 = *(uint64_u *)&local_158[256];
            if (v44 != 0) {
                sub_144d9c130(v44);
            }
            *(uint32_u *)&local_158[248] = 0;
            *(uint64_u *)&local_158[256] = 0;
            v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
            if (v45 == NULL) {
                return v15;
            }
            sub_1452e2b10(v45, *(uint16_u *)&local_158[232]);
            return v15;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

int32_t sub_144672a90(struct class_14665d050 *a1)
{
    uint64_t v1;

    sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 640)));
    a1->f0x310_32 = 0x1ffff;
    a1->f0x9f1_8 = 0;
    v1 = sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 1952)));
    a1->f0x908_8 = a1->f0x908_8 & 0xfd;
    return v1;
}

int32_t sub_144672ad0(struct class_14665d050 *a1, struct s_144672ad0_1 *a2, struct s_140a51600_1 *a3)
{
    struct s_144672ad0_32 *v1;
    uint32_t v2, v3, v10, v11, v18;
    uint16_t v4, v12;
    struct s_144672ad0_33 *v5, *v7, *v13, *v15;
    uint64_t v6, v8, v14, v16, v19, v21;
    void *v9, *v17;
    struct s_1452e2b10_0 *v20;
    struct s_1452e2b10_0 *v22;
    uint8_t local_2a8[305];
    uint8_t local_158[269];

    sub_141a71740(local_2a8, a2->f0x9c_32);
    v1 = (struct s_144672ad0_32 *)sub_140ac2080(*(uint32_u *)local_2a8);
    v2 = a1->f0x8fc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        if (v1 == NULL) {
            v3 = v2;
        } else {
            v4 = v1->f0x10_16;
            if (v4 == 0) {
                v3 = v2;
            } else {
                v5 = (struct s_144672ad0_33 *)v1->f0x8_64;
                v6 = v4;
                v7 = v5;
                do {
                    v8 = v6 >> 1;
                    v9 = ((char *)((void *)v7)) + (v8 << 3);
                    v10 = *(uint32_u *)v9;
                    v6 = v10 >= v2 ? v8 : ~v8 + v6;
                    v7 = (struct s_144672ad0_33 *)(v10 < v2 ? (uint64_t)v9 + 8 : (uint64_t)v7);
                } while ((int64_t)v6 > 0);
                if ((uint64_t)v7 == (uint64_t)v5 + ((uint64_t)v4 << 3)) {
                    v3 = v2;
                } else if (v7->f0x0_32 != v2) {
                    v3 = v2;
                } else {
                    v11 = v7->f0x4_32;
                    if (v11 != 0) {
                        v3 = v11;
                    } else {
                        v3 = v2;
                    }
                }
            }
        }
        if (sub_145509880(((struct s_145509880_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 96))), v3) != 0) goto L_b20;
    }
    if (v1 != NULL) {
        v12 = v1->f0x10_16;
        if (v12 == 0) {
            return sub_144672320(a1, a2);
        }
        v13 = (struct s_144672ad0_33 *)v1->f0x8_64;
        v14 = v12;
        v15 = v13;
        do {
            v16 = v14 >> 1;
            v17 = ((char *)((void *)v15)) + (v16 << 3);
            v18 = *(uint32_u *)v17;
            v14 = v18 > 0xe6580c36 ? v16 : ~v16 + v14;
            v15 = (struct s_144672ad0_33 *)(v18 < 0xe6580c37 ? (uint64_t)v17 + 8 : (uint64_t)v15);
        } while ((int64_t)v14 > 0);
        if ((uint64_t)v15 == (uint64_t)v13 + ((uint64_t)v12 << 3) || v15->f0x0_32 != 0xe6580c37) {
            return sub_144672320(a1, a2);
        }
        v3 = v15->f0x4_32;
    }
    if (v3 == 0) {
        return sub_144672320(a1, a2);
    }
L_b20:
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
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), a3);
    sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), a2, ((struct s_1400028d0_0 *)(local_158)));
    v19 = *(uint64_u *)&local_158[256];
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v20 != NULL) {
        sub_1452e2b10(v20, *(uint16_u *)&local_158[232]);
    }
    *(uint8_t *)&local_2a8[304] = *(uint8_t *)&local_2a8[304] | 0x20;
    sub_140a51a00(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 1536)), local_2a8, v3);
    *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_2a8[268] = 0;
    v21 = *(uint64_u *)&local_2a8[272];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_2a8[264] = 0;
    *(uint64_u *)&local_2a8[272] = 0;
    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
    if (v22 == NULL) {
        return sub_144672320(a1, a2);
    }
    sub_1452e2b10(v22, *(uint16_u *)&local_2a8[248]);
    return sub_144672320(a1, a2);
}

void sub_144672d80(struct class_14665d050 *a1, struct s_144672d80_1 *a2)
{
    uint32_t v1, v2, v5, v6, v13, v17, v19, v20, v22;
    struct s_1419352e0_1 *v3;
    struct s_144672d80_32 *v4;
    struct s_144672d80_33 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    void *v15, *v16;
    struct s_144672d80_34 *v18;
    struct s_1450caf90_0 *v21;
    uint8_t local_1e;
    uint8_t local_1d;
    uint32_t local_1c;

    if (a1->f0x628_32 != 1) {
        return;
    }
    v1 = a1->f0x910_32;
    sub_140019da0(a1->f0x8e8_32, &local_1c);
    v2 = a1->f0x838_32;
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
    if ((uint8_t)sub_1419352e0(a2, v3, local_1c, v1) != 0) {
        local_1d = 1;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 304)), ((uint64_t)(&local_1d)), 0x488f38d9, a2);
        local_1e = 1;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 328)), ((uint64_t)(&local_1e)), 0x17cdc68f, a2);
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v16);
                }
                v17 = a1->f0x838_32;
                if (v17 != 0x1ffff) {
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v19 = v17 & 0x1ffff;
                    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                    if ((~v20 & v18->f0x30_32) == 0 && (v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                        v21 = (struct s_1450caf90_0 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
                        ((struct class_14665dd90 *)((struct class_14665dd90 *)v16))->ctor(v21, 0);
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
                    }
                }
                v21 = NULL;
                ((struct class_14665dd90 *)((struct class_14665dd90 *)v16))->ctor(v21, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    v22 = a2->f0x9c_32;
    if ((uint8_t)sub_144f8be40(v22, 0, 0) == 0) {
        if (__builtin_expect(!!(sub_1413c4a40(((struct class_146660100 *)(a1))) == 0), 0)) {
            sub_1437ac6f0(v22); return;
        }
    }
    return;
}

void sub_144672f70(struct class_14665d050 *a1)
{
    sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 640))); return;
}

void sub_144672f80(struct class_14665d050 *a1, struct s_1446724f0_1 *a2)
{
    sub_1446724f0(a1, a2);
    sub_144673c60(a1); return;
}

uint64_t sub_144672fa0(struct s_144672fa0_0 *a1, struct s_144672fa0_1 *a2, struct s_144672fa0_1 *a3, uint128_t a4)
{
    uint64_t r14;
    uint128_t xmm2;
    uint32_t v1;
    bool v2;
    uint8_t v3;
    uint64_t v4, v5, v6;
    uint32_t local_4c;

    if ((uint8_t)sub_1406618e0(a1->f0x4c_32, 6) != 0) {
        sub_144673150(((struct s_144673150_0 *)(a1)), 6, xmm2);
    }
    v1 = (r14 & 0xffffffffffffff00) | 1;
    v2 = a2 == NULL;
    if (v2) {
        v3 = 0;
    } else if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        v3 = 0;
    } else {
        a3 = a2;
        v1 = 0;
        v3 = 1;
    }
    a1->f0x30_8 = a1->f0x30_8 & 0xfb;
    local_4c = 0;
    v4 = sub_144673200(a1, a3, v1, a4, ((uint64_t)(&local_4c)));
    v5 = sub_144673340(a1, &local_4c, a4);
    v6 = sub_144673430(a1, &local_4c);
    if (a3 != NULL) {
        if (((uint8_t)v4 | (uint8_t)v5 | (uint8_t)v6) == 1) {
            sub_144673480(a1, a3->f0x9c_32, local_4c);
        }
        sub_144673580(a1, a3->f0x9c_32, a4);
    }
    sub_1446735e0(a1);
    if (!v2) {
        sub_144673610(a1, a2->f0x9c_32, v3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1446737c0)(a1)));
}

int8_t sub_1446730c0(struct class_14665d050 *a1, void *a2)
{
    void *v1;
    struct s_1446730c0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = ((char *)((void *)a1)) + 1536;
    sub_1416287d0(((struct class_1465b4690 *)(v1)));
    v2 = (struct s_1446730c0_33 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v2 != NULL && (v2->f0xe63_8 & 0x10) != 0) {
        sub_140a51a00(((struct s_140a51a00_0 *)(v1)), a2, 0xc62a7c66);
    }
    v3 = a1->f0x628_32;
    if (v3 - 1 < 2) {
        v4 = v3;
    } else {
        sub_140a51a00(((struct s_140a51a00_0 *)(v1)), a2, 0xa9bbdf90);
        v4 = a1->f0x628_32;
    }
    return sub_1414bfbe0(v4, ((void *)(a1->f0x630_64)));
}

void sub_144673150(struct s_144673150_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm0;
    int32_t v1, v3;
    uint128_t v2, v4, v5;

    if (a1->f0x58_8 == 1) {
        v1 = a1->f0x54_32;
        if (v1 >= 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(a1->f0x38_32, insert128(xmm0, as_u32((float)(int32_t)(*(uint32_u *)&g_14abbef40 - a1->f0x50_32) / (float)v1), 0, 32),   &v2);
            a1->f0x1c_f32 = 1.0f - as_f32((uint32_t)v2);
            a3 = __clobbered_xmm2;
        }
    }
    if (a1->f0x64_8 == 1) {
        v3 = a1->f0x60_32;
        if (v3 >= 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(a1->f0x3c_32, insert128(a3, as_u32((float)(int32_t)(*(uint32_u *)&g_14abbef40 - a1->f0x5c_32) / (float)v3), 0, 32),   &v4);
            a1->f0x1c_f32 = f32_min_x86(a1->f0x1c_f32, 1.0f - as_f32((uint32_t)v4));
        }
    }
    v5 = sub_144673a70(a1->f0x8_32, a1->f0x18_32);
    a1->f0x1c_f32 = f32_max_x86(a1->f0x1c_f32, as_f32((uint32_t)v5));
    return;
}

int32_t sub_144673200(struct s_144673200_0 *a1, struct s_144673200_1 *a2, uint8_t a3, float a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    bool v5;
    float v6, v7, v11;
    uint128_t v8, v9, v10;

    v1 = (void *)a5;
    v2 = a1->f0x4c_32;
    v3 = sub_1406618e0(v2, 0);
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)v3 != 0) {
        return 0;
    }
    v4 = sub_144673ab0(v2, a2->f0x9c_32, a3);
    v5 = (uint8_t)v4 == 0;
    if (!v5) {
        a1->f0x1c_32 = 0;
    }
    if ((uint8_t)sub_144673b10(a1) == 0) {
        return 0;
    }
    v6 = a1->f0x1c_f32;
    if (v6 > 0.0f) {
        if (a1->f0x64_8 == 1) {
            a1->f0x5c_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x64_8 = 1;
        }
        a1->f0x30_8 = a1->f0x30_8 | 4;
        if ((uint8_t)sub_1406618e0(a1->f0x4c_32, 18) == 0) {
            v7 = 1.0f;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(a1->f0x44_32, v6,   &v8);
            v7 = as_f32((uint32_t)v8);
        }
        v9 = sub_144673b70(a1);
        ((int32_t (*)(FD_ANYARGS))sub_144673bc0)(  &v10);
        v11 = as_f32((uint32_t)v9) * as_f32((uint32_t)v10) * v7;
        if ((uint8_t)sub_1406618e0(a1->f0x4c_32, 8) == 0) {
            v11 = v11 * a4;
        }
        *(float_u *)v1 = v11;
        return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | 1;
    }
    if (!v5) {
        sub_1444ed500();
        sub_140dd3000(a2->f0x9c_32, 65);
    }
    return 0;
}

int8_t sub_144673340(struct s_144673340_0 *a1, void *a2, float a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    float v3, v5, v8, v9;
    uint128_t v6, v7;

    v1 = a1->f0x4c_32;
    v2 = sub_1406618e0(v1, 16);
    if (__builtin_expect(!!(a1->f0x2c_32 == *(uint32_u *)&g_14abbef40), 0)) {
        return 0;
    }
    if ((~(uint8_t)v2 & ((a1->f0x30_8 & 4) >> 2)) != 0) {
        return 0;
    }
    v3 = a1->f0x1c_f32;
    if (!(v3 > 0.0f)) {
        v4 = sub_1406618e0(v1, 19);
        if ((uint8_t)v4 != 0) {
            v5 = a1->f0x10_f32;
            v6 = a1->f0x18_32;
            goto L_b7;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(a1->f0x48_32, v3,   &v4,   &v7);
    v6 = a1->f0x18_32;
    v5 = f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)sub_144673a70(a1->f0x8_32, v6)));
L_b7:
    v8 = as_f32((uint32_t)v6) * as_f32(as_u32(a3) ^ 0x80000000) / f32_max_x86(v5, 1e-5f);
    if ((uint8_t)v2 == 0) {
        v9 = v8;
    } else {
        v9 = v8 + *(float_u *)a2;
    }
    *(float_u *)a2 = v9;
    return 1;
}

int8_t sub_144673430(struct s_144673430_0 *a1, void *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_144673a00(a1) != 0) {
        v1 = sub_1406618e0(a1->f0x4c_32, 6);
        if ((uint8_t)v1 == 0) {
            *(float_u *)a2 = a1->f0x8_f32 * -2.0f;
            return 1;
        }
    }
    return 0;
}

int32_t sub_144673480(struct s_144673480_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;
    float v2, v3, v4, v5, v8, v10;
    uint128_t v6, v7;
    bool v9;

    if ((uint8_t)sub_144673890(a1, a2) == 0) {
        v1 = sub_144673860(a1->f0x4c_32);
        if ((uint8_t)v1 == 0) {
            v2 = as_f32((uint32_t)a3) + a1->f0x4_f32;
        } else {
            v3 = as_f32((uint32_t)a3) * 0.2f;
            v4 = a1->f0x4_f32;
            v5 = a1->f0x8_f32;
            v6 = v_shuffle32x4((uint128_t)as_u32(v4), insert128(a3, as_u32(v3), 0, 32), 0, 4, 2, 3);
            v7 = v_select32x4(v_fcmp_olt32x4(v6, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v6, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v8 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
            v9 = f32_unordered(as_f32((uint32_t)v7), v8);
            if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v7), v8) && !v9), 1)) {
                v10 = v4 / v5;
                a1->f0x4_f32 = f32_fma(f32_max_x86(0.75f - f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10), 0.0f), v3, v4);
                return v1;
            }
            v2 = f32_min_x86(v4 + v3, v5 * 0.75f);
        }
    } else {
        v1 = sub_144dc06c0(a1->f0x2c_32);
        if ((uint32_t)v1 < 0x2711) {
            return v1;
        }
        v2 = a1->f0x8_f32;
    }
    a1->f0x4_f32 = v2;
    return v1;
}

int32_t sub_144673580(struct s_144673580_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_144673860(a1->f0x4c_32) == 0) {
        v1 = sub_144673890(a1, a2);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    return sub_144673950(a1, a3);
}

void sub_1446735e0(struct s_1446735e0_0 *a1)
{
    float v1, v2;
    uint128_t v3;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x4_f32;
    v3 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < as_f32((uint32_t)v3)), v3, (uint128_t)as_u32(f32_min_x86(v1, v2)));
    return;
}

void sub_144673610(struct s_144673610_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    float v2, v3, v9;
    uint64_t v4, v5, v6, v7;
    uint8_t v8;
    uint8_t local_69;

    v1 = a1->f0x4c_32;
    if ((uint8_t)sub_1406618e0(v1, 5) == 0) {
        v3 = a1->f0x8_f32;
        v2 = a1->f0x4_f32;
        local_69 = a3;
        v4 = sub_1406618e0(v1, 1);
        v5 = sub_1406618e0(v1, 2);
        v6 = ((int8_t (*)(FD_ANYARGS))sub_145226d60)(a2, 2);
        v7 = sub_1406618e0(v1, 3);
        v8 = (uint8_t)sub_1406618e0(v1, 4);
        if ((((uint8_t)v5 | v8 | (uint8_t)(v_fcmp_oeq32x4((uint128_t)as_u32(v3), 0) | v_fcmp_olt32x4(0x3f7d70a4, (uint128_t)as_u32(v2 / v3)))) & 1) == 0) {
            if (((uint8_t)v4 | (uint8_t)v7 | (as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))) >= v2)) != 1) {
                return;
            }
            if (((uint8_t)v4 | (a3 ^ 1) | (uint8_t)v7) == 0) {
                if ((uint8_t)sub_1446737d0(a1, a2) == 0) {
                    return;
                }
            }
            a1->f0x34_32 = ((uint8_t)v7 != 0 ? (uint32_t)(uint8_t)v6 : (uint32_t)a3) + 1;
            if (a3 == 0) {
                return;
            }
        } else {
            a1->f0x34_32 = 2 - (v8 != 0 ? (uint32_t)(uint8_t)v6 : (uint32_t)a3);
            if (a3 == 0) {
                return;
            }
        }
        sub_1446555a0(a1); return;
    }
    v9 = a1->f0x4_f32;
    a1->f0x4_32 = ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & (uint128_t)as_u32(f32_min_x86(a1->f0x8_f32, v9));
    return;
}

void sub_1446737c0(struct s_1446737c0_0 *a1)
{
    a1->f0x30_8 = a1->f0x30_8 & 0xfc;
    return;
}

uint64_t sub_1446737d0(struct s_1446737d0_0 *a1, uint32_t a2)
{
    int32_t v1;
    int32_t v2, v3, v4, v5, v7, v8, v9, v11;
    uint64_t v6, v10;

    v1 = a1->f0x54_32;
    v2 = *(uint32_u *)&g_14a4a023c;
    v3 = v1 >> 31;
    v4 = ~v3 & v1;
    v5 = v4 < v2 ? v4 : v2;
    if ((uint8_t)sub_1408726b0(((uint64_t)v3 & 0xffffffffffffff00) | a1->f0x30_8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1437ac5a0(a2) != 0) {
        v6 = sub_1437ac550();
        v7 = (uint32_t)sub_144dc06c0(a1->f0x2c_32);
        v8 = (uint32_t)v6 < v7 ? (uint32_t)v6 : v7;
        return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v8 > v5);
    }
    if (a1->f0x58_8 != 1) {
        return 0;
    }
    if (a1->f0x59_8 == 0) {
        v9 = a1->f0x50_32;
        v10 = *(uint32_u *)&g_14abbef40;
    } else {
        v11 = *(uint32_u *)&g_14abbef40;
        a1->f0x50_32 = v11;
        a1->f0x59_8 = 0;
        v9 = v11;
        v10 = v11;
    }
    return (v10 & 0xffffffffffffff00) | (uint8_t)((int32_t)(v9 + a1->f0x54_32) <= (int32_t)v10);
}

int8_t sub_144673860(uint32_t a1)
{
    if ((uint8_t)sub_1406618e0(a1, 14) == 0) {
        return sub_1406618e0(a1, 15);
    }
    return 1;
}

int8_t sub_144673890(struct s_144673890_0 *a1, uint32_t a2)
{
    struct s_1436d4b30_0 *v1;
    struct s_144673890_32 *v2;
    uint32_t v3, v5;
    void *v4;
    uint8_t local_28[12];

    if (__builtin_expect(!!((uint8_t)sub_1406618e0(a1->f0x4c_32, 20) == 0), 1)) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(a2, 20)   != 0) {
            v1 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
            *(ptr_u *)local_28 = (void *)&g_14665d028;
            *(uint32_u *)&local_28[8] = 2;
            if (__builtin_expect(!!((uint8_t)sub_1436d4b30(v1, ((struct s_140004ce0_1 *)(local_28))) == 0), 1)) {
                v2 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                v3 = v2->f0xe94_32;
                v4 = (void *)v2->f0xe98_64;
                if ((uint8_t)sub_14014c9a0(v3, v4, 0x80796d28) == 0) {
                    if ((uint8_t)sub_14014c9a0(v3, v4, 0x4d4533c1) == 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v5 = a1->f0x4c_32;
    if (__builtin_expect(!!((uint8_t)sub_1406618e0(v5, 21) == 0), 0)) {
        return sub_1406618e0(v5, 22);
    }
    return 1;
}

int32_t sub_144673950(struct s_144673950_0 *a1, float a2)
{
    float v1, v2;
    int32_t v3, v5, v8;
    uint32_t v4, v6, v7, v9;

    v1 = f32_fma(a2, 1000.0f, a1->f0x0_f32);
    v2 = f32_round_floor(v1);
    a1->f0x0_f32 = v1 - v2;
    v3 = f32_to_i32_trunc(as_f32((uint32_t)(insert128(0x447a0000, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))));
    if (a1->f0x58_8 == 1) {
        if (a1->f0x59_8 == 0) {
            v4 = a1->f0x50_32;
            v5 = *(uint32_u *)&g_14abbef40;
        } else {
            v6 = *(uint32_u *)&g_14abbef40;
            a1->f0x50_32 = v6;
            a1->f0x59_8 = 0;
            v4 = v6;
            v5 = v6;
        }
        if ((int32_t)(a1->f0x54_32 + v4) > v5) {
            a1->f0x50_32 = v4 - v3;
        }
    }
    if (a1->f0x64_8 != 1) {
        return v3;
    }
    if (a1->f0x65_8 == 0) {
        v7 = a1->f0x5c_32;
        v8 = *(uint32_u *)&g_14abbef40;
    } else {
        v9 = *(uint32_u *)&g_14abbef40;
        a1->f0x5c_32 = v9;
        a1->f0x65_8 = 0;
        v7 = v9;
        v8 = v9;
    }
    if ((int32_t)(a1->f0x60_32 + v7) > v8) {
        a1->f0x5c_32 = v7 - v3;
    }
    return v3;
}

int8_t sub_144673a00(struct s_144673a00_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    int32_t v2, v5;

    if (a1->f0x58_8 == 1) {
        if (a1->f0x59_8 == 0) {
            v2 = *(uint32_u *)&g_14abbef40;
            v1 = a1->f0x50_32;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x50_32 = v3;
            a1->f0x59_8 = 0;
            v1 = v3;
            v2 = v3;
        }
        if ((int32_t)(v1 + a1->f0x54_32) <= v2) {
            return 1;
        }
    }
    if (a1->f0x64_8 != 1) {
        return 0;
    }
    if (a1->f0x65_8 == 0) {
        v5 = *(uint32_u *)&g_14abbef40;
        v4 = a1->f0x5c_32;
    } else {
        v6 = *(uint32_u *)&g_14abbef40;
        a1->f0x5c_32 = v6;
        a1->f0x65_8 = 0;
        v4 = v6;
        v5 = v6;
    }
    return (int32_t)(v4 + a1->f0x60_32) <= v5;
}

float sub_144673a70(float a1, float a2)
{
    float v1, v2;

    if (a2 > 0.0f) {
        v1 = *(float_u *)&g_14a4a0144;
        if (v1 > 0.0f) {
            v2 = (a1 + a1) / v1;
            if (__builtin_expect(!!(v2 > 0.0f), 0)) {
                return a2 / v2;
            }
        }
    }
    return 1.0f;
}

int8_t sub_144673ab0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_144673ab0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if ((uint8_t)sub_1406618e0(a1, 7) == 0) {
        return 0;
    }
    v1 = (struct s_144673ab0_32 *)((void * (*)(FD_ANYARGS))sub_144eda700)(a2, 7);
    if (v1 != NULL) {
        if (a3 != 0) {
            v2 = 980;
            v3 = (uint8_t)(uint64_t)v1;
        } else {
            v3 = 1;
            if ((v1->f0x617_8 & 8) != 0) {
                return v3;
            }
            v2 = 1564;
        }
        return (*(uint8_t *)(((char *)((void *)v1)) + v2 + 3) & 8) >> 3;
    }
    return 0;
}

int32_t sub_144673b10(struct s_144673b10_0 *a1)
{
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2;
    int32_t v3, v4;

    v1 = a1->f0x30_8;
    v2 = (rdi & 0xffffffffffffff00) | v1;
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((v1 & 1) != 0) {
        return v3;
    }
    if ((uint8_t)sub_1406618e0(a1->f0x4c_32, 8) == 0) {
        v4 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(a1->f0x28_32, 8);
        if (v4 <= (uint32_t)sub_144673c10(a1)) {
            return v3;
        }
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | a1->f0x30_8;
    }
    return (v2 & 0xffffffffffffff00) | (((uint8_t)v2 & 2) >> 1);
}

float sub_144673b70(struct s_144673b70_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!((a1->f0x30_8 & 1) != 0), 0)) {
        v1 = 12;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1406618e0(a1->f0x4c_32, 8) == 0), 1)) {
            v2 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(a1->f0x28_32, 8);
            if (__builtin_expect(!!((uint32_t)v2 <= (uint32_t)sub_144673c10(a1)), 1)) {
                return *(float_u *)(((char *)((void *)a1)) + 12);
            }
        }
        v1 = 20;
    }
    return *(float_u *)(((char *)((void *)a1)) + v1);
}

int32_t sub_144673bc0(void)
{
    uint64_t v1;

    v1 = sub_1422d7690();
    return v1;
}

uint64_t sub_144673c10(struct s_144673c10_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    if ((uint8_t)sub_1406618e0(a1->f0x4c_32, 17) == 0) {
        v1 = a1->f0x20_32;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(a1->f0x40_32, a1->f0x1c_32,   &v2);
        v1 = f32_to_i64_trunc(as_f32((uint32_t)v2) * (float)(int64_t)(uint64_t)a1->f0x20_32);
    }
    return v1;
}

void sub_144673c60(struct class_14665d050 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x160_64;
    if ((*(uint8_t *)(((char *)(v1)) + 124) & 4) != 0 || (a1->f0x909_8 & 4) != 0) {
        v2 = 4;
    } else {
        v2 = (uint64_t)((*(uint8_t *)(((char *)(v1)) + 123) & 0x10) >> 4) * 3 + 3;
    }
    if ((uint32_t)v2 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

void sub_144673cb0(struct s_144673cb0_0 *a1, struct s_144673cb0_1 *a2, struct s_144673cb0_2 *a3, struct s_144673cb0_2 *a4)
{
    uint32_t v1, v8, v10, v11, v13, v14, v21, v22;
    uint128_t v2, v3;
    int32_t v4, v5;
    struct s_144673cb0_2 *v6, *v7;
    bool v9;
    struct s_144673cb0_32 *v12;
    uint64_t v15, v16, v17, v18, v19;
    struct s_144673cb0_33 *v20;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x2c_32 = v1;
    v2 = *(uint128_u *)a2;
    a1->f0x14_64 = v_shuffle32x4(v2, v2, 3, 2, 6, 7);
    v3 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    *(uint128_u *)(((char *)((void *)a1)) + 4) = insert128(v2, (uint64_t)v3, 64, 64);
    a1->f0x20_32 = (uint32_t)(v3 >> 64);
    a1->f0x34_32 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x4c_32 = a2->f0x24_32;
    a1->f0x58_8 = 0;
    v4 = a2->f0x1c_32;
    if (v4 >= 1) {
        a1->f0x50_32 = v1;
        a1->f0x54_32 = v4;
        a1->f0x58_8 = 1;
    }
    a1->f0x64_8 = 0;
    v5 = a2->f0x20_32;
    if (v5 >= 1) {
        a1->f0x60_32 = v5;
    }
    a1->f0x24_32 = v1 + *(uint32_u *)&g_149e3f684;
    if (a3 == NULL) {
        v6 = a4;
        v7 = NULL;
    } else {
        v8 = a3->f0x9c_32;
        v9 = (uint8_t)sub_144da28f0(v8) != 0;
        v6 = v9 ? a3 : a4;
        v7 = v9 ? a4 : a3;
        if ((uint8_t)sub_145226d60(v8) != 0) {
            v10 = v8;
            goto L_b10;
        }
    }
    if (a4 != NULL) {
        v11 = a4->f0x9c_32;
        if ((uint8_t)sub_145226d60(v11) != 0) {
            v10 = v11;
            goto L_b10;
        }
    }
    if (v6 == NULL) goto L_b25;
    v12 = (struct s_144673cb0_32 *)sub_144eda700(v6->f0x9c_32);
    if (v12 != NULL) {
        v13 = v12->f0x628_32;
        if ((v13 >> 14) & 1 || (v12->f0x631_8 & 0x40) != 0) {
            sub_144673ea0(a1, 0);
            v14 = v12->f0x628_32;
        } else {
            v14 = v13;
        }
        if ((int16_t)v14 < 0 || (int8_t)v12->f0x631_8 <= -1) {
            sub_144673ea0(a1, 1);
            v14 = v12->f0x628_32;
        }
        if ((v14 >> 16) & 1) {
            v15 = 2;
            sub_144673ea0(a1, v15);
            goto L_b25;
        }
        if ((v12->f0x632_8 & 1) == 0) goto L_b25;
        v16 = 2;
        sub_144673ea0(a1, v16);
        goto L_b25;
    L_b10:
        v17 = ((uint64_t)(sub_144eda700(v10)));
        if (v17 != 0) {
            if (*(int8_t *)(v17 + 1577) < 0) {
                v18 = 3;
                sub_144673ea0(a1, v18);
            } else {
                v19 = (uint32_t)(*(int8_t *)(v17 + 1585) > -1) + 3;
                sub_144673ea0(a1, v19);
            }
        }
    }
L_b25:
    if (v7 == NULL) {
        sub_144673eb0(a1, v6); return;
    }
    v20 = (struct s_144673cb0_33 *)sub_144eda700(v7->f0x9c_32);
    if (v20 == NULL) {
        sub_144673eb0(a1, v6); return;
    }
    v21 = v20->f0x628_32;
    if ((int16_t)v21 < 0 || (int8_t)v20->f0x631_8 <= -1) {
        sub_144673ea0(a1, 2);
        v22 = v20->f0x628_32;
    } else {
        v22 = v21;
    }
    if ((v22 >> 16) & 1 || (v20->f0x632_8 & 1) != 0) {
        sub_144673ea0(a1, 1);
    }
    sub_144673eb0(a1, v6); return;
}

void sub_144673ea0(struct s_144673ea0_0 *a1, uint8_t a2)
{
    a1->f0x4c_32 = a1->f0x4c_32 | ((uint32_t)1 << (a2 & 0x1f));
    return;
}

void sub_144673eb0(struct s_144673eb0_0 *a1, struct s_144673eb0_1 *a2)
{
    uint16_t v1, v17;
    uint64_t v2, v4, v19;
    uint128_t v3, v18;
    uint8_t v5, v10, v13, v16, v20, v22, v24, v26;
    uint32_t v6, v8;
    bool v7, v11, v14;
    v256_t v9, v12, v15, v21, v23, v25;
    uint8_t local_a0[8];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x30_8) != 0), 0)) {
        return;
    }
    *(ptr_u *)local_a0 = (void *)sub_1446558a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, local_a0, 8);
    v1 = *(uint16_u *)&g_14ab7a824;
    *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
    v2 = *(uint64_u *)&local_98[24];
    v3 = *(uint128_u *)local_98;
    v4 = *(uint64_u *)&local_98[16];
    *(uint16_u *)local_98 = v1;
    *(uint64_u *)&local_58[24] = v2;
    v5 = *(uint8_t *)&g_14ab7a826;
    *(uint64_u *)&local_58[16] = v4;
    *(uint8_t *)&local_98[2] = v5;
    *(uint128_u *)local_58 = v3;
    *(uint8_t *)&local_98[3] = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_1441cc860)(local_98, local_58, (uint8_t)v1);
    a1->f0x30_8 = a1->f0x30_8 | 8;
    v6 = a1->f0x4c_32;
    v7 = (uint8_t)sub_1406618e0(v6, 12) == 0;
    if (v7) {
        v8 = v6;
    } else {
        v9 = *(v256_u *)local_58;
        v10 = *(uint8_t *)&g_14ab7a806;
        *(uint16_u *)local_a0 = *(uint16_u *)&g_14ab7a804;
        *(uint8_t *)&local_a0[2] = v10;
        *(uint8_t *)&local_a0[3] = 0;
        *(v256_u *)local_98 = v9;
        ((uint64_t (*)(FD_ANYARGS))sub_1441cc860)(local_a0, local_98, v10);
        a1->f0x30_8 = a1->f0x30_8 | 0x10;
        v8 = a1->f0x4c_32;
    }
    v11 = (uint8_t)sub_1406618e0(v8, 11) == 0;
    if (!v11) {
        v12 = *(v256_u *)local_58;
        v13 = *(uint8_t *)&g_14ab7a3e2;
        *(uint16_u *)local_a0 = *(uint16_u *)&g_14ab7a3e0;
        *(uint8_t *)&local_a0[2] = v13;
        *(uint8_t *)&local_a0[3] = 0;
        *(v256_u *)local_98 = v12;
        ((uint64_t (*)(FD_ANYARGS))sub_1441cc860)(local_a0, local_98, v13);
        a1->f0x30_8 = a1->f0x30_8 | 0x20;
        v8 = a1->f0x4c_32;
    }
    v14 = (uint8_t)sub_1406618e0(v8, 13) == 0;
    if (!v14) {
        v15 = *(v256_u *)local_58;
        v16 = *(uint8_t *)&g_14ab7a816;
        *(uint16_u *)local_a0 = *(uint16_u *)&g_14ab7a814;
        *(uint8_t *)&local_a0[2] = v16;
        *(uint8_t *)&local_a0[3] = 0;
        *(v256_u *)local_98 = v15;
        ((uint64_t (*)(FD_ANYARGS))sub_1441cc860)(local_a0, local_98, v16);
        a1->f0x30_8 = a1->f0x30_8 | 0x40;
        v8 = a1->f0x4c_32;
    }
    if ((uint8_t)sub_1446741b0(v8) == 0) {
        return;
    }
    *(ptr_u *)local_a0 = (void *)sub_1446558c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, local_a0, 8);
    *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
    v17 = *(uint16_u *)&g_14ab7a828;
    v18 = *(uint128_u *)local_98;
    v19 = *(uint64_u *)&local_98[16];
    *(uint64_u *)&local_78[24] = *(uint64_u *)&local_98[24];
    v20 = *(uint8_t *)&g_14ab7a82a;
    *(uint16_u *)local_98 = v17;
    *(uint64_u *)&local_78[16] = v19;
    *(uint8_t *)&local_98[2] = v20;
    *(uint128_u *)local_78 = v18;
    *(uint8_t *)&local_98[3] = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_1441cc860)(local_98, local_78, (uint8_t)v17);
    a1->f0x30_8 = a1->f0x30_8 | 0x80;
    if (!v7) {
        v21 = *(v256_u *)local_78;
        v22 = *(uint8_t *)&g_14ab7a80a;
        *(uint16_u *)local_a0 = *(uint16_u *)&g_14ab7a808;
        *(uint8_t *)&local_a0[2] = v22;
        *(uint8_t *)&local_a0[3] = 0;
        *(v256_u *)local_98 = v21;
        ((uint64_t (*)(FD_ANYARGS))sub_1441cc860)(local_a0, local_98, v22);
        a1->f0x31_8 = a1->f0x31_8 | 1;
    }
    if (!v11) {
        v23 = *(v256_u *)local_78;
        v24 = *(uint8_t *)&g_14ab7a3e2;
        *(uint16_u *)local_a0 = *(uint16_u *)&g_14ab7a3e0;
        *(uint8_t *)&local_a0[2] = v24;
        *(uint8_t *)&local_a0[3] = 0;
        *(v256_u *)local_98 = v23;
        ((uint64_t (*)(FD_ANYARGS))sub_1441cc860)(local_a0, local_98, v24);
        a1->f0x31_8 = a1->f0x31_8 | 2;
    }
    if (!v14) {
        v25 = *(v256_u *)local_78;
        v26 = *(uint8_t *)&g_14ab7a822;
        *(uint16_u *)local_a0 = *(uint16_u *)&g_14ab7a820;
        *(uint8_t *)&local_a0[2] = v26;
        *(uint8_t *)&local_a0[3] = 0;
        *(v256_u *)local_98 = v25;
        ((uint64_t (*)(FD_ANYARGS))sub_1441cc860)(local_a0, local_98, v26);
        a1->f0x31_8 = a1->f0x31_8 | 4;
    }
    return;
}

int32_t sub_1446741b0(uint32_t a1)
{
    uint64_t rbx;
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_1406618e0(a1, 9);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    v3 = sub_1422d7690();
    if ((uint8_t)v1 == 0) {
        v4 = sub_1406618e0(a1, 10);
        v2 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | (((uint8_t)v4 ^ 1) & ((uint32_t)v3 == 4));
    }
    return v2;
}

void sub_144674200(struct class_14665d050 *a1, struct s_144674200_1 *a2, struct s_144674200_1 *a3)
{
    struct s_144674200_33 *v1;
    float v2;
    uint32_t v3, v5, v8, v9;
    uint8_t v4;
    struct s_140a51600_1 *v6;
    struct s_144674200_36 *v7;
    uint32_t local_ab0;
    uint32_t local_aac;
    uint8_t local_aa8[400];
    uint8_t local_918[2296];

    v1 = (struct s_144674200_33 *)a1->f0x3f0_64;
    v1->f0x8_64 = (uint64_t)a3;
    v2 = a3->f0x1c_f32;
    v1->f0x18_8 = !f32_lessgreater(0.0f, v2) & !f32_unordered(0.0f, v2);
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1->f0x10_32 = a3->f0x38_32;
        *(uint32_u *)(a1->f0x3f0_64 + 20) = a3->f0x3c_32;
    } else {
        v3 = a3->f0x40_32;
        if (((uint8_t)v3 & 0x20) != 0) {
            v4 = v3;
        } else {
            v1->f0x14_32 = *(uint32_u *)(((int8_t)v3 < 0 ? (uint64_t)a3 : ((a2->f0x40_32 & 0x200) != 0 ? (uint64_t)a2 : (uint64_t)a3)) + 60);
            v4 = a3->f0x40_32;
        }
        if ((v4 & 0x10) == 0) {
            *(uint32_u *)(a1->f0x3f0_64 + 16) = *(uint32_u *)(((v4 & 0x40) != 0 ? (uint64_t)a3 : ((a2->f0x40_32 & 0x100) == 0 ? (uint64_t)a3 : (uint64_t)a2)) + 56);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_ab0 = 0;
        }
        v5 = a1->f0x838_32;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = NULL;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct s_140a51600_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
        sub_1406d2e80(((struct s_1406d2e80_0 *)(local_918)), ((void *)(a1->f0x10_64)), v6, &local_ab0);
        sub_1406d5560(local_aa8, local_918);
        sub_143784ea0(((uint64_t)(&local_aac)), local_aa8, ((struct s_14189ae60_1 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x3f0_64 + 8) + 72))), 0);
        a1->f0x1c0_32 = local_aac;
        sub_140a410b0(((char *)((void *)a1)) + 352, ((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x3f0_64 + 8) + 72))));
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_918)));
    }
    return;
}

void sub_1446743b0(struct class_14665d050 *a1)
{
    void *v1;
    struct s_1446743b0_34 *v2;
    uint64_t v3;
    uint128_t v4;
    uint32_t v5, v8, v9, v10, v13;
    struct s_144673cb0_2 *v6;
    struct s_1446743b0_37 *v7;
    struct s_1446743b0_33 *v11, *v15;
    float v12, v14;
    uint8_t local_68[60];

    v1 = ((char *)((void *)a1)) + 860;
    v2 = ((struct s_144671980_33 *)(*(ptr_u *)(a1->f0x3f0_64 + 8)));
    sub_144655540(((struct s_144655540_0 *)(v1)));
    *(uint32_u *)&local_68[32] = 0;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_68[36] = 0;
    }
    *(uint64_u *)&local_68[40] = 0xd0000000d;
    *(uint64_u *)&local_68[48] = 15;
    *(uint32_u *)&local_68[56] = 0;
    v3 = v2->f0x20_64;
    v4 = v2->f0x2c_32;
    *(uint32_u *)&local_68[20] = v2->f0x28_32;
    *(uint128_u *)&local_68[4] = insert128(v_shuffle32x4((uint128_t)v2->f0x1c_32, v4, 0, 4, 2, 3), v3, 64, 64);
    v5 = a1->f0x838_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_144673cb0_2 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    sub_144673cb0(((struct s_144655540_0 *)(v1)), ((struct s_141718550_37 *)(local_68)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), v6);
    v10 = v2->f0x40_32;
    if ((v10 & 0xc00) == 0) {
        v11 = (struct s_1446743b0_33 *)a1->f0x3f0_64;
        v11->f0x2c_32 = 0x3f000000;
        v11->f0x1c_64 = 0x3f000000;
    } else {
        if ((v10 >> 10) & 1) {
            v12 = a1->f0x364_f32;
            if (!(v12 > 0.0f)) {
                v13 = 0x3f000000;
            } else {
                v14 = (v12 + a1->f0x360_f32) / (v12 + v12);
                v13 = (uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14));
            }
        } else {
            v13 = v2->f0x30_32;
        }
        v15 = (struct s_1446743b0_33 *)a1->f0x3f0_64;
        v15->f0x2c_32 = v13;
        v15->f0x1c_32 = v13;
        v15->f0x20_32 = 0;
        v15->f0x24_32 = v2->f0x34_32;
        *(uint32_u *)(((char *)(sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156)))) + 0xfa44) = v13;
    }
    return;
}

void sub_144674590(struct class_14665d050 *a1, struct s_144672fa0_1 *a2)
{
    float v1, v4, v14;
    struct s_144674590_33 *v2;
    uint128_t v3, v8;
    struct s_144674590_34 *v5;
    uint32_t v6, v11, v12, v13;
    void *v7;
    struct s_144672fa0_1 *v9;
    struct s_144674590_37 *v10;

    v1 = a1->f0x364_f32;
    v2 = (struct s_144674590_33 *)a1->f0x3f0_64;
    if (!(v1 > 0.0f)) {
        v3 = 0x3f000000;
    } else {
        v4 = (v1 + a1->f0x360_f32) / (v1 + v1);
        v3 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    }
    v5 = (struct s_144674590_34 *)v2->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = a1->f0x838_32;
    v7 = ((char *)((void *)a1)) + 860;
    v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if (v6 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v6 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_144672fa0_1 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    sub_144672fa0(((struct s_144655540_0 *)(v7)), a2, v9, v8);
    sub_1446746f0(a1, v3);
    v13 = a1->f0x390_32;
    if (v13 == 2) {
        *(uint8_t *)(a1->f0x3f0_64 + 24) = ~v5->f0x40_8 & 1;
    } else if (v13 != 1) {
        v14 = v5->f0x1c_f32;
        *(uint8_t *)(a1->f0x3f0_64 + 24) = !f32_lessgreater(0.0f, v14) & !f32_unordered(0.0f, v14);
    } else {
        *(uint8_t *)(a1->f0x3f0_64 + 24) = (v5->f0x40_8 & 2) == 0;
    }
    return;
}

__regs_t sub_1446746f0(struct class_14665d050 *a1, float a2)
{
    uint128_t xmm0;
    struct s_1446746f0_33 *v1;
    struct s_1446746f0_34 *v2;
    int32_t v3, v10, v11, v14;
    int32_t v4;
    uint64_t v5, v9;
    float v6, v7, v8;
    void *v12, *v13;

    v1 = (struct s_1446746f0_33 *)a1->f0x3f0_64;
    v2 = (struct s_1446746f0_34 *)v1->f0x8_64;
    v3 = v2->f0x40_32;
    if ((v3 & 0xc00) == 0) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v2 = (struct s_1446746f0_34 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v4 = *(uint32_u *)(((char *)((void *)v2)) + 0xfaa0);
    v5 = sub_1409c7c50(v2, (uint32_t)v4);
    if ((uint8_t)v5 == 0) {
        return __regs(  v5,   xmm0);
    }
    v6 = a1->f0x364_f32;
    if (!(v6 > 0.0f)) {
        v7 = 0.5f;
    } else {
        v8 = (v6 + a1->f0x360_f32) / (v6 + v6);
        v7 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32)));
    }
    v9 = (int64_t)v4 * 1744;
    if (__builtin_expect(!!((v3 >> 10) & 1), 0)) {
        v1->f0x2c_32 = as_u32(v7);
    } else if ((v3 >> 11) & 1) {
        if (!(v7 > a2)) {
            if (a2 > v7) {
                v10 = 0;
                v1->f0x2c_32 = v10;
            }
        } else {
            v11 = 0x3f800000;
            v1->f0x2c_32 = v11;
        }
    }
    v12 = ((char *)((void *)v2)) + v9 + 0xfac0;
    v13 = ((char *)((void *)v1)) + 28;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140c920b0(((struct s_1408e4d10_0 *)(v13)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    v14 = *(uint32_u *)(a1->f0x3f0_64 + 28);
    return __tailcall(sub_1430c5790(((struct s_1400ea7f0_37 *)(v12)), v14, v14));
}

void sub_144674850(struct class_14665d050 *a1)
{
    struct s_144674850_33 *v1;
    void *v2;
    uint32_t v3, v5, v12, v17, v18, v21, v22, v23, v26, v27;
    struct s_144674850_34 *v4;
    struct s_144674850_35 *v6;
    struct s_144674850_36 *v7;
    struct s_144674850_37 *v8, *v29;
    uint16_t v9;
    uint64_t v10, v13, v16, v19, v28;
    struct s_144674850_38 *v11, *v14;
    int64_t v15;
    struct s_144674850_40 *v20;
    struct s_144673cb0_2 *v24;
    struct s_144674850_41 *v25;
    struct s_144674850_42 *v30;
    struct s_144674850_43 *v31;
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_17c[60];
    uint8_t local_140[258];

    v1 = (struct s_144674850_33 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 860;
    if (a1->f0x390_32 == -1) {
        v3 = a1->f0x838_32;
        if (v3 == 0x1ffff) goto L_b31;
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) != 0) goto L_b31;
        if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000)) goto L_b31;
        if (v4->f0x0_64 == 0) goto L_b31;
        if ((uint8_t)sub_144675f80(v3) == 0) goto L_b31;
        sub_140019da0(a1->f0x8e8_32, &local_184);
        v6 = (struct s_144674850_35 *)sub_1404502a0(local_184);
        if (v6 == NULL) goto L_b31;
        v7 = (struct s_144674850_36 *)v6->f0x8_64;
        if (v7 == NULL) goto L_b31;
        v8 = (struct s_144674850_37 *)a1->f0x160_64;
        v9 = v7->f0x18_16;
        v10 = v8 == NULL ? (uint64_t)a1 + 2320 : (uint64_t)v8 + 144;
        if (v9 == 0) goto L_b31;
        v12 = *(uint32_u *)v10;
        v11 = (struct s_144674850_38 *)v7->f0x10_64;
        v13 = v9;
        v14 = v11;
        v15 = v9;
        do {
            v13 = v13 >> 1;
            v16 = v13 * 240;
            if (*(uint32_u *)(((char *)((void *)v14)) + v16) < v12) {
                v13 = ~v13 + v15;
                v14 = ((struct s_144674850_38 *)(((char *)((void *)v14)) + 240 + v16));
            }
            v15 = v13;
        } while (v15 > 0);
        if ((uint64_t)v14 == (uint64_t)v11 + (uint64_t)v9 * 240 || v14->f0x0_32 != v12) goto L_b31;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_17c[32] = v14->f0xd0_32;
        *(v256_u *)local_17c = *(v256_u *)(((char *)((void *)v14)) + 176);
        *(uint32_u *)&local_17c[36] = v14->f0xd4_32;
        *(uint32_u *)&local_17c[56] = v14->f0xe8_32;
        *(uint128_u *)&local_17c[40] = *(uint128_u *)(((char *)((void *)v14)) + 216);
        v17 = v14->f0x5c_32;
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(uint16_u *)&local_140[72] = 0;
        local_180 = v17;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_140, 0, v1);
        v18 = a1->f0x838_32;
        if (v18 == 0x1ffff) {
            v19 = 0;
        } else {
            v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v21 = v18 & 0x1ffff;
            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
            if (__builtin_expect(!!((~v22 & v20->f0x30_32) != 0 || (v22 & 0x7fe0000) != (v18 & 0xfffe0000)), 0)) {
                v19 = 0;
            } else {
                v19 = v21 * v20->f0x8_32 + v20->f0x0_64;
            }
        }
        sub_144ed0120(local_140, 1, ((void *)(v19)));
        sub_144676010(v14->f0x40_32, ((struct s_1400704c0_1 *)(local_140)), ((uint64_t)(&local_180)));
        v23 = a1->f0x838_32;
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
                v24 = (struct s_144673cb0_2 *)(v26 * v25->f0x8_32 + v25->f0x0_64);
            }
        }
        sub_144673cb0(((struct s_144655540_0 *)(v2)), ((struct s_141718550_37 *)(local_17c)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), v24);
        a1->f0x820_32 = local_180;
        if (a1->f0x390_32 == -1) goto L_b31;
    }
    v28 = sub_144e6ea40(v1->f0x9c_32);
    if (v28 == 0) {
        sub_144675440(((struct s_144655540_0 *)(v2)), 14);
    } else if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v28))))), 0x291a90177) == 0) {
        sub_144675440(((struct s_144655540_0 *)(v2)), 14);
    } else {
        sub_144673ea0(((struct s_144655540_0 *)(v2)), 14);
    }
L_b31:
    v29 = (struct s_144674850_37 *)a1->f0x160_64;
    if (v29 == NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1406618e0(a1->f0x3a8_32, 22) == 0), 1)) {
            return;
        }
        v30 = (struct s_144674850_42 *)((uint64_t (*)(FD_ANYARGS))sub_1413c4a40)(a1, 22);
        if (v30 != NULL) {
            v31 = (struct s_144674850_43 *)v30->f0x128_64;
            if (v31 != NULL && (v31->f0xc1_8 & 2) != 0) {
                return;
            }
        }
    } else if ((v29->f0xc1_8 & 2) != 0) {
        sub_144673ea0(((struct s_144655540_0 *)(v2)), 22);
        return;
    }
    sub_144675440(((struct s_144655540_0 *)(v2)), 22);
    return;
}

void sub_144674c30(struct class_14665d050 *a1, struct s_144674c30_1 *a2)
{
    uint128_t xmm1;
    struct s_144674c30_32 *v1, *v18, *v36;
    uint32_t v2, v3, v4, v5, v8, v9, v11, v13, v15, v16, v31, v33, v34, v38, v42, v43, v46;
    struct s_1419352e0_1 *v6;
    struct s_144674c30_33 *v7;
    struct s_140f204e0_0 *v10;
    struct s_144674c30_34 *v12;
    struct s_144674c30_35 *v14;
    void *v17, *v19, *v20, *v24;
    uint64_t v21, v23, v25, v28, v30, v37, v44, v45;
    uint8_t v22, v29;
    struct s_144674c30_36 *v26, *v27;
    struct s_144674c30_37 *v32;
    struct s_144674c30_38 *v35;
    struct s_144674c30_39 *v39;
    struct s_144674c30_40 *v40;
    struct s_144674c30_41 *v41;
    uint8_t local_40[9];
    uint32_t local_34;

    v1 = (struct s_144674c30_32 *)a1->f0x160_64;
    v2 = v1->f0x78_32;
    a1->f0x9f3_8 = (uint8_t)(v2 >> 30) & 1;
    if ((v1->f0xbd_8 & 0x10) == 0) {
        v3 = v2;
    } else {
        sub_1446694c0(a1, 1);
        a1->f0x909_8 = a1->f0x909_8 & 0xfc;
        v3 = *(uint32_u *)(a1->f0x160_64 + 120);
    }
    if ((v3 >> 24) & 1) {
        a1->f0x9d4_16 = 0;
        a1->f0x9d6_16 = a1->f0x9d4_16 == 0 ? (uint32_t)a1->f0x9d6_16 + 1 : 0;
    } else if (a1->f0x9f3_8 != 1) {
        a1->f0x9d4_32 = v_sub16x8((uint128_t)a1->f0x9d4_32, v_eq32x4(xmm1, xmm1));
    } else if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) == 0) {
        a1->f0x9d4_32 = v_sub16x8((uint128_t)a1->f0x9d4_32, v_eq32x4(xmm1, xmm1));
    }
    v4 = a1->f0x910_32;
    sub_140019da0(a1->f0x8e8_32, &local_34);
    v5 = a1->f0x838_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1419352e0_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    if ((uint8_t)sub_1419352e0(a2, v6, local_34, v4) != 0) {
        if ((*(uint8_t *)(a1->f0x160_64 + 176) & 0x20) == 0) {
            *(uint8_t *)local_40 = 1;
            sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 304)), ((uint64_t)(local_40)), 0x488f38d9, a2);
            *(uint8_t *)local_40 = 1;
            sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 328)), ((uint64_t)(local_40)), 0x17cdc68f, a2);
        }
        v10 = (struct s_140f204e0_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v10 != NULL) {
            sub_140f204e0(v10);
        }
    }
    v11 = a2->f0x9c_32;
    v12 = (struct s_144674c30_34 *)sub_144fa1860(v11);
    v13 = a1->f0x838_32;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) == 0) {
            if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                v17 = (void *)v14->f0x0_64;
                if (v17 != NULL) {
                    v18 = (struct s_144674c30_32 *)a1->f0x160_64;
                    v19 = ((char *)(v17)) + v15 * v14->f0x8_32;
                    if ((uint8_t)sub_1437ac050(v18->f0x90_32) != 0 || a1->f0x9f3_8 != 0 || (v18->f0xb6_8 & 0x40) != 0) {
                        v20 = ((char *)(v19)) + 156;
                        v21 = sub_144ef6280(*(uint32_u *)v20);
                        if (v21 != 0) {
                            if ((*(uint8_t *)(v21 + 67) & 8) != 0 || (*(uint8_t *)(v21 + 207) & 8) != 0) goto L_b50;
                        }
                        if ((uint8_t)sub_145440dc0(v11) != 0) {
                            if (__builtin_expect(!!((uint8_t)sub_140d383a0(a2, ((struct s_1400016d0_33 *)(v19)), 0, 0) != 0), 0)) {
                                v22 = 1;
                            } else if (a1->f0x9f3_8 != 1) {
                                v22 = 0;
                            } else if ((uint32_t)sub_1428406f0(a2, ((struct s_1400016d0_33 *)(v19))) != 1) {
                                v22 = 0;
                            } else {
                                v23 = sub_144f3aef0(*(uint32_u *)v20);
                                if (v23 == 0) {
                                    v22 = 0;
                                } else {
                                    v24 = (void *)(v23 + 1232);
                                    v25 = sub_14068e100(v24, 10);
                                    if ((uint32_t)v25 == 0) {
                                        v22 = 0;
                                    } else if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v25, 10)   > 0xafc7) {
                                        v22 = 0;
                                    } else {
                                        v26 = (struct s_144674c30_36 *)sub_14525b1e0(v24, 10);
                                        if (v26 == NULL) {
                                            v27 = NULL;
                                        } else {
                                            v27 = v26->f0x30_8 == 3 ? v26 : NULL;
                                        }
                                        v22 = (void *)v27 == a2;
                                    }
                                }
                            }
                            v28 = sub_140bc95a0(a2, ((struct s_1400016d0_33 *)(v19)));
                            v29 = v28;
                            if (__builtin_expect(!!((uint8_t)v28 != 0 && a1->f0x9f3_8 != 0), 0)) {
                                v29 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(*(uint32_u *)v20) + 288)), 133) == -1;
                            }
                            v30 = sub_142cfbb20(a2, ((struct s_1400016d0_33 *)(v19)));
                            if ((v22 | v29) != 0 || (uint8_t)v30 != 0) {
                                v31 = *(uint32_u *)&g_14a9ae0f4;
                                *(uint32_u *)local_40 = *(uint32_u *)&g_14a9ae0b0;
                                *(uint32_u *)&local_40[4] = v31;
                                *(uint8_t *)&local_40[8] = 2;
                                if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
                                    if ((uint8_t)sub_1405e48c0(a2, ((struct s_1400016d0_33 *)(v19)), ((struct s_140225b60_1 *)(local_40)), 0) != 0) {
                                        v32 = (struct s_144674c30_37 *)sub_140871a00();
                                        if (v32 != NULL) {
                                            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v32))->ctor(((struct s_1400016d0_33 *)(v19)), 54, 0, 0, 0xffffffff);
                                            if ((*(uint8_t *)(a1->f0x160_64 + 182) & 0x40) != 0) {
                                                v33 = 0x8338272a;
                                                v32->f0xc4_32 = v33;
                                                sub_140871790(a2->f0x9c_32, v32);
                                            } else {
                                                if (a1->f0x9f3_8 == 1) {
                                                    v34 = 0xfa7d8c2;
                                                    v32->f0xc4_32 = v34;
                                                }
                                                sub_140871790(a2->f0x9c_32, v32);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b50:
                    if (a1->f0x9f3_8 == 1) {
                        if ((uint8_t)sub_140bc9570(*(uint32_u *)(((char *)(v19)) + 156)) != 0) {
                            sub_142379090(a2, ((struct s_1400016d0_33 *)(v19)));
                        }
                    }
                }
            }
        }
    }
    v35 = (struct s_144674c30_38 *)sub_144eda700(a2->f0x9c_32);
    if (v35 != NULL) {
        v35->f0x14_8 = v35->f0x14_8 | 0x20;
        a1->f0x9d1_16 = 0;
        sub_144675c90(a1);
        v36 = (struct s_144674c30_32 *)a1->f0x160_64;
        if ((v36->f0x7b_8 & 1) != 0) {
            v37 = 1;
        } else {
            v37 = v36->f0x30_64 == 0 ? (uint32_t)16 : 1;
        }
        sub_143c8b960(((struct s_143c8b960_0 *)(v35)), v37);
        sub_143c8b290(a2->f0x9c_32, 8);
    }
    if (a1->f0x9f3_8 == 1) {
        a1->f0x9f2_8 = (uint8_t)(v12->f0xe60_32 >> 28) & 1;
    }
    sub_144675d40(a1, ((struct s_140f00f50_32 *)(v35)));
    v38 = a2->f0x9c_32;
    if ((uint8_t)sub_145440dc0(v38) != 0) {
        return;
    }
    if ((*(uint8_t *)(a1->f0x160_64 + 124) & 0x40) != 0) {
        return;
    }
    v39 = (struct s_144674c30_39 *)sub_144eda700(v38);
    if (v39 == NULL || v39->f0x4c0_8 == 0) {
        return;
    }
    sub_140c29de0(local_40, v38);
    v40 = (struct s_144674c30_40 *)sub_140c29e20(*(uint32_u *)local_40);
    if (v40 == NULL) {
        return;
    }
    v41 = (struct s_144674c30_41 *)v40->f0x8_64;
    if (v41 == NULL) {
        v42 = 0;
        v43 = 0;
    } else {
        v42 = f32_to_i32_trunc(v41->f0x44_f32);
        v43 = f32_to_i32_trunc(v41->f0x40_f32);
    }
    v44 = *(uint64_u *)&g_146df5b88;
    v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
    v46 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&g_146df5b88 = v45;
    a1->f0x32c_32 = v46;
    a1->f0x330_32 = f32_to_i32_trunc((float)(int32_t)(v42 - v43) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v45 & 0x7fff)) + v43;
    a1->f0x334_8 = 1;
    return;
}

int8_t sub_1446751c0(struct class_14665d050 *a1, struct s_144672600_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x628_32;
    if ((uint8_t)sub_1414bfbe0(v1, ((void *)(a1->f0x630_64))) != 0) {
        if ((uint8_t)sub_144675900(a1, ((struct s_1401ce240_32 *)(a1->f0x638_64))) != 0) {
            return 0;
        }
        v2 = (void *)a1->f0x630_64;
        if (v2 == NULL) {
            return 0;
        }
        if ((*(uint8_t *)(((char *)(v2)) + 187) & 2) != 0 || (*(uint8_t *)(((char *)(v2)) + 124) & 8) != 0) {
            sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584)));
        } else {
            sub_1446724f0(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584)));
            if (sub_144672600(a1, a2, ((struct s_144672600_2 *)(((char *)((void *)a1)) + 352))) == 0) {
                return 0;
            }
            sub_144674c30(a1, a2);
        }
        return 1;
    }
    if (v1 == 2) {
        sub_144675970(a1, ((struct s_1401ce240_32 *)(a1->f0x638_64)));
    }
    return 0;
}

void sub_144675270(struct class_14665d050 *a1)
{
    uint64_t v1, v7;
    int32_t v2, v4, v5, v6;
    struct s_144675270_33 *v3;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144675270_33 *)sub_144eda700(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x3d8_32;
    if (v4 > 14) {
        v5 = v2;
        sub_143c8b290(v5, 8); return;
    }
    v6 = v4 & 0x1f;
    if (lshr32(0x7803, v6) & 1) {
        v7 = 5;
    } else {
        if (lshr32(244, v6) & 1) {
            v7 = 12;
            sub_143c8b960(((struct s_143c8b960_0 *)(v3)), v7);
            v5 = *(uint32_u *)v1;
            sub_143c8b290(v5, 8); return;
        }
        if (v4 != 3) {
            v5 = v2;
            sub_143c8b290(v5, 8); return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14466edc0)(a1->f0xd0_32, a1->f0x160_64, 244)   == 0) {
            v5 = v2;
            sub_143c8b290(v5, 8); return;
        }
        if (!(a1->f0xd4_f32 > 0.25f)) {
            v5 = v2;
            sub_143c8b290(v5, 8); return;
        }
        v7 = 12;
    }
    sub_143c8b960(((struct s_143c8b960_0 *)(v3)), v7);
    v5 = *(uint32_u *)v1;
    sub_143c8b290(v5, 8); return;
}

int8_t sub_144675330(struct class_14665d050 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144675330_32 *v2;
    void *v5, *v8;
    uint64_t v6;
    struct s_144675330_33 *v7;
    bool v9;
    uint8_t local_20[14];

    if (!(a1->f0xd4_f32 > 0.0f)) {
        return 0;
    }
    v1 = a1->f0x838_32;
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
    v6 = v3 * v2->f0x8_32;
    *(uint64_u *)&local_20[6] = 0;
    *(uint64_u *)local_20 = 0;
    if ((uint8_t)sub_1451d1cf0(*(uint32_u *)(((char *)(v5)) + v6 + 156), local_20) != 0 && (*(uint8_t *)&local_20[12] & 0x40) != 0) {
        v7 = (struct s_144675330_33 *)a1->f0x160_64;
        if (v7 == NULL) {
            return 1;
        }
        v8 = ((char *)((void *)v7)) + 140;
        v9 = (v7->f0x7d_8 & 1) == 0;
        return *(uint32_u *)(v9 ? (uint64_t)local_20 : (uint64_t)&local_20[4]) == *(uint32_u *)(v9 ? (uint64_t)v8 : (uint64_t)v7 + 16);
    }
    return 0;
}

void sub_144675400(struct s_144675400_0 *a1)
{
    if ((uint8_t)sub_1408726b0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x30_8) != 0) {
        if (a1->f0x64_8 == 0 && (int32_t)a1->f0x60_32 >= 1) {
            a1->f0x5c_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x64_8 = 1;
        }
    }
    return;
}

struct s_144675440_0 *sub_144675440(struct s_144675440_0 *a1, uint8_t a2)
{
    a1->f0x4c_32 = a1->f0x4c_32 & rol32(0xfffffffe, a2 & 0x1f);
    return a1;
}

void sub_144675460(struct class_14665d050 *a1, struct s_144675460_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v8, v9;
    int32_t v2;
    struct s_144675460_32 *v4;
    struct s_140a51600_1 *v6;
    struct s_144675460_34 *v7;
    uint64_t v10, v12;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v13;
    uint8_t local_2a8[306];
    uint8_t local_158[269];

    if (a1->f0x328_8 == 1) {
        if (a1->f0x329_8 == 0) {
            v1 = a1->f0x320_32;
            v2 = *(uint32_u *)&g_14abbef40;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x320_32 = v3;
            a1->f0x329_8 = 0;
            v1 = v3;
            v2 = v3;
        }
        if ((int32_t)(v1 + a1->f0x324_32) > v2) {
            return;
        }
    }
    v4 = (struct s_144675460_32 *)a1->f0x160_64;
    if (v4 == NULL) {
        sub_14466cbb0(a1); return;
    }
    if ((v4->f0x7b_8 & 1) == 0) {
        sub_14466cbb0(a1); return;
    }
    if ((uint8_t)sub_144675720(a1) == 0 || (a1->f0x909_8 & 1) != 0) {
        sub_14466cbb0(a1); return;
    }
    if (*(uint8_t *)(((char *)(sub_144eda700(a2->f0x9c_32))) + 1216) == 0) {
        return;
    }
    v5 = a1->f0x838_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_140a51600_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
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
    sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), a2, ((struct s_1400028d0_0 *)(local_158)));
    v10 = *(uint64_u *)&local_158[256];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v11 != NULL) {
        sub_1452e2b10(v11, *(uint16_u *)&local_158[232]);
    }
    *(uint8_t *)&local_2a8[305] = *(uint8_t *)&local_2a8[305] | 4;
    sub_140a51a00(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 1536)), local_2a8, a3);
    a1->f0x6c0_8 = a1->f0x6c0_8 | 1;
    if ((uint8_t)sub_1414bfbe0(a1->f0x628_32, ((void *)(a1->f0x630_64))) != 0) {
        sub_1446757d0(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584)));
    }
    *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_2a8[268] = 0;
    v12 = *(uint64_u *)&local_2a8[272];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_2a8[264] = 0;
    *(uint64_u *)&local_2a8[272] = 0;
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
    if (v13 == NULL) {
        return;
    }
    sub_1452e2b10(v13, *(uint16_u *)&local_2a8[248]);
    return;
}

int8_t sub_144675720(struct class_14665d050 *a1)
{
    uint32_t v1, v4, v5;
    struct s_144675720_34 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (__builtin_expect(!!((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(((char *)(sub_144eda700(v1))) + 16) & u128(0x2000002000, 0x2000002000), u128(0x2000002000, 0x2000002000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_144675720_34 *)a1->f0x160_64;
    if (v2 != NULL && (v2->f0xb0_8 & 0x20) != 0) {
        return 0;
    }
    v3 = sub_145440dc0(v1);
    if ((uint8_t)v3 != 0 || a1->f0x334_8 != 1) {
        return 1;
    }
    if (a1->f0x335_8 == 0) {
        v4 = a1->f0x32c_32;
        v3 = *(uint32_u *)&g_14abbef40;
    } else {
        v5 = *(uint32_u *)&g_14abbef40;
        a1->f0x32c_32 = v5;
        a1->f0x335_8 = 0;
        v4 = v5;
        v3 = v5;
    }
    if ((int32_t)(v4 + a1->f0x330_32) > (int32_t)v3) {
        return 0;
    }
    return 1;
}

__regs_t sub_1446757d0(struct class_14665d050 *a1, struct s_1446757d0_1 *a2)
{
    uint128_t xmm0;
    struct s_1446757d0_33 *v1;
    struct s_140a410b0_1 *v2;
    int32_t v3, v6, v7;
    void *v4;
    v256_t v5, v8, v9;
    struct s_1446757d0_34 *v10;
    uint64_t v11;

    v1 = (struct s_1446757d0_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_140a410b0_1 *)a2->f0x0_64;
    if (v2 == NULL) {
        if (v1 == NULL) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = ((char *)((void *)a1)) + 496;
        if (v4 != a2) {
            sub_140a410b0(v4, v2);
            sub_140872980(((char *)((void *)a1)) + 504, ((struct s_1400016d0_33 *)(a2->f0x8_64)));
        }
        v5 = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)(((char *)((void *)a1)) + 528) = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 512) = v5;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 560)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 64)));
        v6 = a2->f0x58_32;
        v7 = a2->f0x5b_32;
        a1->f0x248_32 = v6;
        a1->f0x24b_32 = v7;
        v8 = *(v256_u *)(((char *)((void *)a2)) + 96);
        v9 = *(v256_u *)(((char *)((void *)a2)) + 107);
        *(v256_u *)(((char *)((void *)a1)) + 592) = v8;
        *(v256_u *)(((char *)((void *)a1)) + 603) = v9;
        a1->f0x320_32 = v3;
        a1->f0x324_32 = 300;
        a1->f0x328_8 = 1;
        if (v1 == NULL) {
            v1 = (struct s_1446757d0_33 *)(uint64_t)v6;
            xmm0 = trunc128_256(v8);
            return __regs(  (uint64_t)v1,   xmm0);
        }
        v1->f0x10884_32 = v3;
        sub_143c8b2c0(((struct s_14002dec0_2 *)(v1)), 8);
    }
    sub_143c8b2c0(((struct s_14002dec0_2 *)(v1)), 8);
    v10 = (struct s_1446757d0_34 *)a1->f0x160_64;
    if (v10 == NULL || (v10->f0x7b_8 & 1) != 0) {
        v11 = 1;
    } else {
        v11 = v10->f0x30_64 == 0 ? (uint32_t)16 : 1;
    }
    return __tailcall(sub_143c8b960(((struct s_143c8b960_0 *)(v1)), v11));
}

uint64_t sub_144675900(struct class_14665d050 *a1, struct s_144675970_1 *a2)
{
    struct s_144675900_33 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    sub_144675970(a1, a2);
    v1 = (struct s_144675900_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x10d24_32 - 3;
    if (v3 > 7 || !(((uint32_t)163 >> (v3 & 0x1f)) & 1)) {
        v4 = v1->f0x3d8_32;
        if (v4 <= 16) {
            v2 = (uint32_t)0xfd03 >> ((uint8_t)v4 & 0x1f);
        }
    } else {
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

__regs_t sub_144675970(struct class_14665d050 *a1, struct s_144675970_1 *a2)
{
    uint128_t xmm0;
    uint64_t v1, v5, v9, v11, v14, v15, v28;
    struct s_144675970_33 *v2;
    struct s_144675970_34 *v3;
    uint32_t v4, v6, v7, v16, v18, v19, v20;
    int32_t v8, v10, v13, v30;
    struct s_144675970_38 *v12;
    struct s_144675970_35 *v17;
    void *v21, *v24, *v27, *v29;
    struct s_144675970_36 *v22;
    struct s_144675970_37 *v23;
    bool v25;
    uint8_t v26;
    uint8_t local_158[296];

    v1 = a1->f0x10_64 + 156;
    sub_143c8b290(*(uint32_u *)v1, 8);
    v2 = (struct s_144675970_33 *)sub_144eda700(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (struct s_144675970_34 *)a1->f0x160_64;
    v4 = v2->f0x3d8_32;
    if ((uint8_t)sub_144675c20(((struct s_1400525e0_33 *)(v3)), a1->f0x9d4_16) != 0) {
        v5 = 3;
        return __tailcall(sub_143c8b960(v2, v5));
    }
    v6 = a1->f0xd0_32;
    if ((uint8_t)sub_144675c50(((struct s_1400016d0_33 *)(a1->f0x10_64)), v6) != 0) {
        v5 = 4;
        return __tailcall(sub_143c8b960(v2, v5));
    }
    v7 = (int32_t)(v6 << 7) >> 25;
    if (v7 == 4) {
        v8 = a1->f0x68_32;
        if (v8 < 1) {
            sub_144675270(a1);
            v5 = v2->f0x10d24_32;
            return __tailcall(sub_143c8b960(v2, v5));
        }
        v9 = (int64_t)v8 + 1;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v10 << 3) + 32) = v11;
                v10 = v10 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
        if (v10 == 0) {
            sub_144675270(a1);
            v5 = v2->f0x10d24_32;
            return __tailcall(sub_143c8b960(v2, v5));
        }
        for (;;) {
            v12 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v10 << 3) + 24)));
            if ((v12->f0xd0_32 & 0x7ff) == 139) break;
            v13 = v12->f0x68_32;
            v10 = v10 - 1;
            if (v13 < 1) goto continue_b25;
            v14 = (int64_t)v13 + 1;
            do {
                v15 = *(uint64_u *)(((char *)((void *)v12)) + (v14 << 3) + 16);
                if (v15 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v10 << 3) + 32) = v15;
                    v10 = v10 + 1;
                }
                v14 = v14 - 1;
            } while (v14 > 1);
        continue_b25:
            if (v10 == 0) {
                sub_144675270(a1);
                v5 = v2->f0x10d24_32;
                return __tailcall(sub_143c8b960(v2, v5));
            }
        }
    } else if (v7 == 1) {
        sub_144675270(a1);
        v5 = v2->f0x10d24_32;
        return __tailcall(sub_143c8b960(v2, v5));
    }
    v16 = a1->f0x838_32;
    if (v16 == 0x1ffff) {
        v5 = v4;
        return __tailcall(sub_143c8b960(v2, v5));
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    v20 = ~v19 & v17->f0x30_32;
    if (v20 != 0) {
        v5 = v4;
        return __tailcall(sub_143c8b960(v2, v5));
    }
    if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        v5 = v4;
        return __tailcall(sub_143c8b960(v2, v5));
    }
    v21 = (void *)v17->f0x0_64;
    if (v21 == NULL) {
        v5 = v4;
        return __tailcall(sub_143c8b960(v2, v5));
    }
    v22 = (struct s_144675970_36 *)sub_144eda700(*(uint32_u *)(((char *)(v21)) + v18 * v17->f0x8_32 + 156));
    if (v22 == NULL) {
        v23 = NULL;
    } else {
        v23 = (struct s_144675970_37 *)v22->f0x30_64;
    }
    if (v3 != NULL && (v3->f0x7b_8 & 1) == 0 && v3->f0x30_64 == 0) {
        v5 = 16;
        return __tailcall(sub_143c8b960(v2, v5));
    }
    v24 = (void *)a1->f0x168_64;
    v25 = a2 == NULL;
    v26 = v25 | (v24 == NULL);
    if (v26 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 24))(v24, v26, v21, v20)   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 24))(a2)   != 0) {
                v5 = 10;
                return __tailcall(sub_143c8b960(v2, v5));
            }
        }
    }
    if (!v25 && v23 == NULL) {
        v5 = ((uint64_t)((uint32_t)a1->f0x909_8 & 1) << 1) + 6;
        return __tailcall(sub_143c8b960(v2, v5));
    }
    if (__builtin_expect(!!(a2 == NULL && v23 != NULL), 0)) {
        v5 = 13;
        return __tailcall(sub_143c8b960(v2, v5));
    }
    if (__builtin_expect(!!(((uint64_t)a2 | (uint64_t)v23) != 0), 0)) {
        v27 = (void *)a2->f0x30_64;
        v28 = VCALL(v27, 7)(v27, 13);
        v29 = (void *)v23->f0x30_64;
        v30 = ((uint32_t (*)(FD_ANYARGS))VCALL(v29, 7))(v29);
        if (v30 < (int32_t)v28) {
            v5 = 6;
            return __tailcall(sub_143c8b960(v2, v5));
        }
        if (v30 > (int32_t)v28) {
            v5 = 13;
            return __tailcall(sub_143c8b960(v2, v5));
        }
    }
    v5 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144675c90)(a1, 13)   != 0 ? (uint32_t)7 : 14;
    return __tailcall(sub_143c8b960(v2, v5));
}

int8_t sub_144675c20(struct s_144675c20_0 *a1, uint16_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a2 == 0) & ((a1->f0x78_32 & 0x41000000) == 0x40000000);
}

int8_t sub_144675c50(struct s_144675c50_0 *a1, uint32_t a2)
{
    struct s_144675c50_32 *v1;

    if ((a2 & 0x1fc0000) == 0x80000) {
        v1 = (struct s_144675c50_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((v1->f0xe63_8 & 0x10) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_144675c90(struct class_14665d050 *a1)
{
    uint64_t v1, v2;
    float v3, v5;
    uint128_t v4;
    struct s_144675c90_32 *v6;
    uint8_t v7;

    if (a1->f0x9d1_8 != 1) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v2;
        v3 = (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f;
        v4 = powf(*(uint32_u *)&g_14a4a0158, (float)(int32_t)(uint32_t)a1->f0x9d6_16);
        v5 = as_f32((uint32_t)v4) * *(float_u *)&g_14a4a0154;
        a1->f0x9d1_8 = 1;
        v6 = (struct s_144675c90_32 *)a1->f0x160_64;
        v7 = v5 > v3;
        if (v6 == NULL || (v6->f0x7b_8 & 1) != 0) {
            v7 = !(v5 > v3);
        }
        a1->f0x9d2_8 = v7;
    } else {
        v7 = a1->f0x9d2_8;
    }
    return v7 ^ 1;
}

void sub_144675d40(struct class_14665d050 *a1, struct s_144675d40_1 *a2)
{
    struct class_1462e6510 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_144675d40_32 *v4;
    void *v5, *v6, *v7, *v17;
    struct s_144675d40_33 *v8, *v11, *v14;
    bool v9;
    uint32_t v10, v12, v13, v15, v16, v20, v21, v22, v25, v26;
    struct s_140a51600_1 *v18;
    struct s_144675d40_34 *v19;
    struct s_140a51600_1 *v23;
    struct s_144675d40_35 *v24;

    if ((a1->f0x909_8 & 0x20) != 0) {
        return;
    }
    v1 = (struct class_1462e6510 *)a1->f0x10_64;
    v2 = ((uint64_t)(class_1462e6510__vf36(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)((void *)a2)) + (int64_t)(int32_t)a2->f0xfaa0_32 * 1744;
    v6 = ((char *)(v5)) + 0xfbb0;
    v7 = ((char *)(v5)) + 0xfed8;
    if (sub_141c41a80(*(uint32_u *)v6, ((struct s_14002cd70_41 *)(*(uint64_u *)v7)), 0) != 0) {
        if ((a1->f0x5c0_32 | a1->f0x580_32) != 0) {
            return;
        }
    }
    v8 = (struct s_144675d40_33 *)v4->f0x20_64;
    if (v8 == NULL) {
        sub_1404b0740(v4);
        v8 = (struct s_144675d40_33 *)v4->f0x20_64;
    }
    v9 = v8 == NULL;
    if (!v9 && a1->f0x550_64 == 0) {
        v10 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
        v11 = (struct s_144675d40_33 *)a1->f0x550_64;
        if (v11 != NULL) {
            v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
        }
        a1->f0x550_64 = (uint64_t)v8;
    }
    if (!v9 && a1->f0x590_64 == 0) {
        v13 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
        v14 = (struct s_144675d40_33 *)a1->f0x590_64;
        if (v14 != NULL) {
            v15 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v14, 0)(v14, 1);
            }
        }
        a1->f0x590_64 = (uint64_t)v8;
    }
    v16 = a1->f0x838_32;
    v17 = ((char *)(v5)) + 0x10060;
    if (v16 == 0x1ffff) {
        v18 = NULL;
    } else {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = v16 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) != 0) {
            v18 = NULL;
        } else if ((v21 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v18 = NULL;
        } else {
            v18 = (struct s_140a51600_1 *)(v20 * v19->f0x8_32 + v19->f0x0_64);
        }
    }
    sub_1437c0a20(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1360)), v1, v18, ((struct s_140a0ad50_0 *)(v17)), *(uint32_u *)v6, *(uint64_u *)v7);
    v22 = a1->f0x838_32;
    if (v22 == 0x1ffff) {
        v23 = NULL;
    } else {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v25 = v22 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) != 0) {
            v23 = NULL;
        } else if ((v26 & 0x7fe0000) != (v22 & 0xfffe0000)) {
            v23 = NULL;
        } else {
            v23 = (struct s_140a51600_1 *)(v25 * v24->f0x8_32 + v24->f0x0_64);
        }
    }
    sub_1437c1f70(((struct s_141c418e0_36 *)(((char *)((void *)a1)) + 1424)), v1, v23, ((struct s_140a0ad50_0 *)(v17)), *(uint32_u *)v6, *(uint64_u *)v7);
    return;
}

int8_t sub_144675f80(uint32_t a1)
{
    struct s_144675f80_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v8;
    uint64_t v6;
    uint8_t v7;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = (void *)sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
        if (v5 == NULL) {
            v6 = (uint64_t)v5;
            v7 = __clobbered_rcx;
        } else {
            v8 = ((char *)(v5)) + 288;
            v6 = sub_144e92640(((struct s_1404e0980_0 *)(v8)), 133);
            v7 = (uint32_t)v6 != -1;
        }
        return (v5 != NULL) & v7;
    }
    return 0;
}

void sub_144676010(uint32_t a1, struct s_144e6e530_1 *a2, uint64_t a3)
{
    struct s_144676010_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_144676080_0 *v6;

    if (((a1 == 0) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_144676010_32 *)sub_14373f040(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_1418d08e0_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 != NULL) {
            sub_144676080(v6, a2, a3);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

void sub_144676080(struct s_144676080_0 *a1, struct s_144e6e530_1 *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if ((uint8_t)sub_1411870f0(((struct class_146600350 *)(a1->f0x0_64)), a2) != 0) {
        v1 = a1->f0x10_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = (uint32_t)v1 << 3;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v2)) + v4);
                VCALL(v5, 4)(v5, a2, a3);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}

int32_t sub_1446760e0(struct class_14665d050 *a1, struct s_145c32f60_0 *a2)
{
    uint32_t v1, v2, v7, v10, v11;
    struct s_144675970_1 *v3;
    struct s_1446760e0_32 *v4, *v5;
    struct class_14665d050 *v6;
    struct s_140a51600_1 *v8;
    struct s_1446760e0_33 *v9;
    uint64_t v12;
    struct s_1452e2b10_0 *v13;
    uint8_t local_168[269];

    v1 = a1->f0x6f8_32;
    if ((uint8_t)sub_1414bfbe0(v1, ((void *)(a1->f0x700_64))) == 0) {
        v2 = a1->f0x628_32;
        if ((uint8_t)sub_1414bfbe0(v2, ((void *)(a1->f0x630_64))) == 0) {
            if (__builtin_expect(!!(v2 != 2), 0)) {
                if (v1 != 2) {
                    return 0;
                }
                v3 = (struct s_144675970_1 *)a1->f0x708_64;
            } else {
                v3 = (struct s_144675970_1 *)a1->f0x638_64;
            }
            sub_144675970(a1, v3);
            return 0;
        }
        if (__builtin_expect(!!((a1->f0x6c0_8 & 1) != 0), 0)) {
            sub_1446757d0(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584)));
            return 0;
        }
        if ((uint8_t)sub_144675900(a1, ((struct s_1401ce240_32 *)(a1->f0x638_64))) != 0) {
            return 0;
        }
        v4 = ((struct s_1446760e0_32 *)(((char *)((void *)a1)) + 1584));
        v5 = ((struct s_1446760e0_32 *)(((char *)((void *)a1)) + 1584));
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144675900(a1, ((struct s_1401ce240_32 *)(a1->f0x708_64))) != 0), 1)) {
            return 0;
        }
        v5 = (struct s_1446760e0_32 *)a1->f0x700_64;
        if ((int32_t)v5->f0xb8_32 >= 0) {
            if ((a1->f0x908_8 & 0x20) != 0) {
                return 0;
            }
            if ((uint8_t)sub_144676780(a1->f0x10_64, a1->f0x838_32) == 0) {
                return 0;
            }
        }
        if ((v5->f0x7b_8 & 2) == 0) {
            v6 = a1;
            do {
                v6 = (struct class_14665d050 *)v6->f0x18_64;
                v5 = (struct s_1446760e0_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
                if (v6 == NULL) {
                    return (uint64_t)v5;
                }
            } while ((v6->f0xd0_32 & 0x7ff) != 137);
            v7 = a1->f0x838_32;
            if (v7 == 0x1ffff) {
                v8 = NULL;
            } else {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v10 = v7 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) != 0) {
                    v8 = NULL;
                } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v8 = NULL;
                } else {
                    v8 = (struct s_140a51600_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                }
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
            *(uint64_u *)&local_168[256] = 0;
            *(uint128_t *)&local_168[240] = 0;
            sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
            sub_140a51600(((struct class_1466e4b68 *)(local_168)), v8);
            sub_145c32e00(((struct s_1437afee0_1 *)(v6)), a2, ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 1792)), ((struct s_1400028d0_0 *)(local_168)), 1, 0);
            *(ptr_u *)local_168 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_168[252] = 0;
            v12 = *(uint64_u *)&local_168[256];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)&local_168[248] = 0;
            *(uint64_u *)&local_168[256] = 0;
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
            if (v13 == NULL) {
                return (uint64_t)v5;
            }
            sub_1452e2b10(v13, *(uint16_u *)&local_168[232]);
            return (uint64_t)v5;
        }
        v4 = ((struct s_1446760e0_32 *)(((char *)((void *)a1)) + 1792));
    }
    sub_144672f80(a1, ((struct s_140a516f0_1 *)(v4)));
    return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
}

int32_t sub_1446763e0(struct class_14665d050 *a1, struct s_145c32f60_0 *a2)
{
    uint64_t rbp;
    struct s_141d6cf60_0 *v1;
    uint32_t v2, v5, v6;
    struct s_140a51600_1 *v3;
    struct s_1446763e0_32 *v4;
    uint8_t v7;
    struct s_1446763e0_33 *v8;
    struct class_14665d050 *v9;
    uint64_t v10;
    struct s_1452e2b10_0 *v11;
    uint64_t local_190;
    uint8_t local_188[269];
    uint8_t local_60[32];

    v1 = (struct s_141d6cf60_0 *)sub_1413c4a40(((struct class_146660100 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v2 = a1->f0x838_32;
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
            v3 = (struct s_140a51600_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_1466e4b68;
    *(v256_u *)&local_188[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[96] = 0x1ffff;
    *(uint128_u *)&local_188[100] = 0;
    *(uint128_u *)&local_188[112] = 0;
    *(uint32_u *)&local_188[128] = 0xffffff;
    *(uint8_t *)&local_188[268] = 0;
    *(uint128_u *)&local_188[136] = 0;
    *(uint32_u *)&local_188[152] = 0;
    *(uint128_t *)&local_188[160] = 0;
    *(uint8_t *)&local_188[176] = 0;
    *(uint128_u *)&local_188[184] = 0;
    *(uint8_t *)&local_188[200] = 0;
    *(uint32_u *)&local_188[224] = 0;
    *(uint128_t *)&local_188[208] = 0;
    *(uint128_t *)&local_188[240] = 0;
    *(uint64_u *)&local_188[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_188)));
    sub_140a51600(((struct class_1466e4b68 *)(local_188)), v3);
    *(ptr_u *)local_60 = &local_190;
    local_190 = (uint64_t)a1;
    *(ptr_u *)&local_60[8] = (void *)sub_144676770;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v7 = (uint8_t)sub_141d6cf60(v1, a2, ((struct class_1466e4b68 *)(local_188)), ((struct s_140007b80_0 *)(local_60)), 0);
    if (v7 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144675900(a1, ((struct s_1401ce240_32 *)(a1->f0x708_64))) != 0), 0)) {
            rbp = 0;
        } else {
            v8 = (struct s_1446763e0_33 *)a1->f0x700_64;
            if ((int32_t)v8->f0xb8_32 >= 0) {
                if ((a1->f0x908_8 & 0x20) != 0) {
                    rbp = 0;
                    goto L_b17;
                }
                if ((uint8_t)sub_144676780(a1->f0x10_64, a1->f0x838_32) == 0) {
                    rbp = 0;
                    goto L_b17;
                }
            }
            if (__builtin_expect(!!((v8->f0x7b_8 & 2) != 0), 0)) {
                sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1792)));
                rbp = (rbp & 0xffffffffffffff00) | 1;
            } else {
                v9 = a1;
                for (;;) {
                    v9 = (struct class_14665d050 *)v9->f0x18_64;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if (v9 == NULL) break;
                    if ((v9->f0xd0_32 & 0x7ff) == 137) {
                        sub_145c32e00(((struct s_1437afee0_1 *)(v9)), a2, ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 1792)), ((struct s_1400028d0_0 *)(local_188)), 1, 0);
                        break;
                    }
                }
            }
        }
    }
L_b17:
    *(ptr_u *)local_188 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_188[252] = 0;
    v10 = *(uint64_u *)&local_188[256];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_188[248] = 0;
    *(uint64_u *)&local_188[256] = 0;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_188[240]));
    if (v11 != NULL) {
        sub_1452e2b10(v11, *(uint16_u *)&local_188[232]);
    }
    if (v7 != 0) {
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    rbp = 0;
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
}

int8_t sub_144676690(struct class_14665d050 *a1)
{
    uint32_t v1, v3;
    int32_t v2;
    struct s_144675970_1 *v4;
    uint64_t v5;

    if (a1->f0x328_8 == 1) {
        if (a1->f0x329_8 == 0) {
            v1 = a1->f0x320_32;
            v2 = *(uint32_u *)&g_14abbef40;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x320_32 = v3;
            a1->f0x329_8 = 0;
            v1 = v3;
            v2 = v3;
        }
        if ((int32_t)(v1 + a1->f0x324_32) <= v2) {
            return 0;
        }
    }
    v4 = (struct s_144675970_1 *)a1->f0x1f8_64;
    if (v4 == NULL || a1->f0x1f0_64 == 0) {
        return 0;
    }
    v5 = sub_144675900(a1, v4);
    if ((uint8_t)v5 == 0) {
        return 1;
    }
    return 0;
}

void sub_144676700(struct class_14665d050 *a1)
{
    sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 496))); return;
}

int8_t sub_144676710(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_144676710_32 *v1;
    struct s_144676710_33 *v2;
    uint8_t v3;

    v1 = (struct s_144676710_32 *)sub_144eda700(a3);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141a1c860(v1->f0x10888_32) == 0) {
        v2 = (struct s_144676710_33 *)sub_144fa1860(a3);
        if (a1 == 1) {
            v3 = 1;
            if ((a2 & 1) != 0 || (v2->f0xe63_8 & 0x10) != 0) {
                return v3;
            }
        }
    }
    return 0;
}

uint64_t sub_144676770(void *a1)
{
    return *(uint64_u *)a1 + 1744;
}

int8_t sub_144676780(uint64_t a1, uint32_t a2)
{
    struct s_144676780_32 *v1;
    uint32_t v2, v3, v14, v16, v19, v20, v21, v22;
    void *v4, *v11;
    struct s_144676780_33 *v5, *v10, *v12;
    int32_t v6, v8, v15;
    uint64_t v7, v9, v13, v17;
    struct s_144676780_34 *v18;

    if (__builtin_expect(!!(a2 == 0x1ffff), 1)) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144676780_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
    if (v5 == NULL || (v5->f0x190_8 & 0x20) == 0) {
        return 0;
    }
    v6 = v5->f0x188_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 290) << 16 == 0x850000) break;
        v7 = v7 + 1;
        if ((uint64_t)v6 == v7) {
            return 0;
        }
    }
    v8 = v5->f0x1a4_32;
    if (v8 < 1) {
        v9 = 0;
        v10 = v5;
    L_b25:
        if (v9 == a1) {
            return 1;
        }
        return 0;
    }
    v11 = ((char *)((void *)v5)) + 424;
    v10 = ((struct s_144676780_33 *)(((char *)((void *)v5)) + 428));
    v12 = v10;
    v13 = 0;
    for (;;) {
        if ((*(uint32_u *)(((char *)((void *)v12)) - 4) ^ 0x850000) > 255) goto continue_144676882;
        v14 = v12->f0x0_32;
        if ((v14 & 0x7fffffff) != 0x4210d548) goto continue_144676882;
        v15 = v14;
    L_b20:
        if (v15 < 0) {
            v9 = 0;
            v10 = v5;
            if (v9 == a1) {
                return 1;
            }
            return 0;
        }
        v16 = *(uint32_u *)(((char *)(v11)) + (v13 << 4) + 8);
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) {
            v10 = (struct s_144676780_33 *)(uint64_t)v16;
            v9 = 0;
            if (v9 == a1) {
                return 1;
            }
            return 0;
        }
        v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v10 = (struct s_144676780_33 *)(uint64_t)v16;
            v9 = 0;
            if (v9 == a1) {
                return 1;
            }
            return 0;
        }
        v19 = v18->f0x30_32;
        v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
        v21 = ((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19);
        v9 = v21 == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
        v10 = (struct s_144676780_33 *)(uint64_t)v21;
        if (v9 == a1) {
            return 1;
        }
        return 0;
    continue_144676882:
        v13 = v13 + 1;
        if ((uint64_t)v8 != v13) {
            v12 = ((struct s_144676780_33 *)(((char *)((void *)v12)) + 16));
        } else {
            v13 = 0;
            for (;;) {
                if ((*(uint32_u *)(((char *)((void *)v10)) - 4) ^ 0x850000) <= 255) {
                    v22 = v10->f0x0_32;
                    if ((v22 & 0x7fffffff) == 0x6f175677) {
                        v15 = v22;
                        v5 = v10;
                        goto L_b20;
                    }
                }
                v13 = v13 + 1;
                v10 = ((struct s_144676780_33 *)(((char *)((void *)v10)) + 16));
                if ((uint64_t)v8 == v13) {
                    v9 = 0;
                    goto L_b25;
                }
            }
        }
    }
}

int8_t sub_144676960(struct s_144676960_0 *a1)
{
    struct s_1437bfb40_0 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1437bfb40_0 *)sub_14465dc30(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)a1->f0x2c0_64;
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) == 0), 1)) {
        local_48 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        local_58 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_58, &local_68);
        sub_1437bfb40(v1, &local_78);
        v4 = v_fsub32x4(local_78, local_38);
        sub_1437bfe20(((struct s_140392610_0 *)(v1)), &local_78);
        v5 = v_fmul32x4(v4, v4);
        if (0.040000003f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) && (v6 = v_fsub32x4(local_78, local_68), v7 = v_fmul32x4(v6, v6), 0.040000003f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
            return 1;
        }
    }
    return 0;
}

void sub_144676a50(struct class_14665d050 *a1, struct s_144676a50_1 *a2)
{
    uint32_t v1, v3, v6, v7, v11;
    uint8_t v2;
    struct s_140a51600_1 *v4;
    struct s_144676a50_32 *v5;
    uint64_t v8, v10, v12;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v13;
    uint8_t local_2a8[308];
    uint8_t local_158[269];

    v1 = a1->f0x628_32;
    if ((uint8_t)sub_1414bfbe0(v1, ((void *)(a1->f0x630_64))) == 0) {
        v2 = v1 == 2;
    } else {
        if ((uint8_t)sub_144675900(a1, ((struct s_1401ce240_32 *)(a1->f0x638_64))) == 0) {
            sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584))); return;
        }
        v2 = 0;
    }
    v3 = a1->f0x838_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_140a51600_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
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
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v4);
    sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), a2, ((struct s_1400028d0_0 *)(local_158)));
    v8 = *(uint64_u *)&local_158[256];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v9 != NULL) {
        sub_1452e2b10(v9, *(uint16_u *)&local_158[232]);
    }
    v10 = sub_144676710(a1->f0x90c_32, a1->f0x9f2_8, a2->f0x9c_32);
    *(uint32_u *)&local_2a8[304] = ((uint32_t)(uint8_t)v10 << 7) + (uint64_t)(*(uint32_u *)&local_2a8[304] & 0xfffffb7f) + 1024;
    sub_1446730c0(a1, local_2a8);
    v11 = a1->f0x628_32;
    if ((uint8_t)sub_1414bfbe0(v11, ((void *)(a1->f0x630_64))) == 0) {
        if ((~v2 & (v11 != 2)) == 0) {
            sub_144675970(a1, ((struct s_1401ce240_32 *)(a1->f0x638_64)));
        }
    } else if ((uint8_t)sub_144675900(a1, ((struct s_1401ce240_32 *)(a1->f0x638_64))) == 0) {
        sub_144672f80(a1, ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1584)));
    }
    *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_2a8[268] = 0;
    v12 = *(uint64_u *)&local_2a8[272];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_2a8[264] = 0;
    *(uint64_u *)&local_2a8[272] = 0;
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
    if (v13 != NULL) {
        sub_1452e2b10(v13, *(uint16_u *)&local_2a8[248]);
    }
    return;
}

int8_t sub_144676d10(struct s_144676d10_0 *a1)
{
    struct s_144676d10_32 *v1;
    uint8_t v2;

    v1 = (struct s_144676d10_32 *)sub_144eda700(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1089c_32 != 0;
    }
    return v2;
}

void sub_144676d40(struct s_144676d50_0 *a1)
{
    sub_144676d50(a1); return;
}

void sub_144676d50(struct s_144676d50_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v6, v7, v9;
    struct s_144676d50_32 *v3;
    struct s_144676d50_33 *v4;
    struct s_144676d50_34 *v5;
    uint8_t v8;
    uint8_t local_208[16];
    uint8_t local_1f8[424];

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    v3 = (struct s_144676d50_32 *)sub_1450e1520(v1);
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return;
    }
    v4 = (struct s_144676d50_33 *)v3->f0xb0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144676d50_34 *)v4->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    if (*(int8_t *)(*(uint64_u *)(v5->f0x28_64 + 16) + 849) < 0) {
        return;
    }
    sub_1450e1570(((struct s_1410105f0_0 *)(local_1f8)), v5, a1);
    v6 = sub_141138050(((struct s_141138050_0 *)(local_1f8)));
    *(uint32_u *)&local_1f8[412] = 0;
    v7 = *(uint64_u *)&local_1f8[416];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = (uint8_t)v6 ^ 1;
    *(uint32_u *)&local_1f8[408] = 0;
    *(uint64_u *)&local_1f8[416] = 0;
    *(uint32_u *)&local_1f8[380] = 0;
    v9 = *(uint64_u *)&local_1f8[384];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint8_t *)local_208 = 0;
    *(uint8_t *)&local_208[1] = v8;
    *(uint32_u *)&local_208[2] = 257;
    *(uint64_u *)&local_208[8] = 0x100000000;
    sub_140407090(((struct s_140407090_0 *)(v2 + 5136)), 0, 1, ((struct s_140407090_3 *)(local_208)));
    return;
}
