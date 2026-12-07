#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/peds/peds_14026cae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a600.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/control/control_14044e9a0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc5e0.h"
#include "americas/src/sub_story/game/task/ai_1408fc720.h"
#include "americas/src/sub_story/game/peds/peds_1408fc870.h"
#include "americas/src/sub_story/game/peds/peds_1408fc8e0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/system/system_140af4e50.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/scene/scene_140c173e0.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc860.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/camera/camera_140d88560.h"
#include "americas/src/sub_story/game/task/ai_140d88570.h"
#include "americas/src/sub_story/game/peds/peds_140dc0ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_140ece7b0.h"
#include "americas/src/sub_story/game/task/ai_140ef6420.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2040.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/stats/stats_14117a250.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/renderer/renderer_14127f290.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/animation/animation_1413b4d80.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141533110.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/physics/physics_1416d1ea0.h"
#include "americas/src/sub_story/game/physics/physics_14173b0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141787dd0.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/stats/stats_1418b5bc0.h"
#include "americas/src/sub_story/game/task/ai_1418b5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14195e9f0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b612e0.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4c30.h"
#include "americas/src/sub_story/game/peds/peds_141c32ca0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/renderer/renderer_141fef120.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ca20.h"
#include "americas/src/sub_story/game/task/ai_142061ed0.h"
#include "americas/src/sub_story/game/stats/stats_1420620a0.h"
#include "americas/src/sub_story/game/peds/peds_1420625d0.h"
#include "americas/src/sub_story/game/peds/peds_142062610.h"
#include "americas/src/sub_story/game/peds/peds_142062650.h"
#include "americas/src/sub_story/game/vfx/vfx_142062810.h"
#include "americas/src/sub_story/game/vfx/vfx_1420628c0.h"
#include "americas/src/sub_story/game/vfx/vfx_142062930.h"
#include "americas/src/sub_story/game/vfx/vfx_1420629f0.h"
#include "americas/src/sub_story/game/audio/audio_14207bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424d36b0.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/scene/scene_142971ac0.h"
#include "americas/src/sub_story/game/task/ai_142d08b30.h"
#include "americas/src/sub_story/game/task/ai_142d08d00.h"
#include "americas/src/sub_story/game/task/ai_142d09110.h"
#include "americas/src/sub_story/game/peds/peds_142d9e1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0c20.h"
#include "americas/src/sub_story/game/peds/peds_1430193b0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/renderer/renderer_143538350.h"
#include "americas/src/sub_story/game/task/ai_1438a7750.h"
#include "americas/src/sub_story/game/task/ai_1438a7e20.h"
#include "americas/src/sub_story/game/task/ai_1438a8180.h"
#include "americas/src/sub_story/game/task/ai_1438a91e0.h"
#include "americas/src/sub_story/game/camera/camera_1438a9480.h"
#include "americas/src/sub_story/game/task/ai_1438a97c0.h"
#include "americas/src/sub_story/game/task/ai_1438a97f0.h"
#include "americas/src/sub_story/game/stats/stats_1438a9810.h"
#include "americas/src/sub_story/game/task/ai_1438a9dd0.h"
#include "americas/src/sub_story/game/task/ai_1438a9e00.h"
#include "americas/src/sub_story/game/task/ai_1438a9f50.h"
#include "americas/src/sub_story/game/task/ai_1438aa020.h"
#include "americas/src/sub_story/game/task/ai_1438aa050.h"
#include "americas/src/sub_story/game/peds/peds_1438aa0b0.h"
#include "americas/src/sub_story/game/task/ai_1438aa250.h"
#include "americas/src/sub_story/game/task/ai_1438aa2e0.h"
#include "americas/src/sub_story/game/audio/audio_1438aa350.h"
#include "americas/src/sub_story/game/task/ai_1438aa490.h"
#include "americas/src/sub_story/game/audio/audio_1438aa620.h"
#include "americas/src/sub_story/game/task/ai_1438aa630.h"
#include "americas/src/sub_story/game/task/ai_1438aa870.h"
#include "americas/src/sub_story/game/task/ai_1438aa8e0.h"
#include "americas/src/sub_story/game/task/ai_1438aab00.h"
#include "americas/src/sub_story/game/task/ai_1438aab60.h"
#include "americas/src/sub_story/game/task/ai_1438aabb0.h"
#include "americas/src/sub_story/game/task/ai_1438aabc0.h"
#include "americas/src/sub_story/game/task/ai_1438aad80.h"
#include "americas/src/sub_story/game/task/ai_1438aaf90.h"
#include "americas/src/sub_story/game/task/ai_1438ab230.h"
#include "americas/src/sub_story/game/task/ai_1438ab470.h"
#include "americas/src/sub_story/game/task/ai_1438ab710.h"
#include "americas/src/sub_story/game/task/ai_1438ab920.h"
#include "americas/src/sub_story/game/system/system_1438abb30.h"
#include "americas/src/sub_story/game/task/ai_1438abcb0.h"
#include "americas/src/sub_story/game/task/ai_1438abd10.h"
#include "americas/src/sub_story/game/task/ai_1438abd60.h"
#include "americas/src/sub_story/game/task/ai_1438abeb0.h"
#include "americas/src/sub_story/game/task/ai_1438abf00.h"
#include "americas/src/sub_story/game/task/ai_1438abf50.h"
#include "americas/src/sub_story/game/task/ai_1438abf80.h"
#include "americas/src/sub_story/game/task/ai_1438ac010.h"
#include "americas/src/sub_story/game/task/ai_1438ac140.h"
#include "americas/src/sub_story/game/task/ai_1438ac190.h"
#include "americas/src/sub_story/game/task/ai_1438ac280.h"
#include "americas/src/sub_story/game/audio/audio_1438ac2e0.h"
#include "americas/src/sub_story/game/task/ai_1438ac870.h"
#include "americas/src/sub_story/game/task/ai_1438ad4f0.h"
#include "americas/src/sub_story/game/task/ai_1438aed50.h"
#include "americas/src/sub_story/game/task/ai_1438b2d20.h"
#include "americas/src/sub_story/game/task/ai_1438b2df0.h"
#include "americas/src/sub_story/game/task/ai_1438b2ef0.h"
#include "americas/src/sub_story/game/task/ai_1438b2f40.h"
#include "americas/src/sub_story/game/task/ai_1438b42a0.h"
#include "americas/src/sub_story/game/task/ai_1438b4660.h"
#include "americas/src/sub_story/game/task/ai_1438b4760.h"
#include "americas/src/sub_story/game/task/ai_1438b6b70.h"
#include "americas/src/sub_story/game/task/ai_1438b6c50.h"
#include "americas/src/sub_story/game/task/ai_143c5e0a0.h"
#include "americas/src/sub_story/game/audio/audio_1440b2630.h"
#include "americas/src/sub_story/game/audio/audio_1440b2bd0.h"
#include "americas/src/sub_story/game/audio/audio_1440b31f0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_14471a470.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/control/control_145282ed0.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/peds/peds_145407060.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/peds/peds_1454bf6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e730.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e740.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e770.h"
#include "americas/src/sub_story/game/vfx/vfx_14575e780.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ebc0.h"
#include "americas/src/sub_story/game/stats/stats_14575ec70.h"
#include "americas/src/sub_story/game/task/ai_14575ecd0.h"
#include "americas/src/sub_story/game/audio/audio_14575ef40.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"
#include "americas/src/sub_story/game/network/network_145893a20.h"
#include "americas/src/sub_story/game/script/script_1459b0130.h"
#include "americas/src/sub_story/game/script/script_1459b0300.h"
#include "americas/src/sub_story/game/network/network_145ab58a0.h"
#include "americas/src/sub_story/game/task/ai_145d0a640.h"
#include "americas/src/sub_story/game/vfx/vfx_145d0e750.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9f10.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9f20.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9f50.h"
#include "americas/src/sub_story/game/peds/peds_145ef49c0.h"

int32_t class_146519000::vf27(uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v8;
    uint16_t v3;
    struct s_141457d00_32 *v4, *v5;
    uint64_t v6, v7;

    if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
        v1 = this->f0x6b0_32;
        if (__builtin_expect(!!(v1 != 39), 1)) {
            sub_141459430(((struct class_1463ca1c0 *)(this)), v1);
            this->f0x6b0_32 = 39;
        L_b11:
            v2 = 0;
        L_b12:
            return v2;
        }
        v3 = this->f0x64a_16;
        if (((uint8_t)v3 & 0x10) != 0) {
            this->f0x64a_16 = v3 & 0xffef;
            if (__builtin_expect(!!((uint8_t)sub_141459570(this, 1) != 0), 0)) {
                return 0;
            }
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        }
        v4 = (struct s_141457d00_32 *)this->f0x700_64;
        if (v4 != NULL && v4->f0x40_64 != 0) {
            a3 = (uint32_t)a3;
            if ((uint8_t)sub_1409ebfc0(this) != 0) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_1438a91e0(this);
                sub_144ecf9b0();
                return 0;
            }
            v5 = (struct s_141457d00_32 *)this->f0x700_64;
            a2 = (uint32_t)a2;
            if (v5->f0x2c_8 == 1) {
                if ((uint8_t)sub_1438a9250(this->f0xd0_32) == 0) {
                    sub_1424d36b0(v5, 0);
                }
            }
        }
    }
    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if ((uint32_t)a2 > 38) {
            return 1;
        }
        v6 = (uint32_t)a2;
        v7 = *(int32_u *)(g_1467590f4 + (v6 << 2)) + (uint64_t)g_1467590f4;
        switch (v6) {
        case 0:
            if ((uint32_t)a3 == 0) {
                sub_141458690(this);
                return 0;
            }
            if ((uint32_t)a3 != 1) goto L_141457d8d;
            sub_1414591f0(this);
            return 0;
        case 1:
            if ((uint32_t)a3 == 0) {
                sub_141459920(this);
                return 0;
            }
            if ((uint32_t)a3 != 1) goto L_141457d8d;
            sub_141459f90(this);
            return 0;
        case 2:
            if ((uint32_t)a3 == 0) {
                sub_14145caf0(this, v7, a3, 0x467590f4);
                return 0;
            }
            if ((uint32_t)a3 != 1) goto L_141457d8d;
            sub_1414599d0(this);
            return 0;
        case 3:
            if ((uint32_t)a3 == 0) {
                sub_14145c650(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_14145aee0)(this, v7, a3, g_1467590f4);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_14145ae30(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
            return 0;
        case 4:
            if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                sub_1438a9260(this);
                return 0;
            }
            v8 = a3;
            break;
        case 5:
            if ((uint32_t)a3 == 0) {
                sub_1438a92c0(this, v7, a3, ((uint64_t)(g_1467590f4)));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438a92e0(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1438a93b0(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 0) {
                sub_14145a920(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_141458800(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_141458520(this);
            return 0;
        case 7:
            if ((uint32_t)a3 == 0) {
                sub_1438a93d0(((struct s_14050c850_32 *)(this->f0x20_64)), this->f0x68_32);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438a9410(this);
                return 0;
            }
            v8 = a3;
            break;
        case 8:
            if ((uint32_t)a3 == 0) {
                sub_1438a9480(this, v7, a3, ((uint64_t)(g_1467590f4)));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438a97c0(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1438a97f0(this);
            return 0;
        case 9:
            if ((uint32_t)a3 == 0) {
                sub_1438a9810(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438a9dd0(this);
                return 0;
            }
            v8 = a3;
            break;
        case 10:
            if ((uint32_t)a3 == 0) {
                sub_14145b6e0(this);
                return 0;
            }
            if ((uint32_t)a3 != 1) goto L_141457d8d;
            sub_14145a3f0(this);
            return 0;
        case 11:
            if ((uint32_t)a3 == 0) {
                sub_14145b990(this, v7, a3, ((uint64_t)(g_1467590f4)));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_14145be20(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_141459560(this);
            return 0;
        case 12:
            if ((uint32_t)a3 == 0) {
                sub_1438a9e00(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438a9f50(this);
                return 0;
            }
            v8 = a3;
            break;
        case 13:
            if ((uint32_t)a3 == 0) {
                sub_14145f250(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_14145ecf0)(this, v7, a3, g_1467590f4);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_14575e740(this);
            return 0;
        case 14:
            if ((uint32_t)a3 == 0) {
                sub_14145c970(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_14145d600(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_141459560(this);
            return 0;
        case 15:
            if ((uint32_t)a3 == 0) {
                sub_1438aa020(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438aa050(this);
                return 0;
            }
            v8 = a3;
            break;
        case 16:
            if ((uint32_t)a3 == 0) {
                sub_14575e780(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_141459ef0(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 2), 0)) {
                return 0;
            }
            sub_14575e720(this);
            return 0;
        case 17:
            if ((uint32_t)a3 == 0) {
                sub_1438aa0b0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438a9dd0(this);
                return 0;
            }
            v8 = a3;
            break;
        case 18:
            if ((uint32_t)a3 == 0) {
                sub_1438aa250(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438aa2e0(this);
                return 0;
            }
            v8 = a3;
            break;
        case 19:
            if ((uint32_t)a3 == 0) {
                sub_1438aa350(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438aa490(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1438aa620(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 20:
            if ((uint32_t)a3 != 1) goto L_1414581b9;
            return sub_1438aa630(this);
        case 21:
            if ((uint32_t)a3 != 1) goto L_1414581b9;
            sub_1438aa870(this);
            return 0;
        case 22:
            if ((uint32_t)a3 == 0) {
                sub_1438aa8e0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438aab00(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1438aab60(this);
            return 0;
        case 23:
            if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                sub_1438aabb0(this);
                return 0;
            }
            v8 = a3;
            break;
        case 24:
            if ((uint32_t)a3 == 0) {
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438aabb0(this);
                return 0;
            }
            v8 = a3;
            break;
        case 25:
            if ((uint32_t)a3 == 0) {
                sub_1438aabc0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438aad80(this);
                return 0;
            }
            v8 = a3;
            break;
        case 26:
            if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                sub_14575ebc0(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                sub_14145ea40(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        case 27:
            if ((uint32_t)a3 == 0) {
                sub_14145f6c0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_14575ef40(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 2), 0)) {
                return 0;
            }
            sub_14575e730(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 28:
            if ((uint32_t)a3 == 0) {
                sub_1438aaf90(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return sub_1438ab230(this);
            }
            v8 = a3;
            break;
        case 29:
            if ((uint32_t)a3 == 0) {
                sub_1438ab470(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438a9dd0(this);
                return 0;
            }
            v8 = a3;
            break;
        case 30:
            if ((uint32_t)a3 == 0) {
                sub_1438ab710(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return sub_1438ab920(this);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 31:
            if ((uint32_t)a3 == 0) {
                sub_1438abb30(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438abcb0(this);
                return 0;
            }
            v8 = a3;
            break;
        case 32:
            if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                sub_1438abd10(this);
                return 0;
            }
            v8 = a3;
            break;
        case 33:
            if ((uint32_t)a3 == 0) {
                sub_1438abd60(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438abeb0(this);
                return 0;
            }
            v8 = a3;
            break;
        case 34:
            if ((uint32_t)a3 == 0) {
                sub_1438abf00(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438abf50(this);
                return 0;
            }
            v8 = a3;
            break;
        case 35:
            if ((uint32_t)a3 == 0) {
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438abf80(this);
                return 0;
            }
            v8 = a3;
            break;
        case 36:
            if ((uint32_t)a3 == 0) {
                sub_14145ba00(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return sub_14145df80(this);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_14145b660(this);
            return 0;
        case 37:
            if ((uint32_t)a3 == 0) {
                sub_1438ac010(this);
                goto L_b11;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438a97c0(this);
                goto L_b11;
            }
            v8 = a3;
            break;
        case 38:
            if ((uint32_t)a3 != 1) goto L_1414581b9;
            return 1;
        default:
            __unreachable();
        }
        if (v8 != 2) goto L_b11;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        goto L_b11;
    }
L_1414581b9:
    if (((uint32_t)a3 & 0xfffffffd) != 0) goto L_b11;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    goto L_b11;
L_141457d8d:
    if ((uint32_t)a3 != 2) {
        v2 = 0;
        goto L_b12;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    v2 = 0;
    goto L_b12;
}

void sub_141458520(struct class_146519000 *a1)
{
    uint32_t v1;
    struct s_141458520_32 *v2;
    struct s_141458520_33 *v3;
    struct s_14145e570_0 *v4;
    struct s_141458520_34 *v5;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141458660(a1);
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x4e0_32 = v1;
    v2 = (struct s_141458520_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_141458520_33 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x1628_32 = v1;
    }
    sub_1406fccd0(((struct s_1406fccd0_0 *)(local_28)), v2);
    v4 = (struct s_14145e570_0 *)sub_141458600(((struct s_1400f9050_37 *)(local_28)));
    if (v4 != NULL) {
        sub_14145e570(v4, v2, 4, 0);
    }
    v5 = (struct s_141458520_34 *)sub_144ef6110(v2->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (v5->f0x158_32 != 13) {
            sub_1406fcd00(((struct s_1406fccd0_0 *)(local_28)));
        } else if (((struct class_146519000 *)(a1))->vf70(0) != 0) {
            sub_1406fcd00(((struct s_1406fccd0_0 *)(local_28)));
        } else {
            if (a1->f0x6f0_64 != 0) {
                a1->f0x64b_8 = a1->f0x64b_8 | 4;
            } else {
                if (sub_1408fc5e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0) == 0) {
                    sub_1406fcd00(((struct s_1406fccd0_0 *)(local_28)));
                    sub_144ecf9b0();
                    return;
                }
                a1->f0x64b_8 = a1->f0x64b_8 | 4;
            }
            sub_1406fcd00(((struct s_1406fccd0_0 *)(local_28)));
        }
    } else {
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_28)));
    }
    sub_144ecf9b0();
    return;
}

uint64_t sub_141458600(struct s_1406fcdc0_0 *a1)
{
    sub_141458620(a1);
    return sub_1406fd100(a1);
}

void sub_141458620(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 1;
    if (*(uint8_t *)v1 == 0) {
        if (*(uint8_t *)a1 == 1) {
            sub_1406fcf70(a1);
        }
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1499fcff0)));
        *(uint8_t *)v1 = 1;
    }
    return;
}

void sub_141458660(struct class_146519000 *a1)
{
    a1->f0x178_32 = a1->f0x198_32;
    a1->f0x198_32 = 0x1ffff;
    if (a1->f0x1c8_16 != 0) {
        a1->f0x1c8_16 = 0;
    }
    return;
}

void sub_141458690(struct class_146519000 *a1)
{
    struct s_141458690_32 *v1;
    struct s_1406b8d70_0 *v2;
    uint8_t v3;
    uint32_t v4, v6;
    struct s_141458690_34 *v5;
    struct s_141458690_35 *v7;
    struct s_141458690_36 *v8;
    struct s_141458690_37 *v9;
    struct s_141458690_38 *v10;
    uint8_t local_38[18];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141458690_32 *)a1->f0x10_64;
    *(uint128_t *)local_38 = 0;
    *(uint16_u *)&local_38[16] = 0;
    if ((uint8_t)sub_14145a190(v1, ((struct s_14145a190_1 *)(local_38))) == 0 || *(uint64_u *)local_38 == (uint64_t)v1) {
        sub_14117a250(a1);
    }
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    v3 = a1->f0x488_8;
    if (v3 == 1) {
        if (v2 == NULL) {
            if (a1->f0x138_64 == 0 && (v1->f0xe8_32 & 0x3c0000) == 0x140000) {
                if (a1->f0x4a0_8 == 0) {
                    a1->f0x4a0_8 = 1;
                }
            }
        } else if (*(uint8_t *)(((char *)(sub_1406b8d70(v2))) + 44) == 0) {
            if (v3 != 0) {
                a1->f0x488_8 = 0;
            }
        } else if (a1->f0x4b8_8 == 0) {
            a1->f0x4b8_8 = 1;
        }
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_141458690_34 *)sub_144dd79f0(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v5->f0x163c_8 = 1;
        a1->f0x64d_8 = 1;
        v6 = v1->f0x9c_32;
    }
    v7 = (struct s_141458690_35 *)sub_144e63d10(v6);
    if (v7 != NULL) {
        v8 = (struct s_141458690_36 *)v7->f0x928_64;
        if (v8 != NULL && v8->f0xc_8 == 3) {
            a1->f0x64c_8 = 1;
            v6 = v1->f0x9c_32;
        }
    }
    v9 = (struct s_141458690_37 *)sub_144e59150(v6);
    if (v9 != NULL) {
        v10 = (struct s_141458690_38 *)v9->f0x88_64;
        if (v10 != NULL) {
            if ((uint8_t)sub_14207bf10(v10->f0x4c_32, ((void *)(v10->f0x50_64))) == 0) {
                a1->f0x7c8_32 = 0;
            }
        }
    }
    if (v2 != NULL) {
        a1->f0x7c8_32 = 0;
    }
    a1->f0x7b8_8 = 1;
    a1->f0x7bc_32 = 0;
    sub_144ecf9b0();
    return;
}

void sub_141458800(struct class_146519000 *a1)
{
    float v1;
    struct s_141458800_35 *v2;
    struct s_141458800_36 *v3;
    struct s_141458800_37 *v4;
    uint64_t v5, v8, v10, v11, v14, v31, v45, v47, v56, v58;
    struct s_141458800_38 *v6, *v13;
    struct s_141458800_39 *v7;
    struct s_141458800_40 *v9;
    struct s_141458800_42 *v12;
    struct s_141458800_44 *v15;
    struct s_141458800_43 *v16;
    uint16_t v17;
    uint32_t v18, v20, v21, v23, v26, v28, v29, v32, v34, v35, v36, v38, v39, v44, v49, v51, v53, v54;
    struct s_141458800_46 *v19;
    struct s_140bae3a0_1 *v22;
    struct s_141458800_47 *v24;
    struct s_141458800_48 *v25;
    struct s_141458800_51 *v27;
    struct s_141458800_50 *v30;
    struct s_141458800_55 *v33;
    struct s_141458800_56 *v37;
    struct s_141458800_57 *v40;
    struct s_141458800_49 *v41;
    struct s_141458800_45 *v42;
    uint8_t v43;
    bool v46;
    struct s_144f02e30_0 *v48;
    struct s_141458800_52 *v50;
    struct s_141458800_53 *v52;
    struct s_141458800_54 *v55;
    void *v57;
    uint8_t local_128[16];
    uint8_t local_118[160];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0xd4_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) > v1) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_141458800_35 *)a1->f0x10_64;
    sub_142062810(a1);
    v3 = (struct s_141458800_36 *)a1->f0x20_64;
    if (((v3 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v3->f0xd0_32 & 0x7ff) == 106 && v3->f0x1f0_8 == 1) {
        sub_1438b3cc0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    if ((uint8_t)sub_1438b42a0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        sub_141787dd0(a1, 26, 1);
    }
    v4 = (struct s_141458800_37 *)sub_144e591d0(v2->f0x9c_32);
    if (v4 != NULL) {
        if (v4->f0x128_8 == 1) {
            if (a1->f0x488_8 != 0) {
                a1->f0x488_8 = 0;
            }
            if (a1->f0x4a0_8 == 0) {
                a1->f0x4a0_8 = 1;
            }
            sub_141787dd0(a1, 7, 0);
        }
    }
    v5 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    v6 = (struct s_141458800_38 *)sub_1409df570(v2, 0, 1);
    if (v6 == NULL && (v2->f0xe8_32 & 0x380000) != 0x180000) {
        sub_144f92f10(((struct s_140d885d0_0 *)(local_118)), v2);
        v7 = (struct s_141458800_39 *)sub_145042180(((struct s_140d885d0_0 *)(local_118)));
        if (v7 == NULL) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_118)));
        } else {
            v8 = ((uint64_t)(sub_144f92f40(v7->f0xc_32, ((void *)(v7->f0x10_64)), v7->f0x1c_32)));
            sub_1450422a0(((struct s_140d885d0_0 *)(local_118)));
            if (v8 != (uint64_t)v2) goto L_b36;
        }
        v9 = (struct s_141458800_40 *)a1->f0x7f8_64;
        if (v9 == NULL || v9->f0x4_8 == 0) {
            if ((*(uint8_t *)(sub_144fa1860(v2->f0x9c_32) + 3660) & 0x10) == 0) goto L_b36;
        }
        v10 = sub_145407060(v2);
        v11 = sub_144e72530(v2->f0x9c_32);
        if ((uint8_t)v10 == 0 && (uint8_t)v11 == 0) {
            if (a1->f0x488_8 == 0) {
                a1->f0x488_8 = 1;
            }
            if (a1->f0x4a0_8 != 0) {
                a1->f0x4a0_8 = 0;
            }
            v12 = (struct s_141458800_42 *)sub_144e591d0(v2->f0x9c_32);
            if (v12 != NULL) {
                v12->f0x10_8 = v12->f0x10_8 & 0xbf;
            }
            if ((uint8_t)sub_1438b4660(a1, 0) != 0) {
                sub_1438b4760(a1, 0, v5);
                sub_144ecf9b0();
                return;
            }
        }
    }
L_b36:
    if ((v2->f0xe8_32 & 0x380000) != 0x180000) {
        if ((uint8_t)sub_1420625d0() != 0) {
            if (v6 != NULL) {
                if ((uint8_t)(v6->f0xfa_8 - 9) <= 2) {
                    v13 = v6;
                    goto L_b40;
                }
            }
            v14 = ((uint64_t)(sub_144e23bb0(v2->f0x9c_32)));
            if (v14 == 0) goto L_b54;
            v15 = (struct s_141458800_44 *)sub_145130f80(((void *)(v14 + 24)), 1);
            if (v15 == NULL) goto L_b54;
            v13 = (struct s_141458800_38 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v15->f0x1c_8, v15->f0x20_64);
            if (v13 == NULL) goto L_b54;
            if (v13->f0x30_8 != 2) goto L_b54;
            if ((uint8_t)(v13->f0xfa_8 - 9) >= 3) goto L_b54;
        L_b40:
            if ((uint8_t)sub_1438b34c0(v13) != 0) {
                if ((uint8_t)sub_141556190(v13->f0x9c_32) == 0) {
                    if ((uint8_t)sub_1438b4990(v2, v13, 0, 1) != 0) {
                        *(ptr_u *)local_118 = local_128;
                        *(ptr_u *)&local_118[8] = (void *)sub_1438b4b40;
                        *(ptr_u *)local_128 = v2;
                        *(ptr_u *)&local_128[8] = v13;
                        *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
                    }
                } else if (((uint64_t)(sub_144fc0880(v2))) == (uint64_t)v13) {
                    v16 = (struct s_141458800_43 *)sub_1409ec6b0(a1);
                    if (v16 != NULL && v16->f0xb18_32 == 0) {
                        sub_141134ca0(((struct s_141134ca0_0 *)(local_118)));
                        *(uint64_u *)&local_118[152] = 0x1c0000000d;
                        sub_141187220(((struct s_140e5e5d0_1 *)(local_118)), v2->f0x9c_32);
                    }
                }
            }
        }
    }
L_b54:
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        v17 = a1->f0x1c8_16;
        v18 = a1->f0x198_32;
        if (v18 != 0x1ffff) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((v18 ^ v21) > 0x1ffff) {
                v22 = NULL;
            } else {
                v23 = v19->f0x30_32;
                if ((v21 & v23) != v23) {
                    v22 = NULL;
                } else {
                    v22 = (struct s_140bae3a0_1 *)(v20 * v19->f0x8_32 + v19->f0x0_64);
                }
            }
        } else {
            v22 = NULL;
        }
        if ((uint8_t)sub_140bae3a0(v2, v22, v17) != 0) {
            v24 = (struct s_141458800_47 *)sub_1408fb9b0(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32);
            if (v24 != NULL) {
                if ((uint8_t)sub_1405c70d0(((struct s_14050c730_0 *)(v24->f0x20_64)), v24->f0x68_32) != 0) {
                    sub_144f92f10(((struct s_140d885d0_0 *)(local_118)), v2);
                    v25 = (struct s_141458800_48 *)sub_145042180(((struct s_140d885d0_0 *)(local_118)));
                    if (v25 == NULL) {
                        sub_1408fcab0(((struct s_14050c730_0 *)(v24->f0x20_64)), v24->f0x68_32, 1);
                        sub_1450422a0(((struct s_140d885d0_0 *)(local_118)));
                    } else {
                        if (((uint64_t)(sub_144f92f40(v25->f0xc_32, ((void *)(v25->f0x10_64)), v25->f0x1c_32))) == (uint64_t)v2) {
                            sub_1408fcab0(((struct s_14050c730_0 *)(v24->f0x20_64)), v24->f0x68_32, 1);
                        }
                        sub_1450422a0(((struct s_140d885d0_0 *)(local_118)));
                    }
                }
            }
        }
        if (v6 == NULL) {
            v26 = a1->f0x1e8_32;
            if (v26 != 0x1ffff) {
                v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)(v26 & 0x1ffff) << 2));
                if ((v26 ^ v28) <= 0x1ffff) {
                    v29 = v27->f0x30_32;
                    if ((v28 & v29) == v29) {
                        if (v27->f0x0_64 != 0) goto L_b136;
                    }
                }
            }
            if (a1->f0x488_8 == 1) {
                sub_144f92f10(((struct s_140d885d0_0 *)(local_118)), v2);
                v30 = (struct s_141458800_50 *)sub_145042180(((struct s_140d885d0_0 *)(local_118)));
                if (v30 == NULL) {
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_118)));
                } else {
                    v31 = ((uint64_t)(sub_144f92f40(v30->f0xc_32, ((void *)(v30->f0x10_64)), v30->f0x1c_32)));
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_118)));
                    if (v31 == (uint64_t)v2) {
                        if ((uint8_t)sub_142061ed0(v2) == 0) goto L_b136;
                    }
                }
                sub_1408faca0(a1);
                if (a1->f0x4e4_8 == 0 && a1->f0x4b8_8 == 0) {
                    if ((uint8_t)sub_1438b4bf0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                        if ((uint8_t)sub_1408fb5c0(a1) != 0) {
                            sub_1408fb980(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32, 21);
                        }
                    }
                }
                if (a1->f0x4e4_8 == 1) {
                    v32 = a1->f0x1e8_32;
                    if (v32 != 0x1ffff) {
                        v33 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                        v34 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)(v32 & 0x1ffff) << 2));
                        if ((v32 ^ v34) <= 0x1ffff) {
                            v35 = v33->f0x30_32;
                            if ((v34 & v35) == v35 && v33->f0x0_64 != 0) goto L_b136;
                        }
                    }
                    if ((uint8_t)sub_1438b4660(a1, 0) != 0) {
                        sub_1438b4760(a1, 0, v5);
                    }
                }
            }
        L_b136:
            v36 = a1->f0x1e8_32;
            if (v36 == 0x1ffff) {
                sub_144ecf9b0();
                return;
            }
            v37 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v38 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)(v36 & 0x1ffff) << 2));
            if ((v36 ^ v38) > 0x1ffff) {
                sub_144ecf9b0();
                return;
            }
            v39 = v37->f0x30_32;
            if ((v38 & v39) == v39 && v37->f0x0_64 != 0) {
                v40 = (struct s_141458800_57 *)sub_144e23bb0(v2->f0x9c_32);
                if (v40 != NULL) {
                    if ((uint8_t)sub_141802c50(v40->f0x298_32, v40->f0x29c_32, (uint32_t)((int32_t)(a1->f0xd0_32 << 21) >> 21)) != 0) {
                        sub_1408fb980(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32, 23);
                    }
                }
            }
        } else {
            v41 = (struct s_141458800_49 *)sub_1408fb9b0(((struct class_14651ad40 *)(a1->f0x20_64)), a1->f0x68_32);
            if (v41 != NULL) {
                sub_1408fcab0(((struct s_14050c730_0 *)(v41->f0x20_64)), v41->f0x68_32, 1);
            }
        }
    } else {
        sub_144f92f10(((struct s_140d885d0_0 *)(local_118)), v2);
        v42 = (struct s_141458800_45 *)sub_145042180(((struct s_140d885d0_0 *)(local_118)));
        if (v42 == NULL) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_118)));
            v43 = 1;
        } else {
            v44 = v42->f0xc_32;
            v45 = ((uint64_t)(sub_144f92f40(v44, ((void *)(v42->f0x10_64)), v42->f0x1c_32)));
            sub_1450422a0(((struct s_140d885d0_0 *)(local_118)));
            v46 = v45 == (uint64_t)v2;
            v43 = v46;
            if (v46) {
                if (v44 >= 2) {
                    if (a1->f0x7b8_8 == 1) {
                        v47 = sub_140af88c0(v2);
                        a1->f0x7b8_8 = 0;
                        if (v47 != 0) {
                            sub_144ecf9b0();
                            return;
                        }
                        a1->f0x7bc_32 = *(uint32_u *)&g_14abbef40;
                        *(ptr_u *)local_118 = local_128;
                        *(ptr_u *)local_128 = v2;
                        *(ptr_u *)&local_118[8] = (void *)sub_1438b4b90;
                        *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
                        sub_144ecf9b0();
                        return;
                    }
                    sub_1438b4ba0(a1->f0x10_64);
                }
            } else {
                if ((uint8_t)sub_1420628c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x198_32) != 0) {
                    sub_1438a78d0(v2, 0);
                    sub_144ecf9b0();
                    return;
                }
                if (a1->f0x7bc_32 == 0) {
                    v48 = (struct s_144f02e30_0 *)sub_144f02de0(v2->f0x9c_32);
                    if (v48 != NULL) {
                        if (sub_144f02e30(v48, 0) != 0) goto L_b89;
                    }
                    *(ptr_u *)local_118 = local_128;
                    *(ptr_u *)&local_118[8] = (void *)sub_1438b4b90;
                    *(ptr_u *)local_128 = v2;
                    *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
                L_b89:
                    a1->f0x7b8_8 = 0;
                    a1->f0x7bc_32 = *(uint32_u *)&g_14abbef40;
                }
            }
            v49 = a1->f0x7bc_32;
            if (v49 != 0) {
                if (sub_140af88c0(v2) == 0) {
                    if ((uint32_t)sub_144dc06c0(v49) < 3000) {
                        sub_144ecf9b0();
                        return;
                    }
                }
            }
        }
        v50 = (struct s_141458800_52 *)sub_144dd1230(v2->f0x9c_32);
        if (v50 != NULL && (v50->f0x10_8 & 1) != 0) {
            a1->f0x64a_8 = a1->f0x64a_8 | 0x40;
        }
        v51 = a1->f0x1e8_32;
        if (v51 != 0x1ffff) {
            v52 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v53 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)(v51 & 0x1ffff) << 2));
            if ((v51 ^ v53) <= 0x1ffff) {
                v54 = v52->f0x30_32;
                if ((v53 & v54) == v54 && v52->f0x0_64 != 0) {
                    if (v43 != 0) {
                        sub_1438a8180(v2, 1);
                    }
                    sub_14145f0e0(a1);
                    sub_144ecf9b0();
                    return;
                }
            }
        }
        if ((uint8_t)sub_141459850(a1) == 0) {
            v55 = (struct s_141458800_54 *)sub_144dd7540(v2->f0x9c_32);
            if (v55 == NULL || (v55->f0x10_8 & 0x20) == 0 || v55->f0x898_64 == 0) {
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    if ((uint8_t)sub_14145d470(a1, v6, 1) != 0) {
                        if ((uint8_t)sub_14575ecd0(v2, v6->f0x9c_32) == 0) {
                            sub_1438a7e20(v2, v6);
                        }
                        v56 = 13;
                        sub_141459430(((struct class_1463ca1c0 *)(a1)), v56);
                        sub_144ecf9b0();
                        return;
                    }
                }
                if (a1->f0x470_8 == 1) {
                    v57 = (void *)sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v57 != NULL) {
                        if ((uint8_t)sub_141121c80(v57, 0) != 0) {
                            sub_144ecf9b0();
                            return;
                        }
                    }
                }
                if (v43 != 0) {
                    sub_1438a8180(v2, 1);
                }
                sub_1414597e0(a1);
            } else {
                sub_14145bb30(a1);
            }
        } else {
            v58 = 22;
            sub_141459430(((struct class_1463ca1c0 *)(a1)), v58);
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_1414591f0(struct class_146519000 *a1)
{
    struct s_1414591f0_32 *v1;
    struct s_1414591f0_33 *v2;
    uint16_t v3;
    uint64_t v4;
    uint32_t v5, v7, v8;
    struct s_1414591f0_37 *v6;
    struct s_1414591f0_34 *v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1414591f0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_141459570(a1, 0) != 0), 1)) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0x138_64 == 0) {
        sub_141459510(a1);
        v2 = (struct s_1414591f0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v2->f0x10_32;
            if (((uint8_t)v3 & 0x20) == 0 || v2->f0x898_64 == 0) {
                if ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0) {
                    v4 = 19;
                    sub_141459430(((struct class_1463ca1c0 *)(a1)), v4);
                    sub_144ecf9b0(); return;
                }
            } else if ((uint8_t)sub_1450b04f0(v2) == 0) {
                sub_14145bb30(a1);
                sub_144ecf9b0(); return;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14145a6e0(a1) != 0), 0)) {
            v4 = 31;
        } else {
            v5 = a1->f0x1e8_32;
            if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
                v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((v5 ^ v7) <= 0x1ffff) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                        sub_14145f0e0(a1);
                        sub_144ecf9b0(); return;
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_141459850(a1) == 0), 1)) {
                v9 = (struct s_1414591f0_34 *)sub_1409df570(v1, 0, 1);
                if (__builtin_expect(!!(v9 != NULL), 0)) {
                    if ((uint8_t)sub_14145d470(a1, v9, 1) != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_14575ecd0(v1, v9->f0x9c_32) == 0), 0)) {
                            sub_1438a7e20(v1, v9);
                        }
                        v4 = 13;
                        sub_141459430(((struct class_1463ca1c0 *)(a1)), v4);
                        sub_144ecf9b0(); return;
                    }
                }
                if ((((a1->f0xd0_32 & 0xfe000000) == 0x48000000) & (((uint8_t)a1->f0x64a_16 & 2) == 0)) == 0 && a1->f0x488_8 == 0) {
                    sub_1414597e0(a1);
                    sub_144ecf9b0(); return;
                }
                if ((*(uint8_t *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1408) + 198) & 0x40) != 0) {
                    v4 = 2;
                    sub_141459430(((struct class_1463ca1c0 *)(a1)), v4);
                    sub_144ecf9b0(); return;
                }
                if (__builtin_expect(!!((uint8_t)sub_1408fb5c0(a1) != 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0), 0)) {
                    v4 = 5;
                    sub_141459430(((struct class_1463ca1c0 *)(a1)), v4);
                    sub_144ecf9b0(); return;
                }
                sub_1414597e0(a1);
                sub_144ecf9b0(); return;
            }
            v4 = 22;
        }
    } else {
        v4 = 6;
    }
    sub_141459430(((struct class_1463ca1c0 *)(a1)), v4);
    sub_144ecf9b0(); return;
}

