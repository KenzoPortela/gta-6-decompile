#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_140018740.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140153c00.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/task/ai_140159120.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d030.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018ac70.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140209ae0.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/peds/peds_140236790.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031ea20.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/peds/peds_140392420.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14047edd0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/scene/scene_1404b09f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521c90.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_14055e210.h"
#include "americas/src/sub_story/game/audio/audio_14055e350.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405f2360.h"
#include "americas/src/sub_story/game/audio/audio_140604510.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/scene/scene_140637e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/camera/camera_1406c1430.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1420.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/peds/peds_1408de4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408de4d0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140985fd0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/peds/peds_140997540.h"
#include "americas/src/sub_story/game/peds/peds_140997580.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_140998db0.h"
#include "americas/src/sub_story/game/scene/scene_140998e50.h"
#include "americas/src/sub_story/game/peds/peds_140999060.h"
#include "americas/src/sub_story/game/peds/peds_140999230.h"
#include "americas/src/sub_story/game/physics/physics_140999470.h"
#include "americas/src/sub_story/game/task/ai_1409995f0.h"
#include "americas/src/sub_story/game/task/ai_140999850.h"
#include "americas/src/sub_story/game/task/ai_1409999a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140999a20.h"
#include "americas/src/sub_story/game/task/ai_140999a40.h"
#include "americas/src/sub_story/game/task/ai_140999dd0.h"
#include "americas/src/sub_story/game/task/ai_140999f30.h"
#include "americas/src/sub_story/game/task/ai_14099a250.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_1409a30c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/system/system_1409d2b10.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/physics/physics_1409fc8b0.h"
#include "americas/src/sub_story/game/control/control_140a19b20.h"
#include "americas/src/sub_story/game/control/control_140a1a2b0.h"
#include "americas/src/sub_story/game/task/ai_140a61470.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87d20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f920.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_140ae7450.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/task/ai_140c401b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/script/script_140c97620.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fb70.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec77f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc4300.h"
#include "americas/src/sub_story/game/frontend/frontend_140fd8d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1411226b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141122800.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/task/ai_14144f960.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/network/network_1414d43f0.h"
#include "americas/src/sub_story/game/peds/peds_141567b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6fe0.h"
#include "americas/src/sub_story/game/network/network_14162cc50.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_1418e9030.h"
#include "americas/src/sub_story/game/network/network_1419e4f60.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/peds/peds_141aaed90.h"
#include "americas/src/sub_story/game/text/text_141bee840.h"
#include "americas/src/sub_story/game/audio/audio_141cf05d0.h"
#include "americas/src/sub_story/game/network/network_141d268b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142029420.h"
#include "americas/src/sub_story/game/peds/peds_14205af00.h"
#include "americas/src/sub_story/game/physics/physics_1420f1010.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/physics/physics_1424e6b90.h"
#include "americas/src/sub_story/game/network/network_14255c8d0.h"
#include "americas/src/sub_story/game/audio/audio_1425a1be0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/scene/scene_142968860.h"
#include "americas/src/sub_story/game/peds/peds_142d3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142d98cb0.h"
#include "americas/src/sub_story/game/peds/peds_142d98d90.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f49e0.h"
#include "americas/src/sub_story/game/peds/peds_1437e1700.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/physics/physics_14396b580.h"
#include "americas/src/sub_story/game/peds/peds_1439850f0.h"
#include "americas/src/sub_story/game/peds/peds_14399b340.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/task/ai_143af8a60.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/peds/peds_143c8df40.h"
#include "americas/src/sub_story/game/peds/peds_143c8dfa0.h"
#include "americas/src/sub_story/game/peds/peds_143ccb200.h"
#include "americas/src/sub_story/game/camera/camera_1440f78f0.h"
#include "americas/src/sub_story/game/scene/scene_144119af0.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/scene/scene_144128a20.h"
#include "americas/src/sub_story/game/weapons/weapons_144232910.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b330.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/physics/physics_144432430.h"
#include "americas/src/sub_story/game/physics/physics_144432ae0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144444b60.h"
#include "americas/src/sub_story/game/audio/audio_1448554a0.h"
#include "americas/src/sub_story/game/audio/audio_144860e80.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/audio/audio_144f27ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefde0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d420.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d750.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_145265ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_145273120.h"
#include "americas/src/sub_story/game/renderer/renderer_145273240.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc100.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_1452e79e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f4b10.h"
#include "americas/src/sub_story/game/task/ai_1452feb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/control/control_145355100.h"
#include "americas/src/sub_story/game/control/control_1453554a0.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/audio/audio_1453c83d0.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"
#include "americas/src/sub_story/game/script/script_1453d54a0.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145435dc0.h"
#include "americas/src/sub_story/game/peds/peds_145436620.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436b30.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/peds/peds_14546e170.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f650.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/system/system_145561e60.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/peds/peds_1455cea30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/control/control_145714b60.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8570.h"

void sub_140989c90(void *a1)
{
    struct s_140989c90_32 *v1;
    struct s_140989c90_33 *v2;
    struct s_140989c90_34 *v3;
    uint64_t v4, v5, v6;
    bool v7;

    v1 = ((struct s_140989c90_32 *)(*(ptr_u *)a1));
    if (v1->f0xa8_64 != 0) {
        sub_140989d60(((char *)((void *)v1)) + 168);
        v1 = ((struct s_140989c90_32 *)(*(ptr_u *)a1));
    }
    v2 = ((struct s_140989c90_33 *)(*(ptr_u *)&g_14a95dee0));
    v3 = (struct s_140989c90_34 *)v1->f0x80_64;
    v4 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v1 - v2->f0x198_32) / v2->f0x1a4_32) << 32;
    v5 = v2->f0x190_64;
    for (;;) {
        v1->f0x0_16 = (uint16_t)(v5 >> 32);
        v6 = atomic_cas64((uint64_t)&v2->f0x190_64, v5, (uint32_t)(v5 + 1) | (((v5 & 0xffff000000000000) | v4) + 0x1000000000000));
        v7 = v5 == v6;
        if (v5 != v6) {
            v5 = v7 ? v5 : v6;
        } else {
            break;
        }
    }
    *(uint64_u *)a1 = 0;
    v3->f0x38_64 = 0;
    v3->f0x1b_8 = v3->f0x1b_8 & 0x83;
    v3->f0x1f_8 = v3->f0x1f_8 & 0xf7;
    sub_140989ea0(v3);
    sub_140a19d40(((struct s_140a19d40_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 0x141a8))), v3); return;
}

void sub_140989d60(void *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_140989d60_32 *v2;
    bool v6;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        v2 = ((struct s_140989d60_32 *)(*(ptr_u *)&g_14a95dee0));
        sub_140989df0(((struct s_140989e00_0 *)(v1 + 48)));
        v3 = (uint64_t)(uint16_t)(((uint32_t)v1 - v2->f0x1b8_32) / v2->f0x1c4_32) << 32;
        v4 = v2->f0x1b0_64;
        for (;;) {
            *(uint16_u *)v1 = (uint16_t)(v4 >> 32);
            v5 = atomic_cas64((uint64_t)&v2->f0x1b0_64, v4, (uint32_t)(v4 + 1) | (((v4 & 0xffff000000000000) | v3) + 0x1000000000000));
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? v4 : v5;
            } else {
                break;
            }
        }
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_140989df0(struct s_140989e00_0 *a1)
{
    sub_140989e00(a1); return;
}

void sub_140989e00(struct s_140989e00_0 *a1)
{
    struct s_144432430_1 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_140989e00_32 *v3;
    bool v7;

    v1 = (struct s_144432430_1 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144432430(a1, v1);
    }
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct s_14033ded0_1 *)(*(ptr_u *)&g_149dd71b0));
        v4 = (uint64_t)(uint16_t)(((uint32_t)v2 - v3->f0x8_32) / v3->f0x14_32) << 32;
        v5 = v3->f0x0_64;
        for (;;) {
            *(uint16_u *)v2 = (uint16_t)(v5 >> 32);
            v6 = atomic_cas64((uint64_t)v3, v5, (uint32_t)(v5 + 1) | (((v5 & 0xffff000000000000) | v4) + 0x1000000000000));
            v7 = v5 == v6;
            v5 = v7 ? v5 : v6;
            if (v7) break;
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x14_32 = 0;
    return;
}

void sub_140989ea0(struct s_140989ea0_0 *a1)
{
    void *rbp;
    int8_t v1, v2, v15, v16, v26, v36, v37, v49, v50, v51, v52, v53, v57;
    uint64_t v3, v5, v9, v12, v17, v18, v20, v22, v24, v28, v33, v38, v41, v43, v45, v47, v58, v62, v64,
        v65, v66, v68, v70;
    struct s_140989ea0_33 *v4;
    int16_t v6, v7, v10, v13, v29, v34, v60, v67;
    uint32_t v8, v30;
    void *v11, *v21, *v32, *v39, *v40, *v44, *v46, *v59;
    struct s_140989ea0_35 *v14;
    struct s_140989ea0_36 *v19;
    struct s_140989ea0_37 *v23, *v25;
    struct s_140989ea0_39 *v27;
    struct s_140989ea0_40 *v31, *v48;
    struct s_140989ea0_41 *v35;
    struct s_140989ea0_42 *v42;
    struct s_140989ea0_43 *v54;
    struct s_140989ea0_44 *v55;
    struct s_140989ea0_45 *v56;
    struct s_140989ea0_47 *v61;
    struct s_140989ea0_34 *v63, *v69;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a1->f0x156_8;
    v2 = 8;
    a1->f0x1d_8 = (a1->f0x1d_8 & 0xfd) | ((a1->f0x28_64 != 0) << 1);
    if (v1 != 3 && (a1->f0x18_8 & 0x20) == 0) {
        if (v1 != 1) {
            v3 = VCALL(a1, 97)(a1, &g_14ab440c8);
            v2 = ((uint8_t)v3 ^ 1) << 3;
        } else {
            v2 = 0;
        }
    }
    a1->f0x1a_8 = (a1->f0x1a_8 & 0xf7) | v2;
    v4 = (struct s_140989ea0_33 *)a1->f0x38_64;
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    v6 = *(uint16_u *)v5;
    if (v6 != 0) {
        v7 = v6;
        v8 = 0xffffffff;
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v10 = *(uint16_u *)v9;
        if (v10 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v4 = (struct s_140989ea0_33 *)a1->f0x38_64;
            *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                if (*(uint16_u *)v5 != 0) {
                    return;
                }
                goto L_b72;
            }
        } else {
            *(uint16_u *)v9 = v10 + 1;
        }
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = *(uint64_u *)v11 + 4842;
        v13 = *(uint16_u *)v12;
        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v15 = v14->f0x8_8;
        v16 = v15;
        if (v13 != 0) {
            v17 = v4->f0xa8_64;
            if (v15 == 0) {
                v16 = 0;
                rbp = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v18 = 0;
                for (;;) {
                    if (v16 == 0) {
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v16 = v19->f0x8_8;
                    }
                    if (*(uint64_u *)rbp == v17) break;
                    v20 = *(uint16_u *)v12;
                    v18 = v18 + 1;
                    rbp = ((char *)(rbp)) + 16;
                    if (v18 >= v20) goto L_b23;
                }
            } else {
                v21 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v18 = 0;
                while (*(uint64_u *)v21 != v17) {
                    v18 = v18 + 1;
                    if (v13 == v18) {
                        *(uint16_u *)v12 = v13 + 1;
                        v20 = v13;
                        goto L_b25;
                    }
                    v21 = ((char *)(v21)) + 16;
                }
            }
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v18 << 4) + 4856;
            *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
            v8 = (uint16_t)v18;
            goto L_b27;
        }
        v20 = 0;
    L_b23:
        *(uint16_u *)v12 = v20 + 1;
        if (v16 == 0) {
            sub_1455db994();
        }
    L_b25:
        v23 = (struct s_140989ea0_37 *)v4->f0xa8_64;
        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v20 << 4);
        *(ptr_u *)(v24 + 4848) = v23;
        *(uint16_u *)(v24 + 4856) = 1;
        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v23)) + 8)));
        v8 = (uint16_t)v20;
    L_b27:
        v7 = *(uint16_u *)v5;
        v4 = (struct s_140989ea0_33 *)a1->f0x38_64;
        if (v4 == NULL) goto L_b62;
    }
    v25 = (struct s_140989ea0_37 *)v4->f0xa8_64;
    v26 = v25->f0x52_8;
    v27 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v25->f0x0_64 + 128)));
    *(uint32_u *)local_60 = 0xffffffff;
    *(uint8_t *)&local_60[4] = 1;
    if (v7 == 0) {
        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v29 = *(uint16_u *)v28;
        if (v29 != 0) {
            v30 = v29;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v30 = *(uint16_u *)v28;
        }
        *(uint16_u *)v28 = v30 + 1;
        v31 = (struct s_140989ea0_40 *)v27->f0x38_64;
        if (v31 != NULL) {
            v32 = (void *)*(uint64_t __seg_gs *)0x58;
            local_68 = v5;
            v33 = *(uint64_u *)v32 + 4842;
            v34 = *(uint16_u *)v33;
            v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v36 = v35->f0x8_8;
            v37 = v36;
            if (v34 != 0) {
                v38 = v31->f0xa8_64;
                local_6c = v8;
                if (v36 == 0) {
                    v39 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_60[24] = v31;
                    v37 = 0;
                    v40 = (void *)(*(uint64_u *)v39 + 4848);
                    v41 = 0;
                    for (;;) {
                        if (v37 == 0) {
                            sub_1455db994();
                            v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v37 = v42->f0x8_8;
                        }
                        if (*(uint64_u *)v40 == v38) break;
                        v43 = *(uint16_u *)v33;
                        v41 = v41 + 1;
                        if (v41 >= v43) {
                            v31 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_60[24]));
                            v8 = local_6c;
                            goto L_b47;
                        }
                        v40 = ((char *)(v40)) + 16;
                    }
                } else {
                    v44 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v41 = 0;
                    while (*(uint64_u *)v44 != v38) {
                        v41 = v41 + 1;
                        if (__builtin_expect(!!(v34 == v41), 1)) {
                            v8 = local_6c;
                            *(uint32_u *)local_60 = v34;
                            *(uint16_u *)v33 = v34 + 1;
                            v43 = v34;
                            goto L_b49;
                        }
                        v44 = ((char *)(v44)) + 16;
                    }
                }
                v5 = local_68;
                *(uint32_u *)local_60 = (uint16_t)v41;
                v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v41 << 4) + 4856;
                *(uint16_u *)v45 = *(uint16_u *)v45 + 1;
                v8 = local_6c;
                goto L_b51;
            }
            v43 = 0;
        L_b47:
            *(uint16_u *)v33 = v43 + 1;
            *(uint32_u *)local_60 = (uint16_t)v43;
            if (v37 == 0) {
                sub_1455db994();
            }
        L_b49:
            v5 = local_68;
            v46 = (void *)v31->f0xa8_64;
            v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v43 << 4);
            *(ptr_u *)(v47 + 4848) = v46;
            *(uint16_u *)(v47 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v46)) + 8)));
        }
    }
L_b51:
    *(ptr_u *)&local_60[8] = v27;
    v48 = (struct s_140989ea0_40 *)v27->f0x38_64;
    *(ptr_u *)&local_60[16] = v48;
    if (v48 == NULL) {
        v49 = 0;
    } else {
        v50 = ((((v26 & 4) >> 2) | v26) & 1) << 4;
        v51 = ((v26 << 2) & 0x60) | ((v26 >> 5) & 4) | (((((v26 & 2) >> 1) | v26) & 1) << 3) | v50;
        v52 = v50;
        v53 = 0;
        do {
            v54 = (struct s_140989ea0_43 *)v48->f0x80_64;
            if (v54->f0x28_64 == 0) {
                v55 = (struct s_140989ea0_44 *)v48->f0x88_64;
                if (v55 == NULL) {
                    v52 = 0;
                } else {
                    v56 = (struct s_140989ea0_45 *)v55->f0x80_64;
                    v52 = v56->f0x1d_8 & 2;
                }
            } else {
                v52 = 2;
                v53 = 1;
            }
            v57 = (v54->f0x1b_8 & 0x83) | v51;
            v54->f0x1d_8 = (v54->f0x1d_8 & 0xfd) | v52;
            v54->f0x1b_8 = v57;
            v48 = (struct s_140989ea0_40 *)v48->f0xa0_64;
        } while (v48 != NULL);
        v49 = v53 << 6;
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_60)));
    v25->f0x52_8 = (v25->f0x52_8 & 0xbf) | v49;
    v7 = *(uint16_u *)v5;
L_b62:
    if (v7 != 0) {
        return;
    }
    if ((int32_t)v8 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v8 << 4);
        v59 = (void *)(v58 + 4856);
        v60 = *(uint16_u *)v59;
        *(uint16_u *)v59 = v60 - 1;
        if (v60 == 1) {
            v61 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v58 + 4848)));
            v62 = v61->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v63 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v63->f0x1440_8 = 1;
                v64 = sub_1400063f0();
                v63->f0x1438_64 = v64;
            } else {
                v64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v64 != v62) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v61)) + 8)));
            }
            v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v65 = *(uint16_u *)v65 - 1;
        }
    }
L_b72:
    v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v67 = *(uint16_u *)v66;
    *(uint16_u *)v66 = v67 - 1;
    if (__builtin_expect(!!(v67 != 1), 1)) {
        return;
    }
    v68 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v69 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v69->f0x1440_8 = 1;
        v70 = sub_1400063f0();
        v69->f0x1438_64 = v70;
    } else {
        v70 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v70 != v68) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

int8_t class_146651560::vf165()
{
    return sub_14098a4f0(((struct class_14633aab0 *)(this->f0x378_64)));
}

int8_t sub_14098a4f0(struct class_14633aab0 *a1)
{
    uint32_t local_c;

    if (a1 != NULL) {
        sub_14112fc80(a1, &local_c, 0x77a848c7);
        if (local_c == 0xcdd95bc1) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14098a520(struct s_14098a520_0 *a1)
{
    int64_t v1;

    v1 = sub_14098a550(((struct s_14098a570_0 *)(*(uint64_u *)a1->f0x0_64)));
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return v1;
}

uint64_t sub_14098a550(struct s_14098a570_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_14098a570(a1);
    }
    return v1;
}

uint64_t sub_14098a570(struct s_14098a570_0 *a1)
{
    struct s_14098a570_32 *v1;
    uint8_t v2;
    uint16_t v3;
    int32_t v4;
    int32_t v5, v6;
    void *v7;

    v1 = (struct s_14098a570_32 *)a1->f0x0_64;
    v2 = v1->f0x6c_32;
    if ((v2 & 0x18) != 0) {
        v3 = v1->f0x70_16;
        if ((v2 & 0x40) == 0) {
            if (v3 == 1) {
                return a1->f0x8_8;
            }
            if (v3 != 2) {
                if (v3 == 4) {
                    return a1->f0x8_32;
                }
                return a1->f0x8_64;
            }
            return a1->f0x8_16;
        }
        if (v3 == 4) {
            return (int32_t)a1->f0x8_32;
        }
        if (__builtin_expect(!!(v3 != 2), 0)) {
            if (v3 != 1) {
                return a1->f0x8_64;
            }
            return (int8_t)a1->f0x8_8;
        }
        return (int16_t)a1->f0x8_16;
    }
    v4 = v1->f0x1c_32;
    if (v4 > -1) {
        return 0;
    }
    v5 = (uint32_t)v4 & 0x3fffffff;
    if (__builtin_expect(!!(v5 == 12), 1)) {
        return a1->f0x8_32;
    }
    v6 = v5 - 6;
    if (v6 > 12) {
        return 0;
    }
    switch ((uint64_t)v6) {
    case 0:
        if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
            v7 = (void *)a1->f0x28_64;
        } else {
            v7 = ((char *)((void *)a1)) + 40;
        }
        return atoll(v7);
    case 1:
        return (int8_t)a1->f0x8_8;
    case 2: case 11:
        return a1->f0x8_8;
    case 3:
        return (int16_t)a1->f0x8_16;
    case 4: case 12:
        return a1->f0x8_16;
    case 5:
        return (int32_t)a1->f0x8_32;
    case 6:
        return 0;
    case 7: case 8:
        return a1->f0x8_64;
    case 9:
        return f32_to_i64_trunc(as_f32(a1->f0x8_32));
    case 10:
        return f64_to_i64_trunc(a1->f0x8_f64);
    default:
        __unreachable();
    }
}

uint64_t class_1465bef80::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            sub_14098a6d0(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_14098a6d0(struct class_1465bef80 *a1)
{
    uint32_t v1, v2, v19;
    void *v3, *v6, *v11;
    uint128_t v4, v5, v7, v8, v12, v16, v17, v18;
    float v9, v10, v13, v14, v15;
    uint64_t v20, v21, v22, v23;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        local_68 = 0;
        *(uint128_t *)local_58 = 0;
        sub_14098ab40(a1, ((struct s_140005030_32 *)(&local_68)), local_58);
        sub_14098a9e0(a1, &local_68);
        v3 = ((char *)((void *)a1)) + 336;
        v4 = *(uint128_t *)v3;
        v5 = local_68;
        v6 = (void *)a1->f0x48_64;
        v7 = v_fmul32x4(v5, v5);
        v8 = v_fmul32x4(v4, v4);
        v9 = *(float_u *)&g_14a958364;
        v10 = *(float_u *)(((char *)(v6)) + ((uint64_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) << 2) + 76);
        *(uint128_t *)v3 = v5;
        a1->f0x170_f32 = v10;
        a1->f0x174_32 = 0x3f800000;
        if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))), 0)) {
            v11 = ((char *)((void *)a1)) + 320;
            v12 = *(uint128_t *)v11;
            v13 = f32_fma(v9 * v10, 2.0f, 1.0f);
            v14 = v10 * v10 * v9;
            v15 = v14 * v9;
            v16 = *(uint128_t *)(((char *)((void *)a1)) + 304);
            v17 = (uint128_t)as_u32(1.0f / (v13 + v15));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            *(uint128_t *)v11 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v5, v16), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v12), v18);
            v5 = v_fmul32x4(v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v5))), v18);
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)a1)) + 352);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 304) = v5;
        a1->f0xc8_32 = v5;
        a1->f0xe8_32 = (uint32_t)(v5 >> 32);
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v6)) + 56) != 0), 0)) {
            sub_14098a9e0(a1, local_58);
            v19 = *(uint32_u *)local_58;
            a1->f0x108_32 = v19;
            sub_144233120((uint32_t)v5, v19, &local_68);
        }
        sub_14098a950(a1, &local_68);
        v2 = a1->f0x30_32;
    }
    if (__builtin_expect(!!(v2 != 1), 1)) {
        return;
    }
    v20 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 55, ((char *)((void *)a1)) + 176);
    v21 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 56, ((char *)((void *)a1)) + 208);
    v22 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 54, ((char *)((void *)a1)) + 240);
    v23 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 60, ((char *)((void *)a1)) + 272);
    if ((uint8_t)v20 == 0 && (uint8_t)v21 == 0 && (uint8_t)v22 == 0 && (uint8_t)v23 == 0) {
        a1->f0x30_32 = 2;
    }
    return;
}

void sub_14098a950(struct class_1465bef80 *a1, void *a2)
{
    uint128_t v1, v2;
    float v3, v4;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    a1->f0x128_32 = (uint32_t)as_u128(powf(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32), *(uint32_u *)(a1->f0x48_64 + 72)));
    local_28 = *(uint128_t *)a2;
    sub_14098aca0(a1, &local_28);
    return;
}

void sub_14098a9e0(struct class_1465bef80 *a1, void *a2)
{
    struct class_146647180 *v1;
    uint128_t v2, v3, v4, v5, v6, v8;
    uint32_t v7, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct class_146647180 *)a1->f0x48_64;
    if (v1->f0x3c_8 == 1) {
        v2 = *(uint128_t *)a2;
        v3 = v_fmul32x4(v2, v2);
        v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = rsqrtps(v5);
        v7 = v1->f0x40_32;
        local_38 = 0x3f80000000000000;
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        local_48 = v8;
        sub_14098aaa0(&local_38, &local_48, v7, a2);
        v9 = *(uint32_u *)(a1->f0x48_64 + 68);
        local_68 = v8;
        local_58 = u128(0x3f8000003f800000, 0x3f800000);
        sub_14098aaa0(&local_58, &local_68, v9, ((char *)(a2)) + 4);
    }
    return;
}

void sub_14098aaa0(void *a1, void *a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6, v7, v8, v9;

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)a1;
    v3 = v_fmul32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v1, v1, 0, 0));
    v4 = cosf(a3 * 0.017453292f);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)) & 0x7fffffff);
    if (__builtin_expect(!!(!(v5 > as_f32((uint32_t)v4))), 1)) {
        return;
    }
    v6 = 1.0f - as_f32((uint32_t)v4);
    if (v6 != 0.0f) {
        v7 = v5 - as_f32((uint32_t)v4);
        if (v7 != 0.0f) {
            v8 = v7 / v6;
            v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
        } else {
            v9 = 0.0f;
        }
    } else {
        v9 = 0.0f;
    }
    *(float_u *)a4 = (1.0f - v9) * *(float_u *)a4;
    return;
}

void sub_14098ab40(struct class_1465bef80 *a1, struct s_14098ab40_1 *a2, void *a3)
{
    struct s_14098ab40_32 *v1;
    void *v2, *v3, *v8;
    uint32_t v4;
    uint128_t v5, v6, v9;
    int32_t v7;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_14098ab40_32 *)sub_140512ae0();
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + ((int64_t)*(int32_u *)(a1->f0x48_64 + 48) << 2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, *(uint16_u *)(((char *)(v2)) + 0x2a50), *(uint8_t *)(((char *)(v2)) + 0x2a52));
        v3 = ((char *)((void *)v1)) + ((int64_t)*(int32_u *)(a1->f0x48_64 + 52) << 2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_58, *(uint16_u *)(((char *)(v3)) + 0x2a50), *(uint8_t *)(((char *)(v3)) + 0x2a52));
        v4 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(((struct s_140250010_38 *)(local_50))), v4,   &v5);
        a2->f0x0_32 = (uint32_t)v5 ^ 0x80000000;
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(((struct s_140250010_38 *)(local_58))), v4,   &v6);
        a2->f0x4_32 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = *(uint32_u *)(a1->f0x48_64 + 56);
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = ((char *)((void *)v1)) + ((int64_t)v7 << 2);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_60, *(uint16_u *)(((char *)(v8)) + 0x2a50), *(uint8_t *)(((char *)(v8)) + 0x2a52));
            ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(((struct s_140250010_38 *)(local_60))), v4,   &v9);
            *(uint32_u *)a3 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return;
}

