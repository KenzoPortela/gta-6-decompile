#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144723030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/physics/physics_1409df720.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a724a0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/peds/peds_140c44270.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d4fc80.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_140e4f3f0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/peds/peds_141010140.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d00.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1412129c0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14139f3f0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_14139f790.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/scene/scene_141551820.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/system/system_1416f53f0.h"
#include "americas/src/sub_story/game/audio/audio_1416f5440.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1418295d0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_141885c60.h"
#include "americas/src/sub_story/game/animation/animation_1418e31a0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_141a73dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af30b0.h"
#include "americas/src/sub_story/game/network/network_141b3e290.h"
#include "americas/src/sub_story/game/network/network_141b3e2c0.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a60.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf200.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e7c0.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_14264a020.h"
#include "americas/src/sub_story/game/peds/peds_142caa0f0.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/physics/physics_142db4fd0.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/system/system_142f217a0.h"
#include "americas/src/sub_story/game/network/network_142f21d20.h"
#include "americas/src/sub_story/game/network/network_142f21d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/network/network_142f23710.h"
#include "americas/src/sub_story/game/task/ai_142f35e70.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/network/network_142f56520.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc1c0.h"
#include "americas/src/sub_story/game/animation/animation_14304fb10.h"
#include "americas/src/sub_story/game/camera/camera_1433cf360.h"
#include "americas/src/sub_story/game/task/ai_1434f0e00.h"
#include "americas/src/sub_story/game/task/ai_1434f0fc0.h"
#include "americas/src/sub_story/game/task/ai_1434f13b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/peds/peds_143853d00.h"
#include "americas/src/sub_story/game/peds/peds_143a66120.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/audio/audio_143b88030.h"
#include "americas/src/sub_story/game/frontend/frontend_143b96790.h"
#include "americas/src/sub_story/game/audio/audio_1443ba8b0.h"
#include "americas/src/sub_story/game/audio/audio_1443bb010.h"
#include "americas/src/sub_story/game/audio/audio_1443bb110.h"
#include "americas/src/sub_story/game/system/system_1443c0120.h"
#include "americas/src/sub_story/game/peds/peds_1444d6230.h"
#include "americas/src/sub_story/game/weapons/weapons_1446b2ba0.h"
#include "americas/src/sub_story/game/peds/peds_1446f3da0.h"
#include "americas/src/sub_story/game/peds/peds_14471cf40.h"
#include "americas/src/sub_story/game/peds/peds_144720830.h"
#include "americas/src/sub_story/game/peds/peds_14472e630.h"
#include "americas/src/sub_story/game/peds/peds_144734020.h"
#include "americas/src/sub_story/game/peds/peds_1447341e0.h"
#include "americas/src/sub_story/game/peds/peds_144734820.h"
#include "americas/src/sub_story/game/peds/peds_144734900.h"
#include "americas/src/sub_story/game/peds/peds_144734ae0.h"
#include "americas/src/sub_story/game/task/ai_1449e1dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/audio/audio_14513ba80.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"
#include "americas/src/sub_story/game/streaming/streaming_145726df0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"
#include "americas/src/sub_story/game/network/network_1459398c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/task/ai_145d22910.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/physics/physics_145e6d620.h"
#include "americas/src/sub_story/game/physics/physics_145e6d690.h"

void sub_144723030(struct class_14666eb90 *a1)
{
    int32_t v1, v3, v14;
    uint64_t v2, v4, v7, v8, v9, v13, v15, v16;
    struct s_144723030_32 *v5;
    uint32_t v6;
    struct s_144723030_34 *v10;
    struct s_144723030_35 *v11;
    struct s_145224ba0_1 *v12;
    uint8_t local_188[32];
    uint8_t local_168[21];
    uint8_t local_150[32];
    uint8_t local_128[85];
    uint8_t local_d0[96];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_188 + ((int64_t)v3 << 3) + 96) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = ((struct s_143b7f580_32 *)(*(ptr_u *)(local_188 + ((int64_t)v3 << 3) + 88)));
        v6 = v5->f0xd0_32;
        if (__builtin_expect(!!((v6 & 0x7ff) == 114), 0)) {
            if ((uint8_t)sub_1454167c0(v6, v5->f0x6a0_32, ((uint64_t)v5 & 0xffffffffffffff00) | 1) != 0) break;
            if (a1->f0x4f0_32 != 17) {
                sub_141134ca0(((struct s_141134ca0_0 *)(local_128)));
                *(uint64_u *)&local_d0[64] = 0x50000000d;
                v7 = (uint64_t)local_128;
                v8 = *(uint32_u *)(a1->f0x10_64 + 156);
            } else {
                v9 = a1->f0x10_64 + 156;
                v10 = (struct s_144723030_34 *)sub_144ef6310(*(uint32_u *)v9);
                if (v10 != NULL) {
                    v11 = (struct s_144723030_35 *)sub_144fce000(v10->f0x14_32);
                    if (v11 != NULL) {
                        v12 = (struct s_145224ba0_1 *)sub_140d4fc80(v11->f0x88_32);
                        if (v12 != NULL) {
                            sub_141134ca0(((struct s_141134ca0_0 *)(local_128)));
                            *(uint32_u *)&local_d0[56] = 3;
                            sub_145224aa0(((struct s_1400ff690_0 *)(local_168)), v12);
                            v13 = *(uint64_u *)&local_168[13];
                            *(uint128_t *)&local_128[64] = *(uint128_t *)local_168;
                            *(uint64_u *)&local_128[77] = v13;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_d0)), ((struct s_1400028d0_0 *)(local_150)));
                            *(uint64_u *)&local_d0[24] = *(uint64_u *)&local_150[24];
                            *(uint32_u *)&local_d0[92] = 0x41200000;
                            *(uint32_u *)&local_d0[64] = 2;
                            v7 = (uint64_t)local_128;
                            v8 = *(uint32_u *)v9;
                            sub_141187220(((struct s_140e5e5d0_1 *)(v7)), v8);
                            return;
                        }
                    }
                }
                sub_141134ca0(((struct s_141134ca0_0 *)(local_128)));
                *(uint64_u *)&local_d0[64] = 0x280000000d;
                v7 = (uint64_t)local_128;
                v8 = *(uint32_u *)v9;
            }
            sub_141187220(((struct s_140e5e5d0_1 *)(v7)), v8);
            return;
        }
        v14 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v14 < 1) continue;
        v15 = (int64_t)v14 + 1;
        do {
            v16 = *(uint64_u *)(((char *)((void *)v5)) + (v15 << 3) + 16);
            if (v16 != 0) {
                *(uint64_u *)(local_188 + ((int64_t)v3 << 3) + 96) = v16;
                v3 = v3 + 1;
            }
            v15 = v15 - 1;
        } while (v15 > 1);
    }
    return;
}

struct s_144723200_0 *sub_144723200(struct s_144723200_0 *a1)
{
    struct s_142f50580_0 *v1;

    v1 = (struct s_142f50580_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        return a1;
    }
    return ((struct s_144723200_0 *)(sub_142f50580(v1, ((struct s_142f50580_1 *)(a1->f0x0_64)), ((void *)(a1->f0x10_64)), 0)));
}

void sub_144723220(struct s_144723220_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_144723220_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_1416f5440_0 *v14;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = ((char *)(v7)) + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
        v14 = (struct s_1416f5440_0 *)sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xe61709e7);
    } else {
        v14 = (struct s_1416f5440_0 *)sub_1452cd000(v13, 0xe61709e7);
    }
    if (v14 != NULL) {
        sub_1416f53f0(v14, 0x5f312ae7); return;
    }
    return;
}

int8_t sub_144723300(uint32_t a1)
{
    return (a1 & 0xfffffffd) == 20;
}

uint64_t sub_144723310(struct s_144723310_0 *a1)
{
    uint64_t v1, v4, v8;
    uint32_t v2, v5;
    int64_t v3, v6;
    struct s_144723310_32 *v7;

    v1 = sub_14534c870(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = *(uint32_u *)&g_14a02068c;
    if (((uint8_t)v1 & (v2 != 0)) != 0) {
        v3 = v2;
        sub_140e4f3f0(((struct class_146399310 *)(a1->f0x8_64)), v3);
    } else {
        v4 = sub_140668f60(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
        v5 = *(uint32_u *)&g_14a020690;
        if (((v5 != 0) & (uint8_t)v4) == 1) {
            v6 = v5;
            sub_140e4f3f0(((struct class_146399310 *)(a1->f0x8_64)), v6);
        }
    }
    v7 = (struct s_144723310_32 *)a1->f0x8_64;
    v8 = VCALL(v7, 17)(v7);
    if ((uint8_t)v8 == 0) {
        return sub_145bb9d70(((struct class_146399310 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    }
    return v8;
}

void sub_144723380(struct class_14666eb90 *a1)
{
    struct s_144723380_32 *v1;
    uint8_t local_68[72];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144723380_32 *)a1->f0x10_64;
    *(uint128_t *)local_68 = *(uint128_t *)&g_14abb6900;
    *(uint32_u *)&local_68[16] = 1;
    *(uint8_t *)&local_68[20] = 0;
    *(uint8_t *)&local_68[22] = 0;
    *(uint64_u *)&local_68[24] = 0x300000002;
    *(uint32_u *)&local_68[32] = 0;
    *(uint8_t *)&local_68[36] = 0;
    *(uint16_u *)&local_68[37] = 257;
    *(uint32_u *)&local_68[39] = 0;
    *(uint16_u *)&local_68[43] = 0;
    *(uint64_u *)&local_68[64] = 0;
    *(uint128_t *)&local_68[48] = 0;
    *(uint8_t *)&local_68[21] = (uint8_t)sub_14575ff90(v1->f0x9c_32);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141a73dd0(v1, ((struct s_141a73dd0_1 *)(local_68))))), 0);
    sub_144ecf9b0(); return;
}

void sub_144723420(struct class_14666eb90 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        sub_141460bb0(a1, 2);
    }
    sub_144ecf9b0(); return;
}

void sub_144723450(struct class_14666eb90 *a1)
{
    struct s_1409df570_0 *v1;
    struct s_144723450_32 *v2;
    uint32_t v3, v6, v7, v10, v11;
    uint64_t v4;
    struct s_144723450_34 *v5;
    uint8_t v8;
    struct s_144723450_33 *v9;
    uint8_t local_228[392];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1409df570_0 *)a1->f0x10_64;
    v2 = (struct s_144723450_32 *)sub_1409df570(v1, 0, 1);
    if (v2 == NULL) {
        v2 = (struct s_144723450_32 *)sub_1409df720(v1);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_144ecf9b0();
            return;
        }
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v3 = *(uint32_u *)&local_228[64];
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && (uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)v2) goto L_b4;
            }
        }
    }
    v8 = v2->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)v2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_228[64] = (((uint32_t)v8 & 0x1f) << 17) | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000) | v10;
L_b4:
    if (*(uint32_u *)&local_228[112] != 7) {
        *(uint32_u *)&local_228[112] = 7;
    }
    if (*(uint32_u *)&local_228[136] != 0) {
        *(uint32_u *)&local_228[136] = 0;
    }
    *(uint32_u *)&local_228[388] = *(uint32_u *)&g_14a020e9c;
    v11 = *(uint32_u *)&local_228[204];
    if (!((v11 >> 10) & 1)) {
        *(uint32_u *)&local_228[204] = v11 | 0x400;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_228))))), 0);
    sub_144ecf9b0();
    return;
}

void sub_1447235d0(struct class_14666eb90 *a1)
{
    struct s_1447235d0_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1414616f0(a1) != 0 || (a1->f0xca_8 & 1) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_1447235d0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
        sub_141460bb0(a1, 2);
    }
    sub_144ecf9b0(); return;
}

void sub_144723630(struct class_14666eb90 *a1)
{
    struct s_144723630_33 *v1;
    struct s_144723630_34 *v2;
    struct s_144723630_35 *v3;
    int32_t v4, v8, v9, v12, v13, v14, v21, v27, v28, v29, v31, v33, v41;
    uint64_t v5, v7, v16, v17, v18, v19, v22, v30, v32, v34;
    struct s_144723630_46 *v6;
    uint8_t v10;
    struct s_144723630_45 *v11;
    struct s_144723630_37 *v15;
    bool v20, v35;
    void *v23, *v24, *v40;
    struct class_146216120 *v25;
    struct s_144723630_44 *v26;
    uint128_t v36;
    struct s_1450cb0e0_0 *v37;
    struct s_144723630_39 *v38;
    struct s_144723630_40 *v39;
    struct s_144f02e30_0 *v42;
    struct s_144723630_43 *v43;
    struct s_142d4a120_0 *v44;
    uint8_t local_308[113];
    uint64_t local_290;
    uint8_t local_288[392];
    uint8_t local_78[60];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144723630_33 *)a1->f0x10_64;
    v2 = (struct s_144723630_34 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_144ecf9b0();
        return;
    }
    if ((v2->f0x11_8 & 8) != 0 && v2->f0x8e8_64 != 0) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_144723630_35 *)v2->f0x8f8_64;
    if (v3 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_143853d00(v3, v1) == 0) {
        sub_144ecf9b0();
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_288))->ctor();
    v4 = *(uint32_u *)&local_288[64];
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(v7 != (uint64_t)v3), 0)) {
        v10 = v3->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_288[64] = (((uint32_t)v10 & 0x1f) << 17) | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000) | v12;
    }
    if (*(uint32_u *)&local_288[112] != 6) {
        *(uint32_u *)&local_288[112] = 6;
    }
    if (*(uint32_u *)&local_288[136] != 0) {
        *(uint32_u *)&local_288[136] = 0;
    }
    *(uint32_u *)&local_288[388] = *(uint32_u *)&g_14a020e9c;
    v13 = *(uint32_u *)&local_288[204];
    if (!((v13 >> 10) & 1)) {
        *(uint32_u *)&local_288[204] = v13 | 0x400;
    }
    if (__builtin_expect(!!((uint8_t)sub_141464ed0(a1) == 0), 1)) {
        if ((uint8_t)sub_144734ae0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            v14 = 0x3f800000;
        } else {
            v14 = 0x40000000;
        }
    } else {
        v14 = 0x3fc00000;
    }
    *(uint32_u *)&local_288[308] = v14;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_288))))), 0);
    *(uint8_t *)(((char *)(sub_144fab120(v3->f0x9c_32))) + 244) = 0;
    if ((uint8_t)sub_14506d5a0(v3->f0x9c_32) != 0) {
        ((struct class_146672c60 *)((struct class_146672c60 *)local_308))->ctor(((struct s_1400016d0_33 *)(v1)));
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint8_t *)&local_308[112] = 1;
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) break;
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
            v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
            v20 = v16 == v19;
            if (v16 == v19) {
                v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                v22 = v15->f0x28_64 + v17;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                v23 = (void *)v15->f0x0_64;
                if (v23 == NULL) break;
                v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v24);
                }
                ((struct class_146414ec0 *)((struct class_146414ec0 *)v24))->ctor_9(((struct s_1434f13b0_1 *)(local_308)));
                v25 = (struct class_146216120 *)sub_140871a00();
                if (__builtin_expect(!!(v25 == NULL), 0)) {
                    sub_14139f790(((struct class_146414ec0 *)(v24)));
                    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v27 = ((uint64_t)v24 - v26->f0x0_64) / v26->f0x8_32;
                    v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                    v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                    v30 = v26->f0x20_64;
                    v31 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                    v32 = v29 & 0x1ffff;
                    v33 = v29 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v26->f0x28_64 + (v32 << 2)) = ((uint32_t)v30 & 0x1ffff) | v33;
                        v34 = atomic_cas64((uint64_t)&v26->f0x20_64, v30, (v30 & 0xffffffff00000000) + v32 + 0x100000000);
                        v35 = v30 == v34;
                        if (v30 != v34) {
                            v30 = v35 ? v30 : v34;
                        } else {
                            break;
                        }
                    }
                    if (v26->f0x18_64 != 0) {
                        sub_140189080(v26, v24);
                    }
                } else {
                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v36 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_78[32] = v36;
                    *(ptr_u *)local_78 = local_78;
                    *(uint32_u *)&local_78[8] = 0;
                    *(uint32_u *)&local_78[24] = 0;
                    *(uint8_t *)&local_78[28] = 0;
                    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_78[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
                    ((struct class_146216120 *)(v25))->ctor(3, ((struct s_1400016d0_33 *)(v24)), 0, 405, ((uint64_t)(local_78)), 0, 0, 0);
                    sub_140871790(v3->f0x9c_32, v25);
                }
                *(ptr_u *)local_308 = (void *)&g_146672c60;
                v37 = (struct s_1450cb0e0_0 *)local_290;
                if (v37 == NULL) goto L_b32;
                sub_1450cb0e0(v37, &local_290);
                goto L_b32;
            }
            v16 = v20 ? v16 : v19;
        }
        __trap("bp");
    }
L_b32:
    v38 = (struct s_144723630_39 *)sub_144ef6310(v1->f0x9c_32);
    if (v38 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v39 = (struct s_144723630_40 *)sub_144fce000(v38->f0x14_32);
    if (v39 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v40 = (void *)sub_144fcdfb0(v39->f0x88_32);
    if (v40 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (VCALL(v40, 39)(v40)   == 0) {
        sub_144ecf9b0();
        return;
    }
    if (*(uint8_t *)(VCALL(v40, 39)(v40)   + 5176) != 1) {
        sub_144ecf9b0();
        return;
    }
    if ((*(uint8_t *)(VCALL(v40, 39)(v40)   + 5552) & 4) != 0) {
        sub_144ecf9b0();
        return;
    }
    v41 = v1->f0x9c_32;
    v42 = (struct s_144f02e30_0 *)sub_144f02de0(v41);
    if (v42 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v43 = (struct s_144723630_43 *)sub_144f02e30(v42, 1);
    if (v43 != NULL) {
        if ((uint8_t)sub_144e23ca0(v43->f0xe80_32, v1) != 0) {
            v44 = (struct s_142d4a120_0 *)sub_140688020(v43, v1);
            if (v44 != NULL) {
                sub_142d4a120(v44, v41);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_144723bb0(struct class_14666eb90 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_145464d30(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 0)) {
            v1 = 17;
            sub_141460bb0(a1, v1);
            sub_144ecf9b0(); return;
        }
    }
    if ((a1->f0xca_8 & 1) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = 2;
    sub_141460bb0(a1, v1);
    sub_144ecf9b0(); return;
}

void sub_144723c10(struct class_14666eb90 *a1)
{
    struct s_144723c10_33 *v1;
    struct s_144723c10_34 *v2;
    int32_t v3;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_144723c10_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((v1->f0x11_8 & 8) != 0 && v1->f0x8e8_64 != 0) {
            if (!(a1->f0xd4_f32 > *(float_u *)&g_14a020e88)) {
                return;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        v2 = (struct s_144723c10_34 *)v1->f0x8f8_64;
        if (v2 != NULL) {
            *(uint8_t *)(((char *)(sub_144fab120(v2->f0x9c_32))) + 244) = 1;
        }
    }
    v3 = a1->f0x648_32;
    if (v3 < 0) {
        sub_141460bb0(a1, 2); return;
    }
    sub_141460bb0(a1, (uint32_t)v3);
    if (a1->f0x648_32 != -1) {
        a1->f0x648_32 = 0xffffffff;
    }
    return;
}

void sub_144723cd0(struct class_14666eb90 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144723cd0_32 *v1;
    uint32_t v2, v10, v14, v15, v16, v17, v24, v28, v36;
    struct s_144723cd0_33 *v3;
    void *v4, *v26, *v27, *v29, *v38, *v39;
    struct s_144723cd0_34 *v5;
    struct s_144723cd0_35 *v6;
    uint8_t v7;
    struct s_144723cd0_37 *v8;
    struct s_144723cd0_36 *v9;
    uint64_t v11, v19, v20, v21, v22, v25, v31, v32, v33, v34, v37;
    struct s_144723cd0_38 *v12;
    struct s_14126a770_1 *v13;
    struct s_144723cd0_39 *v18;
    bool v23, v35;
    struct s_144723cd0_40 *v30;
    uint8_t local_1c0[8];
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x58c_8 != 0), 0)) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_144723cd0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144723cd0_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        sub_144ecf9b0(); return;
    }
    sub_142f21d20(((struct s_1401a1ca0_37 *)(local_1b8)), v2, __noarg, a4);
    v4 = ((char *)((void *)a1)) + 1488;
    sub_1451b9ca0(v4, local_1b8);
    v5 = (struct s_144723cd0_34 *)sub_141461c00(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 != NULL) {
        if ((uint8_t)sub_141461b40(((struct class_14652d640 *)(v5)), v1) == 0) {
            sub_143b7ca60(((struct class_14652d640 *)(v5)), v1);
        }
        VCALL(v5, 6)(v5, v1);
        sub_143b7d070(v5, local_1b8, v1);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1b8)) & 7) != 0) {
            sub_1451b9ca0(v4, local_1b8);
        }
    }
    v6 = (struct s_144723cd0_35 *)sub_144ef6310(v1->f0x9c_32);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v7 = 0;
        v8 = NULL;
    } else {
        v9 = (struct s_144723cd0_36 *)sub_144fce000(v6->f0x14_32);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v7 = 0;
            v8 = NULL;
        } else {
            v8 = (struct s_144723cd0_37 *)sub_140f371e0(v9->f0x88_32);
            if (v8 != NULL) {
                v7 = (uint8_t)sub_145760360(((struct class_146399310 *)(v8)));
            } else {
                v7 = 0;
                v8 = NULL;
            }
        }
    }
    sub_1457603d0(v3, v7);
    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint128_t *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[64] = 0x104083;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[92] = 0xbf800000;
    *(uint8_t *)&local_1b8[100] = 0;
    *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[212] = 0x42700000;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[244] = 0;
    *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[92] = 0x40800000;
    *(uint32_u *)&local_1b8[212] = 0x42700000;
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    *(uint128_t *)&local_1b8[272] = 0;
    *(uint128_t *)&local_1b8[128] = 0;
    v10 = v8->f0x2a78_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            v13 = (struct s_14126a770_1 *)((((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
        }
    } else {
        v13 = NULL;
    }
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1b8)), v13);
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1504);
    sub_1452fe1a0(local_1b8, &local_58);
    *(uint32_u *)&local_1b8[92] = 0x40a00000;
    *(uint32_u *)&local_1b8[212] = 0x42200000;
    if (__builtin_expect(!!((uint8_t)(v3->f0xfa_8 - 9) > 2), 0)) {
        sub_145760340(local_1c0, v7);
        v16 = *(uint32_u *)local_1c0;
        *(uint32_u *)&local_1b8[64] = v16;
        v17 = v16;
    } else {
        v17 = *(uint32_u *)&local_1b8[64];
    }
    if (!((v17 >> 18) & 1)) {
        *(uint32_u *)&local_1b8[64] = v17 | 0x40000;
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
        v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
        v23 = v19 == v22;
        if (v19 == v22) {
            v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            v25 = v18->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
            v26 = (void *)v18->f0x0_64;
            if (v26 == NULL) break;
            v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v27);
            }
            ((struct class_1466a6a90 *)((struct class_1466a6a90 *)v27))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 0);
            v28 = *(uint32_u *)&g_14a03165c;
            *(ptr_u *)local_1c0 = v27;
            v29 = ((char *)(v27)) + 656;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v28;
            sub_141465d40(v3, local_1c0);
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
                    v39 = ((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31;
                    if (v30->f0x18_64 != 0) {
                        sub_14004c030(v30, v39);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v39))->ctor(v3, 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v39)), 0);
                    sub_144ecf9b0(); return;
                }
                v31 = v35 ? v31 : v34;
            }
            __trap("bp");
        }
        v19 = v23 ? v19 : v22;
    }
    __trap("bp");
}

int32_t sub_144724170(struct class_14666eb90 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144724170_33 *v1;
    struct s_143b7d070_0 *v2;
    uint128_t v3, v4, v6;
    float v5;
    uint16_t v7, v8;
    struct s_144724170_34 *v9;
    bool v10;
    struct s_144724170_35 *v11;
    uint64_t v12, v14;
    uint8_t v13;
    struct s_144724170_38 *v15;
    struct s_141463740_1 *v16;
    struct s_144724170_39 *v17;
    struct s_144724170_40 *v18;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x58c_8 != 1) {
        v1 = (struct s_144724170_33 *)a1->f0x10_64;
        if (a1->f0xd4_f32 >= *(float_u *)&g_14a020df4) {
            sub_142f21d20(((struct s_1401a1ca0_37 *)(&local_48)), v1->f0x9c_32, __noarg, a4);
            v2 = (struct s_143b7d070_0 *)sub_141461c00(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v2 != NULL) {
                sub_143b7d070(v2, &local_38, v1);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) != 0) {
                    local_48 = local_38;
                }
            }
            v3 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 1504));
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = *(float_u *)&g_14a020df0;
            v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= v5 * v5) {
                v7 = a1->f0x660_16;
                if (((uint8_t)v7 & 2) == 0) {
                    a1->f0x660_16 = v7 | 2;
                }
            }
        }
        if ((a1->f0x660_8 & 2) != 0) {
            sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
            v8 = a1->f0x660_16;
            if (((uint8_t)v8 & 2) != 0) {
                a1->f0x660_16 = v8 & 0xfffd;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_144ecf9b0();
            return 0;
        }
        v9 = (struct s_144724170_34 *)sub_144dd7510(v1->f0x9c_32);
        v10 = v9 == NULL;
        if (!v10) {
            v11 = (struct s_144724170_35 *)sub_144fe39f0(v9->f0x9c_32);
            if (v11 != NULL) {
                if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v11->f0x78_64)), 0xffffffff) != 0) {
                    v12 = sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    v13 = 1;
                    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
                        v14 = 17;
                        sub_141460bb0(a1, v14);
                        return 0;
                    }
                    goto L_b27;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
            return 2;
        }
        if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            v14 = 17;
            sub_141460bb0(a1, v14);
            return 0;
        }
        if (v10) {
            sub_141460bb0(a1, 2);
            return 0;
        }
        v13 = 0;
    L_b27:
        v15 = (struct s_144724170_38 *)sub_141460980(v1->f0x9c_32);
        if (v15 == NULL) {
            v16 = NULL;
        } else {
            v16 = (struct s_141463740_1 *)sub_144fce000(v15->f0x14_32);
        }
        if (v13 != 0) {
            return 0;
        }
        v17 = (struct s_144724170_39 *)sub_141460980(v9->f0x9c_32);
        if (v17 != NULL) {
            v18 = (struct s_144724170_40 *)sub_14513b8b0(v17->f0x18_32);
            if (v18 != NULL && v18->f0x2e_8 == 0) {
                sub_141772bf0(v18);
            }
        }
        sub_141463740(a1, v16, 1);
        return 0;
    }
    v14 = 2;
    sub_141460bb0(a1, v14);
    return 0;
}