void sub_141459430(struct s_141459430_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_141459430_32 *v5;
    uint8_t local_110[264];

    if (__builtin_expect(!!(a2 > 36), 0)) {
        a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
    } else if (((uint64_t)0x100605ae7f >> ((uint64_t)a2 & 0x3f)) & 1) {
        a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
    }
    if (a2 != 14 && a2 != 11) {
        sub_14546c910(a1, a2); return;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        sub_14546c910(a1, a2); return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_110 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        sub_14546c910(a1, a2); return;
    }
    for (;;) {
        v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_110 + ((int64_t)v3 << 3) - 8)));
        if ((v5->f0xd0_32 & 0x7ff) == 153) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b18;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_110 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b18:
        if (v3 == 0) {
            sub_14546c910(a1, a2); return;
        }
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(a1, a2); return;
}

void sub_141459510(struct class_146519000 *a1)
{
    struct s_141459510_32 *v1;

    v1 = (struct s_141459510_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_1408fc8e0(a1); return;
    }
    if (sub_144ef6110(v1->f0x9c_32) != 0) {
        if (a1->f0x6f0_64 == 0) {
            if (sub_1408fc5e0(v1, 0) == 0) {
                sub_1408fc8e0(a1); return;
            }
        }
        return;
    }
    sub_1408fc8e0(a1); return;
}

void sub_141459560(struct class_146519000 *a1)
{
    a1->f0x62c_32 = 0;
    return;
}

int8_t sub_141459570(struct class_146519000 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v11, v12, v14, v15, v24;
    struct s_141459570_32 *v2;
    struct s_141459570_37 *v4;
    void *v8, *v9, *v16, *v17;
    struct s_141459570_34 *v10;
    struct s_141459570_33 *v13;
    bool v18;
    uint64_t v19, v20;
    uint128_t v21;
    struct s_141459570_38 *v22;
    struct s_141459570_36 *v23;
    uint64_t local_50;
    uint128_t local_48;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 == 0x3c0000) {
        return 0;
    }
    v2 = (struct s_141459570_32 *)a1->f0x10_64;
    v3 = a1->f0x1e8_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff) {
            v7 = v4->f0x30_32;
            if ((v6 & v7) == v7) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    v9 = ((char *)(v8)) + v5 * v4->f0x8_32;
                    v10 = (struct s_141459570_34 *)sub_144f92180(((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v9)) + 28), *(uint64_u *)(((char *)(v9)) + 32));
                    if (v10 != NULL && v10->f0x30_8 == 2) {
                        v11 = *(uint32_u *)(v10->f0x20_64 + 92);
                        if ((uint8_t)sub_144fc6490(v11) != 0) goto L_b12;
                        if ((uint8_t)sub_144fc64b0(v11) != 0) goto L_b12;
                    }
                }
            }
        }
    }
    v12 = a1->f0x6b4_32;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if (__builtin_expect(!!((~v15 & v13->f0x30_32) == 0), 0)) {
            if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                v16 = (void *)v13->f0x0_64;
                if (v16 != NULL) {
                    v17 = ((char *)(v16)) + v14 * v13->f0x8_32;
                    if ((uint8_t)sub_1406ca1d0(((struct s_1400016d0_33 *)(v17)), 0) != 0) {
                        v18 = (a1->f0xd0_32 & 0x1fc0000) == 0x180000;
                        v19 = 0;
                        sub_141459430(((struct class_1463ca1c0 *)(a1)), (uint32_t)((v19 & 0xffffffffffffff00) | (uint8_t)!v18) + 15);
                        return 1;
                    }
                    if ((uint8_t)sub_145282ed0(v2, v17, 1, 0, 0) == 0) {
                        a1->f0x6b4_32 = 0x1ffff;
                        goto L_b23;
                    }
                    v18 = (a1->f0xd0_32 & 0x1fc0000) == 0x180000;
                    v19 = 0;
                    sub_141459430(((struct class_1463ca1c0 *)(a1)), (uint32_t)((v19 & 0xffffffffffffff00) | (uint8_t)!v18) + 15);
                    return 1;
                }
            }
        }
    }
    local_50 = 0;
    v20 = sub_145282ed0(v2, 0, 1, &local_50, 0);
    v10 = (struct s_141459570_34 *)local_50;
    if (((v10 != NULL) & (uint8_t)v20) == 1) {
        if (sub_144eb3750(v10->f0x9c_32) != (uint64_t)v2) {
            ((void (*)(FD_ANYARGS))sub_14285bc50)(v10->f0x20_64,   &v21);
            local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            if ((uint8_t)sub_14044e9a0(&local_48, v10, v21) != 0) goto L_b12;
        }
    }
L_b23:
    if (a2 != 0) {
        v22 = (struct s_141459570_38 *)sub_144e371c0(v2->f0x9c_32);
        if (v22 != NULL) {
            v22->f0x14_8 = v22->f0x14_8 & 0x71;
        }
        a1->f0x6b8_32 = 0;
    }
    return 0;
L_b12:
    v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v24 = (uint32_t)(((uint64_t)v10 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
    a1->f0x6b4_32 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
    v18 = v1 == 0x180000;
    v19 = 0;
    sub_141459430(((struct class_1463ca1c0 *)(a1)), (uint32_t)((v19 & 0xffffffffffffff00) | (uint8_t)!v18) + 15);
    return 1;
}

void sub_1414597e0(struct class_146519000 *a1)
{
    uint64_t v1;
    struct s_1414597e0_32 *v2;
    struct s_1414597e0_33 *v3;

    if ((uint8_t)sub_14145a6e0(a1) != 0) {
        v1 = 31;
    } else {
        v2 = (struct s_1414597e0_32 *)a1->f0x10_64;
        if ((uint8_t)sub_144e72530(v2->f0x9c_32) == 0) {
            v3 = (struct s_1414597e0_33 *)sub_14026a8d0(v2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            if (__builtin_expect(!!(v3 != NULL && (uint8_t)(v3->f0xfa_8 - 9) <= 2), 0)) {
                v1 = 4;
                sub_141459430(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
        v1 = 1;
    }
    sub_141459430(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int32_t sub_141459850(struct class_146519000 *a1)
{
    struct s_141459850_32 *v1;
    uint32_t v2, v3, v4;
    struct s_141459850_33 *v5;
    struct s_141459850_34 *v6;

    if (__builtin_expect(!!((uint8_t)sub_1414598c0(a1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141459850_32 *)a1->f0x10_64;
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    v3 = (v1->f0xe8_32 >> 18) & 0xf;
    if (v3 == 3 || v3 == 5) {
        return v2;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_141459850_33 *)sub_144e591d0(v4);
    v6 = (struct s_141459850_34 *)sub_144ef6310(v4);
    if (v5 != NULL && v6 != NULL && (v5->f0x10_32 & 1) != 0 && v6->f0x28_32 == 6) {
        return v2;
    }
    return 0;
}

int32_t sub_1414598c0(struct class_146519000 *a1)
{
    struct s_1414598c0_33 *v1;
    uint64_t v2;

    v1 = (struct s_1414598c0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
        if ((uint8_t)sub_1454bf6c0(v1->f0x8_64, 0) != 0) {
            return 0;
        }
        v2 = sub_14145c9d0(((struct s_14000e2a0_36 *)(a1->f0x10_64)));
        return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return 0;
}

void sub_141459920(struct class_146519000 *a1)
{
    struct s_140af88f0_0 *v1;
    bool v2;
    uint8_t v3;
    uint8_t local_58[16];
    uint8_t local_48[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140af88f0_0 *)a1->f0x10_64;
    v2 = sub_140af88c0(v1) != 0;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_48)), v1);
    v3 = (uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(local_48))) ^ 1;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
    if ((v3 | v2) == 0) {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)local_58 = a1;
        *(ptr_u *)&local_58[8] = v1;
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_1438b5c10;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    }
    sub_144ecf9b0();
    return;
}

void sub_1414599d0(struct class_146519000 *a1)
{
    struct s_1414599d0_32 *v1;
    uint32_t v2, v9, v11, v23, v25, v26, v27, v29, v33, v38, v39;
    struct s_1414599d0_33 *v3;
    struct s_1414599d0_34 *v4;
    struct s_1414599d0_35 *v5;
    struct s_1414599d0_36 *v6;
    uint64_t v7, v13, v17, v19, v21, v22, v30, v32, v37, v41;
    struct s_14145d470_1 *v8;
    float v10, v20;
    int32_t v12, v40;
    int64_t v14, v15, v16, v34, v35, v36, v42, v43, v44;
    struct s_1453c85c0_0 *v18;
    struct s_1414599d0_37 *v24;
    struct s_1414599d0_38 *v28;
    struct s_1414599d0_39 *v31;
    uint8_t local_58[18];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1414599d0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1414599d0_33 *)sub_1409ecbc0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_142d9e1e0(v3->f0x10_32, v3->f0x14_8) != 0) {
            if (__builtin_expect(!!(a1->f0x804_f32 + 5.0f > a1->f0xd4_f32), 0)) {
                sub_144ecf9b0();
                return;
            }
        }
    }
    v4 = (struct s_1414599d0_34 *)sub_144fa1860(v2);
    v5 = (struct s_1414599d0_35 *)a1->f0x7f8_64;
    if (__builtin_expect(!!((v5 != NULL && v5->f0x4_8 != 0) || (v4 != NULL && (v4->f0xe4c_8 & 0x10) != 0)), 1)) {
        if ((uint8_t)sub_144e72530(v2) == 0 && (v1->f0xe8_32 & 0x380000) != 0x180000) {
            if ((uint8_t)sub_145407060(v1) == 0) {
                if (a1->f0x488_8 == 0) {
                    a1->f0x488_8 = 1;
                }
                if (a1->f0x4a0_8 != 0) {
                    a1->f0x4a0_8 = 0;
                }
                v6 = (struct s_1414599d0_36 *)sub_144e591d0(v1->f0x9c_32);
                if (v6 != NULL) {
                    v6->f0x10_8 = v6->f0x10_8 & 0xbf;
                }
                v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v8 = (struct s_14145d470_1 *)sub_1409df570(v1, 0, 1);
                if (v8 == NULL) {
                    if ((uint8_t)sub_1438b4660(a1, 1) != 0) {
                        sub_1438b4760(a1, 0, v7);
                        sub_144ecf9b0();
                        return;
                    }
                    v9 = a1->f0x638_32;
                    if ((uint8_t)sub_144f982f0(v9) != 0) {
                        v10 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a951c64;
                        v11 = f32_to_i32_trunc(v10 * 0.5f);
                        if ((uint32_t)sub_1401a7910(v9) > v11) {
                            v12 = f32_to_i32_trunc(v10 * 0.2f);
                            sub_144e523e0(local_58, v1->f0xf8_16);
                            v13 = *(uint64_u *)local_58;
                            v14 = ((uint32_t)(v13 >> 32) + (uint32_t)v13 * 0x5cdcfaa7) & 0x7fffffff;
                            v15 = (int32_t)(v11 - v12 + 1);
                            v16 = v14 / v15;
                            if ((int32_t)v16 != v16) __trap("de");
                            a1->f0x638_32 = v12 + *(uint32_u *)&g_14abbef40 + (uint32_t)(v14 % v15);
                        }
                    }
                } else if ((uint8_t)sub_14145d470(a1, v8, 1) != 0) {
                    v17 = 13;
                    sub_141459430(((struct class_1463ca1c0 *)(a1)), v17);
                    sub_144ecf9b0();
                    return;
                }
                v18 = (struct s_1453c85c0_0 *)sub_144e591d0(v1->f0x9c_32);
                if (v18 != NULL) {
                    if ((uint8_t)sub_140548080(v18) == 0) {
                        sub_1403f1d70(v18, 1, 5000, 0);
                    }
                }
            }
        }
    }
    sub_1413b4d80(a1);
    sub_1438b5e30(a1);
    sub_1438b6220(a1);
    sub_142062930(a1);
    sub_1438b6330(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_1438b6390(a1);
    *(uint128_t *)local_58 = 0;
    *(uint16_u *)&local_58[16] = 0;
    if ((uint8_t)sub_14145a090(v1, ((struct s_140001830_35 *)(local_58)), (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0 && *(uint64_u *)local_58 != (uint64_t)v1) {
        v19 = 3;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v19);
        sub_144ecf9b0();
        return;
    }
    v20 = a1->f0x6fc_f32;
    if (v20 > 0.0f) {
        if (a1->f0xd4_f32 > v20) {
            v21 = 37;
            sub_141459430(((struct class_1463ca1c0 *)(a1)), v21);
            sub_144ecf9b0();
            return;
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        v22 = 0;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v22);
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_1438b64e0(a1) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        a1->f0x64a_8 = a1->f0x64a_8 | 0x20;
        sub_144ecf9b0();
        return;
    }
    v23 = a1->f0x1e8_32;
    if (v23 != 0x1ffff) {
        v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v25 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)(v23 & 0x1ffff) << 2));
        if (__builtin_expect(!!((v23 ^ v25) <= 0x1ffff), 0)) {
            v26 = v24->f0x30_32;
            if ((v25 & v26) == v26 && v24->f0x0_64 != 0) {
                if ((uint8_t)sub_145893a20(a1, 0) != 0) {
                    sub_144ecf9b0();
                    return;
                }
                sub_14145f0e0(a1);
                sub_144ecf9b0();
                return;
            }
        }
    }
    v27 = a1->f0x6d0_32;
    if (v27 != 0x1ffff) {
        v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v29 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)(v27 & 0x1ffff) << 2));
        if ((~v29 & v28->f0x30_32) == 0) {
            if (__builtin_expect(!!((v29 & 0x7fe0000) == (v27 & 0xfffe0000) && v28->f0x0_64 != 0), 0)) {
                if ((uint8_t)sub_145893a20(a1, 1) != 0) {
                    sub_144ecf9b0();
                    return;
                }
                v30 = 17;
                sub_141459430(((struct class_1463ca1c0 *)(a1)), v30);
                sub_144ecf9b0();
                return;
            }
        }
    }
    v31 = (struct s_1414599d0_39 *)sub_144fc0880(v1);
    if (__builtin_expect(!!(v31 != NULL), 0)) {
        if ((uint8_t)sub_145893a20(a1, 0) != 0) {
            sub_144ecf9b0();
            return;
        }
        if ((uint8_t)sub_144db7770(a1->f0x638_32) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_14145d470(a1, ((struct s_1400016d0_33 *)(v31)), 1) == 0), 1)) {
                sub_144e523e0(local_58, v31->f0xf8_16);
                v32 = *(uint64_u *)local_58;
                v33 = *(uint32_u *)&g_14a951c64;
                v34 = ((uint32_t)(v32 >> 32) + (uint32_t)v32 * 0x5cdcfaa7) & 0x7fffffff;
                v35 = (int32_t)(*(uint32_u *)&g_14a951c68 - v33 + 1);
                v36 = v34 / v35;
                if ((int32_t)v36 != v36) __trap("de");
                a1->f0x638_32 = v33 + *(uint32_u *)&g_14abbef40 + (uint32_t)(v34 % v35);
                sub_144ecf9b0();
                return;
            }
            v37 = 13;
            sub_141459430(((struct class_1463ca1c0 *)(a1)), v37);
            sub_144ecf9b0();
            return;
        }
    } else if ((uint8_t)sub_1438b4660(a1, 0) == 0) {
        if ((a1->f0x64b_8 & 8) != 0) {
            if ((uint8_t)sub_1438b6630(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1409ebf00_34 *)(a1->f0x7f8_64))) != 0) {
                v38 = a1->f0x638_32;
                if ((uint8_t)sub_144f982f0(v38) != 0) {
                    v39 = *(uint32_u *)&g_14a951c64;
                    if ((uint32_t)sub_1401a7910(v38) > v39) {
                        v40 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v39 * 0.75f);
                        sub_144e523e0(local_58, v1->f0xf8_16);
                        v41 = *(uint64_u *)local_58;
                        v42 = ((uint32_t)(v41 >> 32) + (uint32_t)v41 * 0x5cdcfaa7) & 0x7fffffff;
                        v43 = (int32_t)(v39 - v40 + 1);
                        v44 = v42 / v43;
                        if ((int32_t)v44 != v44) __trap("de");
                        a1->f0x638_32 = v40 + *(uint32_u *)&g_14abbef40 + (uint32_t)(v42 % v43);
                    }
                }
            }
        }
    } else {
        sub_1438b4760(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
    }
    sub_1408faca0(a1);
    sub_1438b6680(a1);
    sub_1420629f0(a1);
    sub_144ecf9b0();
    return;
}