uint128_t sub_14098aca0(struct class_1465bef80 *a1, void *a2)
{
    uint128_t v1, v5, v8, v9, v10, v16, v17, v18, v20, v22;
    struct s_14098aca0_32 *v2;
    struct s_14098aca0_33 *v3;
    struct s_14098b110_0 *v4;
    float v6, v7, v23;
    uint64_t v11;
    void *v12, *v13;
    uint32_t v14, v15;
    struct s_14098aca0_39 *v19;
    struct s_14098aca0_40 *v21;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14098aca0_32 *)sub_14520d610();
    if (v2 == NULL) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_145715040)(a1)));
    }
    v3 = (struct s_14098aca0_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_145715040)(a1)));
    }
    v4 = (struct s_14098b110_0 *)v3->f0x10c8_64;
    if (v4 == NULL) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_145715040)(a1)));
    }
    v5 = v_fmul32x4(v1, v1);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    v9 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
    if (*(uint8_t *)(((char *)(sub_14098af30())) + 84) == 1) {
        if ((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))) != 0) {
            if ((uint8_t)sub_145273240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))) != 0) {
                v10 = *(uint128_t *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 2704);
                v11 = ((struct class_1465c0ba0 *)((struct class_1465c0ba0 *)(((char *)(sub_145273120(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 304)))->vf6();
                v12 = ((char *)((void *)a1)) + 396;
                v13 = ((char *)((void *)a1)) + 392;
                v14 = *(uint32_u *)(((char *)(sub_14098af30())) + 100);
                v15 = *(uint32_u *)(((char *)(sub_14098af30())) + 96);
                sub_14098af30();
                sub_14098af30();
                if ((uint8_t)v11 != 0) {
                    v16 = 0;
                } else {
                    v17 = v_fmul32x4(v10, v10);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v16 = ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 1e-12f), 0, 32) & v9;
                }
                sub_14098b110(v4, v16, __noarg, __noarg, v15, v14, 0, 0, 0, 0, ((uint64_t)(v13)), ((uint64_t)(v12)));
            }
        }
    }
    v19 = (struct s_14098aca0_39 *)sub_14098af80(5);
    v20 = sub_14098b020(((struct s_14098b080_0 *)(v19->f0x8_64)), v19->f0x10_16, v9);
    v21 = (struct s_14098aca0_40 *)sub_14098af80(6);
    v22 = sub_14098b020(((struct s_14098b080_0 *)(v21->f0x8_64)), v21->f0x10_16, v9);
    v23 = f32_min_x86(f32_fma(as_f32((uint32_t)v22) - as_f32((uint32_t)v20), a1->f0x188_f32, as_f32((uint32_t)v20)), as_f32((uint32_t)v9));
    a1->f0x128_f32 = v23;
    a1->f0x190_8 = 0;
    return   insert128(v22, as_u32(v23), 0, 32);
}

void *sub_14098af30(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 != 0) {
        if ((uint8_t)sub_14527f5c0(((void *)(v1)), 0, 0, 1) != 0) {
            return (void *)&g_149e34338;
        }
        if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) != 0) {
            return (void *)&g_149e34338;
        }
    }
    return (void *)&g_149e33ef0;
}

void *sub_14098af80(uint32_t a1)
{
    return (void *)(sub_14098afb0(((uint64_t)(sub_14098af30()))) + ((uint64_t)a1 << 5));
}

uint64_t sub_14098afb0(uint64_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14098aff0() - 1;
    return (v1 < 3 ? (uint64_t)v1 * 232 + 336 : 104) + a1;
}

int32_t sub_14098aff0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)((uint8_t)sub_145073ad0(1, 1, 0) != 0 ? (uint64_t)&g_148766894 : (uint64_t)&g_148766890);
    return v1;
}

uint128_t sub_14098b020(struct s_14098b080_0 *a1, uint16_t a2, uint128_t a3)
{
    uint128_t v1;
    uint64_t v2;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        do {
            v1 = sub_14098b080(a1, a3);
            if (__builtin_expect(!!(as_f32((uint32_t)v1) >= 0.0f), 1)) {
                return v1;
            }
            a1 = ((struct s_14098b080_0 *)(((char *)((void *)a1)) + 24));
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = 0;
    }
    return v1;
}

uint128_t sub_14098b080(struct s_14098b080_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5;

    v1 = a1->f0x8_f32;
    if (v1 >= a2) {
        v2 = a1->f0x4_f32;
        if (!f32_lessgreater(v1, v2)) {
            if (!f32_unordered(v1, v2)) {
                v3 = 0.0f;
                v4 = a1->f0x0_f32;
                v5 = f32_fma(v3, f32_max_x86(a1->f0xc_f32 - v4, 0.0f), v4);
                return ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
            }
        }
        v3 = as_f32((uint32_t)as_u128(powf((a2 - v2) * a1->f0x14_f32, a1->f0x10_32)));
        v4 = a1->f0x0_f32;
        v5 = f32_fma(v3, f32_max_x86(a1->f0xc_f32 - v4, 0.0f), v4);
        return ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    }
    return 0xbf800000;
}

void sub_14098b110(struct s_14098b110_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint64_t a11, uint64_t a12)
{
    uint8_t v1, v2, v3;
    uint128_t v4;
    uint32_t v5, v6, v7;
    uint64_t v8;
    struct s_14098b250_0 *v9;
    uint128_t local_b8;

    v1 = a10;
    v2 = a9;
    v3 = a8;
    v4 = ((uint128_t)a12 << 64) | a11;
    v5 = a7;
    v6 = a6;
    v7 = a5;
    v8 = ((uint64_t)(sub_1404d84f0(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 5724)), 1)));
    v9 = ((struct s_14098b250_0 *)(*(ptr_u *)(((char *)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156)))) + 4272)));
    local_b8 = v4;
    sub_14098b250(v9, a2, __noarg, __noarg, v7, v6, v5, v3, v2, v1, __unset(stack_58), __unset(stack_60), v8);
    return;
}

void sub_14098b250(struct s_14098b250_0 *a1, uint128_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    struct s_14098b250_0 *rbx;
    uint128_t xmm3;
    uint128_t xmm2;
    void *v1, *v4, *v20;
    uint16_t v2;
    struct s_14098b250_33 *v3, *v9;
    bool v5;
    uint8_t v6, v7, v10, v13, v14, v16;
    float v8, v19, v21, v22, v23, v24, v25;
    uint64_t v11;
    uint32_t v12;
    struct s_14098b250_34 *v15;
    struct s_14098b250_35 *v17;
    struct s_14098b250_36 *v18;
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (void *)a13;
    v2 = *(uint16_u *)v1;
    v3 = (struct s_14098b250_33 *)a1->f0xf80_64;
    v4 = (void *)a11;
    v5 = v2 < 9;
    if (__builtin_expect(!!(((v3 == NULL) | a9) == 0), 0)) {
        if ((uint8_t)sub_14098b670(((struct s_1400016d0_33 *)(a1->f0x8_64)), v3, a3, a4) == 0) {
            rbx = a1;
            v6 = a10;
            v7 = v6 ^ 1;
        } else {
            v8 = *(float_u *)v4;
            v7 = 1;
            if (!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)))) {
                v9 = (struct s_14098b250_33 *)a1->f0xf80_64;
                v10 = v9->f0x30_8;
                if (__builtin_expect(!!(v10 != 3), 1)) {
                    if (v10 != 2) {
                        if (v10 == 4) {
                            v7 = 0;
                            rbx = a1;
                            goto L_b3;
                        }
                        rbx = a1;
                        goto L_b3;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint128_t *)local_88 = 0;
                    }
                    sub_14050e120(((struct s_14050e120_0 *)(local_88)), ((struct s_14007c4d0_32 *)(&g_149a631c0)));
                    *(uint8_t *)&local_88[9] = *(uint8_t *)&local_88[9] | 0x10;
                    v11 = (uint64_t)local_88;
                } else {
                    v12 = *(uint32_u *)(((char *)(sub_1400519f0(v9))) + 156);
                    v9 = (struct s_14098b250_33 *)sub_144dd7510(v12);
                    if (v9 == NULL) {
                        v7 = 0;
                        rbx = a1;
                        goto L_b3;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint128_t *)local_78 = 0;
                    }
                    sub_14050e120(((struct s_14050e120_0 *)(local_78)), ((struct s_14007c4d0_32 *)(&g_149a631c0)));
                    *(uint8_t *)&local_78[9] = *(uint8_t *)&local_78[9] | 0x10;
                    v11 = (uint64_t)local_78;
                }
                v13 = (uint8_t)sub_1440f78f0(a1, ((struct s_1400016d0_33 *)(v9)), ((void *)(v11)));
                rbx = a1;
                v7 = v13 ^ 1;
            } else {
                rbx = a1;
            }
        }
    } else {
        v14 = a10;
        v7 = v14 ^ 1;
    }
L_b3:
    v15 = (struct s_14098b250_34 *)a1->f0x8_64;
    v16 = 1;
    if (v15 != NULL) {
        v7 = v7 & ((uint8_t)sub_14098b620(v15->f0x9c_32, 0x1f007c10, 0) ^ 1);
        v17 = (struct s_14098b250_35 *)((uint64_t (*)(FD_ANYARGS))sub_14504fd40)(v15, 16, 0);
        if (v17 != NULL) {
            v18 = (struct s_14098b250_36 *)sub_144e737f0(((struct s_14004a9e0_33 *)(v17->f0x70_64)), ((struct s_14004a9e0_33 *)(v17->f0x78_64)), 2);
            if (v18 != NULL) {
                v16 = (v18->f0xa9_8 & 2) == 0;
            }
        }
    }
    v19 = as_f32(a7);
    v20 = (void *)a12;
    if (as_f32((uint32_t)a2) >= as_f32((uint32_t)xmm2)) {
        if ((v7 & v16 & (v5 & (uint8_t)((uint32_t)276 >> ((uint8_t)v2 & 0x1f)))) == 1) {
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) {
                if (*(uint8_t *)&g_14abbe2e0 == 0) {
                    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                        *(float_u *)v20 = *(float_u *)v20 + *(float_u *)&g_14a943774;
                    }
                }
                v21 = *(float_u *)v20;
                if (!(v21 >= as_f32((uint32_t)xmm3))) {
                    v22 = *(float_u *)v4;
                    *(uint32_u *)v4 = ~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
                    return;
                }
                v23 = f32_max_x86(v21 - as_f32((uint32_t)xmm3), 0.0f) / as_f32(a5);
                v24 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)sub_14061b860(1, 2)))(f32_min_x86(v23, 1.0f), 2, 1e-6f));
                *(uint32_u *)v4 = (uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24));
                v22 = *(float_u *)v4;
                *(uint32_u *)v4 = ~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
                return;
            }
        }
    }
    if (a8 == 0 || *(uint16_u *)v1 != 16) {
        if (!(v19 > 0.0f)) {
            v25 = as_f32(a6);
            *(float_u *)v4 = *(float_u *)v4 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v25), (uint128_t)as_u32(*(float_u *)&g_14a943774 / v25), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            goto L_b12;
        }
    }
    *(uint32_u *)v4 = 0;
    *(uint32_u *)v20 = 0;
L_b12:
    if (!(as_f32((uint32_t)xmm2) > as_f32((uint32_t)a2))) {
        v22 = *(float_u *)v4;
        *(uint32_u *)v4 = ~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
        return;
    }
    *(uint32_u *)v20 = 0;
    v22 = *(float_u *)v4;
    *(uint32_u *)v4 = ~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
    return;
}

int8_t sub_14098b620(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14098b620_32 *v1;
    struct s_14098b620_33 *v2;

    v1 = (struct s_14098b620_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14098b620_33 *)v1->f0x1eb0_64;
    if (v2 != NULL && (a3 != 0 || v2->f0x100_32 == 0x407ce5ef)) {
        if (v2->f0xf0_32 == a2) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14098b670(struct s_14098b670_0 *a1, struct s_1400519f0_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_14098b670_32 *v2;
    struct s_142029420_2 *v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14098b670_32 *)sub_1400519f0(a2);
        if (v2 != NULL) {
            if ((uint8_t)sub_144fe0120(a1, v2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                v3 = (struct s_142029420_2 *)sub_144f3e740(((struct class_1462e6510 *)(a1)), 0);
                if ((uint8_t)sub_142029420(a1->f0x9c_32, v2->f0x9c_32, v3, 0) == 0) {
                    return 0;
                }
                rdi = 0;
            }
        }
        v1 = (rdi & 0xffffffffffffff00) | 1;
    }
    return v1;
}

void sub_14098b6f0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 4)(a1); return;
}

void class_146528920::vf4()
{
    if ((uint8_t)sub_14098bcb0(((struct class_1463e5de0 *)(this))) == 0) {
        sub_14031ea20(((struct class_1463e5de0 *)(this)));
        sub_1451f3530(((struct class_1462e6510 *)(this->f0x8_64 & 0xfffffffffffffff0)));
    }
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf4(); return;
}

void class_146535450::vf4()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x20_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        for (;;) {
            *(uint64_u *)(((char *)(v2)) + v4) = 3;
            v4 = v4 + 24;
            if (v3 == v4) break;
        }
    }
    this->f0x1c_32 = 0;
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void class_146528580::vf4()
{
    ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf4(); return;
}

void class_14651f5b0::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_14098b7a0(((struct s_1405322e0_0 *)(((char *)((void *)this)) + 88))); return;
}

void sub_14098b7a0(struct s_14098b850_0 *a1)
{
    sub_14098b7c0(((struct s_14098c6f0_0 *)(a1)));
    sub_14098b850(a1); return;
}

void sub_14098b7c0(struct s_14098c6f0_0 *a1)
{
    sub_14098c6f0(a1); return;
}

uint64_t class_146528770::vf4()
{
    uint64_t v1;

    v1 = ((struct class_14650f7a0 *)((struct class_14650f7a0 *)this))->vf4();
    this->f0xe4_32 = 0;
    return v1;
}

uint64_t class_14650f7a0::vf4()
{
    uint64_t v1;

    v1 = sub_14098b970(this);
    this->f0x8_8 = this->f0x8_8 | 1;
    this->f0xec_8 = this->f0xec_8 | 2;
    return v1;
}

uint64_t class_14651ebd0::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    return this->sub_14098cac0();
}

int8_t class_1465457f0::vf4()
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = this->f0x1e0_8;
    v2 = ((uint64_t)v1 << 2) + (uint64_t)g_14a4ac9a4;
    v3 = atomic_add32(v2, 0xffffffff);
    this->f0x8_8 = this->f0x8_8 | 1;
    return v1;
}

uint64_t class_146545ae0::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    return ((struct class_1465a8df0 *)(this))->sub_14098cc90();
}

void sub_14098b850(struct s_14098b850_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x124_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (int64_t)v1 + 1;
        for (;;) {
            sub_14099bac0(a1, ((struct s_1401eb240_34 *)(*(uint64_u *)(a1->f0x128_64 + (v2 << 3) - 16))), 1);
            v2 = v2 - 1;
            if (v2 < 2) break;
        }
    }
    return;
}

void class_14653d9a0::vf4()
{
    this->f0x4c8_64 = 0;
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_14098c330(this); return;
}

uint64_t class_14650f4e0::vf4()
{
    uint64_t v1, v2;

    v1 = this->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v2 + 48) == 2) {
        v2 = ((uint64_t)(sub_144f1bf10(*(uint32_u *)(v2 + 156))));
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v2 = sub_14099b5d0(((struct s_1404570d0_0 *)(v2)), 1);
            v1 = this->f0x8_64;
        }
    }
    this->f0x8_64 = v1 | 1;
    return v2;
}

uint64_t class_14651f720::vf4()
{
    uint64_t v1;

    sub_1404de750(((struct s_140200cf0_0 *)(this)), 0);
    ((__regs_t (*)(FD_ANYARGS))sub_14098c210)(this, 0, 0,   &v1);
    this->f0x8_8 = this->f0x8_8 | 1;
    return v1;
}

void class_14653df10::vf4()
{
    this->sub_14098c690();
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void class_14650f510::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    this->sub_140999060(); return;
}

uint64_t sub_14098b970(struct s_14098b970_0 *a1)
{
    uint64_t v1, v4;
    void *v2, *v5;
    struct s_14098b970_32 *v3;
    int8_t v6;

    sub_14098ba10(a1);
    if (__builtin_expect(!!((int32_t)a1->f0x8c_32 > -1), 0)) {
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        sub_140992fe0(((struct s_140001550_33 *)(*(uint64_u *)*(uint64_u *)&g_149975a58)), *(uint8_t *)(v1 + 48), *(uint32_u *)(v1 + 156));
    }
    a1->f0x20_64 = 0;
    v2 = (void *)(*(uint64_u *)&g_1492e3560 + 0x1ca68);
    v3 = ((struct s_14000b830_32 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    sub_14098c0e0(((struct s_1400f9e50_32 *)(v2)), v4);
    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v6 = *(uint8_t *)(((char *)(v5)) + 48);
    if (v6 != 4 && v6 != 2) {
        return v6;
    }
    return ((uint64_t)(sub_14098ba80(((struct s_140051d40_34 *)(v5)))));
}

uint64_t sub_14098ba10(struct s_14098ba10_0 *a1)
{
    uint32_t v1, v2;
    bool v3;
    struct s_1409fd2e0_0 *v4;

    v1 = a1->f0x80_32;
    v2 = a1->f0x84_32;
    v3 = v2 == -1;
    if (__builtin_expect(!!((v3 | (v1 == -1)) != 0), 1)) {
        if (!v3) {
            v4 = (struct s_1409fd2e0_0 *)a1->f0xd8_64;
            if (v4 != NULL) {
                sub_1409fd2e0(v4, v2, a1);
            }
        }
    } else {
        sub_1409fd260(a1, v1, v2);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1409fca70)(a1, 0xffffffff, 0xffffffff)));
}

struct s_14098bb00_16 *sub_14098ba80(struct s_14098ba80_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    struct s_14098bb00_16 *v7;
    uint32_t local_4;

    v1 = atomic_cas32((uint64_t)&g_14929bd00, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_4 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_4 = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_14929bd00, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    v7 = (struct s_14098bb00_16 *)sub_14098bb00(a1->f0x30_8, a1->f0x9c_32);
    *(uint32_u *)&g_14929bd00 = 0;
    return v7;
}

struct s_14098bb00_16 *sub_14098bb00(uint8_t a1, uint32_t a2)
{
    struct s_14098bb00_16 *v1;
    uint8_t v2;

    v1 = (struct s_14098bb00_16 *)sub_1451041c0(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xec_8;
        if ((v2 & 0x10) != 0) {
            v1->f0xec_8 = v2 & 0xcf;
        }
    }
    return v1;
}

void class_14650f550::class_146528710__vf4_off1()
{
    void *v1;

    this->f0x8_8 = this->f0x8_8 | 1;
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 3)(v1); return;
    }
    return;
}

uint64_t class_14653dfa0::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 5456)));
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 5480)));
    return sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 5504)));
}

uint64_t class_14651e2f0::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    return sub_140995080(((struct s_140995080_0 *)(((char *)((void *)this)) + 24)));
}

uint64_t class_14650f7a0::class_146544090__vf4_off1()
{
    void *v1;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_140152a40(((struct class_146535210 *)(sub_14055e350(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58))))), ((struct s_140001440_32 *)(v1)));
    return this->vf4();
}

uint64_t class_14651e2a0::vf4()
{
    uint64_t v1, v2;
    struct s_140c97620_0 *v3;
    uint32_t v4, v5;

    v1 = this->f0x8_64;
    this->f0x8_64 = v1 | 1;
    v2 = (v1 & 0xfffffffffffffff0) + 156;
    v3 = (struct s_140c97620_0 *)sub_145449c70(*(uint32_u *)v2);
    if ((uint8_t)(uint64_t)v3 != 0) {
        return (uint64_t)v3;
    }
    v4 = this->f0x10_32;
    v5 = v4 | 0xfffffff7;
    this->f0x10_32 = v5;
    if (v4 != v5) {
        sub_1409d2b10(((struct s_1409d2a30_0 *)(this)), v4, v5);
    }
    v3 = (struct s_140c97620_0 *)sub_14501d140(*(uint32_u *)v2);
    if (v3 != NULL) {
        return sub_140cb6750(v3);
    }
    return (uint64_t)v3;
}

int32_t class_1465448b0__vf4_off1(struct s_14098bc50_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    a1->f0x8_64 = v1 | 1;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->vf64(3);
    v3 = ((char *)(v2)) + 52;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = ((*(uint32_u *)(((char *)(v2)) + 180) & 0x3e) == 24 ? v4 : v4 & 0xfffffefe) & 0xfffffeff;
    return v4;
}

uint64_t class_146528800::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    return sub_14081abe0(this, 0);
}

int32_t sub_14098bcb0(struct s_14098bcb0_0 *a1)
{
    struct s_14098bcb0_0 *rsi;
    struct s_14098bcb0_35 *v1;
    uint64_t v2, v3, v6, v7, v10, v22, v24, v28;
    struct s_14098bcb0_37 *v4;
    uint8_t v5, v9, v14, v16, v17, v18, v19, v25;
    struct s_14098bcb0_39 *v8, *v13, *v23;
    struct s_14098bcb0_40 *v11;
    uint16_t v12;
    struct s_14098bcb0_41 *v15;
    struct s_14055e210_0 *v20;
    uint32_t v21, v27;
    struct s_145560970_0 *v26;
    uint8_t local_a4[4];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[40];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        rsi = a1;
    }
    v1 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x80_64;
    v3 = *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960);
    if (v2 == *(uint64_u *)&g_1499aad40) {
        v4 = (struct s_14098bcb0_37 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v2 != v3) {
            v5 = 0;
            goto L_b12;
        }
    } else {
        if (v2 != v3) {
            return 0;
        }
        v4 = (struct s_14098bcb0_37 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        v5 = 1;
    } else {
        sub_1455db994();
        rsi = a1;
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        v5 = 1;
    }
L_b12:
    sub_14031ea20(a1);
    v8 = (struct s_14098bcb0_39 *)v4->f0x38_64;
    if (v8 != NULL) {
        rsi = (struct s_14098bcb0_0 *)v4->f0x20_64;
        v9 = v8->f0x155_8;
        v10 = ((uint64_t)(sub_144e525d0(v4->f0x9c_32)));
        if (v10 != 0) {
            sub_14015bd30(((struct s_14015bd30_0 *)(v10 + 16)), 1);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 22))(v8)   == 0) {
            v11 = (struct s_14098bcb0_40 *)v8->f0x8_64;
            v12 = v11->f0x3a_16;
            sub_1451f3770(v8, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            if (v12 == 1) {
                v13 = NULL;
            } else {
                ((struct class_14651cab8 *)(*(uint64_u *)&g_149251cf8))->sub_1403390d0(v11);
                v13 = NULL;
            }
        } else {
            if ((v8->f0x1b9_8 & 0x10) != 0) {
                if ((v4->f0x101_8 & 0x40) == 0) {
                    if (v9 != 13) {
                        sub_1451f36e0(v8, 0);
                    }
                    v14 = v8->f0x154_8;
                    if ((v14 & 1) != 0) {
                        v8->f0x48_64 = 0;
                        v8->f0x154_8 = v14 & 0xfe;
                    }
                    v15 = (struct s_14098bcb0_41 *)v8->f0x170_64;
                    if (v15 != NULL) {
                        v16 = v15->f0x518_8;
                        if ((v16 & 1) == 0) {
                            v15->f0x518_8 = v16 | 1;
                            sub_145022920(v15, 1);
                            *(uint32_u *)&g_149251cf4 = 1;
                        }
                    }
                }
                ((struct class_1461b0c70 *)((struct class_1461b0c70 *)v4))->vf5();
                if ((v4->f0xb0_8 & 0x10) != 0) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v4))->class_14633e180__vf93_off1();
                    goto L_b47;
                }
                if ((rsi->f0x84_8 & 0x27) != 34) goto L_b47;
                sub_140337bd0(rsi);
                goto L_b47;
            }
            if (v9 != 13) {
                sub_1451f36e0(v8, 0);
            }
            v17 = v8->f0x154_8;
            v18 = v17 | 0x10;
            v19 = v18;
            v8->f0x154_8 = v18;
            if ((v17 & 1) != 0) {
                if (v8->f0x170_64 != 0) {
                    v20 = (struct s_14055e210_0 *)v8->f0x48_64;
                    if (v20 != NULL) {
                        sub_14055e210(v20);
                        v19 = v8->f0x154_8;
                    }
                }
                v8->f0x48_64 = 0;
                v8->f0x154_8 = v19 & 0xfe;
            }
            sub_14098cef0(v8);
            v13 = v8;
        }
        ((struct class_1461b0c70 *)((struct class_1461b0c70 *)v4))->vf5();
        v21 = v4->f0xb0_32 & 0x10;
        if (v21 != 0) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v4))->class_14633e180__vf93_off1();
        }
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            v22 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v21 != 0);
            v23 = NULL;
            sub_143af8a80(v8, v22, v23, rsi);
        } else if (v13->f0x170_64 == 0) {
            v24 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v21 != 0);
            sub_143af8a80(v8, v24, v13, rsi);
        } else {
            v25 = *(uint8_t *)&g_1492a7f58;
            *(uint64_u *)local_60 = 0;
            *(uint32_u *)&local_60[24] = 4;
            *(uint64_u *)&local_60[32] = 0;
            *(uint32_u *)&local_60[8] = 8;
            *(uint64_u *)&local_60[16] = 0x200000005;
            *(uint32_u *)&local_60[12] = v25 == 0 ? (uint32_t)0 : 0x36a8041f;
            v26 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(ptr_u *)local_a0 = v8;
            *(uint8_t *)&local_a0[8] = (uint8_t)(v21 >> 4);
            *(ptr_u *)&local_a0[16] = v13;
            *(ptr_u *)&local_a0[24] = rsi;
            *(ptr_u *)local_80 = local_a0;
            *(ptr_u *)&local_80[8] = (void *)sub_143af8a60;
            *(ptr_u *)&local_80[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_1400548c0(v26, local_a4, ((struct s_1400548c0_2 *)(local_80)), ((struct s_1400548c0_3 *)(local_60)));
        }
    }
L_b47:
    v27 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v27;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
    *(uint16_u *)v28 = *(uint16_u *)v28 - 1;
    return v27;
}

void class_14653f2c0::vf4()
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t local_48[12];
    uint8_t local_38[32];

    v1 = this->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    this->f0x8_64 = v1 | 1;
    if (v2 == 0) {
        return;
    }
    v3 = ((uint64_t)(sub_14517d750(this->f0x80_32)));
    sub_1406efd30(this);
    if (v3 != 0) {
        v4 = this->f0x80_32;
        *(uint64_u *)local_48 = v2;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_143ccb3f0;
        *(ptr_u *)&local_38[16] = (void *)sub_1423b0af0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        *(uint32_u *)&local_48[8] = v4;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    if ((this->f0x10_8 & 8) != 0) {
        sub_141d268b0(*(uint32_u *)(v2 + 156));
    }
    return;
}

uint64_t sub_14098c0e0(struct s_14098c0e0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    int32_t v1, v3, v13, v15, v16, v17, v19, v20;
    uint8_t v2, v8, v9;
    uint64_t v4, v5, v7, v11, v12;
    struct s_14098c0e0_32 *v6;
    void *v10, *v21;
    bool v14, v18;
    uint32_t local_1c;

    v1 = a1->f0x0_32;
    v2 = v1 == 0;
    if (__builtin_expect(!!(((a2 == 0) | v2) != 0), 0)) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = v1 - 1;
    v4 = a1->f0x8_64;
    v5 = v3 & (uint32_t)a2;
    v6 = (struct s_14098c0e0_32 *)(v4 + (v5 << 5));
    v7 = *(uint64_u *)v6;
    v8 = v7 != 0;
    v9 = v8;
    if (((v7 != a2) & v8) != 1) {
        v4 = (uint64_t)v6;
    } else {
        v10 = (void *)(v4 + 32);
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (uint64_t)v10 - v4) >> 5) & v3;
            v11 = v5 << 5;
            v6 = (struct s_14098c0e0_32 *)(v4 + v11);
            v12 = *(uint64_u *)v6;
            v9 = v12 != 0;
            if (v12 == 0) break;
            if (v12 == a2) break;
        }
    }
    if (v9 == 0) {
        return v4;
    }
    v13 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
    v14 = v13 == 0;
    if ((uint32_t)(v14 ? 0 : (uint64_t)v13) == 1) {
        v15 = 8;
        do {
            local_1c = 0;
            v16 = 0;
            for (;;) {
                if (v16 >= v15) break;
                v16 = v16 + 1;
                local_1c = v16;
            }
            v17 = atomic_cas32((uint64_t)&a1->f0x10_32, 0, 1);
            v18 = v17 == 0;
            v15 = shl32(v15, (uint8_t)(v15 < 1024));
        } while ((uint32_t)(v18 ? 0 : (uint64_t)v17) == 1);
    }
    v19 = v6->f0x10_32;
    if (v19 == 0) {
        v4 = v19;
    } else {
        v20 = v19 - 1;
        v6->f0x10_32 = v20;
        if (v19 != 1) {
            v4 = v20;
        } else {
            v21 = ((char *)((void *)v6)) + 12;
            v4 = ((int32_t (*)(FD_ANYARGS))sub_144fefc30)(v21, 1);
            v6->f0x18_64 = 0;
        }
    }
    a1->f0x10_32 = 0;
    return v4;
}

