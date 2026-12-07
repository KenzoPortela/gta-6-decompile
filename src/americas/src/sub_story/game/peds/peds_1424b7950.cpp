#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117e30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/script/script_140323c90.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/audio/audio_1407693e0.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/system/system_1408c6bd0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/control/control_140c40610.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d34ae0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140d72880.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc5e0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_140e75ae0.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/audio/audio_140fc5260.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/task/ai_140fd6a20.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc520.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/text/text_1410fadd0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290570.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412ea5f0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_141433030.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff70.h"
#include "americas/src/sub_story/game/peds/peds_141520710.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/peds/peds_14157b6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c140.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a25d0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/physics/physics_1416b7410.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b2e0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/script/script_1417dc4c0.h"
#include "americas/src/sub_story/game/camera/camera_141801c90.h"
#include "americas/src/sub_story/game/animation/animation_141828350.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/animation/animation_1418d9b60.h"
#include "americas/src/sub_story/game/audio/audio_1419a93b0.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/script/script_1419cdaf0.h"
#include "americas/src/sub_story/game/network/network_141a35e30.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/streaming/streaming_141a85970.h"
#include "americas/src/sub_story/game/streaming/streaming_141a85b70.h"
#include "americas/src/sub_story/game/task/ai_141a88c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb700.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1cda0.h"
#include "americas/src/sub_story/game/network/network_141b3cd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70600.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d4d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7dbd0.h"
#include "americas/src/sub_story/game/audio/audio_141feded0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff950.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e5b0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/task/ai_142570af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427096a0.h"
#include "americas/src/sub_story/game/animation/animation_142975900.h"
#include "americas/src/sub_story/game/animation/animation_142b8f9a0.h"
#include "americas/src/sub_story/game/animation/animation_142b8f9c0.h"
#include "americas/src/sub_story/game/animation/animation_142b8fab0.h"
#include "americas/src/sub_story/game/animation/animation_142b8fad0.h"
#include "americas/src/sub_story/game/task/ai_142cfbcb0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f8eb00.h"
#include "americas/src/sub_story/game/camera/camera_142fafff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc7f0.h"
#include "americas/src/sub_story/game/physics/physics_142ffca70.h"
#include "americas/src/sub_story/game/camera/camera_142ffccd0.h"
#include "americas/src/sub_story/game/physics/physics_142fff270.h"
#include "americas/src/sub_story/game/physics/physics_142fff2e0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065960.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f09c0.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"
#include "americas/src/sub_story/game/scene/scene_1440cff70.h"
#include "americas/src/sub_story/game/scene/scene_1440cff90.h"
#include "americas/src/sub_story/game/network/network_1440d1200.h"
#include "americas/src/sub_story/game/scene/scene_144550470.h"
#include "americas/src/sub_story/game/renderer/renderer_144550650.h"
#include "americas/src/sub_story/game/renderer/renderer_144551800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/control/control_144fc52b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450b59a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_14530f130.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/audio/audio_1457c3de0.h"
#include "americas/src/sub_story/game/audio/audio_1458fc220.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"
#include "americas/src/sub_story/game/audio/audio_145cadc60.h"
#include "americas/src/sub_story/game/text/text_145d27df0.h"
#include "americas/src/sub_story/game/peds/peds_145d28160.h"
#include "americas/src/sub_story/game/stats/stats_145d28790.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

int8_t sub_1424b7950(uint32_t a1, uint32_t a2)
{
    struct s_1424b7950_32 *v1;
    bool v2;
    int16_t v3;
    struct s_1424b7950_33 *v4, *v6;
    uint64_t v5, v7;
    void *v8;
    uint32_t v9;
    struct s_140d6c9c0_2 *v10;

    v1 = (struct s_1424b7950_32 *)sub_140529da0(a1);
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)sub_1402f4220(v1->f0x124_32, ((void *)(v1->f0x128_64)), a2) != 0) {
            return 0;
        }
    }
    v3 = *(uint16_u *)&g_14ab72ec0;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_1418d9770_32 *)(*(ptr_u *)&g_14ab72eb8));
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= a2 ? v7 : ~v7 + v5;
        v6 = (struct s_1424b7950_33 *)(v9 < a2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v3 << 4) || v6->f0x0_32 != a2) {
        return 0;
    }
    v10 = (struct s_140d6c9c0_2 *)v6->f0x8_64;
    if (v10 == NULL) {
        return 0;
    }
    if (!v2) {
        v6 = (struct s_1424b7950_33 *)sub_140d6c9c0(v1->f0x124_32, ((void *)(v1->f0x128_64)), v10);
        if ((uint8_t)(uint64_t)v6 != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_1424b7a10(struct s_1424b7a10_0 *a1, struct s_1424b7a10_1 *a2, struct s_144fa4df0_1 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v2, v4, v7, v8, v15, v18;
    struct s_1424b7a10_32 *v3;
    uint8_t v5;
    struct s_1424b7a10_33 *v6;
    int16_t v9;
    struct s_1424b7a10_34 *v10, *v12;
    uint64_t v11, v13;
    void *v14;
    struct s_1413199d0_1 *v16;
    struct s_1424b7a10_35 *v17;
    uint8_t local_80[40];

    v1 = a8;
    v2 = a5;
    v3 = (struct s_1424b7a10_32 *)a9;
    v4 = a7;
    v5 = a6;
    sub_1418d8d50(a1, v2, 9);
    a1->f0x61_8 = 1;
    sub_1424b7c40(((char *)((void *)a1)) + 236);
    if (v5 != 0) {
        a1->f0x78_8 = a1->f0x78_8 | 8;
    }
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        a1->f0x18_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        if ((v3->f0xd0_32 & 0x3800) == 2048) {
            a1->f0xee_8 = 1;
        }
        if ((uint8_t)sub_144fa4c80(a3, 49) != 0 && (v3->f0x152_8 & 1) != 0) {
            a1->f0x28_64 = v3->f0x710_64;
        }
    } else {
        a1->f0x18_32 = 0x1ffff;
    }
    a1->f0x80_32 = 0;
    if ((uint8_t)sub_141315fd0(v4) != 0) {
        v8 = 1;
    } else {
        if ((uint8_t)sub_140dcf0f0(v4) == 0) goto L_b19;
        v8 = 2;
    }
    v9 = *(uint16_u *)&g_14ab72ec0;
    if (v9 != 0) {
        v10 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
        v11 = v9;
        v12 = v10;
        do {
            v13 = v11 >> 1;
            v14 = ((char *)((void *)v12)) + (v13 << 4);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v2 ? v13 : ~v13 + v11;
            v12 = (struct s_1424b7a10_34 *)(v15 < v2 ? (uint64_t)v14 + 16 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 != (uint64_t)v10 + ((uint32_t)v9 << 4) && v12->f0x0_32 == v2) {
            v16 = (struct s_1413199d0_1 *)v12->f0x8_64;
            if (v16 != NULL) {
                *(uint128_u *)&local_80[8] = 0;
                *(uint64_u *)&local_80[22] = 0;
                *(uint16_u *)&local_80[33] = 1;
                *(uint32_u *)local_80 = v8;
                *(uint32_u *)&local_80[29] = 0x10101;
                *(uint32_u *)&local_80[36] = 9;
                if ((uint32_t)sub_1413199d0(a2, v16, ((struct s_1413199d0_2 *)(local_80))) == 0) {
                    a1->f0x80_32 = v8;
                }
            }
        }
    }
L_b19:
    v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    a1->f0x4c_32 = a4;
    v18 = (uint32_t)(((uint64_t)a3 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    a1->f0x8_32 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    a1->f0x6c_32 = v1;
    a1->f0x78_32 = a1->f0x78_32 | 0x40a00;
    sub_145cadc60(a2->f0x9c_32, ((struct s_1401a2420_33 *)(a1))); return;
}

void sub_1424b7c40(void *a1)
{
    *(uint8_t *)a1 = 22;
    return;
}

int32_t sub_1424b7c50(struct s_1424b7c50_0 *a1, struct s_1424b7c50_1 *a2, struct s_144fa4df0_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12)
{
    uint8_t v1, v6, v17;
    uint32_t v2, v3, v7, v8, v15, v16, v18;
    struct s_1424b7c50_33 *v4;
    uint64_t v5;
    uint128_t v9;
    v256_t v10, v11, v12, v13;
    struct s_1424b7c50_36 *v14;
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_278[136];
    uint8_t local_1e8[100];
    uint8_t local_178[136];
    uint8_t local_e8[100];
    uint8_t local_78[55];

    v1 = a8;
    v2 = a5;
    *(ptr_u *)local_78 = a2;
    *(uint128_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[32] = 0xffffffff;
    *(uint32_u *)&local_78[36] = v2;
    *(uint64_u *)&local_78[45] = 0;
    *(uint64_u *)&local_78[40] = 0;
    *(uint16_u *)&local_78[53] = 1;
    *(ptr_u *)&local_78[8] = a3;
    *(uint8_t *)&local_78[49] = 1;
    *(uint8_t *)&local_78[44] = v1;
    sub_1424af720(&local_27c, ((struct s_140a2edc0_3 *)(local_78)));
    v3 = local_27c;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1424b7950(a2->f0x9c_32, v3) != 0) {
        v4 = (struct s_1424b7c50_33 *)a11;
        sub_1424b7a10(((struct s_140c13470_0 *)(local_278)), a2, a3, a6, v3, a7, a9, a10, a12);
        if (v4 != NULL) {
            v5 = v4->f0x138_64;
            v6 = (uint8_t)(v5 >> 33) & 1;
        } else {
            v6 = 0;
        }
        local_280 = 0;
        sub_145eb34e0(&local_280, 1);
        v7 = local_280;
        if ((*(uint8_t *)(a12 + 315) & 8) != 0) {
            *(uint8_t *)&local_278[83] = 1;
            v8 = v7 | 0x80010;
            *(uint32_u *)&local_278[124] = 24;
        } else {
            v8 = v7 | 0x80000;
        }
        v9 = *(uint128_u *)&local_278[12];
        v10 = *(v256_u *)&local_278[32];
        *(uint64_u *)local_178 = *(uint64_u *)local_278;
        *(uint32_u *)&local_178[8] = *(uint32_u *)&local_278[8];
        *(uint128_u *)&local_178[12] = v9;
        *(v256_u *)&local_178[32] = v10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(v256_u *)&local_278[72];
        v12 = *(v256_u *)&local_278[104];
        *(uint64_u *)&local_178[64] = *(uint64_u *)&local_278[64];
        *(v256_u *)&local_178[72] = v11;
        *(v256_u *)&local_178[104] = v12;
        sub_145072400(((struct s_1400ff690_0 *)(local_e8)), ((struct s_1404e9720_34 *)(local_1e8)));
        v13 = *(v256_u *)&local_1e8[64];
        *(uint32_u *)&local_e8[96] = *(uint32_u *)&local_1e8[96];
        *(v256_u *)&local_e8[64] = v13;
        sub_14179b2e0(a1, a2, ((struct s_14179b2e0_2 *)(local_178)), v8);
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = (uint32_t)(((uint64_t)a3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        v17 = (uint8_t)sub_144fa4c80(a3, 52) ^ 1;
        a1->f0x140_32 = v16;
        a1->f0x144_32 = a4;
        *(uint128_u *)(((char *)((void *)a1)) + 328) = 0;
        a1->f0x158_8 = v17;
        a1->f0x159_8 = v6;
        if (a1->f0x168_64 == 0) {
            a1->f0x160_64 = 0;
            a1->f0x168_64 = (uint64_t)sub_1424b8120;
        }
        v18 = ((uint64_t)local_1e8 & 0xffffffffffffff00) | 1;
    } else {
        v18 = 0;
    }
    return v18;
}

void sub_1424b7f30(struct s_140dcf0a0_2 *a1, struct s_1424b7f30_1 *a2, struct s_1424b7f30_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v8, v9;
    struct s_140300400_0 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v11, v14;
    struct s_1424b7f30_32 *v10, *v13;
    struct s_1450cb0e0_0 *v12;
    struct s_1424b7f30_33 *v15;
    uint8_t local_60[29];

    if (((uint64_t)(sub_144de6230(a3->f0x9c_32))) != (uint64_t)a1) {
        v1 = 0;
    } else {
        sub_140dcf0a0(local_60, a3, a1);
        v2 = (struct s_140300400_0 *)sub_1452feca0(((struct class_146628a10 *)(a2->f0x1e0_64)));
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = (uint8_t)sub_140300400(v2, 0);
        }
        v4 = *(uint32_u *)local_60;
        if (v3 != (uint8_t)sub_141347610(v4)) {
            v1 = 0;
        } else {
            v5 = a2->f0x550_32;
            if (v5 == 1) {
                v6 = sub_141315fd0(v4);
                v1 = v6;
            } else if (v5 != 2) {
                v1 = 1;
            } else {
                v7 = sub_140dcf0f0(v4);
                v1 = v7;
            }
        }
    }
    v8 = a5;
    if ((uint8_t)sub_1405514e0(a2->f0x140_16) == 0) {
        v9 = a6;
        *(uint128_u *)&local_60[8] = 0;
        *(uint64_u *)&local_60[21] = 0;
        v10 = (struct s_1424b7f30_32 *)a3->f0x20_64;
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = v10->f0x60_64;
        }
        *(uint64_u *)local_60 = v11;
        sub_141801c90(&local_60[16], a3);
        *(uint8_t *)&local_60[24] = v1;
        *(uint8_t *)&local_60[25] = v9;
        *(uint8_t *)&local_60[26] = 1;
        *(uint8_t *)&local_60[27] = (uint8_t)sub_1424b81a0(a3);
        *(uint8_t *)&local_60[28] = v8;
        sub_1418d8ef0(a2, a1, ((struct s_1418d8ef0_2 *)(local_60)));
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_60[16]));
        if (v12 != NULL) {
            sub_1450cb0e0(v12, &local_60[16]);
        }
    } else {
        if (a4 == 0) {
            v13 = (struct s_1424b7f30_32 *)a3->f0x20_64;
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v14 = v13->f0x60_64;
            }
        } else {
            v14 = 0;
        }
        if ((uint8_t)sub_14306e3a0(a2, a1, a3, a4, v14, v1, 1, 1) == 0) {
            return;
        }
        v15 = (struct s_1424b7f30_33 *)sub_14176ac90(((void *)(a2->f0x138_64)), a2->f0x140_16, a4, 0, 0);
        if (v15 == NULL) {
            return;
        }
        v15->f0x209_8 = v15->f0x209_8 | 8;
        if ((uint8_t)sub_1424b81a0(a3) != 0) {
            sub_143059f20(v15);
        }
        if (v8 != 0) {
            v15->f0x20b_8 = v15->f0x20b_8 | 2;
        }
    }
    return;
}

void sub_1424b8120(struct s_140dcf0a0_2 *a1, struct s_1424b7f30_1 *a2, struct s_1424b8120_2 *a3)
{
    uint32_t v1, v3, v4;
    struct s_1424b8120_32 *v2;
    void *v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a3->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_1424b7f30(a1, a2, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), a3->f0x4_32, a3->f0x19_8, a3->f0x18_8);
            }
        }
    }
    return;
}

int8_t sub_1424b81a0(struct s_144fa4df0_1 *a1)
{
    return sub_144fa4c80(a1, 23);
}

void *sub_1424b81b0(struct s_1424b81b0_0 *a1, struct s_1424b7f30_2 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1;
    struct s_1424b7f30_1 *v2;
    struct s_1424b81b0_32 *v3;
    uint8_t v4;
    uint32_t local_12c;
    uint8_t local_128[256];

    sub_1424b82b0(&local_12c, a1, a4, a2);
    v1 = local_12c;
    if (v1 == 0) {
        return NULL;
    }
    if ((uint8_t)sub_1424b7950(a1->f0x9c_32, v1) == 0) {
        return NULL;
    }
    sub_1424b7a10(((struct s_140c13470_0 *)(local_128)), a1, a2, a5, v1, a6, a7, a8, 0);
    v2 = (struct s_1424b7f30_1 *)sub_1418d9b60(a1, ((struct s_140d93a80_1 *)(local_128)), 1, 0);
    if (v2 == NULL) {
        return (void *)v2;
    }
    v3 = (struct s_1424b81b0_32 *)a9;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x13c_8 & 2) >> 1;
    }
    sub_1424b7f30(a1, v2, a2, a3, v4, 1);
    return (void *)v2;
}

void sub_1424b82b0(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint8_t local_38[55];

    *(ptr_u *)local_38 = a2;
    *(uint128_u *)&local_38[16] = 0;
    *(uint32_u *)&local_38[32] = 0xffffffff;
    *(uint32_u *)&local_38[36] = a3;
    *(uint64_u *)&local_38[40] = 0;
    *(uint64_u *)&local_38[45] = 0;
    *(uint16_u *)&local_38[53] = 1;
    *(ptr_u *)&local_38[8] = a4;
    sub_1424af720(a1, ((struct s_140a2edc0_3 *)(local_38)));
    return;
}

void *sub_1424b8300(uint32_t a1)
{
    struct s_1424b8300_32 *v1;
    uint16_t v2;
    void *v3, *v8;
    uint32_t v4, v9;
    uint64_t v5, v6, v7;

    v1 = (struct s_1424b8300_32 *)sub_14151ff70(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint16_u *)&g_14929bba8;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14929bba0;
    v4 = *(uint32_u *)(v1->f0x270_64 + 72);
    v5 = v2;
    v6 = (uint64_t)v3;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + v7 * 72);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = v9 < v4 ? (uint64_t)v8 + 72 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 != (uint64_t)v3 + (uint64_t)v2 * 72 && *(uint32_u *)v6 == v4) {
        return (void *)(v6 + 8);
    }
    return NULL;
}

void *sub_1424b8380(void *a1, void *a2, uint16_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;
    uint8_t local_138[258];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (uint32_t)a3 << 4;
        for (;;) {
            v2 = ((char *)(a2)) + 8;
            if (*(uint64_u *)v2 == 0) break;
            *(uint16_u *)local_138 = 0;
            *(uint8_t *)&local_138[2] = 1;
            *(uint16_u *)&local_138[72] = 0;
            *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[112] = 0;
            *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_138, 0, a1);
            sub_144ed0120(local_138, 1, ((void *)(a4)));
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v2)), ((struct s_1400704c0_1 *)(local_138))) != 0) break;
            if (v1 == 16) {
                a2 = NULL;
                return a2;
            }
            a2 = ((char *)(a2)) + 16;
            v1 = v1 - 16;
        }
    } else {
        a2 = NULL;
    }
    return a2;
}

void *sub_1424b8480(void *a1, struct s_1424b8480_1 *a2)
{
    uint32_t v1, v8, v18, v23;
    uint16_t v2, v12, v13, v16;
    struct s_1424b8480_32 *v3, *v5;
    uint64_t v4, v6, v15, v19, v21;
    void *v7, *v10, *v22, *v25;
    struct s_1424b8480_33 *v9;
    int8_t v11, v26;
    struct s_1424b8480_34 *v14;
    struct s_1424b8480_35 *v17, *v20;
    struct s_1424b8480_36 *v24;
    uint64_t local_150;
    uint8_t local_148[258];

    if (__builtin_expect(!!(a2->f0x68_32 == 0), 1)) {
        v1 = a2->f0x98_32;
        if (v1 != 0) {
            v2 = *(uint16_u *)&g_14ab72ec0;
            if (v2 != 0) {
                v3 = ((struct s_1424b8480_32 *)(*(ptr_u *)&g_14ab72eb8));
                v4 = v2;
                v5 = v3;
                do {
                    v6 = v4 >> 1;
                    v7 = ((char *)((void *)v5)) + (v6 << 4);
                    v8 = *(uint32_u *)v7;
                    v4 = v8 >= v1 ? v6 : ~v6 + v4;
                    v5 = (struct s_1424b8480_32 *)(v8 < v1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
                } while ((int64_t)v4 > 0);
                if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == v1), 0)) {
                    v9 = (struct s_1424b8480_33 *)v5->f0x8_64;
                    if (v9 != NULL) {
                        if ((v9->f0x3b_8 & 1) != 0) {
                            if (v9->f0x68_32 != 0) {
                                if (a2->f0xa0_64 == 0) {
                                    if (v9->f0x70_64 == 0) {
                                        return ((char *)((void *)v9)) + 104;
                                    }
                                    v10 = ((char *)((void *)v9)) + 112;
                                    v11 = 1;
                                } else {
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
                                    sub_144ed0120(local_148, 0, a1);
                                    v11 = (uint8_t)sub_14519fae0(((struct class_146600350 *)(a2->f0xa0_64)), ((struct s_1400704c0_1 *)(local_148)));
                                    if (v9->f0x70_64 == 0) goto L_b27;
                                    v10 = ((char *)((void *)v9)) + 112;
                                }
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
                                sub_144ed0120(local_148, 0, a1);
                                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v10)), ((struct s_1400704c0_1 *)(local_148))) == 0) goto L_b9;
                            L_b27:
                                if (__builtin_expect(!!(v11 != 0), 0)) {
                                    return ((char *)((void *)v9)) + 104;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b9:
        v12 = a2->f0x80_16;
        if (v12 == 0) {
            return NULL;
        }
        v13 = *(uint16_u *)&g_14ab72ec0;
        if (v13 == 0) {
            return NULL;
        }
        v14 = (struct s_1424b8480_34 *)a2->f0x78_64;
        v15 = ((uint32_t)v12 << 4) + (uint64_t)v14;
        v16 = v13;
        for (;;) {
            if (v16 != 0) {
                v17 = ((struct s_1424b8480_35 *)(*(ptr_u *)&g_14ab72eb8));
                v18 = v14->f0x0_32;
                v19 = v16;
                v20 = v17;
                do {
                    v21 = v19 >> 1;
                    v22 = ((char *)((void *)v20)) + (v21 << 4);
                    v23 = *(uint32_u *)v22;
                    v19 = v23 >= v18 ? v21 : ~v21 + v19;
                    v20 = (struct s_1424b8480_35 *)(v23 < v18 ? (uint64_t)v22 + 16 : (uint64_t)v20);
                } while ((int64_t)v19 > 0);
                if ((uint64_t)v20 != (uint64_t)v17 + ((uint32_t)v16 << 4) && v20->f0x0_32 == v18) {
                    v24 = (struct s_1424b8480_36 *)v20->f0x8_64;
                    if (v24 != NULL) {
                        if (__builtin_expect(!!((v24->f0x3b_8 & 1) != 0), 0)) {
                            if (v24->f0x68_32 != 0) {
                                if (v14->f0x8_64 == 0) {
                                    if (v24->f0x70_64 == 0) break;
                                    v25 = ((char *)((void *)v24)) + 112;
                                    v26 = 1;
                                } else {
                                    *(uint16_u *)local_148 = 0;
                                    *(uint8_t *)&local_148[2] = 1;
                                    *(uint16_u *)&local_148[72] = 0;
                                    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                                    *(uint32_u *)&local_148[112] = 0;
                                    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                                    sub_144ed0120(local_148, 0, a1);
                                    v26 = (uint8_t)sub_14519fae0(((struct class_146600350 *)(v14->f0x8_64)), ((struct s_1400704c0_1 *)(local_148)));
                                    if (v24->f0x70_64 == 0) goto L_b38;
                                    v25 = ((char *)((void *)v24)) + 112;
                                }
                                local_150 = (uint64_t)v25;
                                *(uint16_u *)local_148 = 0;
                                *(uint8_t *)&local_148[2] = 1;
                                *(uint16_u *)&local_148[72] = 0;
                                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                                *(uint32_u *)&local_148[112] = 0;
                                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                                sub_144ed0120(local_148, 0, a1);
                                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)local_150)), ((struct s_1400704c0_1 *)(local_148))) == 0) goto L_b19;
                            L_b38:
                                if (v26 != 0) break;
                            }
                        }
                    }
                }
            }
        L_b19:
            v14 = ((struct s_140323ec0_32 *)(((char *)((void *)v14)) + 16));
            if ((uint64_t)v14 == v15) {
                return NULL;
            }
            v16 = *(uint16_u *)&g_14ab72ec0;
        }
        return ((char *)((void *)v24)) + 104;
    }
    if (a2->f0x70_64 == 0) {
        return ((char *)((void *)a2)) + 104;
    }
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
    sub_144ed0120(local_148, 0, a1);
    if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(a2->f0x70_64)), ((struct s_1400704c0_1 *)(local_148))) != 0) {
        return ((char *)((void *)a2)) + 104;
    }
    return NULL;
}

void sub_1424b8940(void *a1, void *a2, uint16_t a3, uint64_t a4)
{
    sub_1424b8950(a1, a2, a3, a4); return;
}

void sub_1424b8950(void *a1, void *a2, uint16_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_1424b8980(a2, a3, a4)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void *sub_1424b8980(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_138[258];

    if (a2 == 0) {
        a1 = NULL;
        return a1;
    }
    v1 = (uint32_t)a2 << 4;
    do {
        v2 = ((char *)(a1)) + 8;
        if (*(uint64_u *)v2 == 0) {
            return a1;
        }
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 1;
        *(uint16_u *)&local_138[72] = 0;
        *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[112] = 0;
        *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_138, 0, ((void *)(a3)));
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v2)), ((struct s_1400704c0_1 *)(local_138))) != 0) {
            return a1;
        }
        a1 = ((char *)(a1)) + 16;
        v1 = v1 - 16;
    } while (v1 != 0);
    a1 = NULL;
    return a1;
}

uint64_t sub_1424b8a60(void *a1, uint16_t a2, uint64_t a3)
{
    return ((uint64_t)(sub_1424b8980(a1, a2, a3)));
}

int32_t sub_1424b8a70(struct s_1424b8a70_0 *a1, struct s_1424b8a70_1 *a2)
{
    uint32_t v1, v3;
    struct s_144f01450_0 *v2;
    struct s_140ce82a0_2 *v4;
    uint32_t local_1c;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140f00f50(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_144f01450_0 *)sub_144f013e0(v1);
    if (v2 != NULL) {
        sub_142cfbcb0(v2, &local_1c);
        v3 = local_1c;
        if (v3 != 0) {
            v4 = (struct s_140ce82a0_2 *)sub_1424b8ae0(v3);
            if (v4 != NULL) {
                return sub_140ce82a0(a1, a2->f0x48_32, v4, 0);
            }
        }
    }
    return 0;
}

void *sub_1424b8ae0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1476138f8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1476138f0;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 7));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 128 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 7) && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

int8_t sub_1424b8b50(uint32_t a1)
{
    uint16_t v1;
    struct s_1424b8b50_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7, v8;

    v1 = *(uint16_u *)&g_14929bba8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1424b8b50_32 *)(*(ptr_u *)&g_14929bba0));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + v5 * 72;
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1424b8b50_32 *)(v7 < a1 ? (uint64_t)v6 + 72 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 72 && v4->f0x0_32 == a1 && (v4->f0x1b_8 & 2) == 0), 0)) {
        v8 = v4->f0x2c_32 & 0xfffffffe;
        if (v8 == 2) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1424b8bc0(uint32_t a1, struct s_1424b8bc0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v5;
    struct s_144feb630_0 *v3;
    struct s_1424b8bc0_32 *v4;
    struct s_1424b8bc0_33 *v6;

    if ((uint8_t)sub_14149f750(a1, a3) == 0) {
        return 0;
    }
    v1 = sub_1405580e0(a1);
    if ((((uint8_t)v1 ^ 1) | a4) != 0) {
        return v1;
    }
    v2 = sub_144ef6280(a1);
    if (v2 != 0) {
        v1 = (v2 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 150) & 0x10) != 0 || (*(uint8_t *)(v2 + 290) & 0x10) != 0) {
            return v1;
        }
        v2 = v1;
    }
    if (a2 == NULL) {
        v3 = (struct s_144feb630_0 *)sub_144e23bb0(a1);
        if (v3 != NULL) {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v5 = ((uint64_t)(sub_144feb630(v3, 0)));
            v6 = (struct s_1424b8bc0_33 *)sub_144f1ba00(v4->f0xc_32, ((void *)(v4->f0x10_64)), (uint16_t)v5);
            if (v6 != NULL) {
                if ((v6->f0x3f_8 & 4) != 0) {
                    return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                }
            }
        }
    } else {
        v1 = (v2 & 0xffffffffffffff00) | 1;
        if ((a2->f0x3f_8 & 4) != 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_1424b8c70(uint32_t a1)
{
    return sub_14149f750(a1, 0);
}

void *sub_1424b8c80(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    uint32_t v4, v6, v7;
    uint8_t local_150[36];
    uint8_t local_128[258];

    if (a1 == 0) {
        return NULL;
    }
    v1 = sub_1424b8da0(a1);
    if (v1 == 0) {
        return NULL;
    }
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, a2);
    sub_144ed0120(local_128, 1, ((void *)(a3)));
    *(uint128_u *)&local_150[16] = 0;
    *(uint32_u *)&local_150[32] = 21;
    *(ptr_u *)&local_150[8] = local_128;
    *(uint64_u *)local_150 = v1;
    v2 = (void *)sub_141fff950(local_150);
    v3 = *(ptr_u *)&local_150[24];
    v4 = *(uint32_u *)&local_150[20];
    v5 = v3;
    v6 = v4;
    while (v6 != 0) {
        if (*(uint32_u *)v5 != 0) {
            v7 = v6 - 1;
            *(uint32_u *)v5 = 0;
            *(uint32_u *)&local_150[20] = v7;
            v6 = v7;
        }
        v5 = ((char *)(v5)) + 8;
    }
    if (v3 == NULL) {
        return v2;
    }
    sub_144d9c130(((uint64_t)(v3)));
    return v2;
}

uint64_t sub_1424b8da0(uint32_t a1)
{
    int16_t v1;
    struct s_1424b8da0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_147613998;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_147613990));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1424b8da0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_1424b8e10(void *a1, struct s_1424b8e10_1 *a2)
{
    struct s_1424b8e10_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1424b8e10_32 *)sub_140c39df0(a2->f0x4_32, ((void *)(a2->f0x8_64)), 0x8fcf01a5);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v3 = 0;
    *(uint32_u *)a1 = v3;
    return;
}

int8_t sub_1424b8e40(uint32_t a1, void *a2, uint16_t a3)
{
    uint16_t v1, v8;
    struct s_1424b8e40_32 *v2, *v4;
    uint64_t v3, v5, v10, v13;
    void *v6, *v9, *v11;
    uint32_t v7, v12;

    v1 = *(uint16_u *)&g_14929bba8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_14929bba0));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + v5 * 72;
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1424b8e40_32 *)(v7 < a1 ? (uint64_t)v6 + 72 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 72 || v4->f0x0_32 != a1), 0)) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    v8 = v4->f0x10_16;
    if (v8 == 0) {
        return 0;
    }
    v9 = (void *)v4->f0x8_64;
    v10 = (uint32_t)v8 << 2;
    v11 = ((char *)(a2)) + ((uint64_t)a3 << 2);
    do {
        v12 = *(uint32_u *)a2;
        v13 = 0;
        do {
            if (*(uint32_u *)(((char *)(v9)) + v13) == v12) {
                return 1;
            }
            v13 = v13 + 4;
        } while (v10 != v13);
        a2 = ((char *)(a2)) + 4;
    } while (a2 != v11);
    return 0;
}

int32_t sub_1424b8ef0(struct s_1424b8ef0_0 *a1, struct s_1424b8ef0_1 *a2, struct s_14059ed10_0 *a3, struct s_1424b8ef0_3 *a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v8, v11, v12;
    int32_t v5, v7, v10;
    struct s_1424b8ef0_32 *v9;
    void *v13;
    struct s_1424b8ef0_33 *v14;
    uint8_t local_158[296];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xb0220d24)   != 0) {
        v1 = a2->f0x290_32;
        if (v1 > 21 || !(((uint32_t)0x200190 >> (v1 & 0x1f)) & 1)) {
            return 0;
        }
        rsi = 0;
    }
    v2 = a2->f0x48_32;
    v3 = sub_1452fecb0(v2, 34);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if ((uint8_t)sub_1452fecb0(v2, 44) == 0) {
        return 0;
    }
    if (a4 != NULL) {
        if ((uint8_t)sub_140d8a980(((void *)(a4->f0x138_64)), a4->f0x140_16) != 0) {
            v5 = a4->f0x68_32;
            if (v5 < 1) {
                return v4;
            }
            v6 = (int64_t)v5 + 1;
            v7 = 0;
            do {
                v8 = *(uint64_u *)(((char *)((void *)a4)) + (v6 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v7 << 3) + 32) = v8;
                    v7 = v7 + 1;
                }
                v6 = v6 - 1;
            } while (v6 > 1);
            if (v7 == 0) {
                return v4;
            }
            for (;;) {
                v9 = ((struct s_14149f390_35 *)(*(ptr_u *)(local_158 + ((int64_t)v7 << 3) + 24)));
                if ((v9->f0xd0_32 & 0x7ff) == 13) break;
                v10 = v9->f0x68_32;
                v7 = v7 - 1;
                if (v10 < 1) goto continue_b20;
                v11 = (int64_t)v10 + 1;
                do {
                    v12 = *(uint64_u *)(((char *)((void *)v9)) + (v11 << 3) + 16);
                    if (v12 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v7 << 3) + 32) = v12;
                        v7 = v7 + 1;
                    }
                    v11 = v11 - 1;
                } while (v11 > 1);
            continue_b20:
                if (v7 == 0) {
                    return v4;
                }
            }
            v13 = (void *)sub_141778ed0(v9->f0x158_64, v9->f0x3a4_32);
            if (v13 == NULL) {
                return v4;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 6))(v13)   != 3) {
                return v4;
            }
            v14 = (struct s_1424b8ef0_33 *)sub_140558120(a1->f0x9c_32, 1);
            if ((((void *)v14 == a4) | (v14 == NULL)) != 0) {
                return v4;
            }
            if ((uint8_t)sub_140d8a980(((void *)(v14->f0x138_64)), v14->f0x140_16) != 0) {
                return v4;
            }
            return 0;
        }
    }
    if ((uint8_t)sub_14059ed10(a3) != 0) {
        return v4;
    }
    if (a3 != NULL) {
        if ((uint8_t)sub_14530eff0(a3, 43) != 0) {
            return v4;
        }
        return sub_14530f130(a3, a1, 0);
    }
    return 0;
}

int32_t sub_1424b90d0(struct s_1424b90d0_0 *a1, struct s_1424b90d0_1 *a2)
{
    struct s_1424b90d0_33 *v1;
    uint64_t v2, v4, v6, v16, v17, v20;
    uint32_t v3, v5, v10, v12, v15, v18;
    struct s_1424b90d0_34 *v7;
    void *v8;
    struct s_1424b90d0_35 *v9;
    struct s_1424b90d0_36 *v11;
    v256_t v13, v14;
    struct s_1424b90d0_38 *v19;
    struct s_1424b90d0_39 *v21;
    uint8_t local_45;
    uint32_t local_44;

    if ((uint8_t)sub_1452fecb0(a1->f0x48_32, 41) != 0) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1450ea720)(a2, 41)   != 0) {
        return 68;
    }
    if (__builtin_expect(!!((uint8_t)sub_1410bc520(a2->f0x9c_32, 0x308fafca) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_1424b90d0_33 *)sub_140fe83b0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_14537e320(v1->f0x154_32, ((void *)(v1->f0x158_64)));
        v3 = v1->f0x160_32;
        local_45 = v2;
        if (v3 != 0) {
            v4 = 0;
            do {
                v5 = (uint32_t)sub_144da2350(((void *)(v4)));
                v6 = *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(v5 / 3) << 3) + 360) + (uint64_t)(v5 % 3) * 40;
                v7 = ((struct s_140036d30_32 *)(*(ptr_u *)v6));
                if (v7 == NULL) goto continue_b20;
                v8 = *(ptr_u *)(v6 + 8);
                if (v8 == NULL) goto continue_b20;
                if (*(uint64_u *)(v6 + 24) == 0) goto continue_b20;
                v9 = ((struct s_140014c20_0 *)(*(ptr_u *)(v6 + 32)));
                if (v9 == NULL || v9->f0x8_32 == 0) goto continue_b20;
                v10 = *(uint32_u *)v8;
                v11 = (struct s_1424b90d0_36 *)sub_140065fb0(local_45, v10);
                if (v11 == NULL) goto continue_b20;
                v12 = v11->f0x18_32;
                if (v12 != 0xbf718b3a && v12 != 0xb8f8d0ae) goto continue_b20;
                if (v7->f0x3c_32 == 0x26594cd) {
                    return 0;
                }
                if (__builtin_expect(!!(*(int32_u *)&g_14763b2ec > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14763b2ec);
                    if (*(uint32_u *)&g_14763b2ec == -1) {
                        v13 = *(v256_u *)&g_1461f6928;
                        v14 = *(v256_u *)&g_1461f6934;
                        *(uint64_u *)&g_14763b2b8 = 0xb0000000b;
                        *(v256_u *)g_14763b2c0 = v13;
                        *(v256_u *)&g_14763b2cc = v14;
                        atexit(sub_1424b9370);
                        sub_1455db934(&g_14763b2ec);
                    }
                }
                v15 = *(uint32_u *)&g_14763b2bc;
                if (v15 == 0) goto continue_b20;
                v16 = (uint64_t)v15 << 2;
                v17 = 0;
                do {
                    if (*(uint32_u *)(g_14763b2c0 + v17) == v10) {
                        return 0;
                    }
                    v17 = v17 + 4;
                } while (v16 != v17);
            continue_b20:
                v4 = v4 + 1;
            } while (v4 != v3);
        }
    }
    v18 = a1->f0x64_32;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        return 70;
    }
    v19 = (struct s_1424b90d0_38 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v20 = ((uint64_t)(sub_140a09cc0(((void *)(v19->f0x138_64)), v19->f0x140_16)));
    }
    v21 = ((struct s_14059ec00_32 *)(*(ptr_u *)&g_14ab7f650));
    sub_1410fadd0(((struct s_1400262f0_0 *)(v21->f0x2c8_64)), v21->f0x2d0_16, &local_44, v18, ((uint64_t)(a2)), v20, 0);
    if (local_44 != 0) {
        return 0;
    }
    return 70;
}

void sub_1424b9370(void)
{
    *(uint64_u *)&g_14763b2b8 = 11;
    return;
}