void sub_141459ef0(struct class_146519000 *a1)
{
    void *v1;
    struct s_141459ef0_32 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
        sub_141459430(((struct class_1463ca1c0 *)(a1)), 0);
        v1 = ((char *)((void *)a1)) + 1720;
    } else {
        if (__builtin_expect(!!(a1->f0x6b8_32 == 0), 1)) {
            sub_144ecf9b0(); return;
        }
        v2 = (struct s_141459ef0_32 *)a1->f0x20_64;
        if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v2->f0xd0_32 & 0x7ff) != 167) {
            v1 = ((char *)((void *)a1)) + 1720;
        } else if ((uint8_t)sub_14471a470(v2) != 0) {
            v1 = ((char *)((void *)a1)) + 1720;
        } else {
            if ((v2->f0x1ed_8 & 2) == 0) {
                sub_144ecf9b0(); return;
            }
            v1 = ((char *)((void *)a1)) + 1720;
        }
    }
    *(uint32_u *)v1 = 0;
    sub_144ecf9b0(); return;
}

void sub_141459f90(struct class_146519000 *a1)
{
    struct s_140af88f0_0 *v1;
    bool v2;
    uint8_t v3;
    float v4, v5;
    uint64_t v6;
    uint32_t v7;
    uint8_t local_58[18];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140af88f0_0 *)a1->f0x10_64;
    v2 = sub_140af88c0(v1) != 0;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_58)), v1);
    v3 = (uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(local_58))) ^ 1;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_58)));
    if (__builtin_expect(!!((v3 | v2) == 0), 0)) {
        v4 = a1->f0xd4_f32;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v5 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        if (v5 + v5 > v4) {
            sub_144ecf9b0();
            return;
        }
    }
    *(uint128_t *)local_58 = 0;
    *(uint16_u *)&local_58[16] = 0;
    v6 = sub_14145a090(v1, ((struct s_140001830_35 *)(local_58)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v7 = (uint32_t)((*(uint64_u *)local_58 != (uint64_t)v1) & (uint8_t)v6) | 2;
    sub_141459430(((struct class_1463ca1c0 *)(a1)), v7);
    sub_144ecf9b0();
    return;
}

int32_t sub_14145a090(struct s_14145a090_0 *a1, struct s_14145a090_1 *a2, uint32_t a3)
{
    struct s_14145a090_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;
    struct s_14145a090_34 *v5;
    struct s_14145a090_35 *v6;
    uint8_t local_48[24];

    v1 = (struct s_14145a090_32 *)sub_144fab120(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (uint8_t)sub_14062de20(*(uint32_u *)v1->f0x1a0_64);
        if ((uint8_t)sub_14145a2e0(a1, 0) == 0) {
            if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v1))))) + 96) != 1) {
                return 0;
            }
        }
    } else {
        v2 = 0;
    }
    *(uint128_t *)local_48 = 0;
    *(uint16_u *)&local_48[16] = 0;
    v3 = sub_14145a190(a1, ((struct s_14145a190_1 *)(local_48)));
    if (a2 != NULL) {
        a2->f0x10_64 = *(uint64_u *)&local_48[16];
        *(uint128_u *)a2 = *(uint128_t *)local_48;
    }
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return 0;
    }
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((v2 | ((uint8_t)a3 ^ 1)) != 0) {
        return v4;
    }
    v5 = (struct s_14145a090_34 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)local_48 + 156));
    if (v5 == NULL) {
        return v4;
    }
    v6 = (struct s_14145a090_35 *)sub_1452e3580(((struct class_146628a10 *)(v5->f0x650_64)));
    if (v6 == NULL) {
        return v4;
    }
    if ((int32_t)sub_144f1ffd0(v6->f0x2cc_32, v6->f0x480_8) > 4) {
        return 0;
    }
    return v4;
}

int8_t sub_14145a190(struct s_14145a190_0 *a1, struct s_14145a190_1 *a2)
{
    uint32_t v1, v12;
    struct s_14145a190_32 *v2;
    struct s_14145a190_33 *v3;
    uint8_t v4, v10;
    void *v5;
    uint64_t v6;
    struct s_144f02e30_0 *v7;
    struct s_14145a190_34 *v8;
    struct s_14145a190_35 *v9;
    struct s_14145a190_36 *v11;
    uint8_t local_30[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14145a190_32 *)sub_144fab120(v1);
    if (v2 != NULL) {
        v3 = (struct s_14145a190_33 *)sub_14073f790(((struct s_140001140_16 *)(v2->f0x160_64)));
        if (v3 != NULL && v3->f0x18_16 >= 2) {
            v4 = 1;
            v5 = *(ptr_u *)v3->f0x10_64;
            if (v5 == NULL) {
                return ((uint64_t)0 != 0) & v4;
            }
            v6 = *(uint64_u *)v5;
            if (a2 == NULL) {
                return (v6 != 0) & v4;
            }
            a2->f0x0_64 = v6;
            a2->f0x11_8 = 0;
            return (v6 != 0) & v4;
        }
    }
    v7 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v7 != NULL) {
        v8 = (struct s_14145a190_34 *)sub_144f02e30(v7, 0);
        if (v8 != NULL) {
            if ((int32_t)sub_1454c6bf0(((struct class_1465ad8c0 *)(((char *)((void *)v8)) + 32))) >= 2) {
                v6 = ((uint64_t)(sub_144f3a220(v8->f0xe80_32)));
                v4 = 1;
                if (a2 == NULL) {
                    return (v6 != 0) & v4;
                }
                a2->f0x0_64 = v6;
                a2->f0x8_64 = (uint64_t)v8;
                v9 = (struct s_14145a190_35 *)v8->f0x1250_64;
                if (__builtin_expect(!!(v9 == NULL), 0)) {
                    v10 = 0;
                } else {
                    v10 = v9->f0x480_32 == 13;
                }
                a2->f0x10_8 = v10;
                a2->f0x11_8 = (uint8_t)((uint32_t)v8->f0x12e8_16 >> 11) & 1;
                return (v6 != 0) & v4;
            }
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_30)), a1);
    v11 = (struct s_14145a190_36 *)sub_145042180(((struct s_140d885d0_0 *)(local_30)));
    if (v11 != NULL) {
        v12 = v11->f0xc_32;
        if (v12 >= 2) {
            v6 = ((uint64_t)(sub_144f92f40(v12, ((void *)(v11->f0x10_64)), v11->f0x1c_32)));
            v4 = 1;
            if (a2 == NULL) {
                sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
                return (v6 != 0) & v4;
            }
            a2->f0x0_64 = v6;
            a2->f0x10_8 = 1;
            sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
            return (v6 != 0) & v4;
        }
    }
    v6 = 0;
    v4 = 0;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
    return (v6 != 0) & v4;
}

int32_t sub_14145a2e0(struct s_14145a2e0_0 *a1, struct s_14145a2e0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144f02e30_0 *v2;
    struct s_14145a2e0_32 *v3;
    struct s_14145a2e0_33 *v4;
    struct s_14145a2e0_35 *v5;
    struct s_14145a2e0_34 *v6;
    uint64_t v7;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if ((uint8_t)sub_145406fa0(a2, 0) != 0) {
            rbx = 0;
            return rbx;
        }
        if (__builtin_expect(!!((uint8_t)sub_1450b03d0(a2->f0x9c_32) != 0), 0)) {
            rbx = 0;
            return rbx;
        }
        rbx = 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14078c390(v1) == 0) {
        rbx = 0;
        return rbx;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 != NULL) {
        v3 = (struct s_14145a2e0_32 *)sub_144f02e30(v2, 0);
        if (v3 != NULL) {
            v4 = (struct s_14145a2e0_33 *)v3->f0x1250_64;
            if (__builtin_expect(!!(v4 != NULL && v4->f0x480_32 == 13 && v4->f0x9ab_8 != 0), 0)) {
                rbx = 0;
                return rbx;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a1->f0x20_64))) != 0), 0)) {
        v5 = (struct s_14145a2e0_35 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1))));
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v5->f0x260_32 != 0) {
            return rbx;
        }
    }
    v6 = (struct s_14145a2e0_34 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v6 != NULL && (v6->f0xe4f_8 & 2) != 0), 0)) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v7 = sub_144ef6280(v1);
    if (v7 == 0) {
        rbx = 0;
        return rbx;
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((*(uint8_t *)(v7 + 113) & 2) != 0), 0)) {
        return rbx;
    }
    if ((*(uint8_t *)(v7 + 253) & 2) == 0) {
        rbx = 0;
        return rbx;
    }
    return rbx;
}

void sub_14145a3f0(struct class_146519000 *a1)
{
    struct s_14145a3f0_32 *v1;
    struct s_14145a3f0_33 *v2;
    uint64_t v3, v12, v13;
    struct s_14145a3f0_34 *v4;
    uint32_t v5, v11, v15, v16, v17;
    struct s_14145a3f0_35 *v6;
    struct s_14145a3f0_36 *v7;
    uint8_t v8;
    float v9;
    struct s_14145a3f0_37 *v10;
    struct s_14145a3f0_38 *v14;
    struct s_14145a3f0_39 *v18;
    uint8_t local_74[12];
    uint8_t local_68[24];
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14145a3f0_32 *)a1->f0x10_64;
    v2 = (struct s_14145a3f0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_14145a3f0_34 *)v2->f0x898_64;
        if (((v4 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
            v3 = 0;
        } else if ((v2->f0x15_8 & 0x20) == 0) {
            v3 = 0;
        } else if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            if ((v1->f0xe8_32 & 0x380000) != 0x180000) {
                if ((uint8_t)(v4->f0xfa_8 - 9) <= 2) {
                    if ((uint8_t)sub_1420625d0() != 0) {
                        if ((uint8_t)sub_1438b34c0(v4) != 0) {
                            v5 = v4->f0x9c_32;
                            v6 = (struct s_14145a3f0_35 *)sub_144fe39f0(v5);
                            if (v6 != NULL) {
                                v7 = (struct s_14145a3f0_36 *)sub_1451a56d0(((struct class_146628a10 *)(v6->f0x78_64)));
                                v8 = 1;
                                if (v7 != NULL) {
                                    v9 = v7->f0x1d4_f32;
                                    if ((v7->f0xd0_32 & 0x7ff) == 544) {
                                        if (!(50.0f > v9)) goto L_b25;
                                    }
                                    local_48 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                                    if ((uint8_t)sub_1438b35e0(&local_48, v5) != 0) {
                                        if (__builtin_expect(!!((uint8_t)sub_1438b3710(v4->f0x9c_32) == 0), 1)) {
                                            if (__builtin_expect(!!((v7->f0xd0_32 & 0x7ff) == 518), 0)) {
                                                if (!(50.0f > v9)) goto L_b25;
                                                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                                v11 = (uint32_t)(((uint64_t)v4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                                                *(uint32_u *)local_74 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                                                *(uint64_u *)&local_74[4] = 0x42c8000042480000;
                                                *(ptr_u *)local_68 = local_74;
                                                *(ptr_u *)&local_68[8] = (void *)sub_1438b3b70;
                                                *(ptr_u *)&local_68[16] = (void *)sub_14236bed0;
                                                v12 = (uint64_t)sub_140004380;
                                                v13 = (uint64_t)local_68;
                                                goto L_b24;
                                            }
                                            v8 = 0;
                                        }
                                    }
                                }
                                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v15 = (uint32_t)(((uint64_t)v4 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                                v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                                if (v8 == 0) {
                                    *(uint32_u *)local_74 = v16;
                                    *(ptr_u *)local_68 = local_74;
                                    *(ptr_u *)&local_68[8] = (void *)sub_1438b3a60;
                                    *(ptr_u *)&local_68[16] = (void *)sub_14236bed0;
                                    *(uint64_u *)&local_74[4] = 0x42c8000042480000;
                                    v12 = (uint64_t)sub_140004380;
                                    v13 = (uint64_t)local_68;
                                } else {
                                    *(uint32_u *)local_74 = v16;
                                    *(ptr_u *)local_68 = local_74;
                                    *(ptr_u *)&local_68[8] = (void *)sub_1438b3750;
                                    *(ptr_u *)&local_68[16] = (void *)sub_14236bed0;
                                    *(uint64_u *)&local_74[4] = 0x42c8000042480000;
                                    v12 = (uint64_t)sub_140004380;
                                    v13 = (uint64_t)local_68;
                                }
                            L_b24:
                                *(uint64_u *)(v13 + 24) = v12;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(v13)));
                            }
                        }
                    }
                }
            }
        L_b25:
            v17 = v4->f0x9c_32;
            v18 = (struct s_14145a3f0_39 *)sub_144e24670(v17);
            if (v18 == NULL) {
                sub_144ecf9b0();
                return;
            }
            if (v18->f0x3060_32 == 0) {
                if ((uint8_t)sub_144e24610(v17, 14) == 0) {
                    sub_144ecf9b0();
                    return;
                }
                a1->f0xca_8 = a1->f0xca_8 | 2;
                sub_141459430(((struct class_1463ca1c0 *)(a1)), 26);
                sub_144ecf9b0();
                return;
            }
            v3 = 30;
        } else {
            v3 = 0;
        }
    }
    sub_141459430(((struct class_1463ca1c0 *)(a1)), v3);
    sub_14145f190(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_144ecf9b0();
    return;
}

int32_t sub_14145a6e0(struct class_146519000 *a1)
{
    struct s_14145a6e0_32 *v1;
    uint32_t v2, v10, v17;
    struct s_14145a6e0_33 *v3;
    uint64_t v4, v7, v13, v14, v15, v16;
    struct s_14145a6e0_34 *v5;
    struct class_146400e18 *v6;
    struct s_14145a6e0_39 *v8;
    struct s_140a875d0_0 *v9;
    struct s_140545f50_1 *v11;
    struct s_14145a6e0_35 *v12;
    struct s_14145a6e0_38 *v18;
    struct s_140aa59f0_0 *v19;
    uint8_t local_200[424];

    if ((a1->f0x64a_8 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_14145a6e0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14145a6e0_33 *)sub_144dd7540(v2);
    if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
        return 0;
    }
    if (sub_144fab120(v2) != 0) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144f3a1d0(v2)));
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return 0;
    }
    v5 = (struct s_14145a6e0_34 *)a1->f0x138_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((v5->f0xd0_32 & 0x7ff) == 114) {
            return 0;
        }
        v6 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
        v7 = VCALL(v5, 69)(v5);
        v8 = (struct s_14145a6e0_39 *)sub_144f1ba00(v6->f0xc_32, ((void *)(v6->f0x10_64)), (uint16_t)v7);
        if (v8 != NULL) {
            v9 = (struct s_140a875d0_0 *)sub_144e23bb0(v1->f0x9c_32);
            if (v9 != NULL) {
                v10 = (uint32_t)sub_140a875d0(v9);
                if (v10 >= v8->f0x78_16) {
                    v11 = NULL;
                } else {
                    v11 = ((struct s_14014ede0_38 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3))));
                }
                if ((uint8_t)sub_140545f50(((struct s_140545f50_0 *)(v8)), v11) != 0) {
                    return 0;
                }
            }
        }
    }
    v12 = (struct s_14145a6e0_35 *)sub_140c17420(((struct s_140407090_0 *)(v4 + 5136)), 0);
    if (v12 == NULL) {
        return 0;
    }
    if (*(int8_t *)(*(uint64_u *)(v12->f0x28_64 + 16) + 849) < 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e1330(v12, 61) != 0) {
        return 0;
    }
    sub_1450e1570(((struct s_1410105f0_0 *)(local_200)), v12, v1);
    v13 = sub_141138050(((struct s_141138050_0 *)(local_200)));
    *(uint32_u *)&local_200[412] = 0;
    v14 = *(uint64_u *)&local_200[416];
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v13 = (uint32_t)v13;
        sub_144d9c130(v14);
        v15 = v13;
    } else {
        v15 = 0;
    }
    *(uint32_u *)&local_200[408] = 0;
    *(uint64_u *)&local_200[416] = 0;
    *(uint32_u *)&local_200[380] = 0;
    v16 = *(uint64_u *)&local_200[384];
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v13 = (uint32_t)v13;
        sub_144d9c130(v16);
        v15 = v13;
    }
    if ((uint8_t)v13 == 0) {
        return 0;
    }
    if (v3 != NULL && (v3->f0x11_8 & 8) != 0 && v3->f0x8e8_64 != 0) {
        return (v15 & 0xffffffffffffff00) | 1;
    }
    v17 = v1->f0x9c_32;
    v18 = (struct s_14145a6e0_38 *)sub_144e591d0(v17);
    if (v18 != NULL && (v18->f0x10_8 & 0x20) != 0) {
        return 0;
    }
    v19 = (struct s_140aa59f0_0 *)sub_144e59150(v17);
    if (v19 != NULL) {
        sub_140aa59f0(v19, local_200);
        if ((uint8_t)sub_142ee10b0(v1, *(uint32_u *)local_200, v12->f0x20_32) != 0) {
            return 0;
        }
    }
    return (v15 & 0xffffffffffffff00) | 1;
}

void sub_14145a920(struct class_146519000 *a1)
{
    struct s_14145a920_32 *v1;
    struct s_14145a920_33 *v2;
    uint8_t v3, v5, v54;
    struct s_14145a920_34 *v4, *v14, *v25, *v26;
    uint32_t v6, v9, v10, v11, v16, v17, v19, v20, v27, v34, v41, v42, v43, v50;
    bool v7, v23, v33, v49;
    struct s_14145a920_35 *v8;
    uint64_t v12, v13, v18, v29, v30, v31, v32, v35, v37, v38, v39, v40, v45, v46, v47, v48, v51;
    struct s_14145a920_36 *v15;
    struct s_14145a920_37 *v21;
    float v22;
    uint128_t v24;
    struct s_14145a920_42 *v28;
    void *v36, *v52;
    struct s_14145a920_40 *v44;
    struct s_14145a920_41 *v53;
    struct s_14145a920_43 *v55;
    uint8_t local_68[64];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14145a920_32 *)sub_1409ec6b0(a1);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x59c_8 & 0x20) != 0), 0)) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_14145a920_33 *)a1->f0x10_64;
    v3 = 1;
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        v3 = (a1->f0xca_8 & 2) == 0;
    }
    sub_14202ca20(v2->f0x9c_32);
    sub_142062650(a1, __noarg, __noarg, __noarg);
    v4 = (struct s_14145a920_34 *)a1->f0x138_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = VCALL(v4, 67)(v4, 0)   == 0;
    }
    v6 = a1->f0x198_32;
    v7 = v6 != 0x1ffff;
    if (v7) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v10 ^ v6) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) {
            v12 = 0;
            v13 = v9;
        } else {
            v12 = v9 * v8->f0x8_32 + v8->f0x0_64;
            v13 = v12;
        }
    } else {
        v12 = 0;
        v13 = __clobbered_r8;
    }
    if (__builtin_expect(!!(((v12 != 0) | v5) == 0), 0)) {
        sub_140c3b150(a1);
    } else {
        if (v3 == 0) {
            sub_140c3b150(a1);
        } else {
            v14 = (struct s_14145a920_34 *)a1->f0x138_64;
            if ((v5 | (v14 == NULL)) == 0) {
                if (v7) {
                    v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v16 = v6 & 0x1ffff;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    if ((v6 ^ v17) > 0x1ffff) {
                        v13 = v17;
                        v18 = 0;
                    } else {
                        v19 = v15->f0x30_32;
                        v20 = v17 & v19;
                        if (v20 != v19) {
                            v13 = v20;
                            v18 = 0;
                        } else {
                            v13 = v20;
                            v18 = v16 * v15->f0x8_32 + v15->f0x0_64;
                        }
                    }
                } else {
                    v18 = 0;
                }
                if (v18 != VCALL(v14, 67)(v14, 0, v13, v12)) {
                    sub_140c3b150(a1);
                }
                v14 = (struct s_14145a920_34 *)a1->f0x138_64;
            }
            if (v14 == NULL) {
                v21 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
                sub_140a87760(((struct s_1404f8150_0 *)(local_68)), a1->f0x1c8_16, a1->f0x808_8 != 0 ? (uint64_t)0x100780 : 1536, ((struct s_140090fb0_0 *)((a1->f0x198_32 & 0x1ffff) * v21->f0x8_32 + v21->f0x0_64)));
                v22 = a1->f0x5f4_f32;
                v23 = f32_unordered(v22, 3.4028235e38f);
                if (f32_lessgreater(v22, 3.4028235e38f) || v23) {
                    v24 = (uint128_t)as_u32(v22);
                } else {
                    v24 = sub_140440d80(v2);
                }
                v14 = (struct s_14145a920_34 *)sub_140a72a10(((struct s_1404f8150_0 *)(local_68)), v24);
                a1->f0x5f4_32 = 0x7f7fffff;
                if (__builtin_expect(!!(v14 == NULL), 0)) {
                    v25 = NULL;
                    goto L_b72;
                }
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v26 = (struct s_14145a920_34 *)a1->f0x138_64;
                if (v26 != NULL) {
                    sub_1452dfd90(((struct s_1400016d0_33 *)(v26)), ((char *)((void *)a1)) + 312);
                }
                a1->f0x138_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
            v27 = v14->f0xd0_32;
            if ((v27 & 0x7ff) == 106) {
                v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v29 = v28->f0x20_64;
                for (;;) {
                    if ((uint32_t)v29 == 0x1fffe) break;
                    v30 = (uint64_t)(uint32_t)v29 << 2;
                    v31 = (*(uint32_u *)(v28->f0x28_64 + v30) & 0x1ffff) | (v29 & 0xffffffff00000000);
                    v32 = atomic_cas64((uint64_t)&v28->f0x20_64, v29, v31);
                    v33 = v29 == v32;
                    if (v29 == v32) {
                        v34 = atomic_add32((uint64_t)&v28->f0x10_32, 1);
                        v35 = v28->f0x28_64 + v30;
                        *(uint32_u *)v35 = *(uint32_u *)v35 | v28->f0x30_32;
                        v36 = (void *)v28->f0x0_64;
                        if (v36 == NULL) break;
                        v25 = ((struct class_1463ca1c0 *)(((char *)(v36)) + v28->f0x8_32 * (uint32_t)v29));
                        if (v28->f0x18_64 != 0) {
                            sub_14004c030(v28, v25);
                        }
                        ((struct class_1463fc780 *)((struct class_1463fc780 *)v25))->ctor(v14);
                        goto L_b72;
                    }
                    v29 = v33 ? v29 : v32;
                }
                __trap("bp");
            }
            if ((int32_t)(v27 << 21) >> 21 == 114) {
                v14->f0x6c0_64 = (uint64_t)sub_1414c7a10;
                if (a1->f0x4c0_8 == 1) {
                    v37 = v14->f0x598_64;
                    if (!((v37 >> 20) & 1)) {
                        v14->f0x598_64 = v37 | 0x100000;
                    }
                }
                if (a1->f0x382_8 == 1) {
                    v38 = v14->f0x598_64;
                    if ((int16_t)v38 >= 0) {
                        v14->f0x598_64 = v38 | 0x8000;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1408) + 212) == 1) {
                    v39 = v14->f0x598_64;
                    if (!((v39 >> 33) & 1)) {
                        v14->f0x598_64 = v39 | 0x200000000;
                    }
                }
                if ((uint8_t)sub_1408fc720(a1) != 0) {
                    v40 = v14->f0x598_64;
                    if (!((v40 >> 34) & 1)) {
                        v14->f0x598_64 = v40 | 0x400000000;
                    }
                }
                v41 = a1->f0x62c_32;
                if (v41 != 0) {
                    v42 = *(uint32_u *)&g_14a951bdc;
                    if (v41 <= v42) {
                        v43 = v41;
                    } else {
                        a1->f0x62c_32 = v42;
                        v43 = v42;
                    }
                    ((struct class_1463fc300 *)((struct class_1463fc300 *)v14))->vf134((float)(int64_t)(uint64_t)v43 * 0.001f, 0, 0);
                    a1->f0x62c_32 = 0;
                }
                v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v45 = v44->f0x20_64;
                for (;;) {
                    if ((uint32_t)v45 == 0x1fffe) break;
                    v46 = (uint64_t)(uint32_t)v45 << 2;
                    v47 = (*(uint32_u *)(v44->f0x28_64 + v46) & 0x1ffff) | (v45 & 0xffffffff00000000);
                    v48 = atomic_cas64((uint64_t)&v44->f0x20_64, v45, v47);
                    v49 = v45 == v48;
                    if (v45 == v48) {
                        v50 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
                        v51 = v44->f0x28_64 + v46;
                        *(uint32_u *)v51 = *(uint32_u *)v51 | v44->f0x30_32;
                        v52 = (void *)v44->f0x0_64;
                        if (v52 == NULL) break;
                        v25 = ((struct class_1463ca1c0 *)(((char *)(v52)) + v44->f0x8_32 * (uint32_t)v45));
                        if (v44->f0x18_64 != 0) {
                            sub_14004c030(v44, v25);
                        }
                        ((struct class_1463fc780 *)((struct class_1463fc780 *)v25))->ctor(v14);
                        v53 = (struct s_14145a920_41 *)a1->f0x7f8_64;
                        if (v53 == NULL) goto L_b72;
                        if (v53->f0x4_8 != 1) goto L_b72;
                        sub_140e027f0(((struct class_1463fc780 *)(v25)), 1);
                        goto L_b72;
                    }
                    v45 = v49 ? v45 : v48;
                }
                __trap("bp");
            }
            v25 = v14;
            v14 = NULL;
        L_b72:
            v54 = a1->f0x690_8;
            if (v54 == 1) {
                if (v14 != NULL) {
                    v14->f0x19c_8 = v14->f0x19c_8 | 8;
                }
                if (v54 != 0) {
                    a1->f0x690_8 = 0;
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v25, 0);
        }
        a1->f0x4c0_8 = 0;
        sub_140af4e50(a1, __noarg, ((void *)(__noarg)), __noarg);
        v55 = (struct s_14145a920_43 *)sub_144e591d0(v2->f0x9c_32);
        if (v55 != NULL) {
            v55->f0x128_8 = 0;
        }
    }
    a1->f0x808_8 = 0;
    sub_144ecf9b0();
    return;
}