void class_146377ed0::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_14099b4d0(this); return;
}

void sub_14098c200(struct s_14098c200_0 *a1)
{
    a1->f0x8_8 = a1->f0x8_8 | 1;
    sub_140991cd0(((struct s_140003c30_33 *)(a1))); return;
}

__regs_t sub_14098c210(struct s_14098c210_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1;
    uint64_t v2;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1->f0xfc_8 != 0), 0)) {
        sub_1404f2ef0(a1, 0x6f11c7de);
        ((void (*)(FD_ANYARGS))sub_1409960e0)(&local_1c, 222);
        sub_1404f2ef0(a1, local_1c);
        if (__builtin_expect(!!(a2 != 0), 0)) {
            a1->f0xf8_32 = a2;
            sub_1406c1430(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1136))), a1);
        }
        return __tailcall(sub_140999a20(((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 248))));
    }
    v1 = a2 == 0;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a3 ^ 1) | v1) == 0) {
        a1->f0xf8_32 = a2;
    }
    return __regs(  v2,   xmm0);
}

uint64_t class_1463032f0::vf4()
{
    uint64_t v1, v5;
    void *v2, *v3, *v4;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = this->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    this->f0x8_64 = v1 | 1;
    v3 = ((char *)(v2)) + 55;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xdf;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->vf64(3);
    v4 = ((char *)(v2)) + 52;
    *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffefe;
    v5 = sub_145449c70(*(uint32_u *)(((char *)(v2)) + 156));
    if ((uint8_t)v5 == 0) {
        *(ptr_u *)local_28 = &local_30;
        local_30 = (uint64_t)v2;
        *(ptr_u *)&local_28[8] = (void *)sub_142968860;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v5 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)))));
    }
    return v5;
}

void sub_14098c330(struct s_14098c330_0 *a1)
{
    struct s_14098c330_33 *v1;

    *(uint32_u *)(sub_144e59150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 352) = 0;
    v1 = (struct s_14098c330_33 *)a1->f0xa50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140997540(v1, 0);
        if (v1->f0x100_8 == 0) {
            sub_140999470(((struct s_140999470_0 *)(*(uint64_u *)&g_14a9e8908)), v1->f0xfc_32);
        }
    }
    a1->f0xa50_64 = 0;
    return;
}

uint64_t class_14651ead0::vf4()
{
    void *v1, *v3;
    struct s_1409956d0_2 *v2;
    struct s_140995ab0_2 *v4;
    uint8_t local_24[12];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (this->f0x3cf_8 == 1) {
        if (this->f0x3ce_8 != 4) {
            v2 = (struct s_1409956d0_2 *)sub_140997150(1, ((struct s_1400016d0_33 *)(v1)), 0xe4df46d5);
            if (v2 != NULL) {
                sub_1409956d0(((struct s_14001b020_1 *)(local_24)), ((struct s_1400016d0_33 *)(v1)), v2);
                sub_14098c4c0(this->f0x3ce_8, ((struct s_1400715f0_33 *)(local_24)));
                sub_140c3c670(((struct s_1401807d0_0 *)(local_24)));
            }
        }
    }
    v3 = ((char *)((void *)this)) + 200;
    sub_140991640(((struct s_14098c490_0 *)(v3)), v1);
    v4 = (struct s_140995ab0_2 *)this->f0x348_64;
    sub_140995ab0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 816)), (uint64_t)this->f0x334_32 * 352 + this->f0x338_64, v4, ((char *)((void *)v4)) + (uint64_t)this->f0x344_32 * 352);
    sub_14098c490(((struct s_14098c490_0 *)(v3)));
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_14098c500(this);
    return sub_14098c480(v1);
}

uint64_t sub_14098c480(void *a1)
{
    return sub_140991060(((uint64_t)(a1)));
}

void sub_14098c490(struct s_14098c490_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x26c_32 - 1;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = v1;
        for (;;) {
            sub_1427aa1e0(a1, v2);
            v3 = v2 - 1;
            if (v2 == 0) break;
            v2 = v3;
        }
    }
    return;
}

uint64_t sub_14098c4c0(uint8_t a1, struct s_14098c4c0_1 *a2)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 3), 0)) {
        return   rax;
    }
    v1 = a1;
    rax = *(int32_u *)(g_146750b50 + (v1 << 2)) + (uint64_t)g_146750b50;
    switch (v1) {
    case 0:
        a2->f0xa_8 = 15;
        break;
    case 1:
        a2->f0xa_8 = 7;
        return   rax;
    case 2:
        a2->f0xa_8 = 3;
        return   rax;
    case 3:
        a2->f0xa_8 = 1;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1407a0e70)(((struct s_1401807d0_0 *)(a2)))));
    default:
        __unreachable();
    }
    return   rax;
}

void sub_14098c500(struct s_14098c500_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v6, v7, v8;
    void *v4;
    struct s_14537bff0_0 *v9;
    struct s_14098c500_32 *v10;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)(v2 + 156);
        sub_1451f2a20(*(uint32_u *)v4);
        sub_1451f2bf0(*(uint32_u *)v4);
        v5 = a1->f0x14_32;
        if (v5 == 0) {
            a1->f0x14_32 = 0;
            return;
        }
        v3 = v5;
    }
    v6 = v3;
    v7 = (v6 << 3) + (v6 << 4);
    v8 = 0;
    for (;;) {
        v9 = ((struct s_14011d5f0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v8 + 40)));
        if (v9 == NULL) goto continue_b8;
        sub_14537bff0(v9);
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
        sub_1455060a0(v10, v9);
        if (v10->f0x18_64 != 0) {
            sub_140189080(v10, v9);
        }
    continue_b8:
        v8 = v8 + 24;
        if (v7 == v8) {
            a1->f0x14_32 = 0;
            return;
        }
    }
}

uint64_t class_146303260__vf4_off1(struct s_14098c5a0_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;

    v1 = sub_14098c5f0(a1);
    v2 = a1->f0x194_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x198_64;
        v4 = (uint64_t)v2 << 3;
        for (;;) {
            v1 = sub_144fefc30(v3);
            v3 = ((char *)(v3)) + 8;
            v5 = v4 - 8;
            if (v4 == 8) break;
            v4 = v5;
        }
    }
    a1->f0x194_32 = 0;
    a1->f0x8_8 = a1->f0x8_8 | 1;
    return v1;
}

uint64_t sub_14098c5f0(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)(a1)) + 96;
    v2 = sub_145227d70(((struct class_146187b70 *)(v1)));
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    sub_140993770(((struct class_1463b6720 *)(v1)));
    return sub_140993800(v1);
}

uint64_t class_1465441a0::vf4()
{
    uint64_t v1;

    v1 = sub_14099b5d0(((struct s_1404570d0_0 *)(this)), 1);
    this->f0x8_8 = this->f0x8_8 | 1;
    return v1;
}

uint64_t class_14651e1c0::vf4()
{
    uint64_t v1;

    v1 = sub_144d9db40(((void *)(this->f0xe8_64)));
    if ((uint8_t)v1 != 0) {
        sub_140991c30(this);
        v1 = this->sub_140998e50();
    }
    this->f0x8_8 = this->f0x8_8 | 1;
    return v1;
}

void class_14653df10::sub_14098c690()
{
    struct s_14098c690_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_14098c690_32 *)this->f0x1340_64;
    if (v1 == NULL) {
        return;
    }
    sub_141aaed90(((struct s_1404f1b10_0 *)(v1)));
    v2 = (struct s_14098c690_32 *)this->f0x1340_64;
    if (v2 != NULL) {
        v2->f0x6c_32 = 0;
        v3 = v2->f0x70_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 136);
    }
    this->f0x1340_64 = 0;
    return;
}

void sub_14098c6f0(struct s_14098c6f0_0 *a1)
{
    struct s_14255c8d0_0 *v1, *v5;
    void *v2;
    uint32_t v3;
    struct s_14098c6f0_34 *v4;
    bool v6;
    struct s_14098c6f0_35 *v7;
    struct s_14098c6f0_36 *v8;
    struct s_14098c6f0_37 *v9, *v10;
    struct s_14098c6f0_38 *v11, *v12;
    struct s_14098c6f0_39 *v13;

    v1 = (struct s_14255c8d0_0 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)))) + 156);
    v4 = (struct s_14098c6f0_34 *)sub_140890620(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        sub_14255c8d0(v1, ((struct s_14105c640_32 *)(v2))); return;
    }
    v5 = (struct s_14255c8d0_0 *)atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)&v4->f0x10_64, 0);
    v6 = (void *)&v4->f0x10_64 == v5;
    if ((uint64_t)&v4->f0x10_64 != (v6 ? (uint64_t)&v4->f0x10_64 : (uint64_t)v5)) {
        return;
    }
    v7 = (struct s_14098c6f0_35 *)v4->f0x28_64;
    for (; v7 != NULL; v7 = ((struct s_14098c6f0_35 *)(v7->f0x0_64))) {
        v8 = (struct s_14098c6f0_36 *)v7->f0x8_64;
        if (v8 == v2 && (uint64_t)v8 != v7->f0x18_64) {
            v7->f0x8_64 = v8->f0x10_64;
            v7->f0x28_8 = v7->f0x28_8 & 0xfe;
        }
    }
    v9 = (struct s_14098c6f0_37 *)v4->f0x10_64;
    if (v9 == v2) {
        v4->f0x10_64 = v9->f0x10_64;
        a1->f0x18_64 = 0;
        v10 = (struct s_14098c6f0_37 *)v4->f0x10_64;
        if (v10 == NULL) {
            v4->f0x18_64 = 0;
        } else {
            v10->f0x18_64 = 0;
        }
    } else {
        v11 = (struct s_14098c6f0_38 *)v4->f0x18_64;
        if (v11 == v2) {
            v4->f0x18_64 = v11->f0x18_64;
            a1->f0x20_64 = 0;
            v12 = (struct s_14098c6f0_38 *)v4->f0x18_64;
            if (v12 != NULL) {
                v12->f0x10_64 = 0;
            }
        } else {
            v13 = (struct s_14098c6f0_39 *)a1->f0x18_64;
            *(ptr_u *)(a1->f0x20_64 + 16) = v13;
            v13->f0x18_64 = a1->f0x20_64;
            *(uint128_u *)&a1->f0x18_64 = 0;
        }
    }
    v4->f0x20_64 = v4->f0x20_64 - 1;
    return;
}

void class_146377830__vf4_off1(struct s_14098c810_0 *a1)
{
    sub_14098c830(((struct s_140369480_0 *)(a1)));
    sub_140990d60(((struct s_140990d60_0 *)(a1)));
    a1->f0x8_8 = a1->f0x8_8 | 1;
    return;
}

void sub_14098c830(struct s_1414d43f0_0 *a1)
{
    sub_142d9a3d0(a1);
    sub_1414d43f0(a1); return;
}

uint64_t class_14653e240::vf4()
{
    void *v1;
    uint32_t v2;
    struct s_14098c850_32 *v3;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf4();
    sub_14098c8d0(((char *)((void *)this)) + 576);
    this->f0xb7a_8 = this->f0xb7a_8 | 0x20;
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_14098c850_32 *)sub_144e59150(v2);
    if ((v3->f0x10_8 & 4) == 0) {
        v3 = (struct s_14098c850_32 *)sub_144fefde0(v2);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 1)) {
            v3 = (struct s_14098c850_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), 13, 1, 1, 5);
        }
    }
    return (uint64_t)v3;
}

void sub_14098c8d0(void *a1)
{
    sub_14098c9b0(((struct s_140196350_32 *)(((char *)(a1)) + 964)));
    sub_14098c9b0(((struct s_140196350_32 *)(((char *)(a1)) + 972))); return;
}

void class_1465a8e60::vf4(uint64_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;
    struct s_14098c900_32 *v4;
    uint32_t v5;

    v1 = this->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    this->f0x8_64 = v1 | 1;
    v3 = *(uint8_t *)(((char *)(v2)) + 48);
    if (v3 == 3) {
        sub_143856000(*(uint32_u *)(((char *)(v2)) + 156), (a2 & 0xffffffffffffff00) | 1, 0);
    } else if (v3 == 2) {
        sub_1453c83d0(((struct s_1400016d0_33 *)(v2)), 1, 0);
        v4 = (struct s_14098c900_32 *)sub_1409f07c0(*(uint32_u *)(((char *)(v2)) + 156));
        v5 = this->f0x10_32;
        v4->f0x0_32 = this->f0xf4c_32;
        v4->f0x4_8 = (uint8_t)(v5 >> 29) & 1;
        v4->f0x5_8 = ((uint8_t)v5 >> 3) & 1;
        v4->f0x6_8 = (uint8_t)(this->f0x14_32 >> 14) & 1;
    }
    sub_144119af0(this); return;
}

void class_14650f810::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_1409999a0(((struct s_140013e80_0 *)(this))); return;
}

void sub_14098c9b0(struct s_14098c9b0_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_14098c9b0_32 *v3;
    void *v6, *v7, *v10, *v18;
    uint64_t v8, v9;
    uint8_t v11, v12, v13, v14, v15, v16, v17;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x0_32;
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
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = sub_144d9fa40(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == 0) {
        a1->f0x4_32 = 0;
        sub_1452bc100(((struct s_1452bc100_0 *)(v7))); return;
    }
    v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v10 = (void *)(v8 + v9);
    v11 = *(uint8_t *)(((char *)(v10)) + 24);
    if (__builtin_expect(!!(v11 == 30), 0)) {
        v12 = *(uint8_t *)(((char *)(v10)) + 25);
        if (v12 != 30) {
            v13 = v12;
        } else {
            v14 = *(uint8_t *)(((char *)(v10)) + 26);
            if (v14 != 30) {
                v13 = v14;
            } else {
                v15 = *(uint8_t *)(((char *)(v10)) + 27);
                if (v15 != 30) {
                    v13 = v15;
                } else {
                    v16 = *(uint8_t *)(((char *)(v10)) + 28);
                    if (v16 != 30) {
                        v13 = v16;
                    } else {
                        v17 = *(uint8_t *)(((char *)(v10)) + 29);
                        if (v17 == 30) {
                            a1->f0x4_32 = 0;
                            sub_1452bc100(((struct s_1452bc100_0 *)(v7))); return;
                        }
                        v13 = v17;
                    }
                }
            }
        }
    } else {
        v13 = v11;
    }
    v18 = *(ptr_u *)(v8 + ((uint64_t)v13 << 3) + 160);
    if (v18 != NULL) {
        sub_145147b60(((struct s_1400716e0_0 *)(((char *)(v18)) + 168)), (uint64_t)v1 | 0x833288fb00000000, 2);
    }
    a1->f0x4_32 = 0;
    sub_1452bc100(((struct s_1452bc100_0 *)(v7))); return;
}

uint64_t class_14651ebd0::sub_14098cac0()
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_a;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        local_a = 255;
        v1 = sub_14098f180(v2, 0x3ae1c49f, ((uint64_t)(sub_14399b340)), this, ((uint64_t)(&local_9)), ((uint64_t)(&local_a)));
    }
    return v1;
}

uint64_t class_146303640::vf4()
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = this->f0x8_64;
    this->f0x8_64 = v1 | 1;
    v2 = (v1 & 0xfffffffffffffff0) + 156;
    if ((uint8_t)sub_145449c70(*(uint32_u *)v2) == 0) {
        v3 = *(uint32_u *)v2;
        if ((uint8_t)sub_14501d380(v3) != 0) {
            sub_14098efe0(v3, 1);
            sub_1407a9710(((struct s_1400c69e0_33 *)(sub_144e59150(*(uint32_u *)v2))), 4, 0);
        }
    }
    sub_140992910(((struct s_140005030_32 *)(((char *)((void *)this)) + 5152)));
    return sub_14098cbc0(((struct s_14098cbc0_0 *)(((char *)((void *)this)) + 4080)));
}

uint64_t sub_14098cbc0(struct s_14098cbc0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (void *)VCALL(v1, 0)(v1, 1);
    }
    a1->f0x18_64 = 0;
    return (uint64_t)v1;
}

void class_14650f490__vf4_off1(struct s_14098cc00_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    a1->f0x8_64 = v1 | 1;
    if ((a1->f0x141_8 & 8) == 0) {
        sub_1415b6fe0(a1);
    }
    if (v2 != NULL && a1->f0x134_32 != 0 && *(uint8_t *)(((char *)(v2)) + 48) == 3) {
        if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v2))) == 0) {
            sub_1437e1700(a1->f0x8_64, 0); return;
        }
    }
    return;
}

void class_146564810::vf4()
{
    this->sub_14099a060();
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

uint64_t class_1465a8df0::sub_14098cc90()
{
    struct s_14098cc90_32 *v1;
    struct s_14098cc90_33 *v2;
    int32_t v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_14098cc90_32 *)this->f0x50_64;
    if (v1->f0x30_32 != 0) {
        v2 = (struct s_14098cc90_33 *)v1->f0x10_64;
        if ((v2->f0xc9_8 & 0x10) != 0) {
            return (uint64_t)v2;
        }
    }
    sub_140637e10(v1);
    v2 = (struct s_14098cc90_33 *)this->f0x50_64;
    v3 = *(uint32_u *)(((char *)((void *)v2)) + 48);
    if (v3 < 1) {
        return (uint64_t)v2;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 + 1;
        v6 = *(uint64_u *)(((char *)((void *)v2)) + (v4 << 3) + 16) + 201;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 0x10;
        if ((uint64_t)v3 == v5) {
            return (uint64_t)v2;
        }
        v4 = v5;
    }
}

uint64_t class_146377630::vf4()
{
    uint64_t v1, v2, v3, v5, v9;
    struct s_140a87760_3 *v4;
    v256_t v6;
    void *v7, *v8;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint8_t local_68[72];

    if ((this->f0x10_8 & 1) != 0) {
        v1 = this->f0x8_64;
        sub_140e4d650(((struct s_1404f8150_0 *)(local_b8)));
        if (sub_145130f70(this, 0) == 0) {
            local_78 = 0;
            v2 = ((uint64_t)(sub_144feb630(((struct s_140117d30_32 *)(this)), 0)));
            sub_140a87d20(((struct s_1404f8150_0 *)(local_68)), (uint16_t)v2, 0, &local_78, 0);
            v3 = (uint64_t)local_68;
        } else {
            v4 = (struct s_140a87760_3 *)sub_145130f70(this, 0);
            v5 = ((uint64_t)(sub_144feb630(((struct s_140117d30_32 *)(this)), 0)));
            sub_140a87760(((struct s_1404f8150_0 *)(local_68)), (uint16_t)v5, 0, v4);
            v3 = (uint64_t)local_68;
        }
        v6 = *(v256_u *)(v3 + 32);
        v7 = (void *)(v1 & 0xfffffffffffffff0);
        *(v256_u *)local_b8 = *(v256_u *)v3;
        *(v256_u *)&local_b8[32] = v6;
        v8 = (void *)this->f0x2c8_64;
        if (v8 != NULL) {
            sub_1433f49e0(((struct s_14001a900_33 *)(*(uint64_u *)v8)));
        }
        sub_140b9d340(((struct s_1400016d0_33 *)(v7)), ((uint32_t)(uint8_t)sub_145449c70(*(uint32_u *)(((char *)(v7)) + 156)) << 7) + 128, ((struct s_1404f8150_0 *)(local_b8)), 0xffffffff);
    }
    sub_14162cc50(this, 0xffffffff);
    sub_140b9dac0(((struct s_140117d30_32 *)(this)));
    this->sub_142d98cb0();
    v9 = sub_142d98d90(((struct s_1401f7500_143 *)(this)));
    this->f0x8_8 = this->f0x8_8 | 1;
    return v9;
}

void class_146545240::vf4()
{
    uint64_t v1, v2;
    void *v3;
    struct s_14098ce10_32 *v4;
    struct s_14098ce10_33 *v5;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf4();
    if (this->f0x534_32 != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)this + (v1 << 2) + 1336;
            sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)v2);
            *(uint32_u *)v2 = 0;
            v1 = v1 + 1;
        } while (v1 < this->f0x534_32);
    }
    v3 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v4 = (struct s_14098ce10_32 *)sub_144e25990(*(uint32_u *)(((char *)(v3)) + 156));
    if (v4 == NULL) {
        if (__builtin_expect(!!(this->f0x268_64 == 0 || this->f0x270_64 == 0), 1)) {
            return;
        }
        sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 616))); return;
    }
    v5 = (struct s_14098ce10_33 *)v4->f0x18_64;
    if (v5 == NULL) {
        if (this->f0x268_64 == 0 || this->f0x270_64 == 0) {
            return;
        }
        sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 616))); return;
    }
    v5->f0x154_8 = v5->f0x154_8 | 0x10;
    if (__builtin_expect(!!((this->f0x4d0_8 & 8) != 0), 0)) {
        sub_14098cef0(v5);
    } else {
        VCALL(v5, 137)(v5, 1);
        v5->f0x154_8 = v5->f0x154_8 & 0xef;
    }
    if (*(uint64_u *)(((char *)(v3)) + 56) == (uint64_t)v5) {
        ((struct class_1461b0c70 *)((struct class_1461b0c70 *)v3))->vf5();
    }
    if (this->f0x268_64 == 0 || this->f0x270_64 == 0) {
        return;
    }
    sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 616))); return;
}

void sub_14098cef0(struct s_14098cef0_0 *a1)
{
    struct s_14098d490_0 *v1;

    v1 = (struct s_14098d490_0 *)a1->f0x170_64;
    if (v1 != NULL) {
        sub_14098d490(v1);
    }
    if (a1->f0x10_32 == 0) {
        return;
    }
    sub_1454352a0(a1); return;
}

uint64_t sub_14098cf30(struct s_144444b60_1 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    return ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_144444b60(a1, a2, a3, a4, a5);
}

void sub_14098cf70(void *a1)
{
    struct s_14098cf70_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v8, v10, v11, v17;
    bool v5, v9, v15, v18, v20, v23;
    int64_t v12, v14, v21, v22;
    uint64_t v13, v16, v19;
    uint64_t local_40;

    v1 = ((struct s_14098cf70_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x20_8;
    v1->f0x20_8 = v2 - 1;
    if (__builtin_expect(!!(v2 != 1), 1)) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v1->f0x18_64 = 0xffffffffffffffff;
    v3 = v1->f0x0_32;
    for (;;) {
        v4 = atomic_cas32((uint64_t)v1, v3, v3 & 0xfeffffff);
        v5 = v3 == v4;
        v6 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        if (v3 != v4) {
            v3 = v6;
        } else {
            break;
        }
    }
    if ((v6 & 0xff0000) == 0) {
        if ((v6 & 0xff00) == 0) {
            *(uint64_u *)a1 = 0;
            return;
        }
        v7 = v1->f0x0_32;
        for (;;) {
            v8 = atomic_cas32((uint64_t)v1, v7, v7 & 0xffff00ff);
            v9 = v7 == v8;
            v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            if (v7 != v8) {
                v7 = v10;
            } else {
                break;
            }
        }
        v11 = (v10 >> 8) & 0xff;
        if (v11 == 0) {
            *(uint64_u *)a1 = 0;
            return;
        }
        v12 = v1->f0x8_64;
        v13 = (uint64_t)v11 << 32;
        local_40 = v12;
        for (;;) {
            if (v12 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)v1)) + 8, v11, &local_40) != 0) break;
                v12 = local_40;
            } else {
                v14 = atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v12, v12 + v13);
                v15 = v12 == v14;
                v12 = v15 ? v12 : v14;
                if (local_40 == (uint64_t)v12) break;
                local_40 = v12;
            }
        }
    } else {
        v16 = v6 & 0xfeffffff;
        do {
            if (((uint32_t)v16 & 0xff0000) == 0) {
                *(uint64_u *)a1 = 0;
                return;
            }
            v17 = atomic_cas32((uint64_t)v1, (uint32_t)v16, (uint32_t)(v16 - 0x10000));
            v18 = (uint32_t)v16 == v17;
            v19 = v18 ? (uint64_t)(uint32_t)v16 : (uint64_t)v17;
            v20 = (uint32_t)v16 != v17;
            if (v20) {
                v16 = v19;
            } else {
                v21 = v1->f0x10_64;
                for (;;) {
                    local_40 = v21;
                    for (;;) {
                        if (v21 > -1) {
                            v22 = atomic_cas64((uint64_t)&v1->f0x10_64, (uint64_t)v21, (uint64_t)(v21 + 4294967296));
                            v23 = v21 == v22;
                            v21 = v23 ? v21 : v22;
                            if (local_40 == (uint64_t)v21) goto break_b16;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)v1)) + 16, 1, &local_40) != 0) goto break_b16;
                        v21 = local_40;
                    }
                }
            }
        break_b16:;
        } while (v20);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void class_1466228f0::sub_14098d0c0(struct s_14002cd70_0 *a2)
{
    struct class_1466228f0 *self = this;
    uint64_t v1, v12, v26, v28;
    struct s_14098d0c0_34 *v2, *v27;
    uint16_t v3, v13, v16, v17, v21, v22, v24, v25;
    uint8_t v4, v6, v7, v10, v15;
    struct s_14098d0c0_36 *v5;
    struct s_14098d0c0_37 *v8;
    struct s_14098d0c0_38 *v9;
    bool v11, v19;
    struct s_1444390d0_0 *v14;
    void *v18, *v20;
    struct s_14098d0c0_41 *v23;
    uint64_t local_58;
    uint8_t local_50[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v1 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = ((struct s_14098d0c0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_50 = 0;
        v3 = v2->f0x13a4_16;
        *(uint8_t *)&local_50[8] = v3 == 0;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = 1;
        } else {
            *(ptr_u *)local_50 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v4 = 0;
        }
    } else {
        *(uint64_u *)local_50 = 0;
        *(uint8_t *)&local_50[8] = 0;
        v4 = 1;
    }
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v6 = v5->f0x8_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        sub_1455db994();
        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v7 = v8->f0x8_8;
    }
    if (__builtin_expect(!!(*(uint16_u *)v1 == 0), 1)) {
        if (v7 == 0) {
            sub_1455db994();
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v7 = v9->f0x8_8;
        }
        v10 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    } else {
        v10 = 0;
    }
    if (v7 == 0) {
        sub_1455db994();
    }
    v11 = v10 == 0;
    if (v11) {
        local_58 = 0;
        v12 = 0;
    } else {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v13 = *(uint16_u *)v12;
        *(uint16_u *)v12 = (uint32_t)v13 + 1;
        if (__builtin_expect(!!(v13 == 0), 1)) {
            local_58 = (uint64_t)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            local_58 = (uint64_t)&g_14aad4568;
        }
    }
    v14 = ((struct s_144438f00_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20)));
    if (v14 != NULL) {
        sub_144439250(v14, a2);
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149fe5f10)));
    sub_1453554a0(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)));
    sub_14552f650(((struct s_1400065c0_32 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_14069d190_33 *)(a2)));
    sub_145355100(((struct s_14489e1d0_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)));
    sub_140522430(((struct s_1400716e0_0 *)(&g_149fe5f10)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4828) = 1;
    sub_14546b950(((struct s_140ae7ce0_0 *)(a2)), 0, 0);
    if ((a2->f0x19_8 & 1) != 0) {
        sub_140a614b0(((struct s_14033ded0_1 *)(self->f0x141b0_64)), a2);
    }
    if (a2->f0x13c_16 != 0xffff) {
        self->sub_140236790(a2);
    }
    v15 = a2->f0x156_8;
    if (v15 == 2) {
        v16 = atomic_add16((uint64_t)&self->f0x18_16, 0xffff);
    } else if (v15 != 1) {
        v17 = atomic_add16((uint64_t)&self->f0x16_16, 0xffff);
    } else {
        v18 = ((char *)((void *)self)) + 128;
        v19 = (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) | *(uint16_u *)v1) == 0;
        if (!v19) {
            sub_140004b40(((struct s_140004b40_0 *)(v18)));
        }
        v20 = (void *)self->f0x70_64;
        v21 = a2->f0x138_16;
        v22 = self->f0x78_32 - 1;
        self->f0x78_16 = v22;
        v23 = ((struct s_14098d0c0_41 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)v22 << 3))));
        *(ptr_u *)(((char *)(v20)) + ((uint64_t)v21 << 3)) = v23;
        v23->f0x138_16 = v21;
        a2->f0x138_16 = 0xffff;
        if (!v19) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
        }
        v24 = atomic_add16((uint64_t)&self->f0x1a_16, 0xffff);
        sub_1402e0ea0();
    }
    sub_144432ae0(((struct s_140a19d40_0 *)(self->f0x141a8_64)), a2->f0x10_16);
    self->sub_1452feb00(((struct s_140003340_34 *)(a2)));
    sub_1455cea30(a2);
    if (!v11) {
        v25 = *(uint16_u *)v12;
        *(uint16_u *)v12 = v25 - 1;
        if (v25 == 1) {
            v26 = *(uint64_u *)(local_58 + 24);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v27 = ((struct s_14098d0c0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v27->f0x1440_8 = 1;
                v28 = sub_1400063f0();
                v27->f0x1438_64 = v28;
            } else {
                v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v28 != v26) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_58)));
            }
        }
    }
    if (v4 == 0) {
        sub_14098cf70(local_50);
    }
    return;
}