int32_t sub_1447243d0(struct class_14666eb90 *a1)
{
    struct s_1447243d0_32 *v1;
    struct s_141710870_0 *v2;
    void *v3, *v8, *v26, *v27, *v28;
    uint8_t v4, v10;
    uint32_t v5, v6, v12, v24;
    struct s_1447243d0_35 *v7;
    uint16_t v9, v15;
    struct s_1447243d0_36 *v11;
    uint64_t v13, v19, v20, v21, v22, v25;
    uint128_t v14, v16, v17;
    struct s_1447243d0_37 *v18;
    bool v23;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_1447243d0_32 *)a1->f0x10_64;
    sub_142f21d20(((struct s_1401a1ca0_37 *)(local_a8)), v1->f0x9c_32, __noarg, __noarg);
    sub_1451b9ca0(((char *)((void *)a1)) + 1488, local_a8);
    v2 = (struct s_141710870_0 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = ((char *)((void *)a1)) + 1504;
    v4 = 1;
    local_e8 = *(uint128_t *)v3;
    sub_141710870(v2, &local_e8, 1);
    v5 = *(uint32_u *)(((char *)(sub_144ef6310(v1->f0x9c_32))) + 20);
    v6 = *(uint32_u *)(((char *)(sub_144fce000(v5))) + 136);
    v7 = (struct s_1447243d0_35 *)sub_140f371e0(v6);
    sub_1451b9ca0(((char *)((void *)a1)) + 1456, ((char *)((void *)v7)) + 0x2ad0);
    v8 = *(ptr_u *)&g_14a01fed0;
    if (v8 != NULL) {
        local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 1472);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 22))(v8, &local_b8)   != 0) {
            v9 = a1->f0x660_16;
            if (((uint8_t)v9 & 8) == 0) {
                a1->f0x660_16 = v9 | 8;
            }
            v4 = 0;
        }
    }
    v10 = (uint8_t)sub_141465140(((struct s_141465140_0 *)(a1)), 0);
    if (__builtin_expect(!!(v10 == 0 && (int8_t)v7->f0x2c22_8 > -1), 0)) {
        sub_145760d50(v1, v7);
    }
    v11 = (struct s_1447243d0_36 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v11 == NULL || (v11->f0x11_8 & 8) == 0 || v11->f0x8e8_64 == 0), 0)) {
        return 0;
    }
    v12 = (uint8_t)sub_141464ed0(a1) != 0 ? (uint32_t)1464 : 1436;
    v13 = ((uint64_t)(sub_141465520(a1)));
    if (__builtin_expect(!!((v4 | v10) != 0), 0)) {
        v14 = 0x3f000000;
        v15 = v12;
    } else if ((uint8_t)sub_144734900(((struct class_1462e6510 *)(a1->f0x10_64))) != 0) {
        v14 = 0x3f000000;
        v15 = v12;
    } else {
        v14 = 0x41200000;
        v15 = v12 | 0x201;
    }
    v16 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_f8 = v16;
    local_108 = *(uint128_t *)v3;
    ((void (*)(FD_ANYARGS))sub_141464fb0)(&local_f8, &local_108, 1, v7,   &v17);
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
        v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
        v23 = v19 == v22;
        if (__builtin_expect(!!(v19 == v22), 0)) {
            v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            v25 = v18->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
            v26 = (void *)v18->f0x0_64;
            if (v26 == NULL) break;
            v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v27);
            }
            local_c8 = 0;
            local_d8 = *(uint128_t *)v3;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_a8)), &local_d8);
            ((struct class_1463bed10 *)((struct class_1463bed10 *)v27))->ctor(((struct s_14048a690_39 *)(local_a8)), v17, v14, v15, v13, ((uint64_t)(&local_c8)));
            v28 = ((char *)(v27)) + 352;
            *(uint32_u *)v28 = *(uint32_u *)v28 | *(uint32_u *)&g_14a03165c;
            sub_145760b30(v1, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1424)), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v27)), 0);
            return 0;
        }
        v19 = v23 ? v19 : v22;
    }
    __trap("bp");
}

int32_t sub_1447246e0(struct class_14666eb90 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_19;

    v1 = sub_141465140(((struct s_141465140_0 *)(a1)), 0);
    if ((uint8_t)v1 != 0 || ((uint32_t)a1->f0xca_16 & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (uint32_t)v1;
        }
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
            return 2;
        }
        v2 = a1->f0xca_8 & 1;
    } else {
        v2 = 0;
    }
    sub_140f1af80(&local_19, ((struct class_1463fa7c0 *)(a1)), ((uint8_t)v1 | v2) ^ 1);
    v3 = (uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0 ? (uint32_t)17 : 2;
    sub_141460bb0(a1, v3);
    sub_140f1af60(local_19);
    return 0;
}

void sub_1447247a0(struct class_14666eb90 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141885c60(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1424)));
    sub_144ecf9b0(); return;
}

void sub_1447247e0(uint32_t a1)
{
    struct s_1447247e0_32 *v1;
    struct s_1447247e0_33 *v2;
    struct s_141710870_0 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1447247e0_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = (struct s_1447247e0_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            v3 = (struct s_141710870_0 *)sub_144d9f7c0(a1);
            sub_140d141e0(sub_144fcdfb0(v2->f0x88_32), &local_28);
            local_38 = local_28;
            sub_141710870(v3, &local_38, 1);
        }
    }
    return;
}

int32_t sub_144724850(struct class_14666eb90 *a1)
{
    struct s_144724850_34 *v1;
    struct s_141463740_1 *v2;
    uint8_t v3;
    uint8_t local_19;

    if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v1 = (struct s_144724850_34 *)sub_141460980(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_141463740_1 *)sub_144fce000(v1->f0x14_32);
        }
        v3 = (uint8_t)sub_141465140(((struct s_141465140_0 *)(a1)), 1);
        if (v3 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
                return 2;
            }
            sub_141463740(a1, v2, 1);
        }
        sub_140f1af80(&local_19, ((struct class_1463fa7c0 *)(a1)), v3 ^ 1);
        if (a1->f0xd4_f32 > 1.0f) {
            sub_141460bb0(a1, 2);
        }
        sub_140f1af60(local_19);
    } else {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
        sub_141460bb0(a1, 17);
        sub_144ecf9b0();
    }
    return 0;
}

void sub_144724950(struct class_14666eb90 *a1)
{
    struct s_144724950_32 *v1;
    struct s_144724950_33 *v2;
    uint32_t v3, v11, v12, v20;
    uint8_t v4;
    struct s_144724950_34 *v5;
    struct s_144724950_35 *v6;
    uint64_t v7, v15, v16, v17, v18, v21;
    struct s_144724950_36 *v8;
    struct s_144724950_37 *v9;
    struct s_1419b8030_0 *v10;
    uint128_t v13;
    struct s_144724950_38 *v14;
    bool v19;
    void *v22, *v23;
    uint8_t local_1b0[8];
    uint8_t local_1a8[305];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144724950_32 *)a1->f0x10_64;
    v2 = (struct s_144724950_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_144724950_34 *)sub_144fce000(v2->f0x14_32);
        if (v5 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            sub_14196ac80(v5->f0x58_32, v5->f0x88_32);
            v6 = (struct s_144724950_35 *)sub_144fcdfb0(v5->f0x88_32);
            if (v6 == NULL) {
                v3 = 0;
                v4 = 0;
            } else {
                if (v6->f0x2b58_32 != 1) {
                    v3 = 0;
                } else {
                    v3 = v6->f0xb224_32;
                }
                v7 = VCALL(v6, 39)(v6);
                if (v7 == 0) {
                    v4 = 0;
                } else if (*(uint8_t *)(v7 + 5176) != 1) {
                    v4 = 0;
                } else {
                    v4 = (*(uint8_t *)(v7 + 5552) & 4) == 0;
                }
            }
        }
    }
    v8 = (struct s_144724950_36 *)sub_144dd7540(v1->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_144724950_37 *)v8->f0x898_64;
    if (((v9 == NULL) | ((v8->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v8) == 0) {
        return;
    }
    v10 = (struct s_1419b8030_0 *)sub_144e9dbe0(v9->f0x9c_32);
    if (v10 != NULL) {
        sub_1419b8030(v10, 5, (__clobbered_r8 & 0xffffffffffffff00) | 3, 1);
    }
    if ((uint8_t)sub_140fe6160(v1) != 0) {
        sub_141463a00(((struct class_1462e6510 *)(a1->f0x10_64)));
    }
    *(uint32_u *)&local_1a8[40] = 0;
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1a8 = (void *)&g_146714218;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint32_u *)&local_1a8[64] = 0x104083;
    *(uint128_u *)&local_1a8[72] = 0;
    *(uint32_u *)&local_1a8[88] = 0;
    *(uint64_u *)&local_1a8[92] = 0xbf800000;
    *(uint8_t *)&local_1a8[100] = 0;
    *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1a8[168] = 0;
    *(uint8_t *)&local_1a8[184] = 0;
    *(uint128_t *)&local_1a8[192] = 0;
    *(uint32_u *)&local_1a8[208] = 0;
    *(uint64_u *)&local_1a8[212] = 0x42700000;
    *(uint8_t *)&local_1a8[220] = 0;
    *(uint128_t *)&local_1a8[224] = 0;
    *(uint32_u *)&local_1a8[244] = 0;
    *(v256_u *)&local_1a8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[92] = 0x40800000;
    *(uint32_u *)&local_1a8[212] = 0x42700000;
    *(uint32_u *)&local_1a8[240] = 0x1ffff;
    local_68 = 0;
    local_58 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0), 0)) {
        *(uint32_u *)&local_1a8[244] = 0;
    }
    *(uint128_t *)&local_1a8[272] = 0;
    *(uint128_t *)&local_1a8[128] = 0;
    sub_142f217a0(local_1b0);
    v11 = *(uint32_u *)local_1b0;
    if (v11 != 0x104083) {
        *(uint32_u *)&local_1a8[64] = v11;
    }
    if (v4 == 0) {
        if ((uint8_t)(v9->f0xfa_8 - 9) > 2) {
            v12 = *(uint32_u *)&g_149e44610;
        } else {
            v12 = *(uint32_u *)&g_149e445f8;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_142367280)(v3, v9,   &v13);
        v12 = v13;
    }
    *(uint32_u *)&local_1a8[212] = v12;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 1472);
    sub_1452fe1a0(local_1a8, &local_48);
    *(uint32_u *)&local_1a8[92] = 0x41a00000;
    *(uint64_u *)local_1b0 = sub_1449e1dd0(v9, ((struct class_146714218 *)(local_1a8)));
    sub_1412129f0(v9, local_1b0);
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (__builtin_expect(!!(v15 == v18), 0)) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v23);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v23))->ctor(v9, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v23)), 0);
            return;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}

void sub_144724cd0(struct class_14666eb90 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct s_1414a6cf0_3 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        if ((uint8_t)sub_1414609f0(a1) == 0) {
            v1 = *(uint32_u *)(a1->f0x10_64 + 156);
            v2 = sub_144f3aef0(v1);
            if (v2 != 0) {
                v3 = (void *)(v2 + 1232);
                v4 = (struct s_1414a6cf0_3 *)sub_140bde950(v1);
                sub_1414a6cf0(v3, 52, *(uint32_u *)&g_14abbef40, v4, 0xffffffff);
            }
        }
    } else {
        sub_141460bb0(a1, 17);
    }
    sub_144ecf9b0(); return;
}

void sub_144724d60(struct class_14666eb90 *a1)
{
    uint32_t v1, v3, v4, v12;
    struct s_144724d60_32 *v2;
    void *v5, *v14, *v15, *v16, *v18;
    struct s_144724d60_33 *v6;
    uint64_t v7, v8, v9, v10, v13, v17;
    bool v11;
    uint8_t local_58[72];

    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    v1 = a1->f0x4b0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_145224ba0(((struct s_1401013c0_1 *)(local_58)), ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 0);
            }
        }
    }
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
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v15))->ctor(((struct s_1401013c0_1 *)(local_58)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v15)), 8);
            v16 = ((char *)(v15)) + 1976;
            v17 = *(uint64_u *)v16;
            if (!((v17 >> 41) & 1)) {
                *(uint64_u *)v16 = v17 | 0x20000000000;
            }
            v18 = (void *)((void * (*)(FD_ANYARGS))sub_144e591d0)(*(uint32_u *)(a1->f0x10_64 + 156), 8);
            if (v18 != NULL) {
                sub_1403f1d70(v18, 1, 5000, 0);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_144724ed0(struct class_14666eb90 *a1)
{
    struct s_144724ed0_33 *v1;
    struct s_144724ed0_34 *v2;
    uint64_t v3;

    v1 = (struct s_144724ed0_33 *)sub_141460980(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144724ed0_34 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1403f15c0(v2->f0x58_32, v2->f0x88_32) != 0) {
                v3 = 2;
                sub_141460bb0(a1, v3); return;
            }
        }
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        v3 = 35;
        sub_141460bb0(a1, v3); return;
    }
    return;
}

void sub_144724f40(struct class_14666eb90 *a1)
{
    struct s_1450caf90_0 *v1;
    struct s_144724f40_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_1450caf90_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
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
            ((struct class_146663530 *)((struct class_146663530 *)v11))->ctor(v1, 1, f32_to_i32_trunc(*(float_u *)&g_14a020e70 * 1000.0f));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144725020(struct class_14666eb90 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1414609f0(a1);
    sub_144ecf9b0(); return;
}

void sub_144725040(struct class_14666eb90 *a1)
{
    struct s_144725040_32 *v1;
    uint32_t v2, v12;
    struct s_1408a52a0_0 *v3;
    struct s_144725040_33 *v4, *v5;
    struct s_144725040_34 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    void *v14, *v15;

    v1 = (struct s_144725040_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1408a52a0_0 *)sub_144dd7510(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (struct s_144725040_33 *)sub_144f20050(v2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x2000b, 1, 1, 1, 1, 5);
        v5 = (struct s_144725040_33 *)sub_144f20050(v1->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x10_8 = v5->f0x10_8 | 1;
        }
    } else {
        v4->f0x10_8 = v4->f0x10_8 | 1;
    }
    sub_1412129c0(v3);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (__builtin_expect(!!(v7 == v10), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v15))->ctor(v3, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0); return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_144725180(uint32_t a1)
{
    struct s_144725180_32 *v1;

    v1 = (struct s_144725180_32 *)sub_144f20050(a1);
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 & 0xfe;
    }
    return;
}

int32_t sub_1447251a0(struct class_14666eb90 *a1)
{
    struct s_1447251a0_32 *v1;
    struct s_1447251a0_33 *v2;
    struct s_141463740_1 *v3;
    struct s_14529f360_0 *v4;
    uint128_t v5;
    struct s_145224ba0_1 *v6;
    uint64_t v7, v13, v14;
    v256_t v8, v9, v10;
    uint16_t v11;
    void *v12, *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[16];
    uint8_t local_8b8[516];
    uint8_t local_6a8[224];
    uint64_t local_508;
    uint8_t local_500[35];
    uint8_t local_428[144];
    uint8_t local_398[20];
    uint8_t local_378[224];

    if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 1)) {
        return 2;
    }
    v1 = (struct s_1447251a0_32 *)a1->f0x10_64;
    v2 = (struct s_1447251a0_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_141463740_1 *)sub_144fce000(v2->f0x14_32);
    } else {
        v3 = NULL;
    }
    sub_141463740(a1, v3, 0);
    sub_1447341e0(((struct class_1462e6510 *)(a1->f0x10_64)), &local_8e8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_8e8)) & 7) != 0) {
        v4 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v4 != NULL) {
            *(uint32_u *)local_8c8 = 0x3f0ccccd;
            *(uint64_u *)&local_8c8[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_8c8)), 0.55f);
            v5 = local_8e8;
            *(uint32_u *)&local_8c8[4] = 0x3f000000;
            local_8d8 = v5;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8b8))->ctor(((struct s_140007b80_0 *)(local_8c8)), &local_8d8);
            *(uint8_t *)&local_500[34] = *(uint8_t *)&local_500[34] | 0x80;
            v6 = (struct s_145224ba0_1 *)sub_144734820(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v6 != NULL) {
                *(ptr_u *)local_398 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_378)));
                *(ptr_u *)local_398 = (void *)&g_1466e16d8;
                *(uint8_t *)&local_378[176] = 0;
                *(uint32_u *)&local_378[180] = 0x3f800000;
                *(uint8_t *)&local_378[192] = 0;
                *(uint64_u *)&local_378[208] = 0x3f3333333ecccccd;
                *(uint64_u *)&local_378[216] = 0x4234000041a00000;
                *(uint32_u *)&local_398[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_378)));
                v7 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_378[112] = 0;
                *(uint64_u *)&local_378[136] = v7;
                *(uint64_u *)&local_378[120] = 0;
                *(uint32_u *)&local_378[160] = 0xbf800000;
                *(uint32_u *)&local_378[152] = 0;
                *(uint8_t *)&local_378[176] = 0;
                *(uint8_t *)&local_378[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_398)), 1);
                sub_141980e20(((struct class_1466e16d8 *)(local_398)), v6);
                sub_14087ac80(((struct class_1466e16d8 *)(local_398)), 0);
                *(uint32_u *)&local_8b8[512] = *(uint32_u *)&local_398[16];
                sub_140792d60(((struct class_1464029b0 *)(local_6a8)), ((struct s_140792d60_1 *)(local_378)));
                v8 = *(v256_u *)&local_378[132];
                v9 = *(v256_u *)&local_378[176];
                v10 = *(v256_u *)&local_378[192];
                *(v256_u *)&local_6a8[112] = *(v256_u *)&local_378[112];
                *(v256_u *)&local_6a8[132] = v8;
                *(v256_u *)&local_6a8[176] = v9;
                *(v256_u *)&local_6a8[192] = v10;
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(local_8b8)));
            sub_140f20540(v4, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1272)), ((struct class_1461bf888 *)(local_428)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
            *(ptr_u *)local_8b8 = (void *)&g_1466e1680;
            v11 = *(uint16_u *)&local_500[18];
            if (v11 != 0) {
                v12 = *(ptr_u *)&local_500[8];
                v13 = (uint32_t)v11 << 3;
                v14 = 0;
                do {
                    v15 = ((char *)(v12)) + v14;
                    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
                    if (v16 != NULL) {
                        sub_1450cb0e0(v16, v15);
                    }
                    v14 = v14 + 8;
                    *(uint64_u *)v15 = 0;
                } while (v13 != v14);
                if (v12 != NULL) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
            }
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
            if (v17 != NULL) {
                sub_1450cb0e0(v17, local_500);
            }
            *(uint64_u *)local_500 = 0;
            v18 = (struct s_1450cb0e0_0 *)local_508;
            if (v18 != NULL) {
                sub_1450cb0e0(v18, &local_508);
            }
        }
    }
    sub_145760b30(v1, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1424)), 0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141465520(a1))), 0);
    return 0;
}