void sub_14145ae30(struct s_14145ae30_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14145ae30_32 *v2;
    struct s_144153660_1 *v3;
    struct s_14145e570_0 *v4;
    uint8_t local_20[16];

    v1 = (int32_t)(a2 << 7) >> 25;
    if (__builtin_expect(!!(v1 > 13 || !(((uint32_t)8512 >> (v1 & 0x1f)) & 1)), 0)) {
        v2 = (struct s_14145ae30_32 *)sub_144f02de0(a1->f0x9c_32);
        if (v2 == NULL || v2->f0x18_32 == 0) {
            sub_144f92f10(((struct s_140d885d0_0 *)(local_20)), a1);
            v3 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_20)));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_1404dfa50(v3, a1);
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
        }
    }
    sub_1406fccd0(((struct s_1406fccd0_0 *)(local_20)), a1);
    v4 = (struct s_14145e570_0 *)sub_141458600(((struct s_1400f9050_37 *)(local_20)));
    if (v4 != NULL) {
        sub_14145e570(v4, a1, 4, 0);
    }
    sub_1406fcd00(((struct s_1406fccd0_0 *)(local_20)));
    return;
}

void sub_14145aee0(struct class_146519000 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14145aee0_33 *v1;
    struct s_14145aee0_34 *v2;
    float v3;
    uint64_t v4, v7, v19, v23, v27;
    struct s_14145aee0_37 *v5;
    uint8_t v6, v28, v30;
    uint32_t v8, v12, v32, v33, v34, v35, v38, v40, v41, v42, v44, v45, v49;
    struct s_14145aee0_38 *v9;
    uint16_t v10, v14, v25;
    struct s_14145e720_1 *v11, *v16, *v17, *v18;
    struct s_14145aee0_39 *v13;
    struct s_144ee72e0_0 *v15;
    uint128_t v20, v21, v22, v46, v47, v48;
    struct s_14145aee0_40 *v24;
    struct s_14145aee0_41 *v26;
    struct s_14145aee0_42 *v29;
    struct s_14145aee0_43 *v31;
    struct s_14145aee0_50 *v36;
    struct s_14145aee0_51 *v37;
    struct s_14145aee0_47 *v39;
    struct s_14145aee0_48 *v43;
    void *v50;
    struct s_14145aee0_45 *v51;
    struct s_14145aee0_46 *v52;
    struct s_14173b0e0_0 *v53;
    uint8_t local_10c[17];
    uint128_t local_f8;
    uint64_t local_e8;
    uint8_t local_dc[4];
    uint8_t local_d8[32];
    uint8_t local_b8[18];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14145aee0_33 *)a1->f0x10_64;
    *(uint128_t *)local_b8 = 0;
    *(uint16_u *)&local_b8[16] = 0;
    if ((uint8_t)sub_14145a090(v1, ((struct s_140001830_35 *)(local_b8)), (a3 & 0xffffffffffffff00) | 1) != 0) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
        if ((void *)v2 != v1) {
            v3 = a1->f0xd4_f32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) > v3) {
                sub_144ecf9b0();
                return;
            }
            if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
                v4 = 0;
                sub_141459430(((struct class_1463ca1c0 *)(a1)), v4);
                sub_144ecf9b0();
                return;
            }
            v5 = (struct s_14145aee0_37 *)a1->f0x20_64;
            v6 = (v5 == NULL) | (a1->f0x68_32 == 0);
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | v6;
            if (v6 == 0) {
                if ((v5->f0xd0_32 & 0x1fc07ff) == 0x1c00dc) {
                    sub_144ecf9b0();
                    return;
                }
            }
            v8 = v2->f0x9c_32;
            v9 = (struct s_14145aee0_38 *)sub_144da10f0(v8);
            if (__builtin_expect(!!(v9 != NULL), 1)) {
                if (sub_145203960(((void *)(v9->f0x650_64)), ((void *)(v9->f0x660_64)), 478, 1) != 0) {
                    sub_144ecf9b0();
                    return;
                }
                v7 = __clobbered_rdx;
            }
            v10 = a1->f0x64a_16;
            if (__builtin_expect(!!((int8_t)v10 < 0), 0)) {
                a1->f0x64a_16 = v10 & 0xff7f;
                sub_140af4e50(a1, v7, ((void *)(__noarg)), __noarg);
                sub_144ecf9b0();
                return;
            }
            v11 = (struct s_14145e720_1 *)sub_1420620a0(v8);
            if (v11 == NULL) {
                v12 = v8;
            } else {
                v13 = (struct s_14145aee0_39 *)sub_144dd7540(v1->f0x9c_32);
                if (v13 == NULL) {
                    sub_145d0e750(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_d8, v1);
                    v12 = v2->f0x9c_32;
                } else {
                    v14 = v13->f0x10_32;
                    v15 = (struct s_144ee72e0_0 *)v13->f0x898_64;
                    if ((((uint8_t)v14 >> 5) & (v15 != NULL)) == 0 && (!((v14 >> 11) & 1) || v13->f0x8e8_64 == 0)) {
                        v16 = (struct s_14145e720_1 *)sub_1409df570(v1, 0, 1);
                        if (v16 == NULL) {
                            v17 = NULL;
                        } else {
                            v17 = (uint8_t)sub_14145e720(((struct s_14000e2a0_36 *)(v1)), v16) != 0 ? v16 : NULL;
                        }
                        v18 = v17 == NULL ? v11 : v17;
                        if ((int32_t)sub_140d660f0(v18, 1) <= 1) {
                            if ((uint8_t)sub_144ee7100(v18) != 0) {
                                sub_144ecf9b0();
                                return;
                            }
                        }
                        if (v11 != v18) {
                            v19 = 13;
                            sub_141459430(((struct class_1463ca1c0 *)(a1)), v19);
                            sub_144ecf9b0();
                            return;
                        }
                        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_78, &local_58);
                        local_88 = *(uint128_t *)(((char *)((void *)v18)) + 112);
                        sub_144dc3790(&local_88, &local_68);
                        v20 = v_fsub32x4(local_68, local_58);
                        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_144ecf9b0();
                            return;
                        }
                        v23 = 13;
                        sub_141459430(((struct class_1463ca1c0 *)(a1)), v23);
                        sub_144ecf9b0();
                        return;
                    }
                    if ((uint8_t)sub_144ee72e0(((struct s_1400016d0_33 *)(((uint8_t)v14 & 0x20) == 0 ? 0 : (uint64_t)v15))) == 0) {
                        sub_14145bb30(a1);
                        sub_144ecf9b0();
                        return;
                    }
                    v12 = v8;
                }
            }
            if ((uint8_t)sub_1410f2040(v12) != 0) {
                v24 = (struct s_14145aee0_40 *)sub_144dd7540(v1->f0x9c_32);
                if (v24 != NULL) {
                    v25 = v24->f0x10_32;
                    if ((((uint8_t)v25 & 0x20) == 0 || v24->f0x898_64 == 0) && (!((v25 >> 11) & 1) || v24->f0x8e8_64 == 0)) {
                        v26 = (struct s_14145aee0_41 *)sub_1409df570(v1, 0, 1);
                        if (v26 != NULL) {
                            if ((uint8_t)sub_144ee72e0(v26) != 0) {
                                if (__builtin_expect(!!((uint8_t)sub_14145e720(((struct s_14000e2a0_36 *)(v1)), v26) != 0), 1)) {
                                    v27 = 13;
                                    sub_141459430(((struct class_1463ca1c0 *)(a1)), v27);
                                    sub_144ecf9b0();
                                    return;
                                }
                                if (((uint64_t)(sub_144fc0880(v1))) == (uint64_t)v26) {
                                    v28 = v1->f0x30_8;
                                    v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
                                    v30 = v26->f0x30_8;
                                    v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
                                    v32 = (uint32_t)(((uint64_t)v1 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                                    v33 = (((uint32_t)v28 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                                    v34 = (uint32_t)(((uint64_t)v26 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                                    v35 = (((uint32_t)v30 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
                                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                        sub_1455db994();
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            *(uint32_u *)local_10c = v33;
                                            *(uint32_u *)&local_10c[4] = v35;
                                            *(uint32_u *)&local_10c[8] = 0;
                                            if (v36->f0x8_8 != 0) {
                                                *(uint8_t *)&local_10c[12] = 0;
                                                goto L_b34;
                                            }
                                            sub_1455db994();
                                            v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            *(uint8_t *)&local_10c[12] = 0;
                                            if (v37->f0x8_8 != 0) goto L_b34;
                                            sub_1455db994();
                                            goto L_b34;
                                        }
                                    }
                                    *(uint32_u *)local_10c = v33;
                                    *(uint32_u *)&local_10c[4] = v35;
                                    *(uint8_t *)&local_10c[12] = 0;
                                    *(uint32_u *)&local_10c[8] = 0;
                                L_b34:
                                    *(uint32_u *)&local_10c[13] = 0x1000000;
                                    sub_1440b2630(((struct s_142287d90_16 *)(local_10c)));
                                }
                            }
                        }
                    }
                }
            }
            if (a1->f0x4e4_8 == 0) {
                v38 = a1->f0x1e8_32;
                if (v38 != 0x1ffff) {
                    v39 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                    v40 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)(v38 & 0x1ffff) << 2));
                    if ((v38 ^ v40) <= 0x1ffff) {
                        v41 = v39->f0x30_32;
                        if ((v40 & v41) == v41) {
                            if (v39->f0x0_64 != 0) goto L_b36;
                        }
                    }
                }
                sub_141c32ca0(a1);
                sub_144ecf9b0();
                return;
            }
        L_b36:
            if (__builtin_expect(!!((uint8_t)sub_1438b5af0(v1) != 0), 0)) {
                sub_144ecf9b0();
                return;
            }
            v42 = a1->f0x1e8_32;
            if (__builtin_expect(!!(v42 != 0x1ffff), 0)) {
                v43 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                v44 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)(v42 & 0x1ffff) << 2));
                if ((v42 ^ v44) <= 0x1ffff) {
                    v45 = v43->f0x30_32;
                    if ((v44 & v45) == v45 && v43->f0x0_64 != 0) {
                        local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_98, local_d8);
                        local_e8 = 0;
                        if ((uint8_t)sub_1408fcdf0(v2, &local_f8, local_dc, &local_e8, 0) == 0) {
                            sub_144ecf9b0();
                            return;
                        }
                        v46 = v_fsub32x4(local_f8, *(uint128_u *)local_d8);
                        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), u128(0x4380000043800000, 0x4380000043800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            sub_144ecf9b0();
                            return;
                        }
                        sub_14145f0e0(a1);
                        sub_144ecf9b0();
                        return;
                    }
                }
            }
            if (__builtin_expect(!!(a1->f0x4e4_8 != 1), 1)) {
                sub_144ecf9b0();
                return;
            }
            if ((v1->f0xe8_32 & 0x380000) == 0x180000) {
                sub_144ecf9b0();
                return;
            }
            if (sub_144fab120(v1->f0x9c_32) != 0 || (v2->f0xe8_32 & 0x380000) == 0x180000) {
                sub_144ecf9b0();
                return;
            }
            v49 = v2->f0x9c_32;
            v50 = (void *)sub_144e23bb0(v49);
            if (v50 == NULL) {
                sub_144ecf9b0();
                return;
            }
            if (sub_145130f70(v50, 0) == 0) {
                sub_144ecf9b0();
                return;
            }
            v51 = (struct s_14145aee0_45 *)sub_144da10f0(v49);
            if (v51 == NULL) {
                sub_144ecf9b0();
                return;
            }
            v52 = (struct s_14145aee0_46 *)sub_144f3ea40(((struct class_146628a10 *)(v51->f0x650_64)), 123);
            if (v52 == NULL) {
                sub_144ecf9b0();
                return;
            }
            if ((uint8_t)sub_1405c7870(((struct class_14651ad40 *)(v52->f0x20_64)), v52->f0x68_32) != 0) {
                sub_144ecf9b0();
                return;
            }
            sub_1406fccd0(((struct s_1406fccd0_0 *)(&local_f8)), v1);
            v53 = (struct s_14173b0e0_0 *)sub_1406fccb0(((struct s_1400f9050_37 *)(&local_f8)));
            if (v53 != NULL) {
                if ((uint8_t)sub_14173b0e0(v53, v1, 4) != 0) {
                    *(ptr_u *)local_d8 = &local_e8;
                    local_e8 = (uint64_t)v2;
                    *(ptr_u *)&local_d8[8] = (void *)sub_1438b5bc0;
                    *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
                    sub_1406fcd00(((struct s_1406fccd0_0 *)(&local_f8)));
                    sub_144ecf9b0();
                    return;
                }
            }
            sub_140cb1280(v1, v2, 6, 0);
            sub_1438a78d0(v1, 0);
            sub_1406fcd00(((struct s_1406fccd0_0 *)(&local_f8)));
            sub_144ecf9b0();
            return;
        }
    }
    sub_1414597e0(a1);
    sub_144ecf9b0();
    return;
}

void sub_14145b660(struct class_146519000 *a1)
{
    struct s_14145b660_32 *v1;
    struct s_14145b660_33 *v2;
    uint8_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14145b660_32 *)a1->f0x10_64;
    sub_14145b6d0(a1);
    if ((v1->f0xe8_32 & 0x380000) != 0x180000 && (a1->f0xd0_32 & 0x1fc0000) != 0x380000) {
        v2 = (struct s_14145b660_33 *)sub_144e591d0(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v2->f0x10_32;
            if ((v3 & 8) != 0) {
                sub_145ab58a0(v2->f0x8_64, v3);
            }
        }
    }
    sub_144ecf9b0(); return;
}

uint64_t sub_14145b6d0(struct class_146519000 *a1)
{
    return sub_140c3b050(((struct s_14005d3e0_1 *)(((char *)((void *)a1)) + 1480)));
}

void sub_14145b6e0(struct class_146519000 *a1)
{
    uint64_t v1, v6, v8, v9, v10, v11, v14;
    struct s_14145b6e0_33 *v2;
    struct s_1419b8030_0 *v3;
    struct s_14145b6e0_34 *v4;
    uint8_t v5;
    struct s_14145b6e0_35 *v7;
    bool v12;
    uint32_t v13;
    void *v15, *v16;
    uint8_t local_48[9];
    uint8_t local_38[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_14145b6e0_33 *)sub_144dd7510(*(uint32_u *)v1);
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_1419b8030_0 *)sub_144e9dbe0(v2->f0x9c_32);
    if (v3 != NULL) {
        sub_1419b8030(v3, 5, 0, 1);
    }
    if ((uint8_t)sub_1438ac280(v2->f0xfa_8) == 0) {
        sub_1438b3cc0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    v4 = (struct s_14145b6e0_34 *)sub_144e591d0(*(uint32_u *)v1);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if ((v5 & 8) == 0) {
            sub_141533110(v4->f0x8_64, v5);
        }
    }
    v6 = a1->f0x18_64;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1438b3d70;
    *(ptr_u *)local_48 = v2;
    *(uint8_t *)&local_48[8] = v6 != 0;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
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
            ((struct class_14666b350 *)((struct class_14666b350 *)v16))->ctor(v2, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            sub_144ecf9b0();
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

uint64_t class_146519000::vf70(void *a2)
{
    uint32_t v1, v5, v7, v8, v9;
    void *v2, *v4;
    uint64_t v3;
    struct s_14145b850_32 *v6;
    uint16_t local_12;

    local_12 = 0;
    if (__builtin_expect(!!(this->f0x700_64 != 0), 0)) {
        v1 = (uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(this)), 120);
        if ((int32_t)v1 > -1 && this->f0x68_32 > v1) {
            v2 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 3) + 32);
            if (v2 != NULL) {
                v3 = VCALL(v2, 70)(v2, &local_12);
                if (v3 != 0) goto L_b8;
            }
        }
    }
    if (this->f0x68_32 != 0) {
        v4 = (void *)this->f0x20_64;
        if (v4 != NULL) {
            v3 = VCALL(v4, 70)(v4, &local_12);
            if (v3 != 0) goto L_b8;
        }
    }
    v5 = this->f0x1e8_32;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff || (v9 = v6->f0x30_32, (v8 & v9) != v9)) {
            v3 = 0;
        } else {
            v3 = v7 * v6->f0x8_32 + v6->f0x0_64;
        }
    } else {
        v3 = 0;
    }
    local_12 = this->f0x218_16;
L_b8:
    if (a2 != NULL) {
        *(uint16_u *)a2 = local_12;
    }
    return v3;
}

uint64_t class_1463fc780::vf70(void *a2)
{
    struct class_1463fcbc0 *v1;

    v1 = (struct class_1463fcbc0 *)sub_14050c960(((struct s_14050c730_0 *)(this->f0x20_64)), this->f0x68_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct class_1463fcbc0 *)(v1))->vf70(a2);
    }
    return 0;
}

void sub_14145b990(struct class_146519000 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1450caf90_0 *v1;
    struct s_1452dfc40_1 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1450caf90_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1452dfc40_1 *)sub_14145c580(((void *)(a1->f0x20_64)), a1->f0x68_32, v1);
        if (v2 == NULL) {
            a4 = __clobbered_r9;
        } else {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, 0);
            a4 = __clobbered_r9;
        }
    }
    sub_140af4f70(((struct class_1465b4690 *)(((char *)((void *)a1)) + 544)), 0, 0, (a4 & 0xffffffffffffff00) | 1);
    a1->f0x62c_32 = 0;
    sub_144ecf9b0(); return;
}

void sub_14145ba00(struct class_146519000 *a1)
{
    struct s_14145ba00_32 *v1;
    uint32_t v2, v7;
    struct s_14145ba00_33 *v3;
    struct s_14145ba00_34 *v4;
    uint64_t v5;
    struct s_14145ba00_37 *v6;
    struct s_14145ba00_36 *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14145ba00_32 *)a1->f0x10_64;
    a1->f0x64b_8 = a1->f0x64b_8 & 0xfb;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14145ba00_33 *)sub_144da10f0(v2);
    v4 = (struct s_14145ba00_34 *)sub_144dd7540(v2);
    if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0 || v4->f0x898_64 == 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v3->f0x580_64 + 198) & 1) == 0), 0)) {
            sub_1438ac870(a1);
        }
    }
    v5 = sub_14145bad0(((struct s_14145bad0_0 *)(v3)));
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        a1->f0x6b4_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    v8 = (struct s_14145ba00_36 *)sub_144dd79f0(v1->f0x9c_32);
    if (v8 != NULL) {
        v8->f0x163c_8 = 1;
        a1->f0x64d_8 = 1;
    }
    sub_144ecf9b0(); return;
}

uint64_t sub_14145bad0(struct s_14145bad0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14145bad0_32 *v2;
    uint64_t v5;

    v1 = a1->f0xdac_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
            a1->f0xdac_32 = 0x1ffff;
            return v5;
        }
    }
    v5 = 0;
    a1->f0xdac_32 = 0x1ffff;
    return v5;
}

void sub_14145bb30(struct class_146519000 *a1)
{
    uint32_t v1, v5, v7, v8, v14, v22;
    struct s_14145bb30_33 *v2;
    uint64_t v3, v11;
    struct s_14145bb30_34 *v4;
    struct s_14145bb30_41 *v6;
    int32_t v9, v10, v12;
    uint8_t v13, v16, v18, v21;
    struct s_14145bb30_35 *v15;
    struct s_14145bb30_36 *v17;
    struct s_14145bb30_37 *v19;
    struct s_14145bb30_38 *v20;
    struct s_14145bb30_39 *v23;
    struct s_14145bb30_40 *v24;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14145bb30_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = 38;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        v3 = 38;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = (struct s_14145bb30_34 *)v2->f0x898_64;
    if (v4 == NULL) {
        v3 = 38;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v5 = a1->f0x1e8_32;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((v5 ^ v7) <= 0x1ffff) {
            v8 = v6->f0x30_32;
            if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                sub_14145f0e0(a1); return;
            }
        }
    }
    v9 = a1->f0xd0_32;
    v10 = v9 << 7 >> 25;
    if (v10 > 0 && v10 != 36 && v10 != 25) {
        v11 = (uint32_t)v10;
    } else {
        v12 = v9 >> 25;
        if (((v12 == 25) | (v12 < 1)) != 0) goto L_b6;
        v11 = (uint32_t)v12;
    }
    v13 = 1;
    if (__builtin_expect(!!((uint32_t)(v11 - 13) >= 2), 0)) {
        if ((uint32_t)v11 < 40) {
            if (((uint64_t)0x4c000440 >> ((uint64_t)(uint32_t)v11 & 0x3f)) & 1) goto L_b10;
            if ((uint32_t)v11 == 39) goto L_b6;
        }
        v13 = 0;
        goto L_b10;
    L_b6:
        v14 = v4->f0x9c_32;
        v15 = (struct s_14145bb30_35 *)sub_144e24670(v14);
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v16 = (v15->f0x14_8 & 8) >> 3;
        }
        v17 = (struct s_14145bb30_36 *)sub_144eb34d0(v14);
        if (v17 != NULL) {
            v18 = v17->f0x104_16 == 0xffff;
        } else {
            v18 = 1;
        }
        v13 = v16 == 0 ? (uint32_t)v18 : 1;
    }