void sub_14098d490(struct s_14098d490_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint16_t v5;

    if (__builtin_expect(!!(a1->f0x1b4_32 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477aeea0)));
    v1 = (void *)a1->f0x1b8_64;
    v2 = a1->f0x1b4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = *(uint16_u *)(((char *)(v1)) + v4 + 64);
            if (v5 != 0xffff) {
                sub_144baa810(v5);
            }
            v4 = v4 + 80;
        } while (v3 != v4);
        v1 = (void *)a1->f0x1b8_64;
    }
    a1->f0x1b4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x1b8_64 = 0;
    a1->f0x1b0_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477aeea0))); return;
}

void sub_14098d540(struct s_14098d540_0 *a1, uint8_t a2, uint64_t a3, struct s_14098d540_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v10, v13, v27, v30, v33, v42, v43, v44, v48, v51, v57, v60, v61, v63, v67, v72, v73,
        v75, v79, v86, v99, v102, v105, v110, v124, v127, v130, v146, v149, v152, v163, v164, v165, v167,
        v180, v183, v186, v194, v207, v210, v213, v218, v231, v234, v237, v243, v244, v248, v249, v254,
        v256;
    struct s_14098d540_34 *v2, *v14, *v255;
    int16_t v3, v11, v41, v50, v54, v253;
    struct s_14098d540_36 *v4;
    uint8_t v5, v6, v16, v39, v59, v81, v88, v113, v135, v160, v169, v196, v220, v245;
    struct s_14098d540_37 *v7;
    struct s_14098d540_38 *v8;
    uint32_t v9, v12, v17, v18, v20, v21, v22, v24, v25, v31, v38, v47, v55, v65, v70, v74, v89, v90,
        v92, v93, v94, v96, v97, v103, v114, v115, v117, v118, v119, v121, v122, v128, v136, v137, v139,
        v140, v141, v143, v144, v150, v157, v161, v170, v171, v173, v174, v175, v177, v178, v184, v197,
        v198, v200, v201, v202, v204, v205, v211, v221, v222, v224, v225, v226, v228, v229, v235, v247;
    struct s_14098d540_39 *v15, *v49, *v68;
    bool v19, v23, v29, v32, v34, v37, v91, v95, v101, v104, v106, v109, v116, v120, v126, v129, v131,
        v134, v138, v142, v148, v151, v153, v156, v172, v176, v182, v185, v187, v190, v199, v203, v209,
        v212, v214, v217, v223, v227, v233, v236, v238, v241;
    int64_t v26, v28, v35, v36, v98, v100, v107, v108, v123, v125, v132, v133, v145, v147, v154, v155,
        v179, v181, v188, v189, v206, v208, v215, v216, v230, v232, v239, v240;
    struct s_14098d540_40 *v40, *v45, *v66;
    struct s_14098d540_44 *v46;
    void *v52, *v53, *v56, *v159, *v191, *v242, *v246, *v250, *v251, *v252;
    struct s_14098d540_41 *v58;
    struct s_14098d540_42 *v62;
    struct s_14098d540_43 *v64;
    struct s_14098d540_45 *v69;
    struct s_14098d540_47 *v71;
    struct s_14098d540_49 *v76;
    struct s_14098d540_50 *v77;
    struct s_14098d540_51 *v78;
    struct s_14098d540_53 *v80, *v83;
    struct s_14098d540_54 *v82;
    struct s_1420f1010_1 *v84;
    struct s_14098d540_68 *v85;
    struct s_14098d540_69 *v87;
    struct s_14098d540_55 *v111;
    struct s_14098d540_56 *v112;
    struct s_14098d540_57 *v158;
    struct s_14098d540_59 *v162;
    struct s_14098d540_60 *v166;
    struct s_14098d540_61 *v168;
    struct s_14098d540_62 *v192;
    struct s_14098d540_64 *v193;
    struct s_14098d540_65 *v195;
    struct s_14098d540_63 *v219;
    uint64_t local_8a8;
    uint8_t local_298[225];
    uint8_t local_1a8[32];
    uint8_t local_188[224];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint8_t local_78[40];
    uint8_t local_50[16];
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
    if (__builtin_expect(!!(a1->f0x38_64 == 0 && (a1->f0x1a_8 & 0x20) == 0), 1)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v1 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = ((struct s_14098d540_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_a8 = 0;
        v3 = v2->f0x13a4_16;
        *(uint8_t *)&local_a8[8] = v3 == 0;
        if (v3 == 0) {
            *(ptr_u *)local_a8 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        }
    } else {
        *(uint64_u *)local_a8 = 0;
        *(uint8_t *)&local_a8[8] = 0;
    }
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v5 = v4->f0x8_8;
    if (!(v5 != 0)) {
        sub_1455db994();
        v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v6 = v7->f0x8_8;
    } else {
        v6 = v5;
    }
    if (*(uint16_u *)v1 == 0) {
        if (v6 == 0) {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v6 = v8->f0x8_8;
        }
        v9 = (r12 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
    } else {
        v9 = 0;
    }
    if (v6 == 0) {
        sub_1455db994();
    }
    *(uint8_t *)&local_78[16] = a2;
    *(uint64_u *)&local_50[8] = a3;
    if ((uint8_t)v9 == 0) {
        *(uint64_u *)&local_78[24] = 0;
        v10 = 0;
    } else {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v11 = *(uint16_u *)v10;
        *(uint16_u *)v10 = (uint32_t)v11 + 1;
        if (v11 == 0) {
            *(ptr_u *)&local_78[24] = (void *)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            *(ptr_u *)&local_78[24] = (void *)&g_14aad4568;
        }
    }
    if ((*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) | *(uint16_u *)v1) == 0) {
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        v12 = (a3 & 0xffffffffffffff00) | 1;
    } else if ((a1->f0x1b_8 & 4) == 0 || *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4998) != 0) {
        v12 = 0;
    } else {
        v13 = 0;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        v12 = (v13 & 0xffffffffffffff00) | 1;
    }
    v14 = ((struct s_14098d540_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v14->f0x1370_16 = v14->f0x1370_16 + 1;
    v14->f0x12e8_16 = v14->f0x12e8_16 + 1;
    *(ptr_u *)&local_188[208] = ((char *)((void *)v14)) + 4840;
    *(ptr_u *)&local_188[216] = ((char *)((void *)v14)) + 4976;
    v15 = (struct s_14098d540_39 *)a1->f0x38_64;
    if (v15 == NULL) {
        if ((uint8_t)v12 != 0) {
            v16 = *(uint8_t *)&g_14a95ded8;
            *(uint8_t *)&g_14a95ded8 = v16 - 1;
            if (v16 == 1) {
                *(uint64_u *)&g_14a95ded0 = 0xffffffffffffffff;
                v17 = *(uint32_u *)&g_14a95deb8;
                for (;;) {
                    v18 = atomic_cas32((uint64_t)&g_14a95deb8, v17, v17 & 0xfeffffff);
                    v19 = v17 == v18;
                    v20 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                    if (v17 != v18) {
                        v17 = v20;
                    } else {
                        break;
                    }
                }
                if ((v20 & 0xff0000) == 0) {
                    if ((v20 & 0xff00) != 0) {
                        v21 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                            v22 = atomic_cas32((uint64_t)&g_14a95deb8, v21, v21 & 0xffff00ff);
                            v23 = v21 == v22;
                            v24 = v23 ? (uint64_t)v21 : (uint64_t)v22;
                            if (v21 != v22) {
                                v21 = v24;
                            } else {
                                break;
                            }
                        }
                        v25 = (v24 >> 8) & 0xff;
                        if (v25 != 0) {
                            v26 = *(uint64_u *)&g_14a95dec0;
                            v27 = (uint64_t)v25 << 32;
                            local_8a8 = v26;
                            for (;;) {
                                if (v26 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec0, v25, &local_8a8) != 0) break;
                                    v26 = local_8a8;
                                } else {
                                    v28 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v26, v26 + v27);
                                    v29 = v26 == v28;
                                    v26 = v29 ? v26 : v28;
                                    if (local_8a8 == (uint64_t)v26) break;
                                    local_8a8 = v26;
                                }
                            }
                        }
                    }
                } else {
                    v30 = v20 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v30 & 0xff0000) == 0) break;
                        v31 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v30, (uint32_t)(v30 - 0x10000));
                        v32 = (uint32_t)v30 == v31;
                        v33 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                        v34 = (uint32_t)v30 != v31;
                        if (v34) {
                            v30 = v33;
                        } else {
                            v35 = *(uint64_u *)&g_14a95dec8;
                            for (;;) {
                                local_8a8 = v35;
                                for (;;) {
                                    if (v35 > -1) {
                                        v36 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v35, (uint64_t)(v35 + 4294967296));
                                        v37 = v35 == v36;
                                        v35 = v37 ? v35 : v36;
                                        if (local_8a8 == (uint64_t)v35) goto break_b55;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, &local_8a8) != 0) goto break_b55;
                                    v35 = local_8a8;
                                }
                            }
                        }
                    break_b55:
                        if (!v34) break;
                    }
                }
            }
        }
    } else {
        if (a4->f0x0_8 != 2) {
            sub_140234c80(((struct s_14002cd70_0 *)(sub_1402c4ea0(a1))), 1, 1, 1);
        }
        *(uint64_u *)local_298 = 0xffffffffffffffff;
        *(v256_u *)&local_298[176] = v256(0, 0, 0, 0);
        *(v256_u *)&local_298[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_298[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_298[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_298[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_298[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_298[193] = v256(0, 0, 0, 0);
        if (a4->f0xb_8 != 0 || (v15->f0xce_8 & 4) != 0) {
            v38 = 0;
        } else {
            v39 = a4->f0x0_8;
            if (v39 == 2 || v39 == 5) {
                v38 = 0;
            } else {
                VCALL(a1, 19)(a1, &local_8a8, 0xffffffff);
                memcpy(local_298, &local_8a8, 240);
                v38 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
        }
        *(uint32_u *)&local_a8[24] = v38;
        sub_140c40470(((struct s_140c40470_0 *)(&local_8a8)), ((struct s_14002cd70_0 *)(sub_1402c4ea0(a1))));
        v40 = (struct s_14098d540_40 *)v15->f0xa8_64;
        v41 = v40->f0x50_16;
        if (v41 == 0) {
            v42 = 0;
            v43 = (uint64_t)&local_8a8;
        } else {
            v44 = (uint32_t)v41 * 208;
            __chkstk();
            v42 = (uint64_t)&local_8a8 - v44;
            v43 = v42;
        }
        *(uint64_u *)&local_78[8] = v42;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(((char *)((void *)v40)) + 8)));
        v45 = (struct s_14098d540_40 *)v15->f0xa8_64;
        *(ptr_u *)&local_88[8] = v15;
        *(ptr_u *)&local_78[32] = a1;
        *(uint32_u *)&local_a8[20] = v9;
        *(uint64_u *)&local_1a8[24] = v10;
        *(uint32_u *)&local_a8[28] = v12;
        v45->f0x53_8 = v45->f0x53_8 | 8;
        if (__builtin_expect(!!(a4->f0x9_8 == 0), 0)) {
            v46 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_50[8]));
            v47 = v46->f0x8_32;
            v48 = v46->f0x0_64;
        } else {
            v49 = (struct s_14098d540_39 *)a1->f0x38_64;
            v50 = (uint16_t)sub_1452e79e0(v49);
            if (v50 == 0) {
                v48 = 0;
                v47 = 0;
            } else {
                v51 = (uint32_t)(((uint64_t)v50 << 2) + 15) & 0xfffffff0;
                __chkstk();
                v48 = v43 - v51;
                v52 = *(ptr_u *)&local_188[208];
                *(uint32_u *)local_188 = 0xffffffff;
                *(uint8_t *)&local_188[4] = 1;
                if (*(uint16_u *)v52 == 0) {
                    v53 = *(ptr_u *)&local_188[216];
                    v54 = *(uint16_u *)v53;
                    if (v54 != 0) {
                        v55 = v54;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v55 = *(uint16_u *)v53;
                        v49 = (struct s_14098d540_39 *)a1->f0x38_64;
                    }
                    *(uint16_u *)v53 = v55 + 1;
                    if (v49 == NULL) {
                        *(ptr_u *)&local_188[8] = a1;
                        *(uint64_u *)&local_188[16] = 0;
                        v47 = 0;
                        sub_140735f40(((struct s_1400554e0_0 *)(local_188)));
                        v43 = v48;
                        goto L_b95;
                    }
                    v56 = (void *)*(uint64_t __seg_gs *)0x58;
                    v57 = *(uint64_u *)v56 + 4842;
                    v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v56)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v59 = v58->f0x8_8;
                    if (*(uint16_u *)v57 == 0) {
                        v60 = 0;
                    } else {
                        v61 = v49->f0xa8_64;
                        v62 = (struct s_14098d540_42 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v63 = 0;
                        do {
                            if (v59 == 0) {
                                sub_1455db994();
                                v64 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v59 = v64->f0x8_8;
                            }
                            if (v62->f0x0_64 != v61) goto continue_14098db40;
                            v62->f0x8_16 = v62->f0x8_16 + 1;
                            *(uint32_u *)local_188 = v63;
                            a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_78[32]));
                            goto L_b90;
                        continue_14098db40:
                            v60 = *(uint16_u *)v57;
                            v63 = v63 + 1;
                            v62 = ((struct s_140038110_0 *)(((char *)((void *)v62)) + 16));
                        } while (v63 < v60);
                    }
                    v65 = (uint16_t)v60;
                    *(uint16_u *)v57 = v60 + 1;
                    *(uint32_u *)local_188 = v65;
                    if (v59 == 0) {
                        sub_1455db994();
                    }
                    v66 = (struct s_14098d540_40 *)v49->f0xa8_64;
                    v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v65 << 4);
                    *(ptr_u *)(v67 + 4848) = v66;
                    *(uint16_u *)(v67 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v66)) + 8)));
                    a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_78[32]));
                }
            L_b90:
                v68 = (struct s_14098d540_39 *)a1->f0x38_64;
                *(ptr_u *)&local_188[8] = a1;
                *(ptr_u *)&local_188[16] = v68;
                if (v68 == NULL) {
                    v47 = 0;
                    sub_140735f40(((struct s_1400554e0_0 *)(local_188)));
                    v43 = v48;
                } else {
                    v69 = (struct s_14098d540_45 *)v68->f0x90_64;
                    if (v69 == NULL) {
                        v47 = 0;
                        sub_140735f40(((struct s_1400554e0_0 *)(local_188)));
                        v43 = v48;
                    } else {
                        v70 = 0;
                        do {
                            v47 = v70 + 1;
                            *(uint32_u *)(v48 + ((uint64_t)v70 << 2)) = *(uint32_u *)(v69->f0x80_64 + 16);
                            v69 = (struct s_14098d540_45 *)v69->f0x98_64;
                            v70 = v47;
                        } while (v69 != NULL);
                        sub_140735f40(((struct s_1400554e0_0 *)(local_188)));
                        v43 = v48;
                    }
                }
            }
        L_b95:
            v71 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_50[8]));
            v71->f0x0_64 = v48;
            v71->f0x8_32 = v47;
        }
        if (v47 == 0) {
            *(uint32_u *)&local_50[8] = 0;
        } else {
            *(uint32_u *)&local_50[8] = 0;
            v72 = (uint64_t)v47 << 2;
            v73 = 0;
            do {
                v74 = *(uint32_u *)(v48 + v73);
                v75 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v74 << 4);
                if (*(uint16_u *)(v75 + 8) != (uint16_t)(v74 >> 16)) goto continue_b107;
                v76 = ((struct s_14098d540_49 *)(*(ptr_u *)v75));
                if (v76 == NULL) goto continue_b107;
                v77 = (struct s_14098d540_50 *)v76->f0x38_64;
                if (v77 == NULL) goto continue_b107;
                v78 = (struct s_14098d540_51 *)v77->f0x88_64;
                if (v78 == NULL || v78->f0x80_64 != *(uint64_u *)&local_78[32]) goto continue_b107;
                *(uint64_u *)(v43 - 8) = *(uint32_u *)local_298 == -1 ? 0 : (uint64_t)local_298;
                *(ptr_u *)(v43 - 16) = &local_8a8;
                sub_1420f1010(((struct s_1420f1010_0 *)(local_188)), ((struct s_1420f1010_1 *)(v77)), 0, a4, __unset(stack_28), __unset(stack_30));
                memcpy(((void *)((uint64_t)*(uint32_u *)&local_50[8] * 208 + *(uint64_u *)&local_78[8])), local_188, 208);
                *(ptr_u *)local_188 = v77;
                if ((uint8_t)sub_140a19b20(v77) == 0) {
                    sub_140989c90(local_188);
                } else {
                    sub_1400fd6e0(((struct s_1400716e0_0 *)(v77->f0xa8_64 + 8)));
                    v79 = v77->f0xa8_64 + 83;
                    *(uint8_t *)v79 = *(uint8_t *)v79 | 8;
                }
                *(uint32_u *)&local_50[8] = *(uint32_u *)&local_50[8] + 1;
            continue_b107:
                v73 = v73 + 4;
            } while (v72 != v73);
        }
        v80 = ((struct s_14098d540_53 *)(*(ptr_u *)&local_88[8]));
        v81 = *(uint8_t *)&local_78[16];
        v82 = ((struct s_14000bb40_32 *)(*(ptr_u *)&local_78[32]));
        *(ptr_u *)local_88 = v80;
        v83 = (struct s_14098d540_53 *)v80->f0x88_64;
        *(ptr_u *)local_78 = v83;
        if (__builtin_expect(!!(v81 == 0), 0)) {
            *(ptr_u *)local_78 = v80;
        } else if ((v82->f0x1a_8 & 0x20) != 0) {
            v84 = ((struct s_1420f1010_1 *)(*(ptr_u *)&local_88[8]));
            *(uint64_u *)(v43 - 8) = *(uint32_u *)local_298 != -1 ? (uint64_t)local_298 : 0;
            *(ptr_u *)(v43 - 16) = &local_8a8;
            sub_1420f1010(((struct s_1420f1010_0 *)(local_188)), v84, 1, a4, __unset(stack_28), __unset(stack_30));
            v85 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_88[8]));
            memcpy(((void *)((uint64_t)*(uint32_u *)&local_50[8] * 208 + *(uint64_u *)&local_78[8])), local_188, 208);
            v86 = sub_140a19b20(v85);
            v87 = (struct s_14098d540_69 *)v85->f0xa8_64;
            if (__builtin_expect(!!((uint8_t)v86 == 0), 0)) {
                if (v87 != NULL) {
                    v88 = v87->f0x28_8;
                    v87->f0x28_8 = v88 - 1;
                    if (v88 == 1) {
                        v87->f0x20_64 = 0xffffffffffffffff;
                        v89 = v87->f0x8_32;
                        for (;;) {
                            v90 = atomic_cas32((uint64_t)&v87->f0x8_32, v89, v89 & 0xfeffffff);
                            v91 = v89 == v90;
                            v92 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                            if (v89 != v90) {
                                v89 = v92;
                            } else {
                                break;
                            }
                        }
                        if (__builtin_expect(!!((v92 & 0xff0000) == 0), 0)) {
                            if ((v92 & 0xff00) != 0) {
                                v93 = v87->f0x8_32;
                                for (;;) {
                                    v94 = atomic_cas32((uint64_t)&v87->f0x8_32, v93, v93 & 0xffff00ff);
                                    v95 = v93 == v94;
                                    v96 = v95 ? (uint64_t)v93 : (uint64_t)v94;
                                    if (v93 != v94) {
                                        v93 = v96;
                                    } else {
                                        break;
                                    }
                                }
                                v97 = (v96 >> 8) & 0xff;
                                if (v97 != 0) {
                                    v98 = v87->f0x10_64;
                                    v99 = (uint64_t)v97 << 32;
                                    *(uint64_u *)local_188 = v98;
                                    for (;;) {
                                        if (v98 < 0) {
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v87)) + 16, v97, local_188) != 0) break;
                                            v98 = *(uint64_u *)local_188;
                                        } else {
                                            v100 = atomic_cas64((uint64_t)&v87->f0x10_64, (uint64_t)v98, v98 + v99);
                                            v101 = v98 == v100;
                                            v98 = v101 ? v98 : v100;
                                            if (*(uint64_u *)local_188 == (uint64_t)v98) break;
                                            *(uint64_u *)local_188 = v98;
                                        }
                                    }
                                }
                            }
                        } else {
                            v102 = v92 & 0xfeffffff;
                            for (;;) {
                                if (((uint32_t)v102 & 0xff0000) == 0) break;
                                v103 = atomic_cas32((uint64_t)&v87->f0x8_32, (uint32_t)v102, (uint32_t)(v102 - 0x10000));
                                v104 = (uint32_t)v102 == v103;
                                v105 = v104 ? (uint64_t)(uint32_t)v102 : (uint64_t)v103;
                                v106 = (uint32_t)v102 != v103;
                                if (v106) {
                                    v102 = v105;
                                } else {
                                    v107 = v87->f0x18_64;
                                    for (;;) {
                                        *(uint64_u *)local_188 = v107;
                                        for (;;) {
                                            if (v107 > -1) {
                                                v108 = atomic_cas64((uint64_t)&v87->f0x18_64, (uint64_t)v107, (uint64_t)(v107 + 4294967296));
                                                v109 = v107 == v108;
                                                v107 = v109 ? v107 : v108;
                                                if (*(uint64_u *)local_188 == (uint64_t)v107) goto break_b285;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v87)) + 24, 1, local_188) != 0) goto break_b285;
                                            v107 = *(uint64_u *)local_188;
                                        }
                                    }
                                }
                            break_b285:
                                if (!v106) break;
                            }
                        }
                    }
                }
                sub_140989c90(local_88);
                v83 = ((struct s_14098d540_53 *)(*(ptr_u *)local_78));
                *(uint64_u *)local_88 = 0;
            } else {
                sub_1400fd6e0(((struct s_1400716e0_0 *)(((char *)((void *)v87)) + 8)));
                v110 = v85->f0xa8_64 + 83;
                *(uint8_t *)v110 = *(uint8_t *)v110 | 8;
            }
            *(uint32_u *)&local_50[8] = *(uint32_u *)&local_50[8] + 1;
            if (__builtin_expect(!!(v83 == NULL), 1)) {
                v111 = NULL;
                goto L_b119;
            }
            v80 = v83;
        } else {
            *(ptr_u *)local_78 = v80;
        }
        v111 = (struct s_14098d540_55 *)v80->f0x80_64;
        if (v80->f0x90_64 != 0) {
            sub_140a1a2b0(((struct s_1402357a0_36 *)(v80->f0xa8_64)));
        } else if (v80->f0x88_64 != 0) {
            sub_140a1a2b0(((struct s_1402357a0_36 *)(v80->f0xa8_64)));
        } else if ((v111->f0x1a_8 & 0x20) != 0) {
            sub_140a1a2b0(((struct s_1402357a0_36 *)(v80->f0xa8_64)));
        } else {
            v112 = (struct s_14098d540_56 *)v80->f0xa8_64;
            v113 = v112->f0x28_8;
            v112->f0x28_8 = v113 - 1;
            if (v113 == 1) {
                v112->f0x20_64 = 0xffffffffffffffff;
                v114 = v112->f0x8_32;
                for (;;) {
                    v115 = atomic_cas32((uint64_t)&v112->f0x8_32, v114, v114 & 0xfeffffff);
                    v116 = v114 == v115;
                    v117 = v116 ? (uint64_t)v114 : (uint64_t)v115;
                    if (v114 != v115) {
                        v114 = v117;
                    } else {
                        break;
                    }
                }
                if ((v117 & 0xff0000) == 0) {
                    if ((v117 & 0xff00) != 0) {
                        v118 = v112->f0x8_32;
                        for (;;) {
                            v119 = atomic_cas32((uint64_t)&v112->f0x8_32, v118, v118 & 0xffff00ff);
                            v120 = v118 == v119;
                            v121 = v120 ? (uint64_t)v118 : (uint64_t)v119;
                            if (v118 != v119) {
                                v118 = v121;
                            } else {
                                break;
                            }
                        }
                        v122 = (v121 >> 8) & 0xff;
                        if (v122 != 0) {
                            v123 = v112->f0x10_64;
                            v124 = (uint64_t)v122 << 32;
                            *(uint64_u *)local_188 = v123;
                            for (;;) {
                                if (v123 < 0) {
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v112)) + 16, v122, local_188) != 0) break;
                                    v123 = *(uint64_u *)local_188;
                                } else {
                                    v125 = atomic_cas64((uint64_t)&v112->f0x10_64, (uint64_t)v123, v123 + v124);
                                    v126 = v123 == v125;
                                    v123 = v126 ? v123 : v125;
                                    if (*(uint64_u *)local_188 == (uint64_t)v123) break;
                                    *(uint64_u *)local_188 = v123;
                                }
                            }
                        }
                    }
                } else {
                    v127 = v117 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v127 & 0xff0000) == 0) break;
                        v128 = atomic_cas32((uint64_t)&v112->f0x8_32, (uint32_t)v127, (uint32_t)(v127 - 0x10000));
                        v129 = (uint32_t)v127 == v128;
                        v130 = v129 ? (uint64_t)(uint32_t)v127 : (uint64_t)v128;
                        v131 = (uint32_t)v127 != v128;
                        if (v131) {
                            v127 = v130;
                        } else {
                            v132 = v112->f0x18_64;
                            for (;;) {
                                *(uint64_u *)local_188 = v132;
                                for (;;) {
                                    if (v132 > -1) {
                                        v133 = atomic_cas64((uint64_t)&v112->f0x18_64, (uint64_t)v132, (uint64_t)(v132 + 4294967296));
                                        v134 = v132 == v133;
                                        v132 = v134 ? v132 : v133;
                                        if (*(uint64_u *)local_188 == (uint64_t)v132) goto break_b301;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v112)) + 24, 1, local_188) != 0) goto break_b301;
                                    v132 = *(uint64_u *)local_188;
                                }
                            }
                        }
                    break_b301:
                        if (!v131) break;
                    }
                }
            }
            sub_140989c90(local_78);
            *(uint64_u *)local_88 = 0;
        }
    L_b119:
        if (__builtin_expect(!!(*(uint8_t *)&local_a8[28] != 0), 0)) {
            v135 = *(uint8_t *)&g_14a95ded8;
            *(uint8_t *)&g_14a95ded8 = v135 - 1;
            if (v135 == 1) {
                *(uint64_u *)&g_14a95ded0 = 0xffffffffffffffff;
                v136 = *(uint32_u *)&g_14a95deb8;
                for (;;) {
                    v137 = atomic_cas32((uint64_t)&g_14a95deb8, v136, v136 & 0xfeffffff);
                    v138 = v136 == v137;
                    v139 = v138 ? (uint64_t)v136 : (uint64_t)v137;
                    if (v136 != v137) {
                        v136 = v139;
                    } else {
                        break;
                    }
                }
                if ((v139 & 0xff0000) == 0) {
                    if ((v139 & 0xff00) != 0) {
                        v140 = *(uint32_u *)&g_14a95deb8;
                        for (;;) {
                            v141 = atomic_cas32((uint64_t)&g_14a95deb8, v140, v140 & 0xffff00ff);
                            v142 = v140 == v141;
                            v143 = v142 ? (uint64_t)v140 : (uint64_t)v141;
                            if (v140 != v141) {
                                v140 = v143;
                            } else {
                                break;
                            }
                        }
                        v144 = (v143 >> 8) & 0xff;
                        if (v144 != 0) {
                            v145 = *(uint64_u *)&g_14a95dec0;
                            v146 = (uint64_t)v144 << 32;
                            *(uint64_u *)local_188 = v145;
                            for (;;) {
                                if (v145 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec0, v144, local_188) != 0) break;
                                    v145 = *(uint64_u *)local_188;
                                } else {
                                    v147 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v145, v145 + v146);
                                    v148 = v145 == v147;
                                    v145 = v148 ? v145 : v147;
                                    if (*(uint64_u *)local_188 == (uint64_t)v145) break;
                                    *(uint64_u *)local_188 = v145;
                                }
                            }
                        }
                    }
                } else {
                    v149 = v139 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v149 & 0xff0000) == 0) break;
                        v150 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v149, (uint32_t)(v149 - 0x10000));
                        v151 = (uint32_t)v149 == v150;
                        v152 = v151 ? (uint64_t)(uint32_t)v149 : (uint64_t)v150;
                        v153 = (uint32_t)v149 != v150;
                        if (v153) {
                            v149 = v152;
                        } else {
                            v154 = *(uint64_u *)&g_14a95dec8;
                            for (;;) {
                                *(uint64_u *)local_188 = v154;
                                for (;;) {
                                    if (v154 > -1) {
                                        v155 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v154, (uint64_t)(v154 + 4294967296));
                                        v156 = v154 == v155;
                                        v154 = v156 ? v154 : v155;
                                        if (*(uint64_u *)local_188 == (uint64_t)v154) goto break_b217;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_188) != 0) goto break_b217;
                                    v154 = *(uint64_u *)local_188;
                                }
                            }
                        }
                    break_b217:
                        if (!v153) break;
                    }
                }
            }
        }
        if (v111 != NULL) {
            *(uint128_t *)local_1a8 = 0;
            sub_141297be0(v111, ((uint64_t)(local_1a8)));
            ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(v111);
        }
        v157 = *(uint32_u *)&local_50[8];
        *(uint64_u *)&local_78[16] = (uint64_t)v157 * 208;
        if (__builtin_expect(!!(v157 != 0), 1)) {
            v158 = ((struct s_14098d540_57 *)(*(ptr_u *)&local_78[8]));
            v159 = ((char *)((void *)v158)) + *(uint64_u *)&local_78[16];
            do {
                sub_140ae7450(v158);
                v160 = a4->f0x0_8;
                *(uint8_t *)local_188 = v160;
                *(uint32_u *)&local_188[4] = a4->f0x4_32;
                *(uint32_u *)&local_188[8] = a4->f0x8_32;
                if (v160 == 2 && v158->f0xb1_8 == 0) {
                    *(uint8_t *)local_188 = 3;
                }
                v161 = v158->f0xa0_32;
                v162 = (struct s_14098d540_59 *)v158->f0xa8_64;
                v163 = v161 >> 16;
                v164 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v161 << 4);
                if (*(uint16_u *)(v164 + 8) != (uint16_t)(v161 >> 16)) {
                    v165 = 0;
                } else {
                    v165 = *(uint64_u *)v164;
                }
                VCALL(v162, 110)(v162, v165, local_188, v163);
                v166 = ((struct s_14002eb40_47 *)(*(ptr_u *)(v158->f0xa8_64 + 56)));
                if (v166 == NULL) goto continue_b133;
                v167 = v166->f0xa8_64 + 83;
                *(uint8_t *)v167 = *(uint8_t *)v167 & 0xf7;
                v168 = (struct s_14098d540_61 *)v166->f0xa8_64;
                v169 = v168->f0x28_8;
                v168->f0x28_8 = v169 - 1;
                if (v169 != 1) goto continue_b133;
                v168->f0x20_64 = 0xffffffffffffffff;
                v170 = v168->f0x8_32;
                for (;;) {
                    v171 = atomic_cas32((uint64_t)&v168->f0x8_32, v170, v170 & 0xfeffffff);
                    v172 = v170 == v171;
                    v173 = v172 ? (uint64_t)v170 : (uint64_t)v171;
                    if (v170 != v171) {
                        v170 = v173;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!((v173 & 0xff0000) == 0), 0)) {
                    if ((v173 & 0xff00) == 0) goto continue_b133;
                    v174 = v168->f0x8_32;
                    for (;;) {
                        v175 = atomic_cas32((uint64_t)&v168->f0x8_32, v174, v174 & 0xffff00ff);
                        v176 = v174 == v175;
                        v177 = v176 ? (uint64_t)v174 : (uint64_t)v175;
                        if (v174 != v175) {
                            v174 = v177;
                        } else {
                            break;
                        }
                    }
                    v178 = (v177 >> 8) & 0xff;
                    if (v178 == 0) goto continue_b133;
                    v179 = v168->f0x10_64;
                    v180 = (uint64_t)v178 << 32;
                    *(uint64_u *)local_50 = v179;
                    for (;;) {
                        if (v179 < 0) {
                            if ((uint8_t)sub_1400062d0(((char *)((void *)v168)) + 16, v178, local_50) != 0) break;
                            v179 = *(uint64_u *)local_50;
                        } else {
                            v181 = atomic_cas64((uint64_t)&v168->f0x10_64, (uint64_t)v179, v179 + v180);
                            v182 = v179 == v181;
                            v179 = v182 ? v179 : v181;
                            if (*(uint64_u *)local_50 == (uint64_t)v179) break;
                            *(uint64_u *)local_50 = v179;
                        }
                    }
                } else {
                    v183 = v173 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v183 & 0xff0000) == 0) break;
                        v184 = atomic_cas32((uint64_t)&v168->f0x8_32, (uint32_t)v183, (uint32_t)(v183 - 0x10000));
                        v185 = (uint32_t)v183 == v184;
                        v186 = v185 ? (uint64_t)(uint32_t)v183 : (uint64_t)v184;
                        v187 = (uint32_t)v183 != v184;
                        if (__builtin_expect(!!(v187), 0)) {
                            v183 = v186;
                        } else {
                            v188 = v168->f0x18_64;
                            for (;;) {
                                *(uint64_u *)local_50 = v188;
                                for (;;) {
                                    if (__builtin_expect(!!(v188 > -1), 1)) {
                                        v189 = atomic_cas64((uint64_t)&v168->f0x18_64, (uint64_t)v188, (uint64_t)(v188 + 4294967296));
                                        v190 = v188 == v189;
                                        v188 = v190 ? v188 : v189;
                                        if (*(uint64_u *)local_50 == (uint64_t)v188) goto break_b149;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v168)) + 24, 1, local_50) != 0) goto break_b149;
                                    v188 = *(uint64_u *)local_50;
                                }
                            }
                        }
                    break_b149:
                        if (!v187) break;
                    }
                }
            continue_b133:
                v158 = ((struct s_14098d540_57 *)(((char *)((void *)v158)) + 208));
            } while (v158 != v159);
        }
        if ((*(uint8_t *)&local_a8[24] & (*(uint32_u *)local_298 != -1)) != 0) {
            v191 = *(ptr_u *)&local_78[32];
            VCALL(v191, 20)(v191, local_298);
        }
        v192 = ((struct s_14098d540_62 *)(*(ptr_u *)local_78));
        if (v192 == NULL) {
            v193 = ((struct s_14098d540_64 *)(*(ptr_u *)local_88));
            if (v193 != NULL) {
                v194 = v193->f0xa8_64 + 83;
                *(uint8_t *)v194 = *(uint8_t *)v194 & 0xf7;
                v195 = (struct s_14098d540_65 *)v193->f0xa8_64;
                v196 = v195->f0x28_8;
                v195->f0x28_8 = v196 - 1;
                if (v196 == 1) {
                    v195->f0x20_64 = 0xffffffffffffffff;
                    v197 = v195->f0x8_32;
                    for (;;) {
                        v198 = atomic_cas32((uint64_t)&v195->f0x8_32, v197, v197 & 0xfeffffff);
                        v199 = v197 == v198;
                        v200 = v199 ? (uint64_t)v197 : (uint64_t)v198;
                        if (v197 != v198) {
                            v197 = v200;
                        } else {
                            break;
                        }
                    }
                    if ((v200 & 0xff0000) == 0) {
                        if ((v200 & 0xff00) != 0) {
                            v201 = v195->f0x8_32;
                            for (;;) {
                                v202 = atomic_cas32((uint64_t)&v195->f0x8_32, v201, v201 & 0xffff00ff);
                                v203 = v201 == v202;
                                v204 = v203 ? (uint64_t)v201 : (uint64_t)v202;
                                if (v201 != v202) {
                                    v201 = v204;
                                } else {
                                    break;
                                }
                            }
                            v205 = (v204 >> 8) & 0xff;
                            if (v205 != 0) {
                                v206 = v195->f0x10_64;
                                v207 = (uint64_t)v205 << 32;
                                *(uint64_u *)local_188 = v206;
                                for (;;) {
                                    if (v206 < 0) {
                                        if ((uint8_t)sub_1400062d0(((char *)((void *)v195)) + 16, v205, local_188) != 0) break;
                                        v206 = *(uint64_u *)local_188;
                                    } else {
                                        v208 = atomic_cas64((uint64_t)&v195->f0x10_64, (uint64_t)v206, v206 + v207);
                                        v209 = v206 == v208;
                                        v206 = v209 ? v206 : v208;
                                        if (*(uint64_u *)local_188 == (uint64_t)v206) break;
                                        *(uint64_u *)local_188 = v206;
                                    }
                                }
                            }
                        }
                    } else {
                        v210 = v200 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v210 & 0xff0000) == 0) break;
                            v211 = atomic_cas32((uint64_t)&v195->f0x8_32, (uint32_t)v210, (uint32_t)(v210 - 0x10000));
                            v212 = (uint32_t)v210 == v211;
                            v213 = v212 ? (uint64_t)(uint32_t)v210 : (uint64_t)v211;
                            v214 = (uint32_t)v210 != v211;
                            if (v214) {
                                v210 = v213;
                            } else {
                                v215 = v195->f0x18_64;
                                for (;;) {
                                    *(uint64_u *)local_188 = v215;
                                    for (;;) {
                                        if (v215 > -1) {
                                            v216 = atomic_cas64((uint64_t)&v195->f0x18_64, (uint64_t)v215, (uint64_t)(v215 + 4294967296));
                                            v217 = v215 == v216;
                                            v215 = v217 ? v215 : v216;
                                            if (*(uint64_u *)local_188 == (uint64_t)v215) goto break_b249;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(((char *)((void *)v195)) + 24, 1, local_188) != 0) goto break_b249;
                                        v215 = *(uint64_u *)local_188;
                                    }
                                }
                            }
                        break_b249:
                            if (!v214) break;
                        }
                    }
                }
            }
        } else {
            v218 = v192->f0xa8_64 + 83;
            *(uint8_t *)v218 = *(uint8_t *)v218 & 0xf7;
            v219 = (struct s_14098d540_63 *)v192->f0xa8_64;
            v220 = v219->f0x28_8;
            v219->f0x28_8 = v220 - 1;
            if (v220 == 1) {
                v219->f0x20_64 = 0xffffffffffffffff;
                v221 = v219->f0x8_32;
                for (;;) {
                    v222 = atomic_cas32((uint64_t)&v219->f0x8_32, v221, v221 & 0xfeffffff);
                    v223 = v221 == v222;
                    v224 = v223 ? (uint64_t)v221 : (uint64_t)v222;
                    if (v221 != v222) {
                        v221 = v224;
                    } else {
                        break;
                    }
                }
                if ((v224 & 0xff0000) == 0) {
                    if ((v224 & 0xff00) != 0) {
                        v225 = v219->f0x8_32;
                        for (;;) {
                            v226 = atomic_cas32((uint64_t)&v219->f0x8_32, v225, v225 & 0xffff00ff);
                            v227 = v225 == v226;
                            v228 = v227 ? (uint64_t)v225 : (uint64_t)v226;
                            if (v225 != v226) {
                                v225 = v228;
                            } else {
                                break;
                            }
                        }
                        v229 = (v228 >> 8) & 0xff;
                        if (v229 != 0) {
                            v230 = v219->f0x10_64;
                            v231 = (uint64_t)v229 << 32;
                            *(uint64_u *)local_188 = v230;
                            for (;;) {
                                if (v230 < 0) {
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v219)) + 16, v229, local_188) != 0) break;
                                    v230 = *(uint64_u *)local_188;
                                } else {
                                    v232 = atomic_cas64((uint64_t)&v219->f0x10_64, (uint64_t)v230, v230 + v231);
                                    v233 = v230 == v232;
                                    v230 = v233 ? v230 : v232;
                                    if (*(uint64_u *)local_188 == (uint64_t)v230) break;
                                    *(uint64_u *)local_188 = v230;
                                }
                            }
                        }
                    }
                } else {
                    v234 = v224 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v234 & 0xff0000) == 0) break;
                        v235 = atomic_cas32((uint64_t)&v219->f0x8_32, (uint32_t)v234, (uint32_t)(v234 - 0x10000));
                        v236 = (uint32_t)v234 == v235;
                        v237 = v236 ? (uint64_t)(uint32_t)v234 : (uint64_t)v235;
                        v238 = (uint32_t)v234 != v235;
                        if (v238) {
                            v234 = v237;
                        } else {
                            v239 = v219->f0x18_64;
                            for (;;) {
                                *(uint64_u *)local_188 = v239;
                                for (;;) {
                                    if (v239 > -1) {
                                        v240 = atomic_cas64((uint64_t)&v219->f0x18_64, (uint64_t)v239, (uint64_t)(v239 + 4294967296));
                                        v241 = v239 == v240;
                                        v239 = v241 ? v239 : v240;
                                        if (*(uint64_u *)local_188 == (uint64_t)v239) goto break_b179;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v219)) + 24, 1, local_188) != 0) goto break_b179;
                                    v239 = *(uint64_u *)local_188;
                                }
                            }
                        }
                    break_b179:
                        if (!v238) break;
                    }
                }
            }
        }
        v9 = *(uint32_u *)&local_a8[20];
        v10 = *(uint64_u *)&local_1a8[24];
        v242 = *(ptr_u *)&local_78[8];
        v243 = *(uint64_u *)&local_78[16];
        if (*(uint32_u *)&local_50[8] != 0) {
            v244 = 0;
            do {
                v245 = a4->f0x0_8;
                *(uint8_t *)local_188 = v245;
                *(uint32_u *)&local_188[4] = a4->f0x4_32;
                *(uint32_u *)&local_188[8] = a4->f0x8_32;
                if (v245 == 2 && *(uint8_t *)(((char *)(v242)) + v244 + 177) == 0) {
                    *(uint8_t *)local_188 = 3;
                }
                v246 = ((char *)(v242)) + v244;
                v247 = *(uint32_u *)(((char *)(v246)) + 160);
                v248 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v247 << 4);
                if (*(uint16_u *)(v248 + 8) != (uint16_t)(v247 >> 16)) {
                    v249 = 0;
                } else {
                    v249 = *(uint64_u *)v248;
                }
                v250 = *(ptr_u *)(((char *)(v246)) + 168);
                VCALL(v250, 111)(v250, v249, local_188);
                v244 = v244 + 208;
            } while (v243 != v244);
        }
    }
    v251 = *(ptr_u *)&local_188[216];
    v252 = *(ptr_u *)&local_188[208];
    *(uint16_u *)v251 = *(uint16_u *)v251 - 1;
    *(uint16_u *)v252 = *(uint16_u *)v252 - 1;
    if ((uint8_t)v9 != 0) {
        v253 = *(uint16_u *)v10;
        *(uint16_u *)v10 = v253 - 1;
        if (v253 == 1) {
            v254 = *(uint64_u *)(*(uint64_u *)&local_78[24] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v255 = ((struct s_14098d540_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v255->f0x1440_8 = 1;
                v256 = sub_1400063f0();
                v255->f0x1438_64 = v256;
            } else {
                v256 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v256 != v254) {
                sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_78[24])));
            }
        }
    }
    if (*(uint64_u *)local_a8 != 0) {
        sub_14098cf70(local_a8);
    }
    return;
}

