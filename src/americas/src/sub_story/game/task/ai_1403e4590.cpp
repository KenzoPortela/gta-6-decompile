#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14010e5b0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/script/script_140114460.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117c90.h"
#include "americas/src/sub_story/game/audio/audio_14012a2a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140408cf0.h"
#include "americas/src/sub_story/game/task/ai_140409d50.h"
#include "americas/src/sub_story/game/task/ai_14040a6b0.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040bde0.h"
#include "americas/src/sub_story/game/task/ai_14040c010.h"
#include "americas/src/sub_story/game/task/ai_14040c5e0.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2770.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/physics/physics_140c21230.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d19fb0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8800.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140f2f640.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b350.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/streaming/streaming_1410edbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/network/network_1411ccac0.h"
#include "americas/src/sub_story/game/network/network_1411ccaf0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141348410.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f7f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4280.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/audio/audio_141729080.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/task/ai_14178f240.h"
#include "americas/src/sub_story/game/task/ai_141791950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141832460.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/task/ai_14192a320.h"
#include "americas/src/sub_story/game/system/system_1419432d0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/task/ai_14197a210.h"
#include "americas/src/sub_story/game/network/network_1419e61c0.h"
#include "americas/src/sub_story/game/audio/audio_1419e69e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141a254e0.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/peds/peds_141a824f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa71a0.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f630.h"
#include "americas/src/sub_story/game/task/ai_142023440.h"
#include "americas/src/sub_story/game/task/ai_142023690.h"
#include "americas/src/sub_story/game/task/ai_1420236d0.h"
#include "americas/src/sub_story/game/task/ai_142023970.h"
#include "americas/src/sub_story/game/vfx/vfx_142023bc0.h"
#include "americas/src/sub_story/game/task/ai_142023d30.h"
#include "americas/src/sub_story/game/task/ai_1420244b0.h"
#include "americas/src/sub_story/game/task/ai_1420249d0.h"
#include "americas/src/sub_story/game/task/ai_142024d80.h"
#include "americas/src/sub_story/game/camera/camera_14203ac50.h"
#include "americas/src/sub_story/game/stats/stats_1420b47b0.h"
#include "americas/src/sub_story/game/scene/scene_142134d90.h"
#include "americas/src/sub_story/game/task/ai_142378ec0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/task/ai_1428404f0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e35160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"
#include "americas/src/sub_story/game/task/ai_1434284b0.h"
#include "americas/src/sub_story/game/task/ai_1434284c0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_143439dd0.h"
#include "americas/src/sub_story/game/task/ai_14344de50.h"
#include "americas/src/sub_story/game/task/ai_14344df40.h"
#include "americas/src/sub_story/game/task/ai_14344df50.h"
#include "americas/src/sub_story/game/task/ai_14344e020.h"
#include "americas/src/sub_story/game/task/ai_14344eac0.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/task/ai_1449c6ef0.h"
#include "americas/src/sub_story/game/task/ai_1449c6f40.h"
#include "americas/src/sub_story/game/camera/camera_144a610b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/audio/audio_144f85570.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145091c60.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/task/ai_145255a30.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/task/ai_145255c30.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311020.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/control/control_1454b91b0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8900.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8b20.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/stats/stats_14575ec70.h"
#include "americas/src/sub_story/game/task/ai_1458d2ad0.h"
#include "americas/src/sub_story/game/task/ai_145926d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145a83ea0.h"
#include "americas/src/sub_story/game/task/ai_145c1d1f0.h"
#include "americas/src/sub_story/game/task/ai_145d58e10.h"
#include "americas/src/sub_story/game/task/ai_145d58e60.h"
#include "americas/src/sub_story/game/task/ai_145e8d850.h"
#include "americas/src/sub_story/game/task/ai_145e8d860.h"
#include "americas/src/sub_story/game/task/ai_145edced0.h"

int32_t class_146404bd0::vf27(uint32_t a2, uint64_t a3)
{
    bool v1;
    struct s_1403e4590_32 *v2;
    uint32_t v3;

    v1 = (uint32_t)a3 == 0;
    if (v1) {
        this->f0xa29_8 = this->f0xa29_8 & 0xfb;
    }
    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 > 44), 0)) {
            return 1;
        }
        v2 = (struct s_1403e4590_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_1403e9ae0(this);
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1403fd6a0)(this, v2, a3, g_146757a04);
            break;
        case 1:
            if (!v1) {
                if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                    sub_1403f2890(this, v2);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1403e75d0(this);
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1403ec970)(this, v2, a3, 4);
            break;
        case 2:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_14342fc90(this, v2->f0x9c_32);
                return 0;
            }
            sub_14342fb30(this, v2);
            break;
        case 3:
            if (v1 || (uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            sub_1456b92c0(this);
            return 0;
        case 4:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    return ((int32_t (*)(FD_ANYARGS))sub_140405da0)(this, v2, a3, 4);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1456b9b60(this);
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1456bc680)(this, v2, a3, 4);
            break;
        case 5:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    ((void (*)(FD_ANYARGS))sub_1456b8d20)(this, v2, a3, 4);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1456b8f10(this);
                return 0;
            }
            sub_1456b9450(this);
            break;
        case 6:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    return sub_1403e4f70(this, v2);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1403e4f60(this);
                return 0;
            }
            sub_1403e7770(this, v2);
            break;
        case 7:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    sub_1403ecdc0(this, v2);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1403e4f60(this);
                return 0;
            }
            sub_1403f61d0(this, v2);
            break;
        case 8:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    return sub_1456b8a80(this, v2);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1456b8920(this);
                return 0;
            }
            sub_1456b8930(this, v2);
            break;
        case 9:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    sub_1403f2080(this, v2);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_1403fd1f0)(this, v2, a3, 4);
                return 0;
            }
            sub_14040ae40(this, v2);
            break;
        case 10:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    sub_1403f4410(this, v2);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1403fd310(this, v2);
                return 0;
            }
            sub_140407c30(this, v2);
            break;
        case 11:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    sub_14342fff0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_14342fe40(this);
                return 0;
            }
            sub_14342fd10(this);
            break;
        case 12:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    sub_1456b90c0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1456b9ac0(this);
                return 0;
            }
            sub_14040ca90(this);
            break;
        case 13:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    sub_143430cf0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_143430530(this);
                return 0;
            }
            sub_143430020(this);
            break;
        case 14:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    ((void (*)(FD_ANYARGS))sub_140405fc0)(this, v2, a3, 4);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1403f2820(this);
                return 0;
            }
            sub_1404077f0(this);
            break;
        case 15:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    ((void (*)(FD_ANYARGS))sub_1403e5540)(this, v2, a3, 4);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1403f72c0(this);
                return 0;
            }
            sub_140406fb0(this);
            break;
        case 16:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    sub_1456b8b20(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1456b8960(this);
                return 0;
            }
            sub_14040bde0(this);
            break;
        case 17:
            if (__builtin_expect(!!(!v1), 1)) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_143430f70)(this, v2, a3, 4);
                return 0;
            }
            sub_143430ef0(this);
            break;
        case 18:
            if (__builtin_expect(!!(!v1), 0)) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_143431090(this);
                return 0;
            }
            sub_143431030(this);
            break;
        case 19:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_1434312f0(this);
                return 0;
            }
            sub_1434310f0(this, ((uint64_t)(v2)));
            break;
        case 20:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    sub_1434317d0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_1434315f0(this);
                return 0;
            }
            sub_1434315c0(this);
            break;
        case 21:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    sub_1403f6490(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1404010f0(this);
                return 0;
            }
            sub_140409d50(this);
            break;
        case 22:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    sub_1403e6dd0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_140408cf0(this);
                return 0;
            }
            sub_140407f50(this);
            break;
        case 23:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    sub_1403ed770(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1456b8900(this);
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1456ba5f0)(this, __noarg, a3, 4);
            break;
        case 24:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    sub_143432090(v2, ((struct s_1418fd380_0 *)(this->f0x8d8_64)));
                    return 0;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_143431e10(this);
                return 0;
            }
            sub_143431880(this);
            break;
        case 25:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_1434323f0(this);
                return 0;
            }
            sub_1434320a0(this);
            break;
        case 26:
            if (__builtin_expect(!!(!v1), 1)) {
                if ((uint32_t)a3 == 2) {
                    sub_1434327d0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_1434326b0(this);
                return 0;
            }
            sub_143432680(this);
            break;
        case 27:
            if (!v1) {
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_143432a40)(this, v2, a3, 4);
                return 0;
            }
            sub_1434327e0(this);
            break;
        case 28:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    sub_1403ef9a0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1403ed470(this);
                return 0;
            }
            sub_140402b00(this);
            break;
        case 29:
            if (!v1) {
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_143432c00(this);
                return 0;
            }
            sub_143432b40(this);
            break;
        case 30:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    sub_1403e5090(this);
                    return 0;
                }
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                return 0;
            }
            sub_1403f41c0(this);
            break;
        case 31:
            return 1;
        case 32:
            if (!v1) {
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_143432d10)(this, v2, a3, 4);
                return 0;
            }
            sub_143432ca0(this);
            break;
        case 33:
            if (!v1) {
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_143433280(this);
                return 0;
            }
            sub_143432ed0(this);
            break;
        case 34:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_143433860)(this, v2, a3, 4);
                return 0;
            }
            sub_143433410(this);
            break;
        case 35:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_1434343f0)(this, v2, a3, 4);
                return 0;
            }
            sub_143433ec0(this);
            break;
        case 36:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_143434a70(this);
                return 0;
            }
            sub_143434630(this);
            break;
        case 37:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_143434d10(this);
                return 0;
            }
            sub_143434c20(this);
            break;
        case 38:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_1434353d0(this);
                return 0;
            }
            sub_143434d40(this);
            break;
        case 39:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_143435850(this);
                return 0;
            }
            sub_1434354c0(this);
            break;
        case 40:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    v3 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v3;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_143435c20(this);
                return 0;
            }
            sub_143435960(this);
            break;
        case 41:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    sub_143436110(this);
                    return 0;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                ((void (*)(FD_ANYARGS))sub_143435ee0)(this, v2, a3, 4);
                return 0;
            }
            sub_143435d90(this);
            break;
        case 42:
            if (!v1) {
                if ((uint32_t)a3 == 2) {
                    sub_143436a50(this);
                    return 0;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_143436700(this);
                return 0;
            }
            sub_1434361a0(this);
            break;
        case 43:
            if (!v1) {
                if ((uint32_t)a3 == 1) {
                    sub_140401310(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1456b8fd0(this);
                return 0;
            }
            sub_1456bac70(this);
            break;
        case 44:
            if ((uint32_t)a3 != 2) {
                if ((uint32_t)a3 == 1) {
                    return a3;
                }
                if ((uint32_t)a3 != 0) break;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

void sub_1403e4f60(struct class_146404bd0 *a1)
{
    sub_1403e7650(a1); return;
}

int32_t sub_1403e4f70(struct class_146404bd0 *a1, struct s_1403e58c0_1 *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1403e5010(a1);
    if (__builtin_expect(!!((a1->f0xa32_8 & 0x40) == 0), 1)) {
        sub_1403e50c0(a1);
        if ((uint8_t)sub_1403e5460(a1, a2) != 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if (__builtin_expect(!!((uint8_t)sub_1403e58c0(a1, a2, &local_20, 0) != 0), 0)) {
            v1 = local_20;
            sub_144ecf9b0();
            return v1;
        }
        sub_1403e5020(a1);
        sub_1403e8320(((struct class_1463ca1c0 *)(a1)), &local_1c, __noarg);
        if (__builtin_expect(!!(local_1c < 3), 0)) {
            sub_1456b8ce0(((struct class_1463ca1c0 *)(a1)), __noarg, __noarg);
            v1 = 0;
        } else {
            v1 = 0;
        }
        sub_144ecf9b0();
        return v1;
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 43);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_1403e5010(struct class_146404bd0 *a1)
{
    sub_1403e8780(a1); return;
}

void sub_1403e5020(struct class_146404bd0 *a1)
{
    uint8_t local_9;

    local_9 = 1;
    if (__builtin_expect(!!((uint8_t)sub_1403e5180(a1, &local_9) == 0), 1)) {
        return;
    }
    if ((a1->f0x7bf_8 & 0x40) == 0) {
        if (a1->f0x480_8 != 1) {
            sub_1456b8bc0(((struct class_1463ca1c0 *)(a1)), local_9); return;
        }
        if (__builtin_expect(!!((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 250) & 4) != 0), 0)) {
            sub_1456b8bc0(((struct class_1463ca1c0 *)(a1)), local_9); return;
        }
    }
    local_9 = 0;
    sub_1456b8bc0(((struct class_1463ca1c0 *)(a1)), local_9); return;
}

void sub_1403e5090(struct class_146404bd0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 44); return;
    }
    return;
}

void sub_1403e50c0(struct class_146404bd0 *a1)
{
    struct s_1403e50c0_32 *v1;
    struct s_1406b8d70_0 *v2;
    uint128_t v3, v4, v5, v6;
    struct s_1403e50c0_34 *v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1403e50c0_32 *)a1->f0x10_64;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(v2))) + 52) != 1) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = v_fsub32x4(v3, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x4210000042100000, 0x4210000042100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v7 = (struct s_1403e50c0_34 *)sub_140d4a300(v1);
        if (v7 != NULL && v7->f0x430_32 == 3) {
            a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
        }
    }
    return;
}

int32_t sub_1403e5180(struct class_146404bd0 *a1, void *a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v7, v11, v13, v14, v15;
    struct s_1403e5180_32 *v2;
    struct s_1403e5180_33 *v4;
    uint64_t v5, v9, v10;
    struct s_1403e5180_34 *v6;
    struct s_1403e5180_36 *v8;
    struct s_1403e5180_37 *v12;
    void *v16;

    if ((a1->f0x7bf_8 & 0x20) != 0) {
        v1 = 0;
    L_b11:
        return v1;
    }
    v2 = (struct s_1403e5180_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1403e5c80(v2) != 0) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1403e5180_33 *)sub_144fa1860(v3);
    if (v4 != NULL && (v4->f0x1581_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403e5350(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        return 0;
    }
    v5 = a1->f0xa28_64;
    if ((v5 >> 40) & 1) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if ((v5 & 0x8000000000100000) != 0) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v2, 0)   == 0) {
        return 0;
    }
    v6 = (struct s_1403e5180_34 *)sub_1403fbe40(v3);
    if (v6 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 250) & 2) == 0) {
        return 0;
    }
    v7 = v2->f0x9c_32;
    v8 = (struct s_1403e5180_36 *)sub_144d9f7c0(v7);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v8->f0xf45_8, 0) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f8be40(v7, 0, 0) != 0), 0)) {
        return 0;
    }
    v9 = sub_144f3aef0(v7);
    if (v9 != 0) {
        v10 = sub_1450e52e0(((void *)(v9 + 16)), 50);
        if (__builtin_expect(!!((uint32_t)v10 != 0), 0)) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v10, 50)   <= 9999) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1403f5790(a1, a2) != 0) {
        return 1;
    }
    v11 = v6->f0x800_32;
    if (v11 == 0x1ffff) {
        return 0;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((v11 ^ v14) > 0x1ffff) {
        v1 = 0;
    } else {
        v15 = v12->f0x30_32;
        if ((v14 & v15) != v15) {
            v1 = 0;
            goto L_b11;
        }
        v16 = (void *)v12->f0x0_64;
        if (v16 != NULL) {
            return sub_1403e5430(((struct s_1403e5430_0 *)(((char *)(v16)) + v13 * v12->f0x8_32)), v2->f0x9c_32);
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_1403e5350(struct s_1403e5350_0 *a1)
{
    struct s_144f02e30_0 *v1;
    void *v2;

    if (a1 != NULL) {
        v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)sub_144f02e30(v1, 0);
            if (v2 != NULL) {
                return sub_1403e5390(v2);
            }
        }
    }
    return 0;
}

int32_t sub_1403e5390(void *a1)
{
    uint64_t rbx;
    struct s_1403e5390_32 *v1;
    void *v2, *v8;
    uint64_t v3, v4;
    uint32_t v5, v6, v7;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((char *)(a1)) + 64;
    v3 = 0;
    v4 = (rbx & 0xffffffffffffff00) | 1;
    for (;;) {
        v5 = *(uint32_u *)v2;
        if (v5 == 0x1ffff) goto continue_1403e53e5;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v1->f0x30_32) != 0) goto continue_1403e53e5;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_1403e53e5;
        v8 = (void *)v1->f0x0_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            if ((uint8_t)sub_144e72530(*(uint32_u *)(((char *)(v8)) + v6 * v1->f0x8_32 + 156)) != 0) break;
        }
    continue_1403e53e5:
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 < 19);
        if (v3 == 19) break;
        v2 = ((char *)(v2)) + 192;
        v3 = v3 + 1;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int8_t sub_1403e5430(struct s_1403e5430_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1403e5430_32 *v2;
    uint64_t v3;

    v1 = a1->f0x9d4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1403e5430_32 *)(((char *)((void *)a1)) + 2528));
    v3 = v1;
    while (v2->f0x0_32 != a2) {
        if (v3 == 1) {
            return 0;
        }
        v2 = ((struct s_1403e5430_32 *)(((char *)((void *)v2)) + 80));
        v3 = v3 - 1;
    }
    return v2->f0x41_8;
}

int8_t sub_1403e5460(struct class_146404bd0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[40];

    if (__builtin_expect(!!((a1->f0xa2b_8 & 4) == 0), 1)) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = ((char *)((void *)a1)) + 2304;
    v2 = v_fsub32x4(local_98, *(uint128_u *)v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) >= a1->f0xa7c_f32)) {
        return 0;
    }
    sub_14038bda0(((struct s_14038bda0_0 *)(local_68)));
    local_78 = local_98;
    if ((uint8_t)sub_14014ce10(((struct s_14014ce10_0 *)(local_68)), &local_78) == 0) {
        v5 = *(float_u *)&local_68[36];
        if (!(20.0f > v5)) {
            a1->f0xa7c_f32 = v5 * v5;
            *(uint128_t *)v1 = local_98;
            return 0;
        }
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 26);
    return 1;
}

void sub_1403e5540(struct class_146404bd0 *a1, void *a2, uint32_t a3)
{
    struct s_140d4a050_1 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xa2e_8 & 8) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_140d4a050_1 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 44);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1403e61b0(((struct class_1463ca1c0 *)(a1)), __noarg, a3) != 0) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 44);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1403e5700(a1, v1, __noarg) != 0) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 44);
        sub_144ecf9b0(); return;
    }
    sub_1403e7c20(a1);
    sub_1403e57c0(a1, __noarg, __noarg);
    if ((uint8_t)sub_1403e5630(a1->f0xaa0_32) != 0) {
        sub_1403e76b0(a1);
    }
    sub_1403e5650(a1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((uint8_t)sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0) != 0) {
        sub_144ecf9b0(); return;
    }
    sub_1403e5ab0(((struct class_1463ca1c0 *)(a1)));
    sub_144ecf9b0(); return;
}

int8_t sub_1403e5630(uint64_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    v2 = a1 - 108;
    if (__builtin_expect(!!((v2 > 5 || v2 == 1) && (uint32_t)a1 - 47 >= 5), 0)) {
        v1 = 0;
    }
    return v1;
}

void sub_1403e5650(struct class_146404bd0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1403e6cf0(a1->f0x7b8_64, *(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        sub_1403e8780(a1); return;
    }
    sub_1403e5690(a1); return;
}

void sub_1403e5690(struct class_146404bd0 *a1)
{
    uint64_t v1, v2;
    struct s_1403e5690_33 *v3;

    v1 = sub_1403e9070(((struct class_1463ca1c0 *)(a1)));
    v2 = sub_1403e8d80(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((((uint32_t)v2 == 4) | ((uint32_t)v1 != 4)) == 0), 1)) {
        sub_143436ab0(a1);
        v2 = (uint32_t)v2;
    }
    if (__builtin_expect(!!((uint32_t)v2 == 4), 0)) {
        v3 = (struct s_1403e5690_33 *)sub_144ef6380(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL) {
            if ((uint8_t)sub_140c21230(v3->f0x12c_32) == 0) {
                a1->f0xca_8 = a1->f0xca_8 | 0x20;
            }
        }
    }
    return;
}

int8_t sub_1403e5700(struct class_146404bd0 *a1, struct s_140d4a050_1 *a2, uint32_t a3)
{
    uint128_t xmm2;
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v8, v9, v10;
    float v6;
    uint8_t v7;
    uint128_t local_48;
    uint128_t local_38;

    if (0.0f >= as_f32((uint32_t)xmm2)) {
        return 0;
    }
    v1 = sub_140d4a050(((struct class_1463ca1c0 *)(a1)), a2, a3);
    if ((uint8_t)v1 == 0) {
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = local_38;
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 848), v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)xmm2) * as_f32((uint32_t)xmm2);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v6) {
            v7 = 1;
            v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1808), v2);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v6) {
                return v7;
            }
        }
    }
    return 0;
}

int8_t sub_1403e57c0(struct class_146404bd0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6;
    struct s_140091fc0_1 *v4;

    if (__builtin_expect(!!((uint8_t)sub_1403e7ee0(a1, __noarg, a3) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0xaa0_32 - 4;
    if (__builtin_expect(!!(v1 > 119), 1)) {
        v2 = 1;
    } else {
        v3 = (uint32_t)*(uint8_t *)(g_14640b3f8 + v1) - 1;
        if (v3 > 9) {
            v2 = 1;
        } else {
            switch ((uint64_t)v3) {
            case 0:
                v4 = (struct s_140091fc0_1 *)sub_140d4a2b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), __noarg, __noarg);
                if (__builtin_expect(!!(v4 == NULL), 0)) {
                    v2 = 1;
                } else {
                    if ((uint8_t)sub_140091fc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4) == 0) {
                        v5 = 10;
                        return sub_1403e9fc0(((struct class_1463ca1c0 *)(a1)), v5);
                    }
                    v2 = 8;
                }
                break;
            case 1: case 3: case 4:
                return sub_1456b8ce0(((struct class_1463ca1c0 *)(a1)), __noarg, __noarg);
            case 2: case 5:
                v5 = 15;
                return sub_1403e9fc0(((struct class_1463ca1c0 *)(a1)), v5);
            case 6:
                v5 = 14;
                return sub_1403e9fc0(((struct class_1463ca1c0 *)(a1)), v5);
            case 7:
                v5 = 16;
                return sub_1403e9fc0(((struct class_1463ca1c0 *)(a1)), v5);
            case 8:
                return sub_1456b9400(a1);
            case 9:
                v5 = 9;
                a1->f0xa2c_8 = a1->f0xa2c_8 | 0x20;
                return sub_1403e9fc0(((struct class_1463ca1c0 *)(a1)), v5);
            default:
                __unreachable();
            }
        }
    }
    v6 = sub_1403e9fc0(((struct class_1463ca1c0 *)(a1)), v2);
    if ((uint8_t)v6 != 0) {
        a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
        return 1;
    }
    return 0;
}

int32_t sub_1403e58c0(struct class_146404bd0 *a1, struct s_1403e58c0_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    if ((a1->f0xa32_8 & 0x10) != 0) {
        v1 = (uint64_t)a3;
    } else if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 250) & 1) == 0) {
        v1 = __clobbered_r8;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a1->f0xa88_f32 = a1->f0xa88_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0xa32_8 = a1->f0xa32_8 | 0x10;
        v1 = __clobbered_r8;
    }
    if (__builtin_expect(!!(a1->f0x6e9_8 == 1), 1)) {
        sub_1403ed240(a1);
        v1 = __clobbered_r8;
    } else if (a1->f0x6ea_8 == 1) {
        v2 = 7;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        *(uint32_u *)a3 = 0;
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    sub_1403e5a60(a1, a2, v1);
    if ((uint8_t)sub_1403e5d80(a1, a2->f0x9c_32) != 0) {
        *(uint32_u *)a3 = 0;
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    sub_1403e5e00(a1, a2, (uint8_t)a4);
    if ((uint8_t)sub_1403e60c0(a1, a2, __noarg) != 0) {
        *(uint32_u *)a3 = 0;
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    sub_1403e5b70(a1);
    sub_1403eaf40(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_1403e5bc0(a1) != 0), 1)) {
        v3 = 14;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v3);
        *(uint32_u *)a3 = 0;
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0);
    if (!((uint8_t)sub_1403e5d20(a1) != 0)) {
        v4 = 0;
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        a2 = NULL;
        *(uint32_u *)a3 = 0;
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    return v4;
}

void sub_1403e5a60(struct class_146404bd0 *a1, struct s_140d4a050_1 *a2, uint32_t a3)
{
    if ((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), a2, a3) != 0), 0)) {
            sub_143437b40(((struct s_1400601e0_33 *)(((char *)((void *)a1)) + 2424)), a2, a1, 0); return;
        }
    }
    sub_1403e5ab0(((struct class_1463ca1c0 *)(a1))); return;
}

void sub_1403e5ab0(struct s_1403e5ab0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;
    int32_t v5;

    if (__builtin_expect(!!((uint8_t)sub_140d48b80(a1) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x7c8_8 == 0), 0)) {
        if ((a1->f0xa28_8 & 0x10) != 0) {
            v1 = (void *)sub_145009180(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v1 != NULL) {
                if ((uint8_t)sub_1452ec100(v1, 1) != 0) {
                    return;
                }
            }
        }
        v2 = sub_1403e67b0(a1);
        a1->f0x7c0_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x7c4_32 = v2;
        a1->f0x7c8_8 = 1;
    }
    if (__builtin_expect(!!(a1->f0x7c9_8 != 0), 0)) {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x7c0_32 = v3;
        a1->f0x7c9_8 = 0;
        v4 = v3;
        v5 = v3;
    } else {
        v5 = *(uint32_u *)&g_14abbef40;
        v4 = a1->f0x7c0_32;
    }
    if ((int32_t)(v4 + a1->f0x7c4_32) <= v5) {
        sub_1403e6e60(((struct class_146404bd0 *)(a1))); return;
    }
    return;
}

void sub_1403e5b70(struct class_146404bd0 *a1)
{
    struct s_1403e5b70_32 *v1;
    struct s_1403e5eb0_0 *v2;

    v1 = (struct s_1403e5b70_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1403e5c10(v1) != 0) {
        v2 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1403e5eb0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 992))) != 0), 0)) {
                a1->f0xa28_8 = a1->f0xa28_8 | 1;
            }
        }
    }
    return;
}

int32_t sub_1403e5bc0(struct class_146404bd0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    if ((a1->f0x7bb_8 & 6) != 0) {
        return 0;
    }
    v1 = sub_1403e6210(((struct class_1463ca1c0 *)(a1)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403e5c10(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 0)) {
        if ((uint8_t)sub_1403e6370(a1) != 0) {
            return v2;
        }
        return (rsi & 0xffffffffffffff00) | (a1->f0xa28_8 & 1);
    }
    return 0;
}

int8_t sub_1403e5c10(struct s_1403e5c10_0 *a1)
{
    struct s_1403e5c10_32 *v1;
    struct s_1403e5c10_33 *v2;

    v1 = (struct s_1403e5c10_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x10_8 & 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403e5c80(a1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1403e5c10_33 *)sub_144fab120(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140905200(((struct s_140833560_38 *)(v2))) != 0) {
            return 0;
        }
        v2 = (struct s_1403e5c10_33 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(v2)));
        if (v2->f0x36_8 != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1403e5c80(struct s_1403e5c80_0 *a1)
{
    uint64_t rdi;
    struct s_1403e5c80_32 *v1;
    float v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1403e5c80_33 *v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1403e5c80_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x44_f32;
        if (__builtin_expect(!!(v2 == 1.0f), 0)) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, &local_28);
    local_48 = local_28;
    v3 = sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_48, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0);
    v4 = ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    v5 = (struct s_1403e5c80_33 *)sub_144e63d10(a1->f0x9c_32);
    if (v5 == NULL || (v5->f0x234_8 & 0x40) == 0) {
        v4 = 0;
    }
    return v4;
}

int8_t sub_1403e5d20(struct class_146404bd0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x480_8 == 1), 0)) {
        v1 = a1->f0x2ec_8;
        if ((v1 & 4) != 0) {
            a1->f0x2ec_8 = v1 & 0xfb;
            v2 = a1->f0x420_32;
            if ((uint8_t)sub_1451565c0(v2, a1->f0x438_32) != 0) {
                v3 = sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
                return v3 != 0;
            }
        }
    }
    return 0;
}

int32_t sub_1403e5d80(struct class_146404bd0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_14529f360_0 *v1;
    struct s_145118560_0 *v2;
    uint32_t v3;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    v2 = (struct s_145118560_0 *)a1->f0xa10_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(v2) != 0) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 992))) == 0) {
            return v3;
        }
        sub_145118560(v2);
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), (a1->f0x7b8_32 >> 14) & 1 ? (uint32_t)44 : 1);
        return v3;
    }
    return 0;
}

void sub_1403e5e00(struct class_146404bd0 *a1, struct s_1403e5e00_1 *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_1403e5e00_32 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = sub_1403e6b00(a2);
    v2 = (struct s_1403e5e00_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((v2->f0x11_8 & 8) != 0 && v2->f0x8e8_64 != 0) {
            if ((uint8_t)v1 == 0) {
                return;
            }
            v3 = 0;
            goto L_b2;
        }
    }
    v3 = ((uint8_t)v1 ^ 1) & (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
L_b2:
    v4 = a3 != 0 ? (uint32_t)2 : 0x17bef;
    sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), (uint8_t)v1 == 0 ? v4 : v4 | 0x80, 0, 3000, 0, v3, 1);
    return;
}

int8_t sub_1403e5eb0(struct s_1403e5eb0_0 *a1, struct s_1403e5eb0_1 *a2)
{
    uint8_t v1, v16;
    struct s_145091c60_0 *v2;
    uint32_t v3, v4, v6, v7, v9, v10, v12, v13;
    struct s_1403e5eb0_32 *v5, *v8, *v14;
    bool v11;
    uint64_t v15;

    v1 = a2->f0x88_8 & 1;
    v2 = (struct s_145091c60_0 *)sub_14529f360(a1, v1);
    v3 = (uint32_t)sub_1410596b0(v2, a2);
    if (v3 != 5) {
        if (v3 > 43) {
            return 0;
        }
        if (__builtin_expect(!!(!(((uint64_t)0x81400000080 >> ((uint64_t)v3 & 0x3f)) & 1)), 1)) {
            if (v3 != 11) {
                return 0;
            }
            v4 = *(uint32_u *)(((char *)(sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v1))) + 156);
            return sub_1403e7e90(v4);
        }
    }
    v5 = (struct s_1403e5eb0_32 *)sub_140e5d170(a1->f0x8_64, v1);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0xd0_32;
    v7 = (int32_t)(v6 << 21) >> 21;
    if (__builtin_expect(!!(((v6 & 0x7ff) == 138 || v7 == 186 || v7 == 204) && v5->f0x68_32 != 0), 0)) {
        v8 = (struct s_1403e5eb0_32 *)v5->f0x20_64;
        if (v8 == NULL) {
            v9 = v7;
        } else {
            v10 = v8->f0xd0_32 & 0x7ff;
            v11 = v10 == 238;
            v9 = v11 ? v10 : v7;
            v5 = v11 ? v8 : v5;
        }
    } else {
        v9 = v7;
    }
    if ((uint8_t)sub_1406d3bd0(v5->f0x178_32, a2->f0x40_32) == 0) {
        return 0;
    }
    if (v9 == 238) {
        return sub_1403e6060(v5);
    }
    if (__builtin_expect(!!(v9 != 257), 0)) {
        return 0;
    }
    v12 = (int32_t)(v5->f0xd0_32 << 7) >> 25;
    if ((v12 != 12 && v12 != 1) || v5->f0x68_32 == 0) {
        v13 = v5->f0xd0_32 & 0x1fc0000;
        if (v13 == 0x280000) {
            return 1;
        }
        return 0;
    }
    v14 = (struct s_1403e5eb0_32 *)v5->f0x20_64;
    if (v14 == NULL) {
        v13 = v5->f0xd0_32 & 0x1fc0000;
        if (v13 == 0x280000) {
            return 1;
        }
        return 0;
    }
    if ((v14->f0xd0_32 & 0x7ff) == 238) {
        if ((uint8_t)sub_1403e6060(v14) != 0) {
            v15 = sub_1414c65a0(v5);
            v16 = 1;
            if (__builtin_expect(!!((uint8_t)v15 == 0), 1)) {
                return v16;
            }
        }
    }
    v13 = v5->f0xd0_32 & 0x1fc0000;
    if (v13 == 0x280000) {
        return 1;
    }
    return 0;
}

int8_t sub_1403e6060(struct s_1403e6060_0 *a1)
{
    struct s_1403e6060_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403e6060_32 *)sub_1401d6090(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 4;
    } else {
        v2 = (uint32_t)v1->f0x38d_8 + 1;
    }
    v3 = sub_1403e60b0(a1->f0xd0_32);
    return ~(uint8_t)v3 & (v2 <= a1->f0x3b8_8);
}

int8_t sub_1403e60b0(uint32_t a1)
{
    return (a1 & 0x1fc0000) == 0x1c0000;
}

int8_t sub_1403e60c0(struct class_146404bd0 *a1, struct s_1403e60c0_1 *a2, uint32_t a3)
{
    uint64_t v1, v7;
    uint32_t v2, v5;
    struct s_1403e60c0_33 *v3;
    struct s_14529f360_0 *v4;
    float v6;

    if (__builtin_expect(!!((uint8_t)sub_1403e61b0(((struct class_1463ca1c0 *)(a1)), __noarg, a3) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1403e9ba0)(a1, 44,   &v1);
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1403e60c0_33 *)sub_144dd7540(v2);
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v1 = sub_1407fb410(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)));
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if ((a1->f0x7b9_8 & 0x40) != 0) {
        ((void (*)(FD_ANYARGS))sub_1403e9ba0)(a1, 44,   &v1);
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if (v3 == NULL) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v5 = v3->f0x10_32;
    if (((uint8_t)v5 & 0x20) == 0 || v3->f0x898_64 == 0) {
        if (!((v5 >> 11) & 1)) {
            v1 = v5;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return (v1 & 0xffffffffffffff00) | 1;
        }
        if (v3->f0x8e8_64 == 0) {
            v1 = v5;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    v6 = a1->f0xd4_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_t __seg_gs *)0x58;
    v1 = (v7 & 0xffffffffffffff00) | 1;
    if (!(v6 > *(float_u *)(*(uint64_u *)v7 + 4768))) {
        return v1;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_1403e61b0(struct s_1403e61b0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v4;
    int32_t v3;

    if (__builtin_expect(!!((uint8_t)sub_140d4a050(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), a3) != 0 || a1->f0x9a4_8 != 1), 0)) {
        v1 = 0;
    } else {
        if (a1->f0x9a5_8 == 0) {
            v3 = *(uint32_u *)&g_14abbef40;
            v2 = a1->f0x99c_32;
        } else {
            v4 = *(uint32_u *)&g_14abbef40;
            a1->f0x99c_32 = v4;
            a1->f0x9a5_8 = 0;
            v2 = v4;
            v3 = v4;
        }
        v1 = (int32_t)(v2 + a1->f0x9a0_32) <= v3;
    }
    return v1;
}

int32_t sub_1403e6210(struct s_1403e6210_0 *a1)
{
    struct s_1403e6210_32 *v1;
    struct s_1403e6210_33 *v2;
    struct s_1403e6210_34 *v3;
    uint8_t v4;
    uint64_t v5;
    struct s_1403e6210_0 *v6;
    struct s_1403e6210_39 *v7;
    uint32_t v8;
    struct s_1403e6210_35 *v9;
    struct s_1403e6210_36 *v10;
    struct s_1403e6210_37 *v11;

    v1 = (struct s_1403e6210_32 *)a1->f0x10_64;
    v2 = (struct s_1403e6210_33 *)sub_144db7b80(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x14_8 & 4) == 0), 0)) {
        v3 = (struct s_1403e6210_34 *)sub_140d4a2b0(v1, __noarg, __noarg);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3->f0xfa_8 - 12;
            v5 = sub_144fc6490(*(uint32_u *)(v3->f0x20_64 + 92));
            if (v4 < 3 || (uint8_t)v5 != 0) {
                if (sub_144eb3750(v3->f0x9c_32) == (uint64_t)v1) {
                    v6 = (struct s_1403e6210_0 *)sub_144f200a0(a1->f0x328_32);
                    if (v6 != NULL) {
                        if ((uint8_t)sub_144e52850(v6->f0x9c_32) == 0) {
                            a1 = v6;
                        } else {
                            if (((uint64_t)(sub_140d4a2b0(((struct s_1400016d0_33 *)(v6)), __noarg, __noarg))) == (uint64_t)v3) {
                                a1 = NULL;
                                return (uint64_t)a1;
                            }
                            a1 = v6;
                        }
                    }
                    if (v4 <= 2) {
                        v7 = (struct s_1403e6210_39 *)sub_144fa1860(v1->f0x9c_32);
                        a1 = (struct s_1403e6210_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                        if ((v7->f0xe44_8 & 0x10) != 0) {
                            return (uint64_t)a1;
                        }
                    }
                }
            }
        }
        v8 = v1->f0x9c_32;
        v9 = (struct s_1403e6210_35 *)sub_144fa1860(v8);
        a1 = (struct s_1403e6210_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        if ((v9->f0x1580_8 & 0x10) != 0) {
            return (uint64_t)a1;
        }
        if (__builtin_expect(!!((uint8_t)sub_140686420(v8) != 0), 0)) {
            return (uint64_t)a1;
        }
        if (((v1->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
            v10 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (v10 != NULL) {
                v11 = (struct s_1403e6210_37 *)sub_144f68b80(v10->f0x9c_32);
                if (v11 != NULL) {
                    if (__builtin_expect(!!((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v11->f0x10_64 & u128(0x200080000, 0x200080000), u128(0x200080000, 0x200080000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
                        return (uint64_t)a1;
                    }
                }
            }
        }
    }
    a1 = NULL;
    return (uint64_t)a1;
}

int32_t sub_1403e6370(struct class_146404bd0 *a1)
{
    uint32_t v1, v3, v13, v14, v15, v16, v17;
    uint64_t v2, v4;
    void *v5;
    uint8_t v6;
    uint128_t v7, v8, v9;
    bool v10, v12, v18;
    float v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((int8_t)a1->f0xb73_8 >= 0), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_148764ef8 != 1) {
        return 0;
    }
    v1 = a1->f0xb64_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = sub_144f1ffd0(a1->f0x2cc_32, a1->f0x480_8);
    if (__builtin_expect(!!((uint32_t)(v2 - 4) > 2), 0)) {
        if ((uint32_t)v2 != 18 && (uint32_t)v2 != 8) {
            return 0;
        }
    }
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) == 0) {
            return 0;
        }
    }
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_148764ef9 != 0) {
        return v3;
    }
    v4 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
    if (v4 == 0) {
        return v3;
    }
    v5 = (void *)a1->f0x10_64;
    local_58 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)(v5)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v6 = a1->f0xb74_8;
    v7 = v_fsub32x4(local_48, local_38);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (*(uint8_t *)&g_1492def80 & 1) != 0;
    if (v10) {
        v11 = 9.0f;
    } else {
        v11 = 36.0f;
    }
    v12 = (v6 & 2) == 0;
    if (!v12) {
        v11 = 10000.0f;
    }
    if (!(v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
        return v3;
    }
    v13 = *(uint32_u *)&g_148761640;
    v14 = v10 ? (uint32_t)1000 : 750;
    v15 = v12 ? v14 : 500;
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(v13, (uint8_t)v14)   <= v15) {
        return v3;
    }
    v16 = *(uint32_u *)&g_14abbef40;
    v17 = atomic_cas32((uint64_t)&g_148761640, v13, v16);
    v18 = v13 == v17;
    if (!v18) {
        return v3;
    }
    return 0;
}

void sub_1403e64f0(struct s_1403e64f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v6;
    struct s_1403e6850_2 *v3;
    struct s_1403e6660_0 *v4;
    uint32_t v5, v7, v11;
    uint64_t v8, v9, v10;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a5;
    v2 = a6;
    local_48 = a2;
    v3 = (struct s_1403e6850_2 *)a1->f0x10_64;
    sub_1403e6850(a1, &local_44, v3, &local_48);
    local_48 = local_44;
    sub_1403ea3e0(a1, v3, ((uint64_t)(&local_48)), (a1->f0xa28_32 >> 14) & 1, (uint8_t)a3, v1, a4, v2);
    a1->f0xa29_8 = a1->f0xa29_8 & 0xbf;
    v4 = (struct s_1403e6660_0 *)sub_140d4a300(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1403e6660(v4) == 0) {
        return;
    }
    v5 = a1->f0xb08_32;
    v6 = a7;
    v7 = v5 & 0x3fffff;
    if (v7 <= 127) {
        v8 = (uint64_t)v7 * 24;
        if (*(uint32_u *)(g_148762470 + v8) == v5) {
            v9 = v8 + (uint64_t)g_148762468;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764de8)));
            *(uint128_u *)v9 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764de8)));
        }
    }
    a1->f0xb08_32 = 0;
    if (__builtin_expect(!!(((v6 ^ 1) | ((a1->f0xaa4_32 & 0xfffffffe) == 2)) != 0), 1)) {
        return;
    }
    v10 = sub_1403e9cf0(v4, ((char *)((void *)a1)) + 264, &local_48, v3);
    sub_1403e66c0(v4);
    if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
        v11 = 3;
    } else {
        sub_1403e66e0(a1);
        v11 = 2;
    }
    a1->f0xaa4_32 = v11;
    return;
}

int8_t sub_1403e6660(struct s_1403e6660_0 *a1)
{
    uint64_t v1;

    v1 = sub_1403e66a0(a1->f0x438_32, a1->f0x440_32);
    if ((uint8_t)v1 != 0) {
        if ((a1->f0x430_32 & 0xfffffffe) == 2) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1403e66a0(uint32_t a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_140976140(a1) < a2;
    return v1;
}

void sub_1403e66c0(struct s_1403e66c0_0 *a1)
{
    if (a1->f0x430_32 == 2) {
        a1->f0x430_32 = 3;
    }
    return;
}

void sub_1403e66e0(struct s_1403e66e0_0 *a1)
{
    struct s_1403e6780_0 *v1;
    uint8_t v2;
    void *v3;

    v1 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)sub_1403e6780(v1, 0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_1403e9a30(v3);
            v2 = 1;
        }
    }
    sub_140d49c80(a1, v2); return;
}

void *sub_1403e6730(uint32_t a1)
{
    uint16_t v1;
    struct s_1403e6730_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 35) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_1403e6730_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x238_64 + v2->f0x230_64);
        }
    }
    return NULL;
}

uint64_t sub_1403e6780(struct s_1403e6780_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x18_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = sub_144f02e70(a1, a2 == 0 ? a2 : (uint32_t)(v1 - 1));
    return ((uint64_t)(sub_140794050((uint32_t)v2)));
}

uint64_t sub_1403e67b0(struct s_1403e67b0_0 *a1)
{
    struct s_1403e67b0_33 *v1;
    int64_t v2;
    uint64_t v3;
    uint128_t v4, v5;

    v1 = ((struct s_1403e67b0_33 *)(*(ptr_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 192)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0xa28_64;
        if ((v3 >> 49) & 1) {
            v4 = 0x3e4ccccd;
            v5 = 0x3e99999a;
        } else if ((a1->f0xa31_8 & 2) != 0) {
            v4 = 0x3ecccccd;
            v5 = 0x3f4ccccd;
        } else if (((uint8_t)v3 & 0x10) == 0) {
            v4 = 0;
            v5 = v1->f0x38_32;
        } else {
            v4 = v1->f0x3c_32;
            v5 = v1->f0x40_32;
        }
        v2 = f32_to_i64_trunc(as_f32((uint32_t)sub_14503ff50(v4, v5)) * 1000.0f);
    }
    return v2;
}

void sub_1403e6850(struct s_1403e6850_0 *a1, void *a2, struct s_1403e6850_2 *a3, void *a4)
{
    uint64_t v1, v16, v31;
    uint32_t v2, v5, v6, v7, v9, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30;
    struct s_1403e6850_32 *v3;
    uint16_t v4, v8;
    void *v10, *v11;
    struct s_144fb8950_0 *v27;

    v1 = sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v2 = *(uint32_u *)a4;
    v3 = (struct s_1403e6850_32 *)sub_144fa1860(a3->f0x9c_32);
    v4 = v3->f0x1590_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = *(uint32_u *)&g_14abbef40;
        v6 = 0;
        v7 = 0;
        v8 = v4;
        v9 = v4;
        for (;;) {
            v10 = (void *)v3->f0x1588_64;
            v11 = ((char *)(v10)) + ((uint64_t)v6 << 3);
            if (__builtin_expect(!!(*(uint32_u *)v11 < v5), 0)) {
                *(uint64_u *)v11 = *(uint64_u *)(((char *)(v10)) + ((uint64_t)v8 << 3) - 8);
                v12 = v3->f0x1590_32 - 1;
                v3->f0x1590_16 = v12;
                v9 = v9 - 1;
                v8 = v12;
            } else {
                v6 = v6 + 1;
                v7 = v7 | *(uint32_u *)(((char *)(v11)) + 4);
            }
            if (v6 >= v9) break;
        }
    } else {
        v7 = 0;
    }
    v13 = ~v7 & v2;
    *(uint32_u *)a2 = v13;
    if ((v3->f0xe66_8 & 0x10) != 0) {
        v14 = v13 & 0xffffffd7;
        *(uint32_u *)a2 = v14;
        v15 = v14;
    } else {
        v15 = v13;
    }
    v16 = a1->f0x7b8_64;
    if (__builtin_expect(!!((v16 >> 41) & 1 || *(int8_t *)(v1 + 252) < 0), 0)) {
        v17 = v15 & 0xfffffff7;
        *(uint32_u *)a2 = v17;
        v15 = v17;
    }
    if ((v16 >> 56) & 1) {
        v18 = v15 & 0xffffffdf;
        *(uint32_u *)a2 = v18;
        v15 = v18;
    } else if ((*(uint8_t *)(v1 + 252) & 4) != 0) {
        v19 = v15 & 0xffffffdf;
        *(uint32_u *)a2 = v19;
        v15 = v19;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 2368))) & 7) != 0) {
        v20 = v15 & 0xffffffdf;
        *(uint32_u *)a2 = v20;
        v15 = v20;
    }
    if (__builtin_expect(!!((v16 >> 57) & 1 || (*(uint8_t *)(v1 + 252) & 8) != 0), 0)) {
        v21 = v15 & 0xffffffbf;
        *(uint32_u *)a2 = v21;
        v15 = v21;
    }
    if ((v16 >> 26) & 1) {
        v22 = v15 & 0xfffffffe;
        *(uint32_u *)a2 = v22;
        v15 = v22;
    }
    if (!((v16 >> 46) & 1)) {
        if ((uint8_t)sub_1403e6b00(a3) != 0) {
            if ((uint8_t)sub_1403ea010(a1->f0xa28_64) != 0) {
                v23 = v15 & 0xffffff7f;
                *(uint32_u *)a2 = v23;
                v15 = v23;
            }
        } else {
            v24 = v15 & 0xffffff7f;
            *(uint32_u *)a2 = v24;
            v15 = v24;
        }
    }
    if ((*(uint8_t *)(v1 + 253) & 0x10) != 0) {
        v25 = 0xffffdfff;
        v26 = v15 & v25;
        *(uint32_u *)a2 = v26;
        v15 = v26;
    } else {
        v27 = (struct s_144fb8950_0 *)sub_144fab120(a3->f0x9c_32);
        if (v27 != NULL) {
            if ((uint8_t)sub_140905200(v27) != 0) {
                v28 = 0xffffbffd;
                v29 = v15 & v28;
                *(uint32_u *)a2 = v29;
                v15 = v29;
            }
        }
    }
    if ((a1->f0x7bd_8 & 1) != 0) {
        v30 = v15 & 0xffffefff;
        *(uint32_u *)a2 = v30;
        v15 = v30;
    }
    v31 = a1->f0xa30_64;
    if (!((v31 >> 12) & 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1403e6b70(a3) != 0), 0)) {
            v31 = a1->f0xa30_64;
        } else {
            v31 = a1->f0xa30_64;
            if (a1->f0xd8_f32 > 8.0f) {
                *(uint32_u *)a2 = v15 & 0xfffeffff;
                a1->f0xa30_64 = v31 & 0xffffffffffffefff;
                return;
            }
            if (a1->f0xa88_f32 > 20.0f) {
                *(uint32_u *)a2 = v15 & 0xfffeffff;
                a1->f0xa30_64 = v31 & 0xffffffffffffefff;
                return;
            }
            if (a1->f0x8bc_32 != 0) {
                *(uint32_u *)a2 = v15 & 0xfffeffff;
                a1->f0xa30_64 = v31 & 0xffffffffffffefff;
                return;
            }
        }
    }
    if ((((uint32_t)v31 & 0x800) | (uint64_t)((uint32_t)a1->f0xa28_64 & 0x800000)) != 0) {
        *(uint32_u *)a2 = v15 & 0xfffeffff;
        a1->f0xa30_64 = v31 & 0xffffffffffffefff;
        return;
    }
    if ((uint8_t)sub_1403e6cf0(a1->f0x7b8_64, a3->f0x9c_32) == 0) {
        a1->f0xa30_64 = v31 & 0xffffffffffffefff;
        return;
    }
    *(uint32_u *)a2 = v15 & 0xfffeffff;
    a1->f0xa30_64 = v31 & 0xffffffffffffefff;
    return;
}

int32_t sub_1403e6b00(struct s_1403e6b00_0 *a1)
{
    struct s_1403e6b00_32 *v1;
    struct s_1403f3210_0 *v2;

    if ((uint8_t)sub_1403e6b50(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_1403e6b00_32 *)sub_144ef6380(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL && ((uint32_t)v1->f0x18_16 & 0x131) != 0), 0)) {
        v2 = (struct s_1403f3210_0 *)v1->f0x40_64;
        if (v2 != NULL) {
            return sub_1403f3210(v2);
        }
    }
    return 0;
}

int8_t sub_1403e6b50(uint32_t a1)
{
    struct s_1403e6b50_32 *v1;
    uint8_t v2;

    v1 = (struct s_1403e6b50_32 *)sub_1452e3b70(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x1_8 & 1;
    }
    return v2;
}

int8_t sub_1403e6b70(struct s_1403e6b70_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t local_28;

    v1 = sub_1403e6bc0(a1);
    v2 = a1->f0x9c_32;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = sub_1403e6c50(&local_28, v2);
    if ((uint8_t)v1 != 0 || (uint8_t)v3 != 0) {
        return 1;
    }
    return sub_1403e6c00(a1, __noarg, __noarg);
}

int32_t sub_1403e6bc0(struct s_1403e6d60_0 *a1)
{
    struct s_1403e6bc0_32 *v1;

    v1 = (struct s_1403e6bc0_32 *)sub_140b43950(a1, 1, 0, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1403e6d60(a1, v1->f0x24_32, ((void *)(v1->f0x28_64)));
    }
    return 0;
}

int8_t sub_1403e6c00(struct s_140d4a2b0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1403e6c00_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_18;

    v1 = (struct s_1403e6c00_32 *)sub_140d4a2b0(a1, __noarg, a3);
    if (v1 != NULL && (uint8_t)(v1->f0xfa_8 - 9) <= 2) {
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v2 = sub_143411a40(&local_18, ((struct s_1400016d0_33 *)(v1)));
        v3 = (uint8_t)v2 ^ 1;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1403e6c50(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2, v3;
    void *v4;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a1;
    v2 = sub_1403fbe30(a2);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)(v2 + 944);
        local_48 = v1;
        sub_144dc3790(&local_48, local_38);
        v3 = sub_1403e6cb0(((struct s_1403e6cb0_0 *)(v4)), local_38);
    }
    return v3;
}

int8_t sub_1403e6cb0(struct s_1403e6cb0_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_145255c30(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)), &local_18);
    return (a1->f0x3d0_8 & 0x10) >> 4;
}

int8_t sub_1403e6cf0(uint64_t a1, uint32_t a2)
{
    struct s_1403e6cf0_32 *v1;
    uint16_t v2;

    v1 = (struct s_1403e6cf0_32 *)sub_144dd7540(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        if ((((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) || ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0)) {
            if (!((a1 >> 49) & 1)) goto L_1403e6d0f;
            return 1;
        }
    }
    if (__builtin_expect(!!((a1 >> 17) & 1), 0)) {
        return 1;
    }
L_1403e6d0f:
    v1 = (struct s_1403e6cf0_32 *)sub_144fa1860(a2);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x1581_8 & 2) == 0), 1)) {
        return 0;
    }
    return 1;
}

int8_t sub_1403e6d60(struct s_1403e6d60_0 *a1, uint32_t a2, void *a3)
{
    struct s_1403e6d60_32 *v1;
    struct s_144ef63d0_1 *v2;
    struct s_140081f60_0 *v3;
    uint8_t v4;
    uint8_t local_38[40];

    v1 = (struct s_1403e6d60_32 *)sub_144f93d60(a2, a3, 30);
    if (v1 != NULL) {
        v2 = (struct s_144ef63d0_1 *)sub_144e59150(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_140081f60_0 *)v1->f0x88_64;
            if (v3 != NULL) {
                sub_144ef63d0(((struct s_144ef63d0_0 *)(local_38)), v2);
                v2 = (struct s_144ef63d0_1 *)sub_140081f60(v3, ((struct s_140081f60_1 *)(local_38)));
                v4 = 1;
                return (uint8_t)(uint64_t)v2 & v4;
            }
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}

void sub_1403e6dd0(struct class_146404bd0 *a1)
{
    struct s_1403e6dd0_34 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t local_14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1403e6dd0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_14 = 0xffffffff;
    sub_140400040(((struct class_1463ca1c0 *)(a1)), v1->f0x12a0_32, &local_14, 0);
    v2 = local_14;
    if (__builtin_expect(!!(v2 > -1), 0)) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2);
    } else {
        v3 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 20));
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xf7;
    }
    sub_144ecf9b0(); return;
}

void sub_1403e6e60(struct s_1403e6e60_0 *a1)
{
    struct s_1403e6e60_33 *v1;
    struct s_1403e6e60_34 *v2;
    void *v3;
    uint64_t v4, v6, v7, v12, v19, v21, v26, v27, v33, v35, v39, v40;
    uint32_t v5, v8, v9, v10, v11, v14, v15, v16, v17, v23, v24, v28, v29, v30, v31, v37, v41, v42;
    bool v13;
    uint32_t v18, v20, v25, v32, v34, v38;
    struct s_1403e6e60_35 *v22;
    struct s_1403e6e60_36 *v36;
    uint8_t local_168[36];
    uint32_t local_144;
    uint32_t local_140;

    v1 = ((struct s_1403e6e60_33 *)(*(ptr_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 192)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1403e6e60_34 *)a1->f0x10_64;
    if ((a1->f0xa2e_8 & 2) == 0) {
        v3 = (void *)sub_145009180(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1452ec100(v3, 1) != 0) {
                return;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1403e7200(((struct s_1403e7200_0 *)(a1)), v1->f0x44_8) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1403e72b0(a1, v1) == 0) {
        return;
    }
    local_144 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140d4b950(a1, v2) != 0), 0)) {
        v4 = a1->f0xa28_64;
        if (__builtin_expect(!!((v4 & 0x10800000000000) != 0), 0)) {
            if ((v4 >> 52) & 1) {
                if (((uint8_t)v4 & 0x10) != 0) {
                    v5 = v1->f0x20_32;
                    local_144 = v5;
                    v6 = (uint64_t)&local_144;
                    v7 = 0;
                    sub_1403ed4a0(a1, ((void *)(v6)), v7);
                    return;
                }
                v8 = v1->f0x1c_32;
                local_144 = v8;
                v6 = (uint64_t)&local_144;
                v7 = 0;
                sub_1403ed4a0(a1, ((void *)(v6)), v7);
                return;
            }
            if (__builtin_expect(!!(((uint8_t)v4 & 0x10) == 0), 0)) {
                v9 = v1->f0x24_32;
                local_144 = v9;
                v6 = (uint64_t)&local_144;
                v7 = 0;
                sub_1403ed4a0(a1, ((void *)(v6)), v7);
                return;
            }
            v10 = v1->f0x28_32;
            local_144 = v10;
            v6 = (uint64_t)&local_144;
            v7 = 0;
            sub_1403ed4a0(a1, ((void *)(v6)), v7);
            return;
        }
    }
    v11 = a1->f0xd0_32;
    v12 = a1->f0xa30_64;
    v13 = (a1->f0x658_32 | a1->f0x68c_32) != 0;
    v14 = (int32_t)(v11 << 7) >> 25;
    if (__builtin_expect(!!(!((v12 >> 9) & 1)), 1)) {
        if ((((a1->f0xa28_8 & 0x10) >> 4) | v13) != 0) {
            v15 = 0;
            goto L_b10;
        }
        if ((a1->f0x7bc_8 & 4) != 0) {
            local_140 = 0;
            v6 = (uint64_t)&local_140;
            v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            sub_1403ed4a0(a1, ((void *)(v6)), v7);
            return;
        }
    }
    v12 = v12 & 0xfffffffffffffdff;
    a1->f0xa30_64 = v12;
    a1->f0x2ed_8 = a1->f0x2ed_8 & 0xfb;
    v16 = a1->f0x7cc_32;
    if (v16 != 0) {
        v15 = v16;
    } else {
        v15 = v1->f0x0_32;
    }
    local_144 = v15;
    v17 = v1->f0x14_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        if (v14 == 28) {
            v18 = a1->f0x68_32;
            if (v18 >= 1) {
                v19 = (int64_t)v18 + 1;
                v20 = 0;
                do {
                    v21 = *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3) + 16);
                    if (v21 != 0) {
                        *(uint64_u *)(local_168 + ((int64_t)v20 << 3) + 40) = v21;
                        v20 = v20 + 1;
                    }
                    v19 = v19 - 1;
                } while (v19 > 1);
                for (;;) {
                    if (v20 == 0) break;
                    v22 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_168 + ((int64_t)v20 << 3) + 32)));
                    v23 = v22->f0xd0_32;
                    if ((v23 & 0x7ff) == 208) {
                        if ((v23 & 0x1fc0000) == 0x1c0000) break;
                        v24 = v17;
                        local_144 = v24;
                        v15 = 1;
                        goto L_b10;
                    }
                    v25 = v22->f0x68_32;
                    v20 = v20 - 1;
                    if (v25 < 1) continue;
                    v26 = (int64_t)v25 + 1;
                    do {
                        v27 = *(uint64_u *)(((char *)((void *)v22)) + (v26 << 3) + 16);
                        if (v27 != 0) {
                            *(uint64_u *)(local_168 + ((int64_t)v20 << 3) + 40) = v27;
                            v20 = v20 + 1;
                        }
                        v26 = v26 - 1;
                    } while (v26 > 1);
                }
            }
        } else if (v14 == 23) {
            v28 = v17;
            local_144 = v28;
            v15 = 1;
            goto L_b10;
        }
    }
    if ((v11 & 0x1f80000) == 0x380000) {
        v29 = v1->f0xc_32;
        if (v29 != 0) {
            v30 = v29;
            local_144 = v30;
            v15 = 1;
        }
    }
L_b10:
    if (v13 && (a1->f0xa28_8 & 0x40) == 0 && !((v12 >> 19) & 1)) {
        v6 = (uint64_t)&local_144;
        v7 = 0;
        sub_1403ed4a0(a1, ((void *)(v6)), v7);
        return;
    }
    if (__builtin_expect(!!(v15 != 0), 1)) {
        v6 = (uint64_t)&local_144;
        v7 = 0;
        sub_1403ed4a0(a1, ((void *)(v6)), v7);
        return;
    }
    local_144 = v1->f0x4_32;
    v31 = v1->f0x18_32;
    if (__builtin_expect(!!(v31 != 0), 0)) {
        if (v14 == 28) {
            v32 = a1->f0x68_32;
            if (v32 < 1) goto L_b13;
            v33 = (int64_t)v32 + 1;
            v34 = 0;
            do {
                v35 = *(uint64_u *)(((char *)((void *)a1)) + (v33 << 3) + 16);
                if (v35 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v34 << 3) + 40) = v35;
                    v34 = v34 + 1;
                }
                v33 = v33 - 1;
            } while (v33 > 1);
            for (;;) {
                if (v34 == 0) goto L_b13;
                v36 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_168 + ((int64_t)v34 << 3) + 32)));
                v37 = v36->f0xd0_32;
                if ((v37 & 0x7ff) == 208) {
                    if ((v37 & 0x1fc0000) == 0x1c0000) goto L_b13;
                    break;
                }
                v38 = v36->f0x68_32;
                v34 = v34 - 1;
                if (v38 < 1) continue;
                v39 = (int64_t)v38 + 1;
                do {
                    v40 = *(uint64_u *)(((char *)((void *)v36)) + (v39 << 3) + 16);
                    if (v40 != 0) {
                        *(uint64_u *)(local_168 + ((int64_t)v34 << 3) + 40) = v40;
                        v34 = v34 + 1;
                    }
                    v39 = v39 - 1;
                } while (v39 > 1);
            }
        } else if (v14 != 23) goto L_b13;
        local_144 = v31;
        v6 = (uint64_t)&local_144;
        v7 = 0;
        sub_1403ed4a0(a1, ((void *)(v6)), v7);
        return;
    }
L_b13:
    if ((v11 & 0x1f80000) != 0x380000) {
        v6 = (uint64_t)&local_144;
        v7 = 0;
        sub_1403ed4a0(a1, ((void *)(v6)), v7);
        return;
    }
    v41 = v1->f0x10_32;
    if (v41 == 0) {
        v6 = (uint64_t)&local_144;
        v7 = 0;
        sub_1403ed4a0(a1, ((void *)(v6)), v7);
        return;
    }
    v42 = v41;
    local_144 = v42;
    v6 = (uint64_t)&local_144;
    v7 = 0;
    sub_1403ed4a0(a1, ((void *)(v6)), v7);
    return;
}

int32_t sub_1403e7200(struct s_1403e7200_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v6, v7, v8, v11;
    void *v4, *v9, *v10;
    uint64_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c30)));
    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = a1->f0xb04_32;
        v2 = v1 & 0x3fffff;
        if (v2 > 63) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
            return v3;
        }
        v4 = (void *)&g_148761de0;
        v5 = (uint64_t)v2 * 3;
        v6 = v1;
    } else {
        v7 = a1->f0xb00_32;
        v8 = v7 & 0x3fffff;
        if (__builtin_expect(!!(v8 > 63), 0)) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
            return v3;
        }
        v4 = (void *)&g_1487617d8;
        v5 = (uint64_t)v8 * 3;
        v6 = v7;
    }
    v9 = ((char *)(v4)) + (v5 << 3);
    v10 = ((char *)(v9)) + 12;
    v11 = *(uint32_u *)v10;
    if (__builtin_expect(!!(v11 == 0), 1)) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
        return v3;
    }
    if (v11 == -1 || v11 > *(uint32_u *)&g_14abbef40) {
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v9)) + 8) == v6);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
        return v3;
    }
    *(uint32_u *)v10 = 0;
    *(uint64_u *)v9 = 0;
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
    return v3;
}

int8_t sub_1403e72b0(struct s_1403e72b0_0 *a1, struct s_1403e72b0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v10, v11, v14, v15, v16, v19;
    uint64_t v3, v4, v7, v8, v12;
    void *v9, *v13, *v18;
    uint8_t v17;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xb00_32;
    v2 = v1 & 0x3fffff;
    if (__builtin_expect(!!(v2 <= 63), 0)) {
        v3 = (uint64_t)v2 * 24;
        if (*(uint32_u *)(g_1487617e0 + v3) == v1) {
            v4 = v3 + (uint64_t)g_1487617d8;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c30)));
            *(uint128_u *)v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
        }
    }
    a1->f0xb00_32 = 0;
    v5 = a1->f0xb04_32;
    v6 = v5 & 0x3fffff;
    if (v6 <= 63) {
        v7 = (uint64_t)v6 * 24;
        if (*(uint32_u *)(g_148761de8 + v7) == v5) {
            v8 = v7 + (uint64_t)g_148761de0;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c30)));
            *(uint128_u *)v8 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
        }
    }
    a1->f0xb04_32 = 0;
    v9 = ((char *)((void *)a1)) + 848;
    if (__builtin_expect(!!(a2->f0x44_8 == 1), 0)) {
        v11 = a2->f0x50_32;
        v10 = a2->f0x4c_32;
        local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_58, local_78);
        sub_1403e74b0(((struct s_1400f8e20_33 *)(local_68)), ((struct s_140008a30_3 *)(local_78)), ((struct s_140008a30_3 *)(v9)), v10, v11);
        v12 = sub_145255a30(((struct s_141798420_0 *)(g_148761de0)), ((struct s_1400f8e20_33 *)(local_68)));
        a1->f0xb04_32 = v12;
        v13 = (void *)g_148761de0;
    } else {
        v14 = a2->f0x4c_32;
        v15 = a2->f0x50_32;
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, local_78);
        sub_1403e74b0(((struct s_1400f8e20_33 *)(local_68)), ((struct s_140008a30_3 *)(local_78)), ((struct s_140008a30_3 *)(v9)), v14, v15);
        v12 = sub_145255a30(((struct s_141798420_0 *)(g_1487617d8)), ((struct s_1400f8e20_33 *)(local_68)));
        a1->f0xb00_32 = v12;
        v13 = (void *)g_1487617d8;
    }
    if ((uint32_t)v12 != 0) {
        v16 = (uint32_t)v12 & 0x3fffff;
        v17 = 1;
        if (v16 <= 63) {
            v18 = ((char *)(v13)) + (uint64_t)v16 * 24;
            if (*(uint32_u *)(((char *)(v18)) + 8) == (uint32_t)v12) {
                v19 = f32_to_i64_trunc(a2->f0x48_f32 * 1000.0f);
                sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c30)));
                *(uint32_u *)(((char *)(v18)) + 12) = v19 + *(uint32_u *)&g_14abbef40;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
                v17 = 1;
            }
        }
    } else {
        v17 = 0;
    }
    return v17;
}

struct s_1403e74b0_0 *sub_1403e74b0(struct s_1403e74b0_0 *a1, struct s_1403e74b0_1 *a2, struct s_1403e74b0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    float v2, v3, v5;
    uint128_t v4, v6, v8, v9, v10;
    uint64_t v7;

    v1 = a5;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = v1;
    v2 = as_f32((uint32_t)as_u128(atan2f(a3->f0x0_f32 - a2->f0x0_f32, a2->f0x4_f32 - a3->f0x4_f32)));
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    v7 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32))) * 0.63661975f);
    a1->f0x0_64 = v7;
    v8 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 3600.0f) {
        a1->f0x0_64 = v7 | 0x20;
    }
    return a1;
}

int8_t sub_1403e75c0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    return (a2 > a4) & (a1 > a3);
}

void sub_1403e75d0(struct class_146404bd0 *a1)
{
    struct s_1403e75d0_32 *v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    uint8_t local_9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0xa32_8 = a1->f0xa32_8 | 1;
    v1 = (struct s_1403e75d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        a1->f0xb48_32 = 0;
        a1->f0xa2f_8 = a1->f0xa2f_8 & 0xbf;
        if ((a1->f0x7bd_8 & 0x10) != 0) {
            v2 = sub_144e6ea40(v1->f0x9c_32);
            if (v2 != 0) {
                v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
                local_9 = 1;
                sub_140264ac0(v3, 0x7c5924c, &local_9, 30);
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1403e7650(struct class_146404bd0 *a1)
{
    void *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140d48a10(a1->f0x224_32, a1->f0x7b8_64) != 0) {
        v1 = (void *)sub_144e591d0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            sub_1403f1d70(v1, 0, 5000, 0);
        }
    }
    a1->f0x7dc_8 = a1->f0x7dc_8 & 0xfe;
    sub_144ecf9b0(); return;
}

void sub_1403e76b0(struct class_146404bd0 *a1)
{
    uint32_t v1, v2;
    struct s_1403e76b0_32 *v3;
    struct s_1403e76b0_33 *v4;
    struct s_1403e76b0_34 *v5;
    struct s_1403e76b0_35 *v6;
    struct s_1403e76b0_36 *v7;

    v1 = a1->f0xb40_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)sub_144dc06d0(v1, v2) < 2000) {
        return;
    }
    a1->f0xb40_32 = v2;
    v3 = (struct s_1403e76b0_32 *)a1->f0x10_64;
    v4 = (struct s_1403e76b0_33 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x10_8 & 0x20) == 0) {
        return;
    }
    v5 = (struct s_1403e76b0_34 *)v4->f0x898_64;
    if (v5 == NULL || (v4->f0x15_8 & 0x20) == 0) {
        return;
    }
    v6 = (struct s_1403e76b0_35 *)sub_144fe39f0(v5->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_1403e76b0_36 *)sub_1451a56d0(((struct class_146628a10 *)(v6->f0x78_64)));
        if (v7 != NULL) {
            if ((v7->f0xd0_32 & 0x7ff) == 466) {
                sub_1403f50c0(((struct class_1463ca1c0 *)(a1)), v3, v5, v7, 1);
                v7->f0xc4_8 = v7->f0xc4_8 | 1;
            }
        }
    }
    return;
}

void sub_1403e7770(struct class_146404bd0 *a1, struct s_1403f1b10_1 *a2)
{
    uint32_t v1;

    if ((a1->f0xd0_32 & 0xfe000000) != 0x12000000) {
        v1 = *(uint32_u *)&g_14abbef40 - 4000;
        a1->f0x9ac_32 = 4000;
        a1->f0x9b0_8 = 1;
        a1->f0x9a8_32 = v1;
    }
    sub_1403f1b10(a1, a2, 0); return;
}

int8_t sub_1403e77b0(struct s_1403e77b0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1403eb560_1 *v1;
    uint32_t v2, v10, v15, v20, v25, v30, v35, v40, v45, v49, v51;
    uint16_t v3;
    struct s_1403e77b0_32 *v4, *v6, *v12, *v17, *v22, *v27, *v32, *v37, *v42;
    uint64_t v5, v8, v9, v11, v14, v16, v19, v21, v24, v26, v29, v31, v34, v36, v39, v41, v44, v46, v48,
        v52;
    int64_t v7, v13, v18, v23, v28, v33, v38, v43, v47;
    uint8_t v50;
    uint8_t local_19;

    v1 = (struct s_1403eb560_1 *)a1->f0x10_64;
    local_19 = 0;
    if ((a1->f0xa31_8 & 1) != 0) {
        sub_1403e9ba0(a1, 13);
        return 1;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1403eb560(a1, v1, &local_19, 0xffffffff) != 0), 0)) {
            sub_1403e9ba0(a1, 13);
            return 1;
        }
        if ((local_19 & 1) != 0) goto L_b5;
    }
    v2 = *(uint32_u *)&g_14abbef40 - a2;
    if (__builtin_expect(!!(a1->f0x5b8_32 >= v2), 0)) {
        v3 = a1->f0x5a0_16;
        if (v3 != 0) {
            v4 = (struct s_1403e77b0_32 *)a1->f0x598_64;
            v5 = v3;
            v6 = v4;
            v7 = v3;
            do {
                v5 = v5 >> 1;
                v8 = v5 * 208;
                if (__builtin_expect(!!(*(int32_u *)(((char *)((void *)v6)) + v8) <= 46), 0)) {
                    v5 = ~v5 + v7;
                    v6 = ((struct s_1403e77b0_32 *)(((char *)((void *)v6)) + 208 + v8));
                }
                v7 = v5;
            } while (v7 > 0);
            v9 = (uint64_t)v3 * 208 + (uint64_t)v4;
            if ((uint64_t)v6 != v9 && v6->f0x0_32 == 47) {
                v10 = v6->f0x18_32;
                if (((v10 != 0) & (v10 >= v2)) != 0) goto L_b77;
            }
            v11 = v3;
            v12 = v4;
            v13 = v3;
            do {
                v11 = v11 >> 1;
                v14 = v11 * 208;
                if (*(int32_u *)(((char *)((void *)v12)) + v14) <= 164) {
                    v11 = ~v11 + v13;
                    v12 = ((struct s_1403e77b0_32 *)(((char *)((void *)v12)) + 208 + v14));
                }
                v13 = v11;
            } while (v13 > 0);
            if ((uint64_t)v12 != v9 && v12->f0x0_32 == 165) {
                v15 = v12->f0x18_32;
                if (((v15 != 0) & (v15 >= v2)) != 0) goto L_b77;
            }
            v16 = v3;
            v17 = v4;
            v18 = v3;
            do {
                v16 = v16 >> 1;
                v19 = v16 * 208;
                if (*(int32_u *)(((char *)((void *)v17)) + v19) <= 258) {
                    v16 = ~v16 + v18;
                    v17 = ((struct s_1403e77b0_32 *)(((char *)((void *)v17)) + 208 + v19));
                }
                v18 = v16;
            } while (v18 > 0);
            if ((uint64_t)v17 != v9 && v17->f0x0_32 == 259) {
                v20 = v17->f0x18_32;
                if (((v20 != 0) & (v20 >= v2)) != 0) goto L_b77;
            }
            v21 = v3;
            v22 = v4;
            v23 = v3;
            do {
                v21 = v21 >> 1;
                v24 = v21 * 208;
                if (*(int32_u *)(((char *)((void *)v22)) + v24) <= 259) {
                    v21 = ~v21 + v23;
                    v22 = ((struct s_1403e77b0_32 *)(((char *)((void *)v22)) + 208 + v24));
                }
                v23 = v21;
            } while (v23 > 0);
            if ((uint64_t)v22 != v9 && v22->f0x0_32 == 260) {
                v25 = v22->f0x18_32;
                if (((v25 != 0) & (v25 >= v2)) != 0) goto L_b77;
            }
            v26 = v3;
            v27 = v4;
            v28 = v3;
            do {
                v26 = v26 >> 1;
                v29 = v26 * 208;
                if (*(int32_u *)(((char *)((void *)v27)) + v29) <= 270) {
                    v26 = ~v26 + v28;
                    v27 = ((struct s_1403e77b0_32 *)(((char *)((void *)v27)) + 208 + v29));
                }
                v28 = v26;
            } while (v28 > 0);
            if ((uint64_t)v27 != v9 && v27->f0x0_32 == 271) {
                v30 = v27->f0x18_32;
                if (((v30 != 0) & (v30 >= v2)) != 0) goto L_b77;
            }
            v31 = v3;
            v32 = v4;
            v33 = v3;
            do {
                v31 = v31 >> 1;
                v34 = v31 * 208;
                if (*(int32_u *)(((char *)((void *)v32)) + v34) <= 225) {
                    v31 = ~v31 + v33;
                    v32 = ((struct s_1403e77b0_32 *)(((char *)((void *)v32)) + 208 + v34));
                }
                v33 = v31;
            } while (v33 > 0);
            if ((uint64_t)v32 != v9 && v32->f0x0_32 == 226) {
                v35 = v32->f0x18_32;
                if (((v35 != 0) & (v35 >= v2)) != 0) goto L_b77;
            }
            v36 = v3;
            v37 = v4;
            v38 = v3;
            do {
                v36 = v36 >> 1;
                v39 = v36 * 208;
                if (*(int32_u *)(((char *)((void *)v37)) + v39) <= 200) {
                    v36 = ~v36 + v38;
                    v37 = ((struct s_1403e77b0_32 *)(((char *)((void *)v37)) + 208 + v39));
                }
                v38 = v36;
            } while (v38 > 0);
            if (__builtin_expect(!!((uint64_t)v37 != v9 && v37->f0x0_32 == 201), 0)) {
                v40 = v37->f0x18_32;
                if (((v40 != 0) & (v40 >= v2)) != 0) goto L_b77;
            }
            v41 = v3;
            v42 = v4;
            v43 = v3;
            do {
                v41 = v41 >> 1;
                v44 = v41 * 208;
                if (*(int32_u *)(((char *)((void *)v42)) + v44) <= 503) {
                    v41 = ~v41 + v43;
                    v42 = ((struct s_1403e77b0_32 *)(((char *)((void *)v42)) + 208 + v44));
                }
                v43 = v41;
            } while (v43 > 0);
            if (__builtin_expect(!!((uint64_t)v42 != v9 && v42->f0x0_32 == 504), 0)) {
                v45 = v42->f0x18_32;
                if (((v45 != 0) & (v45 >= v2)) != 0) goto L_b77;
            }
            v46 = v3;
            v47 = v3;
            do {
                v46 = v46 >> 1;
                v48 = v46 * 208;
                if (*(int32_u *)(((char *)((void *)v4)) + v48) <= 31) {
                    v46 = ~v46 + v47;
                    v4 = ((struct s_1403e77b0_32 *)(((char *)((void *)v4)) + 208 + v48));
                }
                v47 = v46;
            } while (v47 > 0);
            if ((uint64_t)v4 == v9 || v4->f0x0_32 != 32) goto L_b5;
            v49 = v4->f0x18_32;
            if (((v49 < v2) | (v49 == 0)) != 0) goto L_b5;
        L_b77:
            sub_1403e5ab0(a1);
        }
    }
L_b5:
    v50 = a1->f0xb72_8;
    if (__builtin_expect(!!((v50 & 8) != 0), 0)) {
        v51 = a1->f0xa94_32;
        a1->f0xb72_8 = v50 & 0xf7;
        a1->f0xa94_32 = 73;
        v52 = a1->f0xa28_64;
        if ((uint8_t)sub_1403e7c00(v52, v51) != 0) {
            a1->f0xa28_64 = v52 | 0x20;
        }
    }
    return 0;
}

int8_t sub_1403e7c00(uint8_t a1, uint64_t a2)
{
    uint8_t v1;

    v1 = 1;
    if ((a1 & 0x20) == 0 && (uint32_t)(a2 - 259) >= 2 && (uint32_t)a2 != 47) {
        v1 = 0;
    }
    return v1;
}

void sub_1403e7c20(struct class_146404bd0 *a1)
{
    struct s_1403e7c20_32 *v1;
    uint32_t v2, v5, v7, v9, v13, v14, v15, v18, v19, v20;
    struct s_1403e7c20_33 *v3;
    uint64_t v4, v17;
    uint8_t v6;
    struct s_1403e7c20_34 *v8;
    struct s_1403e7c20_36 *v10;
    uint16_t v11;
    uint128_t v12, v16;

    v1 = (struct s_1403e7c20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0xa2c_8 & 0xc0) != 0) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1403e7c20_33 *)sub_144dd7540(v2);
    if (v3 == NULL || (v3->f0x10_8 & 0x20) == 0) {
        return;
    }
    v4 = v3->f0x898_64;
    if (v4 == 0) {
        return;
    }
    v5 = a1->f0x328_32;
    if (__builtin_expect(!!(sub_144f200a0(v5) == 0), 1)) {
        return;
    }
    v6 = (uint8_t)sub_1403e7de0(v5, ((void *)(v4)));
    if (v6 != 0) {
        v7 = v2;
    } else {
        if ((uint8_t)sub_1403e7e20(v5, ((void *)(v4))) == 0) {
            return;
        }
        v7 = v1->f0x9c_32;
    }
    v8 = (struct s_1403e7c20_34 *)sub_144e59150(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(((char *)(sub_144ef6450(v8->f0x15c_16))) + 28);
    v10 = (struct s_1403e7c20_36 *)sub_140d4ef90(v9);
    if (v10 != NULL) {
        v11 = v1->f0xf8_16;
        v12 = sub_1451e9e50(v11, 0.0f, 1.0f, 0x355aa58c);
        if (__builtin_expect(!!(as_f32((uint32_t)sub_1451e9e50(v11, v10->f0x30_32, v10->f0x34_32, 0x31696376)) > as_f32((uint32_t)v12)), 0)) {
            v13 = a1->f0xaf4_32;
            if (__builtin_expect(!!((v6 & (v13 == 0)) != 1), 0)) {
                v14 = v13;
            } else {
                v15 = *(uint32_u *)&g_14abbef40;
                a1->f0xaf4_32 = v15;
                v14 = v15;
            }
            if (v14 == 0) {
                return;
            }
            v16 = sub_1451e9e50(v11, v10->f0x38_32, v10->f0x3c_32, 0x2f5da0c);
            v17 = v14;
            goto L_b15;
        }
    }
    v18 = a1->f0xaf0_32;
    if (v18 == 0) {
        v19 = *(uint32_u *)&g_14abbef40;
        a1->f0xaf0_32 = v19;
        if (v19 == 0) {
            return;
        }
        v20 = v19;
    } else {
        v20 = v18;
    }
    v16 = sub_1451e9e50(v1->f0xf8_16, 0.0f, 2.0f, 0x4e0c7a82);
    v17 = v20;
L_b15:
    if ((uint32_t)sub_144dc06c0(v17) > (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v16) * 1000.0f)) {
        a1->f0xa2c_8 = a1->f0xa2c_8 | 0x80;
    }
    return;
}

int8_t sub_1403e7de0(uint32_t a1, void *a2)
{
    struct s_1403e7de0_32 *v1;
    struct s_1403e7de0_33 *v2;

    v1 = (struct s_1403e7de0_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1403e7de0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0x898_64 == (uint64_t)a2) & (v2->f0x10_8 >> 5);
        }
    }
    return 0;
}

int8_t sub_1403e7e20(uint32_t a1, void *a2)
{
    struct s_1403e7e20_32 *v1;
    uint32_t v2;
    struct s_145234b10_0 *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = (struct s_1403e7e20_32 *)sub_144f200a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145234b10_0 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145234ca0(v3, 1) != 0), 0)) {
        if (((uint64_t)(sub_145234b10(v3))) == (uint64_t)a2) {
            v4 = sub_144e2e0f0(v2, 0);
            v5 = 1;
            if ((uint8_t)v4 != 0) {
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_1403e7e90(uint32_t a1)
{
    struct s_1403e7e90_32 *v1;
    struct s_1403e7e90_33 *v2;
    uint64_t v3;

    v1 = (struct s_1403e7e90_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1403e7e90_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x660_64)), 238);
    if (v2 != NULL) {
        if ((v2->f0xc0_8 & 4) == 0) {
            v3 = sub_1403e6060(((struct class_146413570 *)(v2)));
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1403e7ee0(struct class_146404bd0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140d4a2b0_0 *v1;
    struct s_1403e7ee0_32 *v2;
    uint32_t v3, v7, v8, v9, v13, v15, v16, v17, v20, v28, v29;
    uint64_t v4, v5, v12, v19, v21, v27;
    struct s_1403e7ee0_33 *v6;
    void *v10;
    struct s_1403eeae0_0 *v11;
    bool v14;
    struct s_1403e7ee0_34 *v18;
    uint128_t v22, v23;
    float v24, v25;
    struct s_1403e7ee0_35 *v26;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_140d4a2b0_0 *)a1->f0x10_64;
    v2 = (struct s_1403e7ee0_32 *)sub_140d4a2b0(v1, __noarg, a3);
    sub_1403e8320(((struct class_1463ca1c0 *)(a1)), &local_5c, __noarg);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = a1->f0x328_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = __clobbered_r8;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = (uint64_t)g_14abbe7c0;
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                    v5 = v7;
                } else {
                    v8 = v6->f0x30_32;
                    v9 = v7 & v8;
                    if (v9 != v8) {
                        v5 = v9;
                    } else {
                        v10 = (void *)v6->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v4 * v6->f0x8_32));
                            goto L_b7;
                        }
                        v5 = v9;
                    }
                }
            }
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 848))) & 7) == 0), 0)) {
            v12 = 4;
            return sub_1403e81e0(a1, v12, v5);
        }
        v11 = NULL;
    L_b7:
        v13 = local_5c;
        v14 = v13 < 3;
        v15 = (uint32_t)sub_1403ea020(a1, v2, v11, v14);
        if (__builtin_expect(!!(v15 > 3), 0)) {
            v16 = v15;
        } else {
            v17 = v2->f0x9c_32;
            v18 = (struct s_1403e7ee0_34 *)sub_144eb3750(v17);
            if (__builtin_expect(!!((uint8_t)sub_14510e7b0(v17) == 0), 1)) {
                v19 = sub_1403ed970(a1, v18, v2, v14);
                v20 = a1->f0xd0_32 & 0x1fc0000;
                if ((uint8_t)v19 != 0) {
                    if (v20 == 0x3c0000) {
                        if (a1->f0xd4_f32 > 2.0f) {
                            if (((v18 == NULL) | ((void *)v1 == v18)) != 0) {
                                v16 = 86;
                                v21 = sub_1403e81e0(a1, v16, __noarg);
                                return v21;
                            }
                            sub_144fe3470(&local_58, v2, 0);
                            v22 = local_58;
                            v23 = v_fmul32x4(v22, v22);
                            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                            v25 = as_f32(rsqrtss(as_u32(v24)));
                            if (2.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32)))) {
                                v26 = (struct s_1403e7ee0_35 *)sub_145252a20(v18->f0x9c_32);
                                if (v26 != NULL && (v26->f0x90_8 & 0x40) == 0) {
                                    v16 = 86;
                                    v21 = sub_1403e81e0(a1, v16, __noarg);
                                    return v21;
                                }
                            }
                        }
                    }
                } else if (v20 == 0x2c0000) {
                    return 0;
                }
            }
            if ((void *)v1 != v18) {
                v27 = sub_1403f3290(a1, v2, v11, v18, v14);
            } else {
                v27 = sub_1403ee250(a1, v2, v13, __noarg);
            }
            v16 = v27;
            if ((uint32_t)v27 == 68) {
                sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                v28 = (uint32_t)v27 - 4;
            } else if ((uint32_t)v27 == 114 || (uint32_t)v27 == 74) {
                a1->f0xa2f_8 = a1->f0xa2f_8 | 1;
                v28 = (uint32_t)v27 - 4;
            } else {
                v29 = (uint32_t)v27 - 4;
                if (v29 > 119) {
                    return 0;
                }
                v28 = v29;
            }
            if ((uint64_t)v28 - 100 <= 11 && (a1->f0x7bb_8 & 2) != 0) {
                v16 = 14;
            }
        }
        v21 = sub_1403e81e0(a1, v16, __noarg);
        return v21;
    }
    v12 = 1;
    v5 = __clobbered_r8;
    return sub_1403e81e0(a1, v12, v5);
}

int8_t sub_1403e81e0(struct class_146404bd0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1403e8270_0 *v1;
    uint32_t v2, v3, v5;
    uint8_t v4, v6, v7;

    v1 = (struct s_1403e8270_0 *)sub_140d4a2b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), __noarg, a3);
    if (v1 != NULL) {
        if (__builtin_expect(!!(((a2 - 4 > 14) | ((uint8_t)sub_1403e8270(v1) ^ 1)) == 0), 0)) {
            a1->f0xa30_8 = a1->f0xa30_8 & 0xf7;
        }
    }
    v2 = a1->f0xaa0_32;
    if (__builtin_expect(!!(v2 != a2), 0)) {
        v3 = v2 - 4;
        if (v3 > 119) {
            v4 = 0;
        } else {
            v4 = *(uint8_t *)(g_14640b3f8 + v3);
        }
        v5 = a2 - 4;
        if (v5 > 119) {
            v6 = 0;
        } else {
            v6 = *(uint8_t *)(g_14640b3f8 + v5);
        }
        a1->f0xaa0_32 = a2;
        v7 = v4 != v6;
    } else {
        v7 = 0;
    }
    return v7;
}

int32_t sub_1403e8270(struct s_1403e8270_0 *a1)
{
    uint32_t v1, v4;
    struct s_1403e8270_32 *v2;
    uint64_t v3;
    struct s_1403e8270_33 *v5;
    void *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1403e8270_32 *)sub_14522be80(v1);
    if (v2 == NULL || (int32_t)v2->f0x15f0_32 < 1) {
        return 0;
    }
    v3 = sub_144ee7100(a1);
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    v5 = (struct s_1403e8270_33 *)sub_144e24670(v1);
    if (__builtin_expect(!!(v5 != NULL && (int8_t)v5->f0x13f0_8 <= -1), 1)) {
        v6 = ((char *)((void *)v5)) + 4896;
        if (__builtin_expect(!!((uint8_t)sub_1403e8300(v6) != 0), 1)) {
            return v4;
        }
        if ((uint8_t)sub_1402f9900(v6) != 0) {
            return v4;
        }
        if ((uint8_t)sub_1403ed950(v6) != 0) {
            return v4;
        }
    }
    return 0;
}

int8_t sub_1403e8300(void *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)(((char *)(a1)) + 8);
    if (v1 < 1) {
        return 0;
    }
    return *(uint32_u *)(((char *)(a1)) + ((int64_t)v1 << 2) + 256) == 10;
}

uint64_t sub_1403e8320(struct s_1403e8320_0 *a1, void *a2, uint32_t a3)
{
    struct s_1403e8320_32 *v1;
    struct s_1403e8320_33 *v2;
    uint32_t v3, v7, v14, v16;
    struct s_1403e8320_34 *v4;
    struct s_144fb8950_0 *v5;
    struct s_1403e8320_35 *v6;
    struct s_1454ba180_0 *v8;
    struct s_1403e8320_37 *v9;
    uint64_t v10, v11, v12;
    struct s_1403e8320_38 *v13;
    struct s_1403e8320_41 *v15;
    uint8_t v17, v19;
    struct s_1454ba180_0 *v18;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1403e8320_32 *)a1->f0x10_64;
    v2 = (struct s_1403e8320_33 *)sub_140d4a2b0(v1, __noarg, a3);
    if (v2 == NULL) {
        v3 = 4;
        v4 = (struct s_1403e8320_34 *)v2;
    } else {
        v4 = (struct s_1403e8320_34 *)sub_140512e20(*(uint32_u *)(v2->f0x20_64 + 92));
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
            v3 = 24;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v5 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
        if (v5 != NULL) {
            v4 = (struct s_1403e8320_34 *)sub_144fb8930(v5);
            if ((uint8_t)(uint64_t)v4 != 0) {
                v3 = 21;
                *(uint32_u *)a2 = v3;
                return (uint64_t)v4;
            }
            v4 = (struct s_1403e8320_34 *)sub_144eadaa0(v5);
            if ((uint8_t)(uint64_t)v4 != 0) {
                v3 = 21;
                *(uint32_u *)a2 = v3;
                return (uint64_t)v4;
            }
        }
        v6 = (struct s_1403e8320_35 *)sub_14041e240(a1->f0x328_32);
        if (v6 != NULL) {
            v7 = v6->f0x9c_32;
            if ((uint8_t)sub_144e52850(v7) != 0) {
                v4 = (struct s_1403e8320_34 *)sub_140402a90(v7, v2);
                if ((uint8_t)(uint64_t)v4 != 0) {
                    v3 = 5;
                    *(uint32_u *)a2 = v3;
                    return (uint64_t)v4;
                }
            }
        }
        if (v2->f0xfa_8 == 1) {
            v4 = (struct s_1403e8320_34 *)v2->f0x20_64;
            if (v4 != NULL) {
                if (__builtin_expect(!!((v4->f0x414_8 & 2) != 0), 0)) {
                    v3 = 22;
                    *(uint32_u *)a2 = v3;
                    return (uint64_t)v4;
                }
            }
            v4 = (struct s_1403e8320_34 *)VCALL(v2, 144)(v2, 1);
            if ((uint8_t)(uint64_t)v4 != 0) {
                v3 = 7;
                *(uint32_u *)a2 = v3;
                return (uint64_t)v4;
            }
            v8 = (struct s_1454ba180_0 *)sub_14515d910(v2->f0x9c_32);
            if (v8 != NULL) {
                v4 = (struct s_1403e8320_34 *)sub_1454ba180(v8);
                if ((uint8_t)(uint64_t)v4 == 0) {
                    v3 = 6;
                    *(uint32_u *)a2 = v3;
                    return (uint64_t)v4;
                }
            }
        }
        if ((uint8_t)(v2->f0xfa_8 - 5) <= 1) {
            v4 = (struct s_1403e8320_34 *)VCALL(v2, 144)(v2, 1);
            if ((uint8_t)(uint64_t)v4 != 0) {
                v3 = 8;
                *(uint32_u *)a2 = v3;
                return (uint64_t)v4;
            }
            v4 = (struct s_1403e8320_34 *)sub_145299740(v2->f0x9c_32);
            if (v4 != NULL) {
                if (!(*(float_u *)(((char *)((void *)v4)) + 592) > 0.0f)) {
                    v3 = 9;
                    *(uint32_u *)a2 = v3;
                    return (uint64_t)v4;
                }
            }
        }
        v4 = (struct s_1403e8320_34 *)sub_141f7f630(v2);
        if ((uint8_t)(uint64_t)v4 != 0) {
            v3 = 10;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v9 = (struct s_1403e8320_37 *)sub_144eb3780(v2->f0x9c_32);
        if ((uint8_t)(v2->f0xfa_8 - 12) >= 3) {
            if ((uint8_t)sub_144fc6490(*(uint32_u *)(v2->f0x20_64 + 92)) == 0) {
                v4 = (struct s_1403e8320_34 *)sub_144dd7510(v1->f0x9c_32);
                if (v4 == NULL) {
                    v3 = 2;
                    *(uint32_u *)a2 = v3;
                    return (uint64_t)v4;
                }
                v10 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v9)) + 64)), v1);
                v11 = v9->f0x8_64;
                v4 = (struct s_1403e8320_34 *)sub_1451edeb0(v11, (uint32_t)v10);
                if ((uint8_t)(uint64_t)v4 == 0) {
                    v3 = 11;
                    *(uint32_u *)a2 = v3;
                    return (uint64_t)v4;
                }
                v12 = sub_140566f90((uint32_t)v10, v2, 0, 0, 0);
                goto L_b37;
            }
        }
        v4 = (struct s_1403e8320_34 *)sub_1408f0f80(v2, 0);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v3 = 12;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v4 = (struct s_1403e8320_34 *)sub_1403e6210(a1);
        if ((uint8_t)(uint64_t)v4 != 0) {
            v3 = 13;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v13 = (struct s_1403e8320_38 *)sub_1406ca280(v2);
        if (v13 != NULL) {
            if ((uint8_t)(v2->f0xfa_8 - 12) > 2) {
                v4 = (struct s_1403e8320_34 *)sub_143d61e40(v13->f0x244_32, (uint8_t)v13->f0x298_32);
                v3 = 14;
            } else {
                v4 = (struct s_1403e8320_34 *)sub_144eb37f0(((char *)((void *)v9)) + 64);
                if ((void *)v4 == v1) {
                    v3 = 23;
                    *(uint32_u *)a2 = v3;
                    return (uint64_t)v4;
                }
                v4 = (struct s_1403e8320_34 *)sub_141b6f430(v13->f0x240_32);
                if ((uint8_t)(uint64_t)v4 == 0) {
                    v3 = 14;
                    *(uint32_u *)a2 = v3;
                    return (uint64_t)v4;
                }
                v4 = (struct s_1403e8320_34 *)sub_143d61e40(v13->f0x244_32, (uint8_t)v13->f0x298_32);
                v3 = 14;
            }
            if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 1)) {
                *(uint32_u *)a2 = v3;
                return (uint64_t)v4;
            }
        }
        v12 = sub_141aa71a0(a1, v2, v1);
        v11 = v9->f0x8_64;
    L_b37:
        v4 = (struct s_1403e8320_34 *)sub_14092e5c0(v11, (uint32_t)v12);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v3 = 15;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v4 = (struct s_1403e8320_34 *)sub_1404e2770(v1);
        if (v4 != NULL && (*(uint8_t *)(((char *)((void *)v4)) + 29) & 0x10) != 0) {
            v3 = 16;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v4 = (struct s_1403e8320_34 *)sub_14176f360(((struct s_14176f360_0 *)(sub_144fa1860(v1->f0x9c_32))));
        if ((uint8_t)(uint64_t)v4 == 0) {
            v3 = 17;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v4 = (struct s_1403e8320_34 *)sub_144fa1860(v1->f0x9c_32);
        if ((*(uint8_t *)(((char *)((void *)v4)) + 5504) & 4) != 0) {
            v3 = 18;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v14 = v2->f0x9c_32;
        v15 = (struct s_1403e8320_41 *)sub_144dd1230(v14);
        if (v15 == NULL || (v15->f0x10_8 & 1) == 0) {
            local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_68, &local_58);
            local_78 = local_58;
            v4 = (struct s_1403e8320_34 *)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_78, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0);
            if ((uint8_t)(uint64_t)v4 == 0) {
                v3 = 19;
                *(uint32_u *)a2 = v3;
                return (uint64_t)v4;
            }
            v16 = v2->f0x9c_32;
        } else {
            v16 = v14;
        }
        v4 = (struct s_1403e8320_34 *)sub_144dd0a60(v16);
        if ((uint8_t)(uint64_t)v4 != 0) {
            v3 = 1;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v17 = a1->f0xa28_64;
        if ((v17 & 4) != 0) {
            v3 = 1;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v4 = (struct s_1403e8320_34 *)sub_142023440(*(uint32_u *)(a1->f0x10_64 + 156));
        if ((uint8_t)(uint64_t)v4 != 0) {
            v3 = 1;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v18 = (struct s_1454ba180_0 *)sub_14515d910(v16);
        v4 = (struct s_1403e8320_34 *)sub_14342b8e0(v2->f0xfa_8);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v19 = (v18 == NULL) | v17;
            if ((v19 & 1) != 0) {
                v4 = (struct s_1403e8320_34 *)(((uint64_t)v4 & 0xffffffffffffff00) | v19);
            } else {
                v4 = (struct s_1403e8320_34 *)sub_1454ba180(v18);
                if ((uint8_t)(uint64_t)v4 != 0) {
                    v3 = 1;
                    *(uint32_u *)a2 = v3;
                    return (uint64_t)v4;
                }
            }
        }
        if ((a1->f0x7bb_8 & 0x20) != 0) {
            v3 = 20;
            *(uint32_u *)a2 = v3;
            return (uint64_t)v4;
        }
        v3 = 1;
    }
    *(uint32_u *)a2 = v3;
    return (uint64_t)v4;
}

__regs_t sub_1403e8780(struct class_146404bd0 *a1)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v6, v7, v8, v9, v14, v19, v24, v26, v28, v40, v43, v44, v45, v46, v47, v48;
    struct s_1403e8780_33 *v2;
    struct s_1403e8780_34 *v4, *v10;
    uint128_t v5;
    uint8_t v11, v32, v35, v37, v38, v39;
    uint32_t v12, v13, v22, v23, v27, v41, v42;
    struct class_1463425e0 *v15;
    struct s_140668f90_0 *v16;
    int64_t v17;
    struct s_1403e8780_35 *v18;
    float v20, v21;
    struct s_1403e8780_36 *v25;
    void *v29, *v31, *v33, *v34, *v36;
    struct s_1403e8780_38 *v30;
    uint32_t local_3fc;
    uint128_t local_3f8;
    uint8_t local_3e8[16];
    uint8_t local_3d8[228];
    uint8_t local_2b8[364];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = a1->f0xa28_64;
    if ((v1 & 0x30000000000000) == 0x10000000000000 && *(uint32_u *)&g_14abbef40 > a1->f0xb24_32) {
        a1->f0xa28_64 = (v1 & 0xffcfffffffffffff) | 0x20000000000000;
    }
    v2 = (struct s_1403e8780_33 *)a1->f0x10_64;
    v3 = sub_1403e9070(((struct class_1463ca1c0 *)(a1)));
    v4 = (struct s_1403e8780_34 *)((int32_t (*)(FD_ANYARGS))sub_1403e8d80)(a1,   &v5);
    if (__builtin_expect(!!((uint32_t)v3 == (uint32_t)(uint64_t)v4), 0)) {
        return __regs(  (uint64_t)v4,   v5);
    }
    if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
        v6 = (uint32_t)v3 - 1;
        v7 = *(int32_u *)(g_146757aec + (v6 << 2)) + (uint64_t)g_146757aec;
        switch (v6) {
        case 0:
            a1->f0xa28_64 = (a1->f0xa28_64 & 0xffefffffffffffef) | 0x10000000000000;
            sub_1404081b0(a1);
            a1->f0xa2e_8 = a1->f0xa2e_8 | 2;
            v8 = sub_140e4d270(2000, 3000);
            a1->f0x7c0_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x7c4_32 = v8;
            a1->f0x7c8_8 = 1;
            v9 = 61;
            return __tailcall(sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1456b9c70(a1, v9))), 1));
        case 1:
            v10 = (struct s_1403e8780_34 *)a1->f0x28_64;
            v11 = (v10 == NULL) | (a1->f0x68_32 < 2);
            if (v11 == 0) {
                v12 = v10->f0xd0_32;
                if ((v12 & 0x7ff) == 18) {
                    return __regs(  v12,   v5);
                }
                v13 = (int32_t)(v12 << 21) >> 21;
                if (v13 == 451) {
                    return __regs(  v13,   v5);
                }
            }
            v14 = ((uint64_t)(sub_1451cada0(v2->f0x9c_32)));
            if (v14 != 0) {
                *(uint32_u *)local_3e8 = 0x1000000;
                *(uint16_u *)&local_3e8[4] = 0;
                *(uint64_u *)&local_3e8[8] = 0x100000002;
                sub_140407090(((struct s_140407090_0 *)(v14 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_3e8)));
            }
            v4 = (struct s_1403e8780_34 *)((int32_t (*)(FD_ANYARGS))sub_1403fd2a0)(v2,   &v5);
            if ((uint8_t)(uint64_t)v4 != 0) {
                ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3d8))->ctor();
                if (*(uint8_t *)&local_2b8[336] == 0) {
                    *(uint8_t *)&local_2b8[336] = 1;
                }
                if (*(uint32_u *)&local_2b8[360] != 3) {
                    *(uint32_u *)&local_2b8[360] = 3;
                }
                v15 = (struct class_1463425e0 *)sub_14130ca10();
                if (__builtin_expect(!!(v15 != NULL), 1)) {
                    ((struct class_1463425e0 *)(v15))->ctor(((struct s_141416500_1 *)(local_3d8)));
                }
                ((void (*)(FD_ANYARGS))sub_14020d670)(a1, v15, 1,   &v5,   &v4);
                return __regs(  (uint64_t)v4,   v5);
            }
            if (v11 != 0) {
                return __regs(  (uint64_t)v4,   v5);
            }
            break;
        case 2:
            v16 = (struct s_140668f90_0 *)((void * (*)(FD_ANYARGS))sub_140669080)(v2, 0, 0,   &v5);
            if ((uint32_t)sub_140668f90(v16) != 1) {
                v17 = 2500;
            } else {
                v18 = (struct s_1403e8780_35 *)((uint64_t (*)(FD_ANYARGS))sub_140d489f0)(a1->f0x224_32, a1->f0x2cc_32,   &v5);
                v17 = v18->f0xc8_64;
                if (v17 != 0) {
                    v19 = ((uint64_t)(sub_1403e9460(a1)));
                    v20 = *(float_u *)(v17 + 8);
                    v21 = f32_fma(*(float_u *)(v17 + 12) - v20, *(float_u *)v19, v20) * 1000.0f;
                    v17 = f32_to_i64_trunc(v21);
                    v5 = (uint128_t)as_u32(v21);
                }
            }
            v22 = a1->f0xb34_32;
            if (v22 != 0) {
                v4 = (struct s_1403e8780_34 *)sub_144dc06c0(v22);
                if ((uint32_t)(uint64_t)v4 <= (uint32_t)v17) {
                    return __regs(  (uint64_t)v4,   v5);
                }
                v23 = v2->f0x9c_32;
                v24 = ((uint64_t)(sub_1451cada0(v23)));
                v25 = (struct s_1403e8780_36 *)sub_1450e1520(v23);
                if (((v25 == NULL) | (v24 == 0)) == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint8_t *)local_3d8 = 24;
                    local_3f8 = 0;
                    v26 = v25->f0x88_64;
                    ((uint64_t (*)(FD_ANYARGS))sub_142562e90)(v24 + 5136, v26 != 0 ? v26 : (uint64_t)&g_14abb6900, local_3d8, &local_3f8,   &v5);
                }
                v27 = *(uint32_u *)&g_14abbef40;
                a1->f0xb38_32 = v27;
                return __regs(  v27,   v5);
            }
            a1->f0xb34_32 = *(uint32_u *)&g_14abbef40;
            v28 = ((uint64_t)(sub_144f3a1d0(v2->f0x9c_32)));
            if (v28 != 0) {
                v29 = (void *)sub_145097680(((struct s_140407090_0 *)(v28 + 5136)), 0);
                if (v29 != NULL) {
                    v30 = (struct s_1403e8780_38 *)((uint64_t (*)(FD_ANYARGS))sub_140e0a070)(v29, 0);
                    if (v30 != NULL) {
                        v31 = (void *)v30->f0x348_64;
                        if (v31 == NULL) {
                            v32 = v30->f0x11ca_8 | 1;
                            v33 = ((char *)((void *)v30)) + 4554;
                        } else {
                            VCALL(v31, 11)(v31);
                            v34 = (void *)v30->f0x348_64;
                            v35 = v30->f0x11ca_8 | 1;
                            v30->f0x11ca_8 = v35;
                            if (v34 != NULL) {
                                VCALL(v34, 11)(v34);
                                v36 = (void *)v30->f0x348_64;
                                v37 = v30->f0x11ca_8 | 2;
                                v30->f0x11ca_8 = v37;
                                if (v36 == NULL) {
                                    v38 = v37;
                                    v33 = ((char *)((void *)v30)) + 4554;
                                    goto L_b64;
                                }
                                VCALL(v36, 11)(v36);
                                v38 = v30->f0x11ca_8;
                                v33 = ((char *)((void *)v30)) + 4554;
                                goto L_b64;
                            }
                            v32 = v35;
                            v33 = ((char *)((void *)v30)) + 4554;
                        }
                        v39 = v32 | 2;
                        *(uint8_t *)v33 = v39;
                        v38 = v39;
                    L_b64:
                        *(uint8_t *)v33 = v38 | 4;
                    }
                }
            }
            sub_1415b4280(((struct class_1463ca1c0 *)(a1)), ((struct s_1415b4280_1 *)(local_3d8)), 1, (uint32_t)sub_140e4d270(1500, 2500), 0);
            local_3fc = 0xbaaa201a;
            sub_1415b43c0(((struct class_1463ca1c0 *)(a1)), &local_3fc, ((struct s_1408b1e60_1 *)(local_3d8)));
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_2b8,   &v4,   &v5);
            if (*(uint16_u *)&local_3d8[226] == 0) {
                return __regs(  (uint64_t)v4,   v5);
            }
            v40 = *(uint64_u *)&local_3d8[216];
            if (v40 == 0) {
                return __regs(  (uint64_t)v4,   v5);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v40,   &v5,   &v4);
            return __regs(  (uint64_t)v4,   v5);
        case 3:
            return __tailcall(sub_143436ab0(a1));
        case 4:
            if (a1->f0x68_32 < 2) {
                return __regs(  (uint64_t)g_146757aec,   v5);
            }
            v4 = (struct s_1403e8780_34 *)a1->f0x28_64;
            if (v4 == NULL) {
                return __regs(  (uint64_t)v4,   v5);
            }
            v41 = v4->f0xd0_32;
            if ((v41 & 0x7ff) == 18) {
                return __regs(  v41,   v5);
            }
            v42 = (int32_t)(v41 << 21) >> 21;
            if (v42 == 451) {
                return __regs(  v42,   v5);
            }
            v4 = (struct s_1403e8780_34 *)(uint64_t)v42;
            break;
        default:
            __indirect_jump(__undef64(),   g_146757aec,   v7,   v6,   a1,   v2,   0x10000000000000);
        }
        a1->f0xca_8 = a1->f0xca_8 | 0x20;
        return __regs(  (uint64_t)v4,   v5);
    }
    v43 = a1->f0xa28_64;
    if (!((v43 >> 47) & 1)) {
        a1->f0xa28_64 = (v43 & 0xffff7fffffffffef) | 0x800000000000;
        sub_1404081b0(a1);
        v44 = a1->f0xa28_64;
        a1->f0xa28_64 = v44 | 0x2000000000000;
        if ((v44 >> 54) & 1) {
            v45 = 200;
            v46 = 300;
        } else {
            v45 = 2000;
            v46 = 3000;
        }
        v47 = ((uint64_t (*)(FD_ANYARGS))sub_140e4d270)(v45, v46,   &v5);
        a1->f0x7c0_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x7c4_32 = v47;
        a1->f0x7c8_8 = 1;
    }
    v4 = (struct s_1403e8780_34 *)sub_144dd7510(v2->f0x9c_32);
    if (v4 == NULL && a1->f0xb50_32 == 0) {
        if ((a1->f0x7be_8 & 1) != 0) {
            return __regs(  (uint64_t)v4,   v5);
        }
        a1->f0xa32_8 = a1->f0xa32_8 | 0x40;
        return __regs(  (uint64_t)v4,   v5);
    }
    v48 = a1->f0xa28_64;
    if ((v48 >> 54) & 1) {
        a1->f0xa28_64 = v48 & 0xffbfffffffffffff;
        v9 = 60;
    } else {
        v9 = 58;
    }
    return __tailcall(sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1456b9c70(a1, v9))), 1));
}

int32_t sub_1403e8d80(struct s_1403e8d80_0 *a1)
{
    int32_t v1, v4, v7, v11, v14, v18, v21, v24, v27;
    uint64_t v2, v3, v5, v8, v9, v10, v12, v15, v16, v17, v19, v22, v23, v25, v28, v29;
    struct s_1403e8d80_32 *v6;
    struct s_1403e8d80_33 *v13;
    struct s_1403e8d80_34 *v20;
    struct s_1403e8d80_35 *v26;
    uint8_t local_138[296];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (int64_t)v1 + 1;
        v3 = v2;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            for (;;) {
                v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 24)));
                if ((v6->f0xd0_32 & 0x7ff) == 451) {
                    return 4;
                }
                v7 = v6->f0x68_32;
                v4 = v4 - 1;
                if (v7 > 0) {
                    v8 = (int64_t)v7 + 1;
                    for (;;) {
                        v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                        if (v9 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v9;
                            v4 = v4 + 1;
                        }
                        v8 = v8 - 1;
                        if (v8 < 2) break;
                    }
                }
                if (v4 == 0) break;
            }
        }
        v10 = v2;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3) + 16);
            if (v12 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v11 << 3) + 32) = v12;
                v11 = v11 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
        if (v11 != 0) {
            for (;;) {
                v13 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v11 << 3) + 24)));
                if ((v13->f0xd0_32 & 0x7ff) == 342) {
                    return (uint32_t)((int8_t)a1->f0xa2d_8 > -1);
                }
                v14 = v13->f0x68_32;
                v11 = v11 - 1;
                if (v14 > 0) {
                    v15 = (int64_t)v14 + 1;
                    for (;;) {
                        v16 = *(uint64_u *)(((char *)((void *)v13)) + (v15 << 3) + 16);
                        if (v16 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v11 << 3) + 32) = v16;
                            v11 = v11 + 1;
                        }
                        v15 = v15 - 1;
                        if (v15 < 2) break;
                    }
                }
                if (v11 == 0) break;
            }
        }
        v17 = v2;
        v18 = 0;
        do {
            v19 = *(uint64_u *)(((char *)((void *)a1)) + (v17 << 3) + 16);
            if (__builtin_expect(!!(v19 != 0), 0)) {
                *(uint64_u *)(local_138 + ((int64_t)v18 << 3) + 32) = v19;
                v18 = v18 + 1;
            }
            v17 = v17 - 1;
        } while (v17 > 1);
        if (v18 != 0) {
            for (;;) {
                v20 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v18 << 3) + 24)));
                if ((v20->f0xd0_32 & 0x7ff) == 191) {
                    return (uint32_t)((int8_t)a1->f0xa2d_8 > -1);
                }
                v21 = v20->f0x68_32;
                v18 = v18 - 1;
                if (__builtin_expect(!!(v21 > 0), 0)) {
                    v22 = (int64_t)v21 + 1;
                    for (;;) {
                        v23 = *(uint64_u *)(((char *)((void *)v20)) + (v22 << 3) + 16);
                        if (v23 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v18 << 3) + 32) = v23;
                            v18 = v18 + 1;
                        }
                        v22 = v22 - 1;
                        if (v22 < 2) break;
                    }
                }
                if (v18 == 0) break;
            }
        }
        if ((uint8_t)sub_1403e9020(a1) != 0) {
            return 5;
        }
        if (v1 < 1) {
            return 5;
        }
        v24 = 0;
        do {
            v25 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v25 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v24 << 3) + 32) = v25;
                v24 = v24 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        if (v24 == 0) {
            return 5;
        }
        for (;;) {
            v26 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v24 << 3) + 24)));
            if ((v26->f0xd0_32 & 0x7ff) == 18) break;
            v27 = v26->f0x68_32;
            v24 = v24 - 1;
            if (v27 > 0) {
                v28 = (int64_t)v27 + 1;
                for (;;) {
                    v29 = *(uint64_u *)(((char *)((void *)v26)) + (v28 << 3) + 16);
                    if (v29 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v24 << 3) + 32) = v29;
                        v24 = v24 + 1;
                    }
                    v28 = v28 - 1;
                    if (v28 < 2) break;
                }
            }
            if (v24 == 0) {
                return 5;
            }
        }
        return 2;
    }
    sub_1403e9020(a1);
    return 5;
}

int32_t sub_1403e9020(struct s_1403e9020_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1403e9020_33 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (3.0f > a1->f0xd8_f32) {
        return v1;
    }
    if ((a1->f0x7ba_8 & 1) == 0) {
        v2 = (struct s_1403e9020_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL || (v2->f0x1581_8 & 4) == 0) {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1403e9070(struct s_1403e9070_0 *a1)
{
    struct s_1403e9070_32 *v1;
    uint32_t v2, v3, v13;
    struct s_1403e9070_33 *v4;
    uint16_t v5, v10;
    uint8_t v6;
    uint128_t v7, v8, v9;
    float v11, v12, v15, v17;
    uint64_t v14;
    struct s_1403e9070_34 *v16;
    void *v18;
    struct s_145c1d1f0_0 *v19;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1403e9070_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v2) != 0), 0)) {
        return 5;
    }
    if (__builtin_expect(!!((uint8_t)sub_145440dc0(v2) != 0), 0)) {
        return 5;
    }
    if ((uint8_t)sub_1403e93e0(a1, v1) != 0) {
        return 3;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403e9310(v1->f0x9c_32) != 0), 0)) {
        return 3;
    }
    if (a1->f0xac8_32 != 0) {
        return 5;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d4b950(((struct class_146404bd0 *)(a1)), v1) != 0), 0)) {
        if ((uint8_t)sub_1403e9470(a1->f0x10_64, a1->f0xb24_32) != 0) {
            v3 = v1->f0x9c_32;
            v4 = (struct s_1403e9070_33 *)sub_144dd7540(v3);
            if (__builtin_expect(!!(v4 != NULL), 1)) {
                v5 = v4->f0x10_32;
                if (__builtin_expect(!!(((uint8_t)v5 & 0x20) == 0 || v4->f0x898_64 == 0), 1)) {
                    v6 = (v4->f0x8e8_64 == 0) | !((v5 >> 11) & 1);
                } else {
                    v6 = 0;
                }
            } else {
                v6 = 1;
            }
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, &local_48);
            v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 848), local_48);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v10 = v4->f0x10_32;
                if ((v10 >> 11) & 1 && v4->f0x8e8_64 != 0) {
                    if ((a1->f0x7be_8 & 0x40) == 0) {
                        if (__builtin_expect(!!(0.6f > a1->f0xd8_f32), 0)) {
                            return 5;
                        }
                    }
                    v11 = *(float_u *)&g_148763234;
                    v12 = v11 * v11;
                    v13 = 5;
                } else {
                    if (((uint8_t)v10 & 0x20) == 0 || v4->f0x898_64 == 0) {
                        v14 = a1->f0xa28_64;
                        if ((v14 >> 53) & 1) {
                            return (uint32_t)(v14 >> 52) & 1;
                        }
                        return 1;
                    }
                    if ((uint8_t)sub_1403e9020(a1) != 0) {
                        v14 = a1->f0xa28_64;
                        if ((v14 >> 53) & 1) {
                            return (uint32_t)(v14 >> 52) & 1;
                        }
                        return 1;
                    }
                    v15 = *(float_u *)&g_148763238;
                    v12 = v15 * v15;
                    v13 = 2;
                }
            } else {
                v16 = (struct s_1403e9070_34 *)sub_144dd1230(v3);
                if (v16 != NULL && (v16->f0x10_8 & 1) != 0) {
                    return 5;
                }
                v17 = *(float_u *)&g_148763230;
                v12 = v17 * v17;
                v13 = 5;
            }
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v12) {
                return v13;
            }
            v14 = a1->f0xa28_64;
            if (__builtin_expect(!!((v14 >> 53) & 1), 1)) {
                return (uint32_t)(v14 >> 52) & 1;
            }
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1403e9490(a1, 0, __noarg) != 0), 0)) {
        v18 = (void *)sub_14041e240(a1->f0x328_32);
        if (v18 != NULL) {
            v19 = (struct s_145c1d1f0_0 *)sub_141169b70(v1->f0x9c_32);
            if (v19 != NULL) {
                if ((uint8_t)sub_145c1d1f0(v19, v18, 0) != 0) {
                    return 4;
                }
            }
        }
    }
    if ((uint8_t)sub_1403e9020(a1) == 0) {
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) == 4) {
            return 2;
        }
    }
    return 5;
}

int32_t sub_1403e9310(uint32_t a1)
{
    uint64_t rsi;
    struct s_1403e9310_32 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_1403e9310_33 *v3;
    struct s_1403e9310_34 *v5;
    void *v8;
    struct s_1403e9310_35 *v9;
    int32_t v10;

    v1 = (struct s_1403e9310_32 *)sub_1450e1520(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1403e9310_33 *)v1->f0x88_64;
    if (__builtin_expect(!!((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v3))) == 0), 0)) {
        return 0;
    }
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return v2;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = (struct s_1403e9310_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
    if (v9 == NULL) {
        return v2;
    }
    if ((v9->f0x11cb_8 & 2) != 0) {
        v10 = *(uint32_u *)(v9->f0x328_64 + (uint64_t)v9->f0x338_32 * 20 + 16);
    } else {
        v10 = (int16_t)v9->f0x31a_16;
    }
    if (v10 < 1) {
        return v2;
    }
    return 0;
}

int8_t sub_1403e93e0(struct s_1403e93e0_0 *a1, struct s_140669080_0 *a2)
{
    struct s_1403e93e0_33 *v1;
    uint64_t v2, v4;
    float v3;

    v1 = ((struct s_140247060_32 *)(*(ptr_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 200)));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1403e9460(a1)));
        v3 = v1->f0x8_f32;
        if (!(0.0f > f32_fma(v1->f0xc_f32 - v3, *(float_u *)v2, v3))) {
            v4 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 0, 0))));
            return (uint32_t)v4 == 1;
        }
    }
    return 0;
}

void *sub_1403e9460(void *a1)
{
    return ((char *)(a1)) + 520;
}

int8_t sub_1403e9470(uint64_t a1, uint32_t a2)
{
    return (*(uint32_u *)&g_14abbef40 < a2) & (a1 != 0);
}

int32_t sub_1403e9490(struct s_1403e9490_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t r14;
    struct s_1403e9490_32 *v1;
    struct s_1403e9490_33 *v2;
    struct s_1403e9490_34 *v3;
    uint64_t v4, v6, v8, v12, v13, v14, v16, v19, v20, v22, v23, v35;
    uint32_t v5, v7, v11, v15, v21;
    struct s_1403e9490_35 *v9;
    uint32_t v10, v18;
    struct s_1403e9490_36 *v17;
    struct s_1403e9490_37 *v24;
    struct s_1403e9490_38 *v25;
    struct s_1403e9490_39 *v26;
    uint128_t v27, v28, v29, v33, v34, v36, v37, v39;
    struct s_1403e9490_40 *v30;
    struct s_1403e9490_41 *v31;
    uint16_t v32;
    float v38;
    uint8_t local_1b8[44];
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];

    v1 = (struct s_1403e9490_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1403e9870(a1, v1, a3) == 0), 1)) {
        r14 = 0;
        return r14;
    }
    v2 = (struct s_1403e9490_33 *)sub_14041e240(a1->f0x328_32);
    if (__builtin_expect(!!((uint8_t)sub_140d4a090(v1->f0x9c_32) != 0), 1)) {
        if ((uint8_t)sub_145a84040(v1, v2) == 0) {
            r14 = 0;
            return r14;
        }
        v3 = (struct s_1403e9490_34 *)sub_144ef6380(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_140c21230(v3->f0x12c_32);
            r14 = (r14 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v4 != 0) {
                return r14;
            }
        }
    } else if ((a1->f0x7b8_8 & 0x10) == 0) {
        r14 = 0;
        return r14;
    }
    v5 = a1->f0x68_32;
    if (v5 >= 1) {
        v6 = (int64_t)v5 + 1;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_1b8 + ((int64_t)v7 << 3) + 96) = v8;
                v7 = v7 + 1;
            }
            v6 = v6 - 1;
        } while (v6 > 1);
        while (v7 != 0) {
            v9 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1b8 + ((int64_t)v7 << 3) + 88)));
            if ((v9->f0xd0_32 & 0x7ff) == 451) {
                v10 = v5;
                goto L_b24;
            }
            v11 = v9->f0x68_32;
            v7 = v7 - 1;
            if (v11 < 1) continue;
            v12 = (int64_t)v11 + 1;
            do {
                v13 = *(uint64_u *)(((char *)((void *)v9)) + (v12 << 3) + 16);
                if (v13 != 0) {
                    *(uint64_u *)(local_1b8 + ((int64_t)v7 << 3) + 96) = v13;
                    v7 = v7 + 1;
                }
                v12 = v12 - 1;
            } while (v12 > 1);
        }
    }
    if (((uint8_t)sub_145a83f40(v1) | (uint8_t)a2) != 1) {
        r14 = 0;
        return r14;
    }
    v10 = a1->f0x68_32;
L_b24:
    if ((int32_t)v10 >= 1) {
        v14 = (uint64_t)v10 + 1;
        v15 = 0;
        do {
            v16 = *(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 16);
            if (v16 != 0) {
                *(uint64_u *)(local_1b8 + ((int64_t)v15 << 3) + 96) = v16;
                v15 = v15 + 1;
            }
            v14 = v14 - 1;
        } while (v14 > 1);
        for (;;) {
            if (v15 == 0) break;
            v17 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1b8 + ((int64_t)v15 << 3) + 88)));
            v18 = v17->f0xd0_32;
            if ((v18 & 0x7ff) == 208) {
                v19 = sub_14342b870(v18);
                v20 = (r14 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v19 == 0) break;
                goto L_b42;
            }
            v21 = v17->f0x68_32;
            v15 = v15 - 1;
            if (v21 < 1) continue;
            v22 = (int64_t)v21 + 1;
            do {
                v23 = *(uint64_u *)(((char *)((void *)v17)) + (v22 << 3) + 16);
                if (v23 != 0) {
                    *(uint64_u *)(local_1b8 + ((int64_t)v15 << 3) + 96) = v23;
                    v15 = v15 + 1;
                }
                v22 = v22 - 1;
            } while (v22 > 1);
        }
    }
    local_18c = 0;
    v24 = (struct s_1403e9490_37 *)sub_144ef6380(v1->f0x9c_32);
    if (v24 != NULL) {
        v25 = (struct s_1403e9490_38 *)v24->f0x40_64;
        if (v25 != NULL) {
            v26 = (struct s_1403e9490_39 *)sub_1418b15e0(v25->f0x7d0_32, ((void *)(v25->f0x7d8_64)), v2);
            if (v26 != NULL) {
                local_18c = v26->f0xc0_32;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_142379260)(v1, &local_18c,   &v27);
    local_168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_168, local_158);
    v28 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)(((char *)((void *)a1)) + 848));
    v29 = v_fmul32x4(v28, v28);
    if (as_f32((uint32_t)v27) * as_f32((uint32_t)v27) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
        r14 = 0;
        return r14;
    }
    v20 = 0;
L_b42:
    v30 = (struct s_1403e9490_40 *)sub_14525f2c0(a1, v1);
    if (v2 != NULL && (v30->f0xfc_32 & 0x400) != 0) {
        v31 = (struct s_1403e9490_41 *)sub_144dd7540(v1->f0x9c_32);
        if (v31 != NULL) {
            v32 = v31->f0x10_32;
            if ((((uint8_t)v32 & 0x20) != 0 && v31->f0x898_64 != 0) || ((v32 >> 11) & 1 && v31->f0x8e8_64 != 0)) {
                if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0) {
                    if ((uint8_t)sub_14203ac50(v2, v1) != 0) {
                        r14 = 0;
                        return r14;
                    }
                }
                local_178 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_178, local_158);
                v33 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)(((char *)((void *)a1)) + 848));
                v34 = v_fmul32x4(v33, v33);
                if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                    r14 = 0;
                    return r14;
                }
                goto L_b57;
            }
        }
        if (__builtin_expect(!!((uint8_t)v20 == 0 && ((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25) | 2) != 22), 0)) {
            v35 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v1, 0);
            local_188 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_188, local_158);
            v36 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)(((char *)((void *)a1)) + 848));
            v37 = v_fmul32x4(v36, v36);
            if ((uint8_t)v35 != 0) {
                v38 = 900.0f;
            } else {
                v38 = 225.0f;
            }
            if (v38 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
                r14 = 0;
                return r14;
            }
            v20 = 0;
        }
    }
L_b57:
    sub_142379290(local_158, v1);
    v39 = sub_145255c10(v1->f0xf8_16, *(uint32_u *)local_158, *(uint32_u *)&local_158[4]);
    r14 = (v20 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v39) > a1->f0xd8_f32);
    return r14;
}

int8_t sub_1403e9870(struct s_1403e9870_0 *a1, struct s_1403e9870_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v8;
    struct s_140447980_0 *v3;
    uint64_t v5, v6, v10;
    struct s_1403e9870_32 *v7;
    struct s_1403e9870_33 *v9;

    if (__builtin_expect(!!((uint8_t)sub_1403e99b0((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x7b8_8 & 4) != 0), 0)) {
        if (sub_140d4a2b0(a2, __noarg, a3) != 0) {
            return 0;
        }
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1403e9310(v1) != 0) {
        return 0;
    }
    v2 = a1->f0xb38_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v2) <= 4000), 0)) {
            return 0;
        }
    }
    v3 = (struct s_140447980_0 *)sub_144fe0500(v1);
    if (v3 != NULL) {
        if ((uint8_t)sub_140447980(v3) != 0) {
            return 0;
        }
        v4 = a2->f0x9c_32;
    } else {
        v4 = v1;
    }
    v5 = sub_144f3aef0(v4);
    if (v5 != 0) {
        v6 = sub_1450e52e0(((void *)(v5 + 16)), 54);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 54)   < 5000) {
            return 0;
        }
    }
    v7 = (struct s_1403e9870_32 *)sub_14041e240(a1->f0x328_32);
    if (v7 != NULL) {
        v8 = v7->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v8) != 0) {
            v9 = (struct s_1403e9870_33 *)sub_144f3aef0(a2->f0x9c_32);
            if (__builtin_expect(!!(v9 != NULL), 1)) {
                if ((uint8_t)sub_1403e99d0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 94, v8, 3000) != 0) {
                    return 0;
                }
            }
        }
    }
    v10 = sub_140d4b950(((struct class_146404bd0 *)(a1)), a2);
    return (uint8_t)v10 ^ 1;
}

uint64_t sub_1403e99b0(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)0xf839cffddef >> ((uint8_t)a1 & 0x3f);
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 44)) & 1);
}

int8_t sub_1403e99d0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t v4;
    uint8_t local_21;

    sub_1453aaed0(&local_21, a4);
    v1 = sub_1453aaea0(a1, a2, a3, local_21);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        v2 = a5;
        v3 = sub_144dc06c0((uint32_t)v1);
        v4 = (uint32_t)v3 < v2;
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_1403e9a30(void *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1499fd148)));
    *(uint8_t *)(((char *)(a1)) + 4828) = 1;
    *(uint8_t *)(((char *)(a1)) + 4901) = 1;
    sub_1403e9aa0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1192))), a1);
    sub_1403e9ac0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1192))), a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fd148))); return;
}

void sub_1403e9aa0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1403e9aa0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499fcb70));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_1403e9ac0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1403e9ac0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499fcb70));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_145308500(a1, v3, v2); return;
}

void sub_1403e9ae0(struct class_146404bd0 *a1)
{
    uint64_t v1, v4;
    struct s_1403e9ae0_32 *v2;
    struct s_1403e9ae0_33 *v3;

    v1 = a1->f0x7b8_64;
    v2 = (struct s_1403e9ae0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(!((v1 >> 33) & 1)), 0)) {
        v3 = (struct s_1403e9ae0_33 *)sub_144f03110(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_14296a410(v3->f0x8_64, v3->f0xa4_32) != 0) {
                v4 = 44;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
            v1 = a1->f0x7b8_64;
        }
    }
    if ((v1 >> 48) & 1) {
        sub_1403e9c10(a1, 0);
        v4 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    if (sub_144e58980(v2->f0x9c_32) == 0) {
        if ((uint8_t)sub_1403e9470(a1->f0x10_64, a1->f0xb24_32) != 0) {
            if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v2, 0, 0)))) == 4) {
                v4 = 43;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
        }
    }
    sub_1403e9c10(a1, 0);
    v4 = 1;
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_1403e9ba0(struct s_1403e9ba0_0 *a1, uint32_t a2)
{
    if (a2 > 15 || !(((uint32_t)0x8623 >> (a2 & 0x1f)) & 1)) {
        a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    }
    sub_14546c910(a1, a2);
    if ((uint8_t)sub_1403e99b0(a2) != 0) {
        if ((uint32_t)sub_1403e8d80(a1) != 4) {
            if ((uint32_t)sub_1403e9070(a1) != 4) {
                return;
            }
        }
        a1->f0xca_8 = a1->f0xca_8 | 0x10;
    }
    return;
}

void sub_1403e9c10(struct class_146404bd0 *a1, uint8_t a2)
{
    struct s_1403e9c10_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_4c[4];
    uint64_t local_48;
    uint8_t local_40[32];

    if ((uint8_t)sub_1403e9020(((struct class_1463ca1c0 *)(a1))) != 0) {
        return;
    }
    v1 = (struct s_1403e9c10_32 *)a1->f0x10_64;
    if ((uint32_t)sub_1403e9070(((struct class_1463ca1c0 *)(a1))) != 2) {
        v2 = 0;
    } else {
        v3 = sub_1411ca330(v1, local_4c);
        v2 = (uint8_t)v3 ^ 1;
    }
    if (__builtin_expect(!!((int8_t)a1->f0x7bd_8 <= -1), 1)) {
        v2 = v2 & ((a1->f0xaab_8 & 2) == 0);
    }
    if (((a2 ^ 1) | v2) == 0) {
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) == 4) {
            if ((uint8_t)sub_140d12ed0(v1->f0x9c_32) == 0) goto L_b11;
            return;
        }
    }
    if (v2 == 0) {
        return;
    }
L_b11:
    *(ptr_u *)local_40 = &local_48;
    local_48 = (uint64_t)v1;
    *(ptr_u *)&local_40[8] = (void *)sub_1434384d0;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

int32_t sub_1403e9cf0(struct s_1403e9cf0_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v4, v13;
    uint64_t v2, v3, v6, v7, v8;
    struct s_1403e9cf0_32 *v5;
    float v9, v12;
    uint32_t v10;
    struct s_1403e9cf0_33 *v11;
    uint8_t local_118[48];

    if (a1->f0x90_64 != (uint64_t)a4) {
        return 0;
    }
    v1 = a1->f0x88_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (int64_t)v1 << 3;
    *(ptr_u *)&local_118[40] = a4;
    v3 = 0;
    v4 = 0;
    do {
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)((void *)a1)) + v3)));
        v6 = VCALL(v5, 1)(v5);
        if ((*(uint32_u *)a3 & (uint32_t)v6) != 0 && v5->f0x8_32 == 3) {
            *(ptr_u *)(local_118 + ((int64_t)v4 << 3) + 48) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    if (v4 == 0) {
        return 0;
    }
    v7 = v4;
    do {
        v8 = 0;
        v9 = -3.4028235e38f;
        v10 = 0;
        do {
            v11 = ((struct s_1402ce690_34 *)(*(ptr_u *)(local_118 + (v8 << 3) + 48)));
            v12 = v11->f0x10_f32 * v11->f0xc_f32;
            v13 = v12 > v9 ? (uint32_t)v8 : v10;
            v8 = v8 + 1;
            v9 = f32_max_x86(v12, v9);
            v10 = v13;
        } while ((uint32_t)v7 != v8);
        if ((uint8_t)sub_1403e9e30(((struct s_140004ce0_1 *)(*(uint64_u *)(local_118 + ((uint64_t)(uint32_t)v13 << 3) + 48))), ((uint64_t)(a2)), ((char *)((void *)a1)) + 144)   != 0) {
            sub_1403e9e60(*(uint32_u *)(*(uint64_u *)&local_118[40] + 156));
            return (v7 & 0xffffffffffffff00) | 1;
        }
        *(uint64_u *)(local_118 + ((int64_t)v13 << 3) + 48) = *(uint64_u *)(local_118 + (v7 << 3) + 40);
        v7 = v7 - 1;
    } while (v7 != 0);
    return 0;
}

uint64_t sub_1403e9e20(void)
{
    return 0x10000;
}

int8_t sub_1403e9e30(struct s_1403e9e30_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    if (a1->f0x8_32 == 3) {
        v1 = VCALL(a1, 8)(a1, a3, a2);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1403e9e60(uint32_t a1)
{
    struct s_1403e9e60_32 *v1;

    v1 = (struct s_1403e9e60_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x62f9_8 != 1 || v1->f0x6280_32 <= 4), 1)) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141791950)(((struct s_1402bbcf0_0 *)(((char *)((void *)v1)) + 8144)), 4)));
}

uint64_t class_14640a7d0::vf8(struct s_1403e9ea0_1 *a2, void *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = a2->f0x394_8;
    if (__builtin_expect(!!(((((v1 & 2) == 0) | ~v1) & 1) == 0), 0)) {
        v2 = a2->f0x114_32;
        if (!((v2 >> 13) & 1) && (!((v2 >> 14) & 1) || (v1 & 4) == 0)) {
            return 0;
        }
    }
    v3 = (rax & 0xffffffffffffff00) | (uint8_t)(this->f0x50_32 != 0);
    local_18 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v4 = VCALL(a3, 1)(a3, &local_18, v3);
    return v4;
}

int8_t sub_1403e9f10(struct s_1403e9f10_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1403e9f10_32 *v1;
    void *v2;
    struct s_140091fc0_1 *v3;
    uint64_t v4;

    if ((uint8_t)a3 != 0) {
        a1->f0x923_8 = a1->f0x923_8 | 8;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) - 248)));
    if (v1 == NULL) {
        return 1;
    }
    v2 = ((char *)((void *)a1)) - 264;
    v3 = (struct s_140091fc0_1 *)sub_140d4a2b0(v1, __noarg, a3);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_140091fc0(v1, v3) == 0) {
            v4 = 6;
        } else {
            sub_14145ef00(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1752)), v3);
            v4 = 8;
        }
    } else {
        v4 = 6;
    }
    if ((uint8_t)sub_1403e9fc0(((struct class_1463ca1c0 *)(v2)), v4) != 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
            sub_1403e9ff0(v1->f0x9c_32);
        }
    }
    return 1;
}

int8_t sub_1403e9fc0(struct s_1403e9fc0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != a2) {
        sub_1403e9ba0(a1, a2);
    }
    return v1 != a2;
}

void sub_1403e9ff0(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e371c0(a1)));
    if (__builtin_expect(!!((*(uint8_t *)(v1 + 99) & 2) == 0), 0)) {
        *(uint8_t *)(v1 + 98) = 1;
    }
    return;
}

int8_t sub_1403ea010(uint32_t a1)
{
    return !((a1 >> 17) & 1);
}

int32_t sub_1403ea020(struct class_146404bd0 *a1, struct s_1403ea020_1 *a2, struct s_1403eeae0_0 *a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v8;
    bool v2, v7;
    struct s_1403ea020_33 *v5;
    uint64_t v6, v10, v14;
    struct s_1403ea020_34 *v9;
    struct s_1403ea020_36 *v11;
    struct s_1403ea020_35 *v12;
    struct s_1454ba180_0 *v13;
    struct s_1403ea020_38 *v15;
    struct s_1403ea020_39 *v16;
    uint128_t local_58;
    uint8_t local_48[24];

    if ((uint8_t)sub_142023d30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x7b8_64) == 0) {
        if ((uint8_t)sub_1403ffe90(a2, 1) == 0) {
            if ((uint8_t)sub_14502f040(a2, 0) == 0) {
                v1 = a2->f0x9c_32;
                if ((uint8_t)sub_144dd0a60(v1) != 0) {
                    v2 = a4 == 0;
                    v3 = 39;
                    v4 = 22;
                    return v2 ? v3 : v4;
                }
                if ((a1->f0xa28_8 & 4) != 0) {
                    v2 = a4 == 0;
                    v3 = 39;
                    v4 = 22;
                    return v2 ? v3 : v4;
                }
                v5 = (struct s_1403ea020_33 *)sub_144db7a10(v1);
                v6 = sub_144dd09f0(v1);
                v7 = v5 == NULL;
                if ((v7 | (uint8_t)v6) == 0 && (v5->f0x222_8 & 1) != 0) {
                    v2 = a4 == 0;
                    v3 = 41;
                    v4 = 24;
                    return v2 ? v3 : v4;
                }
                v8 = *(uint32_u *)(a1->f0x10_64 + 156);
                if ((uint8_t)sub_142023440(v8) != 0) {
                    v2 = a4 == 0;
                    v3 = 42;
                    v4 = 25;
                    return v2 ? v3 : v4;
                }
                if (a2->f0xfa_8 == 4) {
                    v2 = a4 == 0;
                    v3 = 43;
                    v4 = 26;
                    return v2 ? v3 : v4;
                }
                if ((void *)a3 == a2) {
                    v2 = a4 == 0;
                    v3 = 44;
                    v4 = 27;
                    return v2 ? v3 : v4;
                }
                if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(v8))), 115) == 0) {
                    v2 = a4 == 0;
                    v3 = 45;
                    v4 = 28;
                    return v2 ? v3 : v4;
                }
                if (__builtin_expect(!!(a3 != NULL), 1)) {
                    if ((uint8_t)sub_14342e860(a3, a2, __noarg, __noarg) != 0) {
                        v2 = a4 == 0;
                        v3 = 46;
                        v4 = 29;
                        return v2 ? v3 : v4;
                    }
                }
                v9 = (struct s_1403ea020_34 *)a2->f0x20_64;
                if ((uint8_t)sub_140512e20(v9->f0x5c_32) == 0) {
                    if ((v9->f0x409_8 & 1) != 0) {
                        v2 = a4 == 0;
                        v3 = 54;
                        v4 = 30;
                        return v2 ? v3 : v4;
                    }
                    v10 = ((uint64_t)v9 & 0xffffffffffffff00) | a2->f0xfa_8;
                    if ((uint8_t)(v10 - 12) <= 2) {
                        v2 = a4 == 0;
                        v3 = 54;
                        v4 = 30;
                        return v2 ? v3 : v4;
                    }
                } else {
                    v10 = ((uint64_t)v9 & 0xffffffffffffff00) | a2->f0xfa_8;
                }
                if ((uint8_t)v10 != 1) {
                    if ((uint8_t)(v10 - 7) > 1) {
                        if ((uint8_t)((uint8_t)v10 - 9) <= 2) {
                            if (__builtin_expect(!!(!v7), 1)) {
                                if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(((char *)((void *)v5)) + 784)), 2, 4000, 0) != 0) {
                                    v2 = a4 == 0;
                                    v3 = 57;
                                    v4 = 33;
                                    return v2 ? v3 : v4;
                                }
                            }
                            v11 = (struct s_1403ea020_36 *)sub_144f80af0(a2->f0x9c_32);
                            if (v11 != NULL) {
                                if ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v11->f0x680_32) * 0.001f > 4.0f) {
                                    return a4 != 0 ? (uint32_t)33 : 57;
                                }
                            }
                        }
                    } else {
                        v12 = (struct s_1403ea020_35 *)sub_14515d910(a2->f0x9c_32);
                        if (v12 != NULL) {
                            if ((int32_t)sub_140400000(v12->f0x94_32, ((void *)(v12->f0x98_64))) >= (int32_t)((uint32_t)((uint8_t)v10 != 8) + 1)) {
                                if (a4 != 0) {
                                    return 32;
                                }
                            } else if ((((uint32_t)sub_144facce0(v12) != 0) & a4) != 0) {
                                return 31;
                            }
                        }
                    }
                } else {
                    v13 = (struct s_1454ba180_0 *)sub_14515d910(a2->f0x9c_32);
                    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_58, local_48);
                    v14 = ((uint64_t)(sub_140f3a890(local_48)));
                    if (v13 != NULL) {
                        if (((v14 != 0) & (uint8_t)sub_1454ba180(v13)) != 0) {
                            return a4 != 0 ? (uint32_t)34 : 58;
                        }
                    }
                }
                if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 253) & 8) != 0) {
                    return 0;
                }
                if (!(a1->f0x140_f32 > 4.0f)) {
                    return 0;
                }
                v15 = (struct s_1403ea020_38 *)sub_144fe39f0(a2->f0x9c_32);
                if (v15 != NULL) {
                    v16 = (struct s_1403ea020_39 *)sub_1451a56d0(((struct class_146628a10 *)(v15->f0x78_64)));
                    if (v16 != NULL && (v16->f0xd0_32 & 0x7ff) == 466) {
                        if ((v16->f0x276_8 & 1) != 0) {
                            return a4 != 0 ? (uint32_t)35 : 59;
                        }
                    }
                }
                return 0;
            }
            v2 = a4 == 0;
            v3 = 38;
            v4 = 21;
        } else {
            v2 = a4 == 0;
            v3 = 37;
            v4 = 20;
        }
    } else {
        v2 = a4 == 0;
        v3 = 36;
        v4 = 19;
    }
    return v2 ? v3 : v4;
}

void sub_1403ea3e0(struct s_1403ea3e0_0 *a1, struct s_1403ea3e0_1 *a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8)
{
    uint8_t v1, v3, v11, v15, v61;
    uint32_t v2, v7, v8, v12, v13, v16, v17, v18, v20, v22, v24, v26, v27, v28, v30, v31, v32, v36, v37,
        v38, v39, v40, v42, v46, v47, v48, v50, v51, v52, v53, v54, v55, v58, v59, v60;
    uint64_t v4, v9, v10, v14, v19, v21, v23, v29, v33, v34, v35, v41, v43, v49, v56, v57;
    void *v5, *v6;
    bool v25;
    struct s_1403ea3e0_32 *v44;
    struct s_1403ea3e0_33 *v45;
    uint8_t local_196;
    uint8_t local_195;
    uint32_t local_194;
    uint64_t local_190;
    uint128_t local_188;
    uint8_t local_178[16];
    uint64_t local_168;
    uint8_t local_158[264];

    local_190 = a3;
    v1 = a8;
    v2 = a7;
    v3 = a6;
    local_195 = a5;
    v4 = ((uint64_t)(sub_140d4a330(a2)));
    if (v4 == 0) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 768;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) == 0) {
        return;
    }
    v6 = (void *)(v4 + 944);
    if ((uint8_t)a4 == 0) {
        if ((uint8_t)sub_1403eaab0(((struct s_1403e6660_0 *)(v6))) == 0) {
            return;
        }
    }
    v7 = a1->f0xb08_32;
    local_194 = v2;
    local_196 = v3;
    v8 = v7 & 0x3fffff;
    if (__builtin_expect(!!(v8 <= 127), 0)) {
        v9 = (uint64_t)v8 * 24;
        if (*(uint32_u *)(g_148762470 + v9) == v7) {
            v10 = v9 + (uint64_t)g_148762468;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764de8)));
            *(uint128_u *)v10 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764de8)));
        }
    }
    a1->f0xb08_32 = 0;
    v11 = ~(uint8_t)a4 & v1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764de8)));
    v12 = *(uint32_u *)&g_14abbef40;
    v13 = *(uint32_u *)g_148762474;
    if (v12 == 0) {
        v14 = 36;
        v15 = v13 == 0;
        v16 = 1;
        v17 = (*(uint64_u *)g_148762468 == v11) & (v13 != 0);
        v18 = 0;
        do {
            v19 = v14 + (uint64_t)g_148762468;
            v20 = *(uint32_u *)v19;
            if (__builtin_expect(!!(v20 != 0), 0)) {
                if (v20 == -1 || v20 > v12) {
                    v17 = v17 + (*(uint64_u *)(g_14876245c + v14) == v11);
                    goto continue_b28;
                }
                *(uint32_u *)v19 = 0;
                *(uint64_u *)(g_14876245c + v14) = 0;
            }
            if (__builtin_expect(!!((v15 & 1) == 0), 0)) {
                v15 = 1;
                v18 = v16;
            }
        continue_b28:
            v14 = v14 + 24;
            v16 = v16 + 1;
        } while (v14 != 3084);
    } else {
        v15 = 1;
        if (v13 != 0) {
            if (__builtin_expect(!!(v13 == -1 || v13 > v12), 1)) {
                v15 = 0;
                v17 = *(uint64_u *)g_148762468 == v11;
                v18 = 0;
            } else {
                *(uint32_u *)g_148762474 = 0;
                *(uint64_u *)g_148762468 = 0;
                v17 = 0;
                v18 = 0;
            }
        } else {
            v17 = v13;
            v18 = v13;
        }
        v21 = 36;
        v22 = 1;
        do {
            v23 = v21 + (uint64_t)g_148762468;
            v24 = *(uint32_u *)v23;
            if (v24 != 0) {
                if (__builtin_expect(!!(v24 == -1 || v24 > v12), 0)) {
                    v17 = v17 + (*(uint64_u *)(g_14876245c + v21) == v11);
                    goto continue_b13;
                }
                *(uint32_u *)v23 = 0;
                *(uint64_u *)(g_14876245c + v21) = 0;
            }
            if ((v15 & 1) == 0) {
                v15 = 1;
                v18 = v22;
            }
        continue_b13:
            v21 = v21 + 24;
            v22 = v22 + 1;
        } while (v21 != 3084);
    }
    v25 = v17 > 19;
    if ((v15 & 1) == 0 || (v25 & v11) != 0) {
        v26 = 0;
    } else {
        v27 = *(uint32_u *)&g_148763068;
        v28 = v27 + 1 + (v27 == -1);
        *(uint32_u *)&g_148763068 = v28;
        v29 = (uint64_t)v18 * 24;
        *(uint32_u *)(g_148762474 + v29) = 0xffffffff;
        *(uint64_u *)(g_148762468 + v29) = v11;
        v30 = (v28 << 22) | v18;
        *(uint32_u *)(g_148762470 + v29) = v30;
        v26 = v30;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764de8)));
    a1->f0xb08_32 = v26;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764de8)));
    v31 = a1->f0xb08_32;
    v32 = v31 & 0x3fffff;
    if (v32 > 127) {
        a1->f0xb08_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764de8))); return;
    }
    v33 = (uint64_t)v32 * 24;
    v34 = v33 + (uint64_t)g_148762468;
    v35 = v33 + (uint64_t)g_148762474;
    v36 = *(uint32_u *)v35;
    if (v36 != -1) {
        if (__builtin_expect(!!(v36 == 0), 1)) {
            a1->f0xb08_32 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764de8))); return;
        }
        if (v36 <= *(uint32_u *)&g_14abbef40) {
            *(uint32_u *)v35 = 0;
            *(uint64_u *)v34 = 0;
            a1->f0xb08_32 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764de8))); return;
        }
    }
    if (*(uint32_u *)(g_148762470 + v33) != v31) {
        a1->f0xb08_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764de8))); return;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764de8)));
    v37 = a1->f0xd0_32;
    v39 = (v37 & 0x1f80000) == 0x180000 ? 4000 : ((v37 & 0x1fc0000) == 0x200000 ? (uint32_t)4000 : 3000);
    v38 = a1->f0xb08_32;
    v40 = v38 & 0x3fffff;
    if (__builtin_expect(!!(v40 <= 127 && v38 != 0), 1)) {
        v41 = (uint64_t)v40 * 24;
        if (*(uint32_u *)(g_148762470 + v41) == v38) {
            ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_148764de8, 160);
            *(uint32_u *)(g_148762474 + v41) = *(uint32_u *)&g_14abbef40 + v39;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764de8)));
        }
    }
    local_168 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_158)));
    *(v256_u *)&local_158[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[204] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0x17bef;
    sub_140d4e5d0(a1->f0x39c_32, ((void *)(a1->f0x3a0_64)), local_178);
    sub_1403eadd0(((struct s_1403eadd0_0 *)(&local_168)), a2, ((struct s_1401013c0_1 *)(v5)), ((void *)(local_190)), ((uint64_t)(local_178)));
    if (local_195 != 0) {
        v42 = a2->f0x9c_32;
        local_188 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        sub_141832460(&local_188, v42, &local_158[208], &local_158[224], ((uint64_t)(&local_158[228])));
        v43 = v42;
    } else {
        v43 = a2->f0x9c_32;
    }
    v44 = (struct s_1403ea3e0_32 *)sub_144dd7540(v43);
    v45 = (struct s_1403ea3e0_33 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v46 = *(uint32_u *)&local_158[260];
    if ((v45->f0xf8_8 & 0x20) != 0) {
        v47 = v46 | 4;
    } else {
        v47 = v46 & 0xfffffffb;
    }
    *(uint32_u *)&local_158[260] = v47;
    v48 = (v47 & 0xfffffff7) + ((uint64_t)((v45->f0xf8_32 >> 7) & 1) << 3);
    *(uint32_u *)&local_158[260] = v48;
    v49 = a1->f0x7b8_64;
    if ((v49 >> 21) & 1 || (v45->f0xfa_8 & 0x20) != 0 || a1->f0xabc_32 > *(uint32_u *)&g_14abbef40) {
        v50 = v48 | 0x20;
    } else {
        v50 = v48 & 0xffffffdf;
    }
    *(uint32_u *)&local_158[260] = v50;
    if (__builtin_expect(!!(v44 != NULL), 0)) {
        if ((v44->f0x11_8 & 8) == 0 || v44->f0x8e8_64 == 0) {
            if ((uint8_t)sub_14501bf10(((struct s_1402ee3f0_37 *)(v44))) == 0) {
                v51 = v50 & 0xffffffef;
            } else {
                v51 = v50 | 0x10;
            }
        } else {
            v51 = v50 | 0x10;
        }
    } else {
        v51 = v50 & 0xffffffef;
    }
    v52 = ((uint32_t)(v49 >> 43) & 1) | (v51 & 0xfffffffe);
    if (__builtin_expect(!!((v49 >> 13) & 1), 0)) {
        v53 = v52 | 2;
    } else {
        v53 = v52 & 0xfffffffd;
    }
    if ((v49 >> 10) & 1) {
        v54 = v53 | 0x800;
    } else {
        v54 = v53 & 0xfffff7ff;
    }
    v55 = local_194;
    *(uint32_u *)&local_158[260] = v54;
    v56 = sub_1403eaaf0(a1, a2);
    *(uint32_u *)&local_158[260] = ((uint32_t)(uint8_t)v56 << 9) | (*(uint32_u *)&local_158[260] & 0xfffffdff);
    v57 = sub_1403e6b70(a2);
    v58 = *(uint32_u *)&local_158[260];
    if (__builtin_expect(!!((uint8_t)v57 != 0), 0)) {
        v59 = v58 | 0x8000;
    } else {
        v59 = v58 & 0xffff7fff;
    }
    *(uint32_u *)&local_158[260] = v59;
    v60 = ((v45->f0xfc_32 & 8) << 10) | (v59 & 0xffffdfff);
    *(uint32_u *)&local_158[260] = v60;
    v61 = local_196;
    *(uint32_u *)&local_158[260] = (((((uint32_t)a1->f0xa30_64 >> 25) & 1) | ((v45->f0xfc_32 & 0x10) >> 4)) << 14) | (v60 & 0xffffbfff);
    *(uint64_u *)&local_158[240] = a1->f0x128_64;
    *(uint32_u *)&local_158[248] = a1->f0xab8_32;
    sub_1403f7e30(((struct s_1403e6660_0 *)(v6)), ((struct s_1403f7e30_1 *)(&local_168)), v39, v55, v61 | (uint8_t)(((uint32_t)a1->f0xa28_64 >> 25) & 1));
    a1->f0xa2b_8 = a1->f0xa2b_8 & 0xfd;
    a1->f0xaa4_32 = 1;
    return;
}

int8_t sub_1403eaab0(struct s_1403eaab0_0 *a1)
{
    int32_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    v1 = a1->f0x430_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 > 2), 0)) {
        if (v1 == 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    } else {
        v4 = sub_1403e66a0(a1->f0x438_32, a1->f0x440_32);
        v3 = (uint8_t)v4 ^ 1;
    }
    return v3;
}

int32_t sub_1403eaaf0(struct s_1403eaaf0_0 *a1, struct s_1403eabe0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1403eaaf0_32 *v3;
    struct s_1403eeae0_0 *v6;

    if ((a1->f0xb73_8 & 0x40) != 0 || (int8_t)a1->f0xa2b_8 < 0 || a1->f0x6ea_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403eabe0(a1, a2) != 0) {
        return 0;
    }
    v1 = a1->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_1403eeae0_0 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            v7 = sub_144f1ffd0(a1->f0x2cc_32, a1->f0x480_8);
            return sub_1403ecaf0(a2, v6, (uint32_t)v7, 0);
        }
    }
    v6 = NULL;
    v7 = sub_144f1ffd0(a1->f0x2cc_32, a1->f0x480_8);
    return sub_1403ecaf0(a2, v6, (uint32_t)v7, 0);
}

int32_t sub_1403eabe0(struct s_1403eabe0_0 *a1, struct s_1403eabe0_1 *a2)
{
    struct s_1403ead10_0 *rbx;
    struct s_1403eabe0_32 *v1;
    struct s_1403ead10_0 *v2;
    struct s_1403eabe0_33 *v3;
    uint32_t v4;
    struct s_1403eabe0_34 *v5;
    uint64_t v6;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1403eabe0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!(sub_145203a10(((void *)(v1->f0x660_64)), 261) != 0), 0)) {
            return 0;
        }
    }
    if ((a1->f0x7bd_8 & 0x20) == 0 || *(uint32_u *)&g_14abbef40 < a1->f0xb18_32) {
        return 0;
    }
    v2 = (struct s_1403ead10_0 *)sub_1410ec390(a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, local_48);
        if ((uint32_t)sub_1403ead10(v2, local_48) != 0) {
            if (sub_140d4a2b0(a2, __noarg, __noarg) == 0) {
                rbx = v2;
                goto L_b10;
            }
            return 0;
        }
        rbx = v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403ead40(a2) == 0), 1)) {
        return 0;
    }
L_b10:
    v3 = (struct s_1403eabe0_33 *)sub_14525f2c0(a1, a2);
    v4 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    if ((v3->f0xf9_8 & 1) != 0) {
        return v4;
    }
    if (a1->f0x6e8_8 == 1) {
        return ((uint64_t)rbx & 0xffffffffffffff00) | (a1->f0x6ea_8 ^ 1);
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_48)), a2);
    v5 = (struct s_1403eabe0_34 *)sub_145042180(((struct s_140d885d0_0 *)(local_48)));
    if (v5 != NULL) {
        v6 = ((uint64_t)(sub_144f92f40(v5->f0xc_32, ((void *)(v5->f0x10_64)), v5->f0x1c_32)));
        if (__builtin_expect(!!(v6 != 0 && v6 != (uint64_t)a2), 1)) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
            return 0;
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
    return v4;
}

int32_t sub_1403ead10(struct s_1403ead10_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_145255c30(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)), &local_18);
    return a1->f0x404_32;
}

int32_t sub_1403ead40(struct s_1403ead40_0 *a1)
{
    uint32_t v1;
    struct s_1403ead40_33 *v2;
    uint64_t v3;

    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0 || (~a1->f0xa4_32 & 0x7ffe) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
        return 0;
    }
    v2 = (struct s_1403ead40_33 *)sub_144f57850(v1);
    if (v2 != NULL && v2->f0x20_64 != 0) {
        if (sub_1403d56d0(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
            return 0;
        }
        v3 = sub_1403fbdf0(a1);
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return 0;
}

void sub_1403eadd0(struct s_1403eadd0_0 *a1, struct s_1403eadd0_1 *a2, struct s_1403eadd0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v8;
    uint32_t v2, v6, v7;
    uint64_t v3;
    uint128_t v4;
    struct s_1403eadd0_32 *v5;
    struct s_1403eadd0_33 *v9;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = (void *)a5;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a3;
    a1->f0x1d_64 = a3->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    a1->f0x40_64 = a3->f0x30_64;
    a1->f0x110_32 = *(uint32_u *)a4;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = local_48;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = local_48;
    sub_144fa06a0(a3, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = local_48;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)v1;
    v2 = a3->f0x28_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x3f80000000000000;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0x3f80000000000000;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
                v4 = 0x3f80000000000000;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v4 = 0x3f80000000000000;
                } else {
                    v4 = *(uint128_t *)(((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32 + 80);
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v4;
    v9 = (struct s_1403eadd0_33 *)a2->f0x20_64;
    if (v9 != NULL) {
        a1->f0x10c_32 = v9->f0x240_32;
    }
    return;
}

void sub_1403eaf40(struct class_146404bd0 *a1, struct s_1403eaf40_1 *a2)
{
    uint32_t v1, v10, v16, v19, v23, v47;
    uint8_t v2, v24, v25;
    uint128_t v3, v4, v5, v7, v8, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v49, v51, v52, v53, v54, v55, v56;
    void *v6, *v11, *v26;
    struct s_1403eaf40_34 *v9;
    uint64_t v12, v13, v20, v48, v50, v57;
    struct s_1403eaf40_38 *v14;
    uint16_t v15, v22;
    bool v17, v18;
    struct s_1403eaf40_35 *v21;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[64];

    if (__builtin_expect(!!((*(uint8_t *)(sub_140d48a30(a1->f0x224_32) + 96) & 2) != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (v1 - a1->f0xad0_32 >= 0x2711) {
            v2 = a1->f0x378_8;
            if ((v2 & 0x16) != 0 || (((v2 & 8) == 0) & (v2 ^ 1)) == 0) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_178);
                v3 = local_178;
                v4 = v_fmul32x4(v3, v3);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 1.0f) {
                    local_168 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_168, &local_188);
                    v5 = local_188;
                    v6 = ((char *)((void *)a1)) + 848;
                    v7 = v_fsub32x4(v5, *(uint128_u *)v6);
                    v8 = v_fmul32x4(v7, v7);
                    if (3600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                        if (__builtin_expect(!!(v1 - a1->f0xad8_32 > 499), 0)) {
                            a1->f0xad8_32 = v1;
                            v9 = (struct s_1403eaf40_34 *)sub_145238d70(a2->f0x9c_32);
                            if (v9->f0x58_32 == -1 || v9->f0x5c_32 == 0xffff || (v9->f0x76_8 & 0x20) == 0) {
                                sub_14014cfe0(((struct s_14014cfe0_0 *)(local_f8)));
                                *(uint128_t *)local_f8 = local_188;
                                *(uint32_u *)&local_f8[16] = 0x41600000;
                                sub_1403fc0d0(((struct s_140173510_0 *)(local_f8)), 0);
                                *(uint8_t *)&local_f8[40] = *(uint8_t *)&local_f8[40] | 4;
                                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_f8, 0)   != 0) {
                                    v10 = *(uint32_u *)&local_f8[56];
                                    v11 = *(ptr_u *)&g_14a9e88c0;
                                    v12 = (uint64_t)v10 & 0xffff;
                                    if (v12 != 0xffff) {
                                        if (!((uint32_t)v12 > 4799)) {
                                            v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) + 3120)));
                                            if (v14 == NULL) {
                                                v13 = 0;
                                            } else {
                                                v15 = v14->f0x8_16;
                                                v16 = v10 >> 16;
                                                v17 = v15 != 0;
                                                v18 = v14->f0x48_16 != 0;
                                                if (v16 >= v15 || (v17 | v18) == 0) {
                                                    v13 = 0;
                                                } else {
                                                    v13 = (uint64_t)v16 * 52 + v14->f0x0_64;
                                                }
                                            }
                                        } else {
                                            v13 = 0;
                                        }
                                    } else {
                                        v13 = 0;
                                    }
                                    v19 = *(uint32_u *)&local_f8[60];
                                    v20 = (uint64_t)v19 & 0xffff;
                                    if (v20 != 0xffff && (uint32_t)v20 <= 4799) {
                                        v21 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v20 << 3) + 3120)));
                                        if (v21 != NULL) {
                                            v22 = v21->f0x8_16;
                                            v23 = v19 >> 16;
                                            v24 = v22 != 0;
                                            v25 = v21->f0x48_16 != 0;
                                            if (v23 < v22) {
                                                if ((v24 | v25) != 0 && v13 != 0) {
                                                    v26 = (void *)v21->f0x0_64;
                                                    if (v26 != NULL) {
                                                        v27 = *(uint128_u *)v13;
                                                        v28 = *(uint128_u *)(((char *)(v26)) + (uint64_t)v23 * 52);
                                                        v29 = v_fsub32x4(v28, v27);
                                                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                                                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                                        v33 = rsqrtps(v32);
                                                        v34 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
                                                        v35 = local_178;
                                                        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                                                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                                        v39 = rsqrtps(v38);
                                                        v40 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v38), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), 0x3f800000), v34);
                                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)) & 0x7fffffff) > 0.86602f) {
                                                            v41 = *(uint128_t *)v6;
                                                            v42 = v_fmul32x4(v_fsub32x4(v41, v27), v34);
                                                            v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                                                            v44 = v_fmuladd32x4(v34, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fsub32x4(v27, v41));
                                                            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                                            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
                                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                                    sub_1455db994();
                                                                }
                                                                v47 = (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)) + a1->f0xad4_32;
                                                                a1->f0xad4_32 = v47;
                                                                if (v47 < 2001) goto L_b1;
                                                                v48 = *(uint64_u *)&g_146df5b88;
                                                                v49 = v_fsub32x4(v28, v5);
                                                                v50 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
                                                                *(uint64_u *)&g_146df5b88 = v50;
                                                                v51 = insert128(0x39000100, as_u32(f32_fma((float)(int32_t)((uint32_t)v50 & 0x7fff), 0.00012207404f, 4.0f)), 0, 32);
                                                                v52 = v_fsub32x4(v27, v5);
                                                                v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                                                                v54 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                                                                v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                                                v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))))) {
                                                                    local_158 = v28;
                                                                    v57 = (uint64_t)&local_158;
                                                                } else {
                                                                    local_148 = v27;
                                                                    v57 = (uint64_t)&local_148;
                                                                }
                                                                sub_14060d1c0(((struct s_14060d1c0_0 *)(local_138)), ((void *)(v57)));
                                                                sub_140d17a40(((struct class_1463ca1c0 *)(a1)), ((struct s_1401013c0_1 *)(local_138)), v51, 0);
                                                                a1->f0xad4_32 = 0;
                                                                a1->f0xad0_32 = v1;
                                                                goto L_b1;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else if (a1->f0xad4_32 != 0) goto L_b1;
                    }
                }
            }
            a1->f0xad4_32 = 0;
        }
    }
L_b1:
    if ((uint8_t)sub_1403eb440(a1) != 0) {
        sub_1456b93c0(a1->f0x39c_32, ((void *)(a1->f0x3a0_64)));
        a1->f0x3d0_8 = a1->f0x3d0_8 | 1;
    }
    return;
}

int32_t sub_1403eb440(struct class_146404bd0 *a1)
{
    uint8_t v1, v8;
    uint32_t v2, v3;
    int32_t v4;
    struct s_1403eb440_32 *v5;
    uint128_t v6, v7;
    uint64_t v9;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x55c_8;
    if (__builtin_expect(!!((v1 & 1) != 0 || a1->f0x558_8 != 1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x559_8 != 0), 0)) {
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0x550_32 = v2;
        a1->f0x559_8 = 0;
        v3 = v2;
        v4 = v2;
    } else {
        v3 = a1->f0x550_32;
        v4 = *(uint32_u *)&g_14abbef40;
    }
    if ((int32_t)(v3 + a1->f0x554_32) <= v4) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1344))) & 7) == 0) {
        return 0;
    }
    v5 = (struct s_1403eb440_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140d48a00(v5->f0x9c_32) != 0) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    local_38 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_38, local_48);
    v6 = v_fsub32x4(*(uint128_t *)local_48, local_58);
    v7 = v_fmul32x4(v6, v6);
    if (__builtin_expect(!!(121.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))), 0)) {
        v8 = v1 | 1;
        v9 = 0;
    } else {
        *(uint8_t *)local_48 = 0;
        v9 = sub_1403ed6b0(v5, &local_58, 10.0f, local_48);
        v8 = (a1->f0x55c_8 & 0xfe) | *(uint8_t *)local_48;
    }
    a1->f0x55c_8 = v8;
    return v9;
}

int32_t sub_1403eb560(struct s_1403eb560_0 *a1, struct s_1403eb560_1 *a2, void *a3, uint32_t a4)
{
    uint64_t rbx;
    uint32_t v1, v3, v11, v12, v19, v23, v29, v37, v44, v46, v48, v49, v50, v51, v53, v54, v55, v56, v58,
        v59, v60, v62, v64, v65, v66, v67, v70, v71, v72, v73, v75, v76, v77, v78, v82, v93, v100, v108,
        v109, v110, v113, v115, v122, v123, v125, v142, v143, v147, v149;
    uint64_t v2, v6, v15, v16, v18, v20, v22, v28, v36, v40, v43, v68, v80, v81, v84, v87, v90, v99, v103,
        v104, v106, v116, v119, v127, v128, v129, v130, v131, v132, v134, v135, v136, v137, v139, v140,
        v145, v146, v148, v152, v153, v156, v157, v161, v162, v165, v166, v167, v170, v171, v172, v173,
        v174;
    uint8_t v4, v5, v83;
    float v7, v133, v154, v155, v158, v159, v160, v163, v164, v168, v169;
    struct s_1403eb560_34 *v8;
    bool v9, v14, v31, v45, v61, v102, v138;
    struct s_1403eb560_35 *v10;
    uint16_t v13, v30;
    int64_t v17, v21, v27, v35, v42;
    struct s_1403eb560_41 *v24;
    struct s_1403eb560_40 *v25, *v26;
    struct s_1403eb560_43 *v32;
    struct s_1403eb560_42 *v33, *v34, *v39, *v41;
    void *v38, *v79, *v105, *v111, *v112, *v117, *v124, *v144;
    struct s_1403eb560_44 *v47;
    struct s_1403eb560_45 *v52;
    struct s_1403eb560_46 *v57;
    struct s_1403eb560_47 *v63;
    struct s_1403eb560_48 *v69;
    struct s_1403eb560_49 *v74;
    uint128_t v85, v86, v88, v89, v92, v94, v96, v97;
    struct s_1403eb560_51 *v91;
    struct s_1403eb560_63 *v95;
    struct s_1403eb560_52 *v98;
    struct s_145224ba0_1 *v101;
    struct s_1403eb560_57 *v107;
    struct s_141289ca0_0 *v114;
    struct s_1403eb560_58 *v118, *v120;
    struct s_1403eb560_64 *v121;
    struct s_1403eb560_65 *v126;
    struct s_1403eb560_59 *v141;
    struct s_1403eb560_60 *v150;
    struct s_1403eb560_62 *v151;
    uint8_t local_2b2[10];
    uint8_t local_2a1[25];
    uint32_t local_284;
    uint8_t local_280[8];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[228];
    uint8_t local_118[20];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 13 || (v1 == 28 && a1->f0xb6f_8 != 0)) {
        return 0;
    }
    if (sub_144dd7510(a2->f0x9c_32) != 0) {
        return 0;
    }
    v2 = sub_1404077b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xa30_64);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = a1->f0x378_8;
    if (__builtin_expect(!!((((v4 >> 4) | ~v4) & 1) != 0), 0)) {
        return 0;
    }
    v5 = a1->f0x379_8;
    if ((((((v5 & 8) | (v4 & 0xa)) != 0) | v5) & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14342ce30(a1) != 0 || (int8_t)a1->f0x7bd_8 < 0) {
        return v3;
    }
    if ((a1->f0xa28_64 & 0x8000000000100000) != 0) {
        return 0;
    }
    if (a1->f0xac8_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d4b950(((struct class_146404bd0 *)(a1)), a2) != 0) {
        return 0;
    }
    v6 = sub_144f3aef0(a2->f0x9c_32);
    if (v6 != 0) {
        if ((uint32_t)sub_14068e100(((void *)(v6 + 1232)), 7) == 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1420236d0)(a1->f0x328_32, 7)   == 0) {
                v7 = a1->f0xd8_f32;
                if (*(float_u *)(((char *)(((struct class_1466315c0 *)((struct class_1466315c0 *)a1))->vf27())) + 8) > v7) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_1403e5c80(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403fbfb0(a2, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140b7dc00(a2, 1, -1.0f) != 0) {
        return 0;
    }
    v8 = (struct s_1403eb560_34 *)sub_14041e240(a1->f0x328_32);
    v9 = v8 == NULL;
    if (!v9) {
        if ((uint8_t)sub_144fe0120(v8, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 0;
        }
    }
    v10 = (struct s_1403eb560_35 *)sub_144e63d10(a2->f0x9c_32);
    if (v10 != NULL && (v10->f0x234_8 & 0x10) != 0) {
        return 0;
    }
    v11 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = v11 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
    if (a1->f0x5b8_32 >= v12) {
        v13 = a1->f0x5a0_16;
        v14 = v13 == 0;
        if (v14) {
            v15 = __clobbered_r8;
            *(uint64_u *)&local_2a1[17] = 0;
        } else {
            v16 = a1->f0x598_64;
            *(uint64_u *)&local_2a1[17] = v16;
            v15 = v13;
            v17 = v13;
            do {
                v15 = v15 >> 1;
                v18 = v15 * 208;
                if (*(int32_u *)(*(uint64_u *)&local_2a1[17] + v18) <= 164) {
                    *(uint64_u *)&local_2a1[17] = *(uint64_u *)&local_2a1[17] + 208 + v18;
                    v15 = ~v15 + v17;
                }
                v17 = v15;
            } while (v17 > 0);
            if (*(uint64_u *)&local_2a1[17] == v16 + (uint64_t)v13 * 208) {
                *(uint64_u *)&local_2a1[17] = 0;
            } else if (*(uint32_u *)*(uint64_u *)&local_2a1[17] != 165) {
                *(uint64_u *)&local_2a1[17] = 0;
            } else {
                v19 = *(uint32_u *)(*(uint64_u *)&local_2a1[17] + 24);
                if (((v19 != 0) & (v19 >= v12)) != 0) {
                    *(uint64_u *)&local_2a1[17] = *(uint64_u *)&local_2a1[17] + 8;
                } else {
                    *(uint64_u *)&local_2a1[17] = 0;
                }
            }
        }
        if (v14) {
            *(uint64_u *)&local_2a1[1] = 0;
        } else {
            v20 = a1->f0x598_64;
            *(uint64_u *)&local_2a1[1] = v20;
            v15 = v13;
            v21 = v13;
            do {
                v15 = v15 >> 1;
                v22 = v15 * 208;
                if (*(int32_u *)(*(uint64_u *)&local_2a1[1] + v22) <= 258) {
                    *(uint64_u *)&local_2a1[1] = *(uint64_u *)&local_2a1[1] + 208 + v22;
                    v15 = ~v15 + v21;
                }
                v21 = v15;
            } while (v21 > 0);
            if (*(uint64_u *)&local_2a1[1] == v20 + (uint64_t)v13 * 208) {
                *(uint64_u *)&local_2a1[1] = 0;
            } else if (*(uint32_u *)*(uint64_u *)&local_2a1[1] != 259) {
                *(uint64_u *)&local_2a1[1] = 0;
            } else {
                v23 = *(uint32_u *)(*(uint64_u *)&local_2a1[1] + 24);
                if (((v23 != 0) & (v23 >= v12)) != 0) {
                    *(uint64_u *)&local_2a1[1] = *(uint64_u *)&local_2a1[1] + 8;
                } else {
                    *(uint64_u *)&local_2a1[1] = 0;
                }
            }
        }
        if (v14) {
            v24 = NULL;
        } else {
            v25 = (struct s_1403eb560_40 *)a1->f0x598_64;
            v15 = v13;
            v26 = v25;
            v27 = v13;
            do {
                v15 = v15 >> 1;
                v28 = v15 * 208;
                if (__builtin_expect(!!(*(int32_u *)(((char *)((void *)v26)) + v28) <= 259), 0)) {
                    v15 = ~v15 + v27;
                    v26 = ((struct s_1403e77b0_32 *)(((char *)((void *)v26)) + 208 + v28));
                }
                v27 = v15;
            } while (v27 > 0);
            if ((uint64_t)v26 == (uint64_t)v25 + (uint64_t)v13 * 208) {
                v24 = NULL;
            } else if (v26->f0x0_32 != 260) {
                v24 = NULL;
            } else {
                v29 = v26->f0x18_32;
                if (((v29 != 0) & (v29 >= v12)) != 0) {
                    v24 = ((struct s_1403eb560_41 *)(((char *)((void *)v26)) + 8));
                } else {
                    v24 = NULL;
                }
            }
        }
    } else {
        *(uint64_u *)&local_2a1[1] = 0;
        *(uint64_u *)&local_2a1[17] = 0;
        v15 = __clobbered_r8;
        v24 = NULL;
    }
    if (__builtin_expect(!!(a1->f0x618_32 >= v12), 0)) {
        v30 = a1->f0x600_16;
        v31 = v30 == 0;
        if (__builtin_expect(!!(v31), 1)) {
            v32 = NULL;
        } else {
            v33 = (struct s_1403eb560_42 *)a1->f0x5f8_64;
            v15 = v30;
            v34 = v33;
            v35 = v30;
            do {
                v15 = v15 >> 1;
                v36 = v15 * 208;
                if (*(int32_u *)(((char *)((void *)v34)) + v36) <= 8) {
                    v15 = ~v15 + v35;
                    v34 = ((struct s_1403eb560_42 *)(((char *)((void *)v34)) + 208 + v36));
                }
                v35 = v15;
            } while (v35 > 0);
            if ((uint64_t)v34 == (uint64_t)v33 + (uint64_t)v30 * 208) {
                v32 = NULL;
            } else if (v34->f0x0_32 != 9) {
                v32 = NULL;
            } else {
                v37 = v34->f0x18_32;
                if (((v37 != 0) & (v37 >= v12)) != 0) {
                    v32 = ((struct s_1403eb560_43 *)(((char *)((void *)v34)) + 8));
                } else {
                    v32 = NULL;
                }
            }
        }
        if (v31) {
            v38 = NULL;
        } else {
            v39 = (struct s_1403eb560_42 *)a1->f0x5f8_64;
            v40 = v30;
            v41 = v39;
            v42 = v30;
            do {
                v40 = v40 >> 1;
                v43 = v40 * 208;
                if (*(int32_u *)(((char *)((void *)v41)) + v43) <= 46) {
                    v40 = ~v40 + v42;
                    v41 = ((struct s_1403eb560_42 *)(((char *)((void *)v41)) + 208 + v43));
                }
                v42 = v40;
            } while (v42 > 0);
            if ((uint64_t)v41 == (uint64_t)v39 + (uint64_t)v30 * 208) {
                v15 = 208;
                v38 = NULL;
            } else if (v41->f0x0_32 != 47) {
                v15 = 208;
                v38 = NULL;
            } else {
                v44 = v41->f0x18_32;
                if (((v44 != 0) & (v44 >= v12)) != 0) {
                    v38 = ((char *)((void *)v41)) + 8;
                    v15 = 208;
                } else {
                    v15 = 208;
                    v38 = NULL;
                }
            }
        }
    } else {
        v32 = NULL;
        v38 = NULL;
    }
    *(uint8_t *)local_2b2 = 0;
    v45 = v24 == NULL;
    if (v45) {
        *(uint64_u *)&local_2b2[2] = 0;
    } else {
        v46 = v24->f0x0_32;
        if (v46 == 0x1ffff) {
            *(uint64_u *)&local_2b2[2] = 0;
        } else {
            v47 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v48 = v46 & 0x1ffff;
            v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
            if ((~v49 & v47->f0x30_32) != 0) {
                v15 = v49;
                *(uint64_u *)&local_2b2[2] = 0;
            } else {
                v50 = v49 & 0x7fe0000;
                if (v50 != (v46 & 0xfffe0000)) {
                    v15 = v50;
                    *(uint64_u *)&local_2b2[2] = 0;
                } else {
                    *(uint64_u *)&local_2b2[2] = v48 * v47->f0x8_32 + v47->f0x0_64;
                    v15 = v50;
                }
            }
        }
    }
    if (*(uint64_u *)&local_2a1[1] != 0) {
        if (*(uint64_u *)&local_2b2[2] == 0) {
            v51 = *(uint32_u *)*(uint64_u *)&local_2a1[1];
            if (v51 == 0x1ffff) {
                *(uint64_u *)&local_2b2[2] = 0;
            } else {
                v52 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v53 = v51 & 0x1ffff;
                v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
                if ((~v54 & v52->f0x30_32) != 0) {
                    v15 = v54;
                    *(uint64_u *)&local_2b2[2] = 0;
                } else {
                    v55 = v54 & 0x7fe0000;
                    if (v55 != (v51 & 0xfffe0000)) {
                        v15 = v55;
                        *(uint64_u *)&local_2b2[2] = 0;
                    } else {
                        *(uint64_u *)&local_2b2[2] = v53 * v52->f0x8_32 + v52->f0x0_64;
                        v15 = v55;
                    }
                }
            }
        }
    }
    if (*(uint64_u *)&local_2a1[17] != 0) {
        if (*(uint64_u *)&local_2b2[2] == 0) {
            v56 = *(uint32_u *)*(uint64_u *)&local_2a1[17];
            if (v56 == 0x1ffff) {
                *(uint64_u *)&local_2b2[2] = 0;
            } else {
                v57 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v58 = v56 & 0x1ffff;
                v59 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2));
                if ((~v59 & v57->f0x30_32) != 0) {
                    v15 = v59;
                    *(uint64_u *)&local_2b2[2] = 0;
                } else {
                    v60 = v59 & 0x7fe0000;
                    if (v60 != (v56 & 0xfffe0000)) {
                        v15 = v60;
                        *(uint64_u *)&local_2b2[2] = 0;
                    } else {
                        *(uint64_u *)&local_2b2[2] = v58 * v57->f0x8_32 + v57->f0x0_64;
                        v15 = v60;
                    }
                }
            }
        }
    }
    v61 = v32 == NULL;
    if (!v61) {
        if (*(uint64_u *)&local_2b2[2] == 0) {
            v62 = v32->f0x0_32;
            if (v62 == 0x1ffff) {
                *(uint64_u *)&local_2b2[2] = 0;
            } else {
                v63 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v64 = v62 & 0x1ffff;
                v65 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2));
                if ((~v65 & v63->f0x30_32) != 0) {
                    v15 = v65;
                    *(uint64_u *)&local_2b2[2] = 0;
                } else {
                    v66 = v65 & 0x7fe0000;
                    if (v66 != (v62 & 0xfffe0000)) {
                        v15 = v66;
                        *(uint64_u *)&local_2b2[2] = 0;
                    } else {
                        *(uint64_u *)&local_2b2[2] = v64 * v63->f0x8_32 + v63->f0x0_64;
                        v15 = v66;
                    }
                }
            }
        }
    }
    if (v38 != NULL) {
        if (*(uint64_u *)&local_2b2[2] == 0) {
            v67 = *(uint32_u *)v38;
            if (v67 == 0x1ffff) {
                *(uint64_u *)&local_2b2[2] = 0;
                v68 = v12;
                goto L_b117;
            }
            v69 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v70 = v67 & 0x1ffff;
            v71 = *(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2));
            v72 = ~v71 & v69->f0x30_32;
            if (__builtin_expect(!!(v72 != 0), 0)) {
                v15 = v72;
                *(uint64_u *)&local_2b2[2] = 0;
                v68 = v12;
                goto L_b117;
            }
            if (__builtin_expect(!!((v71 & 0x7fe0000) != (v67 & 0xfffe0000)), 0)) {
                v15 = v72;
                *(uint64_u *)&local_2b2[2] = 0;
                v68 = v12;
                goto L_b117;
            }
            *(uint64_u *)&local_2b2[2] = v70 * v69->f0x8_32 + v69->f0x0_64;
            v15 = v72;
        }
    }
    if (*(uint64_u *)&local_2b2[2] == 0) {
        *(uint64_u *)&local_2b2[2] = 0;
        v68 = v12;
    } else if (a1->f0x6e8_8 != 1) {
        v68 = v12;
    } else {
        v73 = a1->f0x6f0_32;
        if (v73 == 0x1ffff) {
            v68 = v12;
        } else {
            v74 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
            v75 = v73 & 0x1ffff;
            v76 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2));
            if ((v73 ^ v76) > 0x1ffff) {
                v15 = v76;
                v68 = v12;
            } else {
                v77 = v74->f0x30_32;
                v78 = v76 & v77;
                if (v78 != v77) {
                    v15 = v78;
                    v68 = v12;
                } else {
                    v79 = (void *)v74->f0x0_64;
                    if (v79 == NULL) {
                        v15 = v78;
                        v68 = v12;
                    } else {
                        v80 = *(uint64_u *)&local_2b2[2];
                        v68 = (uint8_t)sub_1410ad5e0(((char *)(v79)) + v75 * v74->f0x8_32 + 32, ((void *)(v80))) != 0 ? 0 : v80;
                        *(uint64_u *)&local_2b2[2] = v68;
                        v15 = __clobbered_r8;
                    }
                }
            }
        }
    }
L_b117:
    local_284 = a1->f0xa98_32;
    *(uint8_t *)&local_2b2[1] = (uint8_t)sub_140d4a050(a1, a2, v15);
    *(uint8_t *)local_2a1 = 0;
    if (a4 == -1) {
        if (*(uint8_t *)&local_2b2[1] == 0) {
            if (__builtin_expect(!!(!v61 && (v32->f0x14_8 & 4) != 0), 1)) {
                if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 251) & 0x10) != 0) {
                    if ((uint8_t)sub_1428404f0(a2, *(uint64_u *)&local_2b2[2]) != 0) {
                        *(uint8_t *)local_2b2 = 1;
                        *(uint32_u *)&local_2a1[13] = 0;
                        goto L_b154;
                    }
                }
            }
        } else {
            v81 = *(uint64_u *)&local_2a1[17];
            *(uint32_u *)&local_2a1[13] = 0;
            *(uint8_t *)local_2b2 = 1;
            if (v81 != 0 || *(uint64_u *)&local_2a1[1] != 0 || v24 != NULL) goto L_b154;
            if (!v61) goto L_b154;
        }
        v82 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v82 != 14 && v82 != 23) {
            *(uint32_u *)&local_2a1[13] = 0;
            if (v82 != 22) {
                v83 = 0;
                goto L_b138;
            }
            v84 = sub_1403fbdf0(a2);
            *(uint32_u *)&local_2a1[13] = 0;
            if ((uint8_t)v84 == 0) {
                v83 = 0;
                goto L_b138;
            }
            v68 = 0;
        }
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), local_238);
        local_258 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_258, &local_248);
        v85 = local_248;
        v86 = *(uint128_t *)local_238;
        v87 = sub_140406530(a1);
        if ((uint8_t)v87 == 0) {
            *(uint32_u *)&local_2a1[13] = 0;
            if (v9) {
                v83 = 0;
                goto L_b138;
            }
            v88 = v_fsub32x4(v86, v85);
            v89 = v_fmul32x4(v88, v88);
            if (!(64.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))))) {
                v83 = 0;
                goto L_b138;
            }
            v90 = sub_1420236d0(a1->f0x328_32);
            *(uint32_u *)&local_2a1[13] = 0;
            if ((uint8_t)v90 == 0) {
                v83 = 0;
                goto L_b138;
            }
            v87 = sub_141147dc0(a2->f0xa0_32, a2->f0xa4_32, v8->f0xa0_32, v8->f0xa4_32);
            *(uint32_u *)&local_2a1[13] = 0;
            if ((uint8_t)v87 == 0) {
                v83 = 0;
                goto L_b138;
            }
            v68 = 0;
        }
        *(uint8_t *)local_2b2 = 1;
        if (a1->f0xb6f_8 == 0) {
            *(uint32_u *)&local_2a1[13] = (v87 & 0xffffffffffffff00) | 1;
            v83 = 1;
        } else {
            a1->f0xa31_8 = a1->f0xa31_8 | 1;
            *(uint32_u *)&local_2a1[13] = (v87 & 0xffffffffffffff00) | 1;
            v83 = 1;
        }
    L_b138:
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x700000 || (a1->f0x378_8 & 0x20) == 0), 0)) {
            if (v83 == 0) {
                v83 = (uint8_t)sub_14197a210(a1, a2, local_2b2, &local_284);
            }
            if (v83 == 0) {
                v83 = (uint8_t)sub_14342d450(a1, a2, local_2b2, local_2a1, ((uint64_t)(&local_284)));
            }
        } else {
            v91 = (struct s_1403eb560_51 *)a1->f0x20_64;
            if (((v91 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v91->f0xc0_8 & 2) == 0 && (v91->f0xd0_32 & 0x7ff) == 208 && v91->f0x3a1_8 == 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), local_238);
                local_268 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_268, &local_278);
                v92 = *(uint128_t *)local_238;
                v93 = a1->f0x328_32;
                v94 = local_278;
                *(uint32_u *)&local_280[4] = v93;
                v95 = (struct s_1403eb560_63 *)sub_14041e240(v93);
                if ((uint8_t)sub_140406530(a1) == 0) {
                    if (v95 == NULL) goto L_b153;
                    v96 = v_fsub32x4(v92, v94);
                    v97 = v_fmul32x4(v96, v96);
                    if (!(36.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))))) goto L_b153;
                    if ((uint8_t)sub_1420236d0(*(uint32_u *)&local_280[4]) == 0) goto L_b153;
                    if ((uint8_t)sub_141147dc0(a2->f0xa0_32, a2->f0xa4_32, v95->f0xa0_32, v95->f0xa4_32) == 0) goto L_b153;
                }
                *(uint8_t *)local_2b2 = 1;
                goto L_b154;
            }
        }
    L_b153:
        if (v83 == 0) {
            return 0;
        }
    L_b154:
        v98 = (struct s_1403eb560_52 *)sub_144dd1230(a2->f0x9c_32);
        if (v98 != NULL && (v98->f0x10_8 & 1) != 0) {
            *(uint8_t *)local_2a1 = 0;
        }
        v99 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_2b2;
    } else {
        local_284 = a4;
        *(uint32_u *)&local_2a1[13] = 0;
        v99 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    }
    v100 = (uint32_t)sub_14342ce70(a1, a2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2b2[2])), v99);
    if (__builtin_expect(!!(v100 < 2), 0)) {
        return 0;
    }
    if (*(uint64_u *)&local_2b2[2] != 0) {
        v101 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2b2[2]));
        sub_145224aa0(((struct s_1400ff690_0 *)(local_238)), v101);
        sub_140d17a40(a1, ((struct s_1401013c0_1 *)(local_238)), -1.0f, 0);
        sub_14342ad50(a1->f0x39c_32, ((struct class_1463cd510 *)(a1->f0x3a0_64)), v101);
    }
    if (__builtin_expect(!!(v100 == 2), 0)) {
        v102 = v32 != NULL;
        v103 = sub_140d48b80(a1);
        if ((*(uint8_t *)&local_2b2[1] & v102) == 0 && (uint8_t)v103 != 0) {
            *(uint8_t *)a3 = 1;
            sub_1415b4280(a1, ((struct s_1415b4280_1 *)(local_238)), 0, 0, 0);
            *(uint32_u *)local_280 = 0xa7e8964f;
            sub_1415b43c0(a1, local_280, ((struct s_1408b1e60_1 *)(local_238)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
            if (*(uint16_u *)&local_238[226] != 0) {
                v104 = *(uint64_u *)&local_238[216];
                if (v104 != 0) {
                    sub_144d9c130(v104);
                }
            }
        }
        if (v61 || (v32->f0x14_8 & 8) == 0) {
            if (v45 || (v24->f0x14_8 & 8) == 0) {
                if (*(uint64_u *)&local_2a1[1] == 0 || (*(uint8_t *)(*(uint64_u *)&local_2a1[1] + 20) & 8) == 0) {
                    if (*(uint64_u *)&local_2a1[17] == 0 || (*(uint8_t *)(*(uint64_u *)&local_2a1[17] + 20) & 8) == 0) {
                        return 0;
                    }
                    v105 = *(ptr_u *)&local_2a1[17];
                } else {
                    v105 = *(ptr_u *)&local_2a1[1];
                }
                v106 = *(uint32_u *)v105;
            } else {
                v106 = v24->f0x0_32;
            }
        } else {
            v106 = v32->f0x0_32;
        }
        if (v106 == 0x1ffff) {
            return 0;
        }
        v107 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v108 = (uint32_t)v106 & 0x1ffff;
        v109 = *(uint32_u *)(v107->f0x28_64 + ((uint64_t)v108 << 2));
        if ((~v109 & v107->f0x30_32) != 0) {
            return 0;
        }
        v110 = v109 & 0x7fe0000;
        if (v110 != ((uint32_t)v106 & 0xfffe0000)) {
            return 0;
        }
        v111 = (void *)v107->f0x0_64;
        if (v111 == NULL) {
            return 0;
        }
        v112 = ((char *)(v111)) + v108 * v107->f0x8_32;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v112)) + 156)) == 0) {
            return 0;
        }
        v113 = a2->f0x9c_32;
        v114 = (struct s_141289ca0_0 *)sub_144f20050(v113);
        if (v114 == NULL) {
            v115 = v113;
        } else {
            sub_141289ca0(v114, ((struct s_1400016d0_33 *)(v112)), ((uint64_t)v110 & 0xffffffffffffff00) | 1, 0, 0, 0);
            v115 = a2->f0x9c_32;
        }
        v116 = sub_144f3aef0(v115);
        if (v116 == 0) {
            return 0;
        }
        v117 = (void *)(v116 + 1232);
        sub_1414a6cf0(v117, 23, *(uint32_u *)&g_14abbef40, ((struct s_1400016d0_33 *)(v112)), 0xffffffff);
        if ((uint32_t)sub_14068e110(v117, 15) > 2) {
            return 0;
        }
        if (*(uint64_u *)&local_2a1[1] == 0) {
            if (v45) {
                if (*(uint64_u *)&local_2a1[17] == 0) {
                    return 0;
                }
                v118 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2a1[17]));
                v119 = v118->f0x4_32;
            } else {
                v119 = v24->f0x4_32;
            }
        } else {
            v120 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2a1[1]));
            v119 = v120->f0x4_32;
        }
        if (v119 == 0x1ffff) {
            return 0;
        }
        v121 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v122 = (uint32_t)v119 & 0x1ffff;
        v123 = *(uint32_u *)(v121->f0x28_64 + ((uint64_t)v122 << 2));
        if ((~v123 & v121->f0x30_32) != 0) {
            return 0;
        }
        if ((v123 & 0x7fe0000) != ((uint32_t)v119 & 0xfffe0000)) {
            return 0;
        }
        v124 = (void *)v121->f0x0_64;
        if (v124 == NULL) {
            return 0;
        }
        v125 = *(uint32_u *)(((char *)(v124)) + v122 * v121->f0x8_32 + 156);
        v126 = (struct s_1403eb560_65 *)sub_144db7b80(v125);
        if (v126 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144e3fa30(v125) == 0 && (v126->f0x14_8 & 4) == 0) {
            sub_1415b4280(a1, ((struct s_1415b4280_1 *)(local_238)), 0, 0, 0);
            *(uint32_u *)local_280 = 0xafc8cbf0;
            sub_1415b43c0(a1, local_280, ((struct s_1408b1e60_1 *)(local_238)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
            if (*(uint16_u *)&local_238[226] != 0) {
                v127 = *(uint64_u *)&local_238[216];
                if (v127 != 0) {
                    sub_144d9c130(v127);
                }
            }
        }
    } else {
        if (v100 != 3) {
            return 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)local_2a1 != 1), 1)) {
            v128 = local_284;
        } else if ((a1->f0xa2d_8 & 0x40) != 0) {
            v128 = local_284;
        } else {
            v129 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
            if (__builtin_expect(!!(v129 == 0), 1)) {
                v128 = local_284;
            } else if (!(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(v129 + 5264)), a2, local_238, 2, 0)) > 1.9f)) {
                v128 = local_284;
            } else {
                v130 = a1->f0xa28_64;
                if ((v130 >> 11) & 1) {
                    v128 = local_284;
                } else {
                    a1->f0xa28_64 = v130 | 0x100000000000;
                    sub_1456b8bc0(a1, 1);
                    v131 = *(uint64_u *)&g_146df5b88;
                    v132 = (uint64_t)(uint32_t)v131 * 0x5cdcfaa7 + (v131 >> 32);
                    *(uint64_u *)&g_146df5b88 = v132;
                    v133 = (float)(int32_t)((uint32_t)v132 & 0x7fff) * 3.051851e-5f;
                    if (*(float_u *)sub_1403e9460(a1) > 0.33f) {
                        if (v133 >= 0.33f) {
                            if ((double)v133 >= 0.66) goto L_1403ec929;
                            v134 = sub_143429a50(a2->f0x9c_32);
                        } else {
                            v134 = sub_14342a800(a2);
                        }
                        local_284 = v134;
                        v128 = (uint32_t)v134;
                        goto L_b169;
                    }
                    if (!(v133 > 0.5f)) {
                        v135 = sub_143429a50(a2->f0x9c_32);
                        local_284 = v135;
                        v128 = (uint32_t)v135;
                        goto L_b169;
                    }
                L_1403ec929:
                    v136 = sub_143429a70(a2);
                    local_284 = v136;
                    v128 = (uint32_t)v136;
                }
            }
        }
    L_b169:
        if (*(uint8_t *)&local_2a1[13] == 0) {
            v137 = sub_14342d7a0(a1, a2, v128, *(uint8_t *)&local_2b2[1]);
        } else {
            if ((uint32_t)v128 != -1) goto L_b188;
            v137 = sub_14342a800(a2);
        }
        local_284 = v137;
        if (__builtin_expect(!!((uint32_t)v137 == -1), 1)) {
            return 0;
        }
    L_b188:
        v138 = v32 != NULL;
        if (__builtin_expect(!!((v138 | *(uint8_t *)&local_2b2[1]) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_140d48b80(a1) != 0), 0)) {
                *(uint8_t *)a3 = 1;
                sub_1415b4280(a1, ((struct s_1415b4280_1 *)(local_238)), 0, 0, 0);
                *(uint32_u *)local_280 = 0xb3c517d0;
                sub_1415b43c0(a1, local_280, ((struct s_1408b1e60_1 *)(local_238)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
                if (*(uint16_u *)&local_238[226] != 0) {
                    v139 = *(uint64_u *)&local_238[216];
                    if (v139 != 0) {
                        sub_144d9c130(v139);
                    }
                }
            }
        }
        if (*(uint8_t *)&local_2b2[1] != 0) {
            if (!v138 && *(uint64_u *)&local_2b2[2] != 0) {
                if ((uint8_t)sub_144e52850(*(uint32_u *)(*(uint64_u *)&local_2b2[2] + 156)) != 0) {
                    if (*(uint64_u *)&local_2a1[1] == 0) {
                        if (v45) goto L_b228;
                        v140 = v24->f0x4_32;
                    } else {
                        v140 = *(uint32_u *)(*(uint64_u *)&local_2a1[1] + 4);
                    }
                    if (v140 != 0x1ffff) {
                        v141 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v142 = (uint32_t)v140 & 0x1ffff;
                        v143 = *(uint32_u *)(v141->f0x28_64 + ((uint64_t)v142 << 2));
                        if ((~v143 & v141->f0x30_32) == 0) {
                            if ((v143 & 0x7fe0000) == ((uint32_t)v140 & 0xfffe0000)) {
                                v144 = (void *)v141->f0x0_64;
                                if (v144 != NULL) {
                                    v145 = v142 * v141->f0x8_32;
                                    v146 = *(uint64_u *)&local_2a1[1];
                                    *(uint8_t *)a3 = 1;
                                    a2 = ((struct s_1400016d0_33 *)(((char *)(v144)) + v145));
                                    v147 = (v146 | (uint64_t)v24 | *(uint64_u *)&local_2a1[17]) == 0 ? (uint32_t)0 : 500;
                                    goto L_b229;
                                }
                            }
                        }
                    }
                L_b228:
                    v148 = *(uint64_u *)&local_2a1[17];
                    *(uint8_t *)a3 = 1;
                    if (v148 != 0) {
                        v147 = 500;
                    L_b229:
                        v149 = a2->f0x9c_32;
                        v150 = (struct s_1403eb560_60 *)sub_144db7b80(v149);
                        if (v150 != NULL) {
                            if ((uint8_t)sub_144e3fa30(v149) != 0 || (v150->f0x14_8 & 4) != 0) goto L_b236;
                        }
                        v151 = (struct s_1403eb560_62 *)sub_144dd30d0(*(uint32_u *)(*(uint64_u *)&local_2b2[2] + 156));
                        if (v151 != NULL) {
                            sub_1415b4280(a1, ((struct s_1415b4280_1 *)(local_238)), 0, v147, ((uint64_t)(a2)));
                            *(uint32_u *)&local_118[16] = 0xe6a911c;
                            sub_141799750(v151->f0x8_64, ((struct s_1400010f0_32 *)(local_238)));
                            sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
                            if (*(uint16_u *)&local_238[226] != 0) {
                                v152 = *(uint64_u *)&local_238[216];
                                if (v152 != 0) {
                                    sub_144d9c130(v152);
                                }
                            }
                        }
                    }
                L_b236:
                    sub_1415b4280(a1, ((struct s_1415b4280_1 *)(local_238)), 0, 0, 0);
                    *(uint32_u *)local_280 = 0x4676f315;
                    sub_1415b43c0(a1, local_280, ((struct s_1408b1e60_1 *)(local_238)));
                    sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
                    if (*(uint16_u *)&local_238[226] != 0) {
                        v153 = *(uint64_u *)&local_238[216];
                        if (v153 != 0) {
                            sub_144d9c130(v153);
                        }
                    }
                }
            }
            a1->f0xaa8_32 = a1->f0xaa8_32 | 0x4800240;
        }
        if (v61) {
            a1->f0xaa8_8 = a1->f0xaa8_8 | 8;
            sub_140d19fb0(a1, local_284);
            if (*(uint64_u *)&local_2a1[1] != 0) {
                v154 = 1.5259255e-5f;
                v155 = 0.25f;
                v156 = *(uint64_u *)&g_146df5b88;
                v157 = (uint64_t)(uint32_t)v156 * 0x5cdcfaa7 + (v156 >> 32);
                *(uint64_u *)&g_146df5b88 = v157;
                v158 = f32_fma(v154, (float)(int32_t)((uint32_t)v157 & 0x7fff), v155);
            } else if (v24 != NULL) {
                v159 = 1.5259255e-5f;
                v160 = 0.25f;
                v161 = *(uint64_u *)&g_146df5b88;
                v162 = (uint64_t)(uint32_t)v161 * 0x5cdcfaa7 + (v161 >> 32);
                *(uint64_u *)&g_146df5b88 = v162;
                v158 = f32_fma(v159, (float)(int32_t)((uint32_t)v162 & 0x7fff), v160);
            } else if (*(uint64_u *)&local_2a1[17] == 0) {
                v158 = 0.0f;
            } else {
                v163 = 1.5259255e-5f;
                v164 = 0.25f;
                v165 = *(uint64_u *)&g_146df5b88;
                v166 = (uint64_t)(uint32_t)v165 * 0x5cdcfaa7 + (v165 >> 32);
                *(uint64_u *)&g_146df5b88 = v166;
                v158 = f32_fma(v163, (float)(int32_t)((uint32_t)v166 & 0x7fff), v164);
            }
        } else {
            v167 = a1->f0xaa8_64;
            a1->f0xaa8_64 = ((v32->f0x14_8 & 4) == 0 ? v167 : v167 | 0x6804244) | 8;
            sub_140d19fb0(a1, local_284);
            v168 = 3.051851e-5f;
            v169 = 0.5f;
            v170 = *(uint64_u *)&g_146df5b88;
            v171 = (uint64_t)(uint32_t)v170 * 0x5cdcfaa7 + (v170 >> 32);
            *(uint64_u *)&g_146df5b88 = v171;
            v158 = f32_fma(v168, (float)(int32_t)((uint32_t)v171 & 0x7fff), v169);
        }
        v172 = a1->f0xa28_64;
        if ((v172 >> 43) & 1) {
            v173 = *(uint64_u *)&g_146df5b88;
            v174 = (uint64_t)(uint32_t)v173 * 0x5cdcfaa7 + (v173 >> 32);
            *(uint64_u *)&g_146df5b88 = v174;
            a1->f0xa28_64 = v172 & 0xfffff7ffffffffff;
            v158 = f32_fma((float)(int32_t)((uint32_t)v174 & 0x7fff), 6.103702e-6f, 0.2f);
        }
        a1->f0xac8_32 = (uint32_t)f32_to_i64_trunc(v158 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_14342ce30(a1) != 0) {
            return ((uint64_t)v32 & 0xffffffffffffff00) | 1;
        }
        sub_1451ba480(a1, 4);
    }
    return 0;
}

void sub_1403ec970(struct class_146404bd0 *a1, struct s_1403ec970_1 *a2, uint64_t a3)
{
    bool v1, v4;
    uint32_t v2, v3;
    struct s_14529f360_0 *v5;
    void *v6;
    uint64_t v7;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (a1->f0xa28_64 >> 62) & 1;
    if (v1) {
        v2 = *(uint32_u *)&g_14abbef40;
    } else {
        v2 = 0;
    }
    a1->f0xb48_32 = v2;
    v3 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_144e58980(v3) == 0), 0)) {
        v4 = !v1;
        v5 = (struct s_14529f360_0 *)sub_144dd79f0(v3);
        if (((v5 == NULL) | v4) == 0) {
            v6 = ((char *)((void *)a1)) + 768;
            *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
            *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_4e8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
            v7 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_4c8[112] = 0;
            *(uint64_u *)&local_4c8[136] = v7;
            *(uint64_u *)&local_4c8[120] = 0;
            *(uint32_u *)&local_4c8[160] = 0xbf800000;
            *(uint32_u *)&local_4c8[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
            sub_1405bd790(((struct class_1466e16d8 *)(local_4e8)), ((struct s_1401013c0_1 *)(v6)));
            sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 1);
            sub_14125bcc0(((struct class_1466e16d8 *)(local_4e8)), 0.34906584f);
            sub_14092a020(((struct class_1466e16d8 *)(local_4e8)), 0.5f);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0);
            sub_140f20540(v5, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_410)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
            a3 = __clobbered_r8;
        }
    }
    sub_1403e81e0(a1, 0, a3);
    sub_144ecf9b0();
    return;
}

int32_t sub_1403ecaf0(struct s_1403ecaf0_0 *a1, struct s_1403eeae0_0 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v4, v10, v16;
    struct s_1403ecaf0_32 *v2;
    struct s_1403ecaf0_34 *v3;
    struct s_1403ecaf0_35 *v5;
    uint8_t v6;
    uint64_t v7, v9, v19, v23;
    void *v8, *v15;
    struct s_1403ecaf0_36 *v11;
    bool v12;
    struct s_1403f2020_0 *v13;
    struct s_1403ecaf0_40 *v14;
    struct s_144f02e30_0 *v17;
    struct s_144f02e90_0 *v18;
    struct s_1403ecaf0_39 *v20;
    struct s_1403ecaf0_37 *v21;
    struct s_1403ecaf0_38 *v22;
    uint32_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1403ecaf0_32 *)sub_144da10f0(v1);
    if (v2 != NULL && (*(uint8_t *)(v2->f0x580_64 + 196) & 0x20) != 0) {
        return 0;
    }
    v3 = (struct s_1403ecaf0_34 *)sub_144db7b80(v1);
    if (v3 == NULL || (v3->f0x14_8 & 4) == 0) {
        if (sub_145282ce0(a1, 1, 0, 0) != 0) {
            return 0;
        }
        v4 = a1->f0x9c_32;
        v5 = (struct s_1403ecaf0_35 *)sub_144fa1860(v4);
        if (v5 != NULL) {
            v6 = v5->f0x1580_32;
            if ((v6 & 0xa0) != 0) {
                return 0;
            }
            if ((v6 & 1) != 0) {
                v7 = v4;
                return (v7 & 0xffffffffffffff00) | 1;
            }
        }
        v8 = ((char *)((void *)a1)) + 112;
        local_48 = *(uint128_t *)v8;
        v9 = sub_1403e6c50(&local_48, v4);
        v10 = a1->f0x9c_32;
        v11 = (struct s_1403ecaf0_36 *)sub_145252a20(v10);
        v12 = v11 == NULL;
        if (!v12 && (v11->f0x10_8 & ((uint8_t)v9 ^ 1)) != 0) {
            return 0;
        }
        v13 = (struct s_1403f2020_0 *)sub_144fc0920(v10);
        if (v13 != NULL) {
            local_68 = 3;
            v14 = (struct s_1403ecaf0_40 *)sub_1403f2020(v13, &local_68);
            if (v14 != NULL && v14->f0x30_8 == 3) {
                return 0;
            }
        }
        if (!v12) {
            v15 = ((char *)((void *)v11)) + 944;
            local_58 = *(uint128_t *)v8;
            sub_144dc3790(&local_58, &local_68);
            if ((uint8_t)sub_1403ecd80(((struct s_1403e6cb0_0 *)(v15)), &local_68) != 0) {
                return 0;
            }
        }
        v16 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144eb1320(v16) != 0), 1)) {
            return 0;
        }
        if (__builtin_expect(!!(a4 != 0), 0)) {
            v17 = (struct s_144f02e30_0 *)sub_144f02de0(v16);
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v18 = (struct s_144f02e90_0 *)sub_144f02e30(v17, 0);
                if (v18 != NULL) {
                    v19 = ((uint64_t)(sub_144f02e90(v18)));
                    if (((v19 != 0) & (v19 != (uint64_t)a1)) != 0) {
                        return 0;
                    }
                }
            }
            sub_144f92f10(((struct s_140d885d0_0 *)(&local_68)), a1);
            v20 = (struct s_1403ecaf0_39 *)sub_145042180(((struct s_140d885d0_0 *)(&local_68)));
            if (v20 != NULL) {
                if (((uint64_t)(sub_144f92f40(v20->f0xc_32, ((void *)(v20->f0x10_64)), v20->f0x1c_32))) != (uint64_t)a1) {
                    sub_1450422a0(((struct s_140d885d0_0 *)(&local_68)));
                    return 0;
                }
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(&local_68)));
            v7 = (uint64_t)&local_68;
        } else {
            v7 = v16;
        }
        if (!(a3 > 19)) {
            v21 = (struct s_1403ecaf0_37 *)sub_144f1ffe0(a1, a3);
            v7 = (v7 & 0xffffffffffffff00) | 1;
            if (a2 == NULL || (v21->f0xf8_32 & 0x20000000) != 0) {
                return v7;
            }
        } else {
            if (a2 == NULL) {
                return (v7 & 0xffffffffffffff00) | 1;
            }
        }
        v22 = (struct s_1403ecaf0_38 *)sub_140d4a2b0(a1, __noarg, __noarg);
        v7 = (v7 & 0xffffffffffffff00) | 1;
        if (v22 != NULL && (uint8_t)(v22->f0xfa_8 - 9) <= 2) {
            v23 = sub_14342e860(a2, v22, __noarg, __noarg);
            v7 = ((uint64_t)(uint32_t)v23 & 0xffffffffffffff00) | ((uint8_t)v23 ^ 1);
        }
        return v7;
    }
    return 0;
}

int8_t sub_1403ecd80(struct s_1403ecd80_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_145255c30(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)), &local_18);
    return (a1->f0x3d0_8 & 2) >> 1;
}

void sub_1403ecdc0(struct class_146404bd0 *a1, struct s_140d4a050_1 *a2)
{
    uint32_t v1, v3, v4, v8, v11, v12, v13, v16, v17, v20, v22, v23, v24, v27, v29, v30, v33;
    struct s_1403ecdc0_33 *v2;
    void *v5, *v25;
    struct s_1403ecdc0_34 *v6;
    v256_t v7, v18, v19;
    uint8_t v9;
    struct s_1403ecdc0_40 *v10;
    uint64_t v14, v26, v31, v34;
    struct s_1403ecdc0_41 *v15;
    struct s_1403ecdc0_37 *v21;
    struct s_1403ecdc0_43 *v28;
    struct s_1403ecdc0_42 *v32;
    uint8_t local_68[80];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x6f4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1403ecdc0_34 *)sub_145252a20(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        if ((v6->f0x90_8 & 4) != 0) {
                            v7 = *(v256_u *)(((char *)((void *)v6)) + 32);
                            *(v256_u *)&local_68[16] = *(v256_u *)(((char *)((void *)v6)) + 48);
                            *(v256_u *)local_68 = v7;
                            v8 = v6->f0x50_32;
                            *(uint32_u *)&local_68[48] = v8;
                            *(uint32_u *)&local_68[68] = v6->f0x64_32;
                            v9 = 1;
                            *(uint128_u *)&local_68[52] = *(uint128_u *)(((char *)((void *)v6)) + 84);
                            if (v8 != 0x1ffff) {
                                v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                                v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                                if ((v8 ^ v11) <= 0x1ffff) {
                                    v12 = v10->f0x30_32;
                                    if ((v11 & v12) == v12) {
                                        v9 = v10->f0x0_64 == 0;
                                    }
                                }
                            }
                            if (v9 != 0 && *(uint64_u *)&local_68[32] == 0) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_68)) & 7) == 0) {
                                    v13 = *(uint32_u *)&local_68[64];
                                    v14 = (uint64_t)v13 & 0x1ffff;
                                    if (v14 != 0x1ffff) {
                                        v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                                        if (v15 != NULL) {
                                            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                                            if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17) && v15->f0x0_64 != 0) goto L_b51;
                                        }
                                    }
                                    sub_1413a0250(((struct s_140406bd0_0 *)(local_68)), ((void *)(*(uint64_u *)&local_68[40])), 0);
                                    goto L_b6;
                                }
                            }
                        L_b51:
                            v18 = *(v256_u *)local_68;
                            v19 = *(v256_u *)&local_68[32];
                            *(v256_u *)(((char *)((void *)a1)) + 1296) = *(v256_u *)&local_68[48];
                            *(v256_u *)(((char *)((void *)a1)) + 1280) = v19;
                            *(v256_u *)(((char *)((void *)a1)) + 1248) = v18;
                            a1->f0x527_8 = (a1->f0x527_8 & 0xc7) | 0x18;
                            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 21);
                            sub_1413a0250(((struct s_140406bd0_0 *)(local_68)), ((void *)(*(uint64_u *)&local_68[40])), 0);
                            sub_144ecf9b0(); return;
                        }
                    }
                }
            }
        }
    }
L_b6:
    v20 = a1->f0x6f0_32;
    if (__builtin_expect(!!(v20 != 0x1ffff), 0)) {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
        v22 = v20 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((v20 ^ v23) <= 0x1ffff) {
            v24 = v21->f0x30_32;
            if ((v23 & v24) == v24) {
                v25 = (void *)v21->f0x0_64;
                if (v25 != NULL) {
                    v26 = ((uint64_t)(sub_1420b47b0(((struct s_1420b47b0_0 *)(((char *)(v25)) + v22 * v21->f0x8_32)))));
                    if (v26 != 0) {
                        v27 = a1->f0x7f0_32;
                        if (__builtin_expect(!!(v27 != 0x1ffff), 0)) {
                            v28 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                            v29 = v27 & 0x1ffff;
                            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                            if ((~v30 & v28->f0x30_32) != 0) {
                                v31 = 0;
                            } else if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) {
                                v31 = 0;
                            } else {
                                v31 = v29 * v28->f0x8_32 + v28->f0x0_64;
                            }
                        } else {
                            v31 = 0;
                        }
                        if (v31 != v26) {
                            v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v33 = (uint32_t)((v26 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                            a1->f0x7f0_32 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                        }
                        if (a1->f0xac8_32 == 0) goto L_b38;
                    }
                }
            }
        }
    }
    sub_14344e020(a1);
    if ((uint8_t)sub_14344de50(a1) != 0) {
        if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 249) & 1) == 0) {
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
        }
    }
    if ((a1->f0xa29_8 & 4) == 0) {
        if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 254) & 4) == 0) {
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
        } else if (a1->f0x6e8_8 != 1) {
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
        } else if (a1->f0x6e9_8 != 0) {
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
        } else if ((uint8_t)sub_14041e210(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
        }
    }
    sub_1403e5010(a1);
    if ((a1->f0xa32_8 & 0x40) != 0) {
        v34 = 43;
    } else {
        if ((uint8_t)sub_1403e61b0(((struct class_1463ca1c0 *)(a1)), __noarg, __noarg) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0);
            sub_1403e5a60(a1, a2, __noarg);
            sub_1403e5020(a1);
            if ((a1->f0xa29_8 & 4) != 0) {
                sub_1403e66e0(((struct class_1463ca1c0 *)(a1)));
                if (a1->f0xac8_32 == 0) {
                    if ((uint8_t)sub_140d4a630(a1) == 0) goto L_b38;
                    sub_144ecf9b0(); return;
                }
            }
            if ((uint8_t)sub_1403e5d20(a1) == 0) {
                sub_144ecf9b0(); return;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_144ecf9b0(); return;
        }
        v34 = 44;
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v34);
    sub_144ecf9b0(); return;
L_b38:
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
    a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
    sub_144ecf9b0(); return;
}

void sub_1403ed240(struct class_146404bd0 *a1)
{
    int32_t v1, v3, v4, v14;
    struct s_1403ed240_32 *v2;
    struct s_1403ed240_33 *v5;
    uint64_t v6, v13;
    struct s_145224ba0_1 *v7;
    float v8, v9;
    bool v10;
    uint128_t v11;
    struct s_1403ed240_35 *v12;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_44;
    uint64_t local_40;

    if (__builtin_expect(!!(4.0f > a1->f0xd8_f32), 1)) {
        return;
    }
    if ((a1->f0xa2a_32 & 0x20000010) != 0) {
        return;
    }
    if (a1->f0x6e8_8 != 1) {
        return;
    }
    if (a1->f0x6ea_8 != 0) {
        return;
    }
    v1 = a1->f0x6f0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499fcb70));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) > 0x1ffff) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v5 = (struct s_1403ed240_33 *)a1->f0x10_64;
    v6 = sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 120;
    if (*(uint64_u *)v6 == 0) {
        a1->f0xa28_64 = a1->f0xa28_64 & 0x7fffffffffefffff;
    } else {
        local_44 = 0x7f7fffff;
        local_54 = 0;
        local_40 = 0;
        local_50 = 0;
        sub_1410954c0(a1, &local_50, &local_40, &local_44, ((uint64_t)(&local_54)));
        if (local_40 == 0) {
            return;
        }
        v7 = (struct s_145224ba0_1 *)local_50;
        if ((void *)v7 == v5) {
            return;
        }
        v8 = as_f32(local_54);
        if ((uint8_t)sub_142023970(a1, v8, v7) != 0) {
            return;
        }
        v9 = a1->f0xa80_f32;
        v10 = f32_unordered(v9, 0.0f);
        if (f32_lessgreater(v9, 0.0f) || v10) {
            v11 = (uint128_t)as_u32(v9);
        } else {
            v12 = ((struct s_1401a3360_32 *)(*(ptr_u *)v6));
            v11 = sub_1451e9e50(v5->f0xf8_16, v12->f0x8_32, v12->f0xc_32, 0x868eb4a2);
            a1->f0xa80_32 = v11;
        }
        if (!(as_f32((uint32_t)v11) * as_f32((uint32_t)v11) >= v8)) {
            v13 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
            if (((v13 != 0) & ((uint64_t)v7 == v13)) == 0) {
                if ((uint8_t)sub_1403fbfb0(v5, 1) == 0) {
                    a1->f0xa2a_8 = a1->f0xa2a_8 | 0x10;
                    sub_145d58e10(a1, v5->f0xf8_16, 3.4028235e38f, 3.4028235e38f);
                    v14 = *(uint32_u *)(*(uint64_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 120) + 12);
                    a1->f0xa80_32 = (uint32_t)sub_14503ff50(*(uint32_u *)(*(uint64_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 120) + 8), v14);
                }
            }
        }
    }
    return;
}

void sub_1403ed470(struct class_146404bd0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140402cb0(a1);
    sub_14040a6b0(a1, 0);
    sub_144ecf9b0(); return;
}

void sub_1403ed4a0(struct s_1403ed4a0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v9, v12, v13;
    struct s_1403ed4a0_32 *v2;
    uint32_t v3, v6, v7, v8, v10, v11, v14;
    uint8_t v4;
    struct s_1403ed4a0_33 *v5;
    uint8_t local_1f8[16];
    uint8_t local_1e8[212];
    uint8_t local_d8[173];

    if (((*(uint32_u *)a2 == 0) & ((uint8_t)a3 ^ 1)) != 0) {
        return;
    }
    v1 = a1->f0xa28_64;
    a1->f0xa28_64 = (v1 & 0xfffdffffffffffef) | 0x10;
    if ((uint8_t)a3 == 0) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        *(uint8_t *)&local_d8[172] = 1;
        v2 = (struct s_1403ed4a0_32 *)sub_14041e240(a1->f0x328_32);
        if (v2 == NULL) {
            v3 = 0x1ffff;
        } else {
            v4 = v2->f0x30_8;
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
            v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_1e8[40] = v3;
        if ((v1 >> 49) & 1) {
            sub_1415b4390(((struct s_1415b4390_0 *)(local_1e8)));
        }
        if ((uint32_t)sub_1415b43c0(((struct class_1463ca1c0 *)(a1)), a2, ((struct s_1408b1e60_1 *)(local_1f8))) == 0) {
            v7 = a1->f0xb00_32;
            v8 = v7 & 0x3fffff;
            if (__builtin_expect(!!(v8 <= 63 && v7 != 0), 0)) {
                v9 = (uint64_t)v8 * 24;
                if (*(uint32_u *)(g_1487617e0 + v9) == v7) {
                    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14a9e7c30, 216);
                    *(uint32_u *)(g_1487617e4 + v9) = *(uint32_u *)&g_14abbef40 + 500;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
                }
            }
            v10 = a1->f0xb04_32;
            v11 = v10 & 0x3fffff;
            if (__builtin_expect(!!(v11 <= 63 && v10 != 0), 1)) {
                v12 = (uint64_t)v11 * 24;
                if (*(uint32_u *)(g_148761de8 + v12) == v10) {
                    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14a9e7c30, 224);
                    *(uint32_u *)(g_148761dec + v12) = *(uint32_u *)&g_14abbef40 + 500;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
                }
            }
        } else if (*(int8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 254) <= -1) {
            sub_141a254e0(a1);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1e8[210] == 0) {
            a3 = __clobbered_r8;
        } else {
            v13 = *(uint64_u *)&local_1e8[200];
            if (v13 == 0) {
                a3 = __clobbered_r8;
            } else {
                sub_144d9c130(v13);
                a3 = __clobbered_r8;
            }
        }
    }
    a1->f0x7c8_8 = 0;
    v14 = a1->f0x7d0_32;
    if (v14 != 0) {
        sub_14178f240(a1, v14, a3);
        a1->f0x7d0_32 = 0;
    }
    return;
}

int8_t sub_1403ed6b0(struct s_1403ed6b0_0 *a1, void *a2, float a3, void *a4)
{
    struct s_1403ed6b0_32 *v1;
    struct s_1453110b0_0 *v2;
    struct s_1403ed6b0_33 *v3;
    uint32_t v4, v6;
    uint128_t v5, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    *(uint8_t *)a4 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1403ed6b0_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1453110b0_0 *)v1->f0x13b0_64;
    if (v2 != NULL) {
        v3 = (struct s_1403ed6b0_33 *)v1->f0x11e8_64;
        if (v3 != NULL) {
            local_48 = *(uint128_t *)a2;
            v4 = (int16_t)v3->f0x28f8_16;
            sub_145311020(v2, &local_38, &local_48, v4);
            v5 = local_38;
            v6 = movemask32x4(v_fcmp_oeq32x4(v5, 0));
            if (__builtin_expect(!!((~(uint8_t)v6 & 7) != 0), 1)) {
                *(uint8_t *)a4 = 1;
                v7 = v_fsub32x4(v5, *(uint128_u *)a2);
                v8 = v_fmul32x4(v7, v7);
                return a3 * a3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            }
        }
    }
    return 0;
}

void sub_1403ed770(struct class_146404bd0 *a1)
{
    uint64_t v1, v8;
    uint32_t v2, v4, v5, v7;
    struct s_1403ed770_37 *v3;
    struct s_1403ed770_33 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0xa28_64;
    if (__builtin_expect(!!(!((v1 >> 10) & 1)), 0)) {
        v2 = a1->f0x510_32;
        if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((v2 ^ v4) <= 0x1ffff) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0 && (a1->f0x526_8 & 2) != 0) goto L_b5;
            }
        }
        if (a1->f0x500_64 == 0 || (a1->f0x527_8 & 0x10) == 0) {
            if ((a1->f0x526_8 & 1) == 0 || (a1->f0x527_8 & 8) == 0) {
                a1->f0xa28_64 = v1 | 0x4400;
            }
        }
    }
L_b5:
    v6 = (struct s_1403ed770_33 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1403f3cd0(((struct class_1463ca1c0 *)(a1)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), 0);
    sub_1403f3830(((struct class_1463ca1c0 *)(a1)));
    sub_1403e5a60(a1, v6, __noarg);
    if (__builtin_expect(!!((a1->f0xa29_8 & 4) != 0), 0)) {
        sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), 610, 0, 3000, 0, 0, 1);
        v7 = a1->f0xaa4_32;
        if (v7 == 2) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x5c0000) {
                sub_144ecf9b0(); return;
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!(v7 == 3), 0)) {
            if ((uint8_t)sub_1403e5c10(v6) == 0) {
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 6);
            }
            a1->f0xa29_8 = a1->f0xa29_8 & 0xfb;
            sub_144ecf9b0(); return;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x5c0000) {
        sub_144ecf9b0(); return;
    }
    v8 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 20));
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xf7;
    sub_144ecf9b0(); return;
}

int8_t sub_1403ed950(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(a1)) + 228);
    if (__builtin_expect(!!(v1 - 1 > 2), 0)) {
        return 0;
    }
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)v1 << 2) + 256) == 10;
}

int8_t sub_1403ed970(struct class_146404bd0 *a1, struct s_1403ed970_1 *a2, struct s_144fe3470_1 *a3, uint8_t a4)
{
    struct s_1403ed970_33 *v1;
    uint32_t v2, v13, v14, v23, v28, v33, v38, v43, v48, v52, v55, v56, v65, v70, v83;
    uint128_t v3, v4, v9, v10, v87;
    float v5, v6, v8, v11, v12, v54, v72, v86, v89;
    struct s_1403ed970_36 *v7;
    uint16_t v15, v57, v77;
    uint8_t v16, v71, v84;
    uint64_t v17, v18, v19, v21, v22, v24, v25, v27, v29, v30, v32, v34, v35, v37, v39, v40, v42, v44,
        v45, v47, v49, v51, v53, v60, v63, v64, v67, v69, v74, v75, v76, v79, v82, v88;
    int64_t v20, v26, v31, v36, v41, v46, v50, v62, v68, v81;
    bool v58;
    struct s_1403ed970_34 *v59, *v61, *v66, *v78, *v80;
    struct s_1403ed970_38 *v73;
    struct s_1403ed970_37 *v85;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1403ed970_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a4 == 0) {
        return 0;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 == 1) {
        return 0;
    }
    sub_144fe3470(&local_78, a3, 0);
    v3 = local_78;
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    if (__builtin_expect(!!(!(2.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)))), 0)) {
        if (v2 != 10 && v2 != 12 && v2 != 8) {
            if (a2 == NULL || (void *)v1 == a2) goto L_1403eda23;
            v7 = (struct s_1403ed970_36 *)sub_145252a20(a2->f0x9c_32);
            if (v7 == NULL || (v7->f0x90_8 & 0x40) == 0) goto L_1403eda23;
        }
        if (!(a1->f0xd4_f32 > 2.0f)) {
            return 0;
        }
        v8 = a1->f0xa64_f32;
        if (2.5f >= v8) {
            a1->f0xa64_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v8 <= 0.0f), (uint128_t)as_u32(v8 + 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
        return 0;
    }
L_1403eda23:
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_78);
    v9 = v_fsub32x4(local_78, *(uint128_u *)(((char *)((void *)a1)) + 848));
    v10 = v_fmul32x4(v9, v9);
    v11 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) * 0.0004f, 0.0f), 1.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = f32_fma(v11, -0.59999996f, 1.3f);
    v13 = *(uint32_u *)&g_14abbef40;
    v14 = v13 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
    if (__builtin_expect(!!(a1->f0x618_32 >= v14), 0)) {
        v15 = a1->f0x600_16;
        if (v15 == 0) {
            v16 = 0;
        } else {
            v17 = a1->f0x5f8_64;
            v18 = v15;
            v19 = v17;
            v20 = v15;
            do {
                v18 = v18 >> 1;
                v21 = v18 * 208;
                if (*(int32_u *)(v19 + v21) <= 210) {
                    v19 = v19 + 208 + v21;
                    v18 = ~v18 + v20;
                }
                v20 = v18;
            } while (v20 > 0);
            v22 = (uint64_t)v15 * 208 + v17;
            if (v19 == v22 || *(uint32_u *)v19 != 211 || (v23 = *(uint32_u *)(v19 + 24), ((v23 != 0) & (v23 >= v14)) == 0)) {
                v24 = v15;
                v25 = v17;
                v26 = v15;
                do {
                    v24 = v24 >> 1;
                    v27 = v24 * 208;
                    if (*(int32_u *)(v25 + v27) <= 159) {
                        v25 = v25 + 208 + v27;
                        v24 = ~v24 + v26;
                    }
                    v26 = v24;
                } while (v26 > 0);
                if (v25 == v22 || *(uint32_u *)v25 != 160 || (v28 = *(uint32_u *)(v25 + 24), ((v28 != 0) & (v28 >= v14)) == 0)) {
                    v29 = v15;
                    v30 = v17;
                    v31 = v15;
                    do {
                        v29 = v29 >> 1;
                        v32 = v29 * 208;
                        if (*(int32_u *)(v30 + v32) <= 160) {
                            v30 = v30 + 208 + v32;
                            v29 = ~v29 + v31;
                        }
                        v31 = v29;
                    } while (v31 > 0);
                    if (v30 == v22 || *(uint32_u *)v30 != 161 || (v33 = *(uint32_u *)(v30 + 24), ((v33 != 0) & (v33 >= v14)) == 0)) {
                        v34 = v15;
                        v35 = v17;
                        v36 = v15;
                        do {
                            v34 = v34 >> 1;
                            v37 = v34 * 208;
                            if (*(int32_u *)(v35 + v37) <= 38) {
                                v35 = v35 + 208 + v37;
                                v34 = ~v34 + v36;
                            }
                            v36 = v34;
                        } while (v36 > 0);
                        if (v35 == v22 || *(uint32_u *)v35 != 39 || (v38 = *(uint32_u *)(v35 + 24), ((v38 != 0) & (v38 >= v14)) == 0)) {
                            v39 = v15;
                            v40 = v17;
                            v41 = v15;
                            do {
                                v39 = v39 >> 1;
                                v42 = v39 * 208;
                                if (*(int32_u *)(v40 + v42) <= 225) {
                                    v40 = v40 + 208 + v42;
                                    v39 = ~v39 + v41;
                                }
                                v41 = v39;
                            } while (v41 > 0);
                            if (v40 == v22 || *(uint32_u *)v40 != 226 || (v43 = *(uint32_u *)(v40 + 24), ((v43 != 0) & (v43 >= v14)) == 0)) {
                                v44 = v15;
                                v45 = v17;
                                v46 = v15;
                                do {
                                    v44 = v44 >> 1;
                                    v47 = v44 * 208;
                                    if (*(int32_u *)(v45 + v47) <= 200) {
                                        v45 = v45 + 208 + v47;
                                        v44 = ~v44 + v46;
                                    }
                                    v46 = v44;
                                } while (v46 > 0);
                                if (v45 == v22 || *(uint32_u *)v45 != 201 || (v48 = *(uint32_u *)(v45 + 24), ((v48 != 0) & (v48 >= v14)) == 0)) {
                                    v49 = v15;
                                    v50 = v15;
                                    do {
                                        v49 = v49 >> 1;
                                        v51 = v49 * 208;
                                        if (*(int32_u *)(v17 + v51) <= 503) {
                                            v17 = v17 + 208 + v51;
                                            v49 = ~v49 + v50;
                                        }
                                        v50 = v49;
                                    } while (v50 > 0);
                                    if (v17 == v22) {
                                        v16 = 0;
                                    } else if (*(uint32_u *)v17 != 504) {
                                        v16 = 0;
                                    } else {
                                        v52 = *(uint32_u *)(v17 + 24);
                                        if (((v52 < v14) | (v52 == 0)) != 0) {
                                            v16 = 0;
                                        } else {
                                            a1->f0xa64_f32 = f32_fma(-v12, *(float_u *)(v17 + 20), a1->f0xa64_f32);
                                            v16 = 1;
                                        }
                                    }
                                } else {
                                    a1->f0xa64_f32 = f32_fma(-v12, *(float_u *)(v45 + 20), a1->f0xa64_f32);
                                    v16 = 1;
                                }
                            } else {
                                a1->f0xa64_f32 = f32_fma(-v12, *(float_u *)(v40 + 20), a1->f0xa64_f32);
                                v16 = 1;
                            }
                        } else {
                            a1->f0xa64_f32 = f32_fma(-v12, *(float_u *)(v35 + 20), a1->f0xa64_f32);
                            v16 = 1;
                        }
                    } else {
                        a1->f0xa64_f32 = f32_fma(-v12, *(float_u *)(v30 + 20), a1->f0xa64_f32);
                        v16 = 1;
                    }
                } else {
                    a1->f0xa64_f32 = f32_fma(-v12, *(float_u *)(v25 + 20), a1->f0xa64_f32);
                    v16 = 1;
                }
            } else {
                a1->f0xa64_f32 = f32_fma(-v12, *(float_u *)(v19 + 20), a1->f0xa64_f32);
                v16 = 1;
            }
        }
    } else {
        v16 = 0;
    }
    v53 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(uint8_t *)(v53 + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v53);
    }
    if (v16 == 0) {
        v54 = a1->f0xa40_f32;
        if (__builtin_expect(!!(v54 > 0.0f), 0)) {
            v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            v54 = v54 - *(float_u *)(v53 + 4768);
            a1->f0xa40_f32 = v54;
        }
        if (0.0f >= v54) {
            v55 = (uint32_t)sub_144dc06d0(a1->f0x9e4_32, v13);
            v56 = v13 - v55;
            if (__builtin_expect(!!(a1->f0x5b8_32 >= v56), 0)) {
                v57 = a1->f0x5a0_16;
                v58 = v57 == 0;
                if (!v58) {
                    v59 = (struct s_1403ed970_34 *)a1->f0x598_64;
                    v60 = v57;
                    v61 = v59;
                    v62 = v57;
                    do {
                        v60 = v60 >> 1;
                        v63 = v60 * 208;
                        if (*(int32_u *)(((char *)((void *)v61)) + v63) <= 258) {
                            v60 = ~v60 + v62;
                            v61 = ((struct s_1403ed970_34 *)(((char *)((void *)v61)) + 208 + v63));
                        }
                        v62 = v60;
                    } while (v62 > 0);
                    v64 = (uint64_t)v57 * 208;
                    if ((uint64_t)v61 != (uint64_t)v59 + v64 && v61->f0x0_32 == 259) {
                        v65 = v61->f0x18_32;
                        if (__builtin_expect(!!(((v65 < v56) | (v65 == 0)) == 0), 1)) {
                            v53 = v57;
                            goto L_b116;
                        }
                    }
                    if (v58) goto L_b28;
                    v66 = (struct s_1403ed970_34 *)a1->f0x598_64;
                    v67 = v57;
                    v61 = v66;
                    v68 = v57;
                    do {
                        v67 = v67 >> 1;
                        v69 = v67 * 208;
                        if (*(int32_u *)(((char *)((void *)v61)) + v69) <= 259) {
                            v67 = ~v67 + v68;
                            v61 = ((struct s_1403ed970_34 *)(((char *)((void *)v61)) + 208 + v69));
                        }
                        v68 = v67;
                    } while (v68 > 0);
                    if ((uint64_t)v61 == (uint64_t)v66 + v64 || v61->f0x0_32 != 260) goto L_b28;
                    v70 = v61->f0x18_32;
                    v71 = (v70 < v56) | (v70 == 0);
                    if (v71 != 0) goto L_b28;
                    v53 = ((uint64_t)v70 & 0xffffffffffffff00) | v71;
                L_b116:
                    v72 = f32_fma(-v61->f0x14_f32, v12, a1->f0xa64_f32);
                    a1->f0xa64_f32 = v72;
                    a1->f0xa40_32 = 0x3f000000;
                    a1->f0x9e4_32 = v13;
                    if (v2 != 11) goto L_b39;
                    v73 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v74 = sub_144e238f0(*(uint32_u *)(v73->f0x0_64 + (v61->f0x8_32 & 0x1ffff) * v73->f0x8_32 + 156));
                    if (__builtin_expect(!!((uint8_t)v74 != 0), 1)) {
                        return (v74 & 0xffffffffffffff00) | 1;
                    }
                    return (v74 & 0xffffffffffffff00) | (uint8_t)(0.0f >= v72);
                }
            }
        L_b28:
            v75 = sub_144f3aef0(v1->f0x9c_32);
            if (v75 != 0) {
                v76 = sub_1450e52e0(((void *)(v75 + 16)), 158);
                if ((uint32_t)v76 != 0) {
                    v53 = sub_144dc06d0((uint32_t)v76, v13);
                    if ((uint32_t)v53 < v55) goto L_b43;
                }
            }
            v53 = sub_144f3aef0(v1->f0x9c_32);
            if (v53 != 0) {
                v53 = sub_1450e52e0(((void *)(v53 + 16)), 160);
                if ((uint32_t)v53 != 0) {
                    v53 = sub_144dc06d0((uint32_t)v53, v13);
                    if ((uint32_t)v53 < v55) {
                        v12 = v12 * 0.25f;
                        goto L_b43;
                    }
                }
            }
            if (a1->f0x5b8_32 < v56) goto L_b39;
            v77 = a1->f0x5a0_16;
            if (v77 == 0) {
                v53 = v77;
                goto L_b39;
            }
            v78 = (struct s_1403ed970_34 *)a1->f0x598_64;
            v79 = v77;
            v80 = v78;
            v81 = v77;
            do {
                v79 = v79 >> 1;
                v82 = v79 * 208;
                if (*(int32_u *)(((char *)((void *)v80)) + v82) <= 164) {
                    v79 = ~v79 + v81;
                    v80 = ((struct s_1403ed970_34 *)(((char *)((void *)v80)) + 208 + v82));
                }
                v81 = v79;
            } while (v81 > 0);
            v53 = (uint64_t)v77 * 208;
            if ((uint64_t)v80 == (uint64_t)v78 + v53 || v80->f0x0_32 != 165) goto L_b39;
            v83 = v80->f0x18_32;
            v84 = (v83 < v56) | (v83 == 0);
            v53 = ((uint64_t)v83 & 0xffffffffffffff00) | v84;
            if (v84 != 0) goto L_b39;
            v72 = f32_fma(-v80->f0x14_f32, v12, a1->f0xa64_f32);
            a1->f0xa64_f32 = v72;
            a1->f0xa40_32 = 0x3f000000;
            a1->f0x9e4_32 = v13;
            if (v2 != 11) goto L_b39;
            v85 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v74 = sub_144e238f0(*(uint32_u *)(v85->f0x0_64 + (v80->f0x8_32 & 0x1ffff) * v85->f0x8_32 + 156));
            if (__builtin_expect(!!((uint8_t)v74 == 0), 1)) {
                return (v74 & 0xffffffffffffff00) | (uint8_t)(0.0f >= v72);
            }
            v74 = (v74 & 0xffffffffffffff00) | 1;
            if ((v80->f0x1c_8 & 0x10) != 0) {
                return v74;
            }
            return (v74 & 0xffffffffffffff00) | (uint8_t)(0.0f >= v72);
        L_b43:
            a1->f0xa64_f32 = a1->f0xa64_f32 - v12;
            a1->f0xa40_32 = 0x3f000000;
            a1->f0x9e4_32 = v13;
        }
    }
L_b39:
    v86 = a1->f0xa64_f32;
    if (__builtin_expect(!!((!(0.0f >= v86) | (v2 == 11)) != 0), 1)) {
        return (v53 & 0xffffffffffffff00) | (uint8_t)(0.0f >= v86);
    }
    v87 = ((float (*)(FD_ANYARGS))sub_14503ff50)(0.0, 1.0f,   &v88);
    v89 = a1->f0xa68_f32;
    if (v89 > as_f32((uint32_t)v87)) {
        return (v88 & 0xffffffffffffff00) | 1;
    }
    a1->f0xa64_32 = 0x3f800000;
    a1->f0xa68_f32 = v89 + 0.2f;
    return 0;
}

int32_t sub_1403ee250(struct class_146404bd0 *a1, struct s_1403ee250_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    struct s_1403ee250_32 *v2;
    struct s_1403eeae0_0 *v3;
    uint32_t v4, v7, v8, v9, v12, v13, v19, v24, v28, v48, v50;
    uint64_t v5, v14, v20, v22, v23, v25, v27, v29, v36, v47;
    struct s_1403ee250_33 *v6;
    void *v10, *v11, *v21, *v26, *v30;
    struct s_1403ee250_34 *v15;
    bool v16;
    struct s_1403ee250_35 *v17;
    struct s_1403ee250_36 *v18;
    uint128_t v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    struct s_1403ee250_37 *v49;
    uint8_t local_a9[1];
    uint8_t local_a8[28];
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0xfa_8 - 1;
    if (v1 <= 10) {
        if (((uint32_t)1841 >> ((uint32_t)v1 & 0x1f)) & 1) {
            return 5;
        }
    }
    v2 = (struct s_1403ee250_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 2;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1452e3590(v2, v3) != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1403eeae0(v3, a2, 1, a4) != 0), 0)) {
                return 6;
            }
        }
    }
    v4 = a1->f0x328_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        a1->f0xb58_32 = 0;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            a1->f0xb58_32 = 0;
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v8 = (v7 >> 17) & 0x3ff;
            if (__builtin_expect(!!(v8 != v4 >> 22), 1)) {
                a1->f0xb58_32 = 0;
            } else {
                v9 = v6->f0x30_32;
                if ((v7 & v9) != v9) {
                    a1->f0xb58_32 = 0;
                } else {
                    v10 = (void *)v6->f0x0_64;
                    if (v10 == NULL) {
                        a1->f0xb58_32 = 0;
                    } else {
                        v11 = ((char *)(v10)) + (uint32_t)v5 * v6->f0x8_32;
                        if ((uint8_t)sub_1403eeae0(((struct s_1400016d0_33 *)(v11)), a2, 0, v8) != 0) {
                            if (a3 < 3) {
                                return 81;
                            }
                            if (a3 != 5) {
                                return 52;
                            }
                        }
                        if ((uint8_t)sub_1403eeae0(((struct s_1400016d0_33 *)(v11)), a2, 1, __noarg) != 0) {
                            v12 = *(uint32_u *)&g_14abbef40;
                            v13 = a1->f0xb58_32;
                            if (__builtin_expect(!!(v13 == 0), 0)) {
                                a1->f0xb58_32 = v12;
                            } else if (a3 <= 2) {
                                if ((uint32_t)sub_144dc06d0(v13, v12) >= 8000) {
                                    return 82;
                                }
                            }
                        } else {
                            a1->f0xb58_32 = 0;
                        }
                        if (*(uint8_t *)(((char *)(v11)) + 48) == 3) {
                            v14 = ((uint64_t)(sub_145282ce0(((struct s_1400016d0_33 *)(v11)), 1, 0, 0)));
                            if (v14 != 0) {
                                if (((uint64_t)(sub_145282ce0(v2, 1, 0, 0))) == v14) {
                                    return a3 < 3 ? (uint32_t)83 : 53;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = (struct s_1403ee250_34 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v16 = a3 > 2;
    if (__builtin_expect(!!(!v16), 0)) {
        v17 = (struct s_1403ee250_35 *)sub_144fe39f0(a2->f0x9c_32);
        if (v17 != NULL) {
            v18 = (struct s_1403ee250_36 *)sub_1451a56d0(((struct class_146628a10 *)(v17->f0x78_64)));
            if (v18 != NULL) {
                if ((v18->f0xd0_32 & 0x7ff) == 466) {
                    if (*(uint32_u *)&g_14abbef40 < v18->f0x2d4_32 + 2000) {
                        if ((uint8_t)sub_1456bb430(a2) != 0) {
                            return 93;
                        }
                    }
                    v19 = v18->f0x274_32;
                    if (__builtin_expect(!!((v15->f0xfd_8 & 8) == 0 && (v19 & 0x400) != 0), 0)) {
                        return 89;
                    }
                    if (__builtin_expect(!!((v19 >> 9) & 1), 1)) {
                        v20 = sub_144f3aef0(v2->f0x9c_32);
                        if (v20 != 0) {
                            v21 = (void *)(v20 + 1232);
                            *(uint32_u *)&local_a8[24] = (uint32_t)sub_14068e100(v21, 46);
                            v22 = sub_14068e100(v21, 27);
                            if (((uint32_t)v22 | *(uint32_u *)&local_a8[24]) != 0) {
                                return 87;
                            }
                            if ((uint32_t)sub_1450e52e0(((void *)(v20 + 16)), 159) != 0) {
                                return 88;
                            }
                        }
                        if ((uint8_t)sub_1449c6f40(v18->f0x2e0_32) != 0) {
                            return 94;
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)sub_140ec8d90(a2) != 0), 0)) {
                        v23 = sub_144f3aef0(v2->f0x9c_32);
                        if (v23 != 0) {
                            if (__builtin_expect(!!((uint32_t)sub_1450e52e0(((void *)(v23 + 16)), 159) != 0), 0)) {
                                return 92;
                            }
                        }
                        return 115;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_1403ee9a0(a2->f0x9c_32, a2->f0xfa_8) != 0), 0)) {
                        return 95;
                    }
                }
            }
        }
    }
    v24 = a1->f0xa30_64;
    if (((uint8_t)v24 & 0x40) != 0 && (v15->f0xfd_8 & 8) == 0) {
        if (!v16) {
            v25 = ((uint64_t)(sub_144eb3550(a2->f0x9c_32)));
            if (v25 != 0) {
                v26 = (void *)(v25 + 128);
                if (__builtin_expect(!!((uint32_t)sub_144eb3520(v26, 3) > 5000), 0)) {
                    return 90;
                }
                if (__builtin_expect(!!((uint32_t)sub_144eb3520(v26, 5) > 1000), 0)) {
                    return 91;
                }
            }
        }
        v27 = a1->f0xa28_64;
        if (!((v27 >> 56) & 1)) {
            v28 = a2->f0x9c_32;
            v29 = ((uint64_t)(sub_144db7a10(v28)));
            if (v29 != 0) {
                v30 = (void *)(v29 + 784);
                if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v30)), 3, 2500, 0) != 0) goto L_b54;
            }
            if ((uint8_t)sub_1403eea70(v28) == 0) {
                if ((v27 & 0x100000000000000) == 0) goto L_b36;
            }
        }
    L_b54:
        v31 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v32 = *(uint128_t *)(((char *)((void *)a1)) + 848);
        local_78 = v31;
        sub_144dc3790(&local_78, local_a8);
        if (v16) {
            return 114;
        }
        v33 = v_fsub32x4(*(uint128_t *)local_a8, v32);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 100.0f) {
            v36 = sub_144dd0bd0(a1->f0x328_32);
            if (v36 != 0) {
                local_88 = v31;
                sub_144dc3790(&local_88, local_a8);
                v37 = v_fsub32x4(*(uint128_t *)local_a8, v32);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = *(uint128_t *)(v36 + 80);
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = rsqrtps(v44);
                v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v_fmul32x4(v41, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40) & v_fmul32x4(rsqrtps(v40), v37)));
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
                    return 74;
                }
            }
        }
        return 114;
    }
L_b36:
    if (__builtin_expect(!!((v24 >> 17) & 1), 0)) {
        return 18;
    }
    *(uint32_u *)local_a8 = 5;
    if ((a1->f0x7bf_8 & 0x10) != 0) {
        return 16;
    }
    if ((v15->f0xfd_8 & 2) != 0) {
        return 15;
    }
    local_8c = 0;
    if ((uint8_t)sub_1403ef560(a1, a2, &local_8c) != 0) {
        a1->f0xa38_32 = local_8c;
        return 118;
    }
    if ((uint8_t)sub_1403eee80(a1, a2, a3 < 3, local_a9, ((uint64_t)(local_a8))) != 0) {
        return *(uint32_u *)local_a8;
    }
    v47 = sub_1403ef2b0(((struct class_1463ca1c0 *)(a1)), a2);
    v48 = a1->f0x9e8_32;
    if (__builtin_expect(!!(v48 != 0x1ffff), 0)) {
        v49 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v50 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)(v48 & 0x1ffff) << 2));
        if ((~v50 & v49->f0x30_32) == 0 && (v50 & 0x7fe0000) == (v48 & 0xfffe0000) && (~(uint8_t)v47 & (v49->f0x0_64 != 0)) != 0) {
            return *(uint32_u *)local_a8;
        }
    }
    if ((uint8_t)sub_1403ef360(a1, a2, (uint8_t)v47, local_a8) == 0) {
        sub_1403ef3e0(a1, a2, (uint8_t)v47, local_a8);
    }
    return *(uint32_u *)local_a8;
}

int32_t sub_1403ee9a0(uint32_t a1, uint8_t a2)
{
    struct s_1403ee9a0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1403ee9a0_33 *v3;
    struct s_1403ee9a0_34 *v5;
    struct s_144a610b0_0 *v7;

    if (a2 != 0) {
        if (a2 > 14) {
            return 0;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)a2 & 0x1f)) & 1)) {
            return 0;
        }
    }
    if (a2 > 11) {
        return 0;
    }
    v1 = (struct s_1403ee9a0_32 *)sub_144e24670(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x130_32;
    v3 = (struct s_1403ee9a0_33 *)sub_144f584d0(v2, v1->f0x1c8_64);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 1) {
            v4 = v3->f0x50_32;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
                if ((~v6 & v5->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    if ((!((v2 >> 28) & 1) | (v5->f0x0_64 != 0)) == 0) goto L_b13;
                    return 0;
                }
            }
        }
    }
    if (__builtin_expect(!!(!((v2 >> 28) & 1)), 1)) {
        return 0;
    }
L_b13:
    v7 = (struct s_144a610b0_0 *)sub_142e369d0(v2, v1->f0x220_64);
    if (v7 == NULL) {
        return 0;
    }
    return sub_144a610b0(v7);
}

int8_t sub_1403eea70(uint32_t a1)
{
    struct s_1403eea70_32 *v1;
    struct s_1403eea70_33 *v2;
    uint16_t v3;

    v1 = (struct s_1403eea70_32 *)sub_144fe39f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1403eea70_33 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x78_64)), 466);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0xd0_32 & 0x1fc0000) != 0x240000), 1)) {
        return 0;
    }
    v3 = v2->f0x274_32;
    if (__builtin_expect(!!((v3 >> 8) & 1), 0)) {
        return 1;
    }
    if (((uint8_t)v3 & 8) != 0) {
        return v2->f0xd4_f32 >= 2.5f;
    }
    return 0;
}

int32_t sub_1403eeae0(struct s_1403eeae0_0 *a1, struct s_1403eeae0_1 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v4;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(!(((uint32_t)28 >> (v1 & 0x1f)) & 1)), 0)) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1403eee30(a1)));
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == (uint64_t)a2) {
        return v3;
    }
    if (a3 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)v1 != 3), 0)) {
        if ((uint8_t)sub_1456bc410(a1, a2) != 0) {
            return v3;
        }
    } else {
        v4 = ((uint64_t)(sub_14026a8d0(a1, 0, 500, (a4 & 0xffffffffffffff00) | 1)));
        if (v4 != 0) {
            if (v4 == (uint64_t)a2) {
                return v3;
            }
        } else {
            v5 = (void *)a2->f0x20_64;
            if (v5 != NULL) {
                local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_b8, &local_98);
                v6 = *(uint128_t *)(((char *)(v5)) + 48);
                v7 = *(uint128_t *)(((char *)(v5)) + 64);
                local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_c8, &local_a8);
                v8 = *(uint128_t *)&a2->f0x40_32;
                v9 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v10 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                v11 = v_fadd32x4(v7, v6);
                v12 = v_shuffle64x2(v11, v11, 1, 2);
                v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) * 0.5f), 0, 32);
                v14 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 6), v_shuffle32x4(v14, v14, 1, 2, 4, 5));
                v16 = v_fadd32x4(v15, v_shuffle32x4(v14, v14, 0, 1, 6, 4));
                v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v14, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v18 = rsqrtps(v17);
                v19 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
                v20 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
                v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
                v22 = v_fadd32x4(v19, v21);
                v23 = v_fsub32x4(v19, v21);
                v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v25 = a2->f0x68_32;
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
                v28 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
                v29 = (uint32_t)v24;
                v30 = a2->f0x40_32;
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = a2->f0x54_32;
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                v34 = (uint32_t)v_fcmp_olt32x4(0, v16);
                v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v26) & v_fcmp_olt32x4(v31, v26), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
                v36 = v_fadd32x4(v35, v35);
                v37 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
                v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                v40 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
                v42 = v_fmuladd32x4(v39, v36, v_fmul32x4(v40, v37));
                v43 = v_fmuladd32x4(v_fneg32x4(v37), v41, v_fmul32x4(v38, v36));
                v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v45 = v_fsub32x4(local_98, v_fadd32x4(v_shuffle32x4(v13, v13, -1, -1, 4, -1), local_a8));
                v46 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3), v45), 0, 0, 1, 2, 7);
                v47 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3), v45), 0, 0, 1, 2, 7);
                v48 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3), v45), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v46, v47, 0, 2, 4, 6), v_shuffle32x4(v46, v47, 1, 3, 5, 7));
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) == 0) {
                    return v3;
                }
            }
        }
    }
    return 0;
}

void *sub_1403eee30(struct s_1403eee30_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 == 2) {
            return (void *)a1;
        }
    } else {
        v2 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_140b2f3d0(v2) != 0), 0)) {
            a1 = (struct s_1403eee30_0 *)sub_144e58940(v2);
        } else {
            a1 = (struct s_1403eee30_0 *)sub_144e58980(v2);
        }
        if (a1 != NULL && a1->f0x30_8 == 2) {
            return (void *)a1;
        }
    }
    a1 = NULL;
    return (void *)a1;
}

int8_t sub_1403eee80(struct class_146404bd0 *a1, struct s_1403ef060_1 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_1403eee80_32 *v1;
    uint64_t v2, v6, v8;
    void *v3;
    int32_t v4, v7;
    uint8_t v5;
    uint16_t v9;
    uint128_t v10, v11;
    uint8_t local_58[16];

    v1 = (struct s_1403eee80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1403eff00(a1, local_58);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return 0;
    }
    v3 = (void *)a5;
    if (a3 == 0) {
        if ((uint8_t)v2 == 2) {
            v4 = 48;
            v5 = 1;
            *(uint32_u *)v3 = v4;
            return v5;
        }
        if ((uint8_t)v2 != 1) {
            if (__builtin_expect(!!((uint8_t)v2 == 4), 0)) {
                v4 = 50;
                v5 = 1;
                *(uint32_u *)v3 = v4;
                return v5;
            }
            if (__builtin_expect(!!((uint8_t)v2 != 5), 0)) {
                v4 = 49;
                v5 = 1;
                *(uint32_u *)v3 = v4;
                return v5;
            }
            v4 = 51;
        } else {
            v4 = 47;
        }
    } else {
        v6 = sub_1403ef060(v1, a2);
        if ((uint8_t)v6 != 0) {
            v5 = 1;
            v7 = (uint32_t)(uint8_t)v2 - 1;
            if (v7 > 4) {
                v4 = 101;
                *(uint32_u *)v3 = v4;
                return v5;
            }
            switch ((uint64_t)v7) {
            case 0:
                v4 = 99;
                *(uint32_u *)v3 = v4;
                return v5;
            case 1:
                v4 = 100;
                *(uint32_u *)v3 = v4;
                return v5;
            case 2:
                break;
            case 3:
                v4 = 102;
                *(uint32_u *)v3 = v4;
                return v5;
            case 4:
                v4 = 103;
                *(uint32_u *)v3 = v4;
                return v5;
            default:
                __unreachable();
            }
            v4 = 101;
            *(uint32_u *)v3 = v4;
            return v5;
        }
        v8 = sub_1403ef0e0(a1, v3);
        if ((uint8_t)v8 != 0) {
            *(uint8_t *)a4 = 1;
            v9 = v1->f0xf8_16;
            if (*(uint32_u *)v3 != 78) {
                v10 = ((float (*)(FD_ANYARGS))sub_1451e9e50)(v9, 0.0f, 1.0f, 0x757f65e6,   &v8);
                if (1.0f > as_f32((uint32_t)v10)) {
                    return 0;
                }
            } else {
                v11 = ((float (*)(FD_ANYARGS))sub_1451e9e50)(v9, 0.0f, 1.0f, 0xd13bfcad,   &v8);
                if (0.33f > as_f32((uint32_t)v11)) {
                    return 0;
                }
            }
        }
        if ((uint8_t)v2 == 2) {
            v4 = 110;
            v5 = 1;
            *(uint32_u *)v3 = v4;
            return v5;
        }
        if ((uint8_t)v2 != 1) {
            if ((uint8_t)v2 == 4) {
                v4 = 112;
                v5 = 1;
                *(uint32_u *)v3 = v4;
                return v5;
            }
            if ((uint8_t)v2 != 5) {
                v4 = 111;
                v5 = 1;
                *(uint32_u *)v3 = v4;
                return v5;
            }
            v4 = 113;
        } else {
            v4 = 108;
        }
    }
    v5 = 0;
    *(uint32_u *)v3 = v4;
    return v5;
}

int8_t sub_1403ef060(struct s_1408e7f90_0 *a1, struct s_1403ef060_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v2, v3;
    uint64_t v4;

    v1 = a2->f0xfa_8;
    if (v1 > 6) {
        v2 = v1;
    } else {
        rax = sub_144e68080(a2);
        if (__builtin_expect(!!((uint8_t)rax == 0), 0)) {
            return 1;
        }
        v2 = a2->f0xfa_8;
    }
    v3 = v2 - 2;
    if (v3 <= 9) {
        if (((uint32_t)993 >> ((uint32_t)v3 & 0x1f)) & 1) {
            return 1;
        }
    }
    v4 = sub_1408e7f90(a1);
    if ((uint8_t)sub_1450e1860(a2, (uint32_t)v4) != 0) {
        rax = sub_140c4c520(a2, (uint32_t)v4);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1403ef0e0(struct class_146404bd0 *a1, void *a2)
{
    struct s_1403ef0e0_32 *v1;
    struct s_1403ef0e0_33 *v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1403ef0e0_32 *)a1->f0x10_64;
    v2 = (struct s_1403ef0e0_33 *)sub_14041e240(a1->f0x328_32);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0), 1)) {
        return 0;
    }
    v3 = sub_144f3aef0(v1->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    if ((a1->f0xa2e_8 & 4) == 0) {
        v4 = sub_1450e52e0(((void *)(v3 + 16)), 159);
        if (__builtin_expect(!!((uint32_t)v4 != 0), 0)) {
            *(uint32_u *)a2 = 77;
            return 1;
        }
    }
    local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v5 = local_68;
    v6 = local_78;
    v7 = v_fsub32x4(v6, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (__builtin_expect(!!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))), 0)) {
        v4 = sub_14342e5e0(((void *)(a1->f0x10_64)), v2->f0x9c_32);
        if ((uint8_t)v4 != 0) {
            v10 = v_fsub32x4(v5, v6);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(v14, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(rsqrtps(v13), v10)));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= 0.0f) {
                *(uint32_u *)a2 = 78;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1403ef2b0(struct s_1403ef2b0_0 *a1, struct s_1403ef2b0_1 *a2)
{
    uint64_t rax;
    uint64_t v1;
    float v2;
    uint32_t local_30;
    uint32_t local_2c;

    if (__builtin_expect(!!((a1->f0xb6c_8 & 2) != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        if ((a1->f0x378_8 & 0x1e) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(sub_14525f2c0(a1, ((void *)(a1->f0x10_64))) + 257) & 4) == 0) {
            sub_144fe3370(a2, &local_30, &local_2c, 1);
            v2 = as_f32(local_2c);
            if (!(v2 > 7.5f)) {
                if (sub_144e4f2a0(a2->f0x9c_32) == 0) {
                    v1 = sub_1403ef460(a2, 0, insert128(0x41000000, as_u32(f32_max_x86(8.0f, v2 + 2.0f + as_f32(local_30))), 0, 32));
                    return v1;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_1403ef360(struct class_146404bd0 *a1, struct s_1403f0600_2 *a2, uint8_t a3, void *a4)
{
    void *v1;
    struct s_1403ef360_32 *v2;
    uint64_t v3;

    v1 = (void *)sub_1403f0600(((struct class_1463ca1c0 *)(a1)), ((void *)(a1->f0x10_64)), a2);
    v2 = (struct s_1403ef360_32 *)VCALL(v1, 8)(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if (v2->f0xc_32 != 0) {
        if ((uint8_t)sub_1403f4d90(a1, a2, a3) != 0) {
            v3 = sub_1456bb140(a1, v2->f0x8_32, v2->f0xc_32);
            if ((uint8_t)v3 != 0) {
                *(uint32_u *)a4 = 121;
                return 1;
            }
        }
    }
    return 0;
}

void sub_1403ef3e0(struct class_146404bd0 *a1, struct s_1403f0600_2 *a2, uint8_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    struct s_1403ef3e0_32 *v3;

    v1 = a1->f0xa28_64;
    if (__builtin_expect(!!(!((v1 >> 50) & 1)), 1)) {
        return;
    }
    if (((v1 & 0x2000000000000000) | ((uint32_t)a1->f0xa30_64 & 0x1000000)) != 0) {
        return;
    }
    v2 = (void *)sub_1403f0600(((struct class_1463ca1c0 *)(a1)), ((void *)(a1->f0x10_64)), a2);
    v3 = (struct s_1403ef3e0_32 *)VCALL(v2, 5)(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0xd_8 == 1) {
        if (a3 == 0) {
            *(uint32_u *)a4 = 75;
        }
        a1->f0xa33_8 = a1->f0xa33_8 | 1;
    }
    return;
}

int8_t sub_1403ef460(struct s_1403ef460_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1;
    struct s_1403ef460_32 *v2;
    uint64_t v3, v4;
    uint32_t local_40;
    uint32_t local_3c;

    if (__builtin_expect(!!((uint8_t)sub_140272630(a1->f0x30_8, a1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1403ef460_32 *)sub_144f85570(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144eb5740(v2->f0x0_16, v2->f0x8_16);
    if ((uint8_t)v3 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(!(a3 > 0.0f)), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_14506c830(a1->f0x30_8, v1, 5) != 0), 0)) {
        v4 = sub_142e35160(a1);
        return (int32_t)v4 < 4;
    }
    if ((uint8_t)a2 != 0) {
        if ((uint8_t)sub_144eb5740(v2->f0x0_16, v2->f0x8_16) != 0) {
            if ((uint8_t)sub_141a544b0(a1, v2, 3.4028235e38f) == 0) {
                return 0;
            }
            v4 = sub_142e35160(a1);
            return (int32_t)v4 < 4;
        }
    }
    sub_144fe3370(a1, &local_3c, &local_40, 1);
    if (!(as_f32(local_3c) + as_f32(local_40) > 0.0f)) {
        v4 = sub_142e35160(a1);
        return (int32_t)v4 < 4;
    }
    return 0;
}

int32_t sub_1403ef560(struct class_146404bd0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7, v10, v11, v18, v22, v36, v39;
    uint8_t v2, v21;
    void *v3, *v12, *v13, *v16;
    struct class_146404bd0 *v4;
    uint64_t v5, v8;
    float v6, v35;
    struct s_1403ef560_32 *v9;
    struct s_1403ef560_33 *v14;
    int32_t v15;
    uint128_t v17, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v37, v38;
    struct s_1403ef560_34 *v19;
    struct s_1403ef560_35 *v20;
    struct s_144e40a00_0 *v27;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!((a1->f0xa30_8 & 0x20) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0xaa0_32 - 4;
    if (__builtin_expect(!!(v1 > 119), 1)) {
        return 0;
    }
    v2 = *(uint8_t *)(g_14640b3f8 + v1);
    if (v2 != 6 && v2 != 3) {
        return 0;
    }
    v3 = *(ptr_u *)a2;
    local_158 = (uint64_t)a1;
    local_150 = (uint64_t)a2;
    VTCALL(v3, 143)(a2, &local_f8, 0);
    v4 = (struct class_146404bd0 *)local_158;
    *(uint32_u *)a3 = 0;
    if (__builtin_expect(!!(v4->f0x39c_32 == 0), 1)) {
        return 0;
    }
    v5 = 0;
    v6 = 3.4028235e38f;
    for (;;) {
        v7 = *(uint32_u *)(v4->f0x3a0_64 + v5 * 144 + 56);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_1403ef560_32 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 != NULL) {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) == v11) {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 != NULL) {
                            v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
                            if (*(uint8_t *)(((char *)(v13)) + 48) != 3) {
                                v4 = (struct class_146404bd0 *)local_158;
                            } else if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(v13))) != 0) {
                                v4 = (struct class_146404bd0 *)local_158;
                            } else {
                                v14 = (struct s_1403ef560_33 *)sub_1454b91b0(v13, 4);
                                if (__builtin_expect(!!(v14 == NULL), 0)) {
                                    v4 = (struct class_146404bd0 *)local_158;
                                } else {
                                    v15 = v14->f0x2c_32;
                                    v16 = (void *)local_150;
                                    if (v15 >= 1) {
                                        local_138 = *(uint128_t *)(((char *)(v16)) + 112);
                                        sub_144dc3790(&local_138, &local_108);
                                        v17 = local_108;
                                        v18 = 0;
                                        do {
                                            v19 = (struct s_1403ef560_34 *)sub_1409a68c0(v14->f0x2c_32, ((void *)(v14->f0x30_64)), v18);
                                            if (v19 == NULL) goto continue_b23;
                                            v20 = (struct s_1403ef560_35 *)sub_141637000(v19->f0x10_32);
                                            if (v20 == NULL) goto continue_b23;
                                            v21 = v20->f0xfa_8;
                                            if (v21 <= 11 && ((uint32_t)3682 >> ((uint32_t)v21 & 0x1f)) & 1) goto continue_b23;
                                            v22 = v20->f0x9c_32;
                                            if (sub_144eb3750(v22) == 0) goto continue_b23;
                                            local_148 = *(uint128_t *)(((char *)((void *)v20)) + 112);
                                            sub_144dc3790(&local_148, &local_118);
                                            v23 = v_fsub32x4(v17, local_118);
                                            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                            if (as_f32((uint32_t)v26) > 2500.0f || as_f32((uint32_t)v26) > v6) goto continue_b23;
                                            v27 = (struct s_144e40a00_0 *)sub_1450bb780(v22);
                                            if (v27 == NULL) goto continue_b23;
                                            sub_144e40a00(v27, &local_128);
                                            v28 = local_128;
                                            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                            if (0.05f > as_f32((uint32_t)v31)) goto continue_b23;
                                            v32 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v23, rsqrtps(v26)), 0x3f80000000000000);
                                            v33 = v_shuffle32x4(v_fmul32x4(v32, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(rsqrtps(v31), v28), 0x3f80000000000000)), 0, 0, 1, 2, 7);
                                            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                                            if (0.33f > v35) goto continue_b23;
                                            if (__builtin_expect(!!(v6 > 400.0f || v35 > 0.9848f), 1)) {
                                                v36 = 2;
                                            } else {
                                                v37 = v_shuffle32x4(v_fmul32x4(v32, local_f8), 0, 0, 1, 2, 7);
                                                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                                v36 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 0.0f) + 1;
                                            }
                                            *(uint32_u *)a3 = v36;
                                            v6 = as_f32((uint32_t)v26);
                                        continue_b23:
                                            v39 = v18 + 1;
                                            v18 = v39;
                                        } while ((uint32_t)v15 != v18);
                                    }
                                    v4 = (struct class_146404bd0 *)local_158;
                                }
                            }
                        }
                    }
                }
            }
        }
        v5 = v5 + 1;
        if (v5 >= v4->f0x39c_32) {
            return (v5 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)a3 != 0);
        }
    }
}

void sub_1403ef9a0(struct class_146404bd0 *a1)
{
    uint64_t v1, v3, v6, v13, v16, v21, v24;
    void *v2, *v27, *v34, *v38;
    struct s_140d4a050_1 *v4;
    struct s_1403ef9a0_33 *v5;
    uint32_t v7, v8, v17, v25, v28, v30, v31, v32, v33;
    uint16_t v9;
    bool v10;
    uint8_t v11, v18, v19;
    struct s_1403ef9a0_36 *v12, *v14, *v20, *v22;
    int64_t v15, v23;
    struct s_1403ef9a0_37 *v26;
    struct s_1403ef9a0_39 *v29;
    uint128_t v35;
    struct s_1403ef9a0_38 *v36;
    struct s_140872830_3 *v37;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v2 = (void *)(v1 + 249);
    if ((*(uint8_t *)v2 & 1) == 0 && a1->f0x6ea_8 == 1) {
        v3 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_140d4a050_1 *)a1->f0x10_64;
    if (sub_140d4a2b0(v4, __noarg, __noarg) != 0) {
        v3 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    v5 = (struct s_1403ef9a0_33 *)a1->f0x20_64;
    if (((v5 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v5->f0xc0_8 & 2) == 0) {
            if ((v5->f0xd0_32 & 0x7ff) == 208) {
                v5->f0x26d_64 = a1->f0x30d_64;
                *(uint128_t *)(((char *)((void *)v5)) + 608) = *(uint128_t *)(((char *)((void *)a1)) + 768);
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v5)) + 632)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 792)));
                v5->f0x290_64 = a1->f0x330_64;
                v5->f0x2a0_32 = (uint32_t)sub_1419e61c0(a1, v4);
                v5->f0x2a8_64 = (uint64_t)a1 + 304;
                if (__builtin_expect(!!(v5->f0x3a3_8 != 0), 0)) {
                    v6 = __clobbered_r8;
                } else {
                    v7 = *(uint32_u *)&g_14abbef40;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v8 = v7 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
                    if (a1->f0x618_32 < v8) {
                        v6 = __clobbered_r8;
                    } else {
                        v9 = a1->f0x600_16;
                        v10 = v9 == 0;
                        if (v10) {
                            v6 = __clobbered_r8;
                            v11 = 0;
                        } else {
                            v12 = (struct s_1403ef9a0_36 *)a1->f0x5f8_64;
                            v13 = v9;
                            v14 = v12;
                            v15 = v9;
                            do {
                                v13 = v13 >> 1;
                                v16 = v13 * 208;
                                if (*(int32_u *)(((char *)((void *)v14)) + v16) <= 258) {
                                    v13 = ~v13 + v15;
                                    v14 = ((struct s_1400beae0_2 *)(((char *)((void *)v14)) + 208 + v16));
                                }
                                v15 = v13;
                            } while (v15 > 0);
                            v6 = (uint64_t)v9 * 208;
                            if (__builtin_expect(!!((uint64_t)v14 == (uint64_t)v12 + v6), 1)) {
                                v11 = 0;
                            } else if (v14->f0x0_32 != 259) {
                                v11 = 0;
                            } else {
                                v17 = v14->f0x18_32;
                                v18 = v17 >= v8;
                                v6 = (v6 & 0xffffffffffffff00) | v18;
                                if (((v17 != 0) & v18) != 0) {
                                    v11 = 1;
                                } else {
                                    v11 = 0;
                                }
                            }
                        }
                        if (v10) {
                            v19 = v11;
                        } else {
                            v20 = (struct s_1403ef9a0_36 *)a1->f0x5f8_64;
                            v21 = v9;
                            v22 = v20;
                            v23 = v9;
                            do {
                                v21 = v21 >> 1;
                                v24 = v21 * 208;
                                if (*(int32_u *)(((char *)((void *)v22)) + v24) <= 259) {
                                    v21 = ~v21 + v23;
                                    v22 = ((struct s_1400beae0_2 *)(((char *)((void *)v22)) + 208 + v24));
                                }
                                v23 = v21;
                            } while (v23 > 0);
                            v6 = (uint64_t)v20 + (uint64_t)v9 * 208;
                            if ((uint64_t)v22 == v6) {
                                v19 = v11;
                            } else if (v22->f0x0_32 != 260) {
                                v19 = v11;
                            } else {
                                v25 = v22->f0x18_32;
                                v19 = v11 | ((v25 >= v8) & (v25 != 0));
                            }
                        }
                        if (v19 != 0) {
                            sub_145edced0(v5);
                        }
                    }
                }
                if (v5->f0x3a1_8 == 0) {
                    if (a1->f0xb6f_8 != 0) {
                        if ((uint8_t)sub_143438a10(a1) != 0) {
                            v6 = __clobbered_r8;
                            sub_1418e2cd0(v5);
                            goto L_b41;
                        }
                        v6 = __clobbered_r8;
                    }
                    if ((a1->f0x7bf_8 & 4) != 0) {
                        sub_1418e2cd0(v5);
                    } else if ((*(uint8_t *)(v1 + 254) & 0x10) != 0) {
                        sub_1418e2cd0(v5);
                    } else {
                        v26 = (struct s_1403ef9a0_37 *)sub_144f200a0(a1->f0x328_32);
                        if (v26 == NULL) {
                            v6 = __clobbered_r8;
                        } else if ((uint8_t)sub_144db7b20(v26->f0x9c_32) == 0) {
                            v6 = __clobbered_r8;
                        } else {
                            v6 = __clobbered_r8;
                            sub_1418e2cd0(v5);
                        }
                    }
                }
            L_b41:
                if ((*(uint8_t *)v2 & 1) != 0) {
                    v27 = ((char *)((void *)v5)) + 368;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v27)) & 7) == 0 && a1->f0x6ea_8 == 1) {
                        v28 = a1->f0x6f0_32;
                        if (__builtin_expect(!!(v28 != 0x1ffff), 0)) {
                            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
                            v30 = v28 & 0x1ffff;
                            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                            if ((v28 ^ v31) > 0x1ffff) {
                                v6 = v31;
                            } else {
                                v32 = v29->f0x30_32;
                                v33 = v31 & v32;
                                if (v33 != v32) {
                                    v6 = v33;
                                } else {
                                    v34 = (void *)v29->f0x0_64;
                                    if (v34 == NULL) {
                                        v6 = v33;
                                    } else {
                                        sub_141348cf0(((char *)(v34)) + v30 * v29->f0x8_32, &local_48);
                                        v35 = local_48;
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) == 0) {
                                            v6 = __clobbered_r8;
                                        } else {
                                            *(uint128_t *)v27 = v35;
                                            *(uint128_t *)(((char *)((void *)v5)) + 384) = v35;
                                            sub_1418e2cd0(v5);
                                            v6 = __clobbered_r8;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if ((uint8_t)sub_143438a50(v5->f0xd0_32) != 0) {
                    if ((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) == 0) {
                        sub_1403e5ab0(((struct class_1463ca1c0 *)(a1)));
                    } else if ((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v4, v6) == 0) {
                        sub_1403e5ab0(((struct class_1463ca1c0 *)(a1)));
                    } else {
                        v36 = (struct s_1403ef9a0_38 *)a1->f0xa08_64;
                        if (v36 == NULL || (v36->f0x10_8 & 0x7f) != 0) {
                            v37 = NULL;
                        } else {
                            v37 = (struct s_140872830_3 *)sub_144f200a0(v36->f0x28_32);
                        }
                        sub_143437b40(((struct s_1400601e0_33 *)(((char *)((void *)a1)) + 2424)), v4, a1, v37);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0);
                if ((uint8_t)sub_143438a60(v5->f0xd0_32) != 0) {
                    sub_1403e5020(a1);
                }
                sub_1403e8780(a1);
                if ((a1->f0xa32_8 & 0x40) == 0) {
                    sub_144ecf9b0(); return;
                }
                v3 = 43;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v3);
                sub_144ecf9b0(); return;
            }
        }
    }
    a1->f0xb18_32 = *(uint32_u *)&g_14abbef40 + 0x4e20;
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 6);
    v38 = ((char *)((void *)a1)) + 2600;
    *(uint128_u *)v38 = *(uint128_u *)v38 | u128(0x1000, 0x4000);
    sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), 0x17bef, 0, 3000, 0, 0, 1);
    sub_144ecf9b0(); return;
}

int32_t class_146402840::vf8(uint64_t a2, void *a3)
{
    uint64_t rbx;
    uint64_t rax;
    struct s_1403efe70_32 *v1;
    uint8_t v2, v3;
    uint128_t local_18;

    v1 = (struct s_1403efe70_32 *)this->f0x518_64;
    v2 = (v1 != NULL) & (this->f0x578_32 != 0);
    if (v2 == 1) {
        v3 = v1->f0x40_8;
        local_18 = *(uint128_t *)(((char *)((void *)v1)) + 16);
        rax = VCALL(a3, 17)(a3, &local_18, v3);
    }
    return (rbx & 0xffffffffffffff00) | (v2 & (uint8_t)rax);
}

int8_t sub_1403efed0(struct s_1403efed0_0 *a1, void *a2, uint8_t a3)
{
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)a2;
    a1->f0x90_8 = 1;
    a1->f0x91_8 = a3;
    a1->f0x2a4_16 = 256;
    return 1;
}

int32_t sub_1403eff00(struct class_146404bd0 *a1, void *a2)
{
    struct s_1403eff00_33 *v1;
    struct s_1403eff00_34 *v2;
    struct s_1403eff00_35 *v3;
    void *v4, *v6, *v12, *v21, *v22, *v24, *v31;
    struct s_1403f0b90_2 *v5;
    struct s_1403eff00_40 *v7;
    struct s_1403eff00_37 *v8, *v10;
    uint64_t v9, v14, v15, v17, v29, v32;
    uint128_t v11, v23, v26;
    uint8_t v13;
    uint32_t v16, v19, v20, v25;
    struct s_1403eff00_38 *v18;
    struct s_1403eff00_39 *v27;
    struct s_144ef6ee0_0 *v28;
    int32_t v30;
    uint8_t local_2f48[56];
    uint8_t local_2efa;
    uint8_t local_2ef9;
    uint32_t local_2ef8;
    uint8_t local_2ef4[20];
    uint64_t local_2ee0;
    uint8_t local_2ed8[16];
    uint8_t local_2ec8[30];
    uint128_t local_2ea8;
    uint128_t local_2e98;
    uint128_t local_2e88;
    uint128_t local_2e78;
    uint128_t local_2e68;
    uint8_t local_2e58[16];
    uint8_t local_2e48[16];
    uint8_t local_2e38[180];
    uint8_t local_2d80[88];
    uint8_t local_2d28[11436];

    __chkstk();
    v1 = (struct s_1403eff00_33 *)a1->f0x10_64;
    v2 = (struct s_1403eff00_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v2->f0x10_8 & 0x20) == 0), 0)) {
        return 0;
    }
    v3 = (struct s_1403eff00_35 *)v2->f0x898_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)sub_1403f0600(((struct class_1463ca1c0 *)(a1)), v1, v3);
    v5 = (struct s_1403f0b90_2 *)VCALL(v4, 7)(v4);
    if (v5 == NULL || (v2->f0x15_8 & 0x20) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v8 = ((struct s_140003fc0_33 *)(*(ptr_u *)v6));
        *(uint32_u *)local_2ef4 = 8192;
        local_2ee0 = 0;
        local_2ef8 = 0;
        if (__builtin_expect(!!(v7->f0x8_8 != 0), 0)) {
            v9 = v8->f0x1448_64;
        } else {
            sub_1455db994();
            v9 = v8->f0x1448_64;
        }
    } else {
        v10 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint32_u *)local_2ef4 = 8192;
        local_2ee0 = 0;
        v9 = v10->f0x1448_64;
        local_2ef8 = 0;
    }
    if (v9 == 0) {
        local_2ef8 = 0;
    }
    VCALL(v3, 142)(v3, local_2e48, 0);
    VCALL(v3, 138)(v3, local_2e58, 0);
    v11 = sub_1403f1620(local_2e58, ((uint64_t)(local_2e48)), local_2ef4, &local_2efa, ((uint64_t)(&local_2ef9)), ((uint64_t)(&local_2ee0)), ((uint64_t)(&local_2ef8)));
    v12 = (void *)local_2ee0;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        if (local_2efa != 0) {
            *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v12, *(uint128_u *)(((char *)(v12)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            return ((uint64_t)local_2e48 & 0xffffffffffffff00) | 4;
        }
        if (5.0f > as_f32((uint32_t)v11) && local_2ef9 == 1) {
            *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v12, *(uint128_u *)(((char *)(v12)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            return ((uint64_t)local_2e48 & 0xffffffffffffff00) | 4;
        }
    }
    if ((uint8_t)sub_1403f0580(v3->f0x30_8, v3->f0x9c_32) != 0) {
        v13 = 1;
    } else if ((a1->f0xa2f_8 & 0x20) != 0) {
        v14 = sub_1403f4300(((struct class_1463ca1c0 *)(a1)), v3);
        v13 = (uint8_t)v14 ^ 1;
    } else {
        v13 = 0;
    }
    if (a1->f0x39c_32 == 0) {
        return 0;
    }
    *(ptr_u *)&local_2ef4[4] = a2;
    v15 = 0;
    for (;;) {
        v16 = *(uint32_u *)(a1->f0x3a0_64 + v15 * 144 + 56);
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) goto continue_b31;
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) goto continue_b31;
        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
        if (((v19 >> 17) & 0x3ff) != v16 >> 22) goto continue_b31;
        v20 = v18->f0x30_32;
        if ((v19 & v20) != v20) goto continue_b31;
        v21 = (void *)v18->f0x0_64;
        if (v21 == NULL) goto continue_b31;
        v22 = ((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32;
        if (*(uint8_t *)(((char *)(v22)) + 48) != 3) goto continue_b31;
        if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(v22))) != 0) goto continue_b31;
        if (v13 == 0) {
            if ((uint8_t)sub_1403f0740(a1, ((struct s_1400016d0_33 *)(v22)), v3, ((struct s_14019fcc0_41 *)(v5))) != 0) {
                local_2e78 = *(uint128_t *)(((char *)(v22)) + 112);
                sub_144dc3790(&local_2e78, local_2d28);
                v24 = *(ptr_u *)&local_2ef4[4];
                v23 = *(uint128_t *)local_2d28;
                v25 = 1;
                break;
            }
            if ((uint8_t)sub_1403f08c0(a1, ((struct s_1400016d0_33 *)(v22)), v3, ((struct s_14019fcc0_41 *)(v5))) != 0) {
                local_2e68 = *(uint128_t *)(((char *)(v22)) + 112);
                sub_144dc3790(&local_2e68, local_2d28);
                v23 = *(uint128_t *)local_2d28;
                v24 = *(ptr_u *)&local_2ef4[4];
                v25 = 5;
                break;
            }
        }
        if ((uint8_t)sub_1403f0b90(((struct s_140001440_32 *)(v22)), v3, v5) != 0) {
            local_2e88 = *(uint128_t *)(((char *)(v22)) + 112);
            sub_144dc3790(&local_2e88, local_2d28);
            v23 = *(uint128_t *)local_2d28;
            v24 = *(ptr_u *)&local_2ef4[4];
            v25 = 2;
            break;
        }
        if (*(uint8_t *)&g_149e39e50 != 1) goto continue_b31;
        v26 = *(uint128_t *)&g_149e39e30;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v26, 0)) & 7) == 0) goto continue_b31;
        v27 = ((struct s_1401b0df0_33 *)(*(ptr_u *)&g_14a9ec5b0));
        *(uint32_u *)&local_2d28[512] = 0;
        *(uint32_u *)&local_2d28[1032] = 0;
        *(uint32_u *)&local_2d28[1552] = 0;
        *(uint32_u *)&local_2d28[2072] = 0;
        *(uint32_u *)&local_2d28[2592] = 0;
        *(uint32_u *)&local_2d28[3112] = 0;
        *(uint32_u *)&local_2d28[3632] = 0;
        *(uint32_u *)&local_2d28[4152] = 0;
        *(uint32_u *)&local_2d28[4672] = 0;
        *(uint32_u *)&local_2d28[5192] = 0;
        *(uint32_u *)&local_2d28[6232] = 0;
        *(uint32_u *)&local_2d28[5712] = 0;
        *(uint32_u *)&local_2d28[6752] = 0;
        *(uint32_u *)&local_2d28[7272] = 0;
        *(uint32_u *)&local_2d28[7792] = 0;
        *(uint32_u *)&local_2d28[8312] = 0;
        *(uint32_u *)&local_2d28[8832] = 0;
        *(uint32_u *)&local_2d28[9352] = 0;
        *(uint32_u *)&local_2d28[9872] = 0;
        *(uint32_u *)&local_2d28[10392] = 0;
        *(uint32_u *)&local_2d28[10912] = 0;
        *(uint32_u *)&local_2d28[11432] = 0;
        *(v256_u *)&local_2e38[148] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2e38[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2e38[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2e38[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_2e38[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_2e38 = v256(0, 0, 0, 0);
        v28 = (struct s_144ef6ee0_0 *)v27->f0x18_64;
        *(uint128_u *)&local_2f48[40] = 0;
        sub_144ef6ee0(v28, v22, ((struct s_14000e2a0_40 *)(local_2e38)), local_2d80, ((uint64_t)(local_2d28)), *(uint64_u *)&local_2f48[40], *(uint64_u *)&local_2f48[48], 0);
        *(uint8_t *)&local_2ec8[29] = 0;
        local_2e98 = *(uint128_t *)(((char *)(v22)) + 112);
        sub_144dc3790(&local_2e98, local_2ed8);
        *(uint64_u *)&local_2ec8[16] = 0xbf80000040800000;
        *(uint32_u *)&local_2ec8[24] = 0x41f00000;
        v29 = sub_1403e8270(v3);
        v30 = *(uint32_u *)&local_2d28[512];
        *(uint8_t *)&local_2ec8[28] = v29;
        if (v30 <= 0) goto continue_b31;
        *(uint64_u *)&local_2ef4[12] = 0;
        for (;;) {
            v31 = *(ptr_u *)(local_2f48 + (*(uint64_u *)&local_2ef4[12] << 3) + 544);
            if (v31 != NULL) {
                local_2ea8 = *(uint128_t *)(((char *)(v31)) + 112);
                sub_144dc3790(&local_2ea8, local_2ec8);
                if (__builtin_expect(!!((uint8_t)sub_1403f1090(((struct s_14019fcc0_41 *)(v5)), v3, ((struct s_1403f1090_2 *)(local_2ed8))) != 0), 0)) {
                    *(uint128_t *)*(uint64_u *)&local_2ef4[4] = v26;
                    return 3;
                }
            }
            v32 = *(uint64_u *)&local_2ef4[12] + 1;
            *(uint64_u *)&local_2ef4[12] = v32;
            if (v32 >= (uint64_t)v30) break;
        }
    continue_b31:
        v15 = v15 + 1;
        if (v15 >= a1->f0x39c_32) {
            return 0;
        }
    }
    *(uint128_t *)v24 = v23;
    return v25;
}

int32_t sub_1403f0580(uint8_t a1, uint32_t a2)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_1403f0580_32 *v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_2c = 0;
    local_30 = 0;
    sub_144dc20d0(v1, &local_2c, &local_30, 0);
    v2 = local_2c;
    v3 = local_30;
    if (v2 >= v3) {
        return 0;
    }
    v4 = v2;
    v5 = 0;
    do {
        v6 = (struct s_1403f0580_32 *)sub_144eb7050(v1, v4);
        if (v6 == NULL) break;
        v7 = v6->f0xc_32;
        if (((uint8_t)v7 & 0x10) != 0) goto continue_b6;
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((v7 >> 17) & 1 || v6->f0x2b_8 < 2) {
            return v5;
        }
    continue_b6:
        v8 = v4 + 1;
        v4 = v8;
    } while ((uint32_t)v3 != v4);
    return 0;
}

void *sub_1403f0600(struct s_14525f2c0_0 *a1, void *a2, struct s_1403f0600_2 *a3)
{
    uint64_t v1, v2;
    struct s_1403f0600_33 *v3;
    uint8_t v4;

    v1 = *(uint64_u *)(sub_14525f2c0(a1, a2) + 208);
    if (v1 == 0) {
        v2 = (uint64_t)&g_146b34f10;
    } else {
        if (a3 == NULL) {
            return (void *)(v1 + 1408);
        }
        v3 = (struct s_1403f0600_33 *)a3->f0x20_64;
        if (v3 == NULL) {
            return (void *)(v1 + 1408);
        }
        v4 = a3->f0xfa_8;
        if ((uint8_t)(v4 - 12) < 3) {
            if ((int8_t)v3->f0x414_8 < 0) {
                return (void *)(v1 + 32);
            }
            return (void *)(v1 + 8);
        }
        if ((uint8_t)sub_144fc6490(v3->f0x5c_32) != 0) {
            return (void *)(v1 + 56);
        }
        if ((uint8_t)(v4 - 9) < 3) {
            if ((int8_t)v3->f0x408_8 < 0) {
                return (void *)(v1 + 1352);
            }
            return (void *)(v1 + 240);
        }
        if (__builtin_expect(!!(v4 == 2), 1)) {
            return (void *)(v1 + 880);
        }
        if (v4 == 8) {
            return (void *)(v1 + 464);
        }
        if (__builtin_expect(!!(v4 == 1), 0)) {
            return (void *)(v1 + 1384);
        }
        if (__builtin_expect(!!((uint8_t)(v4 - 7) < 2), 0)) {
            return (void *)(v1 + 1048);
        }
        if ((v3->f0x3da_8 & 0x1f) == 12) {
            return (void *)(v1 + 696);
        }
        if (__builtin_expect(!!(v4 > 6), 0)) {
            return (void *)(v1 + 1408);
        }
        if (__builtin_expect(!!((uint8_t)sub_1451bb750(a3->f0x9c_32) != 0), 0)) {
            return (void *)(v1 + 512);
        }
        if (v4 == 0) {
            return (void *)(v1 + 280);
        }
        v2 = v1 + 1408;
    }
    return (void *)v2;
}

int32_t sub_1403f0740(struct class_146404bd0 *a1, struct s_1403f0740_1 *a2, struct s_1403f0740_2 *a3, struct s_1403f1090_0 *a4)
{
    struct s_1403f0740_32 *v1;
    struct s_1403f0740_33 *v2;
    uint64_t v3;
    uint128_t v4, v5;
    uint32_t v6;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[46];

    if (__builtin_expect(!!((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 0, 0)))) != 4), 1)) {
        return 0;
    }
    if (sub_144dd7510(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((a1->f0xa2e_8 & 4) != 0) {
        return 0;
    }
    v1 = (struct s_1403f0740_32 *)sub_144fe39f0(a3->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v1->f0x90_64)), 557) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v1->f0x78_64)), 475) != 0) {
            return 0;
        }
    }
    v2 = (struct s_1403f0740_33 *)a1->f0x10_64;
    v3 = sub_144f3aef0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if ((uint32_t)sub_1450e52e0(((void *)(v3 + 16)), 158) != 0) {
            return 0;
        }
        v2 = (struct s_1403f0740_33 *)a1->f0x10_64;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v4 = sub_1451e9e50(v2->f0xf8_16, 8.1f, 12.0f, 0xed721079);
    *(uint8_t *)&local_68[45] = 0;
    v5 = local_78;
    *(uint128_t *)local_68 = v5;
    *(uint128_t *)&local_68[16] = v5;
    *(uint32_u *)&local_68[32] = 0x41000000;
    *(uint32_u *)&local_68[36] = v4;
    *(uint32_u *)&local_68[40] = 0x7f7fffff;
    *(uint8_t *)&local_68[44] = (uint8_t)sub_1403e8270(a3);
    v6 = (uint32_t)sub_1403f1090(a4, a3, ((struct s_1403f1090_2 *)(local_68)));
    return v6;
}

int32_t sub_1403f08c0(struct class_146404bd0 *a1, struct s_1403f08c0_1 *a2, struct s_1403f08c0_2 *a3, struct s_1403f1090_0 *a4)
{
    uint32_t v1, v2, v24;
    int32_t v3;
    void *v4;
    struct s_1403f08c0_32 *v5;
    uint64_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[46];

    if (__builtin_expect(!!(a1->f0x558_8 != 1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x559_8 != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x550_32 = v1;
        a1->f0x559_8 = 0;
        v2 = v1;
        v3 = v1;
    } else {
        v2 = a1->f0x550_32;
        v3 = *(uint32_u *)&g_14abbef40;
    }
    if ((int32_t)(v2 + a1->f0x554_32) <= v3) {
        return 0;
    }
    v4 = ((char *)((void *)a1)) + 1328;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 0, 0)))) != 4) {
        return 0;
    }
    if ((a1->f0xa2e_8 & 4) != 0) {
        return 0;
    }
    v5 = (struct s_1403f08c0_32 *)sub_144fe39f0(a3->f0x9c_32);
    if (v5 != NULL) {
        if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v5->f0x90_64)), 557) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v5->f0x78_64)), 475) != 0) {
            return 0;
        }
    }
    v6 = sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v6 != 0) {
        if ((uint32_t)sub_1450e52e0(((void *)(v6 + 16)), 158) != 0) {
            return 0;
        }
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_c8);
    local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_b8, &local_98);
    v7 = local_98;
    v8 = local_c8;
    v9 = v_fsub32x4(v8, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_fmul32x4(v13, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(rsqrtps(v12), v9)));
    if (!(0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
        v19 = v_fsub32x4(v7, v8);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(49.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
            v22 = sub_1451e9e50(*(uint16_u *)(a1->f0x10_64 + 248), 25.0f, 35.0f, 0x466490ee);
            v23 = local_c8;
            *(uint8_t *)&local_88[45] = 0;
            *(uint128_t *)local_88 = v23;
            *(uint128_t *)&local_88[16] = *(uint128_t *)v4;
            *(uint64_u *)&local_88[32] = 0xbf8000003f000000;
            *(uint32_u *)&local_88[40] = v22;
            *(uint8_t *)&local_88[44] = (uint8_t)sub_1403e8270(a3);
            v24 = (uint32_t)sub_1403f1090(a4, a3, ((struct s_1403f1090_2 *)(local_88)));
            return v24;
        }
    }
    return 0;
}

int8_t sub_1403f0b90(struct s_1403f0b90_0 *a1, struct s_1403f0b90_1 *a2, struct s_1403f0b90_2 *a3)
{
    struct s_1403f0b90_32 *v1;
    bool v2, v4;
    uint64_t v3, v19, v26, v30, v35, v38;
    uint32_t v5, v7, v8, v9, v11, v12, v18, v21, v22, v25, v28, v29, v32, v33, v41, v45, v49;
    struct s_1403f0b90_33 *v6;
    struct s_1403f0b90_37 *v10;
    void *v13, *v14, *v16, *v17, *v23, *v34;
    struct s_145454950_0 *v15;
    struct s_1403f0b90_38 *v20;
    struct s_1403f0b90_39 *v24;
    struct s_1403f0b90_40 *v27;
    struct s_1403f0b90_41 *v31;
    struct s_1403f0b90_34 *v36;
    struct s_1403f0b90_35 *v37;
    struct s_1403f0b90_36 *v39;
    int32_t v40;
    struct s_1403f0b90_42 *v42;
    struct s_1403f0b90_43 *v43;
    uint8_t v44;
    struct s_144e40a00_0 *v46;
    uint128_t v47, v48;
    uint8_t local_478[48];
    uint8_t local_448[16];
    uint8_t local_438[30];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint64_t local_3c8;

    v1 = (struct s_1403f0b90_32 *)sub_144f68b80(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0;
    } else {
        v3 = v1->f0xcc84_32;
    }
    if (__builtin_expect(!!((int32_t)v3 < (int32_t)a3->f0xc_32), 0)) {
        return 0;
    }
    v4 = (uint8_t)(a2->f0xfa_8 - 7) < 2;
    if (v4) {
        v5 = 0x40600000;
    } else {
        v6 = (struct s_1403f0b90_33 *)sub_140f4bce0(v3);
        if (v6 == NULL) {
            v5 = 0x41000000;
        } else {
            v5 = v6->f0x288_32;
        }
    }
    local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_3d8, &local_3e8);
    *(ptr_u *)&local_478[40] = a1;
    v7 = (uint32_t)sub_1403f1440(a1, &local_3c8, 110);
    if (__builtin_expect(!!(((v7 != 0) | v2) == 0), 0)) {
        v8 = v1->f0x5d50_32;
        if (v8 == 0x1ffff) {
            v9 = 0;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v9 = 0;
            } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v9 = 0;
            } else {
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    v9 = 0;
                } else {
                    v14 = ((char *)(v13)) + v11 * v10->f0x8_32;
                    local_3c8 = (uint64_t)v14;
                    v15 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(((char *)(v14)) + 156));
                    if (__builtin_expect(!!(v15 == NULL), 0)) {
                        v9 = 1;
                    } else {
                        sub_145454950(v15, ((struct s_140cac2c0_32 *)(local_448)));
                        v16 = *(ptr_u *)&local_448[8];
                        v17 = *(ptr_u *)local_438;
                        if (v16 == v17) {
                            v9 = 1;
                        } else {
                            do {
                                v18 = *(uint32_u *)v16;
                                v19 = (uint64_t)v18 & 0x1ffff;
                                if (v19 == 0x1ffff) goto continue_b26;
                                v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                                if (v20 == NULL) goto continue_b26;
                                v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                                if (((v21 >> 17) & 0x3ff) != v18 >> 22 || (v22 = v20->f0x30_32, (v21 & v22) != v22)) goto continue_b26;
                                v23 = (void *)v20->f0x0_64;
                                if (v23 == NULL) goto continue_b26;
                                *(ptr_u *)local_448 = v16;
                                v24 = ((struct s_1400016d0_33 *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32));
                                v9 = 1;
                                for (;;) {
                                    if (v24->f0x30_8 == 3) {
                                        if ((((int32_t)v9 < 109) & (uint8_t)sub_1400825f0(v24)) == 1) {
                                            *(ptr_u *)(local_478 + ((int64_t)(int32_t)v9 << 3) + 176) = v24;
                                            v9 = v9 + 1;
                                        }
                                    }
                                    v16 = ((char *)(v16)) + 4;
                                    for (;;) {
                                        if (v16 == v17) goto L_b7;
                                        v25 = *(uint32_u *)v16;
                                        v26 = (uint64_t)v25 & 0x1ffff;
                                        if (v26 != 0x1ffff) {
                                            v27 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                                            if (v27 != NULL) {
                                                v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                                                if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                                                    v29 = v27->f0x30_32;
                                                    if ((v28 & v29) != v29) {
                                                        v30 = 0;
                                                        goto continue_b40;
                                                    }
                                                    v30 = v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64;
                                                    goto continue_b40;
                                                }
                                            }
                                        }
                                        v30 = 0;
                                    continue_b40:
                                        if (v30 != 0) {
                                            if ((uint32_t)v26 == 0x1ffff) goto L_b7;
                                            v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                                            if (v31 == NULL) goto L_b7;
                                            v32 = *(uint32_u *)(v31->f0x28_64 + (v26 << 2));
                                            if (((v32 >> 17) & 0x3ff) != v25 >> 22) goto L_b7;
                                            v33 = v31->f0x30_32;
                                            if ((v32 & v33) != v33) goto L_b7;
                                            break;
                                        }
                                        v16 = ((char *)(v16)) + 4;
                                    }
                                    v34 = (void *)v31->f0x0_64;
                                    if (v34 == NULL) goto L_b7;
                                    v24 = ((struct s_1400016d0_33 *)(((char *)(v34)) + v31->f0x8_32 * (uint32_t)v26));
                                }
                            continue_b26:
                                v16 = ((char *)(v16)) + 4;
                            } while (v16 != v17);
                            v9 = 1;
                        }
                    }
                }
            }
        }
    } else {
        v9 = v7;
    }
L_b7:
    *(uint128_t *)local_448 = local_3e8;
    *(uint32_u *)&local_438[16] = v5;
    *(uint64_u *)&local_438[20] = 0x41f00000bf800000;
    *(uint8_t *)&local_438[28] = (uint8_t)sub_1403e8270(a2);
    *(uint8_t *)&local_438[29] = v4;
    if ((int32_t)v9 >= 1) {
        v35 = 0;
        do {
            v36 = ((struct s_140001440_32 *)(*(ptr_u *)(local_478 + (v35 << 3) + 176)));
            if (v36 == NULL) goto continue_b14;
            v37 = (struct s_1403f0b90_35 *)sub_144dd7540(v36->f0x9c_32);
            if (v37 == NULL || (v37->f0x10_8 & 0x20) == 0 || v37->f0x898_64 == 0) {
                local_408 = *(uint128_t *)(((char *)((void *)v36)) + 112);
                sub_144dc3790(&local_408, local_438);
                v38 = sub_1403f1090(((struct s_14019fcc0_41 *)(a3)), a2, ((struct s_1403f1090_2 *)(local_448)));
                if ((uint8_t)v38 != 0) {
                    return 1;
                }
            }
        continue_b14:
            v35 = v35 + 1;
        } while (v9 != v35);
    }
    v39 = (struct s_1403f0b90_36 *)sub_1454b91b0(((void *)(*(uint64_u *)&local_478[40])), 4);
    if (__builtin_expect(!!(v39 == NULL), 1)) {
        return 0;
    }
    v40 = v39->f0x2c_32;
    if (v40 < 1) {
        return 0;
    }
    v41 = 0;
    do {
        v42 = (struct s_1403f0b90_42 *)sub_1409a68c0(v39->f0x2c_32, ((void *)(v39->f0x30_64)), v41);
        if (v42 == NULL) goto continue_b58;
        v43 = (struct s_1403f0b90_43 *)sub_141637000(v42->f0x10_32);
        if (v43 == NULL) goto continue_b58;
        v44 = v43->f0xfa_8;
        if (v44 <= 11 && ((uint32_t)3682 >> ((uint32_t)v44 & 0x1f)) & 1) goto continue_b58;
        v45 = v43->f0x9c_32;
        if (sub_144eb3750(v45) == 0) goto continue_b58;
        v46 = (struct s_144e40a00_0 *)sub_1450bb780(v45);
        if (__builtin_expect(!!(v46 != NULL), 1)) {
            sub_144e40a00(v46, &local_3f8);
            v47 = local_3f8;
            v48 = v_fmul32x4(v47, v47);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > 100.0f) goto continue_b58;
        }
        local_418 = *(uint128_t *)(((char *)((void *)v43)) + 112);
        sub_144dc3790(&local_418, local_438);
        v38 = sub_1403f1090(((struct s_14019fcc0_41 *)(a3)), a2, ((struct s_1403f1090_2 *)(local_448)));
        if ((uint8_t)v38 != 0) {
            return 1;
        }
    continue_b58:
        v49 = v41 + 1;
        v41 = v49;
    } while ((uint32_t)v40 != v41);
    return 0;
}

int8_t sub_1403f1090(struct s_1403f1090_0 *a1, struct s_1403f1090_1 *a2, struct s_1403f1090_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v5, v6, v7, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v38, v40;
    void *v4;
    float v8, v12, v13, v34, v39;
    struct s_140ce54c0_0 *v36;
    uint64_t v37;
    uint8_t local_110[4];
    uint32_t local_10c;
    uint8_t local_108[112];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x9c_32;
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_1403f13e0(&local_68, &local_98, v1);
    v2 = local_68;
    v3 = v_fsub32x4(*(uint128_t *)a3, v2);
    if (__builtin_expect(!!(as_f32((uint32_t)(v_shuffle64x2(v3, v3, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 4.0f), 1)) {
        return 0;
    }
    v4 = ((char *)((void *)a3)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = v_fsub32x4(v2, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = a3->f0x28_f32;
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (0.0f > v8) {
        v8 = a1->f0x0_f32;
    }
    v11 = (uint128_t)as_u32(v8 * v8);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v12 = a1->f0x4_f32, v13 = a3->f0x24_f32, v14 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f), (uint128_t)as_u32(v12 * v12), (uint128_t)as_u32(v13 * v13)), (v_fcmp_uge32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        return 0;
    }
    v15 = v_fsub32x4(v5, v2);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(rsqrtps(v18), v15)), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = a1->f0x8_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v28) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v29 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(rsqrtps(v31), v3), v24), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v28) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v34 = a3->f0x20_f32;
    v35 = (uint128_t)as_u32(v34 * v34);
    if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v35, v35, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    if (a3->f0x2c_8 != 1) {
        return 0;
    }
    v36 = (struct s_140ce54c0_0 *)sub_14522be80(a2->f0x9c_32);
    *(uint16_u *)&local_108[48] = 0;
    *(uint64_u *)&local_108[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_108[60] = 0;
    *(uint8_t *)&local_108[32] = 0;
    *(uint64_u *)&local_108[36] = 0x2300000000;
    *(uint32_u *)&local_108[44] = 0;
    *(uint16_u *)&local_108[33] = 0;
    *(uint128_t *)&local_108[16] = 0;
    *(v256_u *)&local_108[80] = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a3->f0x2d_8 == 0), 1)) {
        local_78 = *(uint128_t *)v4;
        local_88 = *(uint128_t *)a3;
        v37 = sub_140ce54c0(v36, ((struct s_140005030_32 *)(&local_88)), ((struct s_140005030_32 *)(&local_78)), ((struct s_140ce54c0_3 *)(local_108)));
        if ((uint8_t)v37 != 0) {
            return 1;
        }
    }
    *(uint128_t *)local_108 = *(uint128_t *)v4;
    if ((uint8_t)sub_1451bc060(v36, ((struct s_14000bae0_2 *)(local_108)), 1) != 0) {
        sub_144fe3300(a2, &local_10c, local_110);
        v38 = v_fsub32x4(*(uint128_t *)&local_108[80], *(uint128_u *)v4);
        v39 = a3->f0x20_f32 + as_f32(local_10c);
        v40 = v_fmul32x4(v38, v38);
        return v39 * v39 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    }
    return 0;
}

void sub_1403f13e0(void *a1, void *a2, uint32_t a3)
{
    struct s_144e40a00_0 *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_48);
    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_t *)a1 = local_48;
    } else {
        sub_144e40a00(v1, &local_28);
        *(uint128_t *)a1 = v_fadd32x4(local_48, local_28);
    }
    return;
}

int32_t sub_1403f1440(void *a1, void *a2, int32_t a3)
{
    void *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v15;
    uint64_t v3, v9, v16;
    struct s_1403f1440_32 *v4;
    struct s_1403f1440_33 *v7;
    struct s_1403f1440_34 *v10;
    struct s_1403f1440_35 *v13;

    if (*(uint8_t *)&g_149999ff8 == 0) {
        return 0;
    }
    if (a3 < 1) {
        return 0;
    }
    v1 = (void *)&g_149999c80;
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((struct s_1403f1440_32 *)(*(ptr_u *)v1));
        if (v4 != NULL) {
            v5 = v4->f0x58_32;
            v6 = v4->f0x88_32;
            if (__builtin_expect(!!((uint8_t)sub_1403f15c0(v5, v6) != 0), 1)) {
                v7 = (struct s_1403f1440_33 *)sub_144fcdfb0(v6);
                if (v7 != NULL) {
                    v8 = v7->f0x2a78_32;
                    v9 = (uint64_t)v8 & 0x1ffff;
                    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
                        v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                        if (v10 != NULL) {
                            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                            if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                                v12 = v10->f0x30_32;
                                if ((v11 & v12) == v12) {
                                    if ((uint32_t)v9 * v10->f0x8_32 + v10->f0x0_64 == (uint64_t)a1) {
                                        if (v5 != 0x1ffff) {
                                            v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                            v14 = v5 & 0x1ffff;
                                            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                                            if ((~v15 & v13->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                                                v16 = v13->f0x0_64;
                                                if (v16 != 0) {
                                                    *(uint64_u *)(((char *)(a2)) + ((int64_t)(int32_t)v2 << 3)) = v16 + v14 * v13->f0x8_32;
                                                    v2 = v2 + 1;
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
        if (v3 > 108) {
            return v2;
        }
        v1 = ((char *)(v1)) + 8;
        v3 = v3 + 1;
    } while ((int32_t)v2 < a3);
    return v2;
}

int8_t sub_1403f15c0(uint32_t a1, uint32_t a2)
{
    struct s_1403f15c0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
    if ((~v2 & v1->f0x30_32) == 0) {
        if ((v2 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            if (v1->f0x0_64 != 0) {
                v3 = ((uint64_t)(sub_144fcdfb0(a2)));
                return v3 != 0;
            }
        }
    }
    return 0;
}

float sub_1403f1620(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v3, v6, v7, v11, v13, v18, v26, v28, v40, v41, v42, v43;
    struct s_1403f1620_32 *v2;
    uint64_t v4;
    void *v5, *v12, *v19, *v20, *v25, *v27, *v29, *v32;
    uint8_t v8, v10;
    float v9;
    uint128_t v14, v15, v16, v17, v21, v22, v23, v24, v30, v31, v33, v34, v35, v36, v37, v38, v39, v44,
        v45;
    uint8_t local_121;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint32_u *)a3;
    local_120 = a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 3.4028235e38f;
    }
    *(uint8_t *)a5 = 0;
    *(uint8_t *)a4 = 0;
    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a21b698));
    v3 = v2->f0xc_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x30_32;
        v4 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
            v7 = (uint32_t)v4 + 1;
            if (__builtin_expect(!!(v3 == v7), 0)) {
                v8 = 1;
                v9 = 3.4028235e38f;
                goto L_b25;
            }
            v4 = v7;
        }
    }
    if ((uint32_t)v4 != v3) {
        v9 = 3.4028235e38f;
        v10 = 1;
        v11 = v3;
        for (;;) {
            v12 = (void *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v4);
            if (*(uint8_t *)(((char *)(v12)) + 168) == 0) {
                v13 = *(uint32_u *)(((char *)(v12)) + 40);
                if ((*(uint32_u *)a3 & v13) != 0 && (*(uint32_u *)a7 & v13) == 0) {
                    sub_1403f1ac0(((struct s_1403f1ac0_0 *)(v12)), &local_f8, &local_108);
                    v14 = local_108;
                    v15 = *(uint128_t *)a1;
                    v16 = local_f8;
                    v17 = v_fcmp_ole32x4(v16, v15) & v_fcmp_ole32x4(v15, v14);
                    if ((~(uint8_t)movemask32x4(v17) & 7) == 0) {
                        v18 = *(uint32_u *)(((char *)(v12)) + 176);
                        local_121 = 1;
                        if (v18 == 0) {
                            *(uint8_t *)a4 = local_121;
                        } else {
                            v19 = *(ptr_u *)(((char *)(v12)) + 160);
                            if (v19 == NULL) {
                                if (v18 == 2) {
                                    v20 = *(ptr_u *)(((char *)(v12)) + 200);
                                    if (v20 == NULL) {
                                        return 3.4028235e38f;
                                    }
                                    local_121 = ((uint8_t (*)(FD_ANYARGS))VCALL(v20, 8))(v20, a1, v16, v17);
                                    *(uint8_t *)a4 = local_121;
                                }
                            } else {
                                local_d8 = *(uint128_t *)a1;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 22))(v19, &local_d8, v16, v17)   != 0) {
                                    *(uint8_t *)a4 = local_121;
                                }
                            }
                        }
                        v21 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(local_f8, local_108));
                        if (*(uint8_t *)a4 == 1) {
                            v15 = *(uint128_t *)a1;
                            break;
                        }
                        v22 = 0;
                    } else {
                        v21 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v16, v14));
                        if (*(uint8_t *)a4 == 1) break;
                        v23 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v16, v14), v_fsub32x4(v15, v21) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v24 = v_fmul32x4(v23, v23);
                        v22 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        if (!(10000.0f > as_f32((uint32_t)v22))) goto L_b17;
                    }
                    v25 = ((char *)(v12)) + 176;
                    v26 = *(uint32_u *)v25;
                    if (v26 != 0) {
                        v27 = *(ptr_u *)(((char *)(v12)) + 160);
                        if (v27 == NULL) {
                            v28 = v26;
                        } else {
                            local_e8 = *(uint128_t *)a1;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 27))(v27, &local_e8, &local_118)   != 0) goto L_1403f1a15;
                            v28 = *(uint32_u *)v25;
                        }
                        if (v28 != 2) goto L_b17;
                        v29 = *(ptr_u *)(((char *)(v12)) + 200);
                        if (v29 == NULL) goto L_b17;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 13))(v29, a1, &local_118)   == 0) goto L_b17;
                    L_1403f1a15:
                        v30 = v_fsub32x4(*(uint128_t *)a1, local_118);
                        v31 = v_fmul32x4(v30, v30);
                        v22 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    }
                L_b17:
                    if (v9 > as_f32((uint32_t)v22)) {
                        v32 = (void *)a6;
                        if (v32 != NULL) {
                            *(ptr_u *)v32 = v12;
                        }
                        v33 = v_fsub32x4(v21, *(uint128_u *)a1);
                        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        if (1e-6f > f32_max_x86(as_f32((uint32_t)(v36 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v36))) {
                            v37 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)local_120), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v10 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        } else {
                            v39 = v_fmul32x4(rsqrtps(v36), v_fmul32x4(v33, (uint128_t)*(uint64_u *)local_120));
                            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 0.5f;
                        }
                        v9 = as_f32((uint32_t)v22);
                    }
                    v11 = v2->f0xc_32;
                }
            }
            v40 = v4 + 1;
            v41 = v11 > v40 ? v11 : v40;
            v42 = v41 - 1;
            for (;;) {
                if (v42 == (uint32_t)v4) {
                    v4 = v41;
                    break;
                }
                v43 = (uint32_t)v4 + 1;
                if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v43 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                    v4 = v43;
                    break;
                }
                v4 = v43;
            }
            if ((uint32_t)v4 == v3) {
                v8 = v10 & 1;
                goto L_b25;
            }
        }
        v44 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v21, v15), *(uint128_u *)local_120), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        *(uint8_t *)a5 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        return 0.0f;
    }
    v8 = 1;
    v9 = 3.4028235e38f;
L_b25:
    *(uint8_t *)a5 = v8;
    *(uint8_t *)a4 = 1e-6f > f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9);
    return f32_sqrt(v9);
}

int32_t sub_1403f1ac0(struct s_1403f1ac0_0 *a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0xb0_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 != 2 && v1 != 0), 0)) {
        if (v1 == 1) {
            v3 = (void *)a1->f0xa0_64;
            if (v3 == NULL) {
                v2 = 0;
            } else {
                VCALL(v3, 12)(v3);
            }
        }
    } else {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    }
    return v2;
}

uint64_t sub_1403f1b10(struct class_146404bd0 *a1, struct s_1403f1b10_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7;
    struct s_1403f1b10_32 *v3;
    int64_t v8;
    uint8_t local_a8[144];

    sub_1403e9c10(a1, 0);
    v1 = a1->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    a1->f0x9e0_32 = 0;
                }
            }
        }
    }
    if ((a1->f0xd0_32 & 0xfe000000) != 0x12000000) {
        v6 = *(uint32_u *)&g_14abbef40 - 4000;
        a1->f0x9ac_32 = 4000;
        a1->f0x9b0_8 = 1;
        a1->f0x9a8_32 = v6;
    }
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        a1->f0xaec_32 = 0;
        if (a1->f0x420_32 != -1) {
            a1->f0x420_32 = 0xffffffff;
        }
    } else {
        sub_1403f2630(a1, ((struct class_1461bf888 *)(local_a8)), a2->f0x9c_32);
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_a8)));
        sub_141094af0(a1);
    }
    sub_1403e8780(a1);
    v7 = sub_1403f1e50(a1, a2);
    if ((uint8_t)v7 == 0) {
        a1->f0x7dc_8 = a1->f0x7dc_8 | 1;
        return v7;
    }
    if (__builtin_expect(!!((*(uint8_t *)(sub_14525f2c0(((struct class_1463ca1c0 *)(a1)), a2) + 250) & 1) == 0), 0)) {
        v8 = 0x7530;
    } else {
        v8 = f32_to_i64_trunc(f32_fma(f32_min_x86(f32_max_x86(f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14875f864 + *(uint32_u *)&g_14875f7d0 + *(uint32_u *)&g_14875f7cc + *(uint32_u *)&g_14875f860 + *(uint32_u *)&g_14875f7c8 + *(uint32_u *)&g_14875f85c), 0.05f, -0.25f), 0.0f), 1.0f), -15000.0f, 30000.0f));
    }
    v7 = ((uint64_t)(sub_1403f1ce0(a1, a2, v8)));
    a1->f0x7dc_8 = a1->f0x7dc_8 | 1;
    return v7;
}

void *sub_1403f1ce0(struct class_146404bd0 *a1, struct s_1403f1ce0_1 *a2, uint32_t a3)
{
    uint64_t r9;
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a3;
    v2 = (void *)sub_144e591d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (void *)sub_143436bb0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2);
        if (v2 == NULL) {
            return v2;
        }
        a2 = (struct s_1403f1ce0_1 *)__clobbered_rdx;
        r9 = __clobbered_r9;
    }
    if ((int8_t)a1->f0xb73_8 >= 0) {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        v4 = 0;
        return ((void *)(sub_1403f1d70(v2, v3, v1, v4)));
    }
    if (*(uint8_t *)&g_148764efa == 1) {
        if (a1->f0xb64_32 + 1 >= 2) {
            v1 = 0xea60;
        }
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        v1 = (uint32_t)v1;
        v4 = (r9 & 0xffffffffffffff00) | 1;
        return ((void *)(sub_1403f1d70(v2, v3, v1, v4)));
    }
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    v4 = 0;
    return ((void *)(sub_1403f1d70(v2, v3, v1, v4)));
}

uint64_t sub_1403f1d70(void *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = sub_1403f1df0(((struct s_140001830_35 *)(((char *)(a1)) + 32)), a2, a3, a4);
    if (a2 != 0) {
        v1 = sub_1403f1db0(a1);
        if (__builtin_expect(!!(a4 != 0), 0)) {
            return sub_1403f1fe0(a1);
        }
    }
    return v1;
}

int32_t sub_1403f1db0(void *a1)
{
    struct s_1403f1db0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab198));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 240))), v3, v2);
}

uint64_t sub_1403f1df0(struct s_1403f1df0_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3;
    bool v2;

    v1 = a1->f0x10_64;
    v2 = a3 != 5000;
    v3 = a2 | (((uint32_t)a4 << 8) | (((v2 ? a3 : (uint32_t)v1 >> 16) << 16) | (((uint64_t)(uint16_t)(v2 ? a3 : (uint32_t)(v1 >> 32)) << 32) | (v1 & 0xffff000000000000))));
    if (v1 != v3) {
        a1->f0x10_64 = v3;
    }
    return v1;
}

int8_t sub_1403f1e50(struct class_146404bd0 *a1, struct s_1403f1e50_1 *a2)
{
    struct s_145311e80_0 *v1;
    uint32_t v2;
    struct s_1403f1e50_32 *v3;
    struct s_1403f1e50_33 *v4;

    if (a2 == NULL) {
    L_b18:
        return 0;
    }
    if ((uint8_t)sub_140d48a10(a1->f0x224_32, a1->f0x7b8_64) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), a2, __noarg) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403f1f40(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403f1f90(a2) != 0) {
        return 0;
    }
    v1 = (struct s_145311e80_0 *)a1->f0xa10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_145311e80(v1) != 0) {
            return 0;
        }
    }
    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1403f1e50_32 *)sub_144db7b80(v2);
    if (v3 == NULL || (v3->f0x14_8 & 4) == 0) {
        if ((uint8_t)sub_144eb1320(v2) != 0) {
            return 0;
        }
        if (sub_140d4a2b0(a2, __noarg, __noarg) != 0) {
            return 0;
        }
        v4 = (struct s_1403f1e50_33 *)sub_144fab120(a2->f0x9c_32);
        if (v4 != NULL) {
            v4 = (struct s_1403f1e50_33 *)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x1e9_8);
            if ((uint8_t)(uint64_t)v4 != 0) goto L_b18;
        }
        return 1;
    }
    return 0;
}

int8_t sub_1403f1f40(struct s_1403f1f40_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        v1 = sub_1403f31e0();
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
        return sub_1403f6440(a1);
    }
    return 0;
}

int8_t sub_1403f1f90(struct s_1403f1f90_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) == 0) {
        return 0;
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        v3 = 1;
        if ((*(uint8_t *)(v2 + 75) & 2) != 0) {
            return v3;
        }
        if ((*(uint8_t *)(v2 + 215) & 2) != 0) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_1403f1fe0(void *a1)
{
    struct s_1403f1fe0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab198));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    return sub_145308500(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 240))), v3, v2);
}

uint64_t sub_1403f2020(struct s_1403f2020_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return ((uint64_t)(sub_144fc0990(a1->f0x24_32, ((void *)(a1->f0x28_64)), (uint8_t)((uint32_t)1 << (*(uint8_t *)a2 & 7)))));
}

void sub_1403f2080(struct class_146404bd0 *a1, struct s_1403f2080_1 *a2)
{
    uint32_t v1, v3, v4, v18, v20, v21, v29, v31, v32, v33, v34;
    struct s_1403f2080_32 *v2;
    void *v5, *v6, *v12, *v26, *v35;
    struct s_1403f2080_37 *v7;
    uint64_t v8, v9, v10, v11, v13, v14, v16, v22, v23, v27, v28;
    struct s_1403f2080_33 *v15;
    struct s_1403f2080_34 *v17;
    struct s_1403f2080_36 *v19;
    bool v24;
    struct s_1403f2080_39 *v25;
    struct s_1403f2080_38 *v30;
    struct s_1403f2080_40 *v36;
    struct s_140e464a0_0 *v37;
    uint8_t local_138[109];
    uint8_t local_c8[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x7f0_32;
    if (v1 == 0x1ffff) {
        a1->f0xa28_64 = a1->f0xa28_64 | 0x100004000;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            a1->f0xa28_64 = a1->f0xa28_64 | 0x100004000;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            a1->f0xa28_64 = a1->f0xa28_64 | 0x100004000;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                a1->f0xa28_64 = a1->f0xa28_64 | 0x100004000;
            } else {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                if ((uint8_t)sub_1420249d0(a1, v6) != 0) {
                    if ((a1->f0xca_8 & 1) != 0) {
                        v7 = (struct s_1403f2080_37 *)sub_140d4a2b0(a2, __noarg, __noarg);
                        if (__builtin_expect(!!(v7 == NULL), 1)) {
                            a1->f0xa2c_8 = a1->f0xa2c_8 | 1;
                            if (a1->f0x6ea_8 == 1) {
                                sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                            }
                            v8 = 6;
                            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v8);
                            sub_144ecf9b0();
                            return;
                        }
                        sub_14575ec70(a2, v7);
                        if (sub_144eb3750(v7->f0x9c_32) != (uint64_t)a2) {
                            v9 = 15;
                            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v9);
                            sub_144ecf9b0();
                            return;
                        }
                        if ((uint8_t)sub_140091fc0(a2, v7) == 0) {
                            v10 = 10;
                            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v10);
                            sub_144ecf9b0();
                            return;
                        }
                        v11 = 8;
                        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v11);
                        sub_144ecf9b0();
                        return;
                    }
                    v12 = ((char *)(v6)) + 156;
                    v13 = sub_144eb3780(*(uint32_u *)v12);
                    if (v13 == 0) {
                        a1->f0xa28_64 = a1->f0xa28_64 | 0x100004000;
                        if (a1->f0x6ea_8 != 1) {
                            v14 = 1;
                            goto L_b22;
                        }
                        sub_14192a320(((struct class_1463ca1c0 *)(a1)));
                        v14 = 1;
                        goto L_b22;
                    }
                    v15 = (struct s_1403f2080_33 *)sub_144da10f0(a2->f0x9c_32);
                    if (v15 == NULL) {
                        v16 = __clobbered_r8;
                    } else {
                        v17 = (struct s_1403f2080_34 *)sub_144f3ea40(((struct class_146628a10 *)(v15->f0x650_64)), 157);
                        if (v17 == NULL) {
                            v16 = __clobbered_r8;
                        } else {
                            sub_14344de50(a1);
                            if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 249) & 1) != 0) {
                                if (__builtin_expect(!!(2.0f > v17->f0x234_f32), 0)) {
                                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                    sub_144ecf9b0();
                                    return;
                                }
                            }
                            v18 = a1->f0x9e8_32;
                            if (__builtin_expect(!!(v18 == 0x1ffff), 0)) {
                                v16 = __clobbered_r8;
                            } else {
                                v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                                v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2));
                                v21 = ~v20 & v19->f0x30_32;
                                if (__builtin_expect(!!(v21 != 0), 0)) {
                                    v16 = v21;
                                } else {
                                    if ((v20 & 0x7fe0000) == (v18 & 0xfffe0000) && v19->f0x0_64 != 0) {
                                        v16 = v21;
                                        goto L_b53;
                                    }
                                    v16 = v21;
                                }
                            }
                            if (v17->f0x170_32 == 9) {
                                v22 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
                                v23 = ((uint64_t)(sub_144db6390(((void *)(v13 + 64)), 0)));
                                v24 = v23 == v22;
                                if (v24 || v23 == 0 || v23 == (uint64_t)a2) {
                                    if (v23 == (uint64_t)a2) {
                                        if ((uint8_t)sub_141556190(*(uint32_u *)v12) == 0) {
                                            *(ptr_u *)local_c8 = local_138;
                                            *(ptr_u *)&local_c8[8] = (void *)sub_14344df50;
                                            *(ptr_u *)local_138 = v6;
                                            *(ptr_u *)&local_138[8] = a2;
                                            *(ptr_u *)&local_c8[16] = (void *)sub_1408d04c0;
                                            *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
                                        }
                                    }
                                    v25 = (struct s_1403f2080_39 *)sub_14528e870(((struct class_1465a9410 *)(v13 + 280)), 0);
                                    if (__builtin_expect(!!(v25 == NULL), 1)) {
                                        v16 = __clobbered_r8;
                                        goto L_b53;
                                    }
                                    v26 = (void *)v25->f0x10_64;
                                    if (v24 || v26 == NULL || v26 == a2) {
                                        if (v26 != a2) {
                                            v16 = __clobbered_r8;
                                            goto L_b53;
                                        }
                                        if ((uint8_t)sub_141556190(*(uint32_u *)v12) != 0) {
                                            v16 = __clobbered_r8;
                                            goto L_b53;
                                        }
                                        *(ptr_u *)local_c8 = local_138;
                                        *(ptr_u *)&local_c8[8] = (void *)sub_14344df50;
                                        *(ptr_u *)local_138 = v6;
                                        *(ptr_u *)&local_c8[16] = (void *)sub_1408d04c0;
                                        *(ptr_u *)&local_138[8] = a2;
                                        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
                                        v16 = __clobbered_r8;
                                        goto L_b53;
                                    }
                                    a1->f0xa2c_8 = a1->f0xa2c_8 | 1;
                                    *(ptr_u *)local_138 = v6;
                                    *(ptr_u *)&local_138[8] = a2;
                                    *(ptr_u *)local_c8 = local_138;
                                    *(ptr_u *)&local_c8[8] = (void *)sub_14344df40;
                                    *(ptr_u *)&local_c8[16] = (void *)sub_1408d04c0;
                                    v27 = (uint64_t)sub_140004380;
                                    v28 = (uint64_t)local_c8;
                                } else {
                                    a1->f0xa2c_8 = a1->f0xa2c_8 | 1;
                                    *(ptr_u *)local_138 = v6;
                                    *(ptr_u *)&local_138[8] = a2;
                                    *(ptr_u *)local_c8 = local_138;
                                    *(ptr_u *)&local_c8[8] = (void *)sub_14344df40;
                                    *(ptr_u *)&local_c8[16] = (void *)sub_1408d04c0;
                                    v27 = (uint64_t)sub_140004380;
                                    v28 = (uint64_t)local_c8;
                                }
                                *(uint64_u *)(v28 + 24) = v27;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(v28)));
                                a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
                                v14 = 1;
                                goto L_b22;
                            }
                            if (a1->f0x6ea_8 == 1) {
                                v29 = a1->f0x6f0_32;
                                if (v29 != 0x1ffff) {
                                    v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
                                    v31 = v29 & 0x1ffff;
                                    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                                    if ((v29 ^ v32) > 0x1ffff) {
                                        v16 = v32;
                                    } else {
                                        v33 = v30->f0x30_32;
                                        v34 = v32 & v33;
                                        if (v34 != v33) {
                                            v16 = v34;
                                        } else {
                                            v35 = (void *)v30->f0x0_64;
                                            if (v35 == NULL) {
                                                v16 = v34;
                                            } else if (sub_1420b47b0(((struct s_1420b47b0_0 *)(((char *)(v35)) + v31 * v30->f0x8_32))) != 0) {
                                                v16 = __clobbered_r8;
                                            } else {
                                                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
                                                v16 = __clobbered_r8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b53:
                    if (a1->f0xd4_f32 > 10.0f && (uint8_t)(*(uint8_t *)(((char *)(v6)) + 250) - 9) <= 2) {
                        if ((uint8_t)sub_14062d540(a2->f0x9c_32, ((struct s_1400016d0_33 *)(v6)), (v16 & 0xffffffffffffff00) | 1, 0) == 0) {
                            v16 = __clobbered_r8;
                        } else {
                            v36 = ((struct s_1403f2080_40 *)(*(ptr_u *)(((char *)(v6)) + 32)));
                            if (v36 == NULL || (int8_t)v36->f0x408_8 >= 0) {
                                a1->f0xa33_8 = a1->f0xa33_8 | 0x10;
                                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                sub_144ecf9b0();
                                return;
                            }
                            v16 = __clobbered_r8;
                        }
                    }
                    sub_1403e5a60(a1, a2, v16);
                    v37 = (struct s_140e464a0_0 *)sub_144dd79f0(a2->f0x9c_32);
                    if (v37 == NULL) {
                        sub_144ecf9b0();
                        return;
                    }
                    sub_145071840(((struct s_1400ff690_0 *)(local_138)));
                    *(uint64_u *)&local_138[80] = 0x3f00000000000000;
                    *(uint64_u *)&local_138[88] = 0;
                    *(uint32_u *)&local_138[72] = 0x40400000;
                    *(uint8_t *)&local_138[96] = 0;
                    sub_145118560(((struct s_1401013c0_1 *)(local_138)));
                    *(uint64_u *)&local_138[64] = 0x3f33333341700000;
                    *(uint64_u *)&local_138[72] = 0x3f80000040400000;
                    *(uint16_u *)&local_138[96] = 256;
                    *(uint8_t *)&local_138[98] = 0;
                    *(uint8_t *)&local_138[108] = 1;
                    *(uint64_u *)&local_138[100] = 0x3f33333300000000;
                    sub_140401d60(a1, ((struct s_140401d60_1 *)(local_138)), 1);
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                    sub_140e464a0(v37, ((struct s_1404e9720_34 *)(local_138)), ((struct class_1461bf888 *)(local_c8)));
                    sub_144ecf9b0();
                    return;
                }
                a1->f0xa28_64 = a1->f0xa28_64 | 0x100004000;
            }
        }
    }
    v14 = 1;
L_b22:
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v14);
    sub_144ecf9b0();
    return;
}

void sub_1403f2630(struct class_146404bd0 *a1, struct class_1461bf888 *a2, uint64_t a3)
{
    struct s_144fa06b0_0 *v1;
    uint64_t v2, v3;
    struct s_14529f360_0 *v4;
    uint32_t v5;
    uint16_t v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    uint32_t local_83c;
    uint128_t local_838;
    uint8_t local_828[16];
    uint64_t local_818;
    uint8_t local_7a8[816];
    uint64_t local_468;
    uint8_t local_460[204];
    uint8_t local_388[864];

    v1 = (struct s_144fa06b0_0 *)a1->f0xa10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((uint64_t)(sub_145311e80(v1)));
        v3 = (uint32_t)a3;
        if ((uint8_t)v2 != 0) {
            v4 = (struct s_14529f360_0 *)sub_144dd79f0((uint32_t)a3);
            if (v4 == NULL) {
                ((struct class_1461bf888 *)(a2))->ctor_5(); return;
            }
            sub_144fa06a0(v1, local_828);
            ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_818))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 2408)), local_828);
            sub_140401cf0(((struct class_1463ca1c0 *)(a1)), &local_83c);
            v5 = local_83c;
            if (v5 != 0) {
                sub_140401e00(((struct s_140401e00_0 *)(&local_818)), v5);
            }
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
                sub_140402630(((struct s_1401bd0b0_0 *)(local_7a8)), 5, 0);
                sub_140402630(((struct s_1401bd0b0_0 *)(local_7a8)), 7, 0);
            }
            *(uint32_u *)&local_7a8[644] = 0x40a00000;
            *(uint8_t *)&local_7a8[653] = (uint8_t)(a1->f0x7b8_32 >> 14) & 1;
            *(ptr_u *)&local_7a8[808] = (void *)sub_1411edf10;
            *(uint32_u *)&local_460[32] = *(uint32_u *)&local_460[32] | 0x800002;
            *(uint32_u *)&local_460[200] = 0x41a00000;
            sub_1403f7920(a1, ((struct s_1403f7920_1 *)(&local_818)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(&local_818)));
            sub_140f20540(v4, a2, ((struct class_14641c458 *)(local_388)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
            local_818 = (uint64_t)&g_1466e1680;
            v6 = *(uint16_u *)&local_460[18];
            if (v6 != 0) {
                sub_140155e40(((void *)(*(uint64_u *)&local_460[8])), v6);
            }
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, local_460);
            }
            *(uint64_u *)local_460 = 0;
            v8 = (struct s_1450cb0e0_0 *)local_468;
            if (v8 == NULL) {
                return;
            }
            sub_1450cb0e0(v8, &local_468);
            return;
        }
        a3 = v3;
    }
    local_838 = *(uint128_t *)(((char *)((void *)a1)) + 960);
    sub_1403f7310(a1, a2, a3, &local_838);
    return;
}

void sub_1403f2820(struct class_146404bd0 *a1)
{
    void *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0xa28_8 = a1->f0xa28_8 & 0xfe;
    if ((uint8_t)sub_140d48a10(a1->f0x224_32, a1->f0x7b8_64) != 0) {
        v1 = (void *)sub_144e591d0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            sub_1403f1d70(v1, 0, 5000, 0);
        }
    }
    a1->f0xa2c_8 = a1->f0xa2c_8 & 0xfd;
    sub_144ecf9b0(); return;
}

void sub_1403f2890(struct class_146404bd0 *a1, struct s_1403f2890_1 *a2)
{
    uint64_t v1, v8, v16, v20, v21, v27, v51, v53, v62, v66, v69, v77;
    uint32_t v2, v4, v5, v7, v10, v11, v12, v14, v15, v17, v19, v23, v24, v25, v29, v31, v33, v34, v39,
        v41, v42, v43, v47, v49, v50, v56, v58, v60, v61, v63, v64, v65, v67, v68, v70, v73, v75, v76,
        v78;
    struct s_1403f2890_32 *v3;
    void *v6, *v35, *v44, *v54, *v59, *v83;
    struct s_1403f2890_33 *v9;
    struct s_1403f2890_52 *v13;
    struct s_1403f2890_51 *v18;
    struct s_1403f2890_37 *v22;
    struct s_1403f2890_38 *v26;
    struct s_145311e80_0 *v28;
    struct s_1403f2890_34 *v30;
    struct s_1403f2890_35 *v32;
    struct s_1403f2890_36 *v36;
    struct s_144fb8950_0 *v37;
    struct s_1403f2890_40 *v38;
    struct s_1403f2890_47 *v40;
    struct s_1403f2890_48 *v45;
    struct s_1403f2890_49 *v46;
    struct s_1403f2890_56 *v48;
    struct s_1403f2890_50 *v52;
    struct s_1403f2890_43 *v55;
    struct s_1403f2890_44 *v57;
    struct s_1403f2890_45 *v71;
    struct s_1403f2890_46 *v72;
    struct s_1403f2890_55 *v74;
    uint8_t v79, v80, v82;
    struct s_1403f2890_54 *v81;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_14344eac0(a1);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x9e8_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        if ((uint8_t)sub_1403ffbd0(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)), 0, 0xffffffff, 1, 1) != 0) {
                            v7 = a1->f0x9e8_32;
                            if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
                                v8 = 0;
                            } else {
                                v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                                v10 = v7 & 0x1ffff;
                                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                                if ((~v11 & v9->f0x30_32) != 0) {
                                    v8 = 0;
                                } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                                    v8 = 0;
                                } else {
                                    v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
                                }
                            }
                            v12 = a1->f0x7f0_32;
                            if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
                                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                                v14 = v12 & 0x1ffff;
                                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                                if ((~v15 & v13->f0x30_32) != 0) {
                                    v16 = 0;
                                } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                                    v16 = 0;
                                } else {
                                    v16 = v14 * v13->f0x8_32 + v13->f0x0_64;
                                }
                            } else {
                                v16 = 0;
                            }
                            if (__builtin_expect(!!(v16 != v8), 1)) {
                                if (v8 == 0) {
                                    v17 = 0x1ffff;
                                } else {
                                    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                    v19 = (uint32_t)((v8 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                                    v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                                }
                                a1->f0x7f0_32 = v17;
                            } else {
                                v17 = v12;
                            }
                            if (!(v17 == 0x1ffff)) {
                                v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                                v23 = v17 & 0x1ffff;
                                v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                                v25 = ~v24 & v22->f0x30_32;
                                v20 = sub_144e58980(a2->f0x9c_32);
                                if (v25 != 0) {
                                    v21 = 0;
                                } else if ((v24 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                                    v21 = 0;
                                } else {
                                    v21 = v23 * v22->f0x8_32 + v22->f0x0_64;
                                }
                            } else {
                                v20 = sub_144e58980(a2->f0x9c_32);
                                v21 = 0;
                            }
                            if (v20 == v21) {
                                v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
                                if (sub_144eb3750(*(uint32_u *)(v26->f0x0_64 + (v17 & 0x1ffff) * v26->f0x8_32 + 156)) == (uint64_t)a2) {
                                    v27 = 10;
                                    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                                    sub_144ecf9b0(); return;
                                }
                                v27 = 15;
                                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                                sub_144ecf9b0(); return;
                            }
                            if (v20 == 0) {
                                v27 = 9;
                                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                                sub_144ecf9b0(); return;
                            }
                            v27 = 4;
                            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                            sub_144ecf9b0(); return;
                        }
                        a1->f0x9e8_32 = 0x1ffff;
                    }
                }
            }
        }
        v28 = (struct s_145311e80_0 *)a1->f0xa10_64;
        if (v28 != NULL) {
            if ((uint8_t)sub_145311e80(v28) != 0) {
                v27 = 6;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                sub_144ecf9b0(); return;
            }
        }
        v29 = a2->f0x9c_32;
        v30 = (struct s_1403f2890_34 *)sub_144f03110(v29);
        if (v30 != NULL) {
            v31 = v30->f0x50_32;
            if (v31 != 0x1ffff) {
                v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v33 = v31 & 0x1ffff;
                v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                if ((~v34 & v32->f0x30_32) == 0) {
                    if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                        v35 = (void *)v32->f0x0_64;
                        if (v35 != NULL) {
                            if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v35)) + v33 * v32->f0x8_32 + 156)) == 0) goto L_b23;
                            if ((a1->f0xa29_8 & 0x10) != 0 || (a1->f0x7bc_8 & 0x10) != 0) goto L_b23;
                            v27 = 31;
                            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                            sub_144ecf9b0(); return;
                        }
                    }
                }
            }
            if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - v30->f0x58_32 < 2000), 0)) {
                v27 = 6;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                sub_144ecf9b0(); return;
            }
        }
    L_b23:
        if ((int8_t)a1->f0x7bd_8 < 0) {
            v27 = 13;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
            sub_144ecf9b0(); return;
        }
        v36 = (struct s_1403f2890_36 *)sub_144dd7540(v29);
        if ((uint8_t)sub_1404077b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xa30_64) != 0 && (v36 == NULL || (v36->f0x10_8 & 0x20) == 0 || v36->f0x898_64 == 0)) {
            v27 = 13;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1403e5bc0(a1) != 0) {
            if (v36 == NULL || (v36->f0x10_8 & 0x20) == 0) {
                v27 = 14;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                sub_144ecf9b0(); return;
            }
            if (v36->f0x898_64 != 0) {
                v27 = 15;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                sub_144ecf9b0(); return;
            }
            v27 = 14;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1403eabe0(((struct class_1463ca1c0 *)(a1)), a2) != 0) {
            v27 = 28;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_142023bc0(a1) != 0) {
            v27 = 40;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1411ccac0(((struct class_1463ca1c0 *)(a1))) != 0) {
            v27 = 39;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
            sub_144ecf9b0(); return;
        }
        if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 253) & 0x10) == 0) {
            v37 = (struct s_144fb8950_0 *)sub_144fab120(a2->f0x9c_32);
            if (v37 != NULL) {
                if ((uint8_t)sub_140905200(v37) != 0) {
                    v27 = 30;
                    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                    sub_144ecf9b0(); return;
                }
            }
        }
        if ((uint8_t)sub_1403e6c00(a2, __noarg, __noarg) != 0) {
            v38 = (struct s_1403f2890_40 *)sub_140d4a2b0(a2, __noarg, __noarg);
            if (v38 != NULL) {
                if ((uint8_t)sub_14003eee0(v38->f0x9c_32, a2) != 0) goto L_b64;
            }
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            if ((uint8_t)sub_1403e57c0(a1, __noarg, __noarg) != 0) {
                sub_144ecf9b0(); return;
            }
        }
    L_b64:
        if ((a1->f0xd0_32 & 0xfe000000) != 0x24000000 && (a1->f0x7b8_64 & 0x40004000000) == 0x40000000000) {
            v27 = 18;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
            sub_144ecf9b0(); return;
        }
        if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 254) & 4) != 0 && a1->f0x6ea_8 == 1) {
            v39 = a1->f0x6f0_32;
            if (__builtin_expect(!!(v39 != 0x1ffff), 0)) {
                v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
                v41 = v39 & 0x1ffff;
                v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                if ((v39 ^ v42) <= 0x1ffff) {
                    v43 = v40->f0x30_32;
                    if ((v42 & v43) == v43) {
                        v44 = (void *)v40->f0x0_64;
                        if (v44 != NULL) {
                            v45 = (struct s_1403f2890_48 *)sub_1420b47b0(((struct s_1420b47b0_0 *)(((char *)(v44)) + v41 * v40->f0x8_32)));
                            if (v45 == NULL) {
                                v27 = 7;
                                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                                sub_144ecf9b0(); return;
                            }
                            v46 = (struct s_1403f2890_49 *)sub_144eb0080(v45->f0x9c_32);
                            if (v46 != NULL) {
                                if ((uint8_t)sub_145926d10(((struct s_14003eee0_32 *)(v46->f0x58_64))) != 0) {
                                    v27 = 7;
                                    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                                    sub_144ecf9b0(); return;
                                }
                            }
                            v47 = a1->f0x7f0_32;
                            if (v47 != 0x1ffff) {
                                v48 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v49 = v47 & 0x1ffff;
                                v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
                                if ((~v50 & v48->f0x30_32) != 0) {
                                    v51 = 0;
                                } else if ((v50 & 0x7fe0000) != (v47 & 0xfffe0000)) {
                                    v51 = 0;
                                } else {
                                    v51 = v49 * v48->f0x8_32 + v48->f0x0_64;
                                }
                            } else {
                                v51 = 0;
                            }
                            if (v51 == (uint64_t)v45) {
                                v27 = 9;
                                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                                sub_144ecf9b0(); return;
                            }
                            v52 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v53 = v52->f0x8_32;
                            v54 = ((char *)((void *)v45)) - v52->f0x0_64;
                            goto L_b119;
                        }
                    }
                }
            }
        }
        v55 = (struct s_1403f2890_43 *)sub_14040c5e0(a2->f0x9c_32);
        if (v55 != NULL) {
            v56 = v55->f0x804_32;
            if (v56 != 0x1ffff) {
                v57 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v58 = v56 & 0x1ffff;
                v59 = (void *)v57->f0x28_64;
                v60 = v57->f0x30_32;
                v61 = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v58 << 2));
                if ((~v61 & v60) == 0) {
                    if ((v61 & 0x7fe0000) == (v56 & 0xfffe0000)) {
                        v62 = v57->f0x0_64;
                        if (v62 != 0) {
                            v63 = v57->f0x8_32;
                            v64 = a1->f0x7f0_32;
                            v65 = v58 * v63;
                            v66 = v62 + v65;
                            if (v64 != 0x1ffff) {
                                v67 = v64 & 0x1ffff;
                                v68 = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v67 << 2));
                                if ((~v68 & v60) != 0) {
                                    v69 = 0;
                                } else if ((v68 & 0x7fe0000) != (v64 & 0xfffe0000)) {
                                    v69 = 0;
                                } else {
                                    v69 = v62 + v67 * v63;
                                }
                            } else {
                                v69 = 0;
                            }
                            if (v69 != v66) {
                                v70 = (v65 / v63) & 0x1ffff;
                                a1->f0x7f0_32 = (*(uint32_u *)(((char *)(v59)) + ((uint64_t)v70 << 2)) & 0xfffe0000) | v70;
                            }
                            v55->f0x804_32 = 0x1ffff;
                            v27 = 9;
                            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
                            sub_144ecf9b0(); return;
                        }
                    }
                }
            }
        }
        v71 = (struct s_1403f2890_45 *)sub_1419e69e0(((struct s_1419e69e0_0 *)(a1)), a2);
        if (v71 == NULL) goto L_b102;
        v72 = (struct s_1403f2890_46 *)sub_144eb0080(v71->f0x9c_32);
        if (v72 != NULL) {
            if ((uint8_t)sub_145926d10(((struct s_14003eee0_32 *)(v72->f0x58_64))) != 0) goto L_b102;
        }
        v73 = a1->f0x7f0_32;
        if (__builtin_expect(!!(v73 != 0x1ffff), 0)) {
            v74 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v75 = v73 & 0x1ffff;
            v76 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2));
            if ((~v76 & v74->f0x30_32) != 0) {
                v77 = 0;
            } else if ((v76 & 0x7fe0000) != (v73 & 0xfffe0000)) {
                v77 = 0;
            } else {
                v77 = v75 * v74->f0x8_32 + v74->f0x0_64;
            }
        } else {
            v77 = 0;
        }
        if (v77 == (uint64_t)v71) {
            v27 = 9;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
            sub_144ecf9b0(); return;
        }
        v52 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v53 = v52->f0x8_32;
        v54 = ((char *)((void *)v71)) - v52->f0x0_64;
    L_b119:
        v78 = (uint32_t)((uint64_t)v54 / v53) & 0x1ffff;
        a1->f0x7f0_32 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v78 << 2)) & 0xfffe0000) | v78;
        v27 = 9;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
        sub_144ecf9b0(); return;
    }
L_b102:
    if ((a1->f0xa2a_8 & 8) != 0) {
        v79 = (uint8_t)sub_1411ccaf0(((struct class_1463ca1c0 *)(a1)));
        sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), ((uint32_t)(v79 ^ 1) << 12) | 0x800, 0, 5000, 0, 0, 1);
        if (a1->f0xaa4_32 != 3) {
            sub_144ecf9b0(); return;
        }
        if (v79 == 0) {
            v27 = 44;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
            sub_144ecf9b0(); return;
        }
        a1->f0xa33_8 = a1->f0xa33_8 | 8;
        v27 = 38;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
        sub_144ecf9b0(); return;
    }
    v80 = (*(uint32_u *)(sub_140d48a30(a1->f0x224_32) + 96) >> 8) & 1;
    sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), 0x17bef, 0, (a1->f0xa28_64 >> 62) & 1 ? (uint32_t)6000 : 3000, v80, 0, (uint8_t)v1);
    if (__builtin_expect(!!(((a1->f0xaa4_32 != 3) | ((uint8_t)v1 ^ 1)) != 0), 0)) {
        sub_144ecf9b0(); return;
    }
    a1->f0xa32_8 = a1->f0xa32_8 | 1;
    v81 = (struct s_1403f2890_54 *)sub_140d4a300(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v81 != NULL), 0)) {
        v82 = v81->f0x424_8;
        if ((uint8_t)sub_1410ec3c0((uint16_t)v81->f0x1a4_32, ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v82) == 0 && ((((v82 & 2) == 0) | ~v82) & 1) == 0) {
            v83 = ((char *)((void *)a1)) + 264;
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, local_48);
            sub_1458d2ad0(((struct s_140341340_1 *)(v83)), local_48);
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_1403e5c10(a2) == 0) {
        v27 = 6;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
        sub_144ecf9b0(); return;
    }
    v27 = 14;
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v27);
    sub_144ecf9b0(); return;
}

int8_t sub_1403f31e0(void)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(uint32_u *)&g_1478b1b18;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_144dc06c0(v1);
        v3 = (uint32_t)v2 < 0x2711;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1403f3210(struct s_1403f3210_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1403f3210_32 *v3;
    uint32_t local_1c;

    v1 = sub_140674cd0(a1->f0x7d0_32, ((void *)(a1->f0x7d8_64)), 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    v3 = (struct s_1403f3210_32 *)sub_140b0a390(a1, 0);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((v3->f0xe0_8 & 0x20) != 0) {
            return v2;
        }
        sub_1412668b0(v3->f0x150_64, &local_1c);
        if ((~v3->f0x178_32 & local_1c) == 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_1403f3290(struct class_146404bd0 *a1, struct s_1403f3290_1 *a2, struct s_1403f3290_2 *a3, void *a4, uint8_t a5)
{
    struct s_1403f3290_32 *v1;
    uint32_t v2, v7, v19, v20, v22, v31, v34, v35, v37, v38, v39;
    uint8_t v3, v8, v11, v15, v17, v23, v33;
    struct s_1403f3290_2 *v4;
    uint64_t v5, v6, v9, v10, v14, v16, v18, v24, v42;
    float v12, v28, v29, v30;
    uint128_t v13, v25, v27, v44;
    struct s_1403f3290_36 *v21;
    struct s_1403f3290_34 *v26;
    struct s_1403f3290_35 *v32;
    struct s_1403f3290_37 *v36;
    void *v40;
    bool v41, v43;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1403f3290_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 2;
    } else {
        v3 = a5;
        local_80 = (uint64_t)a4;
        if (a3 == NULL) {
            if (__builtin_expect(!!(v3 == 0), 0)) {
                return 104;
            }
        } else {
            v4 = a3->f0x30_8 == 3 ? a3 : NULL;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                return 104;
            }
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = ((uint64_t)(sub_145282ce0(v4, 1, 0, 0)));
                if (v5 != 0) {
                    v2 = ((uint64_t)(sub_145282ce0(v1, 1, 0, 0))) == v5 ? (uint32_t)60 : 116;
                    return v2;
                }
            }
        }
        v6 = sub_1403e7de0(a1->f0x328_32, a2);
        v7 = v1->f0x9c_32;
        if (sub_144e59150(v7) == 0) {
            v8 = 0;
        } else {
            v8 = (uint8_t)sub_1415b2d70(v7, v1->f0xf8_16);
        }
        v9 = sub_144e2dfb0(v7);
        v10 = sub_1413f7f50(a2->f0x9c_32, 1);
        v11 = (uint8_t)sub_1403e7e20(a1->f0x328_32, a2);
        if (((uint8_t)v6 | v11) == 1) {
            if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
                v12 = a1->f0xa64_f32;
                ((void (*)(FD_ANYARGS))sub_1403fe020)(v1->f0xf8_16,   &v13);
                if (as_f32((uint32_t)v13) + -2.5f > v12) {
                    return 98;
                }
                if ((v8 & (uint8_t)v9) == 1) {
                    v14 = sub_144ef6280(v1->f0x9c_32);
                    if (__builtin_expect(!!(v14 != 0), 1)) {
                        if ((*(uint8_t *)(v14 + 56) & 0x20) != 0) {
                            v15 = 1;
                        } else {
                            v15 = (*(uint8_t *)(v14 + 196) & 0x20) >> 5;
                        }
                        if (((uint8_t)v10 & v15) != 0) {
                            return 119;
                        }
                    }
                }
            }
            v16 = a1->f0xa28_64;
            if ((v16 >> 38) & 1) {
                return 98;
            }
            v17 = a2->f0xfa_8;
            if (v17 > 8) {
                v18 = __clobbered_r8;
            } else {
                if (((uint32_t)388 >> ((uint32_t)v17 & 0x1f)) & 1) {
                    return 98;
                }
                v18 = 388;
            }
            if ((v16 >> 39) & 1) {
                v19 = (uint32_t)sub_143437b50(a1, v1, ((struct s_1400016d0_33 *)(sub_140d4a2b0(v1, __noarg, v18))));
                if (v19 == 2) {
                    return 96;
                }
                if (v19 == 1) {
                    return 97;
                }
            }
            if ((uint8_t)v9 != 0) {
                return 105;
            }
        }
        v20 = a2->f0x9c_32;
        if ((uint8_t)sub_14510e7b0(v20) != 0) {
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            if (__builtin_expect(!!((uint8_t)sub_143411a40(&local_78, a2) != 0), 0)) {
                return 63;
            }
            if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) == 0) {
                v21 = (struct s_1403f3290_36 *)sub_145234970(a2, 0, 0);
                if (v21 == NULL) {
                    v21 = (struct s_1403f3290_36 *)sub_140114460(v20);
                    if (v21 == NULL) {
                        return 64;
                    }
                }
                v22 = v21->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)sub_144db7b20(v22) != 0), 1)) {
                    return 65;
                }
                if ((uint8_t)sub_144eb1320(v22) != 0) {
                    return 65;
                }
                if (sub_144e63d10(v22) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_14342e860(v21, a2, __noarg, __noarg) == 0), 1)) {
                        return 66;
                    }
                }
                return 117;
            }
        }
        if ((uint8_t)v9 == 0) {
            v23 = a2->f0xfa_8;
            if (v23 <= 8 && ((uint32_t)388 >> ((uint32_t)v23 & 0x1f)) & 1) {
                return 3;
            }
            if ((uint8_t)sub_140512e20(*(uint32_u *)(a2->f0x20_64 + 92)) == 0) {
                v24 = ((uint64_t)(sub_144db6340(v20)));
                if (v24 == 0) {
                    return 67;
                }
                if ((uint8_t)sub_1401a2a90(((void *)(v24 + 1664)), 0xabe4d46) == 0) {
                    return 67;
                }
            }
            v2 = 3;
        } else {
            sub_144fe3470(&local_68, a2, 0);
            v25 = local_68;
            v26 = (struct s_1403f3290_34 *)local_80;
            v27 = v_fmul32x4(v25, v25);
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = as_f32(rsqrtss(as_u32(v28)));
            v30 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32)));
            if (v26 == NULL) {
                if ((v11 | !(2.0f > v30)) != 0) {
                    return 106;
                }
            } else {
                v31 = v26->f0x9c_32;
                v32 = (struct s_1403f3290_35 *)sub_144dd7540(v31);
                if (v32 == NULL) {
                    v33 = !(2.0f > v30);
                } else {
                    if (!(2.0f > v30)) {
                        v34 = v31;
                        goto L_b61;
                    }
                    v33 = (v32->f0x12_8 & 0x20) == 0;
                }
                if (__builtin_expect(!!((v11 | v33) != 0), 0)) {
                    v34 = v31;
                    goto L_b61;
                }
            }
            if (a1->f0x6ea_8 != 1) {
                return 61;
            }
            v35 = a1->f0x6f0_32;
            if (v35 == 0x1ffff) {
                return 61;
            }
            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
            v37 = v35 & 0x1ffff;
            v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
            if ((v35 ^ v38) > 0x1ffff) {
                return 61;
            }
            v39 = v36->f0x30_32;
            if ((v38 & v39) != v39) {
                return 61;
            }
            v40 = (void *)v36->f0x0_64;
            if (v40 == NULL) {
                return 61;
            }
            v41 = sub_1420b47b0(((struct s_1420b47b0_0 *)(((char *)(v40)) + v37 * v36->f0x8_32))) == 0;
            v2 = v41 ? (uint32_t)61 : 106;
            if (local_80 == 0 || v41) {
                return v2;
            }
            v34 = *(uint32_u *)(local_80 + 156);
        L_b61:
            if ((uint8_t)sub_144db7b20(v34) == 0) {
                v42 = sub_144eb1320(v34);
                v43 = !(2.0f > v30);
                if ((v43 | (uint8_t)v42) != 0) {
                    return (uint8_t)v42 == 0 ? 106 : (v43 ? (uint32_t)106 : 62);
                }
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1403ef060)(v1, a2, 106)   != 0) {
                    if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 249) & 1) != 0) {
                        ((void (*)(FD_ANYARGS))sub_145d58e60)(*(uint32_u *)(local_80 + 156),   &v44);
                        if (as_f32((uint32_t)v44) >= 4.0f) {
                            return 68;
                        }
                    }
                }
            } else if (2.0f > v30) {
                return 62;
            }
            v2 = 106;
        }
    }
    return v2;
}

void sub_1403f3830(struct s_1403f3830_0 *a1)
{
    struct s_1403f3830_32 *v1;
    struct s_1403f3830_33 *v2;
    uint64_t v3, v20, v22, v23;
    float v4, v5, v12, v13, v14, v16;
    bool v6;
    uint128_t v7, v8, v9, v10, v11, v15, v17;
    struct s_1405bd7f0_0 *v18;
    void *v19, *v21;
    uint128_t local_558;
    uint8_t local_548[20];
    uint8_t local_528[164];
    uint8_t local_478[144];
    uint8_t local_3e8[20];
    uint8_t local_3c8[224];

    v1 = (struct s_1403f3830_32 *)a1->f0x10_64;
    v2 = (struct s_1403f3830_33 *)sub_140d48a30(a1->f0x224_32);
    v3 = ((uint64_t)(((struct class_1466315c0 *)((struct class_1466315c0 *)a1))->vf27()));
    v4 = v2->f0x1c_f32;
    v5 = f32_fma(v2->f0x20_f32 - v4, *(float_u *)v3, v4);
    v6 = !(v5 >= 0.0f);
    if (v6) {
        v7 = 0;
    } else {
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 1248);
        v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 848), v8);
        v10 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
        v7 = atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
        if (v5 > 0.0f) {
            local_558 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_558, local_3e8);
            v11 = v_fsub32x4(v8, *(uint128_u *)local_3e8);
            v12 = f32_fma(as_f32((uint32_t)v11), as_f32((uint32_t)v10), -(as_f32((uint32_t)v9) * as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))));
            v13 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v12) & 0x3f800000)), v5 * 0.017453292f, as_f32((uint32_t)v7));
            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v15 = fmodf(v14 + v13, 6.2831855f);
            v16 = as_f32((uint32_t)v15) - v14;
            v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), (uint128_t)as_u32(v13), v17), v17);
        }
    }
    v18 = (struct s_1405bd7f0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v18 == NULL), 1)) {
        return;
    }
    v19 = ((char *)((void *)a1)) + 992;
    if (__builtin_expect(!!((uint8_t)sub_1407fb410(v18, ((struct class_1461bf888 *)(v19))) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0), 0)) {
            if (v6) {
                return;
            }
            ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_548))->ctor(v7, 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3e8))->ctor_8(((struct s_140003340_34 *)(local_548)), 0xffffffff);
            sub_140f20540(v18, ((struct class_1461bf888 *)(local_478)), ((struct class_14641c458 *)(local_3e8)));
            sub_140f20b70(((struct class_1461bf888 *)(v19)), ((struct class_1461bf888 *)(local_478)));
            v20 = (uint64_t)local_3e8;
        } else {
            v21 = ((char *)((void *)a1)) + 768;
            *(ptr_u *)local_548 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_528)));
            *(ptr_u *)local_548 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_548[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_528)));
            v22 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_528[112] = 0;
            *(uint64_u *)&local_528[136] = v22;
            *(uint64_u *)&local_528[120] = 0;
            *(uint32_u *)&local_528[160] = 0xbf800000;
            *(uint32_u *)&local_528[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_548)), 0);
            sub_1405bd790(((struct class_1466e16d8 *)(local_548)), ((struct s_1401013c0_1 *)(v21)));
            sub_14087ac80(((struct class_1466e16d8 *)(local_548)), 0);
            sub_14092a020(((struct class_1466e16d8 *)(local_548)), 0.8f);
            ((struct class_1466e16e8 *)(local_548))->sub_1403f4270(0.2f);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3e8))->ctor_8(((struct s_140003340_34 *)(local_548)), 0xffffffff);
            sub_140f20540(v18, ((struct class_1461bf888 *)(local_478)), ((struct class_14641c458 *)(local_3e8)));
            sub_140f20b70(((struct class_1461bf888 *)(v19)), ((struct class_1461bf888 *)(local_478)));
            v20 = (uint64_t)local_3e8;
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)v20))->dtor();
    } else {
        if (__builtin_expect(!!(v6), 1)) {
            return;
        }
        if ((uint32_t)sub_141059680(v18, ((struct class_1461bf888 *)(v19))) == 5) {
            *(ptr_u *)local_3e8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_3c8)));
            *(ptr_u *)local_3e8 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_3c8[176] = 0;
            *(uint32_u *)&local_3c8[180] = 0x3f800000;
            *(uint8_t *)&local_3c8[192] = 0;
            *(uint64_u *)&local_3c8[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_3c8[216] = 0x4234000041a00000;
            *(uint32_u *)&local_3e8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_3c8)));
            v23 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_3c8[112] = 0;
            *(uint64_u *)&local_3c8[136] = v23;
            *(uint64_u *)&local_3c8[120] = 0;
            *(uint32_u *)&local_3c8[160] = 0xbf800000;
            *(uint32_u *)&local_3c8[152] = 0;
            *(uint8_t *)&local_3c8[176] = 0;
            *(uint8_t *)&local_3c8[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_3e8)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_3e8)), v7);
            sub_1405bd7f0(v18, ((struct s_140003340_34 *)(local_3e8)), ((struct class_1461bf888 *)(v19)));
        } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
            ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_3e8))->ctor(v7, 0);
            sub_1405c5f30(v18, ((struct s_140003340_34 *)(local_3e8)), ((struct class_1461bf888 *)(v19)));
        }
    }
    return;
}

void sub_1403f3cd0(struct s_1403f3cd0_0 *a1, uint128_t a2, uint32_t a3)
{
    float v1, v54;
    uint64_t v2, v6, v16, v19, v20, v22, v25, v27, v30, v32, v35, v37, v40, v42, v45, v47, v49, v51;
    struct s_1403f3cd0_33 *v3;
    struct s_1403f3cd0_32 *v4;
    uint32_t v5, v7, v13, v21, v26, v31, v36, v41, v46, v50;
    bool v8;
    struct s_1403f3cd0_34 *v9;
    uint128_t v10, v11, v52, v53;
    int8_t v12;
    uint16_t v14;
    struct s_1403f3cd0_35 *v15, *v17, *v23, *v28, *v33, *v38, *v43;
    int64_t v18, v24, v29, v34, v39, v44, v48;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0xa29_8 & 4) != 0) {
        return;
    }
    v1 = a1->f0xd4_f32;
    if (1.0f > v1) {
        return;
    }
    v2 = a3;
    v3 = (struct s_1403f3cd0_33 *)sub_140d4a300(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1403f3cd0_32 *)a1->f0x10_64;
    local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_68, &local_88);
    v5 = v4->f0x9c_32;
    v6 = sub_144e72530(v5);
    v7 = f32_to_i64_trunc(f32_max_x86(as_f32((uint32_t)a2) * 1000.0f, 1.0f));
    v8 = (uint8_t)v6 != 0;
    if (__builtin_expect(!!(!v8), 1)) {
        v9 = (struct s_1403f3cd0_34 *)sub_144dd79f0(v5);
        if (v9 == NULL) {
            return;
        }
        if (__builtin_expect(!!(v9->f0x14b4_8 == 1), 1)) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), &local_78);
            v10 = local_88;
            v11 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1248), v10), v_fsub32x4(local_78, v10));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f), 0)) {
                a1->f0xa29_8 = a1->f0xa29_8 | 0x44;
                v3->f0x44c_8 = 1;
                v3->f0x424_8 = v3->f0x424_8 & 0xfe;
            }
            return;
        }
        if (__builtin_expect(!!(a1->f0xb3c_32 == 0), 0)) {
            a1->f0xb3c_32 = *(uint32_u *)&g_14abbef40;
        }
        if ((uint8_t)sub_1403e77b0(a1, v7, (uint8_t)a3) != 0) {
            return;
        }
    }
    v12 = v3->f0x424_8;
    if ((uint8_t)sub_1410ec3c0((uint16_t)v3->f0x1a4_32, (v2 & 0xffffffffffffff00) | v12) != 0) {
        a1->f0xa29_8 = a1->f0xa29_8 | 0x44;
        return;
    }
    if ((((v12 >> 1) | ~v12) & 1) == 0) {
        a1->f0xa29_8 = a1->f0xa29_8 | 0x44;
        return;
    }
    v13 = *(uint32_u *)&g_14abbef40 - v7;
    if (__builtin_expect(!!(a1->f0x618_32 >= v13), 0)) {
        v14 = a1->f0x600_16;
        if (v14 != 0) {
            v15 = (struct s_1403f3cd0_35 *)a1->f0x5f8_64;
            v16 = v14;
            v17 = v15;
            v18 = v14;
            do {
                v16 = v16 >> 1;
                v19 = v16 * 208;
                if (*(int32_u *)(((char *)((void *)v17)) + v19) <= 164) {
                    v16 = ~v16 + v18;
                    v17 = ((struct s_1403eb560_42 *)(((char *)((void *)v17)) + 208 + v19));
                }
                v18 = v16;
            } while (v18 > 0);
            v20 = (uint64_t)v14 * 208 + (uint64_t)v15;
            if (__builtin_expect(!!((uint64_t)v17 != v20 && v17->f0x0_32 == 165), 1)) {
                v21 = v17->f0x18_32;
                if (v21 != 0 && v21 >= v13) goto L_b32;
            }
            v22 = v14;
            v23 = v15;
            v24 = v14;
            do {
                v22 = v22 >> 1;
                v25 = v22 * 208;
                if (*(int32_u *)(((char *)((void *)v23)) + v25) <= 258) {
                    v22 = ~v22 + v24;
                    v23 = ((struct s_1403eb560_42 *)(((char *)((void *)v23)) + 208 + v25));
                }
                v24 = v22;
            } while (v24 > 0);
            if ((uint64_t)v23 != v20 && v23->f0x0_32 == 259) {
                v26 = v23->f0x18_32;
                if (v26 != 0 && v26 >= v13) goto L_b32;
            }
            v27 = v14;
            v28 = v15;
            v29 = v14;
            do {
                v27 = v27 >> 1;
                v30 = v27 * 208;
                if (*(int32_u *)(((char *)((void *)v28)) + v30) <= 259) {
                    v27 = ~v27 + v29;
                    v28 = ((struct s_1403eb560_42 *)(((char *)((void *)v28)) + 208 + v30));
                }
                v29 = v27;
            } while (v29 > 0);
            if ((uint64_t)v28 != v20 && v28->f0x0_32 == 260) {
                v31 = v28->f0x18_32;
                if (v31 != 0 && v31 >= v13) goto L_b32;
            }
            v32 = v14;
            v33 = v15;
            v34 = v14;
            do {
                v32 = v32 >> 1;
                v35 = v32 * 208;
                if (*(int32_u *)(((char *)((void *)v33)) + v35) <= 225) {
                    v32 = ~v32 + v34;
                    v33 = ((struct s_1403eb560_42 *)(((char *)((void *)v33)) + 208 + v35));
                }
                v34 = v32;
            } while (v34 > 0);
            if ((uint64_t)v33 != v20 && v33->f0x0_32 == 226) {
                v36 = v33->f0x18_32;
                if (v36 != 0 && v36 >= v13) goto L_b32;
            }
            v37 = v14;
            v38 = v15;
            v39 = v14;
            do {
                v37 = v37 >> 1;
                v40 = v37 * 208;
                if (*(int32_u *)(((char *)((void *)v38)) + v40) <= 200) {
                    v37 = ~v37 + v39;
                    v38 = ((struct s_1403eb560_42 *)(((char *)((void *)v38)) + 208 + v40));
                }
                v39 = v37;
            } while (v39 > 0);
            if ((uint64_t)v38 != v20 && v38->f0x0_32 == 201) {
                v41 = v38->f0x18_32;
                if (v41 != 0 && v41 >= v13) goto L_b32;
            }
            v42 = v14;
            v43 = v15;
            v44 = v14;
            do {
                v42 = v42 >> 1;
                v45 = v42 * 208;
                if (*(int32_u *)(((char *)((void *)v43)) + v45) <= 503) {
                    v42 = ~v42 + v44;
                    v43 = ((struct s_1403eb560_42 *)(((char *)((void *)v43)) + 208 + v45));
                }
                v44 = v42;
            } while (v44 > 0);
            if ((uint64_t)v43 != v20 && v43->f0x0_32 == 504) {
                v46 = v43->f0x18_32;
                if (v46 != 0 && v46 >= v13) goto L_b32;
            }
            v47 = v14;
            v48 = v14;
            do {
                v47 = v47 >> 1;
                v49 = v47 * 208;
                if (*(int32_u *)(((char *)((void *)v15)) + v49) <= 31) {
                    v47 = ~v47 + v48;
                    v15 = ((struct s_1403eb560_42 *)(((char *)((void *)v15)) + 208 + v49));
                }
                v48 = v47;
            } while (v48 > 0);
            if ((uint64_t)v15 == v20 || v15->f0x0_32 != 32) goto L_b13;
            v50 = v15->f0x18_32;
            if (v50 == 0 || v50 < v13) goto L_b13;
        L_b32:
            a1->f0xa29_8 = a1->f0xa29_8 | 0x44;
            if ((uint8_t)sub_140401ea0(a1, v4, v20) == 0) {
                return;
            }
            sub_1434284b0(((struct s_1403e6660_0 *)(v3)));
            a1->f0xa30_8 = a1->f0xa30_8 | 1;
            return;
        }
        v20 = __clobbered_r8;
    } else {
        v20 = __clobbered_r8;
    }
L_b13:
    v51 = sub_1404028b0(a1, __noarg, v20);
    if ((!(v1 > 4.0f) & ((uint8_t)v6 ^ 1)) != 0 || (uint8_t)v51 != 0) {
        return;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), &local_78);
    v52 = v_fsub32x4(local_78, local_88);
    v53 = v_fmul32x4(v52, v52);
    if (v8) {
        v54 = 16.0f;
    } else {
        v54 = a1->f0x51c_f32;
    }
    if (!(v54 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))))) {
        return;
    }
    a1->f0xa29_8 = a1->f0xa29_8 | 0x44;
    sub_1434284c0(((struct s_1402c6290_90 *)(v3)));
    return;
}

void sub_1403f41c0(struct class_146404bd0 *a1)
{
    struct s_1403f41c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_1466ca4b0 *)((struct class_1466ca4b0 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 768)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_1466e16e8::sub_1403f4270(float a2)
{
    float v1, v3;
    uint64_t v2, v4;

    v1 = a2 - this->f0x9c_f32;
    if (!(f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) > 0.01f)) {
        if (!(0.0f > this->f0xc0_f32)) {
            this->f0x9c_f32 = a2;
            return;
        }
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = this->f0x98_f32 - a2;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    this->f0xc0_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), a2 * 6.103702e-5f, v3);
    this->f0x9c_f32 = a2;
    return;
}

int32_t sub_1403f4300(struct s_1403f4300_0 *a1, struct s_1403f4300_1 *a2)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2, v3;
    struct s_1403f4300_32 *v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x10_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    if ((a1->f0xb6c_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403ef2b0(a1, a2) == 0) {
        return v2;
    }
    if ((a1->f0xa2e_8 & 4) != 0) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    if (sub_144e24670(v3) != 0) {
        v4 = (struct s_1403f4300_32 *)sub_144eb35a0(a2->f0x30_8, v3);
        if (v4->f0xec_16 != 0xffff) {
            if (3.4028235e38f > v4->f0x17c_f32 && v4->f0x16c_32 != -1) {
                return v2;
            }
        }
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    local_58 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v6 = v_fsub32x4(local_48, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        return v2;
    }
    if ((uint8_t)sub_1456bb910(a2, 0.1f) != 0) {
        return v2;
    }
    return 0;
}

void sub_1403f4410(struct class_146404bd0 *a1, struct s_1403f4410_1 *a2)
{
    struct s_1403f4410_35 *v1;
    struct s_1403f4410_36 *v2;
    struct s_1403f4410_40 *v3;
    struct s_1403f4410_37 *v4;
    struct s_1403f4410_38 *v5;
    int32_t v6, v7, v13, v15, v16;
    int32_t v8;
    void *v9, *v10;
    struct s_1403f4410_41 *v11;
    uint128_t v12;
    struct s_1403f4410_39 *v14;
    struct s_140acef20_0 *v17;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xa2e_8 & 8) != 0) {
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((uint8_t)sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_1403f4410_35 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 0x20) != 0) {
            v2 = (struct s_1403f4410_36 *)v1->f0x898_64;
            if (v2 != NULL) {
                sub_1403f4820(a1, __noarg, __noarg);
                sub_1403e5010(a1);
                if ((v1->f0x15_8 & 0x20) != 0) {
                    if (__builtin_expect(!!((a1->f0xa31_8 & 4) == 0), 0)) {
                        if ((uint8_t)sub_1403f47a0(a2, v2->f0xfa_8) != 0) {
                            v3 = (struct s_1403f4410_40 *)sub_141460980(a2->f0x9c_32);
                            if (v3 != NULL) {
                                sub_14195f600(v3->f0x14_32, 0, 0);
                                a1->f0xa31_8 = a1->f0xa31_8 | 4;
                            }
                        }
                    }
                    sub_1403f50c0(((struct class_1463ca1c0 *)(a1)), a2, v2, 0, 0);
                    if ((a1->f0xa30_8 & 0x40) == 0) {
                        if ((uint8_t)sub_1408f0f80(v2, 0) == 0) {
                            a1->f0xa30_8 = a1->f0xa30_8 | 0x40;
                        }
                    }
                    v4 = (struct s_1403f4410_37 *)sub_144fe39f0(v2->f0x9c_32);
                    if (v4 != NULL) {
                        v5 = (struct s_1403f4410_38 *)sub_1451a56d0(((struct class_146628a10 *)(v4->f0x78_64)));
                        if (v5 != NULL) {
                            if (__builtin_expect(!!((v5->f0xd0_32 & 0x7ff) == 466), 0)) {
                                if (__builtin_expect(!!(a1->f0x558_8 != 1), 0)) {
                                    *(uint128_t *)(((char *)((void *)v5)) + 672) = 0;
                                } else {
                                    if (__builtin_expect(!!(a1->f0x559_8 != 0), 0)) {
                                        v6 = *(uint32_u *)&g_14abbef40;
                                        a1->f0x550_32 = v6;
                                        a1->f0x559_8 = 0;
                                        v7 = v6;
                                        v8 = v6;
                                    } else {
                                        v7 = a1->f0x550_32;
                                        v8 = *(uint32_u *)&g_14abbef40;
                                    }
                                    if ((int32_t)(v7 + a1->f0x554_32) <= v8) {
                                        *(uint128_t *)(((char *)((void *)v5)) + 672) = 0;
                                    } else {
                                        v9 = ((char *)((void *)a1)) + 1328;
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9)) & 7) == 0) {
                                            *(uint128_t *)(((char *)((void *)v5)) + 672) = 0;
                                        } else {
                                            *(uint128_t *)(((char *)((void *)v5)) + 672) = *(uint128_t *)v9;
                                        }
                                    }
                                }
                                if ((uint8_t)sub_1403f4940(a1) != 0) {
                                    sub_14104b350(v5, 0.0);
                                    sub_1449c6ef0(((struct s_1403e76b0_36 *)(v5)), 64, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                                    if (a1->f0xadc_32 == 0) {
                                        v10 = (void *)sub_1403f0600(((struct class_1463ca1c0 *)(a1)), a2, v2);
                                        v11 = (struct s_1403f4410_41 *)VCALL(v10, 1)(v10);
                                        if (v11 != NULL) {
                                            v12 = sub_14503ff50(v11->f0x20_32, v11->f0x24_32);
                                            a1->f0xadc_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v12) * 1000.0f) + *(uint32_u *)&g_14abbef40;
                                        }
                                    }
                                } else {
                                    a1->f0xadc_32 = 0;
                                }
                            }
                        }
                    }
                    sub_1403e5ab0(((struct class_1463ca1c0 *)(a1)));
                }
                if (__builtin_expect(!!((uint8_t)sub_1403e57c0(a1, __noarg, __noarg) != 0), 0)) {
                    sub_144ecf9b0(); return;
                }
                v13 = v2->f0x9c_32;
                v14 = (struct s_1403f4410_39 *)sub_144fe39f0(v13);
                if (v14 != NULL) {
                    if (sub_144eb3750(v13) == (uint64_t)a2) {
                        if (__builtin_expect(!!((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v14->f0x78_64)), 0xffffffff) == 0), 0)) {
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        }
                    }
                }
                v15 = a1->f0xd8_32;
                v16 = v2->f0xe8_32;
                local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                if ((uint8_t)sub_1403f48a0(v15, &local_38, v16) == 0) {
                    sub_144ecf9b0(); return;
                }
                v17 = (struct s_140acef20_0 *)sub_144f855e0(v2->f0x9c_32);
                if (v17 == NULL) {
                    sub_144ecf9b0(); return;
                }
                sub_140acef10(v17, 1);
                sub_144ecf9b0(); return;
            }
        }
    }
    if ((uint8_t)sub_1404077b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xa30_64) == 0) {
        sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), 0x17beb, 0, 3000, 0, 0, 1);
    } else {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 13);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_1403f47a0(struct s_1403f47a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v6;
    void *v2;
    uint32_t v4, v5;

    if (__builtin_expect(!!(a2 != 5), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a1) != 0) {
        v1 = sub_144f3aef0(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (void *)(v1 + 16);
            v3 = sub_1450e52e0(v2, 26);
            v4 = (uint32_t)sub_1450e52e0(v2, 152);
            v5 = v4 > (uint32_t)v3 ? v4 : (uint32_t)v3;
            if (v5 != 0) {
                v6 = sub_144dc06d0(v5, *(uint32_u *)&g_14abbef40);
                return (uint32_t)v6 < 5000;
            }
        }
    }
    return 0;
}

void sub_1403f4820(struct class_146404bd0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1403f4ac0_1 *v1;

    v1 = (struct s_1403f4ac0_1 *)sub_140d4a2b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), __noarg, a3);
    if (v1 == NULL) {
        a1->f0xa54_32 = 0;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403f49f0(a1, v1) != 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0xa54_f32 = a1->f0xa54_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        return;
    }
    a1->f0xa54_32 = 0;
    return;
}

int8_t sub_1403f48a0(float a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!((uint32_t)(((uint64_t)((a3 >> 19) & 7) << 1) - 2) > 3 || 30.0f >= a1), 1)) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)a2;
        sub_144dc3790(&local_28, &local_18);
        v2 = ((uint64_t)(sub_145073c10()));
        v3 = *(uint128_t *)(v2 + 432);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), local_18);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v1 = !(90000.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    }
    return v1;
}

int8_t sub_1403f4940(struct class_146404bd0 *a1)
{
    struct s_1403f4940_33 *v1;
    struct s_1403f4940_34 *v2;
    struct s_1403f4940_35 *v3;
    struct s_1403f4940_36 *v4;
    uint32_t v5;
    uint64_t v6;
    uint8_t v7;

    if (__builtin_expect(!!((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 250) & 0x10) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1403f4940_33 *)a1->f0x10_64;
    v2 = (struct s_1403f4940_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1403f4940_35 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0 || (v2->f0x15_8 & 0x20) == 0 || (v1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v4 = (struct s_1403f4940_36 *)sub_144e24670(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x3004_32;
        if (v5 != 0) {
            v6 = sub_144dc06d0(v5, *(uint32_u *)&g_14abbef40);
            v7 = 1;
            if ((uint32_t)v6 <= 999) {
                return v7;
            }
        }
    }
    return 0;
}

int8_t sub_1403f49f0(struct class_146404bd0 *a1, struct s_1403f4ac0_1 *a2)
{
    uint32_t v1, v5, v8, v9;
    void *v2, *v10;
    uint64_t v3, v4, v6, v11;
    struct s_1403f49f0_32 *v7;

    v1 = a1->f0x39c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (void *)a1->f0x3a0_64;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v4 + 56);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b8;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) goto continue_b8;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b8;
        v11 = sub_1403f4ac0(a1, a2, ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32)));
        if ((uint8_t)v11 != 0) {
            return 1;
        }
    continue_b8:
        v4 = v4 + 144;
    } while (v3 != v4);
    return 0;
}

int8_t sub_1403f4ac0(struct class_146404bd0 *a1, struct s_1403f4ac0_1 *a2, struct s_1403eee30_0 *a3)
{
    struct s_1403f4ac0_32 *v1;
    void *v2;
    struct s_1403f4ac0_33 *v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_144e40a00_0 *v7;
    float v14;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1403f4ac0_32 *)sub_1403eee30(a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (void *)sub_1403f0600(((struct class_1463ca1c0 *)(a1)), ((void *)(a1->f0x10_64)), a2);
    v3 = (struct s_1403f4ac0_33 *)VCALL(v2, 4)(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    sub_144e40a00(v4, &local_88);
    v6 = local_88;
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v7 != NULL) {
        v8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        sub_144e40a00(v7, &local_98);
        v9 = local_98;
        local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_c8, &local_a8);
        local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_d8, &local_b8);
        v10 = v_fsub32x4(local_a8, local_b8);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v3->f0x4_f32;
        v15 = (uint128_t)as_u32(v14 * v14);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v16 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v6, rsqrtps(v22)), v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)));
            v24 = rsqrtps(v13);
            v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v13);
            v26 = rcpps(v25);
            v27 = v3->f0xc_32;
            v28 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_fmul32x4(v10, v23)), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_shuffle32x4(v27, v27, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v30 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36), v_fmul32x4(v9, rsqrtps(v36)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v8)), v23), 0, 0, 1, 2, 7);
                v38 = v3->f0x8_32;
                v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v_shuffle32x4(v38, v38, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}

int8_t sub_1403f4d90(struct class_146404bd0 *a1, struct s_1403f4d90_1 *a2, uint8_t a3)
{
    uint8_t v1;
    void *v2, *v14;
    struct s_1403f4d90_32 *v3;
    int32_t v4, v5;
    uint128_t v6, v7, v12, v13, v16, v17, v22;
    struct s_1403f4d90_33 *v8;
    struct s_1403f4d90_34 *v9;
    struct s_1403f4d90_35 *v10;
    struct s_144e40a00_0 *v11;
    struct s_1403f4d90_36 *v15;
    float v18, v19, v20;
    uint64_t v21;
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((a1->f0x378_8 & 0x1e) != 0), 0)) {
    L_b14:
        v1 = 0;
    L_b15:
        return v1;
    }
    v2 = (void *)sub_1403f0600(((struct class_1463ca1c0 *)(a1)), ((void *)(a1->f0x10_64)), a2);
    v3 = (struct s_1403f4d90_32 *)VCALL(v2, 5)(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0xd_8 != 1) {
        return 0;
    }
    if (((uint32_t)a1->f0xa2e_16 & 0x2004) != 0) {
        return 0;
    }
    v4 = a1->f0xaa0_32 - 4;
    if ((((uint64_t)v4 - 15 < 105) | (v4 > 119)) != 1 || a2->f0xfa_8 > 6) {
        return 0;
    }
    sub_144fe3370(a2, local_bc, &local_c0, 1);
    if (__builtin_expect(!!(as_f32(local_c0) > 6.0f), 0)) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    if (sub_144e4f2a0(v5) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403f0580(a2->f0x30_8, v5) != 0) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_78);
    v6 = local_78;
    v7 = v_fmul32x4(v6, v6);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 1.0f) {
        return 0;
    }
    v8 = (struct s_1403f4d90_33 *)sub_14041e240(a1->f0x328_32);
    if (v8 != NULL) {
        v9 = (struct s_1403f4d90_34 *)sub_144dd7540(v8->f0x9c_32);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = (struct s_1403f4d90_35 *)v9->f0x898_64;
            if (((v10 != NULL) & (v9->f0x10_8 >> 5)) == 1) {
                v11 = (struct s_144e40a00_0 *)sub_1450bb780(v10->f0x9c_32);
                if (v11 == NULL) {
                    return 0;
                }
                sub_144e40a00(v11, &local_88);
                v12 = local_88;
                v13 = v_fmul32x4(v12, v12);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 25.0f) {
                    return 0;
                }
            }
        }
    }
    v14 = ((char *)((void *)a1)) + 848;
    local_98 = *(uint128_t *)v14;
    if (__builtin_expect(!!((uint8_t)sub_1456ba3c0(a2, &local_98) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1456bb650(a2) != 0) {
        return 0;
    }
    v15 = (struct s_1403f4d90_36 *)a1->f0x10_64;
    local_b8 = *(uint128_t *)(((char *)((void *)v15)) + 112);
    sub_144dc3790(&local_b8, &local_a8);
    v16 = v_fsub32x4(local_a8, *(uint128_u *)v14);
    v17 = v_fmul32x4(v16, v16);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18));
    if (7.0f > v20) {
        if (0.33f > as_f32((uint32_t)sub_1451e9e50(v15->f0xf8_16, 0.0f, 1.0f, 0xdb186e58))) goto L_b14;
    }
    v21 = sub_1456bb910(a2, -1.0f);
    if (((a3 ^ 1) | (uint8_t)v21) == 0) {
        v22 = sub_1451e9e50(*(uint16_u *)(a1->f0x10_64 + 248), 0.0f, 1.0f, 0xefe422c6);
        v1 = f32_fma(f32_min_x86(f32_max_x86(v20 * 0.013333334f, 0.0f), 1.0f), -0.33999997f, 1.0f) > as_f32((uint32_t)v22);
        goto L_b15;
    }
    v1 = (uint8_t)v21 ^ 1;
    goto L_b15;
}

uint64_t sub_1403f50c0(struct s_1403f50c0_0 *a1, struct s_1403f50c0_1 *a2, struct s_1403f50c0_2 *a3, struct s_1403f50c0_3 *a4, uint8_t a5)
{
    struct s_1403f50c0_32 *v1;
    int32_t v2, v6, v8, v11, v14, v16, v22, v24, v25, v26, v31, v32, v33, v36, v38;
    uint16_t v3, v19;
    uint8_t v4, v9, v12;
    uint64_t v5, v15, v30, v39, v40, v42, v44;
    struct s_1403f50c0_34 *v7;
    struct s_1403f50c0_35 *v10;
    void *v13, *v27, *v29, *v34, *v35;
    float v17;
    struct s_1403f50c0_36 *v18;
    uint128_t v20, v21;
    struct s_1403f50c0_37 *v23;
    struct s_1403f50c0_38 *v28;
    struct s_1403f50c0_39 *v37;
    struct s_1403f50c0_42 *v41;
    struct s_1403f50c0_43 *v43;
    uint32_t local_1b0;
    uint8_t local_1ac[4];
    uint128_t local_1a8;
    uint8_t local_198[305];

    v1 = (struct s_1403f50c0_32 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v2 = a1->f0xb68_32;
    if ((v1->f0x100_8 & 1) != 0) {
        a1->f0xb68_32 = (a1->f0xb6c_8 & 8) == 0 ? (v2 & 0xfff7fbff) | 0x400 : v2 | 0x80400;
        v3 = *(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 256);
        if (a4 == NULL) {
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_140272050(a4->f0x270_32, a4->f0x2b4_8);
        }
        if ((uint8_t)sub_142023690(a2->f0x9c_32) == 0) {
            v5 = 0;
        } else {
            if ((a1->f0xb6c_8 & 8) != 0) {
                v6 = a1->f0xb68_32 | 0x3000;
                goto L_b13;
            }
            v5 = sub_142134d90(a3);
        }
        if ((v3 >> 8) & 1) {
            v6 = a1->f0xb68_32 | 0x3000;
        } else if ((v4 | (uint8_t)v5) != 0) {
            v6 = a1->f0xb68_32 | 0x3000;
        } else {
            v6 = a1->f0xb68_32 & 0xffffcfff;
        }
    } else {
        v6 = v2 & 0xfff7cbff;
    }
L_b13:
    a1->f0xb68_32 = v6;
    v7 = (struct s_1403f50c0_34 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v8 = (uint32_t)(a1->f0x7b8_64 >> 52) & 1;
    v9 = (uint8_t)v8 | v7->f0xfe_8;
    if (a4 == NULL) {
        v10 = (struct s_1403f50c0_35 *)sub_144fe39f0(a3->f0x9c_32);
        if (v10 == NULL) goto L_b56;
        a4 = (struct s_1403f50c0_3 *)sub_1451a56d0(((struct class_146628a10 *)(v10->f0x78_64)));
        if (a4 == NULL) goto L_b56;
        if ((a4->f0xd0_32 & 0x7ff) != 466) goto L_b56;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_198))->ctor();
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint32_u *)&local_198[64] = a4->f0x140_32;
    *(uint128_t *)&local_198[48] = 0;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint32_u *)&local_198[92] = a4->f0x15c_32;
    *(uint32_u *)&local_198[96] = 0;
    *(uint8_t *)&local_198[100] = 0;
    *(uint128_t *)&local_198[112] = 0;
    *(uint128_t *)&local_198[128] = *(uint128_t *)(((char *)((void *)a4)) + 384);
    *(uint128_t *)&local_198[144] = 0;
    *(uint8_t *)&local_198[160] = a4->f0x1a0_8;
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = a4->f0x1b8_8;
    *(uint32_u *)&local_198[208] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[212] = a4->f0x1d4_32;
    *(uint32_u *)&local_198[216] = 0;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[240] = a4->f0x1f0_32;
    *(uint32_u *)&local_198[244] = a4->f0x1f4_32;
    *(uint128_t *)&local_198[256] = 0;
    *(uint128_t *)&local_198[272] = *(uint128_t *)(((char *)((void *)a4)) + 528);
    *(uint128_t *)&local_198[288] = 0;
    *(uint8_t *)&local_198[304] = a4->f0x230_8;
    sub_1420244b0(a1, a3, ((struct class_146714218 *)(local_198)));
    v11 = a2->f0x9c_32;
    local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if (__builtin_expect(!!((uint8_t)sub_1403e6c50(&local_1a8, v11) != 0), 0)) {
        a1->f0xa30_8 = a1->f0xa30_8 & 0xf7;
    } else {
        v12 = a3->f0xfa_8;
        if (v12 > 11 || !(((uint32_t)3586 >> ((uint32_t)v12 & 0x1f)) & 1)) {
            if ((uint8_t)sub_140407f10(a1) != 0) {
                a1->f0xa30_8 = a1->f0xa30_8 & 0xf7;
            } else {
                v13 = (void *)sub_1403f0600(a1, a2, a3);
                if (VCALL(v13, 7)(v13)   == 0) {
                    a1->f0xa30_8 = a1->f0xa30_8 & 0xf7;
                }
            }
        } else {
            a1->f0xa30_8 = a1->f0xa30_8 & 0xf7;
        }
    }
    if ((uint8_t)sub_143439dd0(a3) == 0) {
        if (a5 == 0 && (a1->f0xa30_8 & 8) == 0) {
            v14 = a1->f0xb44_32;
            if (v14 != 0) {
                v15 = v14;
            } else {
                v16 = *(uint32_u *)&g_14abbef40;
                a1->f0xb44_32 = v16;
                v15 = v16;
            }
            v17 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v15) * 0.001f;
            v18 = (struct s_1403f50c0_36 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
            v19 = a2->f0xf8_16;
            if ((v18->f0xf9_8 & 1) != 0) {
                v20 = 0x40a00000;
                v21 = 0x41000000;
            } else {
                v20 = 0x41700000;
                v21 = 0x41a00000;
            }
            if (!(as_f32((uint32_t)sub_1451e9e50(v19, v20, v21, 0xe8910feb)) >= v17) || a1->f0x6e9_8 != 1) goto L_b19;
            v22 = a1->f0x6f0_32;
            if (v22 == 0x1ffff) goto L_b19;
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
            v24 = v22 & 0x1ffff;
            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            if ((v22 ^ v25) > 0x1ffff) goto L_b19;
            v26 = v23->f0x30_32;
            if ((v25 & v26) != v26) goto L_b19;
            v27 = (void *)v23->f0x0_64;
            if (v27 == NULL) goto L_b19;
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v29 = ((char *)(v27)) + v24 * v23->f0x8_32;
            v30 = 64;
            for (;;) {
                v31 = *(uint32_u *)(((char *)(v29)) + v30);
                if (v31 == 0x1ffff) goto continue_b52;
                v32 = v31 & 0x1ffff;
                v33 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v32 << 2));
                if ((~v33 & v28->f0x30_32) != 0) goto continue_b52;
                if ((v33 & 0x7fe0000) != (v31 & 0xfffe0000)) goto continue_b52;
                v34 = (void *)v28->f0x0_64;
                if (v34 == NULL) goto continue_b52;
                v35 = ((char *)(v34)) + v32 * v28->f0x8_32;
                if (v35 == a2) goto continue_b52;
                v36 = *(uint32_u *)(((char *)(v35)) + 156);
                local_1b0 = v36;
                if ((uint8_t)sub_144e72530(v36) != 0) goto continue_b52;
                v37 = (struct s_1403f50c0_39 *)sub_144dd7540(local_1b0);
                if (v37 == NULL || (v37->f0x10_8 & 0x20) == 0 || v37->f0x898_64 == 0) break;
            continue_b52:
                if (v30 == 3712) goto L_b19;
                v30 = v30 + 192;
            }
        }
        sub_140408270(a1, a3);
        goto L_1403f55f3;
    }
L_b19:
    sub_1404027f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xa28_64);
    if (__builtin_expect(!!((a1->f0xb72_8 & 2) != 0), 0)) {
        *(uint32_u *)&local_198[212] = 0x43800000;
    } else {
        *(uint32_u *)&local_198[212] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 2408)), a2, local_1ac, 2, 0);
    }
L_1403f55f3:
    sub_140fdecc0(((struct class_1463ca1c0 *)(a4)), ((struct s_140fdecc0_1 *)(local_198)));
    v38 = (*(uint32_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 252) >> 24) & 1;
    sub_1449c6ef0(a4, 32, v38);
    sub_1449c6ef0(a4, 512, ((uint64_t)v8 & 0xffffffffffffff00) | (v9 & 1));
    sub_1449c6ef0(a4, 1024, (a1->f0xb68_32 >> 10) & 1);
    sub_1449c6ef0(a4, 4096, (a1->f0xb68_32 >> 12) & 1);
    sub_1449c6ef0(a4, 8192, (a1->f0xb68_32 >> 13) & 1);
L_b56:
    if ((~v9 & (*(int8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 253) > -1)) != 0) {
        v39 = sub_140407710(a1, a3);
        a1->f0xa2f_8 = a1->f0xa2f_8 & 0xfd;
    } else {
        v40 = a1->f0xa28_64;
        if (!((v40 >> 58) & 1)) {
            v41 = (struct s_1403f50c0_42 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
            v42 = a1->f0xa28_64;
            v40 = (v41->f0xfd_8 & 0x20) == 0 ? v42 : v42 & 0xfdffffffffffffff;
        }
        a1->f0xa28_64 = v40 & 0xfbffffffffffffff;
        v43 = (struct s_1403f50c0_43 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
        v44 = a1->f0xa28_64;
        if ((v43->f0xfd_8 & 0x20) != 0) {
            v44 = v44 | 0x400000000000000;
            a1->f0xa28_64 = v44;
        }
        v39 = sub_141729080(a3, ((struct s_140527560_0 *)(((char *)((void *)a1)) + 752)), (v44 & 0x400000000000000) != 0, !((v44 >> 57) & 1));
        if ((uint8_t)v39 != 0) {
            a1->f0xa28_64 = a1->f0xa28_64 | 0x200000000000000;
            v39 = 0x200000000000000;
        }
    }
    return v39;
}

int8_t sub_1403f5790(struct class_146404bd0 *a1, void *a2)
{
    struct s_1403f5790_33 *v1;
    void *v2, *v27;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v19, v70, v72, v74, v76, v79, v81, v83;
    uint32_t v13, v20, v21, v22, v23, v24, v33, v40, v46, v52, v58, v60, v71;
    struct s_1403f5790_34 *v14;
    struct s_1403f5790_35 *v16;
    float v17, v47, v49, v50, v51, v66, v73, v75, v77, v78, v80, v82;
    uint64_t v18, v29, v32, v36, v39, v42, v45, v54, v55, v56, v57, v62, v63, v64, v67, v68, v84, v85,
        v86, v87;
    uint16_t v25;
    bool v26;
    struct s_1403f5790_40 *v28, *v30, *v35, *v37, *v41, *v43;
    int64_t v31, v38, v44;
    struct s_1403f5790_41 *v34;
    struct s_1403f5790_42 *v48;
    uint8_t v53;
    struct s_1403f5790_38 *v59;
    struct class_14651c7e0 *v61;
    struct s_1403f5790_39 *v65;
    struct s_1403e2be0_0 *v69;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint64_t local_118;
    uint64_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    *(uint8_t *)a2 = 0;
    if (a1->f0xa88_f32 > 5.0f) {
        *(uint8_t *)a2 = 1;
    }
    if ((uint32_t)sub_1403e9070(((struct class_1463ca1c0 *)(a1))) == 0) {
        return 0;
    }
    v1 = (struct s_1403f5790_33 *)a1->f0x10_64;
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (1.9f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(v2)) + 5264)), v1, local_158, 2, 0))) {
        return 0;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), &local_e8);
    local_168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_168, &local_f8);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = v_fsub32x4(local_e8, local_f8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_fmul32x4(v3, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(rsqrtps(v7), v4)));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= 0.3f) {
        return 0;
    }
    v13 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32)))))), 0x6e2a4a53);
    if (v13 != 16 && v13 != 32) {
        return 0;
    }
    v14 = (struct s_1403f5790_34 *)sub_144ecfea0(v2);
    sub_144fb81a0(v14, &local_108, 1);
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(v2))), &local_118, 1);
    v15 = v_fmul32x4((uint128_t)local_108, (uint128_t)local_118);
    if (__builtin_expect(!!(0.75f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))), 1)) {
        return 0;
    }
    v16 = (struct s_1403f5790_35 *)sub_1403e9460(a1);
    v17 = v16->f0x0_f32;
    v18 = a1->f0xa28_64;
    if (__builtin_expect(!!(!((v18 >> 36) & 1)), 1)) {
        a1->f0xa28_64 = v18 | 0x1000000000;
        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.33f), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
        if (__builtin_expect(!!(as_f32((uint32_t)v19) > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))), 1)) {
            v20 = *(uint32_u *)&g_14abbef40;
            v21 = (uint32_t)sub_140e4d270(0x3a98, 0x4e20) + v20;
            a1->f0xb30_32 = v21;
            *(uint8_t *)a2 = 0;
            v22 = v21;
            return 1;
        }
    }
    v23 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = v23 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
    if (a1->f0x5b8_32 >= v24) {
        v25 = a1->f0x5a0_16;
        v26 = v25 == 0;
        if (v26) {
            v27 = NULL;
        } else {
            v28 = (struct s_1403f5790_40 *)a1->f0x598_64;
            v29 = v25;
            v30 = v28;
            v31 = v25;
            do {
                v29 = v29 >> 1;
                v32 = v29 * 208;
                if (*(int32_u *)(((char *)((void *)v30)) + v32) <= 164) {
                    v29 = ~v29 + v31;
                    v30 = ((struct s_1403f5790_40 *)(((char *)((void *)v30)) + 208 + v32));
                }
                v31 = v29;
            } while (v31 > 0);
            if ((uint64_t)v30 == (uint64_t)v28 + (uint64_t)v25 * 208) {
                v27 = NULL;
            } else if (v30->f0x0_32 != 165) {
                v27 = NULL;
            } else {
                v33 = v30->f0x18_32;
                if (((v33 != 0) & (v33 >= v24)) == 0) {
                    v27 = NULL;
                } else {
                    v27 = ((char *)((void *)v30)) + 8;
                }
            }
        }
        local_180 = (uint64_t)v27;
        if (v26) {
            v34 = NULL;
        } else {
            v35 = (struct s_1403f5790_40 *)a1->f0x598_64;
            v36 = v25;
            v37 = v35;
            v38 = v25;
            do {
                v36 = v36 >> 1;
                v39 = v36 * 208;
                if (*(int32_u *)(((char *)((void *)v37)) + v39) <= 258) {
                    v36 = ~v36 + v38;
                    v37 = ((struct s_1403f5790_40 *)(((char *)((void *)v37)) + 208 + v39));
                }
                v38 = v36;
            } while (v38 > 0);
            if ((uint64_t)v37 == (uint64_t)v35 + (uint64_t)v25 * 208) {
                v34 = NULL;
            } else if (v37->f0x0_32 != 259) {
                v34 = NULL;
            } else {
                v40 = v37->f0x18_32;
                if (((v40 != 0) & (v40 >= v24)) == 0) {
                    v34 = NULL;
                } else {
                    v34 = ((struct s_1403e77b0_32 *)(((char *)((void *)v37)) + 8));
                }
            }
        }
        if (!v26) {
            v41 = (struct s_1403f5790_40 *)a1->f0x598_64;
            v42 = v25;
            v43 = v41;
            v44 = v25;
            do {
                v42 = v42 >> 1;
                v45 = v42 * 208;
                if (*(int32_u *)(((char *)((void *)v43)) + v45) <= 259) {
                    v42 = ~v42 + v44;
                    v43 = ((struct s_1403f5790_40 *)(((char *)((void *)v43)) + 208 + v45));
                }
                v44 = v42;
            } while (v44 > 0);
            if ((uint64_t)v43 != (uint64_t)v41 + (uint64_t)v25 * 208 && v43->f0x0_32 == 260) {
                v46 = v43->f0x18_32;
                if (__builtin_expect(!!(((v46 < v24) | (v46 == 0)) == 0), 0)) {
                    if (v34 == NULL) {
                        v47 = 0.0f;
                    } else {
                        v47 = v34->f0x8_f32;
                    }
                    v48 = (struct s_1403f5790_42 *)local_180;
                    v49 = v43->f0x10_f32;
                    a1->f0xb71_8 = a1->f0xb71_8 + 1;
                    goto L_b65;
                }
            }
        }
        v48 = (struct s_1403f5790_42 *)local_180;
        if (__builtin_expect(!!(v34 == NULL), 1)) {
            v49 = 0.0f;
            v47 = 0.0f;
        } else {
            v49 = 0.0f;
            v47 = v34->f0x8_f32;
            a1->f0xb71_8 = a1->f0xb71_8 + 1;
        }
    L_b65:
        if (v48 == NULL) {
            v50 = 0.0f;
        } else {
            v50 = as_f32(v48->f0x8_32);
        }
    } else {
        v49 = 0.0f;
        v50 = 0.0f;
        v47 = 0.0f;
    }
    v51 = f32_max_x86(v47, f32_max_x86(v49, v50));
    if (v51 > 0.0f) {
        if (v51 > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))) {
            if ((uint8_t)sub_143438a70(a1) != 0) {
                v52 = *(uint32_u *)&g_14abbef40;
                *(uint8_t *)a2 = 1;
                v22 = (uint32_t)sub_140e4d270(0x3a98, 0x4e20) + v52;
                a1->f0xb30_32 = v22;
                return 1;
            }
        }
    }
    if (v23 <= a1->f0xb30_32) {
        return 0;
    }
    v53 = v16->f0xc_8;
    if ((v53 & 1) != 0) {
        if (__builtin_expect(!!(0.5f > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))), 0)) {
            v54 = 0x3a98;
            v55 = 0x4e20;
            v22 = (uint32_t)sub_140e4d270(v54, v55) + v23;
            a1->f0xb30_32 = v22;
            return 1;
        }
    } else {
        if ((v53 & 2) == 0) goto L_b18;
        if (0.4f > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))) {
            v56 = 0x4e20;
            v57 = 0x61a8;
            v22 = (uint32_t)sub_140e4d270(v56, v57) + v23;
            a1->f0xb30_32 = v22;
            return 1;
        }
    }
    a1->f0xb30_32 = (uint32_t)sub_140e4d270(5000, 7000) + v23;
L_b18:
    v58 = v1->f0x9c_32;
    v59 = (struct s_1403f5790_38 *)sub_144e63d10(v58);
    if (v59 == NULL) {
        v60 = v58;
    } else {
        v61 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v62 = v61->f0x10_64 & v59->f0x680_64;
        if (v62 >= v61->f0x18_32) {
            v62 = 0;
        }
        if ((uint8_t)sub_144dd7660(*(uint32_u *)(v61->f0x20_64 + v61->f0x1c_32 * v62 + 64), 6) != 0) {
            if (__builtin_expect(!!(0.4f > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))), 0)) {
                v63 = 0x4e20;
                v64 = 0x61a8;
                v22 = (uint32_t)sub_140e4d270(v63, v64) + v23;
                a1->f0xb30_32 = v22;
                return 1;
            }
            a1->f0xb30_32 = (uint32_t)sub_140e4d270(5000, 7000) + v23;
            v60 = v1->f0x9c_32;
        } else {
            v60 = v58;
        }
    }
    v65 = (struct s_1403f5790_39 *)sub_144dd1230(v60);
    if (v65 != NULL && (v65->f0x10_8 & 1) != 0) {
        *(uint8_t *)a2 = 0;
        v66 = v65->f0x44_f32;
        if (v66 > 0.1f && 0.5f > v66) {
            if (__builtin_expect(!!(0.6f > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))), 0)) {
                v67 = 5000;
                v68 = 0x2710;
                v22 = (uint32_t)sub_140e4d270(v67, v68) + v23;
                a1->f0xb30_32 = v22;
                return 1;
            }
            a1->f0xb30_32 = (uint32_t)sub_140e4d270(2000, 4000) + v23;
        }
    }
    v69 = (struct s_1403e2be0_0 *)sub_144fa1020(v1->f0x9c_32);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_158 = 0x3f800000;
    *(uint32_u *)&local_158[20] = 0x3f800000;
    *(uint32_u *)&local_158[40] = 0x3f800000;
    if ((uint8_t)sub_1403e2be0(v69, 0x34c53e77, local_158) != 0) {
        v70 = atan2f(*(uint128_u *)&local_158[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_158[20]);
        local_178 = *(uint128_t *)v14;
        v71 = v14->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v71, 1,   &v72);
        v73 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v72)), 0x40490fdb, 0xc0490fdb));
        v74 = fmodf(v73 + as_f32((uint32_t)v72), 6.2831855f);
        v75 = as_f32((uint32_t)v74) - v73;
        v76 = v_select32x4(insert128(v74, (uint32_t)-(int32_t)(v75 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v74, as_u32(v75), 0, 32));
        v77 = as_f32((uint32_t)v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v72)), v72, v76), v76)) - as_f32((uint32_t)v70);
        v78 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v77), 0x40490fdb, 0xc0490fdb));
        v79 = fmodf(v78 + v77, 6.2831855f);
        v80 = as_f32((uint32_t)v79) - v78;
        v81 = v_select32x4(insert128(v79, (uint32_t)-(int32_t)(v80 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v79, as_u32(v80), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v81 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v81)) > 1.5f) {
            if (as_f32((uint32_t)sub_1419432d0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)))) >= 0.33f) {
                v82 = f32_min_x86(f32_max_x86(f32_fma(a1->f0xd8_f32, 0.05f, -2.0f), 0.0f), 1.0f);
                v83 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.33f), u128(0x3eb333333eb33333, 0x3eb333333eb33333), u128(0x3e8000003e800000, 0x3e8000003e800000));
                if (__builtin_expect(!!(f32_fma(v82, 0.4f, as_f32((uint32_t)v83)) > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))), 0)) {
                    v84 = 0x61a8;
                    v85 = 0x7530;
                    v22 = (uint32_t)sub_140e4d270(v84, v85) + v23;
                    a1->f0xb30_32 = v22;
                    return 1;
                }
            }
            a1->f0xb30_32 = (uint32_t)sub_140e4d270(4000, 7000) + v23;
        }
    }
    if ((a1->f0xa32_8 & 0x20) == 0) {
        if ((uint8_t)sub_1403f61b0(v1->f0x9c_32) == 0) {
            return 0;
        }
    }
    if (0.33f > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f))) {
        v86 = 8000;
        v87 = 0x2ee0;
        v22 = (uint32_t)sub_140e4d270(v86, v87) + v23;
        a1->f0xb30_32 = v22;
        return 1;
    }
    a1->f0xb30_32 = (uint32_t)sub_140e4d270(5000, 7000) + v23;
    return 0;
}

int8_t sub_1403f61b0(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144e23940(a1) == 1;
    return v1;
}

void sub_1403f61d0(struct class_146404bd0 *a1, struct s_1403f1b10_1 *a2)
{
    uint32_t v1, v4, v5, v12, v16;
    struct s_145302dc0_1 *v2;
    struct s_1403f61d0_32 *v3;
    struct s_1403f61d0_34 *v6;
    uint64_t v7, v8, v9, v10, v13, v18;
    bool v11;
    void *v14, *v15, *v17;
    v256_t v19;
    uint32_t local_fc;
    uint8_t local_f8[20];
    uint8_t local_d8[164];

    v1 = a1->f0x6f4_32;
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
            v2 = (struct s_145302dc0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 254) & 4) == 0) {
        a1->f0xa29_8 = a1->f0xa29_8 | 4;
        return;
    }
    if (a1->f0x6e8_8 != 1) {
        a1->f0xa29_8 = a1->f0xa29_8 | 4;
        return;
    }
    if (v2 == NULL || a1->f0x6e9_8 != 0) {
        a1->f0xa29_8 = a1->f0xa29_8 | 4;
        return;
    }
    if ((uint8_t)sub_14041e210(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        a1->f0xa29_8 = a1->f0xa29_8 | 4;
        return;
    }
    sub_1403f1b10(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if ((uint8_t)sub_142024d80(a1) == 0) {
        return;
    }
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
            ((struct class_1466d89c0 *)((struct class_1466d89c0 *)v15))->ctor();
            *(uint8_t *)(((char *)(v15)) + 840) = 0;
            sub_145e8d850(((struct class_1466d89c0 *)(v15)), v2);
            sub_140401cf0(((struct class_1463ca1c0 *)(a1)), &local_fc);
            v16 = local_fc;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                sub_145e8d860(((struct class_1466d89c0 *)(v15)), v16);
            }
            v17 = ((char *)((void *)a1)) + 768;
            *(ptr_u *)local_f8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_d8)));
            *(ptr_u *)local_f8 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_f8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_d8)));
            v18 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_d8[112] = 0;
            *(uint64_u *)&local_d8[136] = v18;
            *(uint64_u *)&local_d8[120] = 0;
            *(uint32_u *)&local_d8[160] = 0xbf800000;
            *(uint32_u *)&local_d8[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_f8)), 0);
            sub_1405bd790(((struct class_1466e16d8 *)(local_f8)), ((struct s_1401013c0_1 *)(v17)));
            sub_14087ac80(((struct class_1466e16d8 *)(local_f8)), 0);
            *(uint32_u *)(((char *)(v15)) + 640) = *(uint32_u *)&local_f8[16];
            sub_140792d60(((struct class_1464029b0 *)(((char *)(v15)) + 656)), ((struct s_140792d60_1 *)(local_d8)));
            v19 = *(v256_u *)&local_d8[132];
            *(v256_u *)(((char *)(v15)) + 768) = *(v256_u *)&local_d8[112];
            *(v256_u *)(((char *)(v15)) + 788) = v19;
            *(uint8_t *)(((char *)(v15)) + 832) = 1;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

int8_t sub_1403f6440(struct s_1403f6440_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = sub_1450e52e0(((void *)(v1 + 16)), 119);
        if (__builtin_expect(!!((uint32_t)v2 != 0), 0)) {
            v3 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 119);
            return (uint32_t)v3 < 0x2711;
        }
    }
    return 0;
}

void sub_1403f6490(struct class_146404bd0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11, v12, v14, v15, v27, v29, v30, v40, v44, v46, v47, v67, v80, v82,
        v84, v87;
    uint8_t v2, v26, v77, v78, v79;
    struct s_1403f6490_33 *v3;
    void *v6, *v16, *v58;
    uint64_t v8, v18, v25, v31, v33, v41, v43, v57, v59, v66, v68, v76, v85, v86, v88;
    struct s_1403f6490_34 *v9;
    struct s_1403f6490_39 *v13;
    struct s_1403f6490_40 *v17;
    uint128_t v19, v20, v21, v34, v48, v50, v51, v53, v55, v56, v60, v62, v64, v65, v69, v70, v71, v73,
        v74;
    struct s_1403f6490_38 *v22;
    struct s_1403f6490_41 *v23;
    uint16_t v24;
    struct s_1403f6490_42 *v28;
    struct s_1403f6490_43 *v32;
    struct s_1403f6490_44 *v35;
    struct s_1403e5eb0_1 *v36;
    float v37, v42, v49, v52, v54, v61, v63, v72, v75;
    struct s_1403f6490_45 *v38;
    struct s_1403f6490_46 *v39;
    struct s_1403f6490_50 *v45;
    int32_t v81;
    struct s_1403f6490_47 *v83;
    struct s_1403f6490_49 *v89;
    struct s_140872830_3 *v90;
    uint64_t local_380;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[8];
    uint128_t local_318;
    uint32_t local_308;
    uint8_t local_278[20];
    uint8_t local_258[224];
    uint8_t local_158[176];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x510_32;
    v2 = 1;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v3->f0x30_32;
            if ((v4 & v5) == v5) {
                v2 = v3->f0x0_64 == 0;
            }
        }
    }
    v6 = ((char *)((void *)a1)) + 1248;
    if (v2 != 0) {
        if (a1->f0x500_64 == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0) {
                v7 = a1->f0x520_32;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 == 0x1ffff) goto L_b51;
                v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v9 == NULL) goto L_b51;
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto L_b51;
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11 || v9->f0x0_64 == 0) goto L_b51;
            }
        }
    }
    if ((a1->f0xa32_8 & 0x10) == 0) {
        if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 250) & 1) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a1->f0xa88_f32 = a1->f0xa88_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0xa32_8 = a1->f0xa32_8 | 0x10;
        }
    }
    if (a1->f0x6e9_8 != 1) {
        if (a1->f0x6ea_8 == 1) {
            v12 = a1->f0x6f4_32;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) == 0) {
                    if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            v17 = (struct s_1403f6490_40 *)sub_145252a20(*(uint32_u *)(((char *)(v16)) + v14 * v13->f0x8_32 + 156));
                            if (v17 != NULL && (v17->f0x90_8 & 4) == 0) {
                                v18 = 7;
                                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v18);
                                sub_144ecf9b0();
                                return;
                            }
                        }
                    }
                }
            }
        }
    } else {
        local_338 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_338, &local_318);
        v19 = v_fsub32x4(*(uint128_t *)v6, local_318);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 49.0f) {
            sub_1403ed240(a1);
        }
    }
    v22 = (struct s_1403f6490_38 *)a1->f0x10_64;
    v23 = (struct s_1403f6490_41 *)sub_144dd7540(v22->f0x9c_32);
    if (v23 != NULL) {
        v24 = v23->f0x10_32;
        if ((((uint8_t)v24 & 0x20) != 0 && v23->f0x898_64 != 0) || ((v24 >> 11) & 1 && v23->f0x8e8_64 != 0)) goto L_b51;
    }
    sub_1403e8780(a1);
    if ((a1->f0xa32_8 & 0x40) != 0) {
        v25 = 43;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v25);
    } else {
        v26 = a1->f0x527_8;
        if ((v26 & 0x20) == 0) {
            v27 = a1->f0x510_32;
            if (__builtin_expect(!!(v27 != 0x1ffff), 0)) {
                v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                v29 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)(v27 & 0x1ffff) << 2));
                if ((v27 ^ v29) <= 0x1ffff) {
                    v30 = v28->f0x30_32;
                    if ((v29 & v30) == v30 && v28->f0x0_64 != 0 && (a1->f0x526_8 & 2) != 0) goto L_b47;
                }
            }
            if ((v26 & 0x10) == 0 || a1->f0x500_64 == 0) {
                if ((v26 & 8) == 0) goto L_b48;
                if ((a1->f0x526_8 & 1) == 0) goto L_b48;
            }
        }
    L_b47:
        local_348 = *(uint128_t *)v6;
        if (__builtin_expect(!!((uint8_t)sub_140f30160(&local_348) != 0), 1)) {
        L_b48:
            if (a1->f0xac8_32 == 0) goto L_b51;
            if ((uint8_t)sub_14342ce30(((struct class_1463ca1c0 *)(a1))) != 0) {
                v31 = 13;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v31);
                sub_144ecf9b0();
                return;
            }
        }
        v32 = (struct s_1403f6490_43 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
        v33 = a1->f0xa28_64;
        if (!((v33 >> 10) & 1) && (v32->f0xfc_8 & 4) != 0) {
            sub_1404071a0(a1, v22);
            sub_1403e66e0(((struct class_1463ca1c0 *)(a1)));
            v33 = a1->f0xa28_64 | 0x400;
            a1->f0xa28_64 = v33;
        }
        if (!((v33 >> 10) & 1)) {
            v34 = *(uint128_t *)v6;
            local_358 = *(uint128_t *)(((char *)((void *)v22)) + 112);
            sub_144dc3790(&local_358, &local_378);
            v35 = (struct s_1403f6490_44 *)sub_144dd79f0(v22->f0x9c_32);
            v36 = ((struct class_1461bf888 *)(((char *)((void *)a1)) + 992));
            if ((uint8_t)sub_1451565c0(a1->f0x420_32, a1->f0x438_32) != 0) {
                if (v35 == NULL) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v34, 0)) & 7) == 0) goto L_b109;
                    v37 = 3.4028235e38f;
                    goto L_b81;
                }
                if ((uint8_t)sub_1403e5eb0(((struct s_1403e5eb0_0 *)(v35)), v36) == 0) {
                    v38 = (struct s_1403f6490_45 *)v35->f0x11e8_64;
                    v39 = (struct s_1403f6490_46 *)v35->f0x13b0_64;
                    if (__builtin_expect(!!(((v39 == NULL) | (v38 == NULL)) != 0), 1)) {
                        v37 = 3.4028235e38f;
                        goto L_b64;
                    }
                    local_380 = (uint64_t)v36;
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_278))->ctor_5();
                    v36 = (struct s_1403e5eb0_1 *)local_380;
                    if ((uint8_t)sub_145156580(v38->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v38->f0x2760_8, *(uint32_u *)&local_258[32], *(uint32_u *)&local_258[56]) == 0) {
                        v37 = 3.4028235e38f;
                        goto L_b64;
                    }
                    v40 = *(uint32_u *)(a1->f0x10_64 + 156);
                    v41 = sub_140d48a00(v40);
                    if ((int8_t)v39->f0x2030_8 < 0) {
                        v41 = (uint32_t)v41;
                        sub_1409188a0(((struct s_140280e60_34 *)(v38)), local_278);
                        v42 = *(float_u *)local_278;
                        if (!(10.0f > v42)) {
                            v36 = (struct s_1403e5eb0_1 *)local_380;
                            v37 = v42;
                        } else if ((a1->f0x527_8 & 0x20) == 0) {
                            v36 = (struct s_1403e5eb0_1 *)local_380;
                            v37 = v42;
                        } else {
                            if ((uint8_t)sub_140d48a00(v40) != 0) {
                                v43 = ((uint64_t)local_278 & 0xffffffffffffff00) | 1;
                            } else {
                                v43 = (uint32_t)sub_1403fbdf0(v22);
                            }
                            sub_14040c010(((struct s_140406bd0_0 *)(v6)), v43);
                            v44 = a1->f0x510_32;
                            if (v44 != 0x1ffff) {
                                v45 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                                v46 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)(v44 & 0x1ffff) << 2));
                                if ((v44 ^ v46) <= 0x1ffff) {
                                    v47 = v45->f0x30_32;
                                    if ((v46 & v47) == v47 && v45->f0x0_64 != 0 && (a1->f0x526_8 & 2) != 0) {
                                        v36 = (struct s_1403e5eb0_1 *)local_380;
                                        v37 = v42;
                                        goto L_b130;
                                    }
                                }
                            }
                            v36 = (struct s_1403e5eb0_1 *)local_380;
                            if (a1->f0x500_64 == 0 || (a1->f0x527_8 & 0x10) == 0) {
                                if ((a1->f0x526_8 & 1) == 0 || (a1->f0x527_8 & 8) == 0) {
                                    sub_1404071a0(a1, v22);
                                    sub_1403e66e0(((struct class_1463ca1c0 *)(a1)));
                                    a1->f0xa29_8 = a1->f0xa29_8 | 4;
                                    v37 = v42;
                                } else {
                                    v37 = v42;
                                }
                            } else {
                                v37 = v42;
                            }
                        }
                    } else {
                        v37 = 3.4028235e38f;
                        v36 = (struct s_1403e5eb0_1 *)local_380;
                    }
                L_b130:
                    v48 = *(uint128_t *)v6;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v48, 0)) & 7) == 0) goto L_b64;
                    v49 = a1->f0x4e4_f32;
                    if ((uint8_t)v41 == 0) {
                        if ((a1->f0xb73_8 & 8) != 0 && 3.0f > v37 && *(uint32_u *)(a1->f0xa00_64 + 76) == 1) {
                            v50 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 848), v48);
                            v51 = atan2f(v50 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v50, v50, 1, 1, 3, 3));
                            v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v51)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v53 = fmodf(v52 + as_f32((uint32_t)v51), 6.2831855f);
                            v54 = as_f32((uint32_t)v53) - v52;
                            v55 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v53, as_u32(v54), 0, 32));
                            v56 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v51)), v51, v55), v55);
                            ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_308))->ctor_5();
                            *(ptr_u *)local_278 = (void *)&g_1466e16e8;
                            sub_14087ac50(((struct class_1464029b0 *)(local_258)));
                            *(uint8_t *)&local_258[176] = 0;
                            *(ptr_u *)local_278 = (void *)&g_1466e16d8;
                            *(uint32_u *)&local_258[180] = 0x3f800000;
                            *(uint8_t *)&local_258[192] = 0;
                            *(uint64_u *)&local_258[208] = 0x3f3333333ecccccd;
                            *(uint64_u *)&local_258[216] = 0x4234000041a00000;
                            *(uint32_u *)&local_278[16] = 0x471c4000;
                            sub_1411f2c10(((struct class_1464029b0 *)(local_258)));
                            v57 = *(uint64_u *)&g_14a955128;
                            *(uint8_t *)&local_258[112] = 0;
                            *(uint64_u *)&local_258[136] = v57;
                            *(uint64_u *)&local_258[120] = 0;
                            *(uint32_u *)&local_258[160] = 0xbf800000;
                            *(uint32_u *)&local_258[152] = 0;
                            *(uint8_t *)&local_258[176] = 0;
                            *(uint8_t *)&local_258[192] = 0;
                            sub_14087ac80(((struct class_1466e16d8 *)(local_278)), 1);
                            sub_1411f2b40(((struct class_1466e16d8 *)(local_278)), v56);
                            sub_1405bd7f0(((struct s_1403e5eb0_0 *)(v35)), ((struct s_140003340_34 *)(local_278)), ((struct class_1461bf888 *)(&local_308)));
                            if (sub_140c5ad30(v22->f0x9c_32, a1->f0x7a0_32) != 0) {
                                v36 = (struct s_1403e5eb0_1 *)local_380;
                                goto L_b64;
                            }
                            v58 = ((char *)((void *)a1)) + 1936;
                            local_308 = 0x36a609fe;
                            sub_140afa170(((struct s_140afa170_0 *)(local_278)), &local_308, 7, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 768)), 0);
                            sub_1411ca5b0(v22->f0x9c_32, ((struct s_140003340_34 *)(v58)), ((struct s_14007cb10_16 *)(local_278)));
                            a1->f0xa29_8 = a1->f0xa29_8 | 8;
                            if (*(uint16_u *)&local_258[98] == 0) {
                                v36 = (struct s_1403e5eb0_1 *)local_380;
                                goto L_b64;
                            }
                            v59 = *(uint64_u *)&local_258[88];
                            if (v59 == 0) {
                                v36 = (struct s_1403e5eb0_1 *)local_380;
                                goto L_b64;
                            }
                            sub_144d9c130(v59);
                            v36 = (struct s_1403e5eb0_1 *)local_380;
                            goto L_b64;
                        }
                    }
                    local_368 = *(uint128_t *)(((char *)((void *)a1)) + 848);
                    sub_1434115b0(((struct s_140406bd0_0 *)(v6)), local_328, &local_368);
                    v60 = atan2f(as_f32((uint32_t)v48) - *(float_u *)local_328, *(float_u *)&local_328[4] - v49);
                    v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v60)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v62 = fmodf(v61 + as_f32((uint32_t)v60), 6.2831855f);
                    v63 = as_f32((uint32_t)v62) - v61;
                    v64 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v62, as_u32(v63), 0, 32));
                    v65 = v_select32x4(insert128(v60, (uint32_t)-(int32_t)(as_f32((uint32_t)v60) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v60)), v60, v64), v64);
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_308))->ctor_5();
                    *(ptr_u *)local_278 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_258)));
                    *(uint8_t *)&local_258[176] = 0;
                    *(ptr_u *)local_278 = (void *)&g_1466e16d8;
                    *(uint32_u *)&local_258[180] = 0x3f800000;
                    *(uint8_t *)&local_258[192] = 0;
                    *(uint64_u *)&local_258[208] = 0x3f3333333ecccccd;
                    *(uint64_u *)&local_258[216] = 0x4234000041a00000;
                    *(uint32_u *)&local_278[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_258)));
                    v66 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_258[112] = 0;
                    *(uint64_u *)&local_258[136] = v66;
                    *(uint64_u *)&local_258[120] = 0;
                    *(uint32_u *)&local_258[160] = 0xbf800000;
                    *(uint32_u *)&local_258[152] = 0;
                    *(uint8_t *)&local_258[176] = 0;
                    *(uint8_t *)&local_258[192] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_278)), 1);
                    sub_1411f2b40(((struct class_1466e16d8 *)(local_278)), v65);
                    sub_1405bd7f0(((struct s_1403e5eb0_0 *)(v35)), ((struct s_140003340_34 *)(local_278)), ((struct class_1461bf888 *)(&local_308)));
                    v36 = (struct s_1403e5eb0_1 *)local_380;
                    goto L_b64;
                }
            }
            sub_1413a0310(((struct s_140406bd0_0 *)(v6)), v22, 1);
            if ((~v22->f0xa4_32 & 0x7ffe) != 0) {
                v67 = v22->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v67, v67 >> 16) != 0) {
                    v68 = sub_143439b60(a1->f0xd0_32, 0);
                    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), (uint32_t)v68);
                    v37 = 3.4028235e38f;
                    goto L_b64;
                }
            }
            sub_1404071a0(a1, v22);
            sub_1403e66e0(((struct class_1463ca1c0 *)(a1)));
            a1->f0xa29_8 = a1->f0xa29_8 | 4;
            v37 = 3.4028235e38f;
        L_b64:
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0) goto L_b109;
            if (v35 != NULL) {
                if ((uint8_t)sub_1407fb410(((struct s_1403e5eb0_0 *)(v35)), v36) != 0) {
                    v69 = v_fsub32x4(local_378, v34);
                    v70 = v_fmul32x4(v69, v69);
                    if ((a1->f0x526_8 & 0x20) != 0) {
                        v71 = (uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = as_f32((uint32_t)v_shuffle32x4(v71, v71, 0, 0, 0, 0));
                    } else {
                        v73 = v_shuffle32x4(v70, 0, 0, 1, 2, 7);
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
                    }
                    if (a1->f0x6e8_8 != 0) {
                        v75 = 4.0f;
                    } else {
                        v75 = 0.09f;
                    }
                    if (v75 > v72) {
                        v76 = (uint32_t)sub_143439b60(a1->f0xd0_32, 1);
                        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v76);
                        sub_144ecf9b0();
                        return;
                    }
                    sub_1404071a0(a1, v22);
                    sub_1403e66e0(((struct class_1463ca1c0 *)(a1)));
                    a1->f0xa29_8 = a1->f0xa29_8 | 4;
                }
            }
        L_b81:
            if ((int8_t)a1->f0x526_8 <= -1 && a1->f0x6ea_8 == 0) {
                v77 = a1->f0x527_8;
                v78 = v77 >> 1;
                if ((v77 >> 1) & 1) {
                    v79 = v78;
                } else {
                    v79 = (uint8_t)sub_1414535a0(a1) == 0 ? (uint32_t)v78 : 1;
                    if (a1->f0x9d4_8 == 1) {
                        if (a1->f0x9d5_8 == 0) {
                            v80 = a1->f0x9cc_32;
                            v81 = *(uint32_u *)&g_14abbef40;
                        } else {
                            v82 = *(uint32_u *)&g_14abbef40;
                            a1->f0x9cc_32 = v82;
                            a1->f0x9d5_8 = 0;
                            v80 = v82;
                            v81 = v82;
                        }
                        if ((int32_t)(v80 + a1->f0x9d0_32) <= v81) {
                            a1->f0x9cc_32 = v81;
                            a1->f0x9d0_32 = 250;
                            a1->f0x9d4_8 = 1;
                        }
                    }
                }
                if ((v79 & 1) != 0) {
                    sub_1404071a0(a1, v22);
                    sub_1403e66e0(((struct class_1463ca1c0 *)(a1)));
                    a1->f0xa29_8 = a1->f0xa29_8 | 4;
                    if (3.0f >= v37) {
                        if ((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) != 0) {
                            v83 = (struct s_1403f6490_47 *)v32->f0xc0_64;
                            if (v83 != NULL) {
                                v84 = v83->f0x2c_32;
                                local_308 = v84;
                                if (v84 != 0) {
                                    sub_1415b4280(((struct class_1463ca1c0 *)(a1)), ((struct s_1415b4280_1 *)(local_278)), 0, 0, 0);
                                    sub_1415b43c0(((struct class_1463ca1c0 *)(a1)), &local_308, ((struct s_1408b1e60_1 *)(local_278)));
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_158)));
                                    if (*(uint16_u *)&local_258[194] != 0) {
                                        v85 = *(uint64_u *)&local_258[184];
                                        if (v85 != 0) {
                                            sub_144d9c130(v85);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b109:
        sub_1403e5020(a1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0);
        if ((uint8_t)sub_1403e5d20(a1) == 0) {
            v86 = a1->f0xa28_64;
            if (__builtin_expect(!!((v86 >> 10) & 1 && a1->f0xac8_32 == 0), 0)) {
                a1->f0xa28_64 = v86 | 0x4000;
                v87 = (uint8_t)sub_1403fbdf0(v22) != 0 ? (uint32_t)0x17bef : 0x17bc7;
                sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), v87, (__clobbered_r8 & 0xffffffffffffff00) | 1, 3000, 0, 0, 1);
                v88 = 1;
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v88);
            } else {
                if ((uint8_t)sub_140d48b80(((struct class_1463ca1c0 *)(a1))) != 0) {
                    if ((uint8_t)sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v22, __noarg) != 0) {
                        v89 = (struct s_1403f6490_49 *)a1->f0xa08_64;
                        if (v89 == NULL || (v89->f0x10_8 & 0x7f) != 0) {
                            v90 = NULL;
                        } else {
                            v90 = (struct s_140872830_3 *)sub_144f200a0(v89->f0x28_32);
                        }
                        sub_143437b40(((struct s_1400601e0_33 *)(((char *)((void *)a1)) + 2424)), v22, a1, v90);
                        sub_144ecf9b0();
                        return;
                    }
                }
                sub_1403e5ab0(((struct class_1463ca1c0 *)(a1)));
            }
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    sub_144ecf9b0();
    return;
L_b51:
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
    a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
    sub_144ecf9b0();
    return;
}

void sub_1403f72c0(struct class_146404bd0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0xaf0_64 = 0;
    v1 = a1->f0xa28_64 & 0xfdffff3fffffffff;
    a1->f0xa28_64 = v1;
    a1->f0xb40_32 = 0;
    sub_1404027f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1);
    sub_144ecf9b0(); return;
}

void sub_1403f7310(struct class_146404bd0 *a1, struct class_1461bf888 *a2, uint32_t a3, void *a4)
{
    struct s_140d498f0_0 *v1;
    uint64_t v2, v4, v7, v8;
    void *v3;
    uint32_t v5, v9;
    uint128_t v6;
    uint16_t v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_14047f650_0 *v13;
    struct s_1403f7920_1 *v14;
    uint32_t local_a2c;
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint64_t local_9e8;
    uint8_t local_978[816];
    uint64_t local_638;
    uint8_t local_630[281];
    uint8_t local_508[109];
    uint8_t local_498[109];
    uint8_t local_428[144];
    uint8_t local_398[864];

    ((struct class_1461bf888 *)(a2))->ctor_5();
    v1 = (struct s_140d498f0_0 *)sub_144dd79f0(a3);
    if (v1 == NULL) {
        a1->f0xaec_32 = 0;
        return;
    }
    sub_140401cf0(((struct class_1463ca1c0 *)(a1)), &local_a2c);
    v2 = sub_1410edbd0(((struct class_1463ca1c0 *)(a1)));
    v3 = ((char *)((void *)a1)) + 992;
    v4 = sub_1451565c0(a1->f0x420_32, a1->f0x438_32);
    if ((uint8_t)v2 != 0) {
        if ((uint8_t)v4 != 0) {
            if ((uint8_t)sub_1405a6740(v1) != 0) {
                if ((uint32_t)sub_141059680(v1, ((struct class_1461bf888 *)(v3))) == 7) {
                    sub_140f20b70(a2, ((struct class_1461bf888 *)(v3)));
                    a1->f0xaec_32 = 0;
                    return;
                }
            }
        }
        local_9f8 = *(uint128_t *)a4;
        ((struct class_1466e0190 *)((struct class_1466e0190 *)&local_9e8))->ctor_2(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 2408)), &local_9f8, 0.5f);
        v5 = local_a2c;
        if (v5 != 0) {
            sub_140401e00(((struct s_140401e00_0 *)(&local_9e8)), v5);
        }
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
            sub_140402630(((struct s_1401bd0b0_0 *)(local_978)), 5, 0);
            sub_140402630(((struct s_1401bd0b0_0 *)(local_978)), 7, 0);
        }
        sub_140403010(((struct s_140403010_0 *)(local_498)));
        sub_140401d60(a1, ((struct s_140401d60_1 *)(local_498)), 1);
        sub_145072400(((struct s_1400ff690_0 *)(local_508)), ((struct s_1404e9720_34 *)(local_498)));
        v6 = *(uint128_t *)&local_498[80];
        v7 = *(uint64_u *)&local_498[96];
        v8 = *(uint64_u *)&local_498[101];
        *(uint128_t *)&local_508[64] = *(uint128_t *)&local_498[64];
        *(uint128_t *)&local_508[80] = v6;
        *(uint64_u *)&local_508[96] = v7;
        *(uint64_u *)&local_508[101] = v8;
        sub_140405f30(((struct class_1466e1680 *)(&local_9e8)), ((struct s_140405f30_1 *)(local_508)));
        if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 249) & 2) != 0) {
            v9 = 1;
        } else {
            v9 = 0;
        }
        *(uint32_u *)&local_630[276] = v9;
        *(uint32_u *)&local_630[248] = 0x47c34f80;
        *(uint8_t *)&local_630[264] = *(uint8_t *)&local_630[264] | 1;
        sub_140402630(((struct s_1401bd0b0_0 *)(local_978)), 24, 1);
        if ((a1->f0x7b9_8 & 4) != 0) {
            sub_140402630(((struct s_1401bd0b0_0 *)(local_978)), 20, 1);
        }
        *(uint8_t *)&local_630[280] = 1;
        *(ptr_u *)&local_978[808] = (void *)sub_1411edf10;
        *(uint32_u *)&local_630[200] = 0x41a00000;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_3();
        sub_1418bdee0(((struct class_14641c458 *)(local_398)), 7, ((struct s_1418bdee0_2 *)(&local_9e8)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(a2, ((struct class_1461bf888 *)(local_428)));
        sub_141094af0(a1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        local_9e8 = (uint64_t)&g_1466e1680;
        v10 = *(uint16_u *)&local_630[18];
        if (v10 != 0) {
            sub_140155e40(((void *)(*(uint64_u *)&local_630[8])), v10);
        }
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_630));
        if (v11 != NULL) {
            sub_1450cb0e0(v11, local_630);
        }
        *(uint64_u *)local_630 = 0;
        v12 = (struct s_1450cb0e0_0 *)local_638;
        if (v12 != NULL) {
            sub_1450cb0e0(v12, &local_638);
        }
    } else {
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1405a6740(v1) != 0), 0)) {
                if (__builtin_expect(!!((uint32_t)sub_141059680(v1, ((struct class_1461bf888 *)(v3))) == 5), 0)) {
                    sub_140f20b70(a2, ((struct class_1461bf888 *)(v3)));
                    v13 = (struct s_14047f650_0 *)sub_145418c10(v1, a2);
                    if (v13 != NULL) {
                        v14 = (struct s_1403f7920_1 *)sub_14047f650(v13, 0xffffffff);
                        if (v14 != NULL) {
                            sub_1403f7920(a1, v14);
                            local_a08 = *(uint128_t *)a4;
                            sub_140401680(a1, ((struct s_140401680_1 *)(sub_14047f650(v13, 0xffffffff))), &local_a08);
                            sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(((char *)((void *)a1)) + 2408)), a2);
                            a1->f0xaec_32 = 0;
                            return;
                        }
                    }
                    local_a18 = *(uint128_t *)a4;
                    sub_1403f7740(a1, ((struct class_1461bf888 *)(&local_9e8)), &local_a18);
                    sub_140f20b70(a2, ((struct class_1461bf888 *)(&local_9e8)));
                    sub_141094af0(a1);
                    sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(((char *)((void *)a1)) + 2408)), a2);
                    a1->f0xaec_32 = 0;
                    return;
                }
            }
        }
        local_a28 = *(uint128_t *)a4;
        sub_1403f7740(a1, ((struct class_1461bf888 *)(&local_9e8)), &local_a28);
        sub_140f20b70(a2, ((struct class_1461bf888 *)(&local_9e8)));
        sub_141094af0(a1);
    }
    a1->f0xaec_32 = 0;
    return;
}

void sub_1403f7740(struct class_146404bd0 *a1, struct class_1461bf888 *a2, void *a3)
{
    struct s_14529f360_0 *v1;
    struct s_144fb8950_0 *v2;
    uint64_t v3;
    uint16_t v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint8_t local_818[928];
    uint64_t local_468;
    uint8_t local_460[204];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    local_828 = *(uint128_t *)a3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), &local_828);
    local_838 = *(uint128_t *)a3;
    sub_1403f7d50(((struct class_1466e1680 *)(local_818)), &local_838);
    *(ptr_u *)&local_818[920] = (void *)sub_1411edf10;
    *(uint8_t *)&local_818[765] = 0;
    *(uint32_u *)&local_460[200] = 0x41a00000;
    *(uint32_u *)&local_818[872] = 0x41c80000;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        if ((uint8_t)sub_144fb8930(v2) == 0) {
            if ((uint8_t)sub_1411ccaf0(((struct class_1463ca1c0 *)(a1))) == 0) goto L_1403f77fa;
        }
        v3 = a1->f0x7b8_64;
        if (((uint8_t)v3 & 8) == 0) {
            a1->f0x7b8_64 = v3 | 8;
        }
    }
L_1403f77fa:
    sub_1403f7920(a1, ((struct s_1403f7920_1 *)(local_818)));
    local_848 = *(uint128_t *)a3;
    sub_140401680(a1, ((struct s_140401680_1 *)(local_818)), &local_848);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v1, a2, ((struct class_14641c458 *)(local_388)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v4 = *(uint16_u *)&local_460[18];
    if (v4 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_460[8])), v4);
    }
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v6 = (struct s_1450cb0e0_0 *)local_468;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_468);
    }
    return;
}

void sub_1403f7920(struct class_146404bd0 *a1, struct s_1403f7920_1 *a2)
{
    uint8_t v1;

    if (*(uint32_u *)&g_14abbef40 >= a1->f0xb18_32) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 612)) == 0) {
            return;
        }
        v1 = a1->f0x378_8;
        if (((((v1 & 0x20) == 0) | ~v1) & 1) != 0) {
            return;
        }
    }
    a2->f0x3d3_8 = a2->f0x3d3_8 | 0x20;
    return;
}

struct class_14641c458 *class_14641c458::ctor(struct s_1403f7a80_1 *a2)
{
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
    this->sub_1403f7a80(a2);
    return this;
}

int32_t class_14641c458::sub_1403f7a80(struct s_1403f7a80_1 *a2)
{
    struct s_1403f7a80_32 *v1, *v11;
    struct s_1403f7a80_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v19, v21, v25, v26, v27;
    bool v7;
    uint32_t v8, v28;
    void *v10, *v13, *v15, *v16, *v17, *v20, *v22, *v24;
    struct s_1450caf90_0 *v12;
    struct s_1450caf90_0 *v14;
    uint16_t v18, v23;

    v1 = (struct s_1403f7a80_32 *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 5) {
        this->f0x2f0_32 = 5;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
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
            v11 = ((struct class_14641c4c0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v11))->ctor(((struct s_140f21460_2 *)(a2)));
            v11->f0x0_64 = (uint64_t)&g_1466e1680;
            memcpy(((char *)((void *)v11)) + 784, ((char *)((void *)a2)) + 784, 160);
            v12 = (struct s_1450caf90_0 *)a2->f0x3b0_64;
            v13 = ((char *)((void *)v11)) + 944;
            *(ptr_u *)v13 = v12;
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                sub_1450caf90(v12, v13);
            }
            v14 = (struct s_1450caf90_0 *)a2->f0x3b8_64;
            v15 = ((char *)((void *)v11)) + 952;
            *(ptr_u *)v15 = v14;
            if (v14 != NULL) {
                sub_1450caf90(v14, v15);
            }
            v16 = ((char *)((void *)v11)) + 960;
            *(uint64_u *)v16 = 0;
            v17 = ((char *)((void *)v11)) + 968;
            *(uint32_u *)v17 = 0;
            v18 = a2->f0x3c8_16;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                *(uint16_u *)v17 = v18;
                *(uint16_u *)(((char *)((void *)v11)) + 970) = v18;
                v19 = (uint32_t)v18 << 3;
                v20 = (void *)sub_144d9c140(8, v19);
                v21 = 0;
                do {
                    v22 = ((char *)(v20)) + v21;
                    if (v22 != NULL) {
                        *(uint64_u *)v22 = 0;
                    }
                    v21 = v21 + 8;
                } while (v19 != v21);
                *(ptr_u *)v16 = v20;
                v23 = *(uint16_u *)v17;
                if (v23 != 0) {
                    v24 = (void *)a2->f0x3c0_64;
                    v25 = (uint32_t)v23 << 3;
                    for (;;) {
                        if (v24 != v20) {
                            sub_145302dc0(v20, ((struct s_1400016d0_33 *)(*(uint64_u *)v24)));
                        }
                        v20 = ((char *)(v20)) + 8;
                        v24 = ((char *)(v24)) + 8;
                        v26 = v25 - 8;
                        if (v25 == 8) break;
                        v25 = v26;
                    }
                }
            }
            *(uint32_u *)(((char *)((void *)v11)) + 984) = a2->f0x3d8_32;
            *(uint64_u *)(((char *)((void *)v11)) + 976) = a2->f0x3d0_64;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v11)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 992)));
            *(uint128_t *)(((char *)((void *)v11)) + 1056) = *(uint128_t *)(((char *)((void *)a2)) + 1056);
            *(uint64_u *)(((char *)((void *)v11)) + 1072) = a2->f0x430_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1080) = a2->f0x438_64;
            v27 = a2->f0x440_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1093) = a2->f0x445_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1088) = v27;
            *(uint128_t *)(((char *)((void *)v11)) + 1104) = *(uint128_t *)(((char *)((void *)a2)) + 1104);
            *(uint64_u *)(((char *)((void *)v11)) + 1119) = a2->f0x45f_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1128) = a2->f0x468_64;
            v28 = a2->f0x480_32;
            *(uint32_u *)(((char *)((void *)v11)) + 1152) = v28;
            *(uint128_t *)(((char *)((void *)v11)) + 1136) = *(uint128_t *)(((char *)((void *)a2)) + 1136);
            if (this->f0x48_64 != (uint64_t)v11) {
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
            }
            return v28;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1403f7d50(struct class_1466e1680 *a1, void *a2)
{
    float v1, v2, v6, v7;
    bool v3;
    uint32_t v4, v5, v8, v9;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    a1->vt->vf10(a1, &local_18);
    v1 = *(float_u *)&g_14a954e50;
    v2 = a1->f0x60_f32;
    v3 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v3) {
        v4 = *(uint32_u *)&g_14a954e5c;
        if (v4 == a1->f0x6c_32) {
            v5 = *(uint32_u *)&g_14a954e58;
            if (v5 == a1->f0x68_32) {
                if ((uint64_t)a1 == 0x14a954df0) goto L_b11;
                v6 = *(float_u *)&g_14a954e54;
                v7 = a1->f0x64_f32;
                if (f32_lessgreater(v6, v7)) {
                    v8 = v4;
                    v9 = v5;
                    goto L_b10;
                }
                if (!f32_unordered(v6, v7)) goto L_b11;
                v8 = v4;
                v9 = v5;
                goto L_b10;
            }
        }
    }
    if ((uint64_t)a1 != 0x14a954df0) {
        v6 = *(float_u *)&g_14a954e54;
        v8 = *(uint32_u *)&g_14a954e5c;
        v9 = *(uint32_u *)&g_14a954e58;
    L_b10:
        a1->f0x60_f32 = v1;
        a1->f0x64_f32 = v6;
        a1->f0x6c_32 = v8;
        a1->f0x68_32 = v9;
    }
L_b11:
    a1->f0x2f4_32 = 0x3c23d70a;
    a1->f0x390_8 = 1;
    a1->f0x364_32 = 0x47c34ff3;
    a1->f0x384_32 = 0xffffffff;
    return;
}