L_b10:
    v19 = (struct s_14145bb30_37 *)sub_144e59150(v1);
    if (v19 != NULL) {
        v13 = v19->f0x164_32 != 0 ? 0 : (uint32_t)v13;
    }
    v20 = (struct s_14145bb30_38 *)sub_144e591d0(v1);
    if (v20 != NULL) {
        v20->f0x10_8 = v20->f0x10_8 & 0xbf;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        a1->f0x624_32 = 0x1ffff;
        if (__builtin_expect(!!(v13 != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1406e4300(v4) == 0), 1)) {
                v3 = 14;
                sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
        v3 = 11;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450b04f0(v2) != 0), 0)) {
        sub_1414597e0(a1); return;
    }
    if (__builtin_expect(!!(v13 == 0), 0)) {
        v3 = 27;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v21 = v4->f0xfa_8;
    if (v21 <= 6 && ((uint32_t)98 >> ((uint32_t)v21 & 0x1f)) & 1) {
        v3 = 9;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v22 = v4->f0x9c_32;
    v23 = (struct s_14145bb30_39 *)sub_144e24670(v22);
    if (v23 == NULL) {
        v3 = 10;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (v23->f0x3060_32 != 0) {
        v3 = 30;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)sub_144e24610(v22, 14) != 0) {
        v24 = (struct s_14145bb30_40 *)((uint64_t (*)(FD_ANYARGS))sub_144fe39f0)(v22, 14);
        if (v24 != NULL) {
            if (__builtin_expect(!!(sub_144eb7510(((struct class_146628a10 *)(v24->f0x78_64)), 497) != 0), 0)) {
                v3 = 10;
                sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
        v3 = 26;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v3 = 10;
    sub_141459430(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_14145be20(struct class_146519000 *a1)
{
    struct s_14145be20_33 *v1;
    uint32_t v2, v11, v13, v14, v21, v29;
    struct s_14145be20_34 *v3;
    uint64_t v4, v9, v22, v23, v25, v27, v30, v31;
    struct s_14145be20_35 *v5;
    bool v6, v17, v20;
    uint8_t v7;
    struct s_14145be20_36 *v8;
    struct s_14145be20_37 *v10;
    struct s_14145be20_41 *v12;
    float v15, v16, v19, v24;
    uint128_t v18;
    struct s_144feb630_0 *v26;
    struct s_14145be20_42 *v28;
    uint8_t local_278[21];
    uint8_t local_260[32];
    uint8_t local_238[188];
    uint8_t local_158[21];
    uint8_t local_140[96];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 2) == 0) {
        sub_144ecf9b0();
        return;
    }
    v1 = (struct s_14145be20_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14145be20_34 *)((void * (*)(FD_ANYARGS))sub_144e58940)(v2, 2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        if (v3->f0x30_8 == 2) {
            v5 = (struct s_14145be20_35 *)sub_144eb37f0(((void *)(((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v3->f0x9c_32, 2)   + 64)));
            v6 = v5 == NULL;
            if (v6) {
                v7 = 0;
            } else {
                v8 = (struct s_14145be20_36 *)sub_144e59150(v5->f0x9c_32);
                if (v8 == NULL) {
                    v7 = 0;
                } else {
                    v7 = v8->f0x164_32 != 0;
                }
            }
            if (__builtin_expect(!!((void *)v5 == v1 && v7 == 0), 0)) {
                v9 = 10;
                sub_141459430(((struct class_1463ca1c0 *)(a1)), v9);
                sub_144ecf9b0();
                return;
            }
            v10 = (struct s_14145be20_37 *)sub_144e591d0(v2);
            if (__builtin_expect(!!(v10 != NULL && v10->f0xa0_32 != 0 && v10->f0xb8_32 == 1), 0)) {
                sub_144ecf9b0();
                return;
            }
            v11 = a1->f0x62c_32;
            if (v11 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_144db7770(v11) != 0), 0)) {
                    v12 = (struct s_14145be20_41 *)a1->f0x20_64;
                    if (((v12 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                        v13 = v12->f0xd0_32;
                        if ((v13 & 0x7ff) == 153) {
                            v14 = (int32_t)(v13 << 7) >> 25;
                            if (v14 > 4 || !(((uint32_t)25 >> (v14 & 0x1f)) & 1)) goto L_b12;
                        }
                    }
                    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
                    if (__builtin_expect(!!(v6), 0)) {
                        *(uint32_u *)local_278 = 0;
                        sub_140ece7b0(a1, local_278, 0, 0);
                        v15 = *(float_u *)local_278;
                        a1->f0x5f4_f32 = v15;
                        v16 = *(float_u *)&local_140[88];
                        v17 = f32_unordered(v15, v16);
                        if (__builtin_expect(!!(f32_lessgreater(v15, v16) || v17 || *(uint32_u *)&local_140[92] != 2), 0)) {
                            *(float_u *)&local_140[88] = v15;
                            *(uint32_u *)&local_140[92] = 2;
                        }
                    } else {
                        sub_145224aa0(((struct s_1400ff690_0 *)(local_278)), v5);
                        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_278)), ((struct s_1401013c0_1 *)(local_158)), 1.1920929e-7f) == 0) {
                            v18 = *(uint128_t *)local_278;
                            *(uint64_u *)&local_158[13] = *(uint64_u *)&local_278[13];
                            *(uint128_t *)local_158 = v18;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(local_260)));
                            *(uint64_u *)&local_140[24] = *(uint64_u *)&local_260[24];
                        }
                        v19 = *(float_u *)&local_140[88];
                        v20 = f32_unordered(v19, 0.0f);
                        if (__builtin_expect(!!(f32_lessgreater(v19, 0.0f) || v20 || *(uint32_u *)&local_140[92] != 3), 0)) {
                            *(uint64_u *)&local_140[88] = 0x300000000;
                        }
                        v21 = *(uint32_u *)&local_238[184];
                        if (!((v21 >> 27) & 1)) {
                            *(uint32_u *)&local_238[184] = v21 | 0x8000000;
                        }
                        *(uint32_u *)&local_140[60] = 0x3f800000;
                    }
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_238))))), 0);
                    sub_144ecf9b0();
                    return;
                }
            } else if ((uint8_t)sub_14145c290(v1, v3) != 0) {
                v22 = *(uint64_u *)&g_146df5b88;
                v23 = *(uint32_u *)&g_14abbef40;
                v24 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a951bd8 * 0.75f;
                v25 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                *(uint64_u *)&g_146df5b88 = v25;
                a1->f0x62c_32 = v23 + f32_to_i32_trunc((float)(int32_t)(f32_to_i32_trunc(v24) - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v25 & 0x7fff)) + 1;
            }
        L_b12:
            if (v6) {
                a1->f0x624_32 = 0x1ffff;
            } else {
                v26 = (struct s_144feb630_0 *)sub_144e23bb0(v5->f0x9c_32);
                if (v26 != NULL) {
                    v27 = ((uint64_t)(sub_145130f80(((char *)((void *)v26)) + 24, 1)));
                    if (v27 == 0) {
                        a1->f0x624_32 = 0x1ffff;
                    } else {
                        v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                        v29 = (uint32_t)((v27 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                        a1->f0x624_32 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                        a1->f0x628_16 = (uint16_t)((void * (*)(FD_ANYARGS))sub_144feb630)(v26, 1, __noarg);
                        if (__builtin_expect(!!(((struct class_146519000 *)(a1))->vf70(0) != 0), 1)) {
                            sub_14145f0e0(a1);
                            sub_144ecf9b0();
                            return;
                        }
                        if (a1->f0x63c_f32 > *(float_u *)&g_14a951bec) {
                            v30 = ((uint64_t)(sub_144eb3550(v3->f0x9c_32)));
                            if (v30 != 0) {
                                if ((uint8_t)sub_144dd09e0(((void *)(v30 + 128)), 3) != 0) {
                                    a1->f0xca_8 = a1->f0xca_8 | 2;
                                    sub_141459430(((struct class_1463ca1c0 *)(a1)), 12);
                                }
                            }
                        }
                    }
                } else {
                    a1->f0x624_32 = 0x1ffff;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a1->f0x63c_f32 = a1->f0x63c_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            v31 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 20));
            *(uint8_t *)v31 = *(uint8_t *)v31 & 0xf7;
            sub_144ecf9b0();
            return;
        }
        v4 = 0;
    }
    sub_141459430(((struct class_1463ca1c0 *)(a1)), v4);
    sub_144ecf9b0();
    return;
}

int32_t sub_14145c290(struct s_14145c290_0 *a1, struct s_14145c290_1 *a2)
{
    uint64_t r12;
    struct s_14145c290_32 *v1;
    struct s_14145c290_37 *v2;
    struct s_14145c290_38 *v3;
    uint32_t v4;
    void *v5;
    struct s_14145c290_33 *v6;
    uint64_t v7;
    bool v8;
    struct s_14145c290_34 *v9;
    struct s_14145c290_35 *v10;
    int8_t v11, v13, v18, v19;
    struct s_14145c290_36 *v12;
    uint128_t v14, v15, v16;
    float v17;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14145c290_32 *)sub_144f013e0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x5a1_8 & 1) != 0) {
            sub_140133280(local_88, 1, 1);
            v2 = (struct s_14145c290_37 *)sub_144f01450(v1);
            if (v2 != NULL) {
                v3 = (struct s_14145c290_38 *)sub_144f200a0(v2->f0x68_32);
                if (v3 != NULL) {
                    if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
                        sub_140133500(*(uint8_t *)local_88, *(uint8_t *)&local_88[1]);
                        return 0;
                    }
                }
            }
            sub_140133500(*(uint8_t *)local_88, *(uint8_t *)&local_88[1]);
        }
    }
    v4 = a2->f0x9c_32;
    v5 = (void *)(sub_144eb3780(v4) + 64);
    v6 = (struct s_14145c290_33 *)sub_144eb37f0(v5);
    v7 = (r12 & 0xffffffffffffff00) | 1;
    v8 = v6 == NULL;
    if (v8) {
        v9 = NULL;
    } else {
        v9 = (struct s_14145c290_34 *)sub_144dd7540(v6->f0x9c_32);
        if (v9 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14145c4e0(v9->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0), 0)) {
                return v7;
            }
            v7 = 0;
        }
    }
    v10 = (struct s_14145c290_35 *)sub_144eb34d0(v4);
    if (v10 != NULL) {
        if ((v10->f0x10_8 & 2) != 0) {
            if ((uint8_t)v7 == 0) {
                v11 = (v9->f0x12_8 & 0x20) >> 5;
            } else {
                v11 = 0;
            }
            v7 = (v7 & 0xffffffffffffff00) | 1;
            if (v8) {
                return v7;
            }
            if (v11 != 0) {
                return v7;
            }
        }
    }
    v12 = (struct s_14145c290_36 *)sub_144fa1860(a1->f0x9c_32);
    if (v12 != NULL && (v12->f0xe4e_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1406e4300(a2) != 0) {
        return 0;
    }
    if (v8) {
        v6 = (struct s_14145c290_33 *)sub_14503f360(((struct s_1404e0980_0 *)(v5)));
        if (v6 != NULL) {
            v13 = (uint8_t)sub_144db7b40(v6->f0x9c_32);
            local_68 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            sub_144dc3790(&local_68, local_88);
            local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v14 = v_fsub32x4(*(uint128_t *)local_88, local_58);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = f32_max_x86(15.0f, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2, &local_58)));
            v7 = (uint64_t)&local_58;
            v18 = 0;
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v17 * v17;
            return (v7 & 0xffffffffffffff00) | (((void *)v6 == a1) | v18 | v19 | v13);
        }
        v6 = NULL;
        v18 = 1;
        v13 = 0;
    } else {
        v13 = (uint8_t)sub_144db7b40(v6->f0x9c_32);
        v18 = 0;
    }
    v19 = 0;
    return (v7 & 0xffffffffffffff00) | (((void *)v6 == a1) | v18 | v19 | v13);
}

int32_t sub_14145c4e0(uint64_t a1, uint32_t a2)
{
    struct s_14145c4e0_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v8, v10;
    int32_t v4, v9;
    uint8_t v5;
    void *v6;

    v1 = (struct s_14145c4e0_32 *)sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 2);
    if (__builtin_expect(!!(v3 == -1), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = v1->f0x1a4_32;
    if (v4 < 1) {
        v5 = 2;
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) | v5);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = ((char *)((void *)v1)) + 424;
    v7 = v4;
    do {
        v8 = *(uint32_u *)v6 ^ v3;
        if (v8 > 255) {
            v5 = v8;
            goto continue_b8;
        }
        v9 = *(uint32_u *)(((char *)(v6)) + 4);
        if (((uint32_t)v9 & 0x7fffffff) != 0x4b9809a6) {
            v5 = v9;
            goto continue_b8;
        }
        if (v9 < 0) {
            v5 = v9;
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) | v5);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v10 = *(uint32_u *)(((char *)(v6)) + 8);
        if (__builtin_expect(!!((v10 >> 8) & 1), 1)) {
            v5 = v10;
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) | v5);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    continue_b8:
        v6 = ((char *)(v6)) + 16;
        v7 = v7 - 1;
    } while (v7 != 0);
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) | v5);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_14145c580(void *a1, uint32_t a2, struct s_1450caf90_0 *a3)
{
    struct s_14145c580_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint32_t local_14;

    if (__builtin_expect(!!(((a1 == NULL) | (a2 == 0)) == 0), 0)) {
        VCALL(a1, 2)(a1, &local_14);
        if (local_14 == 0xdffc5283) {
            return NULL;
        }
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v10))->ctor(a3, 0, 0);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14145c650(struct class_146519000 *a1)
{
    uint32_t v1, v4, v6, v7, v19, v25, v36;
    struct s_14145c650_36 *v2;
    void *v3, *v11, *v27, *v38;
    uint64_t v5, v8, v9, v10, v20, v21, v22, v23, v26, v31, v32, v33, v34, v37;
    struct s_14145c650_32 *v12;
    struct s_144f02e30_0 *v13;
    struct s_14145c650_33 *v14, *v16;
    bool v15, v24, v29, v35, v39;
    struct s_14145c650_34 *v17;
    struct s_14145c650_37 *v18;
    struct class_1466d8180 *v28;
    struct s_14145c650_35 *v30;
    uint8_t v40;
    uint8_t local_58[16];
    uint8_t local_48[32];

    sub_141459510(a1);
    v1 = a1->f0x1e8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v3 = (void *)v2->f0x28_64;
        v4 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = v4;
            sub_140af4e50(a1, v5, v3, __noarg);
        } else {
            v6 = v2->f0x30_32;
            v7 = v4 & v6;
            if (__builtin_expect(!!(v7 != v6), 0)) {
                v8 = v7;
                sub_140af4e50(a1, v8, v3, __noarg);
            } else if (v2->f0x0_64 == 0) {
                v9 = v7;
                sub_140af4e50(a1, v9, v3, __noarg);
            }
        }
    } else {
        v11 = (void *)__clobbered_r8;
        v10 = __clobbered_rdx;
        sub_140af4e50(a1, v10, v11, __noarg);
    }
    v12 = (struct s_14145c650_32 *)a1->f0x10_64;
    v13 = (struct s_144f02e30_0 *)sub_144f02de0(v12->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_14145c650_33 *)sub_144f02e30(v13, 0);
        v15 = v14 == NULL;
        v16 = (struct s_14145c650_33 *)(v15 ? (uint64_t)v14 : (uint64_t)v14 + 32);
        if (!v15) {
            if (sub_144f3a220(v14->f0xe80_32) != 0) {
                v17 = (struct s_14145c650_34 *)v14->f0x1250_64;
                if (v17 == NULL || v17->f0x480_32 != 13) {
                    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v19 = v14->f0x1260_32;
                    v20 = v18->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v20 == 0x1fffe) break;
                        v21 = (uint64_t)(uint32_t)v20 << 2;
                        v22 = (*(uint32_u *)(v18->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
                        v23 = atomic_cas64((uint64_t)&v18->f0x20_64, v20, v22);
                        v24 = v20 == v23;
                        if (__builtin_expect(!!(v20 == v23), 0)) {
                            v25 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                            v26 = v18->f0x28_64 + v21;
                            *(uint32_u *)v26 = *(uint32_u *)v26 | v18->f0x30_32;
                            v27 = (void *)v18->f0x0_64;
                            if (v27 == NULL) break;
                            v28 = ((struct class_1466d8180 *)(((char *)(v27)) + v18->f0x8_32 * (uint32_t)v20));
                            if (v18->f0x18_64 != 0) {
                                sub_14004c030(v18, v28);
                            }
                            v29 = v19 - 1 < 5;
                            ((struct class_1466d8180 *)(v28))->ctor(v14, sub_144f3a220(v16->f0xe60_32), v29);
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v28)), 0); return;
                        }
                        v20 = v24 ? v20 : v23;
                    }
                    __trap("bp");
                }
                v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v31 = v30->f0x20_64;
                for (;;) {
                    if ((uint32_t)v31 == 0x1fffe) break;
                    v32 = (uint64_t)(uint32_t)v31 << 2;
                    v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000);
                    v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
                    v35 = v31 == v34;
                    if (v31 == v34) {
                        v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
                        v37 = v30->f0x28_64 + v32;
                        *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
                        v38 = (void *)v30->f0x0_64;
                        if (v38 == NULL) break;
                        v28 = ((struct class_1466d8180 *)(((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31));
                        if (v30->f0x18_64 != 0) {
                            sub_14004c030(v30, v28);
                        }
                        ((struct class_1466d89c0 *)((struct class_1466d89c0 *)v28))->ctor();
                        *(uint64_u *)(((char *)((void *)v28)) + 384) = 0x1e2146b2b6f875c1;
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v28)), 0); return;
                    }
                    v31 = v35 ? v31 : v34;
                }
                __trap("bp");
            }
        }
    }
    v39 = sub_140af88c0(v12) == 0;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_48)), v12);
    v40 = (uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(local_48))) ^ 1;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
    if ((v39 & v40) == 0) {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)local_58 = a1;
        *(ptr_u *)&local_58[8] = v12;
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_1438b5c10;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    }
    return;
}

uint64_t class_1463fcbc0::vf70(void *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_14145c900_32 *v2;
    uint64_t v6;

    if (a2 != NULL) {
        *(uint16_u *)a2 = this->f0x188_16;
    }
    v1 = this->f0x158_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v6 = 0;
    } else {
        v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
    }
    return v6;
}

void sub_14145c970(struct class_146519000 *a1)
{
    struct s_1450caf90_0 *v1;
    struct s_1452dfc40_1 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1450caf90_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1452dfc40_1 *)sub_14145c580(((void *)(a1->f0x20_64)), a1->f0x68_32, v1);
        if (v2 != NULL) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, 0);
        }
    }
    a1->f0x62c_32 = *(uint32_u *)&g_14abbef40;
    sub_144ecf9b0(); return;
}

int8_t sub_14145c9d0(struct s_14145c9d0_0 *a1)
{
    struct s_14145c9d0_32 *v1;
    uint8_t v2;
    struct s_14145c9d0_33 *v3;
    struct s_14145c9d0_34 *v4, *v7;
    uint64_t v5;
    uint32_t v6, v9, v10, v12, v14, v15;
    struct s_14145c9d0_35 *v8;
    void *v11, *v16;
    struct s_14145c9d0_36 *v13;

    v1 = (struct s_14145c9d0_32 *)sub_144dd7540(a1->f0x9c_32);
    v2 = 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = (struct s_14145c9d0_33 *)v1->f0x8f8_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_14145c9d0_34 *)sub_144f03110(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = sub_1438b2ef0(v3->f0x9c_32);
        return (uint8_t)v5 ^ 1;
    }
    v6 = v4->f0x50_32;
    if (v6 == 0x1ffff) {
        v7 = v4;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = (struct s_14145c9d0_34 *)(uint64_t)v9;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = (struct s_14145c9d0_34 *)(uint64_t)v9;
        } else {
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) {
                v7 = (struct s_14145c9d0_34 *)(uint64_t)v9;
            } else {
                v7 = (struct s_14145c9d0_34 *)(uint64_t)(v9 * v8->f0x8_32);
                if ((uint64_t)v11 + (uint64_t)v7 != (uint64_t)a1) {
                    v7 = (struct s_14145c9d0_34 *)sub_1430193b0(a1, v3);
                    if ((uint8_t)(uint64_t)v7 == 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v12 = v4->f0x48_32;
    v2 = 1;
    if (v12 == 0x1ffff) {
        v5 = sub_1438b2ef0(v3->f0x9c_32);
        return (uint8_t)v5 ^ 1;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((~v15 & v13->f0x30_32) == 0) {
        if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                if ((uint64_t)v16 + v14 * v13->f0x8_32 != (uint64_t)a1) {
                    return v2;
                }
            }
        }
    }
    v5 = sub_1438b2ef0(v3->f0x9c_32);
    return (uint8_t)v5 ^ 1;
}

void sub_14145caf0(struct class_146519000 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_14145caf0_32 *v1;
    struct s_14145caf0_33 *v2;
    uint64_t v3, v7, v8, v9, v17, v20, v21, v22, v23, v26, v37, v38, v39, v40, v43, v49, v54, v55, v56,
        v57, v60, v67, v68, v69, v70, v73, v82, v83, v84, v85, v88, v91, v92, v93, v96;
    float v4, v15, v16;
    uint16_t v5;
    int32_t v6, v10, v25, v29, v32, v35, v42, v59, v72, v80, v87, v95, v98, v100, v104, v105;
    int64_t v11, v12, v13;
    struct s_14145caf0_34 *v14;
    struct s_14145caf0_35 *v18;
    struct s_14145caf0_36 *v19;
    bool v24, v41, v48, v58, v64, v71, v86, v94;
    void *v27, *v33, *v44, *v51, *v52, *v61, *v74, *v77, *v89, *v97;
    struct class_146518bc0 *v28, *v75, *v90;
    uint8_t v30, v31;
    struct class_146519440 *v34, *v45, *v62;
    struct s_14145caf0_41 *v36;
    struct s_140872980_1 *v46, *v63;
    struct s_14145caf0_42 *v47;
    struct s_14145caf0_43 *v50;
    struct s_14145caf0_44 *v53;
    struct s_1438aed50_2 *v65;
    struct s_14145caf0_46 *v66;
    uint128_t v76, v78, v79;
    struct s_14145caf0_45 *v81;
    struct s_14145caf0_37 *v99;
    struct s_1452dfd90_0 *v101;
    struct s_14145caf0_38 *v102;
    struct s_14145caf0_39 *v103;
    uint32_t v106, v107;
    struct s_14145caf0_40 *v108;
    uint8_t local_e5;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14145caf0_32 *)a1->f0x10_64;
    v2 = (struct s_14145caf0_33 *)sub_144da10f0(v1->f0x9c_32);
    sub_1416d1ea0(a1, a2, a3, a4);
    a1->f0x5c0_64 = 0x4cbebc20;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = *(float_u *)&g_14a951c08;
    v5 = a1->f0x64a_16;
    v6 = (uint32_t)v5 & 0xf79f;
    v7 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    if (!(v4 >= f32_round_trunc((float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.0030517578f))) {
        v8 = v6;
    } else {
        v8 = v6 | 0x800;
        sub_144e523e0(&local_e0, v1->f0xf8_16);
        v9 = local_e0;
        v10 = *(uint32_u *)&g_14a951c64;
        v11 = ((uint32_t)(v9 >> 32) + (uint32_t)v9 * 0x5cdcfaa7) & 0x7fffffff;
        v12 = (int32_t)(*(uint32_u *)&g_14a951c68 - v10 + 1);
        v13 = v11 / v12;
        if ((int32_t)v13 != v13) __trap("de");
        a1->f0x638_32 = v10 + *(uint32_u *)&g_14abbef40 + (uint32_t)(v11 % v12);
    }
    a1->f0x64a_16 = v8;
    v14 = (struct s_14145caf0_34 *)v2->f0x580_64;
    sub_143c5e0a0(((struct s_143c5e0a0_0 *)(v14)), &local_cc, &local_d0);
    v15 = as_f32(local_d0);
    v16 = as_f32(local_cc);
    v17 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    a1->f0x6fc_f32 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), (v15 - v16) * 3.051851e-5f, v16);
    sub_141459510(a1);
    if (__builtin_expect(!!(a1->f0x68_32 == 0), 0)) {
        v18 = NULL;
    } else {
        v18 = (struct s_14145caf0_35 *)a1->f0x20_64;
    }
    if ((v14->f0xc6_8 & 0x40) != 0) {
        if (__builtin_expect(!!(v18 == NULL || (v18->f0xd0_32 & 0x7ff) != 237), 1)) {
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
                    v28 = ((struct class_146518bc0 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
                    if (v19->f0x18_64 != 0) {
                        sub_14004c030(v19, v28);
                    }
                    ((struct class_146518bc0 *)(v28))->ctor(0.0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v28)), 0);
                    goto L_b26;
                }
                v20 = v24 ? v20 : v23;
            }
            __trap("bp");
        }
    } else {
        v29 = (uint32_t)v5 & 0x20;
        v30 = v29 >> 5;
        v31 = (uint8_t)(v29 >> 5) | (v18 == NULL);
        if (v31 == 0) {
            v32 = (int32_t)(v18->f0xd0_32 << 21) >> 21;
            if (v32 - 210 < 3 || v32 == 12) goto L_b26;
            if (v32 == 124) goto L_b26;
        }
        v33 = (void *)a1->f0x4e8_64;
        if (v33 != NULL) {
            v34 = (struct class_146519440 *)VCALL(v33, 4)(v33, v31);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v34)), 0);
            sub_144ecf9b0();
            return;
        }
        v35 = v1->f0x9c_32;
        if ((uint8_t)sub_144e72530(v35) != 0) {
            if (sub_141915190(v35, 124, 0) != 0) {
                v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v37 = v36->f0x20_64;
                for (;;) {
                    if ((uint32_t)v37 == 0x1fffe) break;
                    v38 = (uint64_t)(uint32_t)v37 << 2;
                    v39 = (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000);
                    v40 = atomic_cas64((uint64_t)&v36->f0x20_64, v37, v39);
                    v41 = v37 == v40;
                    if (v37 == v40) {
                        v42 = atomic_add32((uint64_t)&v36->f0x10_32, 1);
                        v43 = v36->f0x28_64 + v38;
                        *(uint32_u *)v43 = *(uint32_u *)v43 | v36->f0x30_32;
                        v44 = (void *)v36->f0x0_64;
                        if (v44 == NULL) break;
                        v45 = ((struct class_146519440 *)(((char *)(v44)) + v36->f0x8_32 * (uint32_t)v37));
                        if (v36->f0x18_64 != 0) {
                            sub_14004c030(v36, v45);
                        }
                        ((struct class_146519440 *)(v45))->ctor();
                        v46 = (struct s_140872980_1 *)a1->f0x6f0_64;
                        if (v46 != NULL) {
                            sub_140872980(((char *)((void *)v45)) + 528, v46);
                        }
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v45)), 0);
                        sub_144ecf9b0();
                        return;
                    }
                    v37 = v41 ? v37 : v40;
                }
                __trap("bp");
            }
        }
        v47 = (struct s_14145caf0_42 *)sub_144dd79f0(v35);
        v48 = v47 == NULL;
        if (!v48 && (v47->f0x11_8 & 8) != 0) {
            if (1.0f > a1->f0xd8_f32) {
                v49 = sub_144dc06c0(v47->f0x1614_32);
                v8 = (v8 & 0xffffffffffffff00) | 1;
                if ((uint32_t)v49 < 1000) goto L_b67;
            }
            v50 = (struct s_14145caf0_43 *)sub_144dd1230(v35);
            if (v50 != NULL) {
                v30 = (uint8_t)(v29 >> 5) | v50->f0x10_8;
            }
        }
        v8 = (v8 & 0xffffffffffffff00) | 1;
        if (((uint8_t)v5 & 0x40) == 0 && (v30 & 1) == 0) {
            if (a1->f0x660_8 != 1) {
                v8 = 0;
            } else {
                local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                v8 = (uint32_t)sub_1438b6890(&local_a8, 1);
            }
        }
    L_b67:
        if (a1->f0x660_8 != 0) {
            a1->f0x660_8 = 0;
        }
        if ((uint8_t)v8 != 0) {
            v51 = ((char *)((void *)v1)) + 112;
            v52 = *(ptr_u *)&g_14ab7f678;
            local_b8 = *(uint128_t *)v51;
            sub_144dc3790(&local_b8, local_88);
            if ((uint8_t)sub_143538a20(v52, local_88, 100.0f) != 0) {
                v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                        v62 = ((struct class_146519440 *)(((char *)(v61)) + v53->f0x8_32 * (uint32_t)v54));
                        if (v53->f0x18_64 != 0) {
                            sub_14004c030(v53, v62);
                        }
                        ((struct class_14651ba00 *)((struct class_14651ba00 *)v62))->ctor();
                        if (((uint8_t)v5 & 0x40) != 0) {
                            local_c8 = *(uint128_t *)v51;
                            if ((uint8_t)sub_1438b6890(&local_c8, 1) == 0) {
                                sub_1438adc70(v62);
                            }
                        }
                        if (!v48) {
                            v47->f0x11_8 = v47->f0x11_8 | 8;
                        }
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v62)), 0);
                        sub_144ecf9b0();
                        return;
                    }
                    v54 = v58 ? v54 : v57;
                }
                __trap("bp");
            }
        }
        if (!v48) {
            v47->f0x11_8 = v47->f0x11_8 & 0xf7;
        }
        v63 = (struct s_140872980_1 *)a1->f0x6f0_64;
        v64 = v63 == NULL;
        if (v64) {
            v65 = (struct s_1438aed50_2 *)sub_1408fc5e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint8_t)v8);
            if (v65 == NULL) {
                local_e4 = 0;
                local_e5 = 0;
                sub_140ece7b0(a1, &local_e4, 0, &local_e5);
                a1->f0x64a_8 = a1->f0x64a_8 & 0xfb;
                v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v67 = v66->f0x20_64;
                for (;;) {
                    if ((uint32_t)v67 == 0x1fffe) break;
                    v68 = (uint64_t)(uint32_t)v67 << 2;
                    v69 = (*(uint32_u *)(v66->f0x28_64 + v68) & 0x1ffff) | (v67 & 0xffffffff00000000);
                    v70 = atomic_cas64((uint64_t)&v66->f0x20_64, v67, v69);
                    v71 = v67 == v70;
                    if (v67 == v70) {
                        v72 = atomic_add32((uint64_t)&v66->f0x10_32, 1);
                        v73 = v66->f0x28_64 + v68;
                        *(uint32_u *)v73 = *(uint32_u *)v73 | v66->f0x30_32;
                        v74 = (void *)v66->f0x0_64;
                        if (v74 == NULL) break;
                        v75 = ((struct class_146518bc0 *)(((char *)(v74)) + v66->f0x8_32 * (uint32_t)v67));
                        if (v66->f0x18_64 != 0) {
                            sub_14004c030(v66, v75);
                        }
                        v76 = local_e4;
                        sub_141322380(((struct s_140341340_1 *)(&local_e0)), v1);
                        ((struct class_14651ad40 *)((struct class_14651ad40 *)v75))->ctor(((struct s_14040bfb0_1 *)(&local_e0)), v76, 1, 0x3f000000, 1, 0);
                        sub_1418b5fa0(((struct class_14651ad40 *)(v75)), v76);
                        v77 = ((char *)((void *)v75)) + 681;
                        *(uint8_t *)v77 = (*(uint8_t *)v77 & 0xbf) | (a1->f0x5f8_8 << 6);
                        if (__builtin_expect(!!(local_e5 == 1), 0)) {
                            local_98 = *(uint128_t *)(((char *)((void *)a1)) + 1504);
                            sub_145ef49c0(v75, &local_98);
                        }
                        a1->f0x5f8_8 = 0;
                        a1->f0x5f4_32 = 0x7f7fffff;
                        if (a1->f0x690_8 != 1) {
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v75)), 0);
                            goto L_b26;
                        }
                        a1->f0x690_8 = 0;
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v75)), 0);
                        goto L_b26;
                    }
                    v67 = v71 ? v67 : v70;
                }
                __trap("bp");
            }
        } else {
            v65 = NULL;
        }
        sub_141322380(((struct s_140341340_1 *)(&local_e0)), v1);
        v78 = sub_144e2d5a0(((struct s_140341340_1 *)(&local_e0)), v1, &local_e4, 0, 0);
        v79 = *(uint32_u *)&g_14908fdb0;
        v80 = *(uint32_u *)&g_14908fdb4;
        v81 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v82 = v81->f0x20_64;
        if (v64) {
            for (;;) {
                if ((uint32_t)v82 == 0x1fffe) {
                    __trap("bp");
                }
                v83 = (uint64_t)(uint32_t)v82 << 2;
                v84 = (*(uint32_u *)(v81->f0x28_64 + v83) & 0x1ffff) | (v82 & 0xffffffff00000000);
                v85 = atomic_cas64((uint64_t)&v81->f0x20_64, v82, v84);
                v86 = v82 == v85;
                if (v82 != v85) {
                    v82 = v86 ? v82 : v85;
                } else {
                    break;
                }
            }
            v87 = atomic_add32((uint64_t)&v81->f0x10_32, 1);
            v88 = v81->f0x28_64 + v83;
            *(uint32_u *)v88 = *(uint32_u *)v88 | v81->f0x30_32;
            v89 = (void *)v81->f0x0_64;
            if (v89 == NULL) {
                __trap("bp");
            }
            v90 = ((struct class_146518bc0 *)(((char *)(v89)) + v81->f0x8_32 * (uint32_t)v82));
            if (v81->f0x18_64 != 0) {
                sub_14004c030(v81, v90);
            }
            ((struct class_14651b5c0 *)((struct class_14651b5c0 *)v90))->ctor(v78, v65, v79, v80, 2);
        } else {
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v82 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v91 = (uint64_t)(uint32_t)v82 << 2;
                v92 = (*(uint32_u *)(v81->f0x28_64 + v91) & 0x1ffff) | (v82 & 0xffffffff00000000);
                v93 = atomic_cas64((uint64_t)&v81->f0x20_64, v82, v92);
                v94 = v82 == v93;
                if (v82 != v93) {
                    v82 = v94 ? v82 : v93;
                } else {
                    break;
                }
            }
            v95 = atomic_add32((uint64_t)&v81->f0x10_32, 1);
            v96 = v81->f0x28_64 + v91;
            *(uint32_u *)v96 = *(uint32_u *)v96 | v81->f0x30_32;
            v97 = (void *)v81->f0x0_64;
            if (v97 == NULL) {
                __trap("bp");
            }
            v90 = ((struct class_146518bc0 *)(((char *)(v97)) + v81->f0x8_32 * (uint32_t)v82));
            if (v81->f0x18_64 != 0) {
                sub_14004c030(v81, v90);
            }
            ((struct class_14651b5c0 *)((struct class_14651b5c0 *)v90))->ctor_2(v78, v63, v79, v80, 2);
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v90)), 0);
    }