void class_1463033a0::vf4()
{
    uint64_t v1;

    v1 = sub_145449c70(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    sub_140992860(((struct s_140992860_0 *)(this)), (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1)));
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void class_146543930::vf4()
{
    struct s_14098eba0_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    v1 = (struct s_14098eba0_32 *)sub_1409f0940(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = ((char *)((void *)this)) + 48;
    v1->f0x0_32 = (uint32_t)sub_144ec34a0(v2, 2);
    v3 = sub_144ec34a0(v2, 1);
    v1->f0x0_64 = (v1->f0x0_64 & 0x800fffffffffffff) | ((uint64_t)((uint32_t)v3 & 0x7ff) << 52);
    v4 = sub_144ec34a0(v2, 0);
    v5 = (v1->f0x0_64 & 0xfff00000ffffffff) | ((uint64_t)((uint32_t)v4 & 0xfffff) << 32);
    v1->f0x0_64 = (v5 & 0x7fffffffffffffff) | ((uint64_t)this->f0x18_32 << 63);
    v1->f0x0_64 = v5;
    v1->f0x8_64 = (v1->f0x8_64 & 0xfffffffffffffffe) | ((this->f0x18_32 >> 1) & 1);
    v6 = sub_144ec34a0(v2, 6);
    v1->f0x10_64 = (uint32_t)v6 | (sub_144ec34a0(v2, 7) << 32);
    ((void (*)(FD_ANYARGS))sub_14098ec90)(this, 7);
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void sub_14098ec90(struct s_14098ec90_0 *a1)
{
    struct class_146629a40 *v1, *v2;

    v1 = (struct class_146629a40 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf3(v1);
        v2 = (struct class_146629a40 *)a1->f0x28_64;
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
        a1->f0x28_64 = 0;
    }
    return;
}

int32_t class_146629a40::vf3()
{
    if (__builtin_expect(!!((uint8_t)sub_144f862f0() != 0), 0)) {
        this->vt->vf4(this, 0);
    }
    if (this->vt->vf39(this)   != 0) {
        sub_1452cd7d0(((struct class_1465fb480 *)(this)), 0, 0xffffffff, -1.0f);
        sub_1452cd7d0(((struct class_1465fb480 *)(this)), 1, 0xffffffff, -1.0f);
    }
    return ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->vf3();
}

int32_t class_1465fb190::vf3()
{
    void *v1, *v2;

    v1 = (void *)sub_144dd9c70(((struct class_146629d10 *)(this->vt->vf44__purecall(this))), 0x2d898a9);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140a9f920(v1);
    }
    v2 = (void *)this->vt->vf45__purecall(this);
    if (v2 != NULL) {
        VCALL(v2, 5)(v2);
    }
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}

void class_146629d10::vf5()
{
    if (this->f0x110_64 != 0) {
        ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->vf5();
        if (__builtin_expect(!!((int32_t)this->f0x130_32 > 0), 0)) {
            sub_144862020(((struct class_146629a40 *)(this->f0x110_64)), this->f0x12c_32);
        }
        this->f0x110_64 = 0;
    }
    return;
}

struct class_1465aaf00 *class_1465aaf00::deleting_dtor(uint32_t a2)
{
    struct s_14098ee00_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fc4d8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_14098eee0(struct class_146307400 *a1)
{
    ((struct class_146307400 *)(a1))->ctor(); return;
}

void class_146307400::ctor()
{
    void *v1;

    this->vt = ((struct class_146307400_vtbl *)((void *)&g_146307400));
    this->f0x14_32 = 0;
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!((uint64_t)this + 32 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 4;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void class_1465a95e0::vf5()
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)(this->f0x118_64 + 176) + 156));
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        sub_140ac7480(v2, 0x7a5b45cb, ((uint64_t)(sub_1441243f0)), this, ((uint64_t)(&local_9)));
    }
    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->vf5(); return;
}

void class_146377600::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_14121bf70(this);
    sub_14121bb50(this, 0, 0, 0); return;
}

void sub_14098efe0(uint32_t a1, uint8_t a2)
{
    struct s_14098efe0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14098efe0_32 *)sub_144e59150(a1);
    if (v1->f0x28_16 == 0xffff || (v1->f0x10_8 & 2) != 0) {
        return;
    }
    v2 = ((uint64_t)(sub_140bb8540(a1)));
    sub_140991f20(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14ab72e08)), ((void *)(v2 + 40)), a2); return;
}

int8_t class_146377e70::vf4()
{
    uint64_t v1, v2, v9;
    uint32_t v3, v5;
    struct s_14098f030_32 *v4;
    struct s_14205af00_0 *v6;
    struct s_14098f030_33 *v7;
    struct s_1418bb740_0 *v8;

    v1 = this->f0x8_64;
    this->f0x8_64 = v1 | 1;
    this->f0xdb1_8 = 1;
    v2 = (v1 & 0xfffffffffffffff0) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14098f030_32 *)sub_144e591d0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_140fd8d40(v4->f0x8_64);
        v5 = *(uint32_u *)v2;
    }
    v6 = (struct s_14205af00_0 *)sub_1406663a0(v5);
    if (v6 != NULL) {
        sub_14205af00(v6);
        v5 = *(uint32_u *)v2;
    }
    v7 = (struct s_14098f030_33 *)sub_140bb8540(v5);
    if ((uint8_t)sub_145449c70(v5) != 0) {
        v8 = (struct s_1418bb740_0 *)sub_144fdf400(*(uint32_u *)v2);
        if (v8 != NULL) {
            sub_1418bb740(v8);
        }
    }
    ((struct class_1465a8df0 *)(this))->sub_14098cc90();
    v9 = sub_145449c70(*(uint32_u *)v2);
    if ((uint8_t)v9 != 0) {
        v7->f0x10_8 = v7->f0x10_8 | 1;
    }
    return v9;
}

uint64_t class_146535420::vf4()
{
    uint64_t v1, v3;
    struct s_14098f0f0_32 *v2;

    v1 = this->f0x8_64;
    v2 = (struct s_14098f0f0_32 *)this->f0xd8_64;
    v3 = v1 | 1;
    this->f0x8_64 = v3;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return v3;
    }
    if (((uint64_t)(sub_1404e2c40(v2->f0x30_32))) == (v1 & 0xfffffffffffffff0)) {
        sub_1418e9060(v2);
    }
    return sub_1418e91f0(this);
}

void class_14651f4c0::vf4()
{
    sub_14098fa30(this);
    sub_140999230(this);
    sub_140999850(this, 0, 0.0);
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

uint64_t sub_14098f180(struct s_1455ba040_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3, v4;
    uint8_t local_50[24];

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint8_t *)v1;
    *(ptr_u *)&local_50[8] = a4;
    *(uint64_u *)&local_50[16] = a3;
    *(uint32_u *)local_50 = a2;
    *(uint8_t *)&local_50[4] = v3 << 3;
    *(uint8_t *)&local_50[5] = v4;
    return sub_1455ba040(a1, ((struct s_1400f25f0_32 *)(local_50)));
}

int8_t class_146303670::vf4()
{
    uint64_t v1, v4;
    struct s_14098f230_32 *v2;
    struct s_14098f230_33 *v3;

    v1 = this->f0x8_64;
    v2 = (struct s_14098f230_32 *)this->f0x18_64;
    this->f0x8_64 = v1 | 1;
    if (v2 != NULL) {
        if (v2->f0x130_64 == (v1 & 0xfffffffffffffff0)) {
            sub_140d2fb70(this, 0);
            sub_14144f960(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v2);
            sub_142eca920(v2, 0);
        } else {
            VCALL(v2, 1)(v2);
            sub_140d2fb70(this, 0);
            sub_14144f960(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v2);
        }
    }
    v3 = (struct s_14098f230_33 *)this->f0x20_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 1)(v3);
        if ((uint8_t)sub_140b7cb70((uint32_t)v4) == 0) {
            sub_14144f960(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), ((struct class_146393b60 *)(this->f0x20_64)));
        }
        this->f0x20_64 = 0;
    }
    sub_1411226b0(this, 1, 1);
    return sub_141122800(((struct s_140d303a0_33 *)(this)), 1, 1);
}

int32_t class_1465aa730::vf30()
{
    struct s_1409519a0_0 *v1;
    uint8_t v2;

    sub_14098f430(((struct class_14631d910 *)(((char *)((void *)this)) + 104)));
    sub_14098f3b0(((struct s_140322280_0 *)(((char *)((void *)this)) + 392)));
    sub_1408925f0(((char *)((void *)this)) + 584);
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 576)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    this->f0x250_64 = 0;
    this->f0x288_32 = 0;
    this->f0x258_32 = 0;
    this->f0x290_32 = 0;
    this->f0x280_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b1_8 = this->f0x2b1_8 & 0xfe;
    this->f0x2b4_8 = this->f0x2b4_8 & 0xf1;
    v2 = this->f0x2b0_8 & 1;
    this->f0x2b0_8 = v2;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144128a20(this);
        this->f0x2b0_8 = this->f0x2b0_8 & 0xfe;
    }
    return 0;
}

void sub_14098f3b0(struct s_14098f3b0_0 *a1)
{
    struct s_140d87a10_0 *v1;
    struct s_140d87a10_0 *v2;

    v1 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x0_64)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140d87a10(v1, 0);
    }
    v2 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140d87a10(v2, 0);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0xbf80000000000000;
    a1->f0x30_32 = 0;
    a1->f0x34_32 = f32_to_i64_trunc(*(float_u *)(g_147bd1320 + ((uint64_t)*(uint8_t *)&g_147bd132c << 2)));
    a1->f0x40_16 = 257;
    return;
}