int8_t sub_1424b9380(uint32_t a1)
{
    struct s_1424b9380_32 *v1;
    struct s_1452feca0_0 *v2;
    uint64_t v3, v4;

    v1 = (struct s_1424b9380_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 != NULL) {
        v2 = (struct s_1452feca0_0 *)v1->f0x1e0_64;
        if ((uint8_t)sub_1452fec40(v1->f0xd0_32, v2, 0) != 0) {
            v3 = sub_140551f80(v2, ((void *)(v1->f0x3f0_64)));
            v4 = sub_140551fa0((uint32_t)v3);
            if ((uint8_t)v4 != 0) {
                if ((v1->f0xd0_32 & 0x1fc0000) == 0x80000) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_1424b93f0(uint32_t a1)
{
    struct s_1424b93f0_32 *v1;
    struct s_1452feca0_0 *v2;
    struct s_140e146a0_0 *v3;
    uint32_t v4;
    struct s_140e146a0_0 *v5;

    v1 = (struct s_1424b93f0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1452feca0_0 *)v1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, v2, 0) == 0) {
        return 0;
    }
    v3 = (struct s_140e146a0_0 *)sub_1409cc960(v2, ((void *)(v1->f0x3f0_64)));
    if ((uint8_t)sub_140e146a0(v3, 1) != 0) {
        v4 = 1;
    } else {
        v5 = (struct s_140e146a0_0 *)sub_140551970(v1);
        if (v5 != NULL) {
            if ((uint8_t)sub_140e146a0(v5, 1) != 0) {
                return 1;
            }
        }
        v4 = 0;
    }
    return v4;
}

int32_t sub_1424b9480(uint32_t a1)
{
    return sub_1424b9490(a1);
}

int32_t sub_1424b9490(uint32_t a1)
{
    uint16_t v1;
    struct s_1424b9490_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7, v8;

    v1 = *(uint16_u *)&g_147bb9fa8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((struct s_140005030_32 *)(*(ptr_u *)&g_147bb9fa0));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1424b9490_32 *)(v7 < a1 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint64_t)v1 << 3) || v4->f0x0_32 != a1) {
        v8 = 0xffffffff;
    } else {
        v8 = v4->f0x4_32;
    }
    return v8;
}

uint64_t sub_1424b94f0(struct s_1424b94f0_0 *a1, uint8_t a2, void *a3)
{
    struct s_1424b94f0_32 *v1;
    bool v2, v13;
    uint64_t v3, v4, v9, v10, v11, v14, v15, v16, v20, v21;
    uint8_t v5, v12;
    uint32_t v6, v7, v17, v18, v19;
    struct s_1424b94f0_33 *v8;
    uint64_t local_48;
    uint32_t local_3c;

    *(uint8_t *)a3 = 0;
    v1 = (struct s_1424b94f0_32 *)sub_14110bae0(a1);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0x50_64;
        if (v3 != 0) {
            if ((a2 & 4) >> 2 == v1->f0x5c_8) {
                return v3;
            }
        }
    }
    v4 = sub_144db8060();
    if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
        v5 = 0;
    } else {
        v6 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) == 0) {
            v5 = 0;
        } else {
            v7 = a1->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v7) == 0) {
                v5 = 0;
            } else {
                v8 = (struct s_1424b94f0_33 *)sub_144eda820(v7);
                if (v8 == NULL) {
                    v5 = 0;
                } else {
                    v5 = (v8->f0x36a_8 & 0x20) >> 5;
                }
            }
            v9 = sub_144e6ea40(v7);
            if (v9 != 0) {
                v10 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v9))))), 0x92b621ae);
                v5 = (uint8_t)v10 | v5;
            }
        }
    }
    sub_144e523e0(&local_48, a1->f0xf8_16);
    if ((a2 & 2) != 0) {
        v11 = local_48;
        v12 = (uint32_t)(v11 >> 32) + (uint32_t)v11;
        if ((a2 & 4) == 0) {
            if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
                if ((uint8_t)v4 == 0) {
                    return 0xa0e4cbcbd4d745c5;
                }
                v13 = (v12 & 1) == 0;
                v14 = 0x1f98de83f711927e;
                v15 = 0x1a366abcbad4ac28;
            } else {
                v13 = (v12 & 1) == 0;
                v14 = 0x824c3db7139233a1;
                v15 = 0x3e12416be5564bca;
            }
        } else if ((v5 & 1) == 0) {
            if ((uint8_t)v4 == 0) {
                return 0x2fb375510da0c01;
            }
            v13 = (v12 & 1) == 0;
            v14 = 0xfaf4be126a1771ee;
            v15 = 0x1d26166ef533dfef;
        } else {
            v13 = (v12 & 1) == 0;
            v14 = 0x8f61dded372647a5;
            v15 = 0xff0ddba47c82cbc6;
        }
    } else {
        if ((a2 & 8) != 0) {
            return 0x96b480c15dde0ca1;
        }
        if (__builtin_expect(!!((a2 & 0x10) != 0), 0)) {
            return 0x539629b050b36a3d;
        }
        if ((a2 & 0x20) != 0) {
            v16 = local_48;
            v17 = ((uint32_t)(v16 >> 32) + (uint32_t)v16 * 0x5cdcfaa7) & 0x7fffffff;
            v18 = v17 - (uint32_t)((((uint64_t)v17 * 0x55555556) >> 32) * 3);
            return v18 != 1 ? (v18 == 2 ? (uint64_t)0x666d156b8536dafe : 0xb6a8fcbab97efce0) : 0x95705c62166302ea;
        }
        if (((v2 | a2) & 1) == 0 && v1->f0x4d_8 == 1) {
            v3 = v1->f0x40_64;
            if (v3 != 0 && (a2 & 4) >> 2 == v1->f0x4c_8) {
                return v3;
            }
        }
        *(uint8_t *)a3 = 1;
        sub_1424b97d0(&local_3c, a1);
        v19 = local_3c;
        if (v19 != 0) {
            v20 = sub_1424b9800(a1, v19, (a2 & 4) >> 2);
            if (v20 != 0) {
                v3 = *(uint64_u *)v20;
                if (v3 != 0) {
                    return v3;
                }
            }
        }
        v21 = local_48;
        v13 = ((uint8_t)((uint32_t)(v21 >> 32) + (uint32_t)v21) & 1) == 0;
        v14 = 0xe5afcc82374e3bf9;
        v15 = 0x2bf0a1b06705523a;
    }
    return v13 ? v15 : v14;
}

void sub_1424b97d0(void *a1, struct s_140cb0fd0_0 *a2)
{
    struct s_1424b97d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1424b97d0_32 *)sub_14110ba40(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_1424b9800(void *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_147bb9f90;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147bb9f88;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 40);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 40 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 40 && *(uint32_u *)v4 == a2) {
        return sub_141f7d5e0(((uint64_t)(a1)), ((struct s_14004d0b0_0 *)(v4 + 8)), a3);
    }
    return 0;
}

uint64_t sub_1424b9870(uint32_t a1)
{
    struct s_1424b9870_32 *v1;
    uint16_t v2;
    void *v3;

    v1 = (struct s_1424b9870_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 != NULL) {
        v2 = v1->f0x140_16;
        v3 = (void *)v1->f0x138_64;
        if (sub_140a09d30(v3, v2, 0) != 0) {
            return ((uint64_t)(sub_140a09cc0(v3, v2)));
        }
    }
    return 0;
}

uint64_t sub_1424b98d0(uint32_t a1)
{
    struct s_1424b98d0_32 *v1;
    void *v2;
    uint16_t v3;
    struct s_1424b98d0_33 *v4;

    v1 = (struct s_1424b98d0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, ((struct class_146628a10 *)(v1->f0x1e0_64)), 0) != 0) {
        v3 = v1->f0x140_16;
        v2 = (void *)v1->f0x138_64;
        v4 = (struct s_1424b98d0_33 *)sub_140a09d30(v2, v3, 0);
        if (__builtin_expect(!!(v4 != NULL && (v4->f0xfc_8 & 8) != 0), 0)) {
            return ((uint64_t)(sub_140a09cc0(v2, v3)));
        }
    }
    return 0;
}

uint64_t sub_1424b9950(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 17)(a1, 0x9c0e774c);
}

int32_t sub_1424b9970(struct s_1424b9970_0 *a1, struct s_1424b9970_1 *a2)
{
    uint32_t v1, v8, v9, v10, v15, v20, v25;
    struct s_1424b9970_32 *v2;
    struct s_1424b9970_36 *v3;
    int32_t v4;
    struct s_1424b9970_37 *v5;
    uint64_t v6, v16, v18, v23, v24;
    struct s_1424b9970_38 *v7;
    struct s_1424b9970_33 *v11;
    struct s_1424b9970_34 *v12;
    uint16_t v13, v21;
    struct s_1424b9970_35 *v14, *v17;
    void *v19, *v22;

    if ((uint8_t)sub_140661910(((void *)(a2->f0x20_64))) != 0) {
        return 3;
    }
    if ((uint8_t)sub_1424b9950(((void *)(a2->f0x20_64))) != 0) {
        return 5;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1424b9970_32 *)sub_141f7d270(v1, a2, 1);
    if (v2 == NULL) {
        v3 = (struct s_1424b9970_36 *)sub_144fbf8e0(v1);
        if (v3 == NULL) {
            return 4;
        }
        v4 = v3->f0x1c_32;
        if (v4 < 1) {
            return 4;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = 0;
        for (;;) {
            if (v6 >= (uint64_t)v4) goto continue_1424b9b40;
            v7 = ((struct s_1424b9970_38 *)(*(ptr_u *)(v3->f0x20_64 + (v6 << 3))));
            if (v7 == NULL) goto continue_1424b9b40;
            v8 = v7->f0xc0_32;
            if (v8 == 0x1ffff) goto continue_1424b9b40;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v5->f0x30_32) != 0) goto continue_1424b9b40;
            if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2) {
                v11 = (struct s_1424b9970_33 *)sub_1433f09c0(v7->f0x15c_32, ((struct s_140001140_32 *)(v7->f0x160_64)));
                if (v11 != NULL) break;
            }
        continue_1424b9b40:
            v6 = v6 + 1;
            if ((uint64_t)v4 == v6) {
                return 4;
            }
        }
    } else {
        v11 = (struct s_1424b9970_33 *)v2->f0x1e0_64;
        if (v11 == NULL) {
            return 4;
        }
    }
    v12 = (struct s_1424b9970_34 *)v11->f0x18_64;
    if (v12 == NULL) {
        return 4;
    }
    v13 = *(uint16_u *)&g_14929bba8;
    if (v13 == 0) {
        return 4;
    }
    v14 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_14929bba0));
    v15 = v12->f0x48_32;
    v16 = v13;
    v17 = v14;
    do {
        v18 = v16 >> 1;
        v19 = ((char *)((void *)v17)) + v18 * 72;
        v20 = *(uint32_u *)v19;
        v16 = v20 >= v15 ? v18 : ~v18 + v16;
        v17 = (struct s_1424b9970_35 *)(v20 < v15 ? (uint64_t)v19 + 72 : (uint64_t)v17);
    } while ((int64_t)v16 > 0);
    if ((uint64_t)v17 == (uint64_t)v14 + (uint64_t)v13 * 72 || v17->f0x0_32 != v15) {
        return 4;
    }
    v21 = v17->f0x10_16;
    if (v21 == 0) {
        return 4;
    }
    v22 = (void *)v17->f0x8_64;
    v23 = (uint32_t)v21 << 2;
    v24 = 0;
    for (;;) {
        v25 = *(uint32_u *)(((char *)(v22)) + v24);
        if (v25 == 0x377b623a) break;
        if (v25 == 0x543652ce) {
            return 7;
        }
        v24 = v24 + 4;
        if (v23 == v24) {
            return 4;
        }
    }
    return 6;
}

int8_t sub_1424b9b70(struct s_1424b9b70_0 *a1)
{
    uint32_t v1;
    struct s_1424b9b70_32 *v2;
    uint64_t v3;
    uint8_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1424b9b70_32 *)sub_144fa1860(v1);
    v3 = sub_144ef6280(v1);
    if (((v3 == 0) | (v2 == NULL)) == 0) {
        v4 = 1;
        if ((v2->f0xe6a_8 & 4) != 0 || (*(uint8_t *)(v3 + 83) & 1) != 0) {
            return v4;
        }
        return *(uint8_t *)(v3 + 223) & 1;
    }
    return 0;
}

int32_t sub_1424b9bd0(struct s_1424b9bd0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1424b9bd0_32 *v3;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    v3 = (struct s_1424b9bd0_32 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == 0)) != 0), 0)) {
        v4 = 0;
    } else if ((*(uint8_t *)(v2 + 148) & 0x10) != 0 || (*(uint8_t *)(v2 + 288) & 0x10) != 0) {
        v4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        *(uint8_t *)a2 = 1;
    } else {
        v4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 83) & 0x40) == 0 && (*(uint8_t *)(v2 + 223) & 0x40) == 0) {
            v4 = (__clobbered_rcx & 0xffffffffffffff00) | ((v3->f0xe6a_8 & 0x10) >> 4);
        }
    }
    return v4;
}

int8_t sub_1424b9c50(struct s_1424b9c50_0 *a1)
{
    struct s_1424b9c50_32 *v1;
    uint8_t v2;

    v1 = (struct s_1424b9c50_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x258_32 != 0;
    }
    return v2;
}

int32_t sub_1424b9c80(struct s_1424b9c80_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1, v8;
    uint32_t v2, v4, v6, v7;
    struct s_1424b9c80_32 *v3;
    struct s_1424b9c80_33 *v5;

    v1 = ((uint64_t)(sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff)));
    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    if (v1 == 0) {
        return v2;
    }
    v3 = (struct s_1424b9c80_32 *)sub_140dcee40(a1, 0);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x6_8 & 0x40) == 0), 0)) {
        return 0;
    }
    v4 = v3->f0x18_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
            if (v8 == (uint64_t)a2) {
                return v2;
            }
            return 0;
        }
    }
    v8 = 0;
    if (v8 == (uint64_t)a2) {
        return v2;
    }
    return 0;
}

int32_t sub_1424b9d20(struct s_1424b9d20_0 *a1)
{
    struct s_1424b9d20_32 *v1;

    if (a1 != NULL) {
        if (sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff) == 0) {
            return 0;
        }
        v1 = (struct s_1424b9d20_32 *)sub_140dcee40(a1, 0);
        if (v1 != NULL) {
            if ((v1->f0x6_8 & 0x40) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1424b9d70(struct s_1424b9d70_0 *a1, struct s_1424b9d70_1 *a2)
{
    struct s_1424b9d70_32 *v1;
    struct s_141b1cda0_0 *v2;

    if (a2 == NULL) {
        v1 = (struct s_1424b9d70_32 *)sub_140d6b730(a1->f0x9c_32, 0, 0);
        if (v1 == NULL) {
            return;
        }
        a2 = (struct s_1424b9d70_1 *)sub_140a09cc0(((void *)(v1->f0x138_64)), v1->f0x140_16);
        if (a2 == NULL) {
            return;
        }
    }
    v2 = (struct s_141b1cda0_0 *)sub_140a0aa60(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_1440cff70(v2, 0);
    sub_141b1cda0(v2, 0); return;
}

void sub_1424b9de0(struct s_1416b7410_0 *a1, uint32_t a2, struct s_1424b0c70_1 *a3)
{
    struct s_1424b9de0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_1424b9de0_32 *)sub_144fa4e80(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x278_32;
    if (v2 != 0) {
        v3 = v1->f0x290_8;
        v4 = sub_14059e9a0(v2, v3, 0);
        if ((uint8_t)sub_14059e9a0(v2, v3, 1) == 0 && (uint8_t)v4 != 0) {
            sub_1424b0c70(a1, a3, 0, 0, 0);
        }
    }
    return;
}

__regs_t sub_1424b9e60(void *a1, uint128_t a2, uint128_t a3)
{
    void *rax;
    uint128_t xmm0;

    if (a1 != NULL) {
        rax = (void *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(a1)) + 24)), 17);
        if (rax != NULL) {
            return __tailcall(sub_14144aed0(rax, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32), a3));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_1424b9ee0(void *a1, struct s_1424b9ee0_1 *a2, uint32_t a3)
{
    uint64_t v1, v11, v18;
    uint16_t v2;
    void *v3, *v19;
    struct s_1424b9ee0_32 *v4;
    struct s_1424b9ee0_33 *v5;
    struct s_1424b9ee0_34 *v6;
    uint32_t v7, v8, v9, v10, v12, v14, v16;
    struct s_1424b9ee0_35 *v13;
    struct s_140651480_0 *v15;
    struct s_1424b9ee0_36 *v17;
    uint8_t local_60[28];

    v1 = ((uint64_t)(sub_145440e00(((struct class_146628a10 *)(a2->f0x1e0_64)), ((void *)(a2->f0x3f0_64)))));
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x140_16;
    v3 = (void *)a2->f0x138_64;
    v4 = (struct s_1424b9ee0_32 *)sub_140a09cc0(v3, v2);
    if (v4 == NULL) {
        return;
    }
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v8 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v9 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v10 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = sub_140e14650(v3, v2);
    if (v11 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab83d70));
        v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    *(uint32_u *)local_60 = v10;
    *(uint32_u *)&local_60[4] = v8;
    *(uint32_u *)&local_60[8] = v12;
    *(uint64_u *)&local_60[16] = v1;
    *(uint32_u *)&local_60[24] = a3;
    v15 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
    v16 = v4->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v16) == 0) {
        v17 = (struct s_1424b9ee0_36 *)sub_140651480(v15, v4, 34, 0, 1, 5);
        if (v17 == NULL) {
            return;
        }
        v18 = v17->f0x70_64;
        v19 = (void *)(((uint64_t)v17 + 31) & 0xfffffffffffffff0);
        if (v18 != 0) {
            ((fn_t)v18)(v19);
        }
        if (v19 != NULL) {
            *(uint32_u *)v19 = v10;
            *(uint32_u *)(((char *)(v19)) + 4) = v8;
            *(uint32_u *)(((char *)(v19)) + 8) = v12;
            *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)&local_60[16];
            *(uint32_u *)(((char *)(v19)) + 24) = *(uint32_u *)&local_60[24];
            *(ptr_u *)(((char *)(v19)) + 32) = v4;
        }
        v17->f0x60_64 = (uint64_t)sub_1424ba2b0;
        v17->f0x68_64 = (uint64_t)sub_1424ba2f0;
        v17->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        sub_1424ba0c0(((struct s_1424ba0c0_0 *)(local_60)), ((struct s_141312a20_38 *)(sub_140a0aa60(v16))));
    }
    return;
}

void sub_1424ba0c0(struct s_1424ba0c0_0 *a1, struct s_141b1cda0_0 *a2)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v13, v14, v15, v19, v21, v24, v25;
    struct s_141a85eb0_0 *v2;
    struct s_1424ba0c0_32 *v3;
    struct s_1424ba0c0_34 *v7;
    struct s_1424ba0c0_33 *v8;
    struct s_1424ba0c0_35 *v12;
    void *v16, *v17;
    int32_t v18;
    struct s_141a85b70_2 *v20;
    struct s_141a85970_0 *v22;
    struct s_1424ba0c0_36 *v23;
    uint128_t v26;

    v1 = a1->f0x4_32;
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
            v2 = (struct s_141a85eb0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_1424ba0c0_34 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    v11 = a1->f0x8_32;
    if (__builtin_expect(!!(v11 == 0x1ffff), 1)) {
        return;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((v11 ^ v14) > 0x1ffff) {
        return;
    }
    v15 = v12->f0x30_32;
    if ((v14 & v15) != v15) {
        return;
    }
    v16 = (void *)v12->f0x0_64;
    if (((v16 == NULL) | ((v2 == NULL) | (v7 == NULL))) != 0) {
        return;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v17 = ((char *)(v16)) + v13 * v12->f0x8_32;
    sub_141b1cda0(a2, 0);
    sub_1440cff70(a2, 0);
    v18 = a1->f0x18_32;
    v19 = ~(v18 >> 31) & v18;
    v20 = (struct s_141a85b70_2 *)a1->f0x10_64;
    v21 = a1->f0x4_32;
    if (v21 == 0x1ffff) {
        v22 = NULL;
    } else {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v24 = v21 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) != 0 || (v25 & 0x7fe0000) != (v21 & 0xfffe0000)) {
            v22 = NULL;
        } else {
            v22 = (struct s_141a85970_0 *)(v24 * v23->f0x8_32 + v23->f0x0_64);
        }
    }
    ((float (*)(FD_ANYARGS))sub_141a85970)(v22, v20, v19,   &v26);
    sub_1424b9e60(((void *)(v7->f0x28_64)), 1.0f - as_f32((uint32_t)v26), 0.0f);
    sub_141a85b70(v2, ((struct s_1413dadd0_0 *)(v17)), ((struct s_140fccfe0_1 *)(a1->f0x10_64)), v19); return;
}

void sub_1424ba2b0(struct s_1424ba2b0_0 *a1)
{
    struct s_141b1cda0_0 *v1;

    v1 = (struct s_141b1cda0_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1424ba0c0(((struct s_1424ba0c0_0 *)(a1)), v1); return;
}

void sub_1424ba2f0(struct s_1424ba2f0_0 *a1, struct s_1424ba2f0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0x10_64 = a2->f0x10_64;
        a1->f0x18_32 = a2->f0x18_32;
        a1->f0x20_64 = a2->f0x20_64;
    }
    return;
}

void sub_1424ba320(struct s_1416b7410_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint8_t local_38[44];

    v1 = a5;
    v2 = a6;
    *(uint128_u *)&local_38[16] = 0;
    *(uint32_u *)&local_38[32] = 0;
    *(uint32_u *)&local_38[28] = v1;
    *(uint32_u *)&local_38[40] = 0;
    *(uint32_u *)&local_38[16] = a4;
    *(ptr_u *)&local_38[8] = a3;
    *(ptr_u *)local_38 = a2;
    *(uint32_u *)&local_38[36] = v2;
    sub_1416b7410(a1, 0, ((struct s_1416b7410_2 *)(local_38)));
    return;
}

void sub_1424ba370(struct s_1416b7410_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    uint8_t local_38[44];

    v1 = a5;
    v2 = a7;
    v3 = a6;
    *(uint128_u *)&local_38[16] = 0;
    *(uint32_u *)&local_38[32] = v1;
    *(uint32_u *)&local_38[16] = a4;
    *(uint64_u *)&local_38[8] = a3;
    *(uint64_u *)local_38 = a2;
    *(uint32_u *)&local_38[36] = v3;
    *(uint32_u *)&local_38[40] = v2;
    sub_1416b7410(a1, 1, ((struct s_1416b7410_2 *)(local_38)));
    return;
}

void sub_1424ba3d0(struct s_1416b7410_0 *a1, struct s_1416b7410_2 *a2)
{
    sub_1416b7410(a1, 4, a2); return;
}

void sub_1424ba3e0(struct s_1416b7410_0 *a1, struct s_1416b7410_2 *a2)
{
    sub_1416b7410(a1, 5, a2); return;
}

void sub_1424ba3f0(struct s_1416b7410_0 *a1, struct s_1416b7410_2 *a2)
{
    sub_1416b7410(a1, 8, a2); return;
}

void sub_1424ba400(struct s_1416b7410_0 *a1, struct s_1416b7410_2 *a2, uint8_t a3)
{
    sub_1416b7410(a1, (uint32_t)a3 | 0xa, a2); return;
}

int8_t sub_1424ba420(struct s_1424ba420_0 *a1, struct s_1424ba420_1 *a2, void *a3)
{
    struct s_1424ba420_32 *v1;
    uint16_t v2, v10;
    struct s_1424ba420_33 *v3, *v6;
    uint32_t v4, v9, v12, v15;
    uint64_t v5, v7, v14, v16;
    void *v8, *v11, *v13;

    *(uint32_u *)a3 = 0;
    v1 = (struct s_1424ba420_32 *)sub_140529da0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = *(uint16_u *)&g_14929bba8;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_14929bba0));
    v4 = a2->f0x48_32;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + v7 * 72;
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = (struct s_1424ba420_33 *)(v9 < v4 ? (uint64_t)v8 + 72 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + (uint64_t)v2 * 72 || v6->f0x0_32 != v4) {
        return 0;
    }
    v10 = v6->f0x10_16;
    if (v10 == 0) {
        return 0;
    }
    v11 = (void *)v6->f0x8_64;
    v12 = v1->f0xb4_32;
    v13 = (void *)v1->f0xb8_64;
    v14 = 0;
    for (;;) {
        v15 = *(uint32_u *)(((char *)(v11)) + (v14 << 2));
        v16 = sub_142976910(v12, v13, v15);
        if ((uint8_t)v16 != 0) break;
        v14 = v14 + 1;
        if (v10 == v14) {
            return 0;
        }
    }
    *(uint32_u *)a3 = v15;
    return 1;
}

__regs_t sub_1424ba500(struct s_1424ba500_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint128_t xmm0;
    struct s_1424ba500_32 *v1;
    struct s_1424ba500_33 *v2;
    struct s_142b8f9a0_0 *v3;

    v1 = (struct s_1424ba500_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1424ba500_33 *)v1->f0x1d00_64;
        if (v2 != NULL && v2->f0x0_32 == a2) {
            return __tailcall(sub_142b8fab0(((struct s_142b8fab0_0 *)(v2)), a3, a4));
        }
    }
    v3 = (struct s_142b8f9a0_0 *)sub_140dcee40(a1, a2);
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    return __tailcall(sub_142b8f9a0(v3, a3, a4));
}

void sub_1424ba590(struct s_1424ba590_0 *a1, uint32_t a2, uint8_t a3, uint128_t a4)
{
    struct s_1424ba590_32 *v1;
    struct s_1424ba590_33 *v2;
    struct s_142b8f9c0_0 *v3;

    v1 = (struct s_1424ba590_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1424ba590_33 *)v1->f0x1d00_64;
        if (v2 != NULL && v2->f0x0_32 == a2) {
            sub_142b8fad0(((struct s_141619230_0 *)(v2)), a3); return;
        }
    }
    v3 = (struct s_142b8f9c0_0 *)sub_140dcee40(a1, a2);
    if (v3 == NULL) {
        return;
    }
    sub_142b8f9c0(v3, a3, a4); return;
}

int32_t sub_1424ba620(struct s_1424ba620_0 *a1, struct s_1424ba620_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v8, v22, v23;
    struct s_1424ba620_33 *v2;
    uint64_t v3, v7, v10, v11, v25;
    struct s_1424ba620_35 *v5;
    void *v6, *v13, *v26;
    struct s_145270d90_0 *v9;
    uint128_t v12, v14, v15, v16, v17, v18, v19, v20;
    struct s_140d6bf20_0 *v21;
    struct s_1424ba620_36 *v24;
    struct s_1424ba620_37 *v27;
    struct s_1424ba620_38 *v28;
    uint8_t local_2d4[4];
    uint8_t local_2d0[17];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[16];
    uint8_t local_278[21];
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = a1->f0x9c_32;
    if (sub_144e58980(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1424ba620_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        if (v2->f0x8a8_64 != (uint64_t)a2) {
            return 0;
        }
        if ((uint8_t)sub_144e238f0(v1) != 0) {
            *(ptr_u *)local_2d0 = (void *)&g_1466cdbd0;
            *(uint64_u *)&local_2d0[8] = 0;
            *(uint8_t *)&local_2d0[16] = 1;
            local_298 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_298, local_228);
            *(v256_u *)local_248 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_228[16] = 0;
            *(uint8_t *)&local_228[24] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint64_u *)&g_14ab771c0;
            *(uint32_u *)&local_228[56] = 109;
            *(uint128_u *)&local_228[40] = 0;
            *(uint128_u *)&local_228[28] = 0;
            *(uint32_u *)&local_228[40] = 1;
            *(uint32_u *)&local_228[60] = 2;
            *(uint64_u *)&local_228[64] = v3;
            sub_145024b40(((struct s_140004850_16 *)(local_248)), local_2d0);
            if (*(uint64_u *)&local_2d0[8] != 0) {
                if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
                    v4 = a2->f0xa0_32;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0) goto L_b20;
                }
                v5 = (struct s_1424ba620_35 *)sub_144eb34d0(a2->f0x9c_32);
                if (v5 == NULL || v5->f0x104_16 == 0xffff) {
                    v6 = ((char *)((void *)a2)) + 112;
                    local_2a8 = *(uint128_t *)v6;
                    sub_144dc3790(&local_2a8, local_288);
                    v7 = sub_14014cc50(local_288, local_2d4, 0);
                    if (__builtin_expect(!!((uint8_t)sub_14082e1a0(a2->f0x9c_32) == 0), 1)) {
                        sub_1402c1010(((struct s_1400095e0_35 *)(local_278)));
                        local_2b8 = *(uint128_t *)v6;
                        sub_144dc3790(&local_2b8, local_278);
                        *(uint8_t *)&local_278[20] = *(uint8_t *)&local_278[20] | 3;
                        if (((uint8_t)v7 | (uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_278)))) == 0) {
                            return 0;
                        }
                    } else if ((uint8_t)v7 == 0) {
                        return 0;
                    }
                }
            }
        }
    } else if ((uint32_t)sub_141b3cd50(a1) != 0) {
        return 0;
    }
L_b20:
    v8 = a2->f0x9c_32;
    v9 = (struct s_145270d90_0 *)sub_144eb3780(v8);
    if (v9 != NULL) {
        if ((int32_t)sub_145270d90(v9, 0) > 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144dc4340(a2) == 0) {
        return 0;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_248))->ctor_55();
    v10 = sub_144e681a0(v8, ((struct s_144e68240_1 *)(local_248)));
    v11 = sub_144da28f0(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
        if ((uint8_t)v11 != 0) {
            v12 = 0x41700000;
        } else {
            v12 = 0x41200000;
        }
    } else {
        v13 = *(ptr_u *)local_228;
        if ((uint8_t)v11 == 0) {
            ((void (*)(FD_ANYARGS))sub_1432e8ed0)(v13,   &v12);
        } else {
            ((void (*)(FD_ANYARGS))sub_1432e8f20)(v13,   &v12);
        }
    }
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v17, v17, 1, 3), v_fneg32x4(v16)));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > as_f32((uint32_t)v12) * as_f32((uint32_t)v12)) {
        return 0;
    }
    v21 = (struct s_140d6bf20_0 *)sub_140529da0(a1->f0x9c_32);
    if (v21 != NULL) {
        if ((uint32_t)sub_140f5be80(v21, (__clobbered_rdx & 0xffffffffffffff00) | 56, 0) != 0) {
            return 0;
        }
        v22 = (uint32_t)sub_140d6bf20(v21, 1);
        if (v22 != 26 && v22 != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1414b7ab0(a1, 1, 0, 0) != 0) {
        return 0;
    }
    v23 = a1->f0x9c_32;
    v24 = (struct s_1424ba620_36 *)sub_144d9f7c0(v23);
    if (v24 != NULL && v24->f0x149c_32 > 1) {
        return 0;
    }
    v25 = sub_144da10f0(v23);
    if (v25 == 0) {
        return 1;
    }
    v26 = (void *)(v25 + 288);
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v26)), 207) != -1) {
        return 0;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v26)), 366) != -1) {
        return 0;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v26)), 402) != -1) {
        return 0;
    }
    v27 = (struct s_1424ba620_37 *)sub_144f3e9a0(v23, 0, 0xffffffff);
    if (v27 == NULL) {
        return 1;
    }
    v28 = (struct s_1424ba620_38 *)sub_145440e00(((struct class_146628a10 *)(v27->f0x1e0_64)), ((void *)(v27->f0x3f0_64)));
    if (v28 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1452fecb0(v28->f0x48_32, 27) == 0) {
        return 1;
    }
    return 0;
}

void sub_1424baa60(struct s_1424baa60_0 *a1, struct s_1424baa60_1 *a2, uint32_t a3, uint8_t a4)
{
    bool v1, v30;
    struct s_1424baa60_34 *v2;
    struct s_1424baa60_32 *v3;
    struct s_1424baa60_33 *v4;
    uint32_t v5, v29, v31, v34;
    uint64_t v6, v10, v28, v32, v36;
    struct s_1424baa60_35 *v7;
    int16_t v8;
    struct s_144551800_1 *v9;
    void *v11;
    uint128_t v12, v13, v14, v18, v20, v21, v22, v23;
    float v15, v16, v17, v24, v25, v26;
    int64_t v19, v27;
    struct s_1424baa60_36 *v33;
    struct s_14006c4f0_0 *v35;
    uint64_t local_1a0;
    uint8_t local_198[32];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[104];

    v1 = (uint8_t)a3 != 0;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = NULL;
    } else {
        v3 = (struct s_1424baa60_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = (struct s_1424baa60_33 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 157);
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                v5 = v4->f0x1a0_32;
                if (v5 == -1) {
                    v2 = NULL;
                } else {
                    v2 = (struct s_1424baa60_34 *)sub_1450e1790(a2, v5);
                }
            }
        }
    }
    v6 = sub_1453b65a0(a2, 44);
    if (a4 != 0) {
        sub_141a57870(a2, 1);
        v7 = (struct s_1424baa60_35 *)sub_144f1bf10(a2->f0x9c_32);
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return;
        }
        if (v2 != NULL) {
            v8 = v2->f0x30_16;
            if (v8 != -1) {
                v9 = (struct s_144551800_1 *)sub_144ed5cb0(v7->f0x24_32, ((void *)(v7->f0x30_64)), (uint32_t)v8);
                if (v9 != NULL) {
                    v10 = 0;
                    sub_144551800(a2, v9, (uint8_t)a3, v10); return;
                }
            }
        }
        sub_144551800(a2, ((struct s_1412b1170_2 *)(sub_14099b8c0(v7->f0x24_32, ((void *)(v7->f0x30_64)), 0))), (uint8_t)a3, 0);
        v9 = (struct s_144551800_1 *)sub_14099b8c0(v7->f0x24_32, ((void *)(v7->f0x30_64)), 2);
        v10 = 50;
        sub_144551800(a2, v9, (uint8_t)a3, v10); return;
    }
    sub_1445504b0(((struct class_1462e68f0 *)(a1)), a2, a3);
    local_158 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_158, &local_128);
    v11 = ((char *)((void *)a1)) + 112;
    local_168 = *(uint128_t *)v11;
    sub_144dc3790(&local_168, &local_138);
    v12 = v_fsub32x4(local_138, local_128);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15)), 0.033333335f, -0.16666667f);
    v18 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17) * 100.0f), 0, 32);
    if (((v2 == NULL) | (uint8_t)a3) != 0) {
        v19 = 250;
    } else {
        *(uint128_t *)local_198 = 0;
        if ((uint8_t)sub_1416a25d0(v2, a2, a1, local_198, 1) == 0) {
            v19 = 250;
        } else {
            v20 = *(uint128_t *)local_198;
            local_178 = *(uint128_t *)v11;
            sub_144dc3790(&local_178, &local_148);
            v21 = v_fsub32x4(local_148, v20);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v25 = as_f32(rsqrtss(as_u32(v24)));
            v26 = -0.5f + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * v24, 0.5f), v25, v25) * v24));
            v19 = f32_to_i64_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26) * 250.0f)));
        }
    }
    v27 = f32_to_i64_trunc(as_f32((uint32_t)(~insert128(0x3d088889, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & v18)));
    v28 = v19 + v27;
    v29 = (uint32_t)v27 + 150;
    v30 = (uint8_t)v6 != 0;
    v31 = v30 ? v29 : (uint32_t)(v28 + 450);
    if (!v30) {
        sub_144550650(a2, (uint8_t)a3, v29);
    }
    sub_141a57870(a2, 1);
    v32 = sub_144550470(((void *)(sub_14506c3d0(a2->f0x9c_32))));
    if (v32 != 0) {
        sub_140520fa0(a2, *(uint32_u *)(v32 + ((uint8_t)v6 == 0 ? ((uint64_t)((uint8_t)a3 ^ 1) << 2) + 44 : 52)), 3, v31);
    }
    v33 = (struct s_1424baa60_36 *)sub_144f1bf10(a2->f0x9c_32);
    if (v33 != NULL) {
        if (!v30) {
            v34 = v28 + 150;
            sub_144551800(a2, ((struct s_1412b1170_2 *)(sub_14099b8c0(v33->f0x24_32, ((void *)(v33->f0x30_64)), 0))), (uint8_t)a3, v34);
        }
        if ((uint8_t)a3 != 0) {
            if ((uint8_t)sub_144e68010(a2) != 0) {
                *(ptr_u *)local_198 = &local_1a0;
                local_1a0 = (uint64_t)v33;
                *(ptr_u *)&local_198[8] = (void *)sub_1424bb160;
                *(ptr_u *)&local_198[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_198[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_198)));
            }
        }
    }
    v35 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a2->f0x9c_32);
    if (v35 != NULL) {
        *(uint128_u *)&local_110[80] = 0;
        *(uint64_u *)&local_110[96] = 0;
        sub_14006be10(v35, ((void *)(v1 ? (uint64_t)&g_14666d4a0 : (uint64_t)&g_146544b8c)), 6, 1, 0, 0, ((uint64_t)(local_110)));
    }
    v36 = sub_144f862f0();
    sub_140fc5260(a2, 1, (uint8_t)v36);
    return;
}

