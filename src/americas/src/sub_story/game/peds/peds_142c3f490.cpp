#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/system/system_140324010.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_140376380.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9130.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e420.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_140456630.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/physics/physics_1408f6570.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/peds/peds_140b9bd30.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/animation/animation_140be41a0.h"
#include "americas/src/sub_story/game/peds/peds_140c38280.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57f80.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/streaming/streaming_1412905c0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_141320150.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/system/system_141470940.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415256b0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1415a4f20.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141789ca0.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/scene/scene_14183f8d0.h"
#include "americas/src/sub_story/game/scene/scene_1418595c0.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acaed0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d9d0.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/physics/physics_141b6f160.h"
#include "americas/src/sub_story/game/camera/camera_141b8dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/peds/peds_141bb0250.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82990.h"
#include "americas/src/sub_story/game/scene/scene_142012e50.h"
#include "americas/src/sub_story/game/camera/camera_14203c3e0.h"
#include "americas/src/sub_story/game/audio/audio_142076500.h"
#include "americas/src/sub_story/game/renderer/renderer_1420deaa0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/scene/scene_14244d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/network/network_142559210.h"
#include "americas/src/sub_story/game/network/network_142559460.h"
#include "americas/src/sub_story/game/peds/peds_1425648d0.h"
#include "americas/src/sub_story/game/camera/camera_14264a7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14266ba40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142700d30.h"
#include "americas/src/sub_story/game/network/network_1427014a0.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/script/script_142aa4240.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07260.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/peds/peds_142c20010.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142c22d00.h"
#include "americas/src/sub_story/game/camera/camera_142c22fb0.h"
#include "americas/src/sub_story/game/camera/camera_142c23090.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/peds/peds_142c25ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c27ea0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/physics/physics_142c3cad0.h"
#include "americas/src/sub_story/game/physics/physics_142c3cd40.h"
#include "americas/src/sub_story/game/physics/physics_142c3cde0.h"
#include "americas/src/sub_story/game/physics/physics_142c3ce10.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/physics/physics_142c8c080.h"
#include "americas/src/sub_story/game/peds/peds_142da2150.h"
#include "americas/src/sub_story/game/peds/peds_142da2170.h"
#include "americas/src/sub_story/game/peds/peds_142da21a0.h"
#include "americas/src/sub_story/game/peds/peds_142da21e0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_142daf780.h"
#include "americas/src/sub_story/game/peds/peds_142dafe30.h"
#include "americas/src/sub_story/game/peds/peds_142dafea0.h"
#include "americas/src/sub_story/game/peds/peds_142db0350.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/camera/camera_142f8e380.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_14305f900.h"
#include "americas/src/sub_story/game/camera/camera_1430609e0.h"
#include "americas/src/sub_story/game/camera/camera_143060af0.h"
#include "americas/src/sub_story/game/physics/physics_1430a5720.h"
#include "americas/src/sub_story/game/peds/peds_1431c6030.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_143532e40.h"
#include "americas/src/sub_story/game/task/ai_143533430.h"
#include "americas/src/sub_story/game/frontend/frontend_1435499a0.h"
#include "americas/src/sub_story/game/physics/physics_1437ac880.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/peds/peds_143b101d0.h"
#include "americas/src/sub_story/game/audio/audio_143b10a00.h"
#include "americas/src/sub_story/game/system/system_143b13150.h"
#include "americas/src/sub_story/game/system/system_143b15f40.h"
#include "americas/src/sub_story/game/system/system_143b15f60.h"
#include "americas/src/sub_story/game/physics/physics_14430f560.h"
#include "americas/src/sub_story/game/peds/peds_144310970.h"
#include "americas/src/sub_story/game/peds/peds_144313540.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/camera/camera_1443140d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_14431a710.h"
#include "americas/src/sub_story/game/system/system_14431da30.h"
#include "americas/src/sub_story/game/peds/peds_1443219e0.h"
#include "americas/src/sub_story/game/peds/peds_144322ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144325ce0.h"
#include "americas/src/sub_story/game/scene/scene_144325db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326640.h"
#include "americas/src/sub_story/game/frontend/frontend_144331b50.h"
#include "americas/src/sub_story/game/frontend/frontend_144331b90.h"
#include "americas/src/sub_story/game/frontend/frontend_144331f80.h"
#include "americas/src/sub_story/game/frontend/frontend_144331fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144332030.h"
#include "americas/src/sub_story/game/renderer/renderer_144332550.h"
#include "americas/src/sub_story/game/renderer/renderer_144334350.h"
#include "americas/src/sub_story/game/physics/physics_144334720.h"
#include "americas/src/sub_story/game/physics/physics_144334770.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/peds/peds_14433a4f0.h"
#include "americas/src/sub_story/game/peds/peds_14433a540.h"
#include "americas/src/sub_story/game/peds/peds_14433a8e0.h"
#include "americas/src/sub_story/game/task/ai_14433b0e0.h"
#include "americas/src/sub_story/game/task/ai_14433b230.h"
#include "americas/src/sub_story/game/stats/stats_14433bdc0.h"
#include "americas/src/sub_story/game/stats/stats_14433be70.h"
#include "americas/src/sub_story/game/stats/stats_14433bf70.h"
#include "americas/src/sub_story/game/stats/stats_14433c1b0.h"
#include "americas/src/sub_story/game/stats/stats_14433c7d0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff67c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/scene/scene_14501fb50.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/physics/physics_14507a110.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/peds/peds_1455b6d40.h"
#include "americas/src/sub_story/game/peds/peds_1455ceaa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145883b50.h"
#include "americas/src/sub_story/game/text/text_14599c7c0.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a21ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66d00.h"
#include "americas/src/sub_story/game/peds/peds_145dac6e0.h"

void class_146345ef0::vf152(uint32_t a2, uint64_t a3, struct s_140014c20_0 *a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v10, v11, v14;
    struct s_142c3f490_32 *v3;
    void *v6, *v7;
    struct s_142c46850_1 *v8;
    struct s_142c3f490_33 *v9;
    struct s_142c3f490_34 *v12;
    struct s_142c3f490_35 *v13;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        return;
    }
    v1 = a4->f0x8_32;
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
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 4) {
        return;
    }
    v8 = (struct s_142c46850_1 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_142c3f490_33 *)sub_1401ec990(v8);
    v10 = v9->f0x0_64;
    v11 = v9->f0x8_64;
    if (__builtin_expect(!!(((v11 != 0) & (v10 != 0)) != 1), 0)) {
        return;
    }
    v12 = (struct s_142c3f490_34 *)sub_142c46820(((struct s_142c20a40_0 *)(this)), this->f0x57c_32);
    if (v12 == NULL) {
        return;
    }
    if (v12->f0x10_64 != v11 || v12->f0x8_64 != v10) {
        return;
    }
    if ((this->f0x3a9_8 & 4) != 0) {
        v13 = (struct s_142c3f490_35 *)sub_142c405a0(((struct s_1400016d0_33 *)(this->f0x10_64)), 1);
        if (v13 != NULL) {
            sub_143377970(v13->f0xb0_8);
            v14 = this->f0x3a8_64;
            if ((v14 >> 10) & 1) {
                this->f0x3a8_64 = v14 & 0xfffffffffffffbff;
            }
        }
    }
    this->f0x57c_32 = 0xffffffff;
    sub_142c46850(this, v8); return;
}

void class_146345ef0::vf153()
{
    uint64_t rbp;
    struct s_142c3f5e0_33 *v1, *v5, *v19, *v89, *v104;
    int32_t v2;
    uint64_t v3, v4, v7, v23, v39, v47, v48, v59, v61, v67, v87, v88, v91, v92, v103, v106, v107;
    uint32_t v6, v24, v35, v37, v41, v42, v45, v46, v60, v63, v64, v66, v69, v70;
    struct s_142c3f5e0_34 *v8;
    struct s_142c3f5e0_35 *v9;
    uint8_t v10, v21, v22, v25, v31;
    void *v11, *v12, *v27, *v29, *v33, *v71, *v72, *v112;
    uint128_t v13, v14, v15, v16, v17, v18, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v65, v73,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v90, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v109;
    struct s_142c405c0_0 *v20;
    struct s_144338d90_3 *v26;
    struct s_144338d90_2 *v28;
    struct s_142c3f5e0_38 *v30;
    struct s_142c3f5e0_39 *v32;
    struct s_142c3f5e0_40 *v34;
    struct s_142c3f5e0_41 *v36;
    struct s_145a21c20_0 *v38;
    struct s_142c3f5e0_42 *v40;
    struct s_1409cbc80_0 *v43;
    struct s_142c3f5e0_45 *v44;
    struct s_142c3f5e0_43 *v62;
    struct s_142c3f5e0_44 *v68;
    v256_t v74;
    struct s_144ff9ef0_0 *v86;
    struct s_142c22d00_0 *v105;
    uint16_t v108;
    struct s_142c3f5e0_46 *v110;
    struct s_142c3f5e0_47 *v111;
    uint8_t local_1ad[5];
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint8_t local_178[40];
    uint32_t local_14c;
    uint8_t local_148[48];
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

    v1 = (struct s_142c3f5e0_33 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0xd0_32 << 7;
    v3 = ((uint64_t)(sub_14520f7a0(v1->f0x9c_32)));
    v4 = ((uint64_t)(sub_1453e1070(this, 0xffffffff)));
    *(uint64_u *)&local_178[16] = v4;
    if (v4 != 0) {
        if ((this->f0x3a8_8 & 8) == 0) {
            this->f0x6f0_32 = (uint32_t)sub_142c40400(((struct s_142c20a40_0 *)(this)), 1.0f, 0, 0, 0, 0);
        }
    }
    v5 = (struct s_142c3f5e0_33 *)this->f0x10_64;
    v6 = v2 >> 25;
    *(uint64_u *)&local_1a8[24] = v3;
    *(uint32_u *)&local_1ad[1] = v6;
    if (v5 != NULL) {
        if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
            v7 = sub_142c40580(v5);
            rbp = (uint32_t)v7;
            v8 = (struct s_142c3f5e0_34 *)sub_144da6540(v1->f0x9c_32);
            if (v8 != NULL) {
                v9 = (struct s_142c3f5e0_35 *)v8->f0x10c8_64;
                if (v9 != NULL) {
                    if ((uint8_t)v7 == 0) {
                        v10 = 0;
                    } else if (v6 == 5) {
                        v10 = 1;
                    } else {
                        v10 = this->f0x3a8_8 & 1;
                    }
                    v9->f0x16b0_8 = (v9->f0x16b0_8 & 0xfe) | v10;
                }
            }
            v11 = ((char *)((void *)this)) + 336;
            if ((uint8_t)sub_145311e60(v11) != 0) {
                sub_144ff9ee0(((struct class_1464029b0 *)(v11)), local_148, 0);
            }
            sub_142c2fa90(((struct class_1464029b0 *)(v11)), v1);
            if ((uint8_t)sub_145311e60(v11) == 0) goto L_b22;
            sub_144ff9ee0(((struct class_1464029b0 *)(v11)), local_148, 0);
            goto L_b22;
        }
    }
    v12 = ((char *)((void *)this)) + 448;
    v13 = *(uint128_t *)v12;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        local_98 = v13;
        sub_1409cbb60(&local_98, &local_78, v1);
        *(uint128_t *)v12 = local_78;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 336) == 0) {
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a8, local_1a8);
        v14 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        *(uint128_t *)local_148 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(v14, u128(0x4120000041200000, 0x4120000041200000)), *(uint128_u *)local_1a8);
        sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 368)), local_148);
    }
L_b22:
    v19 = (struct s_142c3f5e0_33 *)this->f0x10_64;
    v20 = (struct s_142c405c0_0 *)sub_142c405a0(v19, 1);
    v21 = (uint32_t)sub_142c20b80(v19) == 2;
    v22 = v21;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v20 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_14c = 7;
        v23 = sub_142c405c0(v20, v1, &local_14c, 1, 0, 1);
        v22 = (uint8_t)v23 | v21;
    }
    *(uint8_t *)local_1ad = 0;
    v24 = this->f0x6f4_32;
    v25 = (this->f0x100_32 != 0) | this->f0x390_8;
    v26 = (struct s_144338d90_3 *)sub_1403744e0(((char *)((void *)this)) + 1616);
    v27 = ((char *)((void *)this)) + 1488;
    *(ptr_u *)&local_178[32] = v27;
    v28 = (struct s_144338d90_2 *)sub_1403744e0(v27);
    v29 = ((char *)((void *)this)) + 336;
    *(ptr_u *)&local_178[24] = v29;
    v30 = (struct s_142c3f5e0_38 *)sub_1403744e0(v29);
    sub_144338d90(v1, v30, v28, v26, ((uint64_t)(local_1ad)), v22, v25 & 1, v24);
    v31 = *(uint8_t *)local_1ad;
    if ((int32_t)(this->f0xd0_32 << 7) >= 67108864 && (v31 & 1) == 0) {
        v32 = ((struct s_142c3f5e0_39 *)(*(ptr_u *)&local_1a8[24]));
        v33 = ((char *)((void *)v32)) + 7280;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v33))) != 0) {
            if ((uint32_t)sub_142c20b80(((struct s_1400016d0_33 *)(this->f0x10_64))) == 2) {
                v34 = ((struct s_142c3f5e0_40 *)(*(ptr_u *)&local_1a8[24]));
                v30->f0xd_64 = v32->f0x1c7d_64;
                *(uint128_t *)v30 = *(uint128_t *)v33;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v30)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)v34)) + 7304)));
                v30->f0x30_64 = v34->f0x1ca0_64;
                v35 = *(uint32_u *)&local_1ad[1];
                *(uint8_t *)local_1ad = 1;
                goto L_b34;
            }
        }
    }
    v35 = *(uint32_u *)&local_1ad[1];
    v34 = ((struct s_142c3f5e0_40 *)(*(ptr_u *)&local_1a8[24]));
    if ((v31 & 1) != 0) {
    L_b34:
        sub_142c407b0(*(uint32_u *)(this->f0x10_64 + 156), 2);
        v36 = (struct s_142c3f5e0_41 *)sub_144edcb00(((void *)(*(uint64_u *)&local_178[24])));
        *(uint128_t *)(((char *)((void *)v34)) + 7280) = *(uint128_t *)v36;
        v34->f0x1c7d_64 = v36->f0xd_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v34)) + 7304)), ((struct s_1400028d0_0 *)(((char *)((void *)v36)) + 24)));
        v34->f0x1ca0_64 = v36->f0x30_64;
    }
    v37 = this->f0x198_32;
    v38 = ((struct class_1464029b0 *)(*(ptr_u *)&local_178[32]));
    v39 = (uint64_t)v37 & 0x1ffff;
    if (v39 != 0x1ffff) {
        v40 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
        if (v40 != NULL) {
            v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
            if (((v41 >> 17) & 0x3ff) == v37 >> 22) {
                v42 = v40->f0x30_32;
                if ((v41 & v42) == v42 && v40->f0x0_64 != 0) {
                    this->f0x1b0_8 = 1;
                }
            }
        }
    }
    if ((uint8_t)sub_145311e60(v38) == 0) {
        v43 = ((struct class_1464029b0 *)(*(ptr_u *)&local_178[24]));
        if ((uint8_t)sub_145311e60(v43) != 0) {
            if ((uint32_t)v39 != 0x1ffff) {
                v44 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                if (v44 != NULL) {
                    v45 = *(uint32_u *)(v44->f0x28_64 + (v39 << 2));
                    if (((v45 >> 17) & 0x3ff) == v37 >> 22 && (v46 = v44->f0x30_32, (v45 & v46) == v46) && v44->f0x0_64 != 0) goto L_142c3fdd1;
                }
            }
            v47 = sub_1409cbb00(v43, v1, local_178, &local_188);
            v48 = *(uint64_u *)&local_178[16];
            if ((uint8_t)v47 == 0) goto L_b79;
            v49 = *(uint128_t *)local_178;
            v50 = v_fsub32x4(local_188, v49);
            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = rsqrtps(v53);
            v55 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v55, 0)) & 7) == 0) goto L_b79;
            v56 = (uint32_t)sub_142c40400(((struct s_142c20a40_0 *)(this)), 1.0f, 0, 0, 0, 0);
            v57 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v55, v49);
            if ((uint8_t)sub_145311e60(v43) != 0) {
                sub_144ff9ee0(v43, local_1a8, 0);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v57, *(uint128_u *)local_1a8)) & 7) == 0) goto L_b79;
            }
            *(uint128_t *)local_148 = v57;
            sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 368)), local_148);
            goto L_b79;
        }
    L_142c3fdd1:
        sub_142c407e0(((struct s_142c20a40_0 *)(this)), local_178, &local_188, 1.0f, 0, 0);
        *(uint128_t *)(((char *)((void *)this)) + 448) = *(uint128_t *)local_178;
        v58 = local_188;
        if ((uint8_t)sub_145311e60(v43) != 0) {
            sub_144ff9ee0(v43, local_1a8, 0);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v58, *(uint128_u *)local_1a8)) & 7) == 0) {
                v48 = *(uint64_u *)&local_178[16];
                goto L_b79;
            }
        }
        *(uint128_t *)local_148 = v58;
        sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 368)), local_148);
        v48 = *(uint64_u *)&local_178[16];
    L_b79:
        v59 = this->f0x3a8_64;
        if (((uint8_t)v59 & 0x20) != 0) {
            this->f0x3a8_64 = v59 & 0xffffffffffffffdf;
        }
    } else {
        v60 = this->f0x618_32;
        v61 = (uint64_t)v60 & 0x1ffff;
        if (v61 != 0x1ffff) {
            v62 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3))));
            if (v62 != NULL) {
                v63 = *(uint32_u *)(v62->f0x28_64 + (v61 << 2));
                if (((v63 >> 17) & 0x3ff) == v60 >> 22 && (v64 = v62->f0x30_32, (v63 & v64) == v64) && v62->f0x0_64 != 0) {
                    this->f0x630_8 = 1;
                }
            }
        }
        if ((this->f0x3a8_8 & 0x20) == 0) {
            *(uint128_t *)local_148 = 0;
            *(uint128_t *)local_1a8 = 0;
            sub_142c407e0(((struct s_142c20a40_0 *)(this)), local_148, local_1a8, 1.0f, 0, 32);
            v65 = *(uint128_t *)local_148;
            local_c8 = *(uint128_t *)local_1a8;
            local_b8 = v65;
            sub_142c415a0(this, &local_b8, &local_c8);
        }
        sub_142c407e0(((struct s_142c20a40_0 *)(this)), local_178, &local_188, 1.0f, 0, 16);
        v48 = *(uint64_u *)&local_178[16];
        if (v34 != NULL && *(uint8_t *)&g_149aa2834 != 0) {
            v66 = v34->f0x298_32;
            v67 = (uint64_t)v66 & 0x1ffff;
            if (v67 != 0x1ffff) {
                v68 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v66 >> 17) & 0x1f) << 3))));
                if (v68 != NULL) {
                    v69 = *(uint32_u *)(v68->f0x28_64 + (v67 << 2));
                    if (((v69 >> 17) & 0x3ff) == v66 >> 22) {
                        v70 = v68->f0x30_32;
                        if ((v69 & v70) == v70) {
                            v71 = (void *)v68->f0x0_64;
                            if (v71 != NULL) {
                                v72 = ((char *)(v71)) + (uint32_t)v67 * v68->f0x8_32;
                                v73 = sub_142c416f0(this, ((struct s_1400016d0_33 *)(v72)));
                                if (as_f32((uint32_t)v73) >= 0.0f) {
                                    sub_142c0d9e0(local_148, ((struct s_1400016d0_33 *)(v72)), v73);
                                    local_188 = *(uint128_t *)local_148;
                                    v74 = *(v256_u *)(((char *)(v72)) + 64);
                                    *(v256_u *)&local_148[16] = *(v256_u *)(((char *)(v72)) + 80);
                                    *(v256_u *)local_148 = v74;
                                    v75 = *(uint128_t *)(((char *)(v72)) + 112);
                                    v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    local_118 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75);
                                    sub_144fa0c80(((struct s_1400016d0_33 *)(v72)), &local_118, v1, 0);
                                    v77 = *(uint128_t *)local_148;
                                    v78 = *(uint128_t *)&local_148[32];
                                    v79 = *(uint128_t *)&local_148[16];
                                    v80 = v_fsub32x4(local_188, local_118);
                                    v81 = v_shuffle32x4(v77, v78, 0, 4, 1, 5);
                                    v82 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
                                    v83 = (uint32_t)v80;
                                    local_88 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v77, v78, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v81, v82, 2, 6, 3, 7), v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v81, v82, 0, 4, 1, 5), v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
                                    sub_145a21c20(v38, ((struct s_1400016d0_33 *)(v72)), &local_88);
                                }
                            }
                        }
                    }
                }
            }
        }
        v84 = *(uint128_t *)local_178;
        local_e8 = local_188;
        local_d8 = v84;
        sub_142c41c20(this, &local_d8, &local_e8);
        local_f8 = *(uint128_t *)local_178;
        sub_142c41e20(this, &local_108, &local_f8);
        v85 = local_108;
        v86 = ((struct class_1464029b0 *)(*(ptr_u *)&local_178[24]));
        if ((uint8_t)sub_145311e60(v86) != 0) {
            sub_144ff9ee0(v86, local_1a8, 0);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v85, *(uint128_u *)local_1a8)) & 7) == 0) goto L_b61;
        }
        *(uint128_t *)local_148 = v85;
        sub_145338810(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 368)), local_148);
    L_b61:
        v87 = this->f0x3a8_64;
        if (((uint8_t)v87 & 0x20) == 0) {
            this->f0x3a8_64 = v87 | 0x20;
        }
        v35 = v35;
    }
    sub_142c407e0(((struct s_142c20a40_0 *)(this)), local_148, local_1a8, 1.0f, 0, 0);
    v88 = sub_14430ff00(v1, &local_108, this);
    if (v48 == 0 || (uint8_t)v88 == 0) {
        v89 = (struct s_142c3f5e0_33 *)this->f0x10_64;
        if (v89 != NULL) {
            if ((uint8_t)sub_144da28f0(v89->f0x9c_32) != 0) goto L_b89;
        }
        v90 = *(uint128_t *)local_148;
        *(uint128_t *)(((char *)((void *)this)) + 448) = v90;
        if ((uint8_t)sub_145311e60(v38) != 0) {
            *(uint128_t *)(((char *)((void *)this)) + 1600) = v90;
        }
    } else {
        *(uint128_t *)(((char *)((void *)this)) + 1744) = *(uint128_t *)local_148;
        *(uint128_t *)(((char *)((void *)this)) + 1760) = *(uint128_t *)local_1a8;
        v91 = this->f0x3a8_64;
        if (((uint8_t)v91 & 0x40) == 0) {
            this->f0x3a8_64 = v91 | 0x40;
        }
    }
L_b89:
    v92 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
    if (v92 != 0) {
        *(uint128_t *)(v92 + 5600) = *(uint128_t *)local_1a8;
    }
    if (v34 != NULL) {
        v93 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        v98 = v_fsub32x4(*(uint128_t *)local_1a8, *(uint128_u *)local_148);
        v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = rsqrtps(v101);
        *(uint128_t *)(((char *)((void *)v34)) + 1088) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v101), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93));
        v103 = this->f0x3a8_64;
        if (((uint8_t)v103 & 8) == 0) {
            *(uint128_t *)local_178 = *(uint128_t *)local_1a8;
            v104 = (struct s_142c3f5e0_33 *)this->f0x10_64;
            if ((uint8_t)sub_142c42100(v104, v103) == 0) {
                v105 = (struct s_142c22d00_0 *)sub_142c256e0(v104);
                v106 = sub_142c42140(v104, v105);
                v107 = sub_142c22d00(v105);
                v108 = (uint32_t)(uint8_t)v106 | 0x10;
                local_188 = 0;
                if ((uint8_t)v107 == 0) {
                    v109 = 0x3f800000;
                } else {
                    ((uint128_t (*)(FD_ANYARGS))sub_142c42190)(this,   &v109);
                }
                sub_142c407e0(((struct s_142c20a40_0 *)(this)), &local_188, local_178, v109, 0, v108);
                v34 = ((struct s_142c3f5e0_40 *)(*(ptr_u *)&local_1a8[24]));
            }
            *(uint128_t *)(((char *)((void *)v34)) + 1120) = *(uint128_t *)local_178;
        }
    }
    v110 = (struct s_142c3f5e0_46 *)sub_142c42210(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (v110 != NULL) {
        *(uint128_t *)(((char *)((void *)v110)) + 64) = *(uint128_t *)local_148;
        *(uint128_t *)(((char *)((void *)v110)) + 80) = *(uint128_t *)local_1a8;
        v110->f0x80_32 = 0;
    }
    if (v35 == 1) {
        v111 = (struct s_142c3f5e0_47 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v111 != NULL) {
            v112 = (void *)v111->f0x1f30_64;
            if (v112 != NULL) {
                VCALL(v112, 3)(v112, v1);
            }
        }
    }
    return;
}

int32_t class_146345ef0::vf159()
{
    uint64_t rdi;
    struct s_142c25720_0 *v1;
    uint32_t v2, v3;
    struct s_142c40330_32 *v4;

    v1 = (struct s_142c25720_0 *)this->f0x10_64;
    if (__builtin_expect(!!(((uint32_t)sub_142c403b0(v1) & 0xfffffffb) != 0), 1)) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        v3 = (int32_t)(this->f0xd0_32 << 7) >> 25;
        if (!(v3 == 6)) {
            if (v3 == 5) {
                return v2;
            }
            if (v3 == 4) {
                v4 = (struct s_142c40330_32 *)sub_142c403e0(v1);
                if (v4 != NULL && (v4->f0x4d_8 & 4) != 0) {
                    return v2;
                }
            }
        } else {
            if ((~this->f0x3a8_32 & 0x800010) != 0) {
                return v2;
            }
        }
        v2 = (rdi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_142da4bd0(v1) > 1);
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_142c403b0(struct s_142c403b0_0 *a1)
{
    uint32_t v1;
    struct s_142c403b0_32 *v2;

    if (a1 == NULL) {
        v1 = 4;
    } else {
        v2 = (struct s_142c403b0_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 4;
        } else {
            v1 = v2->f0x1c8_32;
        }
    }
    return v1;
}

void *sub_142c403e0(struct s_142c25720_0 *a1)
{
    struct s_142c403e0_32 *v1;
    void *v2;

    v1 = (struct s_142c403e0_32 *)sub_142c25720(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x40_64;
    }
    return v2;
}

uint128_t sub_142c40400(struct s_142c40400_0 *a1, float a2, uint32_t a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    float v1, v2, v8, v9;
    void *v3, *v4;
    uint128_t v5, v6, v7, v10;
    uint128_t local_78;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;

    sub_142c44520(a1, &local_5c, &local_60, a3, 1, a4);
    v1 = as_f32(local_5c);
    v2 = f32_fma(a2, as_f32(local_60) - v1, v1);
    if ((uint8_t)sub_142c42100(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x3a8_64) == 0) {
        return (uint128_t)as_u32(v2);
    }
    v3 = (void *)a5;
    local_78 = 0;
    if (v3 == NULL) {
        sub_142c407e0(a1, &local_78, &local_58, 1.0f, 0, 128);
    } else {
        local_78 = *(uint128_t *)v3;
    }
    if (a4 != 0) {
        v4 = ((char *)((void *)a1)) + 1488;
        if ((uint8_t)sub_145311e60(v4) != 0) goto L_b7;
    }
    v4 = ((char *)((void *)a1)) + 336;
    if ((uint8_t)sub_145311e60(v4) == 0) {
        return (uint128_t)as_u32(v2);
    }
L_b7:
    sub_1409cbc80(((struct class_1464029b0 *)(v4)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_58);
    v5 = v_fsub32x4(local_58, local_78);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    if (a6 == 0) {
        v10 = (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)v10)));
    }
    return v10;
}

int8_t sub_142c40580(struct s_142c25720_0 *a1)
{
    struct s_142c40580_32 *v1;

    v1 = (struct s_142c40580_32 *)sub_142c43360(a1);
    if (v1 != NULL) {
        if ((v1->f0x60_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_142c405a0(struct s_142c25720_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_142c25720(a1, a2);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

int8_t sub_142c405c0(struct s_142c405c0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v5;
    bool v3;
    uint32_t v4, v14;
    uint16_t v6, v8, v19, v24;
    struct s_142c405c0_32 *v7;
    void *v9, *v20, *v25;
    struct s_1400ff260_0 *v10;
    uint64_t v11, v12, v16, v17, v18, v22, v23;
    struct s_142c405c0_36 *v13;
    struct s_142c405c0_34 *v15;
    struct s_142c405c0_35 *v21;
    struct s_142c405c0_33 *v26;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v3 = a4 == 0;
    if (v3 || (a1->f0xd1_8 & 8) != 0) {
        v4 = a1->f0x18_32;
        v5 = (*(uint32_u *)a3 & v4) != 0;
        if (((v2 ^ 1) | v5) != 0) {
            return v5;
        }
    } else if (v2 == 0) {
        return 0;
    }
    v6 = a1->f0x98_16;
    if (v6 == 0) {
        return 0;
    }
    v7 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
    if (v1 == 0) {
        v8 = v7->f0x10_16;
        v9 = (void *)a1->f0x90_64;
        v10 = (struct s_1400ff260_0 *)v7->f0x8_64;
        v11 = (uint64_t)((uint32_t)v6 << 3) * 3;
        if (v3) {
            v12 = 0;
            do {
                v13 = (struct s_142c405c0_36 *)sub_1400ff260(v10, v8, *(uint32_u *)(((char *)(v9)) + v12));
                if (v13 != NULL) {
                    v14 = v13->f0x18_32;
                    if ((*(uint32_u *)a3 & v14) != 0) {
                        v15 = (struct s_142c405c0_34 *)(uint64_t)v14;
                        return 1;
                    }
                }
                v12 = v12 + 24;
            } while (v11 != v12);
            return 0;
        }
        v16 = 0;
        for (;;) {
            v15 = (struct s_142c405c0_34 *)sub_1400ff260(v10, v8, *(uint32_u *)(((char *)(v9)) + v16));
            if (v15 != NULL && (*(uint32_u *)a3 & v15->f0x18_32) != 0 && (v15->f0xd1_8 & 8) != 0) {
                return 1;
            }
            v16 = v16 + 24;
            if (v11 == v16) {
                return 0;
            }
        }
    }
    if (v3) {
        v17 = 0;
        v18 = 0;
        v19 = v6;
        do {
            v20 = (void *)(a1->f0x90_64 + v17);
            v21 = (struct s_142c405c0_35 *)sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x8_64)), v7->f0x10_16, *(uint32_u *)v20);
            if (v21 == NULL || (*(uint32_u *)a3 & v21->f0x18_32) == 0) goto continue_b20;
            v15 = (struct s_142c405c0_34 *)sub_142c46000(((struct s_142c46000_0 *)(v20)), ((struct s_1403c5e10_32 *)(a1)), ((struct s_1400016d0_33 *)(a2)), 0);
            if ((uint8_t)(uint64_t)v15 != 0) {
                return 1;
            }
            v19 = a1->f0x98_16;
            v7 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
        continue_b20:
            v18 = v18 + 1;
            v17 = v17 + 24;
        } while (v18 < v19);
    } else {
        v22 = 0;
        v23 = 0;
        v24 = v6;
        do {
            v25 = (void *)(a1->f0x90_64 + v22);
            v26 = (struct s_142c405c0_33 *)sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x8_64)), v7->f0x10_16, *(uint32_u *)v25);
            if (v26 == NULL || (*(uint32_u *)a3 & v26->f0x18_32) == 0 || (v26->f0xd1_8 & 8) == 0) goto continue_b14;
            v15 = (struct s_142c405c0_34 *)sub_142c46000(((struct s_142c46000_0 *)(v25)), ((struct s_1403c5e10_32 *)(a1)), ((struct s_1400016d0_33 *)(a2)), 0);
            if ((uint8_t)(uint64_t)v15 != 0) {
                return 1;
            }
            v24 = a1->f0x98_16;
            v7 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
        continue_b14:
            v23 = v23 + 1;
            v22 = v22 + 24;
        } while (v23 < v24);
    }
    return 0;
}

void sub_142c407b0(uint32_t a1, uint32_t a2)
{
    struct s_142daba50_0 *v1;

    v1 = (struct s_142daba50_0 *)sub_14520f7a0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142daba50(v1, a2); return;
}

void sub_142c407e0(struct s_142c407e0_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint16_t a6)
{
    uint16_t v1, v5;
    struct s_142c407e0_32 *v2, *v17, *v107;
    uint64_t v3, v4, v18, v21, v22, v140;
    uint8_t v6, v7, v14, v15, v63, v64;
    bool v8, v12, v88;
    int32_t v9, v11, v13, v16, v90;
    struct s_142c407e0_33 *v10;
    void *v19, *v20, *v23, *v68, *v69;
    struct s_14103bc40_0 *v24;
    uint128_t v25, v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v141, v142, v143, v144, v145, v146, v147,
        v148, v149;
    struct s_142c407e0_40 *v27;
    struct s_142c407e0_41 *v28;
    struct s_142c407e0_35 *v66;
    struct s_142c407e0_34 *v67;
    float v84, v86, v109;
    struct s_142c407e0_36 *v87;
    struct s_142c407e0_38 *v89;
    struct s_142c407e0_39 *v108;
    uint8_t local_230[4];
    uint8_t local_229[33];
    uint8_t local_208[64];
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
    uint8_t local_128[64];

    v1 = a6;
    v2 = (struct s_142c407e0_32 *)a1->f0x10_64;
    *(ptr_u *)&local_229[1] = a2;
    *(ptr_u *)&local_229[17] = a3;
    v3 = ((uint64_t)(sub_1453e1070(a1, 0xffffffff)));
    v4 = sub_142c443e0(a1, ((struct s_140118050_0 *)(local_128)));
    *(uint64_u *)&local_229[25] = v3;
    v5 = (uint32_t)v1 & 0x20;
    v6 = 1;
    v7 = v3 == 0;
    v8 = v2 == NULL;
    if (v8) {
        v9 = (v4 & 0xffffffffffffff00) | 1;
        v10 = NULL;
        *(uint32_u *)&local_229[9] = v9;
        v11 = 0;
    } else {
        v10 = (struct s_142c407e0_33 *)sub_14520f7a0(v2->f0x9c_32);
        v12 = v10 == NULL;
        v13 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)v12;
        if ((v1 >> 13) & 1) {
            *(uint32_u *)&local_229[9] = v13;
            v11 = 0;
        } else if (v12) {
            *(uint32_u *)&local_229[9] = v13;
            v11 = 0;
        } else if ((uint8_t)sub_144fde3f0(((char *)((void *)v10)) + 3008) == 0) {
            *(uint32_u *)&local_229[9] = 0;
            v11 = 0;
        } else {
            *(uint32_u *)&local_229[9] = 0;
            v14 = v10->f0x12_8;
            v11 = (v14 & 0x40) >> 6;
        }
    }
    v15 = (uint8_t)(v5 >> 5) | v7;
    *(uint32_u *)&local_229[13] = v11;
    if (((uint8_t)~(uint32_t)v1 & 0xc) == 0) {
        *(uint32_u *)local_230 = 0;
        v16 = 0;
    } else {
        v17 = (struct s_142c407e0_32 *)a1->f0x10_64;
        if (v17 == NULL) {
            *(uint32_u *)local_230 = 0;
            v16 = 0;
        } else if ((uint8_t)sub_144da28f0(v17->f0x9c_32) == 0) {
            *(uint32_u *)local_230 = 0;
            v16 = 0;
        } else {
            v18 = a1->f0x3a8_64;
            if ((uint8_t)sub_142c42100(v17, v18) != 0) {
                *(uint32_u *)local_230 = 0;
                v16 = 0;
                v11 = *(uint32_u *)&local_229[13];
            } else {
                if (*(uint64_u *)&local_229[25] != 0) {
                    if ((uint8_t)sub_14430ff00(v2, local_229, ((struct class_146345ef0 *)(a1))) != 0) {
                        v19 = *(ptr_u *)&local_229[1];
                        *(uint32_u *)local_230 = 0;
                        v16 = (uint32_t)sub_14103bc40(((struct s_1400b3550_1 *)(*(uint64_u *)&local_229[25])), v2, ((uint64_t)(local_128)), v19, *(uint64_u *)&local_229[17], 1, 1, 0, 0, 1, 0);
                        goto L_b85;
                    }
                }
                if (__builtin_expect(!!(((uint8_t)v18 & 0x40) == 0), 0)) {
                    *(uint32_u *)local_230 = 0;
                    v16 = 0;
                    v11 = *(uint32_u *)&local_229[13];
                    goto L_b15;
                }
                v20 = ((char *)((void *)a1)) + 1744;
                v21 = *(uint64_u *)&local_229[25];
                v22 = *(uint64_u *)&local_229[17];
                *(uint128_t *)*(uint64_u *)&local_229[1] = *(uint128_t *)v20;
                v23 = ((char *)((void *)a1)) + 1760;
                *(uint128_t *)v22 = *(uint128_t *)v23;
                *(uint32_u *)local_230 = (v22 & 0xffffffffffffff00) | 1;
                if (v21 == 0) {
                    v16 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                } else {
                    v16 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                    if (*(uint8_t *)local_229 == 0) {
                        v24 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_229[25]));
                        *(uint32_u *)local_230 = 1;
                        if ((uint8_t)sub_14103bc40(v24, v2, ((uint64_t)(local_128)), &local_1b8, ((uint64_t)(&local_1c8)), 1, 1, 0, 0, 1, 0) != 0) {
                            v25 = local_1b8;
                            *(uint64_u *)local_208 = 0x3f800000;
                            *(uint64_u *)&local_208[8] = 0;
                            *(uint64_u *)&local_208[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_208[24] = 0;
                            *(uint64_u *)&local_208[32] = 0;
                            *(uint64_u *)&local_208[40] = 0x3f800000;
                            local_158 = v25;
                            local_168 = local_1c8;
                            v26 = sub_1404f74a0(&local_158, &local_168, local_208);
                            v27 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_229[1]));
                            v28 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_229[17]));
                            v28->f0x8_32 = v27->f0x8_32;
                            v29 = *(uint128_t *)v27;
                            v30 = v_fsub32x4(*(uint128_t *)v28, v29);
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            v34 = rsqrtps(v33);
                            v35 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                            v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                            v37 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                            v38 = v_fmuladd32x4(v_fneg32x4(v37), 0x3f80000000000000, v_fmul32x4(v36, 0x3f800000));
                            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            v42 = rsqrtps(v41);
                            v43 = (uint32_t)v26;
                            v44 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38), v38);
                            v45 = (uint128_t)as_u32(as_f32((uint32_t)v26) * 0.63661975f);
                            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                            v47 = (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v48 = v_ftosi_rtz32x4(v_fadd32x4(v47, v46));
                            v49 = v_sitof32x4(v48);
                            v50 = v_fmuladd32x4(v49, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v49, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v43, v43, 0, 0, 0, 0)));
                            v51 = v_fmul32x4(v50, v50);
                            v52 = v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v50);
                            v53 = v48 & u128(0x100000001, 0x100000001);
                            v54 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v55 = v_select32x4(v_eq32x4(v53, 0), v52, v54);
                            v56 = v_select32x4(v_sub32x4(0, v53), v52, v54);
                            v57 = v_fsub32x4(*(uint128_t *)v23, *(uint128_u *)v20);
                            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            v61 = rsqrtps(v60);
                            v62 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60);
                            *(uint128_t *)v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7), v37)))), v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v48, v_eq32x4(v47, v47)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), v35)), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v29);
                        }
                    }
                }
            L_b85:
                v63 = (uint8_t)v16 ^ 1;
                v6 = v63;
                v64 = (uint8_t)*(uint32_u *)&local_229[13] | v63 | (uint8_t)(((uint32_t)v1 & 4) >> 2);
                v65 = *(uint128_t *)*(uint64_u *)&local_229[1];
                if (__builtin_expect(!!(((uint8_t)v1 & 8) == 0 && v64 == 0), 0)) {
                    v66 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_229[17]));
                    goto L_b39;
                }
                if (v64 == 0) {
                    v6 = 0;
                    goto L_b24;
                }
                v11 = *(uint32_u *)&local_229[13];
            }
        }
    }
L_b15:
    if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
        sub_142c437a0(a1, local_208, 1, 0);
        v65 = *(uint128_t *)local_208;
        if (((uint8_t)v1 & 0x40) != 0) {
            v67 = (struct s_142c407e0_34 *)sub_142c434a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1, 0xffffffff);
            if (v67 != NULL) {
                if ((v67->f0x74_8 & 4) != 0) {
                    v65 = *(uint128_t *)&local_128[48];
                }
            }
        }
    } else {
        sub_142daf0e0(((struct s_142c3e400_36 *)(v10)), local_208);
        v65 = *(uint128_t *)&local_208[48];
    }
    if ((uint8_t)v16 == 0) {
        *(uint128_t *)*(uint64_u *)&local_229[1] = v65;
    }
L_b24:
    v66 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_229[17]));
    if (((uint8_t)v1 & 8) != 0 || v6 != 0) {
        *(uint128_t *)v66 = *(uint128_t *)*(uint64_u *)&local_229[1];
        if (((uint8_t)v1 & 0x10) != 0) {
            v68 = ((char *)((void *)a1)) + 1488;
            if ((uint8_t)sub_145311e60(v68) != 0) goto L_b30;
        }
        if (__builtin_expect(!!(v15 == 0), 1)) {
            v68 = ((char *)((void *)a1)) + 336;
            if ((uint8_t)sub_145311e60(v68) != 0) goto L_b30;
        }
        if (__builtin_expect(!!(*(uint8_t *)&local_229[9] == 0), 0)) {
            v69 = ((char *)((void *)v10)) + 3008;
            if ((uint8_t)sub_144fde3f0(v69) != 0) {
                sub_144fde390(((struct s_140380920_0 *)(v69)), local_208, 0);
                v70 = *(uint128_t *)local_208;
                v71 = *(uint32_u *)&local_208[12];
                v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                v73 = v_fadd32x4(v70, v70);
                v74 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                v75 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
                v76 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                v77 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
                v78 = v_fmuladd32x4(*(uint128_t *)&local_208[32], v_shuffle32x4(v_fmuladd32x4(v75, v73, v_fmul32x4(v76, v72)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v72), v77, v_fmul32x4(v74, v73)), v_fmuladd32x4(v_fneg32x4(v77), v75, v_fneg32x4(v_fmuladd32x4(v74, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v66);
                *(uint128_t *)v66 = v78;
                goto L_b39;
            }
        }
        if (v8) goto L_b39;
        v79 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rsqrtps(v82);
        *(uint128_t *)v66 = v_fmuladd32x4(v79, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), *(uint128_u *)v66);
        goto L_b39;
    L_b30:
        sub_1409cbc80(((struct class_1464029b0 *)(v68)), v2, v66);
        if ((v1 >> 10) & 1) {
            v84 = a1->f0x6f4_f32;
            if (v84 > 0.0f) {
                v85 = v_fsub32x4(*(uint128_t *)v66, v_shuffle32x4((uint128_t)as_u32(v84), (uint128_t)as_u32(v84), -1, -1, 4, -1));
                *(uint128_t *)v66 = v85;
            }
        }
    }
L_b39:
    if ((int8_t)v1 < 0) {
        if (((uint8_t)v1 & 4) != 0) {
            *(uint128_t *)*(uint64_u *)&local_229[1] = v65;
        }
    } else {
        v86 = as_f32(a5);
        if (((uint8_t)v1 & 2) == 0) {
            v87 = (struct s_142c407e0_36 *)sub_142c43360(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if (v87 != NULL && (v87->f0x60_8 & 2) != 0) {
                v66->f0x8_32 = *(uint32_u *)(*(uint64_u *)&local_229[1] + 8);
            }
        }
        v88 = !f32_unordered(v86, 0.0f);
        if (__builtin_expect(!!(((!f32_lessgreater(v86, 0.0f) & v88) | !((v1 >> 8) & 1)) == 0), 1)) {
            v89 = (struct s_142c407e0_38 *)sub_142c256e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if (v89 != NULL && (v89->f0x85_8 & 8) != 0) {
                v90 = a1->f0x958_32;
                local_188 = *(uint128_t *)v66;
                v91 = *(uint128_t *)*(uint64_u *)&local_229[1];
                local_178 = v91;
                sub_142c434f0(&local_138, v89, &local_178, &local_188);
                local_198 = local_138;
                sub_142c43580(v66, &local_198, v86, v90);
            }
        }
        v92 = *(uint128_t *)*(uint64_u *)&local_229[1];
        v93 = v_fsub32x4(*(uint128_t *)v66, v92);
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        v98 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
        v99 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
        v100 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
        v101 = v_fmuladd32x4(v100, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v99, 0x3f800000));
        v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v106 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v104), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101), v101);
        *(uint128_t *)local_208 = v106;
        *(uint128_t *)&local_208[16] = v98;
        *(uint128_t *)&local_208[32] = v_fmuladd32x4(v_fneg32x4(v99), v_shuffle32x4(v106, v106, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 1, 2, 4, 7), v100));
        *(uint128_t *)&local_208[48] = v92;
        if (f32_lessgreater(v86, 0.0f) || !v88) {
            if (((uint32_t)v1 & 0x100) == 0) {
                sub_142c44050(((struct s_142c43ae0_0 *)(local_208)), v86, a1->f0x958_32);
                v98 = *(uint128_t *)&local_208[16];
            }
        }
        if (*(uint8_t *)local_230 == 0) {
            v107 = (struct s_142c407e0_32 *)a1->f0x10_64;
            if ((uint32_t)sub_142c20b80(v107) == 3) {
                v108 = (struct s_142c407e0_39 *)sub_142c43360(v107);
                if (v108 != NULL) {
                    v109 = v108->f0x20_f32;
                    if (!(0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v109) ^ u128(0x8000000080000000, 0x8000000080000000))), v109))) {
                        v110 = (uint128_t)as_u32(v109 * 0.01111111f);
                        v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
                        v112 = (uint128_t)as_u32(v109 * 0.017453292f);
                        v113 = (v111 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v114 = v_ftosi_rtz32x4(v_fadd32x4(v111, v113));
                        v115 = v_sitof32x4(v114);
                        v116 = v_fmuladd32x4(v115, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v115, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v112, v112, 0, 0, 0, 0)));
                        v117 = v_fmul32x4(v116, v116);
                        v118 = v_fmuladd32x4(v_fmul32x4(v117, v116), v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v116);
                        v119 = v114 & u128(0x100000001, 0x100000001);
                        v120 = v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v121 = v_select32x4(v_eq32x4(v119, 0), v118, v120);
                        v122 = v_select32x4(v_sub32x4(0, v119), v118, v120);
                        v123 = v_select32x4(v_eq32x4(v_sub32x4(v114, v_eq32x4(v113, v113)) & u128(0x200000002, 0x200000002), 0), v122, v122 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v124 = *(uint128_t *)local_208;
                        v125 = v_select32x4(v_eq32x4(v114 & u128(0x200000002, 0x200000002), 0), v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v126 = *(uint128_t *)&local_208[32];
                        v127 = v_fmul32x4(v123, v124);
                        v128 = v_fmul32x4(v125, v124);
                        v129 = v_shuffle32x4(v127, v127, 1, 0, 7, 7);
                        v130 = v_fadd32x4(v128, v129);
                        v131 = v_fmul32x4(v98, v125);
                        v132 = v_fmul32x4(v125, v126);
                        *(uint128_t *)local_208 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v129, v128), v130, 0, 4, 1, 5), v_shuffle32x4(v124, v130, 2, 1, 5, 7), 2, 1, 4, 6);
                        v133 = v_fmul32x4(v98, v123);
                        v134 = v_fmul32x4(v126, v123);
                        v135 = v_shuffle32x4(v133, v133, 1, 0, 7, 7);
                        v136 = v_shuffle32x4(v134, v134, 1, 0, 7, 7);
                        v137 = v_fadd32x4(v131, v135);
                        v138 = v_fadd32x4(v132, v136);
                        *(uint128_t *)&local_208[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v136, v132), v138, 0, 4, 1, 5), v_shuffle32x4(v126, v138, 2, 1, 5, 7), 2, 1, 4, 6);
                        v98 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v135, v131), v137, 0, 4, 1, 5), v_shuffle32x4(v98, v137, 2, 1, 5, 7), 2, 1, 4, 6);
                    }
                }
            }
        }
        if (*(uint64_u *)&local_229[25] == 0) {
            return;
        }
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v98, 0)) & 7) == 7) {
            return;
        }
        v139 = sub_142c40400(a1, a4, (uint8_t)v1 & 1, ((uint32_t)v1 & 0x10) >> 4, *(uint64_u *)&local_229[1], (uint8_t)(((uint32_t)v1 >> 9) & 1));
        if (__builtin_expect(!!((uint8_t)sub_142c42100(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x3a8_64) == 0), 1)) {
            v140 = 0;
        } else if (((uint8_t)v1 & 0x10) == 0) {
            if (v15 == 0) {
                v140 = sub_145311e60(((char *)((void *)a1)) + 336);
            } else {
                v140 = 0;
            }
        } else {
            v140 = sub_145311e60(((char *)((void *)a1)) + 1488);
            if (__builtin_expect(!!((v15 | (uint8_t)v140) == 0), 1)) {
                v140 = sub_145311e60(((char *)((void *)a1)) + 336);
            }
        }
        if (((uint8_t)v1 & 4) == 0) {
            v65 = *(uint128_t *)*(uint64_u *)&local_229[1];
        } else {
            *(uint128_t *)&local_208[48] = v65;
            *(uint128_t *)*(uint64_u *)&local_229[1] = v65;
        }
        if (((uint8_t)*(uint32_u *)&local_229[13] | (uint8_t)v140 | v8) == 0) {
            local_1a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_1a8, &local_148);
            v141 = *(uint128_t *)&local_208[48];
            v142 = *(uint128_t *)local_208;
            v143 = *(uint128_t *)&local_208[32];
            v144 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
            v145 = v_fsub32x4(local_148, v141);
            v146 = v_shuffle32x4(v142, v143, 0, 4, 1, 5);
            v147 = (uint32_t)v145;
            v148 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v142, v143, 2, 6, 3, 7), v_shuffle32x4(v98, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v146, v144, 2, 6, 3, 7), v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v146, v144, 0, 4, 1, 5), v_shuffle32x4(v147, v147, 0, 0, 0, 0))));
            v65 = v_fmuladd32x4(v143, 0, v_fmuladd32x4(v98, v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_fmuladd32x4(0, v142, v141)));
        }
        v149 = (uint32_t)v139;
        *(uint128_t *)v66 = v_fmuladd32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), v98, v65);
    }
    return;
}

void sub_142c415a0(struct class_146345ef0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5;
    uint32_t v2, v3, v8;
    float v6, v7;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    local_38 = v1;
    sub_144317620(&local_38, &local_3c, &local_40);
    a1->f0x7b8_32 = *(uint32_u *)&g_149aa281c;
    a1->f0x7bc_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2820);
    v2 = local_3c;
    a1->f0x7c0_32 = v2;
    a1->f0x7b0_32 = v2;
    a1->f0x7b4_32 = 0;
    a1->f0x7d0_32 = *(uint32_u *)&g_149aa2824;
    a1->f0x7d4_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2828);
    v3 = local_40;
    a1->f0x7d8_32 = v3;
    a1->f0x7c8_32 = v3;
    a1->f0x7cc_32 = 0;
    a1->f0x7e8_32 = *(uint32_u *)&g_149aa282c;
    a1->f0x7ec_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa2830);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    a1->f0x7f0_32 = v8;
    a1->f0x7e0_32 = v8;
    a1->f0x7e4_32 = 0;
    return;
}

float sub_142c416f0(struct class_146345ef0 *a1, struct s_142c0d9e0_1 *a2)
{
    struct s_142c416f0_32 *v1;
    uint128_t v2, v7, v8, v9, v12, v15, v28, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    float v3, v5, v6, v10, v33;
    uint64_t v4, v22, v23, v35, v46;
    struct s_142c416f0_33 *v11;
    uint8_t v13, v16, v17, v19, v20;
    v256_t v14;
    uint16_t v18;
    struct s_142c416f0_34 *v21;
    struct s_142c416f0_36 *v24;
    uint32_t v25, v29, v30, v31;
    void *v26;
    struct s_140a319b0_0 *v27;
    int32_t v32;
    struct s_1450cb0e0_0 *v47;
    uint32_t local_22c;
    uint8_t local_228[16];
    uint8_t local_218[128];
    uint8_t local_198[80];
    uint128_t local_148;
    uint8_t local_138[4];
    uint8_t local_134[72];
    uint64_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_142c416f0_32 *)sub_142c256e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return -1.0f;
    }
    ((void (*)(FD_ANYARGS))sub_142c42290)(a1, 0,   &v2);
    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v2))), 0)) {
        v3 = as_f32((uint32_t)v2);
        v4 = __clobbered_rdx;
    } else {
        sub_142c42350(((struct s_142c20a40_0 *)(a1)), local_228, &local_22c);
        v5 = as_f32(local_22c);
        v6 = *(float_u *)local_228;
        if (!(v5 > v6)) {
            v3 = as_f32((uint32_t)v2);
            v4 = __clobbered_rdx;
        } else {
            sub_142c407e0(((struct s_142c20a40_0 *)(a1)), local_198, local_218, 1.0f, 0, 16);
            local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_c8, &local_a8);
            v7 = v_fsub32x4(*(uint128_t *)local_198, local_a8);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            if (v10 > v5 * v5) {
                return -1.0f;
            }
            v3 = (f32_sqrt(v10) - v6) / (v5 - v6);
            v4 = (uint64_t)&local_a8;
        }
    }
    if (!(v3 >= 0.0f)) {
        return -1.0f;
    }
    v11 = (struct s_142c416f0_33 *)sub_142c424e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4);
    if (v11 == NULL) {
        return -1.0f;
    }
    ((void (*)(FD_ANYARGS))sub_142c0e850)(v11,   &v12);
    sub_143b101d0(((struct s_143b101d0_0 *)(local_198)), 1, v12);
    v13 = 1;
    sub_142c424f0(((struct s_142c20a40_0 *)(a1)), ((struct s_142c43ae0_0 *)(local_218)), 0.0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
    v14 = *(v256_u *)local_218;
    *(v256_u *)&local_198[48] = *(v256_u *)&local_218[32];
    *(v256_u *)&local_198[16] = v14;
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, &local_148);
    sub_142c42ca0(v1, v11, local_138, local_134);
    *(float_u *)&local_134[4] = v3;
    ((__regs_t (*)(FD_ANYARGS))sub_142c42dc0)(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, 1, 0, 1,   &v15);
    *(uint32_u *)&local_134[68] = v15;
    sub_142c42fc0(((struct s_142c20a40_0 *)(a1)), ((struct s_14001b8c0_0 *)(local_218)), v11);
    *(uint128_t *)&local_134[12] = *(uint128_t *)local_218;
    v16 = *(uint8_t *)local_198;
    v17 = v16 | 2;
    *(uint8_t *)local_198 = v17;
    v18 = v1->f0x84_32;
    if (((uint8_t)v18 & 0x10) != 0) {
        v19 = v17;
    } else {
        v20 = v16 | 6;
        *(uint8_t *)local_198 = v20;
        v19 = v20;
    }
    if (((uint8_t)v18 & 8) != 0) {
        *(uint128_t *)&local_134[28] = *(uint128_t *)(((char *)((void *)v1)) + 48);
        *(uint128_t *)&local_134[44] = *(uint128_t *)(((char *)((void *)v1)) + 64);
    }
    if ((v18 >> 12) & 1) {
        v21 = (struct s_142c416f0_34 *)v11->f0x38_64;
        if (v21 != NULL) {
            *(uint8_t *)local_198 = v19 | 8;
            v22 = *(uint64_u *)(v21->f0x8_64 + 48) & 0xffffffdfffffe1ff;
            *(uint64_u *)&local_134[60] = v22;
        }
    } else {
        *(uint8_t *)local_198 = v19 | 8;
        v23 = 0;
        *(uint64_u *)&local_134[60] = v23;
    }
    sub_143b10a00(v11, ((struct s_143b10a00_1 *)(local_198)));
    v24 = (struct s_142c416f0_36 *)sub_144eea0c0(v11->f0x9c_32);
    if (v24 == NULL) {
        v25 = 0xbf800000;
    } else {
        *(uint64_u *)local_218 = 0;
        v26 = ((char *)((void *)v24)) + 3248;
        *(uint64_u *)&local_218[16] = 0x3f800000;
        *(uint64_u *)&local_218[24] = 0;
        *(uint64_u *)&local_218[40] = 0;
        *(uint64_u *)&local_218[32] = 0x3f80000000000000;
        *(uint64_u *)&local_218[48] = 0;
        *(uint64_u *)&local_218[56] = 0x3f800000;
        *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
        v27 = (struct s_140a319b0_0 *)a1->f0x10_64;
        v28 = sub_144337100(((struct s_140096250_33 *)(sub_142c405a0(v27, 1))), v27);
        v29 = v1->f0x68_32;
        v30 = v1->f0x60_32;
        v31 = v1->f0x64_32;
        v32 = v24->f0xcc8_32;
        v33 = f32_max_x86(as_f32((uint32_t)v28), 0.0f);
        if (v32 < 1) {
            v34 = 0;
        } else {
            v35 = sub_142c07d60((uint32_t)v32, (uint32_t)((uint32_t)v32 + (uint64_t)v24->f0xcc0_32 - 1));
            v34 = *(uint32_u *)(v24->f0xcb8_64 + ((int64_t)(int32_t)v35 << 7) + 4);
        }
        local_b8 = local_148;
        if ((uint8_t)sub_142c0d010(((struct s_142c0d010_0 *)(v26)), ((uint64_t)(&local_b8)), a2, v34, ((uint64_t)(local_228)), v30, v31, v29, ((uint64_t)(local_218)), 0, v33) == 0) {
            v25 = 0xbf800000;
        } else {
            v36 = *(uint128_t *)&local_218[64];
            v37 = *(uint128_t *)&local_198[64];
            v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v39 = v_fadd32x4(v37, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v38, v38, 1, 3)), 0x4200000042000000, v_fneg32x4(v36)));
            v40 = v_fsub32x4(v37, *(uint128_u *)local_228);
            v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if (!(1.0f > as_f32((uint32_t)(insert128(v45, as_u32(as_f32((uint32_t)v45) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                v25 = 0xbf800000;
            } else {
                v25 = *(uint32_u *)&local_218[4];
                v13 = 0;
            }
        }
        *(uint32_u *)&local_218[116] = 0;
        v46 = *(uint64_u *)&local_218[120];
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    v47 = (struct s_1450cb0e0_0 *)local_e8;
    if (v47 != NULL) {
        sub_1450cb0e0(v47, &local_e8);
    }
    if (v13 == 0) {
        return as_f32(v25);
    }
    return -1.0f;
}

void sub_142c41c20(struct class_146345ef0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5;
    void *v2;
    float v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    local_48 = v1;
    sub_144317620(&local_48, &local_4c, &local_50);
    v2 = ((char *)((void *)a1)) + 1968;
    sub_1443399b0(((struct s_1408e4d10_0 *)(v2)), local_4c, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v3 = *(float_u *)&g_14abbef4c;
    sub_1455b6d40(((struct s_1408e4d10_0 *)(v2)), v3);
    a1->f0x7d8_32 = local_50;
    sub_1455b6d40(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 1992)), v3);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
    a1->f0x7f0_f32 = v8;
    v9 = a1->f0x7e0_f32;
    v10 = v9 - v8;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)), f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)) || (v11 = a1->f0x7e4_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))), 1)) {
        v12 = a1->f0x7e8_f32;
        if (!(1e-6f > v12)) {
            v13 = f32_fma(v3 * (v12 + v12), a1->f0x7ec_f32, 1.0f);
            v14 = v12 * v12 * v3;
            v15 = v14 * v3;
            v16 = 1.0f / (v13 + v15);
            v17 = a1->f0x7e4_f32;
            a1->f0x7e0_f32 = f32_fma(v9, v13, f32_fma(v17, v3, v15 * v8)) * v16;
            a1->f0x7e4_f32 = v16 * f32_fma(v14, v8 - v9, v17);
        } else {
            a1->f0x7e4_32 = 0;
            a1->f0x7e0_f32 = v8;
        }
    } else {
        a1->f0x7e0_f32 = v8;
    }
    return;
}

void sub_142c41e20(struct class_146345ef0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v1 = a1->f0x7c8_32;
    v2 = (uint128_t)as_u32(0.63661975f * a1->f0x7c8_f32);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v5, v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v4 & u128(0x100000001, 0x100000001);
    v11 = v_select32x4(v_eq32x4(v10, 0), v8, v9);
    v12 = v_select32x4(v_sub32x4(0, v10), v8, v9);
    v13 = v_eq32x4(v11, v11);
    v14 = (uint128_t)as_u32(0.63661975f * a1->f0x7b0_f32);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a1->f0x7b0_32;
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v23 = v17 & u128(0x100000001, 0x100000001);
    v24 = v_select32x4(v_eq32x4(v23, 0), v22, v21);
    v25 = v_select32x4(v_sub32x4(0, v23), v22, v21);
    v26 = v_select32x4(v_eq32x4(v_sub32x4(v17, v13) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_shuffle32x4(v26, (uint128_t)a1->f0x7e0_32, -1, 4, -1, -1);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v4, v13) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v30 = v_shuffle32x4(v28, v28, 3, 2, 5, 7);
    v31 = v_fadd32x4(v29, v30);
    v32 = v_shuffle32x4(insert128(v27, (uint64_t)v31, 64, 64), v_fsub32x4(v30, v29), 0, 1, 6, 3);
    v33 = v_shuffle32x4(v32, v32, 0, 2, 7, 7);
    v34 = v_fmul32x4(v33, v26);
    v35 = v_fmul32x4(v33, v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v36 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
    v37 = v_fadd32x4(v36, v35);
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v35), v37, 0, 4, 1, 5), v_shuffle32x4(v31, v37, 1, 1, 5, 5), 2, 1, 4, 6), *(uint128_u *)a3);
    return;
}

int8_t sub_142c42100(struct s_142c20b80_0 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_142c42240(a1, a2);
    if ((uint8_t)v1 == 0) {
        if ((a2 & 0x20) != 0) {
            v2 = 1;
        } else {
            v3 = sub_142c20b80(a1);
            v2 = (uint32_t)v3 == 2;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_142c42140(struct s_142c42140_0 *a1, struct s_142c42140_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
            return 0;
        }
    }
    v1 = sub_142c20b80(a1);
    if ((uint32_t)v1 == 2 || a2 == NULL) {
        return 0;
    }
    if ((a2->f0x84_8 & 4) != 0) {
        return 1;
    }
    return 0;
}

uint128_t sub_142c42190(struct s_142c42190_0 *a1)
{
    struct s_142c42190_32 *v1;
    struct s_142c42190_33 *v2;
    uint128_t v3;

    v1 = (struct s_142c42190_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return a1->f0x914_32;
    }
    v2 = (struct s_142c42190_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return a1->f0x914_32;
    }
    if ((v2->f0x230_8 & 1) != 0) {
        if ((uint8_t)sub_142c256b0(v1) != 0) {
            v3 = a1->f0x9dc_32;
        } else {
            v3 = 0x3f800000;
        }
    } else {
        v3 = sub_142dae0b0(v2->f0x31c_32, (a1->f0x390_8 & 1) == 0);
    }
    if (as_f32((uint32_t)v3) >= 0.0f) {
        return v3;
    }
    return a1->f0x914_32;
}

void *sub_142c42210(struct s_142c42210_0 *a1)
{
    struct s_142c42210_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142c42210_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x1e68_64;
        }
    }
    return NULL;
}

int8_t sub_142c42240(struct s_142c42240_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        if ((((a2 & 0x20) == 0) & (uint8_t)sub_144da28f0(a1->f0x9c_32)) == 1) {
            v1 = sub_142c20b80(a1);
            return (uint32_t)v1 != 2;
        }
    }
    return 0;
}

void sub_142c42290(struct s_142c42290_0 *a1, uint8_t a2)
{
    struct s_142c25720_0 *v1;
    uint8_t v2;
    bool v3;
    struct s_142c25710_0 *v4;

    v1 = (struct s_142c25720_0 *)a1->f0x10_64;
    if ((uint8_t)sub_142c256b0(v1) != 0) {
        if (a1->f0x9dc_f32 >= 0.0f) {
            return;
        }
        v2 = a1->f0x3a8_8 & 8;
        v3 = v2 == 0;
        if ((v3 & a2) != 1) {
            return;
        }
        v4 = (struct s_142c25710_0 *)sub_142c256e0(v1);
        if (v4 != NULL) {
            if ((uint8_t)sub_142c25710(v4) != 0) {
                if ((uint8_t)sub_142c45f50(v4) == 0) {
                    return;
                }
            }
            sub_142c45f60(a1, 0); return;
        }
    }
    return;
}

uint64_t sub_142c42350(struct s_142c20a40_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_142c204d0_0 *v2;
    uint128_t v4, v5, v8;
    struct s_142c42350_32 *v6;
    float v7, v9, v11;
    uint32_t v10;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_1a8[48];
    uint8_t local_178[52];
    uint64_t local_130;
    uint8_t local_e8[32];

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = sub_142c44520(a1, a2, a3, 0, 0, 0);
    if (!(*(float_u *)a3 > *(float_u *)a2)) {
        return v1;
    }
    local_130 = 8;
    v1 = sub_142c20a40(a1, ((struct s_1405a6a00_1 *)(&local_130)), 0);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    sub_142c44850(((struct s_142c44850_0 *)(local_e8)));
    sub_142c448b0(((struct s_142c448b0_0 *)(local_e8)), a1, 0, 0);
    *(uint64_u *)&local_e8[24] = 0x3f8000003f800000;
    v2 = (struct s_142c204d0_0 *)sub_142c204d0(((struct s_142c20490_0 *)(local_178)));
    v3 = 0;
    v4 = 0x3f800000;
    v5 = 0x3f800000;
    do {
        v6 = ((struct s_142c42350_32 *)(*(ptr_u *)(local_1a8 + (v3 << 3) + 128)));
        if (v6 == NULL) goto continue_b6;
        v2 = (struct s_142c204d0_0 *)sub_142c44a60(((struct class_146347e10 *)(v6->f0x10_64)));
        if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 1)) {
            v2 = (struct s_142c204d0_0 *)sub_142c44b50(v6, ((struct s_142c44b50_1 *)(local_e8)), ((struct s_142c20490_0 *)(local_178)));
            v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) * *(float_u *)local_178), 0, 32);
            v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * *(float_u *)&local_178[48]), 0, 32);
        }
    continue_b6:
        v3 = v3 + 1;
    } while ((uint32_t)v1 != v3);
    v7 = as_f32((uint32_t)v5) * *(float_u *)a3;
    v8 = insert128(v5, as_u32(v7), 0, 32);
    v9 = *(float_u *)a2;
    *(float_u *)a3 = v7;
    if (!(as_f32((uint32_t)v4) > 0.0f)) {
        v10 = as_u32(v9);
    } else {
        v11 = f32_fma(v7 - v9, as_f32((uint32_t)v4), v9);
        if (!(v7 > v9)) {
            v10 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v11 < v7), 0, 32), v8, (uint128_t)as_u32(f32_min_x86(v9, v11)));
        } else {
            v10 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v11 < v9), 0, 32), (uint128_t)as_u32(v9), insert128(v5, as_u32(f32_min_x86(v7, v11)), 0, 32));
        }
    }
    *(uint32_u *)a3 = v10;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e8));
    if (v12 == NULL) {
        v1 = (uint64_t)v2;
    } else {
        v1 = sub_1450cb0e0(v12, local_e8);
    }
    return v1;
}

uint64_t sub_142c424e0(struct s_140a319b0_0 *a1, uint64_t a2)
{
    return ((uint64_t)(sub_140a319b0(a1, (a2 & 0xffffffffffffff00) | 1, 0)));
}

void sub_142c424f0(struct s_142c424f0_0 *a1, struct s_142c43ae0_0 *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    struct s_140a319b0_0 *v1;
    uint128_t v2, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v76, v77, v78, v79, v80;
    uint8_t v3, v74, v75;
    struct s_142c43480_0 *v4;
    uint64_t v5;
    struct s_142c424f0_32 *v6;
    struct s_141acaed0_0 *v7;
    uint32_t v9;
    uint32_t local_18c;
    uint128_t local_188;
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140a319b0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0x3f80000000000000;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    }
    v3 = a5;
    v4 = (struct s_142c43480_0 *)sub_142c256e0(v1);
    v5 = sub_142c43480(v4);
    v6 = (struct s_142c424f0_32 *)sub_142c434a0(v1, 1, 0xffffffff);
    v7 = (struct s_141acaed0_0 *)((uint64_t (*)(FD_ANYARGS))sub_142c424e0)(v1, __noarg, 255);
    if (!(((v6 == NULL) | (v7 == NULL)) != 0 || (v6->f0x74_8 & 2) == 0)) {
        local_188 = 0;
        sub_141acaed0(v7, ((struct s_1400044d0_16 *)(&local_188)), local_178, 0, 0, 0);
        v16 = local_188;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), v2);
    } else {
        sub_142c407e0(a1, &local_188, local_178, 1.0f, 0, (uint16_t)((uint32_t)a6 << 4));
        if (__builtin_expect(!!(((f32_lessgreater(as_f32((uint32_t)a3), 0.0f) | f32_unordered(as_f32((uint32_t)a3), 0.0f)) & (uint8_t)v5 & (v4 != NULL)) == 1), 1)) {
            v8 = local_188;
            v9 = a1->f0x958_32;
            local_128 = *(uint128_t *)local_178;
            local_118 = v8;
            sub_142c434f0(&local_f8, v4, &local_118, &local_128);
            v3 = a5;
            local_138 = local_f8;
            sub_142c43580(local_178, &local_138, a3, v9);
        }
        v10 = v_fsub32x4(*(uint128_t *)local_178, local_188);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v2);
        if (v6 == NULL) goto L_b12;
    }
    v21 = *(uint128_t *)(((char *)((void *)v6)) + 48);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.0001f), 1)) {
        v24 = (uint32_t)v21;
        local_18c = a3;
        v25 = (uint128_t)as_u32(as_f32((uint32_t)v21) * 0.63661975f);
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_ftosi_rtz32x4(v_fadd32x4(v26, (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v28 = v_sitof32x4(v27);
        v29 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v28, v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
        v32 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v27 & u128(0x100000001, 0x100000001);
        v34 = v_select32x4(v_eq32x4(v33, 0), v31, v32);
        v35 = v_select32x4(v_sub32x4(0, v33), v31, v32);
        v36 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)&local_178[32] = v36;
        v37 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
        *(uint128_t *)&local_178[16] = v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
        v38 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v37);
        v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v40 = v_sitof32x4(v39);
        v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v37));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
        v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v39 & u128(0x100000001, 0x100000001);
        v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
        v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
        v48 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
        v49 = v_fmul32x4(u128(0x3f22f9833f22f983, 0x3f22f9833f22f983), v48);
        v50 = v_ftosi_rtz32x4(v_fadd32x4(v49, (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v51 = v_sitof32x4(v50);
        v52 = v_fmuladd32x4(v51, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v51, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v48));
        v53 = v_fmul32x4(v52, v52);
        v54 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v55 = v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v52);
        v56 = v50 & u128(0x100000001, 0x100000001);
        v57 = v_select32x4(v_eq32x4(v56, 0), v55, v54);
        v58 = v_select32x4(v_sub32x4(0, v56), v55, v54);
        v59 = v_fmul32x4(v15, *(uint128_u *)&local_178[16]);
        v60 = v_fmul32x4(v15, *(uint128_u *)&local_178[32]);
        v61 = v_shuffle32x4(v59, v59, 3, 2, 5, 7);
        v62 = v_fsub32x4(v61, v60);
        v63 = v_shuffle32x4(insert128(v15, (uint64_t)v_fadd32x4(v60, v61), 64, 64), v62, 0, 1, 6, 3);
        v64 = v_shuffle32x4(v63, v63, 0, 2, 7, 7);
        v65 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v39, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v64);
        v66 = v_fmul32x4(v64, v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v67 = v_shuffle32x4(v65, v65, 2, 3, 4, 7);
        v68 = v_fsub32x4(v67, v66);
        v69 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v67, v66), v62, 1, 3), v68, 0, 2, 4, 5);
        v70 = v_fmul32x4(v69, v_select32x4(v_eq32x4(v_sub32x4(v50, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v71 = v_fmul32x4(v69, v_select32x4(v_eq32x4(v50 & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v72 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
        v73 = v_fadd32x4(v72, v71);
        v15 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v72, v71), v73, 0, 4, 1, 5), v_shuffle32x4(v68, v73, 0, 1, 5, 7), 2, 1, 4, 6);
        a3 = local_18c;
    }
L_b12:
    v74 = v3 ^ 1;
    v75 = 1;
    sub_142c437a0(a1, &local_188, (uint8_t)a4, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if ((uint8_t)a4 != 0) {
        v76 = *(uint128_t *)(((char *)((void *)a1)) + 2576);
        v77 = *(uint128_t *)(((char *)((void *)a1)) + 2560);
        v78 = *(uint128_t *)(((char *)((void *)a1)) + 2544);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v77, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v76, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v76, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(v_fadd32x4(v77, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000)) & (v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v78, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v78, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000)), 31)) & 7) != 0), 0)) {
            v15 = v77;
            v75 = 0;
        }
    }
    v79 = local_188;
    local_108 = v15;
    local_148 = v79;
    sub_142c43ae0(a2, &local_108, &local_148);
    ((__regs_t (*)(FD_ANYARGS))sub_142c42dc0)(a1, a4, v75, v74, v74, a6,   &v80);
    sub_142c43e10(((struct s_1400e0280_47 *)(a2)), v80);
    if (((!f32_lessgreater(as_f32((uint32_t)a3), 0.0f) & !f32_unordered(as_f32((uint32_t)a3), 0.0f)) | (uint8_t)v5) == 0) {
        sub_142c44050(a2, a3, a1->f0x958_32);
    }
    return;
}

int8_t sub_142c42ca0(struct s_142c42ca0_0 *a1, struct s_141acaed0_0 *a2, void *a3, void *a4)
{
    struct s_142c42ca0_33 *v1;
    struct s_142c42ca0_32 *v2;
    float v3, v7, v8, v9;
    uint128_t v4, v5, v6;
    uint8_t local_48[16];
    uint128_t local_38;

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == NULL || (a1->f0x84_32 & 0x400) == 0), 0)) {
        v1 = ((struct s_142c42ca0_33 *)(*(ptr_u *)&g_149dc62c0));
        v2 = (struct s_142c42ca0_32 *)sub_142c43460(((struct s_1400262f0_0 *)(v1->f0x68_64)), v1->f0x70_16, ((struct s_140050480_35 *)(a1)));
        if (v2 == NULL) {
            return 0;
        }
        *(uint32_u *)a3 = v2->f0x10_32;
        v3 = as_f32(v2->f0x14_32);
    } else {
        local_38 = 0;
        ((void (*)(FD_ANYARGS))sub_141acaed0)(a2, &local_38, local_48, 0, 0, 0,   &v2);
        v4 = local_38;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
        *(float_u *)a3 = v9 * 0.95f;
        v3 = v9 * 1.05f;
    }
    *(float_u *)a4 = v3;
    return 1;
}

__regs_t sub_142c42dc0(struct s_142c42dc0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_142c42dc0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v15, v16;
    float v11, v12, v13, v14;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_142c42dc0_32 *)sub_142c43360(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        if (a3 == 0) {
            v5 = 0;
        } else {
            if (a2 != 0) {
                v6 = *(uint128_t *)(((char *)((void *)a1)) + 2576);
                v7 = *(uint128_t *)(((char *)((void *)a1)) + 2560);
                v8 = *(uint128_t *)(((char *)((void *)a1)) + 2544);
                if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v7, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000)) & (v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v8, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000)), 31)) & 7) != 0) {
                    v5 = a1->f0x9e8_32;
                    goto L_b14;
                }
            }
            v5 = v3->f0x10_32;
            if (v2 == 0) {
                v9 = 0x3f800000;
            } else {
                v9 = sub_142c42190(a1);
            }
            v10 = sub_142c43380(a1, v9, v1, (uint8_t)((v3->f0x60_32 & 0x20) >> 5));
            if (!(as_f32((uint32_t)v10) >= 0.0f)) {
                v3 = (struct s_142c42dc0_32 *)__clobbered_rax;
            } else {
                v11 = v3->f0x18_f32;
                v12 = v3->f0x1c_f32;
                v13 = v12 - v11;
                if (v13 >= 1e-6f) {
                    v14 = (as_f32((uint32_t)v10) - v11) / v13;
                    v15 = ~insert128(v10, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
                } else {
                    v15 = (uint128_t)(uint32_t)-(int32_t)(v12 <= as_f32((uint32_t)v10)) & 0x3f800000;
                }
                ((float (*)(FD_ANYARGS))sub_1453ede80)(v3->f0x10_32, v3->f0x14_32, v15,   &v5);
            }
        }
    L_b14:
        if (a4 != 0) {
            ((uint128_t (*)(FD_ANYARGS))sub_142c433f0)(a1,   &v3,   &v16);
            v5 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v5)), 0, 32);
        }
        v4 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32));
    }
    return __regs(  (uint64_t)v3,   v4);
}

void sub_142c42fc0(struct s_142c42fc0_0 *a1, struct s_142c42fc0_1 *a2, struct s_141acaed0_0 *a3)
{
    struct s_142c42fc0_32 *v1;
    struct s_142c42fc0_33 *v2;
    float v3, v4, v5;
    uint64_t v6;
    uint128_t v7, v9;
    void *v8;
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = (struct s_142c42fc0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_142c42fc0_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0x230_8 & 2) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, *(uint128_u *)&v2->f0x360_32)) & 7) == 0) {
                    sub_142c43140(a1, ((struct s_14001b8c0_0 *)(local_48)), ((struct s_14001b8c0_0 *)(local_38)));
                    v3 = *(float_u *)local_48;
                    v4 = *(float_u *)&local_48[4];
                    a2->f0x0_f32 = f32_fma(*(float_u *)local_38 - v3, v2->f0x360_f32, v3);
                    v5 = *(float_u *)&local_48[8];
                    a2->f0x4_f32 = f32_fma(*(float_u *)&local_38[4] - v4, v2->f0x364_f32, v4);
                    a2->f0x8_f32 = f32_fma(*(float_u *)&local_38[8] - v5, v2->f0x368_f32, v5);
                    return;
                }
            }
        }
    }
    v6 = sub_142c432e0(v1);
    if (v6 != 0) {
        if ((uint32_t)sub_142da4bd0(v1) == 2) {
            v7 = *(uint128_t *)(v6 + 32);
            *(uint128_t *)a2 = v7;
            return;
        }
    }
    v8 = ((char *)((void *)a1)) + 2432;
    v9 = *(uint128_t *)v8;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v7 = *(uint128_t *)v8;
        *(uint128_t *)a2 = v7;
        return;
    }
    *(uint128_t *)a2 = 0;
    sub_141acaed0(a3, ((struct s_1400044d0_16 *)(local_48)), a2, 0, 0, 0);
    return;
}

void sub_142c43140(struct s_142c43140_0 *a1, struct s_142c43140_1 *a2, struct s_142c43140_1 *a3)
{
    struct s_142c43140_32 *v1;
    float v2, v3, v4, v8, v10, v12, v14, v16, v18;
    int32_t v5;
    uint64_t v6;
    void *v7;
    struct s_142c43140_1 *v9, *v11, *v13, *v15, *v17, *v19;
    uint8_t local_d8[32];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint64_t local_90;

    *(uint128_t *)a2 = 0;
    *(uint128_t *)a3 = 0;
    v1 = (struct s_142c43140_32 *)sub_142c432e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = v1->f0x20_f32;
        *(float_u *)(v2 > 0.0f ? (uint64_t)a3 : (uint64_t)a2) = v2;
        v3 = v1->f0x24_f32;
        *(float_u *)((v3 > 0.0f ? (uint64_t)a3 : (uint64_t)a2) + 4) = v3;
        v4 = v1->f0x28_f32;
        *(float_u *)((v4 > 0.0f ? (uint64_t)a3 : (uint64_t)a2) + 8) = v4;
    }
    local_90 = 8;
    v5 = (uint32_t)sub_142c20a40(a1, ((struct s_1405a6a00_1 *)(&local_90)), 0);
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)(local_d8 + (v6 << 3) + 80);
        if (v7 == NULL) goto continue_b18;
        sub_142c43310(v7, local_a8, local_b8);
        v8 = *(float_u *)local_a8;
        if (v8 > 0.0f) {
            v9 = a3;
        } else {
            v9 = a2;
        }
        v9->f0x0_f32 = v8 + v9->f0x0_f32;
        v10 = *(float_u *)&local_a8[4];
        if (v10 > 0.0f) {
            v11 = a3;
        } else {
            v11 = a2;
        }
        v11->f0x4_f32 = v10 + v11->f0x4_f32;
        v12 = *(float_u *)&local_a8[8];
        if (v12 > 0.0f) {
            v13 = a3;
        } else {
            v13 = a2;
        }
        v13->f0x8_f32 = v12 + v13->f0x8_f32;
        v14 = *(float_u *)local_b8;
        if (v14 > 0.0f) {
            v15 = a3;
        } else {
            v15 = a2;
        }
        v15->f0x0_f32 = v14 + v15->f0x0_f32;
        v16 = *(float_u *)&local_b8[4];
        if (v16 > 0.0f) {
            v17 = a3;
        } else {
            v17 = a2;
        }
        v17->f0x4_f32 = v16 + v17->f0x4_f32;
        v18 = *(float_u *)&local_b8[8];
        if (v18 > 0.0f) {
            v19 = a3;
        } else {
            v19 = a2;
        }
        v19->f0x8_f32 = v18 + v19->f0x8_f32;
    continue_b18:
        v6 = v6 + 1;
    } while ((uint32_t)v5 != v6);
    return;
}

uint64_t sub_142c432e0(struct s_142c25720_0 *a1)
{
    struct s_142c432e0_32 *v1;

    v1 = (struct s_142c432e0_32 *)sub_142c25720(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142da2170(v1->f0x30_64, v1->f0x38_64);
}

void sub_142c43310(void *a1, void *a2, void *a3)
{
    uint128_t local_38;

    VCALL(a1, 11)(a1, &local_38);
    *(uint128_t *)a2 = local_38;
    VCALL(a1, 12)(a1, &local_38);
    *(uint128_t *)a3 = local_38;
    return;
}

void *sub_142c43360(struct s_142c25720_0 *a1)
{
    struct s_142c43360_32 *v1;
    void *v2;

    v1 = (struct s_142c43360_32 *)sub_142c25720(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x8_64;
    }
    return v2;
}

float sub_142c43380(struct s_142c43380_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14031fd00_0 *v1;
    uint128_t v2;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_14031fd00_0 *)a1->f0x10_64;
    sub_142559460(((struct s_142559460_0 *)(sub_140ba8560(a1))), &local_3c, &local_40);
    ((void (*)(FD_ANYARGS))sub_144322b50)(v1, a2, a3, a4,   &v2);
    return sub_142559210(v2, local_3c, local_40);
}

uint128_t sub_142c433f0(struct s_142c20a40_0 *a1)
{
    int32_t v1;
    uint128_t v2;
    uint64_t v3;
    struct s_142c433f0_32 *v4;
    uint8_t local_68[32];
    uint64_t local_48;

    local_48 = 8;
    v1 = (uint32_t)sub_142c20a40(a1, ((struct s_1405a6a00_1 *)(&local_48)), 0);
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = ((struct s_140388ac0_34 *)(*(ptr_u *)(local_68 + (v3 << 3) + 40)));
            if (v4 != NULL) {
                v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + v4->f0x3c_f32), 0, 32);
            }
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    }
    return v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32));
}

uint64_t sub_142c43460(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c43460_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1400ff260(a1, a2, a3->f0x14_32)));
}

int8_t sub_142c43480(struct s_142c43480_0 *a1)
{
    if (a1 != NULL) {
        if ((a1->f0x85_8 & 8) != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_142c434a0(struct s_142c25720_0 *a1, uint8_t a2, int32_t a3)
{
    struct s_142da2150_0 *v1;
    int32_t v2;

    v1 = (struct s_142da2150_0 *)sub_142c25720(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 > -1) {
        v2 = a3;
    } else {
        v2 = (int8_t)sub_142c444f0(a1);
    }
    return ((uint64_t)(sub_142da2150(v1, (uint32_t)(~(v2 >> 31) & v2))));
}

void sub_142c434f0(void *a1, struct s_142c434f0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    uint32_t v2;

    if ((a2->f0x85_8 & 8) == 0) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    v2 = a2->f0x80_32;
    if (v2 == 0) {
        v1 = u128(0x3f800000, 0x0);
    } else {
        v3 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a4);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            v3 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
        }
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v1 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    }
    *(uint128_t *)a1 = v1;
    return;
}

void sub_142c43580(void *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t xmm11;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v23, v24, v25;
    uint64_t v21, v22;

    if (0.001f >= f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3))) {
        return;
    }
    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fadd32x4(v6, u128(0x8000000080000000, 0x80000000bf800000)), 0)) & 7) == 0) {
        v7 = 0x3f80000000000000;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fadd32x4(v6, 0x3f800000), 0)) & 7) != 0) {
        v7 = 0x3f800000;
    } else {
        v7 = 0x3f80000000000000;
    }
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v8));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    v16 = v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v8));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    if (0.0f > as_f32((uint32_t)a4)) {
        v21 = *(uint64_u *)&g_146df5b88;
        v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        *(uint64_u *)&g_146df5b88 = v22;
        a4 = insert128(xmm11, as_u32((float)(int32_t)((uint32_t)v22 & 0x7fff) * 0.00019175345f), 0, 32);
    }
    v23 = (uint32_t)as_u128(cosf(a4));
    v24 = (uint32_t)as_u128(sinf(a4));
    v25 = (uint32_t)a3;
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v24, v24, 0, 0, 0, 0))), v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)a1);
    return;
}

void sub_142c437a0(struct s_142c437a0_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    struct s_142c437a0_32 *v1, *v3, *v21;
    bool v2;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_142c437a0_33 *v8;
    uint32_t v9;
    uint64_t v16;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = (struct s_142c437a0_32 *)a1->f0x10_64;
    v2 = v1 == NULL;
    if (v2) {
        sub_142c44370(a1, ((struct s_140118050_0 *)(local_b8)));
        *(uint128_t *)a2 = *(uint128_t *)&local_b8[48];
        v3 = (struct s_142c437a0_32 *)a1->f0x10_64;
    } else {
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_d8 = v4;
        sub_144dc3790(&local_d8, a2);
        if (a3 == 0) {
            v3 = v1;
        } else {
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 2592);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0), 1)) {
                v6 = (uint32_t)v5;
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v4))));
                return;
            }
            v3 = v1;
        }
    }
    v8 = (struct s_142c437a0_33 *)sub_142c434a0(v3, 1, 0xffffffff);
    if (v8 == NULL) {
        v8 = (struct s_142c437a0_33 *)sub_142c434a0(v3, 0, 0);
        if (v8 == NULL) goto L_b19;
    }
    v9 = v8->f0x10_32;
    if (v9 == 1) {
        if (!v2) {
            v10 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v11 = v8->f0x24_32;
            v12 = v8->f0x28_32;
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v8->f0x20_32;
            v15 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v10))));
            *(uint128_t *)a2 = v15;
            return;
        }
    } else if (v9 == 3) {
        if (v3 != NULL) {
            if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
                v16 = ((uint64_t)(sub_1453aaf60(1)));
                v17 = *(uint128_t *)(v16 + 48);
                v18 = *(uint128_t *)v16;
                v19 = *(uint128_t *)(v16 + 16);
                v20 = *(uint128_t *)(v16 + 32);
                v21 = (struct s_142c437a0_32 *)a1->f0x10_64;
                v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v17);
                if (v21 != NULL) {
                    local_e8 = *(uint128_t *)(((char *)((void *)v21)) + 112);
                    sub_144dc3790(&local_e8, &local_c8);
                    v24 = v_shuffle32x4(v18, v20, 0, 4, 1, 5);
                    v25 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
                    v26 = v_fsub32x4(local_c8, v23);
                    v27 = (uint32_t)v26;
                    v28 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v24, v25, 0, 4, 1, 5))));
                    v23 = v_fmuladd32x4(v20, 0, v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v18, 0, v23)));
                }
                v29 = v8->f0x20_32;
                v30 = v8->f0x24_32;
                v31 = v8->f0x28_32;
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v20, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v19, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v18, v23)));
                return;
            }
        }
    } else if (v9 == 2) {
        v32 = v8->f0x20_32;
        v33 = v8->f0x24_32;
        v34 = v8->f0x28_32;
        sub_142c44370(a1, ((struct s_140118050_0 *)(local_b8)));
        v15 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_t *)local_b8, *(uint128_u *)&local_b8[48])));
        *(uint128_t *)a2 = v15;
        return;
    }
L_b19:
    if ((uint8_t)a4 == 0) {
        return;
    }
    sub_142c407e0(a1, a2, local_b8, 1.0f, 0, 0);
    return;
}

void sub_142c43ae0(struct s_142c43ae0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    void *v19, *v21;
    uint32_t local_e0;
    uint8_t local_dc[20];
    uint128_t local_c8;

    *(uint128_t *)&local_dc[4] = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_c8 = v1;
    sub_144317620(&local_c8, local_dc, &local_e0);
    v2 = *(uint32_u *)local_dc;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (uint128_t)as_u32(as_f32((uint32_t)v3) * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v6 & u128(0x100000001, 0x100000001);
    v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v8, 0), v11, v12);
    v14 = v_select32x4(v_sub32x4(0, v8), v11, v12);
    v15 = v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0);
    v16 = v_select32x4(v15, v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_eq32x4(v15, v15);
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v6, v17) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v19 = ((char *)((void *)a1)) + 32;
    *(v256_u *)v19 = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    v20 = *(uint128_t *)a1;
    v21 = ((char *)((void *)a1)) + 16;
    v22 = *(uint128_t *)v21;
    v23 = local_e0;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fmuladd32x4(v_fneg32x4(v20), v16, v_fmul32x4(v18, v22));
    *(uint128_t *)a1 = v_fmuladd32x4(v22, v16, v_fmul32x4(v18, v20));
    v26 = (uint128_t)as_u32(as_f32((uint32_t)v24) * 0.63661975f);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v29 = v_sitof32x4(v28);
    v30 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v24));
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
    v34 = v28 & u128(0x100000001, 0x100000001);
    v35 = v_select32x4(v_sub32x4(0, v34), v33, v32);
    v36 = v_select32x4(v_eq32x4(v34, 0), v33, v32);
    v37 = v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = *(uint128_t *)v19;
    v39 = v_select32x4(v_eq32x4(v_sub32x4(v28, v17) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)v21 = v_fmuladd32x4(v38, v37, v_fmul32x4(v25, v39));
    *(uint128_t *)v19 = v_fmuladd32x4(v_fneg32x4(v37), v25, v_fmul32x4(v39, v38));
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)&local_dc[4];
    return;
}

void sub_142c43e10(struct s_142c43e10_0 *a1, uint128_t a2)
{
    float v1, v4, v5, v6, v8, v9;
    void *v2, *v23;
    uint128_t v3, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25;

    v1 = a1->f0x18_f32;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = *(uint128_t *)v2;
    if (!(v1 > -1.0f)) {
        v4 = -1.5707964f;
    } else if (!(1.0f > v1)) {
        v4 = 1.5707964f;
    } else {
        v4 = as_f32((uint32_t)as_u128(asinf(v1)));
    }
    v5 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3fc90fdb)) - v4;
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32))) * as_f32((uint32_t)a2 & 0x7fffffff);
    v10 = (uint128_t)as_u32(v9 * 0.63661975f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v18 = v13 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
    v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
    v22 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = ((char *)((void *)a1)) + 32;
    v24 = *(uint128_t *)v23;
    v25 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)v2 = v_fmuladd32x4(v24, v22, v_fmul32x4(v25, v3));
    *(uint128_t *)v23 = v_fmuladd32x4(v_fneg32x4(v3), v22, v_fmul32x4(v25, v24));
    return;
}

void sub_142c44050(struct s_142c44050_0 *a1, float a2, uint128_t a3)
{
    uint128_t xmm14;
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v24, v25, v26, v27, v36, v37, v38, v39, v40, v41, v42, v43;
    void *v2, *v4;
    uint64_t v22, v23;
    float v28, v29, v30, v31, v32, v33, v34, v35;

    if (!(0.001f >= f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2))) {
        v1 = (uint128_t)as_u32(a2);
        v2 = ((char *)((void *)a1)) + 16;
        v3 = *(uint128_t *)v2;
        v4 = ((char *)((void *)a1)) + 32;
        v5 = *(uint128_t *)v4;
        v6 = (uint128_t)as_u32(a2 * 0.63661975f);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
        v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
        v18 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_fmuladd32x4(v5, v19, v_fmul32x4(v3, v18));
        v21 = v_fmuladd32x4(v_fneg32x4(v3), v19, v_fmul32x4(v18, v5));
        if (0.0f > as_f32((uint32_t)a3)) {
            v22 = *(uint64_u *)&g_146df5b88;
            v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
            *(uint64_u *)&g_146df5b88 = v23;
            a3 = insert128(xmm14, as_u32((float)(int32_t)((uint32_t)v23 & 0x7fff) * 0.00019175345f), 0, 32);
        }
        v24 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
        v25 = v_shuffle64x2(v3, v3, 1, 2);
        v26 = cosf(a3);
        v27 = sinf(a3);
        v28 = 1.0f - as_f32((uint32_t)v26);
        v29 = as_f32((uint32_t)v3) * v28;
        v30 = as_f32((uint32_t)v25) * as_f32((uint32_t)v27);
        v31 = as_f32((uint32_t)v24) * v29;
        v32 = as_f32((uint32_t)v25) * v29;
        v33 = as_f32((uint32_t)v24) * as_f32((uint32_t)v27);
        v34 = as_f32((uint32_t)v3) * as_f32((uint32_t)v27);
        v35 = v28 * (as_f32((uint32_t)v24) * as_f32((uint32_t)v25));
        v36 = v_shuffle32x4(v_shuffle32x4(insert128(v3, as_u32(f32_fma(v28, as_f32((uint32_t)v3) * as_f32((uint32_t)v3), as_f32((uint32_t)v26))), 0, 32), insert128(v24, as_u32(v31 + v30), 0, 32), 0, 4, 2, 3), insert128(v25, as_u32(v32 - v33), 0, 32), 0, 1, 4, 3);
        v37 = a1->f0x0_32;
        v38 = a1->f0x8_32;
        v39 = v_shuffle32x4(v_shuffle32x4(insert128(v24, as_u32(v31 - v30), 0, 32), insert128(v24, as_u32(f32_fma(v28, as_f32((uint32_t)v24) * as_f32((uint32_t)v24), as_f32((uint32_t)v26))), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v35 + v34), 0, 32), 0, 1, 4, 3);
        v40 = v_shuffle32x4(v_shuffle32x4(insert128(v25, as_u32(v32 + v33), 0, 32), insert128(0x3f800000, as_u32(v35 - v34), 0, 32), 0, 4, 2, 3), insert128(v25, as_u32(f32_fma(v28, as_f32((uint32_t)v25) * as_f32((uint32_t)v25), as_f32((uint32_t)v26))), 0, 32), 0, 1, 4, 3);
        v41 = a1->f0x4_32;
        v42 = (uint32_t)v20;
        v43 = (uint32_t)v21;
        *(uint128_t *)a1 = v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
        *(uint128_t *)v2 = v_fmuladd32x4(v40, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
        *(uint128_t *)v4 = v_fmuladd32x4(v40, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    }
    return;
}

void sub_142c44370(struct s_142c44370_0 *a1, struct s_142c443e0_1 *a2)
{
    uint64_t v1;
    v256_t v2;
    uint128_t v3, v4;

    v1 = sub_142c424e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((uint64_t)(a2)));
    if (v1 == 0) {
        sub_142c443e0(a1, a2); return;
    }
    v2 = *(v256_u *)(v1 + 64);
    *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)(v1 + 80);
    *(v256_u *)a2 = v2;
    v3 = *(uint128_t *)(v1 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    return;
}

uint64_t sub_142c443e0(struct s_142c443e0_0 *a1, struct s_142c443e0_1 *a2)
{
    uint64_t v1;
    struct s_142c443e0_32 *v2;
    uint32_t v3;
    uint128_t v4, v5;
    v256_t v6;
    uint8_t local_20[8];

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v1 = ((uint64_t)(sub_142c444c0(a1)));
    if (v1 == 0) {
        v2 = (struct s_142c443e0_32 *)a1->f0x10_64;
        if (v2 == NULL) {
            return v1;
        }
        v1 = VCALL(v2, 81)(v2);
        if ((uint8_t)v1 != 0) {
            v1 = sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_20)), 0x81d2d8be);
            if (*(uint8_t *)local_20 != 0) {
                v3 = *(uint32_u *)&local_20[4];
                if (v3 != -1) {
                    return ((uint64_t)(((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->vf29(v3, a2)));
                }
            }
        }
    } else {
        v4 = *(uint128_t *)(v1 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = *(v256_u *)(v1 + 64);
        *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)(v1 + 80);
        *(v256_u *)a2 = v6;
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    }
    return v1;
}

void *sub_142c444c0(void *a1)
{
    struct s_142c444c0_32 *v1;
    struct s_142c444c0_33 *v2;

    v1 = (struct s_142c444c0_32 *)sub_1453e1070(a1, 0xffffffff);
    if (v1 != NULL) {
        v2 = (struct s_142c444c0_33 *)v1->f0x340_64;
        if (v2 != NULL && v2->f0x30_8 == 4) {
            return (void *)v2;
        }
    }
    return NULL;
}

int32_t sub_142c444f0(struct s_142c444f0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_142c444f0_32 *v2;

    v1 = (rbx & 0xffffffffffffff00) | 255;
    if (a1 != NULL) {
        v2 = (struct s_142c444f0_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v2 != NULL) {
            v1 = (rbx & 0xffffffffffffff00) | v2->f0x88_8;
        }
    }
    return v1;
}

uint64_t sub_142c44520(struct s_142c44520_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v7;
    struct s_142c25720_0 *v2;
    uint64_t v3;
    float v4, v5, v6, v27, v28, v32, v33, v34;
    struct s_142c44520_32 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v29, v30, v31;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a5;
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v2 = (struct s_142c25720_0 *)a1->f0x10_64;
    v3 = sub_1443179c0(v2, a2, a3, (a4 & 0xffffffffffffff00) | 1);
    if ((a1->f0x3a8_8 & 8) == 0) {
        v3 = ((uint64_t)(sub_1453e1070(a1, 0xffffffff)));
        if (v3 != 0) goto L_b4;
    }
    v4 = a1->f0x6f0_f32;
    if (v4 >= 0.0f) {
        *(float_u *)a3 = v4;
    }
L_b4:
    v5 = *(float_u *)a2;
    v6 = *(float_u *)a3 - v5;
    v7 = !(v6 > 0.0f);
    if (((v1 ^ 1) | v7) != 0) {
        v8 = (struct s_142c44520_32 *)((v3 & 0xffffffffffffff00) | v7);
    } else {
        v9 = ((float (*)(FD_ANYARGS))sub_142c45380)(a1,   &v8);
        *(float_u *)a3 = f32_fma(as_f32((uint32_t)v9), v6, v5);
    }
    if ((uint8_t)a4 == 0) {
        return (uint64_t)v8;
    }
    sub_142c407e0(a1, &local_e8, &local_98, 1.0f, 0, (uint16_t)((uint32_t)a6 << 4));
    v10 = local_e8;
    v11 = v_fsub32x4(local_98, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    if (v2 != NULL) {
        v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v19 = v_fmuladd32x4(v18, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v17, 0x3f800000));
        v20 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v18));
        local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_c8, &local_a8);
        v21 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v23 = v_fsub32x4(local_a8, v10);
        v24 = (uint32_t)v23;
        v25 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 0, 4, 1, 5))));
        v10 = v_fmuladd32x4(0, v20, v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(0, v19, v10)));
        local_e8 = v10;
    }
    v26 = *(uint32_u *)a3;
    local_b8 = local_e8;
    local_d8 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v16, v10);
    v8 = (struct s_142c44520_32 *)sub_142c453e0(a1, ((uint64_t)(&local_b8)), &local_d8);
    if ((uint8_t)(uint64_t)v8 == 0) {
        return (uint64_t)v8;
    }
    v27 = *(float_u *)a2;
    v8 = (struct s_142c44520_32 *)sub_142c256e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v8 != NULL) {
        v28 = v8->f0x5c_f32;
        if (v28 >= 0.0f) {
            v27 = v28;
        }
    }
    v29 = v_fsub32x4(local_e8, local_d8);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = f32_max_x86(v27, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32)));
    *(float_u *)a3 = v34;
    *(float_u *)a2 = f32_min_x86(*(float_u *)a2, v34);
    return (uint64_t)v8;
}

struct s_142c44850_0 *sub_142c44850(struct s_142c44850_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461670a0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 24) = v1;
    a1->f0x38_64 = 0xbf800000bf800000;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    a1->f0x70_32 = 0x3f000000;
    a1->f0x74_16 = 0;
    a1->f0x78_64 = 0xbf800000bf800000;
    return a1;
}

void sub_142c448b0(struct s_142c448b0_0 *a1, struct s_142c448b0_1 *a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v3;
    uint16_t v2;

    if (a2 == NULL) {
        return;
    }
    sub_14546b690(a1, ((struct s_1400016d0_33 *)(a2->f0x10_64)));
    a1->f0x8_32 = (uint32_t)sub_142da4bd0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    a1->f0xc_8 = (uint8_t)sub_142c450d0(a2);
    a1->f0x10_64 = sub_142c256e0(((struct s_1400016d0_33 *)(a2->f0x10_64)));
    a1->f0x18_32 = (uint32_t)sub_142c25630(a2, 0);
    a1->f0x1c_32 = (uint32_t)sub_142c42190(a2);
    a1->f0x20_32 = a2->f0x954_32;
    a1->f0x24_32 = (uint32_t)sub_142c45120(a2);
    a1->f0x34_32 = (uint32_t)sub_142c43380(a2, 1.0f, a4, 0);
    a1->f0x70_32 = a2->f0x9e4_32;
    a1->f0x28_32 = (uint32_t)sub_142c45230(a2, a1->f0x18_32, a4);
    a1->f0x2c_32 = (uint32_t)sub_142c45230(a2, a1->f0x1c_32, a4);
    a1->f0x30_32 = (uint32_t)sub_142c45230(a2, 1.0f, a4);
    sub_142c44520(a2, ((char *)((void *)a1)) + 56, ((char *)((void *)a1)) + 60, 0, 1, a4);
    v1 = ((char *)((void *)a1)) + 64;
    v2 = (uint32_t)a4 << 4;
    sub_142c407e0(a2, v1, ((char *)((void *)a1)) + 80, 1.0f, 0, v2);
    sub_142c407e0(a2, v1, ((char *)((void *)a1)) + 96, a1->f0x1c_32, 0, v2);
    v3 = (void *)a2->f0x968_64;
    if (v3 != NULL && *(uint8_t *)(((char *)(v3)) + 256) == 1) {
        a1->f0x74_8 = 1;
        a1->f0x75_8 = *(uint8_t *)(((char *)(v3)) + 257);
    }
    a1->f0x78_32 = (uint32_t)((uint32_t (*)(FD_ANYARGS))sub_142c42290)(a2, a3);
    a1->f0x7c_32 = (uint32_t)sub_142c452d0(a2->f0x588_32);
    return;
}

int8_t sub_142c44a60(struct s_142c44a60_0 *a1)
{
    uint8_t v1;
    float v2, v3, v4, v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = 1;
    v2 = a1->f0x90_f32 + -1.0f;
    if (!(0.001f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) || (v3 = a1->f0x94_f32 + -1.0f, !(0.001f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) || (v4 = a1->f0x24_f32 + -1.0f, !(0.001f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)))) {
        return v1;
    }
    v5 = a1->f0x28_f32 + -1.0f;
    if (!(0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5))) {
        return v1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 80))) & 7) != 0) {
        return v1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 96))) & 7) != 0) {
        return v1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 112))) & 7) != 0) {
        return v1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 128))) & 7) != 0) {
        return v1;
    }
    return 0;
}

uint64_t sub_142c44b50(struct s_142c44b50_0 *a1, struct s_142c44b50_1 *a2, struct s_142c20490_0 *a3)
{
    uint64_t v1, v4;
    struct s_142c44b50_32 *v2;
    uint32_t v3;
    struct class_146600350 *v5;
    uint8_t local_135;
    uint32_t local_134;
    uint8_t local_130[258];

    v1 = sub_142c20490(a3);
    if (a1->f0x18_8 != 1) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x1a_8 != 0), 0)) {
        return v1;
    }
    v2 = (struct s_142c44b50_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return v1;
    }
    v1 = VCALL(v2, 6)(v2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v3 = v2->f0xc4_32;
    if (((uint8_t)v3 & 4) != 0 || ((v3 >> 14) & 1 && a2->f0xc_8 != 1) || ((int16_t)v3 <= -1 && a2->f0xc_8 != 0)) {
        return v3;
    }
    v4 = a2->f0x0_64;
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
    sub_144ed0120(local_130, 0, ((void *)(v4)));
    v5 = (struct class_146600350 *)v2->f0x18_64;
    if (v5 != NULL) {
        v1 = sub_14519fae0(v5, ((struct s_1400704c0_1 *)(local_130)));
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    local_135 = 0;
    local_134 = v2->f0x20_32;
    v1 = VCALL(a1, 2)(a1, a2, &local_134, &local_135);
    if ((uint8_t)v1 != 0) {
        sub_142c44cc0(&local_134, a2, v2);
        sub_142c44dd0(((struct class_146348090 *)(a1)), &local_134, ((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_142c44dd0_3 *)(v2)));
        v1 = sub_142c44f70(a1, a3, local_134);
    }
    return v1;
}

void sub_142c44cc0(void *a1, void *a2, struct s_142c44cc0_2 *a3)
{
    uint32_t v1, v2, v4;
    float v3, v6, v7, v8, v9;
    uint128_t v5;

    v1 = a3->f0xc4_32;
    if ((v1 & 0x180) == 0) {
        v2 = v1;
    } else {
        v3 = *(float_u *)(((char *)(a2)) + ((uint64_t)!((v1 >> 8) & 1) << 2) + 24);
        v4 = a3->f0xb0_32;
        if (v4 == 0) {
            v2 = v1;
            v5 = (uint128_t)as_u32(v3);
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v4, v3,   &v5);
            v2 = a3->f0xc4_32;
        }
        if ((v2 & 0x200) == 0) {
            v6 = as_f32((uint32_t)v5);
        } else {
            v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), insert128(v5, as_u32(as_f32((uint32_t)v5) / v3), 0, 32), v5));
        }
        v7 = a3->f0xb4_f32;
        *(float_u *)a1 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), a3->f0xb8_f32 - v7, v7) * *(float_u *)a1;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        v8 = *(float_u *)(((char *)(a2)) + 44);
        if (v8 >= 0.0f) {
            v9 = *(float_u *)a1;
            *(float_u *)a1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v9 == 0.0f) & 0x3f800000)) * f32_min_x86(as_f32(as_u32(v9) & 0x7fffffff), v8);
        }
    }
    return;
}

void sub_142c44dd0(struct s_142c44dd0_0 *a1, void *a2, struct s_1405fe460_0 *a3, struct s_142c44dd0_3 *a4)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v3;

    if ((a4->f0xc5_8 & 4) == 0) {
        return;
    }
    v1 = a4->f0xbc_f32;
    if (v1 > 0.0f) {
        a1->f0x78_f32 = v1;
    }
    v2 = *(float_u *)a2;
    a1->f0x80_f32 = v2;
    if (sub_1405fe460(a3) == 0) {
        v3 = (void *)&g_14abbef4c;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = a1->f0x80_f32;
        }
        v3 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    v4 = a1->f0x70_f32;
    v5 = *(float_u *)v3;
    v6 = v4 - v2;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)), f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) || (v7 = a1->f0x74_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)))) {
        v8 = a1->f0x78_f32;
        if (!(1e-6f > v8)) {
            v9 = f32_fma(v5 * (v8 + v8), a1->f0x7c_f32, 1.0f);
            v10 = v8 * v8 * v5;
            v11 = v10 * v5;
            v12 = 1.0f / (v9 + v11);
            v13 = a1->f0x74_f32;
            v14 = f32_fma(v4, v9, f32_fma(v13, v5, v11 * v2)) * v12;
            a1->f0x70_f32 = v14;
            a1->f0x74_f32 = v12 * f32_fma(v10, v2 - v4, v13);
            v2 = v14;
        } else {
            a1->f0x70_f32 = v2;
            a1->f0x74_32 = 0;
        }
    } else {
        a1->f0x70_f32 = v2;
    }
    *(float_u *)a2 = v2;
    return;
}

uint64_t sub_142c44f70(void *a1, struct s_142c44f70_1 *a2, float a3)
{
    uint128_t v1, v4, v7, v10, v12, v13, v14, v15, v16, v17, v19;
    float v2, v3, v5, v6, v8, v9, v11;
    uint64_t v18;
    uint128_t local_68;
    uint128_t local_58;

    v1 = VCALL(a1, 4)(a1);
    v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1));
    v3 = f32_fma(a3, as_f32((uint32_t)v1) - v2, v2);
    a2->f0x0_f32 = v3;
    v4 = VCALL(a1, 6)(a1, insert128(v1, as_u32(v3), 0, 32));
    v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1));
    v6 = f32_fma(a3, as_f32((uint32_t)v4) - v5, v5);
    a2->f0x4_f32 = v6;
    v7 = VCALL(a1, 8)(a1, insert128(v4, as_u32(v6), 0, 32));
    v8 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1));
    v9 = f32_fma(a3, as_f32((uint32_t)v7) - v8, v8);
    a2->f0x8_f32 = v9;
    v10 = VCALL(a1, 10)(a1, insert128(v7, as_u32(v9), 0, 32));
    v11 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1));
    a2->f0xc_f32 = f32_fma(a3, as_f32((uint32_t)v10) - v11, v11);
    VCALL(a1, 12)(a1, &local_58);
    VCALL(a1, 11)(a1, &local_68);
    v12 = local_68;
    v13 = (uint128_t)as_u32(a3);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmuladd32x4(v14, v_fsub32x4(local_58, v12), v12);
    VCALL(a1, 14)(a1, &local_58);
    VCALL(a1, 13)(a1, &local_68);
    v15 = local_68;
    v16 = v_fmuladd32x4(v14, v_fsub32x4(local_58, v15), v15);
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v16;
    v17 = VCALL(a1, 16)(a1, v16);
    v18 = VCALL(a1, 15)(a1,   &v19);
    a2->f0x30_f32 = f32_fma(a3, as_f32((uint32_t)v17) - as_f32((uint32_t)v19), as_f32((uint32_t)v19));
    return v18;
}

int8_t sub_142c450d0(struct s_142c450d0_0 *a1)
{
    struct s_142c450d0_32 *v1;
    uint32_t v2;

    if (sub_142c45370(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return 0;
    }
    v1 = (struct s_142c450d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_142c450d0_32 *)sub_14520f7a0(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (v1->f0x58_32 & 4) | (v1->f0x10_32 & 0x10);
            if (v2 != 0) {
                return 0;
            }
            v1 = (struct s_142c450d0_32 *)(uint64_t)v2;
        }
    }
    return 1;
}

float sub_142c45120(struct s_142c45120_0 *a1)
{
    struct s_142c45120_32 *v1;
    uint128_t v2, v7;
    int32_t v3;
    uint64_t v4;
    void *v5;
    float v6, v8;
    uint8_t local_d8[40];
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;

    v1 = (struct s_142c45120_32 *)sub_142c432e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        v2 = insert128(0xbf800000, as_u32(f32_max_x86(-1.0f, v1->f0x18_f32)), 0, 32);
    }
    local_a0 = 8;
    v3 = (uint32_t)sub_142c20a40(a1, ((struct s_1405a6a00_1 *)(&local_a0)), 0);
    if (v3 < 1) {
        return as_f32((uint32_t)v2);
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(local_d8 + (v4 << 3) + 64);
        if (v5 != NULL) {
            sub_142c45310(v5, &local_a4, &local_a8);
            v6 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v2), as_f32(local_a4)), as_f32(local_a8));
            v7 = insert128(v2, as_u32(v6), 0, 32);
            sub_142c45340(v5, &local_ac, &local_b0);
            v8 = f32_max_x86(as_f32(local_ac), as_f32(local_b0));
            v2 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v8), 0, 32), (uint128_t)as_u32(v8 * v6), v7);
        }
        v4 = v4 + 1;
    } while ((uint32_t)v3 != v4);
    return as_f32((uint32_t)v2);
}

float sub_142c45230(struct s_142c45230_0 *a1, uint128_t a2, uint8_t a3)
{
    float v1;
    uint32_t v2;
    struct s_142c25720_0 *v3;
    uint64_t v4;
    uint128_t v5;
    uint32_t local_40;
    uint8_t local_3c[4];

    sub_142c44520(a1, local_3c, &local_40, 0, 1, a3);
    v1 = as_f32(local_40);
    if (0.0f >= v1) {
        v2 = 0xbf800000;
    } else {
        v3 = (struct s_142c25720_0 *)a1->f0x10_64;
        v4 = sub_142c42140(v3, ((struct s_1401648f0_34 *)(sub_142c256e0(v3))));
        v5 = sub_142c40400(a1, a2, (uint32_t)v4, 0, 0, 0);
        v2 = as_u32(as_f32((uint32_t)v5) / v1);
    }
    return as_f32(v2);
}

float sub_142c452d0(uint32_t a1)
{
    uint32_t v1;

    if (a1 == -1) {
        v1 = 0xbf800000;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(a1, *(uint32_u *)&g_14a955174) * 0.001f);
    }
    return as_f32(v1);
}

void sub_142c45310(void *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1);
    *(uint32_u *)a3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    return;
}

void sub_142c45340(void *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
    *(uint32_u *)a3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1);
    return;
}

uint64_t sub_142c45370(struct s_1450718c0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140a33620(a1, 1);
}

float sub_142c45380(struct s_142c20a40_0 *a1)
{
    int32_t v1;
    float v2, v4;
    uint64_t v3;
    struct s_142c45380_32 *v5;
    uint8_t local_68[32];
    uint64_t local_48;

    local_48 = 8;
    v1 = (uint32_t)sub_142c20a40(a1, ((struct s_1405a6a00_1 *)(&local_48)), 0);
    if (v1 < 1) {
        v2 = 1.0f;
    } else {
        v3 = 0;
        v4 = 1.0f;
        do {
            v5 = ((struct s_1401a8010_52 *)(*(ptr_u *)(local_68 + (v3 << 3) + 40)));
            if (v5 != NULL) {
                v4 = v4 * v5->f0x60_f32;
            }
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
        v2 = v4;
    }
    return f32_max_x86(0.0f, v2);
}

int32_t sub_142c453e0(struct s_142c453e0_0 *a1, uint64_t a2, void *a3)
{
    struct s_142c453e0_32 *v1, *v32;
    uint64_t v2, v4, v12, v13, v14, v15, v17, v27, v28, v30, v33, v49;
    uint32_t v3, v25, v29;
    v256_t v5, v6, v7, v8, v9, v10;
    void *v11, *v19, *v21, *v24;
    uint16_t v16;
    struct s_142c453e0_37 *v18, *v20;
    uint128_t v22, v23, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    struct s_142c453e0_35 *v26;
    struct s_142c453e0_36 *v31;
    bool v47, v48;
    uint64_t local_15d8;
    uint64_t local_15d0;
    uint128_t local_15c8;
    uint128_t local_15b8;
    uint128_t local_15a8;
    uint128_t local_1598;
    uint128_t local_1588;
    uint128_t local_1578;
    uint8_t local_1568[40];
    uint8_t local_1540[8];
    uint8_t local_1538[2032];
    uint8_t local_d38[40];
    uint8_t local_d10[1133];
    uint8_t local_898[400];
    uint8_t local_708[572];
    uint8_t local_4c8[1040];

    __chkstk();
    v1 = (struct s_142c453e0_32 *)a1->f0x10_64;
    local_15d8 = a2;
    v2 = sub_142c45e70(local_4c8, ((void *)(sub_142c424e0(v1, a2))), v1);
    *(uint32_u *)&local_898[368] = 0;
    *(uint128_u *)&local_898[376] = 0;
    *(ptr_u *)&local_898[392] = local_708;
    *(uint32_u *)&local_898[384] = 6;
    *(uint64_u *)&local_708[48] = 128;
    *(uint32_u *)&local_708[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1568)));
    if (*(uint8_t *)(*(uint64_u *)local_1568 + 30) != 3) {
        memcpy(local_d38, local_1568, 1264);
    } else {
        v3 = *(uint32_u *)&local_1568[36];
        *(v256_u *)local_d38 = *(v256_u *)local_1568;
        *(uint64_u *)&local_d38[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_d38[32] = v3;
            }
            memcpy(local_d10, local_1540, v4);
            *(uint32_u *)&local_d38[36] = v3;
        }
        v5 = *(v256_u *)&local_1538[1016];
        v6 = *(v256_u *)&local_1538[1093];
        v7 = *(v256_u *)&local_1538[1080];
        *(v256_u *)&local_d10[1056] = *(v256_u *)&local_1538[1048];
        v8 = *(v256_u *)&local_1538[1136];
        *(v256_u *)&local_d10[1101] = v6;
        *(v256_u *)&local_d10[1088] = v7;
        *(v256_u *)&local_d10[1024] = v5;
        v9 = *(v256_u *)&local_1538[1168];
        *(v256_u *)local_898 = v8;
        v10 = *(v256_u *)&local_1538[1184];
        *(v256_u *)&local_898[32] = v9;
        *(v256_u *)&local_898[48] = v10;
    }
    *(ptr_u *)local_1568 = local_1538;
    *(uint128_u *)&local_1568[8] = 0;
    *(uint64_u *)&local_1568[24] = 0x20ffffffff;
    *(uint32_u *)&local_1568[32] = 0;
    *(uint8_t *)&local_1568[36] = 0;
    *(ptr_u *)local_d38 = local_898;
    *(ptr_u *)&local_898[376] = local_1568;
    *(v256_u *)&local_1538[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1538 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[40] = 0xffff;
    *(v256_u *)&local_1538[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[104] = 0xffff;
    *(v256_u *)&local_1538[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[168] = 0xffff;
    *(v256_u *)&local_1538[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[232] = 0xffff;
    *(v256_u *)&local_1538[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[296] = 0xffff;
    *(v256_u *)&local_1538[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[360] = 0xffff;
    *(v256_u *)&local_1538[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[424] = 0xffff;
    *(v256_u *)&local_1538[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[488] = 0xffff;
    *(v256_u *)&local_1538[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[552] = 0xffff;
    *(v256_u *)&local_1538[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[616] = 0xffff;
    *(v256_u *)&local_1538[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[680] = 0xffff;
    *(v256_u *)&local_1538[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[744] = 0xffff;
    *(v256_u *)&local_1538[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[808] = 0xffff;
    *(v256_u *)&local_1538[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[872] = 0xffff;
    *(v256_u *)&local_1538[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[936] = 0xffff;
    *(v256_u *)&local_1538[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1000] = 0xffff;
    *(v256_u *)&local_1538[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1064] = 0xffff;
    *(v256_u *)&local_1538[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1128] = 0xffff;
    *(v256_u *)&local_1538[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1192] = 0xffff;
    *(v256_u *)&local_1538[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1256] = 0xffff;
    *(v256_u *)&local_1538[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1320] = 0xffff;
    *(v256_u *)&local_1538[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1384] = 0xffff;
    *(v256_u *)&local_1538[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1448] = 0xffff;
    *(v256_u *)&local_1538[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1512] = 0xffff;
    *(v256_u *)&local_1538[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1576] = 0xffff;
    *(v256_u *)&local_1538[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1640] = 0xffff;
    *(v256_u *)&local_1538[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1704] = 0xffff;
    *(v256_u *)&local_1538[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1768] = 0xffff;
    *(v256_u *)&local_1538[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1832] = 0xffff;
    *(v256_u *)&local_1538[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1896] = 0xffff;
    *(v256_u *)&local_1538[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1960] = 0xffff;
    *(v256_u *)&local_1538[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1568[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1568[24], 255);
        *(uint16_u *)&local_1568[30] = 0;
        *(uint32_u *)&local_1568[32] = 0;
        v11 = *(ptr_u *)local_1568;
        if (v11 == NULL) goto L_b36;
        memset(v11, 0, (uint32_t)*(uint16_u *)&local_1568[28] << 6);
        if (*(uint16_u *)&local_1568[28] != 0) {
            v12 = 0;
            v13 = 42;
            do {
                v12 = v12 + 1;
                v14 = *(uint64_u *)local_1568 + v13;
                *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                *(uint8_t *)v14 = 0;
                *(uint16_u *)(v14 - 2) = 0xffff;
                v13 = v13 + 64;
            } while (v12 < *(uint16_u *)&local_1568[28]);
        }
    }
    v15 = *(uint64_u *)local_1568;
    if (__builtin_expect(!!(v15 == 0), 0)) {
    L_b36:
        sub_144ec6720();
        v16 = *(uint16_u *)&local_1568[28];
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_142c453e0_37 *)sub_144f97130(v17);
        if (__builtin_expect(!!(v16 != 0 && v18 != NULL), 1)) {
            v19 = ((char *)((void *)v18)) + v17;
            v20 = v18;
            do {
                *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                v20->f0x20_64 = 0xffffffff00000000;
                v20->f0x28_16 = 0xffff;
                v20 = ((struct s_1400dd220_37 *)(((char *)((void *)v20)) + 64));
            } while (v20 != v19);
        }
        *(ptr_u *)local_1568 = v18;
        sub_144ec6670();
        *(uint8_t *)&local_1568[36] = 1;
        v15 = *(uint64_u *)local_1568;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_d38)), ((void *)(v15)), *(uint16_u *)&local_1568[28], 0);
    v21 = (void *)local_15d8;
    *(ptr_u *)(*(uint64_u *)local_d38 + 16) = local_1568;
    v22 = *(uint128_t *)v21;
    v23 = *(uint128_t *)a3;
    v24 = (void *)sub_144febb80(local_d38);
    local_1588 = v23;
    local_1578 = v22;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v24, &local_1578, &local_1588, 0);
    *(uint64_u *)&local_d10[1104] = 0xa10000;
    *(uint64_u *)&local_d10[1096] = 0x5200e9934c2;
    *(uint64_u *)&local_d10[1112] = 0x80d0a00;
    sub_1451ae770(((struct s_140095710_0 *)(local_d38)), local_4c8, (uint32_t)v2, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_d38)), 0) == 0) {
        v25 = 0;
    } else if (*(uint16_u *)&local_1568[30] == 0) {
        v25 = 0;
    } else {
        v26 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        local_15d0 = (uint64_t)a3;
        v27 = 0;
        do {
            v28 = *(uint64_u *)local_1568 + ((uint64_t)(uint32_t)v27 << 6) + 32;
            v29 = *(uint32_u *)v28;
            v30 = v26->f0x28_64 + ((uint32_t)(uint16_t)v29 << 4);
            if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16) || *(uint64_u *)v30 == 0) {
                v27 = (uint32_t)v27 + 1;
            } else {
                v31 = (struct s_142c453e0_36 *)sub_140aaaec0(v29);
                if (v31 == NULL) break;
                v26 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v32 = (struct s_142c453e0_32 *)a1->f0x10_64;
                if (v32 != NULL) {
                    v33 = sub_144da28f0(v32->f0x9c_32);
                    if (__builtin_expect(!!(v1 != NULL && (uint8_t)v33 != 0), 1)) {
                        local_15b8 = *(uint128_t *)(((char *)((void *)v31)) + 112);
                        sub_144dc3790(&local_15b8, &local_1598);
                        v34 = local_1598;
                        v35 = v_shuffle32x4(v_fsub32x4(v34, *(uint128_u *)local_15d8), 0, 0, 1, 6, 3);
                        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v39 = rsqrtps(v38);
                        local_15c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_15c8, &local_15a8);
                        v40 = v_shuffle32x4(v_fsub32x4(v34, local_15a8), 0, 0, 1, 6, 3);
                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = rsqrtps(v43);
                        v45 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v38), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v43), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40), 0x3f800000)), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                        v27 = (uint32_t)v27 + v47;
                        if (v47) continue;
                    }
                }
                if (v31->f0x30_8 != 3) break;
                v48 = (uint32_t)sub_1451ee010(*(uint64_u *)v28) == 0;
                v27 = (uint32_t)v27 + v48;
                if (!v48) break;
            }
        } while ((uint32_t)v27 < *(uint16_u *)&local_1568[30]);
        if (__builtin_expect(!!((uint32_t)v27 >= *(uint16_u *)&local_1568[30]), 1)) {
            v25 = 0;
        } else {
            *(uint128_t *)local_15d0 = *(uint128_t *)(*(uint64_u *)local_1568 + ((uint64_t)(uint32_t)v27 << 6));
            v25 = (v27 & 0xffffffffffffff00) | 1;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1568)));
    *(uint64_u *)&local_708[48] = 128;
    *(uint32_u *)&local_898[388] = 0;
    v49 = *(uint64_u *)&local_898[392];
    if (__builtin_expect(!!((uint64_t)local_708 != v49 && v49 != 0), 1)) {
        sub_144d9c130(v49);
    }
    *(uint32_u *)&local_898[384] = 6;
    *(uint64_u *)&local_898[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_d38)));
    return v25;
}

int32_t sub_142c45e70(void *a1, void *a2, struct s_142c45e70_2 *a3)
{
    int32_t v1;
    struct s_142c45e70_32 *v2;
    uint16_t v3;
    struct s_142c45e70_2 *v4;
    uint64_t v5;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_24;

    local_24 = 0;
    if (a3 == NULL) {
        v1 = local_24;
        *(ptr_u *)(((char *)(a1)) + ((int64_t)v1 << 3)) = a2;
        return v1 + 1;
    }
    v2 = (struct s_142c45e70_32 *)sub_144dd7540(a3->f0x9c_32);
    if (v2 == NULL) {
        local_38 = (uint64_t)a3;
    } else {
        v3 = v2->f0x10_32;
        v4 = (struct s_142c45e70_2 *)v2->f0x8e8_64;
        if (((v4 == NULL) | !((v3 >> 11) & 1)) == 0) {
            local_38 = (uint64_t)v4;
            local_48 = 0x5200e1934c2;
            local_40 = 0xffffffffffffffff;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v4))->vf86(a1, &local_24, 128, local_48, local_40, local_38);
            v1 = local_24;
            *(ptr_u *)(((char *)(a1)) + ((int64_t)v1 << 3)) = a2;
            return v1 + 1;
        }
        v5 = v2->f0x898_64;
        if (((v5 != 0) & ((uint8_t)v3 >> 5)) != 1) {
            local_38 = (uint64_t)a3;
        } else {
            local_38 = v5;
        }
    }
    local_48 = 0x5200e1934c2;
    local_40 = 0xffffffffffffffff;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->vf86(a1, &local_24, 128, local_48, local_40, local_38);
    v1 = local_24;
    *(ptr_u *)(((char *)(a1)) + ((int64_t)v1 << 3)) = a2;
    return v1 + 1;
}

int8_t sub_142c45f50(struct s_142c45f50_0 *a1)
{
    return a1->f0x10_32 == 1;
}

float sub_142c45f60(struct s_142c44520_0 *a1, uint8_t a2)
{
    float v1, v3;
    uint32_t v2;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    sub_142c42350(a1, &local_44, &local_3c);
    v1 = as_f32(local_3c);
    if (!(v1 > as_f32(local_44))) {
        v2 = 0xbf800000;
    } else {
        sub_142c44520(a1, &local_44, &local_40, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, a2);
        v3 = as_f32(local_44);
        v2 = as_u32(f32_max_x86((f32_min_x86(as_f32(local_40), v1) - v3) / (v1 - v3), 0.0f));
    }
    return as_f32(v2);
}

int32_t sub_142c46000(struct s_142c46000_0 *a1, struct s_14120a580_1 *a2, struct s_142c46000_2 *a3, uint32_t a4)
{
    struct s_142c46000_33 *v1;
    struct s_14120a580_1 *v2, *v3, *v16;
    uint32_t v4, v6, v7, v15;
    struct s_142c46000_34 *v5;
    uint64_t v8, v17, v20, v21;
    struct s_142c46000_35 *v9;
    struct s_142c43460_2 *v10;
    struct s_142c46000_36 *v11;
    uint128_t v12;
    float v13;
    struct s_142c46000_37 *v14;
    uint8_t v18;
    void *v19;
    uint8_t local_1a8;
    uint8_t local_1a0;
    uint32_t local_198;
    uint64_t local_190;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_170[258];

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
    v2 = (struct s_14120a580_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x8_64)), v1->f0x10_16, a1->f0x0_32);
    v3 = v2 == NULL ? a2 : v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x14_32;
    if ((((v4 & 0x180) == 256) | (((uint8_t)a4 ^ 1) & ((uint8_t)v4 >> 1))) != 0) {
        return 0;
    }
    if (((a3 == NULL) | ((v4 & 0x260) == 0)) == 0) {
        v5 = (struct s_142c46000_34 *)sub_14520f7a0(a3->f0x9c_32);
        if (v5 != NULL) {
            v6 = v5->f0x1b8_32;
            sub_14120a580(local_170, v3);
            if (v6 != *(uint32_u *)local_170) {
                v7 = v5->f0x10_32;
                if ((int16_t)v7 < 0 || ((v4 >> 9) & 1 && v5->f0x1c4_32 - 5 > 0xfffffffd)) {
                    return 0;
                }
                if (((v7 >> 16) & ((v4 & 0x20) >> 5)) != 0) {
                    return 0;
                }
            }
        }
    }
    v8 = sub_142c46480(((struct s_1401139d0_34 *)(v3)), a3);
    if ((uint8_t)sub_1407f5c70((uint32_t)v8) == 0) {
        return 0;
    }
    if ((a1->f0x14_8 & 4) != 0 || a1->f0x8_64 != 0) {
        v9 = ((struct s_142c46000_35 *)(*(ptr_u *)&g_149dc62c0));
        v10 = (struct s_142c43460_2 *)sub_142c465b0(((struct s_1400262f0_0 *)(v9->f0x50_64)), v9->f0x58_16, ((struct s_14001cf20_0 *)(v3)));
        v11 = (struct s_142c46000_36 *)sub_142c43460(((struct s_1400262f0_0 *)(v9->f0x68_64)), v9->f0x70_16, v10);
        if (v11 == NULL) {
            v12 = 0xbf800000;
        } else {
            v13 = v11->f0x34_f32;
            if (!(v13 >= 0.0f)) {
                v12 = 0xbf800000;
            } else {
                v14 = (struct s_142c46000_37 *)sub_142c465c0(((struct s_142c465d0_0 *)(v9)), ((struct s_141718550_37 *)(v3)), a3);
                if (v14 == NULL) {
                    v12 = (uint128_t)as_u32(v13);
                } else {
                    v12 = (uint128_t)as_u32(v13 + v14->f0x40_f32);
                }
            }
        }
    } else {
        v12 = 0xbf800000;
    }
    v15 = a1->f0x14_32;
    if (((uint8_t)v15 & 4) != 0) {
        if (((uint8_t)v15 & 8) != 0) {
            local_174 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_174 = 0;
            }
            local_198 = 0;
            local_190 = (uint64_t)&local_174;
            local_1a0 = 0;
            local_1a8 = 0;
            v16 = a2;
            v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        } else {
            local_178 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_178 = 0;
            }
            local_198 = 0;
            local_1a0 = 0;
            local_1a8 = 1;
            local_190 = (uint64_t)&local_178;
            v16 = v3;
            v17 = 0;
        }
        if (sub_144315dd0(a3, v12, ((uint64_t)(v16)), v17, local_1a8, local_1a0, local_198, local_190)   == 0) {
            return 0;
        }
        if (a1->f0x8_64 == 0) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        v18 = a1->f0x14_32;
    } else {
        if (a1->f0x8_64 == 0) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        v18 = v15;
    }
    v19 = ((char *)((void *)a1)) + 8;
    if ((v18 & 8) != 0) {
        local_17c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_17c = 0;
        }
        local_198 = 0;
        local_190 = (uint64_t)&local_17c;
        local_1a0 = 0;
        local_1a8 = 0;
        v3 = a2;
        v20 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    } else {
        local_180 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_180 = 0;
        }
        local_198 = 0;
        local_1a0 = 0;
        local_1a8 = 1;
        local_190 = (uint64_t)&local_180;
        v20 = 0;
    }
    v21 = ((uint64_t)(sub_144315dd0(a3, v12, ((uint64_t)(v3)), v20, local_1a8, local_1a0, local_198, local_190)));
    *(uint16_u *)local_170 = 0;
    *(uint8_t *)&local_170[2] = 1;
    *(v256_u *)&local_170[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_170[72] = 0;
    *(v256_u *)&local_170[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_170[112] = 0;
    *(v256_u *)&local_170[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_170, 0, a3);
    sub_144ed0120(local_170, 1, ((void *)(v21)));
    if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v19)), ((struct s_1400704c0_1 *)(local_170))) == 0) {
        return 0;
    }
    a2 = NULL;
    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
}

int32_t sub_142c46480(struct s_142c46480_0 *a1, struct s_142c46480_1 *a2)
{
    uint32_t v1, v2, v3, v10, v13;
    struct s_142c46480_32 *v4;
    uint16_t v5;
    struct s_142c46480_33 *v6;
    struct s_142c46480_35 *v7;
    void *v8;
    struct s_142c46480_34 *v9;
    uint64_t v11;
    uint8_t v12;
    struct s_142c46480_36 *v14;
    struct s_142c46480_37 *v15;

    if (a2 == NULL) {
        v1 = 6;
    } else {
        v2 = a1->f0xd4_32;
        if ((v2 >> 12) & 1) {
            v3 = a2->f0x9c_32;
            v4 = (struct s_142c46480_32 *)sub_144da6540(v3);
            if (v4 == NULL) {
                v5 = v2;
            } else {
                v6 = (struct s_142c46480_33 *)v4->f0x10c8_64;
                if (v6 == NULL) {
                    v5 = v2;
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v6->f0x14f0_32, v6->f0x1540_8) == 0), 1)) {
                        v7 = (struct s_142c46480_35 *)sub_144da6540(v3);
                        if (v7 == NULL) {
                            v5 = v2;
                            goto L_b16;
                        }
                        v8 = (void *)v7->f0x1098_64;
                        if (v8 == NULL) {
                            v5 = v2;
                            goto L_b16;
                        }
                        v9 = ((struct s_1420deaa0_36 *)(((char *)(v8)) + 1200));
                    } else {
                        v9 = ((struct s_1420deaa0_36 *)(((char *)((void *)v6)) + 5264));
                    }
                    v10 = v9->f0x60_32;
                    v11 = sub_14501bbd0(v10, v9->f0xb0_8);
                    if ((uint8_t)v11 == 0) {
                        v5 = v2;
                    } else if ((v9->f0x10d_8 & 0x40) == 0) {
                        v5 = v2;
                    } else {
                        v12 = v9->f0x10e_8;
                        v13 = (v11 & 0xffffffffffffff00) | v12;
                        if ((v12 & 8) != 0) {
                            v5 = v2;
                        } else {
                            if (__builtin_expect(!!((uint8_t)sub_143533430(v10, v13) == 0), 1)) {
                                return 37;
                            }
                            v5 = a1->f0xd4_32;
                        }
                    }
                }
            }
        } else {
            v5 = v2;
        }
    L_b16:
        if (!((v5 >> 11) & 1)) {
            return 1;
        }
        v14 = (struct s_142c46480_36 *)sub_144da6540(a2->f0x9c_32);
        if (v14 != NULL) {
            v15 = (struct s_142c46480_37 *)v14->f0x10b0_64;
            if (v15 != NULL) {
                if (v15->f0x15f0_8 != 0) {
                    return 25;
                }
            }
        }
        v1 = 1;
    }
    return v1;
}

uint64_t sub_142c465b0(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c465b0_2 *a3)
{
    return ((uint64_t)(sub_1400ff260(a1, a2, a3->f0x48_32)));
}

uint64_t sub_142c465c0(struct s_142c465d0_0 *a1, struct s_142c465c0_1 *a2, void *a3)
{
    if (a2 == NULL) {
        return 0;
    }
    return sub_142c465d0(a1, a2->f0x24_32, ((uint64_t)(a3)));
}

uint64_t sub_142c465d0(struct s_142c465d0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140a35080_2 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x200_64)), a1->f0x208_16, a2);
    if (v1 == NULL) {
        v2 = a2;
    } else {
        sub_142c276d0(&local_1c, ((void *)(a3)), v1, 0);
        v2 = local_1c;
    }
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x20_64)), a1->f0x28_16, v2)));
}

void sub_142c46630(struct s_142c46630_0 *a1, struct s_14031fd00_0 *a2, struct s_141acaed0_0 *a3)
{
    struct class_1462b03e0 *v1;
    struct s_142c20b80_0 *v2;
    struct s_142c46630_32 *v3;
    uint128_t v4, v5, v6, v7;
    uint64_t v8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[56];
    uint8_t local_178[28];
    uint8_t local_158[272];

    if (__builtin_expect(!!((int8_t)a1->f0x3a8_8 < 0), 0)) {
        return;
    }
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v1 == NULL) {
        return;
    }
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    v2 = (struct s_142c20b80_0 *)a1->f0x10_64;
    *(uint32_u *)&local_1b8[32] = (uint32_t)sub_142c20b80(v2);
    v3 = (struct s_142c46630_32 *)sub_142c405a0(v2, 1);
    if (v3 != NULL) {
        *(uint64_u *)&local_1b8[36] = v3->f0x10_64;
    }
    v4 = sub_142c42190(a1);
    *(uint32_u *)&local_1b8[44] = v4;
    ((void (*)(FD_ANYARGS))sub_142c49e50)(v2, v4, a3,   &v5);
    *(uint32_u *)&local_1b8[48] = v5;
    v6 = sub_142c49e90(a1);
    *(uint32_u *)&local_1b8[52] = (uint32_t)sub_142c49ef0(a1, v6);
    sub_142c42fc0(a1, ((struct s_14001b8c0_0 *)(local_1c8)), a3);
    sub_142c49f20(a1, ((struct s_14019fcc0_41 *)(local_178)), ((struct s_14001b8c0_0 *)(local_1c8)));
    *(uint128_t *)local_1e8 = 0;
    *(uint128_t *)local_1d8 = 0;
    sub_142c407e0(a1, local_1d8, local_1e8, 1.0f, 0, 0);
    *(uint32_u *)&local_178[16] = (uint32_t)as_u128(atan2f(*(float_u *)local_1d8 - *(float_u *)local_1e8, *(float_u *)&local_1e8[4] - *(float_u *)&local_1d8[4]));
    ((void (*)(FD_ANYARGS))sub_144322b50)(a2, 1.0f, 0, 0,   &v7);
    *(uint32_u *)&local_178[20] = v7;
    *(uint32_u *)&local_178[24] = (uint32_t)sub_142c43380(a1, 1.0f, 0, 0);
    ((struct class_14623e3e0 *)((struct class_14623e3e0 *)local_158))->ctor(local_1b8, a2, a3);
    v1->vt->vf1(v1, local_158, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_158))->dtor();
    v8 = a1->f0x3a8_64;
    if ((int8_t)v8 >= 0) {
        a1->f0x3a8_64 = v8 | 0x80;
    }
    return;
}

void *sub_142c46820(struct s_142c46820_0 *a1, uint32_t a2)
{
    return (void *)((int32_t)a2 < 0 ? 0 : (a1->f0x4f4_32 <= a2 ? 0 : (uint64_t)a1 + ((uint64_t)a2 << 5) + 1272));
}

uint64_t sub_142c46850(struct class_146345ef0 *a1, struct s_142c46850_1 *a2)
{
    struct s_142c468d0_1 *v1;
    struct s_142c46850_32 *v2;

    v1 = (struct s_142c468d0_1 *)sub_142c468a0(a1, a2);
    if (v1 != NULL) {
        sub_142c468d0(a1, v1);
    }
    v2 = (struct s_142c46850_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v2 = (struct s_142c46850_32 *)sub_14520f7a0(v2->f0x9c_32);
        if (v2 != NULL) {
            *(uint32_u *)(((char *)((void *)v2)) + 448) = a2->f0x10_32;
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_142c468a0(struct class_146345ef0 *a1, struct s_142c8c230_2 *a2)
{
    if (a2 == NULL) {
        a2 = (struct s_142c8c230_2 *)sub_1453e1070(a1, 0xffffffff);
    }
    return ((uint64_t)(sub_144331b50(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, 0)));
}

void *sub_142c468d0(struct class_146345ef0 *a1, struct s_142c468d0_1 *a2)
{
    struct s_142c468d0_32 *v1, *v3;
    void *v2, *v7;
    struct s_142c468d0_33 *v4;
    uint32_t v5;
    uint16_t v6;
    struct s_142c468d0_34 *v8;
    uint64_t v9, v10;
    struct s_142c468d0_1 *v11;

    v1 = (struct s_142c468d0_32 *)a1->f0x10_64;
    v2 = (void *)sub_142c405a0(v1, 0);
    if (__builtin_expect(!!(v2 == a2), 0)) {
        return v2;
    }
    sub_142c469b0(v1, ((struct s_1403c5e10_32 *)(a2)), 0);
    v3 = (struct s_142c468d0_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return sub_142c469f0(a1, ((struct s_1403c5e10_32 *)(a2)), 1);
    }
    v4 = (struct s_142c468d0_33 *)sub_14520f7a0(v3->f0x9c_32);
    if (v4 == NULL) {
        return sub_142c469f0(a1, ((struct s_1403c5e10_32 *)(a2)), 1);
    }
    v5 = v4->f0x1a0_32;
    if (v5 == 0) {
        return sub_142c469f0(a1, ((struct s_1403c5e10_32 *)(a2)), 1);
    }
    v6 = a2->f0x98_16;
    if (v6 == 0) {
        return sub_142c469f0(a1, ((struct s_1403c5e10_32 *)(a2)), 1);
    }
    v7 = (void *)a2->f0x90_64;
    v8 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
    v9 = (uint64_t)((uint32_t)v6 << 3) * 3;
    v10 = 0;
    do {
        if (*(uint32_u *)(((char *)(v7)) + v10) != v5) goto continue_b8;
        v11 = (struct s_142c468d0_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v8->f0x8_64)), v8->f0x10_16, v5);
        if (v11 != NULL) {
            a2 = v11;
            return sub_142c469f0(a1, ((struct s_1403c5e10_32 *)(a2)), 1);
        }
    continue_b8:
        v10 = v10 + 24;
    } while (v9 != v10);
    return sub_142c469f0(a1, ((struct s_1403c5e10_32 *)(a2)), 1);
}

void sub_142c469b0(struct s_142c469b0_0 *a1, struct s_14120a580_1 *a2, uint8_t a3)
{
    struct s_142dae570_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142dae570_0 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142dae570(v1, a2, a3); return;
        }
    }
    return;
}

void *sub_142c469f0(struct class_146345ef0 *a1, struct s_14120a580_1 *a2, uint8_t a3)
{
    struct s_142c25720_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_142c25720_0 *)a1->f0x10_64;
    if (a3 == 0) {
        v2 = (void *)sub_142c405a0(v1, 1);
        if (v2 == a2) {
            return v2;
        }
    }
    sub_142c469b0(v1, a2, 1);
    v3 = a1->f0x3a8_64;
    if (((uint8_t)v3 & 4) == 0) {
        a1->f0x3a8_64 = v3 | 4;
    }
    return sub_142c46a60(a1);
}

struct s_142c46a60_16 *sub_142c46a60(struct class_146345ef0 *a1)
{
    struct s_142c46a60_16 *v1;

    sub_142c3cad0(a1, 1);
    sub_142c46af0(a1);
    sub_142c3cde0(a1, -1.0f);
    sub_142c3ce10(a1, -1.0f);
    sub_142c46d50(((struct s_142c20a40_0 *)(a1)), -1.0f);
    if ((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) != 0) {
        sub_142c46e30(a1, 255);
    }
    v1 = (struct s_142c46a60_16 *)sub_142c432e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        a1->f0x954_32 = v1->f0x18_32;
    }
    return v1;
}

void sub_142c46af0(struct class_146345ef0 *a1)
{
    struct s_142c46eb0_1 *v1;
    int32_t v2, v8, v14, v21, v26;
    uint64_t v3, v9, v15, v22, v27;
    void *v4, *v10, *v16, *v23, *v28;
    struct s_142c47040_0 *v5;
    uint32_t v6, v12, v18, v25, v30;
    struct s_142c46fa0_1 *v7;
    struct s_142c47040_0 *v11;
    struct s_142c46af0_32 *v13;
    struct s_142c47040_0 *v17;
    struct s_142c25720_0 *v19;
    struct s_142c46fa0_1 *v20;
    struct s_142c47040_0 *v24;
    struct s_142c47040_0 *v29;
    uint8_t local_168[32];
    uint8_t local_148[68];
    uint8_t local_100[68];
    uint8_t local_b8[68];
    uint8_t local_70[68];

    sub_142c3cd40(a1, 0);
    v1 = (struct s_142c46eb0_1 *)sub_142c434a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1, 0xffffffff);
    *(uint32_u *)&local_70[64] = 0;
    v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_142c46eb0)(local_70, v1, 255);
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(local_168 + (v3 << 3) + 248);
            if (v4 != NULL) {
                v5 = (struct s_142c47040_0 *)VCALL(v4, 5)(v4);
                sub_142c47040(v5, a1);
                v6 = a1->f0x834_32;
                a1->f0x834_32 = v6 + 1;
                *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 3) + 2104) = v5;
            }
            v3 = v3 + 1;
        } while ((uint32_t)v2 != v3);
    }
    v7 = (struct s_142c46fa0_1 *)sub_142c46f50(a1);
    *(uint32_u *)&local_b8[64] = 0;
    v8 = (uint32_t)sub_142c46fa0(((struct s_1400df830_33 *)(local_b8)), v7);
    if (v8 >= 1) {
        v9 = 0;
        do {
            v10 = *(ptr_u *)(local_168 + (v9 << 3) + 176);
            if (v10 != NULL) {
                v11 = (struct s_142c47040_0 *)VCALL(v10, 5)(v10);
                sub_142c47040(v11, a1);
                v12 = a1->f0x834_32;
                a1->f0x834_32 = v12 + 1;
                *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v12 << 3) + 2104) = v11;
            }
            v9 = v9 + 1;
        } while ((uint32_t)v8 != v9);
    }
    v13 = (struct s_142c46af0_32 *)sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    *(uint32_u *)&local_100[64] = 0;
    v14 = (uint32_t)sub_142c46fa0(((struct s_1400df830_33 *)(local_100)), ((struct s_140613120_0 *)(v13)));
    if (v14 >= 1) {
        v15 = 0;
        do {
            v16 = *(ptr_u *)(local_168 + (v15 << 3) + 104);
            if (v16 != NULL) {
                v17 = (struct s_142c47040_0 *)VCALL(v16, 5)(v16);
                sub_142c47040(v17, a1);
                v18 = a1->f0x834_32;
                a1->f0x834_32 = v18 + 1;
                *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v18 << 3) + 2104) = v17;
            }
            v15 = v15 + 1;
        } while ((uint32_t)v14 != v15);
    }
    if (v13 != NULL) {
        if ((v13->f0xd1_8 & 0x20) != 0) {
            v19 = (struct s_142c25720_0 *)a1->f0x10_64;
            if ((uint8_t)sub_142c47170(v19) != 0) {
                v20 = (struct s_142c46fa0_1 *)sub_142c405a0(v19, 1);
                if ((void *)v20 != v13) {
                    *(uint32_u *)&local_148[64] = 0;
                    v21 = (uint32_t)sub_142c46fa0(((struct s_1400df830_33 *)(local_148)), v20);
                    if (v21 >= 1) {
                        v22 = 0;
                        do {
                            v23 = *(ptr_u *)(local_168 + (v22 << 3) + 32);
                            if (v23 != NULL) {
                                v24 = (struct s_142c47040_0 *)VCALL(v23, 5)(v23);
                                sub_142c47040(v24, a1);
                                v25 = a1->f0x834_32;
                                a1->f0x834_32 = v25 + 1;
                                *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v25 << 3) + 2104) = v24;
                            }
                            v22 = v22 + 1;
                        } while ((uint32_t)v21 != v22);
                    }
                }
            }
        }
    }
    if (a1->f0x87c_32 != 0) {
        return;
    }
    *(uint32_u *)&local_148[64] = 0;
    v26 = (uint32_t)sub_142c46eb0(((struct s_1400df830_33 *)(local_148)), ((struct s_14080a080_32 *)(v13)));
    if (v26 < 1) {
        return;
    }
    v27 = 0;
    do {
        v28 = *(ptr_u *)(local_168 + (v27 << 3) + 32);
        if (v28 != NULL) {
            v29 = (struct s_142c47040_0 *)VCALL(v28, 5)(v28);
            sub_142c47040(v29, a1);
            v30 = a1->f0x87c_32;
            a1->f0x87c_32 = v30 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v30 << 3) + 2176) = v29;
        }
        v27 = v27 + 1;
    } while ((uint32_t)v26 != v27);
    return;
}

void sub_142c46d50(struct s_142c46d50_0 *a1, uint128_t a2)
{
    struct s_142c46d50_32 *v1;
    struct s_142c46d50_33 *v2;
    float v3, v4;
    uint32_t local_40;
    uint32_t local_3c;

    a1->f0x9dc_32 = a2;
    a1->f0x9e0_32 = (uint32_t)(v_fcmp_ole32x4(0, a2) & v_fcmp_ole32x4(a2, 0x3f800000)) & 1;
    v1 = (struct s_142c46d50_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c46d50_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x490_32 = 0xbf800000;
        if (as_f32((uint32_t)a2) >= 0.0f) {
            sub_142c44520(a1, &local_3c, &local_40, 0, 1, 0);
            v3 = as_f32(local_40);
            v4 = as_f32(local_3c);
            if (v3 > v4) {
                v2->f0x490_f32 = f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), v3 - v4, v4);
            }
        }
    }
    return;
}

void sub_142c46e30(struct class_146345ef0 *a1, int8_t a2)
{
    struct s_142c46e30_32 *v1;
    struct s_142c46e30_33 *v2;
    uint64_t v3;

    v1 = (struct s_142c46e30_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c46e30_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x88_8 == (uint8_t)a2) {
        return;
    }
    sub_142da5bb0(v2, (uint8_t)a2);
    if (a2 >= 0) {
        sub_142c46af0(a1); return;
    }
    a1->f0x3b0_8 = a1->f0x3b0_8 & 0xdf;
    if (*(uint8_t *)&g_149aa29b8 == 1) {
        v3 = a1->f0x3a8_64;
        if ((v3 >> 29) & 1) {
            a1->f0x3a8_64 = v3 & 0xffffffffdfffffff;
        }
    }
    return;
}

int32_t sub_142c46eb0(struct s_142c46eb0_0 *a1, struct s_142c46eb0_1 *a2)
{
    uint32_t v1, v11;
    uint16_t v2;
    int32_t v3, v7;
    void *v4, *v9;
    uint64_t v5, v6, v8, v10;
    uint8_t local_78[32];
    uint8_t local_58[68];

    a1->f0x40_32 = 0;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x68_16;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)a2->f0x60_64;
            v3 = 0;
            v5 = v2;
            do {
                if (*(uint64_u *)v4 != 0) {
                    *(ptr_u *)(local_78 + ((int64_t)v3 << 3) + 32) = v4;
                    v3 = v3 + 1;
                }
                v4 = ((char *)(v4)) + 16;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        *(uint32_u *)&local_58[64] = v3;
        v6 = v3;
        sub_142c471c0(local_58, local_78 + (v6 << 3) + 32, v6);
        v7 = *(uint32_u *)&local_58[64];
        v1 = a1->f0x40_32;
        if (v7 < 1) {
            return v1;
        }
        v8 = 0;
        do {
            v9 = *(ptr_u *)(local_78 + (v8 << 3) + 32);
            if (v9 == NULL) goto continue_b14;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                v11 = v1 + 1;
                a1->f0x40_32 = v11;
                *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v1 << 3)) = v10;
                v1 = v11;
            }
        continue_b14:
            v8 = v8 + 1;
        } while ((uint64_t)v7 != v8);
    }
    return v1;
}

uint64_t sub_142c46f50(struct class_146345ef0 *a1)
{
    struct s_142c46f50_32 *v1;
    uint64_t v2;

    v1 = (struct s_142c46f50_32 *)sub_142c25720(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_142c49e20(((struct s_142c20a40_0 *)(a1)));
    return sub_142da21a0(v1->f0x30_64, v1->f0x38_64, (uint8_t)v2);
}

int32_t sub_142c46fa0(struct s_142c46fa0_0 *a1, struct s_142c46fa0_1 *a2)
{
    uint32_t v1, v11;
    uint16_t v2;
    int32_t v3, v7;
    void *v4, *v9;
    uint64_t v5, v6, v8, v10;
    uint8_t local_78[32];
    uint8_t local_58[68];

    a1->f0x40_32 = 0;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x58_16;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)a2->f0x50_64;
            v3 = 0;
            v5 = v2;
            do {
                if (*(uint64_u *)v4 != 0) {
                    *(ptr_u *)(local_78 + ((int64_t)v3 << 3) + 32) = v4;
                    v3 = v3 + 1;
                }
                v4 = ((char *)(v4)) + 16;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        *(uint32_u *)&local_58[64] = v3;
        v6 = v3;
        sub_142c471c0(local_58, local_78 + (v6 << 3) + 32, v6);
        v7 = *(uint32_u *)&local_58[64];
        v1 = a1->f0x40_32;
        if (v7 < 1) {
            return v1;
        }
        v8 = 0;
        do {
            v9 = *(ptr_u *)(local_78 + (v8 << 3) + 32);
            if (v9 == NULL) goto continue_b14;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                v11 = v1 + 1;
                a1->f0x40_32 = v11;
                *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v1 << 3)) = v10;
                v1 = v11;
            }
        continue_b14:
            v8 = v8 + 1;
        } while ((uint64_t)v7 != v8);
    }
    return v1;
}

void sub_142c47040(struct s_142c47040_0 *a1, struct class_146345ef0 *a2)
{
    struct s_142c47040_32 *v1;
    uint128_t v2;
    struct s_142c25710_0 *v3;
    struct s_142c47040_33 *v4;

    a1->f0x19_8 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142c47040_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xc4_8 & 0x20) == 0), 1)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_142c42290)(a2, 1,   &v2);
    if (0.0f > as_f32((uint32_t)v2)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1)   == 0), 0)) {
            v2 = 0;
        } else {
            v3 = (struct s_142c25710_0 *)sub_142c256e0(((struct s_1400016d0_33 *)(a2->f0x10_64)));
            if (v3 != NULL) {
                if ((uint8_t)sub_142c25710(v3) != 0) {
                    if ((uint8_t)sub_142c45f50(v3) == 0) {
                        sub_142c478a0(((struct s_142c20a40_0 *)(a2)), 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0);
                        v4 = (struct s_142c47040_33 *)a2->f0x968_64;
                        if (v4 == NULL || v4->f0x101_8 == 0) {
                            a1->f0x1a_8 = 1;
                        }
                    }
                }
            }
        }
    }
    if (as_f32((uint32_t)v2) >= 0.0f && a1->f0x1a_8 == 0) {
        a1->f0x20_32 = v2;
        sub_142c20440(a1);
        sub_142c44f70(a1, ((struct s_142c20490_0 *)(((char *)((void *)a1)) + 48)), a1->f0x20_32); return;
    }
    return;
}

int8_t sub_142c47170(struct s_142c25720_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = ((uint64_t)(sub_142c405a0(a1, 1)));
    v2 = v1 != ((uint64_t)(sub_142c405a0(a1, 0)));
    return v2;
}

int8_t sub_142c471a0(struct s_142c471a0_0 *a1, struct s_142c471a0_1 *a2)
{
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    return (int32_t)a1->f0x8_32 < (int32_t)a2->f0x8_32;
}

void sub_142c471c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v12, v14, v16, v18, v19, v20, v21, v26, v32, v51, v56, v57, v59, v60, v61, v62, v66,
        v74, v80, v87;
    void *v2, *v3, *v5, *v10, *v13, *v22, *v28, *v30, *v34, *v37, *v41, *v44, *v47, *v48, *v52, *v55,
        *v58, *v69, *v79, *v83, *v84, *v88, *v89;
    int64_t v6, v63, v64, v67, v68, v70, v73, v75, v76, v77, v78, v81;
    struct s_142c471a0_0 *v7, *v8, *v9, *v11, *v15, *v17, *v23, *v24, *v35, *v36, *v42, *v43, *v45, *v46,
        *v49, *v50, *v53, *v54, *v72, *v85, *v86;
    struct s_142c471a0_0 *v25;
    struct s_142c471a0_1 *v27;
    struct s_142c471a0_0 *v29;
    struct s_142c471a0_1 *v31;
    struct s_142c471a0_1 *v33;
    struct s_142c471a0_1 *v38;
    struct s_142c471a0_1 *v39;
    struct s_142c471a0_0 *v40;
    struct s_142c471a0_1 *v65;
    struct s_142c471a0_0 *v71;
    struct s_142c471a0_0 *v82;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_58 = a3;
                v3 = ((char *)(a2)) - 8;
                local_60 = (uint64_t)v2;
                local_70 = (uint64_t)a2;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4;
                v5 = ((char *)(a1)) + (v4 << 3);
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v6 < 41) {
                    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)a1));
                    v8 = ((struct s_140014c20_0 *)(*(ptr_u *)v5));
                    if ((uint8_t)sub_142c471a0(v8, v7) != 0) {
                        *(ptr_u *)a1 = v8;
                        *(ptr_u *)v5 = v7;
                        v8 = ((struct s_140014c20_0 *)(*(ptr_u *)v5));
                    }
                    v9 = ((struct s_140014c20_0 *)(*(ptr_u *)v3));
                    if ((uint8_t)sub_142c471a0(v9, v8) == 0) {
                        v10 = v5;
                        goto L_b39;
                    }
                    *(ptr_u *)v3 = v8;
                    *(ptr_u *)v5 = v9;
                    v11 = ((struct s_140014c20_0 *)(*(ptr_u *)a1));
                    v12 = sub_142c471a0(v9, v11);
                    v13 = a1;
                } else {
                    v14 = v6 + 1;
                    v15 = ((struct s_140014c20_0 *)(*(ptr_u *)a1));
                    v16 = v14 & 0xfffffffffffffff8;
                    v13 = ((char *)(a1)) + v16;
                    v17 = ((struct s_140014c20_0 *)(*(ptr_u *)v13));
                    v18 = sub_142c471a0(v17, v15);
                    local_48 = (uint64_t)v3;
                    local_68 = (uint64_t)v13;
                    if (__builtin_expect(!!((uint8_t)v18 != 0), 0)) {
                        *(ptr_u *)v13 = v15;
                        *(ptr_u *)a1 = v17;
                        v17 = ((struct s_140014c20_0 *)(*(ptr_u *)v13));
                    }
                    v19 = v14 >> 3;
                    v20 = v19 << 1;
                    v21 = v19 << 4;
                    v22 = ((char *)(a1)) + v21;
                    v23 = ((struct s_140014c20_0 *)(*(ptr_u *)v22));
                    if ((uint8_t)sub_142c471a0(v23, v17) != 0) {
                        *(ptr_u *)v13 = v23;
                        *(ptr_u *)v22 = v17;
                        v24 = ((struct s_140014c20_0 *)(*(ptr_u *)a1));
                        if ((uint8_t)sub_142c471a0(v23, v24) != 0) {
                            *(ptr_u *)v13 = v24;
                            *(ptr_u *)a1 = v23;
                        }
                    }
                    v25 = ((struct s_140014c20_0 *)(*(ptr_u *)v5));
                    v26 = -v19;
                    v27 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v5)) - v16)));
                    if ((uint8_t)sub_142c471a0(v25, v27) != 0) {
                        *(ptr_u *)v5 = v27;
                        *(ptr_u *)(((char *)(v5)) + (v26 << 3)) = v25;
                        v25 = ((struct s_140014c20_0 *)(*(ptr_u *)v5));
                    }
                    v28 = ((char *)(v5)) + v16;
                    v29 = ((struct s_140014c20_0 *)(*(ptr_u *)v28));
                    local_50 = v4;
                    if (__builtin_expect(!!((uint8_t)sub_142c471a0(v29, v25) != 0), 1)) {
                        *(ptr_u *)v28 = v25;
                        *(ptr_u *)v5 = v29;
                        v30 = ((char *)(v5)) + (v26 << 3);
                        v31 = ((struct s_140014c20_0 *)(*(ptr_u *)v30));
                        if ((uint8_t)sub_142c471a0(v29, v31) != 0) {
                            *(ptr_u *)v5 = v31;
                            *(ptr_u *)v30 = v29;
                        }
                    }
                    v32 = -v20;
                    v33 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) - v21)));
                    v34 = ((char *)(v3)) + (v26 << 3);
                    v35 = ((struct s_140014c20_0 *)(*(ptr_u *)v34));
                    if ((uint8_t)sub_142c471a0(v35, v33) != 0) {
                        *(ptr_u *)v34 = v33;
                        *(ptr_u *)(((char *)(v3)) + (v32 << 3)) = v35;
                        v35 = ((struct s_140014c20_0 *)(*(ptr_u *)v34));
                    }
                    v36 = ((struct s_140014c20_0 *)(*(ptr_u *)v3));
                    if ((uint8_t)sub_142c471a0(v36, v35) != 0) {
                        *(ptr_u *)v3 = v35;
                        *(ptr_u *)v34 = v36;
                        v37 = ((char *)(v3)) + (v32 << 3);
                        v38 = ((struct s_140014c20_0 *)(*(ptr_u *)v37));
                        if ((uint8_t)sub_142c471a0(v36, v38) != 0) {
                            *(ptr_u *)v34 = v38;
                            *(ptr_u *)v37 = v36;
                        }
                    }
                    v39 = ((struct s_140014c20_0 *)(*(ptr_u *)v13));
                    v40 = ((struct s_140014c20_0 *)(*(ptr_u *)v5));
                    if ((uint8_t)sub_142c471a0(v40, v39) != 0) {
                        *(ptr_u *)v5 = v39;
                        *(ptr_u *)v13 = v40;
                        v40 = ((struct s_140014c20_0 *)(*(ptr_u *)v5));
                    }
                    v9 = ((struct s_140014c20_0 *)(*(ptr_u *)v34));
                    if ((uint8_t)sub_142c471a0(v9, v40) == 0) {
                        v10 = v5;
                        goto L_b39;
                    }
                    *(ptr_u *)v34 = v40;
                    *(ptr_u *)v5 = v9;
                    v11 = ((struct s_140014c20_0 *)(*(ptr_u *)v13));
                    v12 = sub_142c471a0(v9, v11);
                }
                if ((uint8_t)v12 == 0) {
                    v10 = v5;
                } else {
                    *(ptr_u *)v5 = v11;
                    *(ptr_u *)v13 = v9;
                    v10 = v5;
                }
            L_b39:
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v41 = ((char *)(v10)) - 8;
                    v42 = ((struct s_140014c20_0 *)(*(ptr_u *)v41));
                    v43 = ((struct s_140014c20_0 *)(*(ptr_u *)v10));
                    if ((uint8_t)sub_142c471a0(v42, v43) != 0) break;
                    if ((uint8_t)sub_142c471a0(v43, v42) != 0) break;
                    v10 = v41;
                }
                v44 = ((char *)(v5)) + 8;
                while ((uint64_t)v44 < (uint64_t)a2) {
                    v45 = ((struct s_140014c20_0 *)(*(ptr_u *)v10));
                    v46 = ((struct s_140014c20_0 *)(*(ptr_u *)v44));
                    if ((uint8_t)sub_142c471a0(v46, v45) != 0) break;
                    if ((uint8_t)sub_142c471a0(v45, v46) != 0) break;
                    v44 = ((char *)(v44)) + 8;
                }
                v47 = v44;
                v48 = v10;
                for (;;) {
                    if ((uint64_t)v44 < (uint64_t)a2) {
                        v49 = ((struct s_140014c20_0 *)(*(ptr_u *)v44));
                        v50 = ((struct s_140014c20_0 *)(*(ptr_u *)v10));
                        if ((uint8_t)sub_142c471a0(v50, v49) == 0) {
                            if ((uint8_t)sub_142c471a0(v49, v50) != 0) goto L_142c4756c;
                            if (v44 != v47) {
                                v51 = *(uint64_u *)v47;
                                *(ptr_u *)v47 = v49;
                                *(uint64_u *)v44 = v51;
                            }
                            v47 = ((char *)(v47)) + 8;
                        }
                        v44 = ((char *)(v44)) + 8;
                        continue;
                    }
                L_142c4756c:
                    if ((uint64_t)v48 <= (uint64_t)a1) {
                        v52 = v48;
                    } else {
                        do {
                            v53 = ((struct s_140014c20_0 *)(*(ptr_u *)v10));
                            v52 = ((char *)(v48)) - 8;
                            v54 = ((struct s_140014c20_0 *)(*(ptr_u *)v52));
                            if ((uint8_t)sub_142c471a0(v54, v53) == 0) {
                                if ((uint8_t)sub_142c471a0(v53, v54) != 0) {
                                    v52 = v48;
                                    goto L_b64;
                                }
                                v55 = ((char *)(v10)) - 8;
                                if (v48 == v10) {
                                    v10 = v55;
                                } else {
                                    v56 = *(uint64_u *)v55;
                                    *(ptr_u *)v55 = v54;
                                    *(uint64_u *)v52 = v56;
                                    v10 = v55;
                                }
                            }
                            v48 = v52;
                        } while ((uint64_t)v48 > (uint64_t)a1);
                    }
                L_b64:
                    if (v44 == a2 && v52 == a1) break;
                    if (v52 == a1) {
                        v57 = *(uint64_u *)v10;
                        if (v47 != v44) {
                            *(uint64_u *)v10 = *(uint64_u *)v47;
                            *(uint64_u *)v47 = v57;
                            v57 = *(uint64_u *)v10;
                        }
                        *(uint64_u *)v10 = *(uint64_u *)v44;
                        *(uint64_u *)v44 = v57;
                        v44 = ((char *)(v44)) + 8;
                        v10 = ((char *)(v10)) + 8;
                        v47 = ((char *)(v47)) + 8;
                        v48 = a1;
                    } else {
                        v48 = ((char *)(v52)) - 8;
                        if (v44 == a2) {
                            v58 = ((char *)(v10)) - 8;
                            v59 = *(uint64_u *)v58;
                            if (v52 != v10) {
                                v60 = *(uint64_u *)v48;
                                *(uint64_u *)v48 = v59;
                                *(uint64_u *)v58 = v60;
                                v59 = v60;
                            }
                            v47 = ((char *)(v47)) - 8;
                            *(uint64_u *)v58 = *(uint64_u *)v47;
                            *(uint64_u *)v47 = v59;
                            v10 = v58;
                        } else {
                            v61 = *(uint64_u *)v44;
                            *(uint64_u *)v44 = *(uint64_u *)v48;
                            *(uint64_u *)v48 = v61;
                            v44 = ((char *)(v44)) + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v10 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v47))) {
                    sub_142c471c0(a1, v10, a3);
                    v2 = a2;
                    a1 = v47;
                } else {
                    sub_142c471c0(v47, a2, a3);
                    v2 = v10;
                    a2 = v10;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v62 = (v1 >> 3) - 1;
        v63 = v62 >> 1;
        v64 = v1 >> 4;
        for (;;) {
            v65 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(a1)) + (v64 << 3) - 8)));
            v66 = v64 - 1;
            if (v64 > v63) {
                v67 = v66;
            } else {
                v68 = v66;
                do {
                    v69 = ((char *)(a1)) + (v68 << 4);
                    if ((uint8_t)sub_142c471a0(((struct s_140014c20_0 *)(*(uint64_u *)(((char *)(v69)) + 16))), ((struct s_140014c20_0 *)(*(uint64_u *)(((char *)(v69)) + 8)))) != 0) {
                        v67 = (v68 << 1) + 1;
                    } else {
                        v67 = (v68 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v68 << 3)) = *(uint64_u *)(((char *)(a1)) + (v67 << 3));
                    v68 = v67;
                } while (v68 < v63);
            }
            if (((uint8_t)v1 & 8) == 0 && v67 == v63) {
                *(uint64_u *)(((char *)(a1)) + (v63 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v67 = v62;
            }
            if (v67 >= v64) {
                for (;;) {
                    v70 = (v67 - 1) >> 1;
                    v71 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(a1)) + (v70 << 3))));
                    if ((uint8_t)sub_142c471a0(v71, v65) == 0) break;
                    *(ptr_u *)(((char *)(a1)) + (v67 << 3)) = v71;
                    if (v70 < v64) {
                        v67 = v70;
                        break;
                    }
                    v67 = v70;
                }
            }
            *(ptr_u *)(((char *)(a1)) + (v67 << 3)) = v65;
            if (v64 > 1) {
                v64 = v66;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = ((char *)(a2)) - 8;
            v72 = ((struct s_140014c20_0 *)(*(ptr_u *)a2));
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v73 = (uint64_t)a2 - (uint64_t)a1;
            v74 = v73 >> 3;
            v75 = v74 - 1;
            v76 = v75 >> 1;
            if (v76 < 1) {
                v77 = 0;
            } else {
                v78 = 0;
                do {
                    v79 = ((char *)(a1)) + (v78 << 4);
                    if ((uint8_t)sub_142c471a0(((struct s_140014c20_0 *)(*(uint64_u *)(((char *)(v79)) + 16))), ((struct s_140014c20_0 *)(*(uint64_u *)(((char *)(v79)) + 8)))) != 0) {
                        v77 = (v78 << 1) + 1;
                    } else {
                        v77 = (v78 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v78 << 3)) = *(uint64_u *)(((char *)(a1)) + (v77 << 3));
                    v78 = v77;
                } while (v78 < v76);
            }
            if (((uint8_t)v73 & 8) == 0 && v77 == v76) {
                *(uint64_u *)(((char *)(a1)) + (v76 << 3)) = *(uint64_u *)(((char *)(a1)) + (v74 << 3) - 8);
                v77 = v75;
            }
            if (v77 < 1) goto continue_b111;
            for (;;) {
                v80 = v77 - 1;
                v81 = v80 >> 1;
                v82 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(a1)) + (v81 << 3))));
                if ((uint8_t)sub_142c471a0(v82, v72) == 0) break;
                *(ptr_u *)(((char *)(a1)) + (v77 << 3)) = v82;
                if (v80 <= 1) {
                    v77 = 0;
                    break;
                }
                v77 = v81;
            }
        continue_b111:
            *(ptr_u *)(((char *)(a1)) + (v77 << 3)) = v72;
            if (v73 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v83 = ((char *)(a1)) + 8;
    if (v83 == a2) {
        return;
    }
    v84 = a1;
    do {
        v85 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v84)) + 8)));
        if ((uint8_t)sub_142c471a0(v85, ((struct s_140014c20_0 *)(*(uint64_u *)a1))) == 0) {
            v86 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v83)) - 8)));
            v87 = sub_142c471a0(v85, v86);
            v88 = v83;
            while ((uint8_t)v87 != 0) {
                *(ptr_u *)v88 = v86;
                v86 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v88)) - 16)));
                v87 = sub_142c471a0(v85, v86);
                v88 = ((char *)(v88)) - 8;
            }
        } else {
            sub_140301860(a1, v83, ((char *)(v84)) + 16);
            v88 = a1;
        }
        v89 = ((char *)(v83)) + 8;
        *(ptr_u *)v88 = v85;
        v84 = v83;
        v83 = v89;
    } while (v83 != a2);
    return;
}

void sub_142c478a0(struct s_142c478a0_0 *a1, uint8_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    struct s_142c478a0_32 *v1;
    uint8_t v2, v3, v4, v8, v12, v13, v17, v46, v64;
    uint64_t v5, v11, v29, v37, v44, v45, v47, v49, v51, v60, v75, v76;
    struct s_142c478a0_33 *v6, *v74;
    struct s_142c478a0_34 *v7;
    void *v9, *v10, *v39, *v43, *v50;
    uint128_t v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v41, v42, v48, v52, v53, v54, v55,
        v56, v57, v58, v59, v61, v62, v65, v66, v67, v68, v69, v70, v71, v78, v79, v88, v90, v91, v92,
        v93, v94, v95, v96, v97, v101;
    struct s_145302dc0_1 *v15;
    struct s_142c478a0_35 *v16;
    uint32_t v28, v73, v87;
    v256_t v30, v31, v32, v33, v34, v35, v77, v80, v81;
    uint16_t v36;
    struct s_142c478a0_40 *v38, *v40;
    struct s_142c478a0_37 *v63;
    struct s_142c478a0_38 *v72;
    struct s_142c478a0_39 *v82;
    float v83, v84, v89, v98, v99, v100;
    struct s_1450caf90_0 *v85;
    struct s_1450caf90_0 *v86;
    struct s_1450cb0e0_0 *v102;
    struct s_1450cb0e0_0 *v103;
    uint8_t local_1101;
    uint64_t local_1100;
    uint128_t local_10f8;
    uint8_t local_10e8[32];
    uint8_t local_10c8[37];
    uint32_t local_1098;
    uint64_t local_1090;
    uint8_t local_1088[208];
    uint8_t local_fb8[24];
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint8_t local_f28[64];
    uint32_t local_ee8;
    uint64_t local_ee0;
    uint8_t local_ed8[208];
    uint8_t local_e08[24];
    uint8_t local_de8[40];
    uint8_t local_dc0[1224];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    __chkstk();
    sub_142c424f0(a1, ((struct s_142c43ae0_0 *)(local_f28)), 0.0, (a4 & 0xffffffffffffff00) | 1, 1, 1);
    v1 = (struct s_142c478a0_32 *)sub_142c48560(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x100_8 == 0) {
        v2 = v1->f0x101_8;
        if (((v2 ^ 1) | a2) == 0) {
            v3 = v2;
            goto L_b6;
        }
    } else if (a2 == 0) {
        v3 = v1->f0x101_8;
        goto L_b6;
    }
    v4 = 0;
    goto L_b8;
L_b6:
    if ((v3 & 1) == 0) {
        return;
    }
    v5 = sub_142c485a0(v1, local_f28);
    v4 = (uint8_t)v5 ^ 1;
L_b8:
    v6 = (struct s_142c478a0_33 *)a1->f0x10_64;
    if (v6 == NULL) {
        if (v4 != 0) {
            return;
        }
        return;
    }
    if ((int32_t)sub_142da4bd0(v6) < 2) {
        if (v4 != 0) {
            return;
        }
        return;
    }
    v7 = (struct s_142c478a0_34 *)sub_142c424e0(v6, __noarg);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        if (v4 != 0) {
            return;
        }
        return;
    }
    if ((uint8_t)sub_142c487c0(v7) == 0) {
        if (v4 != 0) {
            return;
        }
        return;
    }
    v8 = a5;
    local_1100 = sub_142c256e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    local_1098 = 0x1ffff;
    local_1090 = 0;
    *(uint8_t *)local_1088 = 0;
    *(uint64_u *)local_fb8 = 0;
    sub_142c487f0(((struct s_142c47040_33 *)(&local_1098)));
    v9 = ((char *)((void *)a1)) + 1792;
    local_10f8 = *(uint128_t *)v9;
    v10 = ((char *)((void *)a1)) + 1808;
    *(uint128_t *)local_10e8 = *(uint128_t *)v10;
    v11 = a1->f0x3a8_64;
    if (!((v11 >> 20) & 1)) {
        sub_142c407e0(a1, &local_10f8, local_10e8, 1.0f, 0, 9746);
        v11 = a1->f0x3a8_64;
    }
    v12 = ((uint32_t)v11 >> 28) & 1;
    v13 = v8 | v12;
    if (v12 != v13) {
        a1->f0x3a8_64 = ((uint32_t)v13 << 28) | (v11 & 0xffffffffefffffff);
    }
    v14 = *(uint128_t *)local_10e8;
    local_1101 = v13;
    v15 = (struct s_145302dc0_1 *)sub_144336860(v6, 0, 0, 0);
    if (v15 == NULL) {
        if ((uint8_t)sub_142c42100(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x3a8_64) != 0) {
            v16 = (struct s_142c478a0_35 *)local_1100;
            v17 = local_1101;
        } else if ((uint8_t)sub_142c450d0(a1) == 0) {
            v16 = (struct s_142c478a0_35 *)local_1100;
            v17 = local_1101;
        } else {
            v18 = *(uint128_t *)(((char *)((void *)v6)) + 80);
            *(uint32_u *)&local_458[368] = 0;
            *(uint128_u *)&local_458[376] = 0;
            *(ptr_u *)&local_458[392] = local_2c8;
            *(uint32_u *)&local_458[384] = 6;
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_2c8[568] = 0;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v23 = v_fsub32x4(*(uint128_t *)local_10e8, local_10f8);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
            if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
                memcpy(local_8f8, local_de8, 1264);
            } else {
                v28 = *(uint32_u *)&local_de8[36];
                *(v256_u *)local_8f8 = *(v256_u *)local_de8;
                *(uint64_u *)&local_8f8[32] = 256;
                if (v28 != 0) {
                    v29 = (uint64_t)v28 << 2;
                    if (v28 >= 257) {
                        *(uint32_u *)&local_8f8[32] = v28;
                    }
                    memcpy(local_8d0, local_dc0, v29);
                    *(uint32_u *)&local_8f8[36] = v28;
                }
                v30 = *(v256_u *)&local_dc0[1024];
                v31 = *(v256_u *)&local_dc0[1101];
                v32 = *(v256_u *)&local_dc0[1088];
                *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dc0[1056];
                v33 = *(v256_u *)&local_dc0[1144];
                *(v256_u *)&local_8d0[1101] = v31;
                *(v256_u *)&local_8d0[1088] = v32;
                *(v256_u *)&local_8d0[1024] = v30;
                v34 = *(v256_u *)&local_dc0[1176];
                *(v256_u *)local_458 = v33;
                v35 = *(v256_u *)&local_dc0[1192];
                *(v256_u *)&local_458[32] = v34;
                *(v256_u *)&local_458[48] = v35;
            }
            *(ptr_u *)local_8f8 = local_458;
            *(uint128_t *)local_10c8 = 0;
            *(uint64_u *)&local_10c8[16] = 0;
            *(uint64_u *)&local_10c8[24] = 0x1ffffffff;
            *(uint32_u *)&local_10c8[32] = 0;
            *(uint8_t *)&local_10c8[36] = 0;
            *(ptr_u *)&local_458[376] = local_10c8;
            sub_144ec6720();
            v36 = *(uint16_u *)&local_10c8[28];
            v37 = (uint32_t)v36 << 6;
            v38 = (struct s_142c478a0_40 *)sub_144f97130(v37);
            if (__builtin_expect(!!(v36 != 0 && v38 != NULL), 1)) {
                v39 = ((char *)((void *)v38)) + v37;
                v40 = v38;
                do {
                    *(v256_u *)(((char *)((void *)v40)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v40 = v256(0, 0, 0, 0);
                    v40->f0x20_64 = 0xffffffff00000000;
                    v40->f0x28_16 = 0xffff;
                    v40 = ((struct s_1400dd220_37 *)(((char *)((void *)v40)) + 64));
                } while (v40 != v39);
            }
            *(ptr_u *)local_10c8 = v38;
            sub_144ec6670();
            *(uint8_t *)&local_10c8[36] = 1;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(*(uint64_u *)local_10c8)), *(uint16_u *)&local_10c8[28], 0);
            *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_10c8;
            v41 = local_10f8;
            v42 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18)), u128(0x437a0000437a0000, 0x437a0000437a0000), v41);
            v43 = (void *)sub_144febb80(local_8f8);
            local_f78 = v42;
            local_f68 = v41;
            ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v43, &local_f68, &local_f78, 0);
            *(uint64_u *)&local_8d0[1104] = 0x210000;
            *(uint64_u *)&local_8d0[1096] = 0x5200e1934c2;
            *(uint64_u *)&local_8d0[1112] = 0x80d0a00;
            v44 = ((int32_t (*)(FD_ANYARGS))sub_142c45e70)(local_de8, v7, v6, 0);
            sub_1451ae770(((struct s_140095710_0 *)(local_8f8)), local_de8, (uint32_t)v44, 0);
            v45 = sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
            v46 = (*(uint16_u *)&local_10c8[30] != 0) & (uint8_t)v45;
            if (__builtin_expect(!!(v46 == 0), 1)) {
                if ((uint8_t)a4 == 0) {
                    if ((a1->f0x3aa_8 & 0x10) != 0) {
                        sub_142c48980(a1);
                    }
                    v16 = (struct s_142c478a0_35 *)local_1100;
                    if (local_1101 == 0) {
                        sub_142c46d50(a1, -1.0f);
                        a1->f0x9e0_32 = 5;
                    } else {
                        sub_142c46d50(a1, 1.0f);
                    }
                    v47 = a1->f0x3a8_64;
                    if ((v47 >> 28) & 1) {
                        a1->f0x3a8_64 = v47 & 0xffffffffefffffff;
                    }
                } else {
                    v48 = local_10f8;
                    *(ptr_u *)&local_10e8[24] = v10;
                    local_f38 = v42;
                    local_f48 = v48;
                    sub_142c48940(a1, &local_f48, &local_f38);
                    v49 = a1->f0x3a8_64;
                    if (!((v49 >> 20) & 1)) {
                        a1->f0x3a8_64 = v49 | 0x100000;
                    }
                    *(uint128_t *)v9 = local_10f8;
                    v50 = *(ptr_u *)&local_10e8[24];
                    v16 = (struct s_142c478a0_35 *)local_1100;
                    *(uint128_t *)v50 = v42;
                }
            } else {
                v14 = *(uint128_t *)*(uint64_u *)local_10c8;
                v16 = (struct s_142c478a0_35 *)local_1100;
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_10c8)));
            *(uint64_u *)&local_2c8[48] = 128;
            *(uint32_u *)&local_458[388] = 0;
            v51 = *(uint64_u *)&local_458[392];
            if (__builtin_expect(!!((uint64_t)local_2c8 != v51 && v51 != 0), 0)) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)&local_458[384] = 6;
            *(uint64_u *)&local_458[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
            if (v46 == 0) goto L_b66;
            v17 = local_1101;
        }
    } else {
        local_f58 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_f58, local_8f8);
        v14 = *(uint128_t *)local_8f8;
        v16 = (struct s_142c478a0_35 *)local_1100;
        if (v16 == NULL) {
            v17 = local_1101;
        } else if ((v16->f0x85_8 & 2) == 0) {
            v17 = local_1101;
        } else {
            *(uint8_t *)local_1088 = *(uint8_t *)local_1088 | 2;
            sub_145302dc0(local_fb8, v15);
            if (*(uint8_t *)&g_149aa2958 != 1) {
                v17 = local_1101;
            } else {
                v52 = local_10f8;
                v53 = v_fsub32x4(*(uint128_t *)local_10e8, v52);
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_shuffle32x4(v_fmul32x4(v53, v_fsub32x4(v14, v52)), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v59 = rcpps(v58);
                v14 = v_fmuladd32x4(v53, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v58) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52);
                v17 = local_1101;
            }
        }
    }
    v60 = a1->f0x3a8_64;
    if ((v60 >> 20) & 1) {
        sub_142c48980(a1);
        v60 = a1->f0x3a8_64;
    }
    if ((v60 >> 28) & 1) {
        a1->f0x3a8_64 = v60 & 0xffffffffefffffff;
    }
    if (v4 != 0) {
        v61 = *(uint128_t *)(((char *)((void *)v1)) + 208);
        local_f98 = v14;
        local_f88 = v61;
        if ((uint8_t)sub_142c489d0(&local_f88, &local_f98) == 0) {
            v62 = v1->f0x104_32;
            sub_142c46d50(a1, v62);
            goto L_b66;
        }
    }
    sub_142c48a60(((struct s_142c48a60_0 *)(v1)));
    v63 = (struct s_142c478a0_37 *)sub_14520f7a0(v6->f0x9c_32);
    if (v63 == NULL) {
        v64 = 0;
    } else {
        v64 = v63->f0x230_8 & 1;
    }
    v65 = local_10f8;
    v66 = v_fsub32x4(v65, *(uint128_u *)local_10e8);
    v67 = v_fsub32x4(v65, v14);
    v68 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v69 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))))) {
        v72 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v73 = (uint32_t)(((uint64_t)v7 - v72->f0x0_64) / v72->f0x8_32) & 0x1ffff;
        local_1098 = (*(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2)) & 0xfffe0000) | v73;
        sub_14546b690(&local_1090, v6);
        v74 = (struct s_142c478a0_33 *)a1->f0x10_64;
        v75 = ((uint64_t)(sub_142c405a0(v74, 1)));
        v76 = local_1100;
        *(uint64_u *)&local_1088[8] = v75;
        *(uint64_u *)&local_1088[16] = v76;
        *(uint64_u *)&local_1088[24] = ((uint64_u)(sub_142c43360(v74)));
        v77 = *(v256_u *)&local_f28[32];
        v78 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v80 = *(v256_u *)(((char *)((void *)v7)) + 64);
        *(uint64_u *)&local_1088[72] = v7->f0x68_64;
        *(uint64_u *)&local_1088[64] = v7->f0x60_64;
        *(v256_u *)&local_1088[32] = v80;
        v81 = *(v256_u *)local_f28;
        *(uint128_t *)&local_1088[80] = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v78);
        *(v256_u *)&local_1088[128] = v77;
        *(v256_u *)&local_1088[96] = v81;
        sub_142c42fc0(a1, ((struct s_14001b8c0_0 *)(local_8f8)), v7);
        v82 = (struct s_142c478a0_39 *)local_1100;
        *(uint128_t *)&local_1088[160] = *(uint128_t *)local_8f8;
        *(uint128_t *)&local_1088[192] = v14;
        if (v82 != NULL) {
            v83 = v82->f0x74_f32;
            if (v83 >= 0.0f) {
                *(float_u *)&local_1088[176] = v83;
            }
            v84 = v82->f0x78_f32;
            if (v84 >= 0.0f) {
                *(float_u *)&local_1088[180] = v84;
            }
        }
        *(uint64_u *)&local_fb8[8] = 0x1900000003;
        if ((v17 | v64) == 1) {
            *(uint8_t *)local_1088 = *(uint8_t *)local_1088 | 1;
        }
        v85 = (struct s_1450caf90_0 *)local_1090;
        local_ee8 = local_1098;
        local_ee0 = (uint64_t)v85;
        if (v85 != NULL) {
            sub_1450caf90(v85, &local_ee0);
        }
        memcpy(local_ed8, local_1088, 208);
        v86 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_fb8));
        *(ptr_u *)local_e08 = v86;
        if (v86 != NULL) {
            sub_1450caf90(v86, local_e08);
        }
        *(uint128_u *)&local_e08[8] = *(uint128_u *)&local_fb8[8];
        sub_142c48af0(v1, ((struct s_142c48af0_1 *)(&local_ee8)));
        if ((uint8_t)a3 != 0) {
            if ((uint8_t)sub_142c48c70(v1, a1) != 0) {
                v87 = v1->f0x108_32;
                if (v87 == 5) {
                    sub_142c497b0(a1);
                    v88 = 0xbf800000;
                } else if (v87 != 1) {
                    v88 = 0xbf800000;
                } else {
                    v88 = v1->f0x104_32;
                }
                sub_142c46d50(a1, v88);
                a1->f0x9e0_32 = v87;
            }
        }
    } else {
        sub_142c46d50(a1, -1.0f);
        a1->f0x9e0_32 = 5;
        if (v64 == 0) {
            if (v16 == NULL) goto L_b66;
            v89 = v16->f0x78_f32;
            if (!(v89 >= 0.0f)) goto L_b66;
            v90 = local_10f8;
            v91 = v_fsub32x4(v90, v14);
            v92 = v_fsub32x4(v90, *(uint128_u *)local_10e8);
            v93 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)));
            v99 = as_f32(rsqrtss(as_u32(v98)));
            v100 = as_f32(rsqrtss((uint32_t)v97));
            if (!(v89 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v97)), 0, 32) & insert128(v97, as_u32(f32_fma(f32_fma(-0.5f, v100 * v100 * as_f32((uint32_t)v97), 0.5f), v100, v100) * as_f32((uint32_t)v97)), 0, 32))) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v98) & as_u32(f32_fma(f32_fma(-0.5f, v99 * v99 * v98, 0.5f), v99, v99) * v98)))) goto L_b66;
            v101 = 0x3f800000;
        } else {
            v101 = 0x3f800000;
        }
        sub_142c46d50(a1, v101);
    }
L_b66:
    v102 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_fb8));
    if (v102 != NULL) {
        sub_1450cb0e0(v102, local_fb8);
    }
    *(uint64_u *)local_fb8 = 0;
    v103 = (struct s_1450cb0e0_0 *)local_1090;
    if (v103 == NULL) {
        return;
    }
    sub_1450cb0e0(v103, &local_1090);
    return;
}

void *sub_142c48560(struct s_142c48560_0 *a1)
{
    struct s_142c49d70_0 *v1;

    v1 = (struct s_142c49d70_0 *)a1->f0x968_64;
    if (v1 == NULL) {
        v1 = (struct s_142c49d70_0 *)sub_144f97130(368);
        if (v1 != NULL) {
            sub_142c49d70(v1);
        }
        a1->f0x968_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

int8_t sub_142c485a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15;
    uint32_t v9;
    float v14;

    v1 = *(uint128_t *)(((char *)(a2)) + 32);
    v2 = *(uint128_t *)(((char *)(a2)) + 48);
    v3 = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000) & (v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0)) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd))))), 31)) & 7) != 0) {
        v5 = *(uint128_t *)(((char *)(a1)) + 160);
        v6 = *(uint128_t *)(((char *)(a1)) + 144);
        v7 = *(uint128_t *)(((char *)(a1)) + 128);
        v8 = *(uint128_t *)(((char *)(a1)) + 112);
        v9 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & (v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v7, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v8, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000), 31));
        if ((~(uint8_t)v9 & 7) != 0) {
            v10 = v_shuffle32x4(v_fmul32x4(v7, v3), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1e-6f) {
                return 1;
            }
            v12 = v_fsub32x4(v2, v5);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = *(float_u *)&g_149aa2850;
            v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v14 * v14;
        }
    }
    return 0;
}

int8_t sub_142c487c0(struct s_142c487c0_0 *a1)
{
    struct s_143af34e0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143af34e0_0 *)sub_144eea0c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_143af34e0_0 *)sub_143af34e0(v1);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_142c487f0(struct s_142c487f0_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;

    a1->f0x0_32 = 0x1ffff;
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x10_8 = 0;
    a1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    a1->f0xc0_64 = 0xbf800000bf800000;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    if (__builtin_expect(!!(a1->f0xe0_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0xe0_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 224);
        }
        a1->f0xe0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0xe8_64 = 0x1400000001;
    a1->f0xf0_64 = 0x3f80000000000000;
    return;
}

void sub_142c48940(struct s_142c48980_0 *a1, void *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    sub_142c48980(a1);
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    sub_14266bba0(&local_38, &local_28);
    return;
}

void sub_142c48980(struct s_142c48980_0 *a1)
{
    uint64_t v1;

    sub_141b0d9d0(1);
    v1 = a1->f0x3a8_64;
    if ((v1 & 0x2000100000) != 0) {
        a1->f0x3a8_64 = v1 & 0xffffffdfffefffff;
    }
    return;
}

int8_t sub_142c489d0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v6;
    float v5;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v2 = *(uint128_t *)a1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v3 = v_fsub32x4(v1, v2);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = *(float_u *)&g_149aa2850;
            v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v5 * v5;
        }
    }
    return 0;
}

uint64_t sub_142c48a60(struct s_142c48a60_0 *a1)
{
    sub_142c487f0(((struct s_142c47040_33 *)(a1)));
    a1->f0x100_16 = 0;
    a1->f0x104_64 = 0xbf800000;
    a1->f0x10c_64 = 0x7f7fffff7f7fffff;
    a1->f0x114_32 = 0x7f7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0xbf800000bf800000;
    a1->f0x150_32 = 0xbf800000;
    a1->f0x154_8 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    return 0xbf800000;
}

void sub_142c48af0(struct s_142c48af0_0 *a1, struct s_142c48af0_1 *a2)
{
    float v1, v5, v6;
    uint128_t v2, v3, v4;
    uint64_t v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;

    sub_142c48a60(((struct s_142c48a60_0 *)(a1)));
    a1->f0x0_32 = a2->f0x0_32;
    if ((void *)a1 == a2) {
        memcpy(((char *)((void *)a1)) + 16, ((char *)((void *)a2)) + 16, 208);
    } else {
        sub_14546b690(((char *)((void *)a1)) + 8, ((struct s_1400016d0_33 *)(a2->f0x8_64)));
        memcpy(((char *)((void *)a1)) + 16, ((char *)((void *)a2)) + 16, 208);
        sub_145302dc0(((char *)((void *)a1)) + 224, ((struct s_1400016d0_33 *)(a2->f0xe0_64)));
    }
    *(uint128_u *)(((char *)((void *)a1)) + 232) = *(uint128_u *)(((char *)((void *)a2)) + 232);
    a1->f0x100_8 = 1;
    v1 = a2->f0xc0_f32;
    if (!(v1 >= 0.0f)) {
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 208), *(uint128_u *)(((char *)((void *)a1)) + 96));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v1 = f32_max_x86(0.1f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) * 0.01f);
    }
    a1->f0x110_f32 = v1;
    a1->f0x154_8 = 0;
    v7 = a2->f0xf0_64;
    a1->f0x150_32 = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 4, 5);
    a1->f0x15c_32 = 5;
    v8 = (struct s_1450cb0e0_0 *)a2->f0xe0_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a2)) + 224);
    }
    a2->f0xe0_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)a2->f0x8_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)a2)) + 8);
    }
    a2->f0x8_64 = 0;
    return;
}

int8_t sub_142c48c70(struct s_142c48c70_0 *a1, struct s_142c20a40_0 *a2)
{
    uint32_t v1, v6, v7, v11, v21, v23, v25, v26, v27, v52, v56, v60, v87, v88, v99;
    struct s_142c48c70_32 *v2;
    uint64_t v3, v10, v22, v30, v32, v34, v86, v90, v91, v92, v100, v101;
    struct s_142c48c70_34 *v4;
    struct s_142c48c70_33 *v5;
    struct s_142c48c70_35 *v8;
    struct s_142c48c70_36 *v9;
    int32_t v12, v13, v15, v16, v18, v19, v28;
    uint128_t v14, v29, v33, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v93, v94,
        v95;
    float v17, v36, v55, v57, v58, v61, v77, v81, v82, v83, v84, v85, v89, v96, v97, v98;
    void *v20, *v54;
    struct s_142c0d9e0_1 *v24;
    struct s_142c0d010_0 *v31;
    struct s_142c0c860_0 *v35;
    bool v37, v53, v59;
    struct s_1450cb0e0_0 *v102;
    uint8_t local_268[8];
    uint8_t local_260[8];
    uint8_t local_258[32];
    uint8_t local_238[144];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[32];

    v1 = a1->f0x0_32;
    v2 = (struct s_142c48c70_32 *)a1->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_142c49830(v1, v2) == 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_142c48a60)(a1,   &v3);
        return (uint8_t)(uint32_t)((v3 & 0xffffffffffffff00) | 1) & 1;
    }
    if (v1 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v1 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_142c48c70_34 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    if ((uint8_t)sub_142c487c0(v4) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_142c48a60)(a1,   &v3);
        return (uint8_t)(uint32_t)((v3 & 0xffffffffffffff00) | 1) & 1;
    }
    if (__builtin_expect(!!(v4 == NULL || v4->f0x38_64 == 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_142c48a60)(a1,   &v3);
        return (uint8_t)(uint32_t)((v3 & 0xffffffffffffff00) | 1) & 1;
    }
    v8 = (struct s_142c48c70_35 *)sub_144eea0c0(v4->f0x9c_32);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v4, v4->f0xc0_16, 0x1001a, 1, 1, 1, 1, 5);
        v8 = (struct s_142c48c70_35 *)sub_144eea0c0(v4->f0x9c_32);
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            ((uint64_t (*)(FD_ANYARGS))sub_142c48a60)(a1,   &v3);
            return (uint8_t)(uint32_t)((v3 & 0xffffffffffffff00) | 1) & 1;
        }
        v2 = (struct s_142c48c70_32 *)a1->f0x20_64;
    }
    v9 = ((struct s_142c42ca0_33 *)(*(ptr_u *)&g_149dc62c0));
    v10 = sub_142c43460(((struct s_1400262f0_0 *)(v9->f0x68_64)), v9->f0x70_16, ((struct s_140050480_35 *)(v2)));
    if (__builtin_expect(!!(v2 == NULL || v10 == 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_142c48a60)(a1,   &v3);
        return (uint8_t)(uint32_t)((v3 & 0xffffffffffffff00) | 1) & 1;
    }
    sub_142c49880(v4);
    v11 = v2->f0x70_32;
    v12 = a1->f0xec_32;
    v13 = a1->f0x158_32;
    *(uint32_u *)local_260 = v2->f0x84_32;
    *(uint32_u *)local_268 = v11;
    sub_142c44850(((struct s_142c44850_0 *)(local_168)));
    sub_142c448b0(((struct s_142c448b0_0 *)(local_168)), a2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
    v14 = sub_144337100(((struct s_140096250_33 *)(a1->f0x18_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v15 = v12 - v13;
    if (v12 > v13) {
        v16 = *(uint32_u *)local_268;
        v17 = f32_max_x86(as_f32((uint32_t)v14), 0.0f);
        v18 = v16 > 0 ? (uint32_t)v16 : (uint32_t)((uint64_t)!((*(uint32_u *)local_260 >> 12) & 1) * 3 + 1);
        *(ptr_u *)local_260 = ((char *)((void *)v8)) + 3248;
        v19 = v18 >= v15 ? v15 : v18;
        *(ptr_u *)local_268 = ((char *)((void *)a1)) + 208;
        v20 = ((char *)((void *)a1)) + 304;
        *(ptr_u *)&local_258[24] = v20;
        v21 = v19 > 1 ? v19 : 1;
        do {
            v22 = a1->f0x158_64;
            a1->f0x158_64 = v_add32x4((uint128_t)v22, 0xffffffff00000001);
            v23 = a1->f0x140_32;
            *(uint32_u *)&local_168[24] = v23;
            *(uint32_u *)&local_168[28] = v23;
            sub_142c498f0(a1, v4, v23, ((struct s_142c44b50_1 *)(local_168)), ((uint64_t)(a2)));
            *(uint64_u *)local_238 = 0;
            *(uint64_u *)&local_238[16] = 0x3f800000;
            *(uint64_u *)&local_238[24] = 0;
            *(uint64_u *)&local_238[40] = 0;
            *(uint64_u *)&local_238[32] = 0x3f80000000000000;
            *(uint64_u *)&local_238[48] = 0;
            *(uint64_u *)&local_238[56] = 0x3f800000;
            *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
            *(uint128_t *)local_258 = *(uint128_t *)*(uint64_u *)local_268;
            v24 = (struct s_142c0d9e0_1 *)a1->f0xe0_64;
            v25 = v2->f0x68_32;
            v26 = v2->f0x60_32;
            v27 = v2->f0x64_32;
            v28 = v8->f0xcc8_32;
            if (((v24 == NULL) | ((a1->f0x10_8 & 2) == 0)) == 0) {
                if (v28 < 1) {
                    v29 = 0;
                } else {
                    v30 = sub_142c07d60((uint32_t)v28, (uint32_t)((uint32_t)v28 + (uint64_t)v8->f0xcc0_32 - 1));
                    v29 = *(uint32_u *)(v8->f0xcb8_64 + ((int64_t)(int32_t)v30 << 7) + 4);
                }
                v31 = ((struct s_142c0d010_0 *)(*(ptr_u *)local_260));
                local_198 = *(uint128_t *)*(uint64_u *)local_268;
                v32 = sub_142c0d010(v31, ((uint64_t)(&local_198)), v24, v29, ((uint64_t)(local_258)), v26, v27, v25, ((uint64_t)(local_238)), 1, v17);
            } else {
                if (v28 < 1) {
                    v33 = 0;
                } else {
                    v34 = sub_142c07d60((uint32_t)v28, (uint32_t)((uint32_t)v28 + (uint64_t)v8->f0xcc0_32 - 1));
                    v33 = *(uint32_u *)(v8->f0xcb8_64 + ((int64_t)(int32_t)v34 << 7) + 4);
                }
                v35 = ((struct s_1403c9130_33 *)(*(ptr_u *)local_260));
                local_1a8 = *(uint128_t *)*(uint64_u *)local_268;
                v32 = sub_142c0c860(v35, &local_1a8, v33, v26, v27, v25, ((uint64_t)(local_238)));
            }
            if (*(uint32_u *)local_238 == 0) {
                v36 = *(float_u *)&local_238[4];
                v37 = f32_unordered(v36, 0.0f);
                if (!f32_lessgreater(v36, 0.0f) && !v37) {
                    v38 = *(uint128_t *)&local_238[16];
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v38, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v38, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0 && (v39 = *(uint128_t *)&local_238[32], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v39, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v39, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) && (v40 = *(uint128_t *)&local_238[48], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v40, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v40, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0)), 1)) {
                        v41 = *(uint128_t *)&local_238[64];
                        *(uint128_t *)&local_238[128] = v41;
                        v42 = v_shuffle32x4(v41, *(uint128_u *)&local_238[128], 0, 1, 2, 7);
                        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v44 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
                        if (~(v_fcmp_ole32x4(v_fadd32x4(v44, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v44, u128(0x358637bd358637bd, 0x358637bd358637bd)))) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_238[80])) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_238[96])) & 7) == 0) {
                            if ((int32_t)(uint32_t)(v22 >> 32) < 2) goto L_b56;
                            goto L_b61;
                        }
                    }
                }
            }
            v45 = *(uint128_t *)&local_238[64];
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v47 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
            v48 = v_fsub32x4(v47, *(uint128_u *)local_258);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            if (__builtin_expect(!!((uint8_t)v32 != 0 || (a1->f0x108_32 & 0xfffffffd) == 0), 1)) {
                if (!(a1->f0x10c_f32 > as_f32((uint32_t)v51))) {
                    v52 = a1->f0x108_32;
                    v53 = v52 == 2;
                    if (v52 != 0 && (v53 & (uint8_t)v32) == 0) goto L_b44;
                }
                v54 = *(ptr_u *)&local_258[24];
                a1->f0x104_32 = a1->f0x140_32;
                a1->f0x10c_32 = v51;
                *(uint128_t *)(((char *)((void *)a1)) + 288) = v47;
                *(uint128_t *)v54 = *(uint128_t *)local_258;
                if (__builtin_expect(!!((uint8_t)v32 == 0), 0)) {
                    if (a1->f0x108_32 == 0) {
                        a1->f0x108_32 = 2;
                    }
                } else {
                    a1->f0x108_32 = 1;
                    v55 = a1->f0x110_f32;
                    if (v55 * v55 > as_f32((uint32_t)v51)) {
                        a1->f0x101_8 = 1;
                        v56 = 4;
                        goto L_b62;
                    }
                }
                if (a1->f0x154_8 == 0) {
                    a1->f0x150_32 = a1->f0x144_32;
                    a1->f0x154_8 = 1;
                }
                a1->f0x114_32 = v51;
                if ((int32_t)(uint32_t)(v22 >> 32) < 2) goto L_b56;
                goto L_b61;
            }
        L_b44:
            if ((int32_t)(uint32_t)(v22 >> 32) < 2) {
                a1->f0x114_32 = v51;
            } else {
                if (!(as_f32((uint32_t)v51) > a1->f0x114_f32)) {
                    if (a1->f0x154_8 == 0) {
                        a1->f0x150_32 = a1->f0x144_32;
                    }
                    a1->f0x114_32 = v51;
                    goto L_b61;
                }
                a1->f0x114_32 = v51;
            }
        L_b56:
            v57 = a1->f0x140_f32;
            v58 = a1->f0x144_f32;
            v59 = f32_unordered(v57, v58);
            if (__builtin_expect(!!(!f32_lessgreater(v57, v58) && !v59), 1)) {
                v32 = sub_142c48a60(((struct s_142c48a60_0 *)(a1)));
                v56 = 1;
                goto L_b62;
            }
            v60 = a1->f0x160_32;
            if (v60 == 0) {
                v61 = a1->f0x104_f32;
                if (v61 >= 1.0f) {
                    v62 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                    v63 = *(uint128_t *)(((char *)((void *)a1)) + 288);
                    v64 = v_fsub32x4(v63, v62);
                    v65 = v_fsub32x4(*(uint128_t *)v20, v62);
                    v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    v67 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))))) goto L_142c493c2;
                    a1->f0x108_32 = 5;
                } else {
                    if (!(v61 > -1.0f) || !(1e-6f >= v61)) goto L_142c493c2;
                    v70 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                    v63 = *(uint128_t *)(((char *)((void *)a1)) + 288);
                    v71 = v_fsub32x4(v63, v70);
                    v72 = v_fsub32x4(*(uint128_t *)v20, v70);
                    v73 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                    v74 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))))) goto L_142c493c2;
                    a1->f0x108_32 = 4;
                }
                a1->f0x101_8 = 1;
                if ((a1->f0x10_8 & 1) != 0) {
                    v56 = 1;
                    v32 = v60;
                    goto L_b62;
                }
                v77 = a1->f0xc4_f32;
                if (v77 > 0.0f) {
                    v78 = v_fsub32x4(v63, *(uint128_u *)local_258);
                    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    if (v77 * v77 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)))) {
                        v56 = 1;
                        v32 = v60;
                        goto L_b62;
                    }
                }
                a1->f0x104_32 = 0xbf800000;
                v56 = 1;
                v32 = v60;
                goto L_b62;
            }
        L_142c493c2:
            v81 = a1->f0x150_f32;
            a1->f0x14c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v81), (uint128_t)as_u32(v58), (uint128_t)as_u32(v81));
            a1->f0x150_f32 = v57;
            a1->f0x154_8 = 0;
            a1->f0x148_f32 = v57;
            a1->f0x114_32 = 0x7f7fffff;
            a1->f0x15c_64 = v_add32x4(v_shuffle32x4((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0), 0x100000005);
            v32 = v60;
        L_b61:
            v82 = a1->f0x140_f32;
            v83 = a1->f0x14c_f32;
            a1->f0x144_f32 = v82;
            v84 = f32_min_x86(v82, v83);
            v85 = (v83 - v82) / (float)(int32_t)a1->f0x15c_32 + v82;
            a1->f0x140_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v85 < v84), (uint128_t)as_u32(v84), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v82, v83), v85)));
            v56 = 0;
        L_b62:
            *(uint32_u *)&local_238[116] = 0;
            v86 = *(uint64_u *)&local_238[120];
            if (v86 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v86,   &v32);
            }
            if (v56 == 0) goto continue_142c4948d;
            if (v56 == 4) goto L_b81;
            v87 = (v32 & 0xffffffffffffff00) | 1;
            goto L_b94;
        continue_142c4948d:
            v21 = v21 - 1;
        } while (v21 != 0);
    }
L_b81:
    v88 = a1->f0x158_32;
    if (v88 >= a1->f0xec_32) {
        v89 = a1->f0x104_f32;
        if (!(v89 >= 0.0f) || a1->f0x108_32 != 1) {
            a1->f0x108_32 = 3;
            if (v89 > -1.0f) {
                if (1e-6f >= v89) {
                    a1->f0x108_32 = 4;
                    v90 = v88;
                    a1->f0x101_8 = 1;
                    v87 = (v90 & 0xffffffffffffff00) | 1;
                    goto L_b94;
                }
            }
            if (v89 >= 1.0f) {
                a1->f0x108_32 = 5;
                v91 = v88;
                a1->f0x101_8 = 1;
                v87 = (v91 & 0xffffffffffffff00) | 1;
            } else if (a2 == NULL) {
                v92 = v88;
                a1->f0x101_8 = 1;
                v87 = (v92 & 0xffffffffffffff00) | 1;
            } else {
                local_188 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                sub_144dc3790(&local_188, &local_178);
                v93 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 208), local_178);
                v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                sub_142c42350(a2, local_238, local_258);
                v96 = *(float_u *)local_238;
                v97 = *(float_u *)local_258;
                v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
                v99 = (uint32_t)(as_f32((uint32_t)((uint128_t)as_u32(f32_fma(-v97, v97, v98)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)((uint128_t)as_u32(f32_fma(-v96, v96, v98)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) ^ 5;
                a1->f0x108_32 = v99;
                v100 = v99;
                a1->f0x101_8 = 1;
                v87 = (v100 & 0xffffffffffffff00) | 1;
            }
        } else {
            v101 = v88;
            a1->f0x101_8 = 1;
            v87 = (v101 & 0xffffffffffffff00) | 1;
        }
    } else {
        v87 = ((uint64_t)v88 & 0xffffffffffffff00) | a1->f0x101_8;
    }
L_b94:
    v102 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_168));
    if (v102 == NULL) {
        return (uint8_t)v87 & 1;
    }
    sub_1450cb0e0(v102, local_168);
    return (uint8_t)v87 & 1;
}

void sub_142c497b0(struct s_142c497b0_0 *a1)
{
    float v1, v3;
    struct s_142c497b0_32 *v2;

    if ((uint8_t)sub_142c450d0(a1) != 0) {
        a1->f0x6f4_32 = 0;
        return;
    }
    v1 = *(float_u *)&g_149aa2854;
    if (v1 > 0.0f) {
        v2 = (struct s_142c497b0_32 *)sub_142c256e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v2 != NULL) {
            v3 = v2->f0x7c_f32;
            if (v3 > 0.0f) {
                a1->f0x6f4_f32 = f32_min_x86(v3, v1 + a1->f0x6f4_f32);
                return;
            }
        }
    }
    a1->f0x6f4_32 = 0;
    return;
}

int8_t sub_142c49830(uint32_t a1, void *a2)
{
    struct s_142c49830_32 *v1;
    uint32_t v2;

    if (a1 != 0x1ffff) {
        v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((~v2 & v1->f0x30_32) == 0 && (v2 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (a2 != NULL) & (v1->f0x0_64 != 0);
        }
    }
    return 0;
}

void sub_142c49880(struct s_142c49880_0 *a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint128_t v3, v5;

    v1 = ((uint64_t)(sub_144eea0c0(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 3728);
    ((void (*)(FD_ANYARGS))sub_142c0e850)(a1,   &v3);
    sub_142c0dc00(((struct s_142c07d80_0 *)(v2)), v3);
    v4 = (void *)(v1 + 3248);
    ((void (*)(FD_ANYARGS))sub_142c0e850)(a1,   &v5);
    sub_142c0dc00(((struct s_142c07d80_0 *)(v4)), v5); return;
}

void sub_142c498f0(struct s_142c498f0_0 *a1, struct s_142c498f0_1 *a2, float a3, struct s_142c44b50_1 *a4, uint64_t a5)
{
    struct s_142c498f0_32 *v1;
    uint128_t v2, v6, v8, v15, v16;
    v256_t v3, v4, v23;
    struct s_142c20a40_0 *v5;
    float v7, v11, v13, v14, v17, v20, v21, v22;
    int32_t v9, v19;
    uint64_t v10, v18, v30, v31;
    struct s_142c498f0_33 *v12;
    uint8_t v24, v25, v27, v28;
    uint16_t v26;
    struct s_142c498f0_34 *v29;
    struct s_1450cb0e0_0 *v32;
    uint8_t local_228[32];
    uint8_t local_208[96];
    uint8_t local_1a8[4];
    uint8_t local_1a4[68];
    uint64_t local_158;
    uint8_t local_148[64];
    uint64_t local_100;

    v1 = (struct s_142c498f0_32 *)a1->f0x20_64;
    if ((uint8_t)sub_142c25710(((struct s_142c25710_0 *)(v1))) == 0) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x38_64 == 0), 0)) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 112);
    v4 = *(v256_u *)(((char *)((void *)a1)) + 144);
    v5 = (struct s_142c20a40_0 *)a5;
    local_100 = 8;
    *(v256_u *)&local_148[32] = v4;
    *(v256_u *)local_148 = v3;
    if (v5 == NULL) {
        v6 = 0;
        v7 = 1.0f;
        v8 = 0;
    } else {
        v9 = (uint32_t)sub_142c20a40(v5, ((struct s_1405a6a00_1 *)(&local_100)), 0);
        if (v9 < 1) {
            v6 = 0;
            v7 = 1.0f;
            v8 = 0;
        } else {
            sub_142c204d0(((struct s_142c20490_0 *)(local_208)));
            v10 = 0;
            v11 = 1.0f;
            v6 = 0;
            v8 = 0;
            do {
                v12 = ((struct s_142c42350_32 *)(*(ptr_u *)(local_228 + (v10 << 3) + 304)));
                if (v12 == NULL) goto continue_b8;
                if ((uint8_t)sub_142c49cb0(((struct class_146347e10 *)(v12->f0x10_64))) != 0) {
                    sub_142c44b50(v12, a4, ((struct s_142c20490_0 *)(local_208)));
                    v11 = v11 * *(float_u *)local_208;
                    v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)&local_208[12]), 0, 32);
                    v8 = v_fadd32x4(v8, *(uint128_u *)&local_208[16]);
                }
            continue_b8:
                v10 = v10 + 1;
            } while ((uint32_t)v9 != v10);
            v7 = v11;
        }
    }
    v13 = f32_max_x86(0.0f, v7) * a3;
    sub_142c43e10(((struct s_1400e0280_47 *)(local_148)), v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32)));
    v14 = v1->f0x6c_f32;
    v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), (uint128_t)as_u32(v14), (uint128_t)*(uint32_u *)&g_149aa2980);
    ((void (*)(FD_ANYARGS))sub_142c0e850)(*(uint8_t *)&g_149aa297c != 0 ? (uint64_t)a2 : 0,   &v16);
    v17 = f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v15));
    v18 = sub_142c49d50(((struct s_140003340_34 *)(v1)));
    sub_143b101d0(((struct s_143b101d0_0 *)(local_208)), (uint32_t)v18, v17);
    if ((v1->f0x85_8 & 0x20) != 0) {
        v19 = *(uint32_u *)&g_149aa2988;
        if (v19 >= 1) {
            v20 = (float)(int32_t)a1->f0x160_32 / (float)v19;
            v21 = *(float_u *)&g_149aa2984;
            if (v20 > 0.0f) {
                v22 = f32_fma(60.0f - v21, v20, v21);
                if (!(60.0f > v21)) {
                    v21 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v22 < 60.0f), 0, 32), u128(0x4270000042700000, 0x4270000042700000), (uint128_t)as_u32(f32_min_x86(v21, v22))));
                } else {
                    v21 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v22 < v21), 0, 32), (uint128_t)as_u32(v21), insert128(0x42700000, as_u32(f32_min_x86(60.0f, v22)), 0, 32)));
                }
            }
            *(float_u *)&local_208[12] = v21;
        }
    }
    v23 = *(v256_u *)local_148;
    *(v256_u *)&local_208[48] = *(v256_u *)&local_148[32];
    *(v256_u *)&local_208[16] = v23;
    *(uint128_t *)&local_208[80] = *(uint128_t *)(((char *)((void *)a1)) + 208);
    sub_142c42ca0(v1, a2, local_1a8, local_1a4);
    *(float_u *)&local_1a4[4] = v13;
    *(uint128_t *)&local_1a4[12] = v_fadd32x4(v8, v2);
    v24 = *(uint8_t *)local_208;
    v25 = v24 | 2;
    *(uint8_t *)local_208 = v25;
    v26 = v1->f0x84_32;
    if (((uint8_t)v26 & 0x10) != 0) {
        v27 = v25;
    } else {
        v28 = v24 | 6;
        *(uint8_t *)local_208 = v28;
        v27 = v28;
    }
    if (((uint8_t)v26 & 8) != 0) {
        *(uint128_t *)&local_1a4[28] = *(uint128_t *)(((char *)((void *)v1)) + 48);
        *(uint128_t *)&local_1a4[44] = *(uint128_t *)(((char *)((void *)v1)) + 64);
    }
    if ((v26 >> 12) & 1) {
        v29 = (struct s_142c498f0_34 *)a2->f0x38_64;
        if (v29 != NULL) {
            *(uint8_t *)local_208 = v27 | 8;
            v30 = *(uint64_u *)(v29->f0x8_64 + 48) & 0xffffffdfffffe1ff;
            *(uint64_u *)&local_1a4[60] = v30;
        }
    } else {
        *(uint8_t *)local_208 = v27 | 8;
        v31 = 0;
        *(uint64_u *)&local_1a4[60] = v31;
    }
    sub_143b10a00(a2, ((struct s_143b10a00_1 *)(local_208)));
    v32 = (struct s_1450cb0e0_0 *)local_158;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, &local_158);
    }
    return;
}

int8_t sub_142c49cb0(struct s_142c49cb0_0 *a1)
{
    float v1, v2;
    bool v3;

    if (a1 == NULL) {
        return 0;
    }
    if (1.0f > a1->f0x24_f32 || 1.0f > a1->f0x28_f32) {
        return 1;
    }
    v1 = a1->f0x3c_f32;
    if (v1 != 0.0f) {
        return 1;
    }
    v2 = a1->f0x40_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (f32_lessgreater(v2, 0.0f) || v3) {
        return 1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 80))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 96))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 112))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 128))) & 7) == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

int32_t sub_142c49d50(struct s_142c49d50_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x10_32;
    return v1 == 2 ? v1 : (uint32_t)(v1 == 1);
}

struct s_142c49d70_0 *sub_142c49d70(struct s_142c49d70_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    a1->f0xe0_64 = 0;
    sub_142c487f0(a1);
    a1->f0x100_16 = 0;
    a1->f0x104_64 = 0xbf800000;
    a1->f0x10c_64 = 0x7f7fffff7f7fffff;
    a1->f0x114_32 = 0x7f7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0xbf800000bf800000;
    a1->f0x150_32 = 0xbf800000;
    a1->f0x154_8 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    return a1;
}

int8_t sub_142c49e20(struct s_142c450d0_0 *a1)
{
    uint8_t v1;
    struct class_146194cc0 *v2;
    struct s_142c49e20_32 *v3;

    if ((uint8_t)sub_142c450d0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v3 = (struct s_142c49e20_32 *)v2->vt->vf9(v2);
        v1 = v3->f0x2a4_8;
    }
    return v1;
}

void sub_142c49e50(struct s_142c25720_0 *a1, uint128_t a2, struct s_141acaed0_0 *a3)
{
    sub_142c4a030(a2, ((struct s_142c416f0_32 *)(sub_142c256e0(a1))), a3); return;
}

float sub_142c49e90(struct s_142c49e90_0 *a1)
{
    struct s_142c49e90_32 *v1;
    struct s_142c49e90_33 *v2;
    float v3;
    uint128_t v4;

    v1 = (struct s_142c49e90_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_142c49e90_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x33c_f32;
            if (v3 >= 0.0f) {
                v4 = sub_142c45120(a1);
                return as_f32((uint32_t)v4) * v3;
            }
        }
    }
    return as_f32(a1->f0x950_32);
}

uint128_t sub_142c49ef0(struct s_142c45120_0 *a1, uint128_t a2)
{
    return sub_142c209a0(a2, sub_142c45120(a1));
}

void sub_142c49f20(struct s_142c43140_0 *a1, struct s_142c49f20_1 *a2, struct s_142c49f20_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_38[12];
    uint8_t local_28[12];

    sub_142c43140(a1, ((struct s_14001b8c0_0 *)(local_28)), ((struct s_14001b8c0_0 *)(local_38)));
    *(uint128_t *)a2 = 0;
    v1 = a3->f0x0_f32;
    if (v1 > 0.0f) {
        v2 = *(float_u *)local_38;
        if (v2 > 0.0f) {
            v3 = v1 / v2;
            a2->f0x0_f32 = v3;
            goto L_142c49f8e;
        }
    }
    if (0.0f > v1) {
        v4 = *(float_u *)local_28;
        if (0.0f > v4) {
            v5 = as_f32(as_u32(v1) ^ 0x80000000) / v4;
            a2->f0x0_f32 = v5;
        }
    }
L_142c49f8e:
    v6 = a3->f0x4_f32;
    if (v6 > 0.0f) {
        v7 = *(float_u *)&local_38[4];
        if (v7 > 0.0f) {
            v8 = v6 / v7;
            a2->f0x4_f32 = v8;
            goto L_142c49fdb;
        }
    }
    if (0.0f > v6) {
        v9 = *(float_u *)&local_28[4];
        if (0.0f > v9) {
            v10 = as_f32(as_u32(v6) ^ 0x80000000) / v9;
            a2->f0x4_f32 = v10;
        }
    }
L_142c49fdb:
    v11 = a3->f0x8_f32;
    if (v11 > 0.0f) {
        v12 = *(float_u *)&local_38[8];
        if (v12 > 0.0f) {
            v13 = v11 / v12;
            a2->f0x8_32 = as_u32(v13);
            return;
        }
    }
    if (!(0.0f > v11)) {
        return;
    }
    v14 = *(float_u *)&local_28[8];
    if (!(0.0f > v14)) {
        return;
    }
    v15 = as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v13 = v15 / v14;
    a2->f0x8_32 = as_u32(v13);
    return;
}

float sub_142c4a030(uint128_t a1, struct s_142c42ca0_0 *a2, struct s_141acaed0_0 *a3)
{
    float v1, v3, v4;
    uint32_t v2;
    uint32_t local_30;
    uint32_t local_2c;

    if (a2 == NULL) {
        return -1.0f;
    }
    if ((uint8_t)sub_142c42ca0(a2, a3, &local_2c, &local_30) == 0) {
        return -1.0f;
    }
    v1 = as_f32(local_2c);
    if (!(as_f32((uint32_t)a1) > 0.0f)) {
        v2 = as_u32(v1);
    } else {
        v3 = as_f32(local_30);
        v4 = f32_fma(v3 - v1, as_f32((uint32_t)a1), v1);
        if (!(v3 > v1)) {
            v2 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v4 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v1, v4)));
        } else {
            v2 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v4 < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v3, v4)));
        }
    }
    return as_f32(v2);
}

int8_t sub_142c4a0d0(struct s_142c4a0d0_0 *a1)
{
    struct s_142c4a0d0_32 *v1;
    struct s_142c4a0d0_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142c4a0d0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142c4a0d0_33 *)v1->f0x88_64;
    if (v2 != NULL) {
        v2 = (struct s_142c4a0d0_33 *)v2->f0x20_64;
        if (v2 != NULL) {
            v2 = (struct s_142c4a0d0_33 *)v2->f0x28_64;
            if (v2 != NULL) {
                v2 = (struct s_142c4a0d0_33 *)v2->f0x10_64;
                if ((v2->f0x362_8 & 0x20) == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

void sub_142c4a120(struct class_146345ef0 *a1, struct s_142c4a120_1 *a2)
{
    struct s_142c4a120_32 *v1;
    uint64_t v2, v6, v9;
    void *v3, *v7;
    uint32_t v4;
    struct s_142c4a120_33 *v5;
    struct s_14433be70_0 *v8;
    struct s_140264ac0_0 *v10;
    uint64_t local_48;
    uint8_t local_40[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    *(ptr_u *)local_40 = &local_48;
    local_48 = (uint64_t)a2;
    *(ptr_u *)&local_40[8] = (void *)sub_142c51f90;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    v1 = (struct s_142c4a120_32 *)sub_14520f7a0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = a1->f0x3a8_64;
        if ((v2 >> 8) & 1) {
            v3 = ((char *)((void *)a1)) + 936;
            *(uint64_u *)v3 = v2 & 0xfffffffffffffeff;
        }
    } else {
        v4 = v1->f0x10_32;
        if (((uint8_t)v4 & 1) == 0) {
            v1->f0x10_32 = v4 | 1;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 0);
            }
        }
        v1->f0x59_8 = v1->f0x59_8 | 0x80;
        v5 = (struct s_142c4a120_33 *)sub_1453e1070(a1, 0xffffffff);
        if (v5 != NULL) {
            v1->f0x1c0_32 = v5->f0x10_32;
        }
        if ((a1->f0x3a9_8 & 1) != 0) {
            sub_142dad610(v1);
            v6 = a1->f0x3a8_64;
            if ((v6 >> 8) & 1) {
                v7 = ((char *)((void *)a1)) + 936;
                *(uint64_u *)v7 = v6 & 0xfffffffffffffeff;
            }
        }
    }
    v8 = (struct s_14433be70_0 *)a1->f0x5c8_64;
    if (v8 != NULL) {
        sub_14433be70(v8);
    }
    v9 = sub_144e6ea40(a2->f0x9c_32);
    if (v9 != 0) {
        v10 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v9)));
        *(uint8_t *)local_40 = 1;
        sub_140264ac0(v10, 0xa35c15e3, local_40, 0x8000);
    }
    sub_144ecf9b0();
    return;
}

void sub_142c4a260(struct class_146345ef0 *a1, struct s_142c4a260_1 *a2)
{
    void *v1, *v34, *v65, *v89, *v94, *v96, *v99, *v100;
    uint32_t v2, v4, v5, v16, v18, v25, v26, v28, v30, v33, v35, v36, v42, v43, v45, v46, v49, v50, v52,
        v57, v62, v63, v64, v84, v87, v88, v90, v93, v95, v97, v98, v102, v107;
    struct s_142c4a260_32 *v3;
    struct s_142da69b0_3 *v6;
    struct s_142c4a260_33 *v7;
    struct s_142c4a260_34 *v8;
    int8_t v9, v10, v11, v22, v44, v59, v60, v85, v103;
    struct s_142c468d0_1 *v12;
    struct s_142dafe30_0 *v13;
    uint64_t v14, v15, v19, v29, v32, v37, v40, v41, v51, v53, v54, v56, v58, v61, v66, v83, v109, v110,
        v111, v112, v113, v114, v115, v116;
    bool v17, v21, v86;
    struct s_142c4a260_36 *v20;
    struct s_142c4a260_38 *v23;
    struct s_142c4a260_37 *v24;
    struct s_142c4a260_46 *v27;
    struct s_142c4a260_39 *v31;
    struct s_142da3d40_1 *v38, *v39;
    struct s_142dae830_1 *v47;
    struct s_142c4a260_40 *v48;
    struct s_14027f120_0 *v55;
    uint128_t v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    struct s_142c4a260_42 *v81;
    struct s_142c465c0_1 *v82;
    struct s_1413b7360_1 *v91;
    struct s_142c4a260_43 *v92;
    struct s_142c4a260_44 *v101;
    struct s_1413b7360_0 *v104;
    struct s_1413b7360_1 *v105;
    struct s_142c4a260_45 *v106;
    struct s_142c25720_0 *v108;
    uint8_t local_121[17];
    uint8_t local_110[5];
    uint8_t local_108[64];
    uint8_t local_c8[64];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 336;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
    } else {
        v2 = a1->f0x160_32;
        if (v2 == 0x1ffff) {
            sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
        } else {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
            } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
            } else if (v4 * v3->f0x8_32 + v3->f0x0_64 != (uint64_t)a2) {
                sub_14087a050(((struct s_1401013c0_1 *)(v1)), a2);
            }
        }
    }
    v6 = (struct s_142da69b0_3 *)sub_1453e1070(a1, 0xffffffff);
    v7 = (struct s_142c4a260_33 *)sub_140ba8560(a1);
    v8 = (struct s_142c4a260_34 *)sub_140ba8580(a1);
    *(uint64_u *)&local_121[1] = ((uint64_u)(sub_14520f7a0(a2->f0x9c_32)));
    if (((v8 == NULL) | (v7 == NULL) | (v6 == NULL)) != 0) {
        v9 = 0;
        v10 = 0;
    } else if ((*(uint8_t *)(v7->f0x10_64 + 866) & 0x20) == 0) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = 1;
        if (__builtin_expect(!!(sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1) != 0), 0)) {
            v10 = 0;
        } else {
            v12 = (struct s_142c468d0_1 *)sub_142c468a0(a1, 0);
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                v11 = 0;
                v10 = 0;
            } else {
                sub_142c468d0(a1, v12);
                v10 = 1;
            }
        }
        v13 = ((struct s_142c3e400_36 *)(*(ptr_u *)&local_121[1]));
        if (v13 == NULL) {
            v9 = 0;
        } else {
            v14 = sub_142dafe30(v13, v8->f0x20_32, v6);
            v15 = ((uint64_t)(sub_142c51730(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
            v16 = v11;
            v9 = (uint8_t)v14 != 0 ? v16 : (v15 != 0 ? 0 : (*(uint8_t *)&g_149aa28dc != 0 ? v16 : 0));
        }
    }
    v17 = (uint32_t)sub_142c403b0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 4;
    v18 = v17 ? (uint32_t)v9 : 0;
    if (!((v17 | v10) != 1)) {
        v20 = (struct s_142c4a260_36 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(a2->f0x9c_32, 7);
        v21 = v20 == NULL;
        if (v21) {
            v22 = v18;
            v23 = ((struct s_142c3e400_36 *)(*(ptr_u *)&local_121[1]));
        } else {
            v24 = (struct s_142c4a260_37 *)v20->f0x6e68_64;
            v23 = ((struct s_142c3e400_36 *)(*(ptr_u *)&local_121[1]));
            if (v24 == NULL) {
                v22 = v18;
            } else {
                v25 = v24->f0x30_32;
                if ((uint8_t)sub_1406d3bd0(v25, 0x351391b1) != 0) goto L_b112;
                if ((uint8_t)sub_1409c4860(v24->f0x44_32, ((void *)(v24->f0x48_64)), 0x2f5876d0) != 0) goto L_b112;
                if ((v24->f0x1c_32 | 2) != 3) {
                    v22 = v18;
                } else {
                    v22 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406d3bd0)(v25, 0, 208)   != 0 ? 0 : v18;
                }
            }
        }
        *(ptr_u *)&local_121[9] = a2;
        if (v22 != 0) {
            if ((a1->f0x3a8_64 & 0x1000000800) == 2048) {
                if ((uint8_t)sub_142dae140(v23, 0) != 0) {
                    v26 = v23->f0x418_32;
            if (__builtin_expect(!!((a1->f0x3a8_64 & 0x1000000800) == 2048), 0)) {
                        v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                        v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)(v26 & 0x1ffff) << 2));
                        if ((~v28 & v27->f0x30_32) == 0) {
                            if ((v28 & 0x7fe0000) == (v26 & 0xfffe0000) && v27->f0x0_64 != 0) {
                                v29 = a1->f0x3a8_64;
                                if ((v29 & 0x1000000800) != 0) {
                                    a1->f0x3a8_64 = v29 & 0xffffffeffffff7ff;
                                }
                                sub_142dad610(v23);
                                sub_142da3d40(v23, 0);
                            }
                        }
                    }
                }
            }
            if ((a1->f0x3a9_8 & 8) == 0) {
                if ((uint8_t)sub_142dae140(v23, 0) != 0) {
                    v30 = v23->f0x418_32;
            if (__builtin_expect(!!((a1->f0x3a9_8 & 8) == 0), 0)) {
                        v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v32 = v30 & 0x1ffff;
                        v33 = *(uint32_u *)(v31->f0x28_64 + (v32 << 2));
                        if ((~v33 & v31->f0x30_32) == 0) {
                            if ((v33 & 0x7fe0000) == (v30 & 0xfffe0000)) {
                                v34 = (void *)v31->f0x0_64;
                                if (v34 != NULL) goto L_b124;
                            }
                        }
                    }
                    if ((uint8_t)sub_144313590(a2, ((struct s_142c552b0_33 *)(sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1)))) != 0) {
                        v35 = v23->f0x400_32;
                        if (v35 != 0x1ffff) {
                            v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v32 = v35 & 0x1ffff;
                            v36 = *(uint32_u *)(v31->f0x28_64 + (v32 << 2));
                            if ((~v36 & v31->f0x30_32) == 0) {
                                if ((v36 & 0x7fe0000) == (v35 & 0xfffe0000)) {
                                    v34 = (void *)v31->f0x0_64;
                                    if (v34 != NULL) goto L_b124;
                                }
                            }
                        }
                    }
                    v37 = a1->f0x3a8_64;
                    if ((v37 & 0x1000000000) == 0) goto L_b38;
                    a1->f0x3a8_64 = v37 & 0xffffffefffffffff;
                    v38 = NULL;
                    sub_142da3d40(v23, v38);
                    goto L_b38;
                L_b124:
                    v39 = ((struct s_1400016d0_33 *)(((char *)(v34)) + (uint32_t)v32 * v31->f0x8_32));
                    v40 = a1->f0x3a8_64;
                    if (__builtin_expect(!!((v40 & 0x1000000000) == 0), 0)) {
                        a1->f0x3a8_64 = v40 | 0x1000000000;
                    }
                    sub_142da3d40(v23, v39);
                }
            L_b38:
                *(uint8_t *)local_108 = 0;
                if ((uint8_t)sub_142da8e60(v23, local_108, 0) != 0 && *(uint8_t *)local_108 == 1) {
                    v41 = sub_144323df0(a2, 1);
                    v42 = v23->f0x10_32;
                    if ((uint8_t)v41 == (uint8_t)((v42 >> 11) & 1)) {
                        v43 = v42;
                        v44 = v41;
                    } else {
                        v45 = (v42 & 0xfffff7ff) | ((uint32_t)(uint8_t)v41 << 11);
                        v23->f0x10_32 = v45;
                        if ((v23->f0x28_64 | v23->f0x18_64) == 0) {
                            v43 = v45;
                            v44 = v41;
                        } else {
                            ((fn_t)v23->f0x30_64)(((char *)((void *)v23)) + 24, 11);
                            v43 = v23->f0x10_32;
                            v44 = v41;
                        }
                    }
                    if (v44 != (uint8_t)((v43 >> 12) & 1)) {
                        v23->f0x10_32 = (v43 & 0xffffefff) | ((uint32_t)(uint8_t)v41 << 12);
                        if ((v23->f0x28_64 | v23->f0x18_64) != 0) {
                            ((fn_t)v23->f0x30_64)(((char *)((void *)v23)) + 24, 12);
                        }
                    }
                }
                v46 = v23->f0x3fc_32;
                if (v46 == 0x1ffff) {
                    v47 = NULL;
                } else {
                    v48 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v49 = v46 & 0x1ffff;
                    v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
                    if ((~v50 & v48->f0x30_32) != 0) {
                        v47 = NULL;
                    } else if ((v50 & 0x7fe0000) != (v46 & 0xfffe0000)) {
                        v47 = NULL;
                    } else {
                        v47 = (struct s_142dae830_1 *)(v49 * v48->f0x8_32 + v48->f0x0_64);
                    }
                }
                if ((uint8_t)sub_142dae650(v23, v47, 1, 1, 0) == 0) {
                    v22 = 0;
                } else {
                    v51 = a1->f0x3a8_64;
                    if (!((v51 >> 11) & 1)) {
                        a1->f0x3a8_64 = v51 | 0x800;
                    }
                }
            }
            if (!v21) {
                if ((uint8_t)sub_144eada70(v20->f0x14_32, v20->f0x40_8, 0) == 0) {
                    if ((int8_t)a1->f0x3a9_8 < 0) {
                        v52 = v20->f0x18_32;
                        v22 = v52 == 0 ? v52 : (uint32_t)v22;
                    } else {
                        sub_1409c49d0(v20, 0, 0);
                        v53 = a1->f0x3a8_64;
                        if ((int16_t)v53 < 0) {
                            v22 = 0;
                        } else {
                            a1->f0x3a8_64 = v53 | 0x8000;
                            v22 = 0;
                        }
                    }
                } else {
                    v54 = sub_144e6ea40(a2->f0x9c_32);
                    if (v54 != 0) {
                        v55 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v54)));
                        *(uint32_u *)local_108 = 0;
                        v56 = sub_14027f120(v55, 0xd2658041, local_108);
                        v57 = v22;
                        v22 = (uint8_t)v56 == 0 ? v57 : (!(*(float_u *)local_108 > 0.5f) ? v57 : 0);
                    }
                }
            }
            *(uint8_t *)local_121 = 0;
            v58 = sub_142da8e60(v23, local_121, 0);
            v59 = (uint8_t)v58 & *(uint8_t *)local_121;
            if (v59 != 1) {
                v60 = 0;
            } else {
                v61 = sub_144323df0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_121[9])), 1);
                v60 = v61;
                v62 = v23->f0x10_32;
                if ((uint8_t)v61 == (uint8_t)((v62 >> 11) & 1)) {
                    v63 = v62;
                } else {
                    v64 = (v62 & 0xfffff7ff) | ((uint32_t)(uint8_t)v61 << 11);
                    v23->f0x10_32 = v64;
                    if ((v23->f0x28_64 | v23->f0x18_64) == 0) {
                        v63 = v64;
                    } else {
                        ((fn_t)v23->f0x30_64)(((char *)((void *)v23)) + 24, 11);
                        v63 = v23->f0x10_32;
                    }
                }
                if ((uint8_t)v61 != (uint8_t)((v63 >> 12) & 1)) {
                    v23->f0x10_32 = (v63 & 0xffffefff) | ((uint32_t)(uint8_t)v61 << 12);
                    if ((v23->f0x28_64 | v23->f0x18_64) != 0) {
                        ((fn_t)v23->f0x30_64)(((char *)((void *)v23)) + 24, 12);
                    }
                }
            }
            v65 = ((char *)((void *)v23)) + 3008;
            if ((uint8_t)sub_144fde3f0(v65) != 0) {
                v66 = ((uint64_t)(((char *)(sub_142da4c20(v23, 1))) + 96));
                if (*(uint64_u *)v66 != 0) {
                    sub_144fde390(((struct s_140380920_0 *)(v65)), local_c8, 0);
                    v67 = *(uint128_t *)local_c8;
                    v68 = *(uint32_u *)&local_c8[12];
                    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                    v70 = *(uint128_t *)&local_c8[32];
                    v71 = *(uint128_t *)&local_c8[16];
                    v72 = v_fadd32x4(v67, v67);
                    v73 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
                    v74 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
                    v75 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                    v76 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
                    v77 = v_fmuladd32x4(v74, v72, v_fmul32x4(v75, v69));
                    v78 = v_fmuladd32x4(v_fneg32x4(v69), v76, v_fmul32x4(v73, v72));
                    v79 = v_fmuladd32x4(v_fneg32x4(v76), v74, v_fneg32x4(v_fmuladd32x4(v73, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_108 = v_fmul32x4(v_shuffle32x4(v78, v_shuffle32x4(v79, v77, 0, 5, 2, 3), 4, 5, 2, 3), v70);
                    *(uint128_t *)&local_108[16] = v_fmul32x4(v_shuffle32x4(v77, v_shuffle32x4(v78, v79, 0, 5, 2, 3), 4, 5, 2, 3), v70);
                    *(uint128_t *)&local_108[32] = v_fmul32x4(v_shuffle32x4(v79, v_shuffle32x4(v77, v78, 0, 5, 2, 3), 4, 5, 2, 3), v70);
                    v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v71);
                    v81 = (struct s_142c4a260_42 *)sub_142c51750(a1);
                    if (v81 == NULL) {
                        v23 = ((struct s_142c3e400_36 *)(*(ptr_u *)&local_121[1]));
                    } else {
                        if (v81->f0x278_64 == 0) {
                            v82 = (struct s_142c465c0_1 *)sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
                            sub_14433bf70(v81, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_121[9])), v82, v59, 0x40490fdb);
                        }
                        v83 = sub_14433c2b0(v81, ((struct s_140060340_1 *)(local_108)), ((struct s_142dac220_36 *)(*(uint64_u *)v66)), v60);
                        v23 = ((struct s_142c3e400_36 *)(*(ptr_u *)&local_121[1]));
                        if ((uint8_t)v83 == 0) {
                            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v81->f0x337_8) == 0) {
                                v22 = 0;
                                goto L_b87;
                            }
                        }
                        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_c8 = 0x3f800000;
                        *(uint32_u *)&local_c8[20] = 0x3f800000;
                        *(uint32_u *)&local_c8[40] = 0x3f800000;
                        *(uint8_t *)&local_110[4] = 0;
                        if ((uint8_t)sub_14433c7d0(v81, ((struct s_1400554e0_0 *)(local_110)), local_c8) != 0) {
                            v84 = v23->f0x10_32;
                            v85 = *(uint8_t *)&local_110[4];
                            v86 = (uint8_t)((v84 & 0x800) >> 11) == v85;
                            if (v86) {
                                v87 = v84;
                            } else {
                                v88 = (v84 & 0xfffff7ff) | ((uint32_t)v85 << 11);
                                v23->f0x10_32 = v88;
                                if ((v23->f0x28_64 | v23->f0x18_64) == 0) {
                                    v87 = v88;
                                } else {
                                    ((fn_t)v23->f0x30_64)(((char *)((void *)v23)) + 24, 11, local_c8);
                                    v87 = v23->f0x10_32;
                                }
                            }
                            if ((uint8_t)((v87 >> 12) & 1) != v85) {
                                v23->f0x10_32 = (v87 & 0xffffefff) | ((uint32_t)v85 << 12);
                                if ((v23->f0x28_64 | v23->f0x18_64) != 0) {
                                    ((fn_t)v23->f0x30_64)(((char *)((void *)v23)) + 24, 12);
                                }
                            }
                            if (!v86) {
                                sub_142daf0a0(v23, ((struct s_140118050_0 *)(local_c8)), 0);
                            }
                        }
                    }
                }
            }
        }
    L_b87:
        if ((v22 & 1) != 0) {
            v89 = (void *)sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
            sub_142c51790(a1);
            v90 = v23->f0x3fc_32;
            v91 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_121[9]));
            if (v90 != 0x1ffff) {
                v92 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v93 = v90 & 0x1ffff;
                v94 = (void *)v92->f0x28_64;
                v95 = *(uint32_u *)(((char *)(v94)) + ((uint64_t)v93 << 2));
                if ((~v95 & v92->f0x30_32) == 0) {
                    if ((v95 & 0x7fe0000) == (v90 & 0xfffe0000)) {
                        v96 = (void *)v92->f0x0_64;
                        if (v96 != NULL) {
                            v97 = v92->f0x8_32;
                            v98 = v93 * v97;
                            v99 = ((char *)(v96)) + v98;
                            v100 = ((char *)(v99)) + 156;
                            v101 = (struct s_142c4a260_44 *)sub_144eea0c0(*(uint32_u *)v100);
                            if (v101 == NULL || (v101->f0xc70_8 & 1) == 0) {
                                v102 = (v98 / v97) & 0x1ffff;
                                *(uint32_u *)local_c8 = (*(uint32_u *)(((char *)(v94)) + ((uint64_t)v102 << 2)) & 0xfffe0000) | v102;
                                *(ptr_u *)local_108 = local_c8;
                                *(ptr_u *)&local_108[8] = (void *)sub_142c51d30;
                                *(ptr_u *)&local_108[16] = (void *)sub_1413b41f0;
                                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
                            } else {
                                v103 = (uint8_t)sub_140266630(((struct class_1462e6510 *)(v99))) ^ 1;
                                sub_143af2590(v101, 0, v103);
                            }
                            v104 = (struct s_1413b7360_0 *)sub_144dd11e0(*(uint32_u *)v100);
                            if (v104 != NULL) {
                                v105 = (struct s_1413b7360_1 *)sub_142c444c0(a1);
                                if (v105 != NULL && v105 != v99) {
                                    sub_1413b7360(v104, v105, 0, 0xa52cf46d);
                                }
                                sub_1413b7360(v104, v91, 0, 0x351391b1);
                                if ((uint8_t)sub_144dd11b0(*(uint32_u *)v100) == 0) {
                                    v106 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                                    v107 = (uint32_t)(((uint64_t)v99 - v106->f0x0_64) / v106->f0x8_32) & 0x1ffff;
                                    *(uint32_u *)local_c8 = (*(uint32_u *)(v106->f0x28_64 + ((uint64_t)v107 << 2)) & 0xfffe0000) | v107;
                                    *(ptr_u *)local_108 = local_c8;
                                    *(ptr_u *)&local_108[8] = (void *)sub_142c51db0;
                                    *(ptr_u *)&local_108[16] = (void *)sub_1413b41f0;
                                    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_108)));
                                }
                            }
                        }
                    }
                }
            }
            v108 = (struct s_142c25720_0 *)a1->f0x10_64;
            if (sub_142c51e50(v108) != 0) {
                if ((uint8_t)sub_144fde3f0(((char *)((void *)v23)) + 3008) != 0) {
                    v109 = 4;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v109);
                    sub_144ecf9b0();
                    return;
                }
                v110 = ((int32_t (*)(FD_ANYARGS))sub_142c403b0)(v108, 4);
                if ((uint8_t)sub_144334770(v89, (uint32_t)v110) != 0) {
                    v111 = 5;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v111);
                    sub_144ecf9b0();
                    return;
                }
                if ((uint32_t)v110 != 3) {
                    v112 = 6;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v112);
                    sub_144ecf9b0();
                    return;
                }
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142c450d0)(a1, 6)   == 0) {
                    if ((uint8_t)sub_142c4fad0(((struct s_142c20a40_0 *)(a1))) == 0) goto L_b112;
                    if ((v23->f0x230_8 & 1) == 0) {
                        v113 = 6;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v113);
                        sub_144ecf9b0();
                        return;
                    }
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142c256b0)(a1->f0x10_64, 6)   != 0) {
                        if ((uint8_t)sub_142c4fb60(((struct s_142c20a40_0 *)(a1))) == 0) goto L_b112;
                        v114 = 6;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v114);
                        sub_144ecf9b0();
                        return;
                    }
                }
                v115 = 6;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v115);
                sub_144ecf9b0();
                return;
            }
        }
    L_b112:
        if ((uint8_t)sub_141859a40(a1->f0xd4_32, 10.0f) != 0) {
            v116 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v116);
        }
    } else {
        v19 = 7;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v19);
    }
    sub_144ecf9b0();
    return;
}

void sub_142c4aea0(struct class_146345ef0 *a1, struct s_142c4aea0_1 *a2)
{
    struct s_142c4aea0_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c4aea0_32 *)sub_14520f7a0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x1a0_32 = 0;
    }
    sub_144ecf9b0(); return;
}

void sub_142c4aee0(struct class_146345ef0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142c507b0(a1);
    if ((uint8_t)sub_142c50890(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        if ((uint8_t)sub_142c508b0(a1) != 0) {
            sub_142c50980(a1);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_142c4af30(struct class_146345ef0 *a1, struct s_142c4af30_1 *a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1443140d0(a2, 2);
    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_11 = 1;
        sub_140264ac0(v2, 0xa35c15e3, &local_11, 0x8000);
    }
    a1->f0x6fc_32 = *(uint32_u *)&g_14abbef40;
    sub_144ecf9b0(); return;
}

void sub_142c4afa0(struct class_146345ef0 *a1, struct s_142c4afa0_1 *a2)
{
    struct s_142c25720_0 *v1;
    uint64_t v2, v3, v4, v5, v7, v9, v10, v11, v12, v13;
    struct s_142c4f920_1 *v6;
    struct s_142c4afa0_33 *v8;
    struct s_142c4afa0_32 *v14;
    struct s_142daf780_0 *v15;
    struct s_14529f360_0 *v16;
    uint8_t local_418[144];
    uint8_t local_388[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c25720_0 *)a1->f0x10_64;
    v2 = sub_142c403b0(v1);
    v3 = sub_142da4bd0(a2);
    if ((uint32_t)v2 != 0) {
        if ((uint32_t)v2 == 4) {
            v4 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0();
            return;
        }
        if ((uint8_t)sub_144334770(sub_142c405a0(v1, 1), (uint32_t)v2) == 0) {
            if ((uint32_t)v2 != 3) {
                v5 = 6;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0();
                return;
            }
            v6 = (struct s_142c4f920_1 *)((uint64_t (*)(FD_ANYARGS))sub_142c4f8f0)(v1, 6);
            if (sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v6, 0x16d1b841, a2) == 0) {
                v7 = sub_144333c10(a2, ((struct s_1400b3550_1 *)(sub_1453e1070(a1, 0xffffffff))));
                if ((uint8_t)sub_1407f5c70((uint32_t)v7) == 0) goto L_b13;
                if ((uint8_t)sub_142c4fad0(((struct s_142c20a40_0 *)(a1))) == 0) goto L_b13;
                v8 = (struct s_142c4afa0_33 *)sub_14520f7a0(a2->f0x9c_32);
                if (v8 == NULL) {
                    v9 = 6;
                } else if ((v8->f0x230_8 & 1) == 0) {
                    v9 = 6;
                } else {
                    if ((uint8_t)sub_142c256b0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                        if ((uint8_t)sub_142c4fb60(((struct s_142c20a40_0 *)(a1))) == 0) goto L_b13;
                        v10 = 6;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v10);
                        sub_144ecf9b0();
                        return;
                    }
                    v9 = 6;
                }
            } else {
                v9 = 6;
            }
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
            sub_144ecf9b0();
            return;
        }
        if ((uint32_t)v2 != 2) {
            if ((((uint32_t)v3 == 2) | ((uint32_t)v2 != 1)) != 0) goto L_b13;
            sub_142c4fbd0(a1);
            sub_142c4fc70(a1, 0);
            v11 = 2;
        } else {
            if ((uint32_t)v3 - 5 >= 0xfffffffe) goto L_b13;
            v11 = 3;
        }
        sub_1443140d0(a2, v11);
    }
L_b13:
    sub_1453e1070(a1, 0xffffffff);
    v12 = sub_1417b34a0(a2, 1, 1, 0);
    if ((uint8_t)sub_1407f5c70((uint32_t)v12) == 0) {
        v13 = 7;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
        sub_144ecf9b0();
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149aa2847 == 0), 1)) {
        v14 = (struct s_142c4afa0_32 *)sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
        if (v14 != NULL && (v14->f0xd0_8 & 1) != 0) {
            if ((uint32_t)sub_142da4bd0(a2) - 3 > 1) goto L_b20;
        }
    }
    v15 = (struct s_142daf780_0 *)sub_14520f7a0(a2->f0x9c_32);
    if (v15 != NULL) {
        sub_142daf780(v15);
    }
L_b20:
    if (*(uint8_t *)&g_149aa2835 == 1) {
        sub_142c4fcf0(a1);
    }
    if (*(uint32_u *)&g_149aa2838 == 0) {
        sub_144ecf9b0();
        return;
    }
    sub_142c4fec0(a1);
    if ((uint8_t)sub_1451565c0(a1->f0x760_32, a1->f0x778_32) != 0) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) == 0) {
        sub_144ecf9b0();
        return;
    }
    v16 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v16 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_140fe2040(v16, 25) != 0) {
        sub_144ecf9b0();
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_4(25, 0xffffffff, 0);
    sub_140f20540(v16, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    sub_144ecf9b0();
    return;
}

void sub_142c4b240(struct class_146345ef0 *a1, struct s_142c4b240_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0xa35c15e3);
        v3 = a2->f0x9c_32;
    }
    sub_14541a710(v3, ((char *)((void *)a1)) + 1784, 0);
    sub_142c4fa60(a1, a2->f0x9c_32);
    sub_144ecf9b0(); return;
}

void sub_142c4b2b0(struct class_146345ef0 *a1, struct s_142c4b2b0_1 *a2)
{
    uint32_t v1, v3, v4, v14;
    struct s_142c4b2b0_32 *v2;
    struct s_142c4b2b0_33 *v5;
    struct s_142c4b2b0_34 *v6;
    struct s_142c4b2b0_35 *v7;
    uint64_t v8, v10, v11, v12;
    void *v9, *v13;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_142c4b2b0_32 *)sub_14520f7a0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x10_32;
        if ((int16_t)v4 >= 0) {
            v2->f0x10_32 = v4 | 0x8000;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 15);
            }
        }
        sub_142da41e0(v2);
        sub_144336cc0(a2, (v2->f0x10_32 >> 12) & 1);
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_142c4b2b0_33 *)sub_144d9f7c0(v3);
    if (v5 == NULL) {
        sub_144ecf9b0(); return;
    }
    v6 = (struct s_142c4b2b0_34 *)v5->f0x6e68_64;
    if (v6 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1406d3bd0(v6->f0x30_32, 0x351391b1) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1409c4860(v6->f0x44_32, ((void *)(v6->f0x48_64)), 0x2f5876d0) != 0) {
        sub_144ecf9b0(); return;
    }
    v7 = (struct s_142c4b2b0_35 *)sub_142c4f8f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v7 == NULL) {
        v8 = 0;
        sub_144336e90(a2, v8, 0);
        sub_144ecf9b0(); return;
    }
    if (v7->f0x20_16 == 0) {
        v8 = 0;
        sub_144336e90(a2, v8, 0);
        sub_144ecf9b0(); return;
    }
    v9 = (void *)v7->f0x18_64;
    if (v9 == NULL) {
        v8 = 0;
        sub_144336e90(a2, v8, 0);
        sub_144ecf9b0(); return;
    }
    v10 = 0;
    v11 = 1;
    for (;;) {
        if (v9 != NULL) {
            v12 = sub_141558d80(a2);
            v13 = ((char *)(v9)) + v10;
            v14 = *(uint32_u *)v13;
            if ((uint8_t)v12 != 0 || v14 != 0xda8f5f53) {
                if (sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v7, v14, a2) != 0) {
                    v8 = (uint32_t)sub_144336de0(a2, *(uint32_u *)v13);
                    sub_144336e90(a2, v8, 0);
                    sub_144ecf9b0(); return;
                }
            }
        }
        if (v11 >= v7->f0x20_16) break;
        v9 = (void *)v7->f0x18_64;
        v11 = v11 + 1;
        v10 = v10 + 32;
    }
    v8 = 0;
    sub_144336e90(a2, v8, 0);
    sub_144ecf9b0(); return;
}

void sub_142c4b420(struct class_146345ef0 *a1, struct s_142c4b420_1 *a2)
{
    uint64_t v1, v3, v13, v15;
    struct s_142c4b420_32 *v2;
    struct s_142c4b420_33 *v4;
    int32_t v5;
    uint32_t v6;
    void *v7, *v12;
    struct s_142c4b420_36 *v8;
    struct s_142c4b420_35 *v9;
    struct s_142c4b420_34 *v10;
    struct s_142c25720_0 *v11;
    struct s_142c4b420_37 *v14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x3a8_64;
    if (!((v1 >> 8) & 1)) {
        v2 = (struct s_142c4b420_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        v4 = (struct s_142c4b420_33 *)v2->f0x6e68_64;
        if (v4 == NULL) {
            v3 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        v5 = (uint32_t)sub_142da4bd0(a2);
        if (((uint8_t)(((uint32_t)v1 >> 23) & 1) | (v5 < 2)) == 0) {
            v1 = v1 | 0x800000;
            a1->f0x3a8_64 = v1;
        }
        if ((uint8_t)sub_1406d3bd0(v4->f0x30_32, 0x351391b1) == 0) {
            v6 = v4->f0x44_32;
            v7 = (void *)v4->f0x48_64;
            if ((uint8_t)sub_1409c4860(v6, v7, 0x2f5876d0) == 0) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406d3bd0)(v4->f0x24_32, 0x351391b1, 208)   == 0) {
                    if ((uint8_t)sub_140315760(v6, v7, 0x2f5876d0) == 0) {
                        if (((uint8_t)v1 & 0x10) != 0) {
                            v3 = 7;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                            sub_144ecf9b0(); return;
                        }
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141859a40)(a1->f0xd4_32, 5.0f, 208)   != 0) {
                            v3 = 7;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                            sub_144ecf9b0(); return;
                        }
                        v8 = (struct s_142c4b420_36 *)sub_14520f7a0(a2->f0x9c_32);
                        if (v8 == NULL) goto L_b33;
                        sub_144336e90(a2, (uint8_t)((v8->f0x10_32 & 0x20) >> 5), 0);
                        goto L_b33;
                    }
                }
                v9 = (struct s_142c4b420_35 *)sub_14520f7a0(a2->f0x9c_32);
                if (v9 == NULL) goto L_b33;
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06d0)(v9->f0x1cb0_32, *(uint32_u *)&g_14a955174, 208)   < 5000) goto L_b33;
                v3 = 7;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                sub_144ecf9b0(); return;
            }
        }
        if (((uint8_t)v1 & 0x10) == 0) {
            v1 = v1 | 0x10;
            a1->f0x3a8_64 = v1;
        }
        if ((v1 >> 23) & 1) {
            v10 = (struct s_142c4b420_34 *)sub_14520f7a0(a2->f0x9c_32);
            if (v10 != NULL) {
                if (v10->f0x1cb4_32 != 0) {
                    v3 = 7;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                    sub_144ecf9b0(); return;
                }
                if ((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) != 0) {
                    v11 = (struct s_142c25720_0 *)a1->f0x10_64;
                    if (((uint32_t)sub_142c403b0(v11) & 0xfffffffb) != 0) {
                        if (v5 == 5) goto L_b35;
                        if (v5 != 1 || (v10->f0x370_8 & 4) == 0) {
                            sub_144ecf9b0(); return;
                        }
                        v12 = (void *)sub_140a31b90(a2);
                        if (v12 == NULL) {
                            sub_144ecf9b0(); return;
                        }
                        sub_1406c11e0(v12);
                        v13 = sub_1417b34a0(a2, 1, 1, 0);
                        if ((uint8_t)sub_1407f5c70((uint32_t)v13) == 0) {
                            sub_144ecf9b0(); return;
                        }
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1);
                        a1->f0x3a8_64 = (uint64_t)((uint32_t)a1->f0x3a8_64 & 0x200001) | 0x1000000;
                        sub_142dad6f0(((struct s_142c3e400_36 *)(v10)));
                        sub_144ecf9b0(); return;
                    }
                }
            }
        }
    L_b33:
        if (v5 != 5) {
            sub_144ecf9b0(); return;
        }
        v11 = (struct s_142c25720_0 *)a1->f0x10_64;
    L_b35:
        v14 = (struct s_142c4b420_37 *)sub_142c405a0(v11, 1);
        if (v14 == NULL) {
            sub_144ecf9b0(); return;
        }
        if ((v14->f0xd0_8 & 8) == 0) {
            sub_144ecf9b0(); return;
        }
        v15 = a1->f0x3a8_64;
        if (((uint8_t)v15 & 8) != 0) {
            sub_144ecf9b0(); return;
        }
        if (*(uint8_t *)&g_149aa2994 != 1) {
            if ((uint8_t)sub_142c4b960(v11, v15) == 0) {
                sub_144ecf9b0(); return;
            }
        } else if (!((v15 >> 30) & 1)) {
            sub_144ecf9b0(); return;
        }
        sub_142c4b9c0(((struct s_142c20a40_0 *)(a1)));
        sub_144ecf9b0(); return;
    }
    v3 = 1;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void sub_142c4b710(struct class_146345ef0 *a1, struct s_142c4b710_1 *a2)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144336fa0(a2->f0x9c_32);
    v1 = ((uint64_t)(sub_1406151a0(a1)));
    sub_14433b230(a2, (uint32_t)v1);
    sub_144ecf9b0(); return;
}

void sub_142c4b750(struct class_146345ef0 *a1, struct s_142c4b750_1 *a2)
{
    uint32_t v1, v3, v5, v6, v13;
    struct s_142c4b750_33 *v2;
    uint8_t v4;
    uint16_t v7;
    struct s_1403b5d70_0 *v8;
    uint64_t v9, v10;
    struct s_142c4b750_36 *v11;
    struct s_142c4b750_37 *v12;
    void *v14;
    uint32_t local_2c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x3a8_8 & 0x10) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
        sub_144ecf9b0(); return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142c4b750_33 *)sub_14520f7a0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if ((v2->f0x370_8 & 1) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            local_2c = 14;
            v4 = (uint8_t)sub_144332030(a2, 13, &local_2c);
        } else {
            v4 = 0;
        }
        v5 = v2->f0x1cb4_32;
        if (v5 == 0) {
            if ((v2->f0x10_8 & 0x20) != 0) goto L_b25;
            v6 = v2->f0x370_32;
            if ((~v6 & 0xc000) != 0) goto L_b25;
            v7 = v6;
        } else {
            v7 = v2->f0x370_32;
        }
        if (__builtin_expect(!!((v7 >> 11) & 1), 0)) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
            sub_144ecf9b0(); return;
        }
        if ((v4 & (uint8_t)v7) == 0) {
            v8 = (struct s_1403b5d70_0 *)sub_1451cc460(a2->f0x9c_32);
            if (v8 != NULL) {
                v9 = sub_1403b5d70(v8, v5);
                v10 = a1->f0x3a8_64;
                if ((v10 >> 12) & 1) {
                    if ((uint32_t)v9 != 1) goto L_b25;
                } else if ((uint32_t)v9 == 1) {
                    a1->f0x3a8_64 = v10 | 0x1000;
                }
            }
            if ((uint8_t)sub_141859a40(a1->f0xd4_32, 5.0f) != 0) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
                sub_144ecf9b0(); return;
            }
            if ((v2->f0x370_8 & 1) != 0) {
                sub_144ecf9b0(); return;
            }
            sub_144326640(a2, 0);
            sub_144ecf9b0(); return;
        }
    L_b25:
        if (v4 != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
            sub_144ecf9b0(); return;
        }
        v3 = a2->f0x9c_32;
    }
    v11 = (struct s_142c4b750_36 *)sub_144d9f7c0(v3);
    if (v11 == NULL) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
        sub_144ecf9b0(); return;
    }
    v12 = (struct s_142c4b750_37 *)v11->f0x6e68_64;
    if (v12 == NULL) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1406d3bd0(v12->f0x30_32, 0x351391b1) != 0) {
        sub_144ecf9b0(); return;
    }
    v13 = v12->f0x44_32;
    v14 = (void *)v12->f0x48_64;
    if ((uint8_t)sub_1409c4860(v13, v14, 0x2f5876d0) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406d3bd0)(v12->f0x24_32, 0x351391b1, 208)   != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_140315760(v13, v14, 0x2f5876d0) != 0) {
        sub_144ecf9b0(); return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
    sub_144ecf9b0(); return;
}

int8_t sub_142c4b960(struct s_142c25720_0 *a1, uint8_t a2)
{
    struct s_142c4b960_32 *v1;
    uint64_t v2;

    if ((a2 & 8) != 0) {
        return 0;
    }
    v1 = (struct s_142c4b960_32 *)sub_142c405a0(a1, 1);
    if (v1 != NULL && ((a1 == NULL) | ((v1->f0xd0_8 & 8) == 0)) == 0) {
        if ((uint32_t)sub_142da4bd0(a1) == 5) {
            v2 = ((uint64_t)(sub_144313760(a1)));
            if (v2 != 0) {
                if ((*(uint8_t *)v2 & 8) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_142c4b9c0(struct s_142c4b9c0_0 *a1)
{
    struct s_142c4b9c0_32 *v1, *v19, *v48, *v64, *v69;
    uint64_t v2, v5, v14, v15, v16, v25, v40, v42, v52, v63, v65, v88, v94, v132;
    struct s_142c4b9c0_33 *v3, *v33;
    struct s_142c4b9c0_34 *v4;
    struct s_142c4b9c0_36 *v6;
    struct s_142c4b9c0_37 *v7;
    uint8_t v8, v26, v28, v55, v75, v81, v90;
    struct s_142c4b9c0_38 *v9;
    uint32_t v10, v12, v13, v21, v30, v31, v73, v74, v78, v80, v83, v84, v85, v89, v93, v133, v135, v136,
        v139, v141;
    struct s_142c4b9c0_39 *v11;
    v256_t v17, v18;
    struct s_142c4b9c0_41 *v20;
    struct s_141acaed0_0 *v22;
    uint128_t v23, v38, v71, v82, v97, v98, v99, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129;
    struct s_142c4b9c0_42 *v24;
    bool v27, v32, v45;
    struct s_142c4b9c0_43 *v29;
    struct s_142c4b9c0_44 *v34, *v56;
    struct s_142c4b9c0_45 *v35, *v57;
    uint16_t v36;
    void *v37, *v50, *v79, *v91, *v130, *v131, *v137;
    struct s_144334720_2 *v39;
    struct s_142c4b9c0_47 *v41;
    struct s_142dad9a0_0 *v43;
    struct s_142c4b9c0_48 *v44;
    struct s_142c4b9c0_49 *v46;
    struct s_142c4b9c0_50 *v47, *v60;
    struct s_142c4b9c0_51 *v49;
    struct s_142c4b9c0_52 *v51;
    struct s_142c4b9c0_66 *v53;
    struct s_142c4b9c0_67 *v54;
    float v58, v96, v100, v101, v102, v103;
    struct s_142c4b9c0_53 *v59;
    struct s_1454b6460_0 *v61;
    struct s_142c4b9c0_54 *v62;
    struct s_1413b7360_1 *v66;
    struct s_1413b7360_0 *v67;
    struct s_142da3c60_0 *v68;
    struct s_142c4b9c0_57 *v70;
    struct s_142c4b9c0_58 *v72;
    struct s_142c4b9c0_59 *v76;
    struct s_142c4b9c0_60 *v77;
    struct s_142c4b9c0_62 *v86;
    struct s_142c4b9c0_63 *v87;
    struct s_142c4b9c0_65 *v92;
    struct s_145232c20_0 *v95;
    struct s_142c4b9c0_69 *v134;
    struct s_1412f1610_0 *v138;
    struct s_142c4b9c0_70 *v140;
    struct s_1452e2b10_0 *v142;
    struct s_1452e2b10_0 *v143;
    uint8_t local_381[13];
    uint8_t local_374[44];
    uint8_t local_344[12];
    uint8_t local_338[32];
    uint64_t local_318;
    uint32_t local_310;
    uint8_t local_30c[20];
    uint8_t local_2f8[64];
    uint8_t local_2b8[221];
    uint8_t local_1d8[45];
    uint8_t local_1a8[128];
    uint8_t local_124[28];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[64];

    v1 = (struct s_142c4b9c0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = ((uint64_t)(sub_14520f7a0(v1->f0x9c_32)));
    v3 = (struct s_142c4b9c0_33 *)sub_1404e8910(a1, 0xffffffff);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = (struct s_142c4b9c0_34 *)sub_1451cada0(v1->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    v4->f0x48_8 = v4->f0x48_8 | 0x20;
    *(uint64_u *)&local_374[20] = v2;
    *(ptr_u *)&local_344[4] = v4;
    v5 = ((uint64_t)(sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1)));
    *(uint64_u *)&local_381[1] = v5;
    if (v5 != 0 && *(uint32_u *)(*(uint64_u *)&local_381[1] + 16) == 3) {
        v6 = (struct s_142c4b9c0_36 *)sub_144da6540(v1->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_142c4b9c0_37 *)v6->f0x10a8_64;
            if (v7 != NULL) {
                v7->f0xcb1_8 = v7->f0xcb1_8 | 0x20;
            }
        }
    }
    *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_2f8 = 0x3f800000;
    *(uint32_u *)&local_2f8[20] = 0x3f800000;
    *(uint32_u *)&local_2f8[40] = 0x3f800000;
    *(uint32_u *)local_374 = (uint32_t)sub_142c42190(a1);
    local_310 = (uint32_t)sub_142c4cd70(a1);
    v8 = (uint8_t)sub_142c450d0(a1);
    sub_142c4ce00(a1, local_2f8, ((uint64_t)(local_c8)), ((uint64_t)(local_338)), ((uint64_t)(local_374)), ((uint64_t)(&local_310)), ((uint64_t)(((char *)((void *)a1)) + 2392)), v8, 0);
    v9 = ((struct s_140a6eb60_34 *)(*(ptr_u *)&local_374[20]));
    if (v9 != NULL) {
        *(uint128_t *)(((char *)((void *)v9)) + 1120) = *(uint128_t *)local_338;
    }
    sub_142c44370(a1, ((struct s_140118050_0 *)(local_b8)));
    v10 = v9->f0x3fc_32;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0) {
            if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                v14 = v11->f0x0_64;
                if (v14 != 0) {
                    v15 = v12 * v11->f0x8_32;
                    *(uint32_u *)&local_374[16] = 0;
                    *(uint64_u *)&local_374[28] = v14 + v15;
                    *(uint64_u *)&local_374[36] = (v15 & 0xffffffffffffff00) | 1;
                    goto L_b22;
                }
            }
        }
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_1a8))->ctor_6();
    v16 = sub_14550c740(v3, ((struct s_140050480_35 *)(local_1a8)));
    *(uint32_u *)&local_374[16] = v16;
    if ((uint8_t)v16 != 0) {
        if ((uint8_t)sub_144fde3f0(((char *)((void *)v9)) + 3008) != 0) {
            sub_142daf0e0(((struct s_142c3e400_36 *)(v9)), local_2b8);
            if (*(uint64_u *)&local_381[1] != 0 && (*(uint8_t *)(*(uint64_u *)&local_381[1] + 210) & 0x40) != 0) {
                *(float_u *)&local_2b8[56] = *(float_u *)&local_2b8[56] + 0.026f;
            }
            v17 = *(v256_u *)local_2b8;
            v18 = *(v256_u *)&local_2b8[32];
            *(v256_u *)&local_2f8[32] = v18;
            *(v256_u *)local_2f8 = v17;
            *(v256_u *)local_b8 = v17;
            *(v256_u *)&local_b8[32] = v18;
        }
    }
    *(uint64_u *)&local_374[36] = 0;
    *(uint64_u *)&local_374[28] = 0;
L_b22:
    *(uint32_u *)&local_2b8[32] = 0;
    *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2b8[44] = 0xffffffff00000000;
    *(uint16_u *)&local_2b8[72] = 2;
    *(uint64_u *)&local_2b8[36] = 0xbf8000003f800000;
    *(uint64_u *)&local_2b8[56] = 0xffffffffffffffff;
    *(uint64_u *)&local_2b8[64] = 0;
    *(uint8_t *)&local_2b8[74] = 0;
    *(ptr_u *)&local_2b8[80] = v1;
    *(uint128_u *)&local_2b8[88] = 0;
    *(ptr_u *)&local_2b8[112] = local_c8;
    *(ptr_u *)&local_2b8[104] = local_b8;
    *(ptr_u *)&local_2b8[120] = local_338;
    *(uint64_u *)&local_2b8[168] = 0;
    *(uint64_u *)&local_2b8[184] = 0;
    *(uint32_u *)&local_2b8[192] = 0;
    *(v256_u *)&local_2b8[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2b8[208] = 0xffffffff;
    *(uint64_u *)&local_2b8[196] = 0xffffffffffffffff;
    *(uint64_u *)&local_2b8[212] = 0x3fffff;
    *(uint8_t *)&local_2b8[220] = 1;
    *(uint64_u *)local_1d8 = 0;
    *(uint64_u *)&local_1d8[8] = 0xbf800000bf800000;
    *(uint64_u *)&local_1d8[16] = 0xff7fffff;
    *(uint64_u *)&local_1d8[24] = 0xbf8000003f800000;
    *(uint64_u *)&local_1d8[32] = 0xbf800000;
    *(uint8_t *)&local_1d8[40] = 0;
    *(uint32_u *)&local_1d8[41] = 257;
    v19 = (struct s_142c4b9c0_32 *)a1->f0x10_64;
    v20 = (struct s_142c4b9c0_41 *)sub_142c256e0(v19);
    if ((uint8_t)sub_142c25710(v20) == 0) {
        v21 = 0x8000000;
    } else {
        *(uint32_u *)&local_2b8[216] = 0x20000000;
        v21 = 0x28000000;
    }
    if (v20 != NULL && v20->f0x10_32 == 3) {
        v22 = (struct s_141acaed0_0 *)sub_142c424e0(v19, __noarg);
        ((void (*)(FD_ANYARGS))sub_142c49e50)(a1->f0x10_64, *(uint32_u *)local_374, v22,   &v23);
        *(float_u *)&local_1d8[20] = as_f32((uint32_t)v23) * 1.3f;
    }
    if (*(uint8_t *)&local_374[36] == 0) {
        if ((a1->f0x3ac_8 & 0x10) != 0) {
            *(uint32_u *)&local_2b8[216] = v21;
        }
        v24 = NULL;
    } else {
        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_374[28]));
        *(uint32_u *)&local_2b8[216] = v21;
        *(ptr_u *)&local_2b8[96] = v24;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_1a8))->ctor_6();
    v25 = sub_14550c740(v3, ((struct s_140050480_35 *)(local_1a8)));
    if ((uint8_t)v25 == 0) {
        v26 = 0;
    } else {
        v27 = v24 == NULL;
        if (v27) {
            *(uint8_t *)&local_1d8[43] = 1;
            *(ptr_u *)&local_374[4] = v3;
            v26 = 1;
        } else {
            v25 = sub_144eaa590(v24->f0x9c_32);
            if ((uint8_t)v25 != 0) {
                v28 = v27;
                v26 = 0;
                goto L_b45;
            }
            *(ptr_u *)&local_374[4] = v3;
            v26 = 0;
        }
        v29 = ((struct s_14000c2f0_35 *)(*(ptr_u *)&local_1a8[8]));
        v30 = v29->f0x20_32;
        sub_140019da0(v30, local_124);
        if (*(uint32_u *)local_124 != 0) {
            sub_140019da0(v30, local_1d8);
        }
        v31 = v29->f0x24_32;
        sub_140019da0(v31, local_124);
        if (*(uint32_u *)local_124 != 0) {
            sub_140019da0(v31, &local_1d8[4]);
        }
        v3 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_374[4]));
    }
    v32 = v24 == NULL;
    v28 = v32;
    if (v32) {
        if (v26 == 0) {
            v33 = v3;
            goto L_b49;
        }
        *(uint8_t *)local_381 = 0;
        *(uint32_u *)&local_381[9] = (v25 & 0xffffffffffffff00) | 1;
        v33 = NULL;
        v24 = NULL;
        goto L_b60;
    }
L_b45:
    v33 = (struct s_142c4b9c0_33 *)sub_14523f870(v24->f0x9c_32);
    if (v33 == NULL) {
        *(uint32_u *)&local_381[9] = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
        v33 = NULL;
        goto L_b56;
    }
L_b49:
    if ((v33->f0x11c8_8 & 2) == 0) {
        sub_14254fc40(v33, *(uint32_u *)&g_14abbef40, v1);
    }
    v34 = (struct s_142c4b9c0_44 *)v33->f0x28_64;
    if (v34 == NULL) {
        *(uint32_u *)&local_381[9] = 0;
    } else {
        v35 = (struct s_142c4b9c0_45 *)v34->f0x28_64;
        if (v35 == NULL) {
            *(uint32_u *)&local_381[9] = 0;
        } else {
            v36 = v35->f0x118_16;
            v37 = (void *)v35->f0x110_64;
            *(uint32_u *)&local_381[9] = 0;
            ((uint128_t (*)(FD_ANYARGS))sub_142012e50)(v37, v36, 0, 1,   &v38);
            *(uint32_u *)&local_1d8[16] = v38;
        }
    }
L_b56:
    *(uint8_t *)local_381 = 0;
    if (v28 != 0) {
        if (v26 == 0) {
            v24 = (struct s_142c4b9c0_42 *)v3->f0x340_64;
        } else {
            v24 = NULL;
        }
    }
L_b60:
    v39 = ((struct s_144334720_2 *)(*(ptr_u *)&local_381[1]));
    v40 = sub_144334720(v1, v24, v39, local_381);
    if (v39 == NULL || (*(uint8_t *)(*(uint64_u *)&local_381[1] + 213) & 0x40) == 0) {
        if ((uint8_t)v40 != 0 && *(uint8_t *)local_381 == 0) {
            v41 = (struct s_142c4b9c0_47 *)sub_144336860(v1, 0, 1000, 1);
            if (v41 != NULL && v41->f0x30_8 == 3) {
                if ((uint8_t)sub_142f61440(v41) != 0) {
                    *(uint8_t *)&local_1d8[44] = 1;
                }
            }
        }
    } else {
        *(uint8_t *)&local_1d8[44] = 1;
    }
    local_318 = 0;
    v42 = sub_140e0a0a0(v3, ((struct s_140e0a370_2 *)(local_2b8)), ((uint64_t)(&local_318)), 3);
    v43 = ((struct s_142c3e400_36 *)(*(ptr_u *)&local_374[20]));
    if ((uint8_t)v42 != 0) {
        v44 = (struct s_142c4b9c0_48 *)local_318;
        *(uint8_t *)&local_374[4] = v40;
        *(ptr_u *)&local_338[24] = v20;
        v45 = v44 == NULL;
        if (v45) {
            sub_140b9bd30(((struct s_140407090_0 *)(*(uint64_u *)&local_344[4] + 5136)), 0);
        } else {
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v44))->vf61(0, 0, 0);
            v46 = (struct s_142c4b9c0_49 *)sub_144dd11e0(v44->f0x9c_32);
            if (v46 != NULL) {
                v46->f0x220_8 = v46->f0x220_8 & 0xfc;
                ((struct class_146528920 *)((struct class_146528920 *)v46))->vf59(0, 0, 0);
                v46->f0x304_8 = v46->f0x304_8 & 0xdf;
            }
            v47 = (struct s_142c4b9c0_50 *)v44->f0x38_64;
            if (v47 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v47, 22))(v47)   != 0) {
                    v47->f0x1b8_8 = v47->f0x1b8_8 | 1;
                }
            }
            sub_140b9bd30(((struct s_140407090_0 *)(*(uint64_u *)&local_344[4] + 5136)), v44);
            sub_14509ce30(v44, (uint8_t)*(uint32_u *)&local_374[16] | ((uint8_t)*(uint64_u *)&local_374[36] & (*(uint64_u *)&local_374[28] == (uint64_t)v44)), 0, 0);
            sub_141430390(v44, 46, 1, 0);
            if ((void *)v44 != v24) {
                *(uint8_t *)&local_374[4] = (uint8_t)sub_144334720(v1, v44, ((struct s_144334720_2 *)(*(uint64_u *)&local_381[1])), local_381);
            }
        }
        sub_142dad9a0(v43, v44, 1);
        v48 = (struct s_142c4b9c0_32 *)a1->f0x10_64;
        if (v48 != NULL) {
            if ((uint8_t)sub_144da28f0(v48->f0x9c_32) != 0) {
                v49 = (struct s_142c4b9c0_51 *)sub_144da6540(v1->f0x9c_32);
                if (v49 != NULL) {
                    v50 = (void *)v49->f0x10e8_64;
                    if (v50 != NULL) {
                        v51 = (struct s_142c4b9c0_52 *)sub_144336860(v1, 0, 0, 0);
                        if (v51 == NULL) {
                            sub_142866cf0(v50, 1);
                        } else if (v51->f0x30_8 != 3) {
                            sub_142866cf0(v50, 1);
                        } else {
                            v52 = sub_144ef6280(v51->f0x9c_32);
                            if (v52 == 0) {
                                sub_142866cf0(v50, 1);
                            } else if ((*(uint8_t *)(v52 + 130) & 0x20) != 0 || (*(uint8_t *)(v52 + 270) & 0x20) != 0) {
                                sub_142866cf0(v50, 0);
                                v53 = (struct s_142c4b9c0_66 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v1->f0x9c_32, 0);
                                if (v53 != NULL) {
                                    v54 = (struct s_142c4b9c0_67 *)v53->f0x10c8_64;
                                    if (v54 != NULL) {
                                        v55 = *(uint8_t *)&local_381[9];
                                        v54->f0x15ba_8 = 0;
                                        if (v55 == 0) {
                                            v56 = (struct s_142c4b9c0_44 *)v33->f0x28_64;
                                            if (v56 != NULL) {
                                                v57 = (struct s_142c4b9c0_45 *)v56->f0x28_64;
                                                if (v57 != NULL) {
                                                    v58 = *(float_u *)(v57->f0x10_64 + 404);
                                                    if (v58 > 0.0f) {
                                                        sub_143518d70(v54, 1, v58);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                sub_142866cf0(v50, 1);
                            }
                        }
                    }
                }
            }
        }
        if (!v45) {
            v59 = (struct s_142c4b9c0_53 *)sub_142c432e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if ((uint8_t)sub_144fbbe40(v44->f0xb4_32, v44->f0xcc_32) != 0 && (int8_t)v44->f0x102_8 >= 0) {
                sub_142bf89c0(((struct class_1462e6510 *)(v44)), 4);
            }
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v44))->class_14633e180__vf40_off1(0, 0, 0);
            v60 = (struct s_142c4b9c0_50 *)v44->f0x38_64;
            if (v60 != NULL) {
                sub_141789ca0(((struct s_14002cd70_0 *)(v44->f0x20_64)), v60, 1);
                if ((v60->f0x19_8 & 0x10) == 0) {
                    v60->f0x101_8 = v60->f0x101_8 & 0xfd;
                }
                v61 = (struct s_1454b6460_0 *)v60->f0x8_64;
                sub_1454b6460(v61, 0, sub_1455ceaa0(v61, 0) & 0xfffffffffffffdff);
            }
            v62 = (struct s_142c4b9c0_54 *)sub_14504f500(v44->f0x9c_32);
            if (v62 != NULL) {
                v63 = v62->f0x20_64;
                v62->f0x20_64 = v63 | 0x140000000000000;
                if (*(uint8_t *)&local_1d8[44] == 1) {
                    v62->f0x30b_8 = 1;
                }
                v64 = (struct s_142c4b9c0_32 *)a1->f0x10_64;
                if (v64 != NULL) {
                    v65 = sub_144da28f0(v64->f0x9c_32);
                    if (*(uint64_u *)&local_381[1] != 0 && (uint8_t)v65 != 0) {
                        if ((*(uint8_t *)(*(uint64_u *)&local_381[1] + 211) & 0x20) == 0) goto L_b105;
                        v62->f0x20_64 = v63 | 0x1c0000000000000;
                        sub_141524fd0(v44, 0);
                        goto L_b105;
                    }
                }
                if (*(uint64_u *)&local_381[1] == 0) goto L_b107;
            L_b105:
                if ((*(uint8_t *)(*(uint64_u *)&local_381[1] + 212) & 2) != 0) {
                    sub_143af4220(v62);
                }
            }
        L_b107:
            *(uint32_u *)local_344 = v44->f0x88_16;
            if ((uint8_t)sub_142c4d330(local_344, ((struct s_140060340_1 *)(v59))) != 0) {
                v44->f0x88_16 = *(uint16_u *)local_344;
            }
            v66 = (struct s_1413b7360_1 *)sub_142c444c0(a1);
            v67 = (struct s_1413b7360_0 *)sub_144dd11e0(v44->f0x9c_32);
            v68 = ((struct s_140a69170_37 *)(*(ptr_u *)&local_374[20]));
            if (v67 != NULL) {
                if ((((void *)v66 == v44) | (v66 == NULL)) == 0) {
                    sub_1413b7360(v67, v66, 0, 0xa52cf46d);
                    v68 = ((struct s_140a69170_37 *)(*(ptr_u *)&local_374[20]));
                }
                sub_1413b7360(v67, v1, 0, 0x351391b1);
            }
            sub_142da3c60(v68, v44);
            v69 = (struct s_142c4b9c0_32 *)a1->f0x10_64;
            if (v69 != NULL) {
                if ((uint8_t)sub_144da28f0(v69->f0x9c_32) != 0) {
                    v70 = (struct s_142c4b9c0_57 *)sub_142c405a0(v69, 1);
                    if (v70 != NULL && (v70->f0xd3_8 & 0x40) != 0) {
                        sub_142da4310(((struct s_142c3e400_36 *)(v68)), v44, *(uint32_u *)&g_149aa2990);
                    }
                }
            }
            sub_142c46630(a1, v1, v44);
            v71 = sub_142c42190(a1);
            sub_141bb0790(v3, v44, v71);
            if (*(uint8_t *)&local_374[4] != 0) {
                v72 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v73 = (uint32_t)(((uint64_t)v44 - v72->f0x0_64) / v72->f0x8_32) & 0x1ffff;
                v74 = (*(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2)) & 0xfffe0000) | v73;
                ((void * (*)(FD_ANYARGS))sub_142f5ab90)(local_30c, __noarg);
                v75 = v1->f0x30_8;
                v76 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v75 << 3))));
                v77 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v78 = (uint32_t)(((uint64_t)v1 - v76->f0x0_64) / v76->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_30c[4] = (((uint32_t)v75 & 0x1f) << 17) | v78 | ((*(uint32_u *)(v76->f0x28_64 + ((uint64_t)v78 << 2)) << 5) & 0xffc00000);
                v79 = (void *)v77->f0x28_64;
                v80 = (uint32_t)(((uint64_t)v1 - v77->f0x0_64) / v77->f0x8_32) & 0x1ffff;
                v81 = *(uint8_t *)local_381;
                *(uint32_u *)&local_30c[12] = (*(uint32_u *)(((char *)(v79)) + ((uint64_t)v80 << 2)) & 0xfffe0000) | v80;
                if (v81 == 1) {
                    *(uint8_t *)local_30c = *(uint8_t *)local_30c | 2;
                }
                v82 = *(uint128_u *)local_30c;
                v83 = (uint32_t)(((uint64_t)v1 - v77->f0x0_64) / v77->f0x8_32) & 0x1ffff;
                v84 = *(uint32_u *)(((char *)(v79)) + ((uint64_t)v83 << 2)) & 0xfffe0000;
                v85 = *(uint32_u *)&local_30c[16];
                *(ptr_u *)&local_1a8[8] = (void *)sub_142c4d360;
                *(ptr_u *)local_1a8 = local_124;
                *(uint32_u *)local_124 = v74;
                *(uint32_u *)&local_124[4] = v84 | v83;
                *(uint32_u *)&local_124[24] = v85;
                *(uint128_u *)&local_124[8] = v82;
                *(ptr_u *)&local_1a8[16] = (void *)sub_142c4d470;
                *(ptr_u *)&local_1a8[24] = (void *)sub_142c4d490;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1a8)));
            }
            if ((uint8_t)sub_14433a4f0(v1) != 0) {
                sub_14433a540(v44, v1);
            }
            v86 = ((struct s_142c4b9c0_62 *)(*(ptr_u *)&local_338[24]));
            if ((*(uint8_t *)(*(uint64_u *)&local_381[1] + 211) & 2) != 0) {
                sub_141a0f640(v44, 1, 0, 0, 0);
            }
            if (v86 != NULL) {
                if ((v86->f0x84_8 & 1) != 0) {
                    v87 = (struct s_142c4b9c0_63 *)sub_144dd11e0(v44->f0x9c_32);
                    if (v87 != NULL) {
                        v87->f0x304_8 = v87->f0x304_8 | 2;
                    }
                }
                if ((uint8_t)sub_142c25710(((struct s_142c25710_0 *)(v86))) != 0) {
                    v88 = ((uint64_t)(sub_144eea0c0(v44->f0x9c_32)));
                    if (v88 == 0) {
                        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v44, v44->f0xc0_16, 0x1001a, 1, 1, 1, 1, 5);
                        v88 = ((uint64_t)(sub_144eea0c0(v44->f0x9c_32)));
                        if (v88 == 0) goto L_142c4c7ce;
                    }
                    v90 = *(uint8_t *)&local_374[4];
                    v89 = *(uint32_u *)local_374;
                    local_d8 = *(uint128_t *)local_338;
                    if ((uint8_t)sub_142c4d4a0(a1, v44, local_2f8, &local_d8, v89, v90) != 0) {
                        if (v86->f0x24_f32 > 0.0f) {
                            sub_142c0dcb0(((struct s_142c07d80_0 *)(v88 + 3728)), 1.0f);
                        }
                        v91 = (void *)(v88 + 3248);
                        sub_142c0dcb0(((struct s_142c07d80_0 *)(v91)), 1.0f);
                        if (*(uint8_t *)&g_149aa2996 != 1) {
                            v92 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v93 = (uint32_t)(((uint64_t)v44 - v92->f0x0_64) / v92->f0x8_32) & 0x1ffff;
                            *(uint32_u *)local_124 = (*(uint32_u *)(v92->f0x28_64 + ((uint64_t)v93 << 2)) & 0xfffe0000) | v93;
                            *(ptr_u *)local_1a8 = local_124;
                            *(ptr_u *)&local_1a8[8] = (void *)sub_142c4d7c0;
                            *(ptr_u *)&local_1a8[16] = (void *)sub_1413b41f0;
                            *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1a8)));
                            goto L_142c4ca42;
                        }
                        if (*(uint32_u *)(*(uint64_u *)&local_381[1] + 16) == 3) goto L_142c4ca42;
                        *(uint64_u *)local_1a8 = 0;
                        *(uint64_u *)&local_1a8[16] = 0x3f800000;
                        *(uint64_u *)&local_1a8[24] = 0;
                        *(uint64_u *)&local_1a8[40] = 0;
                        *(uint64_u *)&local_1a8[32] = 0x3f80000000000000;
                        *(uint64_u *)&local_1a8[48] = 0;
                        *(uint64_u *)&local_1a8[56] = 0x3f800000;
                        *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1a8[96] = v256(0, 0, 0, 0);
                        if (v86->f0x24_f32 > 0.0f) {
                            sub_142c0e8a0(((struct s_142c07d80_0 *)(v88 + 3728)), *(uint32_u *)&g_14abbef4c, ((struct s_142c0bc60_2 *)(local_1a8)), 1);
                        }
                        sub_142c0e8a0(((struct s_142c07d80_0 *)(v91)), *(uint32_u *)&g_14abbef4c, ((struct s_142c0bc60_2 *)(local_1a8)), 1);
                        *(uint32_u *)&local_1a8[116] = 0;
                        v94 = *(uint64_u *)&local_1a8[120];
                        goto L_b161;
                    }
                L_142c4c7ce:
                    if (*(uint8_t *)&g_149aa296c != 1) goto L_142c4ca42;
                    v95 = (struct s_145232c20_0 *)sub_144dd11e0(v44->f0x9c_32);
                    if (v95 == NULL) goto L_142c4ca42;
                    v96 = *(float_u *)local_374;
                    v97 = *(uint128_t *)local_338;
                    *(uint64_u *)local_1a8 = 0;
                    *(uint64_u *)&local_1a8[16] = 0x3f800000;
                    *(uint64_u *)&local_1a8[24] = 0;
                    local_e8 = v97;
                    *(uint64_u *)&local_1a8[40] = 0;
                    *(uint64_u *)&local_1a8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_1a8[48] = 0;
                    *(uint64_u *)&local_1a8[56] = 0x3f800000;
                    *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1a8[96] = v256(0, 0, 0, 0);
                    if ((uint8_t)sub_142c4d840(a1, ((struct s_140001550_33 *)(local_1a8)), v44, local_2f8, v96, ((uint64_t)(&local_e8))) == 0) {
                        v94 = *(uint64_u *)&local_1a8[120];
                    } else {
                        v98 = *(uint32_u *)&g_149aa2970;
                        v99 = *(uint32_u *)&g_149aa2974;
                        if (v59 != NULL) {
                            v100 = v59->f0x4c_f32;
                            v101 = v59->f0x48_f32;
                            v98 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v101), v98, (uint128_t)as_u32(v101));
                            if (v100 >= 0.0f) {
                                v99 = (uint128_t)as_u32(v100);
                            }
                        }
                        if (!(v96 > 0.0f)) {
                            v102 = as_f32((uint32_t)v98);
                        } else {
                            v103 = f32_fma(as_f32((uint32_t)v99) - as_f32((uint32_t)v98), v96, as_f32((uint32_t)v98));
                            if (!(as_f32((uint32_t)v99) > as_f32((uint32_t)v98))) {
                                v102 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v103 < as_f32((uint32_t)v99)), v99, insert128(v98, as_u32(f32_min_x86(as_f32((uint32_t)v98), v103)), 0, 32)));
                            } else {
                                v102 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v103 < as_f32((uint32_t)v98)), v98, insert128(v99, as_u32(f32_min_x86(as_f32((uint32_t)v99), v103)), 0, 32)));
                            }
                        }
                        *(uint128_t *)&local_1a8[80] = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v102), (uint128_t)as_u32(v102), 0, 0, 0, 0), *(uint128_u *)&local_1a8[80]);
                        v104 = *(uint128_t *)&local_1a8[80];
                        local_108 = v104;
                        local_f8 = *(uint128_t *)&local_1a8[96];
                        sub_145232c20(v95, &local_108, &local_f8);
                        v94 = *(uint64_u *)&local_1a8[120];
                    }
                L_b161:
                    if (v94 != 0) {
                        sub_144d9c130(v94);
                    }
                }
            }
        L_142c4ca42:
            a1->f0x914_32 = *(uint32_u *)local_374;
            *(uint128_t *)local_1a8 = *(uint128_t *)&local_2f8[48];
            sub_14027f110(((char *)((void *)a1)) + 2672, local_1a8);
            v105 = *(uint128_t *)local_2f8;
            v106 = *(uint128_t *)&local_2f8[16];
            v107 = *(uint128_t *)&local_2f8[32];
            v108 = v_shuffle32x4(v107, v_shuffle32x4(v105, v106, 0, 5, 2, 3), 4, 5, 2, 3);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 6), v_shuffle32x4(v108, v108, 1, 2, 4, 5));
            v110 = v_fadd32x4(v109, v_shuffle32x4(v108, v108, 0, 1, 6, 4));
            v111 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v108, v109), v110, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v112 = rsqrtps(v111);
            v113 = v_shuffle32x4(v_shuffle32x4(v106, v107, 4, 5, 2, 3), v105, 2, 0, 5, 4);
            v114 = v_shuffle32x4(v_shuffle32x4(v105, v106, 4, 5, 2, 3), v107, 0, 5, 2, 3);
            v115 = v_shuffle32x4(v114, v114, 1, 2, 4, 4);
            v116 = v_fadd32x4(v113, v115);
            v117 = v_fsub32x4(v113, v115);
            v118 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v119 = *(uint32_u *)&local_2f8[40];
            v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
            v121 = v_shuffle32x4(v116, v117, 4, 1, 2, 3);
            v122 = v_shuffle32x4(v116, v117, 0, 5, 2, 3);
            v123 = (uint32_t)v118;
            v124 = *(uint32_u *)local_2f8;
            v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
            v126 = *(uint32_u *)&local_2f8[20];
            v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
            v128 = (uint32_t)v_fcmp_olt32x4(0, v110);
            v129 = v_select32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v118, v118, 3, 3, 7, 7), v_shuffle32x4(v117, v111, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v125, v120) & v_fcmp_olt32x4(v127, v120), v_fmul32x4(v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v116, v117, 1, 0, 6, 6), v111, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v125, v127), v_fmul32x4(v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v122, v122, 1, 2), v111, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v121, v121, 0, 2, 5, 4), v111, 4, 1, 2, 3)))));
            v130 = ((char *)((void *)a1)) + 2736;
            if ((v_fcmp_une32x4(v129, *(uint128_u *)v130) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)v130 = v129;
            }
            sub_14027f110(((char *)((void *)a1)) + 2464, local_338);
            sub_142c42fc0(a1, ((struct s_14001b8c0_0 *)(local_1a8)), v44);
            v131 = ((char *)((void *)a1)) + 2432;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v131, *(uint128_u *)local_1a8)) & 7) != 0) {
                *(uint128_t *)v131 = *(uint128_t *)local_1a8;
            }
        }
        v132 = a1->f0x3a8_64;
        if (((uint8_t)v132 & 8) == 0) {
            a1->f0x3a8_64 = v132 | 8;
        }
        a1->f0x8e4_32 = *(uint32_u *)&g_14a955174;
        sub_1443e15d0(v44);
        sub_142c4daa0(a1);
        v133 = a1->f0x8e8_32;
        if (v133 != 0x1ffff) {
            v134 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v135 = v133 & 0x1ffff;
            v136 = *(uint32_u *)(v134->f0x28_64 + ((uint64_t)v135 << 2));
            if ((~v136 & v134->f0x30_32) == 0) {
                if ((v136 & 0x7fe0000) == (v133 & 0xfffe0000)) {
                    v137 = (void *)v134->f0x0_64;
                    if (v137 != NULL) {
                        v138 = (struct s_1412f1610_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v137)) + v135 * v134->f0x8_32 + 156));
                        if (v138 != NULL) {
                            sub_1412f1610(v138, 0xa52cf46d);
                            sub_1412f1610(v138, 0x351391b1);
                        }
                    }
                }
            }
        }
        if (v45) {
            v139 = 0x1ffff;
        } else {
            v140 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v141 = (uint32_t)(((uint64_t)v44 - v140->f0x0_64) / v140->f0x8_32) & 0x1ffff;
            v139 = (*(uint32_u *)(v140->f0x28_64 + ((uint64_t)v141 << 2)) & 0xfffe0000) | v141;
        }
        a1->f0x8e8_32 = v139;
    }
    v142 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2b8[184]));
    if (v142 != NULL) {
        sub_1452e2b10(v142, *(uint16_u *)&local_2b8[176]);
    }
    v143 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2b8[168]));
    if (v143 != NULL) {
        sub_1452e2b10(v143, *(uint16_u *)&local_2b8[160]);
    }
    return;
}

uint128_t sub_142c4cd70(struct s_142c49e90_0 *a1)
{
    uint128_t v1;
    uint64_t v2, v4, v5;
    float v3;

    v1 = sub_142c49e90(a1);
    if (as_f32((uint32_t)v1) > 0.0f) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = as_f32((uint32_t)v1) * *(float_u *)&g_149aa2968;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v1 = insert128(v1, as_u32(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (as_f32((uint32_t)v1) - v3) * 3.051851e-5f, v3)), 0, 32);
        if (((uint32_t)v5 & 0x7fff) >= 0x3fff) {
            v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return v1;
}

void sub_142c4ce00(struct s_142c4ce00_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v27, *v28, *v36, *v50;
    uint32_t v4, v25, v31, v34, v35;
    uint64_t v5, v6, v22, v32;
    struct s_142c4ce00_32 *v7, *v19;
    bool v8;
    struct s_142c4ce00_33 *v9;
    float v10, v29, v44, v45, v46, v48;
    uint8_t v11, v12, v16, v23;
    uint128_t v13, v14, v15, v26, v37, v38, v39, v40, v41, v42, v43, v47;
    v256_t v17, v18, v49;
    struct s_142c22d00_0 *v20;
    uint16_t v21, v24;
    struct s_142c4ce00_34 *v30;
    struct s_142c4ce00_35 *v33;
    uint8_t local_d4[28];
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (void *)a9;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint64_u *)&local_d4[20] = a4;
    *(uint64_u *)&local_d4[12] = a3;
    *(uint32_u *)v3 = (uint32_t)sub_142c42190(a1);
    if (v1 == NULL) {
        v4 = (uint32_t)sub_142c4cd70(a1);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    } else {
        v4 = *(uint32_u *)v1;
    }
    *(uint32_u *)v2 = v4;
    if ((int8_t)a1->f0x3ab_8 < 0) {
        *(uint32_u *)a7 = a1->f0x958_32;
    } else {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        a1->f0x958_f32 = (float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.00019175345f;
    }
    v7 = (struct s_142c4ce00_32 *)a1->f0x10_64;
    v8 = v7 == NULL;
    if (v8) {
        v9 = NULL;
    } else {
        v9 = (struct s_142c4ce00_33 *)sub_14520f7a0(v7->f0x9c_32);
        if (v9 != NULL) {
            if ((v9->f0x230_8 & 1) != 0) {
                if ((uint8_t)sub_142c256b0(v7) == 0) {
                    v10 = 1.0f;
                    goto L_b18;
                }
                v11 = (uint8_t)sub_142c42100(v7, a1->f0x3a8_64);
                v10 = as_f32((uint32_t)sub_142c4ef40(a1, 0, (a3 & 0xffffffffffffff00) | 1, 0, v11));
                if (!(v10 >= 0.0f)) {
                    a4 = __clobbered_r9;
                    v12 = 0;
                    goto L_b19;
                }
                a4 = __clobbered_r9;
                v1 = NULL;
                goto L_b18;
            }
        }
    }
    v13 = sub_142c4f080(a1);
    v14 = sub_142c4ef40(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0);
    if (!(as_f32((uint32_t)v13) >= 0.0f)) {
        a4 = __clobbered_r9;
        v12 = 0;
        goto L_b19;
    }
    if (!(as_f32((uint32_t)v14) >= 0.0f)) {
        a4 = __clobbered_r9;
        v12 = 0;
        goto L_b19;
    }
    v15 = sub_142c25630(a1, 0);
    if (!(as_f32((uint32_t)v13) >= as_f32((uint32_t)(insert128(v15, as_u32(as_f32((uint32_t)v15) - as_f32((uint32_t)v14)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        a4 = __clobbered_r9;
        v12 = 0;
        goto L_b19;
    }
    a4 = __clobbered_r9;
    v10 = as_f32((uint32_t)v14);
    v1 = NULL;
L_b18:
    *(float_u *)v3 = as_f32((uint32_t)sub_142c20d60(a1)) * v10;
    v12 = 1;
L_b19:
    v16 = 1;
    sub_142c424f0(a1, ((struct s_142c43ae0_0 *)(local_a8)), *(uint32_u *)v2, (a4 & 0xffffffffffffff00) | 1, 0, 1);
    v17 = *(v256_u *)local_a8;
    v18 = *(v256_u *)&local_a8[32];
    *(ptr_u *)&local_d4[4] = a2;
    *(v256_u *)(((char *)(a2)) + 32) = v18;
    *(v256_u *)a2 = v17;
    v19 = (struct s_142c4ce00_32 *)a1->f0x10_64;
    v20 = (struct s_142c22d00_0 *)sub_142c256e0(v19);
    if (v12 == 0) {
        v21 = (uint32_t)(uint8_t)sub_142c42140(v19, v20) | 0x50;
        v16 = (uint8_t)sub_142c22d00(v20);
    } else {
        v22 = sub_142c42100(v19, a1->f0x3a8_64);
        v21 = 80;
        if (__builtin_expect(!!((uint8_t)v22 != 0), 0)) {
            v16 = (uint8_t)sub_142c22d00(v20);
        }
    }
    v23 = a8;
    v24 = (uint8_t)sub_142c43480(((struct s_142c407e0_38 *)(v20))) != 0 ? (uint32_t)((uint64_t)v21 + 256) : (uint32_t)v21;
    v25 = *(uint32_u *)a6;
    if (v16 != 0) {
        v26 = *(uint32_u *)v3;
    } else {
        v26 = 0x3f800000;
    }
    v27 = *(ptr_u *)&local_d4[12];
    v28 = *(ptr_u *)&local_d4[20];
    sub_142c407e0(a1, v27, v28, v26, v25, v24);
    if (__builtin_expect(!!(((v23 ^ 1) | (v9 == NULL)) == 0), 1)) {
        if ((uint8_t)sub_142c4f220(a1, local_a8, &local_b8, local_d4) != 0) {
            v29 = *(float_u *)a6;
            if (0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000))), v29)) {
                if (__builtin_expect(!!(!v8), 0)) {
                    v30 = (struct s_142c4ce00_34 *)sub_144336860(v7, 0, 0, 0);
                    if (v30 != NULL) goto L_b39;
                }
                if ((uint32_t)sub_142c20b80(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 2) {
                    v31 = a1->f0x198_32;
                    v32 = (uint64_t)v31 & 0x1ffff;
                    if (v32 == 0x1ffff) goto L_b43;
                    v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                    if (v33 == NULL) goto L_b43;
                    v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                    if (((v34 >> 17) & 0x3ff) != v31 >> 22) goto L_b43;
                    v35 = v33->f0x30_32;
                    if ((v34 & v35) != v35) goto L_b43;
                    v36 = (void *)v33->f0x0_64;
                    if (v36 == NULL) goto L_b43;
                    v30 = ((struct s_1400016d0_33 *)(((char *)(v36)) + (uint32_t)v32 * v33->f0x8_32));
                L_b39:
                    if (v30->f0x30_8 == 3) {
                        if ((uint32_t)sub_142c20b80(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 2) {
                            if ((uint8_t)sub_142c4e020(((struct s_142c4db60_33 *)(v20)), v30) == 0) goto L_b43;
                        }
                        v37 = v_fsub32x4(*(uint128_t *)v28, *(uint128_u *)v27);
                        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = rsqrtps(v40);
                        v42 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37), *(uint128_t *)(*(uint64_u *)&local_d4[4] + 16));
                        v43 = atan2f(v42 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v42, v42, 1, 1, 3, 3));
                        v44 = as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2));
                        v45 = as_f32(~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44) + -1.0f) & (uint32_t)v43) - *(float_u *)local_d4;
                        v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v47 = fmodf(v46 + v45, 6.2831855f);
                        v48 = as_f32((uint32_t)v47) - v46;
                        if (!(as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_149aa295c)) goto L_b44;
                    }
                }
            L_b43:
                v49 = *(v256_u *)local_a8;
                v50 = *(ptr_u *)&local_d4[4];
                *(v256_u *)(((char *)(v50)) + 16) = *(v256_u *)&local_a8[16];
                *(v256_u *)v50 = v49;
                *(uint128_t *)v28 = local_b8;
            }
        }
    }
L_b44:
    sub_142c44370(a1, ((struct s_140118050_0 *)(local_a8)));
    *(uint128_t *)v27 = *(uint128_t *)&local_a8[48];
    return;
}

int8_t sub_142c4d330(void *a1, struct s_142c4d330_1 *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)&g_149aa2978;
    if (a2 == NULL) {
        v2 = v1;
    } else {
        v3 = a2->f0x38_32;
        v2 = v3 != 0 ? v3 : v1;
    }
    v4 = *(uint32_u *)a1;
    if (v2 > v4) {
        *(uint32_u *)a1 = v2;
    }
    return v2 > v4;
}

void sub_142c4d360(struct s_142c4d360_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    struct s_142c4d360_33 *v2;
    struct s_142c4d360_32 *v3;
    struct s_14282f270_0 *v7;
    struct s_142c4d360_34 *v8;
    struct s_142c4d360_35 *v11;
    struct s_1454b6460_0 *v12;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142c4d360_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    ((struct class_14639a6d8 *)(*(uint64_u *)&g_14a922be0))->sub_142f5b500(((struct s_1400016d0_33 *)(v2)), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 8)));
    v6 = a1->f0x4_32;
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
            v7 = (struct s_14282f270_0 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    sub_142f61520(v7, 0xffffffff);
    v11 = (struct s_142c4d360_35 *)v2->f0x38_64;
    if (v11 == NULL) {
        return;
    }
    sub_141789ca0(((struct s_14002cd70_0 *)(v2->f0x20_64)), v11, 1);
    if ((v11->f0x19_8 & 0x10) == 0) {
        v11->f0x101_8 = v11->f0x101_8 & 0xfd;
    }
    v12 = (struct s_1454b6460_0 *)v11->f0x8_64;
    sub_1454b6460(v12, 0, sub_1455ceaa0(v12, 0) & 0xfffffffffffffdff); return;
}

void sub_142c4d470(struct s_142c4d470_0 *a1, struct s_142c4d470_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        a1->f0x18_32 = a2->f0x18_32;
    }
    return;
}

uint128_t sub_142c4d490(void *a1)
{
    return sub_142f5abb0(((char *)(a1)) + 8);
}

int32_t sub_142c4d4a0(struct s_142c4d4a0_0 *a1, struct s_142c4d4a0_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint64_t rsi;
    int32_t v1, v4;
    struct s_142c4d4a0_32 *v2;
    struct s_142c4d4a0_33 *v3;
    struct s_142c20b80_0 *v5;
    float v6, v10, v12, v16, v18;
    uint128_t v7, v11, v19;
    v256_t v8;
    struct s_142c4d4a0_34 *v9;
    uint8_t v13;
    int32_t v14;
    void *v15;
    uint64_t v17, v20;
    uint8_t local_148[128];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((int8_t)a1->f0x3ab_8 < 0) {
        return v1;
    }
    v2 = (struct s_142c4d4a0_32 *)sub_142c256e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!((uint8_t)sub_142c25710(((struct s_142c25710_0 *)(v2))) == 0), 0)) {
        return 0;
    }
    v3 = (struct s_142c4d4a0_33 *)sub_144eea0c0(a2->f0x9c_32);
    if (v3 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x1001a, 1, 1, 1, 1, 5);
        v3 = (struct s_142c4d4a0_33 *)sub_144eea0c0(a2->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = a5;
    sub_142c49880(a2);
    local_b8 = *(uint128_t *)a4;
    sub_142c4e060(a1, a2, a3, v4, ((uint64_t)(&local_b8)), 0, 0);
    a1->f0x9d0_64 = 0;
    a1->f0x9d8_32 = 0;
    v5 = (struct s_142c20b80_0 *)a1->f0x10_64;
    if ((uint8_t)sub_142c4e150(v5) != 0) {
        sub_142c4e1c0(a1, a2, ((struct s_140073030_34 *)(sub_142c4e190(v5))), a3, v4);
    }
    v6 = v2->f0x24_f32;
    if (!(v6 > 0.0f)) {
        v7 = (uint128_t)as_u32(v6);
    } else {
        v8 = *(v256_u *)a3;
        *(v256_u *)&local_148[16] = *(v256_u *)(((char *)(a3)) + 16);
        *(v256_u *)local_148 = v8;
        sub_142c44370(a1, ((struct s_140118050_0 *)(local_a8)));
        *(uint128_t *)&local_148[48] = *(uint128_t *)&local_a8[48];
        v9 = (struct s_142c4d4a0_34 *)a1->f0x9d0_64;
        if (v9 == NULL) {
            v10 = 0.0f;
        } else {
            v10 = a1->f0x9d8_f32 * v9->f0x24_f32;
        }
        local_c8 = *(uint128_t *)a4;
        sub_142c4e060(a1, a2, local_148, v4, ((uint64_t)(&local_c8)), 1, v10);
        v7 = v2->f0x24_32;
    }
    if (as_f32((uint32_t)v7) > 0.0f) {
        ((void (*)(FD_ANYARGS))sub_142c4eaa0)(v3, v7,   &v11);
        sub_143b14a50(((struct s_140052c00_37 *)(v3)), v11);
    }
    v12 = *(float_u *)&g_149aa2964;
    v13 = a6;
    if (v12 > 0.0f) {
        v14 = v3->f0xcc8_32;
        v15 = ((char *)((void *)v3)) + 3248;
        if (__builtin_expect(!!(v14 < 1), 0)) {
            v16 = 0.0f;
        } else {
            v17 = sub_142c07d60((uint32_t)v14, (uint32_t)((uint32_t)v14 + (uint64_t)v3->f0xcc0_32 - 1));
            v16 = *(float_u *)(v3->f0xcb8_64 + ((int64_t)(int32_t)v17 << 7) + 4);
        }
        v18 = f32_min_x86(v12, v16);
        *(uint64_u *)local_148 = 0;
        *(uint64_u *)&local_148[16] = 0x3f800000;
        *(uint64_u *)&local_148[24] = 0;
        *(uint64_u *)&local_148[40] = 0;
        *(uint64_u *)&local_148[32] = 0x3f80000000000000;
        *(uint64_u *)&local_148[48] = 0;
        *(uint64_u *)&local_148[56] = 0x3f800000;
        *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
        if ((uint8_t)sub_142c0c6a0(((struct s_142c07d80_0 *)(v15)), 0.0f, v18, ((struct s_140167c10_0 *)(local_148))) == 0) {
            v19 = (uint128_t)as_u32(v18);
        } else {
            v19 = (uint128_t)as_u32(f32_min_x86(v18, *(float_u *)&local_148[4]));
        }
        sub_143b15f40(((struct s_143b15f40_0 *)(v3)), v19);
        *(uint32_u *)&local_148[116] = 0;
        v20 = *(uint64_u *)&local_148[120];
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (__builtin_expect(!!(v13 == 0), 0)) {
        return v1;
    }
    sub_143b15f60(((struct s_143b15f60_0 *)(v3)));
    return v1;
}

void sub_142c4d7c0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c4d7c0_32 *v2;
    void *v5;
    struct s_143b13150_0 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_143b13150_0 *)sub_144eea0c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_143b13150(v6, *(uint32_u *)&g_14abbef4c); return;
            }
        }
    }
    return;
}

int32_t sub_142c4d840(struct s_142c4db60_0 *a1, struct s_143b11f00_0 *a2, struct s_142c07260_1 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v9;
    v256_t v4;
    uint128_t v5, v6, v7, v8;
    struct s_1450cb0e0_0 *v10;
    uint128_t local_288;
    uint8_t local_278[64];
    uint8_t local_238[8];
    uint64_t local_188;
    uint8_t local_178[292];

    v1 = a5;
    v2 = (void *)a6;
    sub_143b101d0(((struct s_143b101d0_0 *)(local_238)), 0, 3.0f);
    local_288 = *(uint128_t *)v2;
    v3 = sub_142c4db60(a1, ((struct s_142c4db60_1 *)(local_238)), a3, a4, v1, ((uint64_t)(&local_288)), 0, 0, 0, 0xbf800000);
    if ((uint8_t)v3 != 0) {
        v4 = *(v256_u *)(((char *)((void *)a3)) + 64);
        *(v256_u *)&local_278[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
        *(v256_u *)local_278 = v4;
        v5 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_278[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        sub_143b11f00(a2, local_278, ((struct s_143b10a00_1 *)(local_238)));
        if (*(uint32_u *)&local_238[4] <= 1) {
            *(uint8_t *)local_178 = 0;
            v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint64_u *)&local_178[16] = 0x3f800000;
            *(uint64_u *)&local_178[24] = 0;
            *(uint64_u *)&local_178[40] = 0;
            *(uint64_u *)&local_178[32] = 0x3f80000000000000;
            *(uint64_u *)&local_178[48] = 0;
            *(uint64_u *)&local_178[56] = 0x3f800000;
            *(uint128_t *)&local_178[64] = 0;
            v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), 0));
            v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
            *(uint128_t *)&local_178[80] = v_shuffle32x4(v_fmul32x4(v8, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v9 << 64) | v9, 0, 1, -1, 4);
            *(uint32_u *)&local_178[96] = 0x3f800000;
            *(uint128_u *)&local_178[100] = 0;
            *(uint32_u *)&local_178[116] = 0x42c80000;
            *(uint8_t *)&local_178[120] = 0;
            *(uint64_u *)&local_178[128] = 0x3f800000;
            *(uint64_u *)&local_178[136] = 0;
            *(uint32_u *)&local_178[144] = 0;
            *(v256_u *)&local_178[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[172] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_178[204] = 0x7f7fffff;
            *(uint64_u *)&local_178[208] = 0;
            *(uint64_u *)&local_178[216] = 0x3f800000;
            *(uint64_u *)&local_178[232] = 0;
            *(uint64_u *)&local_178[224] = 0x3f80000000000000;
            *(v256_u *)&local_178[240] = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[260] = v256(0, 0, 0, 0);
            sub_142c07260(((struct s_142c07260_0 *)(local_178)), a3);
            sub_143b12570(((struct s_1401a8010_52 *)(a2)), ((struct s_142c074e0_0 *)(local_178)), local_278, ((struct s_143b10a00_1 *)(local_238)));
        }
    }
    v10 = (struct s_1450cb0e0_0 *)local_188;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_188);
    }
    return v3;
}

void sub_142c4daa0(struct s_142c4daa0_0 *a1)
{
    struct s_142c4daa0_32 *v1;
    uint32_t v2, v5, v8, v9;
    struct s_142c4daa0_33 *v3;
    struct s_142c4daa0_34 *v4;
    uint64_t v6;
    struct s_142c4daa0_35 *v7;

    if ((uint8_t)sub_142c450d0(a1) == 0) {
        return;
    }
    v1 = (struct s_142c4daa0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return;
    }
    v3 = (struct s_142c4daa0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142c4daa0_34 *)v3->f0x10c8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x14f0_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v6 == 0x1ffff), 1)) {
        ((void (*)(FD_ANYARGS))sub_141b3dfc0)(); return;
    }
    v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 != NULL) {
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
            v9 = v7->f0x30_32;
            if ((v8 & v9) == v9 && v7->f0x0_64 != 0) {
                return;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_141b3dfc0)(); return;
}

int8_t sub_142c4db60(struct s_142c4db60_0 *a1, struct s_142c4db60_1 *a2, struct s_142c4db60_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v9;
    struct s_142c4db60_33 *v2;
    uint64_t v3, v17;
    uint128_t v4, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33;
    struct s_1450cb0e0_0 *v5;
    void *v6, *v11, *v21, *v31, *v32;
    bool v7;
    v256_t v8;
    uint32_t v10, v16, v19, v20, v36;
    struct s_142c4db60_32 *v12, *v13;
    int64_t v14;
    struct s_142c4e020_1 *v15;
    struct s_142c4db60_34 *v18;
    uint8_t v34, v35, v37, v38, v39, v40, v41;
    struct s_142c4db60_35 *v42;
    uint8_t local_169;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_98[12];

    v1 = as_f32(a10);
    v2 = (struct s_142c4db60_33 *)sub_142c256e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v3 = sub_142c49d50(((struct s_140003340_34 *)(v2)));
    if (!(v1 > 0.0f)) {
        ((void (*)(FD_ANYARGS))sub_142c0e850)(a3,   &v4);
    } else {
        v4 = (uint128_t)as_u32(v1);
    }
    sub_143b101d0(((struct s_143b101d0_0 *)(&local_148)), (uint32_t)v3, v4);
    memcpy(a2, &local_148, 172);
    if ((void *)&local_148 != a2) {
        sub_145302dc0(((char *)((void *)a2)) + 176, ((struct s_1400016d0_33 *)(*(uint64_u *)local_98)));
    }
    a2->f0xb8_32 = *(uint32_u *)&local_98[8];
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_98));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_98);
    }
    if ((uint8_t)sub_142c25710(((struct s_142c25710_0 *)(v2))) == 0) {
        return 0;
    }
    if (a3->f0x38_64 == 0) {
        return 0;
    }
    v6 = (void *)a6;
    v7 = a7 == 0;
    if (!v7) {
        a2->f0x0_8 = a2->f0x0_8 | 1;
    }
    v8 = *(v256_u *)a4;
    v9 = as_f32(a9);
    v10 = a5;
    *(v256_u *)(((char *)((void *)a2)) + 48) = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)(((char *)((void *)a2)) + 16) = v8;
    v11 = ((char *)((void *)a2)) + 80;
    *(uint128_t *)v11 = *(uint128_t *)v6;
    v12 = (struct s_142c4db60_32 *)a1->f0x10_64;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        local_169 = 0;
        if ((v2->f0x85_8 & 2) == 0) {
            v14 = 0;
        } else {
            v14 = f32_to_i64_trunc(as_f32((uint32_t)sub_142c452d0(a1->f0x4e4_32)) * 1000.0f);
        }
        v15 = (struct s_142c4e020_1 *)sub_144336860(v12, ((struct s_144336860_1 *)(&local_169)), v14, 0);
        if (v15 == NULL) {
            if ((v2->f0x85_8 & 2) == 0) goto L_b32;
            if ((uint32_t)sub_142c20b80(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 2) goto L_b32;
            v16 = a1->f0x198_32;
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 == 0x1ffff) goto L_b32;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) goto L_b32;
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) != v16 >> 22) goto L_b32;
            v20 = v18->f0x30_32;
            if ((v19 & v20) != v20) goto L_b32;
            v21 = (void *)v18->f0x0_64;
            if (v21 == NULL) goto L_b32;
            v15 = ((struct s_1400016d0_33 *)(((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32));
        } else {
            if ((uint8_t)sub_142c4e020(v2, v15) != 0) {
                local_158 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                sub_144dc3790(&local_158, &local_148);
                if (local_169 == 1) {
                    sub_143532e40(&local_168, v12->f0x9c_32);
                    v22 = local_168;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v22, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                        local_148 = local_168;
                    }
                }
                if (*(uint8_t *)&g_149aa2958 != 1) {
                    *(uint128_t *)v11 = local_148;
                } else {
                    v23 = *(uint128_t *)(((char *)(a4)) + 48);
                    v24 = v_fsub32x4(*(uint128_t *)v11, v23);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_shuffle32x4(v_fmul32x4(v24, v_fsub32x4(local_148, v23)), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v30 = rcpps(v29);
                    *(uint128_t *)v11 = v_fmuladd32x4(v24, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v29) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23);
                }
            }
            if ((v2->f0x85_8 & 2) == 0) goto L_b32;
        }
        sub_145302dc0(((char *)((void *)a2)) + 176, v15);
        a2->f0xb8_32 = *(uint32_u *)&g_149aa2960;
    L_b32:
        v13 = (struct s_142c4db60_32 *)a1->f0x10_64;
    }
    v31 = ((char *)((void *)a2)) + 100;
    v32 = ((char *)((void *)a2)) + 96;
    sub_142c42ca0(((struct s_142c416f0_32 *)(sub_142c256e0(v13))), a3, v32, v31);
    a2->f0x68_32 = v10;
    ((__regs_t (*)(FD_ANYARGS))sub_142c42dc0)(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, 1, 1, 0,   &v33);
    a2->f0xa8_f32 = as_f32((uint32_t)v33) + v9;
    sub_142c42fc0(a1, ((struct s_14001b8c0_0 *)(&local_148)), a3);
    *(uint128_t *)(((char *)((void *)a2)) + 112) = local_148;
    v34 = a2->f0x0_8;
    v35 = v34 | 2;
    a2->f0x0_8 = v35;
    v36 = v2->f0x84_32;
    if (((uint8_t)v36 & 0x10) != 0) {
        v37 = v35;
    } else {
        v38 = v34 | 6;
        a2->f0x0_8 = v38;
        v37 = v38;
    }
    v39 = a8;
    if (((uint8_t)v36 & 8) != 0) {
        *(uint128_t *)(((char *)((void *)a2)) + 128) = *(uint128_t *)(((char *)((void *)v2)) + 48);
        *(uint128_t *)(((char *)((void *)a2)) + 144) = *(uint128_t *)(((char *)((void *)v2)) + 64);
        if (!v7 && *(uint8_t *)&g_149aa2950 == 0) {
            v40 = v37 | 0x40;
            a2->f0x0_8 = v40;
            v37 = v40;
        }
    }
    v41 = 1;
    if (v39 == 0) {
        return v41;
    }
    v42 = (struct s_142c4db60_35 *)a3->f0x38_64;
    if (v42 == NULL) {
        return v41;
    }
    a2->f0x0_8 = v37 | 8;
    a2->f0xa0_64 = *(uint64_u *)(v42->f0x8_64 + 48) & 0xffffffdfffffe1ff;
    return v41;
}

int32_t sub_142c4e020(struct s_142c4e020_0 *a1, struct s_142c4e020_1 *a2)
{
    uint8_t v1;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        v1 = a2->f0x30_8 - 2;
        if (v1 <= 2) {
            return (*(uint32_u *)(g_14634d0c0 + ((uint64_t)v1 << 2)) & a1->f0x84_32) != 0;
        }
    }
    return 0;
}

void sub_142c4e060(struct s_142c4db60_0 *a1, struct s_142c4db60_2 *a2, void *a3, float a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    struct s_1450cb0e0_0 *v4;
    uint128_t local_128;
    uint8_t local_118[176];
    uint64_t local_68;

    v1 = a7;
    v2 = a6;
    v3 = (void *)a5;
    sub_143b101d0(((struct s_143b101d0_0 *)(local_118)), 0, 3.0f);
    local_128 = *(uint128_t *)v3;
    if ((uint8_t)sub_142c4db60(a1, ((struct s_142c4db60_1 *)(local_118)), a2, a3, a4, ((uint64_t)(&local_128)), v2, 0, v1, 0xbf800000) != 0) {
        sub_143b10a00(a2, ((struct s_143b10a00_1 *)(local_118)));
    }
    v4 = (struct s_1450cb0e0_0 *)local_68;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_68);
    }
    return;
}

int8_t sub_142c4e150(struct s_142c20b80_0 *a1)
{
    struct s_142c4e150_32 *v1;
    uint64_t v2;

    if ((uint32_t)sub_142c20b80(a1) != 3) {
        v1 = (struct s_142c4e150_32 *)sub_142c256e0(a1);
        if (v1 != NULL && v1->f0x10_32 == 1) {
            v2 = sub_142c4e190(a1);
            if (v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_142c4e190(struct s_142c25720_0 *a1)
{
    struct s_142c4e190_32 *v1;

    v1 = (struct s_142c4e190_32 *)sub_142c25720(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142da21e0(v1->f0x30_64, v1->f0x38_64);
}

void sub_142c4e1c0(struct s_142c4e1c0_0 *a1, struct s_142c4e1c0_1 *a2, struct s_142c4eea0_1 *a3, void *a4, uint32_t a5)
{
    struct s_142c4e1c0_32 *v1;
    void *v2, *v19, *v20, *v26, *v28, *v33, *v61, *v84, *v85, *v116;
    uint128_t v3, v8, v21, v22, v23, v24, v30, v32, v34, v35, v37, v39, v40, v41, v42, v44, v45, v47,
        v48, v49, v52, v54, v55, v56, v57, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74,
        v75, v88, v89, v90, v93, v94, v95, v96, v97, v98, v99, v100, v103, v107, v111;
    int32_t v4, v7, v9, v10, v14, v15;
    float v5, v36, v38, v43, v46, v50, v51, v53, v58, v59, v73, v76, v101, v102, v104, v105, v106, v109,
        v110, v113;
    uint64_t v6, v11, v12, v18, v25, v29, v31, v60, v78;
    struct s_142c4e1c0_33 *v13;
    uint32_t v16, v27, v77, v80, v81, v82, v83, v86, v108, v114;
    uint8_t v17;
    struct s_142c4e1c0_34 *v79;
    v256_t v87;
    struct s_140047dc0_0 *v91;
    struct s_145026220_0 *v92;
    struct s_142c4e1c0_35 *v112;
    struct s_142c4db60_2 *v115;
    uint8_t local_238[84];
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1dc[36];
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint8_t local_168[52];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_142c4e1c0_32 *)sub_144eea0c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 3248;
    if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v2))) == 0) {
        return;
    }
    v3 = sub_142c4ed80(a3);
    sub_145071840(((struct s_1400ff690_0 *)(local_168)));
    v4 = v1->f0xcc8_32;
    if (v4 < 1) {
        v5 = 0.0f;
    } else {
        v6 = sub_142c07d60((uint32_t)v4, (uint32_t)((uint32_t)v4 + (uint64_t)v1->f0xcc0_32 - 1));
        v5 = *(float_u *)(v1->f0xcb8_64 + ((int64_t)(int32_t)v6 << 7) + 4);
    }
    if ((uint8_t)sub_144339c90(((struct s_142c07d80_0 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1401013c0_1 *)(local_168)), local_1dc, ((uint64_t)(&local_1e0)), (uint32_t)v3, f32_min_x86(v5, 10.0f)) == 0) {
        return;
    }
    *(ptr_u *)&local_1dc[12] = a2;
    *(ptr_u *)&local_1dc[20] = a4;
    *(ptr_u *)&local_1dc[4] = a1;
    sub_144fa06a0(((struct s_1401013c0_1 *)(local_168)), &local_178);
    v7 = (uint32_t)sub_142c4eea0(((struct s_1405a6a00_1 *)(local_108)), a3);
    if (v7 < 1) {
        return;
    }
    v8 = local_178;
    v9 = local_1e0;
    v10 = *(uint32_u *)local_1dc;
    *(uint64_u *)&local_1dc[28] = (uint32_t)v7;
    *(uint64_u *)&local_238[64] = (uint32_t)v9;
    *(uint32_u *)&local_238[80] = v10;
    *(uint32_u *)&local_238[76] = (v9 < 0 ? v10 : v9) + 1;
    v11 = 0;
    v12 = (uint32_t)v9;
    do {
        v13 = ((struct s_142c4d4a0_34 *)(*(ptr_u *)(local_238 + (v11 << 3) + 312)));
        if (v13 == NULL) goto continue_b23;
        v14 = *(uint32_u *)&local_238[80];
        v15 = v1->f0xcc8_32;
        v16 = v1->f0xcc0_32;
        v17 = v13->f0x60_32;
        v18 = sub_142c07d60((uint32_t)v15, ((v17 & 2) != 0 ? (uint32_t)v14 : ((int32_t)v12 < 0 ? (uint32_t)v14 : (uint32_t)v12)) + v16);
        v19 = (void *)v1->f0xcb8_64;
        v12 = *(uint64_u *)&local_238[64];
        v20 = ((char *)(v19)) + ((int64_t)(int32_t)v18 << 7);
        v21 = *(uint128_t *)(((char *)(v20)) + 64);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        if ((int32_t)v12 < 0) {
            if ((v17 & 1) != 0) goto continue_b23;
            v24 = v23;
        } else {
            v25 = sub_142c07d60((uint32_t)v15, (uint32_t)(v16 + v12));
            v12 = *(uint64_u *)&local_238[64];
            v26 = ((char *)(v19)) + ((int64_t)(int32_t)v25 << 7);
            v27 = *(uint32_u *)(((char *)(v26)) + 116);
            if (v27 == 0) goto continue_b23;
            v28 = *(ptr_u *)(((char *)(v26)) + 120);
            v29 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 6);
            v30 = 0;
            v31 = 0;
            v32 = 0;
            do {
                v33 = ((char *)(v28)) + v31;
                v30 = v_fadd32x4(v30, *(uint128_u *)(((char *)(v33)) + 32));
                v32 = v_fadd32x4(v32, *(uint128_u *)(((char *)(v33)) + 16));
                v31 = v31 + 80;
            } while (v29 != v31);
            v34 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v27);
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v24 = v_fmul32x4(v30, v35);
            v36 = v13->f0x38_f32;
            if (v36 >= 0.0f) {
                v37 = v_fmul32x4(v32, v35);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v37)) & 7) == 0) goto continue_b23;
                v38 = v36 * 0.005555555f;
                v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v37, u128(0x3f800000, 0x0)), rsqrtps(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = f32_min_x86(1.0f, v38);
                if (as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) - v13->f0x34_f32) & 0x7fffffff) > as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v38 < 0.0f) & insert128(0x3f800000, as_u32(v43 + v43), 0, 32)))) goto continue_b23;
            }
        }
        if ((v17 & 8) == 0) {
            v44 = v23;
        } else {
            v44 = v24;
        }
        v45 = v_fsub32x4(v44, v8);
        v46 = v13->f0x14_f32;
        v47 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        if (as_f32((uint32_t)v49) > v46 * v46) goto continue_b23;
        v50 = v13->f0x10_f32;
        if (v50 * v50 > as_f32((uint32_t)v49)) goto continue_b23;
        v51 = v13->f0x2c_f32;
        if (v51 >= 0.0f) {
            v52 = *(uint128_t *)(((char *)(v20)) + 80);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v52)) & 7) == 0) goto continue_b23;
            v53 = v51 * 0.005555555f;
            v54 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v52, u128(0x3f800000, 0x0)), rsqrtps(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = f32_min_x86(1.0f, v53);
            if (as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) - v13->f0x28_f32) & 0x7fffffff) > as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v53 < 0.0f) & insert128(0x3f800000, as_u32(v58 + v58), 0, 32)))) goto continue_b23;
        }
        v59 = v13->f0x30_f32;
        if (v59 >= 0.0f) {
            if (v15 <= *(int32_u *)&local_238[76]) goto continue_b23;
            v60 = sub_142c07d60((uint32_t)v15, v16 + *(uint32_u *)&local_238[76]);
            v12 = *(uint64_u *)&local_238[64];
            v61 = ((char *)(v19)) + ((int64_t)(int32_t)v60 << 7);
            v62 = *(uint128_t *)(((char *)(v61)) + 80);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v62)) & 7) == 0) goto continue_b23;
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))), v62);
            v66 = *(uint128_t *)(((char *)(v61)) + 64);
            v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v68 = v_fadd32x4(v8, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v67, v67, 1, 3)), 0x4200000042000000, v_fneg32x4(v66)));
            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = rsqrtps(v71);
            v73 = v59 * 0.005555555f;
            v74 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v71), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68), v65), v65), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = f32_min_x86(1.0f, v73);
            if (1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > as_f32((uint32_t)~(int32_t)-(int32_t)(v73 < 0.0f) & as_u32(v76 + v76))) goto continue_b23;
        }
        if ((v17 & 4) != 0) {
            v77 = *(uint32_u *)&local_168[40];
            v78 = (uint64_t)v77 & 0x1ffff;
            if (v78 == 0x1ffff) goto continue_b23;
            v79 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v77 >> 17) & 0x1f) << 3))));
            if (v79 == NULL) goto continue_b23;
            v80 = *(uint32_u *)(v79->f0x28_64 + (v78 << 2));
            v81 = (v80 >> 17) & 0x3ff;
            if (v81 != v77 >> 22) goto continue_b23;
            v82 = v79->f0x30_32;
            v83 = v80 & v82;
            if (v83 != v82) goto continue_b23;
            v84 = (void *)v79->f0x0_64;
            if (v84 == NULL) goto continue_b23;
            v85 = ((char *)(v84)) + (uint32_t)v78 * v79->f0x8_32;
            v86 = *(uint32_u *)&local_168[48];
            v87 = *(v256_u *)(((char *)(v85)) + 64);
            *(v256_u *)&local_1b8[16] = *(v256_u *)(((char *)(v85)) + 80);
            *(v256_u *)local_1b8 = v87;
            v88 = *(uint128_t *)(((char *)(v85)) + 112);
            v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v90 = v_fmuladd32x4(v_shuffle64x2(v89, v89, 1, 3), 0x4200000042000000, v88);
            *(uint128_t *)&local_1b8[48] = v90;
            if (v86 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v85, 81))(v85, v82, v83, v81)   != 0) {
                    v91 = (struct s_140047dc0_0 *)VCALL(v85, 82)(v85);
                    if (v91 != NULL) {
                        if ((uint8_t)sub_140047dc0(v91, *(uint32_u *)&local_168[48], &local_1e4) != 0) {
                            v92 = (struct s_145026220_0 *)VCALL(v85, 21)(v85, __noarg, &local_1e4);
                            sub_145026220(v92, local_1e4, local_1b8);
                            v90 = *(uint128_t *)&local_1b8[48];
                        }
                    }
                }
                v12 = *(uint64_u *)&local_238[64];
            }
            v93 = *(uint128_t *)&local_1b8[16];
            v94 = *(uint128_t *)local_1b8;
            v95 = *(uint128_t *)&local_1b8[32];
            v96 = v_fsub32x4(v24, v90);
            v97 = v_shuffle32x4(v94, v95, 0, 4, 1, 5);
            v98 = v_shuffle32x4(v93, 0, 0, 4, 1, 5);
            v99 = (uint32_t)v96;
            v100 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v94, v95, 2, 6, 3, 7), v_shuffle32x4(v93, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v97, v98, 2, 6, 3, 7), v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v98, 0, 4, 1, 5), v_shuffle32x4(v99, v99, 0, 0, 0, 0))));
            if (v13->f0x40_f32 > as_f32((uint32_t)v100)) goto continue_b23;
            v101 = as_f32((uint32_t)v_shuffle32x4(v100, v100, 1, 1, 3, 3));
            if (v13->f0x44_f32 > v101) goto continue_b23;
            v102 = as_f32((uint32_t)v_shuffle64x2(v100, v100, 1, 2));
            if (v13->f0x48_f32 > v102 || as_f32((uint32_t)v100) > v13->f0x50_f32 || v101 > v13->f0x54_f32 || v102 > v13->f0x58_f32) goto continue_b23;
            v103 = v13->f0x14_32;
            v50 = v13->f0x10_f32;
        } else {
            v103 = (uint128_t)as_u32(v46);
        }
        v104 = f32_sqrt(as_f32((uint32_t)v49));
        v105 = as_f32((uint32_t)v103) - v50;
        if (v105 >= 1e-6f) {
            v106 = (v104 - v50) / v105;
            v107 = ~insert128(v49, (uint32_t)-(int32_t)(v106 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v106)), 0, 32);
        } else {
            v107 = insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) <= v104), 0, 32) & 0x3f800000;
        }
        v108 = v13->f0x20_32;
        if (v108 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(v108, v107,   &v107);
            v12 = *(uint64_u *)&local_238[64];
        }
        v109 = v13->f0x18_f32;
        v110 = f32_fma(as_f32((uint32_t)v107), v13->f0x1c_f32 - v109, v109);
        if (!(v110 > 0.0f)) goto continue_b23;
        v111 = v_fmuladd32x4(v_fsub32x4(v8, v23), v_shuffle32x4((uint128_t)as_u32(v110), (uint128_t)as_u32(v110), 0, 0, 0, 0), v23);
        if ((v13->f0x60_8 & 2) != 0) {
            local_118 = v111;
            sub_143b15d60(((struct s_143b15d60_0 *)(v1)), &local_118);
            v112 = ((struct s_142c20a40_0 *)(*(ptr_u *)&local_1dc[4]));
        } else {
            v113 = v110 * v13->f0x24_f32;
            v114 = a5;
            v112 = ((struct s_142c20a40_0 *)(*(ptr_u *)&local_1dc[4]));
            v115 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1dc[12]));
            v116 = *(ptr_u *)&local_1dc[20];
            local_128 = v111;
            sub_142c4e060(v112, v115, v116, v114, ((uint64_t)(&local_128)), 0, v113);
        }
        v112->f0x9d0_64 = (uint64_t)v13;
        v112->f0x9d8_f32 = v110;
        return;
    continue_b23:
        v11 = v11 + 1;
    } while (v11 != *(uint64_u *)&local_1dc[28]);
    return;
}

void sub_142c4eaa0(struct s_142c4eaa0_0 *a1, uint128_t a2)
{
    void *v1, *v16;
    int32_t v2;
    float v3, v15;
    uint64_t v4, v17, v18;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_1b8[128];
    uint8_t local_138[128];

    v1 = ((char *)((void *)a1)) + 3248;
    if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v1))) == 0) {
        return;
    }
    v2 = a1->f0xcc8_32;
    if (v2 < 1) {
        v3 = 0.0f;
    } else {
        v4 = sub_142c07d60((uint32_t)v2, (uint32_t)((uint32_t)v2 + (uint64_t)a1->f0xcc0_32 - 1));
        v3 = *(float_u *)(a1->f0xcb8_64 + ((int64_t)(int32_t)v4 << 7) + 4);
    }
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[16] = 0x3f800000;
    *(uint64_u *)&local_1b8[24] = 0;
    *(uint64_u *)&local_1b8[40] = 0;
    *(uint64_u *)&local_1b8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_1b8[48] = 0;
    *(uint64_u *)&local_1b8[56] = 0x3f800000;
    *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[96] = v256(0, 0, 0, 0);
    v5 = 0;
    v6 = 0;
    v7 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v3)), 0, 32);
    do {
        if ((uint8_t)sub_142c0bc60(((uint64_t)(v1)), v5, ((struct s_142c0bc60_2 *)(local_1b8)), 0) == 0) goto continue_b11;
        if (__builtin_expect(!!(*(uint32_u *)&local_1b8[116] == 0), 1)) {
            if (*(uint8_t *)&g_149aa2934 != 1) goto continue_b11;
            v8 = *(uint128_t *)&local_1b8[80];
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                v6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            }
            v13 = v_shuffle32x4(v_fmul32x4(v6, v8), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (!(*(float_u *)&g_149aa2938 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) goto continue_b11;
        }
        v7 = v5;
    continue_b11:
        v15 = 0.01f + as_f32((uint32_t)v5);
        v5 = insert128(0x3c23d70a, as_u32(v15), 0, 32);
    } while (as_f32((uint32_t)v7) >= v15);
    v16 = ((char *)((void *)a1)) + 3728;
    if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v16))) != 0) {
        *(uint64_u *)local_138 = 0;
        *(uint64_u *)&local_138[16] = 0x3f800000;
        *(uint64_u *)&local_138[24] = 0;
        *(uint64_u *)&local_138[32] = 0x3f80000000000000;
        *(uint64_u *)&local_138[40] = 0;
        *(uint64_u *)&local_138[48] = 0;
        *(uint64_u *)&local_138[56] = 0x3f800000;
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        (void)((uint8_t)sub_142c0c6a0(((struct s_142c07d80_0 *)(v16)), 0.0f, v7, ((struct s_140167c10_0 *)(local_138))) == 0);
        *(uint32_u *)&local_138[116] = 0;
        v17 = *(uint64_u *)&local_138[120];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    *(uint32_u *)&local_1b8[116] = 0;
    v18 = *(uint64_u *)&local_1b8[120];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    return;
}

float sub_142c4ed80(struct s_142c4eea0_1 *a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142c4ed80_32 *v4;
    float v5, v10, v11, v14, v15;
    uint128_t v6, v7, v8, v9, v12, v13;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (uint32_t)sub_142c4eea0(((struct s_1405a6a00_1 *)(local_58)), a1);
    if (v1 < 1) {
        v2 = 0xbf800000;
    } else {
        v3 = 0;
        v2 = 0xbf800000;
        do {
            v4 = ((struct s_142c4ed80_32 *)(*(ptr_u *)(local_78 + (v3 << 3) + 40)));
            if (v4 == NULL) goto continue_b5;
            v5 = f32_max_x86(as_f32(v2), v4->f0x14_f32);
            if ((v4->f0x60_8 & 4) == 0) {
                v2 = as_u32(v5);
            } else {
                v6 = *(uint128_t *)(((char *)((void *)v4)) + 64);
                v7 = *(uint128_t *)(((char *)((void *)v4)) + 80);
                v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                v12 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                v2 = as_u32(f32_max_x86(f32_max_x86(v5, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14))));
            }
        continue_b5:
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    }
    return as_f32(v2);
}

int32_t sub_142c4eea0(struct s_142c4eea0_0 *a1, struct s_142c4eea0_1 *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v5, v6;
    struct s_142c4eea0_32 *v3;
    uint32_t v7;

    a1->f0x0_64 = 3;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_1415257a0_32 *)(*(ptr_u *)&g_149dc62c0));
        v4 = v3->f0xb8_16;
        v5 = 0;
        v2 = 0;
        do {
            v6 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0xb0_64)), v4, *(uint32_u *)(a2->f0x10_64 + (v5 << 2)))));
            if ((((uint32_t)v2 == 3) | (v6 == 0)) == 0) {
                v7 = v2 + 1;
                a1->f0x4_32 = v7;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v2 << 3) + 8) = v6;
                v2 = v7;
            }
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    return v2;
}

float sub_142c4ef40(struct s_142c4ef40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_142c25720_0 *v1;
    uint32_t v2;
    float v3;
    struct s_142c4ef40_32 *v4;
    uint64_t v5;
    uint8_t v6;
    uint128_t v7;
    struct s_142c0d9e0_1 *v8;
    uint8_t local_31;

    v1 = (struct s_142c25720_0 *)a1->f0x10_64;
    if (!((uint8_t)sub_142c256b0(v1) == 0)) {
        if ((a1->f0x3a8_8 & 8) != 0) {
            return a1->f0x9dc_f32;
        }
        if ((uint32_t)sub_142da4bd0(v1) == 5) {
            v3 = a1->f0x9dc_f32;
            if (v3 >= 0.0f) {
                return v3;
            }
        }
        v4 = (struct s_142c4ef40_32 *)sub_142c256e0(v1);
        if (v4 == NULL) {
            return a1->f0x9dc_f32;
        }
        if ((uint8_t)sub_142c25710(((struct s_142c25710_0 *)(v4))) != 0) {
            v5 = sub_142c45f50(((struct s_142c25710_0 *)(v4)));
            if ((uint8_t)v5 == 0) {
                if (a5 != 0) {
                    v6 = 1;
                } else {
                    v6 = (v4->f0x85_8 & 0x40) >> 6;
                }
                ((void (*)(FD_ANYARGS))sub_142c478a0)(a1, (uint8_t)a2, a3, a4, v6,   &v7);
                goto L_b17;
            }
        }
        local_31 = 0;
        if (v1 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_142c0d9e0_1 *)sub_144336860(v1, ((struct s_144336860_1 *)(&local_31)), 0, 0);
        }
        if ((uint8_t)sub_142c4e020(v4, v8) == 0) {
            v7 = sub_142c45f60(a1, 1);
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_142c4f380)(a1, v8, local_31,   &v7);
        }
    L_b17:
        if (as_f32((uint32_t)v7) >= 0.0f) {
            sub_142c46d50(a1, v7);
        }
        v2 = a1->f0x9dc_32;
    } else {
        v2 = 0xbf800000;
    }
    return as_f32(v2);
}

float sub_142c4f080(struct s_142c4f080_0 *a1)
{
    struct s_142c23090_0 *v1, *v11;
    uint32_t v2, v8;
    struct s_142c4f080_32 *v3;
    float v4, v5, v6, v7, v9, v10;
    struct s_142c4f080_33 *v12;
    struct s_142c23090_1 *v13;
    struct s_142c0d9e0_1 *v14;
    uint128_t v15;
    uint8_t local_59;

    v1 = (struct s_142c23090_0 *)a1->f0x10_64;
    if ((uint8_t)sub_142c256b0(v1) == 0) {
        return -1.0f;
    }
    if (__builtin_expect(!!((a1->f0x3a8_8 & 8) != 0), 0)) {
        v2 = a1->f0x964_32;
    } else {
        v3 = (struct s_142c4f080_32 *)sub_142c256e0(v1);
        if (!(v3 == NULL)) {
            v4 = v3->f0x50_f32;
            if (!(v4 > 0.0f)) {
                return -1.0f;
            }
            if ((uint8_t)sub_142c49e20(a1) == 0) {
                v5 = 1.0f;
            } else {
                v6 = v3->f0x54_f32;
                if (!(v6 > 0.0f)) {
                    v5 = 1.0f;
                } else {
                    v5 = v6 / v3->f0x50_f32;
                    v4 = v6;
                }
            }
            v7 = v5 * *(float_u *)&g_149aa2814;
            v8 = v3->f0x58_32;
            v9 = f32_max_x86(v4, v7);
            v10 = a1->f0x9e4_f32;
            if (v8 == 0) {
                return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v7 - v9, v9);
            }
            v11 = (struct s_142c23090_0 *)a1->f0x10_64;
            if (v11 == NULL) {
                return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v7 - v9, v9);
            }
            v12 = ((struct s_142c22fb0_33 *)(*(ptr_u *)&g_149dc62c0));
            v13 = (struct s_142c23090_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v12->f0xf8_64)), v12->f0x100_16, v8);
            if (v13 == NULL) {
                return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v7 - v9, v9);
            }
            local_59 = 0;
            v14 = (struct s_142c0d9e0_1 *)sub_144336860(v11, ((struct s_144336860_1 *)(&local_59)), 0, 0);
            if ((uint8_t)sub_142c4e020(((struct s_142c4db60_33 *)(v3)), v14) == 0) {
                v15 = sub_142c45f60(a1, 1);
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_142c4f380)(a1, v14, local_59,   &v15);
            }
            v10 = as_f32((uint32_t)sub_142c23090(v11, v13, v15));
            v2 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v7 - v9, v9));
        } else {
            v2 = 0xbf800000;
        }
    }
    return as_f32(v2);
}

int8_t sub_142c4f220(struct s_142c4f220_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v3, *v5, *v7;
    uint128_t v2, v4, v6, v8;
    v256_t v9;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    v1 = ((char *)(a2)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    *(uint128_t *)a3 = 0;
    *(uint32_u *)a4 = 0;
    if (__builtin_expect(!!((a1->f0x3ac_8 & 2) != 0), 1)) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 2640);
        v3 = ((char *)((void *)a1)) + 2624;
        v4 = *(uint128_t *)v3;
        v5 = ((char *)((void *)a1)) + 2608;
        v6 = *(uint128_t *)v5;
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000)) & (v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000)), 31)) & 7) != 0) {
            v7 = ((char *)((void *)a1)) + 2656;
            v8 = *(uint128_t *)v7;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v9 = *(v256_u *)v5;
                *(v256_u *)v1 = *(v256_u *)v3;
                *(v256_u *)a2 = v9;
                *(uint128_t *)a3 = *(uint128_t *)v7;
                *(uint32_u *)a4 = a1->f0x9ec_32;
                return 1;
            }
        }
    }
    return 0;
}

__regs_t sub_142c4f380(struct s_142c4f380_0 *a1, struct s_142c0d9e0_1 *a2, uint8_t a3)
{
    struct s_142c4f380_33 *v1;
    float v2, v3, v12, v13, v36, v43;
    uint128_t v4, v7, v8, v9, v10, v14, v16, v18, v19, v31, v37, v39, v40, v41, v42;
    uint32_t v5, v32, v33, v34;
    uint8_t v6, v20, v21, v23, v24;
    struct s_142c4f380_32 *v11, *v30;
    struct s_142c4f380_34 *v15;
    v256_t v17;
    uint16_t v22;
    struct s_142c4f380_35 *v25;
    uint64_t v26, v27, v38, v44;
    struct s_142c4f380_37 *v28;
    void *v29;
    int32_t v35;
    struct s_1450cb0e0_0 *v45;
    uint128_t local_278;
    uint32_t local_260;
    uint32_t local_25c;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[128];
    uint8_t local_1b8[96];
    uint8_t local_158[4];
    uint8_t local_154[72];
    uint64_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_142c4f380_33 *)sub_142c42350(a1, &local_25c, &local_260);
    v2 = as_f32(local_260);
    v3 = as_f32(local_25c);
    if (__builtin_expect(!!(!(v2 > v3)), 1)) {
        return __regs(  (uint64_t)v1,   0xbf800000);
    }
    ((void (*)(FD_ANYARGS))sub_142c407e0)(a1, &local_258, local_d8, 1.0f, 0, 16,   &v1);
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, &local_278);
    if (a3 != 0) {
        sub_143532e40(local_1b8, *(uint32_u *)(a1->f0x10_64 + 156));
        v4 = *(uint128_t *)local_1b8;
        v5 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        v6 = ~(uint8_t)v5;
        v1 = (struct s_142c4f380_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
        if ((v6 & 7) != 0) {
            local_278 = *(uint128_t *)local_1b8;
        }
    }
    v7 = v_fsub32x4(local_258, local_278);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v10) > v2 * v2) {
        return __regs(  (uint64_t)v1,   0xbf800000);
    }
    v11 = (struct s_142c4f380_32 *)a1->f0x10_64;
    v12 = v2 - v3;
    v13 = (f32_sqrt(as_f32((uint32_t)v10)) - v3) / v12;
    v14 = insert128(v10, as_u32(v13), 0, 32);
    v1 = (struct s_142c4f380_33 *)sub_142c256e0(v11);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v14);
    }
    if ((v1->f0x85_8 & 2) == 0) {
        return __regs(  (uint64_t)v1,   v14);
    }
    v15 = (struct s_142c4f380_34 *)sub_142c424e0(v11, __noarg);
    if (v15 == NULL) {
        return __regs(  (uint64_t)v15,   v14);
    }
    ((void (*)(FD_ANYARGS))sub_142c0e850)(0,   &v16);
    sub_143b101d0(((struct s_143b101d0_0 *)(local_1b8)), 1, v16);
    sub_142c424f0(a1, ((struct s_142c43ae0_0 *)(local_238)), 0.0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0);
    v17 = *(v256_u *)local_238;
    *(v256_u *)&local_1b8[48] = *(v256_u *)&local_238[32];
    *(v256_u *)&local_1b8[16] = v17;
    v18 = local_278;
    *(uint128_t *)&local_1b8[80] = v18;
    sub_142c42ca0(v1, v15, local_158, local_154);
    *(float_u *)&local_154[4] = v13;
    ((__regs_t (*)(FD_ANYARGS))sub_142c42dc0)(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, 1, 0, 1,   &v19);
    *(uint32_u *)&local_154[68] = v19;
    sub_142c42fc0(a1, ((struct s_14001b8c0_0 *)(local_238)), v15);
    *(uint128_t *)&local_154[12] = *(uint128_t *)local_238;
    v20 = *(uint8_t *)local_1b8;
    v21 = v20 | 2;
    *(uint8_t *)local_1b8 = v21;
    v22 = v1->f0x84_32;
    if (((uint8_t)v22 & 0x10) != 0) {
        v23 = v21;
    } else {
        v24 = v20 | 6;
        *(uint8_t *)local_1b8 = v24;
        v23 = v24;
    }
    if (((uint8_t)v22 & 8) != 0) {
        *(uint128_t *)&local_154[28] = *(uint128_t *)(((char *)((void *)v1)) + 48);
        *(uint128_t *)&local_154[44] = *(uint128_t *)(((char *)((void *)v1)) + 64);
    }
    if ((v22 >> 12) & 1) {
        v25 = (struct s_142c4f380_35 *)v15->f0x38_64;
        if (v25 != NULL) {
            *(uint8_t *)local_1b8 = v23 | 8;
            v26 = *(uint64_u *)(v25->f0x8_64 + 48) & 0xffffffdfffffe1ff;
            *(uint64_u *)&local_154[60] = v26;
        }
    } else {
        *(uint8_t *)local_1b8 = v23 | 8;
        v27 = 0;
        *(uint64_u *)&local_154[60] = v27;
    }
    sub_143b10a00(v15, ((struct s_143b10a00_1 *)(local_1b8)));
    v28 = (struct s_142c4f380_37 *)sub_144eea0c0(v15->f0x9c_32);
    if (v28 != NULL) {
        *(uint64_u *)local_238 = 0;
        v29 = ((char *)((void *)v28)) + 3248;
        *(uint64_u *)&local_238[16] = 0x3f800000;
        *(uint64_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[32] = 0x3f80000000000000;
        *(uint64_u *)&local_238[40] = 0;
        *(uint64_u *)&local_238[48] = 0;
        *(uint64_u *)&local_238[56] = 0x3f800000;
        *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
        v30 = (struct s_142c4f380_32 *)a1->f0x10_64;
        v31 = sub_144337100(((struct s_140096250_33 *)(sub_142c405a0(v30, 1))), v30);
        v32 = v1->f0x68_32;
        v33 = v1->f0x60_32;
        v34 = v1->f0x64_32;
        v35 = v28->f0xcc8_32;
        v36 = f32_max_x86(as_f32((uint32_t)v31), 0.0f);
        if (v35 < 1) {
            v37 = 0;
        } else {
            v38 = sub_142c07d60((uint32_t)v35, (uint32_t)((uint32_t)v35 + (uint64_t)v28->f0xcc0_32 - 1));
            v37 = *(uint32_u *)(v28->f0xcb8_64 + ((int64_t)(int32_t)v38 << 7) + 4);
        }
        local_e8 = *(uint128_t *)&local_1b8[80];
        v28 = (struct s_142c4f380_37 *)sub_142c0d010(((struct s_142c0d010_0 *)(v29)), ((uint64_t)(&local_e8)), a2, v37, ((uint64_t)(&local_248)), v33, v34, v32, ((uint64_t)(local_238)), 0, v36);
        if ((uint8_t)(uint64_t)v28 != 0) {
            v39 = v_fsub32x4(local_258, local_248);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = (f32_sqrt(as_f32((uint32_t)v42)) - v3) / v12;
            v14 = ~insert128(v42, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v43)), 0, 32);
        }
        *(uint32_u *)&local_238[116] = 0;
        v44 = *(uint64_u *)&local_238[120];
        if (v44 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v44,   &v28);
        }
    }
    v45 = (struct s_1450cb0e0_0 *)local_108;
    if (v45 == NULL) {
        return __regs(  (uint64_t)v28,   v14);
    }
    v1 = (struct s_142c4f380_33 *)sub_1450cb0e0(v45, &local_108);
    return __regs(  (uint64_t)v1,   v14);
}

uint64_t sub_142c4f8f0(struct s_142c4f8f0_0 *a1)
{
    struct s_142dae610_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142dae610_0 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            return ((uint64_t)(sub_142dae610(v1)));
        }
    }
    return 0;
}

uint64_t sub_142c4f920(struct s_142c4f920_0 *a1, struct s_142c4f920_1 *a2, uint32_t a3, struct s_144315dd0_0 *a4)
{
    uint16_t v1;
    void *v2, *v6, *v8;
    uint64_t v3, v4, v5;
    uint32_t v7;
    uint32_t local_28;
    uint32_t local_24;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x20_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x18_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a3 ? v5 : ~v5 + v3;
        v4 = v7 < a3 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || *(uint32_u *)v4 != a3) {
        return 0;
    }
    local_28 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)(v4 + 8);
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_28 = 0;
    }
    sub_142c276d0(&local_24, a4, ((struct s_140609a20_1 *)(v8)), sub_144315dd0(a4, -1.0f, 0, 0, 1, 0, 0, ((uint64_t)(&local_28))));
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x140_64)), a1->f0x148_16, local_24)));
}

int32_t sub_142c4fa60(struct class_146345ef0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    struct s_14529f360_0 *v3;

    v1 = a1->f0x760_32;
    if ((uint8_t)sub_1451565c0(v1, a1->f0x778_32) == 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0x6fc_32 = v2;
        return v2;
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        sub_1419f18e0(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1824)));
        v4 = a1->f0x760_32;
    }
    if (v4 != -1) {
        a1->f0x760_32 = 0xffffffff;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0x6fc_32 = v2;
    return v2;
}

int32_t sub_142c4fad0(struct s_142c4fad0_0 *a1)
{
    uint64_t v1;
    struct s_142c25710_0 *v2;
    uint128_t v3, v4;

    v1 = sub_142c450d0(a1);
    v2 = (struct s_142c25710_0 *)sub_142c256e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v2 == NULL) {
        v3 = 0x3f800000;
        if ((uint8_t)v1 != 0) {
            v4 = 0x3dcccccd;
        } else {
            v4 = 0x3e800000;
        }
        return sub_142c504d0(((uint64_t)(a1)), v4, v3);
    }
    if ((uint8_t)sub_142c25710(v2) == 0) {
        v3 = 0x3f800000;
    } else if ((uint8_t)sub_142c45f50(v2) != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0xbf800000;
    }
    if ((uint8_t)v1 != 0) {
        v4 = 0x3dcccccd;
    } else {
        v4 = 0x3e800000;
    }
    return sub_142c504d0(((uint64_t)(a1)), v4, v3);
}

int8_t sub_142c4fb60(struct s_142c4fb60_0 *a1)
{
    struct s_142c25710_0 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_142c4fb60_32 *v4;

    v1 = (struct s_142c25710_0 *)sub_142c256e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142c25710(v1) == 0) {
        return 0;
    }
    v2 = sub_142c45f50(v1);
    v3 = 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if (a1->f0x9dc_f32 >= 0.0f) {
        return v3;
    }
    v4 = (struct s_142c4fb60_32 *)a1->f0x968_64;
    if (v4 != NULL && v4->f0x101_8 != 0) {
        return v3;
    }
    return 0;
}

void sub_142c4fbd0(struct class_146345ef0 *a1)
{
    struct s_142c4fbd0_32 *v1;
    void *v2;

    a1->f0x914_32 = 0;
    a1->f0x920_32 = 0;
    a1->f0x93c_32 = 0;
    a1->f0x92c_64 = 0;
    a1->f0x950_64 = 0;
    a1->f0x958_32 = 0xbf800000;
    v1 = (struct s_142c4fbd0_32 *)sub_142c432e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        a1->f0x954_32 = v1->f0x18_32;
    }
    v2 = ((char *)((void *)a1)) + 2432;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        *(uint128_t *)v2 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 2448) = 0;
    sub_142c50440(a1);
    a1->f0x6f4_32 = 0;
    a1->f0x9e4_32 = 0x3f800000;
    return;
}

void sub_142c4fc70(struct class_146345ef0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v6;
    struct s_142c20440_0 *v4;
    struct s_142c20440_0 *v8;

    v1 = a1->f0x834_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct class_146348090 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 2104)));
            if (v4 != NULL) {
                sub_142c20440(v4);
                v3 = a1->f0x834_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a2 == 0) {
        return;
    }
    v5 = a1->f0x87c_32;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = ((struct class_146348090 *)(*(ptr_u *)(((char *)((void *)a1)) + (v6 << 3) + 2176)));
        if (v8 != NULL) {
            sub_142c20440(v8);
            v7 = a1->f0x87c_32;
        }
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

void sub_142c4fcf0(struct class_146345ef0 *a1)
{
    struct s_142c4fcf0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[16];
    uint8_t local_498[106];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = (struct s_142c4fcf0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_144f99170(v1->f0x9c_32) == 0) {
        return;
    }
    sub_142c407e0(((struct s_142c20a40_0 *)(a1)), local_4a8, &local_4d8, 1.0f, 0, 16);
    local_4b8 = local_4d8;
    sub_140316b40(((struct s_140316b40_0 *)(local_498)), 0, 0, &local_4b8, 0, 3, 0, 0);
    v2 = *(uint8_t *)&g_149aa2844;
    *(uint32_u *)&local_498[80] = 0xd698e8e8;
    *(uint16_u *)&local_498[96] = 515;
    *(uint8_t *)&local_498[98] = 2;
    if (v2 == 1) {
        *(uint16_u *)&local_498[104] = 514;
        ((void (*)(FD_ANYARGS))sub_1451621d0)(local_498, 1, 0);
    }
    if (*(uint8_t *)&g_149aa2845 == 1) {
        *(uint16_u *)&local_498[102] = 514;
        ((void (*)(FD_ANYARGS))sub_1451621c0)(local_498, 1, 0);
    }
    if (*(uint8_t *)&g_149aa2846 == 1) {
        *(uint16_u *)&local_498[100] = 770;
        ((void (*)(FD_ANYARGS))sub_14507a110)(local_498, 1, 0);
    }
    *(uint16_u *)&local_498[84] = 0xffff;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    v3 = *(uint32_u *)&g_149aa2840;
    if (v3 != 0) {
        *(uint32_u *)&local_428[144] = v3;
    }
    local_4c8 = local_4d8;
    ((int32_t (*)(FD_ANYARGS))sub_145338810)(local_428, &local_4c8, 0);
    sub_14177a140(((struct s_140762e30_33 *)(local_428)), ((struct s_1400df830_33 *)(local_498)));
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 146, *(uint32_u *)&g_149aa284c, ((uint64_t)(local_428)), 1, 1);
    sub_1452a2530(v1, ((char *)((void *)a1)) + 1784, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

void sub_142c4fec0(struct class_146345ef0 *a1)
{
    struct s_142c4fec0_32 *v1;
    uint32_t v2, v6, v13, v24, v39;
    struct s_1405c5f30_0 *v3;
    void *v4, *v41, *v42, *v43;
    uint8_t v5;
    uint64_t v7, v14, v30, v31, v34, v35, v36, v37, v40, v45;
    uint128_t v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v25, v28;
    float v22, v26, v27, v29;
    struct s_142c4fec0_33 *v23;
    struct class_1465c1168 *v32;
    struct s_142c4fec0_34 *v33;
    bool v38;
    v256_t v44;
    uint128_t local_658;
    uint8_t local_648[20];
    uint8_t local_628[724];
    uint8_t local_2e8[20];
    uint8_t local_2c8[164];
    uint8_t local_218[84];
    uint8_t local_1b8[180];
    uint8_t local_f8[144];

    v1 = (struct s_142c4fec0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1405c5f30_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 1824;
    v5 = (uint8_t)sub_140d49890(v3, ((struct class_1461bf888 *)(v4)));
    if (__builtin_expect(!!(v5 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1404cb630(v3) != 0), 0)) {
            if ((uint8_t)sub_140fe2040(v3, 25) == 0) {
                v6 = v2;
                v7 = v6;
                sub_142c4fa60(a1, v7); return;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) != 0), 1)) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            sub_142f8e380(local_648, ((struct class_1462e6510 *)(v1)));
            v8 = *(uint128_t *)local_648;
            v9 = v_fmul32x4(v8, v8);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 1e-6f) {
                v7 = v1->f0x9c_32;
                sub_142c4fa60(a1, v7); return;
            }
        }
        sub_141083330(local_648, v1, 1);
        v10 = *(uint128_t *)local_648;
        v11 = v_fmul32x4(v10, v10);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1e-6f) {
            v7 = v1->f0x9c_32;
            sub_142c4fa60(a1, v7); return;
        }
    }
    v12 = sub_14430fa60(v1, 0);
    v13 = v1->f0x9c_32;
    v14 = ((uint64_t)(sub_144d9f7c0(v13)));
    if (v14 == 0) {
        v15 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
        v21 = v_fmul32x4(v20, v15);
        v22 = as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v15), v20, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v21, v21, 1, 1, 3, 3))));
    } else {
        v23 = (struct s_142c4fec0_33 *)sub_144ecfea0(((void *)(v14)));
        local_658 = *(uint128_t *)v23;
        v24 = v23->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_658, v24, 1,   &v25);
        v22 = as_f32((uint32_t)v25);
    }
    v26 = as_f32((uint32_t)v12) - v22;
    v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v28 = fmodf(v27 + v26, 6.2831855f);
    v29 = as_f32((uint32_t)v28) - v27;
    if (*(float_u *)&g_149aa283c > as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v6 = v13;
        v7 = v6;
        sub_142c4fa60(a1, v7); return;
    }
    if (v5 == 0) {
        v30 = sub_144dc06d0(a1->f0x6fc_32, *(uint32_u *)&g_14abbef40);
        if ((uint32_t)v30 < *(uint32_u *)&g_149aa2838) {
            return;
        }
        *(ptr_u *)local_2e8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_2c8)));
        *(ptr_u *)local_2e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_2e8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_2c8)));
        v31 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_2c8[112] = 0;
        *(uint64_u *)&local_2c8[136] = v31;
        *(uint64_u *)&local_2c8[120] = 0;
        *(uint32_u *)&local_2c8[160] = 0xbf800000;
        *(uint32_u *)&local_2c8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_2e8)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_2e8)), v12);
        sub_14087ac80(((struct class_1466e16d8 *)(local_2e8)), 1);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_218))->ctor(((struct s_140003340_34 *)(local_2e8)), 0xffffffff);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_648))->ctor_3();
        v32 = ((struct class_1465c1168 *)(*(ptr_u *)&local_628[40]));
        if (v32 != NULL) {
            v32->vt->vf0_deleting_dtor(v32, 1);
            *(uint64_u *)&local_628[40] = 0;
        }
        if (*(uint32_u *)&local_628[720] != 2) {
            *(uint32_u *)&local_628[720] = 2;
        }
        v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v34 = v33->f0x20_64;
        for (;;) {
            if ((uint32_t)v34 == 0xfffffe) break;
            v35 = (uint64_t)(uint32_t)v34 << 2;
            v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0xffffff) | (v34 & 0xffffffff00000000);
            v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
            v38 = v34 == v37;
            if (v34 == v37) {
                v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
                v40 = v33->f0x28_64 + v35;
                *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
                v41 = (void *)v33->f0x0_64;
                if (v41 == NULL) break;
                v42 = ((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34;
                if (v33->f0x18_64 != 0) {
                    sub_14004c030(v33, v42);
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v42))->ctor();
                *(ptr_u *)v42 = (void *)&g_1466dffe0;
                *(uint128_t *)(((char *)(v42)) + 48) = *(uint128_t *)&local_218[48];
                v43 = ((char *)(v42)) + 64;
                *(ptr_u *)v43 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v42)) + 80) = *(uint32_u *)&local_218[80];
                sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v42)) + 96)), ((struct s_1411e4d50_1 *)(local_1b8)));
                v44 = *(v256_u *)&local_1b8[132];
                *(v256_u *)(((char *)(v42)) + 208) = *(v256_u *)&local_1b8[112];
                *(v256_u *)(((char *)(v42)) + 228) = v44;
                *(ptr_u *)v43 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v42)) + 272) = *(uint32_u *)&local_1b8[176];
                if (*(uint64_u *)&local_628[40] != (uint64_t)v42) {
                    *(ptr_u *)&local_628[40] = v42;
                    *(uint8_t *)&local_628[48] = 0;
                }
                sub_140f20540(v3, ((struct class_1461bf888 *)(local_f8)), ((struct class_14641c458 *)(local_648)));
                sub_140f20b70(((struct class_1461bf888 *)(v4)), ((struct class_1461bf888 *)(local_f8)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_648))->dtor();
                return;
            }
            v34 = v38 ? v34 : v37;
        }
        __trap("bp");
    }
    *(ptr_u *)local_648 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_628)));
    *(ptr_u *)local_648 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_648[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_628)));
    v45 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_628[112] = 0;
    *(uint64_u *)&local_628[136] = v45;
    *(uint64_u *)&local_628[120] = 0;
    *(uint32_u *)&local_628[160] = 0xbf800000;
    *(uint32_u *)&local_628[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_648)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_648)), v12);
    sub_14087ac80(((struct class_1466e16d8 *)(local_648)), 0);
    sub_1405c5f30(v3, ((struct s_140003340_34 *)(local_648)), ((struct class_1461bf888 *)(v4)));
    return;
}

int8_t class_1466dffe0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x8d94c7a6) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_1466dffe0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8d94c7a6;
    return a2;
}

void sub_142c50440(struct class_146345ef0 *a1)
{
    uint64_t v1;

    *(uint64_u *)(((char *)((void *)a1)) + 2544) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2552) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2560) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2568) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2576) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2584) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2592) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2608) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2616) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2624) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2632) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2640) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2648) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2656) = 0;
    a1->f0x9e8_64 = 0;
    v1 = a1->f0x3a8_64;
    if ((v1 >> 33) & 1) {
        a1->f0x3a8_64 = v1 & 0xfffffffdffffffff;
    }
    return;
}

int32_t sub_142c504d0(uint64_t a1, float a2, float a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v16, v20;
    struct s_142c45f50_0 *v7;
    float v11, v12, v13, v14, v15, v17, v18, v19, v21;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(a1 + 936) & 0x20) == 0) {
        return v1;
    }
    if (0.0f > a2 && 0.0f > a3) {
        return v1;
    }
    sub_144ff9ef0(((struct class_1464029b0 *)(a1 + 336)), &local_98, 0);
    sub_144ff9ef0(((struct class_1464029b0 *)(a1 + 1488)), &local_a8, 0);
    local_c8 = 0;
    local_b8 = 0;
    sub_142c407e0(((struct s_142c20a40_0 *)(a1)), &local_c8, &local_b8, 1.0f, 0, 0);
    if (__builtin_expect(!!(!(a3 >= 0.0f)), 0)) {
        v2 = a1;
    } else {
        v3 = local_98;
        v4 = v_fsub32x4(v3, local_a8);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > a3 * a3)), 0)) {
            v2 = a1;
        } else {
            v7 = (struct s_142c45f50_0 *)sub_142c256e0(((struct s_1400016d0_33 *)(*(uint64_u *)(a1 + 16))));
            if (v7 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_142c45f50(v7) == 0) {
                return 0;
            }
            v8 = v_fsub32x4(local_c8, v3);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            sub_142c42350(((struct s_142c20a40_0 *)(a1)), &local_d0, &local_d8);
            v11 = as_f32(local_d0);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            if (v11 * v11 >= v12) {
                v2 = (uint64_t)&local_d0;
            } else {
                v13 = as_f32(local_d8);
                if (!(v12 >= v13 * v13)) {
                    return 0;
                }
                v2 = (uint64_t)&local_d0;
            }
        }
    }
    v1 = (v2 & 0xffffffffffffff00) | 1;
    if (a2 >= 0.0f) {
        local_78 = v_fsub32x4(local_b8, local_c8);
        sub_144317620(&local_78, &local_d0, &local_d8);
        sub_142c407e0(((struct s_142c20a40_0 *)(a1)), &local_c8, &local_b8, 1.0f, 0, 16);
        local_88 = v_fsub32x4(local_b8, local_c8);
        sub_144317620(&local_88, &local_cc, &local_d4);
        v14 = as_f32(local_cc) - as_f32(local_d0);
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        if (as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a2) {
            v1 = 0;
        } else {
            v18 = as_f32(local_d4) - as_f32(local_d8);
            v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v20 = fmodf(v19 + v18, 6.2831855f);
            v21 = as_f32((uint32_t)v20) - v19;
            if (as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a2) {
                v1 = 0;
            }
        }
    }
    return v1;
}

__regs_t sub_142c507b0(struct class_146345ef0 *a1)
{
    uint128_t xmm0;
    void *rax;
    struct s_142c507b0_32 *v1;
    struct s_142c507b0_33 *v2;
    struct s_142c507b0_34 *v3;
    int16_t v4;

    if ((a1->f0x3a9_8 & 0x40) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = (struct s_142c507b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = (struct s_142c507b0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142c507b0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x668_64)), 280);
        if (v3 != NULL) {
            if ((uint8_t)sub_141558e00(v1) != 0) {
                rax = (void *)((int8_t (*)(FD_ANYARGS))sub_144325db0)(v1,   &xmm0);
                if ((uint8_t)(uint64_t)rax == 0) {
                    return __regs(  (uint64_t)rax,   xmm0);
                }
            }
            v4 = v3->f0xd2_16;
            if (((uint32_t)v4 & 0x1fc) == 0) {
                rax = (void *)(uint64_t)v4;
                return __regs(  (uint64_t)rax,   xmm0);
            }
            rax = (void *)((int8_t (*)(FD_ANYARGS))sub_142c513e0)(a1,   &xmm0);
            if ((uint8_t)(uint64_t)rax == 0) {
                return __regs(  (uint64_t)rax,   xmm0);
            }
            rax = (void *)a1->f0x3a8_64;
            if (((uint64_t)rax >> 14) & 1) {
                return __regs(  (uint64_t)rax,   xmm0);
            }
            rax = (void *)((uint64_t)rax | 0x4000);
            a1->f0x3a8_64 = (uint64_t)rax;
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    rax = (void *)((int8_t (*)(FD_ANYARGS))sub_142c513e0)(a1,   &xmm0);
    if (__builtin_expect(!!((uint8_t)(uint64_t)rax != 0), 0)) {
        rax = (void *)sub_144d9f7c0(v1->f0x9c_32);
        if (rax != NULL) {
            return __tailcall(sub_1402651e0(((struct s_140030170_0 *)(((char *)(rax)) + 8144))));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

int8_t sub_142c50890(struct s_142c25720_0 *a1)
{
    struct s_142c50890_32 *v1;
    uint8_t v2;

    v1 = (struct s_142c50890_32 *)sub_142c403e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x4d_8 & 0x40) >> 6;
    }
    return v2;
}

int8_t sub_142c508b0(struct class_146345ef0 *a1)
{
    struct s_142c508b0_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    struct s_142c508b0_33 *v4;
    struct s_1431fdf10_0 *v5;
    uint64_t v6;
    uint128_t v7, v8, v9, v11;
    float v10;

    if ((uint8_t)sub_1451565c0(a1->f0x3f8_32, a1->f0x410_32) == 0 || (a1->f0x3a9_8 & 0x40) == 0) {
        return 0;
    }
    v1 = (struct s_142c508b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d49890(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 952))) == 0) {
        return 0;
    }
    v4 = (struct s_142c508b0_33 *)sub_144d9f7c0(v2);
    if (v4 != NULL) {
        v5 = (struct s_1431fdf10_0 *)v4->f0x63c0_64;
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_1431fdf10(v5)));
            if (v6 == 0) {
                v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v9 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7), *(uint128_u *)(((char *)((void *)a1)) + 1152));
                v10 = *(float_u *)&g_149aa27d4;
                v11 = v_fmul32x4(v9, v9);
                return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v10 * v10);
            }
        }
    }
    return 0;
}

void sub_142c50980(struct class_146345ef0 *a1)
{
    struct s_142c50980_32 *v1;
    struct s_142c50980_33 *v2;
    struct s_1431fdd70_0 *v3;
    struct s_142c4f920_1 *v4;
    struct s_142c50980_34 *v5, *v6;
    uint64_t v7, v10, v12;
    struct class_1463d35c0 *v8;
    uint128_t v9;
    uint32_t v11, v14;
    struct s_142c50980_35 *v13;
    uint8_t local_d8[120];
    uint8_t local_50[32];

    v1 = (struct s_142c50980_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c50980_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1431fdd70_0 *)v2->f0x63c0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142c4f920_1 *)sub_142c4f8f0(v1);
    v5 = (struct s_142c50980_34 *)sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v4, 0x16d1b841, v1);
    if (((v4 == NULL) | ((uint8_t)sub_144325ce0(v1) ^ 1)) == 0) {
        v6 = (struct s_142c50980_34 *)sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v4, 0x50989b05, v1);
        v5 = v6 != NULL ? v6 : v5;
    }
    if (v5 == NULL) {
        return;
    }
    *(uint32_u *)local_d8 = 1;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[16] = 0xbf80000000000000;
    *(uint32_u *)&local_d8[24] = 1;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[48] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_d8[56] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_d8[64] = 0;
    *(uint32_u *)&local_d8[72] = 0xbf800000;
    *(uint64_u *)&local_d8[104] = 0;
    *(uint32_u *)&local_d8[92] = 0;
    *(uint128_u *)&local_d8[76] = 0;
    v7 = VCALL(v5, 2)(v5, 0xdb7d3b5f);
    v8 = (struct class_1463d35c0 *)sub_144f97130(24);
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        ((struct class_1463d3650 *)((struct class_1463d3650 *)v8))->ctor();
        v8->f0x8_32 = v5->f0x7c_32;
        v8->f0xc_32 = v5->f0x78_32;
        v8->f0x10_32 = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), 0, ((uint64_t)(sub_142c50bf0)), 0, 0);
        *(ptr_u *)&local_50[24] = (void *)sub_140644000;
        v9 = *(uint128_u *)local_50;
        *(uint64_u *)&local_d8[104] = *(uint64_u *)&local_50[16];
        v10 = *(uint64_u *)&local_50[24];
        *(uint128_u *)&local_d8[88] = v9;
        *(uint64_u *)&local_d8[112] = v10;
    } else {
        if (v8 != NULL) {
            ((struct class_1463d35c0 *)(v8))->ctor();
        }
        v8->f0x10_64 = VCALL(v5, 8)(v5, v1);
        v8->f0x8_64 = 0;
    }
    *(uint32_u *)local_d8 = 1;
    *(ptr_u *)&local_d8[8] = v8;
    v11 = v5->f0x58_32;
    *(uint32_u *)&local_d8[16] = v11 != 0 ? v11 : 0xebc19180;
    *(uint32_u *)&local_d8[24] = 1;
    *(uint128_t *)&local_d8[48] = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    sub_142c50cf0(a1, ((struct s_142c50cf0_1 *)(local_d8)), ((struct s_140210970_34 *)(v5)));
    sub_1431fdd70(v3, ((struct s_1431fdd70_1 *)(local_d8)));
    a1->f0x448_32 = v5->f0x5c_32;
    v12 = a1->f0x3a8_64;
    if (!((v12 >> 13) & 1)) {
        a1->f0x3a8_64 = v12 | 0x2000;
    }
    v13 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_d8[80]));
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    return;
}

void sub_142c50bf0(struct s_142c50bf0_0 *a1, struct s_142c50bf0_1 *a2)
{
    struct s_142dae610_0 *v1;
    struct s_142c4f920_1 *v2;
    struct s_1443220e0_1 *v3, *v4;
    uint64_t v5, v6, v7;
    uint8_t local_38[16];

    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x50_64)), 0xf0b427b6, 1);
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142dae610_0 *)sub_14520f7a0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c4f920_1 *)sub_142dae610(v1);
    v3 = (struct s_1443220e0_1 *)sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v2, 0x16d1b841, a2);
    if ((uint8_t)sub_144325ce0(a2) != 0) {
        v4 = (struct s_1443220e0_1 *)sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v2, 0x50989b05, a2);
        v3 = v4 != NULL ? v4 : v3;
    }
    *(uint128_t *)local_38 = 0;
    sub_1443220e0(a2, v3, ((struct s_140003fc0_0 *)(local_38)));
    if (*(uint32_u *)&local_38[4] != 0) {
        v5 = 0;
        do {
            v6 = *(uint64_u *)&local_38[8] + (v5 << 3);
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), *(uint32_u *)v6, *(uint32_u *)(v6 + 4));
            v5 = v5 + 1;
        } while (v5 < *(uint32_u *)&local_38[4]);
    }
    *(uint32_u *)&local_38[4] = 0;
    v7 = *(uint64_u *)&local_38[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return;
}

void sub_142c50cf0(struct class_146345ef0 *a1, struct s_142c50cf0_1 *a2, struct s_142c50cf0_2 *a3)
{
    void *v1, *v4, *v12, *v18, *v26, *v34, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v53, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66,
        *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85,
        *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111;
    struct s_140a319b0_0 *v2;
    uint32_t v3, v5, v6, v7, v13, v15, v17, v19, v20, v21, v27, v28, v32, v33, v35, v74, v93;
    uint64_t v8, v9, v10, v11, v22, v23, v24, v25, v36, v37, v54, v55, v56, v75, v76, v94, v95;
    struct s_142fac600_0 *v14;
    bool v16, v29;
    struct s_142c50cf0_32 *v30, *v31;
    uint8_t local_88[16];
    uint8_t local_78[32];

    if ((a3->f0x2d_8 & 0x40) != 0) {
        return;
    }
    v1 = (void *)sub_142c513a0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a319b0_0 *)a1->f0x10_64;
    *(uint128_t *)local_78 = 0;
    sub_14431e810(v2, ((struct s_140003fc0_0 *)(local_78)), 1);
    *(uint128_t *)local_88 = 0;
    sub_14431dca0(v2, ((struct s_140003fc0_0 *)(local_88)));
    if (__builtin_expect(!!((*(uint32_u *)&local_88[4] | *(uint32_u *)&local_78[4]) != 0), 0)) {
        v3 = *(uint32_u *)local_78;
        v4 = *(ptr_u *)&local_78[8];
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        *(uint64_u *)&local_78[24] = v3;
        v8 = (uint64_t)(v3 & 0xfffffff) * 272;
        v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
        if (v9 != v8) {
            v10 = v8 + 16;
            v11 = v9 + 16;
            do {
                v12 = ((char *)(v4)) + v11;
                v13 = *(uint32_u *)v12;
                if (v13 != 0) {
                    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v12)) + 8)));
                    if (v14 != NULL) {
                        sub_141317e40(v1, v14, v13);
                    }
                }
                if (v6 == v5) {
                    v15 = v5;
                    goto continue_b96;
                }
                v15 = v6 + 1;
                for (;;) {
                    v16 = v15 == v5;
                    if (v15 >= v5) {
                        if (v16) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) goto continue_b96;
                    v15 = v15 + 1;
                }
                v15 = v5;
            continue_b96:
                v11 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
                v6 = v15;
            } while (v11 != v10);
        }
        if ((int8_t)a3->f0x2d_8 >= 0) {
            v17 = *(uint32_u *)local_88;
            v18 = *(ptr_u *)&local_88[8];
            v19 = v17 << 4;
            if (v19 == 0) {
                v20 = 0;
            } else {
                v20 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v20 >> 4) * 1040 + (v20 & 0xf)))) break;
                    v21 = v20 + 1;
                    if (v19 == v21) {
                        v20 = v19;
                        break;
                    }
                    v20 = v21;
                }
            }
            v22 = (uint64_t)(v17 & 0xfffffff) * 1040;
            v23 = (uint64_t)(v20 >> 4) * 1040 + ((v20 & 0xf) << 6);
            if (v23 != v22) {
                v24 = v22 + 16;
                v25 = v23 + 16;
                do {
                    v26 = ((char *)(v18)) + v25;
                    v27 = *(uint32_u *)v26;
                    if (v27 != 0) {
                        sub_14431f200(((struct s_1401ef860_0 *)(*(uint64_u *)v1)), v27, ((char *)(v26)) + 16);
                    }
                    if (v20 == v19) {
                        v28 = v19;
                        goto continue_b116;
                    }
                    v28 = v20 + 1;
                    for (;;) {
                        v29 = v28 == v19;
                        if (v28 >= v19) {
                            if (v29) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v28 >> 4) * 1040 + (v28 & 0xf)))) goto continue_b116;
                        v28 = v28 + 1;
                    }
                    v28 = v19;
                continue_b116:
                    v25 = (uint64_t)(v28 >> 4) * 1040 + ((v28 & 0xf) << 6) + 16;
                    v20 = v28;
                } while (v25 != v24);
            }
        }
        v30 = ((struct s_1400189b0_35 *)(*(ptr_u *)v1));
        v31 = (struct s_142c50cf0_32 *)a2->f0x50_64;
        if (v31 != v30) {
            if (v30 != NULL) {
                v32 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
                v31 = (struct s_142c50cf0_32 *)a2->f0x50_64;
            }
            if (v31 != NULL) {
                v33 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                if (v33 == 1) {
                    VCALL(v31, 0)(v31, 1);
                }
            }
            a2->f0x50_64 = (uint64_t)v30;
        }
        v34 = *(ptr_u *)&local_88[8];
        v35 = *(uint32_u *)local_88;
        if (v35 != 0) {
            v36 = (uint64_t)v35 * 1040;
            v37 = 0;
            do {
                v38 = ((char *)(v34)) + v37;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = ((char *)(v38)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = ((char *)(v38)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = ((char *)(v38)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = ((char *)(v38)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = ((char *)(v38)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = ((char *)(v38)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = ((char *)(v38)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = ((char *)(v38)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = ((char *)(v38)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v38)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = ((char *)(v38)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = ((char *)(v38)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v38)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = ((char *)(v38)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = ((char *)(v38)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v37 = v37 + 1040;
            } while (v36 != v37);
        }
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        v54 = *(uint64_u *)&local_78[24];
        if (v54 != 0) {
            v55 = v54 * 272;
            v56 = 0;
            do {
                v57 = ((char *)(v4)) + v56;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = ((char *)(v57)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = ((char *)(v57)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = ((char *)(v57)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = ((char *)(v57)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = ((char *)(v57)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = ((char *)(v57)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = ((char *)(v57)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = ((char *)(v57)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = ((char *)(v57)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = ((char *)(v57)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = ((char *)(v57)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = ((char *)(v57)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = ((char *)(v57)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = ((char *)(v57)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = ((char *)(v57)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v56 = v56 + 272;
            } while (v55 != v56);
        }
        if (v4 == NULL) {
            return;
        }
    } else {
        v73 = *(ptr_u *)&local_88[8];
        v74 = *(uint32_u *)local_88;
        if (v74 != 0) {
            v75 = (uint64_t)v74 * 1040;
            v76 = 0;
            do {
                v77 = ((char *)(v73)) + v76;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = ((char *)(v77)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = ((char *)(v77)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = ((char *)(v77)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = ((char *)(v77)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = ((char *)(v77)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = ((char *)(v77)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = ((char *)(v77)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = ((char *)(v77)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = ((char *)(v77)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = ((char *)(v77)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = ((char *)(v77)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = ((char *)(v77)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = ((char *)(v77)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = ((char *)(v77)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = ((char *)(v77)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v76 = v76 + 1040;
            } while (v75 != v76);
        }
        if (v73 != NULL) {
            sub_144d9c130(((uint64_t)(v73)));
        }
        v4 = *(ptr_u *)&local_78[8];
        v93 = *(uint32_u *)local_78;
        if (v93 != 0) {
            v94 = (uint64_t)v93 * 272;
            v95 = 0;
            do {
                v96 = ((char *)(v4)) + v95;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = ((char *)(v96)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = ((char *)(v96)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = ((char *)(v96)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = ((char *)(v96)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v101 = ((char *)(v96)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                }
                v102 = ((char *)(v96)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                }
                v103 = ((char *)(v96)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                }
                v104 = ((char *)(v96)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                }
                v105 = ((char *)(v96)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                }
                v106 = ((char *)(v96)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                }
                v107 = ((char *)(v96)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                }
                v108 = ((char *)(v96)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                }
                v109 = ((char *)(v96)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                }
                v110 = ((char *)(v96)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                    *(uint8_t *)v110 = 128;
                }
                v111 = ((char *)(v96)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                    *(uint8_t *)v111 = 128;
                }
                v95 = v95 + 272;
            } while (v94 != v95);
        }
        if (v4 == NULL) {
            return;
        }
    }
    sub_144d9c130(((uint64_t)(v4)));
    return;
}

void *sub_142c513a0(struct class_146345ef0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x5c0_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x5c0_64 = (uint64_t)v1;
    }
    return v1;
}

int8_t sub_142c513e0(struct s_142c513e0_0 *a1)
{
    struct s_142c513e0_32 *v1;
    struct s_142c513e0_33 *v2;
    void *v3, *v7;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41;
    uint64_t v33;
    uint32_t v42;
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint8_t local_98[25];

    v1 = (struct s_142c513e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142c513e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((char *)((void *)v2)) + 5296;
    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(v3))) == 0 || (v2->f0x170_32 & 0x800) != 0) {
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    } else {
        v7 = ((char *)((void *)v2)) + 5520;
        sub_140066dc0(((struct s_140066dc0_0 *)(v7)));
        v6 = *(uint128_t *)v7;
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    if ((uint8_t)sub_145128170(((struct s_140030d60_0 *)(v3))) == 0 || (v2->f0x170_32 & 0x800) != 0) {
        v9 = *(uint128_t *)&v1->f0x40_32;
        v10 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v11 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v12 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
        v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
        v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
        v18 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
        v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
        v20 = v_fadd32x4(v17, v19);
        v21 = v_fsub32x4(v17, v19);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = v1->f0x68_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
        v26 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
        v27 = (uint32_t)v22;
        v28 = v1->f0x40_32;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v1->f0x54_32;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = (uint32_t)v_fcmp_olt32x4(0, v14);
        local_a8 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v24) & v_fcmp_olt32x4(v29, v24), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v15, 0, 5, 2, 3), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
        *(uint64_u *)&local_98[16] = 0x3f00000000000000;
        *(uint8_t *)&local_98[24] = 2;
        sub_145244870(local_98, &local_a8);
        v33 = (uint64_t)local_98;
    } else {
        v33 = (uint64_t)v2 + 5584;
        sub_1402653d0(((struct s_140030e40_0 *)(v33)));
    }
    sub_144e2dff0(((struct s_140030e40_0 *)(v33)), ((struct s_140118050_0 *)(local_d8)));
    v34 = *(uint32_u *)&g_149aa28e8;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v6, v35), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v35, v6))) & 7) == 0) {
        v36 = *(uint128_t *)&local_d8[32];
        v37 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
        v38 = *(uint128_t *)&local_d8[16];
        v39 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
        v40 = *(uint128_t *)local_d8;
        v41 = *(uint128_t *)(((char *)((void *)a1)) + 1104);
        v42 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(v37, v_fadd32x4(v36, v35)) & v_fcmp_ole32x4(v39, v_fadd32x4(v38, v35)) & (v_fcmp_ole32x4(v_fsub32x4(v36, v35), v37) & v_fcmp_ole32x4(v_fsub32x4(v38, v35), v39)) & (v_fcmp_ole32x4(v41, v_fadd32x4(v40, v35)) & v_fcmp_ole32x4(v_fsub32x4(v40, v35), v41)), 31));
        if (__builtin_expect(!!((~(uint8_t)v42 & 7) == 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void *sub_142c51730(struct s_142c25720_0 *a1)
{
    struct s_142c51730_32 *v1;
    void *v2;

    v1 = (struct s_142c51730_32 *)sub_142c25720(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x58_64;
    }
    return v2;
}

void *sub_142c51750(struct class_146345ef0 *a1)
{
    struct s_14433bdc0_0 *v1;

    v1 = (struct s_14433bdc0_0 *)a1->f0x5c8_64;
    if (v1 == NULL) {
        v1 = (struct s_14433bdc0_0 *)sub_144f97130(832);
        if (v1 != NULL) {
            sub_14433bdc0(v1);
        }
        a1->f0x5c8_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void sub_142c51790(struct class_146345ef0 *a1)
{
    struct s_142c51790_33 *v1;
    struct s_142c51f30_0 *v2;
    struct s_142c51790_34 *v3;
    uint32_t v4, v13, v18, v19, v32, v33, v35, v37, v38, v39, v42, v43, v45;
    uint64_t v5, v7, v11, v12, v46, v47, v64;
    struct s_142c51790_35 *v6;
    uint16_t v8;
    void *v9, *v10, *v14, *v15, *v16, *v17, *v20, *v36, *v44, *v48, *v49, *v50, *v51, *v52, *v53, *v54,
        *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63;
    struct s_1454164a0_2 *v21;
    uint8_t v22;
    struct s_142c51790_36 *v23, *v27;
    struct s_142c51790_42 *v24;
    struct s_142c51790_43 *v25;
    struct s_144fc2bb0_2 *v26;
    struct s_142c51790_37 *v28;
    struct s_142c51790_38 *v29;
    struct s_142c51790_39 *v30;
    struct s_142c51790_40 *v31;
    struct s_142c51790_41 *v34;
    struct s_142c51790_45 *v40;
    struct s_142c51790_46 *v41;
    uint64_t local_170;
    uint8_t local_164[52];
    uint8_t local_130[48];
    uint8_t local_100[16];
    uint8_t local_f0[67];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    if ((a1->f0x3aa_8 & 0x20) != 0) {
        return;
    }
    v1 = (struct s_142c51790_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_142c51f30_0 *)(*(ptr_u *)&g_149dc62c0));
    v3 = (struct s_142c51790_34 *)sub_142c51e70(v2, ((struct s_1401aded0_32 *)(sub_142c405a0(v1, 0))), v1);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x18_16 < 2) {
        return;
    }
    v4 = v1->f0x9c_32;
    v5 = ((uint64_t)(sub_14520f7a0(v4)));
    *(uint64_u *)&local_164[44] = v5;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_142c51790_35 *)sub_1404dd470(v4);
    if (v6 == NULL) {
        return;
    }
    if (sub_140ba8580(a1) == 0) {
        return;
    }
    v7 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    v8 = v3->f0x18_16;
    local_170 = v7;
    if (v8 != 0) {
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = ((char *)((void *)a1)) + 1272;
        *(ptr_u *)&local_164[36] = ((char *)((void *)v6)) + 400;
        v11 = *(uint64_u *)v9;
        *(uint64_u *)&local_164[20] = (uint64_t)local_99 & 0xfffffffffffffff0;
        *(ptr_u *)&local_164[12] = v3;
        *(ptr_u *)&local_164[4] = v10;
        *(uint64_u *)&local_164[28] = v11 + 5192;
        v12 = 0;
        do {
            v13 = a1->f0x4f4_32;
            a1->f0x4f4_32 = v13 + 1;
            v14 = ((char *)(v10)) + ((uint64_t)v13 << 5);
            *(uint32_u *)v14 = 0;
            v15 = ((char *)(v14)) + 8;
            *(uint128_t *)v15 = *(uint128_t *)&g_14abb6900;
            v16 = ((char *)(v14)) + 24;
            *(uint32_u *)v16 = 0x1ffff;
            v17 = ((char *)(v14)) + 28;
            *(uint32_u *)v17 = *(uint32_u *)&g_14ab3cd80;
            v18 = *(uint32_u *)(v3->f0x10_64 + (v12 << 5));
            *(uint32_u *)v14 = v18;
            if (v18 == 0) goto continue_b80;
            sub_142dafed0(((struct s_142dafea0_0 *)(*(uint64_u *)&local_164[44])), v18);
            v19 = v6->f0x3ec_32;
            if (v19 != 0) {
                v20 = (void *)v6->f0x3f0_64;
                if (local_170 == 0) {
                    v21 = ((struct s_1401eb240_34 *)(((char *)(v20)) + (uint64_t)v19 * 24 - 24));
                    v22 = 0;
                    for (;;) {
                        v23 = (struct s_142c51790_36 *)v6->f0x10_64;
                        v24 = (struct s_142c51790_42 *)sub_140dfa9a0(v23->f0x60_32, ((void *)(v23->f0x68_64)), v21);
                        if (v24 == NULL) goto continue_b31;
                        v25 = (struct s_142c51790_43 *)v24->f0x78_64;
                        if (v25 == NULL) goto continue_b31;
                        if (__builtin_expect(!!(v25->f0x20_32 == *(uint32_u *)v14), 0)) {
                            *(uint128_u *)v15 = *(uint128_u *)v21;
                            sub_14599fa90(0, v21);
                            v22 = 1;
                        }
                    continue_b31:
                        if ((uint64_t)v21 != v6->f0x3f0_64) {
                            v21 = ((struct s_1401eb240_34 *)(((char *)((void *)v21)) - 24));
                        } else {
                            break;
                        }
                    }
                } else {
                    v26 = ((struct s_1401eb240_34 *)(((char *)(v20)) + (uint64_t)v19 * 24 - 24));
                    v22 = 0;
                    for (;;) {
                        v27 = (struct s_142c51790_36 *)v6->f0x10_64;
                        v28 = (struct s_142c51790_37 *)sub_140dfa9a0(v27->f0x60_32, ((void *)(v27->f0x68_64)), v26);
                        if (v28 == NULL) goto continue_b24;
                        v29 = (struct s_142c51790_38 *)v28->f0x78_64;
                        if (v29 == NULL || v29->f0x20_32 != *(uint32_u *)v14) goto continue_b24;
                        v30 = (struct s_142c51790_39 *)local_170;
                        *(uint128_u *)v15 = *(uint128_u *)v26;
                        v31 = (struct s_142c51790_40 *)sub_144fc2bb0(v30->f0x17c_32, ((void *)(v30->f0x180_64)), v26);
                        if (__builtin_expect(!!(v31 == NULL), 0)) {
                            sub_14599fa90(((void *)(local_170)), v26);
                        } else {
                            v32 = v31->f0x18_32;
                            if (v32 == 0x1ffff) {
                                v33 = 0x1ffff;
                            } else {
                                v34 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                                v35 = v32 & 0x1ffff;
                                v36 = (void *)v34->f0x28_64;
                                v37 = *(uint32_u *)(((char *)(v36)) + ((uint64_t)v35 << 2));
                                if ((~v37 & v34->f0x30_32) != 0) {
                                    v33 = 0x1ffff;
                                } else if ((v37 & 0x7fe0000) != (v32 & 0xfffe0000) || v34->f0x0_64 == 0) {
                                    v33 = 0x1ffff;
                                } else {
                                    v38 = v34->f0x8_32;
                                    v39 = (v35 * v38 / v38) & 0x1ffff;
                                    v33 = (*(uint32_u *)(((char *)(v36)) + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
                                }
                            }
                            *(uint32_u *)v16 = v33;
                        }
                        v22 = 1;
                    continue_b24:
                        if ((uint64_t)v26 != v6->f0x3f0_64) {
                            v26 = ((struct s_1401eb240_34 *)(((char *)((void *)v26)) - 24));
                        } else {
                            break;
                        }
                    }
                }
                v10 = *(ptr_u *)&local_164[4];
                v3 = ((struct s_140073030_34 *)(*(ptr_u *)&local_164[12]));
                if ((v22 & 1) != 0) goto continue_b80;
            }
            *(uint8_t *)local_130 = 0;
            *(uint8_t *)&local_130[8] = 0;
            *(uint8_t *)&local_130[40] = 0;
            *(uint8_t *)&local_130[44] = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_100)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_f0)), 0);
            *(uint32_u *)&local_f0[52] = 0;
            *(v256_u *)&local_f0[16] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_f0[56] = 0xa1212100;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v40 = ((struct s_140005030_32 *)(*(ptr_u *)&local_164[20]));
            if (*(uint64_u *)*(uint64_u *)&local_164[28] == 0) {
                *(uint8_t *)&local_f0[64] = 0;
            }
            *(uint16_u *)&local_f0[65] = 0;
            *(uint32_u *)&local_f0[48] = 0xaaa48410;
            v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
            *(uint32_u *)&local_f0[36] = *(uint32_u *)v14;
            *(uint64_u *)&local_130[40] = 1;
            v42 = ((uint64_t)a1 - v41->f0x0_64) / v41->f0x8_32;
            if (v40 != NULL) {
                v43 = v42 & 0x1ffff;
                v40->f0x0_32 = (*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
                v40->f0x4_32 = v12;
            }
            *(ptr_u *)&local_99[65] = (void *)sub_142c51e90;
            *(ptr_u *)&local_99[73] = (void *)sub_14236c450;
            *(ptr_u *)&local_99[81] = (void *)sub_140004380;
            sub_142ee4c60(((struct class_146396d00 *)(*(uint64_u *)&local_164[36])), local_164, ((struct s_141819a70_1 *)(local_130)), ((struct s_14006be10_32 *)(local_a8)));
            *(uint32_u *)v17 = *(uint32_u *)local_164;
            if (*(uint8_t *)local_130 != 1) goto continue_b80;
            v44 = *(ptr_u *)&local_130[24];
            v45 = *(uint32_u *)&local_130[16];
            if (v45 != 0) {
                v46 = ((uint64_t)v45 << 4) + ((uint64_t)v45 << 6);
                v47 = 0;
                do {
                    v48 = ((char *)(v44)) + v47;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v48)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v48)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v48)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v48)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v48)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v48)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = ((char *)(v48)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = ((char *)(v48)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = ((char *)(v48)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = ((char *)(v48)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = ((char *)(v48)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = ((char *)(v48)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = ((char *)(v48)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = ((char *)(v48)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v48)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v47 = v47 + 80;
                } while (v46 != v47);
                v44 = *(ptr_u *)&local_130[24];
            }
            *(uint32_u *)&local_130[20] = 0;
            if (v44 != NULL) {
                sub_144d9c130(((uint64_t)(v44)));
            }
        continue_b80:
            v12 = v12 + 1;
        } while (v12 < v3->f0x18_16);
    }
    v64 = a1->f0x3a8_64;
    if (!((v64 >> 21) & 1)) {
        a1->f0x3a8_64 = v64 | 0x200000;
    }
    return;
}

void sub_142c51d30(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c51d30_32 *v2;
    void *v5;
    struct class_146535450 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct class_146535450 *)sub_144dd11e0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                ((struct class_146535450 *)(v6))->vf48(*(uint8_t *)&g_149fedda8); return;
            }
        }
    }
    return;
}

void sub_142c51db0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142c51db0_32 *v2;
    void *v5;
    struct class_146535450 *v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct class_146535450 *)sub_144dd11e0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                local_18 = 0;
                local_28 = 0;
                sub_145232c20(((struct s_1401f7500_45 *)(v6)), &local_28, &local_18);
                ((struct class_146535450 *)(v6))->vf48(*(uint8_t *)&g_149fedda8); return;
            }
        }
    }
    return;
}

uint64_t sub_142c51e50(struct s_142c25720_0 *a1)
{
    struct s_142c51e50_32 *v1;
    uint64_t v2;

    v1 = (struct s_142c51e50_32 *)sub_142c25720(a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x48_64;
    }
    return v2;
}

uint64_t sub_142c51e70(struct s_142c51f30_0 *a1, struct s_142c51e70_1 *a2, void *a3)
{
    if (a2 == NULL) {
        return 0;
    }
    return sub_142c51f30(a1, a2->f0xa0_32, ((uint64_t)(a3)));
}

uint64_t sub_142c51e90(struct s_142c51e90_0 *a1, struct s_142c51e90_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8;
    struct s_142c51e90_32 *v2;
    uint64_t v7;
    void *v9;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = v1 ^ v4;
    if (v5 > 0x1ffff) {
        return v5;
    }
    v6 = v2->f0x30_32;
    if ((v4 & v6) != v6) {
        return v6;
    }
    v7 = v2->f0x0_64;
    if (v7 == 0) {
        return v7;
    }
    v8 = a1->f0x4_32;
    v7 = ((uint64_t)(sub_142c46820(((struct s_142c20a40_0 *)(v7 + v3 * v2->f0x8_32)), v8)));
    if (v7 != 0) {
        *(uint32_u *)(v7 + 28) = *(uint32_u *)&g_14ab3cd80;
        if (a2->f0x10_8 == 1) {
            v9 = (void *)a2->f0x8_64;
            if (v9 != NULL) {
                *(uint128_u *)(v7 + 8) = *(uint128_u *)(((char *)(v9)) + 32);
            }
        }
    }
    return v7;
}

uint64_t sub_142c51f30(struct s_142c51f30_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140a35080_2 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x200_64)), a1->f0x208_16, a2);
    if (v1 == NULL) {
        v2 = a2;
    } else {
        sub_142c276d0(&local_1c, ((void *)(a3)), v1, 0);
        v2 = local_1c;
    }
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x1e8_64)), a1->f0x1f0_16, v2)));
}

void sub_142c51f90(void *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c8[184];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14623f130 *)((struct class_14623f130 *)local_c8))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 1);
    v1->vt->vf1(v1, local_c8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    return;
}

uint64_t sub_142c51fe0(struct class_146345ef0 *a1)
{
    struct s_142c25720_0 *v1;
    struct s_142c51fe0_32 *v2;
    struct s_14433a8e0_1 *v3;

    v1 = (struct s_142c25720_0 *)a1->f0x10_64;
    v2 = (struct s_142c51fe0_32 *)sub_142c405a0(v1, 1);
    if (v2 != NULL && (v2->f0xd3_8 & 8) != 0) {
        v2 = (struct s_142c51fe0_32 *)sub_142da4bd0(v1);
        if ((uint32_t)(uint64_t)v2 == 5) {
            v3 = (struct s_14433a8e0_1 *)sub_142c444c0(a1);
            return sub_14433a8e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3);
        }
    }
    return (uint64_t)v2;
}

void sub_142c52040(struct class_146345ef0 *a1)
{
    uint64_t v1, v7, v14, v22, v23, v24, v25, v26, v28, v34;
    struct s_142c52040_33 *v2, *v5;
    struct s_142c52040_34 *v3;
    uint32_t v4, v8, v9, v16, v20, v31, v32, v36;
    void *v6, *v21, *v30;
    struct s_140c38280_0 *v10;
    struct s_142c52040_35 *v11;
    struct s_142c51f30_0 *v12;
    struct s_142c52040_36 *v13;
    struct s_142c52040_44 *v15;
    struct s_142c52040_38 *v17;
    struct s_142c52040_39 *v18;
    uint16_t v19;
    struct s_141d82990_0 *v27;
    struct s_142c52040_41 *v29;
    struct s_1413b3f10_0 *v33;
    struct s_142c52040_43 *v35;
    uint8_t local_388[36];
    uint32_t local_364;
    uint8_t local_360[16];
    uint8_t local_350[120];
    uint64_t local_288;
    uint8_t local_269[89];
    uint8_t local_1e8[31];
    uint8_t local_1c9[89];
    uint8_t local_148[15];
    uint8_t local_139[249];

    v1 = a1->f0x3a8_64;
    if (!((v1 >> 21) & 1)) {
        return;
    }
    if ((uint8_t)sub_144fc2ca0(a1->f0x578_32) == 0) {
        return;
    }
    v2 = (struct s_142c52040_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_142c52040_34 *)sub_1404dd470(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = a1->f0x4f4_32;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v5 = v2;
            } else {
                v6 = ((char *)((void *)a1)) + 1300;
                v7 = 0;
                v8 = v4;
                do {
                    v9 = *(uint32_u *)v6;
                    if ((uint8_t)sub_144fc2ca0(v9) != 0) goto continue_b11;
                    v10 = (struct s_140c38280_0 *)v3->f0x10_64;
                    local_364 = v9;
                    v11 = (struct s_142c52040_35 *)sub_140c38280(v10, &local_364);
                    if (v11 != NULL && v11->f0xec_32 - 5 >= 2) {
                        VCALL(v11, 8)(v11);
                    }
                    *(uint32_u *)v6 = *(uint32_u *)&g_14ab3cd80;
                    v8 = a1->f0x4f4_32;
                continue_b11:
                    v7 = v7 + 1;
                    v6 = ((char *)(v6)) + 32;
                } while (v7 < v8);
                v5 = (struct s_142c52040_33 *)a1->f0x10_64;
            }
            v12 = ((struct s_142c51f30_0 *)(*(ptr_u *)&g_149dc62c0));
            v13 = (struct s_142c52040_36 *)sub_142c51e70(v12, ((struct s_1401aded0_32 *)(sub_142c405a0(v5, 0))), v2);
            if (v13 == NULL) {
                return;
            }
            if (v13->f0x18_16 < 2) {
                return;
            }
            v14 = ((uint64_t)(sub_140ba8580(a1)));
            *(uint32_u *)local_360 = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_360[4] = 0xffffffff;
                if (v15->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&local_360[4] = 0xffffffff;
            }
            *(uint64_u *)&local_360[8] = 0xffffffff;
            sub_144f97310(((struct s_1400fb0d0_1 *)(local_350)), ((uint64_t)(v3)), ((struct s_141322e40_0 *)(local_360)), 0);
            sub_1400fb180(((struct s_1400fb180_0 *)(local_350)), ((struct s_1400fb0d0_1 *)(&local_288)));
            sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_350)), ((struct s_1400fb0d0_1 *)(local_1e8)));
            v16 = 0;
            for (;;) {
                if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(&local_288)), ((struct s_144f971b0_0 *)(local_1e8))) == 0) break;
                v17 = (struct s_142c52040_38 *)sub_144f97140(((struct s_1400fb0d0_1 *)(&local_288)));
                if (v16 == 4) break;
                v18 = (struct s_142c52040_39 *)v17->f0x78_64;
                if (v18 == NULL || (uint64_t)v18 == v14) goto continue_b28;
                v19 = v13->f0x18_16;
                if (v19 == 0) goto continue_b28;
                v21 = (void *)v13->f0x10_64;
                v20 = v18->f0x20_32;
                v22 = (uint32_t)v19 << 5;
                v23 = 0;
                while (v20 != *(uint32_u *)(((char *)(v21)) + v23)) {
                    v23 = v23 + 32;
                    if (v22 == v23) goto continue_b28;
                }
                *(ptr_u *)(local_388 + ((uint64_t)v16 << 3) + 224) = v17;
                v16 = v16 + 1;
            continue_b28:
                sub_144f97160(((struct s_1400fb0d0_1 *)(&local_288)));
            }
            v24 = *(uint64_u *)&local_1c9[81];
            if (v24 != 0) {
                ((fn_t)v24)((uint64_t)local_1c9 & 0xfffffffffffffff0);
            }
            v25 = *(uint64_u *)&local_269[81];
            if (v25 != 0) {
                ((fn_t)v25)((uint64_t)local_269 & 0xfffffffffffffff0);
            }
            v26 = *(uint64_u *)&local_350[112];
            if (v26 != 0) {
                ((fn_t)v26)((uint64_t)&local_350[31] & 0xfffffffffffffff0);
            }
            if (v16 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v27 = (struct s_141d82990_0 *)sub_142ec2410(v3, 0xaaa48410, 0, 0);
                local_288 = (uint64_t)v27;
                v28 = 0;
                do {
                    v29 = ((struct s_140096f50_41 *)(*(ptr_u *)(local_388 + (v28 << 3) + 224)));
                    if (v29 == NULL) goto continue_b44;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v30 = (void *)v29->f0x38_64;
                    v31 = *(uint32_u *)(v30 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v30 + 8);
                    *(uint64_u *)&local_350[8] = 0;
                    *(uint32_u *)&local_350[16] = 0xaaa48410;
                    *(uint8_t *)&local_350[20] = 0;
                    *(ptr_u *)local_350 = (void *)&g_1466e4b30;
                    *(uint128_u *)&local_350[24] = *(uint128_u *)(((char *)((void *)v29)) + 32);
                    *(uint64_u *)&local_350[40] = 1;
                    *(uint32_u *)&local_350[48] = v31;
                    sub_145b66d00(v27, ((struct s_14114a5a0_2 *)(local_350)), 0);
                continue_b44:
                    v28 = v28 + 1;
                } while (v16 != v28);
                sub_140daaba0(v3, local_350, &local_288);
                v32 = *(uint32_u *)local_350;
                a1->f0x578_32 = v32;
                if (v32 != *(uint32_u *)&g_14ab3cd80) {
                    v33 = (struct s_1413b3f10_0 *)local_288;
                    v34 = (uint64_t)local_139 & 0xfffffffffffffff0;
                    if (v34 != 0) {
                        v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                        v36 = (uint32_t)(((uint64_t)a1 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                        *(uint32_u *)v34 = (*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
                    }
                    *(ptr_u *)&local_139[225] = (void *)sub_142c527d0;
                    *(ptr_u *)&local_139[233] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_139[241] = (void *)sub_140004380;
                    sub_1413b3f10(v33, ((struct s_1413b3e70_2 *)(local_148)), 0, 0);
                }
            }
            v1 = a1->f0x3a8_64;
            a1->f0x4f0_64 = 4;
            if ((v1 >> 21) & 1) {
                a1->f0x3a8_64 = v1 & 0xffffffffffdfffff;
                return;
            }
            return;
        }
    }
    a1->f0x4f0_64 = 4;
    a1->f0x3a8_64 = v1 & 0xffffffffffdfffff;
    return;
}

void sub_142c524c0(struct class_146345ef0 *a1)
{
    if (a1->f0x10_64 == 0 || (a1->f0x3ab_8 & 2) == 0) {
        return;
    }
    sub_1437ac880(((struct s_1437ac7c0_0 *)(((char *)((void *)a1)) + 1170))); return;
}

void sub_142c524e0(struct class_146345ef0 *a1, uint32_t a2)
{
    struct s_142c25720_0 *v1;
    bool v2;
    uint32_t v3, v4, v6, v8, v14, v19;
    struct s_142c524e0_32 *v5;
    uint64_t v7;
    struct s_140d1b010_0 *v9;
    uint8_t v10, v15;
    uint16_t v11, v16;
    struct s_142c524e0_33 *v12;
    void *v13, *v18;
    struct s_142c524e0_34 *v17;
    uint8_t local_50[3];
    uint8_t local_4c[4];
    uint8_t local_48[16];

    v1 = (struct s_142c25720_0 *)a1->f0x10_64;
    v2 = (uint8_t)a2 == 0;
    if (v2) {
        v3 = 0;
        v4 = 0xe4df46d5;
    } else {
        v5 = (struct s_142c524e0_32 *)sub_142c434a0(v1, 1, 0xffffffff);
        if (v5 == NULL) {
            v3 = 0;
            v4 = 0xe4df46d5;
        } else {
            v6 = v5->f0x54_32;
            v3 = v5->f0x50_32;
            v4 = v6 != 0 ? v6 : 0xe4df46d5;
        }
    }
    v7 = sub_142c45370(v1);
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x4e8_32;
    if (v8 != 0) {
        v9 = (struct s_140d1b010_0 *)(v7 + 704);
        if (!v2 && v3 == v8) goto L_b13;
        sub_140d1b0b0(v9, ((struct s_140d1b0b0_1 *)(local_50)), v8);
        v10 = *(uint8_t *)&local_50[2];
        v11 = *(uint16_u *)local_50;
        if (__builtin_expect(!!(((v11 != 0) & (v10 != 0)) == 1), 1)) {
            *(uint16_u *)local_4c = v11;
            *(uint8_t *)&local_4c[2] = v10;
            *(uint8_t *)&local_4c[3] = 0;
            sub_140d1b010(v9, ((struct s_140045f20_0 *)(local_48)), ((struct s_140143bb0_42 *)(local_4c)));
            v12 = ((struct s_140007340_32 *)(*(ptr_u *)&local_48[8]));
            if (v12 != NULL) {
                v12->f0x18_8 = 0;
                v13 = *(ptr_u *)local_48;
                v14 = atomic_add32((uint64_t)v13, 0xffffffff);
            }
        }
        a1->f0x4e8_32 = 0;
    }
    if (v3 == 0) {
        return;
    }
    v9 = (struct s_140d1b010_0 *)(v7 + 704);
L_b13:
    sub_140d1b0b0(v9, ((struct s_140d1b0b0_1 *)(local_50)), v3);
    v15 = *(uint8_t *)&local_50[2];
    v16 = *(uint16_u *)local_50;
    if (__builtin_expect(!!(((v16 != 0) & (v15 != 0)) != 1), 0)) {
        return;
    }
    *(uint16_u *)local_4c = v16;
    *(uint8_t *)&local_4c[2] = v15;
    *(uint8_t *)&local_4c[3] = 0;
    sub_140d1b010(v9, ((struct s_140045f20_0 *)(local_48)), ((struct s_140143bb0_42 *)(local_4c)));
    v17 = ((struct s_14006dc20_33 *)(*(ptr_u *)&local_48[8]));
    if (v17 == NULL) {
        return;
    }
    if (v2) {
        v17->f0x18_8 = 0;
    } else {
        VCALL(v17, 10)(v17, v4);
        a1->f0x4e8_32 = v3;
    }
    v18 = *(ptr_u *)local_48;
    v19 = atomic_add32((uint64_t)v18, 0xffffffff);
    return;
}

void sub_142c52670(struct class_146345ef0 *a1)
{
    struct s_142c52670_32 *v1;
    struct s_142c52670_33 *v2;
    struct s_140998750_0 *v3;
    uint64_t v4;

    v1 = (struct s_142c52670_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_142c52670_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140998750_0 *)v2->f0x63c0_64;
            if (v3 != NULL) {
                sub_140998750(v3, 0.25f);
            }
        }
    }
    v4 = a1->f0x3a8_64;
    if ((v4 >> 13) & 1) {
        a1->f0x3a8_64 = v4 & 0xffffffffffffdfff;
    }
    return;
}

void sub_142c526d0(struct class_146345ef0 *a1, uint8_t a2)
{
    struct s_142c526d0_32 *v1;
    uint8_t v2, v6;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_142c526d0_32 *)sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    if (v1 != NULL) {
        v2 = v1->f0xb0_8;
        if (v2 != 255) {
            v3 = a1->f0x3a8_64;
            if ((uint8_t)(((uint32_t)v3 >> 10) & 1) == a2) {
                return;
            }
            if (a2 == 0) {
                v4 = ((char *)((void *)a1)) + 936;
                goto L_b8;
            }
            sub_1433778e0(v2);
            a1->f0x496_8 = v1->f0xb0_8;
            v3 = a1->f0x3a8_64;
            if ((v3 >> 10) & 1) {
                return;
            }
            v5 = 1024;
            v4 = ((char *)((void *)a1)) + 936;
            *(uint64_u *)v4 = (v3 & 0xfffffffffffffbff) | v5;
            return;
        }
    }
    v3 = a1->f0x3a8_64;
    if (!((v3 >> 10) & 1)) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 936;
L_b8:
    v6 = a1->f0x496_8;
    if (v6 != 255) {
        sub_143377970(v6);
        a1->f0x496_8 = 255;
        v3 = a1->f0x3a8_64;
    }
    *(v256_u *)(((char *)((void *)a1)) + 2240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2208) = v256(0, 0, 0, 0);
    a1->f0x8e0_32 = 0xbf800000;
    if ((v3 >> 37) & 1) {
        sub_142c48980(((struct s_142c20a40_0 *)(a1)));
        v3 = a1->f0x3a8_64;
    }
    if ((v3 >> 10) & 1) {
        v5 = 0;
        *(uint64_u *)v4 = (v3 & 0xfffffffffffffbff) | v5;
    }
    return;
}

void sub_142c527d0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142c527d0_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            *(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 1400) = *(uint32_u *)&g_14ab3cd80;
        }
    }
    return;
}

int32_t sub_142c52830(struct class_146345ef0 *a1)
{
    uint64_t rdi;
    uint128_t v1;
    struct s_142c20b80_0 *v2;
    uint32_t v3;
    struct s_142c52830_32 *v4;

    if ((uint8_t)sub_142c535f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x3a8_64) == 0) {
        rdi = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_142c42290)(a1, 0,   &v1);
        if (as_f32((uint32_t)v1) >= 0.0f) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((int32_t)a1->f0x828_32 > 0) {
                return rdi;
            }
        }
        v2 = (struct s_142c20b80_0 *)a1->f0x10_64;
        v3 = (rdi & 0xffffffffffffff00) | 1;
        v4 = (struct s_142c52830_32 *)sub_142c405a0(v2, 1);
        if (v4 == NULL || (v4->f0xd1_8 & 0x10) == 0) {
            rdi = v3;
        } else {
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_142c20b80(v2) == 3);
        }
    }
    return rdi;
}

void sub_142c528b0(struct class_146345ef0 *a1)
{
    struct s_142c528b0_33 *v1, *v22, *v52;
    struct s_142c528b0_34 *v2;
    uint8_t v3, v4, v13, v14;
    struct s_142c528b0_35 *v5;
    struct s_142c528b0_36 *v6;
    uint32_t v7, v9, v12, v15, v17, v19, v20, v21, v36, v37, v40;
    uint128_t v8, v10, v23, v24, v38, v41, v43, v44, v45, v46, v48, v49, v50;
    uint64_t v11, v54;
    struct s_142c528b0_37 *v16;
    bool v18;
    float v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v47;
    void *v42, *v51;
    struct s_142c528b0_42 *v53;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_190[258];

    if ((a1->f0x3a8_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_142c528b0_33 *)a1->f0x10_64;
    v2 = (struct s_142c528b0_34 *)sub_144313760(v1);
    if (v2 != NULL) {
        v3 = v2->f0x5_8;
        if ((v3 & 1) == 0) {
            v4 = v3;
        } else {
            sub_142c4fbd0(a1);
            v4 = v2->f0x5_8;
        }
        if ((v4 & 2) != 0) {
            sub_142c4fc70(a1, (v4 & 4) >> 2);
        }
    }
    v5 = (struct s_142c528b0_35 *)sub_142c46f50(a1);
    v6 = (struct s_142c528b0_36 *)sub_142c432e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v5 == NULL || v6 == NULL), 0)) {
        return;
    }
    v7 = a1->f0x8f0_32;
    v8 = a1->f0x8f4_32;
    v9 = a1->f0x948_32;
    if (v5->f0x60_64 != 0) {
        *(uint16_u *)local_190 = 0;
        *(uint8_t *)&local_190[2] = 1;
        *(v256_u *)&local_190[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_190[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_190[72] = 0;
        *(v256_u *)&local_190[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_190[112] = 0;
        *(v256_u *)&local_190[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_190[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_190[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_190[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_190[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_190, 0, v1);
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v5->f0x60_64)), ((struct s_1400704c0_1 *)(local_190))) == 0) {
            if ((v5->f0x68_8 & 8) == 0) goto L_b54;
            sub_142c3cde0(a1, -1.0f);
            v10 = 0xbf800000;
            sub_142c3ce10(a1, v10);
            goto L_b54;
        }
    }
    sub_142c3cde0(a1, -1.0f);
    sub_142c3ce10(a1, -1.0f);
    v11 = sub_142da4bd0(v1);
    v12 = ((uint32_t)1 << ((uint8_t)v11 & 0x1f)) & *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)((uint32_t)v11 >> 5) << 2) + 32);
    v13 = v12 != 0;
    if (__builtin_expect(!!((uint32_t)v11 == 5 && v12 != 0), 1)) {
        v13 = (uint8_t)sub_142c537c0(a1->f0x3b0_8);
    }
    v14 = (uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1)));
    if (v14 == 0) {
        v15 = 0;
    } else {
        v16 = (struct s_142c528b0_37 *)sub_14520f7a0(v1->f0x9c_32);
        if (v16 == NULL) {
            v15 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v15 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v16->f0x12_8 & 1) == 0);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = v5->f0x10_32;
    v18 = v14 != 0;
    v19 = v18 ? v17 : v17 & 0xfffffff9;
    if (v19 == 0) {
        sub_142c3cde0(a1, 1.0f);
    } else {
        if (((uint8_t)v19 & (v2 != NULL) & v13) == 1) {
            a1->f0x8ec_32 = v2->f0x28_32;
        }
        if (((uint8_t)((v19 & 2) >> 1) & (uint8_t)v15) == 1) {
            v20 = v5->f0x68_32;
            v21 = v5->f0x24_32;
            v22 = (struct s_142c528b0_33 *)a1->f0x10_64;
            local_1c0 = (uint64_t)v6;
            ((uint128_t (*)(FD_ANYARGS))sub_142c537d0)(v22, ((char *)((void *)a1)) + 2340, local_190, v21, ((char *)((void *)v5)) + 40, v7, ((uint8_t)v20 & 2) == 0, (uint8_t)((v20 & 4) >> 2),   &v23);
            if (*(uint8_t *)local_190 == 1) {
                a1->f0x8f0_32 = v23;
            }
            v6 = (struct s_142c528b0_36 *)local_1c0;
            v15 = v15;
        }
        if (__builtin_expect(!!(((uint8_t)v19 & 4) != 0), 1)) {
            if ((v5->f0x68_8 & 1) == 0) {
                v8 = 0;
            }
            v24 = sub_142c53910(a1, ((void *)(v5->f0x38_64)), local_190, v8);
            v15 = v15;
            if (*(uint8_t *)local_190 == 1) {
                a1->f0x934_32 = v5->f0x40_32;
                a1->f0x93c_32 = v24;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v24 = a1->f0x93c_32;
                }
                v25 = a1->f0x92c_f32;
                v26 = v25 - as_f32((uint32_t)v24);
                v27 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)), f32_max_x86(as_f32((uint32_t)v24 ^ 0x80000000), as_f32((uint32_t)v24))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) || (v28 = a1->f0x930_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28)))) {
                    v29 = a1->f0x934_f32;
                    if (!(1e-6f > v29)) {
                        v30 = a1->f0x930_f32;
                        v31 = f32_fma(v27 * (v29 + v29), a1->f0x938_f32, 1.0f);
                        v32 = v29 * v29 * v27;
                        v33 = v32 * v27;
                        v34 = 1.0f / (v31 + v33);
                        v35 = f32_fma(v25, v31, f32_fma(v30, v27, v33 * as_f32((uint32_t)v24))) * v34;
                        a1->f0x92c_f32 = v35;
                        a1->f0x930_f32 = v34 * f32_fma(v32, as_f32((uint32_t)v24) - v25, v30);
                        v24 = (uint128_t)as_u32(v35);
                    } else {
                        a1->f0x930_32 = 0;
                        a1->f0x92c_32 = v24;
                    }
                } else {
                    a1->f0x92c_32 = v24;
                }
                a1->f0x8f4_32 = v24;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = v5->f0x14_32;
    v37 = v18 ? v36 : v36 & 0xfffffffd;
    if (__builtin_expect(!!(v37 == 0), 1)) {
        v38 = 0;
        sub_142c3ce10(a1, v38);
    } else {
        if ((v13 & ((uint8_t)v37 & (v2 != NULL))) == 1) {
            v39 = v2->f0x30_f32;
            if (v39 >= 0.0f) {
                a1->f0x944_f32 = f32_max_x86(1.0f - v39, 0.0f);
            }
        }
        if (((uint8_t)((v37 & 2) >> 1) & (uint8_t)v15) == 1) {
            v40 = v5->f0x68_32;
            ((uint128_t (*)(FD_ANYARGS))sub_142c537d0)(a1->f0x10_64, ((char *)((void *)a1)) + 2396, local_190, v5->f0x2c_32, ((char *)((void *)v5)) + 48, v9, ((uint8_t)v40 & 2) == 0, (uint8_t)((v40 & 4) >> 2),   &v41);
            if (*(uint8_t *)local_190 == 1) {
                a1->f0x948_32 = v41;
            }
        }
    }
L_b54:
    v42 = ((char *)((void *)a1)) + 2448;
    *(uint128_t *)v42 = *(uint128_t *)(((char *)((void *)v6)) + 32);
    ((void (*)(FD_ANYARGS))sub_142c539c0)(a1,   &v43);
    if (as_f32((uint32_t)v43) >= 0.0f) {
        a1->f0x920_f32 = f32_min_x86(as_f32((uint32_t)v43), 1.0f);
    }
    ((void (*)(FD_ANYARGS))sub_142c53560)(a1,   &v44);
    if (as_f32((uint32_t)v44) >= 0.0f) {
        a1->f0x954_f32 = f32_min_x86(as_f32((uint32_t)v44) * v6->f0x18_f32, 3.1415927f);
    }
    a1->f0x9e4_32 = (uint32_t)sub_142c53a50(a1);
    sub_142c53ab0(a1);
    v45 = sub_142c25630(((struct s_142c20a40_0 *)(a1)), 0);
    a1->f0x914_f32 = as_f32((uint32_t)sub_142c20d60(((struct s_142c20a40_0 *)(a1)))) * as_f32((uint32_t)v45);
    v46 = sub_142c209e0(((struct s_142c20a40_0 *)(a1)));
    v47 = f32_max_x86(a1->f0x954_f32, as_f32((uint32_t)v46));
    a1->f0x950_f32 = v47 * as_f32((uint32_t)sub_142c53c00(a1));
    v48 = *(uint128_t *)v42;
    sub_142c53c60(a1, &local_1a8);
    v49 = v_fadd32x4(v48, local_1a8);
    sub_142c53cb0(a1, &local_1b8);
    v50 = v_fmul32x4(v49, local_1b8);
    v51 = ((char *)((void *)a1)) + 2432;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, *(uint128_u *)v51)) & 7) != 0) {
        *(uint128_t *)v51 = v50;
    }
    v52 = (struct s_142c528b0_33 *)a1->f0x10_64;
    v53 = (struct s_142c528b0_42 *)sub_142c256e0(v52);
    if (v53 != NULL && v53->f0x10_32 == 3) {
        v54 = ((uint64_t)(sub_142c42210(v52)));
        if (v54 != 0) {
            *(uint32_u *)v54 = (uint32_t)sub_142c42190(((struct s_142c20a40_0 *)(a1)));
        }
    }
    return;
}

void *sub_142c52f90(struct class_146345ef0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x4d0_64;
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 4)(a2, a1->f0x10_64);
        a1->f0x4d0_64 = (uint64_t)v1;
    }
    return v1;
}

void sub_142c52fd0(struct class_146345ef0 *a1)
{
    struct s_142c52fd0_32 *v1;
    struct s_142c52fd0_33 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7;

    v1 = (struct s_142c52fd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_142c52fd0_33 *)sub_142c405a0(v1, 1);
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)sub_142c20b80(v1) != 3) {
        v3 = v2->f0x84_32;
        v4 = v3 != 0 ? v3 : 0x4960b6b3;
    } else {
        v5 = v2->f0x88_32;
        if (v5 != 0) {
            v4 = v5;
        } else {
            v6 = v2->f0x84_32;
            v4 = v6 != 0 ? v6 : 0x4960b6b3;
        }
    }
    sub_144338d30(((struct s_1437ac7c0_0 *)(((char *)((void *)a1)) + 1170)), v4);
    v7 = a1->f0x3a8_64;
    if (!((v7 >> 25) & 1)) {
        a1->f0x3a8_64 = v7 | 0x2000000;
    }
    return;
}

void sub_142c53060(struct class_146345ef0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142c53060_32 *v1;
    uint128_t v2, v7, v8;
    uint64_t v3, v4;
    uint8_t v5, v9;
    bool v6;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;

    v1 = (struct s_142c53060_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((a1->f0x3aa_8 & 4) == 0) {
        a1->f0x808_32 = 0;
        a1->f0x7f8_64 = 0;
        a1->f0x800_32 = *(uint32_u *)&g_149aa2808;
        a1->f0x804_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa280c);
        ((void (*)(FD_ANYARGS))sub_142c53720)(a1,   &v2);
        a1->f0x820_32 = v2;
        a1->f0x810_32 = v2;
        a1->f0x814_32 = 0;
        a1->f0x818_32 = *(uint32_u *)&g_149aa2808;
        a1->f0x81c_f32 = f32_max_x86(0.0f, *(float_u *)&g_149aa280c);
        v3 = a1->f0x3a8_64;
        if (!((v3 >> 18) & 1)) {
            a1->f0x3a8_64 = v3 | 0x40000;
        }
    }
    v4 = sub_142da4bd0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v5 = *(uint8_t *)&g_149aa2818;
    v6 = (uint32_t)v4 != 3;
    ((void (*)(FD_ANYARGS))sub_142c53770)(a1,   &v7);
    if (a2 == 0) {
        ((void (*)(FD_ANYARGS))sub_142c42290)(a1, 0,   &v8);
    } else {
        v8 = sub_142c4ef40(((struct s_142c20a40_0 *)(a1)), a3, 0, a4, 0);
    }
    v9 = v6 | v5;
    if (0.0f > as_f32((uint32_t)v8)) {
        ((void (*)(FD_ANYARGS))sub_142c53720)(a1,   &v8);
    }
    if ((v9 & 1) == 0) {
        a1->f0x7fc_32 = 0;
        a1->f0x810_32 = v8;
        a1->f0x814_32 = 0;
        v10 = as_f32((uint32_t)v7);
    } else {
        v10 = a1->f0x7f8_f32;
    }
    v11 = v10 - as_f32((uint32_t)v7);
    a1->f0x808_32 = v7;
    a1->f0x820_32 = v8;
    v12 = *(float_u *)&g_14abbef4c;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)), f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) || (v13 = a1->f0x7fc_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)))) {
        v14 = a1->f0x800_f32;
        if (!(1e-6f > v14)) {
            v15 = a1->f0x7fc_f32;
            v16 = f32_fma(v12 * (v14 + v14), a1->f0x804_f32, 1.0f);
            v17 = v14 * v14 * v12;
            v18 = v17 * v12;
            v19 = 1.0f / (v18 + v16);
            a1->f0x7f8_f32 = f32_fma(v10, v16, f32_fma(v15, v12, v18 * as_f32((uint32_t)v7))) * v19;
            a1->f0x7fc_f32 = v19 * f32_fma(v17, as_f32((uint32_t)v7) - v10, v15);
        } else {
            a1->f0x7f8_32 = v7;
            a1->f0x7fc_32 = 0;
        }
    } else {
        a1->f0x7f8_32 = v7;
    }
    v20 = a1->f0x810_f32;
    v21 = v20 - as_f32((uint32_t)v8);
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20)), f32_max_x86(as_f32((uint32_t)v8 ^ 0x80000000), as_f32((uint32_t)v8))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) || (v22 = a1->f0x814_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)))) {
        v23 = a1->f0x818_f32;
        if (!(1e-6f > v23)) {
            v24 = a1->f0x814_f32;
            v25 = f32_fma(v12 * (v23 + v23), a1->f0x81c_f32, 1.0f);
            v26 = v23 * v23 * v12;
            v27 = v26 * v12;
            v28 = 1.0f / (v25 + v27);
            a1->f0x810_f32 = f32_fma(v20, v25, f32_fma(v24, v12, v27 * as_f32((uint32_t)v8))) * v28;
            a1->f0x814_f32 = v28 * f32_fma(v26, as_f32((uint32_t)v8) - v20, v24);
        } else {
            a1->f0x810_32 = v8;
            a1->f0x814_32 = 0;
        }
    } else {
        a1->f0x810_32 = v8;
    }
    return;
}

int32_t sub_142c53420(struct class_146345ef0 *a1)
{
    uint64_t rsi;
    struct s_142c53420_33 *v1;
    uint32_t v2;
    struct s_142c53420_34 *v3;
    bool v4;
    uint64_t v5;
    struct s_142c53420_35 *v6;
    uint32_t local_2c;

    v1 = (struct s_142c53420_33 *)a1->f0x10_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = (struct s_142c53420_34 *)sub_142c405a0(v1, 1);
    v4 = v3 == NULL;
    if (!v4 && (v3->f0xd1_8 & 4) != 0) {
        return v2;
    }
    if ((uint32_t)sub_142c20b80(v1) == 3) {
        return v2;
    }
    v5 = a1->f0x3a8_64;
    if ((uint8_t)sub_142c42240(v1, v5) == 0) {
        if (v4) {
            return v2;
        }
        if (((((uint8_t)v5 & 1) == 0) | ((uint32_t)sub_142c20b80(v1) != 2)) != 0) {
            return v2;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        local_2c = 4;
        if ((uint8_t)sub_142c405c0(v3, ((void *)(a1->f0x10_64)), &local_2c, 1, 0, 1) == 0) {
            return v2;
        }
    } else {
        if (v1 == NULL) {
            return 0;
        }
        v6 = (struct s_142c53420_35 *)sub_14520f7a0(v1->f0x9c_32);
        if (v6 != NULL && (v6->f0x10_8 & 0x20) == 0 && v6->f0x1c4_32 == 5) {
            return v2;
        }
    }
    return 0;
}

void sub_142c53560(struct class_146345ef0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint128_t v3;
    float v4;
    struct s_142c53560_32 *v5;

    v1 = a1->f0x94c_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0xbf800000;
    do {
        v4 = *(float_u *)(((char *)((void *)a1)) + (v2 << 2) + 2372);
        if (!(v4 >= 0.0f)) goto continue_b6;
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v3))), 0)) {
            v3 = (uint128_t)as_u32(v4 * as_f32((uint32_t)v3));
        } else {
            v3 = (uint128_t)as_u32(v4);
        }
    continue_b6:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    if (as_f32((uint32_t)v3) >= 0.0f) {
        v5 = (struct s_142c53560_32 *)sub_142c46f50(a1);
        if (v5 != NULL) {
            sub_14526a080(v5->f0x48_32, v3); return;
        }
    }
    return;
}

int32_t sub_142c535f0(struct s_142c535f0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_142c535f0_32 *v2;

    if (((((uint8_t)a2 & 8) == 0) & ((int32_t)sub_142da4bd0(a1) > 1)) != 1) {
        return 0;
    }
    if (((uint32_t)sub_142c403b0(a1) & 0xfffffffb) != 0) {
        v1 = (a2 & 0xffffffffffffff00) | 1;
        if (a1 == NULL) {
            return v1;
        }
        v2 = (struct s_142c535f0_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v2 == NULL) {
            return v1;
        }
        return (a2 & 0xffffffffffffff00) | (uint8_t)((v2->f0x16_8 & 3) == 0);
    }
    return 0;
}

int32_t sub_142c53660(struct class_146345ef0 *a1)
{
    uint32_t v1;
    struct s_140a319b0_0 *v2;
    struct s_142c53660_32 *v3;
    struct s_142c25710_0 *v4;
    struct s_142c53660_33 *v5;

    v1 = a1->f0x3a8_64;
    v2 = (struct s_140a319b0_0 *)a1->f0x10_64;
    if (!((v1 >> 10) & 1)) {
        v3 = (struct s_142c53660_32 *)sub_142c405a0(v2, 1);
        if (v3 == NULL || (v3->f0xd4_8 & 8) == 0) {
            return 0;
        }
    }
    v4 = (struct s_142c25710_0 *)sub_142c256e0(v2);
    if (__builtin_expect(!!((((v1 & 0x80000008) != 0) | ((uint8_t)sub_142c25710(v4) ^ 1)) != 0), 0)) {
        return 0;
    }
    v5 = (struct s_142c53660_33 *)sub_142c424e0(v2, __noarg);
    if (v5 == NULL) {
        return 0;
    }
    if (sub_142c432e0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ff67c0(v5->f0x9c_32) != 0), 0)) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v5, 0x1001a, 0, 1, 5);
    return 0;
}

void sub_142c53720(struct class_146345ef0 *a1)
{
    struct s_142c53720_32 *v1;

    v1 = (struct s_142c53720_32 *)sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xd4_8 & 1) != 0 && (int32_t)v1->f0xd0_32 >= 0) {
        if ((uint8_t)sub_142c53420(a1) == 0) {
            return;
        }
    }
    return;
}

void sub_142c53770(struct class_146345ef0 *a1)
{
    struct s_142c25720_0 *v1;

    v1 = (struct s_142c25720_0 *)a1->f0x10_64;
    if (sub_142c256e0(v1) != 0) {
        if ((uint32_t)sub_142da4bd0(v1) - 3 <= 2) {
            sub_142c25630(((struct s_142c20a40_0 *)(a1)), 0); return;
        }
    }
    return;
}

int32_t sub_142c537c0(uint32_t a1)
{
    return (a1 & 4) >> 2;
}

uint128_t sub_142c537d0(struct s_142da4bd0_0 *a1, struct s_142c537d0_1 *a2, void *a3, float a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint128_t xmm1;
    uint8_t v1, v2, v6, v7, v13, v14;
    void *v3;
    uint32_t v4, v5, v8, v9, v12;
    int64_t v10;
    uint128_t v11;
    float v15;

    v1 = a8;
    v2 = a7;
    v3 = (void *)a5;
    v4 = a6;
    *(uint8_t *)a3 = 0;
    if (__builtin_expect(!!(0.0f > a4), 0)) {
        return 0;
    }
    v5 = (uint32_t)sub_142da4bd0(a1);
    if ((*(uint32_u *)(((char *)(v3)) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1) {
        *(uint8_t *)a3 = 1;
        v6 = a2->f0x4_8;
        if ((v6 & 4) != 0) {
            return v4;
        }
        v7 = v6 | 4;
        v8 = (v6 & 1) != 0 ? (uint32_t)v7 : (uint32_t)(uint8_t)(((v2 << 1) | (v7 & 0xfc)) + 1);
        a2->f0x4_8 = v8;
        v9 = a2->f0x0_32;
        v10 = f32_to_i64_trunc(a4 * 1000.0f);
        if (((v9 != (uint32_t)v10) | v1) == 0) {
            if (((uint8_t)v8 & 2) == 0) {
                v11 = 0;
            } else {
                v11 = 0x3f800000;
            }
        } else {
            v12 = v9 + *(uint32_u *)&g_14abbef50;
            a2->f0x0_32 = v12;
            if (v12 >= (uint32_t)v10) {
                if (v1 == 0) {
                    a2->f0x0_32 = v10;
                    v13 = v8;
                } else {
                    v10 = sub_144dc06d0((uint32_t)v10, v12);
                    v14 = (uint8_t)v8 ^ 2;
                    a2->f0x0_32 = v10;
                    a2->f0x4_8 = v14;
                    v13 = v14;
                }
            } else {
                v10 = v12;
                v13 = v8;
            }
            v15 = (float)(int64_t)(uint64_t)(uint32_t)v10 * 0.001f / a4;
            v11 = ~insert128(xmm1, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
            if ((v13 & 2) == 0) {
                v11 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v11)), 0, 32);
            }
        }
    } else {
        a2->f0x0_32 = 0;
        a2->f0x4_8 = a2->f0x4_8 & 0xfa;
        v11 = v4;
    }
    return v11;
}

float sub_142c53910(struct class_146345ef0 *a1, void *a2, void *a3, float a4)
{
    struct s_142c53910_32 *v1;
    uint64_t v2;
    struct s_142c53910_33 *v3;
    float v4;

    *(uint8_t *)a3 = 0;
    v1 = (struct s_142c53910_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = sub_144da28f0(v1->f0x9c_32);
    if (a2 == NULL || (uint8_t)v2 == 0) {
        return 1.0f;
    }
    v3 = (struct s_142c53910_33 *)sub_142c541a0(a1, a2);
    if (v3 == NULL) {
        v4 = 1.0f;
    } else {
        sub_142c21430(v3);
        if (v3->f0x14_8 != 1) {
            v4 = 1.0f;
        } else {
            *(uint8_t *)a3 = 1;
            v4 = as_f32((uint32_t)(VCALL(v3, 7)(v3)   & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        }
    }
    return f32_max_x86(v4, a4);
}

void sub_142c539c0(struct class_146345ef0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint128_t v3;
    float v4;
    struct s_142c539c0_32 *v5;

    v1 = a1->f0x8f8_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0xbf800000;
    do {
        v4 = *(float_u *)(((char *)((void *)a1)) + (v2 << 2) + 2284);
        if (!(v4 >= 0.0f)) goto continue_b6;
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v3))), 0)) {
            v3 = (uint128_t)as_u32(v4 * as_f32((uint32_t)v3));
        } else {
            v3 = (uint128_t)as_u32(v4);
        }
    continue_b6:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    if (as_f32((uint32_t)v3) >= 0.0f) {
        v5 = (struct s_142c539c0_32 *)sub_142c46f50(a1);
        if (v5 != NULL) {
            sub_14526a080(v5->f0x44_32, v3); return;
        }
    }
    return;
}

uint128_t sub_142c53a50(struct class_146345ef0 *a1)
{
    struct s_142c23090_0 *v1;
    struct s_142c23090_1 *v2;
    uint128_t v3;

    v1 = (struct s_142c23090_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_142c23090_1 *)sub_142c54180(v1);
        if (v2 != NULL) {
            v3 = sub_142c42190(((struct s_142c20a40_0 *)(a1)));
            return sub_142c23090(v1, v2, sub_142c45230(((struct s_142c20a40_0 *)(a1)), v3, 0));
        }
    }
    return 0x3f000000;
}

void sub_142c53ab0(struct class_146345ef0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_142c53ab0_32 *v3;
    struct s_142c53ab0_33 *v4;
    uint32_t v5, v10;
    struct s_142c53ab0_34 *v6;
    struct s_142c53ab0_35 *v7;
    float v8, v9;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_138[40];
    uint64_t local_110;
    uint64_t local_c8;

    local_110 = 8;
    v1 = (uint32_t)sub_142c20a40(((struct s_142c20a40_0 *)(a1)), ((struct s_1405a6a00_1 *)(&local_110)), 1);
    if (v1 < 1) {
        return;
    }
    sub_142c44850(((struct s_142c44850_0 *)(&local_c8)));
    sub_142c448b0(((struct s_142c448b0_0 *)(&local_c8)), ((struct s_142c20a40_0 *)(a1)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    v2 = 0;
    do {
        v3 = ((struct class_146348090 *)(*(ptr_u *)(local_138 + (v2 << 3) + 48)));
        if (v3 == NULL) goto continue_b16;
        sub_142c53d10(v3, ((struct s_142c53d10_1 *)(&local_c8)));
        if (v3->f0x1b_8 != 1) goto continue_b16;
        v4 = (struct s_142c53ab0_33 *)v3->f0x10_64;
        if (v4 == NULL) goto continue_b16;
        v5 = v4->f0xc4_32;
        if ((v5 & 0x3800) == 0) goto continue_b16;
        v6 = (struct s_142c53ab0_34 *)a1->f0x10_64;
        if (v6 == NULL) goto continue_b16;
        v7 = (struct s_142c53ab0_35 *)sub_14520f7a0(v6->f0x9c_32);
        if (v7 == NULL) goto continue_b16;
        if ((v5 & 0x1800) != 0) {
            v8 = v3->f0x1c_f32;
            if ((v5 >> 12) & 1) {
                v9 = 1.0f - v8;
            } else {
                v9 = v8;
            }
            v7->f0x4b0_32 = as_u32(v9);
        }
        if (!((v5 >> 13) & 1)) goto continue_b16;
        v10 = v7->f0x14_32;
        if ((v10 >> 18) & 1) goto continue_b16;
        v7->f0x14_32 = v10 | 0x40000;
        if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
            ((fn_t)v7->f0x30_64)(((char *)((void *)v7)) + 24, 50);
        }
    continue_b16:
        v2 = v2 + 1;
    } while ((uint32_t)v1 != v2);
    v11 = (struct s_1450cb0e0_0 *)local_c8;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_c8);
    }
    return;
}

float sub_142c53c00(struct class_146345ef0 *a1)
{
    int32_t v1;
    float v2, v4;
    uint64_t v3;
    struct s_142c53c00_32 *v5;
    uint8_t local_68[32];
    uint64_t local_48;

    local_48 = 8;
    v1 = (uint32_t)sub_142c20a40(((struct s_142c20a40_0 *)(a1)), ((struct s_1405a6a00_1 *)(&local_48)), 0);
    if (v1 < 1) {
        v2 = 1.0f;
    } else {
        v3 = 0;
        v4 = 1.0f;
        do {
            v5 = ((struct s_140218480_32 *)(*(ptr_u *)(local_68 + (v3 << 3) + 40)));
            if (v5 != NULL) {
                v4 = v4 * v5->f0x38_f32;
            }
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
        v2 = v4;
    }
    return f32_max_x86(0.0f, v2);
}

void sub_142c53c60(struct class_146345ef0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2;
    uint64_t v3;
    void *v4;
    uint8_t local_78[40];
    uint64_t local_50;

    local_50 = 8;
    v1 = (uint32_t)sub_142c20a40(((struct s_142c20a40_0 *)(a1)), ((struct s_1405a6a00_1 *)(&local_50)), 0);
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = *(ptr_u *)(local_78 + (v3 << 3) + 48);
            if (v4 != NULL) {
                v2 = v_fadd32x4(v2, *(uint128_u *)(((char *)(v4)) + 64));
            }
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_142c53cb0(struct class_146345ef0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2;
    uint64_t v3;
    void *v4;
    uint8_t local_78[40];
    uint64_t local_50;

    local_50 = 8;
    v1 = (uint32_t)sub_142c20a40(((struct s_142c20a40_0 *)(a1)), ((struct s_1405a6a00_1 *)(&local_50)), 0);
    if (v1 < 1) {
        v2 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v3 = 0;
        v2 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        do {
            v4 = *(ptr_u *)(local_78 + (v3 << 3) + 48);
            if (v4 != NULL) {
                v2 = v_fmul32x4(v2, *(uint128_u *)(((char *)(v4)) + 80));
            }
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    }
    *(uint128_t *)a2 = v2;
    return;
}

uint64_t sub_142c53d10(struct s_142c53d10_0 *a1, struct s_142c53d10_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v10, v15;
    uint64_t v2, v8;
    struct s_142c53d10_32 *v3, *v5;
    uint32_t v4, v6, v7, v12, v19;
    struct class_146600350 *v9;
    bool v11;
    float v13, v14, v16, v18;
    uint128_t v17;
    uint8_t local_139;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[258];

    v1 = a1->f0x1a_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        v3 = (struct s_142c53d10_32 *)a1->f0x10_64;
        if (v3 == NULL) {
            a1->f0x1a_8 = 0;
            v2 = 0;
        } else if ((v3->f0xc4_8 & 0x20) == 0) {
            a1->f0x1a_8 = 0;
            v2 = 0;
        } else if (a2->f0x74_8 != 1) {
            a1->f0x1a_8 = 0;
            v2 = 0;
        } else if (a2->f0x75_8 == 1) {
            v4 = a2->f0x78_32;
            a1->f0x20_32 = v4;
            a1->f0x1c_32 = v4;
            a1->f0x80_32 = v4;
            a1->f0x70_32 = v4;
            a1->f0x74_32 = 0;
            a1->f0x1a_8 = 0;
            v2 = 0;
        }
    }
    if (a1->f0x18_8 != 1) {
        return v2;
    }
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v5 = (struct s_142c53d10_32 *)a1->f0x10_64;
    if (v5 == NULL) {
        return v2;
    }
    if ((v5->f0xc4_8 & 4) == 0) {
        sub_142c20440(a1);
    }
    if (v5->f0xc0_32 != 0) {
        v6 = a2->f0x8_32;
        if (!((*(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)(v6 >> 5) << 2) + 192) >> (v6 & 0x1f)) & 1)) {
            return v6;
        }
    }
    v7 = v5->f0xc4_32;
    if (((v7 >> 14) & 1 && a2->f0xc_8 != 1) || ((int16_t)v7 <= -1 && a2->f0xc_8 != 0)) {
        return v7;
    }
    v8 = a2->f0x0_64;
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
    sub_144ed0120(local_130, 0, ((void *)(v8)));
    v9 = (struct class_146600350 *)v5->f0x18_64;
    if (v9 != NULL) {
        v2 = sub_14519fae0(v9, ((struct s_1400704c0_1 *)(local_130)));
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    local_139 = 0;
    local_138 = v5->f0x20_32;
    v10 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, a2, &local_138, &local_139);
    v11 = v10 == 0;
    if (__builtin_expect(!!(v11), 0)) {
        v12 = v5->f0xc4_32;
        if (((uint8_t)v12 & 0x40) == 0) {
            v2 = v12;
            goto L_b31;
        }
        if (a1->f0x19_8 != 0) {
            v2 = v12;
            goto L_b31;
        }
        a1->f0x19_8 = 1;
        v13 = a1->f0x1c_f32;
        if (v13 >= 0.0f) {
            local_138 = as_u32(v13);
        }
    } else {
        a1->f0x19_8 = 1;
    }
    v14 = as_f32(local_138);
    v15 = local_139;
    local_134 = as_u32(v14);
    if (v15 == 1) {
        local_134 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v14), 2.0f, -1.0f)), 0, 32));
    }
    sub_142c53fd0(&local_134, ((struct s_1400016d0_33 *)(a2->f0x0_64)), a2->f0x70_32, ((struct s_142c53fd0_3 *)(v5)));
    sub_142c44cc0(&local_134, a2, v5);
    sub_142c44dd0(a1, &local_134, ((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_142c44dd0_3 *)(v5)));
    v16 = as_f32(local_134);
    if (local_139 != 1) {
        v17 = (uint128_t)as_u32(v16);
    } else {
        v18 = f32_fma(v16, 0.5f, 0.5f);
        v17 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
    }
    local_138 = v17;
    sub_142c44f70(a1, ((struct s_142c20490_0 *)(((char *)((void *)a1)) + 48)), v17);
    a1->f0x1c_32 = local_138;
    v19 = v5->f0xc4_32;
    if (!v11) {
        if (((uint8_t)v19 & 1) != 0) {
            v2 = v19;
            a1->f0x18_8 = 0;
            a1->f0x1b_8 = v10;
            return v2;
        }
        v2 = v19;
        a1->f0x1b_8 = v10;
        return v2;
    }
    v2 = v19;
L_b31:
    if (((uint8_t)v2 & 2) != 0) {
        a1->f0x18_8 = 0;
    }
    a1->f0x1b_8 = v10;
    return v2;
}

void sub_142c53fd0(void *a1, struct s_144313760_0 *a2, float a3, struct s_142c53fd0_3 *a4)
{
    uint32_t v1;
    struct s_142da2fb0_0 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v11, v12, v13;
    uint128_t v10;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = a4->f0x98_32;
    if (((a2 == NULL) | (v1 == 0)) != 0) {
        return;
    }
    v2 = (struct s_142da2fb0_0 *)sub_144313760(a2);
    if (v2 == NULL) {
        return;
    }
    if ((a4->f0xc6_8 & 1) != 0) {
        v3 = a3 + a3;
        if (a3 >= 0.5f) {
            v4 = v3 + -1.0f;
            v5 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4))), -1.0f + a4->f0xac_f32, 1.0f);
        } else {
            v6 = a4->f0xa8_f32;
            v5 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), 1.0f - v6, v6);
        }
    } else {
        v5 = 1.0f;
    }
    if ((uint8_t)sub_142da2fb0(v2, v1, &local_2c, &local_2d, v5) == 0) {
        return;
    }
    if (local_2d != 0) {
        v7 = a4->f0xa4_f32;
        *(float_u *)a1 = v7 * *(float_u *)a1;
        return;
    }
    v8 = as_f32(local_2c);
    if (v8 == 0.0f) {
        v7 = a4->f0xa4_f32;
        *(float_u *)a1 = v7 * *(float_u *)a1;
        return;
    }
    if (__builtin_expect(!!(!(v8 > 0.0f)), 0)) {
        v9 = a4->f0x9c_f32;
        v10 = (uint128_t)as_u32(v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    } else {
        v9 = a4->f0xa0_f32;
        v10 = (uint128_t)as_u32(v8);
    }
    if (!(v9 * v5 > as_f32((uint32_t)v10))) {
        v7 = 1.0f;
        *(float_u *)a1 = v7 * *(float_u *)a1;
        return;
    }
    v11 = as_f32((uint32_t)v10) / v9;
    v12 = a4->f0xa4_f32;
    if (!(v11 > 0.0f)) {
        v7 = v12;
        *(float_u *)a1 = v7 * *(float_u *)a1;
        return;
    }
    v13 = f32_fma(1.0f - v12, v11, v12);
    if (!(1.0f > v12)) {
        v7 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v13 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v12, v13))));
        *(float_u *)a1 = v7 * *(float_u *)a1;
        return;
    }
    v7 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v13 < v12), 0, 32), (uint128_t)as_u32(v12), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32)));
    *(float_u *)a1 = v7 * *(float_u *)a1;
    return;
}

void *sub_142c54180(struct s_142c25720_0 *a1)
{
    struct s_142c54180_32 *v1;
    void *v2;

    v1 = (struct s_142c54180_32 *)sub_142c25720(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x70_64;
    }
    return v2;
}

void *sub_142c541a0(struct class_146345ef0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x4c8_64;
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 4)(a2, a1->f0x10_64);
        a1->f0x4c8_64 = (uint64_t)v1;
    }
    return v1;
}

void sub_142c541e0(struct class_146345ef0 *a1, struct s_142c54d80_1 *a2)
{
    uint8_t v1, v3;
    struct s_142c541e0_32 *v2, *v4, *v5;
    uint8_t local_11;

    a1->f0x3b0_8 = a1->f0x3b0_8 & 0xf0;
    if (!((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) == 0)) {
        sub_142c54d80(a1, a2);
        sub_142c552b0(a1);
        sub_142c55840(a1);
        sub_142c55970(a1);
    } else {
        local_11 = 0;
        sub_142c55ae0(a1, &local_11);
        if (local_11 == 1) {
            v1 = a1->f0x3b0_8;
            a1->f0x3b0_8 = v1 | 4;
            if ((v1 & 0x20) == 0) {
                a1->f0x3b0_8 = v1 | 0x24;
            }
        }
    }
    v2 = (struct s_142c541e0_32 *)a1->f0x10_64;
    if (((uint32_t)sub_142c20b80(v2) & 0xfffffffe) != 2) {
        v3 = (uint8_t)sub_142c47170(v2);
        sub_142c407b0(v2->f0x9c_32, v3);
    }
    if ((uint8_t)((struct class_146345ef0 *)(a1))->vf143() != 0 || (a1->f0x3a8_8 & 8) != 0) {
        v4 = (struct s_142c541e0_32 *)a1->f0x10_64;
        if ((uint32_t)sub_142c403b0(v4) == 0) {
            sub_142c55c00(v4->f0x9c_32, 4);
        }
    } else {
        v5 = (struct s_142c541e0_32 *)a1->f0x10_64;
        sub_142c55c00(v5->f0x9c_32, 4);
    }
    if ((uint8_t)sub_142c537c0(a1->f0x3b0_8) != 0) {
        a1->f0x4e4_32 = *(uint32_u *)&g_14a955174;
    }
    return;
}

void sub_142c542e0(struct class_146345ef0 *a1)
{
    struct s_142c542e0_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_142c542e0_33 *v4;

    if ((uint8_t)sub_142c3be90(((struct class_146342a00 *)(a1))) == 0) {
        v1 = (struct s_142c542e0_32 *)a1->f0x10_64;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x9c_32;
        v3 = (void *)sub_144eda820(v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_141323450(v3, 1) != 0) {
                if (a1->f0x5a0_8 == 2) {
                    return;
                }
                a1->f0x5a0_8 = 2;
                return;
            }
        }
        v4 = (struct s_142c542e0_33 *)sub_144fa1860(v2);
        if (v4 != NULL) {
            if ((uint8_t)sub_14501fb50(v4->f0xe40_64, v4->f0xe58_64) != 0) {
                if (a1->f0x5a0_8 != 3) {
                    a1->f0x5a0_8 = 3;
                }
            }
        }
    } else if (a1->f0x5a0_8 != 1) {
        a1->f0x5a0_8 = 1;
    }
    return;
}

void sub_142c54380(struct class_146345ef0 *a1, uint8_t a2, uint8_t a3, uint64_t a4)
{
    struct s_142c54380_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_142c54380_32 *)sub_144313760(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x5_8;
    if ((v2 & 0x10) == 0) {
        v3 = v2;
    } else {
        sub_142c50440(a1);
        v3 = v1->f0x5_8;
    }
    if ((v3 & 8) != 0) {
        sub_142c54530(a1, a2, a3, a4); return;
    }
    return;
}

void sub_142c543d0(struct class_146345ef0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v6, v10;
    struct s_142c543d0_32 *v2;
    struct s_142c543d0_33 *v3;
    struct s_142c543d0_34 *v4;
    struct s_142c543d0_35 *v5;
    uint128_t v7, v12;
    float v8, v9;
    uint64_t v11;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 - 8 < 0xfffffffe || (v1 == 7 && (a1->f0x3a8_8 & 0x10) == 0)) {
        return;
    }
    v2 = (struct s_142c543d0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142c543d0_33 *)sub_14520f7a0(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_142c543d0_34 *)v3->f0xbb8_64;
    }
    v5 = (struct s_142c543d0_35 *)sub_144313760(v2);
    v6 = (rdi & 0xffffffffffffff00) | 1;
    if (v5 == NULL) {
        v7 = 0xbf800000;
    } else {
        v8 = *(float_u *)&g_149aa2928;
        if (v4 != NULL) {
            v9 = v4->f0x60_f32;
            if (v9 > 0.0f) {
                v8 = v9;
            }
        }
        if (!(v8 > as_f32((uint32_t)sub_142da32e0(v5->f0x20_32, v5->f0x24_32)))) {
            v10 = v5->f0x0_32;
            if ((v10 >> 9) & 1) {
                v6 = 0;
                v7 = 0x3f000000;
            } else if ((v10 >> 18) & 1) {
                v7 = 0xbf800000;
            } else if (((uint8_t)v10 & 4) != 0 || (a1->f0x3a9_8 & 0x10) != 0) {
                v6 = 0;
                v7 = 0x3e800000;
            } else {
                v7 = 0xbf800000;
            }
        } else {
            v6 = 0;
            v7 = 0x3f000000;
        }
    }
    if (v4 == NULL) {
        v11 = ((uint64_t)(sub_1406151a0(a1)));
        sub_14433b0e0(v2, (uint32_t)v11, v6, v7); return;
    }
    if ((uint8_t)v6 == 0) {
        v12 = v4->f0x64_32;
    } else {
        v12 = v4->f0x68_32;
    }
    if (as_f32((uint32_t)v12) >= 0.0f) {
        v7 = v12;
    }
    v11 = ((uint64_t)(sub_1406151a0(a1)));
    sub_14433b0e0(v2, (uint32_t)v11, v6, v7); return;
}

void sub_142c54530(struct class_146345ef0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_142c54530_32 *v1;
    struct s_142c54530_33 *v2;
    struct s_142c54530_34 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v23, v24, v25, v26, v27,
        v28, v33, v34, v35, v36, v37, v38, v47, v48, v49, v50, v51, v52, v53, v57, v60, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    struct s_142c54530_35 *v15;
    void *v19, *v20, *v21, *v22, *v45;
    struct s_142c54530_36 *v29;
    uint8_t v30, v31;
    uint32_t v32, v40, v43, v44, v56;
    struct s_142c54530_37 *v39;
    uint64_t v41, v46, v94;
    struct s_142c54530_39 *v42;
    float v54, v58, v59, v61;
    struct s_142c54530_38 *v55;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[4];
    uint8_t local_174[4];
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (struct s_142c54530_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142c54530_33 *)sub_142c256e0(v1);
    v3 = (struct s_142c54530_34 *)sub_142c434a0(v1, 1, 0xffffffff);
    if (v3 == NULL) {
        v3 = (struct s_142c54530_34 *)sub_142c434a0(v1, 0, 0);
    }
    if (v2 != NULL) {
        if (v2->f0x24_f32 > 0.0f && (v3 == NULL || v3->f0x10_32 != 2)) {
            sub_142c437a0(((struct s_142c20a40_0 *)(a1)), &local_158, 0, (a4 & 0xffffffffffffff00) | 1);
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 64);
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v6 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v7 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v8 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v9, v9, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), local_158);
            v11 = v_shuffle32x4(v4, v7, 0, 4, 1, 5);
            v12 = (uint32_t)v10;
            *(uint128_t *)(((char *)((void *)a1)) + 2592) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v8, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v11, v8, 0, 4, 1, 5))));
            sub_142c424f0(((struct s_142c20a40_0 *)(a1)), ((struct s_142c43ae0_0 *)(local_118)), 0.0, 0, 1, 0);
            v13 = *(uint128_t *)&local_118[32];
            *(v256_u *)(((char *)((void *)a1)) + 2544) = *(v256_u *)local_118;
            *(uint128_t *)(((char *)((void *)a1)) + 2576) = v13;
            ((__regs_t (*)(FD_ANYARGS))sub_142c42dc0)(a1, 0, 1, 0, 1, 0,   &v14);
            a1->f0x9e8_32 = v14;
        }
    }
    v15 = (struct s_142c54530_35 *)sub_14520f7a0(v1->f0x9c_32);
    if (v15 == NULL) {
        return;
    }
    if ((v15->f0x10_8 & 0x20) != 0) {
        return;
    }
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint32_u *)&local_118[40] = 0x3f800000;
    v16 = sub_142c42190(((struct s_142c20a40_0 *)(a1)));
    local_16c = v16;
    local_170 = 0;
    sub_142c4ce00(((struct s_142c20a40_0 *)(a1)), local_118, ((uint64_t)(&local_158)), ((uint64_t)(&local_128)), ((uint64_t)(&local_16c)), ((uint64_t)(&local_170)), ((uint64_t)(((char *)((void *)a1)) + 2392)), 0, ((uint64_t)(&local_170)));
    v17 = *(uint128_t *)&local_118[16];
    v18 = *(uint128_t *)&local_118[32];
    v19 = ((char *)((void *)a1)) + 2608;
    *(uint128_t *)v19 = *(uint128_t *)local_118;
    v20 = ((char *)((void *)a1)) + 2624;
    *(uint128_t *)v20 = v17;
    v21 = ((char *)((void *)a1)) + 2640;
    *(uint128_t *)v21 = v18;
    v22 = ((char *)((void *)a1)) + 2656;
    *(uint128_t *)v22 = local_128;
    v23 = v_fsub32x4(local_128, local_158);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    a1->f0x9ec_32 = (uint32_t)as_u128(atan2f(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v28, v28, 1, 1, 7, 7)));
    v29 = (struct s_142c54530_36 *)v15->f0xbb8_64;
    if (v29 == NULL) {
        v30 = 0;
        v31 = 0;
    } else {
        v32 = v29->f0x2c_32;
        v30 = (v32 >> 19) & 1;
        v31 = (v32 >> 13) & 1;
    }
    local_180 = 0;
    if ((uint8_t)sub_142dabc10(v15, ((struct s_140008a30_3 *)(&local_168)), local_174, &local_180, v31, v30) != 0) {
        v33 = v_fsub32x4(local_168, local_158);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
        a1->f0x9ec_32 = (uint32_t)as_u128(atan2f(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v38, v38, 1, 1, 7, 7)));
        v39 = (struct s_142c54530_37 *)sub_144336860(v1, 0, 0, 0);
        if (v39 == NULL) {
            if ((uint32_t)sub_142c20b80(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 2) goto L_b28;
            v40 = a1->f0x198_32;
            v41 = (uint64_t)v40 & 0x1ffff;
            if (v41 == 0x1ffff) goto L_b28;
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
            if (v42 == NULL) goto L_b28;
            v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
            if (((v43 >> 17) & 0x3ff) != v40 >> 22) goto L_b28;
            v44 = v42->f0x30_32;
            if ((v43 & v44) != v44) goto L_b28;
            v45 = (void *)v42->f0x0_64;
            if (v45 == NULL) goto L_b28;
            v39 = ((struct s_14003d350_38 *)(((char *)(v45)) + (uint32_t)v41 * v42->f0x8_32));
        }
        if (__builtin_expect(!!(v39->f0x30_8 == 3), 0)) {
            *(uint128_t *)v22 = local_168;
            v46 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
            if (v46 == 0) {
                v47 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rsqrtps(v50);
                v52 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51);
                v53 = v_fmul32x4(v52, v47);
                v54 = as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v47), v52, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v53, v53, 1, 1, 3, 3))));
            } else {
                v55 = (struct s_142c54530_38 *)sub_144ecfea0(((void *)(v46)));
                local_138 = *(uint128_t *)v55;
                v56 = v55->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v56, 1,   &v57);
                v54 = as_f32((uint32_t)v57);
            }
            v58 = v54 - as_f32(local_180);
            v59 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v58), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v60 = fmodf(v59 + v58, 6.2831855f);
            v61 = as_f32((uint32_t)v60) - v59;
            a1->f0x9ec_32 = v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v61 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v60, as_u32(v61), 0, 32));
            if (v30 != 0) {
                local_148 = v17;
                sub_144317620(&local_148, local_178, &local_17c);
                v62 = a1->f0x9ec_32;
                v63 = (uint128_t)as_u32(0.63661975f * a1->f0x9ec_f32);
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                v65 = v_ftosi_rtz32x4(v_fadd32x4(v64, (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v66 = v_sitof32x4(v65);
                v67 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v66, v_fmuladd32x4(v66, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v62, v62, 0, 0, 0, 0)));
                v68 = v_fmul32x4(v67, v67);
                v69 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v70 = v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v67);
                v71 = v65 & u128(0x100000001, 0x100000001);
                v72 = v_select32x4(v_eq32x4(v71, 0), v70, v69);
                v73 = v_select32x4(v_sub32x4(0, v71), v70, v69);
                v74 = v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0);
                v75 = v_select32x4(v74, v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000));
                v76 = v_eq32x4(v74, v74);
                v77 = v_select32x4(v_eq32x4(v_sub32x4(v65, v76) & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
                v78 = v_fmuladd32x4(v_fneg32x4(v75), 0x3f800000, v_fmul32x4(v77, 0x3f80000000000000));
                *(uint128_t *)v19 = v_fmuladd32x4(v75, 0x3f80000000000000, v_fmul32x4(0x3f800000, v77));
                v79 = local_17c;
                v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                v81 = (uint128_t)as_u32(as_f32((uint32_t)v80) * 0.63661975f);
                v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                v83 = v_ftosi_rtz32x4(v_fadd32x4(v82, (v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v84 = v_sitof32x4(v83);
                v85 = v_fmuladd32x4(v84, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v80));
                v86 = v_fmul32x4(v85, v85);
                v87 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v88 = v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v85);
                v89 = v83 & u128(0x100000001, 0x100000001);
                v90 = v_select32x4(v_eq32x4(v89, 0), v88, v87);
                v91 = v_select32x4(v_sub32x4(0, v89), v88, v87);
                v92 = v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000));
                v93 = v_select32x4(v_eq32x4(v_sub32x4(v83, v76) & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000));
                *(uint128_t *)v20 = v_fmuladd32x4(v92, u128(0x3f800000, 0x0), v_fmul32x4(v78, v93));
                *(uint128_t *)v21 = v_fmuladd32x4(v_fneg32x4(v92), v78, v_fmul32x4(v93, u128(0x3f800000, 0x0)));
            }
        }
    }
L_b28:
    v94 = a1->f0x3a8_64;
    if (!((v94 >> 33) & 1)) {
        a1->f0x3a8_64 = v94 | 0x200000000;
    }
    return;
}

void sub_142c54d80(struct class_146345ef0 *a1, struct s_142c54d80_1 *a2)
{
    uint64_t r15;
    uint64_t rbp;
    uint64_t r9;
    int32_t v1, v3;
    struct s_142c54d80_32 *v2;
    uint8_t v4, v8, v16, v17, v26, v27, v28, v30, v31, v34, v38;
    uint64_t v5, v9, v11, v15, v24, v25, v29, v32, v33, v36;
    struct s_142c54d80_33 *v6;
    struct s_142c54d80_34 *v7;
    struct s_142c54d80_35 *v10;
    struct s_142c54d80_36 *v12;
    struct s_142c54d80_37 *v13;
    struct s_142c25720_0 *v14, *v35;
    struct s_142c56c60_1 *v18;
    struct s_142c56c60_1 *v19;
    int64_t v20;
    struct s_142c56c60_1 *v21;
    struct s_142c56c60_1 *v22;
    struct s_142c54d80_38 *v23;
    struct s_142c56d40_1 *v37;
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = (uint32_t)((struct class_146345ef0 *)(a1))->vf134(__noarg, __noarg, r9);
    if (v1 == 4 || v1 == 1) {
        a1->f0x3b0_8 = a1->f0x3b0_8 | 1;
        v2 = (struct s_142c54d80_32 *)sub_142c45370(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v2 != NULL) {
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_40, v2->f0x2b20_16, v2->f0x2b22_8);
            v3 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_40))))), 0, 0.5f, v3) != 0) {
                a1->f0x3b0_8 = a1->f0x3b0_8 | 2;
                r15 = (uint64_t)local_40;
            } else {
                sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_38, v2->f0x2b20_16, v2->f0x2b22_8);
                if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, 0.5f, v3) == 0) {
                    r15 = (uint64_t)local_40;
                } else {
                    a1->f0x3b0_8 = a1->f0x3b0_8 | 2;
                    r15 = (uint64_t)local_40;
                }
            }
        }
    }
    if ((uint8_t)sub_142c568e0(((struct s_142c20a40_0 *)(a1)), ((char *)((void *)a1)) + 944, 0) != 0) {
        v4 = a1->f0x3b0_8;
        v5 = (rbp & 0xffffffffffffff00) | v4;
        if ((v4 & 0x10) == 0) {
            v6 = (struct s_142c54d80_33 *)sub_144da6540(a2->f0x9c_32);
            if (v6 != NULL) {
                v7 = (struct s_142c54d80_34 *)v6->f0x10a8_64;
                if (v7 != NULL && (int8_t)v7->f0xcb2_8 > -1) goto L_b20;
            }
            v8 = v4 | 0x10;
            v5 = (rbp & 0xffffffffffffff00) | v8;
            a1->f0x3b0_8 = v8;
            v9 = a1->f0x3a8_64;
            if (!((v9 >> 26) & 1)) goto L_b20;
            a1->f0x3a8_64 = v9 & 0xfffffffffbffffff;
            goto L_b20;
        }
        rbp = v5;
    }
    v10 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_14014c9a0(v10->f0xe94_32, ((void *)(v10->f0xe98_64)), 0x5524a0b8) == 0) {
        v5 = rbp;
    } else {
        v11 = a1->f0x3a8_64;
        if ((v11 >> 29) & 1) {
            a1->f0x3a8_64 = v11 & 0xffffffffdfffffff;
            sub_142c4fbd0(a1);
            v5 = rbp;
        } else if ((v11 >> 26) & 1) {
            v5 = rbp;
        } else {
            a1->f0x3a8_64 = v11 | 0x4000000;
            v12 = (struct s_142c54d80_36 *)sub_144da6540(a2->f0x9c_32);
            if (v12 == NULL) {
                v5 = rbp;
            } else {
                v13 = (struct s_142c54d80_37 *)v12->f0x10a8_64;
                if (v13 == NULL) {
                    v5 = rbp;
                } else {
                    v13->f0xc9c_32 = 0;
                    v13->f0xcb2_8 = v13->f0xcb2_8 | 1;
                    v5 = rbp;
                }
            }
        }
    }
L_b20:
    v14 = (struct s_142c25720_0 *)a1->f0x10_64;
    v15 = sub_142c444f0(v14);
    if ((int8_t)v15 < 0) {
        v16 = 255;
    } else {
        v17 = 1;
        v18 = (struct s_142c56c60_1 *)sub_142c434a0(v14, 1, (uint8_t)v15);
        if ((uint8_t)sub_140299090(v18) != 0) {
            if ((uint8_t)sub_142c56c60(a1, v18) != 0) {
                a1->f0x3b0_8 = a1->f0x3b0_8 | 4;
                goto L_b44;
            }
        }
        if ((uint32_t)sub_142da4bd0(a2) == 5) goto L_b44;
        v14 = (struct s_142c25720_0 *)a1->f0x10_64;
        if ((uint32_t)sub_142c403b0(v14) == 3) goto L_b44;
        if ((uint8_t)sub_142c537c0(a1->f0x3b1_8) != 0 || (a1->f0x3ab_8 & 0x20) != 0) goto L_b44;
        if ((uint8_t)v15 == 0) {
            v16 = 0;
            goto L_b36;
        }
        v16 = v15;
    }
    v19 = (struct s_142c56c60_1 *)sub_142c434a0(v14, 0, 0);
    if ((uint8_t)sub_140299090(v19) != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142c56c60)(a1, v19, 0)   != 0) {
            v20 = 0;
            goto L_b42;
        }
        v14 = (struct s_142c25720_0 *)a1->f0x10_64;
    }
    if (v16 != 1) {
    L_b36:
        v21 = (struct s_142c56c60_1 *)sub_142c434a0(v14, 0, 1);
        if ((uint8_t)sub_140299090(v21) != 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142c56c60)(a1, v21, 1)   != 0) {
                v20 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                goto L_b42;
            }
        }
        if (v16 == 2) {
            v17 = 0;
            goto L_b44;
        }
        v14 = (struct s_142c25720_0 *)a1->f0x10_64;
    }
    v22 = (struct s_142c56c60_1 *)sub_142c434a0(v14, 0, 2);
    if ((uint8_t)sub_140299090(v22) == 0) {
        v17 = 0;
    } else {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142c56c60)(a1, v22, 2)   == 0) {
            v17 = 0;
            goto L_b44;
        }
        v20 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
    L_b42:
        a1->f0x3b0_8 = a1->f0x3b0_8 | 4;
        sub_142c46e30(a1, v20);
        v17 = 0;
    }
L_b44:
    v23 = (struct s_142c54d80_38 *)sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    v24 = a1->f0x3a8_64;
    if ((a1->f0x3b0_8 & 0x10) == 0) {
        if (((uint8_t)v24 & 4) == 0) goto L_b50;
        if ((uint8_t)sub_142c56930(((struct s_142c552b0_33 *)(v23)), a2, 1, 0) != 0) goto L_b50;
        v24 = a1->f0x3a8_64;
    }
    if (((uint8_t)v24 & 1) != 0) {
        a1->f0x3a8_64 = v24 & 0xfffffffffffffffe;
    }
L_b50:
    if ((a1->f0x3b0_8 & 4) != 0) {
        v25 = sub_142c56930(((struct s_142c552b0_33 *)(v23)), a2, 0, 0);
        if ((uint8_t)v25 == 0) {
            v26 = a1->f0x3b0_8;
            v27 = v26;
            if ((v26 & 1) == 0 && ((v23 == NULL) | ((v26 & 0x10) == 0)) == 0 && (int8_t)v23->f0xd5_8 < 0) goto L_b65;
            v25 = sub_142c56930(((struct s_142c552b0_33 *)(v23)), a2, 1, 0);
            if ((uint8_t)v25 == 0) {
                v27 = a1->f0x3b0_8;
                goto L_b65;
            }
        }
        v28 = a1->f0x3b0_8;
        v27 = v28;
        if ((v28 & 0x10) != 0) {
            if ((v28 & 1) == 0 && (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
                v29 = a1->f0x3a8_64;
                if (((uint8_t)v29 & 1) != 0) {
                    v30 = v28 & 0xee;
                    a1->f0x3b0_8 = v30;
                    v27 = v30;
                } else {
                    a1->f0x3a8_64 = v29 | 1;
                    v31 = v28 & 0xee;
                    a1->f0x3b0_8 = v31;
                    v27 = v31;
                }
            }
        } else {
            v32 = a1->f0x3a8_64;
            if (((uint8_t)v32 & 1) == 0) {
                a1->f0x3a8_64 = v32 | 1;
            }
        }
    L_b65:
        if ((v27 & 0x20) == 0) {
            a1->f0x3b0_8 = v27 | 0x20;
        }
    }
    *(uint8_t *)local_40 = 0;
    v33 = sub_142c55ae0(a1, local_40);
    if (*(uint8_t *)local_40 == 1) {
        v34 = a1->f0x3b0_8;
        a1->f0x3b0_8 = v34 | 4;
        if ((v34 & 0x20) == 0) {
            a1->f0x3b0_8 = v34 | 0x24;
        }
    }
    v35 = (struct s_142c25720_0 *)a1->f0x10_64;
    v36 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v37 = (struct s_142c56d40_1 *)sub_142c434a0(v35, 1, 0xffffffff);
    if (v37 == NULL) {
        if ((v17 | (uint8_t)v33) != 0) {
            sub_142c524e0(a1, v36); return;
        }
        if ((uint8_t)sub_142c56d40(a1, ((struct s_1400720b0_37 *)(sub_142c434a0(v35, 1, 0))), 0)   != 0) {
            v38 = 0;
        } else if ((uint8_t)sub_142c56d40(a1, ((struct s_1400720b0_37 *)(sub_142c434a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1, 1))), 1)   != 0) {
            v38 = 1;
        } else {
            if ((uint8_t)sub_142c56d40(a1, ((struct s_1400720b0_37 *)(sub_142c434a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1, 2))), 2)   == 0) {
                sub_142c524e0(a1, v36); return;
            }
            v38 = 2;
        }
        a1->f0x3b0_8 = a1->f0x3b0_8 | 8;
        sub_142c46e30(a1, v38);
    } else if ((uint8_t)sub_142c56d40(a1, v37, 255)   != 0) {
        a1->f0x3b0_8 = a1->f0x3b0_8 | 8;
    }
    sub_142c524e0(a1, v36); return;
}

void sub_142c552b0(struct class_146345ef0 *a1)
{
    uint64_t r13;
    struct s_142c552b0_32 *v1;
    struct s_142c552b0_33 *v2;
    int64_t v3, v4, v8, v11, v18, v20, v21, v23, v24, v26, v29, v31, v32;
    bool v5;
    uint8_t v6, v17, v22, v27;
    struct s_144fde660_0 *v7;
    uint32_t v9, v19, v25;
    struct s_142c552b0_35 *v10;
    float v12, v13;
    uint128_t v14, v15, v16;
    struct s_142c552b0_36 *v28;
    struct s_142c552b0_34 *v30;
    uint64_t local_90;
    uint8_t local_88[32];

    v1 = (struct s_142c552b0_32 *)a1->f0x10_64;
    v2 = (struct s_142c552b0_33 *)sub_142c405a0(v1, 1);
    v3 = sub_142c434a0(v1, 1, 0xffffffff);
    v4 = sub_142da4bd0(v1);
    local_90 = v3;
    v5 = v2 == NULL;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = 0;
        v7 = NULL;
    } else {
        v7 = (struct s_144fde660_0 *)sub_140a31b90(v1);
        if ((a1->f0x3ab_8 & 4) != 0) {
            v6 = 0;
            v7 = NULL;
        } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144333bc0)(v1, v2->f0x10_32, 255)   == 0) {
            if (v7 != NULL && (a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                sub_1406c11e0(v7);
                v8 = sub_1417b34a0(v1, 1, 1, 0);
                if (__builtin_expect(!!((uint8_t)sub_1407f5c70((uint32_t)v8) == 0), 1)) {
                    v6 = 0;
                    v7 = NULL;
                    goto L_b4;
                }
                r13 = 0;
                v7 = NULL;
            }
            if (__builtin_expect(!!(v1 != NULL && (uint32_t)v4 == 2), 1)) {
                if (((uint32_t)a1->f0x3a8_64 & 0x10) != 0) {
                    v9 = v1->f0x9c_32;
                    v7 = (struct s_144fde660_0 *)(((char *)(sub_14520f7a0(v9))) + 3008);
                    if ((uint8_t)sub_144fde3f0(v7) != 0) {
                        v10 = (struct s_142c552b0_35 *)sub_142c51730(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                        if (v10 != NULL) {
                            if (v10->f0x38_f32 >= 0.0f) {
                                v11 = sub_144e63d10(v9);
                                if (v11 != 0) {
                                    sub_1406e5a30(((struct s_1406e5a30_0 *)(v11 + 1600)), local_88);
                                    v12 = *(float_u *)&local_88[8];
                                    v13 = v12 + 1000000.0f;
                                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13))) {
                                        sub_144fde390(v7, local_88, 0);
                                        v14 = *(uint128_t *)&local_88[16];
                                        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                                        if (as_f32((uint32_t)((uint128_t)as_u32(v12 - as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v10->f0x38_f32) {
                                            v6 = 0;
                                            v7 = NULL;
                                            goto L_b4;
                                        }
                                        r13 = 0;
                                        v7 = NULL;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v17 = a1->f0x3b0_8;
            v18 = sub_142c537c0(v17);
            if ((int8_t)v2->f0xd1_8 >= 0) {
                v7 = (struct s_144fde660_0 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
                if (((uint8_t)v18 & ((v17 & 0x10) >> 4)) != 0) {
                    v6 = 1;
                    goto L_b4;
                }
            }
            if ((uint8_t)sub_142c568e0(((struct s_142c20a40_0 *)(a1)), ((char *)((void *)a1)) + 944, 0) != 0) {
                v7 = (struct s_144fde660_0 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
            } else if ((uint8_t)sub_142c56930(v2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0) == 0) {
                v7 = NULL;
            } else {
                v19 = a1->f0x3a8_64;
                if (((uint8_t)v19 & 8) != 0) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_144fde660_0 *)(uint64_t)((v19 & 0x20000001) != 0);
                }
            }
            v6 = v18;
        } else {
            v6 = 0;
            v7 = NULL;
        }
    }
L_b4:
    v20 = sub_144334350(v1, ((struct s_1400b3550_1 *)(sub_1453e1070(a1, 0xffffffff))), 0);
    v21 = sub_1407f5c70((uint32_t)v20);
    v22 = 1;
    if ((((uint8_t)v21 ^ 1) | v5) != 0) {
        if ((uint8_t)v21 != 0) goto L_b13;
    } else {
        if ((int32_t)v4 > 1) goto L_b13;
        if ((v2->f0xd0_32 & 0x8000) == 0) goto L_b13;
    }
    if ((uint8_t)sub_142c568e0(((struct s_142c20a40_0 *)(a1)), ((char *)((void *)a1)) + 944, 0) != 0) {
        v22 = 0;
    } else {
        a1->f0x3b0_8 = a1->f0x3b0_8 & 0xef;
        v23 = a1->f0x3a8_64;
        if (((uint8_t)v23 & 1) == 0) {
            v22 = 0;
        } else {
            a1->f0x3a8_64 = v23 & 0xfffffffffffffffe;
            v22 = 0;
        }
    }
L_b13:
    if ((uint8_t)(uint64_t)v7 == 0) {
        v24 = a1->f0x3a8_64;
        v25 = 4;
    } else {
        if (v5) {
            v26 = 0;
        } else {
            v26 = (__clobbered_r8 & 0xffffffffffffff00) | ((v2->f0xd4_8 & 4) >> 2);
        }
        if (((v22 ^ 1) | ((int32_t)a1->f0x57c_32 > -1)) != 0) {
            v25 = 1;
        } else if ((uint8_t)sub_142c568e0(((struct s_142c20a40_0 *)(a1)), ((char *)((void *)a1)) + 944, v26) != 0 || (a1->f0x3a8_32 & 0x20000001) != 0) {
            if (v6 == 0) {
                v27 = a1->f0x3b0_8;
                v28 = (struct s_142c552b0_36 *)local_90;
                if (__builtin_expect(!!(((v28 == NULL) | ((v27 & 0x20) >> 5)) == 0), 0)) {
                    if ((v28->f0x74_8 & 1) != 0) {
                        v25 = 1;
                        goto L_b69;
                    }
                } else if (v28 == NULL) goto L_142c556d9;
                if (v28->f0x48_64 != 0) {
                    v25 = ((uint64_t)((v27 & 8) >> 3) << 1) + 1;
                    goto L_b69;
                }
            L_142c556d9:
                if ((uint8_t)sub_142c537c0(a1->f0x3b1_8) == 0) {
                    if (v5 || ((uint32_t)a1->f0x3a8_64 & 0x20000000) == 0) {
                        v25 = 1;
                    } else {
                        v25 = (v2->f0xd0_32 & 1) + 1;
                    }
                } else {
                    v29 = sub_142c55ce0(((struct s_142c20a40_0 *)(a1)), ((struct s_1402fbe40_32 *)(v2)), ((struct s_14013ffb0_0 *)(v28)));
                    if (v5 || (uint8_t)v29 == 0 || (v2->f0xd0_8 & 1) == 0) {
                        v25 = 3;
                    } else {
                        v25 = 2 - (uint32_t)((a1->f0x3ab_8 & 0x20) == 0);
                    }
                }
            } else {
                v30 = (struct s_142c552b0_34 *)local_90;
                if (v30 != NULL && v30->f0x48_64 != 0) {
                    if ((a1->f0x3b0_8 & 8) != 0) {
                        v25 = 3;
                        goto L_b69;
                    }
                }
                if (v5) {
                    if ((a1->f0x3a8_8 & 1) != 0) {
                        v25 = 1;
                    } else {
                        v25 = 3;
                    }
                } else if ((v2->f0xd0_8 & 1) != 0) {
                    if ((uint8_t)sub_142c55ce0(((struct s_142c20a40_0 *)(a1)), ((struct s_1402fbe40_32 *)(v2)), ((struct s_14013ffb0_0 *)(v30))) == 0) {
                        v25 = 2;
                    } else if ((uint8_t)sub_142c537c0(a1->f0x3b1_8) != 0) {
                        v25 = 2;
                    } else {
                        v31 = a1->f0x3a8_64;
                        if (__builtin_expect(!!((v31 >> 29) & 1), 0)) {
                            a1->f0x3a8_64 = v31 & 0xffffffffdfffffff;
                            v25 = 3;
                        } else {
                            a1->f0x3a8_64 = v31 | 0x20000000;
                            v25 = 2;
                        }
                    }
                } else if ((a1->f0x3a8_8 & 1) == 0) {
                    v25 = 3;
                } else if ((v2->f0xd4_8 & 0x10) != 0) {
                    v25 = 3;
                } else {
                    v25 = 1;
                }
            }
        } else {
            v25 = 1;
        }
    L_b69:
        v32 = sub_142c403b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (__builtin_expect(!!((uint32_t)v4 != 5 && (uint32_t)v32 == 3), 1)) {
            return;
        }
        if (v25 != 3) {
            sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), v25); return;
        }
        v24 = a1->f0x3a8_64;
        a1->f0x3b0_8 = a1->f0x3b0_8 & 0xdf;
        v25 = 3;
    }
    if ((v24 >> 29) & 1) {
        a1->f0x3a8_64 = v24 & 0xffffffffdfffffff;
    }
    sub_142c55c00(*(uint32_u *)(a1->f0x10_64 + 156), v25); return;
}

void sub_142c55840(struct class_146345ef0 *a1)
{
    struct s_142c55840_32 *v1;
    struct s_142c51f30_0 *v2;
    struct s_142c55840_34 *v3;
    struct s_142c55840_35 *v4;
    int32_t v5;
    uint16_t v6;
    uint64_t v7;
    uint32_t v8, v9;
    struct s_142c55840_33 *v10;

    sub_142c55ec0(a1);
    sub_142c56360(a1);
    v1 = (struct s_142c55840_32 *)a1->f0x10_64;
    if ((int32_t)a1->f0x57c_32 < 0) {
        if ((uint32_t)sub_142c20b80(v1) == 3) {
            return;
        }
        v2 = ((struct s_142c51f30_0 *)(*(ptr_u *)&g_149dc62c0));
        v3 = (struct s_142c55840_34 *)sub_142c51e70(v2, ((struct s_1401aded0_32 *)(sub_142c405a0(v1, 0))), v1);
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x18_16 < 2) {
            return;
        }
        if ((uint32_t)sub_142c403b0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 1) {
            return;
        }
        v4 = (struct s_142c55840_35 *)sub_140bc2450(((struct s_140bc2450_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x22a954ab);
        if (((v1 == NULL) | (v4 == NULL)) != 0) {
            return;
        }
        if (sub_1450ab0d0(v1->f0x9c_32) == 0) {
            return;
        }
        v5 = (uint32_t)sub_144331fd0(v1, v3);
        if (v5 < 0) {
            return;
        }
        if (v4->f0x994_8 != 1) {
            if (__builtin_expect(!!(v5 == 0), 1)) {
                v6 = v3->f0x18_16;
                a1->f0x57c_32 = (uint64_t)v6 - 1;
                if (v6 != 0) {
                    v7 = 0;
                    sub_142c56560(a1, v7); return;
                }
                return;
            }
            v8 = v5 - 1;
        } else {
            v9 = v5 + 1;
            v8 = v9 >= v3->f0x18_16 ? 0 : v9;
        }
        a1->f0x57c_32 = v8;
        v7 = 0;
        sub_142c56560(a1, v7); return;
    }
    v10 = (struct s_142c55840_33 *)sub_144313760(v1);
    if (v10 != NULL) {
        v7 = (__clobbered_rdx & 0xffffffffffffff00) | ((v10->f0x2_8 & 0x10) >> 4);
        sub_142c56560(a1, v7); return;
    }
    v7 = 0;
    sub_142c56560(a1, v7); return;
}

void sub_142c55970(struct class_146345ef0 *a1)
{
    struct s_142c20b80_0 *v1, *v4;
    uint64_t v2, v6, v11;
    struct s_142c55970_32 *v3;
    struct s_142c55970_33 *v5;
    void *v7;
    struct s_142c55970_35 *v8;
    uint32_t v9;
    struct s_142c55970_34 *v10;
    uint64_t local_20;

    v1 = (struct s_142c20b80_0 *)a1->f0x10_64;
    if ((uint32_t)sub_142c20b80(v1) == 2) {
        v2 = 0;
    } else {
        v3 = (struct s_142c55970_32 *)sub_142c405a0(v1, 1);
        if (v3 == NULL) {
            v2 = 0;
        } else if ((v3->f0xd1_8 & 0x10) == 0) {
            v2 = 0;
        } else {
            if ((uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1))) != 0) {
                v4 = (struct s_142c20b80_0 *)a1->f0x10_64;
                if ((uint32_t)sub_142da4bd0(v4) != 2) goto L_b10;
                if (*(uint8_t *)&g_149aa27e4 == 1) {
                    v5 = (struct s_142c55970_33 *)sub_14504fd40(v4);
                    if (v5 == NULL) {
                        v6 = 0;
                    } else {
                        v6 = (uint32_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v5->f0x70_64)), ((struct s_14004a9e0_33 *)(v5->f0x78_64)), 9);
                    }
                    sub_142c55d40(a1, v6);
                    goto L_b10;
                }
                v7 = (void *)v3->f0xc0_64;
                if (v7 == NULL) {
                    v8 = (struct s_142c55970_35 *)sub_142c45370(v4);
                    if (v8 == NULL) goto L_b10;
                    sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_20, v8->f0x3454_16, v8->f0x3456_8);
                    v9 = *(uint32_u *)&g_14a9b3f50;
                    if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v9) == 0) goto L_b10;
                } else {
                    v10 = (struct s_142c55970_34 *)sub_142c55de0(a1, v7);
                    if (v10 == NULL) goto L_b10;
                    sub_142c21430(v10);
                    if (v10->f0x14_8 != 1) goto L_b10;
                    if ((v10->f0x15_8 & 1) != 0) goto L_b10;
                }
                v11 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_142c20b80(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 3);
                sub_142c55d40(a1, v11);
                goto L_b10;
            }
            v2 = 0;
        }
    }
    sub_142c55d40(a1, v2);
L_b10:
    if ((uint32_t)sub_142c20b80(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 3) {
        return;
    }
    sub_142c55e20(a1); return;
}

int32_t sub_142c55ae0(struct class_146345ef0 *a1, void *a2)
{
    struct s_142c25720_0 *v1;
    uint32_t v2;
    struct s_142c55ae0_32 *v3;
    struct s_142c55ae0_33 *v4;
    struct s_142c55ae0_34 *v5;
    uint64_t v6;
    uint8_t local_31;

    v1 = (struct s_142c25720_0 *)a1->f0x10_64;
    v2 = (uint32_t)sub_142da4bd0(v1);
    if ((int32_t)v2 >= 3 && (v2 > 4 || (a1->f0x3ab_8 & 0x20) == 0)) {
        return 0;
    }
    *(uint8_t *)a2 = 0;
    local_31 = 255;
    v3 = (struct s_142c55ae0_32 *)sub_142c405a0(v1, 1);
    v4 = (struct s_142c55ae0_33 *)sub_142c55c30(a1, ((struct s_142c552b0_33 *)(sub_142c405a0(v1, 0))), v3, a2, ((uint64_t)(&local_31)));
    if ((((void *)v4 == v3) | (v4 == NULL)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x3ab_8 & 0x20) != 0), 1)) {
        v5 = ((struct s_142c55ae0_34 *)(*(ptr_u *)&g_149dc62c0));
        if ((uint8_t)sub_142c55ce0(((struct s_142c20a40_0 *)(a1)), ((struct s_1402fbe40_32 *)(v4)), ((struct s_14013ffb0_0 *)(sub_142c55cb0(((struct s_1400262f0_0 *)(v5->f0x38_64)), v5->f0x40_16, ((struct s_1400b7600_35 *)(v4)), (uint32_t)(int8_t)local_31)))) == 0) {
            return 0;
        }
    }
    if (v3->f0x70_32 != v4->f0x70_32) {
        v6 = a1->f0x3a8_64;
        if (!((v6 >> 8) & 1)) {
            a1->f0x3a8_64 = v6 | 0x100;
        }
    }
    sub_142c469f0(a1, ((struct s_1403c5e10_32 *)(v4)), 0);
    sub_142c46e30(a1, local_31);
    return 1;
}

uint64_t sub_142c55c00(uint32_t a1, uint32_t a2)
{
    struct s_142aa4240_0 *v1;

    v1 = (struct s_142aa4240_0 *)sub_14520f7a0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142aa4240)(v1, a2)));
}

void *sub_142c55c30(struct class_146345ef0 *a1, struct s_144331b90_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_142c20b80_0 *v2;
    uint8_t v3;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 255;
    v2 = (struct s_142c20b80_0 *)a1->f0x10_64;
    v3 = (uint32_t)sub_142c20b80(v2) == 3;
    return (void *)sub_144331b90(v2, a2, a3, a4, ((uint64_t)(v1)), ((uint64_t)(a1)), a1->f0x3a8_8 & 1, v3);
}

uint64_t sub_142c55cb0(struct s_1400ff260_0 *a1, uint16_t a2, struct s_142c55cb0_2 *a3, int32_t a4)
{
    uint32_t v1;

    if (a3 != NULL) {
        v1 = ~(a4 >> 31) & a4;
        if (v1 < a3->f0x38_16) {
            return ((uint64_t)(sub_1400ff260(a1, a2, *(uint32_u *)(a3->f0x30_64 + ((uint64_t)v1 << 2)))));
        }
    }
    return 0;
}

int32_t sub_142c55ce0(struct s_142c55ce0_0 *a1, struct s_142c55ce0_1 *a2, struct s_142c55ce0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x3ab_8 & 0x20) != 0) {
        return v1;
    }
    if (a3 != NULL) {
        v2 = a3->f0x74_32;
        if ((v2 & 8) != 0) {
            return v1;
        }
        if ((v2 & 0x10) != 0) {
            if ((uint8_t)sub_142c49e20(a1) != 0) {
                return v1;
            }
        }
    }
    if (a2 != NULL && (a2->f0xd5_8 & 1) != 0) {
        if ((uint8_t)sub_142c49e20(a1) != 0) {
            return v1;
        }
    }
    return 0;
}

void sub_142c55d40(struct class_146345ef0 *a1, uint8_t a2)
{
    struct s_142c55d40_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    struct s_142c47040_0 *v6;

    v1 = (struct s_142c55d40_32 *)a1->f0x10_64;
    if ((uint8_t)((uint32_t)sub_142c20b80(v1) == 3) == a2) {
        return;
    }
    if (a2 == 0) {
        sub_144326640(v1, 1);
        v1 = (struct s_142c55d40_32 *)a1->f0x10_64;
        v2 = (uint8_t)sub_142c47170(v1);
    } else {
        v3 = a1->f0x87c_32;
        if (v3 == 0) {
            v2 = 3;
        } else {
            v4 = 0;
            v5 = v3;
            do {
                v6 = ((struct class_146348090 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 2176)));
                if (v6 != NULL) {
                    sub_142c47040(v6, a1);
                    v5 = a1->f0x87c_32;
                }
                v4 = v4 + 1;
            } while (v4 < v5);
            v1 = (struct s_142c55d40_32 *)a1->f0x10_64;
            v2 = 3;
        }
    }
    sub_142c407b0(v1->f0x9c_32, v2);
    a1->f0x4e0_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void *sub_142c55de0(struct class_146345ef0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x4d8_64;
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 4)(a2, a1->f0x10_64);
        a1->f0x4d8_64 = (uint64_t)v1;
    }
    return v1;
}

void sub_142c55e20(struct class_146345ef0 *a1)
{
    struct s_142c20b80_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4;
    uint8_t v5;
    struct s_142c55e20_32 *v6;
    struct s_142c55e20_33 *v7;

    v1 = (struct s_142c20b80_0 *)a1->f0x10_64;
    if ((uint32_t)sub_142c20b80(v1) != 3) {
        return;
    }
    sub_144326640(v1, 0);
    v2 = a1->f0x87c_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0x3f800000;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_142c55e20_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 2176)));
        if (v6 != NULL) {
            v7 = (struct s_142c55e20_33 *)v6->f0x10_64;
            if (v7 != NULL) {
                if ((~v7->f0xc4_32 & 0x20008) == 0) {
                    v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) * v6->f0x30_f32), 0, 32);
                    v3 = v3 + 1;
                    if (v3 != v2) {
                        v5 = 1;
                        continue;
                    }
                    break;
                }
            }
        }
        v3 = v3 + 1;
        if (v2 == v3) {
            if ((v5 & 1) != 0) break;
            return;
        }
    }
    sub_142c46d50(((struct s_142c20a40_0 *)(a1)), v4); return;
}

void sub_142c55ec0(struct class_146345ef0 *a1)
{
    struct s_142c55ec0_33 *v1;
    uint32_t v2, v12, v14, v16, v36, v38, v40, v42, v44, v45, v46;
    struct s_142c55ec0_34 *v3;
    struct s_142c55ec0_35 *v4;
    void *v5, *v8, *v9, *v10, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v33, *v34, *v35, *v43;
    uint64_t v6, v7, v17, v18;
    struct s_142c55ec0_37 *v11;
    struct s_142c55ec0_38 *v13;
    struct s_142c55ec0_39 *v37;
    struct s_142c55ec0_40 *v39;
    struct s_142c55ec0_41 *v41;
    uint8_t local_15c[36];
    uint8_t local_138[48];
    uint8_t local_108[16];
    uint8_t local_f8[67];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = (struct s_142c55ec0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142c55ec0_34 *)sub_1450e1520(v2);
    if (a1->f0x4f4_32 == 0) {
        return;
    }
    v4 = (struct s_142c55ec0_35 *)sub_1404dd470(v2);
    v5 = ((char *)((void *)a1)) + 1272;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_15c[12] = ((char *)((void *)v4)) + 400;
    *(ptr_u *)&local_15c[28] = v4;
    *(uint64_u *)&local_15c[4] = (uint64_t)local_99 & 0xfffffffffffffff0;
    *(uint64_u *)&local_15c[20] = v6 + 5192;
    v7 = 0;
    do {
        v8 = ((char *)(v5)) + (v7 << 5);
        if (*(uint32_u *)v8 == 0) goto continue_b71;
        v9 = ((char *)(v8)) + 8;
        if (*(uint64_u *)v9 == 0 || *(uint64_u *)(((char *)(v8)) + 16) == 0) {
            if ((uint8_t)sub_144fc2ca0(*(uint32_u *)(((char *)(v8)) + 28)) == 0) goto L_b57;
            if (v4 == NULL) goto continue_b71;
        } else {
            if (v4 == NULL) goto L_b57;
            if (sub_145416470(((struct s_1404dd080_0 *)(v4->f0x10_64)), ((struct s_1401eb240_34 *)(v9))) != 0) goto L_b57;
            if ((uint8_t)sub_144fc2ca0(*(uint32_u *)(((char *)(v8)) + 28)) == 0) goto L_b57;
        }
        *(uint8_t *)local_138 = 0;
        *(uint8_t *)&local_138[8] = 0;
        *(uint8_t *)&local_138[40] = 0;
        v10 = ((char *)(v8)) + 28;
        *(uint8_t *)&local_138[44] = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_108)), 0);
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_f8)), 0);
        *(uint32_u *)&local_f8[52] = 0;
        *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f8[56] = 0xa1212100;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)*(uint64_u *)&local_15c[20] == 0) {
            *(uint8_t *)&local_f8[64] = 0;
        }
        *(uint16_u *)&local_f8[65] = 0;
        *(uint32_u *)&local_f8[48] = 0xaaa48410;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_f8[36] = *(uint32_u *)v8;
        v12 = ((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32;
        *(uint64_u *)&local_138[40] = 1;
        v13 = ((struct s_140005030_32 *)(*(ptr_u *)&local_15c[4]));
        v4 = ((struct s_1405334e0_37 *)(*(ptr_u *)&local_15c[28]));
        if (v13 != NULL) {
            v14 = v12 & 0x1ffff;
            v13->f0x0_32 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            v13->f0x4_32 = v7;
        }
        *(ptr_u *)&local_99[65] = (void *)sub_142c51e90;
        *(ptr_u *)&local_99[73] = (void *)sub_14236c450;
        *(ptr_u *)&local_99[81] = (void *)sub_140004380;
        sub_142ee4c60(((struct class_146396d00 *)(*(uint64_u *)&local_15c[12])), local_15c, ((struct s_141819a70_1 *)(local_138)), ((struct s_14006be10_32 *)(local_a8)));
        *(uint32_u *)v10 = *(uint32_u *)local_15c;
        if (*(uint8_t *)local_138 != 1) goto continue_b71;
        v15 = *(ptr_u *)&local_138[24];
        v16 = *(uint32_u *)&local_138[16];
        if (v16 != 0) {
            v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6);
            v18 = 0;
            do {
                v19 = ((char *)(v15)) + v18;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v19)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v19)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v19)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v19)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v19)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v19)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v19)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v19)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v19)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v19)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v19)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v19)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v19)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v19)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v19)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v18 = v18 + 80;
            } while (v17 != v18);
            v15 = *(ptr_u *)&local_138[24];
        }
        *(uint32_u *)&local_138[20] = 0;
        if (v15 == NULL) goto continue_b71;
        sub_144d9c130(((uint64_t)(v15)));
        goto continue_b71;
    L_b57:
        if (v3 == NULL || *(uint64_u *)v9 == 0 || *(uint64_u *)(((char *)(v8)) + 16) == 0) goto continue_b71;
        v35 = ((char *)(v8)) + 24;
        v36 = *(uint32_u *)v35;
        if (v36 != 0x1ffff) {
            v37 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v38 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)(v36 & 0x1ffff) << 2));
            if ((~v38 & v37->f0x30_32) == 0) {
                if ((v38 & 0x7fe0000) == (v36 & 0xfffe0000) && v37->f0x0_64 != 0) goto continue_b71;
            }
        }
        *(uint128_t *)local_138 = *(uint128_u *)v9;
        *(uint32_u *)&local_138[16] = 0;
        v39 = (struct s_142c55ec0_40 *)sub_144fc2bb0(v3->f0x17c_32, ((void *)(v3->f0x180_64)), ((struct s_1401eb240_34 *)(local_138)));
        if (v39 != NULL) {
            v40 = v39->f0x18_32;
            if (v40 != 0x1ffff) {
                v41 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v42 = v40 & 0x1ffff;
                v43 = (void *)v41->f0x28_64;
                v44 = *(uint32_u *)(((char *)(v43)) + ((uint64_t)v42 << 2));
                if ((~v44 & v41->f0x30_32) == 0) {
                    if ((v44 & 0x7fe0000) == (v40 & 0xfffe0000) && v41->f0x0_64 != 0) {
                        v45 = v41->f0x8_32;
                        v46 = (v42 * v45 / v45) & 0x1ffff;
                        *(uint32_u *)v35 = (*(uint32_u *)(((char *)(v43)) + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                        goto continue_b71;
                    }
                }
            }
        }
        sub_14599fa90(v3, ((struct s_1401eb240_34 *)(local_138)));
    continue_b71:
        v7 = v7 + 1;
    } while (v7 < a1->f0x4f4_32);
    return;
}

void sub_142c56360(struct class_146345ef0 *a1)
{
    struct s_142c56360_32 *v1;
    struct s_142c51f30_0 *v2;
    struct s_142c56360_33 *v3;
    uint16_t v4;
    int32_t v5;
    uint32_t v6, v7, v10, v12, v14, v15, v17, v18;
    struct s_142c56360_34 *v8;
    struct s_142c56360_35 *v9;
    struct s_142c56360_36 *v11;
    void *v13, *v16;
    struct s_142c8afd0_2 *v19;
    struct s_142c56360_37 *v20;
    struct s_142c8afd0_2 *v21;
    struct s_142db0350_0 *v22;
    uint64_t v23, v24;

    v1 = (struct s_142c56360_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_142c51f30_0 *)(*(ptr_u *)&g_149dc62c0));
    v3 = (struct s_142c56360_33 *)sub_142c51e70(v2, ((struct s_1401aded0_32 *)(sub_142c405a0(v1, 0))), v1);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x18_16;
    if (v4 < 2) {
        return;
    }
    v5 = (uint32_t)sub_144331fd0(v1, v3);
    if (v5 < 0) {
        return;
    }
    v6 = v5 + 1;
    v7 = (v5 == 0 ? (uint32_t)v4 : (uint32_t)v5) - 1;
    v8 = (struct s_142c56360_34 *)sub_142c46820(((struct s_142c20a40_0 *)(a1)), v6 < v4 ? v6 : 0);
    v9 = (struct s_142c56360_35 *)sub_142c46820(((struct s_142c20a40_0 *)(a1)), v7);
    if (v8 == NULL || v9 == NULL) {
        return;
    }
    v10 = v8->f0x18_32;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v12 = v10 & 0x1ffff;
    v13 = (void *)v11->f0x28_64;
    v14 = v11->f0x30_32;
    v15 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v12 << 2));
    if ((~v15 & v14) != 0) {
        return;
    }
    if ((v15 & 0x7fe0000) != (v10 & 0xfffe0000)) {
        return;
    }
    v16 = (void *)v11->f0x0_64;
    if (v16 == NULL) {
        return;
    }
    v17 = v9->f0x18_32;
    if (v17 == 0x1ffff) {
        return;
    }
    v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)(v17 & 0x1ffff) << 2));
    if ((~v18 & v14) != 0) {
        return;
    }
    if ((v18 & 0x7fe0000) != (v17 & 0xfffe0000)) {
        return;
    }
    v19 = (struct s_142c8afd0_2 *)sub_142c468a0(a1, ((struct s_1400b3550_1 *)(sub_144eaa5a0(*(uint32_u *)(((char *)(v16)) + v12 * v11->f0x8_32 + 156)))));
    v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
    v21 = (struct s_142c8afd0_2 *)sub_142c468a0(a1, ((struct s_1400b3550_1 *)(sub_144eaa5a0(*(uint32_u *)(v20->f0x0_64 + (v9->f0x18_32 & 0x1ffff) * v20->f0x8_32 + 156)))));
    if (v19 != NULL && v21 != NULL) {
        v22 = (struct s_142db0350_0 *)sub_14520f7a0(v1->f0x9c_32);
        if (v22 != NULL) {
            v23 = sub_142db0350(v22, v19, v21);
            v24 = a1->f0x3a8_64;
            if ((uint8_t)v23 != (uint8_t)((uint32_t)(v24 >> 35) & 1)) {
                a1->f0x3a8_64 = ((uint8_t)v23 != 0 ? (uint64_t)0x800000000 : 0) | (v24 & 0xfffffff7ffffffff);
            }
        }
    }
    return;
}

void sub_142c56560(struct class_146345ef0 *a1, uint32_t a2)
{
    struct s_142c56560_32 *v1;
    uint32_t v2, v3, v5, v9, v14, v19, v24, v29, v31, v32, v35, v36;
    struct s_142c56560_33 *v4;
    struct s_142c56560_34 *v6;
    struct s_142c56560_35 *v7;
    struct s_142da7490_0 *v8;
    struct s_142c51f30_0 *v10;
    struct s_142c56560_41 *v11;
    struct s_142c56560_42 *v12;
    int16_t v13, v17;
    struct s_142c56560_43 *v15;
    uint64_t v16, v20, v22, v26, v33;
    struct s_142c56560_44 *v18, *v21;
    void *v23;
    struct s_142c56560_45 *v25;
    struct s_142c56560_36 *v27;
    struct s_142c56560_37 *v28;
    struct s_142c56560_38 *v30;
    struct s_142c56560_39 *v34;
    struct s_142c56560_40 *v37;
    uint8_t local_68[48];

    v1 = (struct s_142c56560_32 *)sub_142c46820(((struct s_142c20a40_0 *)(a1)), a1->f0x57c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x8_64 == 0) {
        return;
    }
    if (v1->f0x10_64 == 0) {
        return;
    }
    v3 = v1->f0x18_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000) || v4->f0x0_64 == 0) {
        return;
    }
    v6 = (struct s_142c56560_34 *)a1->f0x10_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142c56560_35 *)sub_14520f7a0(v6->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_142da7490_0 *)sub_142dafea0(((struct s_142dafea0_0 *)(v7)), v2);
        if (v8 != NULL) {
            if ((uint8_t)sub_142da7490(v8) == 0) {
                return;
            }
        }
        if ((uint8_t)a2 == 0) {
            v9 = v7->f0x14_32;
            if ((v9 & 0x30000) != 0) {
                return;
            }
            if ((v9 >> 20) & 1) {
                if ((v7->f0x370_8 & 3) == 0) {
                    return;
                }
                if (a1->f0x57c_32 == a1->f0x580_32) goto L_142c567be;
            }
            if (v7->f0x1c00_64 == 0) {
                v10 = ((struct s_142c51f30_0 *)(*(ptr_u *)&g_149dc62c0));
                v11 = (struct s_142c56560_41 *)sub_142c51e70(v10, ((struct s_1401aded0_32 *)(sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0))), v6);
                if (v11 == NULL) goto L_b13;
                v12 = (struct s_142c56560_42 *)sub_140ba8580(a1);
                if (v12 == NULL) goto L_b13;
                v13 = v11->f0x18_16;
                if (v13 == 0) goto L_b13;
                v14 = v12->f0x20_32;
                v15 = (struct s_142c56560_43 *)v11->f0x10_64;
                v16 = v13;
                while (v15->f0x0_32 != v14) {
                    if (v16 == 1) goto L_b13;
                    v15 = ((struct s_142c56560_43 *)(((char *)((void *)v15)) + 32));
                    v16 = v16 - 1;
                }
                v17 = v15->f0x18_16;
                if (v17 == 0) goto L_b13;
                v18 = (struct s_142c56560_44 *)v15->f0x10_64;
                v19 = v1->f0x0_32;
                v20 = v17;
                v21 = v18;
                do {
                    v22 = v20 >> 1;
                    v23 = ((char *)((void *)v21)) + (v22 << 3);
                    v24 = *(uint32_u *)v23;
                    v20 = v24 >= v19 ? v22 : ~v22 + v20;
                    v21 = (struct s_142c56560_44 *)(v24 < v19 ? (uint64_t)v23 + 8 : (uint64_t)v21);
                } while ((int64_t)v20 > 0);
                if ((uint64_t)v21 == (uint64_t)v18 + ((uint64_t)v17 << 3) || v21->f0x0_32 != v19) goto L_b13;
                v25 = ((struct s_141cffef0_33 *)(*(ptr_u *)&g_149dc62c0));
                v26 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v25->f0x140_64)), v25->f0x148_16, v21->f0x4_32)));
                if (v26 == 0) goto L_b13;
                v7->f0x1c00_64 = v26;
                a1->f0x584_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x580_32 = a1->f0x57c_32;
                return;
            }
        L_142c567be:
            if ((uint32_t)sub_144dc06c0(a1->f0x584_32) <= 1999) {
                return;
            }
        }
    }
L_b13:
    v27 = (struct s_142c56560_36 *)sub_1450e1520(v6->f0x9c_32);
    if (v27 == NULL) {
        return;
    }
    v28 = (struct s_142c56560_37 *)v27->f0x90_64;
    if (v28 != NULL) {
        v29 = v28->f0x18_32;
        if (v29 != 0x1ffff) {
            v30 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v31 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)(v29 & 0x1ffff) << 2));
            if ((~v31 & v30->f0x30_32) == 0 && (v31 & 0x7fe0000) == (v29 & 0xfffe0000) && v30->f0x0_64 != 0) {
                sub_1425648d0(v27, v28, 1);
            }
        }
    }
    *(uint64_u *)&local_68[4] = 3;
    *(uint8_t *)&local_68[12] = 0;
    *(uint16_u *)&local_68[13] = 257;
    *(uint32_u *)&local_68[15] = 0;
    *(uint16_u *)&local_68[19] = 0;
    *(uint128_u *)&local_68[32] = 0;
    v32 = v1->f0x18_32;
    if (v32 == 0x1ffff) {
        v33 = 0;
    } else {
        v34 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v35 = v32 & 0x1ffff;
        v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
        if ((~v36 & v34->f0x30_32) != 0) {
            v33 = 0;
        } else if ((v36 & 0x7fe0000) != (v32 & 0xfffe0000)) {
            v33 = 0;
        } else {
            v33 = v35 * v34->f0x8_32 + v34->f0x0_64;
        }
    }
    *(uint64_u *)&local_68[24] = v33;
    *(uint32_u *)local_68 = 0;
    sub_140532b80(((char *)((void *)v27)) + 16, ((char *)((void *)v1)) + 8, 0, ((struct s_140532b80_3 *)(local_68)));
    v37 = (struct s_142c56560_40 *)sub_144313760(v6);
    if (v37 != NULL) {
        v37->f0x2_8 = v37->f0x2_8 & 0xef;
    }
    return;
}

int8_t sub_142c568e0(struct s_142c568e0_0 *a1, void *a2, uint8_t a3)
{
    struct s_142c568e0_32 *v1, *v2;

    if (a3 != 0) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
            a1 = (struct s_142c568e0_0 *)__clobbered_rcx;
        } else {
            v1 = (struct s_142c568e0_32 *)a1->f0x10_64;
            if (v1 == NULL) {
                a1 = (struct s_142c568e0_0 *)__clobbered_rcx;
            } else {
                v2 = (struct s_142c568e0_32 *)sub_144da28f0(v1->f0x9c_32);
                a1 = (struct s_142c568e0_0 *)((__clobbered_rcx & 0xffffffffffffff00) | 2);
                if ((uint8_t)(uint64_t)v2 != 0) {
                    return (*(uint8_t *)a2 & (uint8_t)(uint64_t)a1) != 0;
                }
            }
        }
    }
    a1 = (struct s_142c568e0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
    return (*(uint8_t *)a2 & (uint8_t)(uint64_t)a1) != 0;
}

int32_t sub_142c56930(struct s_142c56930_0 *a1, struct s_142c56930_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_142c56930_32 *r15;
    bool v1;
    uint8_t v2, v5;
    uint32_t v3, v18, v25;
    int8_t v4, v26, v32;
    uint16_t v6, v10, v15, v22, v29;
    uint64_t v7, v8, v9, v14, v20, v21, v28;
    void *v11, *v16, *v23, *v30;
    struct s_142c56930_38 *v12;
    struct s_142c56930_36 *v13;
    struct s_142c56930_37 *v17;
    struct s_142c56930_35 *v19;
    struct s_142c56930_32 *v24;
    struct s_142c56930_33 *v27;
    struct s_142c56930_34 *v31;

    if (a1 == NULL) {
        r15 = NULL;
        return (uint64_t)r15;
    }
    v1 = a2 == NULL;
    if (v1) {
        v2 = 0;
    } else if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_145073ad0(1, 1, 0);
    }
    if (__builtin_expect(!!(a4 == 0), 1)) {
        v3 = a1->f0x44_32;
        if (v3 != 0) {
            if (v1) goto L_b15;
            if ((uint8_t)sub_144331f80(a2->f0x9c_32, v3) == 0) goto L_b15;
        }
    }
    v4 = a1->f0xd0_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        if (v4 < 0) goto L_b15;
        r15 = (struct s_142c56930_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
        if ((a1->f0xd4_8 & 4) == 0) {
            return (uint64_t)r15;
        }
    }
    v5 = v4 & 0x60;
    if (((v5 == 0) & a3) == 0) {
        if (v5 != 0) {
            r15 = (struct s_142c56930_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
            return (uint64_t)r15;
        }
        r15 = NULL;
        return (uint64_t)r15;
    L_b15:
        if (a3 == 0) {
            r15 = NULL;
            return (uint64_t)r15;
        }
    }
    v6 = a1->f0x98_16;
    if (v6 == 0) {
        r15 = NULL;
        return (uint64_t)r15;
    }
    if (a4 == 0) {
        if (v2 == 0) {
            if (v1) {
                v7 = *(uint64_u *)&g_149dc62c0;
                v8 = 0;
                v9 = 0;
                v10 = v6;
                for (;;) {
                    v11 = (void *)(a1->f0x90_64 + v8);
                    v12 = (struct s_142c56930_38 *)sub_1400ff260(((struct s_1400262f0_0 *)(*(uint64_u *)(v7 + 8))), *(uint16_u *)(v7 + 16), *(uint32_u *)v11);
                    if (v12 == NULL || v12->f0x44_32 != 0 || (v12->f0xd0_8 & 0x60) == 0) goto continue_b57;
                    if ((uint8_t)sub_142c46000(((struct s_142c46000_0 *)(v11)), ((struct s_1403c5e10_32 *)(a1)), 0, 0) != 0) {
                        r15 = (struct s_142c56930_32 *)((v7 & 0xffffffffffffff00) | 1);
                        return (uint64_t)r15;
                    }
                    v10 = a1->f0x98_16;
                    v7 = *(uint64_u *)&g_149dc62c0;
                continue_b57:
                    v9 = v9 + 1;
                    if (__builtin_expect(!!(v9 >= v10), 0)) {
                        r15 = NULL;
                        return (uint64_t)r15;
                    }
                    v8 = v8 + 24;
                }
            }
            v13 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
            v7 = 0;
            v14 = 0;
            v15 = v6;
            do {
                v16 = (void *)(a1->f0x90_64 + v7);
                v17 = (struct s_142c56930_37 *)sub_1400ff260(((struct s_1400262f0_0 *)(v13->f0x8_64)), v13->f0x10_16, *(uint32_u *)v16);
                if (v17 == NULL) goto continue_b49;
                v18 = v17->f0x44_32;
                if (v18 != 0) {
                    if ((uint8_t)sub_144331f80(a2->f0x9c_32, v18) == 0) goto continue_b49;
                }
                if ((v17->f0xd0_8 & 0x60) == 0) goto continue_b49;
                if ((uint8_t)sub_142c46000(((struct s_142c46000_0 *)(v16)), ((struct s_1403c5e10_32 *)(a1)), a2, 0) != 0) {
                    r15 = (struct s_142c56930_32 *)((v7 & 0xffffffffffffff00) | 1);
                    return (uint64_t)r15;
                }
                v15 = a1->f0x98_16;
                v13 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
            continue_b49:
                v14 = v14 + 1;
                v7 = v7 + 24;
            } while (v14 < v15);
        } else {
            v19 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
            v20 = 0;
            v21 = 0;
            v22 = v6;
            do {
                v23 = (void *)(a1->f0x90_64 + v20);
                v24 = (struct s_142c56930_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(v19->f0x8_64)), v19->f0x10_16, *(uint32_u *)v23);
                if (v24 == NULL) goto continue_b39;
                v25 = v24->f0x44_32;
                if (__builtin_expect(!!(v25 != 0), 1)) {
                    if (v1) goto continue_b39;
                    if ((uint8_t)sub_144331f80(a2->f0x9c_32, v25) == 0) {
                        r15 = v24;
                        goto continue_b39;
                    }
                    r15 = v24;
                }
                v26 = v24->f0xd0_32;
                if (v26 < 0) goto continue_b39;
                r15 = (struct s_142c56930_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
                if (__builtin_expect(!!((v24->f0xd4_8 & 4) == 0), 1)) {
                    return (uint64_t)r15;
                }
                if ((v26 & 0x60) == 0) goto continue_b39;
                if ((uint8_t)sub_142c46000(((struct s_142c46000_0 *)(v23)), ((struct s_1403c5e10_32 *)(a1)), a2, 0) != 0) {
                    return (uint64_t)r15;
                }
                v22 = a1->f0x98_16;
                v19 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
            continue_b39:
                v21 = v21 + 1;
                v20 = v20 + 24;
            } while (v21 < v22);
        }
    } else {
        v27 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
        v7 = 0;
        v28 = 0;
        v29 = v6;
        do {
            v30 = (void *)(a1->f0x90_64 + v7);
            v31 = (struct s_142c56930_34 *)sub_1400ff260(((struct s_1400262f0_0 *)(v27->f0x8_64)), v27->f0x10_16, *(uint32_u *)v30);
            if (v31 == NULL) goto continue_b26;
            v32 = v31->f0xd0_32;
            if (v2 != 0) {
                if (v32 < 0) goto continue_b26;
                if ((v31->f0xd4_8 & 4) == 0) {
                    r15 = (struct s_142c56930_32 *)((v7 & 0xffffffffffffff00) | 1);
                    return (uint64_t)r15;
                }
            }
            if ((v32 & 0x60) == 0) goto continue_b26;
            if ((uint8_t)sub_142c46000(((struct s_142c46000_0 *)(v30)), ((struct s_1403c5e10_32 *)(a1)), a2, 0) != 0) {
                r15 = (struct s_142c56930_32 *)((v7 & 0xffffffffffffff00) | 1);
                return (uint64_t)r15;
            }
            v29 = a1->f0x98_16;
            v27 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_149dc62c0));
        continue_b26:
            v28 = v28 + 1;
            v7 = v7 + 24;
        } while (v28 < v29);
    }
    r15 = NULL;
    return (uint64_t)r15;
}

int8_t sub_142c56c60(struct class_146345ef0 *a1, struct s_142c56c60_1 *a2)
{
    uint64_t r9;
    uint8_t v1;
    void *v2, *v7;
    uint64_t v3, v6;
    uint32_t v4;
    struct s_142c56c60_32 *v5;
    struct s_142c56f90_0 *v8;
    uint32_t local_24;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a2->f0x40_64;
        if (v2 == NULL) {
            v3 = ((struct class_146345ef0 *)(a1))->vf134(__noarg, __noarg, r9);
            v1 = 1;
            if ((uint32_t)v3 - 2 > 2) {
                v1 = 0;
            }
        } else {
            sub_14120a580(&local_24, ((struct s_1403c5e10_32 *)(a2)));
            v4 = local_24;
            v5 = (struct s_142c56c60_32 *)sub_142c56e40(((struct s_142c20a40_0 *)(a1)), v4, v2);
            if (v5 == NULL) {
                v1 = 0;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_142c21430)(v5,   &v6);
                if (v5->f0x14_8 != 0) {
                    return 1;
                }
                if ((a1->f0x3b1_8 & 4) == 0) {
                    return 0;
                }
                v7 = (void *)a2->f0x40_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7, a2->f0x48_64)   == 0) {
                    return 0;
                }
                v6 = sub_142c56ec0(v5, *(uint32_u *)&g_149aa2930);
                if ((uint8_t)v6 != 0) {
                    return 1;
                }
                v8 = (struct s_142c56f90_0 *)sub_140504440(((void *)(a1->f0x4b0_64)), a1->f0x4b8_32, v4);
                if (v8 == NULL) {
                    return 0;
                }
                v6 = sub_142c56f90(v8, *(uint32_u *)&g_149aa2930);
                if ((uint8_t)v6 == 0) {
                    return 0;
                }
                v1 = 1;
            }
        }
    }
    return v1;
}

int8_t sub_142c56d40(struct class_146345ef0 *a1, struct s_142c56d40_1 *a2, uint64_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_142c56d40_32 *v3;
    struct s_142c56d40_33 *v4;
    uint32_t local_1c;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)a2->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_14120a580(&local_1c, ((struct s_1403c5e10_32 *)(a2)));
    v2 = local_1c;
    v3 = (struct s_142c56d40_32 *)sub_142c56dd0(a1, v2, v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142c56d40_33 *)sub_140504440(((void *)(a1->f0x498_64)), a1->f0x4a0_32, v2);
    if (v4 != NULL && v4->f0x1c_32 != 30) {
        sub_142c224b0(v4);
        sub_142c224b0(v3);
    }
    sub_142c21430(v3);
    if (v3->f0x14_8 != 0) {
        return 1;
    }
    return 0;
}

void *sub_142c56dd0(struct class_146345ef0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = a2;
    v1 = ((uint64_t)(sub_140504440(((void *)(a1->f0x4b0_64)), a1->f0x4b8_32, a2)));
    if (v1 == 0) {
        v1 = VCALL(a3, 4)(a3, a1->f0x10_64, a2);
        local_18 = v1;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            sub_14133add0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 1200)), &local_1c, &local_18);
        }
    }
    return (void *)v1;
}

void *sub_142c56e40(struct s_142c56e40_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = a2;
    v1 = ((uint64_t)(sub_140504440(((void *)(a1->f0x498_64)), a1->f0x4a0_32, a2)));
    if (__builtin_expect(!!(((a3 == NULL) | (v1 != 0)) == 0), 1)) {
        v1 = VCALL(a3, 4)(a3, a1->f0x10_64, a2);
        local_18 = v1;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            sub_14133add0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 1176)), &local_1c, &local_18);
        }
    }
    return (void *)v1;
}

int8_t sub_142c56ec0(struct s_142c56ec0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v10;
    int32_t v2, v4, v5;
    uint128_t v6, v8, v12;
    uint64_t v7, v11;
    bool v9;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 == 0) {
        v2 = a1->f0x1c_32;
        v3 = v2 < 2 ? v2 : 2;
    } else {
        v4 = a2 / v1;
        v5 = a1->f0x1c_32;
        v3 = v4 > 1 ? (v4 < v5 ? v4 : v5) : 2;
    }
    v6 = VCALL(a1, 7)(a1);
    if ((int32_t)v3 < 2) {
        v7 = 0;
    } else {
        v8 = VCALL(a1, 8)(a1, 1,   &v7);
        if (f32_lessgreater(as_f32((uint32_t)v8), -1000.0f) || f32_unordered(as_f32((uint32_t)v8), -1000.0f)) {
            v9 = f32_unordered(as_f32((uint32_t)v8), as_f32((uint32_t)v6));
            v7 = (v7 & 0xffffffffffffff00) | 1;
            if (f32_lessgreater(as_f32((uint32_t)v8), as_f32((uint32_t)v6)) || v9) {
                return v7;
            }
        }
        v10 = 2;
        for (;;) {
            if (v3 == v10) {
                v11 = v3;
                break;
            }
            v11 = v10;
            v12 = VCALL(a1, 8)(a1, v11,   &v7);
            v10 = v10 + 1;
            if (!f32_lessgreater(as_f32((uint32_t)v12), -1000.0f) && !f32_unordered(as_f32((uint32_t)v12), -1000.0f)) continue;
            if (f32_lessgreater(as_f32((uint32_t)v12), as_f32((uint32_t)v6)) || f32_unordered(as_f32((uint32_t)v12), as_f32((uint32_t)v6))) {
                return (v7 & 0xffffffffffffff00) | (uint8_t)((int32_t)v11 < (int32_t)v3);
            }
        }
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)((int32_t)v11 < (int32_t)v3);
    }
    return v7;
}

int32_t sub_142c56f90(struct s_142c56f90_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v8, v11, v14;
    int32_t v2, v4, v5;
    uint128_t v6, v7, v13;
    uint8_t v9;
    float v10;
    uint64_t v12;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 == 0) {
        v2 = a1->f0x1c_32;
        v3 = v2 < 2 ? v2 : 2;
    } else {
        v4 = a2 / v1;
        v5 = a1->f0x1c_32;
        v3 = v4 > 1 ? (v4 < v5 ? v4 : v5) : 2;
    }
    v6 = VCALL(a1, 7)(a1);
    if ((int32_t)v3 > 1) {
        v7 = VCALL(a1, 8)(a1, 1);
        v8 = v_fcmp_une32x4(v7, 0xc47a0000) & v_fcmp_ugt32x4(v6, v7);
        if (((uint8_t)v8 & 1) == 0) {
            v9 = 0;
        } else {
            if (v3 == 2) {
                v9 = 1;
                return ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & v9);
            }
            v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, 2, -1000.0f));
            if (v10 == -1000.0f) {
                v9 = 0;
                return ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & v9);
            }
            if (v10 >= as_f32((uint32_t)v6)) {
                v9 = 0;
                return ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & v9);
            }
            v11 = 3;
            for (;;) {
                if (v3 == v11) {
                    v12 = v3;
                    break;
                }
                v12 = v11;
                v13 = VCALL(a1, 8)(a1, v12);
                v11 = v11 + 1;
                if ((!f32_lessgreater(as_f32((uint32_t)v13), -1000.0f) && !f32_unordered(as_f32((uint32_t)v13), -1000.0f)) || as_f32((uint32_t)v13) >= as_f32((uint32_t)v6)) {
                    v9 = (int32_t)v12 >= (int32_t)v3;
                    return ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & v9);
                }
            }
            v9 = (int32_t)v12 >= (int32_t)v3;
        }
        v14 = ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & v9);
    } else {
        v14 = 0;
    }
    return v14;
}

void sub_142c570a0(struct class_146345ef0 *a1, struct s_144336e90_0 *a2)
{
    struct s_142c570a0_32 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142c570a0_32 *)sub_142c403e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL && (v1->f0x4d_8 & 4) == 0) {
        sub_144336e90(a2, 0, 0);
    }
    v2 = a1->f0x3a8_64;
    if ((v2 >> 9) & 1) {
        a1->f0x3a8_64 = v2 & 0xfffffffffffffdff;
    }
    a1->f0x490_8 = 0;
    a1->f0x448_64 = 0xffffffffbf800000;
    sub_144ecf9b0(); return;
}

void sub_142c57110(struct class_146345ef0 *a1, struct s_142c57110_1 *a2)
{
    uint64_t v1, v6, v8, v12, v14, v15, v16, v17, v18, v19, v22, v23, v27, v28, v30, v32, v34, v53;
    struct s_142c25720_0 *v2;
    struct s_142c57110_32 *v3;
    struct s_142c57110_33 *v4;
    struct s_142c57110_34 *v5;
    uint8_t v7, v33, v50;
    struct s_142c57110_35 *v9;
    bool v10;
    struct s_1403e5eb0_0 *v11;
    void *v13;
    uint32_t v20, v21, v49, v51, v52;
    struct s_142c57110_36 *v24;
    struct s_142c57110_40 *v25;
    float v26;
    struct s_142c57110_37 *v29;
    struct s_142c57110_39 *v31;
    uint128_t v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint8_t local_161;
    uint8_t local_160[5];
    uint32_t local_158;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x3a9_8 & 1) != 0) {
        v1 = 1;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
    } else {
        sub_142c507b0(a1);
        v2 = (struct s_142c25720_0 *)a1->f0x10_64;
        v3 = (struct s_142c57110_32 *)sub_142c403e0(v2);
        if (__builtin_expect(!!(v3 == NULL || (v3->f0x4d_8 & 4) == 0), 1)) {
            if ((uint32_t)sub_142c403b0(v2) != 4) {
                v4 = (struct s_142c57110_33 *)sub_144d9f7c0(a2->f0x9c_32);
                if (v4 != NULL) {
                    v5 = (struct s_142c57110_34 *)v4->f0x6e68_64;
                    if (v5 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_1406d3bd0(v5->f0x30_32, 0x351391b1) != 0), 1)) {
                            v6 = 6;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v6);
                            sub_144ecf9b0();
                            return;
                        }
                    }
                }
                v7 = 0;
                goto L_b12;
            }
        } else {
            v7 = 1;
            if ((a1->f0x3a9_8 & 0x40) != 0) goto L_b12;
            if ((uint32_t)sub_142c403b0(v2) != 4) goto L_b12;
        }
        v8 = 7;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v8);
    }
    sub_144ecf9b0();
    return;
L_b12:
    v9 = (struct s_142c57110_35 *)sub_14520f7a0(a2->f0x9c_32);
    v10 = v9 == NULL;
    if (!v10) {
        if (((v9->f0x12_8 | v7) & 1) == 0) goto L_b35;
    }
    if (a1->f0x490_8 == 0) {
        sub_142c57830(a1, a2);
    }
    if ((uint8_t)sub_1451565c0(a1->f0x3f8_32, a1->f0x410_32) != 0) {
        v11 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v11 == NULL) {
            v12 = 6;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v12);
            sub_144ecf9b0();
            return;
        }
        v13 = ((char *)((void *)a1)) + 952;
        if ((uint8_t)sub_1403e5eb0(v11, ((struct class_1461bf888 *)(v13))) == 0) {
            v14 = a1->f0x3a8_64;
            if (!((v14 >> 9) & 1)) goto L_b23;
        }
        if (*(int32_u *)&g_149aa28ec <= a1->f0x490_8) {
            v15 = 6;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v15);
            sub_144ecf9b0();
            return;
        }
        sub_1419f18e0(v11, ((struct class_1461bf888 *)(v13)));
        sub_142c57830(a1, a2);
        v14 = a1->f0x3a8_64;
        if ((v14 >> 9) & 1) {
            v14 = v14 & 0xfffffffffffffdff;
            a1->f0x3a8_64 = v14;
        }
    L_b23:
        if ((uint8_t)sub_142c50890(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            if ((uint8_t)sub_142c508b0(a1) != 0) {
                sub_142c50980(a1);
                v14 = a1->f0x3a8_64;
            }
        }
        if ((v14 & 0x400004000) == 0x4000) {
            if ((uint8_t)sub_14431a730(a2) == 0) {
                v16 = a1->f0x3a8_64;
                if ((v16 & 0x400000000) == 0) {
                    a1->f0x3a8_64 = v16 | 0x400000000;
                }
            }
        }
        if ((uint8_t)sub_1407fb410(v11, ((struct class_1461bf888 *)(v13))) == 0) {
            if (v7 == 0) {
                v17 = 0;
            } else {
                v18 = ((uint64_t)(sub_144313760(a2)));
                if (v18 == 0) {
                    v17 = 0;
                } else {
                    v17 = *(uint32_u *)v18 & 1;
                }
            }
        } else {
            if (v7 != 0) {
                v19 = 6;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v19);
                sub_144ecf9b0();
                return;
            }
            v20 = a1->f0x44c_32;
            v21 = *(uint32_u *)&g_14abbef40;
            if (v20 != -1) {
                v22 = v20;
            } else {
                a1->f0x44c_32 = v21;
                v22 = v21;
            }
            v17 = sub_144dc06d0(v22, v21 > 1000);
        }
        if ((uint32_t)v17 != 0) {
            v23 = 6;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v23);
            sub_144ecf9b0();
            return;
        }
        if (__builtin_expect(!!((a1->f0x3a9_8 & 0x20) != 0), 0)) {
            if (a1->f0x448_f32 > 0.0f) {
                v24 = (struct s_142c57110_36 *)sub_144da10f0(a2->f0x9c_32);
                if (v24 != NULL) {
                    v25 = (struct s_142c57110_40 *)sub_145883b50(((struct s_140003340_34 *)(v24->f0x668_64)));
                    if (v25 != NULL && (v25->f0xd0_32 & 0x7ff) == 280) {
                        v25->f0x724_32 = (uint32_t)f32_to_i64_trunc(a1->f0x448_f32 * 1000.0f) + *(uint32_u *)&g_14abbef40;
                        if (v25->f0x774_32 != -1) {
                            v26 = v25->f0x778_f32;
                            if (v26 > -1.0f) {
                                if (a1->f0x448_f32 >= v26) {
                                    v27 = 6;
                                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v27);
                                    sub_144ecf9b0();
                                    return;
                                }
                            }
                        }
                        local_158 = 0x7f7fffff;
                        if ((uint8_t)sub_1430a5720(((struct s_1430a5720_0 *)(v25)), &local_158) != 0) {
                            if (a1->f0x448_f32 >= as_f32(local_158)) {
                                v28 = 6;
                                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v28);
                                sub_144ecf9b0();
                                return;
                            }
                        }
                    }
                }
            }
        }
        if (!v10 && (a1->f0x3a9_8 & 0x40) == 0) {
            v29 = (struct s_142c57110_37 *)sub_142c51730(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if (v29 == NULL || (v29->f0x3d_8 & 8) == 0) {
                v30 = ((uint64_t)(((char *)(sub_142da4c20(v9, 1))) + 96));
                if (*(uint64_u *)v30 == 0) {
                    sub_142dae650(((struct s_142c3e400_36 *)(v9)), 0, 0, 1, 0);
                } else {
                    v31 = (struct s_142c57110_39 *)sub_142c51750(a1);
                    if (v31 != NULL) {
                        local_161 = 0;
                        v32 = sub_142da8e60(((struct s_142c3e400_36 *)(v9)), &local_161, 0);
                        if (v31->f0x278_64 == 0) {
                            v33 = (uint8_t)v32 & local_161;
                            sub_14433bf70(v31, a2, ((struct s_141718550_37 *)(sub_142c405a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1))), v33, 0x3e32b8c2);
                        }
                        sub_141302cd0(((struct s_140a0ad50_0 *)(&local_158)), ((struct s_141302cd0_1 *)(((char *)((void *)v9)) + 3008)));
                        if ((uint8_t)sub_142da8b80(v9, ((struct s_1402da0c0_46 *)(&local_158)), 0, 0, 1) != 0) {
                            v34 = sub_144323df0(a2, 1);
                            sub_144fde390(((struct s_140380920_0 *)(&local_158)), local_108, 0);
                            v35 = *(uint128_t *)local_108;
                            v36 = *(uint32_u *)&local_108[12];
                            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                            v38 = *(uint128_t *)&local_108[32];
                            v39 = *(uint128_t *)&local_108[16];
                            v40 = v_fadd32x4(v35, v35);
                            v41 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                            v42 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                            v43 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                            v44 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
                            v45 = v_fmuladd32x4(v42, v40, v_fmul32x4(v43, v37));
                            v46 = v_fmuladd32x4(v_fneg32x4(v37), v44, v_fmul32x4(v41, v40));
                            v47 = v_fmuladd32x4(v_fneg32x4(v44), v42, v_fneg32x4(v_fmuladd32x4(v41, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            *(uint128_t *)local_c8 = v_fmul32x4(v_shuffle32x4(v46, v_shuffle32x4(v47, v45, 0, 5, 2, 3), 4, 5, 2, 3), v38);
                            *(uint128_t *)&local_c8[16] = v_fmul32x4(v_shuffle32x4(v45, v_shuffle32x4(v46, v47, 0, 5, 2, 3), 4, 5, 2, 3), v38);
                            *(uint128_t *)&local_c8[32] = v_fmul32x4(v_shuffle32x4(v47, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3), v38);
                            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v39);
                            if ((uint8_t)sub_14433c2b0(v31, ((struct s_140060340_1 *)(local_c8)), ((struct s_142dac220_36 *)(*(uint64_u *)v30)), (uint8_t)v34) != 0) {
                                *(v256_u *)local_108 = v256(0, 0, 0, 0);
                                *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                                *(uint32_u *)local_108 = 0x3f800000;
                                *(uint32_u *)&local_108[20] = 0x3f800000;
                                *(uint32_u *)&local_108[40] = 0x3f800000;
                                *(uint8_t *)&local_160[4] = 0;
                                if ((uint8_t)sub_14433c7d0(v31, ((struct s_1400554e0_0 *)(local_160)), local_108) != 0) {
                                    sub_142daf0a0(((struct s_142c3e400_36 *)(v9)), ((struct s_140118050_0 *)(local_108)), 0);
                                    v49 = v9->f0x10_32;
                                    v50 = *(uint8_t *)&local_160[4];
                                    if ((uint8_t)((v49 >> 11) & 1) == v50) {
                                        v51 = v49;
                                    } else {
                                        v52 = (v49 & 0xfffff7ff) | ((uint32_t)v50 << 11);
                                        v9->f0x10_32 = v52;
                                        if ((v9->f0x28_64 | v9->f0x18_64) == 0) {
                                            v51 = v52;
                                        } else {
                                            ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 11);
                                            v51 = v9->f0x10_32;
                                        }
                                    }
                                    if ((uint8_t)((v51 >> 12) & 1) != v50) {
                                        v9->f0x10_32 = (v51 & 0xffffefff) | ((uint32_t)v50 << 12);
                                        if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
                                            ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 12);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_142c58180(a1);
        sub_144ecf9b0();
        return;
    }
L_b35:
    if ((uint8_t)sub_141859a40(a1->f0xd4_32, 3.0f) == 0) {
        sub_144ecf9b0();
        return;
    }
    v53 = 6;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v53);
    sub_144ecf9b0();
    return;
}

void sub_142c57780(struct class_146345ef0 *a1, struct s_142c57780_1 *a2)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_142c577e0(a1, a2->f0x9c_32);
    v1 = a1->f0x3a8_64;
    if ((v1 >> 13) & 1) {
        sub_142c52670(a1);
        v1 = a1->f0x3a8_64;
    }
    if ((v1 >> 34) & 1) {
        a1->f0x3a8_64 = v1 & 0xfffffffbffffffff;
    }
    sub_144ecf9b0(); return;
}

void sub_142c577e0(struct class_146345ef0 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;

    if ((uint8_t)sub_1451565c0(a1->f0x3f8_32, a1->f0x410_32) != 0) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
        if (v1 != NULL) {
            sub_1419f18e0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 952))); return;
        }
    }
    return;
}

uint64_t sub_142c57830(struct class_146345ef0 *a1, struct s_142c57830_1 *a2)
{
    struct s_142c57830_32 *v1;
    void *v2, *v33, *v65, *v66, *v79, *v80;
    uint64_t v3, v5, v6, v9, v13, v35, v45, v46, v47, v72, v73, v74, v75, v78;
    struct s_142c57830_33 *v4;
    uint128_t v7, v8, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v49,
        v50, v51;
    v256_t v10, v11, v12, v81, v82;
    uint32_t v14, v36, v37, v38, v39, v40, v42, v43, v44, v54, v55, v60, v61, v63, v64, v69, v77;
    int8_t v15;
    struct s_141558d80_0 *v30;
    struct s_142c4f920_1 *v32;
    struct s_144310420_2 *v34;
    uint16_t v41;
    float v48, v52, v53, v56, v58, v59;
    bool v57, v76;
    struct s_142c57830_34 *v62;
    uint8_t v67;
    struct s_142c57830_35 *v68;
    struct class_14641c4c0 *v70;
    struct s_142c57830_36 *v71;
    uint8_t local_850[24];
    uint8_t local_838[64];
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint8_t local_7c8[48];
    uint8_t local_798[64];
    uint8_t local_758[404];
    uint8_t local_5b8[304];
    uint8_t local_488[48];
    uint8_t local_3f8[32];
    uint8_t local_3d8[724];

    v1 = (struct s_142c57830_32 *)sub_14520f7a0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)v1)) + 3008;
    v3 = ((uint64_t)(sub_144fde3f0(v2)));
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_142c57830_33 *)sub_142c403e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v5 = sub_142c583c0(a1, local_838, a2, v4);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v6 = sub_144dd79f0(a2->f0x9c_32);
    *(uint64_u *)&local_850[16] = v6;
    if (v6 == 0) {
        return v6;
    }
    ((struct class_1466e1790 *)((struct class_1466e1790 *)local_7c8))->ctor();
    v7 = *(uint128_t *)&local_838[48];
    local_7d8 = v7;
    sub_1451b9ca0(local_798, &local_7d8);
    v8 = atan2f(*(uint128_u *)&local_838[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_838[20]);
    *(ptr_u *)local_3f8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_3d8)));
    *(ptr_u *)local_3f8 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_3d8[176] = 0;
    *(uint32_u *)&local_3d8[180] = 0x3f800000;
    *(uint8_t *)&local_3d8[192] = 0;
    *(uint64_u *)&local_3d8[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_3d8[216] = 0x4234000041a00000;
    *(uint32_u *)&local_3f8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_3d8)));
    v9 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_3d8[112] = 0;
    *(uint64_u *)&local_3d8[136] = v9;
    *(uint64_u *)&local_3d8[120] = 0;
    *(uint32_u *)&local_3d8[160] = 0xbf800000;
    *(uint32_u *)&local_3d8[152] = 0;
    *(uint8_t *)&local_3d8[176] = 0;
    *(uint8_t *)&local_3d8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_3f8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_3f8)), v8);
    *(uint32_u *)&local_758[400] = *(uint32_u *)&local_3f8[16];
    sub_140792d60(((struct class_1464029b0 *)(local_5b8)), ((struct s_140792d60_1 *)(local_3d8)));
    v10 = *(v256_u *)&local_3d8[132];
    v11 = *(v256_u *)&local_3d8[176];
    v12 = *(v256_u *)&local_3d8[192];
    *(v256_u *)&local_5b8[112] = *(v256_u *)&local_3d8[112];
    *(v256_u *)&local_5b8[132] = v10;
    *(v256_u *)&local_5b8[176] = v11;
    *(v256_u *)&local_5b8[192] = v12;
    *(uint8_t *)&local_5b8[257] = *(uint8_t *)&local_5b8[257] | 0xc;
    sub_140402630(((struct s_1401bd0b0_0 *)(local_758)), 14, 1);
    sub_140402630(((struct s_1401bd0b0_0 *)(local_758)), 13, 1);
    if (((uint64_t (*)(FD_ANYARGS))sub_142c45370)(a1->f0x10_64, 13)   != 0) {
        *(uint8_t *)&local_5b8[256] = *(uint8_t *)&local_5b8[256] | 0x40;
    }
    if (a1->f0x5c8_64 != 0) {
        *(uint8_t *)&local_5b8[258] = *(uint8_t *)&local_5b8[258] | 1;
    }
    if (v4 == NULL) {
        v13 = sub_142c50890(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v14 = *(uint32_u *)&local_5b8[256];
        if ((uint8_t)v13 == 0) {
            v14 = v14 | 0x100;
            *(uint32_u *)&local_5b8[256] = v14;
        }
    } else {
        v15 = v4->f0x4c_32;
        if ((v15 & 0x10) != 0) {
            if (__builtin_expect(!!(v15 < 0), 0)) {
                *(uint8_t *)&local_5b8[257] = *(uint8_t *)&local_5b8[257] | 0x80;
            } else {
                sub_144fde390(((struct s_140380920_0 *)(v2)), local_488, 0);
                v16 = *(uint128_t *)local_488;
                v17 = *(uint32_u *)&local_488[12];
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = *(uint128_t *)&local_488[32];
                v20 = *(uint128_t *)&local_488[16];
                v21 = v_fadd32x4(v16, v16);
                v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v23 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                v26 = v_fmuladd32x4(v23, v21, v_fmul32x4(v24, v18));
                v27 = v_fmuladd32x4(v_fneg32x4(v18), v25, v_fmul32x4(v22, v21));
                v28 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)local_3f8 = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v26, 0, 5, 2, 3), 4, 5, 2, 3), v19);
                *(uint128_t *)&local_3f8[16] = v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3), v19);
                *(uint128_t *)local_3d8 = v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3), v19);
                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_3d8[16] = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v20);
                v30 = (struct s_141558d80_0 *)a1->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_142c58eb0)(v30,   &v31);
                if ((uint8_t)sub_144310970(local_488, a2, ((struct class_14655f2f0 *)(sub_142c58e00(v30))), v31, ((uint64_t)(local_3f8))) != 0) {
                    v32 = (struct s_142c4f920_1 *)sub_142c4f8f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    v33 = (void *)sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v32, 0xda8f5f53, a2);
                    if (v33 != NULL) {
                        v34 = (struct s_144310420_2 *)VCALL(v33, 13)(v33, a2);
                        if (v34 != NULL) {
                            ((void (*)(FD_ANYARGS))sub_144310420)(a2, local_488, v34, 0,   &v35);
                            if ((uint8_t)v35 != 0) {
                                *(uint8_t *)&local_5b8[256] = *(uint8_t *)&local_5b8[256] | 8;
                            }
                        }
                    }
                }
            }
        } else {
            *(uint8_t *)&local_5b8[256] = *(uint8_t *)&local_5b8[256] | 5;
        }
        v36 = v4->f0x4c_32;
        if (((uint8_t)v36 & 8) == 0) {
            v37 = v36;
        } else {
            v37 = v4->f0x4c_32;
            *(uint8_t *)&local_5b8[256] = *(uint8_t *)&local_5b8[256] | 0x20;
        }
        if ((v37 & 0x18000) != 0) {
            if ((int16_t)v37 <= -1) {
                *(uint8_t *)&local_5b8[258] = *(uint8_t *)&local_5b8[258] | 2;
                v37 = v4->f0x4c_32;
            }
            if ((v37 >> 16) & 1) {
                *(uint8_t *)&local_5b8[258] = *(uint8_t *)&local_5b8[258] | 4;
                v37 = v4->f0x4c_32;
            }
            *(uint64_u *)&local_5b8[296] = *(uint64_u *)&g_149aa27d8;
        }
        if ((v37 >> 17) & 1) {
            *(uint8_t *)&local_5b8[258] = *(uint8_t *)&local_5b8[258] | 8;
        }
        if (__builtin_expect(!!((uint8_t)sub_142c50890(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0), 1)) {
            v38 = v4->f0x4c_32;
            if (((uint8_t)v38 & 0xe0) == 0) {
                v39 = (v38 & 0x1000) | *(uint32_u *)&local_5b8[256];
                v14 = v39 | 0x100;
                *(uint32_u *)&local_5b8[256] = v14;
                goto L_b42;
            }
            v40 = *(uint32_u *)&local_5b8[256];
            if (((uint8_t)v38 & 0x40) == 0) {
                v41 = v38;
                v14 = v40;
            } else {
                v42 = v40 | 0x200;
                *(uint32_u *)&local_5b8[256] = v42;
                v41 = v4->f0x4c_32;
                v14 = v42;
            }
            if ((v41 >> 12) & 1) {
                v43 = v14 | 0x1000;
                *(uint32_u *)&local_5b8[256] = v43;
                v14 = v43;
            }
        } else {
            v14 = *(uint32_u *)&local_5b8[256];
        }
        if (__builtin_expect(!!((int8_t)v4->f0x4c_8 >= 0), 0)) {
            v14 = v14 | 2;
            *(uint32_u *)&local_5b8[256] = v14;
        }
    }
L_b42:
    if (((uint8_t)v14 & 4) == 0) {
        *(uint32_u *)&local_5b8[292] = *(uint32_u *)&g_149aa27b0;
    }
    if (*(uint8_t *)&g_149aa27b4 == 1) {
        v44 = v14 | 0x4000;
        *(uint32_u *)&local_5b8[256] = v44;
        v14 = v44;
    }
    if (*(uint8_t *)&g_149aa27b5 == 1) {
        *(uint32_u *)&local_5b8[256] = v14 | 0x2000;
    }
    v45 = *(uint64_u *)&g_14a954e40;
    v46 = *(uint64_u *)&g_14a954e48;
    *(uint128_u *)local_850 = *(uint128_t *)&g_14a954e40;
    ((void (*)(FD_ANYARGS))sub_1430609e0)(local_850, v4, a2,   &v47);
    if ((uint8_t)v47 == 0) {
        *(uint64_u *)local_850 = v45;
        *(uint64_u *)&local_850[8] = v46;
        v48 = *(float_u *)&g_149aa27b8;
        if (v48 >= 0.0f) {
            *(float_u *)&local_5b8[284] = v48 * v48;
            v49 = sub_144e2d5a0(((struct s_140341340_1 *)(local_850)), a2, local_3f8, 2, 0);
            if (as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a954e60)), a2, local_3f8, 2, 0)) > as_f32((uint32_t)v49)) {
                local_7f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_7f8, &local_7e8);
                v50 = v_fsub32x4(v7, local_7e8);
                v51 = v_fmul32x4(v50, v50);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) > *(float_u *)&local_5b8[284]) {
                    *(uint128_u *)local_850 = *(uint128_u *)&g_149aa27bc;
                }
            }
        }
    } else {
        v52 = *(float_u *)&g_149aa27b8;
        if (v52 >= 0.0f) {
            *(float_u *)&local_5b8[284] = v52 * v52;
        }
    }
    sub_143060af0(((struct s_1400f8e20_33 *)(local_3f8)), a2, ((struct s_140003340_36 *)(local_850)));
    v53 = *(float_u *)local_3f8;
    v54 = *(uint32_u *)&local_3f8[12];
    v55 = *(uint32_u *)&local_3f8[8];
    v56 = *(float_u *)&local_798[48];
    v57 = f32_unordered(v53, v56);
    if (!f32_lessgreater(v53, v56) && !v57 && v54 == *(uint32_u *)&local_798[60] && v55 == *(uint32_u *)&local_798[56]) {
        v58 = *(float_u *)&local_3f8[4];
        v59 = *(float_u *)&local_798[52];
        if (v58 == v59) goto L_b62;
    }
    v60 = *(uint32_u *)&local_3f8[4];
    *(float_u *)&local_798[48] = v53;
    *(uint32_u *)&local_798[52] = v60;
    *(uint32_u *)&local_798[60] = v54;
    *(uint32_u *)&local_798[56] = v55;
L_b62:
    *(uint32_u *)&local_5b8[228] = (uint32_t)sub_142c58af0(((struct class_14655f2f0 *)(sub_142c58e00(((struct s_1400016d0_33 *)(a1->f0x10_64))))), v4, 1);
    v61 = v1->f0x3fc_32;
    if (v61 != 0x1ffff) {
        v62 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v63 = v61 & 0x1ffff;
        v64 = *(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2));
        if ((~v64 & v62->f0x30_32) == 0) {
            if ((v64 & 0x7fe0000) == (v61 & 0xfffe0000)) {
                v65 = (void *)v62->f0x0_64;
                if (v65 != NULL) {
                    v66 = ((char *)(v65)) + v63 * v62->f0x8_32;
                    v67 = *(uint8_t *)(((char *)(v66)) + 48);
                    v68 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v67 << 3))));
                    v69 = (uint32_t)(((uint64_t)v66 - v68->f0x0_64) / v68->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_5b8[260] = (((uint32_t)v67 & 0x1f) << 17) | v69 | ((*(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2)) << 5) & 0xffc00000);
                }
            }
        }
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3f8))->ctor_3();
    v70 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_3d8[40]));
    if (v70 != NULL) {
        v70->vt->vf0(v70, 1);
        *(uint64_u *)&local_3d8[40] = 0;
    }
    if (*(uint32_u *)&local_3d8[720] != 36) {
        *(uint32_u *)&local_3d8[720] = 36;
    }
    v71 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v72 = v71->f0x20_64;
    for (;;) {
        if ((uint32_t)v72 == 0xfffffe) break;
        v73 = (uint64_t)(uint32_t)v72 << 2;
        v74 = (*(uint32_u *)(v71->f0x28_64 + v73) & 0xffffff) | (v72 & 0xffffffff00000000);
        v75 = atomic_cas64((uint64_t)&v71->f0x20_64, v72, v74);
        v76 = v72 == v75;
        if (__builtin_expect(!!(v72 == v75), 0)) {
            v77 = atomic_add32((uint64_t)&v71->f0x10_32, 1);
            v78 = v71->f0x28_64 + v73;
            *(uint32_u *)v78 = *(uint32_u *)v78 | v71->f0x30_32;
            v79 = (void *)v71->f0x0_64;
            if (v79 == NULL) break;
            v80 = ((char *)(v79)) + v71->f0x8_32 * (uint32_t)v72;
            if (v71->f0x18_64 != 0) {
                sub_14004c030(v71, v80);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v80))->ctor(((struct s_140f21460_2 *)(local_7c8)));
            *(ptr_u *)v80 = (void *)&g_1466e1790;
            v81 = *(v256_u *)&local_5b8[272];
            *(v256_u *)(((char *)(v80)) + 784) = *(v256_u *)&local_5b8[256];
            *(v256_u *)(((char *)(v80)) + 800) = v81;
            if (*(uint64_u *)&local_3d8[40] != (uint64_t)v80) {
                *(ptr_u *)&local_3d8[40] = v80;
                *(uint8_t *)&local_3d8[48] = 0;
            }
            sub_140f20540(((struct s_1403e5eb0_0 *)(*(uint64_u *)&local_850[16])), ((struct class_1461bf888 *)(local_488)), ((struct class_14641c458 *)(local_3f8)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 952)), ((struct class_1461bf888 *)(local_488)));
            v82 = *(v256_u *)local_838;
            *(v256_u *)(((char *)((void *)a1)) + 1136) = *(v256_u *)&local_838[32];
            *(v256_u *)(((char *)((void *)a1)) + 1104) = v82;
            a1->f0x490_8 = a1->f0x490_8 + 1;
            v1 = (struct s_142c57830_32 *)((struct class_14641c458 *)((struct class_14641c458 *)local_3f8))->dtor();
            return (uint64_t)v1;
        }
        v72 = v76 ? v72 : v75;
    }
    __trap("bp");
}

void sub_142c58180(struct class_146345ef0 *a1)
{
    struct s_142c58180_32 *v1;
    struct s_1405bd470_0 *v2;
    void *v3;
    struct s_142c58180_33 *v4;
    uint128_t v5, v6;
    uint64_t v7;
    v256_t v8;
    uint8_t local_198[64];
    uint128_t local_158;
    uint8_t local_148[20];
    uint8_t local_128[224];

    v1 = (struct s_142c58180_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 952;
    if ((uint8_t)sub_140d49890(v2, ((struct class_1461bf888 *)(v3))) == 0) {
        return;
    }
    v4 = (struct s_142c58180_33 *)sub_142c403e0(v1);
    if ((uint8_t)sub_142c583c0(a1, local_198, v1, v4) != 0) {
        local_158 = *(uint128_t *)&local_198[48];
        sub_1405bd470(v2, &local_158, (__clobbered_r8 & 0xffffffffffffff00) | 1, ((struct class_1461bf888 *)(v3)));
        if (__builtin_expect(!!(sub_14520f7a0(v1->f0x9c_32) != 0), 0)) {
            v5 = sub_142c58af0(((struct class_14655f2f0 *)(sub_142c58ac0(((struct s_1400016d0_33 *)(a1->f0x10_64))))), v4, 1);
            sub_145dac6e0(v2, v5, ((struct class_1461bf888 *)(v3)));
        }
        if (v4 != NULL && (v4->f0x4c_8 & 0x10) != 0) {
            v6 = atan2f(*(uint128_u *)&local_198[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_198[20]);
            *(ptr_u *)local_148 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_128)));
            *(ptr_u *)local_148 = (void *)&g_1466e16d8;
            *(uint32_u *)&local_128[180] = 0x3f800000;
            *(uint8_t *)&local_128[176] = 0;
            *(uint8_t *)&local_128[192] = 0;
            *(uint64_u *)&local_128[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_128[216] = 0x4234000041a00000;
            *(uint32_u *)&local_148[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_128)));
            v7 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_128[112] = 0;
            *(uint64_u *)&local_128[136] = v7;
            *(uint64_u *)&local_128[120] = 0;
            *(uint32_u *)&local_128[160] = 0xbf800000;
            *(uint32_u *)&local_128[152] = 0;
            *(uint8_t *)&local_128[176] = 0;
            *(uint8_t *)&local_128[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_148)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_148)), v6);
            sub_1405bd7f0(v2, ((struct s_140003340_34 *)(local_148)), ((struct class_1461bf888 *)(v3)));
        }
        v8 = *(v256_u *)local_198;
        *(v256_u *)(((char *)((void *)a1)) + 1136) = *(v256_u *)&local_198[32];
        *(v256_u *)(((char *)((void *)a1)) + 1104) = v8;
    }
    if ((a1->f0x3a9_8 & 0x20) != 0) {
        sub_142c58bf0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(a1->f0x5c0_64)));
    }
    return;
}

int8_t sub_142c583c0(struct class_146345ef0 *a1, void *a2, struct s_142c583c0_2 *a3, struct s_142c583c0_3 *a4)
{
    void *v1, *v2, *v3, *v20;
    uint64_t v4, v25, v27, v28, v29;
    struct s_141558d80_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24, v32, v33, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v63, v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    uint32_t v21, v22, v30, v62;
    uint8_t v23, v26, v31, v66;
    float v34, v65;
    uint8_t local_1a8[16];
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    v1 = ((char *)(a2)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)(a2)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    v3 = ((char *)(a2)) + 48;
    *(uint128_t *)v3 = 0;
    v4 = ((uint64_t)(sub_14520f7a0(a3->f0x9c_32)));
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_141558d80_0 *)(v4 + 3008);
    if ((uint8_t)sub_144fde3f0(v5) == 0) {
        return 0;
    }
    sub_144fde390(((struct s_140380920_0 *)(v5)), local_158, 0);
    v6 = *(uint128_t *)local_158;
    v7 = *(uint32_u *)&local_158[12];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_158[32];
    v10 = *(uint128_t *)&local_158[16];
    v11 = v_fadd32x4(v6, v6);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
    v17 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_198 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v9);
    *(uint128_t *)&local_198[16] = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v9);
    *(uint128_t *)&local_198[32] = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v10);
    *(uint128_u *)v2 = *(uint128_u *)&local_198[32];
    *(uint128_u *)v3 = *(uint128_u *)&local_198[48];
    *(uint128_u *)a2 = *(uint128_u *)local_198;
    *(uint128_u *)v1 = *(uint128_u *)&local_198[16];
    if (a4 == NULL) {
        return 1;
    }
    v20 = ((char *)((void *)a3)) + 112;
    local_a8 = *(uint128_t *)v20;
    sub_144dc3790(&local_a8, local_1a8);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_158 = 0x3f800000;
    *(uint32_u *)&local_158[20] = 0x3f800000;
    *(uint32_u *)&local_158[40] = 0x3f800000;
    v21 = a4->f0x10_32;
    if (v21 != 2 && a4->f0x14_32 != 3) {
        if ((a4->f0x4d_8 & 1) == 0) {
            v22 = v21;
            v23 = 1;
            goto L_b7;
        }
    }
    v5 = (struct s_141558d80_0 *)a1->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_142c58eb0)(v5,   &v24);
    v25 = sub_144310970(local_158, a3, ((struct class_14655f2f0 *)(sub_142c58e00(v5))), v24, ((uint64_t)(local_198)));
    v22 = a4->f0x10_32;
    v23 = (uint8_t)v25 ^ 1;
L_b7:
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[20] = 0x3f800000;
    if (v22 != 3) {
        if (a4->f0x14_32 != 4) {
            v26 = 1;
            goto L_b10;
        }
    }
    v27 = sub_144337620(local_118, a3, ((struct class_14655f2f0 *)(sub_142c58e00(((struct s_1400016d0_33 *)(a1->f0x10_64))))), local_198);
    v22 = a4->f0x10_32;
    v26 = (uint8_t)v27 ^ 1;
L_b10:
    if ((~v23 & (v22 == 2)) != 0) {
        v28 = (uint64_t)&local_158[48];
        *(uint128_t *)v3 = *(uint128_t *)v28;
    } else if (((v22 != 3) | v26) == 0) {
        v29 = (uint64_t)&local_118[48];
        *(uint128_t *)v3 = *(uint128_t *)v29;
    }
    v30 = a4->f0x4c_32;
    if ((!((v30 >> 8) & 1) | v23) != 0) {
        v31 = v30;
    } else {
        v32 = *(uint128_t *)v3;
        v33 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        local_c8 = *(uint128_t *)v20;
        local_b8 = v33;
        local_d8 = v32;
        if ((uint8_t)sub_14305f900(&local_b8, &local_c8, &local_d8, ((struct s_142f9cb50_0 *)(local_158))) == 0) {
            v31 = v30;
        } else {
            *(uint128_t *)v3 = *(uint128_t *)&local_158[48];
            v31 = a4->f0x4c_32;
        }
    }
    if ((v31 & 1) != 0) {
        v34 = as_f32((uint32_t)sub_142c58af0(((struct class_14655f2f0 *)(sub_142c58e00(((struct s_1400016d0_33 *)(a1->f0x10_64))))), a4, 0));
        v35 = *(uint128_t *)v3;
        if (v34 > 0.0f) {
            v36 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
            v37 = v_fsub32x4(*(uint128_t *)local_1a8, v35);
            v38 = v_shuffle32x4(v_fmul32x4(v37, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), u128(0x80000000bf800000, 0x8000000080000000), v37);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_fmul32x4(v40, v36));
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v43), v45, v40);
            v49 = v_fmul32x4(v48, v48);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) >= 0.01f) {
                v50 = (uint64_t)v48;
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = rsqrtps(v53);
                v55 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50), 0x3f800000), v36);
                v56 = v_fmul32x4(v55, v55);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) > 0.010000001f) {
                    v35 = v_fadd32x4(v55, v35);
                    *(uint128_t *)v3 = v35;
                }
            }
        }
    } else {
        v35 = *(uint128_t *)v3;
    }
    v57 = a4->f0x30_32;
    v58 = a4->f0x38_32;
    v59 = a4->f0x34_32;
    v60 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)local_198, v35)));
    *(uint128_t *)v3 = v60;
    v61 = atan2f(*(float_u *)local_1a8 - as_f32((uint32_t)v60), as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3)) - *(float_u *)&local_1a8[4]);
    v62 = a4->f0x14_32;
    if (v62 - 3 < 2) {
        if ((v23 | (v62 != 3)) == 0) {
            v63 = *(uint128_u *)&local_158[16] ^ u128(0x8000000080000000, 0x8000000080000000);
            v64 = *(uint32_u *)&local_158[20];
            v65 = as_f32((uint32_t)as_u128(atan2f(v63, v64)));
        } else {
            v66 = v62 != 4;
            if ((v26 | v66) != 0) {
                v65 = as_f32((uint32_t)v61);
            } else {
                v67 = *(uint128_u *)&local_118[16] ^ u128(0x8000000080000000, 0x8000000080000000);
                v68 = *(uint32_u *)&local_118[20];
                v65 = as_f32((uint32_t)as_u128(atan2f(v67, v68)));
            }
        }
    } else if (v62 - 1 > 1) {
        v65 = as_f32((uint32_t)v61);
    } else {
        v69 = *(uint128_t *)&local_198[48];
        if (v62 == 2) {
            v70 = v60;
        } else {
            v70 = *(uint128_t *)local_1a8;
        }
        v71 = v_fsub32x4(v69, v70);
        v72 = insert128(v70, as_u32(as_f32((uint32_t)v70) - as_f32((uint32_t)v69)), 0, 32);
        v73 = v_shuffle32x4(v71, v71, 1, 1, 3, 3);
        v65 = as_f32((uint32_t)as_u128(atan2f(v72, v73)));
    }
    v74 = (uint128_t)as_u32(v65 * 0.63661975f);
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = (v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v77 = v_ftosi_rtz32x4(v_fadd32x4(v75, v76));
    v78 = v_sitof32x4(v77);
    v79 = v_fmuladd32x4(v78, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0)));
    v80 = v_fmul32x4(v79, v79);
    v81 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
    v83 = v77 & u128(0x100000001, 0x100000001);
    v84 = v_select32x4(v_eq32x4(v83, 0), v82, v81);
    v85 = v_select32x4(v_sub32x4(0, v83), v82, v81);
    v86 = v_select32x4(v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
    v87 = v_select32x4(v_eq32x4(v_sub32x4(v77, v_eq32x4(v76, v76)) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v87, 4, 1, 2, 3), v86, 0, 4, 1, 5);
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(0, v86 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v87, 0, 4, 1, 5);
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
    *(uint128_t *)v3 = v60;
    return 1;
}

void *sub_142c58ac0(struct s_141558d80_0 *a1)
{
    struct s_142c58ac0_32 *v1;
    void *v2;

    v1 = (struct s_142c58ac0_32 *)sub_144313760(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            return v2;
        }
    }
    return sub_142c58e00(a1);
}

float sub_142c58af0(struct class_14655f2f0 *a1, struct s_142c58af0_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4;
    float v5, v6, v7;
    uint8_t local_58[64];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x4c_32;
        if ((v2 & 2) != 0) {
            if (a1 == NULL) {
                if (__builtin_expect(!!(((a3 ^ 1) | ((v2 & 1) == 0)) != 0), 0)) {
                    return a2->f0x24_f32;
                }
                return *(float_u *)&g_149aa27ac;
            }
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_58 = 0x3f800000;
            *(uint32_u *)&local_58[20] = 0x3f800000;
            *(uint32_u *)&local_58[40] = 0x3f800000;
            sub_141b93fe0(a1, local_58);
            v3 = *(uint128_t *)&local_58[48];
        } else {
            if ((((v2 & 4) == 0) | (a1 == NULL)) != 0) {
                if (((a3 ^ 1) | ((v2 & 1) == 0)) != 0) {
                    return a2->f0x24_f32;
                }
                return *(float_u *)&g_149aa27ac;
            }
            sub_141231190(local_58, a1, 0.0, 1.0f, 1);
            v3 = *(uint128_t *)local_58;
        }
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
        v1 = as_u32(v7 + a2->f0x24_f32);
    }
    return as_f32(v1);
}

void sub_142c58bf0(struct s_14431dca0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v11, v12;
    void *v2, *v10, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31;
    uint64_t v6, v7, v8, v9, v14, v15;
    bool v13;
    uint8_t local_48[16];

    if (a2 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_14431dca0(a1, ((struct s_140003fc0_0 *)(local_48)));
    v1 = *(uint32_u *)local_48;
    v2 = *(ptr_u *)&local_48[8];
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1040;
    v7 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = ((char *)(v2)) + v9;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                sub_14431f200(((struct s_1401ef860_0 *)(*(uint64_u *)a2)), v11, ((char *)(v10)) + 16);
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b19;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 1040 + (v12 & 0xf)))) goto continue_b19;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b19:
            v9 = (uint64_t)(v12 >> 4) * 1040 + ((v12 & 0xf) << 6) + 16;
            v4 = v12;
        } while (v9 != v8);
    }
    if (v1 != 0) {
        v14 = (uint64_t)v1 * 1040;
        v15 = 0;
        do {
            v16 = ((char *)(v2)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 1040;
        } while (v14 != v15);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

void *sub_142c58e00(struct s_141558d80_0 *a1)
{
    struct s_142c58e00_32 *v1;
    void *v2, *v8;
    uint64_t v3, v4, v5;
    uint32_t v6;
    struct s_142c58e00_33 *v7;

    v1 = (struct s_142c58e00_32 *)sub_142c4f8f0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x20_16 == 0) {
        return NULL;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = 0;
    v4 = 1;
    for (;;) {
        if (v2 != NULL) {
            v5 = sub_141558d80(a1);
            v6 = *(uint32_u *)(((char *)(v2)) + v3);
            if ((uint8_t)v5 != 0 || v6 != 0xda8f5f53) {
                v7 = (struct s_142c58e00_33 *)sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v1, v6, a1);
                if (v7 != NULL && (v7->f0x2c_8 & 8) != 0) {
                    v8 = (void *)VCALL(v7, 8)(v7, a1);
                    if (v8 != NULL) {
                        return v8;
                    }
                }
            }
        }
        if (v4 >= v1->f0x20_16) break;
        v2 = (void *)v1->f0x18_64;
        v4 = v4 + 1;
        v3 = v3 + 32;
    }
    return NULL;
}

void sub_142c58eb0(struct s_144313760_0 *a1)
{
    (void)(sub_144313760(a1) == 0);
    return;
}

uint64_t sub_142c58ee0(uint64_t a1, uint32_t a2)
{
    struct s_142c58ee0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

int8_t class_1466e1790__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x84ab5abc && a2 != 0xd11a31f6 && a2 != 0xe9f66c05) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_1466e1790__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd11a31f6;
    return a2;
}

int32_t sub_142c58ff0(struct class_146345ef0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v5;
    struct s_142c25720_0 *v3;
    struct s_144b8cd80_0 *v4;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 == 1) {
        return v1;
    }
    if (v2 != 4) {
        v3 = (struct s_142c25720_0 *)a1->f0x10_64;
    } else {
        v3 = (struct s_142c25720_0 *)a1->f0x10_64;
        v4 = (struct s_144b8cd80_0 *)sub_142c403e0(v3);
        if (__builtin_expect(!!((uint8_t)sub_144b8cd80(v4) != 0), 0)) {
            return v1;
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_142da4bd0(v3) - 2 >= 4), 1)) {
        v5 = a1->f0x3b4_32;
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 != (uint32_t)sub_142c403b0(v3));
    }
    return v1;
}

void sub_142c59060(struct class_146345ef0 *a1, uint8_t a2)
{
    struct s_142c59060_32 *v1;
    uint32_t v2, v4;
    struct s_142c59060_33 *v3;
    struct s_142c59060_34 *v5;
    struct s_144b8cd90_1 *v6;

    v1 = (struct s_142c59060_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142c59060_33 *)sub_144e371c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x62_8 = 1;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_142c59060_34 *)sub_144f12500(v4);
    if (v5 != NULL) {
        v5->f0x21b_8 = v5->f0x21b_8 | 2;
    }
    if (a2 != 0) {
        v6 = (struct s_144b8cd90_1 *)sub_142c403e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        sub_144b8cd90(v1->f0x9c_32, v6); return;
    }
    return;
}

void sub_142c590e0(struct class_146345ef0 *a1)
{
    struct s_140a319b0_0 *v1, *v5;
    struct s_142c25710_0 *v2;
    struct s_142c590e0_32 *v3;
    uint8_t v4;
    uint64_t v6, v10;
    struct s_142c590e0_33 *v7;
    struct s_1454b6460_0 *v8;
    uint32_t v9;
    uint8_t local_a1[1];
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = (struct s_140a319b0_0 *)a1->f0x10_64;
    v2 = (struct s_142c25710_0 *)sub_142c256e0(v1);
    if ((uint8_t)sub_142c25710(v2) == 0) {
        return;
    }
    v3 = (struct s_142c590e0_32 *)sub_142c424e0(v1, __noarg);
    if (v3 == NULL) {
        return;
    }
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_68 = 0x3f800000;
    *(uint32_u *)&local_68[20] = 0x3f800000;
    *(uint32_u *)&local_68[40] = 0x3f800000;
    local_a0 = (uint32_t)sub_142c42190(((struct s_142c20a40_0 *)(a1)));
    local_9c = (uint32_t)sub_142c4cd70(((struct s_142c20a40_0 *)(a1)));
    v4 = (uint8_t)sub_142c450d0(((struct s_142c20a40_0 *)(a1)));
    sub_142c4ce00(((struct s_142c20a40_0 *)(a1)), local_68, ((uint64_t)(local_78)), ((uint64_t)(&local_98)), ((uint64_t)(&local_a0)), ((uint64_t)(&local_9c)), ((uint64_t)(((char *)((void *)a1)) + 2392)), v4, 0);
    v5 = (struct s_140a319b0_0 *)a1->f0x10_64;
    v6 = sub_144334720(v5, v3, ((struct s_144334720_2 *)(sub_142c405a0(v5, 1))), local_a1);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->class_14633e180__vf40_off1(0, 0, 0);
    v7 = (struct s_142c590e0_33 *)v3->f0x38_64;
    if (__builtin_expect(!!(v7 != NULL), 1)) {
        sub_141789ca0(((struct s_14002cd70_0 *)(v3->f0x20_64)), v7, 1);
        if ((v7->f0x19_8 & 0x10) == 0) {
            v7->f0x101_8 = v7->f0x101_8 & 0xfd;
        }
        v8 = (struct s_1454b6460_0 *)v7->f0x8_64;
        sub_1454b6460(v8, 0, sub_1455ceaa0(v8, 0) & 0xfffffffffffffdff);
    }
    v9 = local_a0;
    local_88 = local_98;
    sub_142c4d4a0(((struct s_142c20a40_0 *)(a1)), v3, local_68, &local_88, v9, (uint8_t)v6);
    v10 = a1->f0x3a8_64;
    if ((int32_t)v10 >= 0) {
        a1->f0x3a8_64 = v10 | 0x80000000;
    }
    return;
}

void sub_142c59290(struct class_146345ef0 *a1)
{
    struct s_142c59290_33 *v1;
    struct s_142c59290_32 *v2, *v6, *v21;
    struct s_142c59290_34 *v3;
    struct s_142c59290_35 *v4;
    uint128_t v5, v12, v13, v15, v16, v28, v33;
    uint32_t v7, v23;
    uint64_t v8;
    uint8_t v9, v29, v30;
    struct s_142c59290_36 *v10;
    struct s_142c59290_37 *v11;
    struct s_142c59290_38 *v14;
    float v17, v18, v20, v32;
    void *v19;
    struct s_142c59290_39 *v22;
    uint16_t v24;
    struct s_1413b7360_1 *v25;
    struct s_1413b7360_0 *v26;
    v256_t v27, v34;
    struct s_142c4eaa0_0 *v31;
    uint128_t local_178;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    if ((uint8_t)sub_142c53660(a1) == 0) {
        return;
    }
    v1 = (struct s_142c59290_33 *)sub_142c424e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), __noarg);
    v2 = (struct s_142c59290_32 *)a1->f0x10_64;
    v3 = (struct s_142c59290_34 *)sub_142c256e0(v2);
    v4 = (struct s_142c59290_35 *)sub_142c432e0(v2);
    if (v1 == NULL || v3 == NULL || v4 == NULL) {
        return;
    }
    sub_142c424f0(((struct s_142c20a40_0 *)(a1)), ((struct s_142c43ae0_0 *)(local_168)), 0.0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0);
    v5 = v4->f0x3c_32;
    v6 = (struct s_142c59290_32 *)a1->f0x10_64;
    if ((uint32_t)sub_142c20b80(v6) == 3) {
        v7 = a1->f0x87c_32;
        if (v7 != 0) {
            v8 = 0;
            v9 = 0;
            for (;;) {
                v10 = ((struct s_142c59290_36 *)(*(ptr_u *)(((char *)((void *)a1)) + (v8 << 3) + 2176)));
                if (v10 != NULL) {
                    v11 = (struct s_142c59290_37 *)v10->f0x10_64;
                    if (v11 != NULL && (v11->f0xc4_8 & 8) != 0) {
                        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * v10->f0x30_f32), 0, 32);
                        v8 = v8 + 1;
                        if (v8 != v7) {
                            v9 = 1;
                            continue;
                        }
                        goto L_b34;
                    }
                }
                v8 = v8 + 1;
                if (v7 == v8) break;
            }
            if ((v9 & 1) != 0) goto L_b34;
        }
    }
    ((void (*)(FD_ANYARGS))sub_142c42290)(a1, 0,   &v12);
    if (!(as_f32((uint32_t)v12) >= 0.0f) || (int32_t)a1->f0x828_32 <= 0) {
        if (*(uint8_t *)&g_149aa27f4 == 1) {
            v13 = sub_142c25630(((struct s_142c20a40_0 *)(a1)), 0);
            if (v6 != NULL) {
                v14 = (struct s_142c59290_38 *)sub_14520f7a0(v6->f0x9c_32);
                if (v14 != NULL) {
                    if ((v14->f0x230_8 & 1) != 0) {
                        if ((uint8_t)sub_142c256b0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                            if (!(as_f32((uint32_t)sub_142c4ef40(((struct s_142c20a40_0 *)(a1)), 0, 0, 0, 0)) >= 0.0f)) goto L_b26;
                        }
                        v15 = a1->f0x9dc_32;
                        goto L_b30;
                    }
                    v15 = sub_142dae0b0(v14->f0x31c_32, (a1->f0x390_8 & 1) == 0);
                    if (as_f32((uint32_t)v15) >= 0.0f) goto L_b30;
                }
            }
        L_b26:
            if ((uint32_t)sub_142da4bd0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 2) {
                v16 = sub_142c20d60(((struct s_142c20a40_0 *)(a1)));
                v15 = insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v13)), 0, 32);
            } else {
                v15 = v4->f0x3c_32;
            }
        L_b30:
            v17 = *(float_u *)&g_149aa27f8;
            if (!(as_f32((uint32_t)v15) > 0.0f)) {
                v5 = (uint128_t)as_u32(v17);
            } else {
                v18 = f32_fma(1.0f - v17, as_f32((uint32_t)v15), v17);
                if (!(1.0f > v17)) {
                    v5 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v18 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v17, v18)));
                } else {
                    v5 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v18 < v17), 0, 32), (uint128_t)as_u32(v17), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32));
                }
            }
        }
    } else {
        v5 = v12;
    }
L_b34:
    v19 = ((char *)((void *)a1)) + 2208;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v19, *(uint128_u *)local_168)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 2224), *(uint128_u *)&local_168[16])) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 2240), *(uint128_u *)&local_168[32])) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 2256), *(uint128_u *)&local_168[48])) & 7) == 0) {
            v20 = as_f32((uint32_t)v5) - a1->f0x8e0_f32;
            if (0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v20), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v20)) {
                return;
            }
        }
    }
    v21 = (struct s_142c59290_32 *)a1->f0x10_64;
    v22 = (struct s_142c59290_39 *)sub_142c432e0(v21);
    local_108 = 0;
    v23 = v22->f0x40_32;
    local_178 = 0;
    v24 = (uint8_t)sub_142c42140(v21, ((struct s_1401648f0_34 *)(v3)));
    sub_142c407e0(((struct s_142c20a40_0 *)(a1)), &local_108, &local_178, v5, 0, v24);
    sub_142c49880(v1);
    v25 = (struct s_1413b7360_1 *)sub_142c444c0(a1);
    v26 = (struct s_1413b7360_0 *)sub_144dd11e0(v1->f0x9c_32);
    if (v26 != NULL) {
        if ((((void *)v25 == v1) | (v25 == NULL)) == 0) {
            sub_1413b7360(v26, v25, 0, 0xa52cf46d);
        }
        if (v6 != NULL) {
            sub_1413b7360(v26, v6, 0, 0x351391b1);
        }
    }
    if (v3->f0x24_f32 > 0.0f) {
        v27 = *(v256_u *)local_168;
        *(v256_u *)&local_b8[16] = *(v256_u *)&local_168[16];
        *(v256_u *)local_b8 = v27;
        sub_142c44370(((struct s_142c20a40_0 *)(a1)), ((struct s_140118050_0 *)(local_f8)));
        *(uint128_t *)&local_b8[48] = *(uint128_t *)&local_f8[48];
        v28 = local_178;
        v29 = v22->f0x44_8;
        local_118 = v28;
        sub_142c59790(a1, v1, local_b8, v5, ((uint64_t)(&local_118)), 1, v23, v29);
    }
    v30 = v22->f0x44_8;
    local_128 = local_178;
    sub_142c59790(a1, v1, local_168, v5, ((uint64_t)(&local_128)), 0, v23, v30);
    v31 = (struct s_142c4eaa0_0 *)sub_144eea0c0(v1->f0x9c_32);
    if (v31 != NULL) {
        v32 = v3->f0x24_f32;
        if (v32 > 0.0f) {
            ((void (*)(FD_ANYARGS))sub_142c4eaa0)(v31, v32,   &v33);
            sub_143b14a50(((struct s_140052c00_37 *)(v31)), v33);
        }
    }
    v34 = *(v256_u *)local_168;
    *(v256_u *)(((char *)((void *)a1)) + 2240) = *(v256_u *)&local_168[32];
    *(v256_u *)v19 = v34;
    a1->f0x8e0_32 = v5;
    return;
}

void sub_142c59790(struct class_146345ef0 *a1, struct s_142c59790_1 *a2, void *a3, float a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v13, v14, v18;
    uint8_t v2;
    void *v3, *v10, *v11, *v20;
    struct s_142c59790_32 *v4;
    struct s_142c59790_34 *v5;
    uint64_t v6, v12, v15, v16, v21, v22, v36, v40;
    int32_t v7, v35;
    int64_t v8;
    uint128_t v9, v17, v19, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39;
    float v27;
    struct s_1450cb0e0_0 *v41;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[168];
    uint64_t local_b8;

    v1 = a7;
    v2 = a6;
    v3 = (void *)a5;
    sub_143b101d0(((struct s_143b101d0_0 *)(local_168)), 0, 3.0f);
    local_178 = *(uint128_t *)v3;
    if (__builtin_expect(!!((uint8_t)sub_142c4db60(((struct s_142c20a40_0 *)(a1)), ((struct s_142c4db60_1 *)(local_168)), a2, a3, a4, ((uint64_t)(&local_178)), v2, 1, 0, v1) != 0), 0)) {
        if (a8 == 0) {
            v4 = (struct s_142c59790_32 *)a2->f0x38_64;
            if (v4 != NULL) {
                *(uint8_t *)local_168 = *(uint8_t *)local_168 | 8;
                *(uint64_u *)&local_168[160] = *(uint64_u *)(v4->f0x8_64 + 48) & 0xfffffffffff7ffff;
            }
            sub_143b10a00(a2, ((struct s_143b10a00_1 *)(local_168)));
            v5 = (struct s_142c59790_34 *)sub_144eea0c0(a2->f0x9c_32);
            if (v5 != NULL) {
                if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(((char *)((void *)v5)) + 3248))) != 0) {
                    v6 = v5->f0xcc0_32;
                    v7 = v5->f0xcc8_32;
                    if (__builtin_expect(!!(v7 < 1), 0)) {
                        v8 = (uint32_t)v7;
                        v9 = 0;
                        v10 = NULL;
                    } else {
                        v11 = (void *)v5->f0xcb8_64;
                        v12 = 0;
                        for (;;) {
                            if (*(float_u *)(((char *)(v11)) + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v7, (uint32_t)(v6 + v12)) << 7) + 4) > 0.0f) break;
                            v13 = (uint32_t)v12 + 1;
                            if ((uint32_t)v7 == v13) {
                                v8 = (uint32_t)v7;
                                v9 = 0;
                                v10 = NULL;
                                goto L_b31;
                            }
                            v12 = v13;
                        }
                        if ((int32_t)v12 >= v7) {
                            v8 = (uint32_t)v7;
                            v9 = 0;
                            v10 = NULL;
                        } else {
                            v8 = (uint32_t)v7;
                            v14 = 0;
                            v10 = NULL;
                            v9 = 0;
                            do {
                                v15 = sub_142c07d60((uint32_t)v8, v5->f0xcc0_32 + (uint32_t)v12);
                                v16 = v5->f0xcb8_64 + ((int64_t)(int32_t)v15 << 7);
                                v17 = *(uint128_t *)(v16 + 64);
                                v18 = *(uint32_u *)(v16 + 116);
                                if (__builtin_expect(!!(v18 != 0), 1)) {
                                    v19 = *(uint128_t *)(v16 + 80);
                                    v20 = *(ptr_u *)(v16 + 120);
                                    v21 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
                                    if (v14 < v18) {
                                        if (v10 != NULL) {
                                            sub_144d9c130(((uint64_t)(v10)));
                                        }
                                        v10 = (void *)sub_144d9c140(16, v21);
                                        if (v10 == NULL) {
                                            __trap("bp");
                                        }
                                        v14 = v18;
                                    }
                                    memcpy(v10, v20, v21);
                                    v22 = 0;
                                    do {
                                        v23 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)(((char *)(v10)) + v22 + 16)), 0, 0, 1, 2, 7);
                                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) goto continue_142c59a14;
                                        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v17);
                                        v27 = *(float_u *)&g_149aa2800;
                                        if (__builtin_expect(!!((a1->f0x3a8_64 & 0x2000000000) == 0), 1)) {
                                            v28 = (uint128_t)as_u32(v27);
                                            goto L_b32;
                                        }
                                        v29 = v_fsub32x4(v26, *(uint128_u *)(((char *)((void *)a1)) + 1808));
                                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > v27 * v27) {
                                            v28 = (uint128_t)as_u32(v27);
                                            goto L_b32;
                                        }
                                        goto L_b35;
                                    continue_142c59a14:
                                        v22 = v22 + 80;
                                    } while (v21 != v22);
                                    v8 = v5->f0xcc8_32;
                                    v14 = v14;
                                }
                                v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v17);
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
                                    v9 = v33;
                                } else {
                                    v34 = v_fcmp_olt32x4(v9, v33);
                                    v9 = v_select32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v33, v9);
                                }
                                v35 = (uint32_t)v12 + 1;
                                v12 = (uint32_t)v35;
                            } while (v35 < (int32_t)v8);
                            v6 = v5->f0xcc0_32;
                        }
                    }
                L_b31:
                    v36 = sub_142c07d60((uint32_t)v8, (uint32_t)(v8 + v6 - 1));
                    v37 = *(uint128_t *)(v5->f0xcb8_64 + ((int64_t)(int32_t)v36 << 7) + 64);
                    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v28 = *(uint32_u *)&g_149aa2800;
                    v26 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v37);
                L_b32:
                    v39 = insert128(v28, as_u32(as_f32((uint32_t)v28) + *(float_u *)&g_149aa2804), 0, 32);
                    local_188 = v26;
                    sub_142c59c10(a1, &local_188, v39);
                    v40 = a1->f0x3a8_64;
                    if ((v40 & 0x2000000000) == 0) {
                        a1->f0x3a8_64 = v40 | 0x2000000000;
                    }
                    *(uint128_t *)(((char *)((void *)a1)) + 1792) = v9;
                    *(uint128_t *)(((char *)((void *)a1)) + 1808) = v26;
                L_b35:
                    if (v10 != NULL) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                }
            }
        } else {
            *(uint8_t *)local_168 = *(uint8_t *)local_168 | 8;
            *(uint64_u *)&local_168[160] = 0;
            sub_143b10a00(a2, ((struct s_143b10a00_1 *)(local_168)));
        }
    }
    v41 = (struct s_1450cb0e0_0 *)local_b8;
    if (v41 != NULL) {
        sub_1450cb0e0(v41, &local_b8);
    }
    return;
}

void sub_142c59c10(struct class_146345ef0 *a1, void *a2, uint128_t a3)
{
    uint128_t local_28;

    sub_142c48980(((struct s_142c20a40_0 *)(a1)));
    local_28 = v_shuffle32x4(*(uint128_t *)a2, a3, 0, 1, 2, 4);
    sub_141b8dc70(&local_28, (__clobbered_rdx & 0xffffffffffff0000) | 1, 0, 1, 1, 1);
    return;
}