uint64_t sub_14098f430(struct s_14098f430_0 *a1)
{
    sub_14098f560(a1, 8);
    VCALL(a1, 16)(a1);
    a1->f0x40_64 = 0;
    a1->f0x48_16 = 0;
    a1->f0x98_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    a1->f0x4a_8 = a1->f0x4a_8 & 0xb0;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = 0;
    return 0xffffffff00000000;
}

struct s_1400016d0_33 *class_14631d910::vf16()
{
    struct s_145213ad0_0 *v1;

    sub_14098f4e0(((struct s_140300e40_0 *)(((char *)((void *)this)) + 160)));
    v1 = (struct s_145213ad0_0 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_1400016d0_33 *)(sub_14098f600(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), v1, 8)));
}

void sub_14098f4e0(struct s_14098f4e0_0 *a1)
{
    struct s_140995a30_0 *v1;

    a1->f0x18_64 = 0;
    v1 = (struct s_140995a30_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140995a30(v1);
        a1->f0x20_64 = 0;
    }
    a1->f0x28_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0xffffffff00000000;
    a1->f0x10_64 = 0xffffffffffffffff;
    a1->f0x60_64 = 0;
    *(uint64_u *)a1 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffffffffffff;
    a1->f0x68_32 = 0;
    a1->f0x78_8 = 0;
    a1->f0x79_8 = a1->f0x79_8 & 0xfc;
    a1->f0x6c_64 = 0xffffffffffffffff;
    return;
}

void sub_14098f560(struct s_14098f560_0 *a1, uint32_t a2)
{
    int16_t v1;
    uint64_t v2, v3;
    uint8_t local_1048[48];
    uint8_t local_1018[4096];

    __chkstk();
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8550)));
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1048)), 0xf0a244ef, ((uint64_t)(local_1018)), 4096);
    v1 = a1->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 - 1;
        for (;;) {
            sub_1409a11b0(((struct s_1403222f0_0 *)(*(uint64_u *)(a1->f0x10_64 + (v2 << 3)))), a2);
            sub_1408dda90(a1, (uint32_t)v2);
            v3 = v2 - 1;
            if (v2 + 1 < 2) break;
            v2 = v3;
        }
    }
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1048)));
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8550)));
    return;
}

uint64_t sub_14098f600(struct s_14098f600_0 *a1, void *a2, uint32_t a3)
{
    int64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8290)));
    if ((int32_t)a1->f0xb78_32 >= 1) {
        v1 = 0;
        do {
            sub_14098f670(((struct s_140188290_32 *)(*(uint64_u *)(((char *)((void *)a1)) + (v1 << 3) + 2648))), ((uint64_t)(a2)), a3);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0xb78_32);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8290)))));
}

void sub_14098f670(struct s_14098f670_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    int32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140521c90(a1, ((void *)(a2)), 1) == 0), 1)) {
        return;
    }
    v1 = ((uint64_t)(sub_1416cf710(a1)));
    v2 = a1->f0x19c_32;
    if (((v2 > 4) & (v1 != a2)) != 1) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_1450e54a0((uint32_t)v2, a1->f0x218_8, 0);
    }
    sub_141cf05d0(a1, v3, 0, a3); return;
}

void class_14651e270::vf4()
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    this->f0x8_8 = this->f0x8_8 | 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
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
    sub_14098f790(((struct s_1402112f0_0 *)(((char *)((void *)this)) + 16)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}

void sub_14098f790(struct s_14098f790_0 *a1)
{
    struct s_14098f790_32 *v1;
    uint16_t v2;
    uint64_t v3;

    sub_14098f880(a1);
    sub_14098f860(((struct s_14098f860_0 *)(a1)));
    a1->f0x588_8 = 1;
    sub_14099a250(a1, 0);
    sub_14098f910(a1);
    sub_14098f850(a1);
    sub_1409930d0(a1);
    if (__builtin_expect(!!(a1->f0x2b0_64 != 0), 0)) {
        v1 = (struct s_14098f790_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 664)));
        if (v1 != NULL) {
            v2 = a1->f0x2a8_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x2a0_64 + (v3 << 2)), a1->f0x2b0_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x2a8_16 = 0;
    a1->f0x2b8_64 = 0;
    return;
}

void sub_14098f850(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 1452) = 0;
    return;
}

uint64_t sub_14098f860(struct s_14098f860_0 *a1)
{
    return VCALL(&a1->f0x5e0_64, 2)(((char *)((void *)a1)) + 1504);
}

void sub_14098f880(struct s_14098f880_0 *a1)
{
    struct s_1409924a0_0 *v1;

    v1 = (struct s_1409924a0_0 *)sub_14532e230(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((*(uint8_t *)(sub_144e59150(*(uint32_u *)(a1->f0x58_64 + 156)) + 16) & 4) == 0) {
            sub_1409924a0(v1, 1); return;
        }
    }
    return;
}

uint64_t sub_14098f8c0(struct s_14098f8c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 64;
        v3 = (uint64_t)v1 * 1840;
        for (;;) {
            v4 = VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 1840;
            v5 = v3 - 1840;
            if (v3 == 1840) break;
            v3 = v5;
        }
    } else {
        v4 = v1;
    }
    a1->f0x30_64 = 6;
    return v4;
}

void sub_14098f910(struct s_14098f910_0 *a1)
{
    struct s_14098f910_32 *v1, *v11;
    uint64_t v2, v10;
    struct s_14098f910_34 *v3;
    uint32_t v4, v5, v7, v12;
    struct s_14098f910_35 *v6;
    uint8_t v8, v9;

    v1 = (struct s_14098f910_32 *)a1->f0x110_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a1->f0x58_64 + 156;
        v3 = (struct s_14098f910_34 *)sub_140c5ad30(*(uint32_u *)v2, a1->f0x57c_32);
        if (v3 != NULL) {
            v4 = a1->f0x580_32;
            v5 = *(uint32_u *)&g_14abbef40;
            v3->f0x68_32 = v5;
            v3->f0x6c_32 = v5;
            v3->f0x64_32 = v4;
        }
        a1->f0x57c_64 = 0xffffffff;
        v6 = (struct s_14098f910_35 *)sub_144f200a0(v1->f0x68_32);
        if (v6 != NULL) {
            v6 = (struct s_14098f910_35 *)sub_144e238f0(v6->f0x9c_32);
            if ((uint8_t)(uint64_t)v6 != 0) {
                v7 = *(uint32_u *)&g_14abbef40;
                a1->f0x360_32 = v7;
                v6 = (struct s_14098f910_35 *)(uint64_t)v7;
            }
        }
        v8 = a1->f0x588_8;
        if (v8 != 0) {
            v9 = 1;
        } else {
            v10 = sub_14506d5a0(*(uint32_u *)v2);
            v9 = (uint8_t)v10 ^ 1;
        }
        a1->f0x588_8 = v9;
        sub_14099eae0(v1, 0);
        v11 = (struct s_14098f910_32 *)a1->f0x110_64;
        if (v11 != NULL) {
            sub_145436b30(((struct s_145436b30_0 *)(v11)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 80);
        }
        a1->f0x588_8 = v8;
    }
    a1->f0x110_64 = 0;
    a1->f0x540_32 = 0;
    v12 = a1->f0x5a0_32;
    if (__builtin_expect(!!((v12 >> 10) & 1), 0)) {
        a1->f0x5a0_16 = v12 & 0xfbff;
    }
    return;
}

void sub_14098fa30(struct s_14098fa30_0 *a1)
{
    void *v1;

    if ((int32_t)a1->f0x18_32 >= 0) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if ((uint8_t)sub_140999dd0(((struct s_14098c0e0_32 *)(*(uint64_u *)&g_149977310)), ((struct s_140001440_32 *)(v1))) != 0) {
            sub_14099c190(a1, ((struct s_1400016d0_33 *)(v1))); return;
        }
    }
    return;
}

void class_146535370::vf4()
{
    struct class_146535370 *self = this;
    uint64_t v1, v6, v13, v18, v20, v22;
    struct s_14098fa80_32 *v2, *v7, *v12;
    void *v3, *v4;
    uint8_t v5, v9;
    struct s_14055e210_0 *v8;
    struct s_145560970_0 *v10;
    struct class_146535930 *v11;
    struct s_14098fa80_33 *v14;
    uint32_t v15, v16, v17, v19, v21;
    bool v23;
    uint8_t local_84[4];
    uint8_t local_80[16];
    uint8_t local_70[32];
    uint8_t local_50[40];

    v1 = self->f0x8_64;
    v2 = (struct s_14098fa80_32 *)self->f0x18_64;
    self->f0x8_64 = v1 | 1;
    if (v2 != NULL) {
        v3 = (void *)(v1 & 0xfffffffffffffff0);
        v4 = ((char *)(v3)) + 48;
        if (*(uint8_t *)v4 == 2) {
            sub_144fefc30(((char *)((void *)self)) + 40);
            v2 = (struct s_14098fa80_32 *)self->f0x18_64;
        }
        v5 = v2->f0x154_8;
        v2->f0x154_8 = v5 | 0x10;
        v6 = self->f0x20_64;
        if (v6 != 0 && (*(uint8_t *)v4 != 2 || (*(uint32_u *)(((char *)(v3)) + 180) & 0x3e) != 24)) {
            if (v2->f0x170_64 == 0) {
                v7 = v2;
            } else {
                v8 = (struct s_14055e210_0 *)v2->f0x48_64;
                if (((v8 == NULL) | ((v5 & 1) == 0)) != 0) {
                    v7 = v2;
                } else {
                    sub_14055e210(v8);
                    v2->f0x48_64 = 0;
                    v2->f0x154_8 = v2->f0x154_8 & 0xfe;
                    v7 = (struct s_14098fa80_32 *)self->f0x18_64;
                }
            }
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v3)) + 56) == (uint64_t)v7), 0)) {
                ((struct class_1461b0c70 *)((struct class_1461b0c70 *)v3))->vf5();
            }
            *(uint128_u *)&self->f0x18_64 = 0;
            if (v2->f0x170_64 != 0 && v2->f0x10_32 != 0) {
                sub_1454352a0(v2);
            }
            v9 = *(uint8_t *)&g_1492a7f58;
            *(uint64_u *)local_50 = 0;
            *(uint32_u *)&local_50[24] = 4;
            *(uint64_u *)&local_50[32] = 0;
            *(uint32_u *)&local_50[8] = 8;
            *(uint64_u *)&local_50[16] = 0x200000005;
            *(uint32_u *)&local_50[12] = v9 == 0 ? (uint32_t)0 : 0x36a8041f;
            v10 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(ptr_u *)local_80 = v2;
            *(uint64_u *)&local_80[8] = v6;
            *(ptr_u *)local_70 = local_80;
            *(ptr_u *)&local_70[8] = (void *)sub_143bde830;
            *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_70[24] = (void *)sub_140004380;
            sub_1400548c0(v10, local_84, ((struct s_1400548c0_2 *)(local_70)), ((struct s_1400548c0_3 *)(local_50)));
            return;
        }
        if (v2->f0x170_64 != 0) {
            VCALL(v2, 137)(v2, 0);
            v2 = (struct s_14098fa80_32 *)self->f0x18_64;
        }
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v3)) + 56) == (uint64_t)v2), 0)) {
            ((struct class_1461b0c70 *)((struct class_1461b0c70 *)v3))->vf5();
        }
    }
    v11 = (struct class_146535930 *)self->f0x20_64;
    if (v11 == NULL) {
        v12 = (struct s_14098fa80_32 *)self->f0x18_64;
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
    } else {
        v11->vt = ((struct class_146535930_vtbl *)((void *)&g_146535930));
        v11->f0x1c4_32 = 0;
        v13 = v11->f0x1c8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v11->f0x1c0_32 = 0;
        v11->f0x1c8_64 = 0;
        ((struct class_146208640 *)((struct class_146208640 *)v11))->dtor();
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab490));
        v15 = ((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32;
        v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        v17 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
        v18 = v14->f0x20_64;
        v19 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
        v20 = v17 & 0x1ffff;
        v21 = v17 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v14->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | v21;
            v22 = atomic_cas64((uint64_t)&v14->f0x20_64, v18, ((v18 & 0xffffffff00000000) | v20) + 0x100000000);
            v23 = v18 == v22;
            if (v18 != v22) {
                v18 = v23 ? v18 : v22;
            } else {
                break;
            }
        }
        if (v14->f0x18_64 != 0) {
            sub_140189080(v14, v11);
        }
        self->f0x20_64 = 0;
    }
    self->f0x18_64 = 0;
    return;
}

void class_14650f210::vf4()
{
    uint64_t v1, v3;
    void *v2;
    struct s_14098fd60_32 *v4;

    v1 = this->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = v1 | 1;
    this->f0x8_64 = v3;
    if ((*(uint8_t *)(((char *)(v2)) + 55) & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e9b250(((struct s_1400016d0_33 *)(v2))) == 0) {
        v4 = (struct s_14098fd60_32 *)sub_145265ed0(v3);
        if (v4 != NULL) {
            sub_140992e50(v4, 1);
            if ((uint8_t)sub_140b85020(v4->f0x70_8) == 0) {
                sub_14546e170(((struct s_140327f80_32 *)(VCALL(v2, 36)(v2))), 10); return;
            }
        }
    }
    return;
}

struct class_146629a40 *sub_14098fde0(struct class_146629a40 *a1, uint32_t a2)
{
    struct s_14098fde0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14098fec0(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a1);
    }
    return a1;
}

void sub_14098fec0(struct class_146629a40 *a1)
{
    ((struct class_146629a40 *)(a1))->dtor(); return;
}

void class_146629a40::dtor()
{
    struct class_146629a40 *self = this;
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    self->vt = ((struct class_146629a40_vtbl *)((void *)&g_146629a40));
    self->f0x1b0_64 = (uint64_t)&g_146629d10;
    v1 = (void *)self->f0x2d0_64;
    v2 = self->f0x2cc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)self->f0x2d0_64;
    }
    self->f0x2cc_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x2c8_32 = 0;
    self->f0x2d0_64 = 0;
    ((struct class_1461d2350 *)((struct class_1461d2350 *)&self->f0x1b0_64))->dtor();
    ((struct class_1465fb190 *)((struct class_1465fb190 *)self))->ctor_2(); return;
}

void class_1461d2350::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1461d2350_vtbl *)((void *)&g_1461d2350));
    this->f0x74_32 = 0;
    v1 = (void *)this->f0x78_64;
    if (__builtin_expect(!!((uint64_t)this + 128 != (uint64_t)v1 && v1 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x70_32 = 8;
    this->f0x78_64 = 0;
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1465fb190::ctor_2()
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_1465fb190_vtbl *)((void *)&g_1465fb190));
    sub_140990890(this);
    this->f0x114_32 = 0;
    v1 = this->f0x118_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    v2 = ((char *)((void *)this)) + 232;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)((uint64_t)this + 248)))->ctor_3();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v2))->dtor();
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

void class_1461ae0e0::ctor_3()
{
    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    this->sub_1409900c0(); return;
}

void class_1461ae0e0::sub_1409900c0()
{
    uint16_t v1, v2, v4;
    uint64_t v3;
    uint8_t local_28[9];

    if (this == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1965) != 0) {
        return;
    }
    sub_141a9b770(((struct s_140337170_32 *)(local_28)), ((struct s_14005a140_33 *)(&g_14764b4d8)), 1);
    v1 = *(uint16_u *)&g_149e68a18;
    v2 = v1;
    while (v2 != 0xffff) {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint16_u *)(g_149e5b5d8 + v3);
        this->sub_145561e60(((struct s_14005d3e0_41 *)(((char *)((void *)&g_149e5b5d0)) + v3)));
        v2 = v4;
    }
    this->sub_145561e60(((struct s_14005d3e0_41 *)(&g_149e689f8)));
    sub_1404fa330(((struct s_1400716e0_0 *)(&g_14764b4d8)), 0);
    if (*(uint8_t *)&local_28[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_28)));
    }
    return;
}

void class_1465fb480::dtor()
{
    int16_t v1, v6, v7;
    void *v2, *v3, *v11;
    uint64_t v4, v5, v8, v9, v10;

    this->vt = ((struct class_1465fb480_vtbl *)((void *)&g_1465fb480));
    if (__builtin_expect(!!(this->f0xd4_8 == 1), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e38508)));
        v1 = *(uint16_u *)&g_149d171c8;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_149d171c0;
            v3 = v2;
            v4 = (uint64_t)v1 << 3;
            do {
                if (*(uint64_u *)v3 != (uint64_t)this) goto continue_14099020c;
                v5 = (uint64_t)v3 - (uint64_t)v2;
                if ((uint32_t)(~v5 >> 3) == 0) break;
                v6 = v1 - 1;
                *(uint16_u *)&g_149d171c8 = v6;
                *(uint64_u *)(((char *)(v2)) + ((uint32_t)v5 & 0x7fff8)) = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 3));
                break;
            continue_14099020c:
                v3 = ((char *)(v3)) + 8;
                v4 = v4 - 8;
            } while (v4 != 0);
        }
        this->f0xd4_8 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e38508)));
    }
    if (__builtin_expect(!!(this->f0xd5_8 == 1), 0)) {
        sub_1452cd7d0(this, 6, 0xffffffff, -1.0f);
    }
    v7 = this->f0xe2_16;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = this->f0xd8_64;
        v9 = (uint64_t)((uint32_t)v7 << 2) * 9;
        v10 = 0;
        do {
            sub_1443d6320(((struct s_14003aff0_32 *)(v8 + v10)));
            v10 = v10 + 36;
        } while (v9 != v10);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v11 = ((char *)((void *)this)) + 184;
    this->vt = ((struct class_1465fb480_vtbl *)((void *)&g_1465fbf80));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v11))->dtor();
    ((struct class_146650250 *)((struct class_146650250 *)this))->dtor(); return;
}

void class_146650250::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7, v8, v9;
    struct s_1409902d0_32 *v4, *v5;

    this->vt = ((struct class_146650250_vtbl *)((void *)&g_146650250));
    this->vf3();
    this->f0x58_64 = 16;
    v1 = this->f0x48_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_1409902d0_32 *)(*(ptr_u *)(this->f0x40_64 + (v2 << 3))));
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                do {
                    v5 = (struct s_1409902d0_32 *)v4->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = this->f0x48_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = this->f0x40_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x40_64 = 0;
    this->f0x50_32 = 0;
    this->f0x48_32 = 0;
    this->f0x34_32 = 0;
    v7 = this->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v8 = this->f0x28_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v9 = this->f0x18_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

int32_t class_146650250::vf3()
{
    int32_t v1, v6, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v12, v14, v15;
    struct s_1409903d0_32 *v4;
    int64_t v9;
    uint32_t v10, v11, v13;
    struct s_1409903d0_33 *v16, *v17;
    uint8_t v18;
    uint64_t local_38;

    this->vt->vf28(this);
    this->sub_140990520();
    sub_1409909f0(this->f0xa8_32);
    v1 = this->f0x48_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)this->f0x40_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1409903d0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) {
                for (;;) {
                    v5 = (void *)v4->f0x8_64;
                    local_38 = 0xffffffff00000000;
                    sub_1409a0d60(((char *)(v5)) + 16, 5, &local_38);
                    VCALL(v5, 0)(v5, 1);
                    v6 = this->f0x48_32;
                    v4 = (struct s_1409903d0_32 *)v4->f0x10_64;
                    if (v4 == NULL) {
                        v7 = v3 + 1;
                        if (v7 < v6) {
                            v8 = (void *)this->f0x40_64;
                            v9 = (int64_t)v7 + 1;
                            for (;;) {
                                v4 = ((struct s_1409903d0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                                if (v4 != NULL) break;
                                if (v9 < v6) {
                                    v9 = v9 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v9 - 1;
                        }
                    }
                    if (__builtin_expect(!!(v4 == NULL), 1)) {
                        v10 = v6;
                        goto break_b1;
                    }
                }
            }
            v3 = v3 + 1;
            if (__builtin_expect(!!((uint32_t)v1 == v3), 1)) {
                v10 = v1;
                break;
            }
        }
    } else {
        v10 = v1;
    }
break_b1:
    v11 = this->f0x50_32;
    if (__builtin_expect(!!(((v11 != 0) & (v10 != 0)) == 1), 0)) {
        v12 = 0;
        v13 = v11;
        for (;;) {
            v14 = this->f0x40_64;
            v15 = v12 << 3;
            v16 = ((struct s_1409903d0_33 *)(*(ptr_u *)(v14 + v15)));
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                do {
                    v17 = (struct s_1409903d0_33 *)v16->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                    v13 = v13 - 1;
                    v16 = v17;
                } while (v16 != NULL);
                v14 = this->f0x40_64;
            }
            *(uint64_u *)(v14 + v15) = 0;
            v12 = v12 + 1;
            v18 = v12 < v10;
            if ((v18 & (v13 != 0)) == 0) {
                v10 = (v14 & 0xffffffffffffff00) | v18;
                break;
            }
        }
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 16;
    return v10;
}

void class_146650250::sub_140990520()
{
    uint16_t v1;

    v1 = this->f0xa2_16;
    if (v1 > -1) {
        sub_1406e1420((uint16_t)v1);
        this->f0xa2_16 = 0xffff;
    }
    return;
}

uint64_t sub_140990550(struct s_140990550_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    int32_t v3;

    v1 = a1->f0xa0_16;
    v2 = sub_140990610(a1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    v3 = *(uint32_u *)&g_149e38b28;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return VCALL(a1, 33)(a1);
    }
    v4 = ((int64_t)v3 << 3) + ((int64_t)v3 << 4);
    v5 = 0;
    for (;;) {
        v6 = v5 + (uint64_t)g_149e3853c;
        if (__builtin_expect(!!(*(uint16_u *)v6 == v1), 1)) {
            *(uint16_u *)v6 = 0xffff;
        }
        v5 = v5 + 24;
        if (v4 == v5) break;
    }
    return VCALL(a1, 33)(a1);
}

uint64_t class_1465fb190::vf33()
{
    uint64_t rdx;

    return sub_1409905d0(this, rdx);
}

uint64_t sub_1409905d0(struct class_1465fb190 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->vt->vf35(a1, 1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 1)(v1);
    }
    return a1->vt->vf36(a1, 1);
}

int32_t sub_140990610(struct s_140990610_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v9;
    uint8_t v2, v4;
    uint16_t v3, v7, v13, v23, v24, v25, v26;
    uint64_t v5, v11, v12, v14, v18, v20, v21, v22;
    void *v6, *v8, *v10, *v15, *v16, *v17, *v19;
    uint32_t local_4c;
    uint64_t local_48;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1964);
        if (v2 == 0) {
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14764b4d8)));
        }
        v3 = a1->f0xa0_16;
        v4 = v2 ^ 1;
        v1 = (rdi & 0xffffffffffffff00) | (uint8_t)(v3 != 0xffff);
        if (v3 == 0xffff) {
            sub_1404fa330(((struct s_1400716e0_0 *)(&g_14764b4d8)), v4);
            return v1;
        }
        local_4c = v1;
        local_48 = v3;
        v5 = (uint32_t)v3 << 4;
        v6 = ((char *)((void *)g_149e5b5d0)) + v5;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14764b500)));
        v7 = *(uint16_u *)(g_149e5b5dc + v5);
        if (v7 != 0xffff) {
            v8 = *(ptr_u *)&g_14ab73aa0;
            if (v8 != NULL) {
                v9 = v7;
                v10 = v8;
                do {
                    v11 = (uint64_t)v9 * 6;
                    v12 = v11 + (uint64_t)g_149e585d4;
                    v13 = *(uint16_u *)v12;
                    if (v8 != NULL) {
                        v14 = v11 + (uint64_t)g_149e585d0;
                        v15 = *(ptr_u *)(((char *)(v8)) + (uint64_t)*(uint8_t *)(g_149e585d2 + v11) * 0x8ad0 + 0x8ab8);
                        if (v15 == NULL) goto continue_b13;
                        v16 = ((char *)(v15)) + *(uint16_u *)v14 * *(uint32_u *)&g_14ab73a88;
                        v17 = ((char *)(v16)) + 126;
                        v18 = *(uint8_t *)v17;
                        v19 = ((char *)(v16)) + 212;
                        v20 = *(uint16_u *)v19 * *(uint32_u *)&g_14ab73a8c;
                        if ((*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + v18 * 0x8ad0 + 0x8ac0) + v20 + 1594) & 4) == 0) {
                            sub_1405f2360(((struct s_140318010_0 *)(v16)));
                            v18 = *(uint8_t *)v17;
                            v10 = *(ptr_u *)&g_14ab73aa0;
                            v20 = *(uint16_u *)v19 * *(uint32_u *)&g_14ab73a8c;
                        }
                        v21 = *(uint64_u *)(((char *)(v10)) + v18 * 0x8ad0 + 0x8ac0) + v20 + 1594;
                        *(uint8_t *)v21 = *(uint8_t *)v21 | 0x20;
                        v22 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)*(uint8_t *)v17 * 0x8ad0 + 0x8ac0) + *(uint16_u *)v19 * *(uint32_u *)&g_14ab73a8c + 1594;
                        *(uint8_t *)v22 = *(uint8_t *)v22 & 0xf7;
                        *(uint16_u *)v12 = *(uint16_u *)&g_149e68a04;
                        sub_1425a1be0(((struct s_1404fa150_0 *)(&g_149e689f8)), v9);
                        sub_1425a1be0(((struct s_1404fa150_0 *)(v6)), v13);
                        v8 = *(ptr_u *)&g_14ab73aa0;
                        v10 = v8;
                    }
                continue_b13:
                    v9 = v13;
                } while (v13 != 0xffff);
            }
        }
        sub_140522430(((struct s_1400716e0_0 *)(&g_14764b500)));
        v23 = *(uint16_u *)&g_149e68a1a;
        if (v23 != 0) {
            v24 = v23 - 1;
            *(uint16_u *)&g_149e68a1a = v24;
            *(uint16_u *)(g_149e679f8 + ((uint64_t)v24 << 1)) = v3;
            v25 = *(uint16_u *)(g_149e5b5d8 + v5);
            if (v3 == *(uint16_u *)&g_149e68a18) {
                *(uint16_u *)&g_149e68a18 = v25;
            }
            v26 = *(uint16_u *)(g_149e5b5da + v5);
            if (__builtin_expect(!!(v25 != 0xffff), 0)) {
                *(uint16_u *)(g_149e5b5da + ((uint32_t)v25 << 4)) = v26;
            }
            if (v26 != 0xffff) {
                *(uint16_u *)(g_149e5b5d8 + ((uint32_t)v26 << 4)) = v25;
            }
        }
        *(uint32_u *)(g_149e5b5d8 + v5) = 0xffffffff;
        *(uint64_u *)v6 = 0;
        VCALL(a1, 12)(a1);
        a1->f0xa0_16 = 0xffff;
        v1 = v1;
        sub_1404fa330(((struct s_1400716e0_0 *)(&g_14764b4d8)), v4);
    }
    return v1;
}