int32_t sub_1424baf70(struct s_1418d9b60_0 *a1, void *a2, uint32_t a3)
{
    struct s_1424baf70_32 *v1;
    uint32_t v2, v3, v10, v14, v15;
    uint16_t v4;
    struct s_1424baf70_33 *v5, *v7;
    uint64_t v6, v8, v11;
    void *v9;
    struct s_1424baf70_34 *v12;
    struct s_1424baf70_35 *v13;
    uint8_t local_240[55];
    uint8_t local_208[236];
    uint8_t local_108[222];

    sub_140c13470(((struct s_140c13470_0 *)(local_208)));
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    *(uint32_u *)&local_208[124] = 21;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[20] = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    *(uint32_u *)&local_208[232] = 4;
    *(ptr_u *)local_240 = a1;
    *(uint128_u *)&local_240[8] = 0;
    *(uint64_u *)&local_240[24] = 0;
    *(uint32_u *)&local_240[32] = 0xffffffff;
    *(uint32_u *)&local_240[36] = (uint8_t)a3 != 0 ? (uint32_t)0x9482432e : 0xc733eaae;
    *(uint64_u *)&local_240[40] = 0;
    *(uint64_u *)&local_240[45] = 0;
    *(uint16_u *)&local_240[53] = 1;
    *(ptr_u *)&local_240[16] = a2;
    sub_1424af720(local_108, ((struct s_140a2edc0_3 *)(local_240)));
    v3 = *(uint32_u *)local_108;
    v4 = *(uint16_u *)&g_14ab72ec0;
    *(uint32_u *)&local_208[56] = v3;
    if (v4 == 0) {
        return 0;
    }
    v5 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
    v6 = v4;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v3 ? v8 : ~v8 + v6;
        v7 = (struct s_1424baf70_33 *)(v10 < v3 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v4 << 4) || v7->f0x0_32 != v3) {
        return 0;
    }
    v11 = v7->f0x8_64;
    if (v11 == 0) {
        return 0;
    }
    sub_140a2ef30(((struct s_140a2ef30_0 *)(local_108)), a1, 0);
    *(uint64_u *)&local_108[8] = v11;
    *(uint8_t *)&local_108[200] = 1;
    *(uint32_u *)&local_108[192] = 21;
    *(uint8_t *)&local_108[221] = a3;
    if ((uint8_t)sub_1418d5c10(((struct s_1418d5c10_0 *)(local_108))) == 0) {
        return 0;
    }
    v12 = (struct s_1424baf70_34 *)sub_1418d9b60(a1, ((struct s_140d93a80_1 *)(local_208)), 0, 0);
    if (v12 == NULL) {
        return 1;
    }
    v13 = (struct s_1424baf70_35 *)sub_1452feca0(((struct class_146628a10 *)(v12->f0x1e0_64)));
    if (__builtin_expect(!!(v13 != NULL && v13->f0x8_32 != *(uint32_u *)&local_208[56]), 0)) {
        return 0;
    }
    v14 = v12->f0x500_32;
    if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
        if ((int16_t)v14 < 0) {
            return 1;
        }
        v15 = 0x8000;
    } else {
        if ((v14 >> 29) & 1) {
            return 1;
        }
        v15 = 0x20000000;
    }
    v12->f0x500_32 = v14 | v15;
    return 1;
}

void sub_1424bb160(void *a1)
{
    sub_143d20ed0(((struct s_1404570d0_0 *)(*(uint64_u *)a1)), -1.0f, 1); return;
}

uint64_t sub_1424bb180(uint32_t a1, struct s_1424bb180_1 *a2, struct s_1424bb180_2 *a3)
{
    struct s_1424bb180_32 *v1;
    uint32_t v2, v7, v9;
    uint64_t v3;
    struct s_1424bb180_36 *v4;
    struct s_1424bb180_33 *v5;
    struct s_1424bb180_34 *v6;
    struct s_1424bb180_35 *v8;

    if (((a3 == NULL) | (a2 == NULL)) != 0) {
        return 0;
    }
    v1 = (struct s_1424bb180_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = a2->f0x4_32;
        if (v2 == 0 || a3->f0x24c_32 != 0) {
            v3 = a2->f0x0_32;
        } else {
            v3 = v2;
        }
        v4 = ((struct s_140ec14f0_35 *)(*(ptr_u *)&g_148efed98));
        return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x10_64)), v4->f0x18_16, v3)));
    }
    v5 = (struct s_1424bb180_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114);
    if (v5 == NULL) {
        v2 = a2->f0x4_32;
        if (v2 == 0 || a3->f0x24c_32 != 0) {
            v3 = a2->f0x0_32;
        } else {
            v3 = v2;
        }
        v4 = ((struct s_140ec14f0_35 *)(*(ptr_u *)&g_148efed98));
        return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x10_64)), v4->f0x18_16, v3)));
    }
    v6 = (struct s_1424bb180_34 *)v5->f0x4c8_64;
    if (v6 != NULL) {
        v7 = v5->f0x5b0_32;
        if (v7 < v6->f0x10_16) {
            v8 = ((struct s_140003c30_33 *)(*(ptr_u *)(v6->f0x8_64 + ((uint64_t)v7 << 3))));
            if (v8 != NULL && (v8->f0x10_8 & 0x40) != 0) {
                v9 = a2->f0x8_32;
                if (v9 != 0) {
                    v3 = v9;
                    v4 = ((struct s_140ec14f0_35 *)(*(ptr_u *)&g_148efed98));
                    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x10_64)), v4->f0x18_16, v3)));
                }
            }
        }
    }
    v2 = a2->f0x4_32;
    if (v2 == 0 || a3->f0x24c_32 != 0) {
        v3 = a2->f0x0_32;
    } else {
        v3 = v2;
    }
    v4 = ((struct s_140ec14f0_35 *)(*(ptr_u *)&g_148efed98));
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x10_64)), v4->f0x18_16, v3)));
}

void sub_1424bb230(uint32_t a1, void *a2)
{
    struct s_1424bb230_32 *v1;

    v1 = (struct s_1424bb230_32 *)sub_140d6b730(a1, 0, 0);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1) != 0), 0)) {
        if ((uint8_t)sub_1452fec40(v1->f0xd0_32, ((struct class_146628a10 *)(v1->f0x1e0_64)), 0) != 0) {
            sub_14573c3b0(v1, 20); return;
        }
    }
    sub_1430660b0(v1, 0, 20, a2, 0);
    return;
}

int32_t sub_1424bb2b0(uint32_t a1)
{
    struct s_1424bb2b0_32 *v1;
    uint32_t v2;
    struct s_140a96670_0 *v3, *v4;

    v1 = (struct s_1424bb2b0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140a96670_0 *)sub_140a09d30(((void *)(v1->f0x138_64)), v1->f0x140_16, 0);
        if (v3 == NULL) {
            v4 = v3;
        } else {
            v4 = (struct s_140a96670_0 *)sub_140a96620(v3);
        }
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v4);
    }
    return v2;
}

void sub_1424bb310(struct s_145302dc0_1 *a1, struct s_1424bb310_1 *a2, struct s_140100720_1 *a3, uint8_t a4, uint8_t a5)
{
    struct s_1424bb310_33 *v1;
    uint32_t v2, v3, v6, v13, v14;
    uint8_t v4;
    struct s_1424bb310_34 *v5;
    uint128_t v7;
    v256_t v8, v9, v10, v11;
    struct s_1424bb310_36 *v12;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_278[136];
    uint8_t local_1e8[100];
    uint8_t local_178[136];
    uint8_t local_e8[100];
    uint8_t local_78[55];

    if (a3 == NULL) {
        return;
    }
    sub_1418d8d50(((struct s_140c13470_0 *)(local_278)), 0, 20);
    v1 = (struct s_1424bb310_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a3, 0);
    sub_14059ed50(&local_27c, a3);
    v2 = local_27c;
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    *(ptr_u *)local_78 = a1;
    *(uint128_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[32] = 0xffffffff;
    *(uint32_u *)&local_78[36] = v2;
    *(uint64_u *)&local_78[45] = 0;
    *(uint64_u *)&local_78[40] = 0;
    *(uint16_u *)&local_78[53] = 1;
    *(ptr_u *)&local_78[8] = a3;
    *(uint8_t *)&local_78[49] = 1;
    sub_1424af720(&local_280, ((struct s_140a2edc0_3 *)(local_78)));
    v3 = local_280;
    if (v3 == 0) {
        return;
    }
    *(uint32_u *)&local_278[56] = v3;
    v4 = a5;
    *(uint32_u *)&local_278[128] = 2 - (uint32_t)a4;
    sub_140100720(&local_284, a3);
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    *(uint32_u *)&local_278[76] = local_284;
    v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_278[8] = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    *(uint32_u *)&local_278[120] = *(uint32_u *)&local_278[120] | 0x40200;
    *(uint8_t *)&local_278[83] = 1;
    if (v4 != 0) {
        *(uint32_u *)&local_1e8[84] = 0;
    }
    sub_14179b460(a2);
    v7 = *(uint128_u *)&local_278[12];
    v8 = *(v256_u *)&local_278[32];
    *(uint32_u *)&local_178[8] = *(uint32_u *)&local_278[8];
    *(uint64_u *)local_178 = *(uint64_u *)local_278;
    *(uint128_u *)&local_178[12] = v7;
    *(v256_u *)&local_178[32] = v8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(v256_u *)&local_278[72];
    v10 = *(v256_u *)&local_278[104];
    *(uint64_u *)&local_178[64] = *(uint64_u *)&local_278[64];
    *(v256_u *)&local_178[72] = v9;
    *(v256_u *)&local_178[104] = v10;
    sub_145072400(((struct s_1400ff690_0 *)(local_e8)), ((struct s_1404e9720_34 *)(local_1e8)));
    v11 = *(v256_u *)&local_1e8[64];
    *(uint32_u *)&local_e8[96] = *(uint32_u *)&local_1e8[96];
    *(v256_u *)&local_e8[64] = v11;
    sub_14179b2e0(a2, a1, ((struct s_14179b2e0_2 *)(local_178)), 4448);
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v13 = (uint32_t)(((uint64_t)a3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = v1->f0xdc_32;
    a2->f0x140_32 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    a2->f0x144_32 = v14;
    *(uint128_u *)(((char *)((void *)a2)) + 328) = 0;
    a2->f0x158_16 = 1;
    if (a2->f0x168_64 == 0) {
        a2->f0x160_64 = 0;
        a2->f0x168_64 = (uint64_t)sub_1424b8120;
    }
    sub_1453085a0(((struct s_14012eab0_0 *)(a2)));
    return;
}

int8_t sub_1424bb5e0(struct s_1424bb5e0_0 *a1, struct s_1424bb5e0_1 *a2, struct s_1424bb5e0_2 *a3)
{
    bool v1;
    struct s_144fa4df0_1 *v2;
    struct s_1424bb5e0_32 *v3;
    uint32_t v4, v5, v12, v18;
    int16_t v6;
    struct s_1424bb5e0_33 *v7, *v9;
    uint64_t v8, v10, v21;
    void *v11;
    struct s_1424bb5e0_34 *v13;
    struct s_1424bb5e0_35 *v14;
    struct s_1424bb5e0_36 *v15;
    struct s_1424bb5e0_37 *v16;
    uint8_t v17;
    struct s_1424bb5e0_38 *v19;
    uint32_t v20;
    uint8_t local_38[8];

    v1 = a3 == NULL;
    if (!v1 && (a3->f0x39_8 & 1) != 0) {
        return 0;
    }
    v2 = (struct s_144fa4df0_1 *)sub_140a09cc0(((void *)(a2->f0x138_64)), a2->f0x140_16);
    if (v2 != NULL) {
        if ((uint8_t)sub_1424b81a0(v2) != 0) {
            return 0;
        }
    }
    v3 = (struct s_1424bb5e0_32 *)sub_14169c340(((struct class_146628a10 *)(a2->f0x1e0_64)), a2->f0x3f0_64);
    if (v3 != NULL) {
        v4 = v3->f0x48_32;
        if ((uint8_t)sub_141146370(v4, 0x5191c7fe) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1452fecb0(v4, 37) != 0) {
            return 0;
        }
        v5 = v3->f0x98_32;
        if (v5 != 0) {
            v6 = *(uint16_u *)&g_14ab72ec0;
            if (v6 != 0) {
                v7 = ((struct s_1424bb5e0_33 *)(*(ptr_u *)&g_14ab72eb8));
                v8 = v6;
                v9 = v7;
                do {
                    v10 = v8 >> 1;
                    v11 = ((char *)((void *)v9)) + (v10 << 4);
                    v12 = *(uint32_u *)v11;
                    v8 = v12 >= v5 ? v10 : ~v10 + v8;
                    v9 = (struct s_1424bb5e0_33 *)(v12 < v5 ? (uint64_t)v11 + 16 : (uint64_t)v9);
                } while ((int64_t)v8 > 0);
                if ((uint64_t)v9 != (uint64_t)v7 + ((uint32_t)v6 << 4) && v9->f0x0_32 == v5) {
                    v13 = (struct s_1424bb5e0_34 *)v9->f0x8_64;
                    if (v13 != NULL && (v13->f0x3f_8 & 0x40) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v14 = (struct s_1424bb5e0_35 *)sub_144da10f0(a1->f0x9c_32);
    if (v14 != NULL) {
        v15 = (struct s_1424bb5e0_36 *)sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 114);
        if (v15 != NULL) {
            v16 = (struct s_1424bb5e0_37 *)v15->f0x4c8_64;
            v17 = 1;
            if (v16 == NULL) {
                return v17;
            }
            v18 = v15->f0x5b0_32;
            if (v18 >= v16->f0x10_16) {
                return v17;
            }
            v19 = ((struct s_140003c30_33 *)(*(ptr_u *)(v16->f0x8_64 + ((uint64_t)v18 << 3))));
            if (v19 == NULL || (v19->f0x10_8 & 0x40) == 0) {
                return v17;
            }
        }
    }
    if (!v1) {
        if (sub_145234a80(a1, 1, 1) != 0) {
            *(uint32_u *)&local_38[4] = 0xffffffff;
            sub_14307c570(a2, ((struct s_14307c570_1 *)(local_38)), a3, a1);
            v20 = *(uint32_u *)&local_38[4];
            if (v20 >= 0 && *(uint32_u *)(a3->f0x0_64 + (int64_t)v20 * 24) == 0xb290de2b) {
                return 0;
            }
        }
    }
    v21 = ((uint64_t)(sub_1450da490(a1->f0x9c_32)));
    return (v21 != 0) & *(uint8_t *)&g_1499a8160;
}

int32_t sub_1424bb7c0(struct s_1424bb7c0_0 *a1)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_1450da490(a1->f0x9c_32)));
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = sub_140d72920(a1, 3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}

void *sub_1424bb800(struct s_1424bb800_0 *a1, struct s_1424bb800_1 *a2, void *a3)
{
    struct s_1424bb800_32 *v1;
    uint8_t v2, v10;
    struct s_1424bb800_33 *v3;
    uint32_t v4, v6, v7, v28, v33, v40;
    struct s_1424bb800_34 *v5;
    uint64_t v8, v9, v22, v26, v27, v30, v35, v36, v37, v38, v41;
    void *v11, *v12, *v14, *v17, *v31, *v42, *v43;
    struct s_1424bb800_35 *v13;
    struct class_146253200 *v15;
    struct s_1424bb800_36 *v16;
    v256_t v18;
    uint16_t v19, v23;
    struct s_1424bb800_37 *v20;
    struct s_14157b6c0_0 *v21;
    struct s_1424bb800_38 *v24;
    struct s_1424bb800_39 *v25;
    struct s_1424bb800_41 *v29;
    struct s_1424bb800_40 *v32;
    struct s_1424bb800_42 *v34;
    bool v39;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[72];
    uint8_t local_60[32];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1424bb800_32 *)a2->f0x650_64;
    if (v1 == NULL) {
        return NULL;
    }
    if ((int8_t)a2->f0x531_8 < 0) {
        v2 = 1;
    } else {
        v2 = a2->f0x778_32 == 3;
    }
    if (*(uint8_t *)a3 == 1) {
        a2 = (struct s_1424bb800_1 *)sub_14114eb90(a1->f0x9c_32, 1);
        if (a2 == NULL) {
            return NULL;
        }
    }
    v3 = (struct s_1424bb800_33 *)sub_140e14650(((void *)(a2->f0x138_64)), a2->f0x140_16);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x15c_32;
    if (v4 == 0x1ffff) {
        return NULL;
    }
    v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return NULL;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return NULL;
    }
    v8 = v5->f0x0_64;
    if (v8 == 0) {
        return NULL;
    }
    v9 = v6 * v5->f0x8_32;
    v10 = a2->f0x880_8;
    local_e8 = v8;
    *(ptr_u *)local_e0 = v3;
    if (v10 == 0) {
        a2->f0x880_8 = 1;
    }
    v11 = ((char *)(a3)) + 1;
    v12 = ((char *)((void *)v1)) + ((uint32_t)*(uint8_t *)v11 << 7) + 1296;
    sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, local_b8);
    local_d8 = (uint64_t)v12;
    if (__builtin_expect(!!((uint8_t)sub_142fafff0(((struct s_1400ff690_0 *)(v12)), ((struct s_1400ff690_0 *)(local_a8)), local_b8) == 0), 0)) {
        return NULL;
    }
    v13 = (struct s_1424bb800_35 *)sub_1424bbdd0(v1->f0x500_32);
    if (v13 != NULL) {
        if (*(uint8_t *)v11 == 1) {
            sub_1419cdaf0(v13, ((struct s_1401013c0_1 *)(local_a8)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    } else {
        v13 = (struct s_1424bb800_35 *)sub_1419cdaa0(3, a1, ((struct s_1401013c0_1 *)(local_a8)), 1);
        if (v13 == NULL) {
            return NULL;
        }
    }
    v14 = (void *)(local_e8 + v9);
    v15 = (struct class_146253200 *)sub_140871a00();
    if (v15 != NULL) {
        ((struct class_146253200 *)(v15))->ctor(a1, ((struct s_14003d350_38 *)(v14)));
    }
    *(ptr_u *)local_60 = &local_d0;
    local_d0 = (uint64_t)v15;
    *(ptr_u *)&local_60[8] = (void *)sub_1424bbe40;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    local_e8 = (uint64_t)v14;
    sub_142f79d90(v13, ((struct s_1400016d0_33 *)(v14)));
    v16 = (struct s_1424bb800_36 *)local_d8;
    v17 = ((char *)((void *)v13)) + 0x2950;
    v13->f0x295d_64 = v16->f0xd_64;
    *(uint128_t *)v17 = *(uint128_t *)v16;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v13)) + 0x2968)), ((struct s_1400028d0_0 *)(((char *)((void *)v16)) + 24)));
    v13->f0x2980_64 = v16->f0x30_64;
    if (v17 != v16) {
        sub_145302dc0(((char *)((void *)v13)) + 0x2990, ((struct s_1400016d0_33 *)(v16->f0x40_64)));
    }
    v18 = *(v256_u *)(((char *)((void *)v16)) + 72);
    *(v256_u *)(((char *)((void *)v13)) + 0x29ab) = *(v256_u *)(((char *)((void *)v16)) + 91);
    *(v256_u *)(((char *)((void *)v13)) + 0x2998) = v18;
    v13->f0x2940_16 = ((uint32_t)v16->f0x7a_8 << 5) + (uint64_t)((uint32_t)v13->f0x2940_16 & 0xfffffedf) + 256;
    if ((uint8_t)sub_142fff2e0(a1) != 0) {
        sub_1418bc500(v13, 1, 0);
        sub_142fff270(a1, 0);
    }
    if (*(uint8_t *)a3 == 1) {
        v13->f0x2940_8 = v13->f0x2940_8 | 0x40;
    }
    if (v16->f0x79_8 != 0) {
        v19 = 8;
    } else {
        v20 = (struct s_1424bb800_37 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(local_e8)), 0);
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v19 = (v20->f0xa0_32 >> 18) & 8;
        }
    }
    v21 = (struct s_14157b6c0_0 *)local_e8;
    v13->f0x2940_16 = v19 | ((uint32_t)v13->f0x2940_16 & 0xfffffff7);
    v22 = sub_1424bbe80(v21, a1, 0);
    v23 = (uint8_t)v22 | v13->f0x2940_16;
    v13->f0x2a60_32 = *(uint32_u *)&g_1499f73a0;
    v13->f0x2940_16 = v23 | 0x80;
    sub_141a88c70(v21);
    v24 = ((struct s_140551590_0 *)(*(ptr_u *)local_e0));
    sub_1417bbfc0(v24, 1);
    v24->f0x209_8 = v24->f0x209_8 | 0x10;
    sub_14157b6c0(v21, 4, 1);
    if (*(uint8_t *)v11 == 1) {
        v13->f0x2941_8 = v13->f0x2941_8 | 2;
    }
    v25 = (struct s_1424bb800_39 *)local_e8;
    sub_141430390(v25, 22, 1, 0);
    v26 = sub_14059ed10(v25);
    v27 = sub_140a09c10(a2);
    v28 = v25->f0x9c_32;
    *(uint32_u *)local_e0 = v27;
    if ((uint8_t)sub_1451a3820(v28) == 0) {
        v29 = (struct s_1424bb800_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v25, 34, 0, 1, 5);
        if (v29 != NULL) {
            v30 = v29->f0x70_64;
            v31 = (void *)(((uint64_t)v29 + 31) & 0xfffffffffffffff0);
            if (v30 != 0) {
                ((fn_t)v30)(v31, a2);
            }
            if (v31 != NULL) {
                *(uint64_u *)v31 = *(uint32_u *)local_e0 | ((uint64_t)(uint8_t)v26 << 32);
                *(uint64_u *)(((char *)(v31)) + 8) = local_e8;
            }
            v29->f0x60_64 = (uint64_t)sub_1424bbf00;
            v29->f0x68_64 = (uint64_t)sub_1408d04c0;
            v29->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v32 = (struct s_1424bb800_40 *)sub_140a0aa60(v28);
        if ((uint8_t)v26 == 0 && v32->f0x300_32 == 0) {
            sub_1440ce5d0(v32, *(uint32_u *)local_e0);
        }
        v33 = v32->f0x180_32;
        if (((uint8_t)v33 & 0x40) == 0) {
            v32->f0x180_32 = v33 | 0x40;
            if ((v32->f0x198_64 | v32->f0x188_64) != 0) {
                ((fn_t)v32->f0x1a0_64)(((char *)((void *)v32)) + 392, 6);
            }
        }
    }
    sub_143059280(((void *)(a2->f0x138_64)), a2->f0x140_16, a1, 0, 1);
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v35 = v34->f0x20_64;
    for (;;) {
        if ((uint32_t)v35 == 0x1fffe) break;
        v36 = (uint64_t)(uint32_t)v35 << 2;
        v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
        v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
        v39 = v35 == v38;
        if (v35 == v38) {
            v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
            v41 = v34->f0x28_64 + v36;
            *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
            v42 = (void *)v34->f0x0_64;
            if (v42 == NULL) break;
            v43 = ((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35;
            if (v34->f0x18_64 != 0) {
                sub_14004c030(v34, v43);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v43))->ctor(((uint32_t)v2 << 21) | 8, v13);
            sub_1458fc220(v13, ((struct class_1463ca1c0 *)(v43)));
            sub_1424bbf90(v1);
            return v43;
        }
        v35 = v39 ? v35 : v38;
    }
    __trap("bp");
}

void *sub_1424bbdd0(uint32_t a1)
{
    struct s_1424bbdd0_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6, *v7, *v8;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return NULL;
    }
    v4 = v1->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return NULL;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + v2 * v1->f0x8_32;
        v8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xe7820234, v1, v5)   != 0 ? v7 : NULL;
        return v8;
    }
    return NULL;
}

uint64_t sub_1424bbe40(void *a1)
{
    struct class_1462b03e0 *v1;
    uint64_t v2;
    void *v3;

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v2 = v1->vt->vf1(v1, *(uint64_u *)a1, 0);
    v3 = *(ptr_u *)a1;
    if (v3 == NULL) {
        return v2;
    }
    return VCALL(v3, 0)(v3, 1);
}

int8_t sub_1424bbe80(struct s_1424bbe80_0 *a1, struct s_14530f130_1 *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a3 == 19) {
        return 0;
    }
    v1 = a1->f0xb4_32 & 0x3e;
    if ((v1 == 50 || v1 == 8) && (a1->f0xe8_32 & 0x380000) != 0x180000) {
        v2 = (void *)sub_144e3bfa0(a1);
        if (sub_144e8f430(v2, *(uint32_u *)&g_14aae383c) == 0) {
            if ((uint8_t)sub_142ff6a60(a1, a2) == 0) {
                v3 = sub_144fa4c80(a1, 23);
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}

struct s_1424bbf00_16 *sub_1424bbf00(struct s_1424bbf00_0 *a1)
{
    struct s_1424bbf00_16 *v1;
    uint32_t v2;

    v1 = (struct s_1424bbf00_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    if (a1->f0x4_8 == 0 && v1->f0x300_32 == 0) {
        sub_1440ce5d0(v1, a1->f0x0_32);
    }
    v2 = v1->f0x180_32;
    if (((uint8_t)v2 & 0x40) == 0) {
        v1->f0x180_32 = v2 | 0x40;
        if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
            return ((struct s_141312a20_38 *)(((fn_t)v1->f0x1a0_64)(((char *)((void *)v1)) + 392, 6)));
        }
    }
    return v1;
}

void sub_1424bbf90(struct s_1424bbf90_0 *a1)
{
    struct s_1424bbf90_32 *v1;

    v1 = (struct s_1424bbf90_32 *)sub_1424bbdd0(a1->f0x500_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_141feded0(v1->f0x18_64, ((struct s_14006a130_0 *)(v1->f0x80_64))) == 0) {
            VCALL(v1, 3)(v1, 1);
        }
        a1->f0x500_32 = 0x1ffff;
    }
    return;
}

void *sub_1424bbfe0(struct s_1424bbfe0_0 *a1, struct s_1424bbfe0_1 *a2)
{
    uint32_t v1, v4, v6, v7, v15, v18, v19, v22, v23, v25, v26, v27, v35, v39, v42, v43;
    struct s_1424bbfe0_32 *v2;
    struct s_1424bbfe0_33 *v3;
    struct s_1424bbfe0_34 *v5;
    void *v8, *v10, *v17, *v37, *v38, *v44;
    uint64_t v9, v11, v13, v20, v28, v30, v31, v32, v33, v36, v40;
    struct s_1424bbfe0_35 *v12;
    uint8_t v14, v21, v24;
    struct s_1424bbfe0_36 *v16;
    struct s_1424bbfe0_37 *v29;
    bool v34;
    struct s_1424bbfe0_38 *v41;
    uint64_t local_48;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    if (a2->f0x45_8 != 1) {
        v2 = (struct s_1424bbfe0_32 *)sub_140d6b730(v1, 0, 0);
    } else {
        v2 = (struct s_1424bbfe0_32 *)sub_14114eb90(v1, 1);
    }
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1424bbfe0_33 *)sub_140e14650(((void *)(v2->f0x138_64)), v2->f0x140_16);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x15c_32;
    if (v4 == 0x1ffff) {
        return NULL;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return NULL;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return NULL;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return NULL;
    }
    v9 = v6 * v5->f0x8_32;
    local_48 = (uint64_t)v3;
    v10 = ((char *)(v8)) + v9;
    if (sub_144e58980(v1) == 0) {
        v11 = ((uint64_t)((uint32_t)a2->f0x40_8 ^ 1) << 2) + 0x810000;
        v12 = (struct s_1424bbfe0_35 *)sub_145440e00(((struct class_146628a10 *)(v2->f0x1e0_64)), ((void *)(v2->f0x3f0_64)));
        if (v12 == NULL) {
            v13 = sub_144e52850(v1);
            v14 = 1;
            v15 = (uint8_t)v13 == 0 ? (uint32_t)v11 : (uint32_t)v11 | 0x100000;
            if (a2->f0x42_8 != 1) {
                v16 = NULL;
                v17 = ((char *)((void *)a2)) + 66;
                goto L_b26;
            }
            v16 = NULL;
            v17 = ((char *)((void *)a2)) + 66;
        } else {
            v18 = (v12->f0x3c_32 << 7) & 0x4000;
            v19 = v18 | (uint32_t)v11;
            v20 = sub_144e52850(v1);
            v21 = a2->f0x42_8;
            v22 = (uint8_t)v20 == 0 ? v19 : (uint32_t)(v18 + v11 + 0x100000);
            v16 = ((struct s_1402ad380_34 *)(*(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)v21 << 3) + 448)));
            if (v16 == NULL) {
                v14 = 1;
                if (v21 == 0) {
                    v15 = v22;
                    v16 = NULL;
                    v17 = ((char *)((void *)a2)) + 66;
                    goto L_b26;
                }
                v15 = v22;
                v16 = NULL;
                v17 = ((char *)((void *)a2)) + 66;
            } else {
                v23 = v16->f0xc_32;
                v15 = v22 | ((v23 << 6) & 0x40);
                if (v21 != 0) {
                    v14 = 0;
                    v17 = ((char *)((void *)a2)) + 66;
                } else {
                    if ((v23 & 2) == 0) {
                        v14 = 0;
                        v17 = ((char *)((void *)a2)) + 66;
                        goto L_b26;
                    }
                    v14 = 0;
                    v17 = ((char *)((void *)a2)) + 66;
                }
            }
        }
        v24 = a2->f0x43_8;
        if (v2->f0x898_8 == 0) {
            v2->f0x898_8 = 1;
        }
        if (v2->f0x8b0_8 != v24) {
            v2->f0x8b0_8 = v24;
        }
        v25 = v15 | 0x100;
        if (v24 == 0) {
            v15 = v25;
        } else {
            v15 = (uint8_t)sub_145311e80(a2) == 0 ? v25 : v15 | 0x80100;
        }
    L_b26:
        v26 = a2->f0x41_8 == 0 ? v15 : v15 | 0x20000;
        if (a2->f0x46_8 != 0 || (v2->f0x532_8 & 1) != 0) {
            v27 = v26 | 0x1000000;
        } else {
            v27 = v26;
        }
        if (v14 == 0) {
            v28 = sub_1424bb180(a1->f0x9c_32, ((struct s_140005a50_0 *)(v16)), ((struct class_1463c0050 *)(v2)));
        } else {
            v28 = 0;
        }
        v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v30 = v29->f0x20_64;
        for (;;) {
            if ((uint32_t)v30 == 0x1fffe) break;
            v31 = (uint64_t)(uint32_t)v30 << 2;
            v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
            v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
            v34 = v30 == v33;
            if (v30 == v33) {
                v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                v36 = v29->f0x28_64 + v31;
                *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                v37 = (void *)v29->f0x0_64;
                if (v37 == NULL) break;
                v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
                if (v29->f0x18_64 != 0) {
                    sub_14004c030(v29, v38);
                }
                ((struct class_1463bf710 *)((struct class_1463bf710 *)v38))->ctor(((struct class_1462e6510 *)(v10)), v27, v28);
                if (*(uint8_t *)v17 == 1 && a2->f0x43_8 == 1) {
                    if ((uint8_t)sub_145311e80(a2) != 0) {
                        sub_143053820(((struct class_1463bf710 *)(v38)), a2);
                        sub_14157b6c0(((struct s_1400016d0_33 *)(v10)), 4, 1);
                        if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a1) {
                            sub_143332550();
                        }
                    }
                }
                if (v14 == 0 && a2->f0x44_8 == 1) {
                    *(uint64_u *)(((char *)(v38)) + 1084) = v16->f0x10_64;
                }
                v3->f0x209_8 = v3->f0x209_8 | 1;
                if (*(uint8_t *)v17 != 1 || a2->f0x43_8 != 1) {
                    return v38;
                }
                if ((uint8_t)sub_145311e80(a2) == 0) {
                    return v38;
                }
                v39 = a2->f0x28_32;
                v40 = (uint64_t)v39 & 0x1ffff;
                if (v40 == 0x1ffff) {
                    return v38;
                }
                v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                if (v41 == NULL) {
                    return v38;
                }
                v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                if (((v42 >> 17) & 0x3ff) != v39 >> 22) {
                    return v38;
                }
                v43 = v41->f0x30_32;
                if ((v42 & v43) == v43) {
                    v44 = (void *)v41->f0x0_64;
                    if (v44 != NULL) {
                        if ((uint8_t)sub_14509d110(((struct s_1400016d0_33 *)(((char *)(v44)) + (uint32_t)v40 * v41->f0x8_32))) != 0) {
                            sub_141430390(((struct s_1400016d0_33 *)(v10)), 22, 1, 0);
                        }
                    }
                }
                return v38;
            }
            v30 = v34 ? v30 : v33;
        }
        __trap("bp");
    }
    sub_145d27df0(((struct s_1400016d0_33 *)(v10)), 0);
    return NULL;
}

int8_t sub_1424bc400(uint32_t a1, struct s_1424bc400_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)sub_1405580e0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0xd0_32 & 0x3c000;
        v1 = v2 == 0x4000;
    }
    return v1;
}

int32_t sub_1424bc430(struct s_1424bc430_0 *a1, struct s_1424bc430_1 *a2)
{
    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140d8a980(((void *)(a1->f0x138_64)), a1->f0x140_16) == 0), 0)) {
            return sub_140d8a980(((void *)(a2->f0x138_64)), a2->f0x140_16);
        }
    }
    return 0;
}

int32_t sub_1424bc490(uint32_t a1)
{
    struct s_1424bc430_0 *v1;

    v1 = (struct s_1424bc430_0 *)sub_140558120(a1, 0);
    return sub_1424bc430(v1, ((struct s_14038fb80_32 *)(sub_140558120(a1, 1))));
}

struct s_1424bc4c0_0 *sub_1424bc4c0(struct s_1424bc4c0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

void sub_1424bc500(struct s_1424bc500_0 *a1)
{
    a1->f0x10_16 = 0;
    return;
}

uint64_t sub_1424bc510(struct s_1424bc510_0 *a1)
{
    uint32_t v1;
    struct s_1424bc510_32 *v2;
    struct s_1424bc510_33 *v3;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1424bc510_32 *)sub_1405580e0(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1424bc510_32 *)sub_14114eb90(v1, 1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1424bc510_33 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v1, 1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    sub_141121d40(((void *)(v3->f0x658_64)), (uint32_t)((int32_t)(v2->f0xd0_32 << 14) >> 28));
    v2 = (struct s_1424bc510_32 *)sub_140d6b730(a1->f0x9c_32, 0, 0);
    if (v2 != NULL) {
        v4 = sub_1452fec40(v2->f0xd0_32, ((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v2)) + 480))), 0);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v2 = (struct s_1424bc510_32 *)v4;
        } else {
            v5 = (void *)v3->f0x658_64;
            if (v5 != NULL) {
                return sub_142570af0(v5, ((struct s_14050e400_32 *)(v2)), 1);
            }
            v2 = (struct s_1424bc510_32 *)v4;
        }
    }
    return (uint64_t)v2;
}

void sub_1424bc5d0(struct s_1424bc5d0_0 *a1, uint32_t a2)
{
    struct s_1424bc5d0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1404b8950_0 *v4;
    uint8_t local_120[258];

    v1 = (struct s_1424bc5d0_32 *)sub_1424bc6d0(a2);
    if (v1 == NULL) {
        sub_1424bc700(a1->f0x9c_32); return;
    }
    if (v1->f0x8_64 != 0) {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, a1);
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v1->f0x8_64)), ((struct s_1400704c0_1 *)(local_120))) == 0) {
            return;
        }
    }
    sub_1424bc750(local_120);
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        *(uint32_u *)local_120 = v2;
    }
    v3 = sub_144e6ea40(a1->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v3)));
    sub_1404b8950(v4, *(uint32_u *)local_120, v1, 0x8000);
    return;
}

void *sub_1424bc6d0(uint32_t a1)
{
    return (void *)((int32_t)a1 < 0 ? 0 : (*(uint16_u *)&g_1476139c8 <= a1 ? 0 : ((uint64_t)a1 << 4) + *(uint64_u *)&g_1476139c0));
}

void sub_1424bc700(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_1404b8950_0 *v2;
    uint32_t local_10;
    uint32_t local_c;

    sub_1424bc750(&local_10);
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v1)));
        v3 = local_10;
        local_c = 0;
        sub_1404b8950(v2, v3, &local_c, 0);
    }
    return;
}

void sub_1424bc750(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1476139b8;
    return;
}

int16_t sub_1424bc760(void)
{
    return *(uint16_u *)&g_1476139c8;
}

int8_t sub_1424bc770(uint32_t a1)
{
    struct s_1424bc770_32 *v1;

    if (sub_144e58980(a1) == 0) {
        v1 = (struct s_1424bc770_32 *)sub_144da10f0(a1);
        if (v1 != NULL) {
            v1 = (struct s_1424bc770_32 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114);
            if (v1 != NULL) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_1424bc7b0(struct s_1424bc7b0_0 *a1)
{
    uint32_t v1;
    struct s_1424bc7b0_32 *v2;
    struct s_141520f60_0 *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1424bc770(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1424bc7b0_32 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) != 0) {
            v3 = (struct s_141520f60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v1, 1);
            if (v3 != NULL) {
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141520f60)(v3, 1)   == 0) {
                    return 0;
                }
            }
        }
    }
    v4 = sub_140117e30(a1, 0x6fb74c59, 0);
    return (uint8_t)v4 ^ 1;
}

int32_t sub_1424bc820(struct s_1424bc820_0 *a1)
{
    uint32_t v1, v2;
    struct s_1424bc820_32 *v3;
    uint8_t v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144fc52b0(v1, 0) == 0) {
        return 0;
    }
    if ((a1->f0xb1_8 & 4) != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1424bc820_32 *)sub_144f3e9a0(v1, 0, 0xffffffff);
        if (v3 != NULL) {
            v4 = (uint8_t)sub_1408a62e0(v3->f0x550_32) ^ 1;
            if ((uint8_t)sub_140704870(a1, v4, 0) != 0) {
                return 0;
            }
        }
        v2 = 1;
    }
    return v2;
}

int32_t sub_1424bc890(struct s_1450e1ce0_1 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_1424bc890_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1424bc890_32 *)sub_144eb3780(a2);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        v3 = sub_1450e1ce0(a2, a1, 1, 1, 0);
        if ((uint8_t)sub_141a35e30(v1->f0x8_64, (uint32_t)v3) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_1424bc8e0(struct s_1424bc8e0_0 *a1, void *a2)
{
    struct s_1424bc8e0_32 *v1;
    uint64_t v2;
    struct s_145071430_0 *v3;

    v1 = (struct s_1424bc8e0_32 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d34ae0(((struct s_1401f16c0_32 *)(v1)), 0) == 0) {
        return 1;
    }
    if (a2 == NULL) {
        v2 = 1;
    } else if ((uint8_t)sub_1450e1330(a2, 4) == 0) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
            return 0;
        }
        v2 = 0;
    }
    v3 = (struct s_145071430_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x67f7ba9f);
    if (v3 != NULL) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_145071430(v3, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1) != 0) {
            return v2;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((v1->f0x51e_8 & 0x20) >> 5);
}