void sub_144725510(struct class_14666eb90 *a1)
{
    struct s_144725510_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3, *v12, *v15;
    uint64_t v4, v7, v13, v14, v19, v20;
    uint128_t v5;
    struct s_145224ba0_1 *v6;
    v256_t v8, v9, v10;
    uint16_t v11;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1452dfc40_1 *v21;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[16];
    uint8_t local_8b8[516];
    uint8_t local_6a8[224];
    uint64_t local_508;
    uint8_t local_500[35];
    uint8_t local_428[144];
    uint8_t local_398[20];
    uint8_t local_378[224];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        if ((uint8_t)sub_1414609f0(a1) != 0) {
            sub_144ecf9b0();
            return;
        }
        v1 = (struct s_144725510_32 *)a1->f0x10_64;
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((char *)((void *)a1)) + 1272;
            if (__builtin_expect(!!((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v3))) == 0), 1)) {
                if ((uint8_t)sub_1404cb630(v2) != 0) {
                    a1->f0x4e4_32 = *(uint32_u *)&g_14abbef40;
                    goto L_b24;
                }
            }
            v4 = sub_144dc06c0(a1->f0x4e4_32);
            if ((uint32_t)v4 > a1->f0x4e8_32) {
                sub_1447341e0(((struct class_1462e6510 *)(v1)), &local_8e8);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_8e8)) & 7) != 0) {
                    *(uint32_u *)local_8c8 = 0x3f800000;
                    *(uint64_u *)&local_8c8[8] = 0x500000000;
                    sub_1409c7a60(((struct s_140341340_1 *)(local_8c8)), 1.0f);
                    v5 = local_8e8;
                    *(uint32_u *)&local_8c8[4] = 0x3f000000;
                    local_8d8 = v5;
                    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8b8))->ctor(((struct s_140007b80_0 *)(local_8c8)), &local_8d8);
                    *(uint8_t *)&local_500[34] = *(uint8_t *)&local_500[34] | 0x80;
                    v6 = (struct s_145224ba0_1 *)sub_144734820(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v6 != NULL) {
                        *(ptr_u *)local_398 = (void *)&g_1466e16e8;
                        sub_14087ac50(((struct class_1464029b0 *)(local_378)));
                        *(ptr_u *)local_398 = (void *)&g_1466e16d8;
                        *(uint8_t *)&local_378[176] = 0;
                        *(uint32_u *)&local_378[180] = 0x3f800000;
                        *(uint8_t *)&local_378[192] = 0;
                        *(uint64_u *)&local_378[208] = 0x3f3333333ecccccd;
                        *(uint64_u *)&local_378[216] = 0x4234000041a00000;
                        *(uint32_u *)&local_398[16] = 0x471c4000;
                        sub_1411f2c10(((struct class_1464029b0 *)(local_378)));
                        v7 = *(uint64_u *)&g_14a955128;
                        *(uint8_t *)&local_378[112] = 0;
                        *(uint64_u *)&local_378[136] = v7;
                        *(uint64_u *)&local_378[120] = 0;
                        *(uint32_u *)&local_378[160] = 0xbf800000;
                        *(uint32_u *)&local_378[152] = 0;
                        *(uint8_t *)&local_378[176] = 0;
                        *(uint8_t *)&local_378[192] = 0;
                        sub_14087ac80(((struct class_1466e16d8 *)(local_398)), 1);
                        sub_141980e20(((struct class_1466e16d8 *)(local_398)), v6);
                        sub_14087ac80(((struct class_1466e16d8 *)(local_398)), 0);
                        *(uint32_u *)&local_8b8[512] = *(uint32_u *)&local_398[16];
                        sub_140792d60(((struct class_1464029b0 *)(local_6a8)), ((struct s_140792d60_1 *)(local_378)));
                        v8 = *(v256_u *)&local_378[132];
                        v9 = *(v256_u *)&local_378[176];
                        v10 = *(v256_u *)&local_378[192];
                        *(v256_u *)&local_6a8[112] = *(v256_u *)&local_378[112];
                        *(v256_u *)&local_6a8[132] = v8;
                        *(v256_u *)&local_6a8[176] = v9;
                        *(v256_u *)&local_6a8[192] = v10;
                    }
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(local_8b8)));
                    sub_140f20540(v2, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
                    sub_140f20b70(((struct class_1461bf888 *)(v3)), ((struct class_1461bf888 *)(local_428)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
                    *(ptr_u *)local_8b8 = (void *)&g_1466e1680;
                    v11 = *(uint16_u *)&local_500[18];
                    if (v11 != 0) {
                        v12 = *(ptr_u *)&local_500[8];
                        v13 = (uint32_t)v11 << 3;
                        v14 = 0;
                        do {
                            v15 = ((char *)(v12)) + v14;
                            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
                            if (v16 != NULL) {
                                sub_1450cb0e0(v16, v15);
                            }
                            v14 = v14 + 8;
                            *(uint64_u *)v15 = 0;
                        } while (v13 != v14);
                        if (v12 != NULL) {
                            sub_144d9c130(((uint64_t)(v12)));
                        }
                    }
                    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
                    if (v17 != NULL) {
                        sub_1450cb0e0(v17, local_500);
                    }
                    *(uint64_u *)local_500 = 0;
                    v18 = (struct s_1450cb0e0_0 *)local_508;
                    if (v18 != NULL) {
                        sub_1450cb0e0(v18, &local_508);
                    }
                }
                v19 = *(uint64_u *)&g_146df5b88;
                v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                *(uint64_u *)&g_146df5b88 = v20;
                a1->f0x4e8_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v20 & 0x7fff) * 0.2746582f) + 3000;
            }
        }
    L_b24:
        sub_145e6d690(a1, 1, 1, 1);
        if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
            v21 = (struct s_1452dfc40_1 *)sub_141465520(a1);
            if (v21 != NULL) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), v21, 0);
            }
        }
    } else {
        sub_141460bb0(a1, 17);
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_144725910(struct class_14666eb90 *a1)
{
    struct s_144725910_32 *v1;
    struct s_144725910_33 *v2;
    struct s_144725910_34 *v3;
    struct s_1408a52a0_0 *v4;
    uint128_t v5, v7, v10, v11, v12, v13, v14, v15, v16, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39;
    uint64_t v6, v8, v9, v18, v41, v42, v43, v44, v47, v50, v57, v59, v61, v66, v68, v70, v75, v77, v79,
        v84, v86, v88, v93, v95, v97;
    uint32_t v17, v21, v46, v54, v55, v56, v58, v60, v63, v64, v65, v67, v69, v72, v73, v74, v76, v78,
        v81, v82, v83, v85, v87, v90, v91, v92, v94, v96;
    struct s_144725910_35 *v19;
    uint16_t v20;
    void *v22, *v23, *v48, *v49;
    struct s_144725910_36 *v40;
    bool v45, v62, v71, v80, v89, v98;
    struct s_141154e20_0 *v51;
    uint8_t v52;
    struct s_144725910_37 *v53;
    uint128_t local_3b8;
    uint8_t local_3a8[16];
    uint8_t local_398[36];
    uint8_t local_368[305];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[268];
    uint8_t local_98[32];
    uint8_t local_78[32];

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_144725910_32 *)a1->f0x10_64;
    v2 = (struct s_144725910_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_141463740(a1, 0, 0);
    } else {
        v3 = (struct s_144725910_34 *)sub_144fce000(v2->f0x14_32);
        sub_141463740(a1, v3, 0);
        if (v3 != NULL) {
            sub_14196ac80(v3->f0x58_32, v3->f0x88_32);
        }
    }
    v4 = (struct s_1408a52a0_0 *)sub_144dd7510(v1->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (((uint64_t)(sub_145234970(v4, 0, 0))) == (uint64_t)v1) {
            *(uint32_u *)&local_368[40] = 0;
            *(v256_u *)&local_368[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_368 = (void *)&g_146714218;
            *(uint128_t *)&local_368[48] = 0;
            *(uint32_u *)&local_368[64] = 0x104083;
            *(uint128_u *)&local_368[72] = 0;
            *(uint32_u *)&local_368[88] = 0;
            *(uint64_u *)&local_368[92] = 0xbf800000;
            *(uint8_t *)&local_368[100] = 0;
            *(v256_u *)&local_368[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_368[129] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_368[168] = 0;
            *(uint8_t *)&local_368[184] = 0;
            *(uint128_t *)&local_368[192] = 0;
            *(uint32_u *)&local_368[208] = 0;
            *(uint64_u *)&local_368[212] = 0x42700000;
            *(uint8_t *)&local_368[220] = 0;
            *(uint128_t *)&local_368[224] = 0;
            *(uint32_u *)&local_368[244] = 0;
            *(v256_u *)&local_368[273] = v256(0, 0, 0, 0);
            *(v256_u *)&local_368[256] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_368[92] = 0x40800000;
            *(uint32_u *)&local_368[212] = 0x42700000;
            *(uint32_u *)&local_368[240] = 0x1ffff;
            local_208 = 0;
            local_1f8 = 0;
            if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_1f8, &local_208) == 0), 0)) {
                *(uint32_u *)&local_368[244] = 0;
            }
            *(uint128_t *)&local_368[272] = 0;
            *(uint128_t *)&local_368[128] = 0;
            *(uint32_u *)&local_368[64] = 0x104087;
            sub_1453e5f00(((struct s_14184df20_33 *)(local_368)), 3.0f);
            ((struct class_1462b08f0 *)((struct class_1462b08f0 *)local_1e8))->ctor();
            *(uint32_u *)&local_1e8[68] = 0x3f800000;
            *(uint32_u *)&local_1e8[100] = 0x41200000;
            *(uint32_u *)&local_1e8[132] = 0x41700000;
            *(uint32_u *)&local_1e8[164] = 0x41c80000;
            if (*(uint32_u *)&local_1e8[192] != 1) {
                *(uint32_u *)&local_1e8[192] = 1;
            }
            if (*(uint32_u *)&local_1e8[264] != 1) {
                *(uint32_u *)&local_1e8[264] = 1;
            }
            local_218 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_218, &local_3b8);
            v5 = *(uint128_t *)(((char *)((void *)v4)) + 80);
            v6 = sub_140bde950(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v6 == 0) {
                v7 = local_3b8;
                *(uint128_t *)local_398 = v_fmuladd32x4(v_fneg32x4(v5), u128(0xc2a00000c2a00000, 0xc2a00000c2a00000), v7);
                v8 = (uint64_t)local_398;
                v9 = (uint64_t)local_98;
                v10 = u128(0xc2a00000c2a00000, 0xc2a00000c2a00000);
            } else {
                local_228 = *(uint128_t *)(v6 + 112);
                sub_144dc3790(&local_228, local_398);
                v7 = local_3b8;
                v11 = v_fsub32x4(*(uint128_t *)local_398, v7);
                v12 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), 0x3f800000));
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = rsqrtps(v15);
                v5 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), v5);
                *(uint128_t *)local_398 = v_fmuladd32x4(v_fneg32x4(v5), u128(0xc2a00000c2a00000, 0xc2a00000c2a00000), v7);
                v8 = (uint64_t)local_398;
                v9 = (uint64_t)local_98;
                v10 = u128(0xc2a00000c2a00000, 0xc2a00000c2a00000);
            }
            sub_1451b9ca0(((void *)(v9)), ((void *)(v8)));
            *(uint128_t *)v8 = v_fmuladd32x4(v5, v10, v7);
            sub_1451b9ca0(local_78, local_398);
            sub_1402c1230(((struct s_1400095e0_35 *)(local_398)));
            *(uint128_t *)local_398 = local_3b8;
            *(uint32_u *)&local_398[16] = 0x42c80000;
            *(uint64_u *)&local_398[20] = *(uint64_u *)&local_398[20] | 0x200000008;
            if ((uint8_t)sub_1411d4d00(((struct s_1402c1290_1 *)(local_398))) != 0) {
                v17 = *(uint32_u *)&local_398[32];
                v18 = (uint64_t)v17 & 0xffff;
                if (v18 != 0xffff && (uint32_t)v18 <= 4799) {
                    v19 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v18 << 3) + 3120)));
                    if (v19 != NULL) {
                        v20 = v19->f0x48_16;
                        if (((v20 != 0) | (v19->f0x8_16 != 0)) == 1) {
                            v21 = v17 >> 16;
                            if (v21 < v20) {
                                v22 = (void *)v19->f0x40_64;
                                if (v22 != NULL) {
                                    v23 = ((char *)(v22)) + (uint64_t)v21 * 44;
                                    v24 = *(uint128_u *)v23;
                                    v25 = v_fsub32x4(*(uint128_u *)(((char *)(v23)) + 12), v24);
                                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                    v27 = v_shuffle32x4(v_fmul32x4(v25, v_fsub32x4(v7, v24)), 0, 0, 1, 2, 7);
                                    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                                    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                    v31 = rcpps(v30);
                                    v32 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v25), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v30) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v24)));
                                    v33 = v_fmul32x4(v32, v32);
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.010000001f) {
                                        v34 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7), 0x3f800000));
                                        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                        v38 = rsqrtps(v37);
                                        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
                                        *(uint128_t *)local_3a8 = v_fmuladd32x4(v_fneg32x4(v39), u128(0xc2a00000c2a00000, 0xc2a00000c2a00000), v7);
                                        sub_1451b9ca0(local_98, local_3a8);
                                        *(uint128_t *)local_3a8 = v_fmuladd32x4(v39, u128(0xc2a00000c2a00000, 0xc2a00000c2a00000), v7);
                                        sub_1451b9ca0(local_78, local_3a8);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v41 = v40->f0x20_64;
            for (;;) {
                if ((uint32_t)v41 == 0x1fffe) break;
                v42 = (uint64_t)(uint32_t)v41 << 2;
                v43 = (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000);
                v44 = atomic_cas64((uint64_t)&v40->f0x20_64, v41, v43);
                v45 = v41 == v44;
                if (__builtin_expect(!!(v41 == v44), 0)) {
                    v46 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
                    v47 = v40->f0x28_64 + v42;
                    *(uint32_u *)v47 = *(uint32_u *)v47 | v40->f0x30_32;
                    v48 = (void *)v40->f0x0_64;
                    if (v48 == NULL) break;
                    v49 = ((char *)(v48)) + v40->f0x8_32 * (uint32_t)v41;
                    if (v40->f0x18_64 != 0) {
                        sub_14004c030(v40, v49);
                    }
                    ((struct class_1466b1e60 *)((struct class_1466b1e60 *)v49))->ctor(((struct class_146714218 *)(local_368)), ((struct s_1418295d0_2 *)(local_1e8)));
                    *(uint64_u *)local_3a8 = 0;
                    v50 = sub_1408a52a0(v4, local_3a8);
                    v51 = ((struct s_1402f3050_32 *)(*(ptr_u *)local_3a8));
                    if (((uint8_t)v50 & (v51 != NULL)) != 0) {
                        v52 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v49)) + 208) << 21) >> 21));
                        if (v52 <= 3) {
                            switch ((uint64_t)v52) {
                            case 0:
                                if ((uint8_t)sub_141154e20(v51, ((struct class_1466a9750 *)(v49))) != 0) goto L_b7;
                                sub_1418e3280(((struct class_1466b1e60 *)(v49)));
                                v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v54 = ((uint64_t)v49 - v53->f0x0_64) / v53->f0x8_32;
                                v55 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
                                v56 = v55 < 0xfffe0000 ? v55 + 0x20000 : (v54 & 0x1ffff) | 0x20000;
                                v57 = v53->f0x20_64;
                                v58 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
                                v59 = v56 & 0x1ffff;
                                v60 = v56 & 0xfffe0000;
                                for (;;) {
                                    *(uint32_u *)(v53->f0x28_64 + (v59 << 2)) = ((uint32_t)v57 & 0x1ffff) | v60;
                                    v61 = atomic_cas64((uint64_t)&v53->f0x20_64, v57, ((v57 & 0xffffffff00000000) + 0x100000000) | v59);
                                    v62 = v57 == v61;
                                    v57 = v62 ? v57 : v61;
                                    if (v62) goto L_b41;
                                }
                                break;
                            case 1:
                                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v51, v49) != 0) goto L_b7;
                                sub_1418e3280(((struct class_1466b1e60 *)(v49)));
                                v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v63 = ((uint64_t)v49 - v53->f0x0_64) / v53->f0x8_32;
                                v64 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v63 << 2)) & 0xfffe0000) | v63;
                                v65 = v64 < 0xfffe0000 ? v64 + 0x20000 : (v63 & 0x1ffff) | 0x20000;
                                v66 = v53->f0x20_64;
                                v67 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
                                v68 = v65 & 0x1ffff;
                                v69 = v65 & 0xfffe0000;
                                for (;;) {
                                    *(uint32_u *)(v53->f0x28_64 + (v68 << 2)) = ((uint32_t)v66 & 0x1ffff) | v69;
                                    v70 = atomic_cas64((uint64_t)&v53->f0x20_64, v66, ((v66 & 0xffffffff00000000) + 0x100000000) | v68);
                                    v71 = v66 == v70;
                                    v66 = v71 ? v66 : v70;
                                    if (v71) goto L_b41;
                                }
                                break;
                            case 2:
                                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v51, v49) != 0) goto L_b7;
                                sub_1418e3280(((struct class_1466b1e60 *)(v49)));
                                v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v72 = ((uint64_t)v49 - v53->f0x0_64) / v53->f0x8_32;
                                v73 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v72 << 2)) & 0xfffe0000) | v72;
                                v74 = v73 < 0xfffe0000 ? v73 + 0x20000 : (v72 & 0x1ffff) | 0x20000;
                                v75 = v53->f0x20_64;
                                v76 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
                                v77 = v74 & 0x1ffff;
                                v78 = v74 & 0xfffe0000;
                                for (;;) {
                                    *(uint32_u *)(v53->f0x28_64 + (v77 << 2)) = ((uint32_t)v75 & 0x1ffff) | v78;
                                    v79 = atomic_cas64((uint64_t)&v53->f0x20_64, v75, ((v75 & 0xffffffff00000000) + 0x100000000) | v77);
                                    v80 = v75 == v79;
                                    v75 = v80 ? v75 : v79;
                                    if (v80) goto L_b41;
                                }
                                break;
                            case 3:
                                if ((uint8_t)sub_141157e30(v51, ((struct class_1466a9750 *)(v49))) != 0) goto L_b7;
                                sub_1418e3280(((struct class_1466b1e60 *)(v49)));
                                v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v81 = ((uint64_t)v49 - v53->f0x0_64) / v53->f0x8_32;
                                v82 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v81 << 2)) & 0xfffe0000) | v81;
                                v83 = v82 < 0xfffe0000 ? v82 + 0x20000 : (v81 & 0x1ffff) | 0x20000;
                                v84 = v53->f0x20_64;
                                v85 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
                                v86 = v83 & 0x1ffff;
                                v87 = v83 & 0xfffe0000;
                                for (;;) {
                                    *(uint32_u *)(v53->f0x28_64 + (v86 << 2)) = ((uint32_t)v84 & 0x1ffff) | v87;
                                    v88 = atomic_cas64((uint64_t)&v53->f0x20_64, v84, ((v84 & 0xffffffff00000000) + 0x100000000) | v86);
                                    v89 = v84 == v88;
                                    v84 = v89 ? v84 : v88;
                                    if (v89) goto L_b41;
                                }
                                break;
                            default:
                                __unreachable();
                            }
                        }
                    }
                    sub_1418e3280(((struct class_1466b1e60 *)(v49)));
                    v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v90 = ((uint64_t)v49 - v53->f0x0_64) / v53->f0x8_32;
                    v91 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v90 << 2)) & 0xfffe0000) | v90;
                    v92 = v91 < 0xfffe0000 ? v91 + 0x20000 : (v90 & 0x1ffff) | 0x20000;
                    v93 = v53->f0x20_64;
                    v94 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
                    v95 = v92 & 0x1ffff;
                    v96 = v92 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v53->f0x28_64 + (v95 << 2)) = ((uint32_t)v93 & 0x1ffff) | v96;
                        v97 = atomic_cas64((uint64_t)&v53->f0x20_64, v93, ((v93 & 0xffffffff00000000) + 0x100000000) | v95);
                        v98 = v93 == v97;
                        if (v93 != v97) {
                            v93 = v98 ? v93 : v97;
                        } else {
                            break;
                        }
                    }
                L_b41:
                    if (v53->f0x18_64 == 0) goto L_b7;
                    sub_140189080(v53, v49);
                    goto L_b7;
                }
                v41 = v45 ? v41 : v44;
            }
            __trap("bp");
        }
    }
L_b7:
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141465520(a1))), 0);
    return 0;
}

void sub_144726360(struct class_14666eb90 *a1)
{
    struct s_1452dfc40_1 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1414616f0(a1) == 0 && (a1->f0x68_32 == 0 || a1->f0x20_64 == 0)), 0)) {
            v1 = (struct s_1452dfc40_1 *)sub_141465520(a1);
            if (v1 != NULL) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
            }
        }
    } else {
        sub_141460bb0(a1, 17);
    }
    sub_144ecf9b0(); return;
}

void sub_1447263d0(struct class_14666eb90 *a1)
{
    uint32_t v1, v15;
    struct s_1447263d0_33 *v2;
    struct s_1447263d0_34 *v3;
    struct s_1447263d0_35 *v4;
    uint128_t v5, v6;
    float v7, v8;
    struct s_1447263d0_36 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    void *v17, *v18;
    uint64_t local_1b0;
    uint8_t local_1a8[305];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1447263d0_33 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1447263d0_34 *)sub_140bde950(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1447263d0_35 *)sub_144dd7510(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    *(uint32_u *)&local_1a8[40] = 0;
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1a8 = (void *)&g_146714218;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint32_u *)&local_1a8[64] = 0x104083;
    *(uint128_u *)&local_1a8[72] = 0;
    *(uint32_u *)&local_1a8[88] = 0;
    *(uint64_u *)&local_1a8[92] = 0xbf800000;
    *(uint8_t *)&local_1a8[100] = 0;
    *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1a8[168] = 0;
    *(uint8_t *)&local_1a8[184] = 0;
    *(uint128_t *)&local_1a8[192] = 0;
    *(uint32_u *)&local_1a8[208] = 0;
    *(uint64_u *)&local_1a8[212] = 0x42700000;
    *(uint8_t *)&local_1a8[220] = 0;
    *(uint128_t *)&local_1a8[224] = 0;
    *(uint32_u *)&local_1a8[244] = 0;
    *(v256_u *)&local_1a8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[92] = 0x40800000;
    *(uint32_u *)&local_1a8[240] = 0x1ffff;
    local_68 = 0;
    local_58 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0), 0)) {
        *(uint32_u *)&local_1a8[244] = 0;
    }
    *(uint128_t *)&local_1a8[272] = 0;
    *(uint128_t *)&local_1a8[128] = 0;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4->f0x9c_32))), &local_48);
    v5 = local_48;
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    *(uint32_u *)&local_1a8[212] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    *(uint32_u *)&local_1a8[64] = 0x10104083;
    local_1b0 = ((uint64_t)(sub_141212e60(v2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_1a8)))));
    sub_1412129f0(v2, &local_1b0);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (__builtin_expect(!!(v10 == v13), 0)) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v18))->ctor(v2, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_144726690(struct class_14666eb90 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        sub_1414609f0(a1);
        sub_144734020(*(uint32_u *)(a1->f0x10_64 + 156), *(uint32_u *)&g_14a020e84);
    } else {
        sub_141460bb0(a1, 17);
    }
    sub_144ecf9b0(); return;
}

void sub_1447266f0(struct class_14666eb90 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144734020(*(uint32_u *)(a1->f0x10_64 + 156), 0.0);
    sub_144ecf9b0(); return;
}

void sub_144726720(struct class_14666eb90 *a1)
{
    uint32_t v1, v3, v4, v5, v14;
    struct s_144726720_33 *v2;
    uint64_t v6, v8, v9, v10, v11, v12, v15;
    struct s_144726720_34 *v7;
    bool v13;
    void *v16, *v17;
    uint8_t local_48[24];
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x4a0_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_144ecf9b0(); return;
    }
    v6 = v2->f0x0_64;
    if (v6 == 0) {
        sub_144ecf9b0(); return;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v6 + v3 * v2->f0x8_32;
    v9 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v15 = v7->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v7->f0x30_32;
            v16 = (void *)v7->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v7->f0x8_32 * (uint32_t)v9;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v17);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&local_48[16] = 0;
                *(uint128_t *)local_48 = 0;
            }
            local_28 = *(uint128_u *)&g_149e440a0;
            ((struct class_146666430 *)((struct class_146666430 *)v17))->ctor(v8, 0, ((struct s_140007b80_0 *)(&local_28)), ((uint64_t)(local_48)), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            a1->f0x4a0_32 = 0x1ffff;
            sub_144ecf9b0(); return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_1447268b0(struct class_14666eb90 *a1)
{
    struct s_1447268b0_33 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((a1->f0xca_8 & 1) == 0) {
            if ((uint8_t)sub_1403e7e90(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                sub_144ecf9b0(); return;
            }
        }
    }
    v1 = (struct s_1447268b0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && (v1->f0x11_8 & 8) != 0) {
        if (v1->f0x8e8_64 != 0) {
            v2 = 8;
            sub_141460bb0(a1, v2);
            sub_144ecf9b0(); return;
        }
    }
    v2 = 2;
    sub_141460bb0(a1, v2);
    sub_144ecf9b0(); return;
}

void sub_144726930(struct class_14666eb90 *a1)
{
    struct s_144726930_34 *v1;
    struct s_144726930_35 *v2;
    void *v3, *v13, *v14, *v15, *v16, *v18, *v19;
    struct s_1450caf90_0 *v4;
    struct s_144726930_36 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11;
    uint8_t v17;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144726930_34 *)sub_144ef6310(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_145e6d690(a1, 1, 0, 0);
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_144726930_35 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        sub_145e6d690(a1, 1, 0, 0);
        sub_144ecf9b0(); return;
    }
    v3 = (void *)sub_140f371e0(v2->f0x88_32);
    if (v3 == NULL) {
        sub_145e6d690(a1, 1, 0, 0);
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_1450caf90_0 *)VCALL(v3, 42)(v3);
    if (v4 == NULL) {
        sub_145e6d690(a1, 1, 0, 0);
        sub_144ecf9b0(); return;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_14652e0f0 *)((struct class_14652e0f0 *)v14))->ctor(v4);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                v15 = ((char *)(v14)) + 2104;
                *(uint32_u *)v15 = *(uint32_u *)v15 | 0x18014880;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v16 = ((char *)(v14)) + 2104;
                    *(uint32_u *)v16 = *(uint32_u *)v16 | 0x18014880;
                } else {
                    sub_1455db994();
                    v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v18 = ((char *)(v14)) + 2104;
                    *(uint32_u *)v18 = *(uint32_u *)v18 | 0x18014880;
                    if (__builtin_expect(!!(v17 == 0), 0)) {
                        sub_1455db994();
                    }
                }
            }
            v19 = ((char *)(v14)) + 2128;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 0xf;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
            sub_145e6d690(a1, 1, 0, 0);
            sub_144ecf9b0(); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_144726ac0(struct class_14666eb90 *a1)
{
    uint64_t v1, v3, v4;
    struct s_144726ac0_33 *v2;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_144726ac0_33 *)sub_144ef6310(*(uint32_u *)v1);
    if (v2 == NULL) {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    } else {
        v3 = ((uint64_t)(sub_144fce000(v2->f0x14_32)));
        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
        if (v3 == 0) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0), 0)) {
                v4 = sub_141465c10(*(uint32_u *)v1);
                if ((uint32_t)v4 != a1->f0x618_32) {
                    sub_141462b00(a1, 2);
                } else {
                    sub_1414609f0(a1);
                }
                sub_145e6d690(a1, 0, 1, 1);
            } else {
                sub_141462b00(a1, 17);
            }
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_144726b80(struct class_14666eb90 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14575fa60(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_144ecf9b0(); return;
}

void sub_144726bb0(struct class_14666eb90 *a1)
{
    struct s_144726bb0_32 *v1;
    struct s_144726bb0_33 *v2;
    struct s_144726bb0_34 *v3, *v4;
    uint32_t v5;
    uint64_t v6, v8;
    struct s_141461c50_0 *v7;
    struct s_144726bb0_35 *v9;

    v1 = (struct s_144726bb0_32 *)a1->f0x10_64;
    v2 = (struct s_144726bb0_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_144726bb0_34 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
        sub_144ecf9b0(); return;
    }
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   != 0 ? v3 : NULL;
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_14522d0a0(v1->f0x9c_32) != 0) {
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14472e630(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 1)) {
            v5 = v1->f0x9c_32;
            if ((uint8_t)sub_1403e2250(v5) != 0) {
                sub_145e6d690(a1, 1, 1, 1);
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)sub_1450e1ac0(v5) != 0) {
                sub_145e6d690(a1, 1, 1, 1);
                sub_144ecf9b0(); return;
            }
            v6 = sub_141465c10(v5);
            if ((uint32_t)v6 != a1->f0x618_32) {
                sub_141462b00(a1, 2);
            } else {
                sub_1414609f0(a1);
            }
            v7 = (struct s_141461c50_0 *)sub_141461c00(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v7 != NULL) {
                if ((uint8_t)sub_141461b40(v7, v1) != 0) {
                    v8 = 2;
                    sub_141462b00(a1, v8);
                    sub_144ecf9b0(); return;
                }
            }
            v9 = (struct s_144726bb0_35 *)sub_141461b60(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v9 == NULL) {
                v8 = 2;
                sub_141462b00(a1, v8);
                sub_144ecf9b0(); return;
            }
            if ((v9->f0x6168_8 & 2) != 0 || (int32_t)v9->f0x74_32 >= v9->f0x1f40_8) {
                if ((uint8_t)sub_140b2f220(v9, v1) == 0) {
                    v8 = 2;
                    sub_141462b00(a1, v8);
                    sub_144ecf9b0(); return;
                }
            }
            sub_145e6d690(a1, 1, 1, 1);
            sub_144ecf9b0(); return;
        }
        v4->f0x100_32 = 23;
        v8 = 2;
    } else {
        v8 = 17;
    }
    sub_141462b00(a1, v8);
    sub_144ecf9b0(); return;
}

void sub_144726d30(struct class_14666eb90 *a1)
{
    struct s_144726d30_33 *v1;
    struct s_144726d30_34 *v2;
    uint32_t v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    uint8_t local_e8[188];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144726d30_33 *)sub_141460980(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144726d30_34 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            sub_14196ac80(v2->f0x58_32, v2->f0x88_32);
        }
    }
    sub_14154f9f0(((struct s_14154f9f0_0 *)(local_e8)));
    *(uint64_u *)&local_e8[144] = *(uint64_u *)&local_e8[144] | 0x1048010e04;
    v3 = *(uint32_u *)&g_14a020ea8;
    *(uint32_u *)&local_e8[184] = v3;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(local_e8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14154fb00(((struct s_14154fb00_0 *)(local_e8))))), 0);
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[120]));
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_e8[112]);
    }
    *(uint64_u *)&local_e8[120] = 0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[40]));
    if (v5 != NULL) {
        sub_1452e2b10(v5, *(uint16_u *)&local_e8[32]);
    }
    *(uint64_u *)&local_e8[40] = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[24]));
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)&local_e8[16]);
    }
    *(uint64_u *)&local_e8[24] = 0;
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e8[8]));
    if (v7 != NULL) {
        sub_1452e2b10(v7, *(uint16_u *)local_e8);
    }
    sub_144ecf9b0();
    return;
}