void sub_140990890(struct class_1465fb190 *a1)
{
    struct s_140990890_32 *v1;
    int32_t v2, v6, v7, v12, v16, v17;
    void *v3, *v13;
    int64_t v4, v10, v14, v20;
    struct s_140990890_34 *v5;
    uint64_t v8, v9, v18, v19;
    struct s_140990890_33 *v11;
    struct s_140990890_35 *v15;

    v1 = (struct s_140990890_32 *)sub_140209ae0(0, 18);
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 > 0) {
            v3 = (void *)v1->f0x0_64;
            v4 = 0;
            for (;;) {
                v5 = ((struct s_140990890_34 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
                if (v5 != NULL) {
                    v6 = v2;
                    for (;;) {
                        v7 = v5->f0x188_32;
                        if (v7 != 0) {
                            v8 = (int64_t)v7 << 3;
                            v9 = 0;
                            do {
                                sub_1448554a0(((void *)(*(uint64_u *)(((char *)((void *)v5)) + v9 + 8))), a1, 0);
                                v9 = v9 + 8;
                            } while (v8 != v9);
                            v6 = v1->f0x8_32;
                        }
                        v5 = (struct s_140990890_34 *)v5->f0x190_64;
                        if (v5 != NULL) continue;
                        v10 = (int32_t)v4;
                        for (;;) {
                            v4 = v10 + 1;
                            if (v4 >= v6) goto break_b2;
                            v5 = ((struct s_140990890_34 *)(*(ptr_u *)(v1->f0x0_64 + (v10 << 3) + 8)));
                            if (v5 != NULL) break;
                            v10 = v4;
                        }
                    }
                }
                v4 = v4 + 1;
                if ((uint32_t)v2 == (uint64_t)v4) break;
            }
        }
    }
break_b2:
    v11 = (struct s_140990890_33 *)sub_140209ae0(1, 18);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return;
    }
    v12 = v11->f0x8_32;
    if (v12 <= 0) {
        return;
    }
    v13 = (void *)v11->f0x0_64;
    v14 = 0;
    for (;;) {
        v15 = ((struct s_140990890_35 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
        if (v15 != NULL) {
            v16 = v12;
            break;
        }
        v14 = v14 + 1;
        if ((uint32_t)v12 == (uint64_t)v14) {
            return;
        }
    }
    for (;;) {
        v17 = v15->f0x188_32;
        if (v17 != 0) {
            v18 = (int64_t)v17 << 3;
            v19 = 0;
            do {
                sub_1448554a0(((void *)(*(uint64_u *)(((char *)((void *)v15)) + v19 + 8))), a1, 1);
                v19 = v19 + 8;
            } while (v18 != v19);
            v16 = v11->f0x8_32;
        }
        v15 = (struct s_140990890_35 *)v15->f0x190_64;
        if (v15 != NULL) continue;
        v20 = (int32_t)v14;
        do {
            v14 = v20 + 1;
            if (v14 >= v16) {
                return;
            }
            v15 = ((struct s_140990890_35 *)(*(ptr_u *)(v11->f0x0_64 + (v20 << 3) + 8)));
            v20 = v14;
        } while (v15 == NULL);
    }
}

void sub_1409909f0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v26, v27, v30, v31,
        v32, v33, v38, v39, v41, v43, v45, v47;
    bool v3, v44, v49, v53;
    void *v5, *v13, *v16, *v24, *v28;
    uint128_t v10, v14, v25, v37;
    uint64_t v23, v29, v34, v35, v36, v40, v42;
    int64_t v46, v48, v50, v51, v52;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149e38b48;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e38b48, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e38b38;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e38b48))); return;
            }
            v5 = *(ptr_u *)&g_149e38b40;
            v6 = v4 - 1;
            v7 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = ((char *)(v5)) + (uint64_t)v12 * 2128;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + ((v18 << 7) + ((uint64_t)v18 << 2))) != a1) goto continue_140990b74;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            sub_140465670(((struct s_14002cd70_36 *)(&g_149e38b48))); return;
                        }
                        v20 = v19 >> 4;
                        v21 = v20;
                        v22 = v18 & 0xf;
                        for (;;) {
                            v23 = v20;
                            v24 = ((char *)(v5)) + v23 * 2128;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                            v27 = v26 == 0 ? 16 : ctz32(v26);
                            if (__builtin_expect(!!(v20 != v21), 1)) {
                                if (v27 == 0) break;
                                v28 = ((char *)(v24)) + 16;
                                v29 = 0;
                                for (;;) {
                                    v30 = *(uint32_u *)v28;
                                    v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
                                    v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                                    v33 = ((v32 >> 7) ^ (v32 >> 23)) & v6;
                                    if (v21 - v33 + (v21 < v33 ? v4 : 0) <= (v20 < v33 ? v4 : 0) + (v20 - v33)) break;
                                    v29 = v29 + 1;
                                    if (v27 == v29) {
                                        v34 = v27;
                                        goto L_b32;
                                    }
                                    v28 = ((char *)(v28)) + 132;
                                }
                                v35 = v22;
                                v36 = (uint64_t)v21 * 2128 + (uint64_t)v5;
                                *(uint8_t *)(v35 + v36) = *(uint8_t *)(((char *)(v24)) + v29);
                                memcpy(((void *)(v36 + ((v35 << 7) + (v35 << 2)) + 16)), v28, 132);
                                v37 = *(uint128_t *)v24;
                                v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                v34 = v38 == 0 ? 16 : ctz32(v38);
                            } else {
                                v34 = v27;
                                v29 = v22;
                            }
                            v39 = v34 - 1;
                            if (v39 == (uint32_t)v29) {
                                v21 = v23;
                                v22 = v29;
                            } else {
                                v40 = (uint32_t)v29;
                                *(uint8_t *)(((char *)(v24)) + v40) = *(uint8_t *)(((char *)(v24)) + v39);
                                memcpy(((char *)(v24)) + ((v40 << 7) + (v40 << 2)) + 16, ((char *)(v24)) + (((uint64_t)v39 << 7) + ((uint64_t)v39 << 2)) + 16, 132);
                                v21 = v23;
                                v22 = v39;
                            }
                        L_b32:
                            if ((uint32_t)v34 != 16) break;
                            v20 = (v20 + 1) & v6;
                        }
                        *(uint8_t *)(((char *)(v5)) + (uint64_t)v21 * 2128 + v22) = 128;
                        *(uint32_u *)&g_149e38b3c = *(uint32_u *)&g_149e38b3c - 1;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_149e38b48))); return;
                    continue_140990b74:
                        v41 = (v17 - 1) & v17;
                        v17 = v41;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e38b48))); return;
        }
        v42 = v1;
        v43 = atomic_cas32((uint64_t)&g_149e38b48, v1, v1 + 0x10000);
        v44 = v1 == v43;
        if (v1 != v43) {
            v1 = v44 ? v42 : (uint64_t)v43;
            continue;
        }
        v45 = ((uint32_t)*(uint64_u *)&g_149e38b58 >> 7) & 0xffffff;
        if (v45 != 0) {
            v46 = *(uint64_u *)&g_149e38b58;
            v47 = v45;
            for (;;) {
                if (__builtin_expect(!!(v46 < 4294967296), 0)) {
                    pause();
                    v46 = *(uint64_u *)&g_149e38b58;
                } else {
                    v48 = atomic_cas64((uint64_t)&g_149e38b58, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                    v49 = v46 == v48;
                    v50 = v49 ? v46 : v48;
                    if (v46 == v50) goto L_b17;
                    v46 = v50;
                }
                if (v47 == 1) break;
                v47 = v47 - 1;
            }
        }
        v51 = *(uint64_u *)&g_149e38b58;
        do {
            local_48 = v51;
            for (; v51 <= 4294967295; v51 = local_48) {
                if ((uint8_t)sub_140006180(&g_149e38b58, 1, &local_48) != 0) goto L_b17;
            }
            v52 = atomic_cas64((uint64_t)&g_149e38b58, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
            v53 = v51 == v52;
            v51 = v53 ? v51 : v52;
        } while (local_48 != (uint64_t)v51);
    L_b17:
        v1 = v42;
    }
}

void sub_140990d60(struct s_140990d60_0 *a1)
{
    struct s_140990d60_32 *v1;
    uint64_t v2;

    v1 = (struct s_140990d60_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xa0_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
    }
    a1->f0x38_64 = 0;
    return;
}

struct class_1465aa730 *class_1465aa730::deleting_dtor(uint32_t a2)
{
    struct s_140990db0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fb640));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465aa730::dtor()
{
    void *v1;
    struct s_1452e2b10_0 *v2;

    v1 = ((char *)((void *)this)) + 392;
    this->vt = ((struct class_1465aa730_vtbl *)((void *)&g_1465aa730));
    sub_14098f3b0(((struct s_140322280_0 *)(v1)));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 560)));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 544)));
    v2 = (struct s_1452e2b10_0 *)this->f0x218_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1452e2b10(v2, this->f0x210_16);
    }
    this->f0x218_64 = 0;
    this->f0x1d0_64 = (uint64_t)&g_1465ab580;
    this->f0x1d8_64 = 2;
    sub_140990f30(((struct s_140322280_0 *)(v1)));
    ((struct class_14631d910 *)((struct class_14631d910 *)((uint64_t)this + 104)))->dtor();
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}

void sub_140990f30(struct s_140990f30_0 *a1)
{
    struct s_140d87a10_0 *v1;
    struct s_140d87a10_0 *v2;

    v1 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x0_64)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140d87a10(v1, 0);
    }
    v2 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140d87a10(v2, 0);
    }
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 16)));
    sub_14068ade0(a1); return;
}

void class_14631d910::dtor()
{
    struct s_145213ad0_0 *v1;

    this->vt = ((struct class_14631d910_vtbl *)((void *)&g_14631d910));
    sub_14098f4e0(((struct s_140300e40_0 *)(((char *)((void *)this)) + 160)));
    sub_14098f560(this, 9);
    v1 = (struct s_145213ad0_0 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14098f600(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), v1, 9);
    }
    ((struct class_14631e190 *)((struct class_14631e190 *)this))->dtor(); return;
}

void class_14631e190::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14631e190_vtbl *)((void *)&g_14631e190));
    if (__builtin_expect(!!((uint8_t)sub_144ddb170(*(uint16_u *)(this->f0x30_64 + 160)) != 0), 0)) {
        sub_140998db0(this);
    }
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

uint64_t sub_140991060(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v28, v29, v30, v36, v50,
        v51, v69, v81, v83, v85, v87;
    bool v3, v84, v89, v93;
    uint64_t v5, v7, v23, v24, v25, v32, v33, v34, v35, v37, v38, v41, v44, v45, v47, v48, v52, v55, v60,
        v61, v63, v66, v70, v71, v73, v76, v77, v79, v80, v82;
    void *v6, *v13, *v16, *v26, *v39, *v40, *v43, *v46, *v53, *v54, *v56, *v57, *v59, *v62, *v64, *v65,
        *v67, *v68, *v72, *v75, *v78;
    uint128_t v10, v14, v27, v49;
    struct s_140991060_32 *v31;
    uint16_t v42, v58, v74;
    int64_t v86, v88, v90, v91, v92;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1471291b8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471291b8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471291e8;
            if (v4 == 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1471291b8)))));
            }
            v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_1471291f0;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = v4 - 1;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = ((char *)(v6)) + (uint64_t)v12 * 1168;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(((char *)(v16)) + (uint64_t)v18 * 72) != a1) goto continue_1409911fc;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1471291b8)))));
                        }
                        v20 = v19 >> 4;
                        v21 = v20;
                        v22 = v18 & 0xf;
                        v23 = v4;
                        for (;;) {
                            v24 = v20;
                            v25 = v24 * 1168;
                            v26 = ((char *)(v6)) + v25;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                            v29 = v28 == 0 ? 16 : ctz32(v28);
                            if (v20 != v21) {
                                if (v29 == 0) break;
                                v30 = v23 - 1;
                                v31 = ((struct s_140991060_32 *)(((char *)(v26)) + 16));
                                v32 = 0;
                                while ((v33 = v31->f0x0_64, v34 = ((v33 >> 33) ^ v33) * 0xff51afd7ed558ccd, v35 = ((v34 >> 33) ^ v34) * 0xc4ceb9fe1a85ec53, v36 = (((uint32_t)(v35 >> 33) ^ (uint32_t)v35) >> 7) & v30, v21 - v36 + (v21 < v36 ? (uint32_t)v23 : 0) > (v20 < v36 ? (uint32_t)v23 : 0) + (v20 - v36))) {
                                    v32 = v32 + 1;
                                    if (__builtin_expect(!!(v29 == v32), 0)) {
                                        v37 = v29;
                                        goto L_b46;
                                    }
                                    v31 = ((struct s_140991060_32 *)(((char *)((void *)v31)) + 72));
                                }
                                v38 = v22;
                                v39 = ((char *)(v6)) + (uint64_t)v21 * 1168;
                                *(uint8_t *)(((char *)(v39)) + v38) = *(uint8_t *)(((char *)(v26)) + v32);
                                v40 = ((char *)(v39)) + v38 * 72;
                                *(uint64_u *)(((char *)(v40)) + 16) = v31->f0x0_64;
                                if (*(uint16_u *)(((char *)(v40)) + 34) != 0) {
                                    v41 = *(uint64_u *)(((char *)(v40)) + 24);
                                    if (v41 != 0) {
                                        sub_144d9c130(v41);
                                    }
                                }
                                *(uint64_u *)(((char *)(v40)) + 24) = v31->f0x8_64;
                                *(uint32_u *)(((char *)(v40)) + 32) = v31->f0x10_32;
                                v31->f0x8_64 = 0;
                                v31->f0x10_32 = 0;
                                v42 = *(uint16_u *)(((char *)(v40)) + 50);
                                if (v42 != 0) {
                                    v43 = *(ptr_u *)(((char *)(v40)) + 40);
                                    v44 = (uint32_t)v42 << 5;
                                    v45 = 0;
                                    do {
                                        v46 = ((char *)(v43)) + v45;
                                        if (*(uint16_u *)(((char *)(v46)) + 10) == 0) goto continue_b63;
                                        v47 = *(uint64_u *)v46;
                                        if (v47 != 0) {
                                            sub_144d9c130(v47);
                                        }
                                    continue_b63:
                                        v45 = v45 + 32;
                                    } while (v44 != v45);
                                    if (v43 != NULL) {
                                        sub_144d9c130(((uint64_t)(v43)));
                                    }
                                }
                                *(uint64_u *)(((char *)(v40)) + 40) = v31->f0x18_64;
                                *(uint32_u *)(((char *)(v40)) + 48) = v31->f0x20_32;
                                v31->f0x18_64 = 0;
                                v31->f0x20_32 = 0;
                                if (*(uint16_u *)(((char *)(v40)) + 66) != 0) {
                                    v48 = *(uint64_u *)(((char *)(v40)) + 56);
                                    if (v48 != 0) {
                                        sub_144d9c130(v48);
                                    }
                                }
                                *(uint64_u *)(((char *)(v40)) + 56) = v31->f0x28_64;
                                *(uint32_u *)(((char *)(v40)) + 64) = v31->f0x30_32;
                                v31->f0x28_64 = 0;
                                v31->f0x30_32 = 0;
                                *(uint128_u *)(((char *)(v40)) + 72) = *(uint128_u *)(((char *)((void *)v31)) + 56);
                                v6 = *(ptr_u *)&g_1471291f0;
                                v26 = ((char *)(v6)) + v25;
                                v49 = *(uint128_t *)v26;
                                v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                v37 = v50 == 0 ? 16 : ctz32(v50);
                            } else {
                                v37 = v29;
                                v32 = v22;
                            }
                            v51 = v37 - 1;
                            if (__builtin_expect(!!(v51 == (uint32_t)v32), 1)) {
                                v21 = v24;
                                v22 = v32;
                            } else {
                                v52 = (uint32_t)v32;
                                v53 = ((char *)(v26)) + v52 * 72;
                                *(uint8_t *)(((char *)(v26)) + v52) = *(uint8_t *)(((char *)(v26)) + v51);
                                v54 = ((char *)(v26)) + (uint64_t)v51 * 72;
                                *(uint64_u *)(((char *)(v53)) + 16) = *(uint64_u *)(((char *)(v54)) + 16);
                                if (*(uint16_u *)(((char *)(v53)) + 34) != 0) {
                                    v55 = *(uint64_u *)(((char *)(v53)) + 24);
                                    if (v55 != 0) {
                                        sub_144d9c130(v55);
                                    }
                                }
                                v56 = ((char *)(v54)) + 24;
                                *(uint64_u *)(((char *)(v53)) + 24) = *(uint64_u *)v56;
                                v57 = ((char *)(v54)) + 32;
                                *(uint32_u *)(((char *)(v53)) + 32) = *(uint32_u *)v57;
                                *(uint64_u *)v56 = 0;
                                *(uint32_u *)v57 = 0;
                                v58 = *(uint16_u *)(((char *)(v53)) + 50);
                                if (v58 != 0) {
                                    v59 = *(ptr_u *)(((char *)(v53)) + 40);
                                    v60 = (uint32_t)v58 << 5;
                                    v61 = 0;
                                    do {
                                        v62 = ((char *)(v59)) + v61;
                                        if (*(uint16_u *)(((char *)(v62)) + 10) == 0) goto continue_b38;
                                        v63 = *(uint64_u *)v62;
                                        if (v63 != 0) {
                                            sub_144d9c130(v63);
                                        }
                                    continue_b38:
                                        v61 = v61 + 32;
                                    } while (v60 != v61);
                                    if (v59 != NULL) {
                                        sub_144d9c130(((uint64_t)(v59)));
                                    }
                                }
                                v64 = ((char *)(v54)) + 40;
                                *(uint64_u *)(((char *)(v53)) + 40) = *(uint64_u *)v64;
                                v65 = ((char *)(v54)) + 48;
                                *(uint32_u *)(((char *)(v53)) + 48) = *(uint32_u *)v65;
                                *(uint64_u *)v64 = 0;
                                *(uint32_u *)v65 = 0;
                                if (*(uint16_u *)(((char *)(v53)) + 66) != 0) {
                                    v66 = *(uint64_u *)(((char *)(v53)) + 56);
                                    if (v66 != 0) {
                                        sub_144d9c130(v66);
                                    }
                                }
                                v67 = ((char *)(v54)) + 56;
                                *(uint64_u *)(((char *)(v53)) + 56) = *(uint64_u *)v67;
                                v68 = ((char *)(v54)) + 64;
                                *(uint32_u *)(((char *)(v53)) + 64) = *(uint32_u *)v68;
                                *(uint64_u *)v67 = 0;
                                *(uint32_u *)v68 = 0;
                                *(uint128_u *)(((char *)(v53)) + 72) = *(uint128_u *)(((char *)(v54)) + 72);
                                v6 = *(ptr_u *)&g_1471291f0;
                                v21 = v24;
                                v22 = v51;
                            }
                        L_b46:
                            if ((uint32_t)v37 != 16) break;
                            v69 = *(uint32_u *)&g_1471291e8;
                            v20 = (v20 + 1) & (v69 - 1);
                            v23 = v69;
                        }
                        v70 = (uint64_t)v21 * 1168 + (uint64_t)v6;
                        v71 = v22;
                        *(uint8_t *)(v71 + v70) = 128;
                        v72 = (void *)(v70 + v71 * 72);
                        if (*(uint16_u *)(((char *)(v72)) + 66) != 0) {
                            v73 = *(uint64_u *)(((char *)(v72)) + 56);
                            if (v73 != 0) {
                                sub_144d9c130(v73);
                            }
                        }
                        v74 = *(uint16_u *)(((char *)(v72)) + 50);
                        if (v74 != 0) {
                            v75 = *(ptr_u *)(((char *)(v72)) + 40);
                            v76 = (uint32_t)v74 << 5;
                            v77 = 0;
                            do {
                                v78 = ((char *)(v75)) + v77;
                                if (*(uint16_u *)(((char *)(v78)) + 10) == 0) goto continue_b76;
                                v79 = *(uint64_u *)v78;
                                if (v79 != 0) {
                                    sub_144d9c130(v79);
                                }
                            continue_b76:
                                v77 = v77 + 32;
                            } while (v76 != v77);
                            if (v75 != NULL) {
                                sub_144d9c130(((uint64_t)(v75)));
                            }
                        }
                        if (*(uint16_u *)(((char *)(v72)) + 34) != 0) {
                            v80 = *(uint64_u *)(((char *)(v72)) + 24);
                            if (v80 != 0) {
                                sub_144d9c130(v80);
                            }
                        }
                        *(uint32_u *)&g_1471291ec = *(uint32_u *)&g_1471291ec - 1;
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1471291b8)))));
                    continue_1409911fc:
                        v81 = (v17 - 1) & v17;
                        v17 = v81;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_1471291b8)))));
        }
        v82 = v1;
        v83 = atomic_cas32((uint64_t)&g_1471291b8, v1, v1 + 0x10000);
        v84 = v1 == v83;
        if (v1 != v83) {
            v1 = v84 ? v82 : (uint64_t)v83;
            continue;
        }
        v85 = ((uint32_t)*(uint64_u *)&g_1471291c8 >> 7) & 0xffffff;
        if (v85 != 0) {
            v86 = *(uint64_u *)&g_1471291c8;
            v87 = v85;
            for (;;) {
                if (__builtin_expect(!!(v86 < 4294967296), 0)) {
                    pause();
                    v86 = *(uint64_u *)&g_1471291c8;
                } else {
                    v88 = atomic_cas64((uint64_t)&g_1471291c8, (uint64_t)v86, (uint64_t)(v86 + -4294967296));
                    v89 = v86 == v88;
                    v90 = v89 ? v86 : v88;
                    if (v86 == v90) goto L_b17;
                    v86 = v90;
                }
                if (v87 == 1) break;
                v87 = v87 - 1;
            }
        }
        v91 = *(uint64_u *)&g_1471291c8;
        do {
            local_48 = v91;
            for (; v91 <= 4294967295; v91 = local_48) {
                if ((uint8_t)sub_140006180(&g_1471291c8, 1, &local_48) != 0) goto L_b17;
            }
            v92 = atomic_cas64((uint64_t)&g_1471291c8, (uint64_t)v91, (uint64_t)(v91 + -4294967296));
            v93 = v91 == v92;
            v91 = v93 ? v91 : v92;
        } while (local_48 != (uint64_t)v91);
    L_b17:
        v1 = v82;
    }
}

void sub_140991640(struct s_140991640_0 *a1, void *a2)
{
    uint64_t r8;
    uint64_t v1, v3, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    struct s_140391fc0_0 *v2;
    uint8_t v4, v5;
    uint32_t v7;
    void *v8;
    uint8_t local_b8[136];

    if (a1->f0x8c_32 != 0) {
        v1 = 0;
        for (;;) {
            v2 = ((struct s_140391fc0_0 *)(*(ptr_u *)(a1->f0x90_64 + (v1 << 3))));
            v3 = a1->f0x238_64 + v1;
            v4 = *(uint8_t *)v3;
            v5 = a1->f0x228_8;
            if (v4 != v5) {
                sub_140cfb740(v2, v5);
                v6 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)v3;
            } else {
                v6 = (r8 & 0xffffffffffffff00) | v4;
            }
            sub_140991970(((uint64_t)(a2)), v2, v6);
            v1 = v1 + 1;
            if (v1 >= a1->f0x8c_32) break;
            r8 = __clobbered_r8;
        }
    }
    sub_140991900(a1, a2);
    a1->f0x8c_32 = 0;
    v7 = a1->f0x244_32;
    a1->f0x234_32 = 0;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)a1->f0x248_64;
        v9 = (uint64_t)v7 << 2;
        for (;;) {
            sub_144e3af50(v8);
            v8 = ((char *)(v8)) + 4;
            v10 = v9 - 4;
            if (v9 == 4) break;
            v9 = v10;
        }
    }
    a1->f0x244_32 = 0;
    a1->f0x228_8 = 4;
    a1->f0x294_32 = 0;
    *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[128] = 0;
    sub_1409919c0(((struct s_1409919c0_0 *)(a1)), ((struct s_1409919c0_1 *)(local_b8)));
    v11 = *(uint64_u *)&local_b8[8];
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    v12 = *(uint64_u *)&local_b8[16];
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    v13 = *(uint64_u *)&local_b8[24];
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    v14 = *(uint64_u *)&local_b8[32];
    if (__builtin_expect(!!(v14 != 0), 0)) {
        sub_144d9c130(v14);
    }
    v15 = *(uint64_u *)&local_b8[40];
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    v16 = *(uint64_u *)&local_b8[48];
    if (__builtin_expect(!!(v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    v17 = *(uint64_u *)&local_b8[56];
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = *(uint64_u *)&local_b8[64];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    v19 = *(uint64_u *)&local_b8[72];
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = *(uint64_u *)&local_b8[80];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v21 = *(uint64_u *)&local_b8[88];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v22 = *(uint64_u *)&local_b8[96];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v23 = *(uint64_u *)&local_b8[104];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v24 = *(uint64_u *)&local_b8[112];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    v25 = *(uint64_u *)&local_b8[120];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    v26 = *(uint64_u *)&local_b8[128];
    if (__builtin_expect(!!(v26 != 0), 0)) {
        sub_144d9c130(v26); return;
    }
    return;
}

void sub_140991900(struct s_140991900_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x254_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x258_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            sub_140991970(((uint64_t)(a2)), ((struct s_140391fc0_0 *)(*(uint64_u *)v5)), *(uint8_t *)(((char *)(v5)) + 8));
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    a1->f0x254_32 = 0;
    return;
}

void sub_140991970(uint64_t a1, struct s_140391fc0_0 *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 > 3), 0)) {
        return;
    }
    switch ((uint64_t)a3) {
    case 0:
        sub_140392420(a2, a1); return;
    case 1:
        sub_140392160(a2, a1); return;
    case 2:
        sub_140392060(a2, a1); return;
    case 3:
        sub_140391fc0(a2, a1); return;
    default:
        __unreachable();
    }
}

struct s_1409919c0_0 *sub_1409919c0(struct s_1409919c0_0 *a1, struct s_1409919c0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    v256_t v17, v18, v19;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = 0;
    v3 = a1->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x18_64 = 0;
    v4 = a1->f0x20_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x20_64 = 0;
    v5 = a1->f0x28_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    a1->f0x28_64 = 0;
    v6 = a1->f0x30_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x30_64 = 0;
    v7 = a1->f0x38_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x38_64 = 0;
    v8 = a1->f0x40_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x40_64 = 0;
    v9 = a1->f0x48_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x48_64 = 0;
    v10 = a1->f0x50_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x50_64 = 0;
    v11 = a1->f0x58_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x58_64 = 0;
    v12 = a1->f0x60_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x60_64 = 0;
    v13 = a1->f0x68_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x68_64 = 0;
    v14 = a1->f0x70_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x70_64 = 0;
    v15 = a1->f0x78_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x78_64 = 0;
    v16 = a1->f0x80_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x80_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x0_64 = 0;
    v17 = *(v256_u *)(((char *)((void *)a2)) + 40);
    v18 = *(v256_u *)(((char *)((void *)a2)) + 72);
    v19 = *(v256_u *)(((char *)((void *)a2)) + 104);
    *(v256_u *)&a1->f0x8_64 = *(v256_u *)(((char *)((void *)a2)) + 8);
    *(v256_u *)&a1->f0x68_64 = v19;
    *(v256_u *)&a1->f0x48_64 = v18;
    *(v256_u *)&a1->f0x28_64 = v17;
    a2->f0x80_64 = 0;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 96) = v256(0, 0, 0, 0);
    return a1;
}

void sub_140991c30(struct s_140991c30_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v6, v7;
    struct s_1455ba040_0 *v3;
    uint32_t v4;
    uint8_t local_41;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144e6ea40(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != 0) {
        v3 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v2)));
        v4 = a1->f0x34_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x38_64;
            v6 = (uint64_t)v4 << 2;
            v7 = 0;
            do {
                local_41 = 255;
                sub_140ac7480(v3, *(uint32_u *)(((char *)(v5)) + v7), ((uint64_t)(sub_1439850f0)), v1, ((uint64_t)(&local_41)));
                v7 = v7 + 4;
            } while (v6 != v7);
        }
    }
    a1->f0x34_32 = 0;
    return;
}

void sub_140991cd0(struct s_140991cd0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x10_8;
    if (v1 != 255) {
        sub_140991d00(v1);
        sub_140993090(a1->f0x10_8);
        a1->f0x10_8 = 255;
    }
    return;
}