int32_t sub_1424bc990(struct s_14059ed50_1 *a1, void *a2)
{
    uint32_t v1, v2, v3, v10, v15;
    void *v4, *v6, *v14;
    uint16_t v5, v7;
    struct s_1424bc990_32 *v8, *v9, *v12;
    uint64_t v11, v13;
    struct s_140300400_0 *v16;
    uint32_t local_3c;
    uint8_t local_38[16];

    sub_14059ed50(&local_3c, a1);
    v1 = local_3c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1412ea5f0(a2, v1) != 0), 0)) {
            return ((uint64_t)&local_3c & 0xffffffffffffff00) | 1;
        }
        *(uint128_t *)local_38 = 0;
        sub_1424bcad0(((uint64_t)(local_38)), ((uint64_t)(a2)), v1, 0, 0);
        v3 = *(uint32_u *)&local_38[4];
        v4 = *(ptr_u *)&local_38[8];
        if (v3 == 0) {
            v2 = 0;
        } else {
            v5 = *(uint16_u *)&g_14ab72ec0;
            if (v5 == 0) {
                v2 = 1;
            } else {
                v6 = ((char *)(v4)) + ((uint64_t)v3 << 2);
                v7 = v5;
                v8 = NULL;
                for (;;) {
                    if (v7 != 0) {
                        v9 = ((struct s_140e75e70_32 *)(*(ptr_u *)&g_14ab72eb8));
                        v10 = *(uint32_u *)v4;
                        v11 = v7;
                        v12 = v9;
                        do {
                            v13 = v11 >> 1;
                            v14 = ((char *)((void *)v12)) + (v13 << 4);
                            v8 = ((struct s_140e75e70_32 *)(((char *)(v14)) + 16));
                            v15 = *(uint32_u *)v14;
                            v11 = v15 >= v10 ? v13 : ~v13 + v11;
                            v12 = v15 < v10 ? v8 : v12;
                        } while ((int64_t)v11 > 0);
                        if ((uint64_t)v12 == (uint64_t)v9 + ((uint32_t)v7 << 4) || v12->f0x0_32 != v10) goto continue_b14;
                        v16 = (struct s_140300400_0 *)v12->f0x8_64;
                        if (v16 == NULL) goto continue_b14;
                        if ((uint8_t)sub_140300400(v16, 0) == 0) {
                            v2 = 0;
                            break;
                        }
                        v7 = *(uint16_u *)&g_14ab72ec0;
                        v8 = NULL;
                    }
                continue_b14:
                    v4 = ((char *)(v4)) + 4;
                    if (v4 == v6) {
                        v2 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                        break;
                    }
                }
                v4 = *(ptr_u *)&local_38[8];
            }
        }
        *(uint32_u *)&local_38[4] = 0;
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    return v2;
}

void sub_1424bcad0(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_1424bcad0_32 *v1;
    uint64_t v2;
    uint8_t local_84[4];
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[55];

    v1 = (struct s_1424bcad0_32 *)sub_1424af920(a3);
    if (v1 != NULL && v1->f0x10_16 != 0) {
        v2 = a5;
        *(uint64_u *)local_58 = a2;
        *(uint32_u *)&local_58[32] = 0xffffffff;
        *(uint32_u *)&local_58[36] = a3;
        *(uint64_u *)&local_58[45] = 0;
        *(uint64_u *)&local_58[40] = 0;
        local_80 = a1;
        *(uint16_u *)&local_58[53] = 1;
        *(uint128_u *)&local_58[8] = 0;
        *(ptr_u *)local_78 = &local_80;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_78[8] = (void *)sub_1424bcba0;
        *(uint64_u *)&local_58[24] = v2;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(uint8_t *)&local_58[45] = a4;
        *(uint8_t *)&local_58[48] = 1;
        sub_1424afa80(local_84, v1, ((struct s_140a2edc0_3 *)(local_58)), ((uint64_t)(local_78)));
    }
    return;
}

void *sub_1424bcba0(void *a1, uint64_t a2, void *a3)
{
    struct s_1424bcba0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x4_32;
    if (v2 != v1->f0x0_32) {
        v3 = v2;
        v4 = (void *)v1->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = v1->f0x4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(v1->f0x8_64)), (uint64_t)v6 << 2);
        }
        v7 = v1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v1->f0x8_64 = (uint64_t)v4;
        v1->f0x0_32 = v5;
        v3 = v1->f0x4_32;
    }
    v1->f0x4_32 = v3 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2)) = *(uint32_u *)a3;
    return v4;
}

int8_t sub_1424bcc40(uint64_t a1, uint8_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t local_30;
    uint64_t local_28;

    if (a3 == 0) {
        v1 = 0;
    } else {
        sub_140c40610(a1, a2, &local_28, 0);
        if (local_28 == a3) {
            v1 = 1;
        } else {
            sub_140c40610(a1, a2, &local_30, 1);
            v1 = local_30 == a3;
        }
    }
    return v1;
}

uint64_t sub_1424bcca0(void *a1, uint64_t a2)
{
    struct s_1424bcca0_32 *v1;
    struct s_1424bcca0_33 *v2;
    uint64_t v3;

    v1 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
    v2 = (struct s_1424bcca0_33 *)sub_1400ff550(((struct s_1400ff550_0 *)(v1->f0x370_64)), v1->f0x378_16, a2, 0);
    if (v2 != NULL) {
        v3 = v2->f0xb0_64;
        if (v3 != 0) {
            *(uint64_u *)a1 = v3;
            return v3;
        }
    }
    v3 = a2;
    *(uint64_u *)a1 = v3;
    return v3;
}

void sub_1424bccf0(void *a1, void *a2, uint32_t a3)
{
    uint16_t v1, v8, v12;
    struct s_1424bccf0_32 *v2, *v4;
    uint64_t v3, v5, v10, v11, v13;
    void *v6;
    uint32_t v7, v9, v14;
    struct class_146600350 *v15;
    uint8_t local_140[258];

    v1 = *(uint16_u *)&g_147bdd3f8;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_147bdd3f0));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a3 ? v5 : ~v5 + v3;
        v4 = (struct s_1424bccf0_32 *)(v7 < a3 ? (uint64_t)v6 + 24 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 24 || v4->f0x0_32 != a3) {
        *(uint32_u *)a1 = 0;
        return;
    }
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_140, 0, a2);
    v8 = v4->f0x10_16;
    if (v8 == 0) {
        v9 = 0;
        *(uint32_u *)a1 = v9;
        return;
    }
    v10 = 0;
    v11 = 0;
    v12 = v8;
    do {
        v13 = v4->f0x8_64 + v10;
        v14 = *(uint32_u *)v13;
        if (v14 == 0) goto continue_b11;
        v15 = ((struct class_146600350 *)(*(ptr_u *)(v13 + 8)));
        if (v15 == NULL) {
            v9 = v14;
            *(uint32_u *)a1 = v9;
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_14519fae0(v15, ((struct s_1400704c0_1 *)(local_140))) != 0), 0)) {
            v9 = *(uint32_u *)v13;
            *(uint32_u *)a1 = v9;
            return;
        }
        v12 = v4->f0x10_16;
    continue_b11:
        v11 = v11 + 1;
        v10 = v10 + 16;
    } while (v11 < v12);
    v9 = 0;
    *(uint32_u *)a1 = v9;
    return;
}

uint128_t sub_1424bce40(uint128_t a1, struct s_1424bce40_1 *a2)
{
    uint128_t v1;

    if (a2 == NULL) {
        v1 = 0xbf800000;
    } else {
        v1 = a2->f0x9c_32;
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v1)), v1, a1);
}

void sub_1424bce70(struct s_1424bce70_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144da28f0(a2) != 0) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            if (a1->f0x1dc_f32 >= 0.0f) {
                return;
            }
        }
        if (a1->f0x1d8_f32 >= 0.0f) {
            return;
        }
    }
    return;
}

void *sub_1424bced0(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v2, *v9, *v12;
    bool v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_1476139d0;
    v2 = *(ptr_u *)&g_1476139d8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) == a1) {
                    v3 = v14 | (v8 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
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
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8);
}

void *sub_1424bcfa0(uint32_t a1, uint32_t a2)
{
    struct s_1424bcfa0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    v1 = (struct s_1424bcfa0_32 *)sub_1424bced0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x8_64;
        } else {
            v5 = (void *)v1->f0x8_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a2 & 0x7f;
            v8 = a2 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == a2) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8);
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v2 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8;
    }
    return (void *)v2;
}

uint64_t sub_1424bd080(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1424bd080_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    v1 = (struct s_1424bd080_32 *)sub_1424bcfa0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x8_64;
        } else {
            v5 = (void *)v1->f0x8_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a3 & 0x7f;
            v8 = a3 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 1424;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 88) == a3) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 & 0xf) * 88 + ((uint64_t)(v4 >> 4) * 1424 + (uint64_t)v5) + 16) + 8;
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v2 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 & 0xf) * 88 + ((uint64_t)(v4 >> 4) * 1424 + (uint64_t)v5) + 16) + 8;
    }
    return v2;
}

int32_t sub_1424bd160(struct s_1424bd160_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v5;
    struct s_1424bd160_32 *v3;
    uint64_t v4;

    v1 = a1->f0xac_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = ((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 176));
    v4 = 0;
    v5 = v1;
    for (;;) {
        if (v3->f0x0_64 != 0) {
            if ((uint8_t)sub_144fc59d0(v3) == 0) {
                v2 = 0;
                break;
            }
            v5 = a1->f0xac_32;
        }
        v4 = v4 + 1;
        v3 = ((struct s_140324ed0_0 *)(((char *)((void *)v3)) + 16));
        if (v4 >= v5) break;
    }
    return v2;
}

void sub_1424bd1c0(struct s_1424bd1c0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t local_18[10];

    if (a2 == 0) {
        return;
    }
    *(uint64_u *)local_18 = 0;
    *(uint16_u *)&local_18[8] = 1;
    if ((uint8_t)sub_140c528f0(((struct s_140324ed0_0 *)(local_18)), a2, 8, 1) != 0) {
        v1 = a1->f0xac_32;
        if (v1 != a1->f0xa8_32) {
            a1->f0xac_32 = v1 + 1;
            sub_140c52940(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + ((uint64_t)v1 << 4) + 176)), ((struct s_140324ed0_0 *)(local_18)));
        }
    }
    sub_14501e9e0(((struct s_140324ed0_0 *)(local_18)));
    return;
}

void sub_1424bd230(struct s_1424bd1c0_0 *a1, struct s_1424b1a90_0 *a2, struct s_1424bd230_2 *a3, struct s_1424bd230_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1424bd230_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8, v9, v10, v11, v12, v13;
    struct s_1424bd230_33 *v4;
    struct s_1424bd230_34 *v5;
    struct s_1424bd230_36 *v6;
    uint64_t local_50;
    uint64_t local_48;

    if (a3->f0x18_16 == 0) {
        return;
    }
    v1 = (struct s_1424bd230_32 *)a3->f0x10_64;
    v2 = a6;
    sub_140c40610(v1->f0x8_64, (uint8_t)v1->f0x34_32, &local_50, 0);
    if (a4 == NULL) {
        v3 = local_50;
    } else {
        v4 = (struct s_1424bd230_33 *)a4->f0x20_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x60_64;
        }
    }
    v5 = (struct s_1424bd230_34 *)a5;
    if (v2 != 0 && v3 == 0) {
        v6 = (struct s_1424bd230_36 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v2);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v3 = 0;
        } else {
            v3 = v6->f0x20_64;
        }
    }
    if ((uint8_t)sub_1452fec90(v5->f0x48_32) != 0) {
        sub_140e29260(&local_48, a2);
        v7 = local_48;
        if (v7 != 0) {
            local_50 = v7;
            v3 = v7;
        }
    }
    sub_1424bd1c0(a1, v3);
    if ((v1->f0x34_8 & 0x20) == 0) {
        sub_1424bcca0(&local_48, v3);
        v8 = local_48;
        if (v8 != 0 && v8 != v3) {
            sub_1424bd1c0(a1, v8);
        }
    }
    if (a3->f0x18_16 < 2) {
        return;
    }
    v9 = 140;
    v10 = 1;
    do {
        v11 = a3->f0x10_64 + v9;
        sub_140c40610(*(uint64_u *)(v11 - 44), (uint8_t)*(uint32_u *)v11, &local_50, 0);
        v12 = local_50;
        sub_1424bd1c0(a1, v12);
        if ((*(uint8_t *)v11 & 0x20) != 0) goto continue_b22;
        sub_1424bcca0(&local_48, v12);
        v13 = local_48;
        if (((v13 != v12) & (v13 != 0)) == 1) {
            sub_1424bd1c0(a1, v13);
        }
    continue_b22:
        v10 = v10 + 1;
        v9 = v9 + 88;
    } while (v10 < a3->f0x18_16);
    return;
}

uint64_t sub_1424bd3e0(struct s_1424bd3e0_0 *a1)
{
    uint8_t local_118[232];

    sub_140d92eb0(((struct s_140c13470_0 *)(local_118)), 5, a1->f0x8_32);
    *(uint32_u *)&local_118[228] = a1->f0xc_32;
    return ((uint64_t)(sub_140d93a80(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140d93a80_1 *)(local_118)))));
}

struct s_1424bd430_0 *sub_1424bd430(struct s_1424bd430_0 *a1)
{
    void *v1, *v2, *v3, *v4;

    a1->f0x0_16 = 0;
    a1->f0x4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    v1 = ((char *)((void *)a1)) + 48;
    a1->f0x1c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x17_32 = 0;
    a1->f0x24_32 = 0x1ffff;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 112;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    a1->f0xb0_16 = 0;
    a1->f0xb2_8 = 0;
    a1->f0xb4_64 = 0x30001ffff;
    a1->f0xbc_32 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 208)));
    sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 288)));
    a1->f0x128_64 = 16;
    a1->f0x170_64 = 16;
    a1->f0x278_32 = 3;
    a1->f0x27c_8 = 0;
    a1->f0x280_64 = 8;
    a1->f0x2a8_64 = 8;
    a1->f0x330_32 = 3;
    a1->f0x334_8 = 0;
    a1->f0x340_64 = 32;
    a1->f0x45f_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1096) = 0;
    a1->f0x458_32 = 0;
    sub_140e75c30(((struct s_14034fa30_0 *)(((char *)((void *)a1)) + 176)));
    v3 = ((char *)((void *)a1)) + 1296;
    a1->f0x470_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1120) = 0;
    a1->f0x478_64 = 0x1ffffffff;
    a1->f0x480_32 = 0;
    a1->f0x484_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1160) = 0;
    a1->f0x498_64 = 0;
    a1->f0x4a0_64 = 0x1ffffffff;
    a1->f0x4a8_32 = 0;
    a1->f0x4ac_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1200) = 0;
    a1->f0x4c0_64 = 0;
    a1->f0x4c8_64 = 0x1ffffffff;
    a1->f0x4d0_32 = 0;
    a1->f0x4d4_8 = 0;
    a1->f0x4e8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1240) = 0;
    a1->f0x4f0_64 = 0x1ffffffff;
    a1->f0x4f8_32 = 0;
    a1->f0x4fc_8 = 0;
    a1->f0x500_32 = 0x1ffff;
    sub_145071840(((struct s_1400ff690_0 *)(v3)));
    a1->f0x550_64 = 0;
    a1->f0x558_64 = 0xbf800000;
    a1->f0x578_64 = 0;
    a1->f0x580_64 = 0xffffffff00000000;
    a1->f0x588_16 = 0;
    a1->f0x58a_8 = 0;
    sub_142f8eb00(((struct s_1400ff690_0 *)(v3)));
    v4 = ((char *)((void *)a1)) + 1424;
    sub_145071840(((struct s_1400ff690_0 *)(v4)));
    a1->f0x5d0_64 = 0;
    a1->f0x5d8_64 = 0xbf800000;
    a1->f0x5f8_64 = 0;
    a1->f0x600_64 = 0xffffffff00000000;
    a1->f0x608_16 = 0;
    a1->f0x60a_8 = 0;
    sub_142f8eb00(((struct s_1400ff690_0 *)(v4)));
    a1->f0x610_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1560) = 0;
    a1->f0x628_64 = 0;
    a1->f0x630_64 = 0x1ffffffff;
    a1->f0x638_32 = 0;
    a1->f0x63c_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1600) = 0;
    a1->f0x650_64 = 0;
    a1->f0x658_64 = 0x1ffffffff;
    a1->f0x660_32 = 0;
    a1->f0x664_8 = 0;
    a1->f0x668_64 = 5;
    a1->f0x790_32 = 0;
    a1->f0x7a0_16 = 0;
    a1->f0x7a8_64 = 6;
    a1->f0x8a0_64 = 6;
    a1->f0x9a0_64 = 6;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 3248)));
    a1->f0xcf0_32 = 0;
    a1->f0xcf4_16 = 0;
    a1->f0xcf8_64 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    return a1;
}

void sub_1424bd790(struct s_1424bd790_0 *a1)
{
    uint32_t v1, v5, v8, v11;
    void *v2;
    uint64_t v3, v7, v10, v13;
    struct s_1450cb0e0_0 *v4;
    struct s_144e510e0_0 *v6;
    struct s_144e510e0_0 *v9;
    struct s_144e510e0_0 *v12;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;

    sub_1424bbf90(((struct class_1463b5c60 *)(a1)));
    sub_1424bd950(a1);
    v1 = a1->f0x9a4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 2544;
        v3 = (uint64_t)v1 << 7;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = ((char *)(v2)) + 128;
            v3 = v3 - 128;
        } while (v3 != 0);
    }
    a1->f0x9a0_64 = 6;
    v5 = a1->f0x8a4_32;
    if (v5 != 0) {
        v6 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 2216));
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
        do {
            sub_144e510e0(v6);
            v6 = ((struct class_1463708a0 *)(((char *)((void *)v6)) + 40));
            v7 = v7 - 40;
        } while (v7 != 0);
    }
    a1->f0x8a0_64 = 6;
    v8 = a1->f0x7ac_32;
    if (v8 != 0) {
        v9 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 1968));
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
        do {
            sub_144e510e0(v9);
            v9 = ((struct class_1463708a0 *)(((char *)((void *)v9)) + 40));
            v10 = v10 - 40;
        } while (v10 != 0);
    }
    a1->f0x7a8_64 = 6;
    v11 = a1->f0x66c_32;
    if (v11 != 0) {
        v12 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 1648));
        v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
        do {
            sub_144e510e0(v12);
            v12 = ((struct class_1463708a0 *)(((char *)((void *)v12)) + 40));
            v13 = v13 - 40;
        } while (v13 != 0);
    }
    a1->f0x668_64 = 5;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1600)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1560)));
    v14 = (struct s_1450cb0e0_0 *)a1->f0x5d0_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)a1)) + 1488);
    }
    a1->f0x5d0_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)a1->f0x550_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)a1)) + 1360);
    }
    a1->f0x550_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1240)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1200)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1160)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1120)));
    sub_140e75ae0(((struct s_14034fa30_0 *)(((char *)((void *)a1)) + 176)));
    v16 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_1424bd950(struct s_1424bd950_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    void *v2, *v6, *v10, *v14;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17;

    a1->f0x4_32 = 0;
    a1->f0x0_16 = 0;
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x1c_32 = 0;
    a1->f0x18_16 = 0;
    a1->f0x10_64 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)));
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 112)));
    sub_140e75c30(((struct s_14034fa30_0 *)(((char *)((void *)a1)) + 176)));
    sub_144e71130(a1->f0x478_32);
    a1->f0x47e_16 = 0;
    a1->f0x480_32 = 0;
    v2 = (void *)a1->f0x460_64;
    if (v2 != NULL) {
        memset(v2, 0, (uint32_t)a1->f0x47c_16 << 6);
        if (a1->f0x47c_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = a1->f0x460_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < a1->f0x47c_16);
        }
    }
    sub_144e71130(a1->f0x4a0_32);
    a1->f0x4a6_16 = 0;
    a1->f0x4a8_32 = 0;
    v6 = (void *)a1->f0x488_64;
    if (v6 != NULL) {
        memset(v6, 0, (uint32_t)a1->f0x4a4_16 << 6);
        if (a1->f0x4a4_16 != 0) {
            v7 = 0;
            v8 = 42;
            do {
                v7 = v7 + 1;
                v9 = a1->f0x488_64 + v8;
                *(uint64_u *)(v9 - 10) = 0xffffffff00000000;
                *(uint8_t *)v9 = 0;
                *(uint16_u *)(v9 - 2) = 0xffff;
                v8 = v8 + 64;
            } while (v7 < a1->f0x4a4_16);
        }
    }
    sub_144e71130(a1->f0x4c8_32);
    a1->f0x4ce_16 = 0;
    a1->f0x4d0_32 = 0;
    v10 = (void *)a1->f0x4b0_64;
    if (v10 != NULL) {
        memset(v10, 0, (uint32_t)a1->f0x4cc_16 << 6);
        if (a1->f0x4cc_16 != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = a1->f0x4b0_64 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < a1->f0x4cc_16);
        }
    }
    sub_144e71130(a1->f0x4f0_32);
    a1->f0x4f6_16 = 0;
    a1->f0x4f8_32 = 0;
    v14 = (void *)a1->f0x4d8_64;
    if (v14 != NULL) {
        memset(v14, 0, (uint32_t)a1->f0x4f4_16 << 6);
        if (a1->f0x4f4_16 != 0) {
            v15 = 0;
            v16 = 42;
            do {
                v15 = v15 + 1;
                v17 = a1->f0x4d8_64 + v16;
                *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                *(uint8_t *)v17 = 0;
                *(uint16_u *)(v17 - 2) = 0xffff;
                v16 = v16 + 64;
            } while (v15 < a1->f0x4f4_16);
        }
    }
    a1->f0xcf8_32 = 0;
    sub_142f8eb00(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1296)));
    sub_142f8eb00(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1424)));
    sub_1424bdc10(a1);
    a1->f0xcfc_32 = 0;
    sub_1424bdd30(a1);
    a1->f0xcf0_32 = 0;
    return;
}

void sub_1424bdc10(struct s_1424bdc10_0 *a1)
{
    uint32_t v1, v4, v7, v10;
    struct s_144e510e0_0 *v2;
    uint64_t v3, v6, v9, v12;
    struct s_144e510e0_0 *v5;
    struct s_144e510e0_0 *v8;
    void *v11;
    struct s_1450cb0e0_0 *v13;

    a1->f0x7a1_8 = 0;
    v1 = a1->f0x66c_32;
    if (v1 != 0) {
        v2 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 1648));
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    a1->f0x668_64 = 5;
    a1->f0x790_32 = 0;
    a1->f0x7a0_8 = 0;
    v4 = a1->f0x7ac_32;
    if (v4 != 0) {
        v5 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 1968));
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        do {
            sub_144e510e0(v5);
            v5 = ((struct class_1463708a0 *)(((char *)((void *)v5)) + 40));
            v6 = v6 - 40;
        } while (v6 != 0);
    }
    a1->f0x7a8_64 = 6;
    v7 = a1->f0x8a4_32;
    if (v7 != 0) {
        v8 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 2216));
        v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
        do {
            sub_144e510e0(v8);
            v8 = ((struct class_1463708a0 *)(((char *)((void *)v8)) + 40));
            v9 = v9 - 40;
        } while (v9 != 0);
    }
    a1->f0x8a0_64 = 6;
    v10 = a1->f0x9a4_32;
    if (v10 == 0) {
        a1->f0x9a0_64 = 6;
        return;
    }
    v11 = ((char *)((void *)a1)) + 2544;
    v12 = (uint64_t)v10 << 7;
    do {
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
        if (v13 != NULL) {
            sub_1450cb0e0(v13, v11);
        }
        *(uint64_u *)v11 = 0;
        v11 = ((char *)(v11)) + 128;
        v12 = v12 - 128;
    } while (v12 != 0);
    a1->f0x9a0_64 = 6;
    return;
}

void sub_1424bdd30(struct s_1424bdd30_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1424bdd30_32 *v3;
    void *v6, *v8;
    struct s_14178ee90_0 *v7;

    v1 = a1->f0xcd8_32;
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
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_14178ee90_0 *)sub_1454dcdb0(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                v8 = ((char *)((void *)a1)) + 3248;
                sub_14178ee90(v7, 0x7608a33b, 0);
                sub_145118560(((struct s_1401013c0_1 *)(v8)));
                a1->f0xcf0_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}

void sub_1424bddf0(struct s_1424bddf0_0 *a1, struct s_141315910_2 *a2, struct s_141316ce0_2 *a3, struct s_141315a90_1 *a4)
{
    uint32_t v1, v3;
    struct s_1424bddf0_32 *v2;
    uint64_t v4, v5, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27;
    float v6, v7, v9, v10;
    struct s_1424bddf0_33 *v8;
    struct s_1424bddf0_34 *v11;
    void *v12, *v16, *v20, *v24;
    uint8_t local_158[48];
    uint8_t local_128[264];

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x24_32 = v1;
    sub_145302dc0(((char *)((void *)a1)) + 8, a4);
    if (a3 == NULL) {
        return;
    }
    v4 = ((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_141316ce0(((struct s_1405a6a00_1 *)(local_128)), a3);
    a1->f0x10_64 = 0;
    if ((int32_t)v4 >= 1) {
        v5 = 0;
        v6 = 0.0f;
        v7 = 0.0f;
        do {
            v8 = ((struct s_1424bddf0_33 *)(*(ptr_u *)(local_158 + (v5 << 3) + 56)));
            if (v8 != NULL && (v8->f0x158_8 & 0x10) != 0) {
                v9 = f32_min_x86(v6, v8->f0xe8_f32);
                a1->f0x10_f32 = v9;
                v10 = f32_max_x86(v7, v8->f0xec_f32);
                a1->f0x14_f32 = v10;
                v6 = v9;
                v7 = v10;
            }
            v5 = v5 + 1;
        } while ((uint32_t)v4 != v5);
    }
    if (a4 != NULL) {
        sub_141315910(((struct s_14034fa30_0 *)(((char *)((void *)a1)) + 176)), a3, a2, a4, 0);
        v11 = (struct s_1424bddf0_34 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a4, 0);
        if (v11 != NULL && (v11->f0xa3_8 & 0x40) != 0) {
            a1->f0x1_8 = a1->f0x1_8 | 4;
        }
    }
    a1->f0x18_16 = 256;
    a1->f0x1a_8 = 1;
    a1->f0xcf4_8 = 0;
    a1->f0x4_8 = a1->f0x4_8 | 1;
    sub_144e71130(a1->f0x478_32);
    a1->f0x47e_16 = 0;
    a1->f0x480_32 = 0;
    v12 = (void *)a1->f0x460_64;
    if (v12 != NULL) {
        memset(v12, 0, (uint32_t)a1->f0x47c_16 << 6);
        if (a1->f0x47c_16 != 0) {
            v13 = 0;
            v14 = 42;
            do {
                v13 = v13 + 1;
                v15 = a1->f0x460_64 + v14;
                *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                *(uint8_t *)v15 = 0;
                *(uint16_u *)(v15 - 2) = 0xffff;
                v14 = v14 + 64;
            } while (v13 < a1->f0x47c_16);
        }
    }
    sub_144e71130(a1->f0x4a0_32);
    a1->f0x4a6_16 = 0;
    a1->f0x4a8_32 = 0;
    v16 = (void *)a1->f0x488_64;
    if (v16 != NULL) {
        memset(v16, 0, (uint32_t)a1->f0x4a4_16 << 6);
        if (a1->f0x4a4_16 != 0) {
            v17 = 0;
            v18 = 42;
            do {
                v17 = v17 + 1;
                v19 = a1->f0x488_64 + v18;
                *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                *(uint8_t *)v19 = 0;
                *(uint16_u *)(v19 - 2) = 0xffff;
                v18 = v18 + 64;
            } while (v17 < a1->f0x4a4_16);
        }
    }
    sub_144e71130(a1->f0x4c8_32);
    a1->f0x4ce_16 = 0;
    a1->f0x4d0_32 = 0;
    v20 = (void *)a1->f0x4b0_64;
    if (v20 != NULL) {
        memset(v20, 0, (uint32_t)a1->f0x4cc_16 << 6);
        if (a1->f0x4cc_16 != 0) {
            v21 = 0;
            v22 = 42;
            do {
                v21 = v21 + 1;
                v23 = a1->f0x4b0_64 + v22;
                *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                *(uint8_t *)v23 = 0;
                *(uint16_u *)(v23 - 2) = 0xffff;
                v22 = v22 + 64;
            } while (v21 < a1->f0x4cc_16);
        }
    }
    sub_144e71130(a1->f0x4f0_32);
    a1->f0x4f6_16 = 0;
    a1->f0x4f8_32 = 0;
    v24 = (void *)a1->f0x4d8_64;
    if (v24 != NULL) {
        memset(v24, 0, (uint32_t)a1->f0x4f4_16 << 6);
        if (a1->f0x4f4_16 != 0) {
            v25 = 0;
            v26 = 42;
            do {
                v25 = v25 + 1;
                v27 = a1->f0x4d8_64 + v26;
                *(uint64_u *)(v27 - 10) = 0xffffffff00000000;
                *(uint8_t *)v27 = 0;
                *(uint16_u *)(v27 - 2) = 0xffff;
                v26 = v26 + 64;
            } while (v25 < a1->f0x4f4_16);
        }
    }
    return;
}

void sub_1424be110(struct s_1424be110_0 *a1, struct s_1424be110_1 *a2, struct s_145302dc0_1 *a3)
{
    struct s_1424be110_32 *v1;
    uint32_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6, v8, v9, v10;

    if (((a2 == NULL) | (a3 == NULL)) != 0) {
        return;
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x24_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    sub_145302dc0(((char *)((void *)a1)) + 8, a3);
    sub_1424bdc10(a1);
    if ((uint8_t)sub_1424bb2b0(a2->f0x9c_32) != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 8;
    }
    a1->f0x4_8 = a1->f0x4_8 | 2;
    sub_144e71130(a1->f0x630_32);
    a1->f0x636_16 = 0;
    a1->f0x638_32 = 0;
    v3 = (void *)a1->f0x618_64;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        memset(v3, 0, (uint32_t)a1->f0x634_16 << 6);
        if (a1->f0x634_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = a1->f0x618_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < a1->f0x634_16);
        }
    }
    sub_144e71130(a1->f0x658_32);
    a1->f0x65e_16 = 0;
    a1->f0x660_32 = 0;
    v7 = (void *)a1->f0x640_64;
    if (v7 != NULL) {
        memset(v7, 0, (uint32_t)a1->f0x65c_16 << 6);
        if (a1->f0x65c_16 != 0) {
            v8 = 0;
            v9 = 42;
            do {
                v8 = v8 + 1;
                v10 = a1->f0x640_64 + v9;
                *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                *(uint8_t *)v10 = 0;
                *(uint16_u *)(v10 - 2) = 0xffff;
                v9 = v9 + 64;
            } while (v8 < a1->f0x65c_16);
        }
    }
    return;
}

void sub_1424be290(struct s_1424be290_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_1424be290_32 *v2;
    void *v5;
    uint8_t v7;

    v1 = a1->f0x24_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    if (sub_144dd7510(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) != 0) {
        sub_1424be350(a1); return;
    }
    sub_1424be390(a1);
    v6 = a1->f0x4_32;
    if (((uint8_t)v6 & 2) == 0) {
        v7 = v6;
    } else {
        sub_1424be4e0(a1);
        v7 = a1->f0x4_32;
    }
    if ((v7 & 1) != 0) {
        sub_1424be730(a1); return;
    }
    return;
}

void sub_1424be350(struct s_1424be350_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 48;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
        a1->f0xcf8_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    sub_1424c5cf0(a1); return;
}

void sub_1424be390(struct s_1424be390_0 *a1)
{
    uint32_t v1, v3, v4, v9, v10;
    struct s_1424be390_32 *v2;
    void *v5;
    struct s_144fa4cb0_1 *v6;
    uint64_t v7, v8, v12;
    uint128_t v11;
    uint8_t local_28[16];

    v1 = a1->f0x24_32;
    if (v1 == 0x1ffff) {
        sub_1424bdd30(a1); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_1424bdd30(a1); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_1424bdd30(a1); return;
    }
    v5 = (void *)v2->f0x0_64;
    v6 = (struct s_144fa4cb0_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(((v6 == NULL) | (v5 == NULL)) != 0), 0)) {
        sub_1424bdd30(a1); return;
    }
    v7 = v3 * v2->f0x8_32;
    if ((uint8_t)sub_1424c5330(v6, v1) == 0) {
        sub_1424bdd30(a1); return;
    }
    v8 = sub_144dc06d0(a1->f0xcf0_32, *(uint32_u *)&g_14abbef40);
    if ((uint32_t)v8 <= *(uint32_u *)&g_1499f7464) {
        return;
    }
    v9 = *(uint32_u *)&g_1499f7460;
    v10 = *(uint32_u *)&g_1499f745c;
    v11 = *(uint32_u *)&g_1499f7454;
    *(uint128_t *)local_28 = 0;
    sub_143053a60(((struct s_141161490_0 *)(local_28)), ((struct s_1400016d0_33 *)(((char *)(v5)) + v7)), 0.0, v11, v10, v9, a1->f0x18_8, a1->f0x19_8, 0);
    if (*(uint32_u *)&local_28[4] == 0) {
        sub_1424bdd30(a1);
    } else {
        sub_1424c5410(a1, ((struct s_1400095e0_32 *)(local_28)));
    }
    *(uint32_u *)&local_28[4] = 0;
    v12 = *(uint64_u *)&local_28[8];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    return;
}

void sub_1424be4e0(struct s_1424be4e0_0 *a1)
{
    uint32_t v1, v3, v4, v11;
    struct s_1424be4e0_32 *v2;
    void *v5, *v7, *v9;
    uint64_t v6, v12, v13;
    struct s_1424be4e0_33 *v8;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v14;
    uint8_t local_8b8[64];
    uint8_t local_878[59];
    uint8_t local_838[8];
    uint8_t local_7e8[1984];

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 1)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = v3 * v2->f0x8_32;
                    if ((uint8_t)sub_1424c0160(((struct s_1400016d0_33 *)(a1->f0x8_64)), v1) != 0) {
                        v7 = ((char *)(v5)) + v6;
                        sub_1424c0330(a1);
                        sub_1424c0510(a1, ((struct s_1400016d0_33 *)(v7)));
                        v8 = (struct s_1424be4e0_33 *)a1->f0x8_64;
                        if ((uint8_t)sub_144fa4c80(v8, 23) != 0) {
                            if ((uint8_t)sub_1424c0600(a1, v8->f0x9c_32) != 0) {
                                return;
                            }
                        }
                        if ((uint8_t)sub_1424c06d0(a1, v7) == 0) {
                            sub_1424c0270(a1);
                            v9 = ((char *)((void *)a1)) + 1296;
                            if ((uint8_t)sub_1424c09b0(a1->f0xcfc_32, ((struct s_140001440_32 *)(v7)), ((struct s_1400ff690_0 *)(v9))) != 0) {
                                sub_142f8eb00(((struct s_1400ff690_0 *)(v9)));
                            }
                        }
                        *(uint64_u *)local_838 = 16;
                        sub_145071840(((struct s_1400ff690_0 *)(local_8b8)));
                        *(uint64_u *)local_878 = 0;
                        *(uint64_u *)&local_878[8] = 0xbf800000;
                        *(uint64_u *)&local_878[48] = 0xffffffff00000000;
                        *(uint64_u *)&local_878[40] = 0;
                        *(uint16_u *)&local_878[56] = 0;
                        *(uint8_t *)&local_878[58] = 0;
                        sub_142f8eb00(((struct s_1400ff690_0 *)(local_8b8)));
                        if ((a1->f0x1_8 & 2) != 0) {
                            sub_1424c1320(a1, v8);
                        } else {
                            sub_1424c0bf0(a1->f0x24_32, local_838, ((struct s_1401013c0_1 *)(local_8b8)), v8);
                            sub_1424c0e40(a1, v7, ((struct s_1424c0e40_2 *)(local_8b8)));
                            if (*(uint32_u *)&local_838[4] == 0) {
                                sub_1424c1320(a1, v8);
                            } else if (a1->f0x7a1_8 == 0) {
                                sub_1424c1210(a1, ((struct s_140001550_33 *)(local_838)), v8);
                            } else {
                                sub_1424c1320(a1, v8);
                            }
                        }
                        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_878));
                        if (v10 != NULL) {
                            sub_1450cb0e0(v10, local_878);
                        }
                        v11 = *(uint32_u *)&local_838[4];
                        if (v11 == 0) {
                            return;
                        }
                        v12 = (uint64_t)local_7e8;
                        v13 = (uint64_t)v11 << 7;
                        for (;;) {
                            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
                            if (v14 != NULL) {
                                sub_1450cb0e0(v14, ((void *)(v12)));
                            }
                            *(uint64_u *)v12 = 0;
                            if (v13 == 128) {
                                return;
                            }
                            v12 = v12 + 128;
                            v13 = v13 - 128;
                        }
                    }
                }
            }
        }
    }
    sub_142f8eb00(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1296)));
    sub_1424c0270(a1);
    sub_1424bdc10(a1); return;
}

void sub_1424be730(struct s_1424be730_0 *a1)
{
    uint32_t v1, v6, v7, v17, v18, v19, v37, v38, v39;
    void *v2, *v8, *v12, *v13, *v15, *v21, *v25, *v29, *v33, *v40, *v44;
    struct s_145d28160_1 *v3;
    uint8_t v4, v14, v20;
    struct s_1424be730_32 *v5;
    uint64_t v9, v16, v22, v23, v24, v26, v27, v28, v30, v31, v32, v34, v35, v36, v41, v42, v43, v45,
        v46, v47;
    struct s_1424be730_33 *v10;
    struct s_143057db0_0 *v11;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 == 0x1ffff) {
        v2 = ((char *)((void *)a1)) + 1;
        v3 = NULL;
        v4 = *(uint8_t *)v2 & 0xf7;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v1 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v2 = ((char *)((void *)a1)) + 1;
        } else if ((v7 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = ((char *)((void *)a1)) + 1;
        } else {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                v3 = ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32));
                v9 = sub_1424bb2b0(*(uint32_u *)(((char *)((void *)v3)) + 156));
                if ((uint8_t)v9 == 0) {
                    v2 = ((char *)((void *)a1)) + 1;
                    v4 = *(uint8_t *)v2 & 0xf7;
                    goto L_b10;
                }
                v4 = a1->f0x1_8 | 8;
                v2 = ((char *)((void *)a1)) + 1;
                goto L_b10;
            }
            v2 = ((char *)((void *)a1)) + 1;
        }
        v3 = NULL;
        v4 = *(uint8_t *)v2 & 0xf7;
    }