void sub_144726e40(struct class_14666eb90 *a1)
{
    struct s_144726e40_32 *v1;
    uint32_t v2, v9, v10;
    struct s_144726e40_33 *v3;
    struct s_144726e40_34 *v4;
    struct s_144726e40_35 *v5;
    struct s_144726e40_36 *v6;
    struct s_1419b8030_0 *v7;
    uint64_t v8, v11, v12;

    v1 = (struct s_144726e40_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144726e40_33 *)sub_144ef6310(v2);
    if (v3 == NULL) {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_144726e40_34 *)sub_144fce000(v3->f0x14_32);
    if (v4 == NULL) {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
        sub_144ecf9b0(); return;
    }
    v5 = (struct s_144726e40_35 *)sub_144fcdfb0(v4->f0x88_32);
    if (v5 != NULL && v5->f0x2b58_32 == 1) {
        v6 = (struct s_144726e40_36 *)sub_144dd7510(v2);
        if (v6 != NULL) {
            v7 = (struct s_1419b8030_0 *)sub_144e9dbe0(v6->f0x9c_32);
            if (v7 != NULL) {
                v8 = VCALL(v5, 17)(v5);
                v9 = ((v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1)) << 1;
                sub_1419b8030(v7, 5, ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 + 3), 1);
            }
        }
    }
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v10 = v1->f0x9c_32;
        if ((uint8_t)sub_1403e2250(v10) != 0) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1450e1ac0(v10) != 0) {
            sub_144ecf9b0(); return;
        }
        v11 = sub_141465c10(v10);
        if ((uint32_t)v11 != a1->f0x618_32) {
            sub_141462b00(a1, 2);
        } else {
            sub_1414609f0(a1);
        }
        if ((uint8_t)sub_141461cd0(v1) != 0) {
            sub_144ecf9b0(); return;
        }
        v12 = 2;
    } else {
        v12 = 17;
    }
    sub_141462b00(a1, v12);
    sub_144ecf9b0(); return;
}

void sub_144726f80(struct class_14666eb90 *a1)
{
    struct s_144726f80_32 *v1;
    struct s_143b8aeb0_0 *v2;
    struct s_144726f80_33 *v3;
    struct s_1419b8030_0 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144726f80_32 *)a1->f0x10_64;
    v2 = (struct s_143b8aeb0_0 *)sub_143b7ac60(v1->f0x9c_32);
    if (v2 != NULL) {
        if (sub_143b907a0(v2, v1) != 0) {
            sub_143b908d0(v2, v1);
        }
    }
    v3 = (struct s_144726f80_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1419b8030_0 *)sub_144e9dbe0(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_1419b8030(v4, 5, 0, 1);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_144727000(struct class_14666eb90 *a1)
{
    struct s_144727000_32 *v1;
    struct s_144727000_34 *v2;
    struct s_144727000_35 *v3;
    void *v4, *v14, *v15;
    struct s_144727000_36 *v5;
    struct s_144727000_37 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    uint32_t v12;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144727000_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 77) {
            sub_144ecf9b0(); return;
        }
    }
    v2 = (struct s_144727000_34 *)sub_144ef6310(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_144727000_35 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        sub_144ecf9b0(); return;
    }
    v4 = (void *)sub_144fcdfb0(v3->f0x88_32);
    if (v4 == NULL) {
        sub_144ecf9b0(); return;
    }
    v5 = (struct s_144727000_36 *)VCALL(v4, 39)(v4);
    if (v5 == NULL || v5->f0x1438_8 != 1) {
        sub_144ecf9b0(); return;
    }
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
            ((struct class_1466705f0 *)((struct class_1466705f0 *)v15))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
            sub_144ecf9b0(); return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_144727130(struct class_14666eb90 *a1)
{
    struct s_144727130_33 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144727130_33 *)sub_144ef6310(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    } else {
        v2 = ((uint64_t)(sub_144fce000(v1->f0x14_32)));
        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
        if (v2 == 0) {
            sub_144ecf9b0(); return;
        }
        v3 = sub_141465c10(*(uint32_u *)(a1->f0x10_64 + 156));
        if ((uint32_t)v3 != a1->f0x618_32) {
            sub_141462b00(a1, 2);
        } else {
            sub_1414609f0(a1);
        }
        if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            sub_141462b00(a1, 17);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1447271d0(struct class_14666eb90 *a1)
{
    sub_144723030(a1); return;
}

void sub_1447271e0(struct class_14666eb90 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 114) != 0) {
        a1->f0xca_8 = a1->f0xca_8 & 0xfd;
        sub_141460bb0(a1, a1->f0x4f0_32);
    }
    sub_144ecf9b0(); return;
}

void sub_144727220(struct class_14666eb90 *a1)
{
    struct s_144727220_32 *v1;
    struct s_144727220_33 *v2;
    struct s_144727220_34 *v3;
    struct s_144727220_35 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    void *v12, *v13;

    v1 = (struct s_144727220_32 *)a1->f0x10_64;
    v2 = (struct s_144727220_33 *)sub_144ef6310(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_145760b30(v1, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1424)), 1); return;
    }
    v3 = (struct s_144727220_34 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        sub_145760b30(v1, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1424)), 1); return;
    }
    if (sub_140d4fc80(v3->f0x88_32) == 0) {
        sub_145760b30(v1, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1424)), 1); return;
    }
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
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_14666f910 *)((struct class_14666f910 *)v13))->ctor(sub_140d4fc80(v3->f0x88_32));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            sub_145760b30(v1, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1424)), 1); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_144727330(struct class_14666eb90 *a1)
{
    uint64_t v1, v2, v4, v6, v9, v10;
    int32_t v3, v5, v8;
    struct s_144727330_33 *v7;
    uint8_t v11;
    uint8_t local_138[304];

    v1 = sub_141465c10(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint32_t)v1 != a1->f0x618_32) {
        v2 = 2;
    } else {
        if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1414609f0(a1) != 0), 1)) {
                return;
            }
            if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
                v3 = a1->f0x68_32;
                if (v3 < 1) {
                    return;
                }
                v4 = (int64_t)v3 + 1;
                v5 = 0;
                do {
                    v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
                    if (v6 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 40) = v6;
                        v5 = v5 + 1;
                    }
                    v4 = v4 - 1;
                } while (v4 > 1);
                if (v5 == 0) {
                    return;
                }
                for (;;) {
                    v7 = ((struct s_144727330_33 *)(*(ptr_u *)(local_138 + ((int64_t)v5 << 3) + 32)));
                    if ((v7->f0xd0_32 & 0x7ff) == 80) break;
                    v8 = v7->f0x68_32;
                    v5 = v5 - 1;
                    if (v8 < 1) goto continue_b21;
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 40) = v10;
                            v5 = v5 + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                continue_b21:
                    if (v5 == 0) {
                        return;
                    }
                }
                v11 = (a1->f0x660_8 & 0x10) == 0;
                if (v7->f0x230_8 != v11) {
                    v7->f0x230_8 = v11;
                }
            } else {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
            return;
        }
        v2 = 17;
    }
    sub_141460bb0(a1, v2); return;
}

void sub_144727450(struct class_14666eb90 *a1)
{
    uint64_t v1, v9, v14, v15, v16, v17, v20, v25, v26;
    struct s_144727450_33 *v2;
    struct s_144727450_34 *v3;
    uint32_t v4, v6, v7, v19;
    struct s_144727450_35 *v5;
    void *v8, *v11, *v21, *v22, *v24, *v27;
    struct s_14529f360_0 *v10;
    struct class_1466e0030 *v12;
    struct s_144727450_36 *v13;
    bool v18;
    uint16_t v23;
    struct s_1450cb0e0_0 *v28;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v30;
    uint128_t local_a68;
    uint8_t local_a58[64];
    uint8_t local_a18[756];
    uint8_t local_6b8[144];
    uint8_t local_628[760];
    uint64_t local_278;
    uint8_t local_270[324];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_144727450_33 *)sub_144ef6310(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_144727450_34 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   == 0) {
        sub_144ecf9b0();
        return;
    }
    v4 = v3->f0xe0_32;
    if (v4 == 0x1ffff) {
        sub_144ecf9b0();
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        sub_144ecf9b0();
        return;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        sub_144ecf9b0();
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v9 = v6 * v5->f0x8_32;
    v10 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v10 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v11 = ((char *)(v8)) + v9;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->ctor_3();
    sub_145224aa0(((struct s_1400ff690_0 *)(local_a58)), ((struct s_1400016d0_33 *)(v11)));
    local_a68 = *(uint128_u *)&g_149e440a0;
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_628))->ctor_3(((struct s_140007b80_0 *)(&local_a68)), ((struct s_1404e9720_34 *)(local_a58)), 0);
    v12 = ((struct class_1466e0030 *)(*(ptr_u *)&local_a18[72]));
    *(uint32_u *)&local_628[756] = 0x40000000;
    *(uint64_u *)&local_270[316] = 0x40a0000040200000;
    if (v12 != NULL) {
        v12->vt->vf0(v12, 1);
        *(uint64_u *)&local_a18[72] = 0;
    }
    if (*(uint32_u *)&local_a18[752] != 11) {
        *(uint32_u *)&local_a18[752] = 11;
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0xfffffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0xffffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v22))->ctor_2(((struct s_140f21460_2 *)(local_628)));
            if (*(uint64_u *)&local_a18[72] != (uint64_t)v22) {
                *(ptr_u *)&local_a18[72] = v22;
                *(uint8_t *)&local_a18[80] = 0;
            }
            sub_140f20540(v10, ((struct class_1461bf888 *)(local_6b8)), ((struct class_14641c458 *)(local_a18)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1272)), ((struct class_1461bf888 *)(local_6b8)));
            *(ptr_u *)local_628 = (void *)&g_1466e1680;
            v23 = *(uint16_u *)&local_270[18];
            if (v23 != 0) {
                v24 = *(ptr_u *)&local_270[8];
                v25 = (uint32_t)v23 << 3;
                v26 = 0;
                do {
                    v27 = ((char *)(v24)) + v26;
                    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)v27));
                    if (__builtin_expect(!!(v28 != NULL), 0)) {
                        sub_1450cb0e0(v28, v27);
                    }
                    v26 = v26 + 8;
                    *(uint64_u *)v27 = 0;
                } while (v25 != v26);
                if (v24 != NULL) {
                    sub_144d9c130(((uint64_t)(v24)));
                }
            }
            v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_270));
            if (v29 != NULL) {
                sub_1450cb0e0(v29, local_270);
            }
            *(uint64_u *)local_270 = 0;
            v30 = (struct s_1450cb0e0_0 *)local_278;
            if (v30 != NULL) {
                sub_1450cb0e0(v30, &local_278);
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_a18))->dtor();
            sub_144ecf9b0();
            return;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

void sub_144727740(struct class_14666eb90 *a1)
{
    struct s_144727740_33 *v1;
    struct s_144727740_34 *v2;
    uint32_t v3, v5, v6;
    struct s_144727740_35 *v4;
    void *v7;
    uint128_t v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v1 = (struct s_144727740_33 *)sub_141460980(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 == NULL) {
            sub_1414616f0(a1);
            sub_144ecf9b0(); return;
        }
        v2 = (struct s_144727740_34 *)sub_144fce000(v1->f0x14_32);
        if (v2 == NULL) {
            sub_1414616f0(a1);
            sub_144ecf9b0(); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 0) {
            sub_1414616f0(a1);
            sub_144ecf9b0(); return;
        }
        v3 = v2->f0xe0_32;
        if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
            sub_1414616f0(a1);
            sub_144ecf9b0(); return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    local_58 = *(uint128_t *)(((char *)(v7)) + v5 * v4->f0x8_32 + 112);
                    sub_144dc3790(&local_58, &local_38);
                    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
                    sub_144dc3790(&local_68, &local_48);
                    v8 = v_fsub32x4(local_38, local_48);
                    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    sub_14195f600(v1->f0x14_32, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 25.0f ? (uint32_t)95 : 68, 0);
                }
            }
        }
        sub_1414616f0(a1);
    } else {
        sub_141460bb0(a1, 17);
    }
    sub_144ecf9b0(); return;
}

void sub_1447278a0(struct class_14666eb90 *a1)
{
    struct s_1447278a0_32 *v1;
    uint32_t v2, v31, v41;
    struct s_1447278a0_33 *v3;
    struct s_140b162f0_0 *v4;
    struct s_1447278a0_34 *v5;
    struct s_1447278a0_35 *v6;
    struct s_144728460_1 *v7;
    struct s_1419b8030_0 *v8;
    uint64_t v9, v16, v17, v26, v27, v28, v29, v32, v36, v37, v38, v39, v42;
    uint16_t v10, v11, v12;
    struct s_1447278a0_36 *v13;
    uint128_t v14, v21, v23;
    int32_t v15;
    void *v18, *v19, *v20, *v33, *v34, *v43, *v44;
    float v22, v24;
    struct s_1447278a0_37 *v25;
    bool v30, v40;
    struct s_1447278a0_38 *v35;
    uint64_t local_1f0;
    uint8_t local_1e8[305];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1447278a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1447278a0_33 *)sub_144dd7510(v2);
    v4 = (struct s_140b162f0_0 *)sub_144fa1860(v2);
    v5 = (struct s_1447278a0_34 *)sub_141460980(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1447278a0_35 *)sub_144fce000(v5->f0x14_32);
    if (v6 == NULL) {
        return;
    }
    sub_14196ac80(v6->f0x58_32, v6->f0x88_32);
    sub_141772a00(v6);
    v7 = (struct s_144728460_1 *)sub_144fcdfb0(v6->f0x88_32);
    if (v3 == NULL || v7 == NULL) {
        return;
    }
    if ((uint8_t)(v3->f0xfa_8 - 5) > 1) {
        return;
    }
    v8 = (struct s_1419b8030_0 *)sub_144e9dbe0(v3->f0x9c_32);
    if (v8 != NULL) {
        sub_1419b8030(v8, 5, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
    }
    if ((uint8_t)sub_140fe6160(v1) != 0) {
        sub_141463a00(((struct class_1462e6510 *)(a1->f0x10_64)));
    }
    a1->f0x4ec_32 = *(uint32_u *)&g_14abbef40;
    v9 = sub_144728400(*(uint32_u *)(a1->f0x10_64 + 156));
    v10 = a1->f0x660_16;
    if ((uint8_t)v9 == 0) {
        if (!((v10 >> 11) & 1)) {
            v11 = (uint32_t)v10 | 0x800;
            a1->f0x660_16 = v11;
        }
    } else if ((v10 >> 11) & 1) {
        v12 = (uint32_t)v10 & 0xf7ff;
        a1->f0x660_16 = v12;
    }
    v13 = (struct s_1447278a0_36 *)sub_145299740(v3->f0x9c_32);
    if (v13 != NULL) {
        v13->f0x22c_32 = 5;
    }
    v14 = *(uint128_t *)(((char *)((void *)v7)) + 0x2ad0);
    sub_144728460(a1, v7);
    v15 = a1->f0x124_32;
    if (v15 != 0) {
        v16 = *(uint64_u *)&g_146df5b88;
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        v18 = ((char *)((void *)a1)) + ((uint64_t)f32_to_i32_trunc((float)v15 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff)) << 4);
        v19 = ((char *)(v18)) + 304;
        v20 = ((char *)(v18)) + 320;
        v14 = *(uint128_t *)v19;
        memmove(v19, v20, ((uint64_t)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v15 << 4) + 304 - (uint64_t)v20)));
        a1->f0x124_32 = a1->f0x124_32 - 1;
    }
    v21 = *(uint32_u *)&g_14a020e4c;
    v22 = *(float_u *)&g_14a020e44;
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v4, 21,   &v23);
    v24 = v22 * as_f32((uint32_t)v23);
    *(uint32_u *)&local_1e8[40] = 0;
    *(v256_u *)&local_1e8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1e8 = (void *)&g_146714218;
    *(uint32_u *)&local_1e8[64] = 0x104083;
    *(uint128_t *)&local_1e8[48] = 0;
    *(uint128_u *)&local_1e8[72] = 0;
    *(uint32_u *)&local_1e8[88] = 0;
    *(uint64_u *)&local_1e8[92] = 0xbf800000;
    *(uint8_t *)&local_1e8[100] = 0;
    *(v256_u *)&local_1e8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1e8[168] = 0;
    *(uint8_t *)&local_1e8[184] = 0;
    *(uint128_t *)&local_1e8[192] = 0;
    *(uint32_u *)&local_1e8[208] = 0;
    *(uint64_u *)&local_1e8[212] = 0x42700000;
    *(uint8_t *)&local_1e8[220] = 0;
    *(uint128_t *)&local_1e8[224] = 0;
    *(uint32_u *)&local_1e8[244] = 0;
    *(v256_u *)&local_1e8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e8[92] = 0x40800000;
    *(uint32_u *)&local_1e8[240] = 0x1ffff;
    local_a8 = 0;
    local_98 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_98, &local_a8) == 0) {
        *(uint32_u *)&local_1e8[244] = 0;
    }
    *(uint128_t *)&local_1e8[272] = 0;
    *(uint128_t *)&local_1e8[128] = 0;
    *(float_u *)&local_1e8[212] = v24;
    *(uint32_u *)&local_1e8[64] = 0x904083;
    local_88 = v14;
    sub_1452fe1a0(local_1e8, &local_88);
    v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    local_1f0 = 0;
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
            v34 = ((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26;
            if (v25->f0x18_64 != 0) {
                sub_14004c030(v25, v34);
            }
            ((struct class_1466ad230 *)((struct class_1466ad230 *)v34))->ctor(((struct s_140fdecc0_1 *)(local_1e8)), 3, v21);
            local_1f0 = (uint64_t)v34;
            sub_1412129f0(v3, &local_1f0);
            v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v36 = v35->f0x20_64;
            for (;;) {
                if ((uint32_t)v36 == 0x1fffe) break;
                v37 = (uint64_t)(uint32_t)v36 << 2;
                v38 = (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000);
                v39 = atomic_cas64((uint64_t)&v35->f0x20_64, v36, v38);
                v40 = v36 == v39;
                if (v36 == v39) {
                    v41 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
                    v42 = v35->f0x28_64 + v37;
                    *(uint32_u *)v42 = *(uint32_u *)v42 | v35->f0x30_32;
                    v43 = (void *)v35->f0x0_64;
                    if (v43 == NULL) break;
                    v44 = ((char *)(v43)) + v35->f0x8_32 * (uint32_t)v36;
                    if (v35->f0x18_64 != 0) {
                        sub_14004c030(v35, v44);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v44))->ctor(v3, 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v44)), 0);
                    return;
                }
                v36 = v40 ? v36 : v39;
            }
            __trap("bp");
        }
        v26 = v30 ? v26 : v29;
    }
    __trap("bp");
}

void sub_144727d60(struct class_14666eb90 *a1)
{
    struct s_144727d60_32 *v1;
    struct s_144727d60_33 *v2;
    struct s_144727d60_34 *v3;
    struct s_144727d60_35 *v4;
    uint64_t v5, v10, v11, v16, v23, v24;
    struct s_140fa3a70_1 *v6;
    struct s_144727d60_36 *v7;
    struct s_144f3ea40_0 *v8;
    struct s_144727d60_37 *v9;
    uint16_t v12, v13, v14;
    struct s_144727d60_38 *v15;
    uint32_t v17, v21, v22;
    uint128_t v18, v20, v28;
    float v19;
    void *v25, *v26, *v27;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144727d60_32 *)a1->f0x10_64;
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v2 = (struct s_144727d60_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_144727d60_34 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v4 = (struct s_144727d60_35 *)sub_144dd7510(v1->f0x9c_32);
        if (v4 == NULL) {
            v5 = 2;
            sub_141460bb0(a1, v5);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!((uint8_t)(v4->f0xfa_8 - 5) > 1), 0)) {
            v5 = 2;
            sub_141460bb0(a1, v5);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   != 0), 0)) {
            if ((v3->f0xa6_8 & 0x20) != 0) {
                sub_141460bb0(a1, 11);
                v3->f0xa6_8 = v3->f0xa6_8 & 0xdf;
                sub_144ecf9b0(); return;
            }
        }
        if (__builtin_expect(!!(((uint64_t)(sub_145234970(v4, 0, 0))) != (uint64_t)v1), 1)) {
            sub_144ecf9b0(); return;
        }
        v6 = (struct s_140fa3a70_1 *)sub_140bde950(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v6 != NULL) {
            if ((uint8_t)sub_140fa3a70(v4, v6) != 0) {
                v5 = 33;
                sub_141460bb0(a1, v5);
                sub_144ecf9b0(); return;
            }
        }
        v7 = (struct s_144727d60_36 *)sub_144fe39f0(v4->f0x9c_32);
        if (v7 == NULL) {
            sub_144ecf9b0(); return;
        }
        v8 = (struct s_144f3ea40_0 *)v7->f0x78_64;
        if ((uint8_t)sub_1451a56b0(v8, 0xffffffff) == 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_144ecf9b0(); return;
        }
        v9 = (struct s_144727d60_37 *)sub_1408a3b20(v8, 539);
        if (v9 == NULL) {
            sub_144ecf9b0(); return;
        }
        if ((a1->f0x661_8 & 8) == 0) {
            v10 = sub_144dc06c0(a1->f0x4ec_32);
            if ((uint32_t)v10 <= *(uint32_u *)&g_14a020e60) {
                sub_144ecf9b0(); return;
            }
        }
        if ((v9->f0x260_8 & 1) == 0) {
            sub_144ecf9b0(); return;
        }
        v11 = sub_144728400(*(uint32_u *)(a1->f0x10_64 + 156));
        v12 = a1->f0x660_16;
        if ((uint8_t)v11 == 0) {
            if (!((v12 >> 11) & 1)) {
                v13 = (uint32_t)v12 | 0x800;
                a1->f0x660_16 = v13;
            }
        } else if ((v12 >> 11) & 1) {
            v14 = (uint32_t)v12 & 0xf7ff;
            a1->f0x660_16 = v14;
        }
        v15 = (struct s_144727d60_38 *)sub_144fcdfb0(v3->f0x88_32);
        if (v15 == NULL) {
            sub_144ecf9b0(); return;
        }
        v16 = ((uint64_t)(sub_1451ad2b0(v15->f0x2a78_32)));
        if (v16 == 0) {
            sub_144ecf9b0(); return;
        }
        v17 = a1->f0x124_32;
        if (((uint8_t)v11 | (v17 == 0)) == 0) {
            local_78 = *(uint128_t *)(v16 + 112);
            sub_144dc3790(&local_78, &local_58);
            v18 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v9)) + 528), local_58);
            v19 = *(float_u *)&g_14a020e4c + *(float_u *)&g_14a020e48;
            v20 = v_fmul32x4(v18, v18);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v19 * v19)) {
                v21 = v17;
                goto L_b36;
            }
        } else if (v17 != 0) {
            v21 = v17;
            goto L_b36;
        }
        sub_144728460(a1, v15);
        v22 = a1->f0x124_32;
        if (v22 == 0) {
            sub_144ecf9b0(); return;
        }
        v21 = v22;
    L_b36:
        v23 = *(uint64_u *)&g_146df5b88;
        v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
        *(uint64_u *)&g_146df5b88 = v24;
        v25 = ((char *)((void *)a1)) + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v21 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v24 & 0x7fff)) << 4);
        v26 = ((char *)(v25)) + 304;
        v27 = ((char *)(v25)) + 320;
        v28 = *(uint128_t *)v26;
        memmove(v26, v27, ((uint64_t)(((char *)((void *)a1)) + ((uint64_t)v21 << 4) + 304 - (uint64_t)v27)));
        a1->f0x124_32 = a1->f0x124_32 - 1;
        local_68 = v28;
        sub_1452fe170(v9, &local_68);
        v9->f0x260_8 = v9->f0x260_8 | 4;
        sub_144ecf9b0(); return;
    }
    sub_141462b00(a1, 17);
    sub_144ecf9b0(); return;
}

void sub_144728060(struct class_14666eb90 *a1)
{
    struct s_144728060_32 *v1;
    uint32_t v2, v14;
    struct s_144728060_33 *v3;
    struct s_144728060_34 *v4;
    struct s_144728060_35 *v5;
    struct s_144728060_36 *v6;
    struct s_145224ba0_1 *v7;
    struct s_144728060_37 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    void *v16, *v17;
    uint64_t local_90;
    uint8_t local_88[64];
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_144728060_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144728060_33 *)sub_144dd7540(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (struct s_144728060_34 *)v3->f0x898_64;
    if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0 || (v3->f0x15_8 & 0x20) == 0) {
        return;
    }
    if ((uint8_t)(v4->f0xfa_8 - 5) >= 2) {
        return;
    }
    v5 = (struct s_144728060_35 *)sub_144ef6310(v2);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    } else {
        v6 = (struct s_144728060_36 *)sub_144fce000(v5->f0x14_32);
        if (v6 != NULL) {
            v7 = (struct s_145224ba0_1 *)sub_140c44570(v6->f0x88_32);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   != 0) {
                if (a1->f0x618_32 != 24) {
                    a1->f0x618_32 = 24;
                }
                v6->f0x100_32 = 24;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_88)));
            if (v7 != NULL) {
                sub_145224ba0(((struct s_1401013c0_1 *)(local_88)), v7, 0);
                goto L_b9;
            }
        } else {
            sub_145071840(((struct s_1400ff690_0 *)(local_88)));
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_145338810(((struct s_1401013c0_1 *)(local_88)), local_38);
L_b9:
    local_90 = ((uint64_t)(sub_145726f60(v4, ((struct s_1401013c0_1 *)(local_88)))));
    sub_1412129f0(v4, &local_90);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (__builtin_expect(!!(v9 == v12), 0)) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v17))->ctor(v4, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_144728230(struct class_14666eb90 *a1)
{
    struct s_144728230_33 *v1;
    struct s_144728230_34 *v2;

    v1 = (struct s_144728230_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144728230_34 *)sub_144fe39f0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v2->f0x78_64)), 0xffffffff) != 0) {
                return;
            }
        }
    }
    sub_141460bb0(a1, 35); return;
}