void sub_140991d00(int8_t a1)
{
    if (a1 < 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1409995f0)(*(uint64_u *)(g_14aaf4228 + ((uint64_t)(uint8_t)a1 << 3)), 160); return;
}

void class_146545980__vf4_off1(struct s_140991d20_0 *a1)
{
    a1->f0x8_8 = a1->f0x8_8 | 1;
    sub_140991e20(((struct s_140991e20_0 *)(((char *)((void *)a1)) + 992)));
    sub_140999a40(((struct s_140999a40_0 *)(a1)), 0, 0);
    sub_140991db0(((struct s_14066e510_33 *)(((char *)((void *)a1)) + 96)));
    sub_140991db0(((struct s_14066e510_33 *)(((char *)((void *)a1)) + 208)));
    sub_140991db0(((struct s_14066e510_33 *)(((char *)((void *)a1)) + 320)));
    sub_140991db0(((struct s_14066e510_33 *)(((char *)((void *)a1)) + 432)));
    sub_140991db0(((struct s_14066e510_33 *)(((char *)((void *)a1)) + 544)));
    sub_140991db0(((struct s_14066e510_33 *)(((char *)((void *)a1)) + 656)));
    sub_140991db0(((struct s_14066e510_33 *)(((char *)((void *)a1)) + 768)));
    sub_140991db0(((struct s_14066e510_33 *)(((char *)((void *)a1)) + 880))); return;
}

void sub_140991db0(struct s_140991db0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x3c_8 != 7) {
        sub_1452f4c30(((struct s_1452f4c30_0 *)(((char *)((void *)a1)) + 72)));
    }
    v1 = a1->f0x50_64;
    a1->f0x4c_32 = 0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x5c_32 = 0;
    v2 = a1->f0x60_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x60_64 = 0;
    a1->f0x58_32 = 0;
    return;
}

void sub_140991e20(struct s_140991e20_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x50_32 = 0;
    if (__builtin_expect(!!(a1->f0x48_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x48_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 72);
        }
        a1->f0x48_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_140991e80(a1); return;
}

void sub_140991e80(struct s_140991e80_0 *a1)
{
    uint32_t v1, v5, v8, v9;
    void *v2;
    uint64_t v3, v4;
    struct class_1462e6510 *v6;
    struct s_140991e80_32 *v7;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v2 = (void *)a1->f0x38_64;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v2)) + v4);
            if (v5 == 0x1ffff) {
                v6 = NULL;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v8 = v5 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0) {
                    v6 = NULL;
                } else if ((v9 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v6 = (struct class_1462e6510 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                } else {
                    v6 = NULL;
                }
            }
            sub_1424e6c40(v6);
            v4 = v4 + 20;
            if (v3 == v4) break;
        }
    }
    a1->f0x34_32 = 0;
    a1->f0x54_8 = 0;
    return;
}

void sub_140991f20(struct s_140991f20_0 *a1, void *a2, uint8_t a3)
{
    uint16_t v1, v4;
    uint32_t v2, v5, v7, v8, v11, v13, v15, v24, v25, v26;
    uint8_t v3, v6;
    bool v9, v12, v17, v21;
    uint64_t v10;
    int64_t v14, v16, v18, v19, v20;
    int32_t v22, v23;
    uint8_t local_49;
    uint64_t local_48;

    v1 = *(uint16_u *)a2;
    if (v1 == 0xffff) {
        return;
    }
    if (a1->f0x54_8 != 1) {
        return;
    }
    v2 = a1->f0x58_32;
    v3 = v2 == 0;
    if (v2 != 0) {
        v4 = v1;
        v5 = 4;
        v6 = v3;
    } else {
        local_49 = v3;
        v7 = a1->f0x0_32;
        for (;;) {
            if ((v7 & 0x10000ff) == 0) {
                v8 = atomic_cas32((uint64_t)a1, v7, v7 | 0x1000000);
                v9 = v7 == v8;
                if (v7 == v8) break;
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            } else {
                v10 = v7;
                v11 = atomic_cas32((uint64_t)a1, v7, v7 + 0x10000);
                v12 = v7 == v11;
                if (v7 != v11) {
                    v7 = v12 ? v10 : (uint64_t)v11;
                    continue;
                }
                v13 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                if (v13 != 0) {
                    v14 = a1->f0x10_64;
                    v15 = v13;
                    for (;;) {
                        if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                            pause();
                            v14 = a1->f0x10_64;
                        } else {
                            v16 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                            v17 = v14 == v16;
                            v18 = v17 ? v14 : v16;
                            if (v14 == v18) goto L_b20;
                            v14 = v18;
                        }
                        if (v15 == 1) break;
                        v15 = v15 - 1;
                    }
                }
                v19 = a1->f0x10_64;
                do {
                    local_48 = v19;
                    for (; v19 <= 4294967295; v19 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_48) != 0) goto L_b20;
                    }
                    v20 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v21 = v19 == v20;
                    v19 = v21 ? v19 : v20;
                } while (local_48 != (uint64_t)v19);
            L_b20:
                v7 = v10;
            }
        }
        v4 = *(uint16_u *)a2;
        v5 = ((uint32_t)a1->f0x54_8 & 1) << 2;
        v6 = local_49;
    }
    v22 = a1->f0x4c_32;
    v23 = (uint32_t)v4 >> 2;
    if ((uint8_t)(v22 > v23) != a3) {
        sub_14268d440(a1, v6); return;
    }
    v24 = v5 + v22;
    if (a3 == 0) {
        sub_142d3ce30(a1, (uint32_t)v23, (uint32_t)v22);
        if (v24 != (uint32_t)v23) {
            sub_142d3ce30(a1, v24, (uint32_t)v23);
        }
        v25 = v22 + 1;
    } else {
        v26 = v22 - 1;
        sub_142d3ce30(a1, (uint32_t)v23, v24 - 1);
        if (v26 != (uint32_t)v23) {
            sub_142d3ce30(a1, v26, (uint32_t)v23);
            v25 = v26;
        } else {
            v25 = v23;
        }
    }
    a1->f0x4c_32 = v25;
    sub_14268d440(a1, v6); return;
}

void class_14653d9f0::vf4()
{
    uint64_t v1, v4, v12;
    void *v2, *v3, *v8, *v10;
    struct s_140997580_0 *v5;
    struct s_14094c5d0_0 *v6;
    struct s_14309f390_0 *v7;
    struct s_14094a680_0 *v9;
    struct s_140993470_0 *v11;
    struct s_1455ba040_0 *v13;
    uint8_t local_19;

    v1 = this->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    this->f0x8_64 = v1 | 1;
    v3 = ((char *)(v2)) + 156;
    v4 = sub_1409c7420(*(uint32_u *)v3, 0x2000c);
    if ((uint8_t)sub_145449c70(*(uint32_u *)v3) == 0) {
        v5 = (struct s_140997580_0 *)sub_14074f4f0(*(uint32_u *)v3);
        if (v5 != NULL) {
            sub_140992240(v5);
        }
    }
    v6 = (struct s_14094c5d0_0 *)this->f0x1db0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14094c5d0(v6, (uint8_t)v4);
    }
    v7 = (struct s_14309f390_0 *)this->f0x1db8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14309f390(v7, (uint8_t)v4);
    }
    v8 = (void *)this->f0x1dc0_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        VCALL(v8, 4)(v8);
    }
    sub_140997a10(((struct s_1402bbcf0_0 *)(((char *)((void *)this)) + 8144)), (uint8_t)v4);
    v9 = (struct s_14094a680_0 *)this->f0x1640_64;
    if (v9 != NULL) {
        sub_14094a680(v9, (uint8_t)v4);
    }
    v10 = (void *)this->f0x1f30_64;
    if (v10 != NULL) {
        VCALL(v10, 6)(v10, v2);
    }
    v11 = (struct s_140993470_0 *)sub_144dd7540(*(uint32_u *)v3);
    if (v11 != NULL) {
        sub_140993470(v11);
    }
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        v12 = sub_144e6ea40(*(uint32_u *)v3);
        if (v12 != 0) {
            sub_14004f840(((struct s_14002fc40_0 *)(this)));
            this->sub_143c8df40();
            v13 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v12)));
            local_19 = 255;
            sub_140ac7480(v13, 0xc9590b48, ((uint64_t)(sub_143c8dfa0)), this, ((uint64_t)(&local_19)));
        }
    }
    this->sub_140992280(); return;
}

void sub_140992240(struct s_140997580_0 *a1)
{
    sub_140997580(a1); return;
}

void class_1461efe00__vf6(uint64_t a1, struct class_1462e6510 *a2)
{
    if (a2 != NULL) {
        sub_1409922f0(a2, 0x8064d1cd, 0x292a618a, 0xa57c80bc, 0xd17328a2);
    }
    return;
}

void class_14653d9f0::sub_140992280()
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x1710_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = ((uint64_t)(sub_14074f4f0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156))));
    if (v2 != 0) {
        sub_140424c20(((void *)(v2)));
        v1 = (void *)this->f0x1710_64;
        if (v1 == NULL) {
            this->f0x1710_64 = 0;
            return;
        }
    }
    VCALL(v1, 0)(v1, 1);
    this->f0x1710_64 = 0;
    return;
}

void sub_1409922f0(struct class_1462e6510 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1409922f0_32 *v4;

    v1 = a5;
    v2 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v3 != 255) {
            v4 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
            if (v4 != NULL) {
                sub_140a6c450(((struct s_1401ef860_0 *)(v4->f0x20_64)), a2);
                sub_140a6c450(((struct s_1401ef860_0 *)(v4->f0x20_64)), a3);
                sub_140a6c450(((struct s_1401ef860_0 *)(v4->f0x20_64)), a4);
                sub_140a6c450(((struct s_1401ef860_0 *)(v4->f0x20_64)), v1); return;
            }
        }
    }
    return;
}

void class_1463036d0::vf4()
{
    uint32_t v1, v4;
    struct s_140992380_33 *v2;
    void *v3, *v7, *v8;
    uint64_t v5, v6, v9;

    v1 = *(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((*(uint8_t *)(sub_144e59150(v1) + 16) & 2) == 0) {
        v2 = (struct s_140992380_33 *)sub_140d6b730(v1, 0, 0);
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x500_8 & 1) != 0), 0)) {
            sub_145712dc0(((struct s_1401f16c0_32 *)(v2)), 9);
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_64 = 0;
    this->f0xe8_64 = 0xffffffffffffffff;
    this->f0xf0_32 = 0;
    v3 = (void *)this->f0xe0_64;
    v4 = this->f0xdc_32;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            v8 = ((char *)(v7)) + 16;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v7)) + 8) = 0;
            *(uint64_u *)v8 = 0;
            v6 = v6 + 24;
        } while (v5 != v6);
        v3 = (void *)this->f0xe0_64;
    }
    this->f0xdc_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0xe0_64 = 0;
    this->f0xd8_32 = 0;
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void sub_1409924a0(struct s_1409924a0_0 *a1, uint8_t a2)
{
    *(uint128_u *)(((char *)((void *)a1)) + 4088) = 0;
    if (a2 != 0) {
        sub_140996130(((struct s_140996130_0 *)(a1)));
    }
    a1->f0x12d8_8 = a1->f0x12d8_8 | 0x20;
    return;
}

uint64_t class_146302ea0::vf4()
{
    uint64_t v1, v2, v9;
    uint32_t v3, v5;
    struct s_1409924d0_34 *v4;
    uint8_t v6;
    struct s_1409924d0_36 *v7;
    struct s_1409924d0_37 *v8;

    v1 = this->f0x8_64;
    this->f0x8_64 = v1 | 1;
    v2 = (v1 & 0xfffffffffffffff0) + 156;
    v3 = *(uint32_u *)v2;
    if ((*(uint8_t *)(sub_144e59150(v3) + 16) & 4) == 0) {
        v4 = (struct s_1409924d0_34 *)sub_144d9f7c0(v3);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v4->f0x6ee4_32 = this->f0x368_32;
        }
        v5 = this->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v5 & 8) != 0), 0)) {
            sub_145cd8570(this, 0);
            v6 = this->f0x10_32;
        } else {
            v6 = v5;
        }
        if (__builtin_expect(!!((v6 & 0x40) != 0), 0)) {
            sub_1409a0580(this, 0);
        }
    }
    v7 = (struct s_1409924d0_36 *)sub_144e59150(*(uint32_u *)v2);
    if (__builtin_expect(!!((v7->f0x10_8 & 2) != 0), 1)) {
        return (uint64_t)v7;
    }
    if (this->f0x174_32 == 0) {
        this->f0x170_64 = 6;
        return (uint64_t)v7;
    }
    v8 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 416));
    v9 = 0;
    for (;;) {
        sub_1419e4f60(this->f0x8_64, ((struct s_1419e4ba0_1 *)(((char *)((void *)v8)) - 40)), 0, 0);
        if (v8->f0x0_32 != 0) {
            sub_140c3c670(v8);
            sub_1451e8820(v8);
        }
        v7 = (struct s_1409924d0_36 *)(uint64_t)this->f0x174_32;
        v9 = v9 + 1;
        v8 = ((struct s_1401807d0_0 *)(((char *)((void *)v8)) + 56));
        if (v9 >= (uint64_t)v7) break;
    }
    this->f0x170_64 = 6;
    return (uint64_t)v7;
}

uint64_t class_1465a3d70::vf4()
{
    uint32_t v1, v5;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    this->f0x8_8 = this->f0x8_8 | 1;
    v1 = this->f0x2d0_32;
    if (v1 != -1) {
        sub_1456d02e0(v1);
    }
    v2 = this->f0x181_16;
    if (__builtin_expect(!!(((uint32_t)v2 & 0x240) != 0), 0)) {
        v3 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = *(uint32_u *)(((char *)(v3)) + 180) & 0x3e;
            if (v5 == 8) {
                return sub_1409a12c0(((struct s_1400016d0_33 *)(v3)), 0, 0, 1);
            }
            v4 = v5;
        }
    } else {
        v4 = v2;
    }
    return v4;
}

void sub_140992660(struct s_140992660_0 *a1, uint8_t a2)
{
    if (a1->f0xa0_16 != 0xffff) {
        sub_1409a30c0(a1, a2); return;
    }
    return;
}

uint64_t class_14651eb50::vf4()
{
    uint64_t v1, v2, v6;
    struct s_140992670_32 *v3;
    struct class_1465a9450 *v4, *v5;
    struct s_140992670_33 *v7;
    uint32_t v8;
    uint8_t v9;

    v1 = this->f0x8_64;
    this->f0x8_64 = v1 | 1;
    v2 = (v1 & 0xfffffffffffffff0) + 156;
    v3 = (struct s_140992670_32 *)sub_145449c70(*(uint32_u *)v2);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v4 = (struct class_1465a9450 *)this->f0x60_64;
        if (v4 == NULL) {
            return (uint64_t)v3;
        }
        return v4->vt->vf3(v4);
    }
    v5 = (struct class_1465a9450 *)this->f0x60_64;
    if (v5 == NULL) {
        v4 = (struct class_1465a9450 *)this->f0x60_64;
        if (v4 == NULL) {
            return (uint64_t)v3;
        }
        return v4->vt->vf3(v4);
    }
    v3 = (struct s_140992670_32 *)sub_144dd9c70(((struct class_146629d10 *)(v5->vt->vf44__purecall(v5))), 0xe41402ca);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct class_1465a9450 *)this->f0x60_64;
        if (v4 == NULL) {
            return (uint64_t)v3;
        }
        return v4->vt->vf3(v4);
    }
    v6 = ((uint64_t)(sub_140d447c0(*(uint32_u *)v2)));
    v7 = ((struct s_140992670_33 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        v7 = (struct s_140992670_33 *)sub_144f97130(32);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            *(uint64_u *)v6 = 0;
            v3 = (struct s_140992670_32 *)v7;
            v4 = (struct class_1465a9450 *)this->f0x60_64;
            if (v4 == NULL) {
                return (uint64_t)v3;
            }
            return v4->vt->vf3(v4);
        }
        sub_1409927b0(v7);
        *(ptr_u *)v6 = v7;
    }
    v7->f0x14_32 = v3->f0x258_32;
    v7->f0x19_8 = (v3->f0xb2_8 >> 1) & 1;
    v7->f0x1a_8 = (v3->f0xb2_8 >> 3) & 1;
    v7->f0x1b_8 = (v3->f0xb2_8 >> 2) & 1;
    v3 = (struct s_140992670_32 *)VCALL(&v3->f0x68_64, 8)(((char *)((void *)v3)) + 104);
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1409927d0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v3)) + 121)) != 0), 0)) {
            sub_14099a180(v7, ((struct s_14034fa30_0 *)(*(uint64_u *)(((char *)((void *)v3)) + 32))));
        }
        v7->f0x8_32 = *(uint32_u *)(((char *)((void *)v3)) + 80);
        v7->f0xc_32 = *(uint32_u *)(((char *)((void *)v3)) + 84);
        v8 = *(uint32_u *)(((char *)((void *)v3)) + 88);
        v7->f0x10_32 = v8;
        v9 = *(uint8_t *)(((char *)((void *)v3)) + 121) & 1;
        v7->f0x18_8 = v9;
        v3 = (struct s_140992670_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
    }
    v4 = (struct class_1465a9450 *)this->f0x60_64;
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    return v4->vt->vf3(v4);
}

void *sub_1409927b0(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 12) = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

int8_t sub_1409927d0(uint8_t a1)
{
    return ((a1 >> 1) | a1) & 1;
}

int32_t class_1465a9450::vf3()
{
    if (this->f0xb0_64 != 0) {
        sub_1452cd7d0(((struct class_1465fb480 *)(this)), 0, 0xffffffff, -1.0f);
        sub_1452cd7d0(((struct class_1465fb480 *)(this)), 1, 0xffffffff, -1.0f);
    }
    this->f0x2b0_64 = 0;
    ((struct class_146650250 *)(this))->sub_140990520();
    return ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->vf3();
}

void sub_140992860(struct s_140992860_0 *a1, uint32_t a2)
{
    int32_t v1, v2;
    uint64_t v3;
    struct s_1409928d0_0 *v4;
    uint8_t local_48[32];
    uint8_t local_28[8];

    v1 = a1->f0x18_32;
    *(uint32_u *)&local_28[4] = v1;
    if (v1 == 0) {
        return;
    }
    memcpy(local_28, ((char *)((void *)a1)) + 20, (int64_t)v1);
    v2 = *(uint32_u *)&local_28[4];
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_1409928d0_0 *)sub_140794050(*(uint8_t *)(local_48 + v3 + 32));
        if (v4 != NULL) {
            sub_1409928d0(v4, ((void *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2);
        }
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return;
}

void sub_1409928d0(struct s_1409928d0_0 *a1, void *a2, uint64_t a3)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140997760(v1, a2, a3);
    if (__builtin_expect(!!((uint8_t)sub_1409933b0(((struct class_1465ad8c0 *)(v1))) != 0 || a1->f0x102c_32 != 0), 0)) {
        return;
    }
    sub_14099e290(((struct class_1465ad820 *)(a1))); return;
}

void sub_140992910(struct s_140992910_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v3 = 0;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        v5 = ((char *)(v4)) + 16;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v4)) + 17;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v4)) + 18;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v4)) + 19;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v4)) + 20;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v4)) + 21;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v4)) + 22;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v4)) + 23;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v4)) + 24;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v4)) + 25;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v4)) + 26;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v4)) + 27;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v4)) + 28;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v4)) + 29;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v4)) + 30;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v4)) + 31;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v3 = v3 + 144;
    } while (v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

uint64_t class_146377330::vf4()
{
    struct s_140992aa0_35 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_14396b580_0 *v4;
    struct s_140992aa0_38 *v5;
    void *v6;
    struct s_140992aa0_34 *v7;

    this->f0x8_8 = this->f0x8_8 | 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
    if (__builtin_expect(!!(v1 == NULL || v1->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)), 1)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v2 = 1;
    }
    if ((this->f0x56d_8 & 0x20) == 0) {
        sub_140ec7d40(((struct s_1400643a0_34 *)(this)), 2);
    }
    v4 = (struct s_14396b580_0 *)this->f0x30_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14396b580(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 144);
        this->f0x30_64 = 0;
    }
    sub_140fc4660(((struct s_140ba18f0_0 *)(((char *)((void *)this)) + 2016)));
    v5 = (struct s_140992aa0_38 *)this->f0x28_64;
    if (v5 != NULL) {
        v5->f0x154_8 = v5->f0x154_8 | 0x10;
        VCALL(v5, 137)(v5, 0);
        v6 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
        if ((this->f0x56d_8 & 0x20) == 0) {
            v5->f0x154_8 = v5->f0x154_8 & 0xef;
        }
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v6)) + 56) == (uint64_t)v5), 0)) {
            ((struct class_1461b0c70 *)((struct class_1461b0c70 *)v6))->vf5();
        }
        sub_140992c50(this);
    }
    v7 = (struct s_140992aa0_34 *)sub_140992c60(((struct s_1400c1070_0 *)(sub_144f59270(this))));
    if (v2 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v7 = ((struct s_140992aa0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v7->f0x13a4_16 = v7->f0x13a4_16 - 1;
    }
    return (uint64_t)v7;
}

void sub_140992c50(struct s_140992c50_0 *a1)
{
    a1->f0x28_64 = 0;
    return;
}

uint64_t sub_140992c60(struct s_140992c60_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    int32_t v4;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32 - 1;
            if (v4 >= 0) {
                v5 = v4;
                do {
                    sub_142d75a60(a1, v5);
                    v5 = v5 - 1;
                } while (v5 != -1);
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)))));
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = a1->f0x40_64;
            v11 = v9;
            for (;;) {
                if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                    pause();
                    v10 = a1->f0x40_64;
                } else {
                    v12 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = a1->f0x40_64;
        do {
            local_40 = v15;
            for (; v15 <= 4294967295; v15 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_40) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_40 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}

struct class_1461d7390 *class_1461d7390::deleting_dtor(uint32_t a2)
{
    struct s_140992d70_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ff60));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140992e50(struct s_140992e50_0 *a1, uint8_t a2)
{
    a1->f0x70_8 = a1->f0x70_8 & rol8(254, a2 & 0x1f);
    if (a2 == 0) {
        if (a1->f0x78_64 != 0) {
            sub_140992e90(a1);
            sub_140992ed0(((struct s_1404b09f0_32 *)(a1->f0x78_64)));
            a1->f0x78_64 = 0;
        }
    }
    return;
}

void sub_140992e90(struct s_144f280d0_0 *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14436b330;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f280d0(a1, local_20);
    return;
}

void sub_140992ed0(struct s_140992ed0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 80)));
    v1 = a1->f0x58_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v2 = a1->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v3 = a1->f0x38_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v4 = a1->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v5 = a1->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 104); return;
}

void sub_140992fe0(struct s_140992fe0_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_140992fe0_32 *v1;
    uint32_t v2, v3, v5, v6, v7;
    bool v4, v8;
    uint32_t local_14;

    v1 = (struct s_140992fe0_32 *)sub_1451041c0(a2, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8c_32;
    if ((int32_t)v2 < 0 || v2 >= a1->f0x4_32) {
        return;
    }
    v3 = atomic_cas32((uint64_t)&g_14929bbc8, 0, 1);
    v4 = v3 == 0;
    if ((uint32_t)(v4 ? 0 : (uint64_t)v3) == 1) {
        v5 = 8;
        for (;;) {
            local_14 = 0;
            v6 = 0;
            for (;;) {
                if (v6 >= v5) break;
                v6 = v6 + 1;
                local_14 = v6;
            }
            v7 = atomic_cas32((uint64_t)&g_14929bbc8, 0, 1);
            v8 = v7 == 0;
            v5 = shl32(v5, (uint8_t)(v5 < 1024));
            if ((uint32_t)(v8 ? 0 : (uint64_t)v7) != 1) break;
        }
    }
    ((void (*)(FD_ANYARGS))sub_140018740)(((char *)((void *)a1)) + (int64_t)(int32_t)v2 * 12 + 8, 1);
    v1->f0x8c_32 = 0xffffffff;
    (void)(atomic_xchg8((uint64_t)&v1->f0xed_8, 0));
    *(uint32_u *)&g_14929bbc8 = 0;
    return;
}

void sub_140993090(uint8_t a1)
{
    if (a1 == 255) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1439e03c0)(*(uint64_u *)(g_14aaf4228 + ((uint64_t)a1 << 3)), 160);
    sub_140eeec40(a1); return;
}

void *sub_1409930d0(struct s_1409930d0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v13;
    void *v2, *v8, *v11, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32;
    uint64_t v6, v12, v14, v15, v16;
    struct s_141bee840_0 *v7;

    v1 = a1->f0x390_32;
    v2 = (void *)a1->f0x398_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (__builtin_expect(!!(v6 != (uint64_t)v3 * 9), 0)) {
        v7 = (struct s_141bee840_0 *)a1->f0x58_64;
        v8 = ((char *)(v2)) + (v6 + 16);
        for (;;) {
            sub_141bee840(v7, *(uint32_u *)v8);
            if (__builtin_expect(!!(v4 == v3), 0)) {
                v9 = v3;
            } else {
                v9 = v4 + 1;
                for (;;) {
                    if (__builtin_expect(!!(v9 >= v3), 0)) {
                        if (v9 == v3) {
                            v9 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) break;
                    v9 = v9 + 1;
                }
            }
            v10 = a1->f0x390_32;
            v11 = (void *)a1->f0x398_64;
            v12 = (uint64_t)(v9 >> 4) * 144 + (uint64_t)v2 + ((uint64_t)(v9 & 0xf) << 3);
            v8 = (void *)(v12 + 16);
            if (v12 == (uint64_t)(v10 & 0xfffffff) * 144 + (uint64_t)v11) {
                v13 = v10;
                v2 = v11;
                break;
            }
            v4 = v9;
        }
    } else {
        v13 = v1;
    }
    if (v13 == 0) {
        a1->f0x394_32 = 0;
        return v2;
    }
    v14 = v13;
    v15 = (v14 << 4) + (v14 << 7);
    v16 = 0;
    for (;;) {
        v17 = ((char *)(v2)) + v16;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v17)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v17)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v17)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v17)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v17)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v17)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v17)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v17)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v17)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v17)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v17)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v17)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v17)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v17)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v17)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v16 = v16 + 144;
        if (v15 == v16) break;
    }
    a1->f0x394_32 = 0;
    return v2;
}

int8_t sub_1409933b0(struct s_1409933b0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5, v7, v8;
    struct s_1409933b0_32 *v6;

    v1 = a1->f0xfe4_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = 0;
    do {
        v4 = *(uint8_t *)(((char *)((void *)a1)) + v3 + 4048);
        if (v4 > 19) break;
        v5 = *(uint32_u *)(((char *)(v2)) + ((uint32_t)((uint64_t)v4 * 3) << 6) + 16);
        if (v5 == 0x1ffff) goto continue_14099341f;
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((~v7 & v6->f0x30_32) != 0) goto continue_14099341f;
        v8 = v5 & 0xfffe0000;
        if ((v7 & 0x7fe0000) == v8) {
            if (__builtin_expect(!!(v6->f0x0_64 != 0), 1)) {
                return 1;
            }
        }
    continue_14099341f:
        v3 = v3 + 1;
    } while ((uint32_t)v1 != v3);
    return 0;
}

void class_1465a4310::vf4()
{
    uint64_t v1;

    sub_14099e680(this);
    v1 = this->f0x10_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void sub_140993470(struct s_140993470_0 *a1)
{
    if ((uint8_t)sub_145449c70(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        sub_141567d70(((struct class_146377ed0 *)(a1))); return;
    }
    return;
}