L_b10:
    a1->f0x1_8 = v4;
    if ((uint8_t)sub_1424bee40(((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x24_32) == 0) {
        sub_1424be350(a1); return;
    }
    v10 = ((struct s_141acb700_33 *)(*(ptr_u *)&g_148efed98));
    v11 = (struct s_143057db0_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v10->f0x70_64)), v10->f0x78_16, (a1->f0x1_8 & 4) == 0 ? (uint32_t)0xa4d9c011 : 0x1c7cadd4);
    v12 = ((char *)((void *)a1)) + 48;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v12))) != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1424bef20(a1, ((struct s_1401013c0_1 *)(v12)), v11) == 0), 0)) {
            sub_1424be350(a1);
            goto L_1424bec65;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1424bf260(a1) != 0), 0)) {
    L_1424bec65:
        sub_1424bf2c0(a1);
        v13 = ((char *)((void *)a1)) + 112;
        sub_145d28160(((struct s_1401013c0_1 *)(v13)), v3, a1->f0x10_32, a1->f0x14_32, *(uint32_u *)&g_1499f7440, *(uint32_u *)&g_1499f7444, a1->f0x18_8, a1->f0x19_8, 0, 0, *(uint32_u *)&g_1499f743c, a1->f0x8_64, ((uint64_t)(v11)));
        if ((uint8_t)sub_1424bef20(a1, ((struct s_1401013c0_1 *)(v13)), v11) == 0) {
            sub_145118560(((struct s_1401013c0_1 *)(v13)));
            a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
        } else {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v13)), &local_48);
            sub_144fa06a0(((struct s_1401013c0_1 *)(v12)), &local_58);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(local_58, local_48)) & 7) == 0) {
                sub_145118560(((struct s_1401013c0_1 *)(v13)));
            }
            a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    v14 = a1->f0x1a_8;
    v15 = ((char *)((void *)a1)) + 112;
    v16 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v15)))));
    if (v14 != 1) {
        if ((uint8_t)v16 != 0) {
            *(uint128_t *)v12 = *(uint128_t *)v15;
            a1->f0x3d_64 = a1->f0x7d_64;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 136)));
            a1->f0x60_64 = a1->f0xa0_64;
            sub_145118560(((struct s_1401013c0_1 *)(v15)));
        }
    } else {
        if ((uint8_t)v16 != 0) {
            if (__builtin_expect(!!((*(uint8_t *)v2 & 4) == 0), 1)) {
                v17 = a1->f0x4d0_32;
                if (v17 == 3) goto L_b42;
                if (v17 != 4) {
                    v18 = a1->f0x4f8_32;
                } else {
                    v19 = a1->f0x4f8_32;
                    if (v19 == 4) {
                        if ((uint8_t)sub_1424bff30(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1200))) == 0) {
                            v20 = 0;
                        } else {
                            v20 = (uint8_t)sub_1424bff30(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1240)));
                        }
                        sub_144e71130(a1->f0x4c8_32);
                        a1->f0x4ce_16 = 0;
                        a1->f0x4d0_32 = 0;
                        v21 = (void *)a1->f0x4b0_64;
                        if (__builtin_expect(!!(v21 != NULL), 1)) {
                            memset(v21, 0, (uint32_t)a1->f0x4cc_16 << 6);
                            if (a1->f0x4cc_16 != 0) {
                                v22 = 0;
                                v23 = 42;
                                do {
                                    v22 = v22 + 1;
                                    v24 = a1->f0x4b0_64 + v23;
                                    *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v24 = 0;
                                    *(uint16_u *)(v24 - 2) = 0xffff;
                                    v23 = v23 + 64;
                                } while (v22 < a1->f0x4cc_16);
                            }
                        }
                        sub_144e71130(a1->f0x4f0_32);
                        a1->f0x4f6_16 = 0;
                        a1->f0x4f8_32 = 0;
                        v25 = (void *)a1->f0x4d8_64;
                        if (v25 == NULL) goto L_b37;
                        memset(v25, 0, (uint32_t)a1->f0x4f4_16 << 6);
                        if (a1->f0x4f4_16 == 0) goto L_b37;
                        v26 = 0;
                        v27 = 42;
                        do {
                            v26 = v26 + 1;
                            v28 = a1->f0x4d8_64 + v27;
                            *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v28 = 0;
                            *(uint16_u *)(v28 - 2) = 0xffff;
                            v27 = v27 + 64;
                        } while (v26 < a1->f0x4f4_16);
                        goto L_b37;
                    }
                    v18 = v19;
                }
                if (v18 == 3) goto L_b42;
                sub_1424bf3e0(a1, ((struct s_1401013c0_1 *)(v15)), ((struct s_1424bf3e0_2 *)(((char *)((void *)a1)) + 1200)), ((char *)((void *)a1)) + 1240, 1);
                goto L_b42;
            }
            sub_1424bf3e0(a1, ((struct s_1401013c0_1 *)(v15)), ((struct s_1424bf3e0_2 *)(((char *)((void *)a1)) + 1200)), ((char *)((void *)a1)) + 1240, 0);
            if (__builtin_expect(!!((uint8_t)sub_1424bff30(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1200))) == 0), 1)) {
                v20 = 0;
            } else {
                v20 = (uint8_t)sub_1424bff30(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1240)));
            }
            sub_144e71130(a1->f0x4c8_32);
            a1->f0x4ce_16 = 0;
            a1->f0x4d0_32 = 0;
            v29 = (void *)a1->f0x4b0_64;
            if (__builtin_expect(!!(v29 != NULL), 1)) {
                memset(v29, 0, (uint32_t)a1->f0x4cc_16 << 6);
                if (a1->f0x4cc_16 != 0) {
                    v30 = 0;
                    v31 = 42;
                    do {
                        v30 = v30 + 1;
                        v32 = a1->f0x4b0_64 + v31;
                        *(uint64_u *)(v32 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v32 = 0;
                        *(uint16_u *)(v32 - 2) = 0xffff;
                        v31 = v31 + 64;
                    } while (v30 < a1->f0x4cc_16);
                }
            }
            sub_144e71130(a1->f0x4f0_32);
            a1->f0x4f6_16 = 0;
            a1->f0x4f8_32 = 0;
            v33 = (void *)a1->f0x4d8_64;
            if (v33 != NULL) {
                memset(v33, 0, (uint32_t)a1->f0x4f4_16 << 6);
                if (a1->f0x4f4_16 != 0) {
                    v34 = 0;
                    v35 = 42;
                    do {
                        v34 = v34 + 1;
                        v36 = a1->f0x4d8_64 + v35;
                        *(uint64_u *)(v36 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v36 = 0;
                        *(uint16_u *)(v36 - 2) = 0xffff;
                        v35 = v35 + 64;
                    } while (v34 < a1->f0x4f4_16);
                }
            }
        L_b37:
            if (v20 != 0) {
                *(uint128_t *)v12 = *(uint128_t *)v15;
                a1->f0x3d_64 = a1->f0x7d_64;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 136)));
                a1->f0x60_64 = a1->f0xa0_64;
                sub_1424bf2c0(a1);
                sub_1424c0060(a1); return;
            }
        }
    L_b42:
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v12))) == 0) {
            sub_1424c0060(a1); return;
        }
        v37 = a1->f0x480_32;
        if (v37 == 3) {
            sub_1424c0060(a1); return;
        }
        if (v37 != 4) {
            v38 = a1->f0x4a8_32;
        } else {
            v39 = a1->f0x4a8_32;
            if (v39 == 4) {
                if ((uint8_t)sub_1424bff30(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1120))) == 0) {
                    sub_1424be350(a1);
                } else if ((uint8_t)sub_1424bff30(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1160))) == 0) {
                    sub_1424be350(a1);
                }
                sub_144e71130(a1->f0x478_32);
                a1->f0x47e_16 = 0;
                a1->f0x480_32 = 0;
                v40 = (void *)a1->f0x460_64;
                if (__builtin_expect(!!(v40 != NULL), 1)) {
                    memset(v40, 0, (uint32_t)a1->f0x47c_16 << 6);
                    if (a1->f0x47c_16 != 0) {
                        v41 = 0;
                        v42 = 42;
                        do {
                            v41 = v41 + 1;
                            v43 = a1->f0x460_64 + v42;
                            *(uint64_u *)(v43 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v43 = 0;
                            *(uint16_u *)(v43 - 2) = 0xffff;
                            v42 = v42 + 64;
                        } while (v41 < a1->f0x47c_16);
                    }
                }
                sub_144e71130(a1->f0x4a0_32);
                a1->f0x4a6_16 = 0;
                a1->f0x4a8_32 = 0;
                v44 = (void *)a1->f0x488_64;
                if (v44 == NULL) {
                    sub_1424c0060(a1); return;
                }
                memset(v44, 0, (uint32_t)a1->f0x4a4_16 << 6);
                if (a1->f0x4a4_16 == 0) {
                    sub_1424c0060(a1); return;
                }
                v45 = 0;
                v46 = 42;
                do {
                    v45 = v45 + 1;
                    v47 = a1->f0x488_64 + v46;
                    *(uint64_u *)(v47 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v47 = 0;
                    *(uint16_u *)(v47 - 2) = 0xffff;
                    v46 = v46 + 64;
                } while (v45 < a1->f0x4a4_16);
                sub_1424c0060(a1); return;
            }
            v38 = v39;
        }
        if (v38 != 3) {
            sub_1424bf3e0(a1, ((struct s_1401013c0_1 *)(v12)), ((struct s_1424bf3e0_2 *)(((char *)((void *)a1)) + 1120)), ((char *)((void *)a1)) + 1160, 1);
        }
    }
    sub_1424c0060(a1); return;
}

int8_t sub_1424bee40(struct s_144fa4cb0_1 *a1, uint32_t a2)
{
    struct s_1424bee40_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    uint64_t v6;
    struct s_1424bee40_33 *v7;
    struct s_1424bee40_34 *v8;

    if (a2 == 0x1ffff) {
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
    if (((v4 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v5 = *(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156);
    v6 = sub_144ef6280(v5);
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 127) & 4) != 0 || (*(uint8_t *)(v6 + 267) & 4) != 0) {
            return 0;
        }
    }
    v7 = (struct s_1424bee40_33 *)sub_144da10f0(v5);
    if (v7 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 114) != 0) {
            return 0;
        }
    }
    v8 = (struct s_1424bee40_34 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (__builtin_expect(!!(v8 == NULL || (v8->f0xa0_8 & 0x40) == 0), 0)) {
        return 1;
    }
    return 0;
}

int8_t sub_1424bef20(struct s_1424bef20_0 *a1, struct s_1424bef20_1 *a2, struct s_143057db0_0 *a3)
{
    uint32_t v1, v3, v4, v11, v14, v15;
    struct s_1424bef20_32 *v2;
    uint64_t v5, v12;
    void *v6, *v7, *v16;
    float v8;
    uint128_t v9, v10, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_1424bef20_33 *v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x24_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = v3 * v2->f0x8_32;
    v6 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(((v6 == NULL) | ((uint8_t)sub_145311e80(a2) ^ 1)) != 0), 0)) {
        return 0;
    }
    v7 = ((char *)(v6)) + v5;
    if ((a1->f0x1_8 & 4) != 0) {
        local_a8 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_a8, &local_78);
        sub_144fa06a0(a2, &local_88);
        v8 = *(float_u *)&g_1499f76ac;
        v9 = v_fsub32x4(local_78, local_88);
        v10 = v_fmul32x4(v9, v9);
        if (v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    local_98 = 0;
    if ((uint8_t)sub_1430553b0(a2, ((struct s_1400016d0_33 *)(v7)), a3, a1->f0x14_32, 0x3f800000, ((uint64_t)(&local_98))) == 0) {
        return 0;
    }
    v11 = a2->f0x28_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return 1;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    if (v13 == NULL) {
        return 1;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) == v11 >> 22 && (v15 = v13->f0x30_32, (v14 & v15) == v15)) {
        v16 = (void *)v13->f0x0_64;
        if (v16 != NULL) {
            v12 = (uint32_t)v12 * v13->f0x8_32;
            v17 = *(uint128_t *)(((char *)(v16)) + v12 + 96);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_shuffle32x4(v_fmul32x4(v17, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v23 = rsqrtps(v22);
            v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25);
            v27 = rsqrtps(v26);
            v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
            v29 = v_fmul32x4(v24, v24);
            v30 = v_fmuladd32x4(v_fmul32x4(v29, v29), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            if (as_f32((uint32_t)v_select32x4(v24, v_fmuladd32x4(v_fneg32x4(v30), v28, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v28)) & 0x7fffffff) > *(float_u *)&g_1499f7438 * 0.017453292f) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_1424bf260(struct s_1424bf260_0 *a1)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 112))) != 0) {
        if (a1->f0x4d0_32 == 3 || a1->f0x4f8_32 == 3) {
            return 0;
        }
    }
    v1 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)))));
    if ((uint8_t)v1 != 0) {
        if ((a1->f0x1_8 & 4) != 0) {
            return 1;
        }
    }
    v2 = sub_144dc06d0(a1->f0x1c_32, *(uint32_u *)&g_14abbef40);
    return (uint32_t)v2 > *(uint32_u *)&g_1499f744c;
}

void sub_1424bf2c0(struct s_1424bf2c0_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v7, v8;

    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 112)));
    sub_144e71130(a1->f0x4c8_32);
    a1->f0x4ce_16 = 0;
    a1->f0x4d0_32 = 0;
    v1 = (void *)a1->f0x4b0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, (uint32_t)a1->f0x4cc_16 << 6);
        if (a1->f0x4cc_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x4b0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x4cc_16);
        }
    }
    sub_144e71130(a1->f0x4f0_32);
    a1->f0x4f6_16 = 0;
    a1->f0x4f8_32 = 0;
    v5 = (void *)a1->f0x4d8_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x4f4_16 << 6);
        if (a1->f0x4f4_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x4d8_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x4f4_16);
        }
    }
    return;
}

void sub_1424bf3e0(struct s_1424bf3e0_0 *a1, struct s_1424bf3e0_1 *a2, struct s_1424bf3e0_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v6, v8, v37, v48, v56, v89, v92, v95, v96;
    struct s_1424bf3e0_32 *v2;
    void *v5, *v9, *v43, *v73, *v75, *v87, *v90, *v97, *v98;
    uint64_t v7, v39, v40, v41, v45, v46, v47, v49, v57, v64, v66, v67, v68, v69, v71, v80, v81, v82,
        v83, v85, v93, v99, v100;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v30,
        v31, v32, v33, v34, v35, v36, v76, v77;
    float v27, v28, v29;
    struct s_1424bf3e0_33 *v38, *v65, *v72, *v74;
    struct s_1424bf3e0_34 *v42;
    struct s_1424bf3e0_35 *v44;
    v256_t v50, v51, v52, v53, v54, v55, v58, v59, v60, v61, v62, v63;
    uint16_t v70, v84;
    struct s_1424bf3e0_39 *v78;
    struct s_1424bf3e0_43 *v79, *v86, *v88;
    struct s_1424bf3e0_41 *v91;
    struct s_1424bf3e0_42 *v94;
    uint64_t local_16e0;
    uint8_t local_16d8[32];
    uint128_t local_16b8;
    uint128_t local_16a8;
    uint8_t local_1698[40];
    uint8_t local_1670[1133];
    uint8_t local_11f8[400];
    uint8_t local_1068[572];
    uint8_t local_e28[40];
    uint8_t local_e00[1240];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    __chkstk();
    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)&g_1499f7418;
    v7 = v3 * v2->f0x8_32;
    if ((a1->f0x1_8 & 8) != 0) {
        v6 = v6 ^ 0x80000000;
    }
    v8 = a2->f0x10_32;
    v9 = ((char *)(v5)) + v7;
    local_16e0 = (uint64_t)a4;
    if (__builtin_expect(!!((v8 & 0x7f) == 4), 0)) {
        v10 = *(uint32_u *)&g_1499f741c;
    } else {
        v10 = 0;
    }
    v11 = *(uint128_t *)(((char *)(v9)) + 112);
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(v9)) + 96), v_fmuladd32x4(0, *(uint128_u *)(((char *)(v9)) + 80), v_fmuladd32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 64), v11)));
    v14 = v_shuffle32x4(v13, v11, 0, 1, 2, 7);
    v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v14));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v11), 0, 1, 2, 7);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(a2, local_928,   &v20);
    v21 = v_shuffle32x4(v20, v10, -1, -1, 4, -1);
    v22 = v_fadd32x4(v21, *(uint128_u *)local_928);
    sub_144fa06a0(a2, local_928);
    v23 = v_fadd32x4(v21, *(uint128_u *)local_928);
    *(ptr_u *)&local_16d8[24] = a2;
    sub_144fa06a0(a2, &local_16a8);
    v24 = v_shuffle32x4(v_fsub32x4(v19, local_16a8), 0, 0, 1, 6, 3);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    v29 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v27), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27), 0, 32)));
    if (v29 > 0.0f) {
        v30 = (uint128_t)as_u32(v29 * as_f32((uint32_t)as_u128(tanf(*(uint32_u *)&g_1499f7420))));
        v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x3f800000, 0x0), v24);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = *(uint32_u *)&g_1499f7424;
        v24 = v_fmul32x4(v_fcmp_olt32x4(0, v34) & v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
    }
    v37 = *(uint128_t *)&g_1499f7410;
    sub_144e71130(a3->f0x18_32);
    a3->f0x1e_16 = 0;
    a3->f0x20_32 = 0;
    v38 = (struct s_1424bf3e0_33 *)a3->f0x0_64;
    if (v38 != NULL) {
        memset(v38, 0, (uint32_t)a3->f0x1c_16 << 6);
        if (a3->f0x1c_16 != 0) {
            v39 = 0;
            v40 = 42;
            do {
                v39 = v39 + 1;
                v41 = a3->f0x0_64 + v40;
                *(uint64_u *)(v41 - 10) = 0xffffffff00000000;
                *(uint8_t *)v41 = 0;
                *(uint16_u *)(v41 - 2) = 0xffff;
                v40 = v40 + 64;
            } while (v39 < a3->f0x1c_16);
        }
    }
    v42 = (struct s_1424bf3e0_34 *)local_16e0;
    sub_144e71130(v42->f0x18_32);
    v42->f0x1e_16 = 0;
    v42->f0x20_32 = 0;
    v43 = (void *)v42->f0x0_64;
    if (v43 != NULL) {
        memset(v43, 0, (uint32_t)v42->f0x1c_16 << 6);
        v44 = (struct s_1424bf3e0_35 *)local_16e0;
        if (v44->f0x1c_16 != 0) {
            v45 = 0;
            v46 = 42;
            do {
                v45 = v45 + 1;
                v47 = v44->f0x0_64 + v46;
                *(uint64_u *)(v47 - 10) = 0xffffffff00000000;
                *(uint8_t *)v47 = 0;
                *(uint16_u *)(v47 - 2) = 0xffff;
                v46 = v46 + 64;
            } while (v45 < v44->f0x1c_16);
        }
    }
    *(uint32_u *)&local_488[368] = 0;
    *(uint128_u *)&local_488[376] = 0;
    *(ptr_u *)&local_488[392] = local_2f8;
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_2f8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_1698)));
    if (*(uint8_t *)(*(uint64_u *)local_1698 + 30) != 3) {
        memcpy(local_928, local_1698, 1280);
    } else {
        v48 = *(uint32_u *)&local_1698[36];
        *(v256_u *)local_928 = *(v256_u *)local_1698;
        *(uint64_u *)&local_928[32] = 256;
        if (v48 != 0) {
            v49 = (uint64_t)v48 << 2;
            if (v48 >= 257) {
                *(uint32_u *)&local_928[32] = v48;
            }
            memcpy(local_900, local_1670, v49);
            *(uint32_u *)&local_928[36] = v48;
        }
        v50 = *(v256_u *)&local_1670[1024];
        v51 = *(v256_u *)&local_1670[1101];
        v52 = *(v256_u *)&local_1670[1088];
        *(v256_u *)&local_900[1056] = *(v256_u *)&local_1670[1056];
        v53 = *(v256_u *)local_11f8;
        *(v256_u *)&local_900[1101] = v51;
        *(v256_u *)&local_900[1088] = v52;
        *(v256_u *)&local_900[1024] = v50;
        v54 = *(v256_u *)&local_11f8[32];
        *(v256_u *)local_488 = v53;
        v55 = *(v256_u *)&local_11f8[64];
        *(v256_u *)&local_488[32] = v54;
        *(v256_u *)&local_488[64] = v55;
    }
    *(ptr_u *)local_928 = local_488;
    *(uint32_u *)&local_11f8[368] = 0;
    *(uint128_u *)&local_11f8[376] = 0;
    *(ptr_u *)&local_11f8[392] = local_1068;
    *(uint32_u *)&local_11f8[384] = 6;
    *(uint64_u *)&local_1068[48] = 128;
    *(uint32_u *)&local_1068[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_e28)));
    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
        memcpy(local_1698, local_e28, 1280);
    } else {
        v56 = *(uint32_u *)&local_e28[36];
        *(v256_u *)local_1698 = *(v256_u *)local_e28;
        *(uint64_u *)&local_1698[32] = 256;
        if (v56 != 0) {
            v57 = (uint64_t)v56 << 2;
            if (v56 >= 257) {
                *(uint32_u *)&local_1698[32] = v56;
            }
            memcpy(local_1670, local_e00, v57);
            *(uint32_u *)&local_1698[36] = v56;
        }
        v58 = *(v256_u *)&local_e00[1024];
        v59 = *(v256_u *)&local_e00[1101];
        v60 = *(v256_u *)&local_e00[1088];
        *(v256_u *)&local_1670[1056] = *(v256_u *)&local_e00[1056];
        v61 = *(v256_u *)&local_e00[1144];
        *(v256_u *)&local_1670[1101] = v59;
        *(v256_u *)&local_1670[1088] = v60;
        *(v256_u *)&local_1670[1024] = v58;
        v62 = *(v256_u *)&local_e00[1176];
        *(v256_u *)local_11f8 = v61;
        v63 = *(v256_u *)&local_e00[1208];
        *(v256_u *)&local_11f8[32] = v62;
        *(v256_u *)&local_11f8[64] = v63;
    }
    *(ptr_u *)local_16d8 = v9;
    *(ptr_u *)local_1698 = local_11f8;
    v64 = a1->f0x8_64;
    *(ptr_u *)&local_488[376] = a3;
    *(uint64_u *)&local_16d8[8] = v64;
    if (__builtin_expect(!!(a3->f0x20_32 == 3), 0)) {
        sub_144e71130(a3->f0x18_32);
        a3->f0x1e_16 = 0;
        a3->f0x20_32 = 0;
        v65 = (struct s_1424bf3e0_33 *)a3->f0x0_64;
        if (v65 == NULL) goto L_b57;
        memset(v65, 0, (uint32_t)a3->f0x1c_16 << 6);
        if (a3->f0x1c_16 != 0) {
            v66 = 0;
            v67 = 42;
            do {
                v66 = v66 + 1;
                v68 = a3->f0x0_64 + v67;
                *(uint64_u *)(v68 - 10) = 0xffffffff00000000;
                *(uint8_t *)v68 = 0;
                *(uint16_u *)(v68 - 2) = 0xffff;
                v67 = v67 + 64;
            } while (v66 < a3->f0x1c_16);
        }
    }
    v69 = a3->f0x0_64;
    if (__builtin_expect(!!(v69 == 0), 0)) {
    L_b57:
        sub_144ec6720();
        v70 = a3->f0x1c_16;
        v71 = (uint32_t)v70 << 6;
        v72 = (struct s_1424bf3e0_33 *)sub_144f97130(v71);
        if (v70 != 0 && v72 != NULL) {
            v73 = ((char *)((void *)v72)) + v71;
            v74 = v72;
            do {
                *(v256_u *)(((char *)((void *)v74)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v74 = v256(0, 0, 0, 0);
                v74->f0x20_64 = 0xffffffff00000000;
                v74->f0x28_16 = 0xffff;
                v74 = ((struct s_1400dd220_37 *)(((char *)((void *)v74)) + 64));
            } while (v74 != v73);
        }
        a3->f0x0_64 = (uint64_t)v72;
        sub_144ec6670();
        a3->f0x24_8 = 1;
        v69 = a3->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_928)), ((void *)(v69)), a3->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_928 + 16) = a3;
    v75 = (void *)sub_144febb80(local_928);
    v76 = v37;
    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
    *(uint128_t *)local_e28 = v22;
    local_16b8 = v77;
    *(uint128_t *)&local_e28[16] = v19;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v75, local_e28, &local_16b8, 0);
    sub_1451ae770(((struct s_140095710_0 *)(local_928)), local_16d8, 2, 0);
    *(uint64_u *)&local_e28[8] = 0;
    sub_1424c0150(a1, &local_e28[8]);
    *(ptr_u *)local_e28 = a1;
    sub_1451ae500(((struct s_140095710_0 *)(local_928)), local_e28);
    v78 = (struct s_1424bf3e0_39 *)local_16e0;
    *(uint64_u *)&local_900[1096] = 0x2002ac4;
    *(ptr_u *)&local_11f8[376] = v78;
    if (__builtin_expect(!!(v78->f0x20_32 == 3), 0)) {
        sub_144e71130(v78->f0x18_32);
        v78 = (struct s_1424bf3e0_39 *)local_16e0;
        v78->f0x1e_16 = 0;
        v78->f0x20_32 = 0;
        v79 = (struct s_1424bf3e0_43 *)v78->f0x0_64;
        if (v79 == NULL) goto L_b67;
        memset(v79, 0, (uint32_t)v78->f0x1c_16 << 6);
        v78 = (struct s_1424bf3e0_39 *)local_16e0;
        if (v78->f0x1c_16 != 0) {
            v80 = 0;
            v81 = 42;
            do {
                v80 = v80 + 1;
                v82 = v78->f0x0_64 + v81;
                *(uint64_u *)(v82 - 10) = 0xffffffff00000000;
                *(uint8_t *)v82 = 0;
                *(uint16_u *)(v82 - 2) = 0xffff;
                v81 = v81 + 64;
            } while (v80 < v78->f0x1c_16);
        }
    }
    v83 = v78->f0x0_64;
    if (__builtin_expect(!!(v83 == 0), 0)) {
    L_b67:
        sub_144ec6720();
        v84 = v78->f0x1c_16;
        v85 = (uint32_t)v84 << 6;
        v86 = (struct s_1424bf3e0_43 *)sub_144f97130(v85);
        if (__builtin_expect(!!(v84 != 0 && v86 != NULL), 1)) {
            v87 = ((char *)((void *)v86)) + v85;
            v88 = v86;
            do {
                *(v256_u *)(((char *)((void *)v88)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v88 = v256(0, 0, 0, 0);
                v88->f0x20_64 = 0xffffffff00000000;
                v88->f0x28_16 = 0xffff;
                v88 = ((struct s_1400dd220_37 *)(((char *)((void *)v88)) + 64));
            } while (v88 != v87);
        }
        v78 = (struct s_1424bf3e0_39 *)local_16e0;
        v78->f0x0_64 = (uint64_t)v86;
        sub_144ec6670();
        v78->f0x24_8 = 1;
        v83 = v78->f0x0_64;
    }
    v89 = a5;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1698)), ((void *)(v83)), v78->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_1698 + 16) = v78;
    v90 = (void *)sub_144febb80(local_1698);
    *(uint128_t *)local_e28 = v23;
    local_16b8 = v77;
    *(uint128_t *)&local_e28[16] = v_fadd32x4(v24, v23);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v90, local_e28, &local_16b8, 0);
    sub_1451ae770(((struct s_140095710_0 *)(local_1698)), local_16d8, 2, 0);
    *(uint64_u *)&local_e28[8] = 0;
    sub_1424c0150(a1, &local_e28[8]);
    *(ptr_u *)local_e28 = a1;
    sub_1451ae500(((struct s_140095710_0 *)(local_1698)), local_e28);
    v91 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_16d8[24]));
    *(uint64_u *)&local_1670[1096] = 0x2002ac4;
    v92 = v91->f0x28_32;
    v93 = (uint64_t)v92 & 0x1ffff;
    if (v93 != 0x1ffff) {
        v94 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v92 >> 17) & 0x1f) << 3))));
        if (v94 != NULL) {
            v95 = *(uint32_u *)(v94->f0x28_64 + (v93 << 2));
            if (((v95 >> 17) & 0x3ff) == v92 >> 22) {
                v96 = v94->f0x30_32;
                if ((v95 & v96) == v96) {
                    v97 = (void *)v94->f0x0_64;
                    if (v97 != NULL) {
                        v98 = ((char *)(v97)) + (uint32_t)v93 * v94->f0x8_32;
                        sub_1400d0320(((struct s_140095710_0 *)(local_928)), ((struct s_1400016d0_33 *)(v98)), 0);
                        sub_1400d0320(((struct s_140095710_0 *)(local_1698)), ((struct s_1400016d0_33 *)(v98)), 0);
                    }
                }
            }
        }
    }
    sub_1400d0610(((struct s_140095710_0 *)(local_928)), v89);
    sub_1400d0610(((struct s_140095710_0 *)(local_1698)), v89);
    *(uint64_u *)&local_1068[48] = 128;
    *(uint32_u *)&local_11f8[388] = 0;
    v99 = *(uint64_u *)&local_11f8[392];
    if (__builtin_expect(!!((uint64_t)local_1068 != v99 && v99 != 0), 1)) {
        sub_144d9c130(v99);
    }
    *(uint32_u *)&local_11f8[384] = 6;
    *(uint64_u *)&local_11f8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1698)));
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_488[388] = 0;
    v100 = *(uint64_u *)&local_488[392];
    if (__builtin_expect(!!((uint64_t)local_2f8 != v100 && v100 != 0), 1)) {
        sub_144d9c130(v100);
    }
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_488[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    return;
}

int32_t sub_1424bff30(struct s_1424bff30_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1424bff30_32 *v4;
    uint8_t v5, v6;
    struct s_144e40a00_0 *v7;
    uint128_t v8, v10, v11, v13, v15, v16;
    float v9, v14;
    struct s_144e40a00_0 *v12;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x20_32 != 4), 0)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x1e_16 == 0) {
        return v1;
    }
    v2 = 32;
    v3 = 0;
    do {
        v4 = (struct s_1424bff30_32 *)sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v2));
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x30_8;
        if (v5 != 4) {
            v6 = v5;
        } else {
            v7 = (struct s_144e40a00_0 *)sub_144dd11e0(v4->f0x9c_32);
            if (v7 == NULL) {
                return 0;
            }
            sub_144e40a00(v7, &local_58);
            v8 = local_58;
            v9 = *(float_u *)&g_1499f742c;
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v9 * v9) goto continue_b11;
            v6 = v4->f0x30_8;
        }
        if (v6 != 2) {
            return 0;
        }
        v12 = (struct s_144e40a00_0 *)sub_144db7a10(v4->f0x9c_32);
        if (v12 == NULL) {
            return 0;
        }
        sub_144e40a00(v12, &local_58);
        v13 = local_58;
        v14 = *(float_u *)&g_1499f742c;
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v14 * v14)) {
            return 0;
        }
    continue_b11:
        v3 = v3 + 1;
        v2 = v2 + 64;
    } while (v3 < a1->f0x1e_16);
    return v1;
}

void sub_1424c0060(struct s_1424c0060_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)))));
    v2 = a1->f0xcf4_8;
    if (__builtin_expect(!!(((~(uint8_t)v1 | v2) & 1) == 0), 0)) {
        sub_141316870(((struct s_14034fa30_0 *)(((char *)((void *)a1)) + 176)), 1);
        a1->f0xcf4_8 = 1;
    } else if ((v2 & 1) != 0) {
        sub_145d28790(((struct s_14034fa30_0 *)(((char *)((void *)a1)) + 176))); return;
    }
    return;
}

int8_t sub_1424c00c0(uint64_t a1, uint64_t a2)
{
    struct s_1424c00c0_33 *v1, *v2;
    struct s_1424c00c0_34 *v3;
    struct s_1424c00c0_35 *v4;
    uint64_t v5;

    v1 = ((struct s_1424c00c0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
    v2 = ((struct s_1424c00c0_33 *)(((char *)((void *)v1)) + ((uint32_t)(uint16_t)a2 << 4)));
    if (*(uint16_u *)(((char *)((void *)v2)) + 8) != (uint16_t)(a2 >> 16)) {
        return 1;
    }
    v3 = ((struct s_1424c00c0_34 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v1 = v2;
        return 1;
    }
    v1 = (struct s_1424c00c0_33 *)v3->f0x8_64;
    v4 = (struct s_1424c00c0_35 *)v1->f0x20_64;
    if (v4 == NULL) {
        return 1;
    }
    v5 = a2 >> 32;
    if ((uint16_t)(a2 >> 32) != 0xfffe && v4->f0x10_8 == 6) {
        v1 = (struct s_1424c00c0_33 *)sub_1403dc2f0(v3, v5);
        if ((uint16_t)(uint64_t)v1 == 0xffff || (uint16_t)(uint64_t)v1 >= v4->f0x9a_16) {
            return 1;
        }
        v1 = (struct s_1424c00c0_33 *)(uint64_t)(uint16_t)(uint64_t)v1;
        v4 = ((struct s_1401fc5c0_125 *)(*(ptr_u *)(v4->f0x70_64 + ((uint64_t)v1 << 3))));
        if (v4 == NULL) {
            return 1;
        }
    }
    if (*(float_u *)&g_1499f7428 > v4->f0x14_f32) {
        return 0;
    }
    return 1;
}

void *sub_1424c0150(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1424c00c0;
    return a1;
}

int32_t sub_1424c0160(struct s_1424c0160_0 *a1, uint32_t a2)
{
    struct s_1424c0160_32 *v1;
    uint32_t v2, v3, v6;
    void *v4, *v5;
    struct s_1424c0160_33 *v7;
    struct s_1424c0160_34 *v8;
    struct s_1424c0160_35 *v9;

    if (a2 == 0x1ffff) {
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
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = *(uint32_u *)(((char *)(v5)) + 156);
    v7 = (struct s_1424c0160_33 *)sub_144d9f7c0(v6);
    if (v7 != NULL) {
        if (v7->f0x14a0_f32 > 1.0f) {
            return 0;
        }
    }
    v8 = (struct s_1424c0160_34 *)sub_144da10f0(v6);
    if (v8 != NULL) {
        v9 = (struct s_1424c0160_35 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 114);
        if (v9 != NULL) {
            if (((a1 == NULL) | (uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v9->f0x10_64)), v9->f0xd0_32)) == 0) goto L_b11;
            return 0;
        }
    }
    if (a1 == NULL) {
        return 0;
    }
L_b11:
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        if (__builtin_expect(!!(sub_145234a80(((struct s_1400016d0_33 *)(v5)), 1, 1) == 0), 0)) {
            return sub_140dfc5e0(a1, 3);
        }
    }
    return 0;
}

void sub_1424c0270(struct s_1424c0270_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    if (a1->f0x610_8 == 1) {
        a1->f0x610_8 = 0;
        a1->f0xcfc_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_144e71130(a1->f0x630_32);
    a1->f0x636_16 = 0;
    a1->f0x638_32 = 0;
    v1 = (void *)a1->f0x618_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x634_16 << 6);
        if (a1->f0x634_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x618_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x634_16);
        }
    }
    sub_1424c52c0(a1); return;
}

void sub_1424c0330(struct s_1424c0330_0 *a1)
{
    struct s_1424c0330_32 *v1, *v15;
    uint32_t v2, v4, v5, v9, v11, v12, v16;
    struct s_1424c0330_33 *v3;
    void *v6, *v7, *v8;
    struct s_1424c0330_35 *v10;
    struct s_1419cdaa0_16 *v13;
    struct s_1424c0330_34 *v14;
    struct s_1415498b0_0 *v17;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = (struct s_1424c0330_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x24_32;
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
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    v8 = ((char *)((void *)a1)) + 1296;
    local_88 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_88, local_78);
    ((uint64_t (*)(FD_ANYARGS))sub_142fafff0)(v8, local_68, local_78, 28);
    v9 = a1->f0x500_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499a9fe0));
        v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((v9 ^ v11) <= 0x1ffff) {
            v12 = v10->f0x30_32;
            if ((v11 & v12) == v12 && v10->f0x0_64 != 0) goto L_b12;
        }
    }
    v13 = (struct s_1419cdaa0_16 *)sub_1419cdaa0(3, ((struct s_1400016d0_33 *)(v7)), ((struct s_1401013c0_1 *)(local_68)), 1);
    if (v13 != NULL) {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
        v15 = (struct s_1424c0330_32 *)a1->f0x8_64;
        v16 = (uint32_t)(((uint64_t)v13 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        a1->f0x500_32 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        sub_142f79d90(v13, v15);
    }
L_b12:
    v17 = (struct s_1415498b0_0 *)sub_1424bbdd0(a1->f0x500_32);
    if (v17 != NULL) {
        sub_142ff0100(((struct class_1463b5c60 *)(v17)), ((struct s_1418bc400_1 *)(v7)), (__clobbered_r8 & 0xffffffffffffff00) | 3, ((struct s_1401013c0_1 *)(local_68)), 0);
        sub_1415498b0(v17, 1);
        a1->f0xcf5_8 = 1;
    }
    return;
}

void sub_1424c0510(struct s_1424c0510_0 *a1, struct s_1424c0510_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3, v4, v11;
    struct s_1424c0510_32 *v5;
    struct s_1424c0510_33 *v6;
    struct s_1424c0510_34 *v7;
    uint32_t v8, v10;
    struct s_1424c0510_35 *v9;

    v1 = ((uint64_t)(sub_1424c28e0(a2)));
    v2 = a1->f0x1_8;
    v3 = v2;
    if (v1 == 0) {
        if ((v2 & 2) != 0) {
            v3 = v2 & 0xfd;
            a1->f0x1_8 = v3;
        }
    } else if ((v2 & 2) == 0) {
        sub_142f8eb00(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1296)));
        v3 = a1->f0x1_8 | 2;
        a1->f0x1_8 = v3;
    }
    v4 = (v3 & 0xfe) | (uint8_t)sub_1424bb7c0(a2);
    a1->f0x1_8 = v4;
    v5 = (struct s_1424c0510_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_1424c0510_33 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 114);
        if (v6 != NULL) {
            v7 = (struct s_1424c0510_34 *)v6->f0x4c8_64;
            if (v7 != NULL) {
                v8 = v6->f0x5b0_32;
                if (v8 < v7->f0x10_16) {
                    v9 = ((struct s_140003340_34 *)(*(ptr_u *)(v7->f0x8_64 + ((uint64_t)v8 << 3))));
                    if (v9 != NULL) {
                        v10 = v9->f0x10_32 & 0x40;
                        if ((v3 & 0x10) >> 4 == (uint8_t)(v10 >> 6)) {
                            return;
                        }
                        v11 = v10 >> 2;
                        a1->f0x1_8 = (v4 & 0xef) | v11;
                        sub_142f8eb00(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1296))); return;
                    }
                }
            }
        }
    }
    if ((v3 & 0x10) != 0) {
        v11 = 0;
        a1->f0x1_8 = (v4 & 0xef) | v11;
        sub_142f8eb00(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1296))); return;
    }
    return;
}