uint64_t sub_144728290(struct s_144728290_0 *a1)
{
    return sub_14264a020(((struct s_14264a020_0 *)(a1->f0x0_64 + 0x2bc0)), ((void *)(a1->f0x8_64)));
}

int8_t sub_1447282b0(struct s_1447282b0_0 *a1, uint32_t a2)
{
    struct s_1447282b0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1447282b0_32 *)sub_144f80af0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144dd0a60(a2);
    if ((uint8_t)v2 != 0) {
        if (v1->f0x630_32 == 2) {
            return 1;
        }
    }
    if (__builtin_expect(!!(v1->f0x670_f32 >= *(float_u *)&g_149e4457c), 1)) {
        v3 = sub_1402eab70(a1->f0x5c_32);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144728310(struct s_144728310_0 *a1)
{
    uint32_t v1;
    struct s_144728310_32 *v2;
    struct s_144728310_33 *v3;
    void *v4;
    struct s_144728310_34 *v5;
    float v6;
    uint128_t v7, v8, v9, v10, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144728310_32 *)sub_144ef6310(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144728310_33 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)sub_144fcdfb0(v3->f0x88_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144728310_34 *)sub_141461b60(v1);
    if (v5 == NULL) {
        v6 = *(float_u *)&g_149e44638;
    } else {
        ((void (*)(FD_ANYARGS))sub_143b96790)(v5->f0x6120_64,   &v7);
        v6 = as_f32((uint32_t)v7);
    }
    sub_140d141e0(v4, &local_38);
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v8 = v_fsub32x4(local_48, local_38);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = (uint128_t)as_u32(v6 * v6);
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}

int8_t sub_144728400(uint32_t a1)
{
    struct s_144728400_32 *v1;
    struct s_144728400_33 *v2;
    uint8_t v3;

    v1 = (struct s_144728400_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = (struct s_144728400_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v2 = (struct s_144728400_33 *)sub_144fcdfb0(v2->f0x88_32);
        if (v2 != NULL) {
            v3 = 1;
            if (v2->f0x2b58_32 != 1) {
                v2 = NULL;
                return (uint8_t)(uint64_t)v2 & v3;
            }
            v2 = (struct s_144728400_33 *)VCALL(v2, 16)(v2);
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v3 = 0;
        return (uint8_t)(uint64_t)v2 & v3;
    }
    return 0;
}

void sub_144728460(struct class_14666eb90 *a1, struct s_144728460_1 *a2)
{
    void *v1, *v15;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v11, v13, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73;
    uint64_t v3;
    float v7, v12, v14, v19;
    uint32_t v32, v35, v47, v63;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    a1->f0x124_32 = 0;
    v1 = ((char *)((void *)a2)) + 0x2ad0;
    v2 = *(uint128_t *)v1;
    if ((a1->f0x661_8 & 8) != 0) {
        v3 = ((uint64_t)(sub_1451ad2b0(a2->f0x2a78_32)));
        if (v3 != 0) {
            local_b8 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_b8, &local_98);
            local_c8 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_c8, &local_a8);
            v4 = local_98;
            v2 = local_a8;
            v5 = v_shuffle32x4(v_fsub32x4(v2, v4), 0, 0, 1, 6, 3);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = *(float_u *)&g_14a020e48;
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (as_f32((uint32_t)v9) > v7 * v7) {
                v10 = rsqrtps(v9);
                v11 = (uint128_t)as_u32(f32_max_x86(f32_sqrt(as_f32((uint32_t)v9)) + -150.0f, v7));
                v2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5), v4);
            }
        }
    }
    v12 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2));
    if (a2->f0x2b58_32 == 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(a2,   &v13);
        v12 = as_f32((uint32_t)v13);
    }
    v14 = v12 - *(float_u *)&g_14a020e4c;
    v15 = ((char *)((void *)a1)) + 304;
    v16 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
    v17 = *(uint32_u *)&g_14a020e48;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v14 * v14;
    v20 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
    v21 = v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f80000000000000));
    v22 = v_fadd32x4(v21, u128(0x3f80000000000000, 0x3f800000));
    v23 = v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 6, 5), v_fsub32x4(v21, u128(0x3f80000000000000, 0x3f800000)), 5, 1, -1, 3);
    v24 = *(uint128_t *)v1;
    v25 = v_fmuladd32x4(v23, v18, v2);
    v26 = v_fsub32x4(v24, v25);
    v27 = v_fmul32x4(v26, v26);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v19) {
        v28 = v_fsub32x4(v25, v24);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v25 = v_fmuladd32x4(v20, v_fmul32x4(rsqrtps(v31), v28) & v_fcmp_olt32x4(0, v31), v24);
    }
    v32 = a1->f0x124_32;
    v33 = v_fmul32x4(v16, v23);
    v34 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
    v35 = v32 + 1;
    a1->f0x124_32 = v35;
    *(uint128_t *)(((char *)(v15)) + ((uint64_t)v32 << 4)) = v25;
    v36 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
    v37 = v_fadd32x4(v36, v34);
    v38 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v36), v37, 0, 4, 1, 5), v_shuffle32x4(v23, v37, 2, 1, 5, 7), 2, 1, 4, 6);
    v39 = *(uint128_t *)v1;
    v40 = v_fmuladd32x4(v38, v18, v2);
    v41 = v_fsub32x4(v39, v40);
    v42 = v_fmul32x4(v41, v41);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > v19) {
        v43 = v_fsub32x4(v40, v39);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v40 = v_fmuladd32x4(v20, v_fcmp_olt32x4(0, v46) & v_fmul32x4(rsqrtps(v46), v43), v39);
    }
    v47 = v32 + 2;
    v48 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
    a1->f0x124_32 = v47;
    *(uint128_t *)(((char *)(v15)) + ((uint64_t)v35 << 4)) = v40;
    v49 = v_fmul32x4(v16, v38);
    v50 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
    v51 = v_fadd32x4(v48, v50);
    v52 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v50, v48), v51, 0, 4, 1, 5), v_shuffle32x4(v38, v51, 2, 1, 5, 7), 2, 1, 4, 6);
    v53 = *(uint128_t *)v1;
    v54 = v_fmuladd32x4(v52, v18, v2);
    v55 = v_fsub32x4(v53, v54);
    v56 = v_fmul32x4(v55, v55);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) > v19) {
        v57 = v_fsub32x4(v54, v53);
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v54 = v_fmuladd32x4(v20, v_fcmp_olt32x4(0, v60) & v_fmul32x4(rsqrtps(v60), v57), v53);
    }
    v61 = v_fmul32x4(v16, v52);
    v62 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52);
    v63 = v32 + 3;
    a1->f0x124_32 = v63;
    *(uint128_t *)(((char *)(v15)) + ((uint64_t)v47 << 4)) = v54;
    v64 = v_shuffle32x4(v61, v61, 1, 0, 7, 7);
    v65 = v_fadd32x4(v62, v64);
    v66 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v64, v62), v65, 0, 4, 1, 5), v_shuffle32x4(v52, v65, 2, 1, 5, 7), 2, 1, 4, 6), v18, v2);
    v67 = *(uint128_t *)v1;
    v68 = v_fsub32x4(v67, v66);
    v69 = v_fmul32x4(v68, v68);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) > v19) {
        v70 = v_fsub32x4(v66, v67);
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v66 = v_fmuladd32x4(v_fcmp_olt32x4(0, v73) & v_fmul32x4(rsqrtps(v73), v70), v20, v67);
    }
    a1->f0x124_32 = v32 + 4;
    *(uint128_t *)(((char *)(v15)) + ((uint64_t)v63 << 4)) = v66;
    return;
}

int32_t sub_144728960(struct class_14666eb90 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144728ba0(v1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144728bc0(a1) == 0), 0)) {
            v2 = sub_141465c10(v1);
            return sub_14575fae0((uint32_t)v2);
        }
    }
    return 0;
}

uint64_t sub_1447289b0(struct s_1447289b0_0 *a1)
{
    struct s_1447289b0_32 *v1;
    struct s_1447289b0_33 *v2;

    v1 = (struct s_1447289b0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1447289b0_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   != 0) {
            if ((uint8_t)sub_142f56520(v2->f0x58_32, v2->f0xe0_32) == 0) {
                return sub_145d22910(a1);
            }
        }
    }
    return 0;
}

int8_t sub_144728a10(struct s_144728a10_0 *a1)
{
    struct s_144728ac0_1 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144728ac0_1 *)sub_140bde960(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_38);
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_48);
        v3 = v_fsub32x4(local_38, local_48);
        sub_144728ac0(&local_58, v1);
        v4 = v_shuffle32x4(v_fmul32x4(v3, local_58), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v2;
}

void sub_144728ac0(void *a1, struct s_144728ac0_1 *a2)
{
    struct s_144728ac0_1 *v1;

    v1 = (struct s_144728ac0_1 *)sub_144dd7510(a2->f0x9c_32);
    sub_144728af0(a1, ((struct s_140001440_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2))); return;
}

void sub_144728af0(void *a1, struct s_144728af0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_28;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_28);
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = local_28;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(rsqrtps(v9), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1));
    return;
}

int8_t sub_144728ba0(uint32_t a1)
{
    bool v1;

    v1 = sub_144dd7510(a1) != 0;
    return v1;
}

int32_t sub_144728bc0(struct class_14666eb90 *a1)
{
    uint32_t v1;

    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        v1 = 0;
    } else {
        v1 = (a1->f0xca_8 & 1) == 0;
    }
    return v1;
}

int32_t sub_144728be0(uint32_t a1, uint8_t a2)
{
    struct s_144728be0_32 *v1;
    uint32_t v2;
    struct s_144728be0_33 *v3;

    v1 = (struct s_144728be0_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_144728be0_33 *)sub_144fe39f0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 1;
        } else if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v3->f0x78_64)), 0xffffffff) == 0) {
            v2 = 1;
        } else {
            v2 = a2 ^ 1;
        }
    }
    return v2;
}

int32_t sub_144728c30(struct class_14666eb90 *a1)
{
    uint32_t v1, v3;
    struct s_144728c30_32 *v2;

    if (a1->f0x68_32 == 0) {
        return 1;
    }
    if (a1->f0x20_64 == 0) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144729680(a1->f0xd4_32) != 0), 0)) {
        return 1;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144728ba0(v1) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1447291b0(v1) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1447291e0(v1) != 0) {
        return 1;
    }
    v2 = (struct s_144728c30_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144729250(v2) != 0) {
        v3 = 1;
    } else {
        if ((uint8_t)sub_140005970(a1->f0x660_16) != 0) {
            if ((uint8_t)sub_144729480(v2->f0x9c_32, *(uint32_u *)&g_14a020e7c) != 0) {
                return 2;
            }
        }
        v3 = 0;
    }
    return v3;
}

int32_t sub_144728ce0(struct class_14666eb90 *a1)
{
    uint16_t v1;
    struct s_144728ce0_32 *v2;
    struct s_144728ce0_33 *v3;
    struct s_14513ba80_0 *v4;

    v1 = a1->f0x660_16;
    if ((uint8_t)sub_140005970(v1) == 0) {
        if (((uint8_t)(((uint32_t)v1 >> 8) & 1) | (uint8_t)sub_14050f8e0(v1)) != 1) goto L_b4;
    }
    v2 = (struct s_144728ce0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1447293f0(v2) != 0) {
        return 2;
    }
    if ((uint8_t)sub_144729480(v2->f0x9c_32, *(uint32_u *)&g_14a020e80) != 0) {
        return 2;
    }
L_b4:
    v3 = (struct s_144728ce0_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14513ba80_0 *)sub_144f85630(v3->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_140272070(v4, 0, 11) != 0) {
            return 2;
        }
    }
    return 0;
}

int32_t sub_144728d90(struct class_14666eb90 *a1)
{
    uint32_t v1, v4;
    struct s_144728d90_33 *v2;
    struct s_144728d90_34 *v3;
    struct s_144728d90_32 *v5;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_144728d90_33 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_144728d90_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v3->f0x78_64)), 0xffffffff) == 0), 1)) {
        return 1;
    }
    if ((uint8_t)sub_1447291b0(v1) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1447291e0(v1) != 0) {
        v4 = 1;
    } else if ((uint8_t)sub_140005970(a1->f0x660_16) == 0) {
        v4 = 1;
    } else {
        v5 = (struct s_144728d90_32 *)a1->f0x10_64;
        if ((uint8_t)sub_144729250(v5) != 0) {
            v4 = 2;
        } else {
            v4 = (uint32_t)(uint8_t)sub_144729350(v5->f0x9c_32) << 1;
        }
    }
    return v4;
}

int32_t sub_144728e30(struct class_14666eb90 *a1)
{
    struct s_144728e30_33 *v1;
    struct s_144728e30_34 *v2;
    uint64_t v3;
    uint128_t v4, v5, v7;
    float v6;

    v1 = (struct s_144728e30_33 *)sub_144ef6310(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_144728e30_34 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_144fcdfb0(v2->f0x88_32)));
            if (v3 != 0) {
                v4 = v_fsub32x4(*(uint128_t *)(v3 + 0x2ad0), *(uint128_u *)(((char *)((void *)a1)) + 1472));
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = *(float_u *)&g_14a020df0;
                v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= v6 * v6) {
                    return 1;
                }
            }
        }
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        return 2;
    }
    return ((uint32_t)a1->f0xca_16 << 1) & 2;
}

int32_t sub_144728ed0(struct class_14666eb90 *a1)
{
    struct s_144728ed0_32 *v1;
    struct s_144728ed0_33 *v2;
    uint8_t v3;
    void *v4;
    struct s_144728ed0_34 *v5;
    struct s_142f22580_0 *v6;
    uint128_t v7, v8, v10;
    float v9;
    int32_t v11, v14, v17;
    struct s_144728ed0_35 *v12;
    uint64_t v13, v15, v18, v19;
    struct s_144728ed0_36 *v16;
    uint8_t local_148[296];

    v1 = (struct s_144728ed0_32 *)a1->f0x10_64;
    v2 = (struct s_144728ed0_33 *)sub_144ef6310(v1->f0x9c_32);
    v3 = 1;
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_144728ed0_34 *)sub_144fce000(v2->f0x14_32);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = (void *)sub_140f371e0(v5->f0x88_32);
            if (__builtin_expect(!!(v4 != NULL), 1)) {
                v6 = (struct s_142f22580_0 *)VCALL(v4, 40)(v4);
                if (v6 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_142f22580(v6) != 0), 0)) {
                        return 0;
                    }
                }
                v7 = v_fsub32x4(*(uint128_t *)(((char *)(v4)) + 0x2ad0), *(uint128_u *)(((char *)((void *)a1)) + 1472));
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = *(float_u *)&g_14a020df0;
                v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= v9 * v9) {
                    return 1;
                }
                v3 = 0;
            }
        }
    }
    v11 = a1->f0x68_32;
    if (v11 == 0) {
        return 2;
    }
    if (a1->f0x20_64 == 0) {
        return 2;
    }
    if ((a1->f0xca_8 & 1) == 0) {
        if (v3 != 0) {
            return 0;
        }
        v12 = (struct s_144728ed0_35 *)VCALL(v4, 40)(v4);
        if (v12 != NULL && (int8_t)v12->f0x15b0_8 < 0) {
            if ((uint8_t)sub_142f22530(((struct s_14113d8d0_0 *)(v12)), v1) == 0) {
                return 3;
            }
            if (sub_14574ae10(((struct s_14113d8d0_0 *)(v12)), 0, 0) == 0) {
                return 3;
            }
        }
        return 0;
    }
    if (v11 < 1) {
        return 2;
    }
    v13 = (uint64_t)(uint32_t)v11 + 1;
    v14 = 0;
    do {
        v15 = *(uint64_u *)(((char *)((void *)a1)) + (v13 << 3) + 16);
        if (v15 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v14 << 3) + 32) = v15;
            v14 = v14 + 1;
        }
        v13 = v13 - 1;
    } while (v13 > 1);
    if (v14 == 0) {
        return 2;
    }
    for (;;) {
        v16 = ((struct s_144728ed0_36 *)(*(ptr_u *)(local_148 + ((int64_t)v14 << 3) + 24)));
        if ((v16->f0xd0_32 & 0x7ff) == 77) break;
        v17 = v16->f0x68_32;
        v14 = v14 - 1;
        if (v17 < 1) goto continue_b28;
        v18 = (int64_t)v17 + 1;
        do {
            v19 = *(uint64_u *)(((char *)((void *)v16)) + (v18 << 3) + 16);
            if (v19 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v14 << 3) + 32) = v19;
                v14 = v14 + 1;
            }
            v18 = v18 - 1;
        } while (v18 > 1);
    continue_b28:
        if (v14 == 0) {
            return 2;
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144729150)(v16, 255)   != 0) {
        return 3;
    }
    return 2;
}

int32_t sub_1447290b0(struct class_14666eb90 *a1)
{
    void *v1;
    uint128_t v2, v3, v5;
    float v4;

    v1 = (void *)sub_141460b70(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            return 3;
        }
        v2 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 0x2ad0), *(uint128_u *)(((char *)((void *)a1)) + 1472));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = *(float_u *)&g_14a020df0;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= v4 * v4) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144729130(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_145e6d620(a1) ^ 1;
    return v1;
}

int8_t sub_144729150(struct s_144729150_0 *a1)
{
    struct s_144729150_32 *v1;
    struct s_144729150_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_144729150_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144729150_33 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v2->f0xca_8 & 1) != 0) {
        v3 = v1->f0x9c_32;
        if ((*(uint8_t *)(sub_144fa1860(v3) + 3658) & 8) != 0) {
            v4 = sub_144e58980(v3);
            if (v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1447291b0(uint32_t a1)
{
    struct s_1447291b0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1447291b0_32 *)sub_140bde960(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144dd7510(v1->f0x9c_32);
        v2 = v3 != 0;
    }
    return v2;
}

int8_t sub_1447291e0(uint32_t a1)
{
    struct s_1447291e0_32 *v1;
    struct s_1447291e0_33 *v2;
    uint128_t v3, v5;
    float v4;
    uint128_t local_18;

    v1 = (struct s_1447291e0_32 *)sub_140bde960(a1);
    if (v1 != NULL) {
        v2 = (struct s_1447291e0_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_18);
            v3 = local_18;
            v4 = *(float_u *)&g_14a020e74;
            v5 = v_fmul32x4(v3, v3);
            return v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        }
    }
    return 0;
}

int8_t sub_144729250(struct s_144729250_0 *a1)
{
    uint32_t v1;
    struct s_144729250_32 *v2, *v5, *v6;
    uint8_t v3;
    struct s_144729250_0 *v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144729250_32 *)sub_140bde960(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_144729250_0 *)sub_144dd7510(v1);
        v5 = (struct s_144729250_32 *)sub_144dd7510(v2->f0x9c_32);
        v6 = v5 == NULL ? v2 : v5;
        local_58 = *(uint128_t *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)a1) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v7 = *(uint128_t *)(((char *)((void *)v6)) + 80);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(local_38, local_48), v7), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v3 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v3;
}

int8_t sub_144729350(uint32_t a1)
{
    struct s_144729350_32 *v1;
    struct s_144729350_33 *v2;
    struct s_144729350_34 *v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144729350_32 *)sub_144dd7510(a1);
    if (v1 != NULL) {
        v2 = (struct s_144729350_33 *)sub_140bde960(a1);
        if (v2 != NULL) {
            v3 = (struct s_144729350_34 *)sub_144dd7510(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_38);
                v4 = local_38;
                v5 = v_fmul32x4(v4, v4);
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_48);
                v6 = local_48;
                v7 = v_fmul32x4(v6, v6);
                return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            }
        }
    }
    return 0;
}

int8_t sub_1447293f0(struct s_1447293f0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_140bde960(a1->f0x9c_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v3 = v_fsub32x4(local_38, local_28);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = (v_fcmp_uge32x4(u128(0x4584080045840800, 0x4584080045840800), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v2;
}

int8_t sub_144729480(uint32_t a1, float a2)
{
    struct s_144729480_32 *v1;
    struct s_144729480_33 *v2;
    struct s_144729480_34 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18;
    float v15, v19, v20;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144729480_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144729480_33 *)sub_140bde960(a1);
    if (v2 != NULL) {
        v3 = (struct s_144729480_34 *)sub_144dd7510(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_68);
            v4 = local_68;
            v5 = v_fmul32x4(v4, v4);
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = rsqrtps(v7);
            v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_78);
            v10 = local_78;
            v11 = v_fmul32x4(v10, v10);
            v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = rsqrtps(v13);
            v15 = as_f32((uint32_t)v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), v9));
            if (!(0.0f >= v15)) {
                local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_a8, &local_88);
                local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_b8, &local_98);
                v16 = v_fsub32x4(local_98, local_88);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                v20 = as_f32(rsqrtss(as_u32(v19)));
                return a2 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32))) / v15;
            }
        }
    }
    return 0;
}

int8_t sub_144729680(float a1)
{
    return a1 > *(float_u *)&g_14a020e70;
}

struct class_14666f910 *class_14666f910::ctor(uint64_t a2)
{
    struct s_144729690_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14666f910_vtbl *)((void *)&g_14666f910));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 280)));
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 312)))->ctor_5();
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_64 = 0x1ffff;
    if (a2 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x1d8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    *(v256_u *)(((char *)((void *)this)) + 509) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_8 = 1;
    this->f0x250_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 568) = 0;
    this->f0x248_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x50;
    if ((*(uint8_t *)&g_14a95501a & 1) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955018, 0x10000);
    }
    if ((*(uint8_t *)&g_14a95509a & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955098, 0x10000);
    }
    return this;
}

struct class_14666f910 *class_14666f910::deleting_dtor(uint32_t a2)
{
    struct s_1447297c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 280)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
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

struct class_14666f910 *class_14666f910::vf4()
{
    struct s_1447298a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15;
    bool v6;
    uint32_t v7, v11, v13, v14;
    void *v9;
    struct class_14666f910 *v10;
    struct s_1447298a0_33 *v12;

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
            v10 = ((struct class_14666f910 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x1d8_32;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) == 0) {
                    if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                        v15 = v13 * v12->f0x8_32 + v12->f0x0_64;
                        ((struct class_14666f910 *)(v10))->ctor(v15);
                        return v10;
                    }
                }
            }
            v15 = 0;
            ((struct class_14666f910 *)(v10))->ctor(v15);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14666f910::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            ((struct class_1466c6240 *)((struct class_1466c6240 *)this))->vf141();
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_144729cf0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144729b10(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144729e70(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144729d40(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14666f910::vf28()
{
    uint32_t v1, v2, v4;
    struct s_144729a20_32 *v3;

    v1 = this->f0x1d8_32;
    if (v1 == 0x1ffff) {
        v2 = 1;
    } else {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 1;
        } else {
            v2 = v3->f0x0_64 == 0;
        }
    }
    return v2;
}

uint64_t class_14666f910::vf31()
{
    uint32_t v1, v3;
    struct s_140439150_0 *v2;
    uint64_t v4;
    struct s_140264ac0_0 *v5;
    uint8_t local_11;

    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 280)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_140439150_0 *)sub_144eda820(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140439150(v2, 1, 4, -1.0f, 0);
        v3 = *(uint32_u *)(this->f0x10_64 + 156);
    }
    v4 = sub_144e6ea40(v3);
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
        local_11 = 0;
        v4 = sub_140264ac0(v5, 0x4f6b4097, &local_11, 0x8000);
    }
    return v4;
}

void sub_144729b10(struct class_14666f910 *a1)
{
    uint32_t v1;
    struct s_14529f360_0 *v2;
    struct s_1411e4d90_1 *v3;
    uint64_t v4, v9, v10;
    struct s_140264ac0_0 *v5;
    uint8_t v6;
    uint16_t v7;
    void *v8, *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint8_t local_818[8];
    uint64_t local_468;
    uint8_t local_460[32];
    uint8_t local_388[864];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x248_8 == 0) {
        local_8b8 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        v3 = (struct s_1411e4d90_1 *)&g_149e44138;
    } else {
        v4 = sub_144e6ea40(v1);
        if (v4 == 0) {
            local_8b8 = *(uint128_t *)(((char *)((void *)a1)) + 496);
            v3 = (struct s_1411e4d90_1 *)&g_14a954e50;
        } else {
            v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
            *(uint8_t *)local_818 = 0;
            sub_140264ac0(v5, 0x4f6b4097, local_818, 0x8000);
            v6 = a1->f0x248_8 & 1;
            local_8b8 = *(uint128_t *)(((char *)((void *)a1)) + 496);
            if (v6 == 0) {
                v3 = (struct s_1411e4d90_1 *)&g_149e44138;
            } else {
                v3 = (struct s_1411e4d90_1 *)&g_14a954e50;
            }
        }
    }
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(v3, &local_8b8);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_818)), 0xc24a783b);
    *(uint64_u *)&local_460[24] = (*(uint64_u *)&local_460[24] & 0xfffffffffbfffbef) | 0x4000010;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_1461bf888 *)(local_8a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v7 = *(uint16_u *)&local_460[18];
    if (v7 != 0) {
        v8 = *(ptr_u *)&local_460[8];
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                sub_1450cb0e0(v12, v11);
            }
            v10 = v10 + 8;
            *(uint64_u *)v11 = 0;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v13 != NULL) {
        sub_1450cb0e0(v13, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v14 = (struct s_1450cb0e0_0 *)local_468;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_468);
    }
    return;
}

