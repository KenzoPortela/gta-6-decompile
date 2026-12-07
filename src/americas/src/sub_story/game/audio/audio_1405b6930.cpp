#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c010.h"
#include "americas/src/sub_story/game/task/ai_14040c410.h"
#include "americas/src/sub_story/game/task/ai_14040c600.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/audio/audio_140677470.h"
#include "americas/src/sub_story/game/audio/audio_1406775b0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/system/system_14077c630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c320.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a35d40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a56e00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b7a470.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c45120.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/control/control_140deaae0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3890.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a220.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141415580.h"
#include "americas/src/sub_story/game/renderer/renderer_1414167d0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/audio/audio_141564f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141773e80.h"
#include "americas/src/sub_story/game/task/ai_141791950.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_141868520.h"
#include "americas/src/sub_story/game/frontend/frontend_14192cd60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141e23040.h"
#include "americas/src/sub_story/game/audio/audio_141f8a570.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3170.h"
#include "americas/src/sub_story/game/task/ai_142026d00.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/task/ai_142648bd0.h"
#include "americas/src/sub_story/game/camera/camera_14264b030.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/script/script_142af84b0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/peds/peds_1434e54c0.h"
#include "americas/src/sub_story/game/peds/peds_1434e54f0.h"
#include "americas/src/sub_story/game/task/ai_1434e5630.h"
#include "americas/src/sub_story/game/task/ai_1434e5db0.h"
#include "americas/src/sub_story/game/task/ai_1434e5f10.h"
#include "americas/src/sub_story/game/task/ai_1434e6130.h"
#include "americas/src/sub_story/game/task/ai_1434e6160.h"
#include "americas/src/sub_story/game/task/ai_1434e61a0.h"
#include "americas/src/sub_story/game/task/ai_1434e6360.h"
#include "americas/src/sub_story/game/task/ai_1434e63e0.h"
#include "americas/src/sub_story/game/task/ai_1434e64c0.h"
#include "americas/src/sub_story/game/task/ai_1434e65d0.h"
#include "americas/src/sub_story/game/task/ai_1434e6630.h"
#include "americas/src/sub_story/game/task/ai_1434e6760.h"
#include "americas/src/sub_story/game/task/ai_1434e67c0.h"
#include "americas/src/sub_story/game/task/ai_1434e6880.h"
#include "americas/src/sub_story/game/peds/peds_143aa0ec0.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/task/ai_143bdb7b0.h"
#include "americas/src/sub_story/game/task/ai_143c77900.h"
#include "americas/src/sub_story/game/audio/audio_1443b4450.h"
#include "americas/src/sub_story/game/audio/audio_1443b4500.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ae0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144edbf70.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f00f10.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf50.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/scene/scene_145006cc0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14528cc90.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145310e70.h"
#include "americas/src/sub_story/game/task/ai_145310ee0.h"
#include "americas/src/sub_story/game/task/ai_145311020.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e50.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/task/ai_145311fa0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/network/network_145348550.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145418be0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454347c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/system/system_1454e1a70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456cbf50.h"
#include "americas/src/sub_story/game/network/network_1456cbf70.h"
#include "americas/src/sub_story/game/network/network_1456cc0a0.h"
#include "americas/src/sub_story/game/network/network_1456cc0c0.h"
#include "americas/src/sub_story/game/network/network_1456cc130.h"
#include "americas/src/sub_story/game/network/network_1456cc1d0.h"
#include "americas/src/sub_story/game/network/network_145896050.h"
#include "americas/src/sub_story/game/network/network_145896100.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

int32_t class_146412c90::vf27(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 == 7) {
            if ((uint32_t)a3 == 1) {
                sub_1405b6b90(this);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_1405c3440(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1405bee40(this);
            return 0;
        }
        if ((uint32_t)a2 > 12) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if ((uint32_t)a3 == 1) {
                return sub_1405befb0(this);
            }
            break;
        case 1:
            if ((uint32_t)a3 == 1) {
                sub_1456cbf70(this);
                return 0;
            }
            break;
        case 2:
            if ((uint32_t)a3 == 1) {
                sub_1405bf790(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_1405b9590(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1405b9570(this);
            return 0;
        case 3:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1434e5900(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1434e5630(this);
            return 0;
        case 4:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1434e5db0(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
                return 0;
            }
            sub_1434e5aa0(this);
            return 0;
        case 5:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1434e6130(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1434e5f10(this, a2, a3, 0x4675811c);
            return 0;
        case 6:
            if ((uint32_t)a3 == 1) {
                sub_1405bccf0(this);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_1405c14b0(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_1405bf2f0(this);
            return 0;
        case 7:
            return 1;
        case 8:
            if ((uint32_t)a3 == 1) {
                sub_1434e6360(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1434e61a0(this);
            return 0;
        case 9:
            if ((uint32_t)a3 == 1) {
                sub_1434e6160(this);
                return 0;
            }
            break;
        case 10:
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                sub_1405bed10(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_1405b91a0(((struct s_1400016d0_33 *)(this->f0x10_64)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1405bf660(this, a2, a3, 0x4675811c);
            return 0;
        case 11:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_1434e6360(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_1434e61a0(this);
            return 0;
        case 12:
            if ((uint32_t)a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1405b6b90(struct class_146412c90 *a1)
{
    uint64_t rbx;
    struct s_1405c5f30_0 *v1;
    struct s_1405b6b90_32 *v2, *v14, *v23;
    uint32_t v3, v12;
    uint64_t v4, v13, v17, v20, v22, v24, v25;
    struct s_14529f360_0 *v5;
    struct s_1405b6b90_33 *v6;
    uint8_t v7, v8, v9, v10;
    struct s_1405b6b90_34 *v11;
    struct s_1405b6b90_35 *v15;
    struct s_1405bd320_0 *v16;
    void *v18;
    struct s_1405b6b90_36 *v19;
    uint16_t v21;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_d0[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((a1->f0x708_8 & 8) != 0), 0)) {
        sub_1456cbf50(a1);
        v1 = (struct s_1405c5f30_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_1a8))->ctor_2(((struct s_1401013c0_1 *)(sub_144edcb00(((char *)((void *)a1)) + 1472))), 1);
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d0))->ctor_5();
            sub_1405c5f30(v1, ((struct s_140003340_34 *)(local_1a8)), ((struct class_1461bf888 *)(local_d0)));
            rbx = (uint64_t)local_1a8;
        }
    }
    v2 = (struct s_1405b6b90_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144f8be40(v3, 0, 0) != 0), 0)) {
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
        v4 = 9;
        ((struct class_146412c90 *)(a1))->vf132(v4);
    } else {
        if (__builtin_expect(!!(a1->f0x68_32 < 2 || a1->f0x28_64 == 0 || (a1->f0xca_8 & 8) != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1412c6ec0(v3, 0) != 0), 0)) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0();
                return;
            }
        }
        v5 = (struct s_14529f360_0 *)sub_144dd79f0(v3);
        if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1407fb410(v5, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904))) != 0), 0)) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0();
                return;
            }
        }
        v6 = (struct s_1405b6b90_33 *)sub_144da10f0(v3);
        v7 = 1;
        if (v6 == NULL) {
            v8 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v11 = (struct s_1405b6b90_34 *)sub_145203a10(((void *)(v6->f0x660_64)), 435);
            if (v11 == NULL) {
                v8 = 0;
                v9 = 0;
                v10 = 0;
            } else {
                v12 = v11->f0x5e4_32;
                v8 = (v12 & 0x40088) != 0;
                v9 = (v12 & 2) >> 1;
                v10 = (v12 & 4) >> 2;
                v13 = sub_1405b6fb0(((struct class_1463ca1c0 *)(v11)), 0);
                v7 = v13;
                if (v11->f0x4c0_32 != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_145451d40(v3, 177) != 0), 0)) {
                        v7 = (uint8_t)v13 & ((uint32_t)sub_1404e9990(v2) != 1);
                    }
                    sub_1405b6f70(a1);
                    goto L_b13;
                }
            }
        }
        if (sub_1405b6f70(a1) == 0) {
            if (v8 == 0) {
                v14 = (struct s_1405b6b90_32 *)a1->f0x10_64;
                v15 = (struct s_1405b6b90_35 *)sub_144edb7b0(v14->f0x9c_32);
                if (v15 == NULL) {
                    v8 = 0;
                } else {
                    v16 = (struct s_1405bd320_0 *)v15->f0x1b80_64;
                    if (v16 == NULL) {
                        v8 = 0;
                    } else if ((uint8_t)sub_140876e50(v14, v16) != 0) {
                        v8 = 0;
                    } else {
                        sub_1405bb8a0(((struct class_1463ca1c0 *)(a1)), &local_1b8);
                        *(uint128_t *)local_1a8 = local_1b8;
                        if ((uint8_t)sub_1405bd320(v16, local_1a8) != 0) {
                            v17 = 6;
                            ((struct class_146412c90 *)(a1))->vf132(v17);
                            sub_144ecf9b0();
                            return;
                        }
                        v8 = 0;
                    }
                }
            } else {
                v8 = 1;
            }
        }
    L_b13:
        v18 = (void *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v18 == NULL) {
            if (v9 != 0) {
                sub_144ecf9b0();
                return;
            }
        } else if ((v9 | (uint8_t)sub_140a36780(((char *)(v18)) + 5408, 4)) != 0) {
            sub_144ecf9b0();
            return;
        }
        if (v10 != 0) {
            v19 = (struct s_1405b6b90_36 *)sub_145451d80(v18);
            if (v19 == NULL || (v19->f0x30_8 & 0x40) == 0) {
                sub_1405b9180(((struct class_1463ca1c0 *)(a1)));
            }
        }
        v20 = a1->f0x590_64;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            *(ptr_u *)local_1a8 = a1;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v20))(local_1a8)   != 0) {
                v21 = a1->f0x708_16;
                if (((uint8_t)v21 & 0x20) == 0) {
                    a1->f0x708_16 = v21 | 0x20;
                }
            }
        }
        *(uint8_t *)local_1a8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_1405b71d0(a1, local_1a8) != 0), 0)) {
            if ((v8 | (v7 ^ 1)) != 1) {
                sub_1405bfb60(a1);
                sub_1405b7010(a1);
                sub_144ecf9b0();
                return;
            }
            v22 = 10;
            ((struct class_146412c90 *)(a1))->vf132(v22);
        } else {
            if (__builtin_expect(!!(*(uint8_t *)local_1a8 == 1), 0)) {
                v23 = (struct s_1405b6b90_32 *)a1->f0x10_64;
                if (*(uint8_t *)(sub_1405b83f0(v23->f0x9c_32, a1->f0x738_32) + 28) == 1) {
                    sub_1456cc0c0(v23, ((struct s_140aefc80_33 *)(a1->f0x18_64)));
                    v24 = 12;
                    ((struct class_146412c90 *)(a1))->vf132(v24);
                    sub_144ecf9b0();
                    return;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1405b6f80(a1) == 0), 1)) {
                sub_1405b7010(a1);
                sub_144ecf9b0();
                return;
            }
            v25 = 12;
            ((struct class_146412c90 *)(a1))->vf132(v25);
        }
        sub_1405b7010(a1);
    }
    sub_144ecf9b0();
    return;
}

uint64_t sub_1405b6f70(struct class_146412c90 *a1)
{
    return sub_1405bb170(((struct class_1463ca1c0 *)(a1)));
}

int8_t sub_1405b6f80(struct class_146412c90 *a1)
{
    uint8_t v1;
    struct s_1405b6f80_33 *v2;

    if (__builtin_expect(!!((a1->f0x6f0_8 & 4) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1405b6f80_33 *)sub_1405b83f0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x738_32);
        v1 = v2->f0x1d_8 ^ 1;
    }
    return v1;
}

int32_t sub_1405b6fb0(struct s_1405b6fb0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v2;

    v1 = (rax & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v2 > 16), 1)) {
        return v1;
    }
    if (v2 == 10) {
        v1 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) & (uint8_t)sub_140eccea0(a1, 0));
    } else if (((uint32_t)0x11980 >> (v2 & 0x1f)) & 1) {
        v1 = 0;
    } else if (v2 == 6) {
        v1 = (a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    }
    return v1;
}

void sub_1405b7010(struct class_146412c90 *a1)
{
    uint64_t v1;
    struct s_1405b7010_32 *v2;
    struct s_1405c5f30_0 *v3;
    uint32_t local_660;
    uint8_t local_65c[12];
    uint64_t local_650;
    uint8_t local_648[24];
    uint128_t local_628;
    uint128_t local_618;
    uint8_t local_608[24];
    uint8_t local_538[60];
    uint8_t local_418[144];
    uint8_t local_388[872];

    v1 = a1->f0x598_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1405b7010_32 *)a1->f0x10_64;
    v3 = (struct s_1405c5f30_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint32_t)sub_140afac50(v3, 1) != 2) {
        local_650 = (uint64_t)a1;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(local_65c, &local_650)   != 0) {
            *(uint128_t *)local_648 = 0;
            *(ptr_u *)&local_648[16] = a1;
            local_618 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_618, local_648);
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x580_64))(&local_660, local_648)   != 0) {
                ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_608))->ctor(local_660, 0);
                sub_14125bcc0(((struct class_1466e16d8 *)(local_608)), *(uint32_u *)&local_65c[4]);
                ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_538))->ctor(((struct s_140003340_34 *)(local_608)), f32_to_i32_trunc(*(float_u *)&local_65c[8] * 1000.0f));
                *(uint32_u *)&local_538[56] = *(uint32_u *)local_65c;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
                sub_141e23040(((struct class_14641c458 *)(local_388)), 2, ((struct s_141e23040_2 *)(local_538)));
                sub_140f20540(v3, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
            }
        }
    } else {
        *(uint128_t *)local_608 = 0;
        *(ptr_u *)&local_608[16] = a1;
        local_628 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_628, local_608);
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x580_64))(local_648, local_608)   != 0) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_538))->ctor_5();
            ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_388))->ctor(*(uint32_u *)local_648, 0);
            sub_1405c5f30(v3, ((struct s_140003340_34 *)(local_388)), ((struct class_1461bf888 *)(local_538)));
        }
    }
    return;
}

int32_t sub_1405b71d0(struct class_146412c90 *a1, void *a2)
{
    struct s_1405b71d0_32 *v1;
    struct s_1405b71d0_33 *v2;
    int32_t v3, v6, v7, v8, v15, v18, v19, v30, v32, v35;
    struct s_1405b71d0_39 *v4;
    float v5, v21, v22, v23, v24;
    uint64_t v9, v16, v25, v31, v33, v34;
    uint128_t v10, v11, v12;
    int16_t v13;
    struct s_1405b71d0_34 *v14;
    uint8_t v17;
    struct s_1405b71d0_35 *v20;
    struct s_1405b71d0_36 *v26;
    struct s_1405b71d0_37 *v27;
    struct s_1405b71d0_38 *v28;
    void *v29;
    uint8_t local_2948[24];
    uint8_t local_2928[16];
    uint128_t local_2918;
    uint8_t local_2908[15];
    uint8_t local_28f9[89];
    uint8_t local_28a0[104];
    uint8_t local_2838[10174];

    __chkstk();
    *(uint64_u *)local_2948 = 0;
    *(uint32_u *)&local_2948[16] = 0;
    *(uint64_u *)&local_2948[8] = 0xffffffff;
    sub_1405b7db0(((struct s_1405b7c30_0 *)(local_2838)));
    *(uint8_t *)a2 = 0;
    v1 = (struct s_1405b71d0_32 *)a1->f0x10_64;
    v2 = (struct s_1405b71d0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_1405b7950(((struct s_140183fc0_32 *)(((char *)((void *)v2)) + 6304))) != 0) {
            if (v2->f0x19f8_32 != -1) {
                *(uint64_u *)&local_2948[16] = v2->f0x1a00_64;
                *(uint128_t *)local_2948 = *(uint128_u *)&v2->f0x19f0_64;
                v3 = *(uint32_u *)&local_2948[8];
                if ((uint8_t)sub_1405b7a40(a1->f0x548_32, v3) == 0) {
                    if (sub_overflow_s32(0, v3 & 0xc0000000)) {
                        v4 = (struct s_1405b71d0_39 *)sub_1405b80f0(v1, a1->f0x608_32, &local_2948[8]);
                        if (v4 != NULL) {
                            v5 = v4->f0x118_f32;
                            if (__builtin_expect(!!(v5 == 100000000.0f), 0)) {
                                if ((uint8_t)sub_1405c1360(((struct s_1405c1360_0 *)(sub_1405bb2a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32) + 0x7680)), ((struct s_1400f9670_36 *)(v4))) != 0) {
                                    v6 = 0;
                                    sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
                                    return v6;
                                }
                                goto L_b25;
                            }
                            if ((a1->f0x708_32 >> 14) & 1) {
                                v6 = 0;
                                sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
                                return v6;
                            }
                            sub_14057df50(((struct s_140302130_0 *)(v4->f0x108_64)), ((struct s_1400854e0_0 *)(v4->f0x110_64)), local_2928);
                            if ((*(uint8_t *)local_2928 & 2) != 0) {
                                v6 = 0;
                                sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
                                return v6;
                            }
                            sub_14057df50(((struct s_140302130_0 *)(v4->f0x108_64)), ((struct s_1400854e0_0 *)(v4->f0x110_64)), local_2928);
                            if ((*(uint8_t *)local_2928 & 8) != 0) {
                                v2->f0x19f0_64 = 0;
                                v2->f0x1a00_32 = 0;
                                v2->f0x19f8_64 = 0xffffffff;
                                v7 = a1->f0x708_32;
                                if ((v7 >> 14) & 1) {
                                    a1->f0x708_16 = v7 & 0xbfff;
                                }
                                v6 = 0;
                                sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
                                return v6;
                            }
                        }
                    }
                    v2->f0x19f0_64 = 0;
                    v2->f0x1a00_32 = 0;
                    v2->f0x19f8_64 = 0xffffffff;
                    v8 = a1->f0x708_32;
                    if (__builtin_expect(!!((v8 >> 14) & 1), 0)) {
                        a1->f0x708_16 = v8 & 0xbfff;
                    }
                    if (v3 == -1) goto L_1405b725c;
                    sub_1405c0e00(a1, ((struct s_1405c0e00_1 *)(local_2948)), ((struct s_1405b7c30_0 *)(local_2838)));
                    sub_1405bb8a0(((struct class_1463ca1c0 *)(a1)), local_2928);
                    v9 = sub_1405bfbd0(a1, ((struct s_14035e180_0 *)(local_2948)));
                    v6 = v9;
                    if ((uint8_t)v9 == 0) {
                        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
                        return v6;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_2928)) & 7) == 0) {
                        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
                        return v6;
                    }
                    sub_1405bb8a0(((struct class_1463ca1c0 *)(a1)), &local_2918);
                    v10 = v_fsub32x4(*(uint128_t *)local_2928, local_2918);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    if (!(9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
                        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
                        return v6;
                    }
                    v13 = a1->f0x708_16;
                    if (v13 < 0) {
                        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
                        return v6;
                    }
                    a1->f0x708_16 = v13 | 0x8000;
                    sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
                    return v6;
                }
                a1->f0x54c_32 = *(uint32_u *)&local_2948[12];
            L_b25:
                v2->f0x19f0_64 = 0;
                v2->f0x1a00_32 = 0;
                v2->f0x19f8_64 = 0xffffffff;
                v6 = 0;
                sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
                return v6;
            }
        }
    }
L_1405b725c:
    v14 = (struct s_1405b71d0_34 *)sub_1405b83f0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x738_32);
    if (__builtin_expect(!!(a1->f0x764_32 == *(uint32_u *)&g_14abbef40), 0)) {
        v15 = a1->f0x720_32;
        v16 = a1->f0x54c_32 == (v15 != 0 ? v15 : 0xe4df46d5) ? (uint32_t)69 : 54;
    } else {
        v17 = a1->f0x708_16;
        if ((v17 & 0x10) != 0) {
            v16 = 54;
        } else if ((v17 & 0x20) != 0) {
            v16 = 55;
        } else if ((v17 & 8) != 0) {
            if ((v14->f0x20_8 & 8) == 0) {
                v16 = 53;
            } else {
                v18 = a1->f0x720_32;
                v16 = a1->f0x54c_32 == (v18 != 0 ? v18 : 0xe4df46d5) ? (uint32_t)69 : 54;
            }
        } else {
            v19 = a1->f0x720_32;
            v16 = a1->f0x54c_32 == (v19 != 0 ? v19 : 0xe4df46d5) ? (uint32_t)69 : 54;
        }
    }
    v20 = (struct s_1405b71d0_35 *)sub_1405b7a50(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint32_t)v16 == 69 && v20 != NULL), 1)) {
        sub_1405b8100(((struct class_1463ca1c0 *)(a1)), ((struct s_1405b7c30_0 *)(local_2838)));
        v16 = (uint32_t)sub_1405b78e0(((struct s_1405b7c30_0 *)(local_2838)), v20);
        if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + (v16 << 4) + 12) != 0) goto L_b11;
    }
    if (__builtin_expect(!!((uint32_t)v16 == 69), 0)) {
    L_b11:
        v21 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x764_32) * 0.001f;
        if (__builtin_expect(!!((uint8_t)sub_1405b7b00(((struct class_1463ca1c0 *)(a1))) != 0), 0)) {
            v22 = v14->f0x0_f32;
            if (__builtin_expect(!!((v14->f0x21_8 & 2) != 0), 0)) {
                if (sub_1405b6f70(a1) == 0) {
                    if (v22 >= 0.0f) {
                        v22 = f32_min_x86(v22, 1.0f);
                    } else {
                        v22 = 1.0f;
                    }
                }
            }
            if (v22 >= 0.0f && v21 >= v22) {
                v16 = 56;
                goto L_b27;
            }
        } else {
            v23 = v14->f0x4_f32;
            if ((uint8_t)sub_14079c4f0(a1->f0x5d0_32, a1->f0x608_32) == 0) {
                v24 = v14->f0x8_f32;
                if (v24 >= 0.0f) {
                    v23 = f32_min_x86(v23, v24);
                }
            }
            if ((v14->f0x21_8 & 2) != 0) {
                if (sub_1405b6f70(a1) == 0) {
                    if (__builtin_expect(!!(v23 >= 0.0f), 1)) {
                        v23 = f32_min_x86(v23, 1.0f);
                    } else {
                        v23 = 1.0f;
                    }
                }
            }
            if (v23 >= 0.0f && v21 >= v23) {
                v16 = 58 - (uint32_t)(uint8_t)sub_14079c4f0(a1->f0x5d0_32, a1->f0x608_32);
                goto L_b27;
            }
        }
        v25 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
        if (v25 == 0) {
            v6 = 0;
            sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
            return v6;
        }
        v26 = (struct s_1405b71d0_36 *)sub_145451d80(((void *)(v25)));
        if (v26 == NULL || (v26->f0x3a_8 & 4) == 0) {
            v6 = 0;
            sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
            return v6;
        }
        if (v20 == NULL) {
            v16 = 68;
        } else {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v20, 1))(v20)   != 1) {
                v6 = 0;
                sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
                return v6;
            }
            v16 = 68;
        }
    }
L_b27:
    a1->f0x764_32 = *(uint32_u *)&g_14abbef40;
    sub_1405b8040(a1);
    if (*(uint8_t *)&local_2838[10173] == 0) {
        sub_1405b8100(((struct class_1463ca1c0 *)(a1)), ((struct s_1405b7c30_0 *)(local_2838)));
    }
    v27 = (struct s_1405b71d0_37 *)sub_14526f780(v1->f0x9c_32);
    if (v27 == NULL || v27->f0x1a11_8 != 0) {
        v6 = 0;
        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
        return v6;
    }
    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v29 = ((char *)((void *)v27)) + 6304;
    v30 = (uint32_t)(((uint64_t)v1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    v27->f0x1938_32 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
    ((struct s_140792d60_0 * (*)(FD_ANYARGS))sub_140792d60)(((char *)((void *)v27)) + 6464, ((char *)((void *)a1)) + 1472, __noarg);
    if ((v14->f0x21_8 & 1) != 0) {
        v31 = (uint64_t)local_28f9 & 0xfffffffffffffff0;
        if (v31 != 0) {
            *(ptr_u *)v31 = (void *)sub_145896370;
            *(ptr_u *)(v31 + 16) = a1;
        }
        v32 = (uint32_t)v16 - 56;
        *(ptr_u *)&local_28f9[65] = (void *)sub_145896050;
        *(ptr_u *)&local_28f9[73] = (void *)sub_1456cc0a0;
        *(ptr_u *)&local_28f9[81] = (void *)sub_145955790;
        if (v32 > 14) {
            v33 = 1;
        } else {
            v33 = *(uint32_u *)(g_146418968 + ((uint64_t)v32 << 2));
        }
        v34 = (uint64_t)local_2908;
    } else {
        v35 = (uint32_t)v16 - 56;
        *(uint64_u *)&local_28a0[96] = 0;
        *(uint128_u *)&local_28a0[80] = 0;
        if (v35 > 14) {
            v33 = 1;
        } else {
            v33 = *(uint32_u *)(g_146418968 + ((uint64_t)v35 << 2));
        }
        v34 = (uint64_t)local_28a0;
    }
    sub_1405b8eb0(((struct s_1405b8eb0_0 *)(v29)), ((struct s_1405b91b0_1 *)(local_2838)), v33, ((struct s_14006be10_32 *)(v34)));
    v6 = 0;
    sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2838)));
    return v6;
}

int32_t sub_1405b78e0(struct s_144edb0d0_0 *a1, struct s_1405b78e0_1 *a2)
{
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   == 2), 0)) {
        return sub_144edb0d0(a1, a2, 2);
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != 1), 0)) {
        return 35;
    }
    return sub_145348550(a1, a2, 2);
}

int8_t sub_1405b7950(struct s_1405b7950_0 *a1)
{
    uint32_t v1, v3;
    struct s_1405b7950_32 *v2;
    uint64_t v4;

    v1 = a1->f0x98_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        if (v2->f0x0_64 != 0) {
            if (sub_1405b79d0(v1) != 0) {
                v4 = sub_145311e60(((char *)((void *)a1)) + 160);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void *sub_1405b79d0(uint32_t a1)
{
    struct s_1405b79d0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1405b79d0_33 *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return NULL;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_1405b79d0_33 *)sub_14526f770(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                return (void *)v5->f0x1880_64;
            }
        }
    }
    return NULL;
}

int8_t sub_1405b7a40(uint32_t a1, uint32_t a2)
{
    return (a1 == a2) & (a1 != -1);
}

void *sub_1405b7a50(struct s_1405b7a50_0 *a1)
{
    struct s_1405bb360_0 *v1;
    struct s_1405b7a50_32 *v2;
    uint32_t v3;

    if ((uint8_t)sub_1405b7b00(a1) == 0) {
        if ((uint8_t)sub_1405bb7f0(a1, 0) == 0) {
            return NULL;
        }
    }
    v1 = (struct s_1405bb360_0 *)sub_1405bb2a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1405b7a50_32 *)a1->f0x540_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (uint32_t)sub_145310ee0(((struct s_142d67960_0 *)(((char *)((void *)v1)) + 0x7680)), v2->f0x48_64);
        return (void *)(v3 > -1 ? (uint64_t)v1 + (uint64_t)(uint32_t)v3 * 288 + 0x79d0 : 0);
    }
    if ((a1->f0x548_32 & 0xc0000000) == 0x40000000) {
        return sub_1405bb360(v1, ((char *)((void *)a1)) + 1352);
    }
    return NULL;
}

int32_t sub_1405b7b00(struct s_1405b7b00_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 == 6), 0)) {
        return sub_1405b7b80(a1);
    }
    if (v1 == 3) {
        v2 = sub_1405b7b80(a1);
        if ((uint8_t)v2 == 0) {
            return sub_144e2e0f0(*(uint32_u *)(a1->f0x10_64 + 156), 0);
        }
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else if (v1 == 4) {
        v4 = sub_1405b7b80(a1);
        if ((uint8_t)v4 == 0) {
            return sub_144e2df50(*(uint32_u *)(a1->f0x10_64 + 156));
        }
        v3 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_1405b7b80(struct s_1405b7b80_0 *a1)
{
    struct s_1405b7b80_33 *v1;
    struct s_1405b7b80_34 *v2;
    uint64_t v3, v4;
    uint8_t local_b0[92];

    v1 = (struct s_1405b7b80_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1405b7b80_34 *)v1->f0x11e8_64;
    if (v2 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor_5();
        v3 = sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_1451565c0(a1->f0x7b0_32, a1->f0x7c8_32) != 0) {
        v4 = sub_1407fb410(((struct s_1403e5eb0_0 *)(v1)), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904)));
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1405b7c30(struct s_1405b7c30_0 *a1)
{
    uint64_t v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;

    v1 = ((struct class_1465f6180 *)((struct class_1465f6180 *)((uint64_t)a1 + 1152)))->ctor_2();
    v2 = (struct s_1450cb0e0_0 *)a1->f0x468_64;
    if (v2 != NULL) {
        v1 = sub_1450cb0e0(v2, ((char *)((void *)a1)) + 1128);
    }
    a1->f0x468_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x460_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v1 = sub_1450cb0e0(v3, ((char *)((void *)a1)) + 1120);
    }
    a1->f0x460_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x148_64;
    if (v4 != NULL) {
        v1 = sub_1450cb0e0(v4, ((char *)((void *)a1)) + 328);
    }
    a1->f0x148_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)a1->f0x140_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v1 = sub_1450cb0e0(v5, ((char *)((void *)a1)) + 320);
    }
    a1->f0x140_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)a1->f0x138_64;
    if (v6 != NULL) {
        v1 = sub_1450cb0e0(v6, ((char *)((void *)a1)) + 312);
    }
    a1->f0x138_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)a1->f0x120_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v1 = sub_1450cb0e0(v7, ((char *)((void *)a1)) + 288);
    }
    a1->f0x120_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)a1->f0x118_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v1 = sub_1450cb0e0(v8, ((char *)((void *)a1)) + 280);
    }
    a1->f0x118_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x110_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = sub_1450cb0e0(v9, ((char *)((void *)a1)) + 272);
    }
    a1->f0x110_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)a1->f0xa8_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v1 = sub_1450cb0e0(v10, ((char *)((void *)a1)) + 168);
    }
    a1->f0xa8_64 = 0;
    return v1;
}

struct s_1405b7db0_0 *sub_1405b7db0(struct s_1405b7db0_0 *a1)
{
    a1->f0x98_64 = 0;
    a1->f0xa0_8 = 0;
    a1->f0xa4_32 = 0xfffcffff;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 61) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 113) = v256(0, 0, 0, 0);
    a1->f0xf8_64 = 0;
    a1->f0x100_16 = 0;
    a1->f0x108_32 = 0;
    a1->f0x450_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    a1->f0xf0_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 304) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 1120) = 0;
    a1->f0x470_32 = 0x1ffff;
    ((struct class_1465f6180 *)((struct class_1465f6180 *)((uint64_t)a1 + 1152)))->ctor();
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)a1)) + 9408)));
    *(uint64_u *)(((char *)((void *)a1)) + 9520) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 9528) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 9536) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 9544) = 0xff7fffffff7fffff;
    a1->f0x2550_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 9556) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    a1->f0x2574_16 = 0;
    a1->f0x2576_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 9592) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 9600) = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 9712) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 9744) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 9648) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 9920) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 9888) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 9936) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 9968) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 9976) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 9984) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 9992) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x2710) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x2730) = v256(0, 0, 0, 0);
    a1->f0x2750_32 = 0x41700000;
    *(uint128_u *)(((char *)((void *)a1)) + 0x2758) = 0;
    a1->f0x2768_64 = 0xbf80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2770) = 0;
    a1->f0x2780_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x2784) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 0x278c) = 0x4cbebc2000000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x2794_64 = 0;
    }
    a1->f0x279c_64 = 0;
    a1->f0x27a4_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 0x27a8) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 0x27b0) = 0x300000000;
    a1->f0x2576_8 = 0;
    a1->f0x27b8_32 = 0;
    a1->f0x27bc_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x27c0) = v256(0, 0, 0, 0);
    return a1;
}

struct class_1465f6180 *class_1465f6180::ctor()
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_1465f6180_vtbl *)((void *)&g_1465f6180));
    this->f0x10_64 = 128;
    this->f0x2030_32 = 0;
    return this;
}

void sub_1405b8040(struct class_146412c90 *a1)
{
    int32_t v1, v2, v4, v10;
    void *v3, *v6, *v9;
    int32_t v5;
    uint64_t v7;
    v256_t v8;
    uint8_t local_38[24];

    v1 = a1->f0x530_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = ((char *)((void *)a1)) + 560;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = ((char *)(v3)) + ((uint64_t)v4 << 6);
        if (v2 > *(uint32_u *)(((char *)(v6)) + 32)) {
            v7 = ((int64_t)v5 << 6) + (uint64_t)v3;
            a1->f0x530_32 = v5 - 1;
            v8 = *(v256_u *)(v7 - 64);
            v9 = ((char *)(v3)) + ((int64_t)(int32_t)v4 << 6);
            *(v256_u *)(((char *)(v9)) + 32) = *(v256_u *)(v7 - 32);
            *(v256_u *)v9 = v8;
        } else {
            if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + ((uint64_t)*(uint32_u *)(((char *)(v6)) + 52) << 4) + 14) == 1) {
                sub_1405c3ca0(a1, local_38);
            }
            v4 = v4 + 1;
        }
        v10 = a1->f0x530_32;
        if (v4 >= v10) break;
        v5 = v10;
    }
    return;
}

uint64_t sub_1405b80f0(struct s_1405bb2a0_0 *a1, uint32_t a2, void *a3)
{
    return sub_1405bb1d0(a1, a2, a3);
}

void sub_1405b8100(struct s_1405b8100_0 *a1, struct s_1405b8100_1 *a2)
{
    struct s_1405b8100_32 *v1;
    struct s_1405b8100_33 *v2;
    struct s_1405b8100_34 *v3;
    void *v4, *v6, *v11, *v13, *v15, *v21;
    uint32_t v5, v7, v17, v19, v20;
    int32_t v8;
    uint64_t v9, v10;
    v256_t v12;
    struct s_140792ee0_1 *v14;
    struct s_1405b8100_35 *v16;
    struct s_1405b8100_37 *v18;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1405b8100_32 *)a1->f0x10_64;
    v2 = (struct s_1405b8100_33 *)sub_1405bb2a0(v1, a1->f0x608_32);
    a2->f0xd8_64 = (uint64_t)v1;
    a2->f0xd0_64 = (uint64_t)v2;
    a2->f0x27ac_32 = a1->f0x6f0_32;
    v3 = (struct s_1405b8100_34 *)sub_1405b8590(a1->f0x720_32);
    a2->f0x128_64 = (uint64_t)v3;
    a2->f0x130_64 = sub_1405b83f0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x738_32);
    v4 = ((char *)((void *)a2)) + 336;
    a2->f0x2550_32 = *(uint32_u *)(v3 == NULL ? (uint64_t)&a1->f0x720_32 : (uint64_t)v3 + 8);
    v5 = a1->f0x548_32;
    a2->f0x27b4_32 = v5 >> 30;
    v6 = ((char *)((void *)a1)) + 560;
    a2->f0x27a8_32 = v5;
    if (v4 == v6) {
        v7 = v5;
    } else {
        v8 = a1->f0x530_32;
        a2->f0x450_32 = v8;
        if (v8 != 0) {
            v9 = (int64_t)v8 << 6;
            v10 = 0;
            do {
                v11 = ((char *)(v6)) + v10;
                v12 = *(v256_u *)v11;
                v13 = ((char *)(v4)) + v10;
                *(v256_u *)(((char *)(v13)) + 32) = *(v256_u *)(((char *)(v11)) + 32);
                *(v256_u *)v13 = v12;
                v10 = v10 + 64;
            } while (v9 != v10);
            v7 = a1->f0x548_32;
        } else {
            v7 = v5;
        }
    }
    if (__builtin_expect(!!(v7 != -1 && a1->f0x54c_32 != a2->f0x2550_32), 0)) {
        if ((sub_overflow_s32(0, v7 & 0xc0000000) | (uint8_t)sub_1405bb7f0(a1, 1)) == 0 && (*(uint8_t *)(a2->f0x128_64 + 49) & 0x20) == 0) {
            a2->f0x27b4_32 = 3;
            a2->f0x27a8_32 = 0xffffffff;
        }
    }
    *(v256_u *)(((char *)((void *)a2)) + 0x27c0) = *(v256_u *)(((char *)((void *)a1)) + 1368);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v14 = NULL;
    } else {
        v14 = (struct s_140792ee0_1 *)sub_1405bb190(((struct s_14055d480_35 *)(v2->f0x2a010_64)), v1);
    }
    sub_140792ee0(((char *)((void *)a2)) + 312, v14);
    v15 = ((char *)((void *)a1)) + 1472;
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a2)) + 9408)), ((struct s_140792d60_1 *)(v15)));
    v16 = (struct s_1405b8100_35 *)sub_144edb7b0(v1->f0x9c_32);
    if (v16 != NULL) {
        *(uint128_u *)(((char *)((void *)a2)) + 9592) = *(uint128_u *)(((char *)((void *)v16)) + 6608);
        *(uint128_t *)(((char *)((void *)a2)) + 0x2720) = *(uint128_t *)(((char *)((void *)v16)) + 6576);
        a2->f0x2750_32 = v16->f0x19c0_32;
    }
    sub_1405b95c0(a2, ((struct class_1464029b0 *)(v15)));
    sub_1405b87a0(a2);
    if (__builtin_expect(!!((uint8_t)sub_1405b8710(a1) != 0), 0)) {
        v17 = *(uint32_u *)(sub_144fcdf50(v1) + 0x49e8);
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) == 0) {
                if ((v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                    v21 = (void *)v18->f0x0_64;
                    if (v21 != NULL) {
                        local_48 = *(uint128_t *)(((char *)(v21)) + v19 * v18->f0x8_32 + 112);
                        sub_144dc3790(&local_48, &local_58);
                        *(uint128_t *)(((char *)((void *)a2)) + 9712) = local_58;
                        return;
                    }
                }
            }
        }
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 9712);
        *(uint128_t *)(((char *)((void *)a2)) + 9712) = local_58;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405b8510(a1) != 0), 0)) {
        *(uint128_t *)(((char *)((void *)a2)) + 9712) = *(uint128_t *)(sub_144fcdf50(v1) + 0x2ad0);
    }
    return;
}

uint64_t sub_1405b83f0(uint32_t a1, uint64_t a2)
{
    struct s_1405b83f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1405b83f0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (a2 & 0xffffffffffffff00) | ((v1->f0x8e8_64 != 0) & (v1->f0x11_8 >> 3));
    }
    return sub_1405b8430((uint32_t)a2, v2);
}

uint64_t sub_1405b8430(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v2, *v9, *v12;
    bool v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_148765718;
    v2 = *(ptr_u *)&g_148765720;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 != -1;
        return v4 ? (v4 ? (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16 : 0) + 4 : (a2 != 0 ? (uint64_t)&g_1487656f4 : (uint64_t)&g_1487656d0);
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 656;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) == a1) {
                    v3 = v14 | (v8 << 4);
                    v4 = v3 != -1;
                    return v4 ? (v4 ? (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16 : 0) + 4 : (a2 != 0 ? (uint64_t)&g_1487656f4 : (uint64_t)&g_1487656d0);
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v4 = v3 != -1;
    return v4 ? (v4 ? (uint64_t)v2 + (uint64_t)(v3 >> 4) * 656 + (uint64_t)(v3 & 0xf) * 40 + 16 : 0) + 4 : (a2 != 0 ? (uint64_t)&g_1487656f4 : (uint64_t)&g_1487656d0);
}

int8_t sub_1405b8510(struct s_1405b8510_0 *a1)
{
    struct s_1405b8510_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!((a1->f0x6f3_8 & 1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1405b8510_32 *)sub_144fcdf50(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x5f0_8 & 0x7f) == 0), 0)) {
        if ((uint8_t)sub_141fd3170(a1->f0x5d0_32, a1->f0x608_32) == 0) {
            return 0;
        }
        v2 = v1->f0x2c40_32;
        v3 = sub_140a570b0(a1->f0x5d0_32, a1->f0x608_32);
        if ((uint32_t)v3 > v2) {
            return 0;
        }
    } else {
        v3 = sub_1451ad1b0(((struct class_146399310 *)(v1)));
        if ((uint8_t)v3 != 0) {
            return 0;
        }
    }
    return 1;
}

void *sub_1405b8590(uint32_t a1)
{
    int32_t v1, v3, v4, v6, v8, v9, v12, v14, v15, v16, v18, v19, v20, v23, v25, v26, v27;
    void *v2, *v10, *v13, *v21, *v24;
    bool v5;
    uint128_t v7, v11, v22;
    uint64_t v17;

    v1 = *(uint32_u *)&g_147c32618;
    v2 = *(ptr_u *)&g_147c32620;
    v3 = a1 != 0 ? a1 : 0xe4df46d5;
    if (v1 == 0) {
        v4 = 0xffffffff;
        v5 = v4 == -1;
        return (void *)(v5 ? 0 : (v5 ? 0 : ((v4 & 0xf) << 6) + ((uint64_t)v2 + (uint64_t)(v4 >> 4) * 1040) + 16) + 8);
    }
    v6 = v1 - 1;
    v7 = (uint8_t)v3 & 0x7f;
    v8 = v3 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v2)) + (uint64_t)v9 * 1040;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 6)) != v3) goto continue_1405b860c;
                v16 = (v9 << 4) | v15;
                v17 = v16 != -1 ? ((v15 & 0xf) << 6) + ((uint64_t)(v16 >> 4) * 1040 + (uint64_t)v2) + 16 : 0;
                if (v16 == -1) goto break_1405b865f;
                return (void *)(v17 + 8);
            continue_1405b860c:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
break_1405b865f:
    v19 = 0x1c9be8d;
    for (;;) {
        v20 = v19 & v6;
        v21 = ((char *)(v2)) + (uint64_t)v20 * 1040;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, u128(0x5555555555555555, 0x5555555555555555)));
        if (v23 != 0) {
            v24 = ((char *)(v21)) + 16;
            v25 = (uint16_t)v23;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(((char *)(v24)) + (v26 << 6)) == 0xe4df46d5) {
                    v4 = v26 | (v20 << 4);
                    v5 = v4 == -1;
                    return (void *)(v5 ? 0 : (v5 ? 0 : ((v4 & 0xf) << 6) + ((uint64_t)v2 + (uint64_t)(v4 >> 4) * 1040) + 16) + 8);
                }
                v27 = (v25 - 1) & v25;
                v25 = v27;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
            v4 = 0xffffffff;
            break;
        }
        v19 = v20 + 1;
    }
    v5 = v4 == -1;
    return (void *)(v5 ? 0 : (v5 ? 0 : ((v4 & 0xf) << 6) + ((uint64_t)v2 + (uint64_t)(v4 >> 4) * 1040) + 16) + 8);
}

int8_t sub_1405b8710(struct s_1405b8710_0 *a1)
{
    struct s_1405b8710_32 *v1;
    struct s_1405b8710_33 *v2;
    struct s_1405b8710_34 *v3, *v4;

    if (__builtin_expect(!!((a1->f0x6f3_8 & 2) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1405b8710_32 *)a1->f0x10_64;
    v2 = (struct s_1405b8710_33 *)sub_144fcdf50(v1);
    if (v2 == NULL || v2->f0x2b58_32 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1451ad1b0(((struct class_146399310 *)(v2))) != 0) {
        return 0;
    }
    v3 = (struct s_1405b8710_34 *)sub_144f200a0(a1->f0x608_32);
    if (v3 != NULL) {
        v4 = (struct s_1405b8710_34 *)sub_144f20050(v1->f0x9c_32);
        if (v4 == NULL) {
            v3 = v4;
        } else {
            v3 = (struct s_1405b8710_34 *)sub_144ffa120(((struct s_144ffa120_0 *)(v4)), v3);
            if (v3 != NULL) {
                v3 = (struct s_1405b8710_34 *)sub_144fd5390(v3->f0x50_32);
                if ((uint8_t)(uint64_t)v3 != 0) {
                    return 0;
                }
            }
        }
    }
    return v2->f0xb243_8 >> 7;
}

void sub_1405b87a0(struct s_1405b87a0_0 *a1)
{
    struct s_1405b87a0_32 *v1;
    uint32_t v2, v7, v9, v11, v18, v20, v32, v36, v37;
    struct s_144f02e30_0 *v3;
    struct s_1405b87a0_33 *v4;
    uint64_t v5, v13, v14, v27, v33, v35, v38, v39, v52;
    struct s_1405b87a0_34 *v6;
    struct s_1405b87a0_35 *v8;
    struct s_1405b87a0_44 *v10;
    void *v12, *v49, *v50;
    struct s_1405b87a0_45 *v15;
    struct s_1405b87a0_46 *v16;
    struct s_1405b87a0_47 *v17;
    struct s_1405b87a0_36 *v19;
    struct s_1405b87a0_37 *v21;
    struct s_140302130_0 *v22;
    uint8_t v23;
    struct s_1405b87a0_38 *v24;
    struct s_1405b87a0_39 *v25;
    uint128_t v26, v30, v31, v41, v42, v43, v44, v45, v46, v47;
    struct s_1451f20e0_0 *v28;
    struct s_1405b87a0_40 *v29;
    struct s_1405b87a0_48 *v34;
    bool v40;
    struct s_1405b87a0_41 *v48;
    struct s_1405b87a0_42 *v51;
    struct s_1405b87a0_43 *v53;
    uint8_t local_98[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1405b87a0_32 *)a1->f0xd8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1405b87a0_33 *)sub_144f02e30(v3, 0);
    if (v4 == NULL) {
        return;
    }
    if ((int32_t)sub_145264da0(((char *)((void *)v4)) + 32, v1) < 0) {
        return;
    }
    v5 = sub_144ef6280(v2);
    if (v5 == 0) {
        return;
    }
    if ((*(uint8_t *)(v5 + 31) & 2) == 0 && (*(uint8_t *)(v5 + 171) & 2) == 0) {
        return;
    }
    v6 = (struct s_1405b87a0_34 *)sub_144f3a220(v4->f0xe80_32);
    if (v6 == NULL) {
        return;
    }
    if ((~v6->f0xa4_32 & 0x7ffe) != 0) {
        v7 = v6->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) != 0) {
            a1->f0xa4_32 = v7;
        }
    }
    v8 = (struct s_1405b87a0_35 *)sub_144efb210(v6->f0x9c_32);
    if (v8 != NULL) {
        local_78 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_78, local_98);
        if ((uint8_t)sub_140fb21f0(((struct s_1401b13b0_0 *)(v8)), local_98) != 0) {
            a1->f0xc0_32 = v8->f0x184_32;
            if ((~v6->f0xa4_32 & 0x7ffe) != 0) {
                v9 = v6->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v9, v9 >> 16) == 0) {
                    v10 = (struct s_1405b87a0_44 *)sub_144da6540(v6->f0x9c_32);
                    if (v10 != NULL) {
                        *(uint32_u *)local_98 = 0;
                        v11 = v10->f0x1394_32;
                        if (v11 != 0) {
                            v12 = (void *)v10->f0x1398_64;
                            v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
                            v14 = 0;
                            do {
                                v15 = (struct s_1405b87a0_45 *)sub_144f1f810(*(uint32_u *)(((char *)(v12)) + v14));
                                if (v15 == NULL) goto continue_b57;
                                v16 = (struct s_1405b87a0_46 *)sub_144f93d60(v15->f0x24_32, ((void *)(v15->f0x28_64)), 155);
                                if (v16 == NULL) goto continue_b57;
                                if ((uint8_t)sub_1443b4500(((struct s_1443b4500_0 *)(v16->f0x10_64)), v16->f0x18_16, local_98) == 0) goto continue_b57;
                                v17 = (struct s_1405b87a0_47 *)sub_142afa5a0(*(uint32_u *)local_98);
                                if (v17 != NULL && v15->f0x10_32 == v17->f0x50_32) {
                                    a1->f0xc4_32 = v15->f0x14_32;
                                }
                            continue_b57:
                                v14 = v14 + 12;
                            } while (v13 != v14);
                        }
                    }
                }
            }
        }
    }
    v18 = v6->f0x9c_32;
    v19 = (struct s_1405b87a0_36 *)sub_145238d70(v18);
    if (v19 == NULL || v19->f0x58_32 == -1 || v19->f0x5c_32 == 0xffff) {
        v20 = v18;
    } else {
        a1->f0xa0_8 = (v19->f0x74_8 >> 2) & 1;
        v20 = v6->f0x9c_32;
    }
    v21 = (struct s_1405b87a0_37 *)sub_1450bd950(v20);
    if (v21 != NULL) {
        a1->f0x5c_8 = v21->f0x10_8 >> 7;
        v22 = (struct s_140302130_0 *)sub_145491cc0(v21->f0x330_32, v21->f0x334_8);
        if (v22 != NULL) {
            a1->f0x58_f32 = as_f32((uint32_t)sub_143aa1b20(v22)) * 57.295776f;
        }
        v23 = v21->f0x1d80_8;
        if (v23 != 255) {
            v24 = (struct s_1405b87a0_38 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)((void *)v21)) + (uint64_t)v23 * 24 + 1904)));
            if (v24 != NULL) {
                if ((uint8_t)sub_14528cc90(v24) != 0) {
                    v25 = (struct s_1405b87a0_39 *)sub_140677150(((char *)((void *)v21)) + 1840);
                    if (v25 != NULL) {
                        sub_144f7ad70(v25->f0x8_32, v25->f0xc_8, local_98, ((struct s_140005a50_0 *)(((char *)((void *)v25)) + 16)));
                        sub_144f7ad70(v25->f0x8_32, v25->f0xc_8, &local_58, ((struct s_140005a50_0 *)(((char *)((void *)v25)) + 32)));
                        *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_98, local_58), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        sub_144f7ab60(v25, ((struct s_140005a50_0 *)(local_98)));
                        *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)local_98;
                        sub_144f7ab60(v25, ((struct s_140005a50_0 *)(local_98)));
                        v26 = *(uint128_t *)local_98;
                        *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                        v27 = (__clobbered_r9 & 0xffffffffffffff00) | v21->f0x1db1_8;
                        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 9888);
                        a1->f0x90_8 = (uint8_t)sub_143bdb7b0(((struct s_143bdb7b0_0 *)(v24)), ((uint64_t)(&local_68)), v25, v27);
                        a1->f0x98_64 = sub_144de7c70(v24->f0x1270_32);
                    }
                }
            }
        }
        sub_1405f3dd0(((struct s_14020bbd0_32 *)(local_98)), v6);
        v28 = ((struct s_140001550_33 *)(*(ptr_u *)local_98));
        if ((uint8_t)sub_1451f20e0(v28) != 0) {
            v29 = (struct s_1405b87a0_40 *)sub_140d7cf30(((struct s_140d7cf30_0 *)(local_98)));
            if (v29 != NULL && v29->f0xb0_64 != -1 && v29->f0x94_8 != 4) {
                v30 = *(uint32_u *)&g_14929bc74;
                *(uint128_t *)(((char *)((void *)a1)) + 96) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0)), v_fadd32x4(*(uint128_t *)(((char *)((void *)v29)) + 48), *(uint128_u *)(((char *)((void *)v29)) + 32)), v_fadd32x4(*(uint128_t *)(((char *)((void *)v29)) + 80), *(uint128_u *)(((char *)((void *)v29)) + 64))), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)&v29->f0xa0_32;
                v31 = *(uint128_t *)&v29->f0xa0_32;
                *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                v32 = v29->f0x9c_32;
                v33 = (uint64_t)v32 & 0x1ffff;
                if (__builtin_expect(!!(v33 != 0x1ffff), 0)) {
                    v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                    if (v34 == NULL) {
                        v35 = 0;
                    } else {
                        v36 = v34->f0x30_32;
                        v37 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                        v35 = (((v32 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) == 0 ? v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64 : 0;
                    }
                } else {
                    v35 = 0;
                }
                a1->f0x98_64 = v35;
                a1->f0x58_f32 = as_f32((uint32_t)as_u128(atan2f(v29->f0xa0_32, (uint128_t)v29->f0xa4_32 ^ u128(0x8000000080000000, 0x8000000080000000)))) * 57.295776f;
                v38 = ((uint64_t)(sub_1405f4f70(((struct s_14000cce0_39 *)(v28)), v29, 0, 1, 0)));
                v39 = ((uint64_t)(sub_1405f4f70(((struct s_14000cce0_39 *)(v28)), v29, 1, 1, 0)));
                v40 = v38 == 0;
                if (__builtin_expect(!!(((v39 == 0) | v40) != 0), 0)) {
                    if (v40) {
                        a1->f0x90_8 = 1;
                    } else {
                        a1->f0x90_8 = 0;
                    }
                } else {
                    v41 = *(uint128_t *)(((char *)((void *)a1)) + 9888);
                    v42 = v_fsub32x4(*(uint128_t *)v38, v41);
                    v43 = v_fsub32x4(*(uint128_t *)(v39 + 16), v41);
                    v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    a1->f0x90_8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                }
            }
        }
        v20 = v6->f0x9c_32;
    }
    v48 = (struct s_1405b87a0_41 *)sub_1450bd950(v20);
    if (v48 != NULL) {
        v49 = (void *)v48->f0x2148_64;
        if (v49 != NULL && (v48->f0x11_8 & 1) == 0) {
            v50 = ((char *)(v49)) + 0x35740;
            sub_140066dc0(((struct s_140066dc0_0 *)(v50)));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                sub_140066dc0(((struct s_140066dc0_0 *)(v50)));
                *(uint128_t *)(((char *)((void *)a1)) + 9888) = *(uint128_t *)v50;
            }
        }
    }
    v51 = (struct s_1405b87a0_42 *)sub_14526f770(v6->f0x9c_32);
    if (v51 != NULL && v51->f0x1888_64 != 0) {
        sub_142e84e30(((struct s_140014c20_0 *)(local_98)), v6);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)local_98;
    }
    v52 = *(uint64_u *)atan2f;
    *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a1)) + 9888);
    a1->f0x50_32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v52))(v6->f0x44_32, v6->f0x54_32);
    a1->f0x54_32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v52))(v6->f0x44_32, v6->f0x54_32);
    v53 = (struct s_1405b87a0_43 *)sub_140a0f4b0(0x1516e7d2);
    if (v53 != NULL) {
        *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)v53)) + 16);
        a1->f0xbc_32 = v53->f0x24_32;
        if (v53->f0x13c_32 != 0) {
            sub_140792b40(((char *)((void *)a1)) + 168, ((struct s_1400016d0_33 *)(((char *)((void *)v53)) + 240)));
        }
    }
    return;
}

void sub_1405b8eb0(struct s_1405b8eb0_0 *a1, struct s_1405b91b0_1 *a2, uint32_t a3, struct s_1405b8eb0_3 *a4)
{
    uint32_t v1, v4, v5, v6, v9;
    uint64_t v2, v8, v11, v12, v13;
    struct s_1405b8eb0_32 *v3;
    void *v7, *v10;

    v1 = a1->f0x98_32;
    if (v1 == 0x1ffff) {
        v2 = a4->f0x60_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a4 + 15) & 0xfffffffffffffff0); return;
        }
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = a3;
    v5 = v1 & 0x1ffff;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v3->f0x30_32) != 0) {
        v2 = a4->f0x60_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a4 + 15) & 0xfffffffffffffff0); return;
        }
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = a4->f0x60_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a4 + 15) & 0xfffffffffffffff0); return;
        }
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        v2 = a4->f0x60_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a4 + 15) & 0xfffffffffffffff0); return;
        }
        return;
    }
    v8 = (uint64_t)v7 + v5 * v3->f0x8_32 + 156;
    v9 = *(uint32_u *)v8;
    if (__builtin_expect(!!(a3 == 2), 0)) {
        if ((uint8_t)sub_1404399a0(v9) != 0) {
            v2 = a4->f0x60_64;
            if (v2 != 0) {
                ((fn_t)v2)(((uint64_t)a4 + 15) & 0xfffffffffffffff0); return;
            }
            return;
        }
        sub_141868520(v9);
        if ((uint8_t)sub_1443b4450(*(uint32_u *)v8, a2) == 0) {
            v2 = a4->f0x60_64;
            if (v2 != 0) {
                ((fn_t)v2)(((uint64_t)a4 + 15) & 0xfffffffffffffff0); return;
            }
            return;
        }
        v10 = ((char *)((void *)a1)) + 48;
        if (v10 == a4) {
            v4 = 1;
            goto L_b12;
        }
        v11 = a1->f0x90_64;
        if (v11 != 0) {
            ((fn_t)v11)(v10);
        }
        v12 = a4->f0x58_64;
        v4 = 1;
    } else {
        if ((uint8_t)sub_1405b9030(v9, a2) == 0) {
            v2 = a4->f0x60_64;
            if (v2 != 0) {
                ((fn_t)v2)(((uint64_t)a4 + 15) & 0xfffffffffffffff0); return;
            }
            return;
        }
        v10 = ((char *)((void *)a1)) + 48;
        if (v10 == a4) goto L_b12;
        v13 = a1->f0x90_64;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            ((fn_t)v13)(v10);
        }
        v12 = a4->f0x58_64;
    }
    if (v12 != 0) {
        ((fn_t)v12)(v10, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x80_64 = a4->f0x50_64;
    a1->f0x88_64 = v12;
    a1->f0x90_64 = a4->f0x60_64;
L_b12:
    a1->f0x16c_32 = v4;
    a1->f0x171_8 = 1;
    v2 = a4->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a4 + 15) & 0xfffffffffffffff0); return;
    }
    return;
}

int32_t sub_1405b9030(uint32_t a1, struct s_1405b91b0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_2808[10208];

    __chkstk();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149af5740)));
    if (__builtin_expect(!!((uint8_t)sub_1405b90e0(a1) == 0), 1)) {
        v1 = *(uint32_u *)&g_149af5764;
        if (__builtin_expect(!!(v1 != *(uint32_u *)&g_149af5760), 1)) {
            *(uint32_u *)&g_149af5764 = v1 + 1;
            v2 = (uint64_t)v1 * 0x27f0;
            sub_1405b91b0(((struct s_1405b91b0_0 *)(local_2808)), a2);
            *(uint32_u *)(g_149af5770 + v2) = a1;
            sub_1405b91b0(((struct s_1405b91b0_0 *)(((char *)((void *)&g_149af5780)) + v2)), ((struct s_1405b91b0_1 *)(local_2808)));
            sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2808)));
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149af5740)));
            return v3;
        }
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149af5740)));
    return v3;
}

int8_t sub_1405b90e0(uint32_t a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6, v7, v8;

    v1 = *(uint32_u *)&g_149b95374;
    v2 = (uint64_t)v1 * 0x27f0;
    v3 = v2 + (uint64_t)&g_149b95380;
    if (v1 != 0) {
        v4 = (uint64_t)&g_149b95380;
        while (*(uint32_u *)v4 != a1) {
            if (__builtin_expect(!!(v2 == 0x27f0), 0)) {
                v4 = v3;
                break;
            }
            v4 = v4 + 0x27f0;
            v2 = v2 - 0x27f0;
        }
    } else {
        v4 = (uint64_t)&g_149b95380;
    }
    v5 = *(uint32_u *)&g_149af5764;
    v6 = (uint64_t)v5 * 0x27f0;
    v7 = v6 + (uint64_t)&g_149af5770;
    if (v5 == 0) {
        v8 = (uint64_t)&g_149af5770;
    } else {
        v8 = (uint64_t)&g_149af5770;
        do {
            if (*(uint32_u *)v8 == a1) {
                return ((v8 ^ v7) | (v4 ^ v3)) != 0;
            }
            v8 = v8 + 0x27f0;
            v6 = v6 - 0x27f0;
        } while (v6 != 0);
        v8 = v7;
    }
    return ((v8 ^ v7) | (v4 ^ v3)) != 0;
}

void sub_1405b9180(struct s_1405b9180_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x708_32;
    if (((uint8_t)~v1 & 0xa0) != 0) {
        a1->f0x708_16 = v1 | 0xa0;
    }
    return;
}

void sub_1405b91a0(struct s_1452c44c0_0 *a1)
{
    sub_1405bece0(a1, 0x406be373); return;
}

struct s_1405b91b0_0 *sub_1405b91b0(struct s_1405b91b0_0 *a1, struct s_1405b91b0_1 *a2)
{
    struct s_1450caf90_0 *v1;
    int32_t v2, v12;
    uint64_t v3, v5, v13, v16, v25, v26;
    void *v4, *v14, *v15, *v17, *v19, *v23, *v24, *v27, *v29;
    struct s_1450caf90_0 *v6;
    struct s_1450caf90_0 *v7;
    struct s_1450caf90_0 *v8;
    struct s_1450caf90_0 *v9;
    struct s_1450caf90_0 *v10;
    struct s_1450caf90_0 *v11;
    v256_t v18, v28, v30;
    struct s_1450caf90_0 *v20;
    struct s_1450caf90_0 *v21;
    uint32_t v22;

    memcpy(a1, a2, 168);
    v1 = (struct s_1450caf90_0 *)a2->f0xa8_64;
    a1->f0xa8_64 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450caf90(v1, ((char *)((void *)a1)) + 168);
    }
    a1->f0xc0_64 = a2->f0xc0_64;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)a2)) + 176);
    *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)(((char *)((void *)a2)) + 208);
    a1->f0xe0_64 = a2->f0xe0_64;
    a1->f0xe8_64 = 0;
    a1->f0xf0_16 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_16 = 0;
    v2 = a2->f0x108_32;
    a1->f0x108_32 = v2;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 4;
        v4 = ((char *)((void *)a2)) + 232;
        v5 = 0;
        for (;;) {
            *(uint128_u *)(((char *)((void *)a1)) + 232 + v5) = *(uint128_u *)(((char *)(v4)) + v5);
            v5 = v5 + 16;
            if (v3 == v5) break;
        }
    }
    v6 = (struct s_1450caf90_0 *)a2->f0x110_64;
    a1->f0x110_64 = (uint64_t)v6;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1450caf90(v6, ((char *)((void *)a1)) + 272);
    }
    v7 = (struct s_1450caf90_0 *)a2->f0x118_64;
    a1->f0x118_64 = (uint64_t)v7;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1450caf90(v7, ((char *)((void *)a1)) + 280);
    }
    v8 = (struct s_1450caf90_0 *)a2->f0x120_64;
    a1->f0x120_64 = (uint64_t)v8;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_1450caf90(v8, ((char *)((void *)a1)) + 288);
    }
    *(uint128_u *)(((char *)((void *)a1)) + 296) = *(uint128_u *)(((char *)((void *)a2)) + 296);
    v9 = (struct s_1450caf90_0 *)a2->f0x138_64;
    a1->f0x138_64 = (uint64_t)v9;
    if (v9 != NULL) {
        sub_1450caf90(v9, ((char *)((void *)a1)) + 312);
    }
    v10 = (struct s_1450caf90_0 *)a2->f0x140_64;
    a1->f0x140_64 = (uint64_t)v10;
    if (v10 != NULL) {
        sub_1450caf90(v10, ((char *)((void *)a1)) + 320);
    }
    v11 = (struct s_1450caf90_0 *)a2->f0x148_64;
    a1->f0x148_64 = (uint64_t)v11;
    if (v11 != NULL) {
        sub_1450caf90(v11, ((char *)((void *)a1)) + 328);
    }
    v12 = a2->f0x450_32;
    a1->f0x450_32 = v12;
    if (v12 != 0) {
        v13 = (int64_t)v12 << 6;
        v14 = ((char *)((void *)a2)) + 336;
        v15 = ((char *)((void *)a1)) + 336;
        v16 = 0;
        for (;;) {
            v17 = ((char *)(v14)) + v16;
            v18 = *(v256_u *)v17;
            v19 = ((char *)(v15)) + v16;
            *(v256_u *)(((char *)(v19)) + 32) = *(v256_u *)(((char *)(v17)) + 32);
            *(v256_u *)v19 = v18;
            v16 = v16 + 64;
            if (v13 == v16) break;
        }
    }
    v20 = (struct s_1450caf90_0 *)a2->f0x460_64;
    a1->f0x460_64 = (uint64_t)v20;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_1450caf90(v20, ((char *)((void *)a1)) + 1120);
    }
    v21 = (struct s_1450caf90_0 *)a2->f0x468_64;
    a1->f0x468_64 = (uint64_t)v21;
    if (v21 != NULL) {
        sub_1450caf90(v21, ((char *)((void *)a1)) + 1128);
    }
    a1->f0x470_32 = a2->f0x470_32;
    a1->f0x488_32 = a2->f0x488_32;
    a1->f0x480_64 = (uint64_t)&g_1465f6180;
    a1->f0x490_64 = 128;
    v22 = a2->f0x494_32;
    if (v22 != 0) {
        if (__builtin_expect(!!(v22 > 128), 0)) {
            a1->f0x490_32 = v22;
        }
        v23 = ((char *)((void *)a2)) + 1184;
        v24 = ((char *)((void *)a1)) + 1184;
        v25 = (uint64_t)v22 << 6;
        v26 = 0;
        do {
            v27 = ((char *)(v23)) + v26;
            v28 = *(v256_u *)v27;
            v29 = ((char *)(v24)) + v26;
            *(v256_u *)(((char *)(v29)) + 32) = *(v256_u *)(((char *)(v27)) + 32);
            *(v256_u *)v29 = v28;
            v26 = v26 + 64;
        } while (v25 != v26);
        a1->f0x494_32 = v22;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 9388) = *(uint128_u *)(((char *)((void *)a2)) + 9388);
    *(uint128_t *)(((char *)((void *)a1)) + 9376) = *(uint128_t *)(((char *)((void *)a2)) + 9376);
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)a1)) + 9408)), ((struct s_1411e4d50_1 *)(((char *)((void *)a2)) + 9408)));
    *(uint128_t *)(((char *)((void *)a1)) + 9520) = *(uint128_t *)(((char *)((void *)a2)) + 9520);
    *(uint128_t *)(((char *)((void *)a1)) + 9536) = *(uint128_t *)(((char *)((void *)a2)) + 9536);
    memcpy(((char *)((void *)a1)) + 9552, ((char *)((void *)a2)) + 9552, 580);
    a1->f0x2794_64 = a2->f0x2794_64;
    a1->f0x27dc_32 = a2->f0x27dc_32;
    v30 = *(v256_u *)(((char *)((void *)a2)) + 0x279c);
    *(v256_u *)(((char *)((void *)a1)) + 0x27bc) = *(v256_u *)(((char *)((void *)a2)) + 0x27bc);
    *(v256_u *)(((char *)((void *)a1)) + 0x279c) = v30;
    return a1;
}

void sub_1405b9570(struct class_146412c90 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1405c2300(a1);
    sub_144ecf9b0(); return;
}

void sub_1405b9590(struct class_146412c90 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x758_32 = 0xbf800000;
    sub_144ecf9b0(); return;
}

void sub_1405b95c0(struct s_1405b95c0_0 *a1, struct s_1405b95c0_1 *a2)
{
    struct s_1405b95c0_32 *v1, *v55, *v132, *v206;
    uint32_t v2, v6, v43, v56, v95, v104, v106, v107, v117, v120, v121, v128, v130, v131, v133, v142,
        v144, v163, v164, v166, v167, v168, v169, v170, v172, v173, v176, v180, v184, v185, v186, v188,
        v192, v196, v199, v207, v208, v209;
    struct s_1405b95c0_33 *v3;
    struct s_1405b95c0_34 *v4;
    bool v5, v140;
    uint8_t v7;
    uint128_t v8, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v38, v41, v42, v45, v46, v50, v51, v58, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v98,
        v99, v100, v102, v103, v109, v110, v111, v112, v123, v135, v136, v137, v138, v146, v147, v148,
        v179;
    void *v9, *v16, *v17, *v34, *v36, *v47, *v48, *v52, *v54, *v59, *v101, *v127, *v129, *v145, *v154,
        *v155, *v158, *v178, *v181, *v183, *v202;
    struct s_140493a30_0 *v10;
    struct s_1405bb340_0 *v11;
    float v32, v113, v114;
    struct s_1405b95c0_35 *v33;
    struct s_1405b95c0_36 *v35;
    uint8_t v37, v40, v64, v97, v118, v151, v165, v171, v191;
    struct s_1405b95c0_37 *v39, *v190;
    int32_t v44, v201;
    int64_t v49, v203;
    uint64_t v53, v108, v122, v134, v150, v160, v161, v175, v177, v194, v195, v200;
    struct s_1405b95c0_38 *v57;
    struct s_1405b95c0_57 *v71;
    struct s_1405b95c0_58 *v72;
    struct s_1453110b0_0 *v73;
    struct s_1405b95c0_40 *v92;
    struct s_1405b95c0_41 *v93;
    struct s_1405b95c0_60 *v94;
    struct s_1405b95c0_42 *v96;
    struct s_1405b95c0_44 *v105;
    struct s_1405b95c0_54 *v115;
    struct s_1405b95c0_55 *v116;
    struct s_1405b95c0_56 *v119;
    struct s_1405b95c0_45 *v124;
    struct s_1405b95c0_46 *v125;
    struct s_1405b95c0_47 *v126, *v182;
    struct s_1405b95c0_48 *v139;
    struct s_1405bc390_1 *v141, *v174, *v189;
    struct s_14546b690_1 *v143;
    struct s_144ef62d0_0 *v149;
    struct s_1405b95c0_49 *v152;
    struct s_1405b95c0_50 *v153;
    struct s_144f02e30_0 *v156;
    struct s_1405b95c0_59 *v157;
    struct s_1405b95c0_51 *v159;
    struct s_1405b95c0_52 *v162;
    uint16_t v187;
    uint16_t v193, v198, v204;
    struct s_1405b95c0_62 *v197;
    struct s_1405b95c0_53 *v205;
    uint64_t local_398;
    uint64_t local_390;
    uint8_t local_388[32];
    uint128_t local_368;
    uint32_t local_354;
    uint32_t local_350;
    uint8_t local_34c[4];
    uint128_t local_348;
    uint8_t local_338[92];
    uint128_t local_2a8;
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
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = (struct s_1405b95c0_32 *)a1->f0xd8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1405b95c0_33 *)sub_14526f770(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xd0_64 == 0), 1)) {
        return;
    }
    v4 = (struct s_1405b95c0_34 *)sub_1450bd950(v2);
    v5 = v4 == NULL;
    if (v5) {
        local_1f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_1f8, &local_368);
        v6 = 0;
    } else {
        v7 = v4->f0x10_8;
        local_1e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_1e8, &local_368);
        if (v7 < 0) {
            v8 = *(uint128_t *)(((char *)((void *)v4)) + 5920);
            v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                local_368 = v8;
            }
        } else {
            v6 = 0;
        }
    }
    v9 = ((char *)((void *)a1)) + 9664;
    *(uint128_t *)v9 = local_368;
    sub_144ff9ee0(a2, local_338, 0);
    *(uint128_t *)&a1->f0x25f0_32 = *(uint128_t *)local_338;
    sub_144ff9ee0(a2, &local_348, 1);
    v10 = (struct s_140493a30_0 *)sub_144f200a0(a2->f0x48_32);
    if (v10 != NULL) {
        v11 = (struct s_1405bb340_0 *)sub_1452a8db0(((struct s_1400016d0_33 *)(a1->f0xd8_64)), v10, 0);
        if (v11 != NULL) {
            if ((uint8_t)sub_1405bb340(v11, local_338) != 0) {
                v12 = *(uint128_t *)local_338;
                local_348 = v12;
                *(uint128_t *)&a1->f0x25f0_32 = v12;
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 9728) = local_348;
    a1->f0x2794_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 9888) = *(uint128_t *)v9;
    v13 = *(uint128_t *)v9;
    v14 = *(uint128_t *)&a1->f0x25f0_32;
    v15 = v_fsub32x4(v13, v14);
    v16 = ((char *)((void *)a1)) + 9920;
    *(uint128_t *)v16 = v15;
    v17 = ((char *)((void *)a1)) + 9936;
    *(uint128_t *)v17 = *(uint128_t *)v16;
    a1->f0x26d8_32 = 0;
    v18 = *(uint128_t *)v17;
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), 0x3f800000);
    *(uint128_t *)v17 = v23;
    v24 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    *(uint128_t *)v16 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v15), 0x3f800000);
    a1->f0x2764_f32 = as_f32((uint32_t)as_u128(atan2f(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v23, v23, 1, 1, 3, 3)))) * 57.295776f;
    v28 = v_fsub32x4(v14, v13);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32(rsqrtss((uint32_t)v31));
    a1->f0x2778_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32) & insert128(v31, as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * as_f32((uint32_t)v31), 0.5f), v32, v32) * as_f32((uint32_t)v31)), 0, 32);
    sub_140792ee0(((char *)((void *)a1)) + 312, ((struct s_1400016d0_33 *)(sub_1405bb190(((struct s_14055d480_35 *)(*(uint64_u *)(a1->f0xd0_64 + 0x2a010))), ((void *)(a1->f0xd8_64))))));
    v33 = (struct s_1405b95c0_35 *)a1->f0xd0_64;
    v34 = (void *)sub_144f200a0(a2->f0x48_32);
    sub_140792c10(((char *)((void *)a1)) + 328, ((struct s_1400016d0_33 *)(sub_1405bb190(((struct s_14055d480_35 *)(v33->f0x2a010_64)), v34))));
    sub_1405bc7f0(((struct s_1400016d0_33 *)(a1->f0xd8_64)), ((char *)((void *)a1)) + 0x2770, ((char *)((void *)a1)) + 0x2774, v6);
    sub_1405bbc00(a1);
    v35 = (struct s_1405b95c0_36 *)v3->f0x1be8_64;
    local_390 = (uint64_t)v9;
    local_398 = (uint64_t)&a1->f0x25f0_32;
    if (v35 != NULL) {
        *(uint128_t *)(((char *)((void *)a1)) + 0x2710) = *(uint128_t *)(((char *)((void *)v35)) + 16);
        a1->f0x271c_32 = v35->f0x24_32;
        if (v35->f0x13c_32 != 0) {
            sub_140792b40(((char *)((void *)a1)) + 1120, ((struct s_1400016d0_33 *)(((char *)((void *)v35)) + 240)));
        }
        v36 = (void *)local_398;
        if ((v35->f0x2c_8 & 8) != 0) {
            a1->f0x279a_8 = a1->f0x279a_8 | 4;
        }
    } else {
        v36 = ((char *)((void *)a1)) + 9712;
    }
    if (!v5) {
        v37 = v4->f0x1d80_8;
        if (__builtin_expect(!!(v37 != 255), 0)) {
            if (sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)((void *)v4)) + (uint64_t)v37 * 24 + 1904))) != 0) {
                a1->f0x2799_8 = a1->f0x2799_8 | 0x20;
                if ((uint8_t)sub_1405bb770(((struct class_14651f080 *)(v4))) != 0) {
                    a1->f0x2798_8 = a1->f0x2798_8 | 8;
                }
            }
        }
    }
    v38 = local_368;
    v39 = (struct s_1405b95c0_37 *)a1->f0x128_64;
    *(uint32_u *)&local_388[28] = v6;
    if (v39 == NULL) {
        v40 = 0;
        v41 = 0x41c80000;
        v42 = v38;
    } else {
        v43 = v39->f0x30_32;
        if ((v43 >> 9) & 1) {
            v41 = 0x41c80000;
            v42 = *(uint128_t *)v36;
            v40 = 1;
        } else if ((v43 >> 10) & 1) {
            v40 = 1;
            v41 = (uint128_t)as_u32(a1->f0x271c_f32 * 1.5f);
            v42 = *(uint128_t *)(((char *)((void *)a1)) + 0x2710);
        } else {
            if ((v43 >> 11) & 1) {
                v42 = *(uint128_t *)(((char *)((void *)a1)) + 0x2720);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v42, 0)) & 7) != 0) {
                    v41 = a1->f0x2750_32;
                    v40 = 1;
                    goto L_b19;
                }
            }
            v40 = (v43 >> 12) & 1;
            v41 = 0x41c80000;
            v42 = v38;
        }
    }
L_b19:
    v44 = a1->f0x108_32;
    if (__builtin_expect(!!(v44 != 0), 0)) {
        if (v44 < 1) {
            v45 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v46 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v47 = (void *)local_398;
        } else {
            sub_1405bc590(((struct s_1405bbc00_34 *)(a1->f0xe8_64)), local_338, local_388);
            v45 = *(uint128_t *)local_388;
            v46 = *(uint128_t *)local_338;
            v47 = (void *)local_398;
            if ((int32_t)a1->f0x108_32 > 1) {
                v48 = ((char *)((void *)a1)) + 248;
                v49 = 1;
                do {
                    sub_1405bc590(((struct s_1405bbc00_34 *)(*(uint64_u *)v48)), local_338, local_388);
                    v50 = *(uint128_t *)local_338;
                    v51 = *(uint128_t *)local_388;
                    v49 = v49 + 1;
                    v46 = v_fmin_x86_32x4(v51, v_fmin_x86_32x4(v50, v46));
                    v45 = v_fmax_x86_32x4(v51, v_fmax_x86_32x4(v50, v45));
                    v48 = ((char *)(v48)) + 16;
                } while (v49 < (int32_t)a1->f0x108_32);
            }
        }
        v52 = (void *)(a1->f0xd0_64 + 0x29ed0);
        local_218 = v45;
        local_208 = v46;
        sub_1400685d0(((struct s_140068600_0 *)(v52)), ((struct s_140068600_1 *)(local_338)), &local_208, &local_218);
    } else {
        v53 = sub_145451d40(*(uint32_u *)(a1->f0xd8_64 + 156), 172);
        v47 = (void *)local_398;
        if ((v40 & ((uint8_t)v53 ^ 1)) != 1) goto L_b21;
        v54 = (void *)(a1->f0xd0_64 + 0x29ed0);
        local_228 = v42;
        sub_1405bbfc0(((struct s_140068600_0 *)(v54)), ((struct class_1461bf888 *)(local_338)), &local_228, v41);
    }
    a1->f0x2574_32 = *(uint32_u *)&local_338[32];
    *(v256_u *)(((char *)((void *)a1)) + 9556) = *(v256_u *)local_338;
L_b21:
    if ((uint8_t)sub_1405bb140(a2->f0x10_32, a2->f0x48_32) == 0) {
        a1->f0x2798_8 = a1->f0x2798_8 | 0x40;
    }
    v55 = (struct s_1405b95c0_32 *)a1->f0xd8_64;
    v56 = v55->f0x9c_32;
    v57 = (struct s_1405b95c0_38 *)sub_144e63d10(v56);
    if (__builtin_expect(!!(v57 == NULL), 1)) {
        v58 = *(uint128_t *)(((char *)((void *)v55)) + 80);
        v59 = (void *)local_390;
        v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = rsqrtps(v62);
        *(uint128_t *)(((char *)((void *)a1)) + 9680) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v58);
        *(uint128_t *)(((char *)((void *)a1)) + 9696) = local_368;
    } else {
        v64 = v55->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v64, v56, local_338) == 0), 0)) {
            v65 = 0;
        } else {
            v65 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v64 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_338 << 4));
        }
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v68) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v69 = rsqrtps(v68);
            v70 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68);
            v71 = (struct s_1405b95c0_57 *)sub_144dd79f0(v56);
            if (v71 != NULL) {
                v72 = (struct s_1405b95c0_58 *)v71->f0x11e8_64;
                if (v72 != NULL) {
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_338))->ctor_5();
                    if ((uint8_t)sub_145156580(v72->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v72->f0x2760_8, *(uint32_u *)&local_338[64], *(uint32_u *)&local_338[88]) != 0) {
                        v73 = (struct s_1453110b0_0 *)v71->f0x13b0_64;
                        if (v73 != NULL) {
                            local_2a8 = v_fmul32x4(v70, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
                            v74 = *(uint128_t *)(((char *)((void *)v55)) + 112);
                            local_238 = v74;
                            sub_144dc3790(&local_238, local_e8);
                            if ((uint8_t)sub_1453110b0(v73, local_e8, &local_2a8, local_388, ((uint64_t)(local_338)), ((uint64_t)(local_34c)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) != 0) {
                                local_248 = v74;
                                sub_144dc3790(&local_248, &local_f8);
                                v75 = *(uint128_t *)(((char *)((void *)v55)) + 80);
                                v47 = (void *)local_398;
                                v76 = v_fsub32x4(*(uint128_t *)local_388, local_f8);
                                v77 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                                v80 = rsqrtps(v79);
                                v81 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                *(uint128_t *)(((char *)((void *)a1)) + 9680) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v83), v_fmul32x4(rsqrtps(v83), v76), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v75));
                                v84 = *(uint128_t *)local_388;
                                *(uint128_t *)(((char *)((void *)a1)) + 9696) = v84;
                                goto L_b29;
                            }
                        }
                    }
                }
            }
            v85 = rcpps(v70);
            v47 = (void *)local_398;
            *(uint128_t *)(((char *)((void *)a1)) + 9680) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85), v65);
            *(uint128_t *)(((char *)((void *)a1)) + 9696) = v_fmuladd32x4(v65, u128(0x3fc000003fc00000, 0x3fc000003fc00000), v38);
        } else {
            v86 = *(uint128_t *)(((char *)((void *)v55)) + 80);
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rsqrtps(v89);
            *(uint128_t *)(((char *)((void *)a1)) + 9680) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
            v91 = local_368;
            *(uint128_t *)(((char *)((void *)a1)) + 9696) = v91;
        }
    L_b29:
        v92 = (struct s_1405b95c0_40 *)v57->f0x928_64;
        v59 = (void *)local_390;
        if (v92 != NULL) {
            a1->f0x277c_32 = v92->f0x28_32;
        }
        v93 = (struct s_1405b95c0_41 *)sub_1450021b0(v57->f0x688_64);
        if (v93 != NULL) {
            if ((uint8_t)sub_144ff6c80(v93->f0x30_8, v93->f0x9c_32) != 0) {
                a1->f0x2795_8 = a1->f0x2795_8 | 2;
            }
        }
        if ((v57->f0xb79_8 & 8) != 0) {
            v94 = (struct s_1405b95c0_60 *)sub_1450021b0(v57->f0x688_64);
            while (v94 != NULL) {
                v95 = v94->f0x9c_32;
                if ((uint8_t)sub_144ff6c80(v94->f0x30_8, v95) != 0) {
                    sub_145302dc0(((char *)((void *)a1)) + 272, ((struct s_1400016d0_33 *)(v94)));
                    break;
                }
                v94 = (struct s_1405b95c0_60 *)sub_144de6230(v95);
            }
        }
    }
    v96 = (struct s_1405b95c0_42 *)a1->f0x110_64;
    if (__builtin_expect(!!(v96 != NULL), 0)) {
        if (v96->f0x30_8 == 2 && (uint8_t)(v96->f0xfa_8 - 12) <= 2) {
            sub_140792b40(((char *)((void *)a1)) + 280, v96);
            v97 = v96->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v97, v96->f0x9c_32, local_338) == 0) {
                v98 = 0;
            } else {
                v98 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v97 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_338 << 4));
            }
            v59 = (void *)local_390;
            v47 = (void *)local_398;
            v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0x2798_8 = a1->f0x2798_8 | 0x10;
                VCALL(v96, 142)(v96, local_338, 0);
                v101 = ((char *)((void *)a1)) + 9984;
                *(uint128_t *)v101 = *(uint128_t *)local_338;
                v102 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v9, *(uint128_u *)&a1->f0x25f0_32), *(uint128_u *)v101), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))) > 0.0f) {
                    a1->f0x2798_8 = a1->f0x2798_8 | 0x20;
                }
            }
        }
    }
    v104 = (uint32_t)sub_1405bb980(a2->f0x10_32, a2->f0x48_32);
    a1->f0x27a0_32 = v104;
    if (v104 == 0) {
        a1->f0x2796_8 = a1->f0x2796_8 | 1;
    }
    a1->f0x27a4_32 = (uint32_t)sub_1405bbeb0(a2->f0x10_32, a2->f0x48_32);
    v105 = (struct s_1405b95c0_44 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0xd8_64 + 156)) + 1616))), 434);
    if (v105 != NULL) {
        if (a1->f0x2550_32 != v105->f0x54c_32) {
            v106 = v105->f0x548_32;
            if (!sub_overflow_s32(0, v106 & 0xc0000000)) goto L_b40;
            if ((uint8_t)sub_1405bb7f0(v105, 1) == 0) goto L_b40;
            v107 = v106;
        } else {
            v107 = v105->f0x548_32;
        }
        a1->f0x27a8_32 = v107;
        a1->f0x27b4_32 = v107 >> 30;
        v108 = sub_144fd53c0();
        a1->f0x2784_f32 = (float)(int64_t)(uint64_t)((uint32_t)v108 - v105->f0x804_32) * 0.001f;
        v109 = *(uint128_t *)v9;
        sub_1405bb8a0(v105, &local_108);
        v110 = v_fsub32x4(local_108, v109);
        v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)));
        v114 = as_f32(rsqrtss(as_u32(v113)));
        a1->f0x2788_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v113), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v114 * v114 * v113, -0.5f, 0.5f), v114, v114) * v113), 0, 32);
        if (__builtin_expect(!!(sub_1405bb170(v105) != 0), 0)) {
            v115 = (struct s_1405b95c0_54 *)sub_1405bb170(v105);
            v116 = (struct s_1405b95c0_55 *)sub_1405bc160(((void *)(v115->f0x108_64)), ((struct s_1400854e0_0 *)(v115->f0x110_64)));
            if (v116 == NULL) {
                v117 = 0x1ffff;
                a1->f0x470_32 = v117;
            } else {
                v118 = v116->f0x30_8;
                v119 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v118 << 3))));
                v120 = (uint32_t)(((uint64_t)v116 - v119->f0x0_64) / v119->f0x8_32) & 0x1ffff;
                v121 = (((uint32_t)v118 & 0x1f) << 17) | v120 | ((*(uint32_u *)(v119->f0x28_64 + ((uint64_t)v120 << 2)) << 5) & 0xffc00000);
                a1->f0x470_32 = v121;
            }
        }
    L_b40:
        v122 = sub_1405bb7f0(v105, 1);
        v47 = (void *)local_398;
        if ((uint8_t)v122 != 0) {
            ((void (*)(FD_ANYARGS))sub_141059610)(v105,   &v123);
            a1->f0x2780_32 = v123;
            a1->f0x2795_8 = a1->f0x2795_8 | 0x80;
        }
    }
    v124 = (struct s_1405b95c0_45 *)sub_144dd79f0(*(uint32_u *)(a1->f0xd8_64 + 156));
    if (v124 != NULL) {
        v125 = (struct s_1405b95c0_46 *)v124->f0x11e8_64;
        if (v125 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_338))->ctor_5();
            if ((uint8_t)sub_145156580(v125->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v125->f0x2760_8, *(uint32_u *)&local_338[64], *(uint32_u *)&local_338[88]) != 0) {
                a1->f0x2788_32 = v125->f0x2810_32;
            }
        }
    }
    v126 = (struct s_1405b95c0_47 *)v3->f0x1888_64;
    v127 = ((char *)((void *)a1)) + 9760;
    a1->f0x279c_32 = 0;
    if (v126 == NULL) {
        a1->f0x279c_32 = 1;
        *(uint128_t *)v127 = *(uint128_t *)v47;
        *(uint128_t *)(((char *)((void *)a1)) + 9744) = *(uint128_t *)v47;
        local_278 = *(uint128_t *)v9;
        a1->f0x278c_32 = (uint32_t)sub_1405bbdc0(&local_278, v127, 1);
        a1->f0x2758_32 = 0;
        v128 = 0;
    } else {
        sub_1405bba90(v126, v127, ((char *)((void *)a1)) + 0x279c);
        if (a1->f0x279c_32 == 0) {
            a1->f0x279c_32 = 1;
            *(uint128_t *)v127 = *(uint128_t *)v47;
        }
        v129 = ((char *)((void *)a1)) + 9744;
        *(uint128_t *)v129 = *(uint128_t *)v47;
        sub_1405bbb20(v126, local_338);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_338)) & 7) != 0) {
            *(uint128_t *)v129 = *(uint128_t *)local_338;
        }
        v130 = a1->f0x279c_32;
        local_258 = *(uint128_t *)v9;
        a1->f0x278c_32 = (uint32_t)sub_1405bbdc0(&local_258, v127, v130);
        v131 = v126->f0x2b78_32;
        a1->f0x2758_32 = v131;
        v132 = (struct s_1405b95c0_32 *)a1->f0xd8_64;
        v133 = v132->f0x9c_32;
        local_268 = *(uint128_t *)(((char *)((void *)v132)) + 112);
        v128 = (uint32_t)sub_1405bc000(v131, &local_268, v133);
    }
    a1->f0x275c_32 = v128;
    a1->f0x2760_32 = v3->f0x181c_32;
    v134 = sub_1405bb1b0(((struct s_1405bb1b0_0 *)(v3)), local_338);
    if ((uint32_t)v134 != 0) {
        if ((uint32_t)sub_144dc06d0((uint32_t)v134, *(uint32_u *)&g_14abbef40) <= 4999) {
            v135 = v_fsub32x4(v38, *(uint128_u *)local_338);
            v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            *(uint128_t *)(((char *)((void *)a1)) + 0x2740) = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v138) & v_fmul32x4(rsqrtps(v138), v135);
        }
    }
    v139 = (struct s_1405b95c0_48 *)sub_145311f50(*(uint32_u *)(a1->f0xd8_64 + 156));
    v140 = v139 == NULL;
    if (!v140) {
        v141 = (struct s_1405bc390_1 *)v139->f0xe0_64;
        if (v141 != NULL) {
            local_118 = *(uint128_t *)v47;
            local_128 = *(uint128_t *)v59;
            if ((uint8_t)sub_1405bb530(v141, &local_128, &local_118, 2.0f, 0x40000000) != 0) {
                sub_1405bc390(((struct s_14047f840_33 *)(((char *)((void *)a1)) + 1152)), v141, 0, 0xffffffff, 0);
            }
        }
    }
    v142 = *(uint32_u *)(a1->f0xd8_64 + 156);
    v143 = (struct s_14546b690_1 *)sub_1409ebe80(v142);
    if (v143 == NULL) {
        v144 = v142;
    } else {
        local_288 = *(uint128_t *)(((char *)((void *)v143)) + 112);
        sub_144dc3790(&local_288, local_388);
        v145 = ((char *)((void *)a1)) + 9904;
        *(uint128_t *)v145 = *(uint128_t *)local_388;
        sub_14546b690(((char *)((void *)a1)) + 1128, v143);
        v146 = v_fsub32x4(*(uint128_t *)v145, *(uint128_u *)v9);
        v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
        v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
        a1->f0x2790_32 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
        v144 = *(uint32_u *)(a1->f0xd8_64 + 156);
    }
    v149 = (struct s_144ef62d0_0 *)sub_144e59150(v144);
    v150 = sub_144ef62d0(v149, 0);
    v151 = *(uint32_u *)&local_388[28];
    if ((uint8_t)v150 != 0) {
        v152 = (struct s_1405b95c0_49 *)sub_144f200a0(a2->f0x48_32);
        if (v152 != NULL) {
            v153 = (struct s_1405b95c0_50 *)sub_144f68b80(v152->f0x9c_32);
            if (v153 != NULL) {
                v154 = (void *)v153->f0xcc98_64;
                if (v154 != NULL) {
                    sub_1405be580(a1, v154);
                } else {
                    v155 = (void *)v153->f0x5d78_64;
                    if (v155 != NULL) {
                        sub_1405be580(a1, v155);
                    }
                }
            }
        }
    }
    if ((a1->f0x2795_8 & 0x20) == 0) {
        v156 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(a1->f0xd8_64 + 156));
        if (__builtin_expect(!!(v156 != NULL), 0)) {
            v157 = (struct s_1405b95c0_59 *)sub_144f02e30(v156, 0);
            if (v157 != NULL) {
                v158 = (void *)sub_144f3a220(v157->f0xe80_32);
                if (v158 != NULL) {
                    sub_1405be580(a1, v158);
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 9952) = *(uint128_t *)v17;
    v159 = (struct s_1405b95c0_51 *)sub_144f200a0(a2->f0x48_32);
    if (v159 != NULL) {
        v160 = sub_144f3aef0(*(uint32_u *)(a1->f0xd8_64 + 156));
        if (v160 != 0) {
            v161 = sub_1450e52e0(((void *)(v160 + 16)), 32);
            if (__builtin_expect(!!((uint32_t)v161 != 0), 0)) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v161, 32)   <= 799) {
                    a1->f0x2796_8 = a1->f0x2796_8 | 0x20;
                }
            }
        }
        sub_140792b40(((char *)((void *)a1)) + 288, ((struct s_1400016d0_33 *)(sub_140b977f0(v159->f0x9c_32))));
    }
    a1->f0x27b0_32 = v3->f0x15ec_32;
    v162 = (struct s_1405b95c0_52 *)sub_145451d80(v3);
    if (v162 != NULL) {
        if ((v162->f0x35_8 & 0x10) != 0) {
            a1->f0x2798_32 = a1->f0x2798_32 | (((uint32_t)(a1->f0x118_64 != 0) << 7) + 128);
        }
        v163 = v162->f0x40_32;
        if ((int8_t)v163 < 0) {
            v164 = a1->f0x2794_32;
            a1->f0x2794_32 = v164 | 0x400000;
            v165 = v162->f0x40_32;
        } else if (v151 != 0) {
            v166 = a1->f0x2794_32;
            if ((int16_t)v166 < 0) {
                v167 = v166;
                a1->f0x2794_32 = v167 | 0x400000;
                v165 = v162->f0x40_32;
            } else {
                v165 = v163;
            }
        } else {
            v165 = v163;
        }
        if ((v165 & 0x40) != 0) {
            a1->f0x2796_8 = a1->f0x2796_8 | 0x80;
        }
        v168 = v162->f0x3c_32;
        if (((uint8_t)v168 & 2) != 0) {
            a1->f0x2796_8 = a1->f0x2796_8 | 0x10;
            v169 = v162->f0x3c_32;
        } else {
            v169 = v168;
        }
        if ((v169 >> 29) & 1) {
            a1->f0x2796_8 = a1->f0x2796_8 | 2;
        }
        v170 = v162->f0x40_32;
        if (((uint8_t)v170 & 4) != 0) {
            a1->f0x2794_8 = a1->f0x2794_8 | 2;
            v171 = v162->f0x40_32;
        } else {
            v171 = v170;
        }
        if ((v171 & 1) != 0) {
            a1->f0x2794_8 = a1->f0x2794_8 | 4;
        }
        if ((int32_t)v162->f0x3c_32 < 0) {
            a1->f0x2794_8 = a1->f0x2794_8 | 8;
        }
        v172 = v162->f0x34_32;
        if ((v172 >> 19) & 1) {
            a1->f0x2794_8 = a1->f0x2794_8 | 0x10;
            v173 = v162->f0x34_32;
        } else {
            v173 = v172;
        }
        if ((v173 >> 13) & 1) {
            a1->f0x2794_8 = a1->f0x2794_8 | 0x20;
            v173 = v162->f0x34_32;
        }
        if ((v173 >> 18) & 1) {
            a1->f0x2794_8 = a1->f0x2794_8 | 0x40;
            v173 = v162->f0x34_32;
        }
        if ((int8_t)v173 <= -1) {
            a1->f0x2794_8 = a1->f0x2794_8 | 0x80;
            v173 = v162->f0x34_32;
        }
        if ((v173 >> 30) & 1) {
            a1->f0x2799_8 = a1->f0x2799_8 | 4;
        }
        if ((v162->f0x42_8 & 2) != 0) {
            a1->f0x2799_8 = a1->f0x2799_8 | 0x10;
        }
        if (__builtin_expect(!!(!v140 && (v162->f0x3c_32 & 0x100000) != 0), 0)) {
            v174 = (struct s_1405bc390_1 *)v139->f0xe0_64;
            if (v174 != NULL) {
                sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311e70(v139))), local_138, 0);
                local_298 = *(uint128_t *)(a1->f0xd8_64 + 112);
                sub_144dc3790(&local_298, local_148);
                v59 = (void *)local_390;
                if ((uint8_t)sub_1405bb530(v174, local_148, local_138, 3.0f, 0x40000000) != 0) {
                    local_158 = *(uint128_t *)local_398;
                    local_168 = *(uint128_t *)v59;
                    v175 = sub_142648bd0(v174, &local_168, &local_158);
                    a1->f0x2794_32 = a1->f0x2794_32 | (((uint32_t)(uint8_t)v175 << 26) + 0x4000000);
                }
            }
        }
        v176 = v162->f0x40_32;
        if ((v176 >> 11) & 1) {
            a1->f0x276c_32 = a1->f0x2774_32;
            v177 = ((uint64_t)(sub_144f20050(*(uint32_u *)(a1->f0xd8_64 + 156))));
            if (v177 != 0) {
                v178 = (void *)(v177 + 24);
                ((void * (*)(FD_ANYARGS))sub_14534ea50)(v178, sub_144dd0bd0(a2->f0x48_32), 0,   &v179);
                a1->f0x276c_32 = v179;
            }
            a1->f0x2797_8 = a1->f0x2797_8 | 2;
            v180 = v162->f0x40_32;
            v59 = (void *)local_390;
        } else {
            v180 = v176;
        }
        v181 = (void *)local_398;
        if ((v180 >> 22) & 1) {
            v182 = (struct s_1405b95c0_47 *)v3->f0x1888_64;
            if (v182 != NULL) {
                v183 = (void *)v182->f0x2ab0_64;
                if (v183 != NULL) {
                    a1->f0xe0_64 = VCALL(v183, 14)(v183);
                }
            }
        }
        v184 = v162->f0x94_32;
        if (v184 != -1) {
            a1->f0x27b0_32 = v184;
        }
        if ((v162->f0x3c_8 & 4) != 0 && (v162->f0x37_8 & 0x20) == 0) {
            a1->f0x279a_8 = a1->f0x279a_8 | 1;
        }
        v185 = v162->f0x40_32;
        if ((v185 >> 25) & 1) {
            v186 = 0x4000;
            a1->f0x2798_32 = a1->f0x2798_32 | v186;
            v187 = v162->f0x40_32;
        } else if ((v185 >> 24) & 1) {
            v188 = 0x8000;
            a1->f0x2798_32 = a1->f0x2798_32 | v188;
            v187 = v162->f0x40_32;
        } else {
            v187 = v185;
        }
        if (v187 < 0) {
            a1->f0x279a_8 = a1->f0x279a_8 | 2;
        }
        if (!v140) {
            v189 = (struct s_1405bc390_1 *)v139->f0xe0_64;
            if (v189 != NULL) {
                local_178 = *(uint128_t *)v59;
                if ((uint8_t)sub_1405bc1e0(v189, &local_178, a2) != 0) {
                    local_188 = *(uint128_t *)v181;
                    local_198 = *(uint128_t *)v59;
                    if (__builtin_expect(!!((uint8_t)sub_1454347c0(((char *)((void *)a1)) + 9616, v189, &local_198, &local_188) != 0), 0)) {
                        a1->f0x2795_8 = a1->f0x2795_8 | 8;
                    }
                }
                local_1a8 = *(uint128_t *)v181;
                local_1b8 = *(uint128_t *)v59;
                if ((uint8_t)sub_1405bb530(v189, &local_1b8, &local_1a8, 2.0f, 0x40000000) != 0) {
                    local_1c8 = *(uint128_t *)v181;
                    local_1d8 = *(uint128_t *)v59;
                    if ((uint8_t)sub_1405bc5e0(((char *)((void *)a1)) + 9632, v189, &local_1d8, &local_1c8) != 0) {
                        a1->f0x2754_f32 = as_f32((uint32_t)as_u128(atan2f(a1->f0x25f0_f32 - a1->f0x25a0_f32, a1->f0x25a4_f32 - a1->f0x25f4_f32))) * 57.295776f;
                        a1->f0x2795_8 = a1->f0x2795_8 | 0x10;
                    }
                }
            }
        }
    }
    if ((v3->f0x15c8_8 & 0x10) != 0) {
        a1->f0x2799_8 = a1->f0x2799_8 | 2;
    }
    v190 = (struct s_1405b95c0_37 *)a1->f0x128_64;
    if (v190 != NULL) {
        v191 = a1->f0x27ac_32;
        if ((v191 & 0x10) == 0 && (v190->f0x30_8 & 1) == 0 && ((v191 & 0x20) != 0 || a1->f0x108_32 == 0)) {
            a1->f0x2795_8 = a1->f0x2795_8 | 4;
        }
        v192 = v190->f0x30_32;
        if (((uint8_t)v192 & 4) != 0) {
            a1->f0x2795_8 = a1->f0x2795_8 | 1;
            v193 = v190->f0x30_32;
        } else {
            v193 = v192;
        }
        if (((uint8_t)v193 & 8) != 0) {
            v194 = sub_1405bb140(a2->f0x10_32, a2->f0x48_32);
            a1->f0x2794_32 = a1->f0x2794_32 | (((uint32_t)(uint8_t)v194 << 4) + 16);
            v190 = (struct s_1405b95c0_37 *)a1->f0x128_64;
            v193 = v190->f0x30_32;
        }
        if (((uint8_t)v193 & 0x10) != 0) {
            v195 = sub_1405bb140(a2->f0x10_32, a2->f0x48_32);
            a1->f0x2798_32 = a1->f0x2798_32 | (uint32_t)(((uint64_t)(uint8_t)v195 << 1) + 2);
            v190 = (struct s_1405b95c0_37 *)a1->f0x128_64;
            v193 = v190->f0x30_32;
        }
        if ((int16_t)v193 < 0) {
            a1->f0x2798_8 = a1->f0x2798_8 | 2;
            v193 = v190->f0x30_32;
        }
        if ((v193 >> 14) & 1) {
            a1->f0x2798_8 = a1->f0x2798_8 | 4;
            v193 = v190->f0x30_32;
        }
        if (((uint8_t)v193 & 0x20) != 0) {
            a1->f0x2797_8 = a1->f0x2797_8 | 0x10;
            v193 = v190->f0x30_32;
        }
        if (((uint8_t)v193 & 0x40) != 0) {
            a1->f0x2797_8 = a1->f0x2797_8 | 0x20;
            v193 = v190->f0x30_32;
        }
        if ((int8_t)v193 < 0) {
            a1->f0x2797_8 = a1->f0x2797_8 | 0x40;
            v193 = v190->f0x30_32;
        }
        if ((v193 >> 8) & 1) {
            a1->f0x2798_8 = a1->f0x2798_8 | 1;
        }
    }
    if ((uint8_t)sub_1405bb140(a2->f0x10_32, a2->f0x48_32) != 0) {
        sub_1405bb620(a2->f0x10_32, a2->f0x48_32, local_388);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_388, *(uint16_u *)&local_388[2]) != 0) {
            v196 = *(uint32_u *)local_388;
            v197 = (struct s_1405b95c0_62 *)sub_144f57850(v196);
            if (v197 != NULL) {
                v198 = v196 >> 16;
                sub_144d9d8a0(v198, &local_350);
                v199 = local_350;
                if (v199 <= 30 && (int32_t)v197->f0x114_32 > (int32_t)v199) {
                    a1->f0x2797_8 = a1->f0x2797_8 | 1;
                    sub_144d9d8a0(v198, &local_354);
                    v200 = v197->f0x118_64 + (uint64_t)local_354 * 80;
                    *(uint128_t *)(((char *)((void *)a1)) + 9520) = *(uint128_t *)v200;
                    *(uint128_t *)(((char *)((void *)a1)) + 9536) = *(uint128_t *)(v200 + 16);
                }
            }
        }
    }
    if ((a1->f0x27ac_8 & 0x20) == 0) {
        v201 = a1->f0x108_32;
        if (v201 > 0) {
            v202 = ((char *)((void *)a1)) + 232;
            v203 = 0;
            for (;;) {
                if ((uint8_t)sub_140876e50(((struct s_1400016d0_33 *)(a1->f0xd8_64)), ((struct s_1402b7250_1 *)(*(uint64_u *)v202))) != 0) goto L_b124;
                v203 = v203 + 1;
                v202 = ((char *)(v202)) + 16;
                if (v203 >= (int32_t)a1->f0x108_32) break;
            }
        }
        if (v201 != 0) {
            a1->f0x2797_8 = a1->f0x2797_8 | 0x80;
        }
    }
L_b124:
    v204 = a1->f0x2798_32;
    a1->f0x27ba_8 = ((uint8_t)v204 & 0xc0) == 0 ? (uint32_t)((uint8_t)(v204 >> 8) & 1) : 1;
    v205 = (struct s_1405b95c0_53 *)a1->f0x138_64;
    if (v205 == NULL) {
        a1->f0x27bd_8 = 1;
        return;
    }
    v206 = (struct s_1405b95c0_32 *)a1->f0xd8_64;
    v207 = v206->f0xa0_32;
    if (v205->f0x5450_32 != v207) {
        a1->f0x27bd_8 = 1;
        return;
    }
    v208 = a1->f0x2794_32;
    if (__builtin_expect(!!((v208 >> 28) & 1), 0)) {
        if ((~v206->f0xa4_32 & 0x7ffe) != 0) {
            if ((uint8_t)sub_144d9d7a0((uint16_t)v207, v207 >> 16) == 0) {
                a1->f0x27bc_8 = 1;
            }
        }
    }
    if (__builtin_expect(!!((v208 >> 29) & 1), 0)) {
        if ((~v206->f0xa4_32 & 0x7ffe) != 0) {
            v209 = v206->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v209, v209 >> 16) == 0) {
                a1->f0x27bd_8 = 1;
                return;
            }
        }
        a1->f0x27bb_8 = 1;
    }
    a1->f0x27bd_8 = 1;
    return;
}

int32_t sub_1405bb140(uint32_t a1, uint32_t a2)
{
    uint8_t local_c[4];

    sub_1405bb620(a1, a2, local_c);
    return sub_144d9d7a0(*(uint16_u *)local_c, *(uint16_u *)&local_c[2]);
}

uint64_t sub_1405bb170(struct s_1405bb170_0 *a1)
{
    return sub_1405bb1d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32, ((char *)((void *)a1)) + 1352);
}

uint64_t sub_1405bb190(struct s_1405bb190_0 *a1, void *a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1405bb210(((void *)(a1->f0x10_64)), a1->f0x18_32, ((uint64_t)(a2)));
}

int32_t sub_1405bb1b0(struct s_1405bb1b0_0 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 7408);
    return a1->f0x1d18_32;
}

uint64_t sub_1405bb1d0(struct s_1405bb2a0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1405bb360_0 *v1;
    void *v2;

    v1 = (struct s_1405bb360_0 *)sub_1405bb2a0(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)sub_1405bb360(v1, a3);
        if (v2 != NULL) {
            return ((uint64_t)(sub_145006cc0(v2)));
        }
    }
    return 0;
}

uint64_t sub_1405bb210(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1405bb210_32 *v2;
    uint32_t v3;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    return ((uint64_t)(sub_1405bb260(a1, a2, v1)));
}

void *sub_1405bb260(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1405bb260_32 *v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return NULL;
    }
    v1 = ((struct s_1405bb260_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_1405bb260_32 *)v1->f0x10_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return NULL;
        }
    }
    return (void *)v1->f0x8_64;
}

uint64_t sub_1405bb2a0(struct s_1405bb2a0_0 *a1, uint32_t a2)
{
    struct s_1405bb2a0_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v5, v6;
    struct s_1405bb2a0_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1405bb2a0_32 *)sub_144edb7b0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1888_64;
    v3 = a2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
            v7 = (((a2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3 * v4->f0x8_32 + v4->f0x0_64 : 0;
            return ((uint64_t)(sub_1405bb400(v7, ((void *)(v2)))));
        }
    }
    v7 = 0;
    return ((uint64_t)(sub_1405bb400(v7, ((void *)(v2)))));
}

uint64_t sub_1405bb340(struct s_1405bb340_0 *a1, void *a2)
{
    uint32_t local_4;

    local_4 = a1->f0xb21e_8;
    return sub_1405bbce0(((struct s_1405bbce0_0 *)(a1)), a2, &local_4);
}

void *sub_1405bb360(struct s_1405bb360_0 *a1, void *a2)
{
    int32_t v1, v2;
    struct s_1405bb360_32 *v3;
    uint64_t v4;
    void *v5, *v8;
    struct s_1405bb360_33 *v6;
    struct s_1405bb360_34 *v7;

    v1 = *(uint32_u *)a2;
    if (v1 == -1) {
        return NULL;
    }
    v2 = v1 >> 30;
    if (v2 != 1) {
        if (v2 != 2) {
            return NULL;
        }
        v3 = (struct s_1405bb360_32 *)a1->f0x7918_64;
        v4 = (uint16_t)v1;
        if (v3 == NULL) {
            v5 = (void *)a1->f0x7920_64;
            v6 = ((struct s_1400f9670_36 *)(((char *)(v5)) + (uint64_t)(uint32_t)v4 * 272));
            v7 = ((struct s_140001830_35 *)(*(ptr_u *)v6));
            goto L_b5;
        }
    } else {
        v4 = (uint16_t)v1;
        v3 = (struct s_1405bb360_32 *)a1->f0x2b8_64;
        if (v3 == NULL) {
            v8 = (void *)a1->f0x2c0_64;
            v6 = ((struct s_1400f9670_36 *)(((char *)(v8)) + (uint64_t)(uint32_t)v4 * 272));
            v7 = ((struct s_140001830_35 *)(*(ptr_u *)v6));
            goto L_b5;
        }
    }
    if (v3->f0x9000_32 <= (uint32_t)v4) {
        return NULL;
    }
    v6 = ((struct s_1400f9670_36 *)(((char *)((void *)v3)) + ((uint32_t)(v4 * 9) << 5)));
    v7 = ((struct s_140001830_35 *)(*(ptr_u *)v6));
L_b5:
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v7->f0x10_64))(v6, v3)   != 0 && v6->f0x90_32 == *(uint32_u *)a2) {
        return (void *)v6;
    }
    return NULL;
}

void *sub_1405bb400(uint64_t a1, void *a2)
{
    struct s_1405bb400_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v18;
    void *v3, *v4, *v6, *v10;
    uint64_t v14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c32768)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499748e8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32768)));
        return v3;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x30_32;
    v6 = (void *)v1->f0x0_64;
    v7 = v1->f0x8_32;
    if (__builtin_expect(!!(((a1 == 0) | (a2 != NULL)) == 0), 0)) {
        v8 = 0;
        do {
            v9 = v8 & 0xffffff;
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2)) & v5) != 0 || v6 == NULL) goto continue_b14;
            v3 = ((char *)(v6)) + v9 * v7;
            v10 = *(ptr_u *)(((char *)(v3)) + 0x2a070);
            if (v10 != NULL) {
                if (sub_1405bcc30(((struct s_1405bcc30_0 *)(((char *)(v10)) + 7600)), ((void *)(a1))) != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32768)));
                    return v3;
                }
            }
        continue_b14:
            v11 = v8 + 1;
            v8 = v11;
        } while (v8 < v2);
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32768)));
        return v3;
    }
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32768)));
        return v3;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v12 = 0;
        do {
            v13 = v12 & 0xffffff;
            if (__builtin_expect(!!((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v13 << 2)) & v5) == 0), 0)) {
                v14 = v13 * v7;
                if (*(uint64_u *)(((char *)(v6)) + v14 + 0x2a070) != 0) {
                    v3 = ((char *)(v6)) + v14;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32768)));
                    return v3;
                }
            }
            v15 = v12 + 1;
            v12 = v15;
        } while (v2 != v12);
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32768)));
        return v3;
    }
    v16 = 0;
    do {
        v17 = v16 & 0xffffff;
        if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v17 << 2)) & v5) == 0) {
            v14 = v17 * v7;
            if (*(uint64_u *)(((char *)(v6)) + v14 + 0x2a070) == (uint64_t)a2) {
                v3 = ((char *)(v6)) + v14;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32768)));
                return v3;
            }
        }
        v18 = v16 + 1;
        v16 = v18;
    } while (v2 != v16);
    v3 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32768)));
    return v3;
}

int8_t sub_1405bb530(struct s_1453110b0_0 *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9;
    float v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)a2;
    sub_145311020(a1, &local_48, &local_58, 0);
    local_68 = *(uint128_t *)a3;
    sub_145311020(a1, &local_78, &local_68, 0);
    v1 = (uint128_t)as_u32(a4 * a4);
    v2 = v_fadd32x4(v_fsub32x4(u128(0x80000000bf333333, 0x8000000080000000), local_48), *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v_shuffle32x4(v1, v1, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v5 = as_f32(a5);
        v6 = v_fadd32x4(v_fsub32x4(u128(0x80000000bf333333, 0x8000000080000000), local_78), *(uint128_u *)a3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = (uint128_t)as_u32(v5 * v5);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1405bb620(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v5, v7, v8;
    struct s_1405bb620_33 *v2;
    struct s_1405bb620_32 *v3;
    struct s_1405bb620_34 *v6;
    void *v9;
    struct s_144ffa120_0 *v10;
    struct s_1405bb730_0 *v11;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            v2 = (struct s_1405bb620_33 *)((((a2 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v3->f0x8_32 + v3->f0x0_64 : 0);
        }
    }
    if (__builtin_expect(!!(a1 != 0x1ffff), 1)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = a1 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if (__builtin_expect(!!((~v8 & v6->f0x30_32) == 0), 1)) {
            if ((v8 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                if (v2 != NULL) {
                    v9 = (void *)v6->f0x0_64;
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        v10 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                        if (v10 == NULL) {
                            *(uint32_u *)a3 = v2->f0xa0_32;
                            return;
                        }
                        v11 = (struct s_1405bb730_0 *)sub_144ffa120(v10, v2);
                        if (v11 == NULL) {
                            *(uint32_u *)a3 = v2->f0xa0_32;
                            return;
                        }
                        sub_1405bb730(v11, a3); return;
                    }
                }
            }
        }
    }
    if (v2 == NULL) {
        *(uint32_u *)a3 = 0xfffcffff;
        return;
    }
    *(uint32_u *)a3 = v2->f0xa0_32;
    return;
}

void sub_1405bb730(struct s_1405bb730_0 *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)((uint8_t)sub_144ffa0e0(a1->f0x50_32, a1->f0xb0_32) == 0 ? (uint64_t)a1 + 88 : (uint64_t)a1 + 188);
    return;
}

int32_t sub_1405bb770(struct s_1405bb770_0 *a1)
{
    return sub_1405bb790(((struct s_1405bb790_0 *)(((char *)((void *)a1)) + 1840)), ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
}

int32_t sub_1405bb790(struct s_1405bb790_0 *a1, struct s_1405bb790_1 *a2)
{
    int8_t v1;
    struct s_1407b7640_0 *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_28;

    v1 = a1->f0x1650_8;
    if (v1 != 255) {
        v2 = (struct s_1407b7640_0 *)sub_14528cc50(((struct s_140b8b5a0_32 *)(((char *)((void *)a1)) + (uint64_t)v1 * 24 + 64)));
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = a2->f0x9c_32;
            local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v4 = sub_1407b7550(a1, &local_28, v3, v2);
            return v4;
        }
    }
    return 0;
}

int8_t sub_1405bb7f0(struct s_1405bb7f0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_14529f360_0 *v2;
    uint64_t v3, v5;
    struct s_14529f360_0 *v4;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 != 7), 0)) {
        if (v1 != 6) {
            return 0;
        }
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            if ((uint8_t)sub_1451565c0(a1->f0x7b0_32, a1->f0x7c8_32) != 0) {
                v3 = sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904)));
                if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                    return 1;
                }
            }
        }
    } else {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            return 1;
        }
        v4 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v5 = sub_141059680(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904)));
            return (uint32_t)v5 == 41;
        }
    }
    return 0;
}

void sub_1405bb8a0(struct s_1405bb170_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)sub_1405bb170(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 0) {
            VCALL(v1, 4)(v1, a2); return;
        }
    }
    v2 = (void *)sub_1405bb920(a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    VCALL(v2, 4)(v2, a2); return;
}

uint64_t sub_1405bb920(struct s_1405bb920_0 *a1)
{
    return sub_1405bb940(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32, ((char *)((void *)a1)) + 1352);
}

uint64_t sub_1405bb940(struct s_1405bb2a0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1405bb360_0 *v1;
    void *v2;

    v1 = (struct s_1405bb360_0 *)sub_1405bb2a0(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)sub_1405bb360(v1, a3);
        if (v2 != NULL) {
            return ((uint64_t)(sub_140a0c320(v2)));
        }
    }
    return 0;
}

int32_t sub_1405bb980(uint32_t a1, uint32_t a2)
{
    struct s_1405bb980_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v10;
    void *v4;
    struct s_1405bb980_33 *v6;
    uint64_t v9, v11;
    struct s_144ffa120_0 *v12;
    struct s_1405bb980_34 *v13;

    if (a1 == 0x1ffff) {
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
    v5 = a2 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
    if (((v7 >> 17) & 0x3ff) != a2 >> 22) {
        return 0;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return 0;
    }
    v9 = v6->f0x0_64;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = v5 * v6->f0x8_32;
        v12 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
        if (v12 == NULL) {
            v10 = 0;
        } else {
            v13 = (struct s_1405bb980_34 *)sub_144ffa120(v12, ((void *)(v9 + v11)));
            if (v13 == NULL) {
                v10 = 0;
            } else {
                v10 = (v13->f0x215_8 & 2) == 0 ? *(uint32_u *)&g_14abbef40 - v13->f0x1a8_32 : 0;
            }
        }
    }
    return v10;
}

void sub_1405bba90(void *a1, void *a2, void *a3)
{
    void *v1;
    int32_t v2;
    uint32_t v3, v4, v5, v6, v7;
    uint128_t local_48;

    v1 = ((char *)(a1)) + 7600;
    v2 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v1)));
    v3 = *(uint32_u *)a3;
    if (__builtin_expect(!!(((v3 < 8) & (v2 > 0)) != 1), 0)) {
        return;
    }
    v4 = v2 - 1;
    v5 = v3;
    v6 = 0;
    for (;;) {
        if (v5 <= 7) {
            sub_1451c86b0(((struct s_140fab050_1 *)(sub_1451c86c0(v1, v6))), &local_48);
            v7 = *(uint32_u *)a3;
            *(uint32_u *)a3 = v7 + 1;
            *(uint128_t *)(((char *)(a2)) + ((uint64_t)v7 << 4)) = local_48;
        }
        if (v4 == v6) break;
        v5 = *(uint32_u *)a3;
        v6 = v6 + 1;
    }
    return;
}

void sub_1405bbb20(void *a1, void *a2)
{
    void *v1;
    int32_t v2, v11;
    uint128_t v3, v5, v7, v12, v13, v14;
    uint32_t v4, v6, v10;
    uint8_t v8;
    bool v9;
    uint128_t local_68;

    v1 = ((char *)(a1)) + 7600;
    v2 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v1)));
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            sub_1451c86b0(((struct s_140fab050_1 *)(sub_1451c86c0(v1, v4))), &local_68);
            v7 = local_68;
            v8 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7;
            v9 = v8 != 0;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v5 = v_fadd32x4(v5, v7);
            }
            v10 = v4 + 1;
            v11 = v6 + v9;
            v4 = v10;
            v6 = v11;
        } while ((uint32_t)v2 != v4);
        *(uint128_t *)a2 = v5;
        if (v11 == 0) {
            return;
        }
        v12 = (uint128_t)as_u32((float)v11);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = rcpps(v13);
        v3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v5);
    }
    *(uint128_t *)a2 = v3;
    return;
}

void sub_1405bbc00(struct s_1405bbc00_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8;
    struct s_1405bbc00_33 *v2;
    struct s_1405bbc00_34 *v3;
    struct s_1405bbc00_35 *v5;

    a1->f0x108_32 = 0;
    v1 = a1->f0x2798_32;
    a1->f0x2798_32 = v1 & 0xfffff7ff;
    v2 = (struct s_1405bbc00_33 *)sub_14526f770(*(uint32_u *)(a1->f0xd8_64 + 156));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1405bbc00_34 *)v2->f0x1b80_64;
    if (v3 == NULL || (v3->f0x18_8 & 1) == 0) {
        return;
    }
    v4 = v2->f0x1bd0_32;
    if (v3->f0x8_64 != 0 || v3->f0x10_64 != 0) {
        v6 = v3->f0x30_32;
        v5 = (struct s_1405bbc00_35 *)a1->f0xd0_64;
        v7 = v5->f0x350_32;
        v8 = v5->f0x79b0_32;
        a1->f0x108_32 = 1;
        a1->f0xe8_64 = (uint64_t)v3;
        a1->f0xf0_8 = (v4 < v7) & (v6 < v7);
        a1->f0xf1_8 = (v4 < v8) & (v6 < v8);
        if (v3->f0x38_32 == 1) {
            a1->f0x2798_32 = v1 | 0x800;
        }
    }
    return;
}

uint64_t sub_1405bbce0(struct s_1405bbce0_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    int32_t v2;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v15, v16;
    void *v7;
    bool v14;

    v1 = a1->f0xb21d_8;
    v2 = *(uint32_u *)a3;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = v1;
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v3 << 4) + 0x3110);
        v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
    }
    if (__builtin_expect(!!(v2 < 0), 1)) {
        v5 = v1;
        v6 = 0;
    } else {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + ((uint32_t)v1 << 4) + 0x3110))) & 7) != 0) {
            v7 = ((char *)((void *)a1)) + 0x3110;
            v8 = v2 + 1;
            v9 = v1;
            v10 = 0;
            v11 = (uint64_t)v1 - 1;
            for (;;) {
                v12 = v9;
                if ((uint32_t)v2 == v10) break;
                v13 = v10 + 1;
                v14 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v7)) + ((uint64_t)((v11 >> 31 << 4) + v11) << 4)))) & 7) != 0;
                if (__builtin_expect(!!(!v14), 1)) {
                    v15 = v13;
                    *(uint32_u *)a3 = v15;
                    v3 = v12;
                    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v3 << 4) + 0x3110);
                    v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
                    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
                }
                v9 = ((v11 >> 27) & 0xfffffff0) + (v1 - v13);
                v10 = v13;
                v11 = v11 - 1;
            }
            v16 = v8;
            *(uint32_u *)a3 = v16;
            v3 = v12;
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v3 << 4) + 0x3110);
            v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
        }
        v5 = v1;
        v6 = 0;
    }
    *(uint32_u *)a3 = v6;
    v3 = v5;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v3 << 4) + 0x3110);
    v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
}

float sub_1405bbdc0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v6, v7, v8;
    uint64_t v2, v3, v5;
    float v4, v9, v10;

    if (__builtin_expect(!!(a3 != 0), 1)) {
        v1 = *(uint128_t *)a1;
        v2 = (uint64_t)a3 << 4;
        v3 = 0;
        v4 = 1.0f;
        for (;;) {
            v5 = v3 + 16;
            v6 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + v3), v1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v4 = f32_max_x86(50.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9)), 0.0f) + v4;
            if (v2 == v5) {
                return v4;
            }
            v3 = v5;
        }
    }
    return 1.0f;
}

float sub_1405bbeb0(uint32_t a1, uint32_t a2)
{
    struct s_1405bbeb0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v10;
    void *v4;
    struct s_1405bbeb0_33 *v6;
    uint64_t v9, v11;
    struct s_1451d0260_0 *v12;
    struct s_1405bbeb0_34 *v13;

    if (a1 == 0x1ffff) {
        return 0.0f;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0.0f;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0.0f;
    }
    v5 = a2 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 0.0f;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return 0.0f;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
    if (((v7 >> 17) & 0x3ff) != a2 >> 22) {
        return 0.0f;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return 0.0f;
    }
    v9 = v6->f0x0_64;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = v5 * v6->f0x8_32;
        v12 = (struct s_1451d0260_0 *)sub_145311f50(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
        if (v12 == NULL) {
            v10 = 0;
        } else {
            v13 = (struct s_1405bbeb0_34 *)sub_1451d0260(v12, ((void *)(v9 + v11)));
            if (v13 == NULL) {
                v10 = 0;
            } else {
                v10 = v13->f0x90_32;
            }
        }
    }
    return as_f32(v10);
}

void sub_1405bbfc0(struct s_140068600_0 *a1, struct class_1461bf888 *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = pshufb(a4, u128(0x302010080808080, 0x302010003020100));
    local_28 = v_fadd32x4(v2, v1);
    local_18 = v_fsub32x4(v1, v2);
    sub_140068600(a1, ((struct s_140068600_1 *)(a2)), &local_18, &local_28);
    return;
}

float sub_1405bc000(float a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    struct s_1405bc000_32 *v2;
    int32_t v3, v6;
    void *v4, *v12;
    uint64_t v5, v8, v13;
    uint32_t v7, v10, v11;
    struct s_1405bc000_33 *v9;
    float v14;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[8];
    uint8_t local_48[8];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1405bc000_32 *)sub_144da10f0(a3);
    v3 = v2->f0x1a4_32;
    if (v3 < 1) {
        return 0.0f;
    }
    v4 = ((char *)((void *)v2)) + 424;
    v5 = (uint32_t)v3;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v4)) + 4);
        if (((uint32_t)v6 & 0x7fffffff) == 0x6f175677) break;
        if (v5 == 1) {
            return 0.0f;
        }
        v4 = ((char *)(v4)) + 16;
        v5 = v5 - 1;
    }
    if (v6 < 0) {
        return 0.0f;
    }
    v7 = *(uint32_u *)(((char *)(v4)) + 8);
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return 0.0f;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return 0.0f;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = (uint32_t)v8 * v9->f0x8_32;
            local_68 = v1;
            sub_144dc3790(&local_68, local_48);
            local_78 = *(uint128_t *)(((char *)(v12)) + v13 + 112);
            sub_144dc3790(&local_78, local_58);
            v14 = f32_fma(as_f32((uint32_t)as_u128(atan2f(*(float_u *)local_58 - *(float_u *)local_48, *(float_u *)&local_48[4] - *(float_u *)&local_58[4]))), 57.295776f, -a1);
            return sub_14061ba90(v14);
        }
    }
    return 0.0f;
}

void *sub_1405bc160(void *a1, struct s_1405bc160_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1405bc160_32 *v3;

    if (a2 != NULL) {
        return ((void *)(sub_144dd0bd0(a2->f0x10_32)));
    }
    if (a1 != NULL) {
        v1 = *(uint32_u *)a1;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

int8_t sub_1405bc1e0(struct s_1453110b0_0 *a1, void *a2, struct s_1405bc1e0_2 *a3)
{
    uint8_t v1, v15;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9, v12, v14;
    struct s_1405bc1e0_32 *v10;
    uint16_t v11;
    uint64_t v13;
    uint8_t local_84[4];
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_145311e60(a3) == 0), 0)) {
        v1 = 0;
    } else {
        sub_144ff9ee0(a3, &local_68, 0);
        local_58 = *(uint128_t *)a2;
        sub_145311020(a1, &local_48, &local_58, 0);
        sub_145311020(a1, &local_78, &local_68, 0);
        v2 = v_fadd32x4(v_fsub32x4(u128(0x80000000bf333333, 0x8000000080000000), local_48), *(uint128_u *)a2);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0x4180000041800000, 0x4180000041800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v1 = 0;
        } else {
            v5 = local_78;
            v6 = v_fadd32x4(v_fsub32x4(u128(0x80000000bf333333, 0x8000000080000000), v5), local_68);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), u128(0x4180000041800000, 0x4180000041800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                return 1;
            }
            if (__builtin_expect(!!((uint8_t)sub_1405bb140(a3->f0x10_32, a3->f0x48_32) == 0), 1)) {
                return 0;
            }
            sub_1405bb620(a3->f0x10_32, a3->f0x48_32, local_84);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_84, *(uint16_u *)&local_84[2]) == 0) {
                return 0;
            }
            v9 = *(uint32_u *)local_84;
            v10 = (struct s_1405bc1e0_32 *)sub_144f57850(v9);
            if (v10 == NULL) {
                return 0;
            }
            v11 = v9 >> 16;
            sub_144d9d8a0(v11, &local_7c);
            v12 = local_7c;
            if (v12 > 30) {
                return 0;
            }
            if ((int32_t)v10->f0x114_32 <= (int32_t)v12) {
                return 0;
            }
            sub_144d9d8a0(v11, &local_80);
            v13 = v10->f0x118_64 + (uint64_t)local_80 * 80;
            v14 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v13, v5) & v_fcmp_ole32x4(v5, *(uint128_u *)(v13 + 16)));
            v15 = ~(uint8_t)v14;
            if ((v15 & 7) != 0) {
                return 0;
            }
            v1 = 1;
        }
    }
    return v1;
}

uint64_t sub_1405bc390(struct s_1405bc390_0 *a1, struct s_1405bc390_1 *a2, int32_t a3, int32_t a4, uint32_t a5)
{
    float v1;
    uint32_t v2, v5, v7, v9, v10, v20;
    uint64_t v3, v11, v12, v17, v18, v21, v23, v24, v26;
    int32_t v4, v6, v8;
    void *v13, *v14, *v15, *v16, *v19, *v28, *v29;
    struct s_1405bc390_32 *v22;
    int64_t v25, v27, v30;
    struct s_141f8a570_1 *v31;
    uint16_t v32;

    v1 = as_f32(a5);
    v2 = a2->f0x14_32;
    if (a4 == -1) {
        *(uint128_t *)(((char *)((void *)a1)) + 8224) = *(uint128_t *)(((char *)((void *)a2)) + 8224);
        v3 = v2 - 1;
    } else {
        v4 = v2 - 1;
        v3 = (uint32_t)(v4 >= a4 ? a4 : v4);
        *(uint128_t *)(((char *)((void *)a1)) + 8224) = *(uint128_t *)(((char *)((void *)a2)) + (v3 << 6) + 32);
    }
    v5 = a1->f0x14_32;
    v6 = ~(a3 >> 31) & a3;
    v7 = (uint32_t)v3 - v6;
    v8 = v6 - (uint32_t)v3;
    v9 = v8 < 0 ? v7 : (uint32_t)v8;
    v10 = v9 + 1;
    if (__builtin_expect(!!(v5 > v9), 0)) {
        if (v5 > v10) {
            v11 = (uint64_t)v5 << 6;
            v12 = (uint64_t)v10 << 6;
            do {
                v13 = ((char *)((void *)a1)) + v12;
                v14 = ((char *)(v13)) + 57;
                *(uint8_t *)v14 = *(uint8_t *)v14 & 0xed;
                v15 = ((char *)(v13)) + 48;
                v16 = *(ptr_u *)v15;
                if (__builtin_expect(!!(v16 != NULL), 0)) {
                    VCALL(v16, 0)(v16, 1);
                    *(uint64_u *)v15 = 0;
                }
                v12 = v12 + 64;
            } while (v11 != v12);
        }
    } else {
        v17 = (uint64_t)v10 << 6;
        v18 = (uint64_t)v5 << 6;
        do {
            v19 = ((char *)((void *)a1)) + v18;
            *(uint64_u *)(((char *)(v19)) + 48) = 0;
            *(uint32_u *)(((char *)(v19)) + 64) = 0xffffffff;
            v18 = v18 + 64;
        } while (v17 != v18);
    }
    a1->f0x14_32 = v10;
    a1->f0x2030_64 = a2->f0x2030_64;
    v20 = a2->f0x2038_32;
    a1->f0x2038_32 = v20;
    if ((int32_t)v3 < v6) {
        return v20;
    }
    v21 = v7 + 1;
    v22 = ((struct s_1405bc390_32 *)(((char *)((void *)a1)) + 32));
    if (__builtin_expect(!!(v1 == 0.0f), 0)) {
        v23 = v21 << 6;
        v24 = ((uint64_t)(uint32_t)v6 << 6) + (uint64_t)a2 + 32;
        v25 = (uint32_t)v6;
        v26 = 0;
        for (;;) {
            v27 = (int32_t)a2->f0x14_32;
            if (v25 >= v27) {
                return v27;
            }
            v27 = ((int64_t)(sub_141f8a570(((struct s_1405bc390_32 *)(((char *)((void *)v22)) + v26)), ((struct s_1405bc390_32 *)(v24 + v26)))));
            v28 = ((char *)((void *)a1)) + v26;
            *(uint64_u *)(((char *)(v28)) + 48) = 0;
            *(uint32_u *)(((char *)(v28)) + 56) = 1024;
            v29 = ((char *)(v28)) + 72;
            *(uint8_t *)v29 = *(uint8_t *)v29 & 0xfe;
            v26 = v26 + 64;
            if (v23 == v26) {
                return v27;
            }
            v25 = v25 + 1;
        }
    }
    v30 = (uint32_t)v6;
    v31 = ((struct s_1405bc390_32 *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v6 << 6) + 32));
    do {
        v27 = (int32_t)a2->f0x14_32;
        if (v30 >= v27) {
            return v27;
        }
        sub_141f8a570(v22, v31);
        v22->f0x10_64 = 0;
        v22->f0x18_32 = 1024;
        v32 = v22->f0x28_16;
        v22->f0x28_16 = v32 & 0xfffe;
        if (((uint8_t)v32 & 0x10) == 0) {
            *(uint128_t *)v22 = v_shuffle32x4(*(uint128_t *)v22, (uint128_t)as_u32(v1 + v22->f0x8_f32), 0, 1, 4, 3);
        }
        v30 = v30 + 1;
        v22 = ((struct s_1405bc390_32 *)(((char *)((void *)v22)) + 64));
        v31 = ((struct s_1405bc390_32 *)(((char *)((void *)v31)) + 64));
        v21 = v21 - 1;
    } while (v21 != 0);
    return v32;
}

int8_t sub_1405bc590(struct s_1405bc590_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)a1->f0x10_64;
        if (v2 == NULL) {
            return 0;
        }
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v2)) + 144);
        v3 = (void *)a1->f0x10_64;
        *(uint128_t *)a3 = *(uint128_t *)(((char *)(v3)) + 160);
    } else {
        VCALL(v1, 12)(v1, a2, a3,   &v3);
    }
    return 1;
}

int32_t sub_1405bc5e0(void *a1, struct s_1405bc5e0_1 *a2, void *a3, void *a4)
{
    int32_t v1, v3, v4, v5, v6;
    uint64_t v2;
    uint32_t v7, v9;
    void *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_b8;
    uint128_t local_a8;

    local_a8 = *(uint128_t *)a3;
    v1 = a2->f0x14_32;
    v2 = sub_1409828c0(a2, &local_a8, 0);
    v3 = a2->f0x14_32;
    local_b8 = *(uint128_t *)a4;
    v4 = (int32_t)v2 < v1 ? (uint32_t)v2 : (uint32_t)v1;
    v5 = (uint32_t)sub_1409828c0(a2, &local_b8, 0) + 1;
    v6 = v5 >= v3 ? v3 : v5;
    *(uint128_t *)a1 = *(uint128_t *)a3;
    if (v4 == -1 || v6 == v4) {
        return 0;
    }
    if (v6 <= v4) {
        v7 = 0;
    } else {
        v8 = ((char *)((void *)a2)) + 32;
        v9 = v6 - 1;
        v10 = *(uint128_t *)(((char *)(v8)) + ((uint64_t)(uint32_t)v6 << 6));
        v11 = 0;
        for (;;) {
            v12 = *(uint128_t *)(((char *)(v8)) + ((uint64_t)v9 << 6));
            v13 = v_fsub32x4(v10, v12);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
            v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v18, v13), v11);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0 && as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)) & as_u32(as_f32((uint32_t)v18) * as_f32((uint32_t)v16))) > 0.75f), 0)) {
                v11 = v19;
            }
            v20 = v_shuffle32x4(v_fmul32x4(v19, v11), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) break;
            } else {
                *(uint128_t *)a1 = v12;
            }
            if ((int32_t)v9 <= v4) break;
            v9 = v9 - 1;
            v10 = v12;
        }
        v7 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0;
    }
    return v7;
}

void sub_1405bc7f0(struct s_1405bc7f0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v8, v16;
    struct s_1405bc7f0_32 *v2;
    struct s_1405bc7f0_33 *v3;
    int32_t v4, v6, v7;
    bool v5;
    float v9, v10, v11, v12, v13, v17, v21, v29, v30, v31;
    uint32_t v14, v25;
    struct s_1452cd0d0_0 *v15;
    struct s_140080650_2 *v18;
    void *v19, *v26;
    uint128_t v20, v28;
    struct s_1405bc7f0_34 *v22;
    struct s_1405bc7f0_35 *v23;
    struct s_1405bc7f0_36 *v24;
    struct s_1405fda70_1 *v27;
    uint8_t local_88[36];
    uint8_t local_60[24];

    if (a1 == NULL) {
        return;
    }
    v1 = sub_1405bcab0(a1);
    v2 = (struct s_1405bc7f0_32 *)sub_14526f780(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = (struct s_1405bc7f0_33 *)sub_145451d80(v2);
    v4 = v2->f0x15e8_32;
    v5 = v3 == NULL;
    if (v5) {
        v6 = v4;
    } else if (v4 > 2 || (v3->f0x3c_32 & 0x8000) == 0) {
        v7 = v3->f0x90_32;
        v6 = v7 != -1 ? v7 : v4;
    } else {
        v6 = v4 + 1;
    }
    v8 = ((uint32_t)v1 << 5) + (uint64_t)g_1462e84c0 + ((int64_t)v6 << 3);
    v9 = *(float_u *)(v8 + 4);
    *(uint32_u *)a2 = *(uint32_u *)v8;
    *(float_u *)a3 = v9;
    if ((uint8_t)a4 != 0) {
        v10 = v2->f0x1630_f32;
        if (v10 > v9) {
            *(float_u *)a3 = v10;
        }
    }
    if (__builtin_expect(!!(!v5), 0)) {
        v11 = v3->f0xc0_f32;
        *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v11), (uint128_t)*(uint32_u *)a2, (uint128_t)as_u32(v11));
        v12 = v3->f0xc4_f32;
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v12), (uint128_t)*(uint32_u *)a3, (uint128_t)as_u32(v12)));
        *(float_u *)a3 = v13;
        if ((v3->f0x41_8 & 8) != 0) {
            v14 = a1->f0x9c_32;
            v15 = (struct s_1452cd0d0_0 *)sub_145311f50(v14);
            if (v15 != NULL) {
                v16 = ((uint64_t)(sub_144f20050(v14)));
                if (__builtin_expect(!!(v16 == 0), 0)) {
                    v17 = 0.0f;
                } else {
                    v18 = (struct s_140080650_2 *)sub_1452cd0d0(v15);
                    v19 = (void *)(v16 + 24);
                    ((void * (*)(FD_ANYARGS))sub_14534ea50)(v19, v18, 0,   &v20);
                    v17 = as_f32((uint32_t)v20);
                    v13 = *(float_u *)a3;
                }
                v21 = f32_min_x86(v17, v13);
                *(float_u *)a3 = v21;
                *(float_u *)a2 = f32_min_x86(*(float_u *)a2, v21);
            }
        }
    }
    if ((v2->f0x15d6_8 & 1) != 0) {
        v22 = (struct s_1405bc7f0_34 *)sub_145097580(a1->f0x9c_32, 0);
        if (v22 != NULL) {
            v23 = (struct s_1405bc7f0_35 *)v22->f0x28_64;
            if (v23 != NULL) {
                v24 = (struct s_1405bc7f0_36 *)v23->f0x28_64;
                if (v24 != NULL) {
                    if ((*(uint8_t *)(v24->f0x10_64 + 840) & 0x10) != 0) {
                        v25 = v22->f0x14_32;
                        v26 = (void *)v22->f0x348_64;
                        if (v26 == NULL) {
                            v27 = NULL;
                        } else {
                            v27 = (struct s_1405fda70_1 *)VCALL(v26, 11)(v26);
                        }
                        v28 = sub_1405fda70(v24, v27, v25);
                        sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_60)), 0xd3fa20dc);
                        *(uint64_u *)&local_88[8] = 0xe4df46d58451f94f;
                        *(uint8_t *)&local_88[16] = 0;
                        *(ptr_u *)local_88 = (void *)&g_1466ceab0;
                        *(uint32_u *)&local_88[32] = 0;
                        if ((uint8_t)sub_145334830(v22, ((struct s_140001550_33 *)(local_60)), ((struct s_145334830_2 *)(local_88))) != 0) {
                            v29 = *(float_u *)&local_88[32];
                        } else {
                            v29 = 1.0f;
                        }
                        v30 = v29 * as_f32((uint32_t)v28);
                        if (*(float_u *)a3 > v30 && v30 > *(float_u *)a2) {
                            *(float_u *)a3 = v30;
                        }
                    }
                }
            }
        }
    }
    v31 = as_f32((uint32_t)sub_140deb040(v2->f0x1620_32, v2->f0x1624_32));
    if (v31 > 0.0f && *(float_u *)a3 > v31) {
        *(float_u *)a2 = v31;
    }
    return;
}

int32_t sub_1405bcab0(struct s_1405bcab0_0 *a1)
{
    uint32_t v1;
    struct s_145311de0_0 *v2;
    struct s_1405bcab0_34 *v3;
    uint64_t v4;
    struct s_1405bcab0_36 *v5;
    struct s_1405bcab0_37 *v6;
    struct s_1405bcab0_39 *v7, *v11;
    struct s_1405bcab0_38 *v8;
    struct s_1405bcab0_40 *v9;
    struct s_1405bcab0_41 *v10;
    struct s_1405bcab0_42 *v12;
    void *v13;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e63d10(v1) + 564) & 0x40) != 0), 0)) {
        return 2;
    }
    v2 = (struct s_145311de0_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 398);
    if (v2 != NULL) {
        v3 = (struct s_1405bcab0_34 *)sub_145311dc0(v2);
        v4 = sub_144dd7510(v1);
        if (__builtin_expect(!!((*(uint32_u *)(((char *)(sub_145311de0(v2))) + 48) & 0x7f) == 4), 0)) {
            return 3;
        }
        if (__builtin_expect(!!(((v3 == NULL) | (v4 == 0)) == 0), 0)) {
            if (__builtin_expect(!!(v4 == sub_144dd7510(v3->f0x9c_32)), 0)) {
                return 4;
            }
        }
    }
    v5 = (struct s_1405bcab0_36 *)sub_1450e1520(v1);
    if (v5 == NULL) {
        return 1;
    }
    v6 = (struct s_1405bcab0_37 *)v5->f0x90_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = (struct s_1405bcab0_38 *)v6->f0x20_64;
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            v7 = NULL;
        } else {
            v7 = (struct s_1405bcab0_39 *)v8->f0x28_64;
        }
    }
    v9 = (struct s_1405bcab0_40 *)v5->f0x88_64;
    if (v9 != NULL) {
        v10 = (struct s_1405bcab0_41 *)v9->f0x20_64;
        if (v10 != NULL) {
            v11 = (struct s_1405bcab0_39 *)v10->f0x28_64;
            v7 = v7 == NULL ? v11 : v7;
            if (__builtin_expect(!!(v11 != NULL && (*(uint8_t *)(v11->f0x10_64 + 840) & 0x10) != 0), 1)) {
                return 0;
            }
        }
    }
    if (v7 == NULL) {
        return 1;
    }
    if (v7->f0x118_16 != 0) {
        v12 = ((struct s_1405bcab0_42 *)(*(ptr_u *)v7->f0x110_64));
        if (v12 != NULL && (*(uint32_u *)(v12->f0x10_64 + 28) & 0xfffffffe) == 2) {
            return 1;
        }
    }
    v13 = (void *)v7->f0x10_64;
    if (*(int8_t *)(((char *)(v13)) + 849) < 0) {
        return 1;
    }
    if ((*(uint8_t *)(((char *)(v13)) + 845) & 0x10) != 0) {
        return 1;
    }
    return 0;
}

void *sub_1405bcc30(struct s_1405bcc30_0 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v7;
    uint32_t v6, v9, v10;
    struct s_1405bcc30_32 *v8;

    v1 = a1->f0xc10_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        v2 = NULL;
    } else {
        v3 = ((char *)((void *)a1)) + 16;
        v4 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + v5 + 120);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_1405bccc2;
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) goto continue_1405bccc2;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && (uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 == (uint64_t)a2) {
                return ((char *)(v3)) + v5;
            }
        continue_1405bccc2:
            v5 = v5 + 192;
        } while (v4 != v5);
        v2 = NULL;
    }
    return v2;
}

void sub_1405bccf0(struct class_146412c90 *a1)
{
    struct s_1405bccf0_33 *v1, *v33;
    uint16_t v2, v9;
    uint32_t v3, v4, v16, v21;
    void *v5, *v27;
    uint64_t v6, v13, v15, v18, v19, v26, v28, v29, v30;
    struct s_1405bccf0_39 *v7;
    struct s_1405bccf0_40 *v8;
    struct s_1405bccf0_41 *v10;
    struct s_1451c6f70_1 *v11;
    struct s_1405bccf0_42 *v12;
    struct s_1405bd470_0 *v14;
    struct s_14529f360_0 *v17;
    struct s_1405bccf0_43 *v20;
    struct s_1405bccf0_44 *v22;
    struct s_1405bccf0_34 *v23;
    struct s_1405bccf0_45 *v24;
    struct s_1405bccf0_46 *v25;
    struct s_1405bccf0_37 *v31;
    struct s_1405bccf0_38 *v32;
    uint8_t local_2838[16];
    uint128_t local_2828;
    uint128_t local_2818;

    __chkstk();
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1405bccf0_33 *)a1->f0x10_64;
    v2 = a1->f0x708_16;
    if (!(((uint8_t)v2 & 8) != 0)) {
        v3 = v2;
    } else {
        sub_1456cbf50(a1);
        v3 = a1->f0x708_16;
    }
    if (__builtin_expect(!!((v3 >> 13) & 1), 0)) {
        a1->f0x708_16 = v3 & 0xdfff;
        sub_1412f71d0(v1, 0x2fc0b33);
    }
    sub_1405be180(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), v1);
    if (__builtin_expect(!!(a1->f0x1f0_8 == 1 && a1->f0x1f4_32 == 2), 0)) {
        v4 = a1->f0x708_32;
        if (!((v4 >> 12) & 1)) {
            a1->f0x708_16 = v4 | 0x1000;
        }
    }
    v5 = (void *)sub_1405b7a50(((struct class_1463ca1c0 *)(a1)));
    if (v5 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5)   != 0), 0)) {
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   == 2), 1)) {
                v6 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
                if (v6 != 0) {
                    sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v6))))), 83, 0, 500, 5);
                }
                if (VCALL(v5, 20)(v5)   == 0) {
                    v7 = (struct s_1405bccf0_39 *)sub_145311f50(v1->f0x9c_32);
                    if (v7 != NULL) {
                        if (sub_1452cd160(((struct class_146377de0 *)(v7)), (uint32_t)(int16_t)v7->f0x2d4_16) != 0) {
                            v8 = (struct s_1405bccf0_40 *)a1->f0x540_64;
                            if (v8 != NULL) {
                                v9 = v8->f0x130_16;
                                v10 = (struct s_1405bccf0_41 *)sub_14523d920(v9);
                                if (__builtin_expect(!!(v10 != NULL), 0)) {
                                    if (v9 != 0xffff) {
                                        if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v8)) + 32))) != 0 && v8->f0x130_16 != 0xffff && (v10->f0x204_8 & 0x18) == 0) {
                                            v11 = (struct s_1451c6f70_1 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v10)) + 336)));
                                            if (v11 != NULL) {
                                                v12 = ((struct s_140006c10_32 *)(*(ptr_u *)sub_1452cd160(((struct class_146377de0 *)(v7)), (uint32_t)(int16_t)v7->f0x2d4_16)));
                                                if (__builtin_expect(!!(v12 == NULL), 1)) {
                                                    local_2818 = 0;
                                                } else {
                                                    v13 = ((uint64_t)(sub_144ed0b20(v12->f0xc_32)));
                                                    if (__builtin_expect(!!(v13 == 0), 0)) {
                                                        local_2818 = 0;
                                                    } else {
                                                        local_2818 = *(uint128_t *)(v13 + 16);
                                                    }
                                                }
                                                sub_1451c6f70(local_2838, v11, &local_2818, 0, a1->f0x10_64);
                                                v14 = (struct s_1405bd470_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
                                                if (v14 != NULL) {
                                                    local_2828 = *(uint128_t *)local_2838;
                                                    sub_1405bd470(v14, &local_2828, 0, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904)));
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
    if ((a1->f0x708_8 & 0x40) != 0) {
        v15 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
        if (__builtin_expect(!!(v15 != 0), 0)) {
            sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v15))))), 68, 0, 500, 5);
        }
    }
    v16 = v1->f0x9c_32;
    v17 = (struct s_14529f360_0 *)sub_144dd79f0(v16);
    if (v17 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v17, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904))) != 0), 0)) {
            sub_1405bec90(a1);
            if ((uint8_t)sub_1405beea0(a1) == 0) {
                sub_1405bef60(a1, 28);
                sub_144ecf9b0();
                return;
            }
            if (__builtin_expect(!!((uint8_t)sub_1405b6f80(a1) != 0), 0)) {
                v18 = 12;
                ((struct class_146412c90 *)(a1))->vf132(v18);
                sub_144ecf9b0();
                return;
            }
            v19 = 7;
            ((struct class_146412c90 *)(a1))->vf132(v19);
            sub_144ecf9b0();
            return;
        }
    }
    if ((a1->f0x709_8 & 4) != 0) {
        v20 = (struct s_1405bccf0_43 *)sub_144dd79f0(v16);
        if (__builtin_expect(!!(v20 == NULL), 1)) {
            v21 = v16;
        } else {
            v22 = (struct s_1405bccf0_44 *)v20->f0x11e8_64;
            if (v22 == NULL || v22->f0x276b_8 != 1) {
                v21 = v16;
            } else {
                sub_1405bec90(a1);
                v21 = v1->f0x9c_32;
            }
        }
    } else {
        v21 = v16;
    }
    v23 = (struct s_1405bccf0_34 *)sub_144fa1860(v21);
    if (__builtin_expect(!!(((uint32_t)v23->f0xe58_16 & 0x188) != 0), 1)) {
        sub_144ecf9b0();
        return;
    }
    if ((v23->f0xe40_64 & 0x40000000024) != 0) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_1405bd380(v1) == 0) {
        sub_144ecf9b0();
        return;
    }
    if (__builtin_expect(!!((a1->f0x709_8 & 2) != 0), 1)) {
        v24 = (struct s_1405bccf0_45 *)sub_144dd79f0(v1->f0x9c_32);
        if (v24 != NULL) {
            v25 = (struct s_1405bccf0_46 *)v24->f0x11e8_64;
            if (v25 == NULL || v25->f0x276b_8 == 0) {
                v26 = 11;
                ((struct class_146412c90 *)(a1))->vf132(v26);
                sub_144ecf9b0();
                return;
            }
        }
    }
    v27 = ((char *)((void *)a1)) + 512;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1408b2880(((struct s_14012eab0_0 *)(v27)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    sub_1405b7db0(((struct s_1405b7c30_0 *)(&local_2818)));
    sub_1405b8100(((struct class_1463ca1c0 *)(a1)), ((struct s_1405b7c30_0 *)(&local_2818)));
    v28 = sub_1405be620(a1, ((struct s_1405be620_1 *)(&local_2818)));
    v29 = (uint32_t)v28;
    if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + (v29 << 4) + 12) == 0) {
        sub_1434e6630(a1, (uint32_t)v28);
        sub_1405bef60(a1, v29);
    } else {
        v30 = (uint32_t)sub_1405bd2a0(a1, ((struct s_144edb800_0 *)(&local_2818)));
        if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + (v30 << 4) + 12) != 0) {
            v31 = (struct s_1405bccf0_37 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v31 != NULL) {
                v32 = (struct s_1405bccf0_38 *)v31->f0x11e8_64;
                if (v32 == NULL || v32->f0x276b_8 == 0) {
                    *(uint8_t *)local_2838 = 0;
                    if ((uint8_t)sub_1405b71d0(a1, local_2838) != 0) {
                        sub_1405bfb60(a1);
                        sub_1405b7c30(((struct s_1405b7c30_0 *)(&local_2818)));
                        sub_144ecf9b0();
                        return;
                    }
                    if (*(uint8_t *)local_2838 == 1) {
                        v33 = (struct s_1405bccf0_33 *)a1->f0x10_64;
                        if (*(uint8_t *)(sub_1405b83f0(v33->f0x9c_32, a1->f0x738_32) + 28) == 1) {
                            sub_1456cc0c0(v33, ((struct s_140aefc80_33 *)(a1->f0x18_64)));
                            ((struct class_146412c90 *)(a1))->vf132(12);
                            sub_1405b7c30(((struct s_1405b7c30_0 *)(&local_2818)));
                            sub_144ecf9b0();
                            return;
                        }
                    }
                }
            }
            sub_1405bd590(a1);
            sub_1405b7c30(((struct s_1405b7c30_0 *)(&local_2818)));
            sub_144ecf9b0();
            return;
        }
        sub_1405bef60(a1, v30);
    }
    sub_1405b7c30(((struct s_1405b7c30_0 *)(&local_2818)));
    sub_144ecf9b0();
    return;
}

int32_t sub_1405bd2a0(struct class_146412c90 *a1, struct s_144edb800_0 *a2)
{
    uint32_t v1;
    struct s_144edb8d0_1 *v2;
    struct s_145312000_1 *v3;

    v1 = a1->f0x548_32 >> 30;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 2) {
            v2 = (struct s_144edb8d0_1 *)sub_1405bb1d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32, ((char *)((void *)a1)) + 1352);
            if (v2 != NULL) {
                return sub_144edb800(a2, v2);
            }
        }
    } else {
        v3 = (struct s_145312000_1 *)sub_1405bb940(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32, ((char *)((void *)a1)) + 1352);
        if (v3 != NULL) {
            return sub_145311fa0(((struct s_145311fa0_0 *)(a2)), v3);
        }
    }
    return 22;
}

uint64_t sub_1405bd320(struct s_1405bd320_0 *a1, void *a2)
{
    void *v1, *v4;
    uint64_t v2;
    struct s_1405bd320_32 *v3;
    uint128_t local_28;
    uint128_t local_18;

    if ((a1->f0x18_8 & 1) == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a2;
        v2 = VCALL(v1, 22)(v1, &local_18);
        return v2;
    }
    v3 = (struct s_1405bd320_32 *)a1->f0x10_64;
    if (v3 != NULL) {
        local_28 = *(uint128_t *)a2;
        v4 = (void *)v3->f0x18_64;
        if (v4 != NULL) {
            v2 = VCALL(v4, 8)(v4, &local_28);
            return v2;
        }
    }
    return 0;
}

int8_t sub_1405bd380(struct s_1405bd380_0 *a1)
{
    uint32_t v1, v3;
    struct s_1405bd380_32 *v2;
    uint64_t v4;
    void *v5, *v8;
    struct s_1405bd380_33 *v6;
    uint8_t v7;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1450e1ac0(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1405bd380_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if ((v2->f0xe40_64 & 0x40000000014) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1401e84d0(a1, 1) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = sub_144da10f0(v3);
    if (v4 != 0) {
        v5 = (void *)(v4 + 848);
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v5)), 52) != -1) {
            return 0;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v5)), 51) != -1) {
            return 0;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v5)), 53) != -1) {
            return 0;
        }
    }
    v6 = (struct s_1405bd380_33 *)sub_144dd79f0(v3);
    v7 = 1;
    if (v6 == NULL) {
        return v7;
    }
    v8 = (void *)v6->f0x11e8_64;
    if (v8 == NULL || ((*(uint8_t *)(((char *)(v8)) + 0x276b) != 1 || (*(uint8_t *)(((char *)(v8)) + 264) & 2) == 0) && *(uint8_t *)(((char *)(v8)) + 336) == 0)) {
        return v7;
    }
    return 0;
}

uint64_t sub_1405bd470(struct s_1405bd470_0 *a1, void *a2, uint32_t a3, struct s_1405bd470_3 *a4)
{
    struct s_140e466e0_0 *v1;
    uint64_t v2, v7, v8;
    struct s_1405bd470_32 *v3;
    uint32_t v4, v5;
    int64_t v6;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[68];

    v1 = (struct s_140e466e0_0 *)sub_14529f360(a1, 0);
    v2 = a1->f0x8_64;
    v3 = (struct s_1405bd470_32 *)sub_140e5d170(v2, 0);
    if (v3 != NULL) {
        v4 = v3->f0x178_32;
        if ((uint8_t)sub_1451565c0(v4, v3->f0x190_32) != 0) {
            v5 = a4->f0x40_32;
            if (__builtin_expect(!!((uint8_t)sub_1451565c0(v5, a4->f0x58_32) == 0), 0)) {
                sub_1408b2e60(v1, ((struct class_1461bf888 *)(local_d0)));
                v6 = *(uint32_u *)&local_d0[64];
            } else {
                v6 = v5;
            }
            if ((uint8_t)sub_1406d3bd0(v6, v4) != 0) {
                v7 = ((uint64_t)(sub_14529f3c0(((struct class_1462e6510 *)(v2 & 0xfffffffffffffff0)), 0)));
                local_e8 = *(uint128_t *)a2;
                v8 = VCALL(v3, 144)(v3, v7, &local_e8, a3);
                return v8;
            }
        }
    }
    local_f8 = *(uint128_t *)a2;
    v8 = sub_1405be450(v1, &local_f8, a4);
    return v8;
}

uint64_t class_146415300::vf144(void *a2, void *a3, uint64_t x1)
{
    uint64_t r9;
    uint128_t v1;
    void *v2;
    uint32_t local_28;
    uint8_t local_20;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    local_18 = v1;
    v2 = (void *)(uint64_t)this->vt;
    local_20 = 1;
    local_28 = 0;
    return ((struct class_146415300_vtbl *)v2)->vf189(this, v1, a2, &local_18, r9);
}

void sub_1405bd590(struct class_146412c90 *a1)
{
    struct s_1405bd590_32 *v1;
    struct s_1405bd590_33 *v2;
    struct s_1405bd590_34 *v3;
    uint64_t v4, v5, v6;
    uint32_t local_1ec;
    uint8_t local_1e8[24];
    uint128_t local_1c8;
    uint8_t local_1b8[144];
    uint8_t local_128[20];
    uint8_t local_108[224];

    if ((a1->f0x709_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_1405bd590_32 *)a1->f0x10_64;
    v2 = (struct s_1405bd590_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1405bd590_34 *)v2->f0x11e8_64;
    if (v3 != NULL && v3->f0x276b_8 != 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x580_64 != 0), 0)) {
        *(ptr_u *)&local_1e8[16] = a1;
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_128))->ctor_5();
        sub_140e5d2f0(((struct s_1403e5eb0_0 *)(v2)), local_1e8, ((struct class_1461bf888 *)(local_128)));
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x580_64))(&local_1ec, local_1e8)   == 0) {
            return;
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1b8))->ctor_5();
        ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_128))->ctor_5(local_1ec);
        v4 = (uint64_t)local_128;
        v5 = (uint64_t)local_1b8;
    } else {
        v5 = (uint64_t)a1 + 1904;
        if ((uint8_t)sub_1407fb410(((struct s_1403e5eb0_0 *)(v2)), ((struct class_1461bf888 *)(v5))) != 0) {
            return;
        }
        sub_145072400(((struct s_1400ff690_0 *)(local_1b8)), ((struct s_1404e9720_34 *)(sub_144edcb00(((char *)((void *)a1)) + 1472))));
        if ((uint8_t)sub_140aa1c00(v1, local_1e8) != 0) {
            local_1c8 = *(uint128_t *)local_1e8;
            sub_145338810(((struct s_1401013c0_1 *)(local_1b8)), &local_1c8);
        }
        *(ptr_u *)local_128 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_108)));
        *(ptr_u *)local_128 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_108[176] = 0;
        *(uint32_u *)&local_108[180] = 0x3f800000;
        *(uint8_t *)&local_108[192] = 0;
        *(uint64_u *)&local_108[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_108[216] = 0x4234000041a00000;
        *(uint32_u *)&local_128[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_108)));
        v6 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_108[112] = 0;
        *(uint64_u *)&local_108[136] = v6;
        *(uint64_u *)&local_108[120] = 0;
        *(uint32_u *)&local_108[160] = 0xbf800000;
        *(uint32_u *)&local_108[152] = 0;
        *(uint8_t *)&local_108[176] = 0;
        *(uint8_t *)&local_108[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_128)), 1);
        sub_1405bd790(((struct class_1466e16d8 *)(local_128)), ((struct s_1401013c0_1 *)(local_1b8)));
        v4 = (uint64_t)local_128;
    }
    sub_1405bd7f0(((struct s_1403e5eb0_0 *)(v2)), ((struct s_140003340_34 *)(v4)), ((struct class_1461bf888 *)(v5)));
    return;
}

uint64_t sub_1405bd790(struct s_1405bd790_0 *a1, struct s_1405bd7b0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1405bd7b0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 32)), a2);
    a1->f0x90_8 = 1;
    return v1;
}

uint64_t sub_1405bd7b0(struct s_1405bd7b0_0 *a1, struct s_1405bd7b0_1 *a2)
{
    uint64_t v1;

    a1->f0x2d_64 = a2->f0xd_64;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 56)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    v1 = a2->f0x30_64;
    a1->f0x50_64 = v1;
    a1->f0x60_8 = 0;
    return v1;
}

uint64_t sub_1405bd7f0(struct s_1405bd7f0_0 *a1, struct s_1405be500_1 *a2, struct s_1405bd7f0_2 *a3)
{
    struct s_140e466e0_0 *v1;
    struct s_1405bd7f0_32 *v2;
    struct s_14047f650_0 *v3;
    uint32_t v4, v5;
    int64_t v6;
    uint8_t local_c0[68];

    v1 = (struct s_140e466e0_0 *)sub_14529f360(a1, 0);
    v2 = (struct s_1405bd7f0_32 *)sub_140e5d170(a1->f0x8_64, 0);
    if (v2 == NULL) {
        v3 = (struct s_14047f650_0 *)sub_1405bddd0(v1, a2, a3);
        return (uint64_t)v3;
    }
    v4 = v2->f0x178_32;
    if ((uint8_t)sub_1451565c0(v4, v2->f0x190_32) == 0) {
        v3 = (struct s_14047f650_0 *)sub_1405bddd0(v1, a2, a3);
        return (uint64_t)v3;
    }
    v5 = a3->f0x40_32;
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(v5, a3->f0x58_32) == 0), 0)) {
        sub_1408b2e60(v1, ((struct class_1461bf888 *)(local_c0)));
        v6 = *(uint32_u *)&local_c0[64];
    } else {
        v6 = v5;
    }
    if ((uint8_t)sub_1406d3bd0(v6, v4) != 0) {
        v3 = (struct s_14047f650_0 *)VCALL(v2, 134)(v2, a2);
        return (uint64_t)v3;
    }
    v3 = (struct s_14047f650_0 *)sub_1405bddd0(v1, a2, a3);
    return (uint64_t)v3;
}

uint64_t class_1465f5630::vf134(struct class_1466e16d8 *a2)
{
    struct s_1405bd8b0_32 *v1, *v2, *v3;
    v256_t v4, v5;
    void *v6;
    uint8_t v7;
    uint64_t v8;

    v1 = (struct s_1405bd8b0_32 *)sub_1409028c0(this);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_1405bd8b0_32 *)VCALL(v1, 5)(v1);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v1 = v2;
        } else {
            v1->f0x200_32 = a2->f0x10_32;
            v3 = (struct s_1405bd8b0_32 *)sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v1)) + 528)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 32)));
            v4 = *(v256_u *)(((char *)((void *)a2)) + 164);
            *(v256_u *)(((char *)((void *)v1)) + 640) = *(v256_u *)(((char *)((void *)a2)) + 144);
            *(v256_u *)(((char *)((void *)v1)) + 660) = v4;
            v5 = *(v256_u *)(((char *)((void *)a2)) + 224);
            *(v256_u *)(((char *)((void *)v1)) + 704) = *(v256_u *)(((char *)((void *)a2)) + 208);
            *(v256_u *)(((char *)((void *)v1)) + 720) = v5;
            v1 = v3;
        }
    }
    v7 = this->f0x68_32 == 0;
    v6 = (void *)this->f0x20_64;
    if (((v6 == NULL) | v7) != 0) {
        v8 = ((uint64_t)v1 & 0xffffffffffffff00) | v7;
    } else {
        v8 = VCALL(v6, 47)(v6);
        if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
            return VCALL(v6, 134)(v6, a2);
        }
    }
    return v8;
}

uint64_t class_1466d7820::vf134(struct class_1466e16d8 *a2)
{
    struct s_1405bd990_32 *v1;
    struct s_1405bd990_34 *v2;
    bool v3;
    uint32_t v4, v5;
    uint8_t v6;
    uint64_t v7;

    v1 = (struct s_1405bd990_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf134(a2);
    }
    v2 = ((struct s_1405ab720_41 *)(*(ptr_u *)(sub_144dd79f0(v1->f0x9c_32) + 4584)));
    v3 = v2 == NULL;
    if (!v3) {
        sub_1405bda70(((struct s_1405bda70_0 *)(v2)), a2);
    }
    v4 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v4 == 1 && this->f0x214_32 != -1), 1)) {
        return v4;
    }
    if (__builtin_expect(!!(v4 != 1), 1)) {
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf134(a2);
    }
    if (!v3) {
        if (v2->f0x2a70_8 == 1) {
            if ((int32_t)v2->f0x2a20_32 <= -1 || v2->f0x2a28_8 == 1) {
                v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 0x2a30)));
                v6 = ~(uint8_t)v5;
                v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
                if ((v6 & 7) == 0 || (int32_t)v2->f0x2a4c_32 < 0 || (int32_t)v2->f0x2a44_32 <= -1) {
                    return v7;
                }
                v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v2->f0x2a50_8;
                if ((uint8_t)v7 != 0) {
                    return v7;
                }
                if ((this->f0x225_8 & 1) == 0) {
                    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf134(a2);
                }
                return v7;
            }
        }
        v7 = 0;
        if ((uint8_t)v7 != 0) {
            return v7;
        }
        if ((this->f0x225_8 & 1) == 0) {
            return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf134(a2);
        }
        return v7;
    }
    if (this->f0x225_8 == 0) {
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf134(a2);
    }
    return v4;
}

uint64_t sub_1405bda70(struct s_1405bda70_0 *a1, struct s_1405bda70_1 *a2)
{
    struct s_1405bda70_33 *v1;
    uint128_t v2, v12, v15;
    uint64_t v3, v7, v10, v11, v18;
    uint8_t v4;
    float v5, v8, v13, v14, v16, v17;
    bool v6, v9;
    struct s_140792d60_0 *v19;
    v256_t v20, v21, v23, v24;
    int32_t v22, v25;
    uint8_t local_e8[92];

    v1 = ((struct s_1405bda70_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(a2, a1->f0x0_64,   &v2);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
    v3 = sub_145156580(a1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]);
    if (__builtin_expect(!!((uint8_t)v3 == 0 || a1->f0x151b_8 != 1), 0)) {
        v4 = 0;
    } else {
        if (a1->f0x2470_8 != 0) {
            if (f32_lessgreater(as_f32((uint32_t)v2), 40000.0f) || f32_unordered(as_f32((uint32_t)v2), 40000.0f)) goto L_1405bdc87;
            goto L_1405bdd28;
        }
        v4 = a2->f0xd0_8;
    }
    if (f32_lessgreater(as_f32((uint32_t)v2), 40000.0f) || f32_unordered(as_f32((uint32_t)v2), 40000.0f)) {
        if (v4 != 0) goto L_1405bdc87;
        goto L_b7;
    }
    if (v4 != 0) {
    L_1405bdd28:
        if (__builtin_expect(!!(a1->f0x2430_8 != 1), 0)) {
            v5 = a1->f0x23b0_f32;
            v6 = f32_unordered(v5, 40000.0f);
            if (!f32_lessgreater(v5, 40000.0f) && !v6) goto L_b15;
        } else if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 9152) == 0) goto L_b15;
        v7 = a1->f0x8_64 + 16;
        *(uint32_u *)v7 = *(uint32_u *)v7 | 1;
        goto L_b15;
    L_1405bdc87:
        if (__builtin_expect(!!(a1->f0x2430_8 != 1), 0)) {
            v8 = a1->f0x23b0_f32;
            v9 = f32_unordered(v8, 40000.0f);
            if (!f32_lessgreater(v8, 40000.0f) && !v9) {
                v10 = a1->f0x8_64 + 16;
                *(uint32_u *)v10 = *(uint32_u *)v10 | 1;
                goto L_b7;
            }
        } else if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 9152) == 0) {
            v11 = a1->f0x8_64 + 16;
            *(uint32_u *)v11 = *(uint32_u *)v11 | 1;
            goto L_b7;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(((char *)((void *)a1)) + 9120, a1->f0x0_64,   &v12);
        v13 = as_f32((uint32_t)v2) - as_f32((uint32_t)v12);
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v15 = fmodf(v14 + v13, 6.2831855f);
        v16 = as_f32((uint32_t)v15) - v14;
        v17 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32)));
        if (f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17) > 0.05235988f) {
            v18 = a1->f0x8_64 + 16;
            *(uint32_u *)v18 = *(uint32_u *)v18 | 1;
        }
    L_b7:
        a1->f0x24a1_8 = 1;
        a1->f0x23b0_32 = a2->f0x10_32;
        v19 = (struct s_140792d60_0 *)sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a1)) + 9152)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 32)));
        v20 = *(v256_u *)(((char *)((void *)a2)) + 164);
        *(v256_u *)&a1->f0x2430_8 = *(v256_u *)(((char *)((void *)a2)) + 144);
        *(v256_u *)(((char *)((void *)a1)) + 9284) = v20;
        v21 = *(v256_u *)(((char *)((void *)a2)) + 224);
        *(v256_u *)&a1->f0x2470_8 = *(v256_u *)&a2->f0xd0_8;
        *(v256_u *)(((char *)((void *)a1)) + 9344) = v21;
        if (v1 == NULL) {
            return (uint64_t)v19;
        }
        v22 = v1->f0x14_32;
        if (v22 >= 1) {
            v19 = (struct s_140792d60_0 *)sub_1405bdd90(v1, (uint32_t)(v22 - 1), v2);
        }
        if (a1->f0x2470_8 == 1) {
            v1->f0x2031_8 = v1->f0x2031_8 | 0x10;
        }
        return (uint64_t)v19;
    }
L_b15:
    a1->f0x24a1_8 = 0;
    a1->f0x23b0_32 = a2->f0x10_32;
    v19 = (struct s_140792d60_0 *)sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a1)) + 9152)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 32)));
    v23 = *(v256_u *)(((char *)((void *)a2)) + 164);
    *(v256_u *)&a1->f0x2430_8 = *(v256_u *)(((char *)((void *)a2)) + 144);
    *(v256_u *)(((char *)((void *)a1)) + 9284) = v23;
    v24 = *(v256_u *)(((char *)((void *)a2)) + 224);
    *(v256_u *)&a1->f0x2470_8 = *(v256_u *)&a2->f0xd0_8;
    *(v256_u *)(((char *)((void *)a1)) + 9344) = v24;
    if (v1 == NULL) {
        return (uint64_t)v19;
    }
    v25 = v1->f0x14_32;
    if (v25 < 1) {
        return (uint64_t)v19;
    }
    v19 = (struct s_140792d60_0 *)sub_1405bddc0(v1, (uint32_t)(v25 - 1));
    return (uint64_t)v19;
}

uint64_t sub_1405bdd90(void *a1, uint32_t a2, float a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = (uint64_t)a2 << 6;
    v2 = ((char *)(a1)) + v1;
    v3 = ((char *)(v2)) + 73;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x10;
    *(uint8_t *)(((char *)(v2)) + 81) = f32_to_i32_trunc(f32_fma(a3, 40.743664f, 256.5f));
    return v1;
}

uint64_t sub_1405bddc0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = (uint64_t)a2 << 6;
    v2 = (uint64_t)a1 + v1 + 73;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xef;
    return v1;
}

struct s_14047f650_0 *sub_1405bddd0(struct s_140e466e0_0 *a1, struct s_1405be500_1 *a2, struct s_140e466e0_1 *a3)
{
    struct s_14047f650_0 *v1;

    v1 = (struct s_14047f650_0 *)sub_140e466e0(a1, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct class_14641c458 *)(sub_1405be500(v1, a2)));
}

int32_t class_146415300::vf189(void *a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    uint128_t v1, v4, v5, v6, v13, v15, v16, v17, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58;
    struct s_1405bde00_32 *v2;
    float v3, v7, v8, v9, v10;
    void *v11, *v12, *v18, *v19, *v20, *v27;
    uint8_t v14;
    uint32_t v59, v60, v61;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = (struct s_1405bde00_32 *)sub_1401d6090(((struct class_146413570 *)(this)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0.1f;
    } else if ((v2->f0x3d0_8 & 0x40) == 0) {
        v3 = v2->f0x35c_f32;
    } else {
        local_a8 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_a8, &local_98);
        v4 = v_fsub32x4(v1, local_98);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
        if (10.0f > v9) {
            v3 = v2->f0x35c_f32;
        } else {
            v10 = f32_fma(v9, 0.025f, -0.25f);
            v3 = f32_max_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10) * 5.0f)), v2->f0x35c_f32);
        }
    }
    v11 = (void *)this->f0x2f8_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = ((char *)(v11)) + 112;
        v13 = *(uint128_t *)v12;
        v14 = a6;
        v15 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)));
        v18 = ((char *)(v11)) + 64;
        v19 = ((char *)(v11)) + 80;
        v20 = ((char *)(v11)) + 96;
        v21 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)v18), 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)v19), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)v20), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
        v27 = ((char *)((void *)this)) + 592;
        v28 = *(uint128_t *)v27;
        *(uint128_t *)(((char *)((void *)this)) + 608) = v1;
        v29 = v_fcmp_ole32x4(v_fsub32x4(v28, v15), v26) & v_fcmp_ole32x4(v26, v_fadd32x4(v28, v15));
        if (v14 != 0) {
            v30 = *(uint128_t *)v12;
            v31 = *(uint128_t *)v19;
            v32 = *(uint128_t *)v18;
            v33 = *(uint128_t *)v20;
            v34 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v35 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v36 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
            v37 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
            v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v39 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v30);
            v40 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
            v41 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
            v42 = v_fmuladd32x4(v_fneg32x4(v35), v41, v_fmul32x4(v34, v40));
            v43 = v_fmuladd32x4(v_fneg32x4(v37), v34, v_fmul32x4(v36, v35));
            v44 = v_fmuladd32x4(v_fneg32x4(v40), v36, v_fmul32x4(v37, v41));
            v45 = v_shuffle32x4(v_fmul32x4(v42, v33), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rcpps(v47);
            v49 = v_shuffle32x4(v43, v42, 0, 4, 1, 5);
            v50 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48);
            v51 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
            v52 = (uint32_t)v39;
            v53 = v_fmul32x4(v50, v_shuffle32x4(v49, v51, 0, 4, 1, 5));
            v54 = v_fmul32x4(v50, v_shuffle32x4(v49, v51, 2, 6, 3, 7));
            v55 = v_fmul32x4(v50, v_shuffle32x4(v_shuffle32x4(v43, v42, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v56 = (uint32_t)v1;
            *(uint128_t *)v27 = v_fmuladd32x4(v55, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v53)))))));
        }
    } else {
        v57 = *(uint128_t *)(((char *)((void *)this)) + 576);
        v58 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)this)) + 608) = v1;
        v29 = v_fcmp_ole32x4(v_fsub32x4(v57, v58), v1) & v_fcmp_ole32x4(v1, v_fadd32x4(v57, v58));
    }
    v59 = a5;
    v60 = this->f0x2b0_32;
    if ((((~(uint8_t)movemask32x4(v_shl32x4(v29, 31)) & 7) != 0) | a4) != 0) {
        this->f0x3ac_32 = *(uint32_u *)&g_14abbef40;
        v61 = (v60 & 0xfffff7bf) | 0x40;
    } else {
        v61 = v60 | 0x800;
    }
    this->f0x2b0_32 = v61;
    this->f0x398_32 = v59;
    return v61;
}

void sub_1405be180(struct s_1405be180_0 *a1, struct s_1405be180_1 *a2)
{
    struct s_14004d4a0_0 *v1;
    struct s_14004d4a0_0 *v2;
    struct s_1405be180_36 *v3;
    int32_t v4, v9;
    struct s_1405be180_32 *v5;
    struct s_1405be180_33 *v6;
    struct s_1405be180_34 *v7;
    struct s_1405be180_35 *v8;
    float v10;
    uint8_t local_b8[92];

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451565c0(a1->f0x68_32, a1->f0x80_32) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xd0_8 == 1), 0)) {
        v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a2);
        if (v1 != NULL) {
            *(uint8_t *)local_b8 = 0;
            if ((uint8_t)sub_14004d4a0(v1, 0x14313132, local_b8) != 0 && *(uint8_t *)local_b8 == 1) {
                a1->f0xd0_8 = 0;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0xd1_8 == 1), 0)) {
        v2 = (struct s_14004d4a0_0 *)sub_1452c44c0(a2);
        if (v2 != NULL) {
            *(uint8_t *)local_b8 = 0;
            if ((uint8_t)sub_14004d4a0(v2, 0x5e5856b0, local_b8) != 0 && *(uint8_t *)local_b8 != 0) {
                return;
            }
        }
        if (a1->f0xd2_8 == 0) {
            v3 = (struct s_1405be180_36 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v3 != NULL) {
                if ((uint8_t)sub_144f14c70(v3->f0x14_32, 0) == 0) {
                    return;
                }
            }
        }
        a1->f0xd0_8 = 1;
        sub_1405c4d60(((struct s_1405c4d60_0 *)(a1)), a2); return;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_1405be180_32 *)sub_144dd79f0(v4);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_140d49890(((struct s_1403e5eb0_0 *)(v5)), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 40))) == 0) {
        return;
    }
    v6 = (struct s_1405be180_33 *)v5->f0x11e8_64;
    if (v6 == NULL) {
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    if ((uint8_t)sub_145156580(v6->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v6->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0) {
        return;
    }
    if (__builtin_expect(!!(v6->f0x2a70_8 == 1 && ((int32_t)v6->f0x2a20_32 <= -1 || v6->f0x2a28_8 == 1)), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 0x2a30))) & 7) == 0) {
            return;
        }
        if ((int32_t)v6->f0x2a4c_32 < 0 || (int32_t)v6->f0x2a44_32 < 0) {
            return;
        }
        if (v6->f0x2a50_8 == 1) {
            return;
        }
    }
    if (v6->f0x2761_8 != 0 || (v6->f0x108_8 & 1) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145451d40(v4, 163) == 0), 0)) {
        v7 = (struct s_1405be180_34 *)sub_144d9f7c0(v4);
        if (v7 != NULL) {
            v8 = (struct s_1405be180_35 *)sub_144edcaf0(v7);
            v9 = v8->f0xc_32;
            if (v9 <= 2) {
                return;
            }
            if (v9 - 3 > 1) {
                if ((uint8_t)sub_140a422f0(sub_144e2d5a0(v8, ((struct s_1400016d0_33 *)(v7->f0x8_64 & 0xfffffffffffffff0)), local_b8, 0, 0)) <= 2) {
                    return;
                }
            }
        }
        v10 = v6->f0x2810_f32;
        if (!(6.0f > v10) || !(v10 > 3.0f)) {
            return;
        }
    }
    a1->f0xd0_8 = 1;
    sub_1405c4d60(((struct s_1405c4d60_0 *)(a1)), a2);
    return;
}

uint64_t sub_1405be450(struct s_140e466e0_0 *a1, void *a2, struct s_140e466e0_1 *a3)
{
    struct s_14047f650_0 *v1;
    uint128_t local_18;

    v1 = (struct s_14047f650_0 *)sub_140e466e0(a1, a3);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_18 = *(uint128_t *)a2;
        v1 = (struct s_14047f650_0 *)sub_1405be490(v1, &local_18);
    }
    return (uint64_t)v1;
}

uint64_t sub_1405be490(struct s_14047f650_0 *a1, void *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)sub_1405be4c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_18 = *(uint128_t *)a2;
        v1 = (void *)VCALL(v1, 10)(v1, &local_18);
    }
    return (uint64_t)v1;
}

void *sub_1405be4c0(struct s_14047f650_0 *a1)
{
    void *v1;

    v1 = (void *)sub_14047f650(a1, 0xffffffff);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   != 0) {
            return v1;
        }
    }
    return NULL;
}

uint64_t sub_1405be500(struct s_14047f650_0 *a1, struct s_1405be500_1 *a2)
{
    struct s_1405be500_32 *v1;
    struct s_140792d60_0 *v2;
    v256_t v3, v4;

    v1 = (struct s_1405be500_32 *)sub_14047f620(a1);
    if (v1 != NULL) {
        v1->f0x200_32 = a2->f0x10_32;
        v2 = (struct s_140792d60_0 *)sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v1)) + 528)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 32)));
        v3 = *(v256_u *)(((char *)((void *)a2)) + 164);
        *(v256_u *)(((char *)((void *)v1)) + 640) = *(v256_u *)(((char *)((void *)a2)) + 144);
        *(v256_u *)(((char *)((void *)v1)) + 660) = v3;
        v4 = *(v256_u *)(((char *)((void *)a2)) + 224);
        *(v256_u *)(((char *)((void *)v1)) + 704) = *(v256_u *)(((char *)((void *)a2)) + 208);
        *(v256_u *)(((char *)((void *)v1)) + 720) = v4;
        v1 = (struct s_1405be500_32 *)v2;
    }
    return (uint64_t)v1;
}

void sub_1405be580(struct s_1405be580_0 *a1, void *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x2795_8 = a1->f0x2795_8 | 0x20;
    local_38 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)&a1->f0x26a0_32 = local_28;
    sub_140792c10(((char *)((void *)a1)) + 320, ((struct s_1400016d0_33 *)(sub_1405bb190(((struct s_14055d480_35 *)(*(uint64_u *)(a1->f0xd0_64 + 0x2a010))), a2))));
    a1->f0x2768_f32 = as_f32((uint32_t)as_u128(atan2f(a1->f0x2610_f32 - a1->f0x26a0_f32, a1->f0x26a4_f32 - a1->f0x2614_f32))) * 57.295776f;
    return;
}

int32_t sub_1405be620(struct class_146412c90 *a1, struct s_1405be620_1 *a2)
{
    struct s_1405be620_33 *v1;
    struct s_1405be620_35 *v2;
    uint32_t v3, v4, v23, v33;
    bool v5;
    uint64_t v6, v7, v18, v21, v22, v24, v32, v34, v35;
    uint128_t v8, v9, v10, v11, v12, v14, v25, v26, v27, v28, v30, v31;
    struct s_1405be620_42 *v13, *v36;
    float v15, v16, v29;
    uint8_t v17;
    int32_t v19;
    uint16_t v20, v37;
    uint8_t local_ed8[44];
    uint32_t local_eac;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[96];
    uint8_t local_e08[96];
    uint8_t local_da8[96];
    uint8_t local_d48[96];
    uint8_t local_ce8[96];
    uint8_t local_c88[96];
    uint8_t local_c28[96];
    uint8_t local_bc8[96];
    uint8_t local_b68[96];
    uint8_t local_b08[96];
    uint8_t local_aa8[96];
    uint8_t local_a48[96];
    uint8_t local_9e8[96];
    uint8_t local_988[96];
    uint8_t local_928[96];
    uint8_t local_8c8[96];
    uint8_t local_868[96];
    uint8_t local_808[96];
    uint8_t local_7a8[96];
    uint8_t local_748[96];
    uint8_t local_6e8[96];
    uint8_t local_688[96];
    uint8_t local_628[96];
    uint8_t local_5c8[96];
    uint8_t local_568[96];
    uint8_t local_508[96];
    uint8_t local_4a8[96];
    uint8_t local_448[96];
    uint8_t local_3e8[96];
    uint8_t local_388[96];
    uint8_t local_328[96];
    uint8_t local_2c8[96];
    uint8_t local_268[512];

    v1 = (struct s_1405be620_33 *)a1->f0x10_64;
    v2 = (struct s_1405be620_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632))), 238);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 52;
    }
    if ((v2->f0xc0_8 & 4) != 0) {
        return 52;
    }
    if ((uint8_t)sub_1403e6060(v2) != 0) {
        return 29;
    }
    v3 = a1->f0x738_32;
    v4 = *(uint32_u *)(a1->f0x10_64 + 156);
    v5 = a2->f0x108_32 != 0;
    if (!v5) {
        if ((*(uint8_t *)(sub_1405b83f0(v4, v3) + 32) & 1) != 0) {
            if ((uint8_t)sub_1405bec50(((struct s_1405be620_42 *)(v2->f0x2c0_64))) != 0) {
                return 31;
            }
        }
    }
    if ((*(uint8_t *)(sub_1405b83f0(v4, v3) + 32) & 2) != 0) {
        if ((uint8_t)sub_1434e6760(((struct s_1405be620_42 *)(v2->f0x2c0_64))) != 0) {
            return 32;
        }
    }
    v6 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1624))), 70);
    if (v6 != 0) {
        v7 = sub_144dd0bd0(a1->f0x608_32);
        if (v7 != 0) {
            local_e78 = *(uint128_t *)(v7 + 112);
            sub_144dc3790(&local_e78, &local_e88);
            v8 = v_fsub32x4(*(uint128_t *)(v6 + 528), local_e88);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            if (__builtin_expect(!!((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11), u128(0x3fc000003fc00000, 0x3fc000003fc00000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                return 34;
            }
        }
    }
    if (__builtin_expect(!!(!v5), 0)) {
        if ((uint8_t)sub_1403e60b0(v2->f0xd0_32) != 0) {
            if (*(float_u *)(sub_1405b83f0(v4, v3) + 20) > 0.0f) {
                v13 = (struct s_1405be620_42 *)v2->f0x2c0_64;
                if (v13 != NULL) {
                    v14 = sub_1434e67c0(v13);
                    v15 = *(float_u *)(sub_1405b83f0(v4, v3) + 20);
                    if (as_f32((uint32_t)v14) > v15 * v15) {
                        return 33;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = f32_max_x86(0.0f, a1->f0x75c_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    a1->f0x75c_f32 = v16;
    if ((a2->f0x2794_8 & 0x40) != 0 || !(0.0f >= v16)) {
        return 52;
    }
    v17 = a1->f0x6f0_32;
    if ((v17 & 8) != 0 || ((v17 & 0x40) != 0 && (a1->f0x708_8 & 4) != 0)) {
        return 52;
    }
    a1->f0x75c_32 = *(uint32_u *)&g_1487656b4;
    v18 = a1->f0x578_64;
    if (v18 == 0) {
        return 52;
    }
    sub_1454cd600(((struct s_1454cd600_0 *)(local_e68)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_e08)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_da8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_d48)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_ce8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_c88)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_c28)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_bc8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b68)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b08)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_aa8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_a48)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_9e8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_988)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_928)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_8c8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_868)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_808)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_7a8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_748)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_6e8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_688)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_628)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_5c8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_568)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_508)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_4a8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_448)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_3e8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_388)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_328)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_2c8)));
    local_eac = 0;
    ((fn_t)v18)(local_e68, 32, &local_eac, v1);
    v19 = local_eac;
    if (v19 < 1) {
        return 52;
    }
    memset(local_268, 0, 512);
    v20 = a1->f0x6f0_32;
    v21 = ((int64_t)v19 << 5) + ((int64_t)v19 << 6);
    v22 = 0;
    v23 = 0;
    do {
        if (__builtin_expect(!!((v20 >> 12) & 1), 0)) {
            v24 = (uint64_t)local_ed8 + v22;
            v25 = *(uint128_t *)(v24 + 112);
            local_ea8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_ea8, &local_e98);
            v26 = v_fsub32x4(local_e98, v25);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = *(float_u *)(v24 + 148);
            v30 = (uint128_t)as_u32(v29 * v29);
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b36;
            v31 = (uint128_t)as_u32(v29);
        } else {
            v32 = (uint64_t)local_ed8 + v22;
            v25 = *(uint128_t *)(v32 + 112);
            v31 = *(uint32_u *)(v32 + 148);
        }
        *(uint128_t *)(local_ed8 + ((int64_t)(int32_t)v23 << 4) + 3184) = v_shuffle32x4(v25, v31, 0, 1, 2, 4);
        v23 = v23 + 1;
    continue_b36:
        v22 = v22 + 96;
    } while (v21 != v22);
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v33 = v1->f0xa0_32;
        v34 = sub_144d9d7a0((uint16_t)v33, v33 >> 16);
        v35 = ((uint64_t)(uint32_t)v34 & 0xffffffffffffff00) | ((uint8_t)v34 ^ 1);
    } else {
        v35 = 0;
    }
    if ((uint32_t)sub_1434e6880(v2, v23, local_268, v35) != 0) {
        return 30;
    }
    v36 = (struct s_1405be620_42 *)v2->f0x2c0_64;
    if (v36 != NULL && v36->f0x965_8 != 0) {
        v37 = a1->f0x708_16;
        if (((uint8_t)v37 & 4) == 0) {
            a1->f0x708_16 = v37 | 4;
        }
    }
    return 52;
}

int32_t sub_1405bec50(struct s_1405bec50_0 *a1)
{
    uint64_t r9;
    uint8_t v1, v3, v4;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x965_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(uint8_t *)(((char *)((void *)a1)) + (v2 << 3) + 1041) & 1;
        r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
        if (v4 != 0 && (v3 & 1) != 0) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
        v3 = r9;
    }
    return 1;
}

void sub_1405bec90(struct class_146412c90 *a1)
{
    uint32_t v1;
    struct s_1405bec90_33 *v2;

    v1 = a1->f0x708_32;
    if (__builtin_expect(!!((v1 >> 10) & 1), 0)) {
        v2 = (struct s_1405bec90_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL && v2->f0x18_32 == v2->f0x14_32) {
            a1->f0x708_16 = v1 & 0xfbff;
        }
    }
    return;
}

struct s_1400b25e0_0 *sub_1405bece0(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    struct s_1400b25e0_0 *v1;

    v1 = (struct s_1400b25e0_0 *)sub_1452c44c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_14004d4a0_0 *)(sub_1400b25e0(v1, a2)));
}

void sub_1405bed10(struct class_146412c90 *a1)
{
    struct s_1405bed10_32 *v1;
    uint32_t v2;
    struct s_1405bed10_33 *v3;
    void *v4;
    struct s_1405bed10_34 *v5;
    struct s_1405bed10_35 *v6;
    struct s_1405bed10_36 *v7;
    struct s_1405bed10_37 *v8;

    v1 = (struct s_1405bed10_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1405bed10_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        sub_1405bfb60(a1); return;
    }
    v4 = (void *)v3->f0x660_64;
    v5 = (struct s_1405bed10_34 *)sub_145203a10(v4, 435);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = (struct s_1405bed10_35 *)sub_145203a10(v4, 436);
        if (v6 == NULL) goto L_b6;
    } else {
        if ((uint8_t)sub_1405b6fb0(((struct class_1463ca1c0 *)(v5)), 0) == 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_145451d40(v2, 177) != 0), 0)) {
            if ((uint32_t)sub_1404e9990(v1) == 1) {
                return;
            }
            v4 = (void *)v3->f0x660_64;
        }
        v6 = (struct s_1405bed10_35 *)sub_145203a10(v4, 436);
        if (v6 == NULL) {
            if ((v5->f0x5e4_8 & 8) == 0) goto L_b6;
            return;
        }
    }
    if ((uint8_t)sub_141259a20(v6->f0x1d4_8, 1) == 0) {
        return;
    }
L_b6:
    v7 = (struct s_1405bed10_36 *)sub_1452503a0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v7 != NULL && (v7->f0x420_8 & 1) == 0) {
        v8 = (struct s_1405bed10_37 *)v7->f0x290_64;
        if (__builtin_expect(!!(v8 == NULL || v8->f0x30_32 != 1), 1)) {
            return;
        }
    }
    sub_1405bfb60(a1); return;
}

void sub_1405bee40(struct class_146412c90 *a1)
{
    uint64_t v1;

    sub_1412f71d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x5e0a7996);
    if (__builtin_expect(!!(a1->f0x76c_32 != 0), 0)) {
        v1 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v1))), ((char *)((void *)a1)) + 1900, 0, 0); return;
        }
    }
    return;
}

int8_t sub_1405beea0(struct class_146412c90 *a1)
{
    uint8_t v1;
    struct s_1405beea0_32 *v2;
    uint128_t v3, v4, v7, v8, v9;
    struct s_1405beea0_33 *v5;
    float v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_1405c22d0(a1, &local_68) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1405beea0_32 *)a1->f0x10_64;
        v3 = v_shuffle32x4(0, local_68, 4, 5, 2, 7);
        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v4 = v_fsub32x4(v3, v_shuffle32x4(0, local_48, 4, 5, 2, 7));
        v5 = (struct s_1405beea0_33 *)sub_1405b83f0(v2->f0x9c_32, a1->f0x738_32);
        v6 = v5->f0xc_f32 * 1.05f;
        v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = (uint128_t)as_u32(v6 * v6);
        v1 = (v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v1;
}

uint64_t sub_1405bef60(struct class_146412c90 *a1, uint32_t a2)
{
    sub_1405bf710(a1, a2);
    a1->f0x758_32 = *(uint32_u *)(sub_1405b83f0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x738_32) + 16);
    return ((struct class_146412c90 *)(a1))->vf132(2);
}

int32_t sub_1405befb0(struct class_146412c90 *a1)
{
    struct s_140482910_0 *v1;
    void *v2;
    uint32_t v3, v6, v7, v9, v10;
    uint64_t v4, v8, v11, v12;
    struct s_1405befb0_32 *v5;
    uint8_t local_19;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140482910_0 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 1472;
    if ((uint8_t)sub_145311e60(v2) == 0) {
        sub_14087a050(((struct s_1401013c0_1 *)(v2)), v1);
    } else {
        v3 = a1->f0x5d0_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        if (v4 != (uint64_t)v1) {
            sub_14087a050(((struct s_1401013c0_1 *)(v2)), v1);
        }
    }
    local_19 = 0;
    if ((uint8_t)sub_1405bf0d0(a1, v1, &local_19) == 0) {
        if ((uint8_t)sub_1405c0b90(a1, &local_19) == 0) {
            v8 = 2;
            ((struct class_146412c90 *)(a1))->vf132(v8);
            v9 = 0;
            sub_144ecf9b0();
            return v9;
        }
    }
    if (__builtin_expect(!!(local_19 == 1), 0)) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
            v9 = 2;
            sub_144ecf9b0();
            return v9;
        }
    }
    v10 = a1->f0x6f0_32;
    if (__builtin_expect(!!(!((v10 >> 9) & 1)), 1)) {
        v11 = 7;
        ((struct class_146412c90 *)(a1))->vf132(v11);
        v9 = 0;
        sub_144ecf9b0();
        return v9;
    }
    a1->f0x6f0_32 = v10 & 0xfffffdff;
    sub_1405bf710(a1, 47);
    v12 = 7;
    ((struct class_146412c90 *)(a1))->vf132(v12);
    v9 = 0;
    sub_144ecf9b0();
    return v9;
}

int8_t sub_1405bf0d0(struct class_146412c90 *a1, struct s_1405bf0d0_1 *a2, void *a3)
{
    struct s_1405bf0d0_32 *v1;
    struct s_1405bf0d0_33 *v2;
    struct s_1405bf0d0_34 *v3;
    uint64_t v4, v6;
    void *v5;
    struct s_1405bf0d0_35 *v7, *v9;
    uint32_t v8;
    uint8_t local_40[20];

    *(uint8_t *)a3 = 0;
    v1 = (struct s_1405bf0d0_32 *)sub_1450bd950(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1405bf0d0_33 *)sub_145491cc0(v1->f0x330_32, v1->f0x334_8);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1405bf0d0_34 *)sub_14523d920(v2->f0x130_16);
    if (v3 == NULL || (v3->f0x204_8 & 0x18) != 0) {
        return 0;
    }
    v4 = sub_1405bb2a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)(v4 + 0x7680);
    v6 = sub_145310ee0(((struct s_142d67960_0 *)(v5)), v2->f0x48_64);
    if ((int32_t)v6 < 0) {
        if (*(uint32_u *)&g_149c3a8f0 == 0) {
            *(uint8_t *)a3 = 1;
            return 1;
        }
        v7 = (struct s_1405bf0d0_35 *)sub_140632500(((struct s_1403024b0_0 *)(v5)), v2);
        if (v7 != NULL) {
            v8 = v7->f0x90_32;
        } else {
            v8 = 0xffffffff;
        }
    } else {
        v9 = (struct s_1405bf0d0_35 *)(v4 + (uint64_t)(uint32_t)v6 * 288 + 0x79d0);
        v8 = v9->f0x90_32;
    }
    *(ptr_u *)local_40 = v2;
    *(uint32_u *)&local_40[8] = v8;
    *(uint64_u *)&local_40[12] = 0x3f80000000000000;
    ((int32_t (*)(FD_ANYARGS))sub_1405c07d0)(a1, local_40,   &v6);
    return 1;
}

uint64_t class_14640dfd0::vf144(uint64_t a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint8_t v4;
    void *v5;
    uint128_t local_28;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = *(uint128_t *)(((char *)((void *)this)) + 864);
        v2 = *(uint128_t *)a3;
        v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))));
        v4 = ~(uint8_t)v3;
        v5 = (void *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
        if ((v4 & 7) == 0) {
            return (uint64_t)v5;
        }
    }
    v5 = (void *)sub_1405bf290(this);
    if (v5 != NULL) {
        local_28 = *(uint128_t *)a3;
        v5 = (void *)VCALL(v5, 10)(v5, &local_28);
    }
    sub_1451b9ca0(((char *)((void *)this)) + 848, a3);
    this->f0x382_8 = 1;
    this->f0x383_8 = a4;
    return (uint64_t)v5;
}

uint128_t sub_1405bf280(void *a1, void *a2)
{
    return sub_1451b9ca0(((char *)(a1)) + 48, a2);
}

void *sub_1405bf290(struct class_14640dfd0 *a1)
{
    struct s_1405bf290_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    v1 = (struct s_1405bf290_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145418be0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x34948def)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void sub_1405bf2f0(struct class_146412c90 *a1)
{
    struct s_1405bf2f0_32 *v1;
    struct s_1405bf2f0_33 *v2;
    uint64_t v3;
    struct s_1400b25e0_0 *v4;
    struct s_1405bf2f0_34 *v5;
    uint16_t v6, v7, v10, v12;
    uint32_t v8, v9, v11;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;
    uint32_t local_28;
    uint32_t local_24;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1405bf2f0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1405bf2f0_33 *)sub_14526f780(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v2->f0x1b28_32 = 0;
            v2->f0x1b20_64 = 0;
            if (a1->f0x768_32 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(v2), ((char *)((void *)a1)) + 1896, 0, 0);
            }
        }
        v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v3 != 0) {
            sub_140ac7530(((struct s_140030170_0 *)(v3 + 8144)), ((uint64_t)(sub_1434e54c0)), a1);
        }
    }
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2080)));
    sub_1405c27a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v4 = (struct s_1400b25e0_0 *)sub_1452c44c0(v1);
    if (v4 != NULL) {
        v5 = (struct s_1405bf2f0_34 *)a1->f0x540_64;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            sub_1400b25e0(v4, 0x7ced6f19);
        } else {
            local_24 = v5->f0x100_32;
            sub_14017c310(v4, 0x7ced6f19, &local_24, 30);
        }
        sub_1402191e0(v4, 0xc24a5541);
        sub_1402191e0(v4, 0x41fdf5e6);
        sub_1402191e0(v4, 0x2fc0b33);
        sub_1402191e0(v4, 0x8d0c64aa);
        sub_1402191e0(v4, 0x34d55fe2);
        local_29 = 255;
        sub_14128a220(v4, 0x3ca6c557, ((uint64_t)(sub_1434e64c0)), ((void *)(a1->f0x10_64)), ((uint64_t)(&local_29)));
        local_2a = 255;
        sub_140ac7480(v4, 0xa8076b20, ((uint64_t)(sub_1434e65d0)), ((void *)(a1->f0x10_64)), ((uint64_t)(&local_2a)));
        local_2b = 255;
        sub_140ac7480(v4, 0x1d5a5e02, ((uint64_t)(sub_1434e64c0)), ((void *)(a1->f0x10_64)), ((uint64_t)(&local_2b)));
        local_28 = 0;
        if (__builtin_expect(!!((uint8_t)sub_140140130(v4, 0x6618db8f, &local_28) != 0), 0)) {
            sub_1404b8950(v4, 0x6618db8f, &local_28, 2);
        }
        sub_1402191e0(v4, 0x5e0a7996);
        sub_1400b25e0(v4, 0x406be373);
    }
    v6 = a1->f0x708_16;
    v7 = v6 & 0x40;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (uint32_t)v6 & 0xffbf;
    } else {
        v8 = v6;
    }
    v9 = v7 | (v8 & 0x80);
    v10 = (uint16_t)v8 & 0x400;
    if (v10 != 0) {
        v11 = v8 & 0xfb7f;
    } else {
        v11 = v8 & 0xff7f;
    }
    v12 = v11 & 0x1000;
    if (((uint16_t)(v9 | v10) | v12) != 0) {
        a1->f0x708_16 = v12 == 0 ? v11 : v11 & 0xffffef7f;
    }
    sub_1405bf5a0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 512)));
    sub_144ecf9b0(); return;
}

void sub_1405bf5a0(struct s_1405bf5a0_0 *a1)
{
    a1->f0x20_32 = 0x1ffff;
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
}

uint64_t class_14640dfd0::vf134(struct class_1466e16d8 *a2)
{
    struct s_1405bf5b0_32 *v1;
    struct s_140792d60_0 *v2;
    v256_t v3, v4;

    if ((uint8_t)sub_1415da270(this->f0xd0_32, this->f0x381_8) != 0) {
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf134(a2);
    }
    v1 = (struct s_1405bf5b0_32 *)sub_1405bf290(this);
    if (v1 != NULL) {
        v1->f0x200_32 = a2->f0x10_32;
        v2 = (struct s_140792d60_0 *)sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v1)) + 528)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 32)));
        v3 = *(v256_u *)(((char *)((void *)a2)) + 164);
        *(v256_u *)(((char *)((void *)v1)) + 640) = *(v256_u *)(((char *)((void *)a2)) + 144);
        *(v256_u *)(((char *)((void *)v1)) + 660) = v3;
        v4 = *(v256_u *)(((char *)((void *)a2)) + 224);
        *(v256_u *)(((char *)((void *)v1)) + 704) = *(v256_u *)(((char *)((void *)a2)) + 208);
        *(v256_u *)(((char *)((void *)v1)) + 720) = v4;
        v1 = (struct s_1405bf5b0_32 *)v2;
    }
    return (uint64_t)v1;
}

void sub_1405bf660(struct class_146412c90 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1405bf660_33 *v1;
    struct s_1454640f0_0 *v2;

    if (sub_overflow_s32(0, a1->f0x548_32 & 0xc0000000)) {
        sub_1405c2470(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x406be373, ((uint64_t)(&g_1487656c4)), (a4 & 0xffffffffffff0000) | 0x8000);
    }
    v1 = (struct s_1405bf660_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1454640f0_0 *)sub_1408b2870(((void *)(v1->f0x660_64)), 435);
        if (v2 != NULL) {
            sub_1454640f0(v2, 20, 1);
            if ((uint8_t)sub_145451d40(*(uint32_u *)(a1->f0x10_64 + 156), 177) != 0) {
                sub_1454640f0(v2, 27, 1); return;
            }
        }
    }
    return;
}

void sub_1405bf710(struct class_146412c90 *a1, uint32_t a2)
{
    void *v1;
    float v2;
    bool v3;
    uint8_t local_58[64];

    v1 = (void *)(*(uint64_u *)&g_149c3a908 + ((uint64_t)a2 << 4));
    v2 = *(float_u *)(((char *)(v1)) + 4);
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3 || *(uint8_t *)(((char *)(v1)) + 14) == 1), 0)) {
        sub_1456cc1d0(((struct s_1456cc1d0_0 *)(local_58)), a1, ((struct s_1405b95c0_54 *)(sub_1405b6f70(a1))), ((struct s_1456cc1d0_3 *)(v1)));
        if ((uint8_t)sub_1405c22d0(a1, local_58) != 0) {
            sub_1456cc130(a1, ((struct s_14005c400_32 *)(local_58)));
        }
    }
    return;
}

void sub_1405bf790(struct class_146412c90 *a1)
{
    float v1;
    struct s_1405bf790_32 *v2;
    struct s_1405bf790_33 *v3;
    uint64_t v4, v11, v14, v21, v22;
    uint32_t v5, v17, v18, v19;
    uint128_t v6, v7, v8, v9, v10;
    struct s_1405bf790_34 *v12;
    struct s_1405bf790_35 *v13;
    struct s_1405bf790_36 *v15;
    struct s_1405bf790_37 *v16;
    void *v20;
    uint8_t local_28e8[24];
    uint8_t local_28c8[15];
    uint8_t local_28b9[89];
    uint8_t local_2860[104];
    uint128_t local_27f8;

    __chkstk();
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x758_f32;
    if (__builtin_expect(!!(v1 > 0.0f && v1 > a1->f0xd4_f32), 0)) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_1405bf790_32 *)a1->f0x10_64;
    v3 = (struct s_1405bf790_33 *)sub_144edb7b0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1405b7950(((struct s_140183fc0_32 *)(((char *)((void *)v3)) + 6304))) != 0), 1)) {
            if (__builtin_expect(!!(v3->f0x19f8_32 != -1), 1)) {
                *(uint64_u *)&local_28e8[16] = v3->f0x1a00_64;
                *(uint128_t *)local_28e8 = *(uint128_u *)&v3->f0x19f0_64;
                v3->f0x19f0_64 = 0;
                v3->f0x1a00_32 = 0;
                v3->f0x19f8_64 = 0xffffffff;
                if (__builtin_expect(!!(*(uint32_u *)&local_28e8[8] != -1), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_1405bfbd0(a1, ((struct s_14035e180_0 *)(local_28e8))) == 0), 0)) {
                        sub_1456cc0c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140aefc80_33 *)(a1->f0x18_64)));
                        v4 = 12;
                        ((struct class_146412c90 *)(a1))->vf132(v4);
                        sub_144ecf9b0();
                        return;
                    }
                    if (__builtin_expect(!!((a1->f0x6f2_8 & 0x40) == 0), 1)) {
                        if (sub_142026d00(a1) == 0) goto L_b13;
                    }
                    v5 = a1->f0x708_32;
                    if (!((v5 >> 8) & 1)) {
                        if (a1->f0x764_32 == 0) {
                            a1->f0x764_32 = *(uint32_u *)&g_14abbef40;
                        }
                        a1->f0x708_16 = v5 | 0x100;
                        if ((uint8_t)sub_1405c22d0(a1, &local_27f8) != 0) {
                            v6 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v8 = v_fadd32x4(v_fsub32x4(u128(0x80000000bf800000, 0x8000000080000000), local_27f8), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6));
                            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                            if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                                v11 = 7;
                                ((struct class_146412c90 *)(a1))->vf132(v11);
                                sub_144ecf9b0();
                                return;
                            }
                        }
                    }
                L_b13:
                    v12 = (struct s_1405bf790_34 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v12 != NULL) {
                        v13 = (struct s_1405bf790_35 *)sub_145203a10(((void *)(v12->f0x660_64)), 435);
                        if (__builtin_expect(!!(v13 != NULL && (v13->f0x5e4_8 & 0x88) != 0), 0)) {
                            v14 = 10;
                            ((struct class_146412c90 *)(a1))->vf132(v14);
                            sub_144ecf9b0();
                            return;
                        }
                    }
                    sub_1405bfb60(a1);
                    sub_144ecf9b0();
                    return;
                }
            }
        }
    }
    sub_1405b8040(a1);
    sub_1405b7db0(((struct s_1405b7c30_0 *)(&local_27f8)));
    sub_1405b8100(((struct class_1463ca1c0 *)(a1)), ((struct s_1405b7c30_0 *)(&local_27f8)));
    if (__builtin_expect(!!(a1->f0xd4_f32 > *(float_u *)&g_1487656c0), 0)) {
        sub_1456cc0c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140aefc80_33 *)(a1->f0x18_64)));
        ((struct class_146412c90 *)(a1))->vf132(12);
    }
    if (__builtin_expect(!!((uint8_t)sub_1405c0050(a1) != 0), 0)) {
        sub_1456cc0c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140aefc80_33 *)(a1->f0x18_64)));
        ((struct class_146412c90 *)(a1))->vf132(12);
    } else {
        v15 = (struct s_1405bf790_36 *)sub_14526f780(v2->f0x9c_32);
        if (__builtin_expect(!!(v15 != NULL && v15->f0x1a11_8 == 0), 1)) {
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v17 = (uint32_t)(((uint64_t)v2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v15->f0x1938_32 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v15)) + 6464)), ((struct s_140792d60_1 *)(((char *)((void *)a1)) + 1472)));
            v18 = a1->f0x800_32 - 56;
            if (v18 > 14) {
                v19 = 1;
            } else {
                v19 = *(uint32_u *)(g_1464189a4 + ((uint64_t)v18 << 2));
            }
            v20 = ((char *)((void *)v15)) + 6304;
            if (__builtin_expect(!!((*(uint8_t *)(sub_1405b83f0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x738_32) + 33) & 1) != 0), 0)) {
                v21 = (uint64_t)local_28b9 & 0xfffffffffffffff0;
                if (v21 != 0) {
                    *(ptr_u *)v21 = (void *)sub_145896370;
                    *(ptr_u *)(v21 + 16) = a1;
                }
                *(ptr_u *)&local_28b9[65] = (void *)sub_145896050;
                *(ptr_u *)&local_28b9[73] = (void *)sub_1456cc0a0;
                *(ptr_u *)&local_28b9[81] = (void *)sub_145955790;
                v22 = (uint64_t)local_28c8;
            } else {
                *(uint128_u *)&local_2860[80] = 0;
                *(uint64_u *)&local_2860[96] = 0;
                v22 = (uint64_t)local_2860;
            }
            sub_1405b8eb0(((struct s_1405b8eb0_0 *)(v20)), ((struct s_1405b91b0_1 *)(&local_27f8)), v19, ((struct s_14006be10_32 *)(v22)));
        }
    }
    sub_1405b7c30(((struct s_1405b7c30_0 *)(&local_27f8)));
    sub_144ecf9b0();
    return;
}

void sub_1405bfb60(struct class_146412c90 *a1)
{
    uint64_t v1;

    v1 = sub_1405c0440(a1);
    if (__builtin_expect(!!((uint32_t)v1 == (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)), 0)) {
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    ((struct class_146412c90 *)(a1))->vf132((uint32_t)v1); return;
}

uint64_t class_146412c90::vf132(uint32_t a2)
{
    if (a2 > 12 || !(((uint32_t)4293 >> (a2 & 0x1f)) & 1)) {
        this->f0xc4_8 = this->f0xc4_8 & 0x7f;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x80;
    }
    this->f0xca_8 = this->f0xca_8 | 0x10;
    return sub_14546c910(((struct class_1463ca1c0 *)(this)), a2);
}

int8_t sub_1405bfbd0(struct class_146412c90 *a1, struct s_1405bfbd0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_1405c0980_0 *v4;
    uint8_t local_48[24];
    uint8_t local_28[24];

    sub_1405bfc90(a1);
    a1->f0x804_32 = (uint32_t)sub_144fd53c0();
    if (a1->f0x6d8_8 == 0) {
        a1->f0x6d8_8 = 1;
    }
    v1 = a2->f0x8_32;
    if (sub_overflow_s32(0, v1 & 0xc0000000)) {
        *(uint64_u *)&local_28[16] = a2->f0x10_64;
        *(uint128_t *)local_28 = *(uint128_u *)a2;
        v2 = sub_1405c07d0(a1, ((struct s_1405c07d0_1 *)(local_28)));
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        v3 = a2->f0x8_32;
    } else {
        v3 = v1;
    }
    if ((v3 & 0xc0000000) == 0x40000000) {
        v4 = (struct s_1405c0980_0 *)sub_1405bb2a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32);
        *(uint128_t *)local_48 = *(uint128_u *)a2;
        *(uint64_u *)&local_48[16] = a2->f0x10_64;
        v5 = sub_1405c00c0(a1, ((struct s_14035e180_0 *)(local_48)), v4);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1405bfc90(struct class_146412c90 *a1)
{
    sub_1405bfcb0(a1);
    sub_1405bfd50(a1); return;
}

void sub_1405bfcb0(struct class_146412c90 *a1)
{
    struct s_1405bb2a0_0 *v1;
    struct s_1405bfe10_0 *v2;
    struct s_1405bfcb0_32 *v3;
    struct s_1405c0200_0 *v4;

    v1 = (struct s_1405bb2a0_0 *)a1->f0x10_64;
    v2 = (struct s_1405bfe10_0 *)sub_1405bb2a0(v1, a1->f0x608_32);
    if (v2 != NULL) {
        sub_1405bfe10(v2, v1);
    }
    v3 = (struct s_1405bfcb0_32 *)a1->f0x540_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
        v4 = (struct s_1405c0200_0 *)sub_14523d920(v3->f0x130_16);
        if (v4 != NULL) {
            sub_1405c0200(v4, v1, 4);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
        a1->f0x540_64 = 0;
        a1->f0x548_64 = 0xffffffff;
        a1->f0x550_32 = 0;
    }
    return;
}

void sub_1405bfd50(struct class_146412c90 *a1)
{
    struct s_1405bb2a0_0 *v1;
    struct s_1405bfe10_0 *v2;
    bool v3;
    uint32_t v4;
    uint8_t local_50[20];
    uint8_t local_38[32];

    v1 = (struct s_1405bb2a0_0 *)a1->f0x10_64;
    v2 = (struct s_1405bfe10_0 *)sub_1405bb2a0(v1, a1->f0x608_32);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(!v3), 1)) {
        sub_1405bfe10(v2, v1);
    }
    v4 = a1->f0x548_32;
    if ((v4 & 0xc0000000) == 0x40000000) {
        a1->f0x540_64 = 0;
        a1->f0x548_64 = 0xffffffff;
        a1->f0x550_32 = 0;
        if (!v3) {
            *(ptr_u *)local_50 = ((char *)((void *)v2)) + 32;
            *(ptr_u *)&local_50[8] = v1;
            *(ptr_u *)local_38 = local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_1434e54f0;
            *(uint32_u *)&local_50[16] = v4;
            *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    return;
}

void sub_1405bfe10(struct s_1405bfe10_0 *a1, void *a2)
{
    void *v1, *v10;
    uint32_t v2, v9;
    struct s_14546b690_1 *v3;
    uint64_t v4, v5;
    struct s_1405bfe10_32 *v6, *v7;
    uint8_t v8;
    struct s_1405bfe10_33 *v11;
    struct s_1405bfe10_34 *v12;
    struct s_1405bfe10_36 *v13;
    struct s_1450cb0e0_0 *v14;
    uint32_t local_6c;
    uint8_t local_68[36];

    v1 = ((char *)((void *)a1)) + 0x2a0a0;
    *(uint64_u *)local_68 = 0;
    *(uint128_t *)&local_68[16] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x2a0c4_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    } else {
        v3 = (struct s_14546b690_1 *)a1->f0x2a0d0_64;
        if (v3 != a2) {
            v4 = (uint64_t)v2 - 1;
            v5 = 0;
            v6 = ((struct s_1405bfe10_32 *)(((char *)((void *)a1)) + 0x2a0d0));
            while (v4 != v5) {
                v3 = (struct s_14546b690_1 *)v6->f0x30_64;
                v5 = v5 + 1;
                if (v3 == a2) {
                    v7 = ((struct s_1405bfe10_32 *)(((char *)((void *)v6)) + 48));
                    v8 = v5 < v2;
                    goto L_b6;
                }
                v6 = ((struct s_1405bfe10_32 *)(((char *)((void *)v6)) + 48));
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            goto L_b18;
        }
        v7 = ((struct s_1405bfe10_32 *)(((char *)((void *)a1)) + 0x2a0d0));
        v8 = 1;
    L_b6:
        if ((void *)v7 != local_68) {
            sub_14546b690(local_68, v3);
        }
        *(uint32_u *)&local_68[32] = v7->f0x20_32;
        *(uint128_t *)&local_68[16] = *(uint128_t *)(((char *)((void *)v7)) + 16);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        if (v8 != 0) {
            v9 = *(uint32_u *)&local_68[32];
            local_6c = v9;
            if (sub_overflow_s32(0, v9 & 0xc0000000)) {
                v10 = (void *)sub_1405bb360(((struct s_1405bb360_0 *)(a1)), &local_6c);
                if (v10 != NULL) {
                    v11 = (struct s_1405bfe10_33 *)sub_145006cc0(v10);
                    if (v11 != NULL) {
                        v12 = (struct s_1405bfe10_34 *)v11->f0x110_64;
                        if (v12 != NULL) {
                            if ((*(uint8_t *)(v12->f0x0_64 + 129) & 1) != 0) {
                                v13 = (struct s_1405bfe10_36 *)sub_144dd0bd0(v12->f0x10_32);
                                if (v13 != NULL && v13->f0x30_8 == 2) {
                                    sub_1405c4bb0(v11, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b18:
    sub_1405bff80(((struct s_14000c2f0_35 *)(v1)), a2);
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_68));
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_1450cb0e0(v14, local_68);
    }
    return;
}

void sub_1405bff80(struct s_1405bff80_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v9, v12;
    void *v2, *v5, *v10;
    uint64_t v6, v8;
    struct s_1405bff80_32 *v7;
    struct s_1450cb0e0_0 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
    }
    v2 = ((char *)((void *)a1)) + 48;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((char *)(v2)) + (uint64_t)v3 * 48;
        v6 = *(uint64_u *)v5;
        if (v6 != 0 && v6 != (uint64_t)a2) goto continue_b4;
        v7 = ((struct s_1405bff80_32 *)(((char *)(v5)) + 48));
        v8 = (uint64_t)v4 * 48 + (uint64_t)v2;
        if ((uint64_t)v7 != v8) {
            do {
                sub_14546b690(((char *)((void *)v7)) - 48, ((struct s_1400016d0_33 *)(v7->f0x0_64)));
                *(uint32_u *)(((char *)((void *)v7)) - 16) = v7->f0x20_32;
                *(uint128_t *)(((char *)((void *)v7)) - 32) = *(uint128_t *)(((char *)((void *)v7)) + 16);
                v7 = ((struct s_1405bff80_32 *)(((char *)((void *)v7)) + 48));
            } while ((uint64_t)v7 != v8);
            v4 = a1->f0x24_32;
        }
        v9 = v4 - 1;
        a1->f0x24_32 = v9;
        v10 = ((char *)(v2)) + (uint64_t)v9 * 48;
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
        if (v11 == NULL) {
            v4 = v9;
        } else {
            sub_1450cb0e0(v11, v10);
            v4 = a1->f0x24_32;
        }
        *(uint64_u *)v10 = 0;
        v3 = v3 - 1;
    continue_b4:
        v12 = v3 + 1;
        v3 = v12;
    } while (v3 < v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

int8_t sub_1405c0050(struct class_146412c90 *a1)
{
    uint8_t v1;
    int32_t v2;
    struct s_1405c0050_34 *v3;

    if (__builtin_expect(!!(*(int32_u *)(sub_1405b83f0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x738_32) + 24) < 0), 0)) {
        v1 = 0;
    } else {
        sub_1405b8040(a1);
        v2 = a1->f0x530_32;
        if (__builtin_expect(!!(v2 == 12), 0)) {
            v1 = 1;
        } else {
            v3 = (struct s_1405c0050_34 *)sub_1405b83f0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x738_32);
            v1 = v2 > (int32_t)v3->f0x18_32;
        }
    }
    return v1;
}

int8_t sub_1405c00c0(struct class_146412c90 *a1, struct s_1405c00c0_1 *a2, struct s_1405c0980_0 *a3)
{
    uint32_t v1;
    struct s_14546b690_1 *v2;
    uint64_t v3;
    uint32_t local_24;

    v1 = a2->f0x8_32;
    local_24 = v1;
    if (v1 != a1->f0x548_32) {
        sub_1405bfc90(a1);
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            return 0;
        }
        v2 = (struct s_14546b690_1 *)a1->f0x10_64;
        if ((uint8_t)sub_1405c0140(((struct s_1405c0140_0 *)(((char *)((void *)a3)) + 32)), v2, &local_24) == 0) {
            return 0;
        }
        sub_1405c0980(a3, v2, &local_24);
    }
    v3 = a2->f0x10_64;
    a1->f0x550_64 = v3;
    *(uint128_u *)(((char *)((void *)a1)) + 1344) = *(uint128_u *)a2;
    return 1;
}

int32_t sub_1405c0140(struct s_1405c0140_0 *a1, void *a2, void *a3)
{
    int32_t v1;

    v1 = (uint32_t)sub_1405c0190(((struct s_140067900_32 *)(a1->f0x298_64)), ((void *)(a1->f0x2a0_64)), a3);
    if (v1 < 0) {
        return 0;
    }
    return sub_1405c0320(((struct s_1403b4110_0 *)(a1)), ((uint64_t)(a2)), ((struct class_146661740 *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)v1 * 272 + 848)));
}

int32_t sub_1405c0190(struct s_1405c0190_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_1405c0190_32 *v3;
    struct s_1405c0190_33 *v4;

    v1 = *(uint32_u *)a3;
    if (v1 == -1) {
        return 0xffffffff;
    }
    v2 = (uint16_t)v1;
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (__builtin_expect(!!(a1->f0x9000_32 <= (uint16_t)v1), 1)) {
            return 0xffffffff;
        }
        v3 = ((struct s_1400f9670_36 *)(((char *)((void *)a1)) + ((uint32_t)(v2 * 9) << 5)));
        v4 = ((struct s_140001830_35 *)(*(ptr_u *)v3));
    } else {
        v3 = ((struct s_1400f9670_36 *)(((char *)(a2)) + v2 * 272));
        v4 = ((struct s_140001830_35 *)(*(ptr_u *)v3));
    }
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4->f0x10_64))(v3, a2, 0xffffffff)   == 0) {
        v5 = 0xffffffff;
    } else {
        v6 = v3->f0x90_32;
        if (__builtin_expect(!!(v6 != *(uint32_u *)a3), 1)) {
            v5 = 0xffffffff;
        } else {
            v5 = (uint16_t)v6;
        }
    }
    return v5;
}

void sub_1405c0200(struct s_1405c0200_0 *a1, void *a2, uint8_t a3)
{
    uint8_t v1, v2, v4;
    struct s_1452dfd90_0 *v3;
    struct s_1452dfd90_0 *v5;
    uint64_t v6;

    v1 = ~(uint8_t)((uint32_t)1 << (a3 & 7));
    if (__builtin_expect(!!(a1->f0x178_64 == (uint64_t)a2), 0)) {
        v2 = a1->f0x180_8 & v1;
        a1->f0x180_8 = v2;
        if (__builtin_expect(!!(a2 != NULL && v2 == 0), 1)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_1452dfd90_0 *)a1->f0x178_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_1452dfd90(v3, ((char *)((void *)a1)) + 376);
            }
            a1->f0x178_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    if (__builtin_expect(!!(a1->f0x188_64 == (uint64_t)a2), 0)) {
        v4 = v1 & a1->f0x190_8;
        a1->f0x190_8 = v4;
        if (a2 != NULL && v4 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v5 = (struct s_1452dfd90_0 *)a1->f0x188_64;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_1452dfd90(v5, ((char *)((void *)a1)) + 392);
            }
            a1->f0x188_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    v6 = ((uint64_t)(sub_144eae960(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58)))));
    *(uint32_u *)(v6 + (uint64_t)a1->f0x130_16 * 528 + 504) = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_1405c0320(struct s_1405c0320_0 *a1, uint64_t a2, struct s_1405c0320_2 *a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x10_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_144edbf70(a3, ((void *)(a2)));
            if ((uint8_t)v4 != 0) {
                VCALL(a3, 13)(a3, a2);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 16)));
            return v4;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x10_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = a1->f0x20_64;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x20_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = a1->f0x20_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 32, 1, &local_48) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

int32_t sub_1405c0440(struct class_146412c90 *a1)
{
    struct s_1405c0440_32 *v1;
    struct s_1405c0440_33 *v2;
    struct s_1405c0440_35 *v3, *v4;
    struct s_1405c0440_34 *v5;
    struct s_140830a10_0 *v6;
    uint32_t v7, v9, v10;
    struct s_1405c0440_37 *v8;
    uint64_t v11;
    struct s_1402096b0_0 *v12;
    struct s_1405c0440_36 *v13;
    struct s_140437e10_0 *v14;
    uint32_t local_3c;

    v1 = (struct s_1405c0440_32 *)a1->f0x10_64;
    v2 = (struct s_1405c0440_33 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = (struct s_1405c0440_35 *)sub_1405c06e0(a1);
        if (v3 == NULL || (uint8_t)(v3->f0xfa_8 - 12) > 2) goto L_b7;
        v4 = v3;
        v5 = NULL;
    } else {
        v6 = (struct s_140830a10_0 *)sub_1450021f0(v2->f0x234_32, v2->f0xb30_32);
        v7 = v2->f0x984_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (struct s_1405c0440_34 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
            }
        } else {
            v5 = NULL;
        }
        v3 = (struct s_1405c0440_35 *)sub_1405c06e0(a1);
        if (v3 == NULL) {
            if (v6 != NULL) {
                sub_14546b690(((char *)((void *)a1)) + 1440, v6);
                return 4;
            }
            v3 = NULL;
            goto L_b6;
        }
        v4 = (uint8_t)(v3->f0xfa_8 - 12) < 3 ? v3 : NULL;
        if (v6 != NULL) {
            if (v4 == NULL) {
                sub_14546b690(((char *)((void *)a1)) + 1440, v6);
                return 4;
            }
            v11 = sub_140830a10(v6);
            if (v11 == sub_140830a10(v4)) goto L_b6;
            sub_14546b690(((char *)((void *)a1)) + 1440, v6);
            return 4;
        }
        if (v4 == NULL) goto L_b6;
    }
    v12 = (struct s_1402096b0_0 *)sub_140c45660(a1);
    if (v12 != NULL) {
        if (((uint64_t)(sub_1402096b0(v12, 0, 0, __noarg))) == (uint64_t)v4) {
            sub_14546b690(((char *)((void *)a1)) + 1440, v4);
            return 3;
        }
    }
L_b6:
    if (__builtin_expect(!!(v5 != NULL && (void *)v5 != v3), 0)) {
        if ((uint8_t)(v5->f0xfa_8 - 12) > 252) {
            return 5;
        }
    }
L_b7:
    if ((uint8_t)sub_140a3a8f0(v1) != 0) {
        return 5;
    }
    if (a1->f0x548_32 == -1) {
        return 12;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return 6;
    }
    if ((uint8_t)sub_1405c1120(a1) == 0) {
        return 6;
    }
    v13 = (struct s_1405c0440_36 *)sub_1405b6f70(a1);
    if (v13 != NULL) {
        if ((uint8_t)sub_144edbdd0(((struct s_140302130_0 *)(v13->f0x108_64)), ((void *)(v13->f0x110_64))) == 3) {
            v14 = (struct s_140437e10_0 *)sub_1452c44c0(v1);
            if (v14 != NULL) {
                local_3c = 0x207d0;
                sub_140437e10(v14, 0xdb8afd92, &local_3c);
            }
        }
    }
    return 7;
}

void *sub_1405c06e0(struct class_146412c90 *a1)
{
    struct s_1405bb360_0 *v1;
    void *v2, *v8, *v10;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1405c06e0_33 *v5;
    struct s_1405c06e0_32 *v9;

    v1 = (struct s_1405bb360_0 *)sub_1405bb2a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)sub_1405bb360(v1, ((char *)((void *)a1)) + 1352);
    if (v2 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(sub_145006cc0(v2) != 0), 0)) {
        v3 = *(uint32_u *)a1->f0x540_64;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return NULL;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return NULL;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return NULL;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) == v7) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                v9 = ((struct s_14003d350_38 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32));
                if (v9->f0x30_8 == 2) {
                    return (void *)v9;
                }
            }
        }
    } else {
        v10 = (void *)sub_140a0c320(v2);
        if (v10 != NULL) {
            v9 = (struct s_1405c06e0_32 *)VCALL(v10, 18)(v10);
            if (v9 != NULL && v9->f0x30_8 == 2) {
                return (void *)v9;
            }
        }
    }
    return NULL;
}

int32_t sub_1405c07d0(struct class_146412c90 *a1, struct s_1405c07d0_1 *a2)
{
    struct s_1405c07d0_32 *v1;
    uint64_t v2, v7, v10;
    uint32_t v3, v8;
    struct s_1405c07d0_33 *v4;
    struct s_1405c07d0_34 *v5;
    uint8_t v6;
    struct s_1405c0980_0 *v9;

    v1 = (struct s_1405c07d0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x130_16 == 0xffff) {
        return 0;
    }
    if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 32))) == 0 || v1->f0x130_16 == 0xffff) {
        return 0;
    }
    if (a2->f0x0_64 == a1->f0x540_64) {
        a1->f0x550_64 = a2->f0x10_64;
        *(uint128_u *)&a1->f0x540_64 = *(uint128_u *)a2;
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_1405bb2a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
    sub_1405bfc90(a1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        sub_140c45690(*(uint32_u *)(a1->f0x10_64 + 156));
        v4 = (struct s_1405c07d0_33 *)a1->f0x10_64;
        v5 = (struct s_1405c07d0_34 *)sub_14523d920(*(uint16_u *)(a2->f0x0_64 + 304));
        if (v5 == NULL) {
            v6 = (uint8_t)(uint64_t)v5;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
            v7 = v5->f0x178_64;
            v8 = v5->f0x1fc_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
            if (v8 == 0 || v7 != 0) {
                if (v4 == NULL || v5->f0x1fc_32 == 0) {
                    v6 = 0;
                    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v5 != NULL) & v6);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
                    return v3;
                }
                if (v5->f0x178_64 != (uint64_t)v4) {
                    v6 = 0;
                    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v5 != NULL) & v6);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
                    return v3;
                }
            }
            sub_14040c410(v5, v4, 4);
            v9 = (struct s_1405c0980_0 *)sub_1405bb2a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32);
            if (v9 != NULL) {
                sub_1405c0980(v9, v4, ((char *)((void *)a2)) + 8);
            }
            v10 = a2->f0x10_64;
            a1->f0x550_64 = v10;
            *(uint128_u *)&a1->f0x540_64 = *(uint128_u *)a2;
            v6 = 1;
        }
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v5 != NULL) & v6);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
    return v3;
}

void sub_1405c0980(struct s_1405c0980_0 *a1, struct s_14546b690_1 *a2, void *a3)
{
    uint32_t v1, v2;
    struct s_1405c0980_37 *v3;
    uint64_t v4, v5, v8;
    struct s_1405c0980_33 *v6;
    struct s_1405c0980_32 *v7;
    struct s_1405c0980_34 *v9;
    struct s_1405c0980_36 *v10;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_68[36];
    uint128_t local_38;

    *(uint64_u *)local_68 = 0;
    *(uint128_t *)&local_68[16] = 0;
    sub_14546b690(local_68, a2);
    v1 = *(uint32_u *)a3;
    *(uint32_u *)&local_68[32] = v1;
    v2 = v1 >> 30;
    if (!(v2 != 2)) {
        v7 = (struct s_1405c0980_32 *)a1->f0x7918_64;
        if (v7 == NULL) {
            v7 = (struct s_1405c0980_32 *)a1->f0x7920_64;
            v8 = (uint64_t)(uint16_t)v1 * 272;
        } else {
            if (v7->f0x9000_32 <= (uint16_t)v1) goto L_b18;
            v8 = (uint32_t)((uint64_t)(uint16_t)v1 * 9) << 5;
        }
        v6 = ((struct s_1405bfe10_33 *)(((char *)((void *)v7)) + v8));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   == 0 || *(uint32_u *)(((char *)((void *)v6)) + 144) != *(uint32_u *)a3) goto L_b18;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   != 0) {
            v9 = ((struct s_1405c0980_34 *)(*(ptr_u *)(((char *)((void *)v6)) + 272)));
            if (v9 != NULL) {
                if ((*(uint8_t *)(v9->f0x0_64 + 129) & 1) != 0) {
                    v10 = (struct s_1405c0980_36 *)sub_144dd0bd0(v9->f0x10_32);
                    if (v10 != NULL && v10->f0x30_8 == 2) {
                        sub_1405c4bb0(v6, 1);
                    }
                }
            }
        }
    } else {
        if (v2 != 1) goto L_b18;
        v4 = (uint16_t)v1;
        v3 = (struct s_1405c0980_37 *)a1->f0x2b8_64;
        if (v3 != NULL) {
            if (v3->f0x9000_32 <= (uint16_t)v1) goto L_b18;
            v5 = (uint32_t)(v4 * 9) << 5;
        } else {
            v3 = (struct s_1405c0980_37 *)a1->f0x2c0_64;
            v5 = v4 * 272;
        }
        v6 = ((struct s_1405bfe10_33 *)(((char *)((void *)v3)) + v5));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6)   == 0 || *(uint32_u *)(((char *)((void *)v6)) + 144) != *(uint32_u *)a3) goto L_b18;
    }
    VCALL(v6, 4)(v6, &local_38);
    *(uint128_t *)&local_68[16] = local_38;
L_b18:
    sub_1405c0b10(((struct s_14000c2f0_35 *)(((char *)((void *)a1)) + 0x2a0a0)), ((struct s_1405bff80_32 *)(local_68)));
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_68));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_68);
    }
    return;
}

void sub_1405c0b10(struct s_1405c0b10_0 *a1, struct s_1405c0b10_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    struct s_1450caf90_0 *v5;
    void *v6, *v7;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        sub_1405bff80(a1, 0);
        v3 = a1->f0x24_32;
        v4 = a1->f0x20_32;
    } else {
        v3 = v2;
        v4 = v1;
    }
    if ((uint32_t)v3 != v4) {
        a1->f0x24_32 = v3 + 1;
        v5 = (struct s_1450caf90_0 *)a2->f0x0_64;
        v6 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v3 * 48;
        v7 = ((char *)(v6)) + 48;
        *(ptr_u *)v7 = v5;
        if (v5 != NULL) {
            sub_1450caf90(v5, v7);
        }
        *(uint32_u *)(((char *)(v6)) + 80) = a2->f0x20_32;
        *(uint128_t *)(((char *)(v6)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

int32_t sub_1405c0b90(struct class_146412c90 *a1, void *a2)
{
    void *v1, *v4;
    struct s_1405c0b90_32 *v2;
    uint32_t v3, v8, v10, v13, v14, v16, v18, v20;
    uint128_t v5, v6;
    struct s_1405c0b90_34 *v7;
    uint64_t v9;
    bool v11, v17, v22, v26;
    struct s_1405c0b90_35 *v12;
    struct s_1405c0980_0 *v15;
    uint64_t v19, v21, v23, v24, v25;
    uint8_t local_80[16];
    uint8_t local_70[20];

    *(uint8_t *)a2 = 0;
    v1 = (void *)sub_1405b6f70(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 0), 0)) {
            return 0;
        }
    }
    if (sub_142026d00(a1) != 0) {
        return 0;
    }
    v2 = (struct s_1405c0b90_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    if ((*(uint8_t *)(sub_1405b83f0(v3, a1->f0x738_32) + 32) & 0x10) == 0) {
        return 0;
    }
    v4 = (void *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(v4)) + 5264)), v2, local_80, 2, 0);
    v6 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(v4))), v2, local_80, 2, 0);
    if (!(1e-6f > as_f32((uint32_t)v5))) {
        if (!(4.0f > as_f32((uint32_t)v5)) || !(1e-6f > as_f32((uint32_t)v6))) {
            return 0;
        }
    }
    v7 = (struct s_1405c0b90_34 *)sub_1405bb2a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x30_32;
    *(ptr_u *)&local_80[8] = v7;
    for (;;) {
        v9 = v8;
        if (__builtin_expect(!!((v8 & 0x10000ff) == 0), 1)) {
            v10 = atomic_cas32((uint64_t)&v7->f0x30_32, v8, v8 | 0x1000000);
            v11 = v8 == v10;
            if (v8 != v10) {
                v8 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = (struct s_1405c0b90_35 *)sub_1434e63e0(a1, v2->f0x9c_32);
            if (__builtin_expect(!!(v12 == NULL), 1)) {
                v13 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v7)) + 48)));
                return v13;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 11))(v12)   != 0) {
                v13 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v7)) + 48)));
                return v13;
            }
            if (*(uint32_u *)&g_149c3a8f0 == 0) {
                *(uint8_t *)a2 = 1;
            } else {
                v14 = v12->f0x90_32;
                v15 = ((struct s_1405c0980_0 *)(*(ptr_u *)&local_80[8]));
                *(uint64_u *)local_70 = 0;
                *(uint32_u *)&local_70[8] = v14;
                *(uint64_u *)&local_70[12] = 0x3f80000000000000;
                sub_1405c00c0(a1, ((struct s_14035e180_0 *)(local_70)), v15);
            }
            v13 = (v9 & 0xffffffffffffff00) | 1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v7)) + 48)));
            return v13;
        }
        v16 = atomic_cas32((uint64_t)&v7->f0x30_32, v8, v8 + 0x10000);
        v17 = v8 == v16;
        if (__builtin_expect(!!(v8 != v16), 0)) {
            v8 = v17 ? v9 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)v7->f0x40_64 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = v7->f0x40_64;
            v20 = v18;
            for (;;) {
                if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                    pause();
                    v19 = v7->f0x40_64;
                } else {
                    v21 = atomic_cas64((uint64_t)&v7->f0x40_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b26;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = v7->f0x40_64;
        do {
            *(uint64_u *)local_80 = v24;
            for (; v24 <= 4294967295; v24 = *(uint64_u *)local_80) {
                if ((uint8_t)sub_140006180(((char *)((void *)v7)) + 64, 1, local_80) != 0) goto L_b26;
            }
            v25 = atomic_cas64((uint64_t)&v7->f0x40_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (*(uint64_u *)local_80 != (uint64_t)v24);
    L_b26:
        v8 = v9;
    }
}

void sub_1405c0e00(struct class_146412c90 *a1, struct s_1405c0e00_1 *a2, struct s_1405c0e00_2 *a3)
{
    uint32_t v1, v5, v10, v11, v14, v16, v18;
    uint64_t v2, v6, v7, v13;
    void *v3;
    struct s_1405c0e00_34 *v4;
    uint128_t v8;
    struct s_1405c0e00_35 *v9;
    bool v12, v15, v20, v24;
    int64_t v17, v19, v21, v22, v23;
    struct s_1405c0e00_37 *v25;
    struct s_1452e2b10_0 *v26;
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[264];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((*(uint8_t *)(sub_1405b83f0(v1, a1->f0x738_32) + 32) & 0x20) == 0) {
        return;
    }
    v2 = sub_14526f780(v1);
    if (v2 == 0) {
        return;
    }
    if (a3->f0x27bd_8 == 0) {
        sub_1405b8100(((struct class_1463ca1c0 *)(a1)), a3);
    }
    v3 = (void *)(v2 + 6304);
    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146661690;
    *(uint64_u *)&local_168[216] = 0;
    *(uint32_u *)&local_168[260] = 0xfffcffff;
    *(uint128_t *)&local_168[240] = 0;
    *(uint8_t *)&local_168[256] = 0;
    *(uint64_u *)&local_168[224] = 0xffffffffffff;
    *(uint64_u *)&local_168[232] = 0xbf80000000000000;
    v4 = (struct s_1405c0e00_34 *)a3->f0xd8_64;
    if ((~v4->f0xa4_32 & 0x7ffe) != 0) {
        v5 = v4->f0xa0_32;
        v6 = (uint32_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16);
    } else {
        v6 = 0;
    }
    local_178 = *(uint128_t *)(((char *)((void *)a3)) + 9664);
    sub_140a3da50(((struct s_140183fc0_32 *)(v3)), ((struct class_146661690 *)(local_168)), &local_178, v6);
    sub_144ff6cb0(local_168, ((uint64_t)(uint8_t)sub_14079c4f0(a3->f0x24d0_32, a3->f0x2508_32) << 1) + 1, 8, 0);
    *(uint8_t *)&local_168[85] = *(uint8_t *)&local_168[85] | 2;
    v7 = ((int32_t (*)(FD_ANYARGS))sub_1405b78e0)(a3, local_168, 8);
    if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + ((uint64_t)(uint32_t)v7 << 4) + 12) == 1) {
        ((void (*)(FD_ANYARGS))sub_140a3b8b0)(a3, local_168,   &v8);
        if (as_f32((uint32_t)v8) > a2->f0x10_f32) {
            v9 = (struct s_1405c0e00_35 *)a3->f0xd0_64;
            *(uint64_u *)&local_188[8] = a1->f0x10_64;
            v10 = v9->f0x30_32;
            for (;;) {
                if ((v10 & 0x10000ff) == 0) {
                    v11 = atomic_cas32((uint64_t)&v9->f0x30_32, v10, v10 | 0x1000000);
                    v12 = v10 == v11;
                    if (v10 == v11) break;
                    v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                } else {
                    v13 = v10;
                    v14 = atomic_cas32((uint64_t)&v9->f0x30_32, v10, v10 + 0x10000);
                    v15 = v10 == v14;
                    if (v10 != v14) {
                        v10 = v15 ? v13 : (uint64_t)v14;
                        continue;
                    }
                    v16 = ((uint32_t)v9->f0x40_64 >> 7) & 0xffffff;
                    if (v16 != 0) {
                        v17 = v9->f0x40_64;
                        v18 = v16;
                        for (;;) {
                            if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                                pause();
                                v17 = v9->f0x40_64;
                            } else {
                                v19 = atomic_cas64((uint64_t)&v9->f0x40_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                                v20 = v17 == v19;
                                v21 = v20 ? v17 : v19;
                                if (v17 == v21) goto L_b26;
                                v17 = v21;
                            }
                            if (v18 == 1) break;
                            v18 = v18 - 1;
                        }
                    }
                    v22 = v9->f0x40_64;
                    do {
                        *(uint64_u *)local_188 = v22;
                        for (; v22 <= 4294967295; v22 = *(uint64_u *)local_188) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v9)) + 64, 1, local_188) != 0) goto L_b26;
                        }
                        v23 = atomic_cas64((uint64_t)&v9->f0x40_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                        v24 = v22 == v23;
                        v22 = v24 ? v22 : v23;
                    } while (*(uint64_u *)local_188 != (uint64_t)v22);
                L_b26:
                    v10 = v13;
                }
            }
            v25 = (struct s_1405c0e00_37 *)sub_1434e63e0(a1, *(uint32_u *)(*(uint64_u *)&local_188[8] + 156));
            if (v25 != NULL) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v25, 11))(v25)   == 0), 0)) {
                    a2->f0x8_32 = v25->f0x90_32;
                    a2->f0x10_32 = v8;
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v9)) + 48)));
                    *(ptr_u *)local_168 = (void *)&g_146661690;
                    goto L_b30;
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v9)) + 48)));
        }
    }
    *(ptr_u *)local_168 = (void *)&g_146661690;
L_b30:
    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[216]));
    if (v26 != NULL) {
        sub_1452e2b10(v26, *(uint16_u *)&local_168[208]);
    }
    *(uint64_u *)&local_168[216] = 0;
    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_168))->dtor();
    return;
}

int8_t sub_1405c1120(struct class_146412c90 *a1)
{
    struct s_1405c1120_32 *v1;
    struct s_1405c1120_33 *v2;
    struct s_1405b6fb0_0 *v3;
    uint128_t v4;
    uint32_t v5;
    uint64_t v6, v8, v11, v12;
    struct s_1405c1120_34 *v7;
    struct s_1405c1120_35 *v9;
    void *v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (!sub_overflow_s32(0, a1->f0x548_32 & 0xc0000000)) {
        return 0;
    }
    v1 = (struct s_1405c1120_32 *)a1->f0x10_64;
    v2 = (struct s_1405c1120_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1405b6fb0_0 *)sub_145203a10(((void *)(v2->f0x660_64)), 435);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1405b6fb0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
        return 0;
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_88);
    if ((uint8_t)sub_1405c24f0(a1, &local_98) == 0) {
        return 0;
    }
    local_58 = local_98;
    v4 = local_88;
    local_48 = v4;
    local_68 = u128(0x4000000040000000, 0x4000000040000000);
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1405c12f0(&local_28, &local_48, &local_58, &local_68, ((uint64_t)(&local_78)));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x4013333340133333, 0x4013333340133333), local_28) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return 0;
    }
    v5 = v1->f0x9c_32;
    v6 = ((uint64_t)(sub_1450bd950(v5)));
    if (v6 == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v6 + 4000))) & 7) == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v6 + 4016))) & 7) == 0) {
        return 0;
    }
    v7 = (struct s_1405c1120_34 *)sub_145311f50(v5);
    if (v7 != NULL) {
        v8 = ((uint64_t)(sub_1452cd160(((struct class_146377de0 *)(v7)), (uint32_t)(int16_t)v7->f0x2d4_16)));
        if (v8 != 0) {
            v9 = ((struct s_140006c10_32 *)(*(ptr_u *)v8));
            v10 = (void *)(v6 + 3984);
            if (v9 != NULL) {
                v11 = ((uint64_t)(sub_144ed0b20(v9->f0xc_32)));
                if (v11 != 0) {
                    local_a8 = *(uint128_t *)(v11 + 16);
                    goto L_1405c12ba;
                }
            }
            local_a8 = 0;
        L_1405c12ba:
            v12 = sub_1400ef5e0(((struct s_1400ef5e0_0 *)(v10)), &local_98, &local_a8, 0.0f);
            if ((uint8_t)v12 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1405c12f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a5;
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x7f7fffff7f7fffff;
    v4 = v_fsub32x4(v2, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v3, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v_fcmp_ugt32x4(v5, v1 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v6 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    }
    return;
}

int32_t sub_1405c1360(struct s_1405c1360_0 *a1, struct s_1405c1360_1 *a2)
{
    uint32_t v1, v2, v4, v7, v9, v11, v13;
    bool v3, v10, v15, v19;
    int32_t v5;
    uint64_t v6, v8;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    v1 = a1->f0xa480_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xa480_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2->f0x90_32;
            v5 = a1->f0xb280_32;
            if (v5 >= 1) {
                v6 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a1)) + (v6 << 2) + 0xb260) == v4) {
                        v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0xa480)));
                        return v7;
                    }
                    v6 = v6 + 1;
                } while ((uint64_t)v5 != v6);
                if (v5 == 8) {
                    v7 = 0;
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0xa480)));
                    return v7;
                }
            }
            a1->f0xb280_32 = v5 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v5 << 2) + 0xb260) = v4;
            v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0xa480)));
            return v7;
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&a1->f0xa480_32, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0xa490_64 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = a1->f0xa490_64;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = a1->f0xa490_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&a1->f0xa490_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = a1->f0xa490_64;
        do {
            local_48 = v17;
            for (; v17 <= 4294967295; v17 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0xa490, 1, &local_48) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&a1->f0xa490_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_48 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}

void sub_1405c14b0(struct class_146412c90 *a1)
{
    uint16_t v1, v37, v55, v68, v69;
    void *v2, *v9, *v15, *v67, *v70;
    struct s_1405c14b0_33 *v3, *v10, *v13, *v25, *v36, *v66, *v71;
    int32_t v4, v7, v22, v24, v26, v30, v31, v35, v38, v39, v43, v62, v63;
    struct s_1405c14b0_34 *v5;
    struct s_14004d4a0_0 *v6;
    uint64_t v8, v12, v14, v16, v18, v23, v34, v40, v41, v42, v44, v47, v48, v54, v64;
    struct s_1405c14b0_47 *v11;
    float v17, v32, v46, v52, v53;
    struct s_1405c14b0_35 *v19;
    struct s_1405c14b0_36 *v20;
    struct s_1405c14b0_37 *v21;
    int16_t v27;
    struct s_1405c14b0_38 *v28;
    bool v29;
    struct s_1405c14b0_41 *v33, *v59;
    struct s_1405c14b0_43 *v45;
    uint128_t v49, v50, v51, v58;
    struct s_1450cb0e0_0 *v56;
    struct s_1450cb0e0_0 *v57;
    uint8_t v60, v61;
    struct s_1405c14b0_44 *v65;
    uint8_t local_9a9;
    uint8_t local_9a8[32];
    uint128_t local_988;
    uint128_t local_978;
    uint8_t local_968[16];
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint8_t local_918[64];
    uint8_t local_8d8[16];
    uint8_t local_8c8[76];
    uint8_t local_868[28];
    uint8_t local_84c[356];
    uint8_t local_6e8[20];
    uint8_t local_6c8[400];
    uint64_t local_528;
    uint8_t local_520[192];
    uint8_t local_448;
    uint8_t local_3b8[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x708_16;
    if (((uint8_t)v1 & 4) != 0) {
        a1->f0x708_16 = v1 & 0xfffb;
    }
    a1->f0x75c_32 = 0;
    v2 = ((char *)((void *)a1)) + 288;
    a1->f0x764_32 = *(uint32_u *)&g_14abbef40;
    sub_1405c27a0(((struct s_1401013c0_1 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)sub_1405c22d0(a1, local_9a8) == 0) {
        sub_144ecf9b0();
        return;
    }
    *(ptr_u *)&local_9a8[24] = v2;
    v3 = (struct s_1405c14b0_33 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_1405c14b0_34 *)sub_144d9f7c0(v4);
    v6 = (struct s_14004d4a0_0 *)sub_1452c44c0(v3);
    if (v6 == NULL) {
        v7 = v4;
    } else {
        v8 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
        *(uint8_t *)local_8d8 = 1;
        sub_140264ac0(v6, 0x5e0a7996, local_8d8, 0x8000);
        *(uint8_t *)local_3b8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_14004d4a0(v6, 0xe49b665, local_3b8) != 0 && v5 != NULL && *(uint8_t *)local_3b8 != 0), 0)) {
            v9 = ((char *)((void *)v5)) + 8144;
            sub_140a00ca0(((struct s_140030170_0 *)(v9)));
            sub_140a00d80(((struct s_140030170_0 *)(v9)), 0);
            v10 = (struct s_1405c14b0_33 *)a1->f0x10_64;
            *(uint8_t *)local_8d8 = 0;
            sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 2080)), ((uint64_t)(local_8d8)), 0xadd6749b, v10);
            *(uint8_t *)local_8d8 = 1;
            sub_140264ac0(v6, 0x2fc0b33, local_8d8, 0x8000);
            v11 = (struct s_1405c14b0_47 *)sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v11 != NULL) {
                v12 = ((uint64_t)(sub_1452cd160(((struct class_146377de0 *)(v11)), (uint32_t)(int16_t)v11->f0x2d4_16)));
                if (v12 != 0) {
                    if ((uint8_t)sub_144ed0ae0(((struct s_140006c10_32 *)(*(uint64_u *)v12))) != 0) {
                        *(uint8_t *)local_8d8 = 1;
                        sub_140264ac0(v6, 0x34d55fe2, local_8d8, 0x8000);
                    }
                }
            }
        }
        local_9a9 = 255;
        sub_14077c630(v6, 0xa8076b20, ((uint64_t)(sub_1434e65d0)), ((void *)(a1->f0x10_64)), ((uint64_t)(&local_9a9)));
        if (__builtin_expect(!!((uint8_t)sub_1405c2c70(a1) != 0), 0)) {
            v13 = (struct s_1405c14b0_33 *)a1->f0x10_64;
            *(uint8_t *)local_8d8 = 0;
            sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 2080)), ((uint64_t)(local_8d8)), 0xadd6749b, v13);
            *(uint8_t *)local_8d8 = 1;
            sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x2fc0b33, local_8d8, v8);
            if (v5 != NULL) {
                if ((uint8_t)sub_144f14c70(v5->f0x14_32, 1) != 0) {
                    sub_1409c4a90(v5, 0, 0);
                }
                v14 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
                if (v14 != 0) {
                    v15 = (void *)(v14 + 8144);
                    sub_141791950(((struct s_1402bbcf0_0 *)(v15)), 4);
                    if (*(uint8_t *)local_3b8 == 0) {
                        sub_1409e5b40(v15, ((uint64_t)(sub_1434e54c0)), a1);
                    }
                }
            }
        } else if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144f14c70(v5->f0x14_32, 1) != 0), 0)) {
                sub_1409c4a90(v5, 0, 0);
            }
        }
        *(uint32_u *)local_8d8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_14027f120(v6, 0x76ee6eeb, local_8d8) != 0), 0)) {
            v16 = *(uint64_u *)&g_146df5b88;
            v17 = *(float_u *)local_8d8;
            v18 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            *(uint64_u *)&g_146df5b88 = v18;
            if (v17 > (float)(int32_t)((uint32_t)v18 & 0x7fff) * 3.051851e-5f) {
                local_448 = 1;
                sub_140264ac0(v6, 0x8d0c64aa, &local_448, 0x8000);
            }
        }
        v7 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    v19 = (struct s_1405c14b0_35 *)sub_14526f780(v7);
    v20 = (struct s_1405c14b0_36 *)sub_144dd79f0(v7);
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        v21 = (struct s_1405c14b0_37 *)v20->f0x11e8_64;
        if (v21 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_8d8))->ctor_5();
            if ((uint8_t)sub_145156580(v21->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v21->f0x2760_8, *(uint32_u *)&local_8c8[48], *(uint32_u *)&local_8c8[72]) != 0) {
                if (v5 != NULL) {
                    sub_1402651e0(((struct s_140030170_0 *)(((char *)((void *)v5)) + 8144)));
                }
                if ((int16_t)a1->f0x708_16 >= 0) {
                    v22 = *(uint32_u *)(a1->f0x10_64 + 156);
                    if ((uint8_t)sub_145451d40(v22, 164) == 0) {
                        v23 = sub_144e725b0(v22);
                        sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(v19))), (uint8_t)v23 != 0 ? (uint32_t)0xa9ebf1e : 0x4aaaed02, ((char *)((void *)a1)) + 1896, 2000, 5);
                    }
                }
                v24 = v5->f0x149c_32;
                if (v24 >= 2) {
                    if (__builtin_expect(!!(v24 - 2 > 2), 0)) {
                        if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v5)) + 5264)), ((struct s_1400016d0_33 *)(v5->f0x8_64 & 0xfffffffffffffff0)), local_8d8, 0, 0)) <= 1) goto L_b12;
                    }
                    *(uint32_u *)local_8d8 = 0x40600000;
                    *(uint32_u *)local_3b8 = 0x41700000;
                    v25 = (struct s_1405c14b0_33 *)a1->f0x10_64;
                    v26 = v25->f0x9c_32;
                    local_958 = *(uint128_t *)(((char *)((void *)v25)) + 112);
                    if ((uint8_t)sub_141564f20(&local_958, v26, local_8d8, local_3b8, 0) != 0) {
                        sub_1405c2470(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0xf212572f, ((uint64_t)(local_8d8)), (__clobbered_r9 & 0xffffffffffff0000) | 2);
                    }
                }
            }
        }
    }
L_b12:
    v27 = a1->f0x708_16;
    if (v27 < 0) {
        a1->f0x708_16 = v27 & 0x7fff;
    }
    sub_1412f7050(((struct s_1404c2bb0_0 *)(((char *)((void *)v19)) + 6016)));
    if (sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        *(uint64_u *)local_968 = a1->f0x698_64;
        *(uint64_u *)&local_968[8] = a1->f0x6a0_64;
        sub_1405c29a0(a1, ((struct s_140341340_1 *)(local_968)));
        v28 = (struct s_1405c14b0_38 *)sub_145451d80(v19);
        v29 = v28 == NULL;
        if (v29 || (v28->f0x3f_8 & 0x40) == 0) {
            v30 = a1->f0x738_32;
            v31 = *(uint32_u *)(a1->f0x10_64 + 156);
            if (*(int8_t *)(sub_1405b83f0(v31, v30) + 32) >= 0) {
                v32 = *(float_u *)(sub_1405b83f0(v31, v30) + 12);
                v33 = (struct s_1405c14b0_41 *)a1->f0x540_64;
                if (v33 != NULL) {
                    if (v33->f0x130_16 != 0xffff) {
                        if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v33)) + 32))) != 0 && v33->f0x130_16 != 0xffff) {
                            v32 = 0.1f;
                        }
                    }
                }
                local_928 = *(uint128_t *)local_9a8;
                ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8d8))->ctor(((struct s_140007b80_0 *)(local_968)), &local_928);
                sub_145072400(((struct s_1400ff690_0 *)(local_918)), ((struct s_1404e9720_34 *)(sub_144edcb00(((char *)((void *)a1)) + 1472))));
                if ((uint8_t)sub_140aa1c00(((struct class_1462e6510 *)(a1->f0x10_64)), &local_978) != 0) {
                    local_938 = local_978;
                    sub_145338810(((struct s_1401013c0_1 *)(local_918)), &local_938);
                }
                *(uint32_u *)&local_6e8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_6c8)));
                *(uint8_t *)&local_6c8[112] = 0;
                v34 = *(uint64_u *)&g_14a955128;
                *(uint64_u *)&local_6c8[136] = v34;
                *(uint64_u *)&local_6c8[120] = 0;
                *(uint32_u *)&local_6c8[160] = 0xbf800000;
                *(uint32_u *)&local_6c8[152] = 0;
                *(uint8_t *)&local_6c8[176] = 0;
                *(uint8_t *)&local_6c8[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_6e8)), 1);
                sub_1405bd790(((struct class_1466e16d8 *)(local_6e8)), ((struct s_1401013c0_1 *)(local_918)));
                *(float_u *)&local_6c8[228] = v32;
                *(uint64_u *)&local_6c8[392] = a1->f0x578_64;
                if (!v29) {
                    v35 = v28->f0xb8_32;
                    if (v35 != 0x8451f94f) {
                        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8d8)), v35);
                    }
                }
                v36 = (struct s_1405c14b0_33 *)a1->f0x10_64;
                sub_1405c2620(((struct s_14013b300_32 *)(local_868)), v36->f0x9c_32);
                v37 = a1->f0x6f0_32;
                if (__builtin_expect(!!((uint8_t)sub_1405c2430(v36, v37) != 0), 0)) {
                    sub_140402630(((struct s_1401bd0b0_0 *)(local_868)), 3, 0);
                    sub_140402630(((struct s_1401bd0b0_0 *)(local_868)), 0, 0);
                }
                v38 = v36->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)sub_1405c2380(v38) != 0), 0)) {
                    sub_140402630(((struct s_1401bd0b0_0 *)(local_868)), 14, 1);
                    sub_140402630(((struct s_1401bd0b0_0 *)(local_868)), 13, 1);
                    v39 = v36->f0x9c_32;
                } else {
                    v39 = v38;
                }
                v40 = sub_144ef6280(v39);
                if ((*(uint8_t *)(v40 + 69) & 2) == 0 && (*(uint8_t *)(v40 + 209) & 2) == 0) {
                    sub_1405c22a0(((struct s_1401bd0b0_0 *)(local_868)), 2);
                }
                v41 = *(uint64_u *)&local_520[24];
                *(uint64_u *)&local_520[24] = v41 | 0x10;
                if (!v29 && (int8_t)v28->f0x39_8 <= -1) {
                    *(uint64_u *)&local_520[24] = v41 | 0x800000000010;
                }
                if (__builtin_expect(!!((uint8_t)sub_1405c2340(v36) != 0), 0)) {
                    sub_1405c22a0(((struct s_1401bd0b0_0 *)(local_868)), 3);
                }
                if (__builtin_expect(!!((*(uint8_t *)(sub_1405b83f0(v36->f0x9c_32, a1->f0x738_32) + 32) & 0x40) != 0), 0)) {
                    *(uint8_t *)&local_520[34] = *(uint8_t *)&local_520[34] | 0x80;
                }
                if (v29) {
                    v42 = *(uint64_u *)&local_520[24];
                } else {
                    v43 = v28->f0x34_32;
                    v42 = ((v43 << 10) & 0x20000000) | *(uint64_u *)&local_520[24];
                    if (__builtin_expect(!!((v43 >> 13) & 1), 0)) {
                        v42 = v42 | 0x40000000;
                    }
                    if (__builtin_expect(!!((v28->f0x3f_8 & 1) != 0), 0)) {
                        v42 = v42 | 0x10000000;
                    }
                }
                *(uint8_t *)&local_6c8[236] = !((v37 >> 14) & 1);
                v44 = v42 | 0x80000;
                *(uint64_u *)&local_520[24] = v44;
                v45 = (struct s_1405c14b0_43 *)v19->f0x1b80_64;
                if (__builtin_expect(!!(v45 != NULL && (v45->f0x18_8 & 1) != 0), 0)) {
                    if (!(0.75f > v32)) goto L_b43;
                    if ((uint8_t)sub_140876e50(v36, v45) == 0) goto L_b43;
                    v44 = *(uint64_u *)&local_520[24];
                }
                *(uint64_u *)&local_520[24] = v44 | 0x20000000000;
                *(uint32_u *)&local_6c8[356] = 0x3f060a92;
            L_b43:
                v46 = a1->f0x6bc_f32;
                if (__builtin_expect(!!(v46 > 1e-6f), 0)) {
                    sub_1405c26a0(((struct s_1401bd0b0_0 *)(local_868)), local_84c, v46);
                }
                local_988 = 0;
                if (__builtin_expect(!!(v33 != NULL), 0)) {
                    v47 = sub_1405c5100(a1, v33, ((uint64_t)(&local_988)));
                    v48 = *(uint64_u *)&local_520[24];
                    if ((uint8_t)v47 != 0) {
                        v49 = local_988;
                        *(uint64_u *)&local_520[176] = v49;
                        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                        v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                        v53 = as_f32(rsqrtss(as_u32(v52)));
                        *(float_u *)&local_520[184] = f32_min_x86(5.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v52) & as_u32(f32_fma(f32_fma(v53 * v53 * v52, -0.5f, 0.5f), v53, v53) * v52)) * 0.8f);
                        *(uint32_u *)&local_520[188] = 0x42c80000;
                        v48 = v48 & 0xfffffffeffffffff;
                    }
                } else {
                    v48 = *(uint64_u *)&local_520[24];
                }
                v54 = v48 & 0xfeffffffffffdfff;
                *(uint64_u *)&local_520[24] = v54 + 8192;
                *(uint32_u *)&local_6c8[332] = 0x3dcccccd;
                if ((uint8_t)sub_144e725b0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                    *(uint64_u *)&local_520[24] = v54 | 0x8000800000002000;
                }
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_8d8)));
                sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(&local_448)), ((struct class_14641c458 *)(local_3b8)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904)), ((struct class_1461bf888 *)(&local_448)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
                *(ptr_u *)local_8d8 = (void *)&g_1466e1680;
                v55 = *(uint16_u *)&local_520[18];
                if (v55 != 0) {
                    sub_140155e40(((void *)(*(uint64_u *)&local_520[8])), v55);
                }
                v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_520));
                if (v56 != NULL) {
                    sub_1450cb0e0(v56, local_520);
                }
                *(uint64_u *)local_520 = 0;
                v57 = (struct s_1450cb0e0_0 *)local_528;
                if (v57 != NULL) {
                    sub_1450cb0e0(v57, &local_528);
                }
            }
        }
    }
    v58 = *(uint128_t *)local_9a8;
    *(uint32_u *)&local_8c8[20] = 0;
    *(uint16_u *)&local_8c8[24] = 0;
    *(uint8_t *)&local_8c8[16] = 0;
    *(uint128_t *)local_8d8 = v58;
    *(uint128_t *)local_8c8 = 0;
    v59 = (struct s_1405c14b0_41 *)a1->f0x540_64;
    if (__builtin_expect(!!(v59 != NULL), 1)) {
        sub_140302130(v59, local_8c8);
        *(uint8_t *)&local_8c8[16] = v59->f0x98_8;
        v60 = v59->f0x136_8;
        v61 = v59->f0xa1_8;
        if ((v60 & v61 & 0x20) != 0) {
            v62 = 0;
            *(uint32_u *)&local_8c8[20] = v62;
        } else if (((v60 | v61) & 0x20) != 0) {
            v63 = 2 - (uint32_t)((v61 & 0x20) == 0);
            *(uint32_u *)&local_8c8[20] = v63;
        }
        v64 = ((uint64_t)(sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156))));
        if (v64 == 0) {
            sub_1405c26b0(((struct s_1401013c0_1 *)(*(uint64_u *)&local_9a8[24])), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904)), ((struct s_1405c26b0_2 *)(local_8d8)));
        } else {
            *(uint128_t *)(v64 + 1872) = *(uint128_t *)local_9a8;
            sub_1405c26b0(((struct s_1401013c0_1 *)(*(uint64_u *)&local_9a8[24])), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904)), ((struct s_1405c26b0_2 *)(local_8d8)));
        }
    } else if ((uint8_t)sub_1405c4260(a1) != 0) {
        sub_1405c26b0(((struct s_1401013c0_1 *)(*(uint64_u *)&local_9a8[24])), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904)), ((struct s_1405c26b0_2 *)(local_8d8)));
    }
    sub_1405c2300(a1);
    v65 = (struct s_1405c14b0_44 *)sub_1405b7a50(((struct class_1463ca1c0 *)(a1)));
    v66 = (struct s_1405c14b0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v65 == NULL), 0)) {
        *(uint64_u *)(((char *)((void *)a1)) + 2064) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 2072) = 0x7f8000007f800000;
    } else {
        v67 = (void *)v65->f0xa0_64;
        if (__builtin_expect(!!(((v67 == v66) | (v67 == NULL)) == 0), 0)) {
            *(uint128_t *)(((char *)((void *)a1)) + 2064) = *(uint128_t *)(((char *)((void *)v65)) + 176);
        } else {
            *(uint64_u *)(((char *)((void *)a1)) + 2064) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)((void *)a1)) + 2072) = 0x7f8000007f800000;
        }
    }
    if (v66 != NULL) {
        sub_1405c2a60(v66);
    }
    v68 = a1->f0x708_16;
    if (((uint8_t)v68 & 0x40) != 0) {
        a1->f0x708_16 = v68 & 0xffbf;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)local_3b8 = 0;
    }
    sub_140ee3890(((struct s_140876f40_0 *)(sub_145451dc0(v19))), local_3b8);
    if ((*(uint8_t *)&local_3b8[8] & 0x10) != 0) {
        v69 = a1->f0x708_16;
        if (((uint8_t)v69 & 0x40) == 0) {
            a1->f0x708_16 = v69 | 0x40;
        }
    }
    v70 = ((char *)((void *)a1)) + 512;
    sub_1405bf5a0(((struct s_140066dc0_0 *)(v70)));
    v71 = (struct s_1405c14b0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_145451d40(v71->f0x9c_32, 118) != 0) {
        sub_14264b030(((struct s_14264b030_0 *)(v70)), v71);
    }
    local_948 = *(uint128_t *)local_9a8;
    if ((uint8_t)sub_1405c28e0(a1, &local_948) != 0) {
        sub_1405c2470(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x406be373, ((uint64_t)(&g_1487656c4)), (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
    }
    sub_144ecf9b0();
    return;
}

int8_t sub_1405c22a0(struct s_1405c22a0_0 *a1, int32_t a2)
{
    int32_t v1;
    uint8_t v2;

    a1->f0x60_32 = a2;
    v1 = a1->f0x64_32;
    v2 = (v1 <= a2) | (v1 == -1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a1->f0x64_32 = a2;
    }
    a1->f0xa4_8 = 1;
    return v2;
}

uint64_t sub_1405c22d0(struct class_146412c90 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1405c24f0(a1, a2);
    if ((uint8_t)v1 == 0) {
        return sub_1405c2700(a1, a2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_1405c2300(struct class_146412c90 *a1)
{
    if (a1->f0x68_32 < 2 || a1->f0x28_64 == 0 || (a1->f0xca_8 & 8) != 0) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1405c24b0(a1))), 1); return;
    }
    return;
}

int32_t sub_1405c2340(struct s_144fcdf80_0 *a1)
{
    struct s_1405c2340_32 *v1;

    v1 = (struct s_1405c2340_32 *)sub_140749830(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1405c2370((uint8_t)v1->f0x2b5c_32);
}

int8_t sub_1405c2370(uint8_t a1)
{
    return (a1 & 0xa) != 0;
}

int8_t sub_1405c2380(uint32_t a1)
{
    uint64_t v1;
    struct s_1405c2380_32 *v2;

    v1 = sub_14526f780(a1);
    if (v1 != 0) {
        v2 = (struct s_1405c2380_32 *)sub_145451d80(((void *)(v1)));
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x3d_8 & 0x20) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1405c23b0(struct s_1405c23b0_0 *a1, uint32_t a2)
{
    struct s_1405c23b0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1405c23b0_32 *)sub_141322050(a2);
    if (v1 != NULL) {
        memcpy(((char *)((void *)a1)) + 120, ((char *)((void *)v1)) + 8, 136);
        a1->f0x100_32 = v1->f0x90_32;
        a1->f0x104_64 = v1->f0x94_64;
        v2 = v1->f0x9c_64;
        a1->f0x10c_64 = v2;
        v3 = v1->f0xa4_8;
        a1->f0x114_8 = v3;
        a1->f0x304_32 = a2;
        v1 = (struct s_1405c23b0_32 *)((v2 & 0xffffffffffffff00) | v3);
    }
    a1->f0x300_8 = 1;
    return (uint64_t)v1;
}

int32_t sub_1405c2430(struct s_1405c2430_0 *a1, uint16_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_1405c2430_32 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 >> 11) & 1) {
        return v1;
    }
    v2 = sub_14526f780(a1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_1405c2430_32 *)sub_145451d80(((void *)(v2)));
        if (v3 != NULL && (v3->f0x34_8 & 0x10) != 0) {
            return v1;
        }
    }
    return 0;
}

void sub_1405c2470(struct s_1452c44c0_0 *a1, uint32_t a2, uint64_t a3, uint16_t a4)
{
    struct s_14017c310_0 *v1;

    v1 = (struct s_14017c310_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14017c310(v1, a2, ((void *)(a3)), a4); return;
}

void *sub_1405c24b0(struct class_146412c90 *a1)
{
    void *v1;
    struct s_1405c2f80_1 *v2;

    v1 = (void *)a1->f0x680_64;
    if (v1 != NULL) {
        v2 = (struct s_1405c2f80_1 *)VCALL(v1, 4)(v1);
        if (v2 != NULL) {
            sub_1405c2f80(a1, v2);
            return (void *)v2;
        }
    }
    return NULL;
}

int8_t sub_1405c24f0(struct class_146412c90 *a1, void *a2)
{
    struct s_1405c24f0_32 *v1;
    uint16_t v2;
    struct s_1405c24f0_33 *v3;
    struct s_1451c6f70_1 *v4;
    struct s_1405c24f0_34 *v5;
    struct s_1405c24f0_35 *v6;
    uint64_t v7, v8, v11;
    struct s_1405c24f0_36 *v9;
    uint128_t v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1405c24f0_32 *)a1->f0x540_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x130_16;
    v3 = (struct s_1405c24f0_33 *)sub_14523d920(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if (v2 == 0xffff) {
        return 0;
    }
    if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 32))) == 0 || v1->f0x130_16 == 0xffff || (v3->f0x204_8 & 0x18) != 0) {
        return 0;
    }
    v4 = (struct s_1451c6f70_1 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v3)) + 336)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1405c24f0_34 *)a1->f0x10_64;
    v6 = (struct s_1405c24f0_35 *)sub_145311f50(v5->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = ((uint64_t)(sub_1452cd160(((struct class_146377de0 *)(v6)), (uint32_t)(int16_t)v6->f0x2d4_16)));
        if (v8 == 0) {
            v7 = 0;
        } else {
            v9 = ((struct s_140006c10_32 *)(*(ptr_u *)v8));
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = ((uint64_t)(sub_144ed0b20(v9->f0xc_32)));
                if (v11 == 0) {
                    v10 = 0;
                } else {
                    v10 = *(uint128_t *)(v11 + 16);
                }
            }
            local_48 = v10;
            v7 = (uint64_t)&local_48;
        }
    }
    sub_1451c6f70(&local_58, v4, ((void *)(v7)), 0, ((uint64_t)(v5)));
    *(uint128_t *)a2 = local_58;
    return 1;
}

__regs_t sub_1405c2620(struct s_1405c2620_0 *a1, uint32_t a2)
{
    struct s_1405c2620_32 *v1;
    float v2;

    v1 = (struct s_1405c2620_32 *)sub_14526f770(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_1405c2620_32 *)sub_145451d80(v1);
        if (v1 != NULL && (v1->f0x34_8 & 0x10) != 0) {
            sub_140402630(((struct s_1401bd0b0_0 *)(a1)), 0, 0);
            ((int32_t (*)(FD_ANYARGS))sub_140402630)(a1, 3, 0,   &v1);
        }
    }
    v2 = a1->f0x50_f32;
    if (0.0f > v2 || v2 > 0.1f) {
        return __tailcall(sub_1405c26a0(((struct s_1401bd0b0_0 *)(a1)), ((char *)((void *)a1)) + 80, 0.1f));
    }
    return __regs(  (uint64_t)v1,   (uint128_t)as_u32(v2));
}

void sub_1405c26a0(struct s_1405c26a0_0 *a1, void *a2, float a3)
{
    *(float_u *)a2 = a3;
    a1->f0xa4_8 = 1;
    return;
}

void sub_1405c26b0(struct s_1405c26b0_0 *a1, struct s_140f20b70_1 *a2, struct s_1405c26b0_2 *a3)
{
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 40)), a2);
    *(uint128_t *)a1 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a3)) + 16);
    a1->f0x20_8 = a3->f0x20_8;
    a1->f0x24_32 = a3->f0x24_32;
    a1->f0xd1_8 = a3->f0x28_8;
    a1->f0xd2_8 = a3->f0x29_8;
    return;
}

uint64_t sub_1405c2700(struct class_146412c90 *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_28;

    v1 = (void *)sub_1405bb940(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x608_32, ((char *)((void *)a1)) + 1352);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 0) {
            VCALL(v1, 4)(v1, &local_28);
            *(uint128_t *)a2 = local_28;
            v2 = *(uint128_t *)a2;
            v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
        }
    }
    return 0;
}

void sub_1405c27a0(struct s_1405c27a0_0 *a1, struct s_1405c27a0_1 *a2)
{
    struct s_140140130_0 *v1;
    uint64_t v2;
    uint8_t local_2e;
    uint8_t local_2d;
    uint32_t local_2c;

    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 184)));
    a1->f0xd0_8 = 0;
    if (a1->f0x68_32 != -1) {
        a1->f0x68_32 = 0xffffffff;
    }
    if (a2 == NULL) {
        a1->f0xd4_32 = 0;
        return;
    }
    v1 = (struct s_140140130_0 *)sub_1452c44c0(a2);
    if (v1 != NULL) {
        sub_1402191e0(v1, 0xc24a5541);
        sub_1402191e0(v1, 0x41fdf5e6);
        sub_1402191e0(v1, 0x2fc0b33);
        local_2d = 255;
        sub_14128a220(v1, 0x3ca6c557, ((uint64_t)(sub_143aa0ec0)), a2, ((uint64_t)(&local_2d)));
        local_2e = 255;
        sub_140ac7480(v1, 0x1d5a5e02, ((uint64_t)(sub_143aa0ec0)), a2, ((uint64_t)(&local_2e)));
        local_2c = 0;
        if (__builtin_expect(!!((uint8_t)sub_140140130(v1, 0x6618db8f, &local_2c) != 0), 0)) {
            sub_1404b8950(v1, 0x6618db8f, &local_2c, 2);
        }
    }
    if (a1->f0xd4_32 != 0) {
        v2 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v2 != 0) {
            sub_1402651e0(((struct s_140030170_0 *)(v2 + 8144)));
        }
    }
    a1->f0xd4_32 = 0;
    return;
}

int8_t sub_1405c28e0(struct class_146412c90 *a1, void *a2)
{
    struct s_1405c28e0_33 *v1;
    struct s_1405c28e0_32 *v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1405c28e0_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((v1->f0xe6d_8 & 0x40) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(v1)), 68) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(sub_overflow_s32(0, a1->f0x548_32 & 0xc0000000)), 0)) {
        v3 = *(uint128_t *)a2;
        v2 = (struct s_1405c28e0_32 *)a1->f0x10_64;
        local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v4 = v_fsub32x4(local_38, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return (v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return 0;
}

void sub_1405c29a0(struct class_146412c90 *a1, struct s_1405c29a0_1 *a2)
{
    uint128_t v1;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[24];

    if ((void *)&a1->f0x698_64 != a2) {
        a2->f0x0_64 = a1->f0x698_64;
        a2->f0x8_64 = a1->f0x6a0_64;
    }
    if (__builtin_expect(!!((int8_t)a1->f0x6f2_8 < 0), 1)) {
        return;
    }
    if (a1->f0x588_64 != 0) {
        if ((uint8_t)sub_1405c22d0(a1, &local_58) != 0) {
            v1 = local_58;
            *(ptr_u *)&local_48[16] = a1;
            *(uint128_t *)local_48 = v1;
            ((fn_t)a1->f0x588_64)(local_68, local_48);
            if ((void *)local_68 == a2) {
                return;
            }
            a2->f0x0_64 = *(uint64_u *)local_68;
            a2->f0x8_64 = *(uint64_u *)&local_68[8];
            return;
        }
    }
    sub_1405c2db0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, ((struct class_1464029b0 *)(((char *)((void *)a1)) + 1472)), 0);
    return;
}

void sub_1405c2a60(struct s_1405c2a60_0 *a1)
{
    uint64_t v1, v9;
    uint32_t v2, v6, v7, v8;
    struct s_141773e80_1 *v3;
    struct s_1405c2a60_33 *v4;
    void *v5;

    if ((uint8_t)sub_1400825f0(a1) == 0) {
        return;
    }
    v1 = sub_145311e50(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(sub_145311e70(((void *)(v1))))) + 72);
    v3 = (struct s_141773e80_1 *)sub_144f200a0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1405c2a60_33 *)sub_1454e1a70(a1, __noarg, __noarg, __noarg);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x2ab0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 10))(v5);
    if (__builtin_expect(!!((uint8_t)sub_1405c2b40(a1->f0x9c_32, v3, 0) == 0), 1)) {
        v7 = v6 - 43;
        if (v7 > 29) {
            return;
        }
        if (((uint32_t)0x24000081 >> (v7 & 0x1f)) & 1) {
            sub_142d4a210(((struct class_1462e6510 *)(a1)), v3); return;
        }
        return;
    }
    v8 = v6 - 21;
    if (v8 <= 57) {
        v9 = (uint64_t)v8 & 0x3f;
        if (lshr64(0x9000020400000, v9) & 1) {
            sub_142d4a210(((struct class_1462e6510 *)(a1)), v3); return;
        }
        if (lshr64(0x200000000000001, v9) & 1) {
            sub_141773e80(a1, v3, 0);
            v7 = v6 - 43;
            if (v7 > 29) {
                return;
            }
            if (((uint32_t)0x24000081 >> (v7 & 0x1f)) & 1) {
                sub_142d4a210(((struct class_1462e6510 *)(a1)), v3); return;
            }
            return;
        }
    }
    if (v6 == 13) {
        sub_141773e80(a1, v3, 0);
        v7 = v6 - 43;
        if (v7 <= 29) {
            if (((uint32_t)0x24000081 >> (v7 & 0x1f)) & 1) {
                sub_142d4a210(((struct class_1462e6510 *)(a1)), v3); return;
            }
        }
    }
    return;
}

int8_t sub_1405c2b40(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_144ffa120_0 *v1;
    uint8_t v2, v4, v5, v6, v8;
    struct s_1405c2b40_32 *v3;
    uint32_t v7;

    v1 = (struct s_144ffa120_0 *)sub_144f20050(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1405c2b40_32 *)sub_144ffa120(v1, a2);
        if (v3 == NULL) {
            v4 = 1;
            v5 = __clobbered_rdx;
        } else {
            v6 = v3->f0x215_8;
            if ((v6 & 0x40) == 0) {
                v5 = 0;
            } else {
                v7 = (v6 & 2) == 0 ? 0 : *(uint32_u *)&g_14abbef40 - v3->f0x1a8_32;
                v8 = v7 < *(uint32_u *)&g_14a94b458;
                if (__builtin_expect(!!((a3 & v8) != 1), 1)) {
                    v4 = v8;
                    v5 = 1;
                    return (v4 ^ 1) & v5;
                }
                v5 = ((int32_t)v3->f0x208_32 < 3) & (v6 >> 1);
            }
            v4 = 0;
        }
        v2 = (v4 ^ 1) & v5;
    }
    return v2;
}

struct class_14665a9a0 *class_14665a9a0::vf4()
{
    struct s_1405c2bd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14665a9a0 *v10;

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
            v10 = ((struct class_14665a9a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665a9a0 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_1405c2c70(struct class_146412c90 *a1)
{
    struct s_14004d4a0_0 *v1;
    uint64_t v2, v6;
    uint8_t v3;
    uint32_t v4, v5;
    struct s_1405c2c70_33 *v7;
    uint8_t local_17;
    uint8_t local_16;
    uint8_t local_15;
    uint32_t local_14;

    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    local_15 = 0;
    v2 = sub_14004d4a0(v1, 0xce6cc95e, &local_15);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 1;
        if (__builtin_expect(!!(local_15 != 0), 0)) {
            return v3;
        }
    }
    local_16 = 0;
    if ((uint8_t)sub_14004d4a0(v1, 0x443c6121, &local_16) == 0 || local_16 == 0) {
        local_17 = 0;
        if (__builtin_expect(!!((uint8_t)sub_14004d4a0(v1, 0xe49b665, &local_17) != 0 && local_17 == 1), 0)) {
            v4 = *(uint32_u *)(a1->f0x10_64 + 156);
        } else {
            v5 = *(uint32_u *)(a1->f0x10_64 + 156);
            v6 = sub_144f47310(v5, 0);
            if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                return 1;
            }
            if (__builtin_expect(!!((uint8_t)sub_145451d40(v5, 15) == 0), 1)) {
                return 0;
            }
            if ((uint8_t)sub_145451d40(v5, 65) != 0) {
                return 0;
            }
            v4 = v5;
        }
        v7 = (struct s_1405c2c70_33 *)sub_144d9f7c0(v4);
        if (v7 != NULL) {
            if ((uint8_t)sub_144f14c70(v7->f0x14_32, 1) != 0) {
                local_14 = 0;
                v6 = sub_140140130(v1, 0x1e79989e, &local_14);
                if (__builtin_expect(!!((uint8_t)v6 != 0 && local_14 == 0xf7e0b4d2), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1405c2db0(struct s_1405c2db0_0 *a1, struct s_1405c2db0_1 *a2, struct s_1405c2db0_2 *a3, uint8_t a4)
{
    int32_t v1, v4;
    struct s_1405c2db0_32 *v2;
    struct s_1405c2db0_33 *v3;
    struct s_140493a30_0 *v5;
    struct s_1405c2db0_34 *v6;
    uint64_t v7, v8;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];

    if (a1 == NULL) {
        v1 = 2;
    } else {
        v2 = (struct s_1405c2db0_32 *)sub_14526f770(a1->f0x9c_32);
        v1 = v2->f0x15b4_32;
        v3 = (struct s_1405c2db0_33 *)sub_145451d80(v2);
        if (v3 != NULL) {
            v4 = v3->f0x98_32;
            if (v4 + 1 >= 2) {
                v1 = v4;
            }
            if (v3->f0x9c_32 != -1) {
                local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_58, local_48);
                if ((uint8_t)sub_1427863a0(a1, a3, local_48, local_68) != 0) {
                    v1 = v3->f0x9c_32;
                }
            }
        }
    }
    v5 = (struct s_140493a30_0 *)sub_144f200a0(a3->f0x48_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((uint8_t)sub_1405c2f70() != 0 && v1 == 3) {
            v6 = (struct s_1405c2db0_34 *)sub_1452a8db0(a1, v5, 0);
            if (v6 == NULL) {
                v7 = 0x400000001;
                goto L_b14;
            }
            if ((v6->f0x2c23_8 & 4) != 0) {
                v7 = 0x400000001;
                goto L_b14;
            }
            if ((uint8_t)sub_14117c0b0(((struct class_146399310 *)(v6))) == 0) {
                v7 = 0x300000001;
                goto L_b14;
            }
            v7 = 0x400000001;
            goto L_b14;
        }
    }
    if (v1 == 1) {
        v7 = 0x100000001;
    } else if (v1 == 2) {
        v7 = 0x300000001;
    } else {
        if (v1 != 3) {
            if (a4 == 0) {
                return;
            }
            local_6c = 3;
            sub_144e2d5a0(a2, a1, &local_6c, 0, 0);
            if (__builtin_expect(!!(local_6c > 3), 0)) {
                sub_1424a87d0(((struct s_140007b80_0 *)(local_68)), a1);
                v8 = (uint64_t)local_68;
            } else {
                sub_1424a8740(((struct s_140007b80_0 *)(local_68)), a1);
                v8 = (uint64_t)local_68;
            }
            *(uint64_u *)a2 = *(uint64_u *)v8;
            a2->f0x8_64 = *(uint64_u *)(v8 + 8);
            return;
        }
        v7 = 0x400000001;
    }
L_b14:
    a2->f0x8_64 = v7;
    a2->f0x0_32 = 0x3f800000;
    return;
}

int8_t sub_1405c2f70(void)
{
    return *(uint8_t *)&g_14a0206bb;
}

void sub_1405c2f80(struct class_146412c90 *a1, struct s_1405c2f80_1 *a2)
{
    uint32_t v1, v2, v5, v6, v8;
    uint64_t v3;
    struct s_1405c2f80_32 *v4;
    struct s_141415b40_1 *v7;
    void *v9;
    uint8_t local_98[128];

    v1 = a2->f0xd0_32;
    if (__builtin_expect(!!((v1 & 0x7ff) == 343), 1)) {
        v2 = a1->f0x608_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v7 = (struct s_141415b40_1 *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
                sub_1405c30c0(a2, v7); return;
            }
        }
        v7 = NULL;
        sub_1405c30c0(a2, v7); return;
    }
    v8 = (int32_t)(v1 << 21) >> 21;
    if (__builtin_expect(!!(v8 != 18), 0)) {
        if (v8 != 338) {
            if (v8 == 411) {
                v9 = ((char *)((void *)a1)) + 1472;
                sub_143c77900(a2, ((struct s_1401013c0_1 *)(sub_144edcb00(v9))), 1); return;
            }
        } else {
            sub_1411e4d50(((struct class_1464029b0 *)(local_98)), ((struct s_1411e4d50_1 *)(((char *)((void *)a1)) + 1472)));
            *(uint128_t *)&local_98[112] = 0;
            ((struct class_146342a00 *)((struct class_146342a00 *)a2))->vf133(((struct s_140792d60_1 *)(local_98)));
        }
    } else {
        sub_1411e4d50(((struct class_1464029b0 *)(local_98)), ((struct s_1411e4d50_1 *)(((char *)((void *)a1)) + 1472)));
        *(uint128_t *)&local_98[112] = 0;
        sub_1410967b0(a2, ((struct s_140792d60_1 *)(local_98)));
    }
    return;
}

uint64_t sub_1405c30c0(struct s_1405c30c0_0 *a1, struct s_141415b40_1 *a2)
{
    uint32_t v1, v6, v7, v8, v9, v11;
    uint64_t v2, v3, v4;
    struct s_1405c30c0_32 *v5;
    struct s_1405c30c0_33 *v10;
    uint8_t local_98[128];

    v1 = a1->f0x598_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v3 = 0;
            v4 = v1;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
            v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v3 = v8 == 0 ? v5->f0x8_32 * (uint32_t)v2 + v5->f0x0_64 : 0;
            v4 = v8;
        }
    }
    if (__builtin_expect(!!(v3 == (uint64_t)a2), 1)) {
        return v4;
    }
    v9 = a1->f0x128_32;
    if ((int8_t)v9 >= 0) {
        a1->f0x128_32 = v9 | 0x80;
    }
    sub_14192cd60(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1376)), a2);
    sub_141415b40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2);
    sub_140b7a560(((struct class_14665a9a0 *)(a1)));
    if (a1->f0x68_32 != 0) {
        v10 = (struct s_1405c30c0_33 *)a1->f0x20_64;
        if (v10 != NULL) {
            v11 = v10->f0xd0_32 & 0x7ff;
            if (v11 != 18) {
                return v11;
            }
            sub_14013d820(((struct class_1464029b0 *)(local_98)), a2, 0);
            *(uint128_t *)&local_98[112] = 0;
            v4 = sub_1410967b0(v10, ((struct s_140792d60_1 *)(local_98)));
            return v4;
        }
    }
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x80000), 1)) {
        v4 = (uint64_t)a1;
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        v4 = (uint64_t)a1;
    }
    return v4;
}

struct class_14665a9a0 *class_14665a9a0::ctor(struct class_14665a9a0 *a2)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14665a9a0_vtbl *)((void *)&g_14665a9a0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = a2->f0x128_32;
    this->f0x140_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x158_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x170_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x188_64 = 0x3f00000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 409) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)((uint64_t)this + 432)))->ctor_2(((struct s_141416500_1 *)(((char *)((void *)a2)) + 432)));
    v1 = ((char *)((void *)this)) + 1392;
    *(uint128_t *)(((char *)((void *)this)) + 1376) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 1392);
    this->f0x57d_64 = a2->f0x57d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1416)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 1416)));
    this->f0x5a0_64 = a2->f0x5a0_64;
    v2 = a2->f0x5c0_32;
    *(uint128_t *)(((char *)((void *)this)) + 1456) = 0;
    this->f0x5c0_32 = v2;
    this->f0x5c8_64 = a2->f0x5c8_64;
    this->f0x5d0_32 = a2->f0x5d0_32;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1496)))->ctor_5();
    this->f0x668_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 1648) = 0;
    this->f0x680_64 = 0;
    this->f0x688_64 = 0x1ffffffff;
    this->f0x690_32 = 0;
    this->f0x694_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1688) = *(uint128_u *)(((char *)((void *)a2)) + 1688);
    this->f0x6a8_64 = a2->f0x6a8_64;
    this->f0x6b0_32 = a2->f0x6b0_32;
    this->f0x6d0_32 = a2->f0x6d0_32;
    *(uint128_t *)(((char *)((void *)this)) + 1760) = *(uint128_t *)(((char *)((void *)a2)) + 1760);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x157;
    if (*(int8_t *)&g_14a95503a >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a955038, 0x800000);
    }
    if (*(int8_t *)&g_14a9550ba >= 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550b8, 0x800000);
    }
    sub_141a30e70(((struct class_1463fa7c0 *)(this)));
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    v5 = this->f0x128_32;
    if ((int8_t)v5 >= 0) {
        this->f0x128_32 = v5 | 0x80;
    }
    return this;
}

void sub_1405c3440(struct class_146412c90 *a1)
{
    void *rbp;
    void *v1, *v7, *v8, *v9, *v10, *v12, *v13, *v15, *v44;
    struct s_1405c3440_32 *v2;
    struct s_14529f360_0 *v3;
    uint128_t v4, v11, v14, v22, v30;
    struct s_1405c3440_33 *v5;
    struct s_1405c3440_34 *v6;
    v256_t v16, v19, v20;
    uint32_t v17, v18, v27, v28, v33, v36, v38;
    struct s_1405c3440_35 *v21;
    struct s_1405c3440_36 *v23;
    uint8_t v24, v25, v29, v31, v32;
    struct s_1451c7370_0 *v26;
    uint64_t v34, v35, v37, v40, v42, v43;
    struct s_1405c3440_39 *v39;
    struct s_1405c3440_38 *v41;
    uint64_t local_638;
    uint64_t local_630;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[25];
    uint8_t local_598[68];
    uint8_t local_498[32];
    uint8_t local_478[32];
    uint8_t local_458[99];
    uint8_t local_f8[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1405c2300(a1);
    v1 = (void *)sub_1405b7a50(((struct class_1463ca1c0 *)(a1)));
    v2 = (struct s_1405c3440_32 *)a1->f0x10_64;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 == NULL) {
        sub_144ecf9b0();
        return;
    }
    local_5d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_5d8, &local_628);
    sub_1405c3ca0(a1, local_458);
    v4 = v_fsub32x4(*(uint128_t *)local_458, local_628);
    local_618 = 0;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 0) {
            VCALL(v1, 4)(v1, &local_628);
            v5 = (struct s_1405c3440_33 *)sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156));
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = (struct s_1405c3440_34 *)sub_145006cc0(v1);
                if (v6 == NULL) goto L_1405c3be6;
                v7 = rbp;
            } else {
                v8 = ((char *)((void *)v5)) + 4016;
                *(uint128_t *)v8 = 0;
                v9 = ((char *)((void *)v5)) + 4000;
                *(uint128_t *)v9 = *(uint128_t *)v8;
                v10 = ((char *)((void *)v5)) + 4144;
                *(uint128_t *)v10 = 0;
                v11 = *(uint128_t *)v10;
                *(uint128_t *)(((char *)((void *)v5)) + 4128) = v11;
                v12 = ((char *)((void *)v5)) + 4112;
                *(uint128_t *)v12 = v11;
                v13 = ((char *)((void *)v5)) + 4224;
                *(uint128_t *)v13 = 0;
                v14 = *(uint128_t *)v13;
                *(uint128_t *)(((char *)((void *)v5)) + 4208) = v14;
                v7 = ((char *)((void *)v5)) + 4192;
                *(uint128_t *)v7 = v14;
                v6 = (struct s_1405c3440_34 *)sub_145006cc0(v1);
                if (v6 == NULL) goto L_1405c3be6;
                local_638 = (uint64_t)v1;
                local_630 = (uint64_t)v3;
                if ((uint8_t)sub_1405c22d0(a1, &local_618) == 0) {
                    v7 = rbp;
                    v1 = (void *)local_638;
                    v3 = (struct s_14529f360_0 *)local_630;
                } else {
                    *(uint128_t *)(((char *)((void *)v5)) + 1872) = local_618;
                    sub_1451c7a20(((struct class_146535178 *)(local_458)), ((struct s_1400854e0_0 *)(sub_1451c6ac0(((struct s_14013ca70_0 *)(((char *)((void *)v6)) + 208))))));
                    v15 = ((char *)((void *)v5)) + 3984;
                    v5->f0xf9c_8 = *(uint8_t *)&local_458[12];
                    v5->f0xf98_32 = *(uint32_u *)&local_458[8];
                    v5->f0xfe0_32 = *(uint32_u *)&local_458[80];
                    v16 = *(v256_u *)&local_458[16];
                    *(v256_u *)(((char *)((void *)v5)) + 4032) = *(v256_u *)&local_458[48];
                    *(v256_u *)v9 = v16;
                    v17 = *(uint32_u *)&local_458[84];
                    v5->f0xfe7_32 = *(uint32_u *)&local_458[87];
                    v5->f0xfe4_32 = v17;
                    v18 = *(uint32_u *)&local_458[94];
                    v5->f0xfeb_32 = *(uint32_u *)&local_458[91];
                    v5->f0xfee_32 = v18;
                    v5->f0xff2_8 = *(uint8_t *)&local_458[98];
                    sub_140677470(((struct s_140014c20_0 *)(v15)), ((struct class_1462f8c70 *)(local_598)));
                    v5->f0x100c_8 = *(uint8_t *)&local_598[12];
                    v5->f0x1008_32 = *(uint32_u *)&local_598[8];
                    v19 = *(v256_u *)&local_598[16];
                    *(v256_u *)(((char *)((void *)v5)) + 4132) = *(v256_u *)&local_598[36];
                    *(v256_u *)v12 = v19;
                    sub_1406775b0(((struct s_140014c20_0 *)(v15)), ((struct class_1462f8c70 *)(local_598)));
                    v1 = (void *)local_638;
                    v5->f0x105c_8 = *(uint8_t *)&local_598[12];
                    v5->f0x1058_32 = *(uint32_u *)&local_598[8];
                    v20 = *(v256_u *)&local_598[16];
                    *(v256_u *)(((char *)((void *)v5)) + 4212) = *(v256_u *)&local_598[36];
                    *(v256_u *)v7 = v20;
                    v21 = (struct s_1405c3440_35 *)sub_145006cc0(v1);
                    v22 = sub_140a91960(((struct s_140302130_0 *)(v21->f0x108_64)), ((void *)(v21->f0x110_64)));
                    v3 = (struct s_14529f360_0 *)local_630;
                    v5->f0x10a0_32 = v22;
                }
            }
            *(uint8_t *)local_458 = 1;
            sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x5e0a7996, local_458, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
            v23 = (struct s_1405c3440_36 *)sub_1451c6ac0(((struct s_14013ca70_0 *)(((char *)((void *)v6)) + 208)));
            if (v23 == NULL) {
                v24 = 0;
            } else {
                if (__builtin_expect(!!(*(uint8_t *)(v23->f0x0_64 + 144) == 3), 0)) {
                    v24 = 1;
                } else {
                    v24 = (uint8_t)sub_1451c7330(v23);
                }
                sub_144edb2c0(v23, local_458, 0);
                local_628 = *(uint128_t *)local_458;
            }
            sub_140a91b00(((struct s_140a91b00_0 *)(v6->f0x108_64)), ((void *)(v6->f0x110_64)), ((struct s_1401f5f50_1 *)(local_458)));
            v25 = *(uint8_t *)&local_458[7];
            sub_140a91bb0(((struct s_140a91bb0_0 *)(v6->f0x108_64)), ((void *)(v6->f0x110_64)), ((struct s_1401f5f50_1 *)(local_458)));
            v26 = (struct s_1451c7370_0 *)v6->f0x110_64;
            v27 = v24;
            v28 = (v25 & 4) == 0 ? v27 : ((*(uint8_t *)&local_458[7] & 4) == 0 ? v27 : 1);
            if ((uint8_t)v28 != 0) {
                v29 = v28;
            } else if ((uint8_t)sub_144edbdd0(((struct s_140302130_0 *)(v6->f0x108_64)), v26) == 3) {
                v29 = (uint8_t)sub_145451d40(*(uint32_u *)(a1->f0x10_64 + 156), 181);
            } else {
                v29 = v28;
            }
            sub_1451c7370(v26, local_458);
            v30 = *(uint128_t *)local_458;
            sub_140a91b00(((struct s_140a91b00_0 *)(v6->f0x108_64)), ((void *)(v6->f0x110_64)), ((struct s_1401f5f50_1 *)(local_458)));
            v31 = *(uint8_t *)&local_458[3] & 0x20;
            sub_140a91bb0(((struct s_140a91bb0_0 *)(v6->f0x108_64)), ((void *)(v6->f0x110_64)), ((struct s_1401f5f50_1 *)(local_458)));
            v32 = *(uint8_t *)&local_458[3];
            if ((v31 & v32) != 0) {
                v33 = 0;
            } else if ((v32 & 0x20) != 0) {
                v33 = ((uint64_t)v29 << 1) + 2;
            } else if (v31 == 0) {
                v33 = 0;
            } else {
                v33 = ((uint64_t)v29 << 1) + 1;
            }
            *(uint128_t *)local_5b8 = 0;
            *(uint64_u *)&local_5b8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_5b8[24] = 2;
            local_5e8 = v30;
            sub_1452444e0(local_5b8, &local_5e8);
            local_608 = local_628;
            ((struct class_14641c740 *)((struct class_14641c740 *)local_598))->ctor(&local_608, ((struct s_140003340_34 *)(local_5b8)), v33);
            if (v29 != 0) {
                sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 18, 1);
            }
            v34 = sub_145451d40(*(uint32_u *)(a1->f0x10_64 + 156), 40);
            goto L_b20;
        }
    }
L_1405c3be6:
    *(uint128_t *)local_5b8 = 0;
    *(uint64_u *)&local_5b8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_5b8[24] = 2;
    local_5f8 = v4;
    sub_1452444e0(local_5b8, &local_5f8);
    local_608 = local_628;
    ((struct class_14641c740 *)((struct class_14641c740 *)local_598))->ctor(&local_608, ((struct s_140003340_34 *)(local_5b8)), 0);
    v34 = sub_145451d40(*(uint32_u *)(a1->f0x10_64 + 156), 40);
    if (v1 == NULL) goto L_b29;
L_b20:
    v35 = VCALL(v1, 1)(v1);
    if (__builtin_expect(!!((uint8_t)v34 != 0 || (uint32_t)v35 != 2), 0)) {
        if ((~(uint8_t)v34 & (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != 1)) == 0) {
            sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 3, 1);
            sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 14, (uint8_t)v34 ^ 1);
            v36 = *(uint32_u *)(a1->f0x10_64 + 156);
            v37 = sub_14526f780(v36);
            if (v37 == 0) {
                v38 = v36;
            } else {
                sub_1412f7050(((struct s_1404c2bb0_0 *)(v37 + 6016)));
                v38 = *(uint32_u *)(a1->f0x10_64 + 156);
            }
            v39 = (struct s_1405c3440_39 *)sub_144d9f7c0(v38);
            if (v39 != NULL) {
                if ((uint8_t)sub_144f14c70(v39->f0x14_32, 1) != 0) {
                    v40 = 16;
                    sub_1405c3cb0(((struct class_14641c740 *)(local_598)), v40, 1);
                }
            }
        }
    } else {
        sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 19, 1);
        local_5c8 = local_618;
        sub_1451b9ca0(local_478, &local_5c8);
        v41 = (struct s_1405c3440_38 *)sub_145006cc0(v1);
        if (__builtin_expect(!!(v41 != NULL), 0)) {
            sub_1405c3cf0(((struct s_1401f5f50_0 *)(v41->f0x108_64)), ((void *)(v41->f0x110_64)), ((struct s_1401f5f50_1 *)(local_458)));
            if (__builtin_expect(!!((*(uint8_t *)&local_458[1] & 1) != 0), 1)) {
                sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 15, 1);
                sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 27, 1);
                v42 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v42 != 0) {
                    sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v42))))), 0x1b3995bb, ((char *)((void *)a1)) + 1900, 0, 5);
                }
            } else {
                sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 26, 1);
            }
            if ((uint8_t)sub_144edbdd0(((struct s_140302130_0 *)(v41->f0x108_64)), ((void *)(v41->f0x110_64))) <= 2) {
                sub_1405c3cb0(((struct class_14641c740 *)(local_598)), 15, 1);
                v43 = 12;
                sub_1405c3cb0(((struct class_14641c740 *)(local_598)), v43, 1);
            }
        }
    }
    v44 = ((char *)(v1)) + 192;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v44)) & 7) != 0) {
        sub_1451b9ca0(local_498, v44);
    }
L_b29:
    ((struct class_14641c458 *)((struct class_14641c458 *)local_458))->ctor_2(((struct class_14641c740 *)(local_598)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_f8)), ((struct class_14641c458 *)(local_458)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1904)), ((struct class_1461bf888 *)(local_f8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_458))->dtor();
    sub_144ecf9b0();
    return;
}

void sub_1405c3ca0(void *a1, void *a2)
{
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)(a1)) + 1472)), a2, 0); return;
}

int32_t sub_1405c3cb0(struct class_14641c740 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0xb8_32;
    if ((uint8_t)((v1 >> (a2 & 0x1f)) & 1) == a3) {
        v2 = v1;
    } else {
        v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v4 = ~v3 & v1;
        a1->f0xb8_32 = (-(uint32_t)a3 & v3) | v4;
        v2 = v4;
    }
    return v2;
}

void sub_1405c3cf0(struct s_1405c3cf0_0 *a1, void *a2, struct s_1405c3cf0_2 *a3)
{
    void *v1, *v4;
    uint32_t v2, v5;
    struct s_1405c3cf0_33 *v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1 == NULL) {
            sub_144f00f10(a3); return;
        }
        a3->f0x0_8 = a1->f0x13b_8;
        v1 = ((char *)((void *)a3)) + 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = a1->f0x13c_32;
        a3->f0x4_32 = a1->f0x13f_32;
        *(uint32_u *)v1 = v2;
    } else {
        v3 = ((struct s_1405c3cf0_33 *)(*(ptr_u *)a2));
        a3->f0x0_8 = v3->f0x80_8;
        v4 = ((char *)((void *)a3)) + 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = v3->f0x81_32;
        a3->f0x4_32 = v3->f0x84_32;
        *(uint32_u *)v4 = v5;
    }
    return;
}

struct class_14641c740 *class_14641c740::ctor(void *a2, struct s_140003340_34 *a3, uint32_t a4)
{
    uint128_t v1, v3;
    uint32_t v2, v6;
    uint64_t v4, v5;
    uint128_t local_48;

    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14641c740_vtbl *)((void *)&g_14641c740));
    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v1;
    local_48 = *(uint128_t *)a3;
    v2 = a3->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v2, 1,   &v3);
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0;
    this->f0x64_32 = v3;
    this->f0x68_32 = 0;
    this->f0x6c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = a4;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 149) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        this->f0xb8_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        this->f0xd0_32 = 0;
    }
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    v6 = this->f0xb8_32;
    if (__builtin_expect(!!(((uint8_t)v6 & 1) != 0), 0)) {
        this->f0xb8_32 = v6 & 0xfffffffe;
    }
    return this;
}

struct class_14641c458 *class_14641c458::ctor_2(struct class_14641c740 *a2)
{
    struct s_1405c3f20_33 *v1, *v11;
    struct s_1405c3f20_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v12, v13;
    bool v7;
    uint32_t v8;
    void *v10;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    v1 = (struct s_1405c3f20_33 *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 41) {
        this->f0x2f0_32 = 41;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1465c1168 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v11))->ctor();
            v11->f0x0_64 = (uint64_t)&g_14641c740;
            *(uint128_t *)(((char *)((void *)v11)) + 48) = 0;
            *(uint128_t *)(((char *)((void *)v11)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
            *(uint32_u *)(((char *)((void *)v11)) + 96) = 0;
            *(uint128_t *)(((char *)((void *)v11)) + 80) = 0;
            *(uint32_u *)(((char *)((void *)v11)) + 100) = a2->f0x64_32;
            *(uint32_u *)(((char *)((void *)v11)) + 104) = 0;
            *(uint8_t *)(((char *)((void *)v11)) + 108) = 0;
            *(uint128_t *)(((char *)((void *)v11)) + 112) = 0;
            *(uint32_u *)(((char *)((void *)v11)) + 128) = a2->f0x80_32;
            *(uint32_u *)(((char *)((void *)v11)) + 152) = 0;
            *(uint128_u *)(((char *)((void *)v11)) + 136) = 0;
            *(uint32_u *)(((char *)((void *)v11)) + 156) = a2->f0x9c_32;
            *(uint32_u *)(((char *)((void *)v11)) + 160) = 0;
            *(uint8_t *)(((char *)((void *)v11)) + 164) = 0;
            *(uint128_u *)(((char *)((void *)v11)) + 168) = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v13 = *(uint64_u *)v12;
            if (v13 == 0) {
                *(uint32_u *)(((char *)((void *)v11)) + 184) = 0;
            }
            *(uint32_u *)(((char *)((void *)v11)) + 184) = a2->f0xb8_32;
            *(uint128_t *)(((char *)((void *)v11)) + 192) = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v13 = *(uint64_u *)v12;
            }
            if (v13 == 0) {
                *(uint32_u *)(((char *)((void *)v11)) + 208) = 0;
            }
            *(uint32_u *)(((char *)((void *)v11)) + 208) = a2->f0xd0_32;
            *(uint128_t *)(((char *)((void *)v11)) + 224) = 0;
            *(uint128_t *)(((char *)((void *)v11)) + 240) = *(uint128_t *)(((char *)((void *)a2)) + 240);
            *(uint128_t *)(((char *)((void *)v11)) + 256) = 0;
            *(uint128_t *)(((char *)((void *)v11)) + 272) = *(uint128_t *)(((char *)((void *)a2)) + 272);
            *(uint128_t *)(((char *)((void *)v11)) + 288) = 0;
            *(uint128_t *)(((char *)((void *)v11)) + 304) = *(uint128_t *)(((char *)((void *)a2)) + 304);
            if (this->f0x48_64 != (uint64_t)v11) {
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
            }
            return this;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int32_t sub_1405c4260(struct class_146412c90 *a1)
{
    struct s_1405c4260_32 *v1;
    uint32_t v2, v4, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30,
        v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v45, v48;
    struct s_1405c4260_33 *v3;
    uint128_t v5, v6, v7, v8, v9;
    uint64_t v11, v28, v44, v46, v47, v49, v50, v51, v52;
    uint8_t v13, v32;
    bool v29, v31, v36;
    uint8_t local_59;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1405c4260_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145451d40(v2, 15) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145451d40(v2, 65) != 0 || (a1->f0x548_32 & 0xc0000000) != 0x40000000) {
        return 0;
    }
    local_59 = 0;
    if ((uint8_t)sub_140e5d200(v1, 0xe49b665, &local_59) != 0 && local_59 != 0) {
        return 0;
    }
    v3 = (struct s_1405c4260_33 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x1d10_32;
        if (v4 != 0) {
            if ((uint32_t)sub_144dc06d0(v4, *(uint32_u *)&g_14abbef40) < 8000) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1405c22d0(a1, &local_48) == 0) {
        return 0;
    }
    sub_1405c3ca0(a1, &local_38);
    v5 = local_48;
    v6 = local_38;
    v7 = v_fsub32x4(v6, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0x4170000041700000, 0x4170000041700000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    sub_140aa2900(((struct s_140007b80_0 *)(local_58)), v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3), v6, (uint32_t)(v6 >> 32), 1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_1487657e8)));
    v10 = *(uint32_u *)&g_14abbef40;
    v12 = *(uint32_u *)g_1487650ec;
    v11 = *(uint64_u *)local_58;
    v13 = 1;
    if (v12 != 0) {
        if (v12 == -1 || v12 > v10) {
            v13 = 0;
            v14 = 1;
            v15 = *(uint64_u *)g_1487650e0 == v11;
        } else {
            *(uint32_u *)g_1487650ec = 0;
            *(uint64_u *)g_1487650e0 = 0;
            v14 = 0;
            v15 = 0;
        }
    } else {
        v14 = v12;
        v15 = v12;
    }
    v16 = *(uint32_u *)&g_148765104;
    if (v16 != 0) {
        if (v16 == -1 || v16 > v10) {
            v14 = v14 + 1;
            v15 = v15 + (*(uint64_u *)&g_1487650f8 == v11);
        } else {
            *(uint32_u *)&g_148765104 = 0;
            *(uint64_u *)&g_1487650f8 = 0;
            v13 = v13 != 0 ? (uint32_t)v13 : 1;
        }
    } else {
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
    v17 = *(uint32_u *)&g_14876511c;
    if (v17 != 0) {
        if (v17 == -1 || v17 > v10) {
            v14 = v14 + 1;
            v15 = v15 + (*(uint64_u *)&g_148765110 == v11);
        } else {
            *(uint32_u *)&g_14876511c = 0;
            *(uint64_u *)&g_148765110 = 0;
            v13 = v13 != 0 ? (uint32_t)v13 : 1;
        }
    } else {
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
    v18 = *(uint32_u *)&g_148765134;
    if (v18 != 0) {
        if (v18 == -1 || v18 > v10) {
            v14 = v14 + 1;
            v15 = v15 + (*(uint64_u *)&g_148765128 == v11);
        } else {
            *(uint32_u *)&g_148765134 = 0;
            *(uint64_u *)&g_148765128 = 0;
            v13 = v13 != 0 ? (uint32_t)v13 : 1;
        }
    } else {
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
    v19 = *(uint32_u *)&g_14876514c;
    if (v19 != 0) {
        if (v19 == -1 || v19 > v10) {
            v14 = v14 + 1;
            v15 = v15 + (*(uint64_u *)&g_148765140 == v11);
        } else {
            *(uint32_u *)&g_14876514c = 0;
            *(uint64_u *)&g_148765140 = 0;
            v13 = v13 != 0 ? (uint32_t)v13 : 1;
        }
    } else {
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
    v20 = *(uint32_u *)&g_148765164;
    if (v20 != 0) {
        if (v20 == -1 || v20 > v10) {
            v14 = v14 + 1;
            v15 = v15 + (*(uint64_u *)&g_148765158 == v11);
        } else {
            *(uint32_u *)&g_148765164 = 0;
            *(uint64_u *)&g_148765158 = 0;
            v13 = v13 != 0 ? (uint32_t)v13 : 1;
        }
    } else {
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
    v21 = *(uint32_u *)&g_14876517c;
    if (v21 != 0) {
        if (v21 == -1 || v21 > v10) {
            v14 = v14 + 1;
            v15 = v15 + (*(uint64_u *)&g_148765170 == v11);
        } else {
            *(uint32_u *)&g_14876517c = 0;
            *(uint64_u *)&g_148765170 = 0;
            v13 = v13 != 0 ? (uint32_t)v13 : 1;
        }
    } else {
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
    v22 = *(uint32_u *)&g_148765194;
    if (v22 != 0) {
        if (v22 == -1 || v22 > v10) {
            v15 = v15 + (*(uint64_u *)&g_148765188 == v11);
            v14 = v14 + 1;
        } else {
            *(uint32_u *)&g_148765194 = 0;
            *(uint64_u *)&g_148765188 = 0;
            v13 = v13 != 0 ? (uint32_t)v13 : 1;
        }
    } else {
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
    if (v13 == 0) {
        v23 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487657e8)));
        return v23;
    }
    v24 = *(uint32_u *)&local_58[8];
    v25 = *(uint32_u *)&local_58[12];
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487657e8)));
    if (v24 <= v15 || v25 <= v14) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1487657e8)));
    v26 = *(uint32_u *)&g_14abbef40;
    v27 = *(uint32_u *)g_1487650ec;
    if (__builtin_expect(!!(v26 == 0), 0)) {
        v28 = *(uint64_u *)local_58;
        v29 = v27 != 0;
        v30 = (*(uint64_u *)g_1487650e0 == v28) & v29;
        if (__builtin_expect(!!(*(uint32_u *)&g_148765104 != 0), 0)) {
            v31 = *(uint64_u *)&g_1487650f8 == *(uint64_u *)local_58;
            v32 = v27 == 0;
            v33 = (uint32_t)v29 + 1;
            v34 = 0;
            v30 = v30 + v31;
        } else {
            v32 = 1;
            v34 = v29;
            v33 = v29;
        }
    } else {
        v32 = 1;
        if (__builtin_expect(!!(v27 != 0), 0)) {
            if (v27 == -1 || v27 > v26) {
                v32 = 0;
                v33 = 1;
                v30 = *(uint64_u *)g_1487650e0 == *(uint64_u *)local_58;
            } else {
                *(uint32_u *)g_1487650ec = 0;
                *(uint64_u *)g_1487650e0 = 0;
                v33 = 0;
                v30 = 0;
            }
        } else {
            v33 = v27;
            v30 = v27;
        }
        v35 = *(uint32_u *)&g_148765104;
        if (v35 != 0) {
            if (v35 == -1 || v35 > v26) {
                v36 = *(uint64_u *)&g_1487650f8 == *(uint64_u *)local_58;
                v33 = v33 + 1;
                v34 = 0;
                v30 = v30 + v36;
            } else {
                *(uint32_u *)&g_148765104 = 0;
                *(uint64_u *)&g_1487650f8 = 0;
                v34 = v32 ^ 1;
                v32 = v32 != 0 ? (uint32_t)v32 : 1;
            }
        } else {
            v34 = v32 ^ 1;
            v32 = v32 != 0 ? (uint32_t)v32 : 1;
        }
    }
    v37 = *(uint32_u *)&g_14876511c;
    if (v37 != 0) {
        if (v37 == -1 || v37 > v26) {
            v33 = v33 + 1;
            v30 = v30 + (*(uint64_u *)&g_148765110 == *(uint64_u *)local_58);
        } else {
            *(uint32_u *)&g_14876511c = 0;
            *(uint64_u *)&g_148765110 = 0;
            v34 = v32 == 0 ? 2 : v34;
            v32 = v32 != 0 ? (uint32_t)v32 : 1;
        }
    } else {
        v34 = v32 == 0 ? 2 : v34;
        v32 = v32 != 0 ? (uint32_t)v32 : 1;
    }
    v38 = *(uint32_u *)&g_148765134;
    if (v38 != 0) {
        if (v38 == -1 || v38 > v26) {
            v33 = v33 + 1;
            v30 = v30 + (*(uint64_u *)&g_148765128 == *(uint64_u *)local_58);
        } else {
            *(uint32_u *)&g_148765134 = 0;
            *(uint64_u *)&g_148765128 = 0;
            v34 = v32 == 0 ? 3 : v34;
            v32 = v32 != 0 ? (uint32_t)v32 : 1;
        }
    } else {
        v34 = v32 == 0 ? 3 : v34;
        v32 = v32 != 0 ? (uint32_t)v32 : 1;
    }
    v39 = *(uint32_u *)&g_14876514c;
    if (v39 != 0) {
        if (v39 == -1 || v39 > v26) {
            v33 = v33 + 1;
            v30 = v30 + (*(uint64_u *)&g_148765140 == *(uint64_u *)local_58);
        } else {
            *(uint32_u *)&g_14876514c = 0;
            *(uint64_u *)&g_148765140 = 0;
            v34 = v32 == 0 ? 4 : v34;
            v32 = v32 != 0 ? (uint32_t)v32 : 1;
        }
    } else {
        v34 = v32 == 0 ? 4 : v34;
        v32 = v32 != 0 ? (uint32_t)v32 : 1;
    }
    v40 = *(uint32_u *)&g_148765164;
    if (v40 != 0) {
        if (v40 == -1 || v40 > v26) {
            v33 = v33 + 1;
            v30 = v30 + (*(uint64_u *)&g_148765158 == *(uint64_u *)local_58);
        } else {
            *(uint32_u *)&g_148765164 = 0;
            *(uint64_u *)&g_148765158 = 0;
            v34 = v32 == 0 ? 5 : v34;
            v32 = v32 != 0 ? (uint32_t)v32 : 1;
        }
    } else {
        v34 = v32 == 0 ? 5 : v34;
        v32 = v32 != 0 ? (uint32_t)v32 : 1;
    }
    v41 = *(uint32_u *)&g_14876517c;
    if (v41 != 0) {
        if (v41 == -1 || v41 > v26) {
            v33 = v33 + 1;
            v30 = v30 + (*(uint64_u *)&g_148765170 == *(uint64_u *)local_58);
        } else {
            *(uint32_u *)&g_14876517c = 0;
            *(uint64_u *)&g_148765170 = 0;
            v34 = v32 == 0 ? 6 : v34;
            v32 = v32 != 0 ? (uint32_t)v32 : 1;
        }
    } else {
        v34 = v32 == 0 ? 6 : v34;
        v32 = v32 != 0 ? (uint32_t)v32 : 1;
    }
    v42 = *(uint32_u *)&g_148765194;
    if (v42 != 0) {
        if (v42 == -1 || v42 > v26) {
            v30 = v30 + (*(uint64_u *)&g_148765188 == *(uint64_u *)local_58);
            v33 = v33 + 1;
            goto L_b46;
        }
        *(uint32_u *)&g_148765194 = 0;
        *(uint64_u *)&g_148765188 = 0;
    }
    if (v32 == 0) {
        v34 = 7;
        goto L_b47;
    }
L_b46:
    if (v32 == 0) {
        v23 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487657e8)));
        return v23;
    }
L_b47:
    if (*(uint32_u *)&local_58[8] <= v30 || *(uint32_u *)&local_58[12] <= v33) {
        v23 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487657e8)));
        return v23;
    }
    v43 = *(uint32_u *)&g_1487651a0;
    v44 = *(uint64_u *)local_58;
    v45 = v43 + 1 + (v43 == -1);
    *(uint32_u *)&g_1487651a0 = v45;
    v46 = (uint64_t)v34 * 24;
    v47 = v46 + (uint64_t)g_1487650ec;
    *(uint32_u *)v47 = 0xffffffff;
    *(uint64_u *)(g_1487650e0 + v46) = v44;
    v48 = (v45 << 22) | v34;
    v49 = v46 + (uint64_t)g_1487650e8;
    *(uint32_u *)v49 = v48;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487657e8)));
    if (v48 == 0) {
        return 0;
    }
    v50 = *(uint64_u *)&g_146df5b88;
    v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
    *(uint64_u *)&g_146df5b88 = v51;
    if (*(uint32_u *)v49 != v48) {
        return ((uint64_t)v48 & 0xffffffffffffff00) | 1;
    }
    v52 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v51 & 0x7fff) * 0.12207031f);
    sub_140004b40(((struct s_140004b40_0 *)(&g_1487657e8)));
    *(uint32_u *)v47 = v52 + *(uint32_u *)&g_14abbef40 + 8000;
    v23 = (v52 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1487657e8)));
    return v23;
}

void sub_1405c4bb0(struct s_1405c4bb0_0 *a1, uint8_t a2)
{
    struct s_1405c4bb0_33 *v1;
    uint64_t v2, v6;
    int8_t v3;
    uint128_t v4, v5;
    struct s_1405c4bb0_37 *v7;
    int64_t v8;
    uint8_t local_a8[33];
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = (struct s_1405c4bb0_33 *)a1->f0x110_64;
    v2 = sub_144dd0bd0(v1->f0x10_32);
    v3 = *(uint8_t *)(v1->f0x0_64 + 146);
    VCALL(a1, 4)(a1, local_a8);
    sub_14057dea0(((struct s_140302130_0 *)(a1->f0x108_64)), ((struct s_1400854e0_0 *)(a1->f0x110_64)), &local_78);
    v4 = local_78;
    v5 = *(uint128_t *)local_a8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v7 = ((struct s_140065f80_16 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        v8 = 4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v7 = ((struct s_140065f80_16 *)(*(ptr_u *)v6));
        }
        if (v7->f0x88_64 == 0) {
            v8 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(uint64_u *)local_a8 = v2;
    *(uint32_u *)&local_a8[8] = v3;
    *(ptr_u *)local_68 = local_a8;
    *(ptr_u *)&local_68[8] = (void *)sub_142d682f0;
    *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
    *(uint128_t *)&local_a8[16] = v_fadd32x4(v5, v4);
    *(uint8_t *)&local_a8[32] = a2;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(v8, ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_1405c4d60(struct s_1405c4d60_0 *a1, struct s_1405c4d60_1 *a2)
{
    struct s_1400b25e0_0 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_1405bd7f0_0 *v4;
    void *v5;
    uint128_t v6, v7, v8;
    uint64_t v9, v10;
    uint8_t local_15b;
    uint8_t local_15a;
    uint8_t local_159;
    uint8_t local_158[20];
    uint8_t local_138[224];

    v1 = (struct s_1400b25e0_0 *)sub_1452c44c0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x20_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 3) {
            if (v2 != 0) {
                return;
            }
            *(uint8_t *)local_158 = 1;
            sub_140264ac0(v1, 0xc24a5541, local_158, 0x8000);
            local_15b = 255;
            sub_14077c630(v1, 0x3ca6c557, ((uint64_t)(sub_143aa0ec0)), a2, ((uint64_t)(&local_15b)));
            sub_1412f71d0(a2, 0xf2cec40b);
            *(uint8_t *)local_158 = 0;
            sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 184)), ((uint64_t)(local_158)), 0xadd6749b, a2);
            *(uint8_t *)local_158 = 1;
            sub_1408819c0(a2, 0x2fc0b33, local_158, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
            v3 = 3;
        } else {
            *(uint8_t *)local_158 = 0;
            sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 184)), ((uint64_t)(local_158)), 0xadd6749b, a2);
            *(uint8_t *)local_158 = 1;
            sub_1408819c0(a2, 0x2fc0b33, local_158, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
            v4 = (struct s_1405bd7f0_0 *)sub_144dd79f0(a2->f0x9c_32);
            if (v4 == NULL) {
                v3 = 2;
            } else {
                v5 = ((char *)((void *)a1)) + 40;
                v6 = *(uint128_u *)(((char *)((void *)a1)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
                v7 = atan2f(v6, v_shuffle32x4(v6, v6, 1, 1, 7, 7));
                *(ptr_u *)local_158 = (void *)&g_1466e16e8;
                v8 = v_select32x4(insert128(0xc0490fdb, (uint32_t)-(int32_t)(-3.1415927f <= as_f32((uint32_t)v7)), 0, 32), v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 3.1415927f), 0, 32), v7 ^ u128(0x8000000080000000, 0x8000000080000000), insert128(0x40c90fdb, as_u32(6.2831855f - as_f32((uint32_t)v7)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f - as_f32((uint32_t)v7)), 0, 32));
                sub_14087ac50(((struct class_1464029b0 *)(local_138)));
                *(ptr_u *)local_158 = (void *)&g_1466e16d8;
                *(uint8_t *)&local_138[176] = 0;
                *(uint32_u *)&local_138[180] = 0x3f800000;
                *(uint8_t *)&local_138[192] = 0;
                *(uint64_u *)&local_138[208] = 0x3f3333333ecccccd;
                *(uint64_u *)&local_138[216] = 0x4234000041a00000;
                *(uint32_u *)&local_158[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_138)));
                v9 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_138[112] = 0;
                *(uint64_u *)&local_138[136] = v9;
                *(uint64_u *)&local_138[120] = 0;
                *(uint32_u *)&local_138[160] = 0xbf800000;
                *(uint32_u *)&local_138[152] = 0;
                *(uint8_t *)&local_138[176] = 0;
                *(uint8_t *)&local_138[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_158)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_158)), v8);
                sub_1405bd7f0(v4, ((struct s_140003340_34 *)(local_158)), ((struct class_1461bf888 *)(v5)));
                v3 = 2;
            }
        }
    } else {
        *(uint8_t *)local_158 = 1;
        sub_140264ac0(v1, 0xc24a5541, local_158, 0x8000);
        local_159 = 255;
        sub_14077c630(v1, 0x3ca6c557, ((uint64_t)(sub_143aa0ec0)), a2, ((uint64_t)(&local_159)));
        local_15a = 255;
        sub_140d454d0(v1, 0x1d5a5e02, ((uint64_t)(sub_143aa0ec0)), a2, ((uint64_t)(&local_15a)));
        v3 = 1;
    }
    a1->f0xd4_32 = v3;
    if (__builtin_expect(!!(a1->f0x20_8 == 0), 1)) {
        sub_1400b25e0(v1, 0x5319c55a);
    } else {
        *(uint8_t *)local_158 = 1;
        sub_140264ac0(v1, 0x41fdf5e6, local_158, 0x8000);
        if (a1->f0x20_8 == 3) {
            sub_1405c50f0(local_158, a1->f0x24_32);
            sub_1404b8950(v1, 0x5319c55a, local_158, 0x8000);
        } else {
            sub_1400b25e0(v1, 0x5319c55a);
        }
    }
    v10 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v10 != 0) {
        sub_1402651e0(((struct s_140030170_0 *)(v10 + 8144)));
    }
    return;
}

void sub_1405c50f0(void *a1, int32_t a2)
{
    sub_14125c690(a1, (uint32_t)a2); return;
}

int8_t sub_1405c5100(struct class_146412c90 *a1, struct s_1405c5100_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v17, v20, v21, v146, v149, v150, v152, v155, v156;
    uint64_t v2, v18, v27, v147, v151, v153;
    struct s_1405c5100_32 *v3;
    void *v6, *v7, *v8, *v15, *v16, *v22, *v29, *v157, *v158, *v163;
    v256_t v9;
    uint128_t v10, v11, v12, v23, v24, v25, v26, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v116, v117, v118,
        v119, v121, v125, v126, v127, v128, v131, v132, v133, v144, v159, v160, v161, v162, v164, v165;
    struct s_1405c5100_33 *v13;
    struct s_140373390_0 *v14;
    struct s_1405c5100_34 *v19;
    struct s_1405c5100_35 *v28;
    float v83, v91, v101, v113, v115, v120, v122, v123, v124, v129, v130, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v145;
    struct s_1405c5100_36 *v148;
    struct s_1405c5100_37 *v154;
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint128_t local_278;
    uint64_t local_260;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[80];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 2) {
        return 0;
    }
    v8 = *(ptr_u *)(((char *)(v7)) + 32);
    local_260 = a3;
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(v256_u *)(((char *)(v7)) + 64);
    *(v256_u *)&local_188[16] = *(v256_u *)(((char *)(v7)) + 80);
    *(v256_u *)local_188 = v9;
    v10 = *(uint128_t *)(((char *)(v7)) + 112);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    *(uint128_t *)&local_188[48] = v12;
    *(uint128_t *)&local_1d8[64] = v12;
    v13 = (struct s_1405c5100_33 *)a1->f0x10_64;
    v14 = (struct s_140373390_0 *)sub_144f20050(v13->f0x9c_32);
    if (v14 != NULL) {
        *(uint128_t *)local_318 = v_fsub32x4(*(uint128_t *)(((char *)(v8)) + 64), *(uint128_u *)(((char *)(v8)) + 48));
        sub_140373390(v14, ((struct s_140064f50_2 *)(local_1d8)));
        v15 = *(ptr_u *)&local_1d8[8];
        v16 = *(ptr_u *)&local_1d8[16];
        if (v15 != v16) {
            *(uint128_t *)local_318 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_t *)local_318, u128(0x3f0000003f000000, 0x3f0000003f000000));
            do {
                v17 = *(uint32_u *)v15;
                v18 = (uint64_t)v17 & 0x1ffff;
                if (v18 == 0x1ffff) goto continue_b48;
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                if (v19 == NULL) goto continue_b48;
                v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                if (((v20 >> 17) & 0x3ff) != v17 >> 22 || (v21 = v19->f0x30_32, (v20 & v21) != v21)) goto continue_b48;
                v22 = (void *)v19->f0x0_64;
                if (v22 == NULL) goto continue_b48;
                v23 = *(uint128_t *)&local_188[16];
                *(ptr_u *)local_1d8 = v15;
                v24 = *(uint128_u *)local_318;
                v25 = *(uint128_t *)&local_188[32];
                v26 = *(uint128_t *)local_188;
                v27 = (uint32_t)v18 * v19->f0x8_32;
                *(uint128_t *)&local_1d8[48] = v23;
                *(uint128_t *)local_2e8 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
                *(uint128_t *)&local_1d8[32] = v25;
                local_278 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v28 = ((struct s_140026960_0 *)(((char *)(v22)) + v27));
                for (;;) {
                    if (v28 != v7) {
                        v29 = (void *)v28->f0x20_64;
                        if (__builtin_expect(!!(v29 != NULL), 1)) {
                            v30 = *(uint128_t *)(((char *)((void *)v28)) + 64);
                            v31 = *(uint128_t *)(((char *)((void *)v28)) + 96);
                            v32 = *(uint128_t *)(((char *)((void *)v28)) + 80);
                            v33 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v29)) + 64), *(uint128_u *)(((char *)(v29)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v34 = *(uint128_t *)(((char *)((void *)v28)) + 112);
                            v35 = v_shuffle32x4(v_fmul32x4(v26, v31), 0, 0, 1, 2, 7);
                            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v37 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v36, v36, 1, 3)), 0x4200000042000000, v_fneg32x4(v34)), *(uint128_u *)&local_1d8[64]);
                            v38 = v_shuffle32x4(v_fmul32x4(v30, v26), 0, 0, 1, 2, 7);
                            v39 = v_shuffle32x4(v_fmul32x4(v26, v32), 0, 0, 1, 2, 7);
                            v40 = v_fadd32x4(v_shuffle32x4(v35, v39, 0, 2, 4, 6), v_shuffle32x4(v35, v39, 1, 3, 5, 7));
                            v41 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
                            v42 = v_shuffle32x4(v_fmul32x4(v30, v37), 0, 0, 1, 2, 7);
                            v43 = v_shuffle32x4(v_fmul32x4(v37, v32), 0, 0, 1, 2, 7);
                            v44 = v_shuffle32x4(v_fmul32x4(v37, v31), 0, 0, 1, 2, 7);
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
                            v46 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
                            v47 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
                            v48 = v47 & local_278;
                            v49 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
                            v50 = v_shuffle32x4(v_fmul32x4(v48, v33), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            v52 = v_shuffle32x4(v_fmul32x4(v49, v47), 0, 0, 1, 2, 7);
                            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            if (!(f32_max_x86(as_f32((uint32_t)v54), as_f32((uint32_t)v54 ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) + *(float_u *)local_318)) {
                                v55 = *(uint128_t *)&local_1d8[48];
                                v56 = v_shuffle32x4(v_fmul32x4(v30, v55), 0, 0, 1, 2, 7);
                                *(uint128_t *)local_298 = v56;
                                v57 = v_shuffle32x4(v_fmul32x4(v55, v32), 0, 0, 1, 2, 7);
                                v58 = v_fadd32x4(v_shuffle32x4(v56, v57, 0, 2, 4, 6), v_shuffle32x4(v56, v57, 1, 3, 5, 7));
                                *(uint128_t *)local_2b8 = v57;
                                v59 = v_shuffle32x4(v_fmul32x4(v55, v31), 0, 0, 1, 2, 7);
                                *(uint128_t *)local_2a8 = v59;
                                v60 = v_fadd32x4(v_shuffle32x4(v59, v57, 0, 2, 4, 6), v_shuffle32x4(v59, v57, 1, 3, 5, 7));
                                v61 = v_fadd32x4(v_shuffle32x4(v58, v60, 0, 2, 4, 6), v_shuffle32x4(v58, v60, 1, 3, 5, 7));
                                v62 = v_shuffle32x4(v_fmul32x4(v49, v61), 0, 0, 1, 2, 7);
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                *(uint128_t *)local_2d8 = v64;
                                v65 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v66 = v61 & local_278;
                                *(uint128_t *)local_2f8 = v65;
                                *(uint128_t *)local_308 = v66;
                                v67 = v_shuffle32x4(v_fmul32x4(v33, v66), 0, 0, 1, 2, 7);
                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v64)), v64, v65)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) + *(float_u *)local_2e8)) {
                                    v69 = *(uint128_t *)&local_1d8[32];
                                    v70 = *(uint128_u *)local_318;
                                    v71 = v_shuffle32x4(v_fmul32x4(v30, v69), 0, 0, 1, 2, 7);
                                    v72 = v_shuffle32x4(v_fmul32x4(v69, v32), 0, 0, 1, 2, 7);
                                    v73 = v_fadd32x4(v_shuffle32x4(v71, v72, 0, 2, 4, 6), v_shuffle32x4(v71, v72, 1, 3, 5, 7));
                                    v74 = v_shuffle32x4(v_fmul32x4(v69, v31), 0, 0, 1, 2, 7);
                                    *(uint128_t *)local_2c8 = v74;
                                    v75 = v_fadd32x4(v_shuffle32x4(v74, v72, 0, 2, 4, 6), v_shuffle32x4(v74, v72, 1, 3, 5, 7));
                                    v76 = v_fadd32x4(v_shuffle32x4(v73, v75, 0, 2, 4, 6), v_shuffle32x4(v73, v75, 1, 3, 5, 7));
                                    v77 = v76 & local_278;
                                    v78 = v_shuffle32x4(v_fmul32x4(v49, v76), 0, 0, 1, 2, 7);
                                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                                    v80 = v_shuffle32x4(v_fmul32x4(v33, v77), 0, 0, 1, 2, 7);
                                    v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                                    v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                    v83 = as_f32((uint32_t)v_shuffle64x2(v70, v70, 1, 0));
                                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v81)), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000))) > v83 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))), 0)) {
                                        v84 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                        v86 = *(uint128_t *)local_298;
                                        *(uint128_t *)local_1e8 = v85;
                                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                        v89 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                        *(uint128_t *)local_298 = v88;
                                        v91 = f32_fma(as_f32((uint32_t)v88), *(float_u *)local_2f8, -f32_fma(as_f32((uint32_t)v81), as_f32((uint32_t)v90), as_f32((uint32_t)v54) * as_f32((uint32_t)v85)));
                                        local_1f8 = v90;
                                        if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v91) ^ 0x80000000), v91) > f32_fma(as_f32((uint32_t)v77), v83, f32_fma(as_f32((uint32_t)*(uint128_t *)local_308), *(float_u *)local_2e8, f32_fma(as_f32((uint32_t)v48), as_f32((uint32_t)*(uint128_t *)local_318), as_f32((uint32_t)v33)))))), 1)) {
                                            v92 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                                            v94 = *(uint128_t *)local_2b8;
                                            *(uint128_t *)local_208 = v93;
                                            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                                            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                                            v97 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                            v98 = *(uint128_t *)local_318;
                                            v99 = v_fmul32x4(v98, *(uint128_u *)local_308);
                                            v100 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                                            *(uint128_t *)local_218 = v96;
                                            v101 = f32_fma(as_f32((uint32_t)v96), *(float_u *)local_2f8, -f32_fma(as_f32((uint32_t)v81), as_f32((uint32_t)v100), as_f32((uint32_t)v54) * as_f32((uint32_t)v93)));
                                            local_248 = v100;
                                            v102 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
                                            *(uint128_t *)local_288 = v102;
                                            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v54, as_u32(v101), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v101) > f32_fma(v83, as_f32((uint32_t)v_shuffle32x4(v77, v77, 1, 1, 3, 3)), f32_fma(as_f32((uint32_t)v98), as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3)), as_f32((uint32_t)v102)) + as_f32((uint32_t)v_shuffle32x4(v99, v99, 1, 1, 3, 3))))) {
                                                v103 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                                v104 = *(uint128_u *)local_308;
                                                v105 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                                                v106 = *(uint128_t *)local_2a8;
                                                *(uint128_t *)local_228 = v105;
                                                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                                                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                                                v109 = *(uint128_t *)local_2c8;
                                                *(uint128_t *)local_238 = v108;
                                                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                                                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                                                local_258 = v111;
                                                v112 = *(uint128_t *)local_2f8;
                                                v113 = f32_fma(as_f32((uint32_t)v108), as_f32((uint32_t)v112), -f32_fma(as_f32((uint32_t)v81), as_f32((uint32_t)v111), as_f32((uint32_t)v54) * as_f32((uint32_t)v105)));
                                                v114 = *(uint128_t *)local_318;
                                                v115 = as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2));
                                                v116 = v_fmul32x4(v77, v114);
                                                if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(insert128(v112, as_u32(v113), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v113) > f32_fma(as_f32((uint32_t)v_shuffle64x2(v104, v104, 1, 0)), *(float_u *)local_2e8, f32_fma(as_f32((uint32_t)v114), as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2)), v115)) + as_f32((uint32_t)v_shuffle64x2(v116, v116, 1, 2)))), 1)) {
                                                    v117 = v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)local_308);
                                                    v118 = v_fadd32x4(v48, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                                                    v119 = v_fadd32x4(v77, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                                                    v120 = as_f32((uint32_t)local_1f8) * *(float_u *)local_2d8;
                                                    v121 = v_shuffle32x4(v118, v118, 1, 1, 3, 3);
                                                    *(uint128_t *)local_2f8 = v117;
                                                    *(uint128_t *)local_308 = v119;
                                                    *(uint128_t *)local_2b8 = v121;
                                                    v122 = as_f32((uint32_t)v_shuffle64x2(v118, v118, 1, 2));
                                                    v123 = -as_f32((uint32_t)v81);
                                                    v124 = f32_fma(v123, *(float_u *)local_298, v120);
                                                    if (!(f32_max_x86(as_f32(as_u32(v124) ^ 0x80000000), v124) >= f32_fma(as_f32((uint32_t)v119), *(float_u *)local_2e8, f32_fma(as_f32((uint32_t)v117), v83, f32_fma(v122, *(float_u *)local_288, v115 * as_f32((uint32_t)v121)))))) {
                                                        v125 = *(uint128_u *)local_2f8;
                                                        v126 = v_shuffle32x4(v125, v125, 1, 1, 3, 3);
                                                        v127 = *(uint128_u *)local_308;
                                                        v128 = v_shuffle32x4(v127, v127, 1, 1, 3, 3);
                                                        v129 = f32_fma(v123, *(float_u *)local_218, as_f32((uint32_t)local_248) * *(float_u *)local_2d8);
                                                        v130 = f32_fma(as_f32((uint32_t)v128), *(float_u *)local_2e8, f32_fma(as_f32((uint32_t)v126), v83, f32_fma(v122, as_f32((uint32_t)v33), as_f32((uint32_t)v118) * v115)));
                                                        *(uint128_t *)local_2c8 = v126;
                                                        *(uint128_t *)local_2a8 = v128;
                                                        if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v129) ^ 0x80000000), v129) >= v130)), 0)) {
                                                            v131 = *(uint128_u *)local_2f8;
                                                            v132 = local_258;
                                                            v133 = *(uint128_u *)local_308;
                                                            v134 = f32_fma(v123, *(float_u *)local_238, as_f32((uint32_t)v132) * *(float_u *)local_2d8);
                                                            v135 = as_f32((uint32_t)v_shuffle64x2(v131, v131, 1, 0));
                                                            v136 = as_f32((uint32_t)v_shuffle64x2(v133, v133, 1, 0));
                                                            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v132, as_u32(v134), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v134) >= f32_fma(v136, *(float_u *)local_2e8, f32_fma(v135, v83, f32_fma(as_f32((uint32_t)v33), *(float_u *)local_2b8, as_f32((uint32_t)v118) * *(float_u *)local_288))))) {
                                                                v137 = -as_f32((uint32_t)v54);
                                                                v138 = f32_fma(v137, as_f32((uint32_t)local_1f8), as_f32((uint32_t)v81) * *(float_u *)local_1e8);
                                                                v139 = as_f32((uint32_t)*(uint128_t *)local_288);
                                                                if (!(f32_max_x86(as_f32(as_u32(v138) ^ 0x80000000), v138) >= f32_fma(as_f32((uint32_t)*(uint128_t *)local_308), *(float_u *)local_318, f32_fma(v135, v139, f32_fma(v115, *(float_u *)local_2c8, as_f32((uint32_t)v118) * v83))))) {
                                                                    v140 = f32_fma(v137, as_f32((uint32_t)local_248), as_f32((uint32_t)v81) * *(float_u *)local_208);
                                                                    if (!(f32_max_x86(as_f32(as_u32(v140) ^ 0x80000000), v140) >= f32_fma(as_f32((uint32_t)*(uint128_t *)local_2a8), *(float_u *)local_318, f32_fma(v135, as_f32((uint32_t)v33), f32_fma(v115, *(float_u *)local_2f8, v83 * *(float_u *)local_2b8))))) {
                                                                        v141 = f32_fma(v137, as_f32((uint32_t)local_258), as_f32((uint32_t)v81) * *(float_u *)local_228);
                                                                        if (!(f32_max_x86(as_f32(as_u32(v141) ^ 0x80000000), v141) >= f32_fma(v136, *(float_u *)local_318, f32_fma(as_f32((uint32_t)v33), *(float_u *)local_2c8, f32_fma(v139, *(float_u *)local_2f8, v83 * v122))))) {
                                                                            v142 = f32_fma(-as_f32((uint32_t)*(uint128_t *)local_1e8), *(float_u *)local_2d8, as_f32((uint32_t)v54) * *(float_u *)local_298);
                                                                            if (!(f32_max_x86(as_f32(as_u32(v142) ^ 0x80000000), v142) >= f32_fma(v136, v139, f32_fma(v115, *(float_u *)local_2a8, f32_fma(as_f32((uint32_t)v118), *(float_u *)local_2e8, as_f32((uint32_t)*(uint128_t *)local_2f8) * *(float_u *)local_318))))) {
                                                                                v143 = f32_fma(-as_f32((uint32_t)*(uint128_t *)local_208), *(float_u *)local_2d8, as_f32((uint32_t)v54) * *(float_u *)local_218);
                                                                                if (!(f32_max_x86(as_f32(as_u32(v143) ^ 0x80000000), v143) >= f32_fma(as_f32((uint32_t)v33), v136, f32_fma(v115, *(float_u *)local_308, f32_fma(as_f32((uint32_t)*(uint128_t *)local_2c8), *(float_u *)local_318, as_f32((uint32_t)*(uint128_t *)local_2b8) * *(float_u *)local_2e8))))) {
                                                                                    v144 = *(uint128_t *)local_228;
                                                                                    v145 = f32_fma(-as_f32((uint32_t)v144), *(float_u *)local_2d8, as_f32((uint32_t)v54) * *(float_u *)local_238);
                                                                                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v144, as_u32(v145), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v145) >= f32_fma(as_f32((uint32_t)v33), *(float_u *)local_2a8, f32_fma(v139, *(float_u *)local_308, f32_fma(v135, *(float_u *)local_318, v122 * *(float_u *)local_2e8))))) {
                                                                                        return 0;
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
                    v15 = ((char *)(v15)) + 4;
                    for (;;) {
                        if (v15 == v16) goto break_b49;
                        v146 = *(uint32_u *)v15;
                        v147 = (uint64_t)v146 & 0x1ffff;
                        if (v147 != 0x1ffff) {
                            v148 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v146 >> 17) & 0x1f) << 3))));
                            if (v148 != NULL) {
                                v149 = *(uint32_u *)(v148->f0x28_64 + (v147 << 2));
                                if (((v149 >> 17) & 0x3ff) == v146 >> 22) {
                                    v150 = v148->f0x30_32;
                                    if ((v149 & v150) != v150) {
                                        v151 = 0;
                                        goto continue_b26;
                                    }
                                    v151 = (uint32_t)v147 * v148->f0x8_32 + v148->f0x0_64;
                                    goto continue_b26;
                                }
                            }
                        }
                        v151 = 0;
                    continue_b26:
                        if (v151 != 0) {
                            *(ptr_u *)local_1d8 = v15;
                            v152 = *(uint32_u *)v15;
                            v153 = (uint64_t)v152 & 0x1ffff;
                            if (v153 == 0x1ffff) goto break_b49;
                            v154 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v152 >> 17) & 0x1f) << 3))));
                            if (v154 == NULL) goto break_b49;
                            v155 = *(uint32_u *)(v154->f0x28_64 + (v153 << 2));
                            if (((v155 >> 17) & 0x3ff) != v152 >> 22) goto break_b49;
                            v156 = v154->f0x30_32;
                            if ((v155 & v156) != v156) goto break_b49;
                            break;
                        }
                        v15 = ((char *)(v15)) + 4;
                    }
                    v157 = (void *)v154->f0x0_64;
                    if (v157 == NULL) goto break_b49;
                    v28 = ((struct s_140026960_0 *)(((char *)(v157)) + (uint32_t)v153 * v154->f0x8_32));
                }
            continue_b48:
                v15 = ((char *)(v15)) + 4;
            } while (v15 != v16);
        }
    break_b49:
        v13 = (struct s_1405c5100_33 *)a1->f0x10_64;
    }
    v158 = ((char *)(v8)) + 48;
    local_148 = *(uint128_t *)(((char *)((void *)v13)) + 112);
    sub_144dc3790(&local_148, local_1d8);
    sub_1405c3ca0(a1, local_118);
    local_f8 = 0;
    sub_14057b8e0(a2, ((struct s_140005a50_0 *)(&local_f8)));
    local_128 = *(uint128_t *)local_1d8;
    sub_1405c5d70(&local_108, ((struct s_1400044d0_16 *)(v158)), local_188, ((struct s_140005030_32 *)(&local_128)), ((uint64_t)(local_118)), ((uint64_t)(&local_f8)));
    v159 = *(uint128_t *)local_1d8;
    v160 = v_fsub32x4(local_108, v159);
    v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7))))), 0)) {
        v163 = (void *)local_260;
        *(uint128_t *)v163 = v160;
        sub_1405c3ca0(a1, &local_138);
        v164 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_138, v159), *(uint128_u *)v163), 0, 0, 1, 2, 7);
        v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7))) > 0.0f);
    }
    return 0;
}

void sub_1405c5d70(void *a1, struct s_1405c5d70_1 *a2, void *a3, struct s_1405c5d70_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v5, *v6;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v44, v45;
    float v29, v38, v39, v40, v41, v42;
    uint64_t v43;
    uint8_t local_28[32];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = ((char *)(a3)) + 48;
    v4 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v3);
    v5 = ((char *)(a3)) + 16;
    v6 = ((char *)(a3)) + 32;
    v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)v5), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    v12 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)v5), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
    *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    v18 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v3);
    v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)v5), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    *(uint128_t *)v2 = v24;
    v25 = *(uint128_t *)a2;
    v26 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v27 = v_fsub32x4(v24, *(uint128_u *)v1);
    v28 = v_fsub32x4(v26, v25);
    v29 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)), 0.5f, a2->f0x8_f32);
    v30 = v_shuffle32x4(v25, v26, 0, 0, 4, 4);
    v31 = v_shuffle32x4(v25, v26, 1, 1, 5, 5);
    v32 = v_shuffle32x4(v31, v31, 0, 2, 5, 7);
    *(uint128_t *)&local_28[16] = v30;
    *(uint128_t *)local_28 = v32;
    v33 = a4->f0x0_32;
    v34 = a4->f0x4_32;
    v35 = (uint32_t)v27;
    v36 = v_fmuladd32x4(v_fsub32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0)), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_fsub32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v30), v_shuffle32x4(v27, v27, 1, 1, 5, 5)));
    v37 = v_fmax_x86_32x4(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36);
    v38 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3));
    v39 = f32_min_x86(v38, as_f32((uint32_t)v37));
    v40 = as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2));
    v41 = f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40);
    v42 = as_f32((uint32_t)v_shuffle32x4(v36, v36, 3, 3, 7, 7));
    v43 = (uint64_t)local_28 + ((!(f32_min_x86(v41, v39) > f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42)) ? (!(v39 > v41) ? (uint32_t)(as_f32((uint32_t)v37) > v38) : 2) : 3) << 2);
    v44 = *(uint32_u *)(v43 + 16);
    v45 = *(uint32_u *)v43;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v3)));
    return;
}