int8_t sub_1424c0600(struct s_1424c0330_0 *a1, uint32_t a2)
{
    struct s_1440d1200_0 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_1440d1200_0 *)sub_144fa4e80(a2);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        sub_1440d1200(v1, local_68);
        v3 = *(uint128_t *)&local_68[48];
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
            sub_145071840(((struct s_1400ff690_0 *)(local_68)));
            local_78 = v5;
            sub_1424c3dc0(((struct s_1400ff690_0 *)(local_68)), &local_78, 0, 0);
            sub_140fc3930(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1296)), ((struct s_1401013c0_1 *)(local_68)));
            sub_1424c0330(a1);
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    return (v1 != NULL) & v2;
}

int32_t sub_1424c06d0(struct s_1424c06d0_0 *a1, void *a2)
{
    uint64_t rbp;
    void *v1, *v2, *v28;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v27, v29;
    float v6;
    uint64_t v23;
    uint32_t v25, v26;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;

    v1 = ((char *)((void *)a1)) + 1296;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return 0;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_e8);
    v2 = ((char *)(a2)) + 112;
    v3 = *(uint128_t *)v2;
    local_c8 = v3;
    sub_144dc3790(&local_c8, &local_88);
    v4 = local_e8;
    v5 = v_fsub32x4(v4, local_88);
    v6 = *(float_u *)(g_1499f7360 + ((uint64_t)((a1->f0x1_8 & 2) >> 1) << 2));
    v7 = v_fmul32x4(v5, v5);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6) {
        return 0;
    }
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), *(uint128_u *)(((char *)(a2)) + 80)), v9), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = v_fmul32x4(v16, v16);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v21), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    if (as_f32((uint32_t)v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v22), v20, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v20, v22))) > *(float_u *)&g_1499f7368 * 0.017453292f) {
        return 0;
    }
    local_98 = local_e8;
    v23 = ((int32_t (*)(FD_ANYARGS))sub_1424c44d0)(a1, &local_98,   &v24);
    if (__builtin_expect(!!((uint8_t)v23 == 0), 1)) {
        sub_142f8eb00(((struct s_1400ff690_0 *)(v1)));
        return 0;
    }
    v25 = a1->f0x638_32;
    v26 = (rbp & 0xffffffffffffff00) | 1;
    if (v25 == 3) {
        return v26;
    }
    if (v25 != 4) {
        v27 = v_shuffle32x4(v24, (uint128_t)*(uint32_u *)&g_1499f738c, -1, -1, 4, -1);
        v28 = ((char *)((void *)a1)) + 1560;
        local_78 = 3;
        sub_1424c2e70(a1, ((struct s_140001550_33 *)(&local_78)), 1);
        v29 = *(uint32_u *)&g_1499f73ac;
        local_d8 = *(uint128_t *)v2;
        sub_144dc3790(&local_d8, local_a8);
        local_b8 = v_fadd32x4(v4, v27);
        sub_1424c2f60(&local_b8, local_a8, v29, ((struct class_1463708a0 *)(v28)), ((uint64_t)(&local_78)), 1);
        return v26;
    }
    if (a1->f0x636_16 != 0) {
        sub_142f8eb00(((struct s_1400ff690_0 *)(v1)));
        v26 = 0;
    }
    return v26;
}

int32_t sub_1424c09b0(uint32_t a1, struct s_1424c09b0_1 *a2, struct s_142fafff0_0 *a3)
{
    uint64_t rsi;
    uint64_t v1, v8;
    uint32_t v2, v3, v10;
    void *v4;
    float v5, v13, v14, v16;
    uint128_t v6, v7, v11, v12, v15;
    struct s_1424c09b0_32 *v9;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[64];

    v1 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(a3)))));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (uint32_t)sub_144dc06d0(a1, *(uint32_u *)&g_14abbef40);
    if (v3 > *(uint32_u *)&g_1499f73b4) {
        return v2;
    }
    if (v3 <= *(uint32_u *)&g_1499f73b8) {
        return 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_98)));
    v4 = ((char *)((void *)a2)) + 112;
    local_d8 = *(uint128_t *)v4;
    sub_144dc3790(&local_d8, local_a8);
    if ((uint8_t)sub_142fafff0(a3, ((struct s_1400ff690_0 *)(local_98)), local_a8) == 0) {
        return 0;
    }
    if (*(float_u *)&g_1499f73bc >= 0.0f) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(local_98)), &local_118);
        local_e8 = *(uint128_t *)v4;
        sub_144dc3790(&local_e8, &local_b8);
        v5 = *(float_u *)&g_1499f73bc;
        v6 = v_fsub32x4(local_118, local_b8);
        v7 = v_fmul32x4(v6, v6);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= v5 * v5) {
            return v2;
        }
    }
    if (*(float_u *)&g_1499f73c0 >= 0.0f) {
        v8 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v8 != 0) {
            v9 = (struct s_1424c09b0_32 *)sub_144ecfea0(((void *)(v8)));
            local_f8 = *(uint128_t *)v9;
            v10 = v9->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v10, 1,   &v11);
            local_108 = *(uint128_t *)v4;
            sub_144dc3790(&local_108, &local_118);
            sub_144fa06a0(((struct s_1401013c0_1 *)(local_98)), &local_c8);
            v12 = v_fsub32x4(local_118, local_c8);
            v13 = as_f32((uint32_t)as_u128(atan2f(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v12, v12, 1, 1, 3, 3)))) - as_f32((uint32_t)v11);
            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v15 = fmodf(v14 + v13, 6.2831855f);
            v16 = as_f32((uint32_t)v15) - v14;
            if (as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= *(float_u *)&g_1499f73c0) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_1424c0bf0(uint32_t a1, void *a2, struct s_1424c0bf0_2 *a3, struct s_140dfc5e0_0 *a4)
{
    struct s_1424c0bf0_32 *v1;
    uint32_t v2, v3, v8, v14, v21;
    void *v4, *v9, *v15, *v17, *v18;
    uint64_t v5, v10, v11, v12, v13, v22, v23;
    uint128_t v6;
    struct s_1430553b0_1 *v7;
    struct s_1450caf90_0 *v16;
    struct s_1453c60b0_0 *v19;
    v256_t v20;
    struct s_1450cb0e0_0 *v24;
    uint64_t local_8a0;
    uint64_t local_898;
    uint64_t local_890;
    uint64_t local_888;
    uint64_t local_880;
    uint128_t local_878;
    uint8_t local_868[16];
    uint8_t local_858[8];
    uint8_t local_848[24];
    uint8_t local_830[40];
    uint8_t local_808[1992];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v2 * v1->f0x8_32;
    v6 = *(uint32_u *)&g_1499f7324;
    *(uint64_u *)local_858 = 16;
    v7 = ((struct s_1400016d0_33 *)(((char *)(v4)) + v5));
    sub_142ffd1e0(((struct s_1405a6a00_1 *)(local_858)), v7, a4, v6);
    v8 = *(uint32_u *)&local_858[4];
    if (v8 == 0) {
        return;
    }
    local_880 = (uint64_t)a2;
    v9 = ((char *)(a2)) + 16;
    local_888 = (uint64_t)v7;
    local_890 = (uint64_t)a3 + 24;
    local_8a0 = (uint64_t)a3 + 72;
    local_898 = (uint64_t)a3 + 64;
    v10 = (uint64_t)local_848;
    v11 = (uint64_t)local_830;
    v12 = (uint64_t)v8 << 7;
    do {
        local_878 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_878, local_868);
        if ((uint8_t)sub_142ffc7f0(((struct s_140014650_35 *)(v10)), local_868) == 0) goto continue_b15;
        if (*(uint8_t *)(v10 + 120) != 1) {
            v13 = local_880 + 4;
            v14 = *(uint32_u *)v13;
            v15 = ((char *)(v9)) + ((uint64_t)v14 << 7);
            *(uint32_u *)v13 = v14 + 1;
            sub_145072400(((struct s_1400ff690_0 *)(v15)), ((struct s_1404e9720_34 *)(v10)));
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v10 + 64)));
            v17 = ((char *)(v15)) + 64;
            *(ptr_u *)v17 = v16;
            if (v16 != NULL) {
                sub_1450caf90(v16, v17);
            }
            v18 = ((char *)(v15)) + 72;
            v7 = (struct s_1430553b0_1 *)local_888;
        } else {
            if ((uint8_t)sub_145311e80(a3) != 0) goto continue_b15;
            v19 = (struct s_1453c60b0_0 *)local_890;
            a3->f0xd_64 = *(uint64_u *)(v10 + 13);
            *(uint128_t *)a3 = *(uint128_t *)v10;
            sub_1453c60b0(v19, ((struct s_1400028d0_0 *)(v11)));
            v18 = (void *)local_8a0;
            a3->f0x30_64 = *(uint64_u *)(v10 + 48);
            if (__builtin_expect(!!(v10 != (uint64_t)a3), 0)) {
                sub_145302dc0(((void *)(local_898)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v10 + 64))));
                v18 = (void *)local_8a0;
            }
        }
        v20 = *(v256_u *)(v10 + 72);
        *(v256_u *)(((char *)(v18)) + 19) = *(v256_u *)(v10 + 91);
        *(v256_u *)v18 = v20;
    continue_b15:
        v10 = v10 + 128;
        v11 = v11 + 128;
        v12 = v12 - 128;
    } while (v12 != 0);
    v21 = *(uint32_u *)&local_858[4];
    if (v21 == 0) {
        return;
    }
    v22 = (uint64_t)local_808;
    v23 = (uint64_t)v21 << 7;
    do {
        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
        if (v24 != NULL) {
            sub_1450cb0e0(v24, ((void *)(v22)));
        }
        *(uint64_u *)v22 = 0;
        v22 = v22 + 128;
        v23 = v23 - 128;
    } while (v23 != 0);
    return;
}

void sub_1424c0e40(struct s_1424c0e40_0 *a1, void *a2, struct s_1424c0e40_2 *a3)
{
    uint32_t v1, v3, v4, v9, v13, v14, v15;
    struct s_1424c0e40_32 *v2;
    void *v5, *v7, *v16, *v19;
    uint64_t v6, v10, v20, v21, v22;
    v256_t v8;
    struct s_1424c3dc0_2 *v11;
    struct s_1424c0e40_33 *v12;
    uint128_t v17;
    uint8_t v18;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[64];

    v1 = a1->f0x24_32;
    if (v1 == 0x1ffff) {
        a1->f0x611_8 = 0;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        a1->f0x611_8 = 0;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        a1->f0x611_8 = 0;
        return;
    }
    v6 = sub_144ef6280(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 127) & 4) != 0 || (*(uint8_t *)(v6 + 267) & 4) != 0) {
            a1->f0x611_8 = 0;
            return;
        }
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(a3))) == 0) {
        a1->f0x611_8 = 0;
        return;
    }
    v7 = ((char *)((void *)a1)) + 1424;
    a1->f0x59d_64 = a3->f0xd_64;
    *(uint128_t *)v7 = *(uint128_t *)a3;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1448)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    a1->f0x5c0_64 = a3->f0x30_64;
    if (v7 != a3) {
        sub_145302dc0(((char *)((void *)a1)) + 1488, ((struct s_1400016d0_33 *)(a3->f0x40_64)));
    }
    v8 = *(v256_u *)&a3->f0x48_32;
    *(v256_u *)(((char *)((void *)a1)) + 1515) = *(v256_u *)(((char *)((void *)a3)) + 91);
    *(v256_u *)(((char *)((void *)a1)) + 1496) = v8;
    sub_144fa06a0(((struct s_1401013c0_1 *)(a3)), &local_118);
    if (a3->f0x48_f32 > 0.0f) {
        local_e8 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_e8, local_88);
        if ((uint8_t)sub_142ffca70(a3, local_78, &local_b8, &local_108, ((uint64_t)(local_88))) == 0) {
            a1->f0x611_8 = 0;
            return;
        }
        local_118 = local_108;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    v9 = a3->f0x28_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_1424c3dc0_2 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    local_98 = local_118;
    sub_1424c3dc0(((struct s_1400ff690_0 *)(local_78)), &local_98, v11, 0);
    sub_140fc3930(((struct s_1400ff690_0 *)(v7)), ((struct s_1401013c0_1 *)(local_78)));
    a1->f0x611_8 = 1;
    sub_1424c0330(a1);
    v15 = a1->f0x660_32;
    if (__builtin_expect(!!(v15 == 3), 1)) {
        return;
    }
    if (v15 != 4) {
        v16 = ((char *)((void *)a1)) + 1600;
        local_b8 = 3;
        sub_1424c2e70(a1, ((struct s_140001550_33 *)(&local_b8)), 1);
        v17 = *(uint32_u *)&g_1499f73ac;
        local_f8 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_f8, local_c8);
        local_d8 = local_118;
        sub_1424c2f60(&local_d8, local_c8, v17, ((struct class_1463708a0 *)(v16)), ((uint64_t)(&local_b8)), 1);
        return;
    }
    v18 = a1->f0x1_8 & 0xdf;
    a1->f0x1_8 = ((a1->f0x65e_16 != 0) << 5) | v18;
    ((void (*)(FD_ANYARGS))sub_144e71130)(a1->f0x658_32, v18);
    a1->f0x65e_16 = 0;
    a1->f0x660_32 = 0;
    v19 = (void *)a1->f0x640_64;
    if (v19 == NULL) {
        return;
    }
    memset(v19, 0, (uint32_t)a1->f0x65c_16 << 6);
    if (a1->f0x65c_16 == 0) {
        return;
    }
    v20 = 0;
    v21 = 42;
    do {
        v20 = v20 + 1;
        v22 = a1->f0x640_64 + v21;
        *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
        *(uint8_t *)v22 = 0;
        *(uint16_u *)(v22 - 2) = 0xffff;
        v21 = v21 + 64;
    } while (v20 < a1->f0x65c_16);
    return;
}

void sub_1424c1210(struct s_1424c1210_0 *a1, struct s_1424c1210_1 *a2, struct s_1424c1320_1 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint8_t v5;
    void *v6;
    struct s_1450caf90_0 *v7;
    v256_t v8;
    uint8_t local_98[64];
    uint8_t local_58[59];

    if (a2->f0x4_32 <= a1->f0x7a0_8) {
        sub_1424bdc10(a1);
    }
    v1 = a1->f0x66c_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v3 = 0;
        do {
            v4 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 1680);
            if (v4 != 4) {
                if (v4 != 3) goto L_b10;
                return;
            }
            v3 = v3 + 40;
        } while (v2 != v3);
        if ((uint8_t)sub_1424c46d0(a1, a3) == 0) {
            v5 = a1->f0x7a0_8 + 1;
            a1->f0x7a0_8 = v5;
            if (a2->f0x4_32 <= v5) {
                sub_1424bdc10(a1);
                a1->f0x610_8 = 0;
                a1->f0x7a1_8 = 1;
                sub_1424c1320(a1, a3); return;
            }
        }
    }
L_b10:
    v6 = ((char *)((void *)a2)) + ((uint32_t)a1->f0x7a0_8 << 7);
    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(((char *)(v6)) + 16)));
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v6)) + 80)));
    *(ptr_u *)local_58 = v7;
    if (v7 != NULL) {
        sub_1450caf90(v7, local_58);
    }
    v8 = *(v256_u *)(((char *)(v6)) + 88);
    *(v256_u *)&local_58[27] = *(v256_u *)(((char *)(v6)) + 107);
    *(v256_u *)&local_58[8] = v8;
    sub_1424c4930(a1, ((struct s_1424c0e40_2 *)(local_98)));
    return;
}

void sub_1424c1320(struct s_1424c1320_0 *a1, struct s_1424c1320_1 *a2)
{
    uint32_t v1, v3, v4, v6, v10, v11, v14, v17;
    struct s_1424c1320_32 *v2;
    void *v5, *v7, *v8, *v15;
    uint64_t v9, v13, v16;
    struct s_144e510e0_0 *v12;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x7ac_32;
    if (v6 == 0) {
        sub_1424c2180(a1); return;
    }
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = ((char *)((void *)a1)) + 1968;
    v9 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    for (;;) {
        v10 = *(uint32_u *)(((char *)(v8)) + (uint64_t)(uint8_t)(v9 - 1) * 40 + 32);
        if (v10 != 4) {
            if (v10 != 3) {
                sub_1424c2180(a1); return;
            }
            return;
        }
        if (v6 > (uint8_t)v9) {
            v9 = (v9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 + 1);
        } else {
            break;
        }
    }
    if (a1->f0x9a4_32 == 0) {
        sub_1424c14e0(a1);
        if (a1->f0x9a4_32 == 0) {
            sub_1424bdc10(a1); return;
        }
        sub_1424c1a50(a1, ((struct s_14002cd70_0 *)(a2->f0x38_64)));
        if (a1->f0x9a4_32 == 0) {
            sub_1424bdc10(a1); return;
        }
        v11 = a1->f0x8a4_32;
        if (v11 != 0) {
            v12 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 2216));
            v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
            do {
                sub_144e510e0(v12);
                v12 = ((struct class_1463708a0 *)(((char *)((void *)v12)) + 40));
                v13 = v13 - 40;
            } while (v13 != 0);
        }
        a1->f0x8a0_64 = 6;
        sub_1424c1ef0(a1, v7); return;
    }
    v14 = a1->f0x8a4_32;
    if (v14 == 0) {
        sub_1424c1ef0(a1, v7); return;
    }
    v15 = ((char *)((void *)a1)) + 2216;
    v16 = (v9 & 0xffffffffffffff00) | 1;
    for (;;) {
        v17 = *(uint32_u *)(((char *)(v15)) + (uint64_t)(uint8_t)(v16 - 1) * 40 + 32);
        if (v17 != 4) break;
        if (v14 <= (uint8_t)v16) {
            sub_1424c1e90(a1, a2);
            sub_1424c2180(a1); return;
        }
        v16 = (v16 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v16 + 1);
    }
    if (v17 == 3) {
        return;
    }
    sub_1424c1ef0(a1, v7); return;
}

void sub_1424c14e0(struct s_1424c14e0_0 *a1)
{
    void *v1, *v3, *v4, *v36, *v40, *v42, *v44;
    uint64_t v2, v5, v6, v9, v10, v13, v18, v30, v31, v35, v38, v39;
    struct s_1424c4290_1 *v7;
    uint128_t v8, v23, v24, v25, v26, v27, v28, v29, v33;
    struct s_1424c14e0_33 *v11;
    struct s_1424c14e0_35 *v12;
    int16_t v14, v21, v22;
    struct s_144e43940_1 *v15;
    float v16;
    int32_t v17, v37, v41;
    struct s_1424c14e0_38 *v19;
    struct s_1424c14e0_40 *v20;
    struct s_1424c3dc0_2 *v32;
    struct s_1424c14e0_41 *v34;
    struct s_1450caf90_0 *v43;
    v256_t v45, v47;
    struct s_1450cb0e0_0 *v46;
    uint8_t local_1e4[12];
    uint8_t local_1d8[21];
    uint8_t local_1c0[32];
    uint8_t local_198[59];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[21];
    uint8_t local_110[32];

    if (a1->f0x7ac_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1968;
    *(ptr_u *)&local_1e4[4] = ((char *)((void *)a1)) + 2480;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2 * 40;
        v4 = ((char *)(v3)) + 30;
        if (*(uint16_u *)v4 == 0) goto continue_b27;
        v5 = 0;
        v6 = 0;
        do {
            v7 = (struct s_1424c4290_1 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)v3 + v5 + 32));
            v8 = *(uint128_t *)(*(uint64_u *)v3 + v5);
            local_138 = v8;
            if ((uint8_t)sub_1424c4290(a1, v7, &local_138) == 0) break;
            v9 = *(uint64_u *)(*(uint64_u *)v3 + v5 + 32);
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) goto continue_b26;
            v11 = ((struct s_1424c14e0_33 *)(*(ptr_u *)v10));
            if (v11 == NULL) goto continue_b26;
            v12 = ((struct s_1401fc5c0_125 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
            if (v12 == NULL) goto continue_b26;
            v13 = v9 >> 32;
            if ((uint16_t)(v9 >> 32) != 0xfffe && v12->f0x10_8 == 6) {
                v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                if (v14 == 0xffff || v14 >= v12->f0x9a_16) goto continue_b26;
                v12 = ((struct s_1401fc5c0_125 *)(*(ptr_u *)(v12->f0x70_64 + ((uint64_t)v14 << 3))));
                if (v12 == NULL) goto continue_b26;
            }
            v15 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
            if (v15 == NULL) goto continue_b26;
            v16 = v12->f0x14_f32;
            sub_144e43940(((struct s_14016a100_0 *)(local_1d8)), v15);
            v17 = *(uint32_u *)local_1d8;
            v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
            if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) goto continue_b26;
            v19 = ((struct s_1424c14e0_38 *)(*(ptr_u *)v18));
            if (v19 == NULL) goto continue_b26;
            v20 = ((struct s_140039400_35 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
            if (v20 == NULL) goto continue_b26;
            if (v20->f0x10_8 == 6) {
                v21 = *(uint16_u *)&local_1d8[4];
                if (v21 != 0xfffe) {
                    v22 = (uint16_t)sub_1403dc2f0(v19, v21);
                    if (v22 == 0xffff || v22 >= v20->f0x9a_16) goto continue_b26;
                    v20 = ((struct s_140039400_35 *)(*(ptr_u *)(v20->f0x70_64 + ((uint64_t)v22 << 3))));
                    if (v20 == NULL) goto continue_b26;
                }
            }
            v23 = *(uint128_t *)(((char *)((void *)v20)) + 32);
            v24 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v23, *(uint128_u *)(((char *)((void *)v20)) + 48)), v23);
            if (!(v16 > as_f32((uint32_t)v24))) goto continue_b26;
            if (!(v16 > as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3)))) goto continue_b26;
            v25 = *(uint128_t *)(*(uint64_u *)v3 + v5 + 16);
            v26 = v_shuffle32x4(v_fmul32x4(v25, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = acosf(v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v28))), 0, 32)));
            if (!(*(float_u *)&g_1499f7370 >= 57.295776f * as_f32((uint32_t)v29))) goto continue_b26;
            local_148 = v8;
            if ((uint8_t)sub_1424c44d0(a1, ((struct s_1400044d0_16 *)(&local_148))) == 0) goto continue_b26;
            sub_145071840(((struct s_1400ff690_0 *)(local_128)));
            v30 = v6 << 6;
            sub_140302820(local_1e4, *(uint64_u *)(*(uint64_u *)v3 + v30 + 32));
            v31 = *(uint32_u *)local_1e4;
            v32 = (struct s_1424c3dc0_2 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)v3 + v30 + 32));
            local_158 = v8;
            sub_1424c3dc0(((struct s_1400ff690_0 *)(local_128)), &local_158, v32, v31);
            sub_145071840(((struct s_1400ff690_0 *)(local_1d8)));
            *(uint64_u *)local_198 = 0;
            *(uint64_u *)&local_198[8] = 0xbf800000;
            *(uint64_u *)&local_198[40] = 0;
            *(uint64_u *)&local_198[48] = 0xffffffff00000000;
            *(uint16_u *)&local_198[56] = 0;
            *(uint8_t *)&local_198[58] = 0;
            sub_142f8eb00(((struct s_1400ff690_0 *)(local_1d8)));
            v33 = *(uint128_t *)local_128;
            *(uint64_u *)&local_1d8[13] = *(uint64_u *)&local_128[13];
            *(uint128_t *)local_1d8 = v33;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_1c0)), ((struct s_1400028d0_0 *)(local_110)));
            v34 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            *(uint64_u *)&local_1c0[24] = *(uint64_u *)&local_110[24];
            *(uint128_t *)&local_198[16] = v25;
            v35 = *(uint64_u *)v3 + v30;
            v36 = (void *)(v35 + 32);
            v37 = *(uint32_u *)v36;
            v38 = v34->f0x28_64 + ((uint32_t)(uint16_t)v37 << 4);
            if (*(uint16_u *)(v38 + 8) != (uint16_t)(v37 >> 16)) {
                v39 = 0;
            } else {
                v39 = *(uint64_u *)v38;
            }
            *(uint64_u *)&local_198[32] = v39;
            v40 = *(ptr_u *)&local_1e4[4];
            *(uint32_u *)&local_198[40] = *(uint32_u *)(v35 + 28);
            *(uint32_u *)&local_198[44] = *(uint32_u *)(v35 + 12);
            *(uint64_u *)&local_198[48] = *(uint64_u *)v36;
            v41 = a1->f0x9a4_32;
            v42 = ((char *)(v40)) + ((uint64_t)v41 << 7);
            a1->f0x9a4_32 = v41 + 1;
            sub_145072400(((struct s_1400ff690_0 *)(v42)), ((struct s_1404e9720_34 *)(local_1d8)));
            v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_198));
            v44 = ((char *)(v42)) + 64;
            *(ptr_u *)v44 = v43;
            if (v43 == NULL) {
                v45 = *(v256_u *)&local_198[8];
                *(v256_u *)(((char *)(v42)) + 91) = *(v256_u *)&local_198[27];
                *(v256_u *)(((char *)(v42)) + 72) = v45;
                break;
            }
            sub_1450caf90(v43, v44);
            v46 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_198));
            v47 = *(v256_u *)&local_198[27];
            *(v256_u *)(((char *)(v42)) + 72) = *(v256_u *)&local_198[8];
            *(v256_u *)(((char *)(v42)) + 91) = v47;
            if (v46 == NULL) break;
            sub_1450cb0e0(v46, local_198);
            break;
        continue_b26:
            v6 = v6 + 1;
            v5 = v5 + 64;
        } while (v6 < *(uint16_u *)v4);
    continue_b27:
        v2 = v2 + 1;
    } while (v2 < a1->f0x7ac_32);
    return;
}

void sub_1424c1a50(struct s_1424c1a50_0 *a1, struct s_144e43940_1 *a2)
{
    uint32_t v1, v9, v10, v13, v26, v31, v35, v36;
    uint64_t v2, v21, v27, v29, v33, v37, v38, v41, v42;
    struct s_1424c1a50_33 *v3;
    struct s_1424c1a50_35 *v4;
    int16_t v5, v6;
    uint128_t v7, v8, v15, v16, v17, v18, v19;
    uint8_t v11;
    struct s_1424c1a50_36 *v12, *v20;
    void *v14, *v32;
    struct s_1450b59a0_1 *v22, *v23, *v24, *v25;
    struct s_1450caf90_0 *v28, *v39;
    v256_t v30, v40;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v43;
    uint64_t local_420;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[8];
    uint8_t local_388[64];
    uint8_t local_348[8];
    uint8_t local_340[696];

    if (a2 == NULL) {
        return;
    }
    sub_144e43940(((struct s_14016a100_0 *)(local_398)), a2);
    v1 = *(uint32_u *)local_398;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = ((struct s_1424c1a50_33 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_140039400_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v4->f0x10_8 == 6), 1)) {
        v5 = *(uint16_u *)&local_398[4];
        if (v5 != 0xfffe) {
            v6 = (uint16_t)sub_1403dc2f0(v3, v5);
            if (v6 == 0xffff || v6 >= v4->f0x9a_16) {
                return;
            }
            v4 = ((struct s_140039400_35 *)(*(ptr_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3))));
            if (v4 == NULL) {
                return;
            }
        }
    }
    v7 = *(uint128_t *)(((char *)((void *)v4)) + 32);
    v8 = *(uint128_t *)(((char *)((void *)v4)) + 48);
    v9 = *(uint128_u *)&g_1499f739c;
    v10 = *(uint32_u *)&g_1499f7374;
    *(uint64_u *)local_398 = 6;
    v11 = a1->f0x1_8;
    v12 = ((struct s_1424c1a50_36 *)(((char *)((void *)a1)) + 2480));
    v13 = a1->f0x9a4_32;
    if (v13 == 0) {
        v14 = ((char *)((void *)a1)) + 2464;
    } else {
        local_420 = (uint64_t)&a1->f0x9a0_64;
        v15 = v_fmuladd32x4(v_fadd32x4(v7, v8), u128(0xbf000000bf000000, 0xbf000000bf000000), v7);
        if ((v11 & 2) != 0) {
            v16 = v9;
            v15 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15);
        }
        v17 = v_shuffle32x4(insert128(v_shuffle32x4(0, v15, 4, 1, 2, 3), (uint64_t)v10, 64, 64), v15, 0, -1, 2, 4);
        v18 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        v19 = insert128(v_shuffle32x4(0, v18, 4, 1, 2, 3), (uint64_t)v_shuffle32x4((uint128_t)v10, v18, 0, 4, 1, 5), 64, 64);
        v20 = v12;
        v21 = (uint64_t)v13 << 7;
        do {
            v22 = (struct s_1450b59a0_1 *)v20->f0x60_64;
            if (v22 == NULL) goto continue_b22;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v20))) == 0) goto continue_b22;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v20)), &local_418);
            local_3a8 = v_fadd32x4(v17, local_418);
            if ((uint8_t)sub_1424c3f70(&local_3a8, v22) == 0) goto continue_b22;
            v23 = (struct s_1450b59a0_1 *)v20->f0x60_64;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v20)), &local_3c8);
            local_3b8 = v_fadd32x4(v19, local_3c8);
            if ((uint8_t)sub_1424c3f70(&local_3b8, v23) == 0) goto continue_b22;
            v24 = (struct s_1450b59a0_1 *)v20->f0x60_64;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v20)), &local_3e8);
            local_3d8 = v_fadd32x4(v_shuffle32x4(v15, (uint128_t)v10, -1, 1, 4, -1), local_3e8);
            if ((uint8_t)sub_1424c3f70(&local_3d8, v24) == 0) goto continue_b22;
            v25 = (struct s_1450b59a0_1 *)v20->f0x60_64;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v20)), &local_408);
            local_3f8 = v_fadd32x4(v_shuffle32x4(v18, (uint128_t)v10, -1, 1, 4, -1), local_408);
            if ((uint8_t)sub_1424c3f70(&local_3f8, v25) == 0) goto continue_b22;
            v26 = *(uint32_u *)&local_398[4];
            v27 = (uint64_t)local_388 + ((uint64_t)v26 << 7);
            *(uint32_u *)&local_398[4] = v26 + 1;
            sub_145072400(((struct s_1400ff690_0 *)(v27)), ((struct s_1404e9720_34 *)(v20)));
            v28 = (struct s_1450caf90_0 *)v20->f0x40_64;
            v29 = v27 + 64;
            *(ptr_u *)v29 = v28;
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                sub_1450caf90(v28, ((void *)(v29)));
            }
            v30 = *(v256_u *)(((char *)((void *)v20)) + 72);
            *(v256_u *)(v27 + 91) = *(v256_u *)(((char *)((void *)v20)) + 91);
            *(v256_u *)(v27 + 72) = v30;
        continue_b22:
            v20 = ((struct s_1424c1a50_36 *)(((char *)((void *)v20)) + 128));
            v21 = v21 - 128;
        } while (v21 != 0);
        v31 = a1->f0x9a4_32;
        v14 = (void *)local_420;
        if (v31 != 0) {
            v32 = ((char *)((void *)a1)) + 2544;
            v33 = (uint64_t)v31 << 7;
            do {
                v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)v32));
                if (v34 != NULL) {
                    sub_1450cb0e0(v34, v32);
                }
                *(uint64_u *)v32 = 0;
                v32 = ((char *)(v32)) + 128;
                v33 = v33 - 128;
            } while (v33 != 0);
        }
    }
    a1->f0x9a0_64 = 6;
    v35 = *(uint32_u *)&local_398[4];
    if ((void *)local_398 == v14) {
        v36 = v35;
    } else {
        if (v35 == 0) {
            return;
        }
        if (v35 >= 7) {
            *(uint32_u *)v14 = v35;
        }
        v37 = (uint64_t)local_340;
        v38 = (uint64_t)v35 << 7;
        do {
            sub_145072400(((struct s_1400ff690_0 *)(v12)), ((struct s_1404e9720_34 *)(v37 - 72)));
            v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v37 - 8)));
            v12->f0x40_64 = (uint64_t)v39;
            if (v39 != NULL) {
                sub_1450caf90(v39, ((char *)((void *)v12)) + 64);
            }
            v40 = *(v256_u *)v37;
            *(v256_u *)(((char *)((void *)v12)) + 91) = *(v256_u *)(v37 + 19);
            *(v256_u *)(((char *)((void *)v12)) + 72) = v40;
            v37 = v37 + 128;
            v12 = ((struct s_1424c1a50_36 *)(((char *)((void *)v12)) + 128));
            v38 = v38 - 128;
        } while (v38 != 0);
        a1->f0x9a4_32 = v35;
        v36 = *(uint32_u *)&local_398[4];
    }
    if (v36 == 0) {
        return;
    }
    v41 = (uint64_t)local_348;
    v42 = (uint64_t)v36 << 7;
    do {
        v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)v41));
        if (v43 != NULL) {
            sub_1450cb0e0(v43, ((void *)(v41)));
        }
        *(uint64_u *)v41 = 0;
        v41 = v41 + 128;
        v42 = v42 - 128;
    } while (v42 != 0);
    return;
}

void sub_1424c1e90(struct s_1424c1e90_0 *a1, struct s_1424c3ba0_1 *a2)
{
    void *v1;

    sub_1424c3320(a1);
    if (a1->f0x9a4_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 1296;
    sub_1424c3590(a1, ((struct s_14048a690_39 *)(v1)));
    if ((a1->f0x1_8 & 2) != 0) {
        sub_1424c3ba0(((struct s_1400ff690_0 *)(v1)), a2);
    }
    a1->f0x610_8 = 1;
    sub_1424c0330(a1); return;
}

void sub_1424c1ef0(struct s_1424c1ef0_0 *a1, void *a2)
{
    uint32_t v1, v5, v7, v8, v9, v12, v19;
    struct s_1424c2f60_3 *v2, *v3, *v15;
    uint64_t v4, v11, v16;
    struct s_1424c1ef0_32 *v6;
    void *v10, *v20;
    uint128_t v13, v17, v18, v21;
    struct s_144fa06b0_0 *v14;
    uint128_t local_118;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;

    v1 = a1->f0x8a4_32;
    v2 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 2216));
    if (v1 != 0) {
        v3 = v2;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            sub_144e510e0(v3);
            v3 = ((struct class_1463708a0 *)(((char *)((void *)v3)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    a1->f0x8a4_32 = 0;
    v5 = a1->f0x24_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    v9 = ~v8 & v6->f0x30_32;
    if (v9 != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = v7 * v6->f0x8_32;
    local_a8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_a8, &local_118);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2, &local_118, v9)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_108)), 0xb6bd3297);
        if (*(uint8_t *)local_108 != 0) {
            v12 = *(uint32_u *)&local_108[4];
            if (v12 != -1) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v10 + v11)))->vf29(v12, local_108);
                local_118 = *(uint128_t *)&local_108[48];
            }
        }
    }
    v13 = *(uint32_u *)&g_1499f7388;
    local_98 = 3;
    sub_1424c2e70(a1, ((struct s_140001550_33 *)(&local_98)), 0);
    if (a1->f0x9a4_32 != 0) {
        v14 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2480));
        v15 = v2;
        v16 = 0;
        do {
            ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(v14, local_108,   &v17);
            v18 = v_fadd32x4(v_shuffle32x4(v17, (uint128_t)*(uint32_u *)&g_1499f738c, -1, -1, 4, -1), *(uint128_u *)local_108);
            *(uint128_u *)&local_108[8] = 0;
            *(uint64_u *)&local_108[24] = 0x1ffffffff;
            *(uint32_u *)&local_108[32] = 0;
            *(uint8_t *)&local_108[36] = 0;
            v19 = a1->f0x8a4_32;
            a1->f0x8a4_32 = v19 + 1;
            v20 = ((char *)((void *)v2)) + (uint64_t)v19 * 40;
            *(uint64_u *)(((char *)(v20)) + 16) = 0;
            *(uint128_u *)v20 = 0;
            *(uint64_u *)(((char *)(v20)) + 24) = 0x1ffffffff;
            *(uint32_u *)(((char *)(v20)) + 32) = 0;
            *(uint8_t *)(((char *)(v20)) + 36) = 0;
            *(uint64_u *)local_108 = 0;
            sub_144e510e0(((struct class_1463708a0 *)(local_108)));
            v21 = local_118;
            local_c8 = v18;
            local_b8 = v21;
            sub_1424c2f60(&local_c8, &local_b8, v13, v15, ((uint64_t)(&local_98)), 0);
            v16 = v16 + 1;
            v14 = ((struct s_1401013c0_1 *)(((char *)((void *)v14)) + 128));
            v15 = ((struct class_1463708a0 *)(((char *)((void *)v15)) + 40));
        } while (v16 < a1->f0x9a4_32);
    }
    return;
}