L_b26:
    v98 = v1->f0x9c_32;
    v99 = (struct s_14145caf0_37 *)sub_144e591d0(v98);
    if (v99 == NULL) {
        v100 = v98;
    } else if (v99->f0x130_64 == 0) {
        v100 = v98;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v101 = (struct s_1452dfd90_0 *)v99->f0x130_64;
        if (v101 != NULL) {
            sub_1452dfd90(v101, ((char *)((void *)v99)) + 304);
        }
        v99->f0x130_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v100 = v1->f0x9c_32;
    }
    v102 = (struct s_14145caf0_38 *)sub_1403e6730(v100);
    if (v102 != NULL) {
        v102->f0x24_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(&local_e0)), v1);
    if ((uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(&local_e0))) != 0) {
        v103 = (struct s_14145caf0_39 *)sub_1404df9f0(((struct s_140d885d0_0 *)(&local_e0)));
        if (v103 != NULL) {
            v104 = v103->f0xc_32;
            if ((int32_t)(v104 - 1) < 0) {
                v105 = v104;
            } else {
                v106 = v104;
                do {
                    v107 = v106 - 1;
                    v108 = (struct s_14145caf0_40 *)sub_144f92f40(v103->f0xc_32, ((void *)(v103->f0x10_64)), (uint32_t)v107);
                    if (v108 == NULL) goto continue_b39;
                    if ((uint8_t)sub_144e3fa30(v108->f0x9c_32) != 0) {
                        sub_1438a78d0(v108, 0);
                    }
                continue_b39:
                    v106 = v107;
                } while (v106 > 0);
                v105 = v103->f0xc_32;
            }
            if (v105 >= 5) {
                sub_1438a8180(v1, 0);
            }
        }
        if (sub_140af88c0(v1) == 0) {
            sub_1403fe280(v1, 5, 1);
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(&local_e0)));
    sub_144ecf9b0();
    return;
}

int32_t sub_14145d470(struct class_146519000 *a1, struct s_14145d470_1 *a2, uint8_t a3)
{
    int32_t v1, v5;
    struct s_14145d470_32 *v2;
    uint64_t v3, v7, v8, v10, v11;
    struct s_14145d470_33 *v4;
    struct s_144ee72e0_0 *v6;
    void *v9;
    uint8_t local_48[18];

    if (a3 != 0) {
        v1 = ((int32_t)a1->f0xd0_32 >> 25) - 10;
        if (__builtin_expect(!!(v1 <= 16 && ((uint32_t)0x1016b >> (v1 & 0x1f)) & 1), 1)) {
            return 0;
        }
    }
    v2 = (struct s_14145d470_32 *)a1->f0x10_64;
    v3 = sub_144ef6280(v2->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 81) & 0x40) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v3 + 221) & 0x40) != 0) {
            return 0;
        }
    }
    *(uint128_t *)local_48 = 0;
    *(uint16_u *)&local_48[16] = 0;
    if (__builtin_expect(!!((uint8_t)sub_14145a190(v2, ((struct s_14145a190_1 *)(local_48))) != 0), 0)) {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)local_48));
        if ((void *)v4 != v2) {
            v5 = v4->f0x9c_32;
            if ((uint8_t)sub_1410f2040(v5) != 0) {
                return 0;
            }
            v6 = (struct s_144ee72e0_0 *)sub_1420620a0(v5);
            if (v6 != NULL) {
                if ((void *)v6 == a2) {
                    v7 = sub_144eb3780(a2->f0x9c_32);
                    if (v7 != 0) {
                        if (((uint64_t)(sub_144eb37f0(((void *)(v7 + 64))))) != (uint64_t)v4) {
                            return 0;
                        }
                    }
                }
                if ((uint8_t)sub_144ee72e0(v6) != 0) {
                    if ((uint8_t)sub_144ee72e0(a2) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v8 = sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (void *)(v8 + 16);
        if ((uint32_t)sub_1450e52e0(v9, 54) != 0) {
            v10 = sub_1450e52e0(v9, 55);
            if ((uint32_t)v10 != 0) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v10, 55)   < 0xea60) {
                    return 0;
                }
            }
        }
    }
    v11 = sub_14145e720(((struct s_14000e2a0_36 *)(v2)), a2);
    return v11;
}

void sub_14145d600(struct class_146519000 *a1)
{
    float v1;
    struct s_14145d600_35 *v2;
    struct s_14145d600_36 *v3;
    struct s_14145d600_37 *v4;
    struct s_14145d600_38 *v5, *v7;
    bool v6;
    uint64_t v8, v10, v13, v15, v21, v29, v42, v45, v50, v51, v53, v54, v55, v57, v64, v65, v70, v73,
        v74, v77, v80, v86, v91;
    uint32_t v9, v14, v16, v18, v19, v20, v22, v24, v27, v28, v30, v32, v35, v44, v47, v58, v62, v84,
        v89;
    struct s_14145d600_39 *v11;
    int32_t v12, v36, v38, v71;
    struct s_14145d600_53 *v17;
    struct s_14145d600_48 *v23;
    struct s_14145d600_46 *v25, *v26;
    struct s_14145d600_44 *v31;
    struct s_14145d600_42 *v33, *v34;
    void *v37, *v39, *v59, *v63, *v66, *v68, *v75, *v76, *v85, *v90;
    int64_t v40, v67, v69, v72;
    struct s_14145d600_49 *v41;
    struct s_14145d600_54 *v43;
    struct s_14145d600_55 *v46;
    struct s_144f01450_0 *v48;
    struct s_144f3add0_0 *v49;
    struct s_14145d600_56 *v52;
    uint8_t v56;
    struct s_14145d600_57 *v60, *v61;
    struct s_14145d600_50 *v78;
    struct s_14145d600_51 *v79;
    struct s_14145d600_58 *v81;
    struct s_14145d600_59 *v82;
    struct s_14413cd30_1 *v83;
    struct s_14145d600_60 *v87, *v88;
    struct s_14145d600_61 *v92, *v93;
    uint32_t local_ec;
    uint8_t local_e8[8];
    uint32_t local_dc;
    uint8_t local_d8[24];
    uint8_t local_c0[24];
    uint8_t local_a8[24];
    uint8_t local_90[48];
    uint64_t local_60;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0xd4_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) > v1), 1)) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_14145d600_35 *)a1->f0x10_64;
    v3 = (struct s_14145d600_36 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14145d600_37 *)v3->f0x898_64;
        if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 1) {
            v5 = (struct s_14145d600_38 *)sub_144eb3780(v4->f0x9c_32);
            v6 = v5 == NULL;
            v7 = (struct s_14145d600_38 *)(v6 ? (uint64_t)v5 : (uint64_t)v5 + 64);
            if (!v6) {
                v8 = v3->f0x8a8_64;
                v9 = v2->f0xe8_32 & 0x380000;
                *(ptr_u *)&local_90[40] = v3;
                *(uint64_u *)local_e8 = v8;
                if (v9 == 0x180000) {
                    v10 = 0;
                } else if ((uint8_t)(v4->f0xfa_8 - 9) > 2) {
                    v10 = 0;
                } else if ((uint8_t)sub_1420625d0() == 0) {
                    v10 = 0;
                } else {
                    v10 = sub_1438b34c0(v4);
                }
                *(uint8_t *)&local_d8[23] = 0;
                *(uint8_t *)&local_a8[23] = 0;
                *(uint32_u *)&local_d8[16] = 0;
                *(uint32_u *)&local_a8[16] = 0;
                *(uint32_u *)&local_90[28] = v10;
                *(ptr_u *)&local_90[16] = v4;
                *(uint64_u *)local_90 = 0;
                *(uint128_t *)local_d8 = 0;
                *(uint128_t *)local_a8 = 0;
                sub_144f92f00(((struct s_140d885d0_0 *)(local_c0)), v2);
                v11 = (struct s_14145d600_39 *)sub_145042180(((struct s_140d885d0_0 *)(local_c0)));
                if (v11 != NULL) {
                    v12 = v11->f0xc_32;
                    v13 = ((uint64_t)(sub_144f92f40((uint32_t)v12, ((void *)(v11->f0x10_64)), v11->f0x1c_32)));
                    *(uint64_u *)local_90 = v13;
                    if (__builtin_expect(!!(v13 == (uint64_t)v2), 1)) {
                        if (v12 >= 1) {
                            v14 = 0;
                            do {
                                v15 = ((uint64_t)(sub_144f92f40(v11->f0xc_32, ((void *)(v11->f0x10_64)), v14)));
                                local_60 = v15;
                                if (((v15 == (uint64_t)v2) | (v15 == 0)) != 0) goto continue_b78;
                                v16 = *(uint32_u *)&local_d8[8];
                                if (__builtin_expect(!!(v16 != 0), 0)) {
                                    v17 = ((struct s_14145d600_53 *)(*(ptr_u *)(*(uint64_u *)local_d8 + ((uint64_t)((uint32_t)v15 % v16) << 3))));
                                    for (; v17 != NULL; v17 = ((struct s_14145d600_53 *)(v17->f0x10_64))) {
                                        if (v15 == v17->f0x0_64) goto continue_b78;
                                    }
                                }
                                *(uint8_t *)(((char *)(sub_141bb4c30(((struct s_1400f1680_0 *)(local_d8)), &local_60))) + 8) = 1;
                            continue_b78:
                                v18 = v14 + 1;
                                v14 = v18;
                            } while (v14 != (uint32_t)v12);
                        }
                    } else {
                        *(uint8_t *)(((char *)(sub_141bb4c30(((struct s_1400f1680_0 *)(local_d8)), local_90))) + 8) = 1;
                    }
                }
                sub_1450422a0(((struct s_140d885d0_0 *)(local_c0)));
                v19 = (uint32_t)sub_144db6280(v5->f0x8_64);
                if (*(uint64_u *)local_e8 == *(uint64_u *)&local_90[16]) {
                    v20 = 0;
                    while (v20 != v19) {
                        v21 = ((uint64_t)(sub_14506c510(v7, v20)));
                        *(uint64_u *)local_c0 = v21;
                        if (((v21 == (uint64_t)v2) | (v21 == 0)) != 0) goto continue_b47;
                        v22 = *(uint32_u *)&local_a8[8];
                        if (__builtin_expect(!!(v22 != 0), 0)) {
                            v23 = ((struct s_14145d600_48 *)(*(ptr_u *)(*(uint64_u *)local_a8 + ((uint64_t)((uint32_t)v21 % v22) << 3))));
                            for (; v23 != NULL; v23 = ((struct s_14145d600_48 *)(v23->f0x10_64))) {
                                if (v21 == v23->f0x0_64) goto L_b40;
                            }
                        }
                        *(uint8_t *)(((char *)(sub_141bb4c30(((struct s_1400f1680_0 *)(local_a8)), local_c0))) + 8) = 1;
                    L_b40:
                        v24 = *(uint32_u *)&local_d8[8];
                        if (v24 != 0) {
                            v25 = ((struct s_14145d600_46 *)(*(ptr_u *)(*(uint64_u *)local_d8 + ((uint64_t)((uint32_t)v21 % v24) << 3))));
                            if (v25 != NULL) {
                                v26 = v25;
                                for (;;) {
                                    if (v21 == v26->f0x0_64) goto continue_b47;
                                    v26 = (struct s_14145d600_46 *)v26->f0x10_64;
                                    if (v26 == NULL) {
                                        for (;;) {
                                            if (v21 == v25->f0x0_64) goto continue_b47;
                                            v25 = (struct s_14145d600_46 *)v25->f0x10_64;
                                            if (v25 == NULL) goto break_b46;
                                        }
                                    }
                                }
                            }
                        }
                    break_b46:
                        *(uint8_t *)(((char *)(sub_141bb4c30(((struct s_1400f1680_0 *)(local_d8)), local_c0))) + 8) = 1;
                    continue_b47:
                        v27 = v20 + 1;
                        v20 = v27;
                    }
                } else {
                    v28 = 0;
                    while (v28 != v19) {
                        v29 = ((uint64_t)(sub_14503f300(v7, v28)));
                        *(uint64_u *)local_c0 = v29;
                        if (((v29 == (uint64_t)v2) | (v29 == 0)) != 0) goto continue_b29;
                        v30 = *(uint32_u *)&local_a8[8];
                        if (__builtin_expect(!!(v30 != 0), 0)) {
                            v31 = ((struct s_14145d600_44 *)(*(ptr_u *)(*(uint64_u *)local_a8 + ((uint64_t)((uint32_t)v29 % v30) << 3))));
                            for (; v31 != NULL; v31 = ((struct s_14145d600_44 *)(v31->f0x10_64))) {
                                if (v29 == v31->f0x0_64) goto L_b22;
                            }
                        }
                        *(uint8_t *)(((char *)(sub_141bb4c30(((struct s_1400f1680_0 *)(local_a8)), local_c0))) + 8) = 1;
                    L_b22:
                        v32 = *(uint32_u *)&local_d8[8];
                        if (v32 != 0) {
                            v33 = ((struct s_14145d600_42 *)(*(ptr_u *)(*(uint64_u *)local_d8 + ((uint64_t)((uint32_t)v29 % v32) << 3))));
                            if (v33 != NULL) {
                                v34 = v33;
                                for (;;) {
                                    if (v29 == v34->f0x0_64) goto continue_b29;
                                    v34 = (struct s_14145d600_42 *)v34->f0x10_64;
                                    if (v34 == NULL) {
                                        for (;;) {
                                            if (v29 == v33->f0x0_64) goto continue_b29;
                                            v33 = (struct s_14145d600_42 *)v33->f0x10_64;
                                            if (v33 == NULL) goto break_b28;
                                        }
                                    }
                                }
                            }
                        }
                    break_b28:
                        *(uint8_t *)(((char *)(sub_141bb4c30(((struct s_1400f1680_0 *)(local_d8)), local_c0))) + 8) = 1;
                    continue_b29:
                        v35 = v28 + 1;
                        v28 = v35;
                    }
                }
                v36 = *(uint32_u *)&local_d8[16];
                if (__builtin_expect(!!(v36 >= 1), 1)) {
                    v37 = (void *)sub_144d9c140(8, (int64_t)v36 << 3);
                    v38 = *(uint32_u *)&local_d8[8];
                    if (__builtin_expect(!!(v38 >= 1), 1)) {
                        v39 = *(ptr_u *)local_d8;
                        *(uint64_u *)&local_90[32] = v36;
                        *(ptr_u *)&local_c0[16] = v37;
                        v40 = 0;
                        for (;;) {
                            v41 = ((struct s_14145d600_49 *)(*(ptr_u *)(((char *)(v39)) + (v40 << 3))));
                            if (v41 != NULL) break;
                            v40 = v40 + 1;
                            if (v38 == v40) {
                                v37 = *(ptr_u *)&local_c0[16];
                                goto L_b59;
                            }
                        }
                        *(uint32_u *)local_e8 = 0;
                        local_ec = 0;
                        v42 = 0;
                        for (;;) {
                            v43 = (struct s_14145d600_54 *)v41->f0x0_64;
                            if (v43 != NULL) {
                                v44 = v43->f0x9c_32;
                                if ((uint8_t)sub_144e23920(v44) == 0) {
                                    v45 = sub_144f8be40(v44, 0, 0);
                                    if ((uint8_t)v45 != 0) {
                                        *(uint32_u *)local_e8 = (v45 & 0xffffffffffffff00) | 1;
                                    } else {
                                        v46 = (struct s_14145d600_55 *)sub_144f01400(v44);
                                        if (v46 == NULL || (v46->f0x5b1_8 & 1) == 0) {
                                            v47 = v44;
                                        } else {
                                            v48 = ((struct s_1402112f0_0 *)(((char *)((void *)v46)) + 16));
                                            sub_140133280(local_c0, 1, 1);
                                            v49 = (struct s_144f3add0_0 *)sub_144f01450(v48);
                                            if (v49 != NULL) {
                                                if ((uint8_t)sub_144f3add0(v49, 27) == 0) {
                                                    ((void (*)(FD_ANYARGS))sub_140133500)(*(uint8_t *)local_c0, *(uint8_t *)&local_c0[1],   &v50);
                                                    *(uint32_u *)local_e8 = (v50 & 0xffffffffffffff00) | 1;
                                                    goto L_b96;
                                                }
                                            }
                                            sub_140133500(*(uint8_t *)local_c0, *(uint8_t *)&local_c0[1]);
                                            v47 = v43->f0x9c_32;
                                        }
                                        v51 = sub_142062610(v47);
                                        if ((uint8_t)v51 == 0) {
                                            local_dc = v42;
                                            v52 = (struct s_14145d600_56 *)sub_144dd7540(v47);
                                            if (v52 != NULL) {
                                                v53 = sub_144e58980(v47);
                                                if (v53 == 0) {
                                                    v54 = v52->f0x578_64;
                                                    if (v54 == 0) goto L_14145dcc5;
                                                    v42 = local_dc;
                                                    if (v54 == *(uint64_u *)&local_90[16]) {
                                                        *(uint32_u *)local_e8 = (v54 & 0xffffffffffffff00) | 1;
                                                        goto L_b96;
                                                    }
                                                    v55 = *(uint64_u *)local_90;
                                                    v56 = (v55 == (uint64_t)v2) | (v55 == (uint64_t)v43);
                                                    if (__builtin_expect(!!(v56 != 0), 1)) {
                                                        v57 = (v55 & 0xffffffffffffff00) | v56;
                                                        *(uint32_u *)local_e8 = (v57 & 0xffffffffffffff00) | 1;
                                                        goto L_b96;
                                                    }
                                                } else {
                                                    v42 = local_dc;
                                                    if (v53 == *(uint64_u *)&local_90[16]) goto L_b96;
                                                }
                                                v58 = *(uint32_u *)&local_a8[8];
                                                if (v58 == 0) goto L_b96;
                                                v59 = (void *)(*(uint64_u *)local_a8 + ((uint64_t)((uint32_t)(uint64_t)v43 % v58) << 3));
                                                v60 = ((struct s_14145d600_57 *)(*(ptr_u *)v59));
                                                if (v60 == NULL) goto L_b96;
                                                if (__builtin_expect(!!((uint64_t)v43 == v60->f0x0_64), 0)) {
                                                    v61 = v60;
                                                } else {
                                                    for (;;) {
                                                        v61 = (struct s_14145d600_57 *)v60->f0x10_64;
                                                        if (v61 == NULL) goto L_b96;
                                                        if ((uint64_t)v43 == v61->f0x0_64) {
                                                            v59 = ((char *)((void *)v60)) + 16;
                                                            break;
                                                        }
                                                        v60 = v61;
                                                    }
                                                }
                                                *(uint64_u *)v59 = v61->f0x10_64;
                                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 24);
                                                *(uint32_u *)&local_a8[16] = *(uint32_u *)&local_a8[16] - 1;
                                                goto L_b96;
                                            }
                                        L_14145dcc5:
                                            v62 = local_ec;
                                            if (v62 != *(uint32_u *)&local_90[32]) {
                                                v63 = *(ptr_u *)&local_c0[16];
                                                v64 = v62;
                                            } else {
                                                v65 = (v62 < 2 ? 1 : v62 >> 1) + v62;
                                                *(uint64_u *)&local_90[32] = v65;
                                                *(uint64_u *)&local_90[8] = v62;
                                                v63 = (void *)sub_144d9c140(8, v65 << 3);
                                                v66 = *(ptr_u *)&local_c0[16];
                                                if (v62 != 0) {
                                                    memcpy(v63, v66, *(uint64_u *)&local_90[8] << 3);
                                                }
                                                if (v66 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v66)));
                                                }
                                                v64 = *(uint64_u *)&local_90[8];
                                            }
                                            local_ec = local_ec + 1;
                                            v42 = local_dc;
                                            *(ptr_u *)(((char *)(v63)) + (v64 << 3)) = v43;
                                            *(ptr_u *)&local_c0[16] = v63;
                                        } else {
                                            *(uint32_u *)local_e8 = (v51 & 0xffffffffffffff00) | 1;
                                        }
                                    }
                                } else {
                                    sub_1438a78d0(v43, 0);
                                    v42 = (v42 & 0xffffffffffffff00) | 1;
                                }
                            }
                        L_b96:
                            v41 = (struct s_14145d600_49 *)v41->f0x10_64;
                            if (v41 != NULL) continue;
                            v67 = *(int32_u *)&local_d8[8];
                            v68 = *(ptr_u *)local_d8;
                            v69 = (int32_t)v40;
                            do {
                                v40 = v69 + 1;
                                if (v40 < v67) goto continue_14145dbf8;
                                v37 = *(ptr_u *)&local_c0[16];
                                if (__builtin_expect(!!(((uint8_t)v42 & 1) == 0), 1)) {
                                    if (__builtin_expect(!!((((uint8_t)*(uint32_u *)&local_90[28] | ~(uint8_t)*(uint32_u *)local_e8) & 1) == 0), 0)) {
                                        a1->f0x62c_32 = *(uint32_u *)&g_14abbef40;
                                    } else {
                                        if (local_ec == 0) goto L_b59;
                                        v70 = sub_144dc06c0(a1->f0x62c_32);
                                        if (__builtin_expect(!!((uint32_t)v70 >= *(uint32_u *)&g_14a951bd8), 1)) {
                                            v71 = local_ec - 1;
                                            if (v71 < 0) goto L_b59;
                                            v72 = (uint64_t)(uint32_t)v71 + 1;
                                            for (;;) {
                                                v73 = *(uint64_u *)(((char *)(v37)) + (v72 << 3) - 8);
                                                if (v73 != 0) {
                                                    sub_1438a78d0(((void *)(v73)), 0);
                                                }
                                                if (v72 > 1) {
                                                    v72 = v72 - 1;
                                                } else {
                                                    break;
                                                }
                                            }
                                            sub_144d9c130(((uint64_t)(v37)));
                                            goto L_b61;
                                        }
                                    }
                                }
                                if (v37 == NULL) goto L_b151;
                                sub_144d9c130(((uint64_t)(v37)));
                                goto L_b151;
                            continue_14145dbf8:
                                v41 = ((struct s_14145d600_49 *)(*(ptr_u *)(((char *)(v68)) + (v69 << 3) + 8)));
                                v69 = v40;
                            } while (v41 == NULL);
                        }
                    }
                L_b59:
                    if (v37 != NULL) {
                        sub_144d9c130(((uint64_t)(v37)));
                    }
                }
            L_b61:
                v74 = ((uint64_t)(sub_144eb37f0(v7)));
                if (v74 == 0) {
                    if (*(int32_u *)&local_a8[16] < 1) {
                        a1->f0x62c_32 = *(uint32_u *)&g_14abbef40;
                    } else {
                        v75 = *(ptr_u *)local_a8;
                        v76 = *(ptr_u *)v75;
                        v77 = 1;
                        while (v76 == NULL) {
                            v76 = *(ptr_u *)(((char *)(v75)) + (v77 << 3));
                            v77 = v77 + 1;
                        }
                        if (*(uint64_u *)v76 == (uint64_t)v2) {
                            a1->f0x630_32 = (int8_t)v7->f0x0_8;
                            sub_141459430(((struct class_1463ca1c0 *)(a1)), 13);
                        } else {
                            a1->f0x62c_32 = *(uint32_u *)&g_14abbef40;
                        }
                    }
                } else {
                    v78 = ((struct s_140001440_32 *)(*(ptr_u *)local_90));
                    if (__builtin_expect(!!(v74 != (uint64_t)v78 && v74 == (uint64_t)v2 && v78 != NULL), 1)) {
                        v79 = (struct s_14145d600_51 *)sub_144e23c00(v2->f0x9c_32);
                        if (v79 == NULL) {
                            v80 = 0;
                        } else {
                            v80 = sub_144e23d10(v79->f0x48_32);
                        }
                        if ((uint8_t)v80 == 0 && (v2->f0xe8_32 & 0x380000) != 0x180000) {
                            v81 = (struct s_14145d600_58 *)sub_144dd7540(v78->f0x9c_32);
                            if (v81 != NULL) {
                                v82 = (struct s_14145d600_59 *)v81->f0x898_64;
                                if (((v82 == NULL) | ((v81->f0x10_8 & 0x20) == 0)) == 0) {
                                    if (sub_144eb3750(v82->f0x9c_32) == (uint64_t)v78) goto L_b144;
                                }
                            }
                            sub_144f92f10(((struct s_140d885d0_0 *)(local_c0)), v2);
                            v83 = (struct s_14413cd30_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_c0)));
                            if (v83 == NULL) {
                                sub_1450422a0(((struct s_140d885d0_0 *)(local_c0)));
                            } else {
                                sub_140d88560(v83, v2);
                                sub_1450422a0(((struct s_140d885d0_0 *)(local_c0)));
                            }
                        }
                    }
                L_b144:
                    if ((uint8_t)sub_1450b04f0(((struct s_1402ee3f0_37 *)(*(uint64_u *)&local_90[40]))) == 0) {
                        sub_14145bb30(a1);
                    } else {
                        sub_1414597e0(a1);
                    }
                }
            L_b151:
                v84 = *(uint32_u *)&local_a8[8];
                v85 = *(ptr_u *)local_a8;
                if (v84 != 0) {
                    v86 = 0;
                    do {
                        v87 = ((struct s_14145d600_60 *)(*(ptr_u *)(((char *)(v85)) + (v86 << 3))));
                        if (v87 == NULL) goto continue_b154;
                        for (;;) {
                            v88 = (struct s_14145d600_60 *)v87->f0x10_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v87, 24);
                            if (v88 == NULL) break;
                            v87 = v88;
                        }
                    continue_b154:
                        v86 = v86 + 1;
                    } while (v86 < v84);
                }
                if (v85 != NULL) {
                    sub_144d9c130(((uint64_t)(v85)));
                }
                v89 = *(uint32_u *)&local_d8[8];
                v90 = *(ptr_u *)local_d8;
                if (v89 != 0) {
                    v91 = 0;
                    do {
                        v92 = ((struct s_14145d600_61 *)(*(ptr_u *)(((char *)(v90)) + (v91 << 3))));
                        if (v92 == NULL) goto continue_b163;
                        for (;;) {
                            v93 = (struct s_14145d600_61 *)v92->f0x10_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v92, 24);
                            if (v93 == NULL) break;
                            v92 = v93;
                        }
                    continue_b163:
                        v91 = v91 + 1;
                    } while (v91 < v89);
                }
                if (v90 == NULL) {
                    sub_144ecf9b0();
                    return;
                }
                sub_144d9c130(((uint64_t)(v90)));
                sub_144ecf9b0();
                return;
            }
        }
    }
    sub_1414597e0(a1);
    sub_144ecf9b0();
    return;
}