void sub_144729cf0(struct class_14666f910 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    return;
}

void sub_144729d40(struct class_14666f910 *a1)
{
    uint64_t v1, v4, v6;
    float v2, v3;
    uint32_t v5;
    struct s_140264ac0_0 *v7;
    struct s_140439150_0 *v8;
    uint8_t v9;
    uint8_t local_29;
    uint8_t local_28;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_149e44114;
    v3 = *(float_u *)&g_149e44110;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x250_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3) * 1000.0f;
    v5 = *(uint32_u *)(a1->f0x10_64 + 156);
    v6 = sub_144e6ea40(v5);
    if (v6 != 0) {
        v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
        v8 = (struct s_140439150_0 *)sub_144eda820(v5);
        if (v8 != NULL) {
            sub_140439150(v8, 0, 4, -1.0f, 0);
        }
        local_28 = 1;
        sub_140264ac0(v7, 0x4f6b4097, &local_28, 0x8000);
    }
    a1->f0x254_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x214_32 = (uint32_t)sub_144729fb0(a1);
    sub_14472a1f0(a1, &local_28, &local_29);
    sub_1451b9ca0(((char *)((void *)a1)) + 480, &local_28);
    v9 = local_29;
    if (a1->f0x248_8 != v9) {
        a1->f0x248_8 = v9;
    }
    sub_14472a390(a1); return;
}

void sub_144729e70(struct class_14666f910 *a1)
{
    void *v1;
    struct s_144729e70_32 *v2;
    uint64_t v3;
    uint128_t local_f38;
    uint8_t local_f28[16];
    uint8_t local_f18[3828];

    *(uint64_u *)local_f18 = 0xffffffff;
    *(uint32_u *)&local_f18[8] = 0;
    *(uint128_t *)&local_f18[16] = 0;
    *(uint32_u *)&local_f18[1568] = 64;
    *(v256_u *)&local_f18[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f18[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f18[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f18[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&local_f18[1584] = 1;
    *(uint32_u *)&local_f18[1716] = 0;
    *(uint32_u *)&local_f18[3824] = 0;
    if ((a1->f0x134_8 & 4) != 0) {
        v1 = ((char *)((void *)a1)) + 280;
        if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v1)), ((struct s_1411dd820_1 *)(local_f18))) != 0) {
            if (*(uint32_u *)&local_f18[4] == 2) {
                v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_f38 = *(uint128_t *)(v2->f0x0_64 + (a1->f0x1d8_32 & 0x1ffff) * v2->f0x8_32 + 112);
                sub_144dc3790(&local_f38, local_f28);
                sub_1451b9ca0(((char *)((void *)a1)) + 480, local_f28);
                if (a1->f0x248_8 == 0) {
                    a1->f0x248_8 = 1;
                }
            }
            sub_140c47c80(((struct s_1403fb050_0 *)(v1)));
        }
    }
    v3 = sub_144dc06c0(a1->f0x254_32);
    if ((float)(int64_t)(uint64_t)(uint32_t)v3 > a1->f0x250_f32 && (a1->f0x134_8 & 4) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    return;
}

float sub_144729fb0(struct class_14666f910 *a1)
{
    uint64_t v1, v3, v4;
    float v2, v5, v7, v9, v11, v15, v16, v17, v19, v20, v22, v24;
    uint128_t v6, v8, v10, v13, v14, v18, v21, v23, v25;
    uint32_t v12;
    uint128_t local_98;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_149e44120;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (*(float_u *)&g_149e44124 - v2) * 3.051851e-5f, v2);
    if (((uint32_t)v4 & 0x7fff) < 0x3fff) {
        v6 = (uint128_t)as_u32(f32_fma(-0.017453292f, v5, -0.0f));
    } else {
        v6 = (uint128_t)as_u32(v5 * 0.017453292f);
    }
    v7 = as_f32((uint32_t)v6) + a1->f0x214_f32;
    v8 = insert128(v6, as_u32(v7), 0, 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, 0xc0490fdb));
    v10 = fmodf(v9 + v7, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = a1->f0x1d8_32;
    v13 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    v14 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v7), v8, v13), v13);
    local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
    v15 = as_f32((uint32_t)sub_14472a410(&local_98, v12));
    v16 = as_f32((uint32_t)v14) - v15;
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, 0xc0490fdb));
    v18 = fmodf(v17 + v16, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.017453292f * *(float_u *)&g_149e44128), 1)) {
        v20 = as_f32((uint32_t)v6) + v15;
        v21 = insert128(v6, as_u32(v20), 0, 32);
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v23 = fmodf(v22 + v20, 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
        v14 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v20), v21, v25), v25);
    }
    return as_f32((uint32_t)v14);
}

void sub_14472a1f0(struct class_14666f910 *a1, void *a2, void *a3)
{
    struct s_14472a1f0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v13, v14, v15;
    float v3, v9, v12;
    uint64_t v8, v10;
    int32_t v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint8_t *)a3 = 0;
    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_78, &local_98);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_88 = *(uint128_t *)(v1->f0x0_64 + (a1->f0x1d8_32 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_88, &local_a8);
    v2 = local_98;
    v3 = *(float_u *)&g_149e4411c;
    v4 = v_fsub32x4(local_a8, v2);
    v5 = (uint128_t)as_u32(v3 * v3);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint8_t *)a3 = 1;
        *(uint128_t *)a2 = local_a8;
    } else {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = *(float_u *)&g_149e44118;
        v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        v11 = a1->f0x214_32;
        *(uint128_t *)a2 = local_98;
        v12 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), (v3 - v9) * 3.051851e-5f, v9);
        v13 = sinf(v11);
        v14 = v_shuffle32x4(insert128(v13, as_u32(f32_fma(-v12, as_f32((uint32_t)v13), as_f32((uint32_t)v2))), 0, 32), *(uint128_u *)a2, 0, 1, 6, 7);
        v15 = cosf(v11);
        *(uint128_t *)a2 = v_shuffle32x4(v14, insert128(v15, as_u32(f32_fma(v12, as_f32((uint32_t)v15), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3);
    }
    return;
}

void sub_14472a390(struct class_14666f910 *a1)
{
    void *v1;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[176];

    local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    v1 = (void *)a1->f0x10_64;
    local_108 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_108, local_f8);
    sub_140eda650(((struct s_140eda650_0 *)(local_d8)), v1, local_f8, &local_e8);
    sub_140edb250(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 280)), ((struct s_140edb250_1 *)(local_d8)));
    return;
}

float sub_14472a410(void *a1, uint32_t a2)
{
    struct s_14472a410_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_28);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_58 = *(uint128_t *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_58, &local_38);
    v2 = local_28;
    v3 = local_38;
    v4 = v_fsub32x4(v3, v2);
    return atan2f(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
}

struct class_1466705f0 *class_1466705f0::ctor()
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_1466705f0_vtbl *)((void *)&g_1466705f0));
    *(ptr_u *)v1 = (void *)&g_146670a10;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->f0x120_64 = (uint64_t)&g_1466dff70;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 336)));
    this->f0x158_16 = 0;
    ((struct class_1465f6470 *)((struct class_1465f6470 *)((uint64_t)this + 352)))->ctor(*(uint32_u *)&g_149e44214);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 528)))->ctor_5();
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_64 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 752) = v256(0, 0, 0, 0);
    this->f0x310_32 = 0xffffffff;
    this->f0x380_8 = 0;
    this->f0x384_32 = 0;
    this->f0x388_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 792) = 0;
    this->f0x328_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 829) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 848) = 0;
    this->f0x360_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 872) = 0;
    this->f0x378_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x4d;
    if ((*(uint8_t *)&g_14a955019 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955018, 8192);
    }
    if ((*(uint8_t *)&g_14a955099 & 0x20) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955098, 8192);
    }
    return this;
}

uint64_t class_1465304f0::class_1466705f0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_1466705f0 *)((struct class_1466705f0 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

struct class_1466705f0 *class_1466705f0::deleting_dtor(uint32_t a2)
{
    struct s_14472a630_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14472a700(this);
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

void sub_14472a700(struct class_1466705f0 *a1)
{
    struct s_14472a700_32 *v1;
    int16_t v2;
    uint64_t v3, v4;

    ((struct class_1465f6450 *)((struct class_1465f6450 *)((uint64_t)a1 + 352)))->dtor();
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 336)));
    a1->f0x120_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x138_64 != 0) {
        v1 = (struct s_14472a700_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 288)));
        if (v1 != NULL) {
            v2 = a1->f0x130_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v3 << 2)), a1->f0x138_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x130_16 = 0;
    a1->f0x140_64 = 0;
    a1->f0x120_64 = (uint64_t)&g_146187b70;
    if (a1->f0x132_16 != 0) {
        v4 = a1->f0x128_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

struct class_1466705f0 *class_1466705f0__vf4(void)
{
    struct s_14472a7e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466705f0 *v10;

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
            v10 = ((struct class_1466705f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466705f0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466705f0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 15), 0)) {
            v1 = 1;
        L_b72:
            return v1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14472b090(this);
            L_b71:
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_14472b430(this);
                return 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
            L_b29:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14472b810(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14472b470(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14472bb90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14472b9c0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14472bcb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14472bc60(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14472beb0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14472bd90(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14472c3b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14472bf40(this);
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14472c470(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14472c460(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14472c780(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14472c510(this);
            return 0;
        case 9:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14472cd80(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14472cc60(this);
            return 0;
        case 10:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14472cf00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14472ce10(this);
            return 0;
        case 11:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14472d340(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14472cf90(this);
            return 0;
        case 12:
            if (a3 == 2) {
                sub_14472d6b0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14472d5e0(this);
                return 0;
            }
            if (a3 != 0) {
                v1 = 0;
                goto L_b72;
            }
            sub_14472d3b0(this);
            goto L_b71;
        case 13:
            if (a3 == 2) {
                v1 = 0;
                goto L_b29;
            }
            if (a3 == 1) {
                sub_14472d940(this);
                goto L_b71;
            }
            if (a3 != 0) {
                v1 = 0;
                goto L_b72;
            }
            sub_14472d6d0(this);
            goto L_b71;
        case 14:
            break;
        case 15:
            if (a3 == 1) {
                v1 = 1;
                goto L_b72;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
        goto L_b72;
    }
    v1 = 0;
    goto L_b29;
}

int32_t class_1466705f0::vf28()
{
    uint64_t v1, v7;
    uint32_t v2, v4, v8;
    struct s_14472ab20_33 *v3;
    struct s_14472ab20_34 *v5;
    struct s_14472ab20_35 *v6;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        if (this->f0x1e4_8 == 1) {
            ((struct class_1465f6470 *)((struct class_1465f6470 *)((uint64_t)this + 352)))->vf1();
        }
        v1 = this->f0x10_64 + 156;
        v2 = *(uint32_u *)v1;
        v3 = (struct s_14472ab20_33 *)sub_144dd7540(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = (struct s_14472ab20_34 *)v3->f0x8f8_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v4 = v2;
            } else {
                v6 = (struct s_14472ab20_35 *)sub_144e591d0(v5->f0x9c_32);
                if (v6 == NULL) {
                    v4 = v2;
                } else {
                    v6->f0x40_32 = *(uint32_u *)&g_149e44224;
                    v4 = *(uint32_u *)v1;
                }
            }
        }
        v7 = sub_144f3aef0(v4);
        if (v7 == 0) {
            v8 = 0;
        } else {
            sub_145478af0(((void *)(v7 + 16)), 123, *(uint32_u *)&g_14abbef40);
            v8 = 0;
        }
    } else if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(this)), 114) != 0) {
        v8 = 1;
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143b7f580)(this, 114)   == 0) {
        v8 = 0;
    } else {
        sub_14472afb0(this);
        v8 = 0;
    }
    return v8;
}

uint64_t class_1466705f0::vf31()
{
    struct s_142f22c60_0 *v1;
    struct s_14472ac00_32 *v2;

    v1 = (struct s_142f22c60_0 *)sub_141b3e290(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_14472aef0(this, 0);
        sub_142f22c60(v1, ((void *)(this->f0x10_64)));
    }
    v2 = (struct s_14472ac00_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14472ac00_32 *)sub_144dd7540(v2->f0x9c_32);
    if (v2 != NULL) {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v2)) + 2296)));
        if (v2 != NULL) {
            v2 = (struct s_14472ac00_32 *)sub_144e591d0(v2->f0x9c_32);
            if (v2 != NULL) {
                *(uint32_u *)(((char *)((void *)v2)) + 64) = 0x3f800000;
            }
        }
    }
    return (uint64_t)v2;
}

void class_1466705f0::vf33()
{
    struct s_14472ac80_32 *v1;

    v1 = (struct s_14472ac80_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_141102960(v1->f0x9c_32) != 0) {
            sub_14472ae10(this); return;
        }
    }
    return;
}

void class_1466705f0::vf126()
{
    sub_14472acd0(this); return;
}

void sub_14472acd0(struct class_1466705f0 *a1)
{
    uint64_t v1, v6, v7, v8;
    void *v2, *v3, *v11;
    struct s_14472acd0_32 *v4;
    int16_t v5, v10;
    struct s_14542dfb0_0 *v9;

    v1 = a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 288;
    v3 = ((char *)((void *)a1)) + 256;
    if (a1->f0x138_64 != 0) {
        v4 = (struct s_14472acd0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v4 != NULL) {
            v5 = a1->f0x130_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v6 << 2)), a1->f0x138_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x130_16 = 0;
    a1->f0x140_64 = v1;
    a1->f0x138_64 = (uint64_t)v3;
    if (a1->f0x132_16 == 0) {
        v7 = a1->f0x128_64;
        v8 = sub_144d9c140(4, 4);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x132_16 = 1;
        a1->f0x128_64 = v8;
        if (a1->f0x138_64 == 0) {
            return;
        }
    }
    v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v9 == NULL) {
        return;
    }
    v11 = (void *)a1->f0x128_64;
    v10 = a1->f0x130_16;
    a1->f0x130_16 = v10 + 1;
    *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = 165;
    sub_1453b9a10(v9, 165, a1->f0x138_64); return;
}

void sub_14472ae10(struct class_1466705f0 *a1)
{
    struct s_141dbf200_0 *v1;

    sub_14472ae50(a1);
    v1 = (struct s_141dbf200_0 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_141dbf200(v1); return;
}

void sub_14472ae50(struct class_1466705f0 *a1)
{
    struct s_1403e6780_0 *v1;
    uint64_t v2;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = sub_1403e6780(v1, 0);
        if (v2 != 0) {
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            *(ptr_u *)local_38 = a1;
            *(uint64_u *)&local_38[8] = v2;
            *(ptr_u *)local_28 = local_38;
            *(ptr_u *)&local_28[8] = (void *)sub_14472aed0;
            *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    return;
}

uint64_t sub_14472aed0(struct s_14472aed0_0 *a1)
{
    struct s_14472aed0_32 *v1;

    v1 = (struct s_14472aed0_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return ((uint64_t)(sub_140997760(((void *)(a1->f0x8_64 + 32)), ((void *)(v1->f0x10_64)), 0)));
}

void sub_14472aef0(struct class_1466705f0 *a1, uint8_t a2)
{
    struct s_14472aef0_33 *v1;
    uint8_t v2;

    if (a1->f0x148_64 == 0) {
        return;
    }
    sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    v1 = (struct s_14472aef0_33 *)a1->f0x148_64;
    if (a2 == 0) {
        v2 = v1->f0x70_8;
        if ((v2 & 2) != 0) {
            v1->f0x70_8 = v2 & 0xfd;
        }
    } else {
        sub_142f22380(v1);
    }
    a1->f0x148_64 = 0;
    return;
}

int32_t sub_14472af50(uint32_t a1)
{
    uint64_t rbx;
    struct s_14472af50_32 *v1;
    uint32_t v2, v4;
    struct s_14472af50_33 *v3;
    void *v5;

    v1 = (struct s_14472af50_32 *)sub_144ef6310(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14472af50_33 *)sub_144fce000(v1->f0x14_32);
    if (v3 != NULL) {
        v4 = v3->f0x88_32;
        if ((uint8_t)sub_1403f15c0(v3->f0x58_32, v4) != 0) {
            v5 = (void *)sub_144fcdfb0(v4);
            if (v5 != NULL) {
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(VCALL(v5, 39)(v5)   == 0);
            }
        }
    }
    return v2;
}

void sub_14472afb0(struct class_1466705f0 *a1)
{
    int32_t v1, v3, v7;
    uint64_t v2, v4, v8, v9;
    struct s_14472afb0_32 *v5;
    uint32_t v6;
    uint8_t local_138[32];
    uint8_t local_118[160];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = ((struct s_143b7f580_32 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24)));
        v6 = v5->f0xd0_32;
        if (__builtin_expect(!!((v6 & 0x7ff) == 114), 0)) {
            if ((uint8_t)sub_1454167c0(v6, v5->f0x6a0_32, ((uint64_t)v5 & 0xffffffffffffff00) | 1) != 0) break;
            sub_141134ca0(((struct s_141134ca0_0 *)(local_118)));
            *(uint64_u *)&local_118[152] = 0x50000000d;
            sub_141187220(((struct s_140e5e5d0_1 *)(local_118)), *(uint32_u *)(a1->f0x10_64 + 156));
            break;
        }
        v7 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v7 < 1) continue;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)(((char *)((void *)v5)) + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v9;
                v3 = v3 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    }
    return;
}

void sub_14472b090(struct class_1466705f0 *a1)
{
    uint64_t v1, v9, v13, v18, v22, v27;
    struct s_14472b090_32 *v2;
    uint32_t v3, v7, v20, v23, v25, v26, v29;
    struct s_14472b090_34 *v4;
    bool v5;
    struct s_143853d00_0 *v6;
    uint16_t v8, v21;
    struct s_14472b090_36 *v10;
    struct s_141772a00_0 *v11;
    struct s_14472b090_37 *v12;
    uint8_t v14, v15, v16, v17, v30;
    struct s_14472b090_38 *v19;
    struct s_14472b090_40 *v24;
    struct s_14472b090_39 *v28;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = 14;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_14472b090_32 *)a1->f0x10_64;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14472e3d0)(a1, 14)   != 0) {
        sub_14472e450(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_142e8f290(((struct s_142e8f290_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 16))), v2) != 0), 1)) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14472b090_34 *)sub_144dd7540(v3);
    v5 = v4 == NULL;
    if (v5) {
        v6 = NULL;
    } else {
        v6 = (struct s_143853d00_0 *)v4->f0x8f8_64;
    }
    if ((*(uint8_t *)(sub_144fa1860(v3) + 3658) & 8) == 0) {
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = v3;
            goto L_b22;
        }
        if ((uint8_t)sub_1451a5a90(v6) == 0) {
            v7 = v3;
            goto L_b22;
        }
    }
    if (!v5) {
        v8 = v4->f0x10_32;
        if (__builtin_expect(!!((((uint8_t)v8 & 0x20) != 0 && v4->f0x898_64 != 0) || ((v8 >> 11) & 1 && v4->f0x8e8_64 != 0)), 0)) {
            v1 = 15;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if (v6 == NULL) {
        v7 = v3;
    } else {
        if ((uint8_t)sub_143853d00(v6, ((struct s_14000e2a0_36 *)(v2))) != 0) {
            v9 = sub_14472e590(a1);
            if (v9 != 0) {
                a1->f0x148_64 = v9;
                v1 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            v1 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v7 = v2->f0x9c_32;
    }
L_b22:
    v10 = (struct s_14472b090_36 *)sub_141460980(v7);
    if (v10 != NULL) {
        v11 = (struct s_141772a00_0 *)sub_144fce000(v10->f0x14_32);
        if (v11 != NULL) {
            sub_141772a00(v11);
        }
    }
    v12 = (struct s_14472b090_37 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v12 != NULL) {
        v9 = sub_14472e590(a1);
        if (v9 != 0) {
            a1->f0x148_64 = v9;
            v1 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_14472ddf0(a1, v12) != 0), 0)) {
            v13 = sub_14574ae10(((struct s_14113d8d0_0 *)(v12)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
            if (v13 != 0) {
                a1->f0x148_64 = v13;
            }
        }
        v14 = a1->f0x378_8;
        v15 = v14;
        if (a1->f0x148_64 == 0) {
            if ((v14 & 1) != 0) {
                sub_142f22c60(v12, v2);
                v16 = a1->f0x378_8;
                if ((v16 & 1) == 0) {
                    v15 = v16;
                } else {
                    v15 = v16 & 0xfe;
                    a1->f0x378_8 = v15;
                }
            }
        } else {
            if ((v14 & 1) == 0) {
                sub_142f22b50(v12, v2, __noarg);
                v15 = a1->f0x378_8;
            }
            if ((v15 & 1) == 0) {
                v15 = v15 | 1;
                a1->f0x378_8 = v15;
            }
        }
        v17 = v12->f0x1548_8;
        v18 = (__clobbered_r8 & 0xffffffffffffff00) | v17;
        if ((uint8_t)sub_14472e5e0(*(uint32_u *)(a1->f0x10_64 + 156), v15, v17, v12->f0x15b0_16) != 0) {
            if ((v15 & 2) == 0) {
                sub_142f22e40(v12, v2, v18);
                v15 = a1->f0x378_8;
            }
            if ((v15 & 2) == 0) {
                a1->f0x378_8 = v15 | 2;
            }
        }
    }
    v19 = (struct s_14472b090_38 *)a1->f0x148_64;
    if (sub_14472dd40(v19) == 0) {
        if (v5) {
            v20 = 10;
            sub_14472acd0(a1);
            v1 = v20;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v21 = v4->f0x10_32;
        v22 = v4->f0x898_64;
        if ((((uint8_t)v21 >> 5) & (v22 != 0)) != 0 || ((v21 >> 11) & 1 && v4->f0x8e8_64 != 0)) {
            v20 = 10;
            sub_14472acd0(a1);
            v1 = v20;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        if (v6 != NULL) {
            v20 = 6;
            sub_14472acd0(a1);
            v1 = v20;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        if (v22 == 0) {
            v20 = 10;
            sub_14472acd0(a1);
            v1 = v20;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v23 = a1->f0x2b0_32;
        if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
            v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v25 = v23 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) != 0) {
                v27 = 0;
            } else if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                v27 = 0;
            } else {
                v27 = v25 * v24->f0x8_32 + v24->f0x0_64;
            }
        } else {
            v27 = 0;
        }
        if (v27 != v22) {
            v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v29 = (uint32_t)((v22 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
            a1->f0x2b0_32 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
            v20 = 8;
        } else {
            v20 = 8;
        }
    } else {
        if (v5) {
            v20 = 2;
        } else if ((v4->f0x10_8 & 0x20) == 0) {
            v20 = 2;
        } else if (v4->f0x898_64 != 0) {
            v20 = 9;
        } else {
            v20 = 2;
        }
        v30 = v19->f0x70_8;
        if ((v30 & 2) == 0) {
            v19->f0x70_8 = v30 | 2;
        }
    }
    sub_14472acd0(a1);
    v1 = v20;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_14472b430(struct class_1466705f0 *a1)
{
    uint64_t v1;
    uint8_t local_11;

    local_11 = 0;
    v1 = sub_14472e3a0(a1, &local_11);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    if (local_11 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    return;
}

void sub_14472b470(struct class_1466705f0 *a1)
{
    struct s_14472b470_33 *v1;
    struct s_14472b470_32 *v2;
    uint32_t v3, v22;
    struct s_14529f360_0 *v4;
    uint8_t v5, v6;
    struct s_14472b470_34 *v7;
    void *v8, *v12, *v28, *v31;
    uint64_t v9, v11, v18, v19, v25, v29, v30;
    float v10, v20, v24, v26;
    uint128_t v13, v14, v15, v16, v17, v21, v23;
    uint16_t v27;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint64_t local_8d8;
    uint8_t local_868[24];
    uint8_t local_850[4];
    uint8_t local_84c[625];
    uint64_t local_528;
    uint8_t local_520[32];
    uint8_t local_448[144];
    uint8_t local_3b8[16];

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    v1 = (struct s_14472b470_33 *)sub_14472dd40(((struct s_142f21e00_0 *)(a1->f0x148_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14472b470_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    local_908 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_908, &local_928);
    v5 = v1->f0x30_8;
    if (v5 != 3) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_144ed25d0(v1->f0x9c_32);
    }
    v7 = (struct s_14472b470_34 *)sub_144dd7540(v3);
    if (v7 == NULL) {
        v8 = (void *)&g_149e441d8;
        v9 = v6;
        v10 = *(float_u *)(((char *)(v8)) + (v9 << 3) + 36);
    } else {
        v11 = v6;
        if (__builtin_expect(!!(((v7->f0x8e8_64 != 0) & (v7->f0x11_8 >> 3)) != 1), 1)) {
            v12 = (void *)&g_149e441d8;
            v10 = *(float_u *)(((char *)(v12)) + (v11 << 3) + 36);
        } else {
            v10 = *(float_u *)(g_149e44200 + (v11 << 3));
        }
    }
    v13 = local_928;
    local_918 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_918, &local_8e8);
    v14 = v_fsub32x4(local_8e8, v13);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = (uint128_t)as_u32(v10 * v10);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v18 = *(uint64_u *)&g_146df5b88;
    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    *(uint64_u *)&g_146df5b88 = v19;
    v20 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), 6.103702e-6f, 0.9f);
    v21 = insert128(0x36ccce67, as_u32(v20), 0, 32);
    if (v5 == 3) {
        v22 = (uint8_t)sub_14571be70(((struct s_140e70e10_37 *)(sub_145238d70(v1->f0x9c_32)))) != 0 ? (uint32_t)0x37e3747d : 0xb0913103;
    } else {
        v22 = 0x37e3747d;
    }
    v23 = local_928;
    *(float_u *)local_3b8 = v20;
    *(uint64_u *)&local_3b8[8] = 0x500000000;
    local_8f8 = v23;
    sub_1409c7a60(((struct s_140341340_1 *)(local_3b8)), v21);
    *(uint32_u *)&local_3b8[4] = 0x3f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8d8))->ctor(((struct s_140007b80_0 *)(local_3b8)), &local_8f8);
    *(float_u *)&local_84c[616] = v10;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_8d8)), v22);
    v24 = *(float_u *)&g_149e441f0;
    v25 = *(uint64_u *)&local_520[24] & 0xfffffffffbfffbef;
    *(uint8_t *)&local_84c[624] = 0;
    *(uint64_u *)&local_520[24] = v25 | 0x4000010;
    if (v24 > 0.0f) {
        v26 = v24 * 0.017453292f;
        sub_1405c26a0(((struct s_1401bd0b0_0 *)(local_868)), local_84c, v26);
        sub_1405c26a0(((struct s_1401bd0b0_0 *)(local_868)), local_850, v26);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor(((struct s_1403f7a80_1 *)(&local_8d8)));
    sub_140f20540(v4, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(local_3b8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 528)), ((struct class_1461bf888 *)(local_448)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    local_8d8 = (uint64_t)&g_1466e1680;
    v27 = *(uint16_u *)&local_520[18];
    if (v27 != 0) {
        v28 = *(ptr_u *)&local_520[8];
        v29 = (uint32_t)v27 << 3;
        v30 = 0;
        do {
            v31 = ((char *)(v28)) + v30;
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)v31));
            if (v32 != NULL) {
                sub_1450cb0e0(v32, v31);
            }
            v30 = v30 + 8;
            *(uint64_u *)v31 = 0;
        } while (v29 != v30);
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
    }
    v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_520));
    if (v33 != NULL) {
        sub_1450cb0e0(v33, local_520);
    }
    *(uint64_u *)local_520 = 0;
    v34 = (struct s_1450cb0e0_0 *)local_528;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, &local_528);
    }
    return;
}