void sub_1424c2180(struct s_1424c2180_0 *a1)
{
    uint32_t v1, v4, v8, v10, v11;
    struct s_144e510e0_0 *v2;
    uint64_t v3, v6, v24, v25, v26;
    void *v5, *v12, *v13, *v67, *v70;
    struct s_1450cb0e0_0 *v7;
    struct s_1424c2180_32 *v9;
    struct s_1424c2180_33 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v50, v51, v52, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v71, v72, v74, v75, v76, v78, v79, v80,
        v82, v83, v84, v86, v87, v88, v90, v91, v92;
    struct s_1424c2180_34 *v46;
    struct s_1424c2180_35 *v48;
    float v53, v73, v77, v81, v85, v89;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x7ac_32;
    if (v1 != 0) {
        v2 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 1968));
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    a1->f0x7ac_32 = 0;
    v4 = a1->f0x9a4_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)a1)) + 2544;
        v6 = (uint64_t)v4 << 7;
        do {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v5);
            }
            *(uint64_u *)v5 = 0;
            v5 = ((char *)(v5)) + 128;
            v6 = v6 - 128;
        } while (v6 != 0);
    }
    a1->f0x9a4_32 = 0;
    v8 = a1->f0x24_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
    if ((a1->f0x1_8 & 2) != 0) {
        v14 = (struct s_1424c2180_33 *)sub_1424c28e0(((struct s_1400016d0_33 *)(v13)));
        if (v14 != NULL) {
            if (v14->f0x18_16 <= 6) {
                v15 = sub_14154b500(((struct s_1400016d0_33 *)(v13)));
                if (v14->f0x18_16 == 0) {
                    return;
                }
                v16 = (uint32_t)v15;
                v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                v18 = *(uint128_t *)(((char *)(v13)) + 64);
                v19 = *(uint128_t *)(((char *)(v13)) + 80);
                v20 = *(uint128_t *)(((char *)(v13)) + 96);
                v21 = *(uint128_t *)(((char *)(v13)) + 112);
                v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
                v24 = 32;
                v25 = 0;
                do {
                    v26 = v14->f0x10_64 + v24;
                    v27 = v_fmul32x4(v17, *(uint128_u *)(v26 - 32));
                    v28 = (uint32_t)v27;
                    v29 = v_fmuladd32x4(v20, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v21)));
                    v30 = v_shuffle32x4(v29, v21, 0, 1, 2, 7);
                    v31 = v_fround_rtz32x4(v_fmul32x4(v23, v30));
                    v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
                    v33 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v21, v_shuffle32x4(v32, v32, 0, 0, 0, 0)), 0, 1, 2, 7);
                    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v35 = v_fmul32x4(v17, *(uint128_u *)(v26 - 16));
                    v36 = (uint32_t)v35;
                    v37 = v_fmuladd32x4(v20, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v21)));
                    v38 = v_shuffle32x4(v37, v21, 0, 1, 2, 7);
                    v39 = v_fround_rtz32x4(v_fmul32x4(v23, v38));
                    v40 = *(uint32_u *)v26;
                    local_128 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33);
                    v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
                    v42 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v_add16x8(v21, v_shuffle32x4(v41, v41, 0, 0, 0, 0)), 0, 1, 2, 7);
                    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_118 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v42);
                    sub_1424c2990(a1, &local_128, &local_118, v40, (uint32_t)v25);
                    v25 = v25 + 1;
                    v24 = v24 + 48;
                } while (v25 < v14->f0x18_16);
                return;
            }
        }
    }
    if ((a1->f0x1_8 & 0x10) == 0) {
        v44 = 0;
    } else {
        v45 = *(uint32_u *)&g_1499f736c;
        v44 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 80));
    }
    v46 = (struct s_1424c2180_34 *)sub_144e63d10(*(uint32_u *)(((char *)(v13)) + 156));
    if (v46 == NULL) {
        v47 = u128(0x3f800000, 0x0);
    } else {
        v48 = (struct s_1424c2180_35 *)v46->f0x928_64;
        if (v48 == NULL || (uint8_t)(v48->f0xc_8 - 1) > 1) {
            v47 = u128(0x3f800000, 0x0);
        } else {
            v47 = v_shuffle32x4(u128(0x3f800000, 0x0), (uint128_t)v48->f0xb0_32, -1, -1, 4, -1);
        }
    }
    v49 = v_fadd32x4(v47, v44);
    v50 = cosf((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f * *(float_u *)&g_1499f735c);
    local_108 = *(uint128_t *)(((char *)(v13)) + 112);
    sub_144dc3790(&local_108, &local_c8);
    v51 = v_fadd32x4(v49, local_c8);
    v52 = *(uint32_u *)&g_1499f7358;
    v53 = f32_fma(-as_f32((uint32_t)v50), 1.5707964f, 1.5707964f);
    v54 = (uint128_t)as_u32(v53 * 0.63661975f);
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v57 = v_ftosi_rtz32x4(v_fadd32x4(v55, v56));
    v58 = v_sitof32x4(v57);
    v59 = v_fmuladd32x4(v58, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0)));
    v60 = v_fmul32x4(v59, v59);
    v61 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
    v62 = v57 & u128(0x100000001, 0x100000001);
    v63 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = v_select32x4(v_eq32x4(v62, 0), v61, v63);
    v65 = v_select32x4(v_sub32x4(0, v62), v61, v63);
    v66 = v_select32x4(v_eq32x4(v_sub32x4(v57, v_eq32x4(v56, v56)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
    v67 = ((char *)(v13)) + 64;
    v68 = v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
    v69 = *(uint32_u *)&g_1499f7354;
    v70 = ((char *)(v13)) + 80;
    v71 = v_fmuladd32x4(v_fmuladd32x4(v68, *(uint128_u *)v70, v_fmul32x4(v66, *(uint128_u *)v67)), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v51);
    sub_144f7ac60(&local_d8);
    v72 = local_d8;
    local_f8 = v71;
    local_e8 = v_fmuladd32x4(v_fneg32x4(v72), u128(0x4000000040000000, 0x4000000040000000), v71);
    sub_1424c2990(a1, &local_f8, &local_e8, v69, 0);
    v73 = *(float_u *)&g_1499f7354;
    v74 = (uint128_t)as_u32(f32_fma(v73, 2.0f, *(float_u *)&g_1499f7358));
    v75 = v_fmuladd32x4(v_fmuladd32x4(v68, *(uint128_u *)v70, v_fmul32x4(v66, *(uint128_u *)v67)), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v51);
    sub_144f7ac60(&local_d8);
    v76 = local_d8;
    local_f8 = v75;
    local_e8 = v_fmuladd32x4(v_fneg32x4(v76), u128(0x4000000040000000, 0x4000000040000000), v75);
    sub_1424c2990(a1, &local_f8, &local_e8, v73, 1);
    v77 = *(float_u *)&g_1499f7354;
    v78 = (uint128_t)as_u32(f32_fma(v77, 4.0f, *(float_u *)&g_1499f7358));
    v79 = v_fmuladd32x4(v_fmuladd32x4(v68, *(uint128_u *)v70, v_fmul32x4(v66, *(uint128_u *)v67)), v_shuffle32x4(v78, v78, 0, 0, 0, 0), v51);
    sub_144f7ac60(&local_d8);
    v80 = local_d8;
    local_f8 = v79;
    local_e8 = v_fmuladd32x4(v_fneg32x4(v80), u128(0x4000000040000000, 0x4000000040000000), v79);
    sub_1424c2990(a1, &local_f8, &local_e8, v77, 2);
    v81 = *(float_u *)&g_1499f7354;
    v82 = (uint128_t)as_u32(f32_fma(v81, 6.0f, *(float_u *)&g_1499f7358));
    v83 = v_fmuladd32x4(v_fmuladd32x4(v68, *(uint128_u *)v70, v_fmul32x4(v66, *(uint128_u *)v67)), v_shuffle32x4(v82, v82, 0, 0, 0, 0), v51);
    sub_144f7ac60(&local_d8);
    v84 = local_d8;
    local_f8 = v83;
    local_e8 = v_fmuladd32x4(v_fneg32x4(v84), u128(0x4000000040000000, 0x4000000040000000), v83);
    sub_1424c2990(a1, &local_f8, &local_e8, v81, 3);
    v85 = *(float_u *)&g_1499f7354;
    v86 = (uint128_t)as_u32(f32_fma(v85, 8.0f, *(float_u *)&g_1499f7358));
    v87 = v_fmuladd32x4(v_fmuladd32x4(v68, *(uint128_u *)v70, v_fmul32x4(v66, *(uint128_u *)v67)), v_shuffle32x4(v86, v86, 0, 0, 0, 0), v51);
    sub_144f7ac60(&local_d8);
    v88 = local_d8;
    local_f8 = v87;
    local_e8 = v_fmuladd32x4(v_fneg32x4(v88), u128(0x4000000040000000, 0x4000000040000000), v87);
    sub_1424c2990(a1, &local_f8, &local_e8, v85, 4);
    v89 = *(float_u *)&g_1499f7354;
    v90 = (uint128_t)as_u32(f32_fma(v89, 10.0f, *(float_u *)&g_1499f7358));
    v91 = v_fmuladd32x4(v_fmuladd32x4(v68, *(uint128_u *)v70, v_fmul32x4(v66, *(uint128_u *)v67)), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fadd32x4(v49, local_c8));
    sub_144f7ac60(&local_d8);
    v92 = v_fmuladd32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), local_d8, v91);
    local_f8 = v91;
    local_e8 = v92;
    sub_1424c2990(a1, &local_f8, &local_e8, v89, 5);
    return;
}

void *sub_1424c28e0(struct s_1424c28e0_0 *a1)
{
    struct s_1424c28e0_32 *v1;
    struct s_1424c28e0_33 *v2;
    struct s_1424c28e0_34 *v3;
    uint32_t v4, v6;
    struct s_1424c28e0_35 *v5;
    void *v7;
    uint8_t v8;
    uint64_t v9;

    v1 = (struct s_1424c28e0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1424c28e0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1424c28e0_34 *)v2->f0x4c8_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v2->f0x5b0_32;
    if (v4 >= v3->f0x10_16) {
        return NULL;
    }
    v5 = ((struct s_1401b6170_1 *)(*(ptr_u *)(v3->f0x8_64 + ((uint64_t)v4 << 3))));
    if (v5 == NULL) {
        return NULL;
    }
    v6 = v5->f0x14_32;
    if (v6 != 0) {
        v7 = (void *)((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_143065960(a1, v6);
        if (v7 != NULL) {
            return v7;
        }
    }
    v8 = v5->f0x10_32;
    if ((v8 & 0x40) != 0) {
        v9 = 0x45bb6616;
    } else {
        if ((v8 & 0x20) == 0) {
            return NULL;
        }
        v9 = 0x1e8297ff;
    }
    return ((void *)(((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_143065960(a1, v9)));
}

void sub_1424c2990(struct s_1424c2990_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    void *v1, *v5, *v16, *v18, *v19, *v20, *v21, *v29;
    uint64_t v2, v7, v22, v23, v24, v25, v27, v36;
    uint32_t v3, v4, v6, v31, v34, v35;
    v256_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15, v17;
    uint16_t v26;
    struct s_1424c2990_35 *v28, *v30;
    struct s_1400d0320_1 *v32;
    struct s_1424c2990_34 *v33;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = ((char *)((void *)a1)) + 1968;
    v2 = a5;
    *(uint128_u *)&local_8e8[8] = 0;
    *(uint64_u *)&local_8e8[24] = 0x20ffffffff;
    *(uint32_u *)&local_8e8[32] = 0;
    *(uint8_t *)&local_8e8[36] = 0;
    v3 = a1->f0x7ac_32;
    v4 = v3 + 1;
    a1->f0x7ac_32 = v4;
    v5 = ((char *)((void *)a1)) + (uint64_t)v3 * 40;
    *(uint64_u *)(((char *)(v5)) + 1984) = 0;
    *(uint128_u *)(((char *)(v5)) + 1968) = 0;
    *(uint64_u *)(((char *)(v5)) + 1992) = 0x20ffffffff;
    *(uint32_u *)(((char *)(v5)) + 2000) = 0;
    *(uint8_t *)(((char *)(v5)) + 2004) = 0;
    *(uint64_u *)local_8e8 = 0;
    ((void (*)(FD_ANYARGS))sub_144e510e0)(local_8e8, (uint8_t)v4);
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v6 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8e8[32] = v6;
            }
            memcpy(local_8c0, local_dd0, v7);
            *(uint32_u *)&local_8e8[36] = v6;
        }
        v8 = *(v256_u *)&local_dd0[1056];
        v9 = *(v256_u *)&local_dd0[1088];
        v10 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v9;
        *(v256_u *)&local_8c0[1056] = v8;
        v11 = *(v256_u *)&local_dd0[1144];
        v12 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v10;
        *(v256_u *)local_448 = v11;
        *(v256_u *)&local_448[32] = v12;
        v13 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v13;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = 0x20022c4;
    *(uint64_u *)&local_8c0[1112] = 0x2000c08d0000;
    v15 = *(uint128_t *)a3;
    v14 = *(uint128_t *)a2;
    v16 = (void *)sub_144febb80(local_8e8);
    v17 = (uint32_t)a4;
    *(uint128_t *)local_df8 = v14;
    local_e08 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v15;
    sub_1453159b0(v16, local_df8, &local_e08);
    v18 = ((char *)(v1)) + v2 * 40;
    *(ptr_u *)&local_448[376] = v18;
    v19 = ((char *)(v18)) + 32;
    if (__builtin_expect(!!(*(uint32_u *)v19 == 3), 0)) {
        sub_144e71130(*(uint32_u *)(((char *)(v18)) + 24));
        *(uint16_u *)(((char *)(v18)) + 30) = 0;
        *(uint32_u *)v19 = 0;
        v20 = *(ptr_u *)v18;
        if (v20 == NULL) goto L_b23;
        v21 = ((char *)(v18)) + 28;
        memset(v20, 0, (uint32_t)*(uint16_u *)v21 << 6);
        if (*(uint16_u *)v21 != 0) {
            v22 = 0;
            v23 = 42;
            do {
                v22 = v22 + 1;
                v24 = *(uint64_u *)v18 + v23;
                *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                *(uint8_t *)v24 = 0;
                *(uint16_u *)(v24 - 2) = 0xffff;
                v23 = v23 + 64;
            } while (v22 < *(uint16_u *)v21);
        }
    }
    v25 = *(uint64_u *)v18;
    if (__builtin_expect(!!(v25 == 0), 0)) {
    L_b23:
        sub_144ec6720();
        v26 = *(uint16_u *)(((char *)(v18)) + 28);
        v27 = (uint32_t)v26 << 6;
        v28 = (struct s_1424c2990_35 *)sub_144f97130(v27);
        if (__builtin_expect(!!(v26 != 0 && v28 != NULL), 1)) {
            v29 = ((char *)((void *)v28)) + v27;
            v30 = v28;
            do {
                *(v256_u *)(((char *)((void *)v30)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v30 = v256(0, 0, 0, 0);
                v30->f0x20_64 = 0xffffffff00000000;
                v30->f0x28_16 = 0xffff;
                v30 = ((struct s_1400dd220_37 *)(((char *)((void *)v30)) + 64));
            } while (v30 != v29);
        }
        *(ptr_u *)v18 = v28;
        sub_144ec6670();
        *(uint8_t *)(((char *)(v18)) + 36) = 1;
        v25 = *(uint64_u *)v18;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v25)), *(uint16_u *)(((char *)(v18)) + 28), 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = v18;
    *(uint64_u *)local_df8 = 0;
    *(ptr_u *)&local_df8[8] = (void *)sub_1424c2e40;
    sub_1451ae490(((struct s_140095710_0 *)(local_8e8)), local_df8);
    v31 = a1->f0x24_32;
    if (v31 == 0x1ffff) {
        v32 = NULL;
    } else {
        v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v34 = v31 & 0x1ffff;
        v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
        if ((~v35 & v33->f0x30_32) != 0 || (v35 & 0x7fe0000) != (v31 & 0xfffe0000)) {
            v32 = NULL;
        } else {
            v32 = (struct s_1400d0320_1 *)(v34 * v33->f0x8_32 + v33->f0x0_64);
        }
    }
    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8e8, v32, 0, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v36 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v36 && v36 != 0), 0)) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

int8_t sub_1424c2e40(struct s_1424c2e40_0 *a1)
{
    uint64_t rax;

    if (a1 != NULL) {
        rax = sub_145275f20(((struct s_140038650_32 *)(a1->f0x8_64)));
        if ((rax >> 19) & 1) {
            return 0;
        }
    }
    return 1;
}

void sub_1424c2e70(struct s_1424c2e70_0 *a1, struct s_1424c2e70_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v9, v11, v15;
    uint8_t v2;
    struct s_1424c2e70_33 *v3;
    struct s_1424c2e70_32 *v4;
    void *v7;
    uint64_t v8, v10, v14;
    struct s_1424c2e70_34 *v12;
    struct class_1463fc300 *v13;

    v1 = a1->f0x24_32;
    v2 = 1;
    if (v1 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = NULL;
            } else {
                v8 = v5 * v4->f0x8_32;
                v9 = a2->f0x4_32;
                a2->f0x4_32 = v9 + 1;
                v3 = ((struct s_140001440_32 *)(((char *)(v7)) + v8));
                *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v9 << 3) + 8) = v3;
                v2 = 0;
            }
        }
    }
    if (a3 != 0) {
        return;
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        v11 = a2->f0x4_32;
        a2->f0x4_32 = v11 + 1;
        *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v11 << 3) + 8) = v10;
    }
    if (v2 != 0 || (a1->f0x1_8 & 2) == 0) {
        return;
    }
    v12 = (struct s_1424c2e70_34 *)sub_144da10f0(v3->f0x9c_32);
    if (v12 != NULL) {
        v13 = (struct class_1463fc300 *)sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 114);
        if (v13 != NULL) {
            v14 = ((struct class_1463fc300 *)(v13))->vf132();
            if (v14 != 0) {
                v15 = a2->f0x4_32;
                a2->f0x4_32 = v15 + 1;
                *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v15 << 3) + 8) = v14;
            }
        }
    }
    return;
}

void sub_1424c2f60(void *a1, void *a2, uint128_t a3, struct s_1424c2f60_3 *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3, v16, v17, v18, v19, v21, v25;
    uint32_t v2;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_1424c2f60_33 *v10;
    uint128_t v11, v12, v14;
    void *v13, *v23;
    struct s_1424c2f60_35 *v15, *v22, *v24;
    uint16_t v20;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a6 != 0 ? (uint64_t)2560 : 0x6802b84;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8d8, local_dd8, 1280);
    } else {
        v2 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_db0, v3);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v4 = *(v256_u *)&local_db0[1024];
        v5 = *(v256_u *)&local_db0[1101];
        v6 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
        v7 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8b0[1101] = v5;
        *(v256_u *)&local_8b0[1088] = v6;
        *(v256_u *)&local_8b0[1024] = v4;
        v8 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_438 = v7;
        v9 = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_438[32] = v8;
        *(v256_u *)&local_438[64] = v9;
    }
    v10 = (struct s_1424c2f60_33 *)a5;
    *(ptr_u *)local_8d8 = local_438;
    v12 = *(uint128_t *)a2;
    v11 = *(uint128_t *)a1;
    v13 = (void *)sub_144febb80(local_8d8);
    v14 = (uint32_t)a3;
    *(uint128_t *)local_dd8 = v11;
    local_de8 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_dd8[16] = v12;
    sub_1453159b0(v13, local_dd8, &local_de8);
    *(ptr_u *)&local_438[376] = a4;
    if (__builtin_expect(!!(a4->f0x20_32 == 3), 0)) {
        sub_144e71130(a4->f0x18_32);
        a4->f0x1e_16 = 0;
        a4->f0x20_32 = 0;
        v15 = (struct s_1424c2f60_35 *)a4->f0x0_64;
        if (v15 == NULL) goto L_b18;
        memset(v15, 0, (uint32_t)a4->f0x1c_16 << 6);
        if (a4->f0x1c_16 != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = a4->f0x0_64 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < a4->f0x1c_16);
        }
    }
    v19 = a4->f0x0_64;
    if (__builtin_expect(!!(v19 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v20 = a4->f0x1c_16;
        v21 = (uint32_t)v20 << 6;
        v22 = (struct s_1424c2f60_35 *)sub_144f97130(v21);
        if (v20 != 0 && v22 != NULL) {
            v23 = ((char *)((void *)v22)) + v21;
            v24 = v22;
            do {
                *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v24 = v256(0, 0, 0, 0);
                v24->f0x20_64 = 0xffffffff00000000;
                v24->f0x28_16 = 0xffff;
                v24 = ((struct s_140c864a0_34 *)(((char *)((void *)v24)) + 64));
            } while (v24 != v23);
        }
        a4->f0x0_64 = (uint64_t)v22;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v19 = a4->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v19)), a4->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a4;
    *(uint64_u *)&local_8b0[1096] = v1;
    *(uint64_u *)&local_8b0[1112] = 0x92090000;
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), ((char *)((void *)v10)) + 8, v10->f0x4_32, 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v25 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v25 && v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

void sub_1424c3320(struct s_1424c3320_0 *a1)
{
    int32_t v1, v2, v6, v8, v14, v19, v20;
    void *v3, *v9, *v15, *v18;
    struct s_1424c3320_32 *v4;
    uint64_t v5, v10, v12, v16, v21, v22, v25, v26, v28, v30;
    uint8_t v7;
    struct s_1450caf90_0 *v11;
    v256_t v13, v24;
    struct s_1450cb0e0_0 *v17;
    struct s_1450caf90_0 *v23;
    struct s_1450cb0e0_0 *v27;
    struct s_144e510e0_0 *v29;
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint8_t local_358[8];
    uint8_t local_348[64];
    uint8_t local_308[8];
    uint8_t local_300[704];

    v1 = a1->f0x8a4_32;
    if (v1 != a1->f0x9a4_32) {
        v2 = v1;
    } else {
        *(uint64_u *)local_358 = 6;
        if (v1 == 0) {
            a1->f0x9a4_32 = 0;
        } else {
            v3 = ((char *)((void *)a1)) + 2216;
            local_370 = (uint64_t)a1;
            v4 = ((struct s_14050f120_0 *)(((char *)((void *)a1)) + 2480));
            local_368 = (uint64_t)a1 + 2464;
            local_360 = (uint64_t)v3;
            v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            v6 = v1;
            for (;;) {
                v7 = v5 - 1;
                if (*(uint16_u *)(((char *)(v3)) + (uint64_t)v7 * 40 + 30) != 0) goto continue_b7;
                v8 = *(uint32_u *)&local_358[4];
                v9 = ((char *)((void *)v4)) + ((uint32_t)v7 << 7);
                v10 = (uint64_t)local_348 + ((uint64_t)v8 << 7);
                *(uint32_u *)&local_358[4] = v8 + 1;
                sub_145072400(((struct s_1400ff690_0 *)(v10)), ((struct s_1404e9720_34 *)(v9)));
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v9)) + 64)));
                v12 = v10 + 64;
                *(ptr_u *)v12 = v11;
                if (v11 != NULL) {
                    sub_1450caf90(v11, ((void *)(v12)));
                    v6 = *(uint32_u *)(local_370 + 2212);
                }
                v13 = *(v256_u *)(((char *)(v9)) + 72);
                v3 = (void *)local_360;
                *(v256_u *)(v10 + 91) = *(v256_u *)(((char *)(v9)) + 91);
                *(v256_u *)(v10 + 72) = v13;
            continue_b7:
                if (__builtin_expect(!!(v6 > (uint8_t)v5), 0)) {
                    v5 = (v5 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v5 + 1);
                } else {
                    break;
                }
            }
            a1 = (struct s_1424c3320_0 *)local_370;
            v14 = a1->f0x9a4_32;
            if (v14 != 0) {
                v15 = ((char *)((void *)a1)) + 2544;
                v16 = (uint64_t)v14 << 7;
                do {
                    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
                    if (v17 != NULL) {
                        sub_1450cb0e0(v17, v15);
                    }
                    *(uint64_u *)v15 = 0;
                    v15 = ((char *)(v15)) + 128;
                    v16 = v16 - 128;
                } while (v16 != 0);
            }
            v18 = (void *)local_368;
            v19 = *(uint32_u *)&local_358[4];
            a1->f0x9a4_32 = 0;
            if ((void *)local_358 == v18) {
                v20 = v19;
            } else {
                if (v19 == 0) goto L_b29;
                if (*(uint32_u *)v18 < v19) {
                    *(uint32_u *)v18 = v19;
                }
                v21 = (uint64_t)local_300;
                v22 = (uint64_t)v19 << 7;
                do {
                    sub_145072400(((struct s_1400ff690_0 *)(v4)), ((struct s_1404e9720_34 *)(v21 - 72)));
                    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v21 - 8)));
                    v4->f0x40_64 = (uint64_t)v23;
                    if (v23 != NULL) {
                        sub_1450caf90(v23, ((char *)((void *)v4)) + 64);
                    }
                    v24 = *(v256_u *)v21;
                    *(v256_u *)(((char *)((void *)v4)) + 91) = *(v256_u *)(v21 + 19);
                    *(v256_u *)(((char *)((void *)v4)) + 72) = v24;
                    v21 = v21 + 128;
                    v4 = ((struct s_14050f120_0 *)(((char *)((void *)v4)) + 128));
                    v22 = v22 - 128;
                } while (v22 != 0);
                a1->f0x9a4_32 = v19;
                v20 = *(uint32_u *)&local_358[4];
            }
            if (v20 != 0) {
                v25 = (uint64_t)local_308;
                v26 = (uint64_t)v20 << 7;
                do {
                    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
                    if (v27 != NULL) {
                        sub_1450cb0e0(v27, ((void *)(v25)));
                    }
                    *(uint64_u *)v25 = 0;
                    v25 = v25 + 128;
                    v26 = v26 - 128;
                } while (v26 != 0);
            }
        }
    L_b29:
        v2 = a1->f0x8a4_32;
    }
    if (v2 != 0) {
        v28 = v2;
        v29 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 2216));
        v30 = (v28 << 3) + (v28 << 5);
        do {
            sub_144e510e0(v29);
            v29 = ((struct class_1463708a0 *)(((char *)((void *)v29)) + 40));
            v30 = v30 - 40;
        } while (v30 != 0);
    }
    a1->f0x8a4_32 = 0;
    return;
}

void sub_1424c3590(struct s_1424c3590_0 *a1, struct s_1424c3590_1 *a2)
{
    void *v1, *v8, *v9, *v26, *v34, *v37, *v38, *v39, *v48;
    uint32_t v2, v4, v5, v6, v7, v10;
    struct s_1424c3590_32 *v3;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v31, v32, v43, v44;
    struct s_1424c3590_33 *v23;
    uint16_t v24;
    uint64_t v25, v28, v36, v42;
    float v27;
    v256_t v29, v40, v46, v49;
    struct s_143057db0_0 *v30;
    struct s_1450cb0e0_0 *v33;
    struct s_1424c3590_34 *v35;
    struct s_143057db0_0 *v41;
    struct s_1453c60b0_0 *v45;
    struct s_1450cb0e0_0 *v47;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[32];
    uint8_t local_158[21];
    uint8_t local_140[40];
    uint8_t local_118[59];
    uint64_t local_d8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((a1->f0x1_8 & 2) == 0 || a1->f0x9a4_32 == 0) {
        v1 = (void *)a1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
        v2 = a1->f0x24_32;
        if (v2 == 0x1ffff) {
            return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            return;
        }
        v6 = v2 & 0xfffe0000;
        v7 = v5 & 0x7fe0000;
        if (v7 != v6) {
            return;
        }
        v8 = (void *)v3->f0x0_64;
        if (v8 == NULL) {
            return;
        }
        v9 = ((char *)(v8)) + v4 * v3->f0x8_32;
        local_a8 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_a8, local_178);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 81))(v9, local_178, v6, v7)   != 0) {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v9, 21)(v9))), ((struct s_14002cac0_1 *)(local_158)), 0x6686685c);
            if (*(uint8_t *)local_158 != 0) {
                v10 = *(uint32_u *)&local_158[4];
                if (v10 != -1) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v9))->vf26(v10, local_158);
                    v11 = *(uint128_t *)&g_1499f73f0;
                    if ((a1->f0x1_8 & 8) == 0) {
                        v12 = v11;
                    } else {
                        v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v13 = v_fadd32x4(v_shuffle32x4(v11, v12, 4, 1, 2, 3), *(uint128_u *)&local_140[24]);
                    v14 = *(uint128_t *)(((char *)(v9)) + 112);
                    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v16 = (uint32_t)v13;
                    v17 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)(((char *)(v9)) + 96), v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)(((char *)(v9)) + 80), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 64), v14)));
                    v18 = v_shuffle32x4(v17, v14, 0, 1, 2, 7);
                    v19 = v_fround_rtz32x4(v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15)));
                    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
                    v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v14), 0, 1, 2, 7);
                    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)local_178 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
                }
            }
        }
        v23 = ((struct s_141acb700_33 *)(*(ptr_u *)&g_148efed98));
        v24 = v23->f0x78_16;
        local_180 = (uint64_t)v9;
        v25 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v23->f0x70_64)), v24, 0x302047ff)));
        local_188 = v25;
        if (__builtin_expect(!!(v25 == 0), 0)) {
            return;
        }
        v26 = ((char *)((void *)a1)) + 1296;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v26))) == 0) {
            v27 = -1.0f;
        } else {
            sub_145071840(((struct s_1400ff690_0 *)(local_158)));
            *(uint64_u *)&local_118[8] = 0xbf800000;
            *(uint64_u *)local_118 = 0;
            *(uint64_u *)&local_118[40] = 0;
            *(uint64_u *)&local_118[48] = 0xffffffff00000000;
            *(uint16_u *)&local_118[56] = 0;
            *(uint8_t *)&local_118[58] = 0;
            sub_142f8eb00(((struct s_1400ff690_0 *)(local_158)));
            local_d8 = 5;
            sub_142ffccd0(((struct s_140438b20_0 *)(local_158)));
            *(uint64_u *)&local_158[13] = a1->f0x51d_64;
            *(uint128_t *)local_158 = *(uint128_t *)v26;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1320)));
            v28 = local_180;
            *(uint64_u *)&local_140[24] = a1->f0x540_64;
            if ((void *)local_158 != v26) {
                sub_145302dc0(local_118, ((struct s_1400016d0_33 *)(a1->f0x550_64)));
            }
            v29 = *(v256_u *)(((char *)((void *)a1)) + 1368);
            v30 = (struct s_143057db0_0 *)local_188;
            *(v256_u *)&local_118[27] = *(v256_u *)(((char *)((void *)a1)) + 1387);
            *(v256_u *)&local_118[8] = v29;
            v31 = *(uint128_t *)local_178;
            local_98 = v31;
            sub_143055b90(((struct s_1411c5b50_34 *)(&local_d8)), v30, ((struct s_1401013c0_1 *)(v26)), 2.0f, v28, ((uint64_t)(&local_98)));
            ((__regs_t (*)(FD_ANYARGS))sub_142ffcd20)(local_158,   &v32);
            local_d8 = 5;
            v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_118));
            if (v33 == NULL) {
                v27 = as_f32((uint32_t)v32);
            } else {
                sub_1450cb0e0(v33, local_118);
                v27 = as_f32((uint32_t)v32);
            }
        }
        if (a1->f0x9a4_32 == 0) {
            return;
        }
        v34 = ((char *)((void *)a2)) + 72;
        *(ptr_u *)&local_178[24] = ((char *)((void *)a2)) + 24;
        *(ptr_u *)&local_178[16] = ((char *)((void *)a2)) + 64;
        v35 = ((struct s_1424c3590_34 *)(((char *)((void *)a1)) + 2480));
        v36 = 0;
        do {
            sub_145071840(((struct s_1400ff690_0 *)(local_158)));
            *(uint64_u *)local_118 = 0;
            *(uint64_u *)&local_118[8] = 0xbf800000;
            *(uint64_u *)&local_118[40] = 0;
            *(uint64_u *)&local_118[48] = 0xffffffff00000000;
            *(uint16_u *)&local_118[56] = 0;
            *(uint8_t *)&local_118[58] = 0;
            sub_142f8eb00(((struct s_1400ff690_0 *)(local_158)));
            local_d8 = 5;
            sub_142ffccd0(((struct s_140438b20_0 *)(local_158)));
            v37 = ((char *)((void *)v35)) + 24;
            *(uint64_u *)&local_158[13] = v35->f0xd_64;
            *(uint128_t *)local_158 = *(uint128_t *)v35;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(v37)));
            *(uint64_u *)&local_140[24] = v35->f0x30_64;
            if ((void *)v35 != local_158) {
                sub_145302dc0(local_118, ((struct s_1400016d0_33 *)(v35->f0x40_64)));
            }
            v38 = ((char *)((void *)v35)) + 91;
            v39 = ((char *)((void *)v35)) + 72;
            v40 = *(v256_u *)v39;
            v41 = (struct s_143057db0_0 *)local_188;
            v42 = local_180;
            *(v256_u *)&local_118[27] = *(v256_u *)v38;
            v43 = *(uint128_t *)local_178;
            *(v256_u *)&local_118[8] = v40;
            local_b8 = v43;
            sub_143055b90(((struct s_1411c5b50_34 *)(&local_d8)), v41, ((struct s_1401013c0_1 *)(v35)), 2.0f, v42, ((uint64_t)(&local_b8)));
            ((__regs_t (*)(FD_ANYARGS))sub_142ffcd20)(local_158,   &v44);
            if (as_f32((uint32_t)v44) > v27) {
                v45 = ((struct s_1400028d0_0 *)(*(ptr_u *)&local_178[24]));
                *(uint128_t *)a2 = *(uint128_t *)v35;
                a2->f0xd_64 = v35->f0xd_64;
                sub_1453c60b0(v45, ((struct s_1400028d0_0 *)(v37)));
                a2->f0x30_64 = v35->f0x30_64;
                if ((void *)v35 != a2) {
                    sub_145302dc0(((void *)(*(uint64_u *)&local_178[16])), ((struct s_1400016d0_33 *)(v35->f0x40_64)));
                }
                v46 = *(v256_u *)v39;
                *(v256_u *)(((char *)((void *)a2)) + 91) = *(v256_u *)v38;
                *(v256_u *)v34 = v46;
                v27 = as_f32((uint32_t)v44);
            }
            local_d8 = 5;
            v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_118));
            if (v47 != NULL) {
                sub_1450cb0e0(v47, local_118);
            }
            v36 = v36 + 1;
            v35 = ((struct s_1424c3590_34 *)(((char *)((void *)v35)) + 128));
        } while (v36 < a1->f0x9a4_32);
    } else {
        v48 = ((char *)((void *)a1)) + 2480;
        a2->f0xd_64 = a1->f0x9bd_64;
        *(uint128_t *)a2 = *(uint128_t *)v48;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2504)));
        a2->f0x30_64 = a1->f0x9e0_64;
        if (v48 != a2) {
            sub_145302dc0(((char *)((void *)a2)) + 64, ((struct s_1400016d0_33 *)(a1->f0x9f0_64)));
        }
        v49 = *(v256_u *)(((char *)((void *)a1)) + 2552);
        *(v256_u *)(((char *)((void *)a2)) + 91) = *(v256_u *)(((char *)((void *)a1)) + 2571);
        *(v256_u *)(((char *)((void *)a2)) + 72) = v49;
    }
    return;
}

void sub_1424c3ba0(struct s_1424c3ba0_0 *a1, struct s_1424c3ba0_1 *a2)
{
    uint128_t v1, v2, v8, v9, v11, v12, v15, v16, v20;
    struct s_144e43940_1 *v3;
    uint32_t v4, v21, v26, v27;
    uint64_t v5, v17, v18, v19, v22, v23;
    struct s_1424c3ba0_33 *v6;
    struct s_1424c3ba0_35 *v7, *v14;
    int16_t v10, v13;
    struct s_1424c3dc0_2 *v24;
    struct s_1424c3ba0_36 *v25;
    uint128_t local_78;
    uint8_t local_68[6];

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(a1))) == 0) {
        return;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(a1)), &local_78);
    v1 = *(uint32_u *)&g_1499f7348;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    if (a2 != NULL) {
        v3 = (struct s_144e43940_1 *)a2->f0x38_64;
        if (v3 != NULL) {
            sub_144e43940(((struct s_14016a100_0 *)(local_68)), v3);
            v4 = *(uint32_u *)local_68;
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
            if (*(uint16_u *)(v5 + 8) == (uint16_t)(v4 >> 16)) {
                v6 = ((struct s_1424c3ba0_33 *)(*(ptr_u *)v5));
                if (v6 != NULL) {
                    v7 = ((struct s_140039400_35 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
                    if (v7 != NULL) {
                        if (v7->f0x10_8 != 6) {
                            v8 = *(uint128_t *)(((char *)((void *)v7)) + 32);
                            v9 = v_fmuladd32x4(v_fadd32x4(v8, *(uint128_u *)(((char *)((void *)v7)) + 48)), u128(0xbf000000bf000000, 0xbf000000bf000000), v8);
                            v2 = v_fcmp_olt32x4(v9, v2) & v_fsub32x4(v2, v9);
                        } else {
                            v10 = *(uint16_u *)&local_68[4];
                            if (v10 == 0xfffe) {
                                v11 = *(uint128_t *)(((char *)((void *)v7)) + 32);
                                v12 = v_fmuladd32x4(v_fadd32x4(v11, *(uint128_u *)(((char *)((void *)v7)) + 48)), u128(0xbf000000bf000000, 0xbf000000bf000000), v11);
                                v2 = v_fcmp_olt32x4(v12, v2) & v_fsub32x4(v2, v12);
                            } else {
                                v13 = (uint16_t)sub_1403dc2f0(v6, v10);
                                if (v13 != 0xffff && v13 < v7->f0x9a_16) {
                                    v14 = ((struct s_140039400_35 *)(*(ptr_u *)(v7->f0x70_64 + ((uint64_t)v13 << 3))));
                                    if (v14 != NULL) {
                                        v15 = *(uint128_t *)(((char *)((void *)v14)) + 32);
                                        v16 = v_fmuladd32x4(v_fadd32x4(v15, *(uint128_u *)(((char *)((void *)v14)) + 48)), u128(0xbf000000bf000000, 0xbf000000bf000000), v15);
                                        v2 = v_fcmp_olt32x4(v16, v2) & v_fsub32x4(v2, v16);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v17 = *(uint64_u *)&g_146df5b88;
    v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    *(uint64_u *)&g_146df5b88 = v19;
    v20 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v18, (uint16_t)v19, 16, 16) & 0x7fff7fff7fff7fff)), v_fmul32x4(v2, u128(0xb8800100b8800100, 0xb8800100b8800100)), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_78 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 1, -1, 4), local_78);
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    v21 = a1->f0x28_32;
    v22 = a1->f0x30_32;
    v23 = (uint64_t)v21 & 0x1ffff;
    if (v23 == 0x1ffff) {
        v24 = NULL;
    } else {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            v24 = NULL;
        } else {
            v26 = v25->f0x30_32;
            v27 = *(uint32_u *)(v25->f0x28_64 + (v23 << 2));
            v24 = (struct s_1424c3dc0_2 *)((((v21 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25->f0x8_32 * (uint32_t)v23 + v25->f0x0_64 : 0);
        }
    }
    sub_1424c3dc0(((struct s_1400ff690_0 *)(local_68)), &local_78, v24, v22);
    sub_140fc3930(a1, ((struct s_1401013c0_1 *)(local_68)));
    return;
}

void sub_1424c3dc0(struct s_14096b6e0_0 *a1, void *a2, struct s_1424c3dc0_2 *a3, uint32_t a4)
{
    struct s_1400746e0_0 *v1;
    struct s_145026220_0 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if (a3 == NULL || !(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1)) {
        local_98 = *(uint128_t *)a2;
        sub_1411cb440(((struct s_1401013c0_1 *)(a1)), &local_98);
    } else {
        if (a4 != 0) {
            v1 = (struct s_1400746e0_0 *)VCALL(a3, 21)(a3);
            local_9c = 0xffffffff;
            if (v1 != NULL) {
                if ((uint8_t)sub_1400746e0(v1, a4, &local_9c) != 0) {
                    *(v256_u *)local_68 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_68 = 0x3f800000;
                    *(uint32_u *)&local_68[20] = 0x3f800000;
                    *(uint32_u *)&local_68[40] = 0x3f800000;
                    v2 = (struct s_145026220_0 *)VCALL(a3, 21)(a3);
                    v3 = local_9c;
                    sub_145026220(v2, v3, local_68);
                    v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_68[48]);
                    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)local_68), 0, 0, 1, 2, 7);
                    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)&local_68[16]), 0, 0, 1, 2, 7);
                    v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)&local_68[32]), 0, 0, 1, 2, 7);
                    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
                    v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
                    local_78 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
                    sub_141028e90(a1, a3, v3, &local_78);
                    return;
                }
            }
        }
        v10 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)), *(uint128_u *)a2);
        v13 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)a3)) + 64)), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)a3)) + 96)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
        local_88 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
        sub_1411cb400(a1, a3, &local_88);
    }
    return;
}