int32_t sub_14145df80(struct class_146519000 *a1)
{
    struct s_14145df80_32 *v1;
    uint32_t v2, v4, v6, v7, v11, v13, v14, v18, v25, v33;
    struct s_14145df80_33 *v3;
    struct s_14145df80_34 *v5;
    struct s_14145df80_35 *v8;
    struct s_14145df80_36 *v9;
    float v10;
    struct s_14145df80_37 *v12;
    struct s_14145df80_38 *v15;
    uint64_t v16, v20, v27, v28, v32, v34, v35, v36, v37, v39, v41, v42, v43, v44, v45, v46, v47, v48;
    struct s_14145df80_39 *v17;
    struct s_14026cae0_0 *v19;
    struct s_1438ac2e0_0 *v21;
    struct s_14145df80_41 *v22;
    bool v23;
    struct s_140545f50_1 *v24;
    uint8_t v26, v30;
    void *v29;
    struct s_14145df80_42 *v31;
    struct s_14145d470_1 *v38;
    struct s_14145df80_43 *v40;
    uint16_t local_21a;
    uint8_t local_218[16];
    uint8_t local_208[18];
    uint8_t local_1e8[128];
    uint8_t local_148[258];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14145df80_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14145df80_33 *)sub_144f03110(v2);
    if (v3 != NULL) {
        v4 = v3->f0x50_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    if (v5->f0x0_64 != 0) {
                        v7 = 1;
                        sub_144ecf9b0();
                        return v7;
                    }
                }
            }
        }
    }
    v8 = (struct s_14145df80_35 *)sub_1409ec6b0(a1);
    if (v8 == NULL || (v8->f0x59c_8 & 0x20) == 0) {
        v9 = (struct s_14145df80_36 *)sub_144fa1860(v2);
        v10 = v9->f0x15a4_f32;
        if (v10 != 3.4028235e38f) {
            a1->f0x5f4_f32 = v10;
            a1->f0x5f8_8 = 1;
            sub_142971ac0(v9);
        }
        v11 = a1->f0x6b4_32;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
            if ((~v13 & v12->f0x30_32) == 0) {
                if ((v13 & 0x7fe0000) == (v11 & 0xfffe0000) && v12->f0x0_64 != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_141459570(a1, 0) != 0), 0)) {
                        v7 = 0;
                        sub_144ecf9b0();
                        return v7;
                    }
                }
            }
        }
        v14 = v1->f0x9c_32;
        v15 = (struct s_14145df80_38 *)sub_144dd7540(v14);
        if (__builtin_expect(!!(v15 != NULL), 1)) {
            if ((v15->f0x10_8 & 0x20) != 0 && v15->f0x898_64 != 0) {
                if ((uint8_t)sub_1450b04f0(v15) == 0) {
                    v16 = 14;
                    sub_141459430(((struct class_1463ca1c0 *)(a1)), v16);
                    v7 = 0;
                    sub_144ecf9b0();
                    return v7;
                }
            }
        }
        v17 = (struct s_14145df80_39 *)sub_144da10f0(v14);
        if ((*(uint8_t *)(v17->f0x580_64 + 198) & 1) != 0) {
            v18 = v14;
        } else {
            if ((uint8_t)sub_1438ac140(a1) == 0) {
                v7 = 0;
                sub_144ecf9b0();
                return v7;
            }
            v18 = v1->f0x9c_32;
        }
        local_21a = 0;
        v19 = (struct s_14026cae0_0 *)sub_144e23bb0(v18);
        if (v19 == NULL) {
            v20 = 0;
            v21 = NULL;
        } else {
            v21 = (struct s_1438ac2e0_0 *)sub_14026cae0(v19, &local_21a);
            v20 = local_21a;
        }
        v22 = (struct s_14145df80_41 *)sub_144f1b9b0(v20);
        v23 = v22 == NULL;
        if (v23) {
            v24 = NULL;
        } else {
            v25 = (uint32_t)sub_140a875d0(((struct s_140117d30_32 *)(v19)));
            if (v25 >= v22->f0x78_16) {
                v24 = NULL;
            } else {
                v24 = ((struct s_14014ede0_38 *)(*(ptr_u *)(v22->f0x70_64 + ((uint64_t)v25 << 3))));
            }
        }
        v26 = (uint8_t)sub_140545f50(((struct s_140545f50_0 *)(v22)), v24);
        if (__builtin_expect(!!(v26 == 0), 1)) {
            if ((uint8_t)sub_14145a6e0(a1) != 0) {
                v27 = 31;
                sub_141459430(((struct class_1463ca1c0 *)(a1)), v27);
                v7 = 0;
                sub_144ecf9b0();
                return v7;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145112fe0(v1, 0) == 0), 1)) {
            if (sub_1440b31f0(v1) == 0) {
                *(uint128_t *)local_208 = 0;
                *(uint16_u *)&local_208[16] = 0;
                v28 = sub_14145a090(v1, ((struct s_140001830_35 *)(local_208)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
                if ((uint8_t)sub_1438ac190(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x470_8) != 0) {
                    v29 = ((char *)((void *)v17)) + 288;
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v29)), 451) == -1) {
                        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v29)), 453) == -1) {
                            if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v29)), 452) == -1), 0)) {
                                *(uint32_u *)local_218 = 0;
                                *(uint64_u *)&local_218[8] = 0;
                                ((uint64_t (*)(FD_ANYARGS))sub_1453b7790)(local_218, 196);
                                *(uint16_u *)local_148 = 0;
                                *(uint8_t *)&local_148[2] = 1;
                                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                                *(uint16_u *)&local_148[72] = 0;
                                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                                *(uint32_u *)&local_148[112] = 0;
                                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                                ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_148)));
                                sub_144ed0120(local_148, 0, ((void *)(a1->f0x10_64)));
                                sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_148)), v21);
                                *(uint8_t *)&local_1e8[94] = 1;
                                *(uint8_t *)&local_1e8[92] = 1;
                                *(uint8_t *)&local_1e8[107] = 1;
                                if (v23) {
                                    v30 = 0;
                                } else {
                                    v30 = (v22->f0x2d_8 & 2) >> 1;
                                }
                                if ((uint8_t)sub_1408fcb20(a1, __noarg, __noarg, __noarg) != 0) {
                                    if ((uint8_t)sub_1408fc870(v21, ((struct s_14004dc20_0 *)(local_148)), &local_21a, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x471_8, v30) != 0) {
                                        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                                        v32 = v31->f0x8_32;
                                        v33 = (uint32_t)(((uint64_t)v21 - v31->f0x0_64) / v32) & 0x1ffff;
                                        a1->f0x244_32 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                                        sub_140af4f70(((struct class_1465b4690 *)(((char *)((void *)a1)) + 544)), v21, local_21a, (v32 & 0xffffffffffffff00) | 1);
                                        sub_141459510(a1);
                                        a1->f0x4c0_8 = 1;
                                        sub_1408fc920(a1, v21, local_21a);
                                        if (((uint8_t)v28 & (*(uint64_u *)local_208 != (uint64_t)v1)) != 1) {
                                            sub_14145f0e0(a1);
                                        } else {
                                            sub_1414597e0(a1);
                                        }
                                        *(ptr_u *)local_1e8 = (void *)&g_146713e68;
                                        *(uint32_u *)&local_1e8[116] = 0;
                                        v34 = *(uint64_u *)&local_1e8[120];
                                        if (v34 != 0) {
                                            sub_144d9c130(v34);
                                        }
                                        if (*(uint32_u *)local_218 == 0) {
                                            v7 = 0;
                                            sub_144ecf9b0();
                                            return v7;
                                        }
                                        do {
                                            sub_1453b77c0(((struct s_14075cca0_32 *)(local_218)));
                                        } while (*(uint32_u *)local_218 != 0);
                                        v7 = 0;
                                        sub_144ecf9b0();
                                        return v7;
                                    }
                                }
                                sub_141459510(a1);
                                sub_140af4e50(a1, __noarg, ((void *)(__noarg)), __noarg);
                                a1->f0x64a_8 = a1->f0x64a_8 | 8;
                                *(ptr_u *)local_1e8 = (void *)&g_146713e68;
                                *(uint32_u *)&local_1e8[116] = 0;
                                v35 = *(uint64_u *)&local_1e8[120];
                                if (v35 != 0) {
                                    sub_144d9c130(v35);
                                }
                                if (*(uint32_u *)local_218 == 0) goto L_b57;
                                for (;;) {
                                    sub_1453b77c0(((struct s_14075cca0_32 *)(local_218)));
                                    if (*(uint32_u *)local_218 == 0) goto L_b57;
                                }
                            }
                        }
                    }
                    v36 = 35;
                    sub_141459430(((struct class_1463ca1c0 *)(a1)), v36);
                    v7 = 0;
                    sub_144ecf9b0();
                    return v7;
                }
            L_b57:
                if (v26 != 0) {
                    if ((uint8_t)sub_14145a6e0(a1) != 0) {
                        v37 = 31;
                        sub_141459430(((struct class_1463ca1c0 *)(a1)), v37);
                        v7 = 0;
                        sub_144ecf9b0();
                        return v7;
                    }
                }
                v38 = (struct s_14145d470_1 *)sub_1409df570(v1, 0, 1);
                if (v38 != NULL) {
                    if (((*(uint64_u *)local_208 != (uint64_t)v1) & (uint8_t)v28) == 1) {
                        sub_1414597e0(a1);
                        v7 = 0;
                        sub_144ecf9b0();
                        return v7;
                    }
                    if ((uint8_t)sub_14145d470(a1, v38, 0) != 0) {
                        v39 = 13;
                        sub_141459430(((struct class_1463ca1c0 *)(a1)), v39);
                        v7 = 0;
                        sub_144ecf9b0();
                        return v7;
                    }
                }
                if (((uint8_t)v28 & (*(uint64_u *)local_208 != (uint64_t)v1)) != 1) {
                    v40 = (struct s_14145df80_43 *)sub_144ef6110(v1->f0x9c_32);
                    if (v40 == NULL) {
                        v41 = 0;
                    } else {
                        if (v21 == NULL) {
                            v42 = 0;
                            sub_141459430(((struct class_1463ca1c0 *)(a1)), v42);
                            v7 = 0;
                            sub_144ecf9b0();
                            return v7;
                        }
                        if (v40->f0x158_32 != 13) {
                            v43 = 0;
                            sub_141459430(((struct class_1463ca1c0 *)(a1)), v43);
                            v7 = 0;
                            sub_144ecf9b0();
                            return v7;
                        }
                        if (a1->f0x6f0_64 != 0) {
                            a1->f0x64b_8 = a1->f0x64b_8 | 4;
                            v44 = 0;
                            sub_141459430(((struct class_1463ca1c0 *)(a1)), v44);
                            v7 = 0;
                            sub_144ecf9b0();
                            return v7;
                        }
                        if (sub_1408fc5e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0) == 0) {
                            v45 = 0;
                            sub_141459430(((struct class_1463ca1c0 *)(a1)), v45);
                            v7 = 0;
                            sub_144ecf9b0();
                            return v7;
                        }
                        a1->f0x64b_8 = a1->f0x64b_8 | 4;
                        v41 = 0;
                    }
                    sub_141459430(((struct class_1463ca1c0 *)(a1)), v41);
                } else {
                    sub_1414597e0(a1);
                }
            } else {
                v46 = 33;
                sub_141459430(((struct class_1463ca1c0 *)(a1)), v46);
            }
        } else {
            v47 = 32;
            sub_141459430(((struct class_1463ca1c0 *)(a1)), v47);
        }
    } else {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v48 = 6;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v48);
    }
    v7 = 0;
    sub_144ecf9b0();
    return v7;
}

void sub_14145e570(struct s_14145e570_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v7, v11, v16;
    struct s_14145e570_33 *v2;
    void *v3, *v12, *v13;
    uint64_t v6, v9, v10, v14;
    int8_t v8;
    struct s_14145e570_36 *v15;

    v1 = a1->f0x60_32;
    if (v1 != 0) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (void *)v2->f0x28_64;
        v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        if (a1->f0x64_32 == v5) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = 1;
            do {
                v6 = v8;
                if (v1 <= v8) {
                    if (v1 <= 7) goto L_14145e643;
                    return;
                }
                v8 = v6 + 1;
            } while (*(uint32_u *)(((char *)((void *)a1)) + 100 + (v6 << 3)) != v5);
            v7 = v6;
        }
        v9 = (uint64_t)&a1->f0x64_32 + (v6 << 3);
        v10 = v9 + ((uint64_t)((uint32_t)a3 >> 5) << 2) + 4;
        *(uint32_u *)v10 = (*(uint32_u *)v10 & ~((uint32_t)1 << ((uint32_t)a3 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a3 & 0x1f)) & -(uint32_t)(uint8_t)a4);
        if ((uint8_t)a4 != 0) {
            return;
        }
        if (*(uint32_u *)(v9 + 4) != 0) {
            return;
        }
        v11 = v1 - 1;
        if (v11 != v7) {
            *(uint64_u *)v9 = *(uint64_u *)(((char *)((void *)a1)) + 100 + ((uint64_t)v11 << 3));
        }
        a1->f0x60_32 = v11;
        return;
    }
L_14145e643:
    a1->f0x60_32 = v1 + 1;
    v12 = ((char *)((void *)a1)) + ((uint64_t)v1 << 3);
    v13 = ((char *)(v12)) + 100;
    *(uint32_u *)v13 = 0x1ffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(((char *)(v12)) + 104) = 0;
    }
    v14 = (uint64_t)v13 + ((uint64_t)((uint32_t)a3 >> 5) << 2) + 4;
    *(uint32_u *)v14 = (*(uint32_u *)v14 & ~((uint32_t)1 << ((uint32_t)a3 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a3 & 0x1f)) & -(uint32_t)(uint8_t)a4);
    v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    *(uint32_u *)v13 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    return;
}

int32_t sub_14145e720(struct s_14145e720_0 *a1, struct s_14145e720_1 *a2)
{
    uint32_t v1, v10, v12;
    struct s_14145e720_34 *v2;
    void *v3, *v4;
    uint128_t v5, v6, v8, v9, v17, v18, v19;
    float v7;
    uint8_t v11;
    struct s_14145e720_35 *v13;
    struct s_14145e720_36 *v14;
    uint64_t v15, v20;
    struct s_14145e720_37 *v16;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((*(uint8_t *)(a2->f0x20_64 + 1053) & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd0a60(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1409f0320(a2) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14145e720_34 *)sub_144e591d0(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145478b00(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1418f62a0(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1438ac280(a2->f0xfa_8) == 0) {
        return 0;
    }
    v3 = ((char *)((void *)a2)) + 112;
    local_88 = *(uint128_t *)v3;
    sub_144dc3790(&local_88, &local_48);
    v4 = ((char *)((void *)a1)) + 112;
    local_98 = *(uint128_t *)v4;
    sub_144dc3790(&local_98, &local_58);
    v5 = v_fsub32x4(local_58, local_48);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = *(float_u *)&g_14a951c04;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = (uint128_t)as_u32(v7 * v7);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v10 = a2->f0x9c_32;
    v11 = (uint8_t)sub_141fef120(v10);
    if (v11 == 0) {
        v12 = v10;
    } else {
        if ((uint8_t)sub_1430193b0(a1, a2) == 0) {
            return 0;
        }
        v12 = a2->f0x9c_32;
    }
    v13 = (struct s_14145e720_35 *)sub_144eb3780(v12);
    if (v13 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144dc1de0(v12) != 0) {
        sub_144f92f10(((struct s_140d885d0_0 *)(&local_d8)), a1);
        v14 = (struct s_14145e720_36 *)sub_145042180(((struct s_140d885d0_0 *)(&local_d8)));
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            if (v11 == 0) {
                sub_1450422a0(((struct s_140d885d0_0 *)(&local_d8)));
                return 0;
            }
        } else {
            v15 = ((uint64_t)(sub_144eb37f0(((char *)((void *)v13)) + 64)));
            if (v15 != 0) {
                if ((uint32_t)sub_140d88570(v14->f0xc_32, ((void *)(v14->f0x10_64)), ((void *)(v15))) == -1) {
                    sub_1450422a0(((struct s_140d885d0_0 *)(&local_d8)));
                    return 0;
                }
            }
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(&local_d8)));
    }
    if ((v13->f0x10_8 & 0x18) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d66160(((struct class_1465a8e60 *)(v13)), ((struct s_1400016d0_33 *)(a1)), 0, 1) == 0) {
        return 0;
    }
    v16 = (struct s_14145e720_37 *)sub_144dc3fe0(a2->f0x9c_32);
    if (v16 != NULL && v16->f0xa0_8 != 0) {
        return 0;
    }
    local_a8 = *(uint128_t *)v4;
    sub_144dc3790(&local_a8, &local_d8);
    local_b8 = *(uint128_t *)v3;
    sub_144dc3790(&local_b8, &local_68);
    v17 = v_fsub32x4(local_d8, local_68);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
        v20 = (uint64_t)&local_d8;
        return (v20 & 0xffffffffffffff00) | 1;
    }
    local_dc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_dc = 0;
    }
    local_c8 = *(uint128_t *)v3;
    sub_144dc3790(&local_c8, local_78);
    if ((uint8_t)sub_141d5c310(((struct s_1400016d0_33 *)(a1)), local_78, 0, 0, ((uint64_t)(&local_dc))) != 0) {
        return 0;
    }
    v20 = 0;
    return (v20 & 0xffffffffffffff00) | 1;
}