void sub_14472b810(struct class_1466705f0 *a1)
{
    uint64_t v1, v12, v14, v17;
    struct s_14472b810_33 *v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_14472b810_32 *v5;
    uint128_t v7, v8, v9;
    struct s_14472b810_34 *v10;
    void *v11, *v15;
    float v13, v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        v1 = 14;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_14472b810_33 *)((void * (*)(FD_ANYARGS))sub_14472dd40)(a1->f0x148_64, 14);
    if (v2 == NULL) {
        sub_14472aef0(a1, 1);
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!(v2->f0x30_8 == 3), 0)) {
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_14571be70(((struct s_140e70e10_37 *)(sub_145238d70(v3)))) != 0) {
            sub_14472aef0(a1, 1);
            v1 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v4 = (uint8_t)sub_144ed25d0(v3);
    } else {
        v4 = 0;
    }
    local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v5 = (struct s_14472b810_32 *)a1->f0x10_64;
    local_88 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v6 = v5->f0x9c_32;
    v7 = v_fsub32x4(local_58, local_68);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (struct s_14472b810_34 *)sub_144dd7540(v6);
    if (v10 == NULL) {
        v11 = (void *)&g_149e441d8;
        v12 = v4;
        v13 = *(float_u *)(((char *)(v11)) + (v12 << 3) + 36);
    } else {
        v14 = v4;
        if (((v10->f0x8e8_64 != 0) & (v10->f0x11_8 >> 3)) != 1) {
            v15 = (void *)&g_149e441d8;
            v13 = *(float_u *)(((char *)(v15)) + (v14 << 3) + 36);
        } else {
            v13 = *(float_u *)(g_149e44200 + (v14 << 3));
        }
    }
    v16 = v13 * v13;
    v17 = sub_1407fb410(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v6))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 528)));
    if (v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) || (uint8_t)v17 != 0) {
        v1 = (uint32_t)sub_14472e1a0(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    return;
}

void sub_14472b9c0(struct class_1466705f0 *a1)
{
    struct s_14472b9c0_33 *v1;
    struct s_14472b9c0_34 *v2;
    uint64_t v3, v5, v7;
    uint32_t v4, v8, v9, v12, v14, v15;
    struct s_14472b9c0_36 *v6;
    int8_t v10;
    struct s_14472b9c0_35 *v11;
    void *v13;
    uint8_t local_238[188];

    if (__builtin_expect(!!((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        return;
    }
    v1 = (struct s_14472b9c0_33 *)sub_14472dd40(((struct s_142f21e00_0 *)(a1->f0x148_64)));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_14472b9c0_34 *)sub_144de6230(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x30_8 != 2), 0)) {
        return;
    }
    v3 = sub_144eb3780(v2->f0x9c_32);
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v4 = *(uint32_u *)&local_238[64];
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(v7 != (uint64_t)v2), 0)) {
        v10 = v2->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v10 & 0x1f) << 17) | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000) | v12;
    }
    v13 = (void *)(v3 + 64);
    if (*(uint32_u *)&local_238[112] != 6) {
        *(uint32_u *)&local_238[112] = 6;
    }
    v14 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v13)), v1);
    if (*(uint32_u *)&local_238[136] != v14) {
        *(uint32_u *)&local_238[136] = v14;
    }
    v15 = *(uint32_u *)&local_238[184];
    if ((~v15 & 0x20000800) != 0) {
        *(uint32_u *)&local_238[184] = v15 | 0x20000800;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    return;
}

void sub_14472bb90(struct class_1466705f0 *a1)
{
    uint64_t v1, v3;
    struct s_14472bb90_33 *v2;
    struct s_14472bb90_34 *v4;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = 14;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_14472bb90_33 *)((void * (*)(FD_ANYARGS))sub_14472dd40)(a1->f0x148_64, 14);
    if (v2 == NULL) {
        sub_14472aef0(a1, 1);
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (sub_144dd7510(v2->f0x9c_32) == 0) {
        v3 = sub_14472e1a0(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v3);
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v4 = (struct s_14472bb90_34 *)sub_144de6230(v2->f0x9c_32);
    if (v4 != NULL && v4->f0x30_8 == 2) {
        if ((int32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v4->f0x9c_32) + 64)), v2) >= 0) {
            sub_14472aef0(a1, 1);
            v1 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    v1 = (uint32_t)sub_14472e1a0(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_14472bc60(struct class_1466705f0 *a1)
{
    struct s_145224ba0_1 *v1;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v1 = (struct s_145224ba0_1 *)sub_14472dd40(((struct s_142f21e00_0 *)(a1->f0x148_64)));
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142ffc2d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, 0))), 0); return;
    }
    return;
}

void sub_14472bcb0(struct class_1466705f0 *a1)
{
    uint64_t v1;
    struct s_14472bcb0_33 *v2;
    struct s_14472bcb0_32 *v3;
    struct s_14472bcb0_34 *v4;
    struct s_144fc0710_0 *v5;

    if (__builtin_expect(!!((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        v1 = 14;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_14472bcb0_33 *)((void * (*)(FD_ANYARGS))sub_14472dd40)(a1->f0x148_64, 14);
    if (v2 == NULL) {
        sub_14472aef0(a1, 1);
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!(v2->f0x30_8 == 3), 0)) {
        if ((uint8_t)sub_14571be70(((struct s_140e70e10_37 *)(sub_145238d70(v2->f0x9c_32)))) != 0) {
            sub_14472aef0(a1, 1);
            v1 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    v3 = (struct s_14472bcb0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(sub_144fe4680(v2) != (uint64_t)v3), 1)) {
        sub_14472aef0(a1, 1);
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v4 = (struct s_14472bcb0_34 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_144fc0710_0 *)v4->f0x8f8_64;
        if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144fc0700(v5) == 0), 1)) {
                v1 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
    }
    sub_14472ddb0(a1);
    v1 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_14472bd90(struct class_1466705f0 *a1)
{
    struct s_14472bd90_32 *v1;
    struct s_142f79de0_2 *v2;
    struct s_14472bd90_33 *v3;
    struct s_145224ba0_1 *v4;
    struct s_142f79d90_0 *v5;
    struct s_14472bd90_34 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    uint32_t v12;
    void *v14, *v15;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    v1 = (struct s_14472bd90_32 *)a1->f0x10_64;
    v2 = (struct s_142f79de0_2 *)sub_14472dd40(((struct s_142f21e00_0 *)(a1->f0x148_64)));
    v3 = (struct s_14472bd90_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_145224ba0_1 *)v3->f0x8f8_64;
    } else {
        v4 = NULL;
    }
    v5 = (struct s_142f79d90_0 *)sub_1457698c0(3, v1, v4, 1);
    if (v5 == NULL) {
        return;
    }
    sub_142f79d90(v5, v2);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (__builtin_expect(!!(v7 == v10), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v15))->ctor(8, v5);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0); return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_14472beb0(struct class_1466705f0 *a1)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if (sub_14472dd40(((struct s_142f21e00_0 *)(a1->f0x148_64))) == 0) {
            sub_14472aef0(a1, 1); return;
        }
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
            return;
        }
        v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3658;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
        sub_14472ddb0(a1);
        v2 = 0;
    } else {
        v2 = 14;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_14472bf40(struct class_1466705f0 *a1)
{
    struct s_14472bf40_33 *v1;
    struct s_14472bf40_34 *v2;
    struct s_14472bf40_35 *v3;
    int32_t v4, v8, v9, v12, v13, v14, v21, v27, v28, v29, v31, v33;
    uint64_t v5, v7, v16, v17, v18, v19, v22, v30, v32, v34;
    struct s_14472bf40_40 *v6;
    uint8_t v10;
    struct s_14472bf40_39 *v11;
    struct s_14472bf40_36 *v15;
    bool v20, v35;
    void *v23, *v24;
    struct class_146216120 *v25;
    struct s_14472bf40_38 *v26;
    uint128_t v36;
    struct s_1450cb0e0_0 *v37;
    uint8_t local_308[113];
    uint64_t local_290;
    uint8_t local_288[392];
    uint8_t local_70[60];

    if (__builtin_expect(!!((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        return;
    }
    v1 = (struct s_14472bf40_33 *)a1->f0x10_64;
    v2 = (struct s_14472bf40_34 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || ((v2->f0x11_8 & 8) != 0 && v2->f0x8e8_64 != 0)), 1)) {
        return;
    }
    v3 = (struct s_14472bf40_35 *)v2->f0x8f8_64;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_143853d00(v3, v1) == 0), 0)) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_288))->ctor();
    v4 = *(uint32_u *)&local_288[64];
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(v7 != (uint64_t)v3), 0)) {
        v10 = v3->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_288[64] = (((uint32_t)v10 & 0x1f) << 17) | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000) | v12;
    }
    if (*(uint32_u *)&local_288[112] != 6) {
        *(uint32_u *)&local_288[112] = 6;
    }
    if (*(uint32_u *)&local_288[136] != 0) {
        *(uint32_u *)&local_288[136] = 0;
    }
    v13 = *(uint32_u *)&g_14a020e9c;
    *(uint32_u *)&local_288[308] = 0x3f800000;
    *(uint32_u *)&local_288[388] = v13;
    v14 = *(uint32_u *)&local_288[204];
    if (!((v14 >> 10) & 1)) {
        *(uint32_u *)&local_288[204] = v14 | 0x400;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_288))))), 0);
    if ((uint8_t)sub_14506d5a0(v3->f0x9c_32) == 0) {
        return;
    }
    ((struct class_146672c60 *)((struct class_146672c60 *)local_308))->ctor(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_308[112] = 1;
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 == v19) {
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = (void *)v15->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v24);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v24))->ctor_9(((struct s_1434f13b0_1 *)(local_308)));
            v25 = (struct class_146216120 *)sub_140871a00();
            if (v25 == NULL) {
                sub_14139f790(((struct class_146414ec0 *)(v24)));
                v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v27 = ((uint64_t)v24 - v26->f0x0_64) / v26->f0x8_32;
                v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                v30 = v26->f0x20_64;
                v31 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                v32 = v29 & 0x1ffff;
                v33 = v29 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v26->f0x28_64 + (v32 << 2)) = ((uint32_t)v30 & 0x1ffff) | v33;
                    v34 = atomic_cas64((uint64_t)&v26->f0x20_64, v30, (v30 & 0xffffffff00000000) + v32 + 0x100000000);
                    v35 = v30 == v34;
                    if (v30 != v34) {
                        v30 = v35 ? v30 : v34;
                    } else {
                        break;
                    }
                }
                if (v26->f0x18_64 != 0) {
                    sub_140189080(v26, v24);
                }
            } else {
                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v36 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_70[32] = v36;
                *(ptr_u *)local_70 = local_70;
                *(uint32_u *)&local_70[8] = 0;
                *(uint32_u *)&local_70[24] = 0;
                *(uint8_t *)&local_70[28] = 0;
                *(uint64_u *)&local_70[16] = 0xffffffff00000000;
                *(uint32_u *)&local_70[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
                ((struct class_146216120 *)(v25))->ctor(3, ((struct s_1400016d0_33 *)(v24)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
                sub_140871790(v3->f0x9c_32, v25);
            }
            *(ptr_u *)local_308 = (void *)&g_146672c60;
            v37 = (struct s_1450cb0e0_0 *)local_290;
            if (v37 == NULL) {
                return;
            }
            sub_1450cb0e0(v37, &local_290);
            return;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
}

void sub_14472c3b0(struct class_1466705f0 *a1)
{
    struct s_14472c3b0_33 *v1;
    uint64_t v2;
    uint16_t v3;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
            return;
        }
        v1 = (struct s_14472c3b0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 == NULL || v1->f0x8f8_64 == 0) {
            v2 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v3 = v1->f0x10_32;
        if ((((uint8_t)v3 & 0x20) == 0 || v1->f0x898_64 == 0) && (!((v3 >> 11) & 1) || v1->f0x8e8_64 == 0)) {
            if (__builtin_expect(!!(!(a1->f0xd4_f32 > 2.0f)), 0)) {
                return;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v2 = 14;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_14472c460(uint32_t a1)
{
    sub_14472af50(a1); return;
}

void sub_14472c470(struct class_1466705f0 *a1)
{
    struct s_14472c470_33 *v1;
    uint64_t v2;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
            return;
        }
        v1 = (struct s_14472c470_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 == NULL || (v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
            v2 = (uint32_t)sub_14472e1a0(a1);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if (a1->f0xd4_f32 > 2.0f) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
        return;
    }
    v2 = 14;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_14472c510(struct class_1466705f0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v11, v13, v17, v18, v19, v22, v23;
    struct s_14472c510_33 *v2;
    void *v5;
    struct s_14472c510_34 *v7;
    struct s_14472c510_36 *v10;
    struct s_14472c510_37 *v12;
    uint64_t v14, v16;
    struct s_14472c510_39 *v15;
    uint8_t v20;
    struct s_14472c510_38 *v21;
    uint8_t local_228[392];

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    if (sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    v1 = a1->f0x2b0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0), 0)) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_144dd0a60(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) != 0) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v6 = a1->f0x2b0_32;
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(int8_t *)(sub_144eb3780(*(uint32_u *)(v7->f0x0_64 + v8 * v7->f0x8_32 + 156)) + 64);
    if (*(uint32_u *)&local_228[136] != v9) {
        *(uint32_u *)&local_228[136] = v9;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v8 << 2));
    if (__builtin_expect(!!((~v11 & v10->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v6 & 0xfffe0000)), 1)) {
        v12 = NULL;
    } else {
        v12 = (struct s_14472c510_37 *)(v8 * v10->f0x8_32 + v10->f0x0_64);
    }
    v13 = *(uint32_u *)&local_228[64];
    v14 = (uint64_t)v13 & 0x1ffff;
    if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
        }
    } else {
        v16 = 0;
    }
    if (__builtin_expect(!!(v16 != (uint64_t)v12), 0)) {
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v19 = 0x1ffff;
        } else {
            v20 = v12->f0x30_8;
            v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
            v22 = (uint32_t)(((uint64_t)v12 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_228[64] = v19;
    }
    if (*(uint32_u *)&local_228[112] != 7) {
        *(uint32_u *)&local_228[112] = 7;
    }
    *(uint32_u *)&local_228[388] = *(uint32_u *)&g_14a020e9c;
    v23 = *(uint32_u *)&local_228[204];
    if (!((v23 >> 10) & 1)) {
        *(uint32_u *)&local_228[204] = v23 | 0x400;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_14472c780(struct class_1466705f0 *a1)
{
    int32_t v1, v4, v5, v9, v13, v22, v28, v29, v30, v32, v34, v40, v41, v45, v46, v47, v49;
    uint64_t v2, v17, v18, v19, v20, v23, v31, v33, v35, v38, v42, v43;
    struct s_14472c780_33 *v3;
    void *v6, *v7, *v24, *v25;
    struct s_14472c780_32 *v8;
    struct s_14472c780_37 *v10;
    struct s_14546b690_1 *v11;
    struct s_14472c780_38 *v12;
    uint128_t v14, v15;
    struct s_14472c780_39 *v16;
    bool v21, v36;
    struct class_146216120 *v26;
    struct s_14472c780_40 *v27;
    struct s_1450cb0e0_0 *v37;
    struct s_14472c780_34 *v39;
    struct s_14472c780_35 *v44;
    struct s_14472c780_36 *v48;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint64_t local_90;
    uint8_t local_78[64];

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v1 = a1->f0x2b0_32;
        if (v1 == 0x1ffff) {
            v2 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if (__builtin_expect(!!((v5 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
            v2 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            v2 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
        if ((uint8_t)sub_144dd0a60(*(uint32_u *)(((char *)(v7)) + 156)) == 0) {
            if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
                return;
            }
            v8 = (struct s_14472c780_32 *)a1->f0x10_64;
            v9 = v8->f0x9c_32;
            v10 = (struct s_14472c780_37 *)sub_144dd7540(v9);
            if (v10 != NULL) {
                v11 = (struct s_14546b690_1 *)v10->f0x898_64;
                if (((v10->f0x10_8 >> 5) & (v11 != NULL)) != 0) {
                    if (__builtin_expect(!!((uint64_t)v11 != ((uint64_t)(sub_14472dd40(((struct s_142f21e00_0 *)(a1->f0x148_64)))))), 1)) {
                        v2 = (uint32_t)sub_14472e1a0(a1);
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
                    }
                    v12 = (struct s_14472c780_38 *)v10->f0x8f8_64;
                    if (v12 == NULL) {
                        v13 = v9;
                    } else {
                        if ((uint8_t)sub_14506d5a0(v12->f0x9c_32) != 0) {
                            v14 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                            v15 = *(uint128_t *)(((char *)((void *)v8)) + 64);
                            local_118 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                            local_108 = v15;
                            local_128 = v14;
                            sub_14472e0f0(&local_108, &local_118, &local_f8, &local_128);
                            ((struct class_1466dfb20 *)((struct class_1466dfb20 *)local_e8))->ctor(v11);
                            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            *(uint128_t *)&local_e8[48] = local_f8;
                            v17 = v16->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v17 == 0x1fffe) break;
                                v18 = (uint64_t)(uint32_t)v17 << 2;
                                v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                                v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                                v21 = v17 == v20;
                                if (__builtin_expect(!!(v17 == v20), 0)) {
                                    v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                                    v23 = v16->f0x28_64 + v18;
                                    *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                                    v24 = (void *)v16->f0x0_64;
                                    if (v24 == NULL) break;
                                    v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                                    if (v16->f0x18_64 != 0) {
                                        sub_14004c030(v16, v25);
                                    }
                                    ((struct class_146414ec0 *)((struct class_146414ec0 *)v25))->ctor_7(((struct s_1434f0fc0_1 *)(local_e8)));
                                    v26 = (struct class_146216120 *)sub_140871a00();
                                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_78)));
                                        ((struct class_146216120 *)(v26))->ctor(3, ((struct s_1400016d0_33 *)(v25)), 0, 405, ((uint64_t)(local_78)), 0, 0, 0);
                                        sub_140871790(v12->f0x9c_32, v26);
                                    } else {
                                        sub_14139f790(((struct class_146414ec0 *)(v25)));
                                        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                        v28 = ((uint64_t)v25 - v27->f0x0_64) / v27->f0x8_32;
                                        v29 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                                        v30 = v29 < 0xfffe0000 ? v29 + 0x20000 : (v28 & 0x1ffff) | 0x20000;
                                        v31 = v27->f0x20_64;
                                        v32 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
                                        v33 = v30 & 0x1ffff;
                                        v34 = v30 & 0xfffe0000;
                                        for (;;) {
                                            *(uint32_u *)(v27->f0x28_64 + (v33 << 2)) = ((uint32_t)v31 & 0x1ffff) | v34;
                                            v35 = atomic_cas64((uint64_t)&v27->f0x20_64, v31, (v31 & 0xffffffff00000000) + v33 + 0x100000000);
                                            v36 = v31 == v35;
                                            if (v31 != v35) {
                                                v31 = v36 ? v31 : v35;
                                            } else {
                                                break;
                                            }
                                        }
                                        if (v27->f0x18_64 != 0) {
                                            sub_140189080(v27, v25);
                                        }
                                    }
                                    *(ptr_u *)local_e8 = (void *)&g_1466dfb20;
                                    v37 = (struct s_1450cb0e0_0 *)local_90;
                                    if (v37 != NULL) {
                                        sub_1450cb0e0(v37, &local_90);
                                    }
                                    v13 = v8->f0x9c_32;
                                    goto L_b46;
                                }
                                v17 = v21 ? v17 : v20;
                            }
                            __trap("bp");
                        }
                        v13 = v9;
                    }
                L_b46:
                    v38 = sub_144fa1860(v13) + 3658;
                    *(uint8_t *)v38 = *(uint8_t *)v38 | 8;
                    sub_14472ddb0(a1);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                    return;
                }
            }
            if (a1->f0xd4_f32 > 2.0f) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
            return;
        }
        v39 = (struct s_14472c780_34 *)a1->f0x148_64;
        if (v39 == NULL) {
            v40 = v1;
        } else {
            v41 = v39->f0x40_32;
            v42 = (uint64_t)v41 & 0x1ffff;
            if (v42 == 0x1ffff) {
                v43 = 0;
            } else {
                v44 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
                if (v44 == NULL) {
                    v43 = 0;
                } else {
                    v45 = v44->f0x30_32;
                    v46 = *(uint32_u *)(v44->f0x28_64 + (v42 << 2));
                    v43 = (((v41 >> 22) ^ ((v46 >> 17) & 0x3ff)) | ((v46 & v45) ^ v45)) == 0 ? v44->f0x8_32 * (uint32_t)v42 + v44->f0x0_64 : 0;
                }
            }
            if (v43 == (uint64_t)v7) {
                sub_14472aef0(a1, 1);
                v47 = a1->f0x2b0_32;
                if (v47 == 0x1ffff) {
                    v2 = 0;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
                }
                v40 = v47;
            } else {
                v40 = v1;
            }
        }
        v48 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v49 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)(v40 & 0x1ffff) << 2));
        if ((~v49 & v48->f0x30_32) == 0 && (v49 & 0x7fe0000) == (v40 & 0xfffe0000) && v48->f0x0_64 != 0) {
            a1->f0x2b0_32 = 0x1ffff;
        }
        v2 = 0;
    } else {
        v2 = 14;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_14472cc60(struct class_1466705f0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    float v3;
    bool v4;
    uint8_t local_268[21];
    uint8_t local_250[32];
    uint8_t local_228[224];
    uint8_t local_148[21];
    uint8_t local_130[96];

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (sub_144dd7510(v1) == 0) {
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_268)), ((struct s_1400016d0_33 *)(sub_14472e060(v1))));
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_268))) != 0) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_268)), ((struct s_1401013c0_1 *)(local_148)), 1.1920929e-7f) == 0) {
            v2 = *(uint128_t *)local_268;
            *(uint64_u *)&local_148[13] = *(uint64_u *)&local_268[13];
            *(uint128_t *)local_148 = v2;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_130)), ((struct s_1400028d0_0 *)(local_250)));
            *(uint64_u *)&local_130[24] = *(uint64_u *)&local_250[24];
        }
        v3 = *(float_u *)&local_130[88];
        v4 = f32_unordered(v3, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v3, 0.0f) || v4 || *(uint32_u *)&local_130[92] != 3), 0)) {
            *(uint64_u *)&local_130[88] = 0x300000000;
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_14472cd80(struct class_1466705f0 *a1)
{
    struct s_14472cd80_33 *v1;
    uint64_t v2;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
            return;
        }
        v1 = (struct s_14472cd80_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
            v2 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if (a1->f0xd4_f32 > 2.0f) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
        return;
    }
    v2 = 14;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_14472ce10(struct class_1466705f0 *a1)
{
    struct s_14472ce10_33 *v1;
    struct s_14472ce10_32 *v2;
    uint128_t v3;
    void *v4;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    v1 = (struct s_14472ce10_33 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x15b0_8 & 4) == 0), 0)) {
        v2 = (struct s_14472ce10_32 *)a1->f0x10_64;
        sub_141c56c90(((struct s_141c56c90_0 *)(v1)), v2);
        sub_145939e30(((struct s_141c56c90_0 *)(v1)), &local_48, v2);
        v3 = local_48;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0), 0)) {
            v4 = ((char *)((void *)a1)) + 336;
            sub_140b90060(((struct s_1401013c0_1 *)(v4)));
            a1->f0x158_16 = 0;
            local_38 = local_48;
            sub_145939f10(((struct s_1401013c0_1 *)(v4)), v2->f0x9c_32, &local_38, -1.0f);
            a1->f0x380_8 = 0;
        }
    }
    return;
}