int8_t sub_1424c3f70(void *a1, struct s_1450b59a0_1 *a2)
{
    uint128_t v1, v2, v11;
    uint32_t v3;
    uint64_t v4, v14, v19;
    v256_t v5, v6, v7, v8, v9, v10;
    void *v12, *v16;
    uint16_t v13, v18;
    struct s_1424c3f70_33 *v15, *v17;
    bool v20;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = *(uint32_u *)&g_1499f7378;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
        v2 = __clobbered_xmm0;
    } else {
        v3 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8c8[32] = v3;
            }
            memcpy(local_8a0, local_d90, v4);
            *(uint32_u *)&local_8c8[36] = v3;
        }
        v5 = *(v256_u *)&local_d90[1024];
        v6 = *(v256_u *)&local_d90[1101];
        v7 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v8 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v6;
        *(v256_u *)&local_8a0[1088] = v7;
        *(v256_u *)&local_8a0[1024] = v5;
        v9 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v8;
        v10 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v9;
        *(v256_u *)&local_428[48] = v10;
        v2 = trunc128_256(v5);
    }
    v11 = *(uint128_t *)a1;
    *(ptr_u *)local_8c8 = local_428;
    v12 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v_fsub32x4(v11, v_shuffle32x4(v2, v1, -1, -1, 4, -1));
    local_dc8 = v11;
    sub_1451ae4b0(v12, &local_dc8, &local_dd8);
    *(uint32_u *)&local_428[368] = 1;
    *(uint64_u *)&local_db8[16] = 0;
    *(uint128_t *)local_db8 = 0;
    *(uint64_u *)&local_db8[24] = 0x20ffffffff;
    *(uint32_u *)&local_db8[32] = 0;
    *(uint8_t *)&local_db8[36] = 0;
    sub_1401f2520(((struct s_140095710_0 *)(local_8c8)), a2);
    *(ptr_u *)&local_428[376] = local_db8;
    sub_144ec6720();
    v13 = *(uint16_u *)&local_db8[28];
    v14 = (uint32_t)v13 << 6;
    v15 = (struct s_1424c3f70_33 *)sub_144f97130(v14);
    if (__builtin_expect(!!(v13 != 0 && v15 != NULL), 1)) {
        v16 = ((char *)((void *)v15)) + v14;
        v17 = v15;
        do {
            *(v256_u *)(((char *)((void *)v17)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v17 = v256(0, 0, 0, 0);
            v17->f0x20_64 = 0xffffffff00000000;
            v17->f0x28_16 = 0xffff;
            v17 = ((struct s_1400dd220_37 *)(((char *)((void *)v17)) + 64));
        } while (v17 != v16);
    }
    *(ptr_u *)local_db8 = v15;
    sub_144ec6670();
    *(uint8_t *)&local_db8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(*(uint64_u *)local_db8)), *(uint16_u *)&local_db8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_db8;
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    v18 = *(uint16_u *)&local_db8[30];
    sub_144e510e0(((struct class_1463708a0 *)(local_db8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v19 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v19 && v19 != 0), 0)) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_428[384] = 6;
    v20 = v18 != 0;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v20;
}

int8_t sub_1424c4290(struct s_1424c4290_0 *a1, struct s_1424c4290_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v8;
    struct s_140d0cc10_0 *v2;
    struct s_1424c4290_32 *v3;
    uint64_t v6, v13, v14, v16, v17;
    uint8_t v7, v10;
    struct s_1424c4290_33 *v9;
    struct s_1424c4290_34 *v11;
    struct s_1424c4290_35 *v12;
    int32_t v15;
    uint128_t v18, v19, v20;
    uint128_t local_68;
    uint128_t local_58;

    local_58 = *(uint128_t *)a3;
    if ((uint8_t)sub_1424c4640(((struct s_1400044d0_16 *)(&local_58))) != 0) {
        return 0;
    }
    v1 = a1->f0x24_32;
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
            v2 = (struct s_140d0cc10_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_140d0cc10)(v2, a3, a2, -1.0f,   &v6);
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    v7 = a2->f0x30_8;
    if (v7 == 3) {
        return 0;
    }
    v8 = a2->f0x9c_32;
    v9 = (struct s_1424c4290_33 *)sub_144de6230(v8);
    if (v9 != NULL && v9->f0x30_8 == 3) {
        return 0;
    }
    if ((uint8_t)sub_144f40610(v8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f51b50(v8) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(((uint32_t)28 >> ((uint32_t)v7 & 0x1f)) & 1), 1)) {
        if ((a2->f0xed_8 & 1) != 0) {
            return 0;
        }
        if (sub_141314150(a2) != 0) {
            return 0;
        }
        v10 = a2->f0x30_8;
    } else {
        v10 = v7;
    }
    if (v10 == 4) {
        if ((uint8_t)sub_141290570(a2, v2) != 0) {
            return 0;
        }
        v10 = a2->f0x30_8;
    }
    if (v10 == 2 && (uint8_t)(a2->f0xfa_8 - 7) < 2) {
        return 0;
    }
    v11 = (struct s_1424c4290_34 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
    if (v11 != NULL && v11->f0x138_64 != 0 && (int8_t)v11->f0xa1_8 < 0) {
        return 0;
    }
    v12 = (struct s_1424c4290_35 *)sub_144eb0080(a2->f0x9c_32);
    if (v12 == NULL) {
        v13 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14788f970)));
        return (uint8_t)v13 ^ 1;
    }
    v14 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14788f990)));
    v15 = v12->f0x24_32;
    if ((uint8_t)v14 == 0) {
        if (v15 >= 1) {
            return 0;
        }
    } else {
        if (v15 < 1) {
            v13 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14788f970)));
            return (uint8_t)v13 ^ 1;
        }
        v16 = 0;
        do {
            v17 = *(uint64_u *)(v12->f0x28_64 + (v16 << 3));
            if (v17 != 0) {
                sub_144f92060(v17, ((struct s_1401a1ca0_37 *)(&local_68)));
                v18 = v_fsub32x4(*(uint128_t *)a3, local_68);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (*(float_u *)&g_1499f7394 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                    return 0;
                }
            }
            v16 = v16 + 1;
        } while ((uint32_t)v15 != v16);
    }
    v13 = sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_14788f970)));
    return (uint8_t)v13 ^ 1;
}

int32_t sub_1424c44d0(struct s_1424c44d0_0 *a1, struct s_1424c44d0_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1424c44d0_32 *v2;
    void *v6, *v7;
    uint64_t v8;
    uint128_t v9;
    float v10, v11;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint8_t local_98[60];

    v1 = a1->f0x24_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    v5 = v1 & 0xfffe0000;
    if ((v4 & 0x7fe0000) != v5) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 81))(v7, a2, v2, v5)   == 0), 0)) {
        v8 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v7, 21)(v7, 0xffffffff))), ((struct s_14002cac0_1 *)(local_98)), 0x5f057d66);
        if (*(uint8_t *)local_98 == 0) {
            v8 = 0xffffffff;
        } else {
            v8 = *(uint32_u *)&local_98[4];
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->vf29(v8, local_98);
    if (__builtin_expect(!!(!(a2->f0x8_f32 > *(float_u *)&local_98[56])), 0)) {
        v9 = sub_14154b500(((struct s_1400016d0_33 *)(v7)));
        v10 = a2->f0x8_f32;
        v11 = *(float_u *)(g_1499f737c + ((uint64_t)((a1->f0x1_8 & 0x10) >> 4) << 2));
        local_b8 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_b8, local_a8);
        return (uint32_t)!(f32_fma(-as_f32((uint32_t)v9), v11, *(float_u *)&local_a8[8]) > v10);
    }
    return 0;
}

int8_t sub_1424c4640(struct s_1424c4640_0 *a1)
{
    uint64_t v1;
    float v2, v3;
    uint128_t local_68;
    uint32_t local_34;
    uint8_t local_30[8];
    uint128_t local_28;

    local_34 = 0;
    sub_145362750(local_30);
    local_28 = *(uint128_t *)a1;
    local_68 = 0;
    v1 = sub_144f413e0(&local_28, &local_34, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_30)), 0);
    if ((uint32_t)v1 != 0) {
        v2 = as_f32(local_34);
        v3 = a1->f0x8_f32;
        if (v2 >= v3) {
            if (v2 - v3 >= *(float_u *)&g_1499f73a8) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1424c46d0(struct s_1424c46d0_0 *a1, struct s_1424c3ba0_1 *a2)
{
    uint32_t v1, v3, v4, v9, v21;
    struct s_1424c46d0_32 *v2;
    void *v5, *v12, *v22;
    uint8_t v6, v20;
    struct class_1462e6510 *v7;
    uint64_t v8, v14;
    uint128_t v10, v11, v15, v16, v17, v18, v19;
    float v13;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = a1->f0x24_32;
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
    v6 = a1->f0x1_8;
    v7 = ((struct class_1462e6510 *)(((char *)(v5)) + v3 * v2->f0x8_32));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v7->vt->vf81)(v7)   == 0), 0)) {
        v8 = 0xffffffff;
    } else {
        v9 = (v6 & 8) == 0 ? (uint32_t)0x81d2d8be : 0x3331f5d7;
        sub_14006e840(((struct class_146699e40 *)(v7->vt->vf21(v7, 0xffffffff))), ((struct s_14002cac0_1 *)(local_108)), v9);
        if (*(uint8_t *)local_108 == 0) {
            v8 = 0xffffffff;
        } else {
            v8 = *(uint32_u *)&local_108[4];
        }
    }
    ((struct class_1462e6510 *)(v7))->vf29(v8, local_108);
    if (a1->f0x66c_32 == 0) {
        v10 = 0;
    } else {
        v11 = *(uint128_t *)&local_108[48];
        v12 = ((char *)((void *)a1)) + 1856;
        v7 = ((struct class_1462e6510 *)(((char *)((void *)a1)) + 1648));
        v13 = 1000.0f;
        v10 = 0;
        v14 = 0;
        do {
            local_128 = *(uint128_t *)v12;
            if ((uint8_t)sub_1424c5210(v7, ((struct s_1400044d0_16 *)(&local_128))) == 0) goto continue_b13;
            v15 = *(uint128_t *)v12;
            v16 = v_fsub32x4(v15, v11);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (!(v13 > as_f32((uint32_t)v19))) {
                v15 = v10;
            }
            v13 = f32_min_x86(as_f32((uint32_t)v19), v13);
            v10 = v15;
        continue_b13:
            v14 = v14 + 1;
            v7 = ((struct class_1462e6510 *)(((char *)((void *)v7)) + 40));
            v12 = ((char *)(v12)) + 16;
        } while (v14 < a1->f0x66c_32);
    }
    v20 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7;
    v21 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v20 != 0);
    if (v20 == 0) {
        return v21;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
    local_118 = v10;
    sub_1424c3dc0(((struct s_1400ff690_0 *)(local_c8)), &local_118, 0, 0);
    v22 = ((char *)((void *)a1)) + 1296;
    sub_140fc3930(((struct s_1400ff690_0 *)(v22)), ((struct s_1401013c0_1 *)(local_c8)));
    sub_1424c3ba0(((struct s_1400ff690_0 *)(v22)), a2);
    sub_1424c0330(a1);
    a1->f0x610_8 = 1;
    a1->f0x7a0_8 = 0;
    return v21;
}

void sub_1424c4930(struct s_1424c4930_0 *a1, struct s_1424c4930_1 *a2)
{
    uint32_t v1, v7, v9, v10;
    struct s_144e510e0_0 *v2;
    uint64_t v3, v14, v15;
    void *v4, *v11;
    struct s_1400d0320_1 *v5, *v16;
    int32_t v6;
    struct s_1424c4930_32 *v8;
    uint128_t v12, v13;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x66c_32;
    if (v1 != 0) {
        v2 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 1648));
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    v4 = ((char *)((void *)a1)) + 1856;
    a1->f0x66c_32 = 0;
    a1->f0x790_32 = 0;
    v5 = (struct s_1400d0320_1 *)a2->f0x40_64;
    if (!(a2->f0x48_f32 > 0.0f)) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(a2)), &local_88);
        v6 = a1->f0x790_32;
        a1->f0x790_32 = v6 + 1;
        *(uint128_t *)(((char *)(v4)) + ((int64_t)v6 << 4)) = local_88;
        sub_1424c4e00(a1, &local_88, 0, v5);
    } else {
        v7 = a1->f0x24_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        local_98 = *(uint128_t *)(((char *)(v11)) + v9 * v8->f0x8_32 + 112);
                        sub_144dc3790(&local_98, local_48);
                        if ((uint8_t)sub_142ffca70(a2, &local_a8, &local_b8, &local_c8, ((uint64_t)(local_48))) != 0) {
                            v12 = local_a8;
                            v13 = local_c8;
                            local_58 = local_b8;
                            local_68 = v12;
                            local_78 = v13;
                            v14 = (uint32_t)sub_1424c4b30(a1, &local_78, &local_68, &local_58);
                            v15 = 0;
                            do {
                                local_d8 = *(uint128_t *)v4;
                                sub_1424c4e00(a1, &local_d8, (uint32_t)v15, v5);
                                v15 = v15 + 1;
                                v4 = ((char *)(v4)) + 16;
                            } while (v14 != v15);
                        }
                    }
                }
            }
        }
    }
    v16 = (struct s_1400d0320_1 *)a2->f0x40_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)a2)) + 64);
    }
    a2->f0x40_64 = 0;
    return;
}

int32_t sub_1424c4b30(struct s_1424c4b30_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v33, v34, v35, v36, v37, v38, v39, v40, v41, v46, v47, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69;
    float v15, v32;
    int32_t v16, v29, v44, v48, v62;
    bool v28, v42;
    void *v30;
    uint32_t v31, v45;
    uint8_t v43;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = (uint128_t)as_u32(0.0f * *(float_u *)&g_1499f734c);
    v10 = v_fneg32x4(v8);
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)a2);
    v12 = v_fsub32x4(v11, v2);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (!(v15 >= as_f32((uint32_t)v6))) {
        v1 = v11;
    }
    v16 = a1->f0x790_32;
    a1->f0x790_32 = v16 + 1;
    *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v16 << 4) + 1856) = v1;
    v17 = *(uint32_u *)&g_1499f734c;
    v18 = *(uint128_t *)a3;
    v19 = *(uint128_t *)a4;
    v20 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v8);
    v21 = v_fadd32x4(v20, *(uint128_u *)a2);
    v22 = v_fsub32x4(v19, v18);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fsub32x4(v21, v18);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    if (!v28) {
        v19 = v21;
    }
    v29 = a1->f0x790_32;
    v30 = ((char *)((void *)a1)) + 1856;
    v31 = v29 + 1;
    v32 = *(float_u *)&g_1499f734c;
    a1->f0x790_32 = v31;
    *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v29 << 4) + 1856) = v19;
    if (!(v15 >= as_f32((uint32_t)v6))) {
        v33 = *(uint128_t *)a4;
        v34 = *(uint128_t *)a3;
        v35 = v_fsub32x4(v33, v34);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fsub32x4(*(uint128_t *)a2, v20);
        v39 = v_fsub32x4(v38, v33);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        v43 = v42;
        if (!v42) {
            v34 = v38;
        }
        v44 = a1->f0x790_32;
        a1->f0x790_32 = v44 + 1;
        *(uint128_t *)(((char *)(v30)) + ((int64_t)v44 << 4)) = v34;
        v45 = 3;
    } else {
        v45 = 2;
        v43 = 1;
    }
    if (!v28) {
        v46 = *(uint128_t *)a3;
        v47 = *(uint128_t *)a4;
        v48 = a1->f0x790_32;
        v49 = (uint128_t)as_u32(v32 + v32);
        v50 = v_fmuladd32x4(v8, v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)a2);
        a1->f0x790_32 = v48 + 1;
        v51 = v_fsub32x4(v47, v46);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fsub32x4(v50, v46);
        v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = (uint32_t)v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
        *(uint128_t *)(((char *)(v30)) + ((int64_t)v48 << 4)) = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v50, v47);
        v45 = v45 + 1;
    }
    if (v43 == 0) {
        v58 = *(uint128_t *)a4;
        v59 = *(uint128_t *)a3;
        v60 = (uint128_t)as_u32(v32 + v32);
        v61 = v_fmuladd32x4(v10, v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)a2);
        v62 = a1->f0x790_32;
        v63 = v_fsub32x4(v58, v59);
        a1->f0x790_32 = v62 + 1;
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fsub32x4(v61, v58);
        v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v67 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = (uint32_t)v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
        *(uint128_t *)(((char *)(v30)) + ((int64_t)v62 << 4)) = v_select32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v59, v61);
        v45 = v45 + 1;
    }
    return v45;
}

void sub_1424c4e00(struct s_1424c4e00_0 *a1, void *a2, uint32_t a3, struct s_1400d0320_1 *a4)
{
    void *v1, *v4, *v16, *v17, *v18, *v19, *v27;
    uint32_t v2, v3, v5;
    uint64_t v6, v20, v21, v22, v23, v25, v29;
    v256_t v7, v8, v9, v10, v11, v12;
    uint128_t v13, v14;
    struct s_140f0a560_0 *v15;
    uint16_t v24;
    struct s_1424c4e00_34 *v26, *v28;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = ((char *)((void *)a1)) + 1648;
    *(uint128_u *)&local_8c8[8] = 0;
    *(uint64_u *)&local_8c8[24] = 0x3ffffffff;
    *(uint32_u *)&local_8c8[32] = 0;
    *(uint8_t *)&local_8c8[36] = 0;
    v2 = a1->f0x66c_32;
    v3 = v2 + 1;
    a1->f0x66c_32 = v3;
    v4 = ((char *)((void *)a1)) + (uint64_t)v2 * 40;
    *(uint64_u *)(((char *)(v4)) + 1664) = 0;
    *(uint128_u *)(((char *)(v4)) + 1648) = 0;
    *(uint64_u *)(((char *)(v4)) + 1672) = 0x3ffffffff;
    *(uint32_u *)(((char *)(v4)) + 1680) = 0;
    *(uint8_t *)(((char *)(v4)) + 1684) = 0;
    *(uint64_u *)local_8c8 = 0;
    ((void (*)(FD_ANYARGS))sub_144e510e0)(local_8c8, (uint64_t)v2 * 5, (uint8_t)v3);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v5 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8c8[32] = v5;
            }
            memcpy(local_8a0, local_d90, v6);
            *(uint32_u *)&local_8c8[36] = v5;
        }
        v7 = *(v256_u *)&local_d90[1024];
        v8 = *(v256_u *)&local_d90[1101];
        v9 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v10 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v8;
        *(v256_u *)&local_8a0[1088] = v9;
        *(v256_u *)&local_8a0[1024] = v7;
        v11 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v10;
        v12 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v11;
        *(v256_u *)&local_428[48] = v12;
    }
    v13 = *(uint32_u *)&g_1499f7348;
    *(ptr_u *)local_8c8 = local_428;
    v14 = *(uint128_t *)a2;
    v15 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_db8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    local_dc8 = v14;
    sub_140f0a560(v15, &local_dc8, local_db8);
    v16 = ((char *)(v1)) + (uint64_t)a3 * 40;
    *(ptr_u *)&local_428[376] = v16;
    v17 = ((char *)(v16)) + 32;
    if (__builtin_expect(!!(*(uint32_u *)v17 == 3), 0)) {
        sub_144e71130(*(uint32_u *)(((char *)(v16)) + 24));
        *(uint16_u *)(((char *)(v16)) + 30) = 0;
        *(uint32_u *)v17 = 0;
        v18 = *(ptr_u *)v16;
        if (v18 == NULL) goto L_b20;
        v19 = ((char *)(v16)) + 28;
        memset(v18, 0, (uint32_t)*(uint16_u *)v19 << 6);
        if (*(uint16_u *)v19 != 0) {
            v20 = 0;
            v21 = 42;
            do {
                v20 = v20 + 1;
                v22 = *(uint64_u *)v16 + v21;
                *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                *(uint8_t *)v22 = 0;
                *(uint16_u *)(v22 - 2) = 0xffff;
                v21 = v21 + 64;
            } while (v20 < *(uint16_u *)v19);
        }
    }
    v23 = *(uint64_u *)v16;
    if (__builtin_expect(!!(v23 == 0), 0)) {
    L_b20:
        sub_144ec6720();
        v24 = *(uint16_u *)(((char *)(v16)) + 28);
        v25 = (uint32_t)v24 << 6;
        v26 = (struct s_1424c4e00_34 *)sub_144f97130(v25);
        if (__builtin_expect(!!(v24 != 0 && v26 != NULL), 1)) {
            v27 = ((char *)((void *)v26)) + v25;
            v28 = v26;
            do {
                *(v256_u *)(((char *)((void *)v28)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v28 = v256(0, 0, 0, 0);
                v28->f0x20_64 = 0xffffffff00000000;
                v28->f0x28_16 = 0xffff;
                v28 = ((struct s_1400dd220_37 *)(((char *)((void *)v28)) + 64));
            } while (v28 != v27);
        }
        *(ptr_u *)v16 = v26;
        sub_144ec6670();
        *(uint8_t *)(((char *)(v16)) + 36) = 1;
        v23 = *(uint64_u *)v16;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v23)), *(uint16_u *)(((char *)(v16)) + 28), 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = v16;
    *(uint64_u *)&local_8a0[1096] = 8192;
    if (a4 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_8c8, a4, 0, 0);
    }
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v29 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

int8_t sub_1424c5210(struct class_1462e6510 *a1, struct s_1424c5210_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;
    float v6, v7;
    uint128_t local_58;
    uint8_t local_48[8];
    uint8_t local_40[8];

    if (a1->f0x1e_16 == 0) {
        v1 = 1;
    } else {
        v2 = 32;
        v3 = 0;
        do {
            v4 = sub_14540d1f0(*(uint32_u *)((uint64_t)a1->vt + v2));
            if (v4 == 0) {
                v5 = (uint64_t)a1->vt + v2 - 24;
            } else {
                local_58 = *(uint128_t *)(v4 + 112);
                sub_144dc3790(&local_58, local_48);
                v5 = (uint64_t)local_40;
            }
            v6 = *(float_u *)&g_1499f7350 + *(float_u *)v5;
            v7 = a2->f0x8_f32;
            v1 = !(v6 >= v7);
            if (v6 >= v7) {
                return v1;
            }
            v3 = v3 + 1;
            v2 = v2 + 64;
        } while (v3 < a1->f0x1e_16);
    }
    return v1;
}

void sub_1424c52c0(struct s_1424c52c0_0 *a1)
{
    uint64_t v1;
    void *v2;

    if ((a1->f0x1_8 & 1) != 0) {
        return;
    }
    if (a1->f0xcf5_8 == 1) {
        v1 = sub_144dc06d0(a1->f0xcfc_32, *(uint32_u *)&g_14abbef40);
        if ((uint32_t)v1 > *(uint32_u *)&g_1499f73c4) {
            a1->f0xcf5_8 = 0;
            v2 = (void *)sub_1424bbdd0(a1->f0x500_32);
            if (v2 != NULL) {
                VCALL(v2, 40)(v2); return;
            }
        }
    }
    return;
}

int8_t sub_1424c5330(struct s_144fa4cb0_1 *a1, uint32_t a2)
{
    struct s_1424c5330_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v6;
    uint64_t v7;
    struct s_1424c5330_33 *v8;
    struct s_1424bb5e0_1 *v9, *v10;
    uint8_t v11;

    if (a2 == 0x1ffff) {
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
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = ((char *)(v5)) + 156;
    v7 = sub_144ef6280(*(uint32_u *)v6);
    if (v7 != 0) {
        if ((*(uint8_t *)(v7 + 127) & 4) != 0 || (*(uint8_t *)(v7 + 267) & 4) != 0) {
            return 0;
        }
    }
    v8 = (struct s_1424c5330_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (v8 == NULL || (v8->f0xa0_8 & 0x40) == 0) {
        v9 = (struct s_1424bb5e0_1 *)sub_144f3e9a0(*(uint32_u *)v6, 0, 0xffffffff);
        if (v9 == NULL) {
            v10 = v9;
            v11 = __clobbered_rcx;
        } else {
            v10 = (struct s_1424bb5e0_1 *)sub_1424bb5e0(((struct s_1400016d0_33 *)(v5)), v9, 0);
            v11 = (uint8_t)(uint64_t)v10;
        }
        return (v9 != NULL) & v11;
    }
    return 0;
}

void sub_1424c5410(struct s_1424c5410_0 *a1, struct s_1424c5410_1 *a2)
{
    uint32_t v1, v3, v4, v10, v15, v18, v19, v29, v32, v33, v35, v36, v39, v42, v43, v44, v46, v47, v49,
        v50, v59;
    struct s_1424c5410_32 *v2;
    void *v5, *v9, *v14, *v20, *v21, *v34, *v51, *v53, *v54;
    float v6, v8, v12, v22, v23, v27;
    uint64_t v7, v11, v13, v16, v28, v30, v37, v38, v40, v52, v55, v58;
    struct s_1424c5410_33 *v17;
    uint128_t v24, v25, v26, v45;
    struct s_1424c5410_34 *v31;
    struct s_1424c5410_35 *v41;
    struct s_1424c5410_36 *v48;
    struct s_140c1cc10_0 *v56;
    int8_t v57;
    uint32_t local_200;
    uint32_t local_1fc;
    uint8_t local_1f8[12];
    uint8_t local_1e8[48];
    uint8_t local_1b8[12];
    uint8_t local_1a8[21];
    uint8_t local_190[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[21];
    uint8_t local_110[32];
    uint8_t local_e8[12];
    uint8_t local_d8[48];

    v1 = a1->f0x24_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(float_u *)&g_1499f7454;
    v7 = v3 * v2->f0x8_32;
    sub_145071840(((struct s_1400ff690_0 *)(local_1a8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_128)));
    if (a2->f0x4_32 != 0) {
        v8 = f32_fma(v6, v6, 1.0f);
        v9 = ((char *)(v5)) + v7;
        v10 = *(uint32_u *)(((char *)(v9)) + 160);
        local_1fc = v10;
        local_200 = v10 >> 16;
        v11 = 0;
        v12 = v8;
        v13 = 0;
        do {
            v14 = (void *)(a2->f0x8_64 + v11);
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v14))) == 0) goto continue_b26;
            v15 = *(uint32_u *)(((char *)(v14)) + 40);
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 != NULL) {
                    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                        v19 = v17->f0x30_32;
                        if ((v18 & v19) == v19) {
                            v20 = (void *)v17->f0x0_64;
                            if (v20 != NULL && *(uint8_t *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32 + 48) == 2) goto continue_b26;
                        }
                    }
                }
            }
            v21 = ((char *)(v9)) + 112;
            local_158 = *(uint128_t *)v21;
            sub_144dc3790(&local_158, local_1f8);
            v22 = *(float_u *)&local_1f8[8];
            sub_144fa06a0(((struct s_1401013c0_1 *)(v14)), local_1b8);
            v23 = v22 - *(float_u *)&local_1b8[8];
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23) > *(float_u *)&g_1499f7458) goto continue_b26;
            if ((uint8_t)sub_1424c5ac0(a1->f0x24_32, ((struct s_1401013c0_1 *)(a2->f0x8_64 + v11))) != 0) goto continue_b26;
            sub_144fa06a0(((struct s_1401013c0_1 *)(a2->f0x8_64 + v11)), &local_138);
            local_168 = *(uint128_t *)v21;
            sub_144dc3790(&local_168, &local_148);
            v24 = v_fsub32x4(local_148, local_138);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            if (!(v8 > v27)) goto continue_b26;
            v28 = a2->f0x8_64 + v11;
            v29 = *(uint32_u *)(v28 + 40);
            v30 = (uint64_t)v29 & 0x1ffff;
            if (v30 == 0x1ffff) goto continue_b26;
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
            if (v31 == NULL) goto continue_b26;
            v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
            if (((v32 >> 17) & 0x3ff) != v29 >> 22) goto continue_b26;
            v33 = v31->f0x30_32;
            if ((v32 & v33) != v33) goto continue_b26;
            v34 = (void *)v31->f0x0_64;
            if (v34 == NULL) goto continue_b26;
            v35 = *(uint32_u *)(((char *)(v34)) + (uint32_t)v30 * v31->f0x8_32 + 160);
            if ((uint16_t)local_1fc != (uint16_t)v35) goto continue_b26;
            sub_144d9d8a0((uint16_t)(v35 >> 16), local_1f8);
            v36 = *(uint32_u *)local_1f8;
            sub_144d9d8a0((uint16_t)local_200, local_1b8);
            if (v36 != *(uint32_u *)local_1b8) {
                if (!(v12 > v27)) goto continue_b26;
                v37 = (uint64_t)local_128;
                v38 = (uint64_t)local_110;
                v12 = v27;
                v27 = v8;
            } else {
                v37 = (uint64_t)local_1a8;
                v38 = (uint64_t)local_190;
            }
            *(uint64_u *)(v37 + 13) = *(uint64_u *)(v28 + 13);
            *(uint128_t *)v37 = *(uint128_t *)v28;
            sub_1453c60b0(((struct s_1400028d0_0 *)(v38)), ((struct s_1400028d0_0 *)(v28 + 24)));
            *(uint64_u *)(v37 + 48) = *(uint64_u *)(v28 + 48);
            v8 = v27;
        continue_b26:
            v13 = v13 + 1;
            v11 = v11 + 64;
        } while (v13 < a2->f0x4_32);
    }
    v39 = *(uint32_u *)&local_190[16];
    v40 = (uint64_t)v39 & 0x1ffff;
    if (v40 != 0x1ffff) {
        v41 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
        if (v41 != NULL) {
            v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
            if (((v42 >> 17) & 0x3ff) == v39 >> 22) {
                v43 = v41->f0x30_32;
                if ((v42 & v43) == v43 && v41->f0x0_64 != 0) {
                    v44 = v39;
                    goto L_b33;
                }
            }
        }
    }
    v45 = *(uint128_t *)local_128;
    *(uint64_u *)&local_1a8[13] = *(uint64_u *)&local_128[13];
    *(uint128_t *)local_1a8 = v45;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_190)), ((struct s_1400028d0_0 *)(local_110)));
    *(uint64_u *)&local_190[24] = *(uint64_u *)&local_110[24];
    v46 = *(uint32_u *)&local_190[16];
    v47 = v46 & 0x1ffff;
    if (v47 == 0x1ffff) {
        return;
    }
    v44 = v46;
    v40 = v47;
L_b33:
    v48 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
    if (v48 == NULL) {
        return;
    }
    v49 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)(uint32_t)v40 << 2));
    if (((v49 >> 17) & 0x3ff) != v44 >> 22) {
        return;
    }
    v50 = v48->f0x30_32;
    if ((v49 & v50) != v50) {
        return;
    }
    v51 = (void *)v48->f0x0_64;
    if (v51 == NULL) {
        return;
    }
    v52 = (uint32_t)v40 * v48->f0x8_32;
    v53 = ((char *)((void *)a1)) + 3248;
    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v53)), ((struct s_1401013c0_1 *)(local_1a8)), 1.1920929e-7f) != 0) {
        return;
    }
    sub_1424bdd30(a1);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_1e8)), 0, 0);
    *(uint32_u *)&local_1e8[16] = 0xffffffff;
    *(uint64_u *)local_1f8 = 0;
    *(uint32_u *)&local_1f8[8] = 0;
    *(uint128_u *)&local_1e8[24] = 0;
    *(uint64_u *)&local_1e8[40] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_1e8)));
    *(uint32_u *)&local_1e8[16] = 0xffffffff;
    *(uint16_u *)&local_1e8[20] = 256;
    *(uint8_t *)&local_1e8[22] = 0;
    if (*(uint32_u *)&local_1e8[28] != 0) {
        *(uint32_u *)&local_1e8[28] = 0;
    }
    *(uint64_u *)&local_1e8[32] = 0;
    v54 = ((char *)(v51)) + v52;
    v55 = *(uint64_u *)&local_1e8[40];
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    *(uint64_u *)&local_1e8[40] = 0;
    *(uint32_u *)&local_1e8[24] = 0;
    *(uint64_u *)&local_1f8[4] = 0x8bcdd95c1524541f;
    v56 = (struct s_140c1cc10_0 *)sub_140c1bba0(((struct s_1400016d0_33 *)(v54)));
    if (v56 != NULL) {
        v57 = *(uint8_t *)&local_1e8[15];
        v58 = *(uint64_u *)local_1f8;
        *(uint32_u *)&local_e8[8] = *(uint32_u *)&local_1f8[8];
        *(uint64_u *)local_e8 = v58;
        if (v57 < 0) {
            *(uint128_u *)local_d8 = *(uint128_u *)local_1e8;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_d8)), ((void *)(*(uint64_u *)local_1e8)), *(uint16_u *)&local_1e8[8]);
        }
        v59 = *(uint32_u *)&local_1e8[16];
        *(uint32_u *)&local_d8[19] = *(uint32_u *)&local_1e8[19];
        *(uint32_u *)&local_d8[16] = v59;
        *(uint128_u *)&local_d8[24] = 0;
        *(uint64_u *)&local_d8[40] = 0;
        sub_140c1cc10(v56, 0x7608a33b, ((struct s_140c1cc10_2 *)(local_e8)));
    }
    a1->f0xcbd_64 = *(uint64_u *)&local_1a8[13];
    *(uint128_t *)v53 = *(uint128_t *)local_1a8;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 3272)), ((struct s_1400028d0_0 *)(local_190)));
    a1->f0xce0_64 = *(uint64_u *)&local_190[24];
    *(uint128_u *)&local_1e8[32] = 0;
    *(uint32_u *)&local_1e8[24] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_1e8)));
    return;
}

int32_t sub_1424c5ac0(uint32_t a1, struct s_144fa06b0_0 *a2)
{
    struct s_1424c5ac0_33 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7, v9, v10;
    uint8_t v8;
    uint8_t local_321;
    uint64_t local_320;
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[32];
    uint8_t local_228[72];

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
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)(sub_141828350(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156))));
    if (v5 == 0) {
        return 0;
    }
    local_321 = 1;
    sub_144fa06a0(a2, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)&g_14ab76f5c;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[32] = 8192;
    *(uint32_u *)&local_228[60] = 2;
    local_320 = (uint64_t)&g_1466dea50;
    v7 = (uint64_t)local_309 & 0xfffffffffffffff0;
    *(uint64_u *)&local_228[64] = v6;
    if (v7 != 0) {
        *(ptr_u *)v7 = &local_321;
        *(uint64_u *)(v7 + 8) = v5;
    }
    *(ptr_u *)&local_309[65] = (void *)sub_1424c5c90;
    *(ptr_u *)&local_309[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), &local_320);
    v8 = local_321;
    local_320 = (uint64_t)&g_1466dea50;
    v9 = *(uint64_u *)&local_2a1[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_309[81];
    if (v10 != 0) {
        ((fn_t)v10)(v7);
    }
    return (v5 & 0xffffffffffffff00) | (v8 ^ 1);
}

int32_t sub_1424c5c90(struct s_1424c5c90_0 *a1, struct s_1417dc4c0_1 *a2)
{
    uint64_t rbx;
    struct s_1424c5c90_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a945300)));
    v1 = (struct s_1424c5c90_32 *)sub_1457c3de0(((struct s_1414a32c0_0 *)(a1->f0x8_64)), a2);
    v2 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        v3 = (rbx & 0xffffffffffffff00) | *(uint8_t *)v2;
    } else {
        v4 = v1->f0x20_32 == 2;
        *(uint8_t *)v2 = v4;
        v3 = (rbx & 0xffffffffffffff00) | v4;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
    return (v3 & 0xffffffffffffff00) | (~(uint8_t)v3 & 1);
}

void sub_1424c5cf0(struct s_1424c5cf0_0 *a1)
{
    uint64_t v1;

    if (a1->f0xcf4_8 == 1) {
        v1 = sub_144dc06d0(a1->f0xcf8_32, *(uint32_u *)&g_14abbef40);
        if ((uint32_t)v1 > *(uint32_u *)&g_1499f73c4) {
            a1->f0xcf4_8 = 0;
            sub_140e75c80(((struct s_14034fa30_0 *)(((char *)((void *)a1)) + 176))); return;
        }
    }
    return;
}