void sub_14145ea40(struct class_146519000 *a1)
{
    struct s_14145ea40_32 *v1;
    uint32_t v2, v5, v11, v14, v17, v18;
    struct s_14145ea40_33 *v3;
    struct s_14145ea40_34 *v4;
    struct s_14145ea40_35 *v6;
    uint64_t v7;
    struct s_14145ea40_37 *v8;
    uint16_t v9;
    struct s_14145ea40_41 *v10;
    struct s_14145ea40_38 *v12;
    struct s_14145ea40_39 *v13;
    bool v15;
    struct s_14145ea40_40 *v16;
    struct s_14145ea40_36 *v19;
    uint16_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14145ea40_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14145ea40_33 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = (struct s_14145ea40_34 *)sub_144e58940(v2);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if (v4->f0x30_8 == 2) {
                v5 = v4->f0x9c_32;
                v6 = (struct s_14145ea40_35 *)sub_144eb34d0(v5);
                if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
                    if (v6 == NULL || (v6->f0x10_8 & 2) == 0) {
                        v7 = 0;
                        sub_141459430(((struct class_1463ca1c0 *)(a1)), v7);
                        sub_144ecf9b0(); return;
                    }
                    v7 = 27;
                    sub_141459430(((struct class_1463ca1c0 *)(a1)), v7);
                    sub_144ecf9b0(); return;
                }
                if ((v4->f0xe8_32 & 0x380000) != 0x180000) {
                    v8 = (struct s_14145ea40_37 *)sub_144fe39f0(v5);
                    if (__builtin_expect(!!(v8 == NULL), 0)) {
                        if (v6 == NULL) {
                            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_58, local_48);
                            sub_145206a40(&local_5c, ((struct s_140025f40_2 *)(local_48)), 0);
                            v9 = local_5c;
                            sub_141459430(((struct class_1463ca1c0 *)(a1)), v9 == 0xffff ? (uint32_t)0 : 27);
                            if (__builtin_expect(!!(v9 != 0xffff), 0)) {
                                sub_144ecf9b0(); return;
                            }
                            sub_14145f190(*(uint32_u *)(a1->f0x10_64 + 156));
                            v10 = (struct s_14145ea40_41 *)sub_144e24670(v4->f0x9c_32);
                            if (v10 == NULL) {
                                sub_144ecf9b0(); return;
                            }
                            v11 = v10->f0x10_32;
                            if (!((v11 >> 14) & 1)) {
                                sub_144ecf9b0(); return;
                            }
                            v10->f0x10_32 = v11 & 0xffffbfff;
                            if ((v10->f0x30_64 | v10->f0x20_64) == 0) {
                                sub_144ecf9b0(); return;
                            }
                            ((fn_t)v10->f0x38_64)(((char *)((void *)v10)) + 32, 14);
                            sub_144ecf9b0(); return;
                        }
                    } else {
                        v12 = (struct s_14145ea40_38 *)sub_144eb7510(((struct class_146628a10 *)(v8->f0x78_64)), 462);
                        if (v12 != NULL && (v12->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                            v13 = (struct s_14145ea40_39 *)sub_144e24670(v5);
                            if (v13 != NULL) {
                                v14 = v13->f0x10_32;
                                if ((v14 >> 14) & 1) {
                                    v13->f0x10_32 = v14 & 0xffffbfff;
                                    if ((v13->f0x30_64 | v13->f0x20_64) != 0) {
                                        ((fn_t)v13->f0x38_64)(((char *)((void *)v13)) + 32, 14);
                                        v1 = (struct s_14145ea40_32 *)a1->f0x10_64;
                                    }
                                }
                            }
                            sub_14145f190(v1->f0x9c_32);
                            v7 = 10;
                            sub_141459430(((struct class_1463ca1c0 *)(a1)), v7);
                            sub_144ecf9b0(); return;
                        }
                    }
                }
                v15 = v6 == NULL;
                if (!v15) {
                    if ((v3->f0x10_32 & 0x20) != 0 && v3->f0x898_64 != 0 && v6->f0x104_16 != 0xffff) {
                        v16 = (struct s_14145ea40_40 *)a1->f0x20_64;
                        if (((v16 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                            v7 = 27;
                            sub_141459430(((struct class_1463ca1c0 *)(a1)), v7);
                            sub_144ecf9b0(); return;
                        }
                        v17 = v16->f0xd0_32;
                        if ((v17 & 0x7ff) != 153) {
                            v7 = 27;
                            sub_141459430(((struct class_1463ca1c0 *)(a1)), v7);
                            sub_144ecf9b0(); return;
                        }
                        v18 = (int32_t)(v17 << 7) >> 25;
                        if (v18 <= 4 && ((uint32_t)25 >> (v18 & 0x1f)) & 1) {
                            v7 = 27;
                            sub_141459430(((struct class_1463ca1c0 *)(a1)), v7);
                            sub_144ecf9b0(); return;
                        }
                    }
                }
                v19 = (struct s_14145ea40_36 *)sub_144e24670(v5);
                if (v19 != NULL) {
                    if ((v19->f0x11_8 & 0x40) != 0) {
                        sub_144ecf9b0(); return;
                    }
                    if (!v15 && (v6->f0x10_8 & 2) != 0) {
                        v7 = 27;
                        sub_141459430(((struct class_1463ca1c0 *)(a1)), v7);
                        sub_144ecf9b0(); return;
                    }
                }
            }
        }
    }
    sub_14145f190(v2);
    v7 = 0;
    sub_141459430(((struct class_1463ca1c0 *)(a1)), v7);
    sub_144ecf9b0(); return;
}

void sub_14145ecf0(struct class_146519000 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14145ecf0_32 *v1, *v6;
    uint32_t v2, v5;
    struct s_14145ecf0_33 *v3;
    uint8_t v4;
    uint64_t v7, v13, v14, v15;
    struct s_14145ecf0_34 *v8;
    struct s_14145ecf0_36 *v9;
    struct s_14145ecf0_35 *v10;
    bool v11;
    uint16_t v12;
    uint8_t local_40[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14145ecf0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14145ecf0_33 *)sub_144e58940(v2);
    v4 = 1;
    if (__builtin_expect(!!(v3 == NULL || v3->f0x30_8 != 2), 0)) {
        v5 = v2;
        v3 = NULL;
    } else {
        if (a1->f0x640_8 != 1) {
            v6 = v1;
        } else {
            sub_144f92f10(((struct s_140d885d0_0 *)(local_40)), v1);
            if ((uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(local_40))) == 0) {
                a1->f0x640_8 = 0;
                v7 = sub_144eb3780(v3->f0x9c_32);
                if (v7 != 0) {
                    if (((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v7 + 64))))) != (uint64_t)v1) {
                        sub_141459430(((struct class_1463ca1c0 *)(a1)), 0);
                        sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
                        sub_144ecf9b0();
                        return;
                    }
                }
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
            a3 = __clobbered_r8;
            v6 = (struct s_14145ecf0_32 *)a1->f0x10_64;
        }
        sub_14575e770(v6, v3, (a3 & 0xffffffffffffff00) | 1);
        v5 = v1->f0x9c_32;
        v4 = 0;
    }
    v8 = (struct s_14145ecf0_34 *)sub_144e23bb0(v5);
    if (v8 != NULL) {
        v9 = (struct s_14145ecf0_36 *)sub_140b908e0(v8->f0x170_32);
        if (v9 != NULL && (v9->f0x53_8 & 0x40) != 0) {
            sub_140916bc0(((struct s_140916bc0_0 *)(sub_144fa1860(v5))));
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        sub_144ecf9b0();
        return;
    }
    sub_14575ec70(v1, v3);
    v10 = (struct s_14145ecf0_35 *)sub_144dd7540(v1->f0x9c_32);
    v11 = v10 == NULL;
    if (!v11) {
        v12 = v10->f0x10_32;
        if (__builtin_expect(!!((((uint8_t)v12 & 0x20) != 0 && v10->f0x898_64 != 0) || ((v12 >> 11) & 1 && v10->f0x8e8_64 != 0)), 0)) {
            v13 = 14;
            sub_141459430(((struct class_1463ca1c0 *)(a1)), v13);
            sub_144ecf9b0();
            return;
        }
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if (((uint64_t)(sub_144fc0fb0(v3->f0x30_8, v3->f0x9c_32))) == (uint64_t)v1) {
            sub_1440b2bd0(v3, v1);
        }
    }
    if (!v11) {
        sub_1414ab410(v10, 0);
        sub_141b612e0(v10, 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_140329f40(v1, 0x119f1244) != 0), 0)) {
        v14 = 34;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v14);
        sub_144ecf9b0();
        return;
    }
    v15 = 0;
    sub_141459430(((struct class_1463ca1c0 *)(a1)), v15);
    sub_144ecf9b0();
    return;
}

uint64_t sub_14145ef00(struct s_14145ef00_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_14145ef00_33 *v2;
    uint64_t v5;
    struct s_14145ef00_32 *v7;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    if (v5 == (uint64_t)a2) {
        return v5;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v5 = v8;
    }
    a1->f0x10_32 = v6;
    return v5;
}

struct s_14145ef90_0 *sub_14145ef90(struct s_14145ef90_0 *a1, struct s_14145ef90_1 *a2, struct s_14145ef90_2 *a3)
{
    uint32_t v1, v4, v5, v8;
    uint8_t v2, v6;
    struct s_14145ef90_33 *v3;
    struct s_14145ef90_34 *v7;
    uint64_t v9, v10;

    a1->f0x0_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = 0x1ffff;
    if (a3 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a3->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v5;
    a1->f0x8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v10 = *(uint64_u *)v9;
    if (v10 == 0) {
        a1->f0xc_8 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        a1->f0xd_8 = 0;
    }
    a1->f0xe_16 = 1;
    a1->f0x10_8 = 1;
    a1->f0xc_8 = a1->f0xc_8 | 2;
    return a1;
}

void sub_14145f0e0(struct class_146519000 *a1)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v6;
    struct s_14145f0e0_32 *v3;

    v1 = a1->f0x1e8_32;
    if (v1 == 0x1ffff) {
        v2 = 38;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        v2 = 38;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        v2 = 38;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v6 = sub_144e66bb0(a1->f0x218_16);
    v7 = a1->f0xd0_32 & 0x1fc0000;
    if ((uint8_t)v6 != 0) {
        if (v7 != 0x200000) {
            v2 = 8;
            sub_141459430(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    } else if (v7 != 0x180000) {
        v2 = 6;
        sub_141459430(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

void sub_14145f190(uint32_t a1)
{
    struct s_14145f190_32 *v1;
    void *v2, *v6;
    int16_t v3;
    struct s_142d08b30_0 *v4;
    uint64_t v5, v7;
    uint16_t local_3c;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_14145f190_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x898_64;
    if (((v1->f0x10_8 >> 5) & (v2 != NULL)) == 0) {
        v2 = (void *)v1->f0x8a8_64;
        if (v2 == NULL) {
            return;
        }
    }
    local_38 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_145206a40(&local_3c, ((struct s_140025f40_2 *)(local_28)), 0);
    v3 = local_3c;
    if (v3 >= *(uint16_u *)&g_14a951d10) {
        return;
    }
    v4 = ((struct s_1400ff250_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v3 << 3))));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = ((uint64_t)(sub_142d08b30(v4)));
        if (v5 != 0) {
            v6 = (void *)(v5 + 416);
            v7 = sub_1459b0180(((struct s_140031a00_38 *)(v6)), v2);
            if ((uint8_t)v7 != 255) {
                sub_142d09110(v6, (uint8_t)v7);
            }
        }
    }
    return;
}

void sub_14145f250(struct class_146519000 *a1)
{
    struct s_14145f250_32 *v1;
    struct s_14145f250_33 *v2;
    struct s_14145f250_34 *v3;
    uint32_t v4, v9, v13, v14, v17, v18, v19, v20, v22, v23, v25;
    struct s_14145f250_35 *v5;
    uint16_t v6;
    struct class_146663950 *v7;
    int32_t v8;
    uint64_t v10, v12, v24, v28;
    struct s_14145f250_41 *v11;
    uint8_t v15;
    struct s_14145f250_40 *v16;
    struct s_14145f250_36 *v21;
    struct s_14145f250_37 *v26;
    struct s_14145f250_38 *v27;
    uint32_t local_25c;
    uint8_t local_24c[4];
    uint8_t local_248[16];
    uint8_t local_238[392];

    v1 = (struct s_14145f250_32 *)a1->f0x10_64;
    v2 = (struct s_14145f250_33 *)sub_1409df570(v1, 1, 1);
    if (v2 != NULL) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        local_25c = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        *(ptr_u *)local_238 = &local_25c;
        *(ptr_u *)&local_238[8] = (void *)sub_1438b3530;
        *(ptr_u *)&local_238[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_238[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_238)));
        sub_144f92f10(((struct s_140d885d0_0 *)(&local_25c)), v1);
        a1->f0x640_8 = (uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(&local_25c)));
        v5 = (struct s_14145f250_35 *)sub_144dd7540(v1->f0x9c_32);
        if (v5 != NULL) {
            v6 = v5->f0x10_32;
            if ((((uint8_t)v6 & 0x20) != 0 && v5->f0x898_64 != 0) || ((v6 >> 11) & 1 && v5->f0x8e8_64 != 0)) {
                if (__builtin_expect(!!((uint8_t)sub_1417a0950(v1, a1->f0x630_32, v2, 0xffffffff, 0) != 0), 0)) {
                    v7 = (struct class_146663950 *)sub_14576f4c0(v2, a1->f0x630_32);
                    goto L_b42;
                }
            }
        }
        ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
        v8 = *(uint32_u *)&local_238[184];
        if (v8 >= 0) {
            *(uint32_u *)&local_238[184] = (uint32_t)v8 | 0x80000000;
        }
        v9 = *(uint32_u *)&local_238[64];
        v10 = (uint64_t)v9 & 0x1ffff;
        if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = v11->f0x30_32;
                v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                v12 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
            }
        } else {
            v12 = 0;
        }
        if (__builtin_expect(!!(v12 != (uint64_t)v2), 0)) {
            v15 = v2->f0x30_8;
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
            v17 = (uint32_t)(((uint64_t)v2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_238[64] = (((uint32_t)v15 & 0x1f) << 17) | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000) | v17;
        }
        *(uint32_u *)&local_238[388] = 0;
        sub_141322380(((struct s_140341340_1 *)(local_248)), v1);
        *(uint32_u *)&local_238[308] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_248)), v1, local_24c, 0, 0);
        if (*(uint32_u *)&local_238[360] != 0x2413a3bd) {
            *(uint32_u *)&local_238[360] = 0x2413a3bd;
        }
        v18 = a1->f0x630_32;
        if (v18 == -1) {
            if ((v1->f0xe8_32 & 0x380000) != 0x180000) {
                if ((uint8_t)sub_1420625d0() != 0 && (uint8_t)(v2->f0xfa_8 - 9) <= 2) {
                    if (__builtin_expect(!!(((uint64_t)(sub_144fc0880(v1))) == (uint64_t)v2), 1)) {
                        if ((uint8_t)sub_1438b34c0(v2) != 0) {
                            if (*(uint32_u *)&local_238[112] != 9) {
                                *(uint32_u *)&local_238[112] = 9;
                            }
                            if (*(uint32_u *)&local_238[360] == 0xacd6d5fb) goto L_b39;
                            *(uint32_u *)&local_238[360] = 0xacd6d5fb;
                            goto L_b39;
                        }
                    }
                }
            }
            v19 = *(uint32_u *)&local_238[200];
            if (!((v19 >> 13) & 1)) {
                *(uint32_u *)&local_238[200] = v19 | 0x2000;
            }
            if (__builtin_expect(!!(a1->f0x640_8 == 0), 0)) {
                if (*(uint32_u *)&local_238[112] != 7) {
                    *(uint32_u *)&local_238[112] = 7;
                }
            } else {
                v20 = *(uint32_u *)&local_238[184];
                if (!((v20 >> 12) & 1)) {
                    *(uint32_u *)&local_238[184] = v20 | 0x1000;
                }
                v21 = (struct s_14145f250_36 *)sub_145042180(((struct s_140d885d0_0 *)(&local_25c)));
                if (v21 != NULL) {
                    if (((uint64_t)(sub_144f92f40(v21->f0xc_32, ((void *)(v21->f0x10_64)), v21->f0x1c_32))) == (uint64_t)v1) {
                        if (*(uint32_u *)&local_238[112] == 9) goto L_b39;
                        *(uint32_u *)&local_238[112] = 9;
                        goto L_b39;
                    }
                }
                if (*(uint32_u *)&local_238[112] != 5) {
                    *(uint32_u *)&local_238[112] = 5;
                }
            }
        } else {
            if (*(uint32_u *)&local_238[112] != 6) {
                *(uint32_u *)&local_238[112] = 6;
            }
            if (*(uint32_u *)&local_238[136] != v18) {
                *(uint32_u *)&local_238[136] = v18;
            }
        }
    L_b39:
        v22 = *(uint32_u *)&local_238[184];
        if ((v22 >> 28) & 1) {
            v7 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_238)));
        } else {
            *(uint32_u *)&local_238[184] = v22 | 0x10000000;
            v7 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_238)));
        }
    L_b42:
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0);
        a1->f0x630_32 = 0xffffffff;
        sub_1450422a0(((struct s_140d885d0_0 *)(&local_25c)));
    }
    v23 = v1->f0x9c_32;
    v24 = sub_144f3aef0(v23);
    if (v24 == 0) {
        v25 = v23;
    } else {
        sub_145478af0(((void *)(v24 + 16)), 55, 0);
        v25 = v1->f0x9c_32;
    }
    v26 = (struct s_14145f250_37 *)sub_144e23bb0(v25);
    if (v26 != NULL) {
        v27 = (struct s_14145f250_38 *)sub_140b908e0(v26->f0x170_32);
        if (v27 != NULL && (v27->f0x53_8 & 0x40) != 0) {
            v28 = sub_144ef6280(v25) + 17;
            *(uint8_t *)v28 = *(uint8_t *)v28 | 0x20;
        }
    }
    return;
}

void sub_14145f6c0(struct class_146519000 *a1)
{
    struct s_14145f6c0_33 *v1;
    struct s_14145f6c0_34 *v2;
    int16_t v3, v6;
    struct s_14145f6c0_35 *v4;
    uint8_t v5, v7, v14, v19, v31, v32, v35;
    struct s_142d08b30_0 *v8;
    uint64_t v9, v11, v13, v15, v17, v20, v38, v39, v41, v42, v48, v51, v52, v54, v55;
    void *v10, *v49;
    struct s_14145f6c0_47 *v12;
    struct s_142d08d00_3 *v16;
    struct s_14145f6c0_36 *v18;
    uint32_t v21, v22, v24, v25, v26, v28, v29, v34, v37, v43, v44, v45, v46, v53, v56, v57;
    struct s_14145f6c0_37 *v23;
    struct s_14145f6c0_38 *v27;
    struct s_14145f6c0_39 *v30;
    struct s_14145f6c0_40 *v33;
    struct s_14145f6c0_41 *v36;
    struct s_14145f6c0_45 *v40;
    struct s_14145f6c0_46 *v47;
    struct s_1414ab410_0 *v50;
    int32_t v58, v59;
    uint8_t local_d8[16];
    uint8_t local_c8[4];
    uint8_t local_c4[28];
    uint8_t local_a8[32];
    uint8_t local_84[12];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14145f6c0_33 *)a1->f0x10_64;
    sub_1459b0300(((struct s_1459b0200_33 *)(local_d8)));
    v2 = (struct s_14145f6c0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        *(uint32_u *)local_c8 = 0xffffffff;
        v3 = 0xffff;
        v4 = NULL;
        v5 = 1;
    } else {
        v4 = (struct s_14145f6c0_35 *)v2->f0x898_64;
        if (((v4 != NULL) & (v2->f0x10_8 >> 5)) != 1) {
            v4 = (struct s_14145f6c0_35 *)v2->f0x8a8_64;
            if (v4 == NULL) {
                *(uint32_u *)local_c8 = 0xffffffff;
                v3 = 0xffff;
                v4 = NULL;
                v5 = 1;
                goto L_b5;
            }
        }
        local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_68, local_58);
        sub_145206a40(local_c8, ((struct s_140025f40_2 *)(local_58)), 0);
        v3 = *(uint16_u *)local_c8;
        v5 = 0;
    }
L_b5:
    v6 = *(uint16_u *)&g_14a951d10;
    v7 = 1;
    if (__builtin_expect(!!(v3 >= v6), 1)) {
        v8 = (struct s_142d08b30_0 *)(uint64_t)v6;
        v9 = 0;
    } else {
        v8 = ((struct s_1400ff250_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v3 << 3))));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = ((uint64_t)(sub_142d08b30(v8)));
            if (v9 != 0) {
                v10 = (void *)(v9 + 416);
                v11 = sub_1459b0180(((struct s_140031a00_38 *)(v10)), v4);
                if ((uint8_t)v11 != 255) {
                    *(uint64_u *)local_a8 = 0;
                    if ((uint8_t)sub_145d0a640(((struct s_140031a00_38 *)(v10)), (uint32_t)v11, local_a8) == 0) {
                        v8 = (struct s_142d08b30_0 *)__clobbered_rcx;
                    } else {
                        v12 = ((struct s_14145f6c0_47 *)(*(ptr_u *)local_a8));
                        *(uint8_t *)local_d8 = v12->f0x0_8;
                        v8 = (struct s_142d08b30_0 *)v12->f0x1_64;
                        v13 = v12->f0x8_64;
                        *(ptr_u *)&local_d8[1] = v8;
                        *(uint64_u *)&local_d8[8] = v13;
                    }
                } else {
                    v8 = (struct s_142d08b30_0 *)__clobbered_rcx;
                }
                v7 = 0;
            } else {
                v8 = (struct s_142d08b30_0 *)__clobbered_rcx;
                v9 = 0;
            }
        }
    }
    v14 = *(uint8_t *)local_d8;
    if (v14 != 0) {
        v15 = ((uint64_t)v8 & 0xffffffffffffff00) | v14;
    } else {
        v16 = (struct s_142d08d00_3 *)a1->f0x7f8_64;
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, local_a8);
        if ((uint8_t)sub_142d08d00(v1, ((uint64_t)(local_a8)), ((struct s_1400032a0_0 *)(local_d8)), v16) == 0) goto L_b11;
        v15 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)local_d8;
    }
    v17 = sub_145ec9f20(v15);
    sub_145ec9f50(((struct s_140031a00_38 *)(local_d8)), (uint8_t)v17);
    if (v7 == 0) {
        sub_1459b0130(((struct s_140031a00_38 *)(v9 + 416)), v4, ((struct s_1459b0200_3 *)(local_d8)));
    }
    v18 = (struct s_14145f6c0_36 *)sub_144e591d0(v1->f0x9c_32);
    v19 = *(uint8_t *)&local_d8[1];
    if (v19 <= 3) {
        switch ((uint64_t)v19) {
        case 0: case 1:
            if (v18 != NULL) {
                v20 = sub_145ec9f10(*(uint8_t *)local_d8, 2);
                v21 = v18->f0x10_32;
                if ((uint8_t)v20 == 0) {
                    v22 = v21 & 0xffffffbf;
                } else {
                    v22 = v21 | 0x40;
                }
                v18->f0x10_32 = v22;
            }
            break;
        case 2:
            if (v18 != NULL) {
                v18->f0x10_8 = v18->f0x10_8 | 0x40;
            }
            break;
        case 3:
            v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v24 = (uint32_t)(((uint64_t)v1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            v25 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
            if (v5 != 0) {
                v26 = 0x1ffff;
            } else {
                v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v28 = (uint32_t)(((uint64_t)v4 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
            }
            v29 = *(uint32_u *)&local_d8[12];
            *(uint32_u *)local_84 = v25;
            *(uint32_u *)&local_84[4] = v26;
            *(uint32_u *)&local_84[8] = v29;
            *(ptr_u *)local_a8 = local_84;
            *(ptr_u *)&local_a8[8] = (void *)sub_1438b2d20;
            *(ptr_u *)&local_a8[16] = (void *)sub_1427c6090;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
            if (v18 != NULL) {
                v18->f0x10_8 = v18->f0x10_8 & 0xbf;
            }
            break;
        default:
            __unreachable();
        }
    }
    v30 = (struct s_14145f6c0_39 *)sub_144e591d0(v1->f0x9c_32);
    if (v30 != NULL) {
        v31 = v30->f0x10_32;
        if (__builtin_expect(!!((v31 & 8) != 0), 0)) {
            sub_145ab58a0(v30->f0x8_64, v31);
        }
    }
    if (v5 == 0) {
        v32 = v1->f0x30_8;
        v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3))));
        v34 = (uint32_t)(((uint64_t)v1 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_c4 = (((uint32_t)v32 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
        v35 = v4->f0x30_8;
        v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
        v37 = (uint32_t)(((uint64_t)v4 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_c4[4] = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_c4[8] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v39 = *(uint64_u *)v38;
        if (v39 == 0) {
            *(uint8_t *)&local_c4[12] = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v39 = *(uint64_u *)v38;
        }
        if (v39 == 0) {
            *(uint8_t *)&local_c4[13] = 0;
        }
        *(uint16_u *)&local_c4[14] = 1;
        *(uint8_t *)&local_c4[16] = 1;
        *(uint8_t *)&local_c4[12] = *(uint8_t *)&local_c4[12] | 2;
        sub_1418175e0(((struct s_1418175e0_0 *)(local_c4)));
        v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v41 = v40->f0x0_64;
        v42 = v40->f0x8_32;
        *(uint64_u *)&local_c4[20] = v42;
        v43 = v1->f0x9c_32;
        v44 = (uint32_t)(((uint64_t)v4 - v41) / v42) & 0x1ffff;
        v45 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v44 << 2));
        v46 = (v45 & 0xfffe0000) | v44;
        if ((uint8_t)sub_1450b0430(v43) == 0) {
            v47 = (struct s_14145f6c0_46 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x20047, 0, 1, 5);
            if (v47 != NULL) {
                v48 = v47->f0x70_64;
                v49 = (void *)(((uint64_t)v47 + 31) & 0xfffffffffffffff0);
                if (v48 != 0) {
                    ((fn_t)v48)(v49);
                }
                if (v49 != NULL) {
                    *(uint32_u *)v49 = v46;
                    *(ptr_u *)(((char *)(v49)) + 8) = v1;
                }
                v47->f0x60_64 = (uint64_t)sub_1438b2df0;
                v47->f0x68_64 = (uint64_t)sub_142254ff0;
                v47->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v50 = (struct s_1414ab410_0 *)sub_144dd7540(v43);
            if (v46 != 0x1ffff) {
                if (((v41 == 0) | (v45 > 0x7ffffff) | ((~v45 & v40->f0x30_32) != 0)) == 0) {
                    sub_1414ab410(v50, ((struct s_1400016d0_33 *)(v41 + (uint32_t)*(uint64_u *)&local_c4[20] * v44)));
                }
            }
        }
    }
L_b11:
    v51 = sub_144f3aef0(v1->f0x9c_32);
    if (v51 != 0) {
        sub_145478af0(((void *)(v51 + 16)), 55, *(uint32_u *)&g_14abbef40);
    }
    v52 = *(uint64_u *)&g_146df5b88;
    v53 = *(uint32_u *)&g_14abbef40;
    v54 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
    v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
    v56 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v54 & 0x7fff) * 0.15258789f) + v53;
    a1->f0x634_32 = v56;
    *(uint64_u *)&g_146df5b88 = v55;
    v57 = *(uint32_u *)&g_14a951bd8;
    v58 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v57 * 0.25f);
    v59 = v57 - v58;
    a1->f0x62c_32 = v53 + v58 + v56 + f32_to_i32_trunc((float)v59 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v55 & 0x7fff));
    ((struct s_144ecf9b0_16 * (*)(FD_ANYARGS))sub_144ecf9b0)(__noarg, (uint8_t)v56, (uint8_t)v55, (uint8_t)v59);
    return;
}