void sub_14472cf00(struct class_1466705f0 *a1)
{
    uint64_t v1;
    uint8_t local_19;
    uint128_t local_18;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if (a1->f0x150_8 != 1) {
            sub_14472e030(a1); return;
        }
        local_18 = 0;
        if ((uint8_t)sub_142f21d40(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 336)), &local_19, &local_18) == 0) {
            return;
        }
        if (local_19 == 1) {
            sub_1451b9ca0(((char *)((void *)a1)) + 704, &local_18);
            v1 = 11;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        sub_14472e030(a1); return;
    }
    v1 = 14;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_14472cf90(struct class_1466705f0 *a1)
{
    struct s_14472cf90_32 *v1;
    void *v2, *v29, *v32;
    uint128_t v3, v4, v5, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    float v6, v24, v25, v27;
    uint64_t v9, v10, v11, v26, v30, v31;
    struct s_14529f360_0 *v23;
    uint16_t v28;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint64_t local_8b8;
    uint8_t local_848[24];
    uint8_t local_830[4];
    uint8_t local_82c[625];
    uint64_t local_508;
    uint8_t local_500[32];
    uint8_t local_428[144];
    uint8_t local_398[16];

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    v1 = (struct s_14472cf90_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 720;
    v3 = *(uint128_t *)v2;
    local_908 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_908, &local_8c8);
    v4 = v_fsub32x4(local_8c8, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = *(float_u *)&g_149e4420c;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = (uint128_t)as_u32(v6 * v6);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = sub_141b3e290(v1->f0x9c_32);
    if (v11 != 0) {
        v12 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v13 = *(uint128_t *)v2;
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fsub32x4(v13, *(uint128_u *)(v11 + 5072)), 0, 0, 1, 6, 3);
        local_8e8 = v_fadd32x4(v13, u128(0x3fc00000, 0x0));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        local_8d8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v12));
        sub_1443bb010(((struct class_1465f6470 *)(((char *)((void *)a1)) + 352)), &local_8e8, &local_8d8, 0, 0, 0);
    }
    v23 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v23 == NULL), 1)) {
        return;
    }
    v24 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), 6.103702e-6f, 0.9f);
    local_8f8 = *(uint128_t *)v2;
    *(float_u *)local_398 = v24;
    *(uint64_u *)&local_398[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_398)), insert128(0x36ccce67, as_u32(v24), 0, 32));
    *(uint32_u *)&local_398[4] = 0x3f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8b8))->ctor(((struct s_140007b80_0 *)(local_398)), &local_8f8);
    *(uint32_u *)&local_82c[616] = *(uint32_u *)&g_149e44210;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_8b8)), 0x37e3747d);
    v25 = *(float_u *)&g_149e441f0;
    v26 = *(uint64_u *)&local_500[24] & 0xfffffffffbfffbef;
    *(uint8_t *)&local_82c[624] = 0;
    *(uint64_u *)&local_500[24] = v26 | 0x4000010;
    if (v25 > 0.0f) {
        v27 = v25 * 0.017453292f;
        sub_1405c26a0(((struct s_1401bd0b0_0 *)(local_848)), local_82c, v27);
        sub_1405c26a0(((struct s_1401bd0b0_0 *)(local_848)), local_830, v27);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(&local_8b8)));
    sub_140f20540(v23, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 528)), ((struct class_1461bf888 *)(local_428)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    local_8b8 = (uint64_t)&g_1466e1680;
    v28 = *(uint16_u *)&local_500[18];
    if (v28 != 0) {
        v29 = *(ptr_u *)&local_500[8];
        v30 = (uint32_t)v28 << 3;
        v31 = 0;
        do {
            v32 = ((char *)(v29)) + v31;
            v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)v32));
            if (v33 != NULL) {
                sub_1450cb0e0(v33, v32);
            }
            v31 = v31 + 8;
            *(uint64_u *)v32 = 0;
        } while (v30 != v31);
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
    }
    v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
    if (v34 != NULL) {
        sub_1450cb0e0(v34, local_500);
    }
    *(uint64_u *)local_500 = 0;
    v35 = (struct s_1450cb0e0_0 *)local_508;
    if (v35 != NULL) {
        sub_1450cb0e0(v35, &local_508);
    }
    return;
}

void sub_14472d340(struct class_1466705f0 *a1)
{
    uint64_t v1;
    struct s_14529f360_0 *v2;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v1 = 14;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(*(uint32_u *)(a1->f0x10_64 + 156), 14);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 528))) != 0) {
            a1->f0x360_8 = a1->f0x360_8 + 1;
            v1 = 12;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    return;
}

void sub_14472d3b0(struct class_1466705f0 *a1)
{
    void *v1;
    struct s_14472d3b0_33 *v2;
    uint64_t v3, v6, v13;
    float v4, v5;
    uint32_t v7;
    int8_t v8, v9;
    struct s_14472d3b0_32 *v10;
    struct s_14529f360_0 *v11;
    uint128_t v12;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    if (__builtin_expect(!!((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        return;
    }
    v1 = (void *)sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14472d3b0_33 *)VCALL(v1, 39)(v1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x1438_8 != 1), 1)) {
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = *(float_u *)&g_149e441f8;
    v5 = *(float_u *)&g_149e441f4;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (v4 - v5) * 3.051851e-5f, v5) * 1000.0f) + *(uint32_u *)&g_14abbef40;
    if (a1->f0x328_32 != v7) {
        a1->f0x328_32 = v7;
    }
    v8 = a1->f0x378_8;
    v9 = a1->f0x1e5_8;
    if ((uint8_t)((v8 & 4) == 0) != v9) {
        a1->f0x378_8 = ((v9 ^ 1) << 2) | (v8 & 0xfb);
    }
    v10 = (struct s_14472d3b0_32 *)a1->f0x10_64;
    v11 = (struct s_14529f360_0 *)sub_144dd79f0(v10->f0x9c_32);
    if (v11 != NULL) {
        v12 = sub_14472dea0(a1);
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v13 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v13;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v12);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_4f8)), *(uint32_u *)&g_149e441ec);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), f32_to_i32_trunc(*(float_u *)&g_149e441e8 * 1000.0f));
        sub_140f20540(v11, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 528)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        v10 = (struct s_14472d3b0_32 *)a1->f0x10_64;
    }
    sub_145760b30(v10, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 768)), 0);
    return;
}

void sub_14472d5e0(struct class_1466705f0 *a1)
{
    uint8_t v1;
    struct s_14472ddf0_1 *v2;
    uint64_t v3, v4, v5;

    if ((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v1 = a1->f0x378_8;
        if ((v1 & 4) != 0) {
            if (a1->f0x1e5_8 == 1) {
                a1->f0x378_8 = v1 & 0xfb;
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144db7770(a1->f0x328_32) == 0), 0)) {
            return;
        }
        v2 = (struct s_14472ddf0_1 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            if ((uint8_t)sub_14472ddf0(a1, v2) != 0) {
                v3 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        if (((uint32_t)v5 & 0x7fff) > 0x3ffe) {
            return;
        }
        v3 = 10;
    } else {
        v3 = 14;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_14472d6b0(struct class_1466705f0 *a1)
{
    sub_141885c60(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 768))); return;
}

void sub_14472d6d0(struct class_1466705f0 *a1)
{
    struct s_14472d6d0_33 *v1;
    uint32_t v2, v5;
    void *v3, *v6, *v11, *v14;
    struct s_14472d6d0_34 *v4;
    uint16_t v7, v10;
    struct s_14529f360_0 *v8;
    uint64_t v9, v12, v13;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint8_t local_818[765];
    uint64_t local_468;
    uint8_t local_460[32];
    uint8_t local_388[864];

    if (__builtin_expect(!!((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        return;
    }
    v1 = (struct s_14472d6d0_33 *)sub_14472dd40(((struct s_142f21e00_0 *)(a1->f0x148_64)));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144ed25d0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (void *)sub_141b3e2c0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = (struct s_14472d6d0_34 *)sub_144dd7540(v2);
    if (v4 == NULL) {
        sub_140d141e0(v3, &local_8d8);
        v5 = *(uint32_u *)(a1->f0x10_64 + 156);
    } else {
        v6 = (void *)v4->f0x8f8_64;
        if (v6 == NULL) {
            sub_140d141e0(v3, &local_8d8);
            v5 = *(uint32_u *)(a1->f0x10_64 + 156);
        } else {
            v7 = v4->f0x10_32;
            if (((uint8_t)v7 & 0x20) == 0 || v4->f0x898_64 == 0) {
                if ((v7 >> 11) & 1 && v4->f0x8e8_64 != 0) {
                    sub_140d141e0(v3, &local_8d8);
                    v5 = *(uint32_u *)(a1->f0x10_64 + 156);
                } else {
                    local_8c8 = *(uint128_t *)(((char *)(v6)) + 112);
                    sub_144dc3790(&local_8c8, &local_8d8);
                    v5 = v2;
                }
            } else {
                sub_140d141e0(v3, &local_8d8);
                v5 = *(uint32_u *)(a1->f0x10_64 + 156);
            }
        }
    }
    v8 = (struct s_14529f360_0 *)sub_144dd79f0(v5);
    if (v8 != NULL) {
        local_8b8 = local_8d8;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_8b8);
        *(uint32_u *)&local_818[756] = 0x40400000;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_818)), 0x5e8a2724);
        v9 = *(uint64_u *)&local_460[24] & 0xfffffffffbfffbef;
        *(uint8_t *)&local_818[764] = 0;
        *(uint64_u *)&local_460[24] = v9 | 0x4000010;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
        sub_140f20540(v8, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 528)), ((struct class_1461bf888 *)(local_8a8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
        *(ptr_u *)local_818 = (void *)&g_1466e1680;
        v10 = *(uint16_u *)&local_460[18];
        if (v10 != 0) {
            v11 = *(ptr_u *)&local_460[8];
            v12 = (uint32_t)v10 << 3;
            v13 = 0;
            do {
                v14 = ((char *)(v11)) + v13;
                v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
                if (v15 != NULL) {
                    sub_1450cb0e0(v15, v14);
                }
                v13 = v13 + 8;
                *(uint64_u *)v14 = 0;
            } while (v12 != v13);
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
        }
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
        if (v16 != NULL) {
            sub_1450cb0e0(v16, local_460);
        }
        *(uint64_u *)local_460 = 0;
        v17 = (struct s_1450cb0e0_0 *)local_468;
        if (v17 != NULL) {
            sub_1450cb0e0(v17, &local_468);
        }
    }
    *(uint128_t *)local_818 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 736, local_818);
    a1->f0x344_32 = 0;
    return;
}

void sub_14472d940(struct class_1466705f0 *a1)
{
    struct s_14472d940_34 *v1;
    struct s_14472d940_33 *v2, *v6;
    uint32_t v3, v13;
    struct s_14472d940_35 *v4;
    struct s_14472d940_36 *v5;
    struct s_14472d940_40 *v7;
    uint64_t v8, v9, v10, v11, v14, v20, v21, v31;
    bool v12;
    void *v15, *v16, *v19, *v22;
    struct class_146216120 *v17;
    uint16_t v18;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_14472d940_37 *v26;
    uint128_t v27, v28, v29;
    float v30;
    uint128_t local_688;
    uint8_t local_678[64];
    uint8_t local_638[760];
    uint64_t local_288;
    uint8_t local_280[20];

    if (__builtin_expect(!!((uint8_t)sub_14472af50(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 1)) {
        v1 = (struct s_14472d940_34 *)sub_14472dd40(((struct s_142f21e00_0 *)(a1->f0x148_64)));
        if (v1 != NULL) {
            v2 = (struct s_14472d940_33 *)a1->f0x10_64;
            v3 = v2->f0x9c_32;
            v4 = (struct s_14472d940_35 *)sub_144dd79f0(v3);
            if (v4 != NULL) {
                if ((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 528))) != 0) {
                    if (v1->f0x30_8 != 3) {
                        sub_14472ddb0(a1);
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                        return;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0), 0)) {
                        sub_14472ddb0(a1);
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                        return;
                    }
                    v5 = (struct s_14472d940_36 *)sub_144dd7540(v3);
                    if (v5 == NULL) {
                        v6 = NULL;
                    } else {
                        v6 = (struct s_14472d940_33 *)v5->f0x8f8_64;
                    }
                    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_638))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), ((struct s_1400016d0_33 *)(v6 != NULL ? (uint64_t)v6 : (uint64_t)v2)));
                    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    *(uint32_u *)&local_638[756] = 0x40000000;
                    v8 = v7->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v8 == 0x1fffe) break;
                        v9 = (uint64_t)(uint32_t)v8 << 2;
                        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                        v12 = v8 == v11;
                        if (__builtin_expect(!!(v8 == v11), 0)) {
                            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                            v14 = v7->f0x28_64 + v9;
                            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                            v15 = (void *)v7->f0x0_64;
                            if (v15 == NULL) break;
                            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                            if (v7->f0x18_64 != 0) {
                                sub_14004c030(v7, v16);
                            }
                            ((struct class_146414ec0 *)((struct class_146414ec0 *)v16))->ctor_6(((struct s_140f21460_2 *)(local_638)));
                            v17 = (struct class_146216120 *)sub_140871a00();
                            if (__builtin_expect(!!(v17 != NULL), 0)) {
                                sub_145ca3af0(((struct s_1403315c0_1 *)(local_678)));
                                ((struct class_146216120 *)(v17))->ctor(3, ((struct s_1400016d0_33 *)(v16)), 0, 405, ((uint64_t)(local_678)), 0, 0, 0);
                                sub_141010140(v1->f0x9c_32, v17, 1, 1);
                            } else {
                                VCALL(v16, 0)(v16, 1);
                            }
                            *(ptr_u *)local_638 = (void *)&g_1466e1680;
                            v18 = *(uint16_u *)&local_280[18];
                            if (v18 != 0) {
                                v19 = *(ptr_u *)&local_280[8];
                                v20 = (uint32_t)v18 << 3;
                                v21 = 0;
                                do {
                                    v22 = ((char *)(v19)) + v21;
                                    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
                                    if (__builtin_expect(!!(v23 != NULL), 0)) {
                                        sub_1450cb0e0(v23, v22);
                                    }
                                    v21 = v21 + 8;
                                    *(uint64_u *)v22 = 0;
                                } while (v20 != v21);
                                if (v19 != NULL) {
                                    sub_144d9c130(((uint64_t)(v19)));
                                }
                            }
                            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_280));
                            if (v24 != NULL) {
                                sub_1450cb0e0(v24, local_280);
                            }
                            *(uint64_u *)local_280 = 0;
                            v25 = (struct s_1450cb0e0_0 *)local_288;
                            if (v25 == NULL) {
                                sub_14472ddb0(a1);
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                                return;
                            }
                            sub_1450cb0e0(v25, &local_288);
                            sub_14472ddb0(a1);
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                            return;
                        }
                        v8 = v12 ? v8 : v11;
                    }
                    __trap("bp");
                }
            }
            v26 = (struct s_14472d940_37 *)v4->f0x11e8_64;
            if (v26 == NULL) {
                return;
            }
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_638))->ctor_5();
            if ((uint8_t)sub_145156580(v26->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v26->f0x2760_8, *(uint32_u *)&local_638[64], *(uint32_u *)&local_638[88]) == 0) {
                return;
            }
            local_688 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_688, local_638);
            v27 = v_fsub32x4(*(uint128_t *)local_638, *(uint128_u *)(((char *)((void *)a1)) + 752));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_1451b9ca0(((char *)((void *)a1)) + 736, local_638);
                a1->f0x344_32 = 0;
                return;
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v30 = a1->f0x344_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x344_f32 = v30;
            if (10.0f > v30) {
                return;
            }
            sub_14472aef0(a1, 1);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
            return;
        }
        sub_14472aef0(a1, 1);
        v31 = 0;
    } else {
        v31 = 14;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v31); return;
}

void *sub_14472dd40(struct s_14472dd40_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14472dd40_32 *v3;

    if (a1 != NULL) {
        v1 = a1->f0x40_32;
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

void sub_14472ddb0(struct class_1466705f0 *a1)
{
    if (a1->f0x148_64 != 0) {
        sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_142f22340(((struct s_142f21e00_0 *)(a1->f0x148_64)));
        a1->f0x148_64 = 0;
    }
    return;
}

int8_t sub_14472ddf0(struct class_1466705f0 *a1, struct s_14472ddf0_1 *a2)
{
    struct s_14472ddf0_33 *v1;
    uint64_t v2, v3;

    if (a1->f0x148_64 != 0) {
        return 0;
    }
    v1 = (struct s_14472ddf0_33 *)sub_144e591d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 1) == 0) {
        return 0;
    }
    if ((a1->f0x378_8 & 1) == 0) {
        if ((a2->f0x15b0_16 & 0xa4) != 32) {
            return 0;
        }
        if (*(int32_u *)&g_149e44c5c <= a2->f0x1500_8) {
            return 0;
        }
    }
    v2 = sub_142f232c0(((struct s_141694e30_59 *)(a2)));
    v3 = sub_142f22a60(a2);
    if (__builtin_expect(!!((int32_t)v2 <= (int32_t)v3 || (a2->f0x1548_8 != 0 && (a1->f0x378_8 & 2) == 0)), 0)) {
        return 1;
    }
    return 0;
}

uint128_t sub_14472dea0(struct class_1466705f0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14472dea0_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[8];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (void *)sub_141b3e2c0(v1);
    v3 = sub_141b3e290(v1);
    v4 = (struct s_14472dea0_32 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_58, &local_68);
    if (v3 == 0 || a1->f0x1e5_8 != 1) {
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return sub_140440d80(v4);
        }
        sub_140d141e0(v2, &local_48);
        v5 = *(uint128_t *)(((char *)((void *)v4)) + 80);
        v6 = v_fsub32x4(local_68, local_48);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5));
        v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
    } else {
        sub_1443bb110(((struct class_1465f6470 *)(((char *)((void *)a1)) + 352)), local_38);
        v16 = (uint128_t)*(uint32_u *)local_38 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = *(uint32_u *)&local_38[4];
    }
    v18 = atan2f(v16, v17);
    return v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18) + 3.1415927f), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32)), insert128(v18, as_u32(as_f32((uint32_t)v18) + -6.2831855f), 0, 32));
}

void sub_14472e030(struct class_1466705f0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x380_8 + 1;
    a1->f0x380_8 = v1;
    if (v1 <= *(uint8_t *)&g_149e44228) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void *sub_14472e060(uint32_t a1)
{
    struct s_14472e060_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14472e060_33 *v4;
    void *v7, *v8;

    v1 = (struct s_14472e060_32 *)sub_141b3e2c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = v1->f0x2a78_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return NULL;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return NULL;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return NULL;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
            if (*(uint8_t *)(((char *)(v8)) + 48) == 3) {
                return v8;
            }
        }
    }
    return NULL;
}

void sub_14472e0f0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    *(uint128_t *)a3 = v_shuffle32x4(v1, (uint128_t)*(uint32_u *)&g_149e449e4, -1, 4, -1, -1);
    local_48 = v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144dc3790(&local_48, &local_38);
    v4 = *(uint32_u *)&g_149e449e0;
    v5 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), local_38), *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4);
    return;
}

uint64_t sub_14472e1a0(struct class_1466705f0 *a1)
{
    struct s_14472dd40_0 *v1;
    uint64_t v2, v7, v13, v16;
    struct s_14472e1a0_33 *v3;
    uint8_t v4, v5, v8;
    uint16_t v6;
    uint32_t v9, v11, v12, v15;
    struct s_14472e1a0_35 *v10;
    struct s_14472e1a0_34 *v14;

    v1 = (struct s_14472dd40_0 *)a1->f0x148_64;
    v2 = ((uint64_t)(sub_14472dd40(v1)));
    if (v2 == 0) {
        sub_14472aef0(a1, 1);
        return 0;
    }
    v3 = (struct s_14472e1a0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 == NULL) {
        v4 = *(uint8_t *)(v2 + 48);
        if (v4 != 2) {
            v5 = v4;
            goto L_b14;
        }
    } else {
        v6 = v3->f0x10_32;
        if ((v6 >> 11) & 1 && v3->f0x8e8_64 != 0) {
            v7 = sub_14472e330(v1);
            if ((uint8_t)v7 == 0) {
                return 7;
            }
        }
        v8 = *(uint8_t *)(v2 + 48);
        v5 = v8;
        if (v8 != 2) {
            if (((uint8_t)v6 & 0x20) == 0) goto L_b14;
            if (v3->f0x898_64 != 0) {
                return 9;
            }
            goto L_b14;
        }
    }
    v9 = a1->f0x2b0_32;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v13 = 0;
        } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v13 = 0;
        } else {
            v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    } else {
        v13 = 0;
    }
    if (v13 == v2) {
        return 8;
    }
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v15 = (uint32_t)((v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    a1->f0x2b0_32 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    return 8;
L_b14:
    if (v5 != 3) {
        if ((*(uint8_t *)(v2 + 237) & 1) != 0) {
            return 4;
        }
        sub_14472aef0(a1, 1);
        return 0;
    }
    if ((uint8_t)sub_14472e370(v1) != 0) {
        return 3;
    }
    v16 = (uint64_t)(uint8_t)sub_14472e330(v1) * 9 + 4;
    return v16;
}

int8_t sub_14472e330(struct s_14472dd40_0 *a1)
{
    struct s_14472e330_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14472e330_32 *)sub_14472dd40(a1);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e72530(v2) != 0) {
            v3 = sub_144e23920(v2);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}

int8_t sub_14472e370(struct s_14472dd40_0 *a1)
{
    struct s_14472e370_32 *v1;
    struct s_14472e370_33 *v2;

    v1 = (struct s_14472e370_32 *)sub_14472dd40(a1);
    if (v1 != NULL) {
        v2 = (struct s_14472e370_33 *)sub_144de6230(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x30_8 == 2;
        }
    }
    return 0;
}

int32_t sub_14472e3a0(struct class_1466705f0 *a1, void *a2)
{
    uint32_t v1;

    *(uint8_t *)a2 = 1;
    v1 = a1->f0xd0_32 & 0xfc000000;
    *(uint8_t *)a2 = v1 == 0x14000000;
    return v1 != 0x14000000 ? (uint32_t)0 : 10;
}

int8_t sub_14472e3d0(struct class_1466705f0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14472e3d0_32 *v3;
    struct s_14472e3d0_33 *v4;
    struct s_1443c0120_1 *v5;
    struct s_14472e3d0_34 *v6;

    v1 = a1->f0x384_32;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        if ((uint32_t)v2 <= *(uint32_u *)&g_149e4422c) {
            return 0;
        }
    }
    v3 = (struct s_14472e3d0_32 *)a1->f0x10_64;
    v4 = (struct s_14472e3d0_33 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1443c0120_1 *)v4->f0x8f8_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_1443c0120(v3, v5, 0.0) != 0), 0)) {
        a1->f0x384_32 = 0;
        return 0;
    }
    v6 = (struct s_14472e3d0_34 *)sub_144e591d0(v3->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    return v6->f0x10_8 & 1;
}

void sub_14472e450(struct class_1466705f0 *a1)
{
    struct s_14472e450_33 *v1;
    struct s_142e8f110_0 *v2;
    struct s_142db4fd0_0 *v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_a8[91];

    v1 = (struct s_14472e450_33 *)a1->f0x10_64;
    v2 = ((struct s_142caa0f0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 16)));
    sub_142e8f380(v2, v1);
    if (a1->f0x388_8 >= *(uint8_t *)&g_149e44229) {
        sub_142f229c0(((struct s_14008ace0_0 *)(sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156)))), v1); return;
    }
    v3 = (struct s_142db4fd0_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_142db4fd0(v3, 0);
    }
    v4 = *(uint32_u *)&g_149e44220;
    v5 = *(uint64_u *)&g_149e44218;
    sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
    *(uint64_u *)&local_a8[64] = v5;
    *(uint32_u *)&local_a8[72] = v4;
    *(uint64_u *)&local_a8[76] = 0x3fffffbf800000;
    *(uint32_u *)&local_a8[84] = 0;
    *(uint32_u *)&local_a8[87] = 0;
    *(uint8_t *)&local_a8[85] = 1;
    sub_142e8f080(((struct s_1401013c0_1 *)(local_a8)), ((struct s_142e8f080_1 *)(sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156)))));
    sub_142e8f110(v2, v1, ((struct s_1404e9720_34 *)(local_a8)));
    a1->f0x384_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x388_8 = a1->f0x388_8 + 1;
    return;
}

uint64_t sub_14472e590(struct class_1466705f0 *a1)
{
    struct s_142f23710_0 *v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = (struct s_142f23710_0 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint32_t)sub_14105cf50(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_18, 1) != 0) {
            v2 = sub_142f23710(v1, local_18);
            return v2;
        }
    }
    return 0;
}

int8_t sub_14472e5e0(uint32_t a1, uint8_t a2, uint8_t a3, uint64_t a4)
{
    struct s_14472e5e0_32 *v1;

    v1 = (struct s_14472e5e0_32 *)sub_144e591d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if ((v1->f0x10_8 & 1) == 0) {
        return 0;
    }
    if ((a2 & 2) == 0) {
        if (__builtin_expect(!!((uint16_t)((uint32_t)a4 & 0xa4) != 32 || *(int32_u *)&g_149e44c60 <= a3), 0)) {
            return 0;
        }
        v1 = NULL;
    }
    return 1;
}
