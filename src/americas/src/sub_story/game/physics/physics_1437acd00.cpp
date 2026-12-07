#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/physics/physics_1403236e0.h"
#include "americas/src/sub_story/game/audio/audio_140323c20.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_1403925a0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/audio/audio_140454ee0.h"
#include "americas/src/sub_story/game/peds/peds_140485c60.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140674f20.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/frontend/frontend_1406d2aa0.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3230.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/peds/peds_1407bf2c0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/audio/audio_1408a64f0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec540.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/control/control_140a29650.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a080.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/scene/scene_140ac2030.h"
#include "americas/src/sub_story/game/task/ai_140ac2080.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ba0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/task/ai_140be9d60.h"
#include "americas/src/sub_story/game/scene/scene_140c173e0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c67960.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/audio/audio_140e07b60.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/task/ai_140eda6b0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/task/ai_140edeb40.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/task/ai_140f16640.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_14101df80.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/scene/scene_14101e660.h"
#include "americas/src/sub_story/game/renderer/renderer_14109cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd510.h"
#include "americas/src/sub_story/game/network/network_141234b60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/physics/physics_141241e20.h"
#include "americas/src/sub_story/game/vfx/vfx_1412664b0.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/audio/audio_1412c9a00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/control/control_141339580.h"
#include "americas/src/sub_story/game/control/control_1413395b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8f40.h"
#include "americas/src/sub_story/game/renderer/renderer_141407d00.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/task/ai_141549ba0.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_14159ea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/audio/audio_14161db30.h"
#include "americas/src/sub_story/game/audio/audio_14161dbe0.h"
#include "americas/src/sub_story/game/physics/physics_1416bd7e0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/task/ai_1417388f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a4d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/scene/scene_141857270.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/text/text_1418a8eb0.h"
#include "americas/src/sub_story/game/stats/stats_1418b0070.h"
#include "americas/src/sub_story/game/stats/stats_1418b0330.h"
#include "americas/src/sub_story/game/stats/stats_1418b0370.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/peds/peds_141921c50.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/streaming/streaming_14197f6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aabd0.h"
#include "americas/src/sub_story/game/task/ai_1419f1bd0.h"
#include "americas/src/sub_story/game/script/script_1419f9f80.h"
#include "americas/src/sub_story/game/camera/camera_141a41cd0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/renderer/renderer_141b3b980.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141b820e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/animation/animation_141b94330.h"
#include "americas/src/sub_story/game/control/control_141bbe7c0.h"
#include "americas/src/sub_story/game/control/control_141bbec00.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c11f20.h"
#include "americas/src/sub_story/game/peds/peds_141c41840.h"
#include "americas/src/sub_story/game/peds/peds_141c41a80.h"
#include "americas/src/sub_story/game/peds/peds_141c96c90.h"
#include "americas/src/sub_story/game/camera/camera_141c975c0.h"
#include "americas/src/sub_story/game/stats/stats_141cc44c0.h"
#include "americas/src/sub_story/game/peds/peds_141d8d1b0.h"
#include "americas/src/sub_story/game/peds/peds_141d8de70.h"
#include "americas/src/sub_story/game/audio/audio_141f874b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fb0c70.h"
#include "americas/src/sub_story/game/animation/animation_142058110.h"
#include "americas/src/sub_story/game/animation/animation_1420584b0.h"
#include "americas/src/sub_story/game/audio/audio_1420586f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420588e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142058930.h"
#include "americas/src/sub_story/game/frontend/frontend_142058a90.h"
#include "americas/src/sub_story/game/stats/stats_14205e880.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/system/system_14210b250.h"
#include "americas/src/sub_story/game/scene/scene_14244f3e0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/scene/scene_1424cd320.h"
#include "americas/src/sub_story/game/vfx/vfx_142500380.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/vfx/vfx_1425243d0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/streaming/streaming_1425571c0.h"
#include "americas/src/sub_story/game/network/network_142557530.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_1425653a0.h"
#include "americas/src/sub_story/game/task/ai_142570af0.h"
#include "americas/src/sub_story/game/weapons/weapons_1426466c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf4a0.h"
#include "americas/src/sub_story/game/text/text_1426f3550.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_142b62940.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/control/control_142e8ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_142e931c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/physics/physics_14300d720.h"
#include "americas/src/sub_story/game/physics/physics_14300d7b0.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/peds/peds_14309be70.h"
#include "americas/src/sub_story/game/camera/camera_14309be80.h"
#include "americas/src/sub_story/game/camera/camera_14309bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/audio/audio_14321e200.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed990.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_1435f3060.h"
#include "americas/src/sub_story/game/audio/audio_1436b4d20.h"
#include "americas/src/sub_story/game/peds/peds_14377cf60.h"
#include "americas/src/sub_story/game/audio/audio_1437814f0.h"
#include "americas/src/sub_story/game/animation/animation_143788540.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14379d720.h"
#include "americas/src/sub_story/game/renderer/renderer_14379daa0.h"
#include "americas/src/sub_story/game/weapons/weapons_1437a17b0.h"
#include "americas/src/sub_story/game/scene/scene_1437a3090.h"
#include "americas/src/sub_story/game/scene/scene_1437a3220.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a3260.h"
#include "americas/src/sub_story/game/peds/peds_1437a3720.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/task/ai_143be3aa0.h"
#include "americas/src/sub_story/game/peds/peds_143be6680.h"
#include "americas/src/sub_story/game/scene/scene_143c8bc50.h"
#include "americas/src/sub_story/game/physics/physics_143efa800.h"
#include "americas/src/sub_story/game/camera/camera_1440f35d0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/physics/physics_1444560b0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144695570.h"
#include "americas/src/sub_story/game/peds/peds_144695720.h"
#include "americas/src/sub_story/game/control/control_14469d090.h"
#include "americas/src/sub_story/game/control/control_14469d3e0.h"
#include "americas/src/sub_story/game/physics/physics_14469d450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e3c9c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47600.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/stats/stats_144f997f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe4780.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/audio/audio_145097710.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/peds/peds_1451a33f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_145246580.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"
#include "americas/src/sub_story/game/camera/camera_14529fa30.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_1454061c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/scene/scene_14544a3e0.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b4ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d5e50.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145541530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1456e5980.h"
#include "americas/src/sub_story/game/animation/animation_14574fcb0.h"
#include "americas/src/sub_story/game/task/ai_14576a520.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"
#include "americas/src/sub_story/game/stats/stats_1457d4460.h"
#include "americas/src/sub_story/game/audio/audio_1458f8a60.h"
#include "americas/src/sub_story/game/network/network_145912c60.h"
#include "americas/src/sub_story/game/animation/animation_14596b490.h"
#include "americas/src/sub_story/game/weapons/weapons_145a98980.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa0330.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6e460.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8fa40.h"
#include "americas/src/sub_story/game/audio/audio_145cb0300.h"
#include "americas/src/sub_story/game/audio/audio_145d66ae0.h"
#include "americas/src/sub_story/game/system/system_145d94a80.h"
#include "americas/src/sub_story/game/system/system_145d95260.h"
#include "americas/src/sub_story/game/peds/peds_145e6ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef0570.h"
#include "americas/src/sub_story/game/peds/peds_145ef4040.h"
#include "americas/src/sub_story/game/peds/peds_145ef4110.h"
#include "americas/src/sub_story/game/peds/peds_145ef4150.h"
#include "americas/src/sub_story/game/peds/peds_145ef41e0.h"

void sub_1437acd00(struct s_1437acd00_0 *a1, struct s_1437acd00_1 *a2, struct s_1437acd00_2 *a3, struct s_1437acd00_3 *a4, uint8_t a5)
{
    uint8_t v1, v3;
    struct s_1437acd00_33 *v2;
    struct s_1437acd00_35 *v4;
    uint64_t v5, v65, v66, v68, v72, v92;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v63;
    struct s_1437acd00_34 *v8;
    struct s_1437acd00_36 *v58, *v70, *v78, *v79, *v82, *v83, *v84, *v86, *v88, *v90, *v91;
    struct s_1437acd00_39 *v62;
    struct s_143efa800_0 *v64;
    uint32_t v67, v71, v74, v75, v80, v85, v89;
    struct s_143efa800_0 *v69;
    struct s_1437acd00_41 *v73;
    void *v76;
    struct s_14109cc20_0 *v77;
    struct class_1463fa7b8 *v81;
    struct s_1437acd00_42 *v87;
    struct s_140821290_0 *v93;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint8_t local_1b8[48];
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint8_t local_170[12];
    uint8_t local_164[12];
    uint128_t local_158;
    uint8_t local_148[80];
    uint8_t local_f8[48];

    v1 = a5;
    v2 = (struct s_1437acd00_33 *)sub_144da10f0(a1->f0x9c_32);
    if (((a3 == NULL) | (a4 == NULL)) != 0) {
        return;
    }
    v3 = a2->f0x80c_8 & 1;
    local_1e8 = (uint64_t)a2 + 16;
    if (v3 != 0) {
        v4 = (struct s_1437acd00_35 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x668_64)), 284);
        if (v4 == NULL) {
            return;
        }
        v5 = sub_14309bfa0(((struct class_14633aab0 *)(v4->f0x3b0_64)));
        if (v5 != 0) {
            if (v5 != ((uint64_t)(sub_14528f110(sub_140813670(((void *)(a2->f0x790_64)), a2->f0x7d8_32), 0)))) goto L_b3;
        }
        ((void (*)(FD_ANYARGS))sub_14309be80)(v4->f0xd0_32, v4->f0x3b0_64,   &v6);
        ((void (*)(FD_ANYARGS))sub_141148da0)(local_1e8,   &v7);
        if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)v6))) {
            sub_141148d40(((struct s_14008e810_0 *)(local_1e8))); return;
        }
    }
L_b3:
    sub_140f7b380(((struct s_14008e810_0 *)(local_1e8)), 1);
    v8 = (struct s_1437acd00_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x668_64)), 284);
    if (v8 != NULL) {
        if ((uint8_t)sub_14309be70(v8->f0xd0_32) == 0) {
            return;
        }
    }
    sub_143099070(&local_1dc, a3->f0x9c_32);
    sub_143099070(&local_1e0, a4->f0x9c_32);
    v9 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v10 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v9), u128(0x3f800000, 0x0));
    v18 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v19 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v20 = v_fmuladd32x4(v_fneg32x4(v19), v12, v_fmul32x4(v11, v18));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v24 = rsqrtps(v23);
        v25 = v_fmul32x4(v23, v_fmul32x4(v24, v24));
        v26 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v25, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
    } else {
        v27 = v_fmuladd32x4(u128(0x3f800000, 0x0), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v18));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v31 = rsqrtps(v30);
            v32 = v_fmul32x4(v30, v_fmul32x4(v31, v31));
            v26 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v32, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
        } else {
            v33 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v12, v_fmul32x4(v11, 0x3f800000));
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v26 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), 0x3f800000);
        }
    }
    v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7)), v18, v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v19));
    v39 = v_shuffle32x4(v17, v_shuffle32x4(v26, v38, 0, 5, 2, 3), 4, 5, 2, 3);
    v40 = v_shuffle32x4(v_shuffle32x4(v26, v38, 4, 5, 2, 3), v17, 0, 5, 2, 3);
    v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
    v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
    v43 = v_fadd32x4(v42, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
    v44 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v39, v42), v43, 0, 1, 2, 7));
    v45 = rsqrtps(v44);
    v46 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
    v47 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
    v48 = v_shuffle32x4(v_shuffle32x4(v38, v17, 4, 5, 2, 3), v26, 2, 0, 5, 4);
    v49 = (uint32_t)v26;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_fadd32x4(v48, v41);
    v52 = v_fsub32x4(v48, v41);
    v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v54 = v_shuffle32x4(v51, v52, 4, 1, 2, 3);
    v55 = v_shuffle32x4(v51, v52, 0, 5, 2, 3);
    v56 = (uint32_t)v53;
    v57 = (uint32_t)v_fcmp_olt32x4(0, v43);
    *(uint128_t *)local_1b8 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v_shuffle32x4(v52, v44, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v47) & v_fcmp_olt32x4(v50, v47), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v51, v52, 1, 0, 6, 6), v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v46), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v44, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 4), v44, 4, 1, 2, 3)))));
    *(uint128_t *)&local_1b8[32] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v10, v_shuffle32x4(v9, v10, 3, 0, 7, 4), 3, 3, 4, 6));
    *(uint128_t *)&local_1b8[16] = *(uint128_t *)(((char *)((void *)a3)) + 112);
    if (v1 == 0) {
        v58 = (struct s_1437acd00_36 *)a2->f0x4f8_64;
        if (v58 != NULL) {
            local_158 = *(uint128_t *)(((char *)((void *)v58)) + 208);
            sub_1437ad5e0(((struct s_140380920_0 *)(local_1b8)), &local_158);
        }
    }
    v59 = *(uint128_u *)local_1b8;
    v60 = *(uint128_u *)&local_1b8[16];
    v61 = *(uint128_u *)&local_1b8[32];
    *(uint128_u *)&local_f8[16] = *(uint128_u *)&local_1b8[16];
    *(uint128_u *)local_f8 = v59;
    *(uint128_u *)&local_f8[16] = v60;
    *(uint128_u *)&local_f8[32] = v61;
    sub_141c96c90(((struct s_141c96c90_0 *)(local_148)), a3, local_f8, 0);
    if ((uint8_t)sub_141921c50(((struct s_140a0ad50_0 *)(local_148))) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((void *)a1 == a3) {
        v62 = (struct s_1437acd00_39 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a3->f0x9c_32) + 1640))), 284);
        if (v62 == NULL) {
            v63 = 0;
            goto L_b50;
        }
        v64 = (struct s_143efa800_0 *)sub_14309bfa0(((struct class_14633aab0 *)(v62->f0x3b0_64)));
        if (v64 == NULL) {
            v63 = 0;
            goto L_b50;
        }
        sub_143efa800(v64, local_178);
        v65 = (uint64_t)local_178;
        v66 = (uint64_t)&g_1466dfd60;
        v67 = local_1dc;
        v68 = (uint64_t)local_164;
    } else {
        v62 = (struct s_1437acd00_39 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a4->f0x9c_32) + 1640))), 284);
        if (v62 == NULL) {
            v63 = 0;
            goto L_b50;
        }
        v69 = (struct s_143efa800_0 *)sub_14309bfa0(((struct class_14633aab0 *)(v62->f0x3b0_64)));
        if (v69 == NULL) {
            v63 = 0;
            goto L_b50;
        }
        sub_143efa800(v69, local_178);
        v65 = (uint64_t)local_178;
        v66 = (uint64_t)&g_1466dfd60;
        v67 = local_1e0;
        v68 = (uint64_t)local_170;
    }
    *(uint32_u *)(v65 - 8) = 0;
    *(uint64_u *)(v65 - 16) = v66;
    *(uint32_u *)(v65 + 4) = v67;
    *(uint64_u *)v68 = 0x800000408444;
    *(uint32_u *)(v68 + 8) = 0;
    sub_140c7d270(((struct s_14020bbd0_32 *)(&local_1d8)), ((uint64_t)(local_188)), ((struct s_14001b020_1 *)(v68)));
    sub_140c7cc80(((struct s_14008e810_0 *)(local_1e8)), a1, ((struct s_1403823f0_1 *)(local_148)), ((struct s_140c7cc90_3 *)(&local_1d8)), 1);
    a2->f0x7e8_32 = 0;
    ((void (*)(FD_ANYARGS))sub_14309be80)(v62->f0xd0_32, v62->f0x3b0_64,   &v63);
    v70 = (struct s_1437acd00_36 *)a2->f0x4f8_64;
    if (__builtin_expect(!!(v70 != NULL), 0)) {
        v70->f0x1a8_64 = (uint64_t)v62 + 864;
    } else {
        v71 = a2->f0x400_32;
        v72 = (uint64_t)v71 & 0x1ffff;
        if (v72 != 0x1ffff) {
            v73 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3))));
            if (v73 != NULL) {
                v74 = *(uint32_u *)(v73->f0x28_64 + (v72 << 2));
                if (((v74 >> 17) & 0x3ff) == v71 >> 22) {
                    v75 = v73->f0x30_32;
                    if ((v74 & v75) == v75) {
                        v76 = (void *)v73->f0x0_64;
                        if (v76 != NULL) {
                            v77 = (struct s_14109cc20_0 *)sub_1451b7e20(*(uint32_u *)(((char *)(v76)) + (uint32_t)v72 * v73->f0x8_32 + 156));
                            if (v77 != NULL) {
                                sub_14109cc20(v77, &local_1d8);
                                v78 = (struct s_1437acd00_36 *)a2->f0x4f8_64;
                                v79 = (struct s_1437acd00_36 *)local_1d8;
                                a2->f0x4f8_64 = (uint64_t)v79;
                                if (v78 != NULL) {
                                    v80 = atomic_add32((uint64_t)&v78->f0x10_32, 0xffffffff);
                                    if (v80 == 1) {
                                        VCALL(v78, 0)(v78, 1);
                                    }
                                    v79 = (struct s_1437acd00_36 *)a2->f0x4f8_64;
                                }
                                if (v79 != NULL) {
                                    v79->f0x1a8_64 = (uint64_t)v62 + 864;
                                    goto L_b50;
                                }
                            }
                        }
                    }
                }
            }
        }
        v81 = (struct class_1463fa7b8 *)sub_144f97130(480);
        if (v81 == NULL) {
            sub_140433170(&local_1d8);
            a2->f0x4f8_64 = local_1d8;
            local_1d8 = 0;
            v82 = (struct s_1437acd00_36 *)a2->f0x4f8_64;
            v82->f0x1a8_64 = (uint64_t)v62 + 864;
        } else {
            ((struct class_1463fa7b8 *)(v81))->ctor();
            sub_1400f2130(&local_1d8, v81);
            v83 = (struct s_1437acd00_36 *)a2->f0x4f8_64;
            a2->f0x4f8_64 = local_1d8;
            local_1d8 = 0;
            if (v83 == NULL) {
                v84 = (struct s_1437acd00_36 *)a2->f0x4f8_64;
                v84->f0x1a8_64 = (uint64_t)v62 + 864;
            } else {
                v85 = atomic_add32((uint64_t)&v83->f0x10_32, 0xffffffff);
                if (v85 != 1) {
                    v86 = (struct s_1437acd00_36 *)a2->f0x4f8_64;
                    v86->f0x1a8_64 = (uint64_t)v62 + 864;
                } else {
                    VCALL(v83, 0)(v83, 1);
                    v87 = (struct s_1437acd00_42 *)local_1d8;
                    if (v87 == NULL) {
                        v88 = (struct s_1437acd00_36 *)a2->f0x4f8_64;
                        v88->f0x1a8_64 = (uint64_t)v62 + 864;
                    } else {
                        v89 = atomic_add32((uint64_t)&v87->f0x10_32, 0xffffffff);
                        if (v89 != 1) {
                            v90 = (struct s_1437acd00_36 *)a2->f0x4f8_64;
                            v90->f0x1a8_64 = (uint64_t)v62 + 864;
                        } else {
                            VCALL(v87, 0)(v87, 1);
                            v91 = (struct s_1437acd00_36 *)a2->f0x4f8_64;
                            v91->f0x1a8_64 = (uint64_t)v62 + 864;
                        }
                    }
                }
            }
        }
    }
L_b50:
    v92 = ((uint64_t)(sub_140813670(((void *)(a2->f0x790_64)), a2->f0x7d8_32)));
    if (v92 != 0) {
        v93 = (struct s_140821290_0 *)local_1e8;
        *(uint8_t *)(v92 + 836) = 0;
        *(uint8_t *)(v92 + 624) = 1;
        sub_140c7d320(v93, v63);
        sub_140821290(v93);
    }
    return;
}

void sub_1437ad5e0(struct s_1437ad5e0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78;
    float v44, v45, v46, v47, v48, v49, v50, v51;
    void *v77;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a1;
    v2 = a1->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v10 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v12 = v_shuffle32x4(v11, v_shuffle32x4(v10, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_shuffle32x4(v9, v_shuffle32x4(v11, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v14 = v_shuffle32x4(v10, v_shuffle32x4(v9, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_144f7ac60(local_f8);
    v15 = *(uint32_u *)local_f8;
    v16 = *(uint32_u *)&local_f8[4];
    v17 = *(uint32_u *)&local_f8[8];
    v18 = v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    sub_144f7ac60(&local_c8);
    v19 = local_c8;
    v20 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v22, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v23, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v24 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        v28 = v_fmul32x4(v22, v22);
        v29 = v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v28, v28), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v30 = v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v31 = (uint32_t)v30;
        v32 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v24), v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v19);
        v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7)), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v23)), 0, 32) & v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v29, v27)));
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
        v40 = v_shuffle32x4(v39, v39, 1, 1, 3, 3);
        v41 = v_shuffle64x2(v39, v39, 1, 2);
        v42 = cosf(v38);
        v43 = sinf(v38);
        v44 = 1.0f - as_f32((uint32_t)v42);
        v45 = as_f32((uint32_t)v39) * v44;
        v46 = as_f32((uint32_t)v41) * as_f32((uint32_t)v43);
        v47 = as_f32((uint32_t)v40) * v45;
        v48 = as_f32((uint32_t)v41) * v45;
        v49 = as_f32((uint32_t)v41) * (as_f32((uint32_t)v40) * v44);
        v50 = as_f32((uint32_t)v40) * as_f32((uint32_t)v43);
        v51 = as_f32((uint32_t)v39) * as_f32((uint32_t)v43);
        v52 = (uint32_t)v10;
        v53 = (uint32_t)v11;
        v54 = v_shuffle32x4(v_shuffle32x4(insert128(v39, as_u32(f32_fma(v44, as_f32((uint32_t)v39) * as_f32((uint32_t)v39), as_f32((uint32_t)v42))), 0, 32), insert128(v40, as_u32(v47 + v46), 0, 32), 0, 4, 2, 3), insert128(v41, as_u32(v48 - v50), 0, 32), 0, 1, 4, 3);
        v55 = (uint32_t)v9;
        v56 = v_shuffle32x4(v_shuffle32x4(insert128(v40, as_u32(v47 - v46), 0, 32), insert128(v40, as_u32(f32_fma(v44, as_f32((uint32_t)v40) * as_f32((uint32_t)v40), as_f32((uint32_t)v42))), 0, 32), 0, 4, 2, 3), insert128(v41, as_u32(v49 + v51), 0, 32), 0, 1, 4, 3);
        v57 = v_shuffle32x4(v_shuffle32x4(insert128(v41, as_u32(v48 + v50), 0, 32), insert128(v41, as_u32(v49 - v51), 0, 32), 0, 4, 2, 3), insert128(v41, as_u32(f32_fma(v44, as_f32((uint32_t)v41) * as_f32((uint32_t)v41), as_f32((uint32_t)v42))), 0, 32), 0, 1, 4, 3);
        v13 = v_fmuladd32x4(v57, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v54, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
        v14 = v_fmuladd32x4(v57, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v54, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
        v12 = v_fmuladd32x4(v57, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v54)));
    }
    v58 = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v59 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 0, 5, 2, 3);
    v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 4);
    v61 = v_fadd32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 6), v_shuffle32x4(v58, v58, 1, 2, 4, 5));
    v62 = v_fadd32x4(v61, v_shuffle32x4(v58, v58, 0, 1, 6, 4));
    v63 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v58, v61), v62, 0, 1, 2, 7));
    v64 = (uint32_t)v_fcmp_olt32x4(0, v62);
    v65 = rsqrtps(v63);
    v66 = v_shuffle32x4(v_shuffle32x4(v14, v12, 4, 5, 2, 3), v13, 2, 0, 5, 4);
    v67 = v_fadd32x4(v66, v60);
    v68 = v_fsub32x4(v66, v60);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
    v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
    v72 = (uint32_t)v69;
    v73 = (uint32_t)v13;
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
    v76 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v63, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v74, v76) & v_fcmp_olt32x4(v75, v76), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v63, 0, 1, 6, 3), v_shuffle32x4(v69, v69, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v74, v75), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v63, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v63, 4, 1, 2, 3)))));
    v77 = ((char *)((void *)a1)) + 16;
    local_e8 = *(uint128_t *)a2;
    v78 = *(uint128_t *)v77;
    local_d8 = v78;
    sub_1437adb60(local_f8, &local_d8, &local_e8);
    *(uint128_t *)v77 = *(uint128_t *)local_f8;
    return;
}

void sub_1437adb60(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fsub32x4(v1, *(uint128_u *)a3), v1, 0, 1, 2, 7);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), 0, 1, 2, 7);
    return;
}

int32_t sub_1437adbd0(uint32_t a1)
{
    struct s_1437adbd0_33 *v1;
    int32_t v2;
    struct s_1437adbd0_34 *v3;
    struct s_1437adbd0_32 *v4;
    uint32_t v5;
    struct s_144f3ea40_0 *v6;
    struct s_144695570_0 *v7;
    struct s_144695720_0 *v8;

    if ((uint8_t)sub_144f47530(a1) == 0) {
        v1 = (struct s_1437adbd0_33 *)sub_144eda700(a1);
        if (v1 != NULL) {
            v2 = v1->f0xfaa0_32;
            if ((uint8_t)sub_1409c7c50(v1, (uint32_t)v2) != 0) {
                v3 = ((struct s_1400702e0_0 *)(*(ptr_u *)(((char *)((void *)v1)) + (int64_t)v2 * 1744 + 0xfed8)));
                if (v3 != NULL) {
                    if ((v3->f0xc8_8 & 8) != 0) {
                        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    } else {
        v4 = (struct s_1437adbd0_32 *)sub_144da10f0(a1);
        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v4 != NULL);
        if (v4 == NULL) {
            return v5;
        }
        v6 = (struct s_144f3ea40_0 *)v4->f0x650_64;
        v7 = (struct s_144695570_0 *)sub_1407f0910(v6);
        if (v7 != NULL) {
            if ((uint8_t)sub_144695570(v7) != 0) {
                return v5;
            }
        }
        v8 = (struct s_144695720_0 *)sub_14061ae20(v6);
        if (v8 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144695720(v8) != 0), 0)) {
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_1437adc80(uint32_t a1)
{
    struct s_1437adc80_32 *v1;
    struct s_1437adc80_33 *v2;
    struct s_1437adc80_34 *v3;

    v1 = (struct s_1437adc80_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1437adc80_33 *)sub_1407f0910(((struct class_146628a10 *)(v1->f0x650_64)));
        if (v2 != NULL) {
            v3 = (struct s_1437adc80_34 *)v2->f0x160_64;
            if (v3 != NULL) {
                return (v3->f0x7c_8 & 2) >> 1;
            }
        }
    }
    return 0;
}

int32_t sub_1437adcc0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return sub_14378ad60(a1, a2, f32_to_i32_trunc((float)(int32_t)(uint32_t)a2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff)));
}

uint64_t sub_1437add10(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1 >> 8) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a2 >> 3));
}

int8_t sub_1437add20(void *a1)
{
    return (v_sext32to64x2((uint64_t)v_eq32x4(*(uint128_u *)a1 & u128(0x4002000000, 0x4002000000), u128(0x4002000000, 0x4002000000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
}

void sub_1437add40(struct s_1437add40_0 *a1, struct s_1437add40_1 *a2)
{
    struct s_143c8bc50_0 *v1;
    uint32_t v2, v8, v9;
    struct s_144f3ea40_0 *v3;
    struct s_1437add40_33 *v4;
    struct s_1437add40_34 *v5;
    uint64_t v6;
    struct s_1437add40_35 *v7;
    void *v10;
    struct s_1437add40_36 *v11;

    v1 = (struct s_143c8bc50_0 *)sub_144eda700(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x90_32;
    if (v2 != 0) {
        sub_143c8bc50(v1, v2);
    }
    if ((a1->f0xc8_8 & 0x20) == 0) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(a2->f0x9c_32) + 1616)));
    v4 = (struct s_1437add40_33 *)sub_14061ae20(v3);
    if (v4 == NULL) {
        v5 = (struct s_1437add40_34 *)sub_1407f0910(v3);
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x838_32;
    } else {
        v6 = v4->f0x948_32;
    }
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = (uint32_t)v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) == ((uint32_t)v6 & 0xfffe0000)) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            v11 = (struct s_1437add40_36 *)sub_144eda700(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
            if (v11 != NULL) {
                sub_143c8bc50(v1, v11->f0x10888_32); return;
            }
        }
    }
    return;
}

uint64_t sub_1437ade40(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_14161dbe0_1 *v1;
    uint64_t v2, v3;
    struct s_14161dbe0_0 *v4;

    v1 = (struct s_14161dbe0_1 *)sub_144f12500(a3);
    if (v1 == NULL) {
        return (uint64_t)&g_1465061d8;
    }
    if (a2 == 0) {
        return (uint64_t)&g_1465061d8;
    }
    v2 = (uint32_t)a2 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_14161db30_32 *)(*(ptr_u *)(((char *)(a1)) + v3)));
        if (v4 == NULL) goto continue_b5;
        if ((uint8_t)sub_14161dbe0(v4, v1, 0) != 0) {
            return ((uint64_t)(sub_1437adec0(v4, v1)));
        }
    continue_b5:
        v3 = v3 + 8;
    } while (v2 != v3);
    return (uint64_t)&g_1465061d8;
}

void *sub_1437adec0(struct s_1437adec0_0 *a1, struct s_14161dbe0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1437adec0_0 *v5;

    for (;;) {
    continue_b1:
        v1 = a1->f0x30_16;
        if (v1 == 0) {
            return ((char *)((void *)a1)) + 4;
        }
        v3 = (uint32_t)v1 << 3;
        v2 = (void *)a1->f0x28_64;
        v4 = 0;
        do {
            v5 = ((struct s_14161db30_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                if ((uint8_t)sub_14161dbe0(v5, a2, 0) != 0) {
                    a1 = v5;
                    goto continue_b1;
                }
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        return ((char *)((void *)a1)) + 4;
    }
}

int8_t sub_1437adf30(struct s_1437adf30_0 *a1, struct s_14161dbe0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1437adf30_0 *v5;

    for (;;) {
    continue_b1:
        v1 = a1->f0x30_16;
        if (v1 == 0) {
            return a1->f0x2_8 & 1;
        }
        v3 = (uint32_t)v1 << 3;
        v2 = (void *)a1->f0x28_64;
        v4 = 0;
        do {
            v5 = ((struct s_14161db30_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                if ((uint8_t)sub_14161dbe0(v5, a2, 0) != 0) {
                    a1 = v5;
                    goto continue_b1;
                }
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        return a1->f0x2_8 & 1;
    }
}

void sub_1437adfa0(void *a1, struct s_1437adfa0_1 *a2, struct s_1437adfa0_2 *a3)
{
    struct s_1437adfa0_32 *v1;
    struct s_145302dc0_1 *v2;
    v256_t v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_330[376];
    uint8_t local_1b8[376];
    uint8_t local_40[16];

    sub_140c67960(((struct s_140c679a0_0 *)(local_330)));
    if (a2->f0xf0_64 == 0) {
        a2->f0xf0_64 = (uint64_t)local_330;
        v1 = (struct s_1437adfa0_32 *)a2->f0x0_64;
        v2 = (struct s_145302dc0_1 *)sub_144de7c70(v1->f0x6e0_32);
        sub_140c67ab0(((struct s_140c67ab0_0 *)(local_330)), ((struct s_1400016d0_33 *)(v1->f0x890_64)), v2);
    }
    VCALL(a1, 13)(a1, a2);
    if (a2->f0x21_8 != 0) {
        sub_141899ff0(((struct s_1406d2d80_0 *)(a2)), a3);
    }
    if ((a2->f0x180_8 & 2) != 0) {
        v3 = *(v256_u *)(((char *)((void *)a2)) + 304);
        *(v256_u *)(((char *)((void *)a3)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 320);
        *(v256_u *)(((char *)((void *)a3)) + 16) = v3;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 64)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 352)));
        v4 = a2->f0x17b_32;
        a3->f0x58_32 = a2->f0x178_32;
        a3->f0x5b_32 = v4;
    }
    a2->f0xf0_64 = 0;
    sub_140f16640(((struct s_1400598b0_0 *)(local_40)));
    v5 = *(uint64_u *)&local_40[8];
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&local_40[8] = 0;
    sub_1454d5e50(((struct s_1454d5e50_0 *)(local_1b8)));
    sub_1454d5e50(((struct s_1454d5e50_0 *)(local_330)));
    return;
}

uint128_t sub_1437ae0c0(struct s_1437ae0c0_0 *a1)
{
    if (a1 == NULL) {
        return 0x7f7fffff;
    }
    return sub_1437ae0e0(((void *)(a1->f0x30_64)), a1->f0x38_16);
}

uint128_t sub_1437ae0e0(void *a1, uint16_t a2)
{
    uint128_t v1, v6;
    uint64_t v2, v3;
    struct s_1437ae0e0_32 *v4;
    uint8_t v5;
    uint128_t local_58;

    if (a2 == 0) {
        v1 = 0;
        return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) == 0.0f), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v1);
    }
    v2 = (uint32_t)a2 << 3;
    v3 = 0;
    v1 = 0;
    do {
        v4 = ((struct s_1437ae0e0_32 *)(*(ptr_u *)(((char *)(a1)) + v3)));
        if ((v4->f0x90_8 & 8) == 0) {
            v5 = v4->f0x70_32;
            local_58 = *(uint128_t *)(((char *)((void *)v4)) + 48);
            v6 = sub_1437ae170(&local_58, v5);
            v1 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v1))), 0, 32);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) == 0.0f), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v1);
}

uint128_t sub_1437ae170(void *a1, uint8_t a2)
{
    uint128_t v1, v2;
    float v3, v4;

    if ((a2 & 4) != 0) {
        v1 = *(uint128_t *)a1;
        v2 = v_fmul32x4(v1, v1);
        v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
        v4 = as_f32(rsqrtss(as_u32(v3)));
        return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32);
    }
    return 0x7f7fffff;
}

struct class_146506700 *class_146506700::ctor_2(void *a2)
{
    this->vt = ((struct class_146506700_vtbl *)((void *)&g_146506700));
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)a2;
    this->f0x18_64 = 0x1ffff00000000;
    this->f0x20_8 = 1;
    return this;
}

struct class_146506700 *class_146506700::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int32_t class_146506700::vf2(struct s_1437ae4f0_1 *a2, struct s_140036d30_32 *a3)
{
    uint32_t v1, v2, v4, v5;
    struct s_1437ae230_32 *v3;
    uint32_t local_1c;

    if (this->f0x20_8 == 1) {
        sub_1409edee0(this->f0x1c_32);
    }
    if (a3->f0x3c_32 == 0) {
        return 0;
    }
    v1 = this->f0x18_32;
    sub_1437ae4f0(&local_1c, a2, a3, ((char *)((void *)this)) + 8, v1 == 2, v1 == 1);
    v2 = local_1c;
    this->f0x1c_32 = v2;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_148fe3198));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((v2 ^ v4) > 0x1ffff || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
            return 0;
        }
        return (uint32_t)(v3->f0x0_64 != 0);
    }
    return 0;
}

uint64_t class_146506700::vf3(void *a2, uint32_t a3)
{
    uint8_t local_40[64];

    *(v256_u *)&local_40[28] = v256(0, 0, 0, 0);
    *(v256_u *)&local_40[4] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_40[60] = 1;
    *(uint32_u *)local_40 = a3;
    return this->vt->vf2(this, a2, local_40);
}

int32_t class_146506700::vf4(uint64_t a2, struct class_1466e4b68 *a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_1452e2b10_0 *v3;
    uint8_t local_178[280];

    sub_141a71a10(((struct s_141a71a10_0 *)(local_178)), ((void *)(a2)), ((struct s_1400028d0_0 *)(a3)));
    v1 = this->vt->vf3(this, local_178, a4);
    *(ptr_u *)&local_178[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_178[268] = 0;
    v2 = *(uint64_u *)&local_178[272];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_178[264] = 0;
    *(uint64_u *)&local_178[272] = 0;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[256]));
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_178[248]);
    }
    return v1;
}

int32_t class_146506700::vf5(uint64_t a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_1452e2b10_0 *v3;
    uint8_t local_158[269];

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
    v1 = this->vt->vf4(this, a2, local_158, a4);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_158[252] = 0;
    v2 = *(uint64_u *)&local_158[256];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_158[248] = 0;
    *(uint64_u *)&local_158[256] = 0;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_158[232]);
    }
    return v1;
}

void sub_1437ae4f0(void *a1, struct s_1437ae4f0_1 *a2, struct s_1437ae660_2 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1437ae4f0_33 *v2;
    uint32_t v3, v9, v14;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12;
    struct s_1437ae4f0_34 *v13;
    uint8_t local_ce8[3240];

    if (__builtin_expect(!!(a5 == 0), 1)) {
        v1 = a6;
        if ((((uint8_t)sub_144e238f0(*(uint32_u *)(a2->f0x0_64 + 156)) ^ 1) | v1) != 0) {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe3198));
            if (v2->f0xc_32 == v2->f0x10_32) {
                v3 = 0x1ffff;
                *(uint32_u *)a1 = v3;
                return;
            }
            v4 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v10 = v2->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
                    v11 = (void *)v2->f0x0_64;
                    if (v11 == NULL) break;
                    v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v12);
                    }
                    sub_1437ae660(((struct s_1437ae660_0 *)(v12)), a2, a3, a4);
                    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_148fe3198));
                    v14 = (uint32_t)(((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                    v3 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                    *(uint32_u *)a1 = v3;
                    return;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
    }
    sub_1437ae660(((struct s_1437ae660_0 *)(local_ce8)), a2, a3, a4);
    sub_1437aeaa0(((struct s_142058110_1 *)(local_ce8)));
    sub_14101e020(((struct s_14101e020_0 *)(local_ce8)));
    sub_1456e5980(((struct s_1456e5980_0 *)(local_ce8)));
    v3 = 0x1ffff;
    *(uint32_u *)a1 = v3;
    return;
}

struct s_1437ae660_0 *sub_1437ae660(struct s_1437ae660_0 *a1, struct s_1437ae660_1 *a2, struct s_1437ae660_2 *a3, void *a4)
{
    uint32_t v1, v3;
    struct s_1450caf90_0 *v2;
    void *v4, *v8, *v11, *v12, *v13;
    uint64_t v5, v6, v7, v9, v10, v15, v16;
    int32_t v14;
    uint32_t local_5c;

    a1->f0x0_64 = a2->f0x0_64;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&a1->f0x10_64))->ctor();
    a1->f0x10_64 = (uint64_t)&g_1466e4b68;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_32 = a2->f0x74_32;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0xffffff;
    *(uint128_u *)&a1->f0x88_64 = *(uint128_u *)(((char *)((void *)a2)) + 136);
    v1 = a2->f0xa8_32;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = 0;
    a1->f0xa8_32 = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0xc0_8 = a2->f0xc0_8;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = 0;
    a1->f0xd8_8 = a2->f0xd8_8;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    a1->f0xf0_32 = a2->f0xf0_32;
    v2 = (struct s_1450caf90_0 *)a2->f0x100_64;
    a1->f0x100_64 = (uint64_t)v2;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        a1->f0xf8_16 = (uint16_t)sub_1450caf90(v2, ((char *)((void *)a1)) + 256);
    }
    *(uint128_u *)&a1->f0x108_32 = 0;
    v3 = a2->f0x10c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a2->f0x110_64;
        a1->f0x110_64 = 0;
        a1->f0x108_32 = 0;
        v5 = (uint64_t)v3 << 2;
        v6 = sub_144d9c140(4, v5);
        a1->f0x110_64 = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        a1->f0x108_32 = v3;
        v7 = 0;
        do {
            v8 = (void *)(v6 + v7);
            if (v8 != NULL) {
                *(uint32_u *)v8 = *(uint32_u *)(((char *)(v4)) + v7);
            }
            v7 = v7 + 4;
        } while (v5 != v7);
        a1->f0x10c_32 = v3;
    }
    a1->f0x120_8 = a2->f0x120_8;
    a1->f0x118_64 = a2->f0x118_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v10 = *(uint64_u *)v9;
    if (v10 == 0) {
        a1->f0x130_32 = 0;
    }
    a1->f0x130_32 = a2->f0x130_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        a1->f0x134_32 = 0;
    }
    a1->f0x134_32 = a2->f0x134_32;
    a1->f0x138_8 = a2->f0x138_8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    if (v10 == 0) {
        a1->f0x13c_32 = 0;
    }
    a1->f0x13c_32 = a2->f0x13c_32;
    a1->f0x140_32 = a2->f0x140_32;
    a1->f0x144_64 = a2->f0x144_64;
    a1->f0x14c_8 = a2->f0x14c_8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v10 = *(uint64_u *)v9;
    }
    v11 = ((char *)((void *)a1)) + 336;
    if (v10 == 0) {
        local_5c = 0;
    }
    sub_1406d2e80(((struct s_1406d2e80_0 *)(v11)), 0, 0, &local_5c);
    sub_1406d5590(((struct s_1406d5590_0 *)(((char *)((void *)a1)) + 2624)));
    v12 = ((char *)((void *)a1)) + 3008;
    *(uint128_t *)v12 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3024) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3032) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 3040) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3056) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 3064) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 3072) = 0;
    a1->f0xc10_32 = 0x1ffff;
    a1->f0xc14_64 = 0;
    a1->f0xc1c_16 = 255;
    a1->f0xc1e_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3104) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3112) = 0x1ffff;
    a1->f0xc30_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 3128) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3136) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v12)));
    *(v256_u *)(((char *)((void *)a1)) + 3180) = v256(0, 0, 0, 0);
    v13 = ((char *)((void *)a1)) + 3152;
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    v14 = a3->f0x3c_32;
    a1->f0xc8c_32 = v14;
    if (v14 != 0) {
        v15 = (int64_t)v14 << 2;
        v16 = 0;
        do {
            *(uint32_u *)(((char *)(v13)) + v16) = *(uint32_u *)(((char *)((void *)a3)) + v16);
            v16 = v16 + 4;
        } while (v15 != v16);
    }
    *(uint128_u *)(((char *)((void *)a1)) + 3216) = *(uint128_u *)a4;
    return a1;
}

void sub_1437aeaa0(struct s_1437aeaa0_0 *a1)
{
    void *v1, *v3, *v11, *v12, *v21, *v32;
    uint32_t v2, v5, v6, v9, v10, v22, v24, v33;
    uint64_t v4, v7, v15, v16, v18, v20, v23, v27, v29, v31, v34;
    struct s_1437aeaa0_39 *v8;
    struct s_1437aeaa0_35 *v13;
    int32_t v14, v19;
    struct s_1437a17b0_0 *v17;
    struct s_1437aeaa0_37 *v25;
    uint16_t v26;
    struct s_1437aeaa0_38 *v28, *v30;
    uint8_t local_af8[44];
    uint32_t local_acc;
    uint8_t local_ac8[64];
    uint8_t local_938[16];
    uint8_t local_928[2280];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((char *)((void *)a1)) + 336;
    local_acc = ((a1->f0xa04_32 >> 18) & 1) + ((uint64_t)((a1->f0x130_32 >> 17) & 1) << 3);
    sub_142058110(((struct s_1406d2e80_0 *)(local_938)), a1, &local_acc);
    sub_1420584b0(((struct s_1406d3150_0 *)(v1)), ((struct s_1420584b0_1 *)(local_938)));
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_938)));
    v2 = a1->f0xa04_32;
    if ((v2 >> 16) & 1) {
        v3 = ((char *)((void *)a1)) + 2288;
        v4 = sub_144de7c70(a1->f0x830_32);
        sub_143785f60(((struct s_140450170_0 *)(v3)), a1->f0x9e0_64, v4, 0);
        sub_140450240(((struct s_140450170_0 *)(v3)), 8, 0);
        v5 = a1->f0xa04_32;
    } else {
        v5 = v2;
    }
    if (__builtin_expect(!!((v5 >> 18) & 1), 0)) {
        v6 = a1->f0x70_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
                            if (*(uint8_t *)(((char *)(v12)) + 48) == 2) {
                                sub_140edeae0(((struct class_146334668 *)(local_938)), ((struct s_1400016d0_33 *)(v12)));
                                sub_140252ef0(((struct class_146334668 *)(local_938)), ((uint64_t)(local_ac8)), 0x3734a143);
                                sub_141bbec00(((struct s_1406d3150_0 *)(v1)), ((void *)(*(uint64_u *)&local_ac8[8] == 0 ? (uint64_t)&g_146509508 : (*(uint64_u *)&local_ac8[16] == 0 ? (uint64_t)&g_146509508 : (uint64_t)&g_14650950c))));
                                v5 = a1->f0xa04_32;
                            }
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)&local_938[8] = local_928;
    *(uint64_u *)local_938 = 256;
    v13 = (struct s_1437aeaa0_35 *)sub_144eda700(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v13 != NULL) {
        if ((v5 & 0x400) != 0) {
            *(v256_u *)&local_ac8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_ac8 = v256(0, 0, 0, 0);
            sub_1437a3220(v13->f0xf874_32, ((void *)(v13->f0xf878_64)), ((struct s_140036d30_32 *)(local_ac8)));
            v14 = *(uint32_u *)&local_ac8[60];
            if (v14 != 0) {
                v15 = (int64_t)v14 << 2;
                v16 = 0;
                v17 = ((struct s_1437a17b0_0 *)(*(ptr_u *)&g_14abb6490));
                do {
                    v18 = ((uint64_t)(sub_1437a17b0(v17, *(uint32_u *)(local_af8 + v16 + 48))));
                    if (v18 != 0) {
                        sub_140a2a080(((struct s_140003fc0_0 *)(local_938)), v18);
                        v17 = ((struct s_1437a17b0_0 *)(*(ptr_u *)&g_14abb6490));
                    }
                    v16 = v16 + 4;
                } while (v15 != v16);
            }
        }
    }
    v19 = a1->f0xc8c_32;
    if (v19 != 0) {
        v20 = (uint64_t)a1 + ((int64_t)v19 << 2) + 3152;
        v21 = ((char *)((void *)a1)) + 3152;
        do {
            v22 = *(uint32_u *)v21;
            v23 = ((uint64_t)(sub_1437a17b0(((struct s_1437a17b0_0 *)(*(uint64_u *)&g_14abb6490)), v22)));
            if (v23 == 0) {
                if (a1->f0x14c_8 == 1) {
                    v24 = *(uint32_u *)(((char *)(sub_144eda700(*(uint32_u *)(a1->f0x0_64 + 156)))) + 0x10890);
                    v25 = (struct s_1437aeaa0_37 *)sub_140ac2080(v24);
                    if (v25 != NULL) goto L_b19;
                }
                v25 = (struct s_1437aeaa0_37 *)sub_140ac2030(((struct s_1406d3150_0 *)(v1)));
                if (v25 == NULL) goto continue_b27;
            L_b19:
                v26 = v25->f0x10_16;
                if (v26 == 0) {
                    v27 = 0;
                } else {
                    v28 = (struct s_1437aeaa0_38 *)v25->f0x8_64;
                    v29 = v26;
                    v30 = v28;
                    do {
                        v31 = v29 >> 1;
                        v32 = ((char *)((void *)v30)) + (v31 << 3);
                        v33 = *(uint32_u *)v32;
                        v29 = v33 >= v22 ? v31 : ~v31 + v29;
                        v30 = (struct s_1437aeaa0_38 *)(v33 < v22 ? (uint64_t)v32 + 8 : (uint64_t)v30);
                    } while ((int64_t)v29 > 0);
                    if ((uint64_t)v30 == (uint64_t)v28 + ((uint64_t)v26 << 3) || v30->f0x0_32 != v22) {
                        v27 = 0;
                    } else {
                        v27 = v30->f0x4_32;
                    }
                }
                v23 = ((uint64_t)(sub_1437a17b0(((struct s_1437a17b0_0 *)(*(uint64_u *)&g_14abb6490)), v27)));
                if (v23 == 0) goto continue_b27;
            }
            sub_140a2a080(((struct s_140003fc0_0 *)(local_938)), v23);
        continue_b27:
            v21 = ((char *)(v21)) + 4;
        } while ((uint64_t)v21 != v20);
    }
    sub_1406d5560(local_ac8, v1);
    sub_1437a3260(((struct s_1400095e0_32 *)(local_938)), ((struct s_1406d2d80_0 *)(local_ac8)), ((struct s_1437a3260_2 *)(((char *)((void *)a1)) + 3008)));
    sub_141234b60(((struct s_141234b60_0 *)(((char *)((void *)a1)) + 2624)), ((struct s_141234b60_1 *)(&local_ac8[16])));
    *(uint32_u *)&local_938[4] = 0;
    v34 = *(uint64_u *)&local_938[8];
    if (__builtin_expect(!!((uint64_t)local_928 != v34 && v34 != 0), 0)) {
        sub_144d9c130(v34);
    }
    return;
}

void sub_1437aee60(struct s_1437aee60_0 *a1, struct s_1437aee60_1 *a2, void *a3)
{
    struct s_1437aee60_32 *v1;
    struct s_1437aee60_33 *v2;
    struct s_1437aee60_34 *v3;
    uint64_t v4;
    uint128_t v5;
    uint8_t local_238[24];
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[32];
    uint8_t local_1d8[400];

    sub_1406d3230(a1);
    v1 = (struct s_1437aee60_32 *)sub_144de7c70(a2->f0x6e0_32);
    if (v1 == NULL || v1->f0x30_8 != 2 || *(uint32_u *)a3 == 0) {
        return;
    }
    a1->f0x0_64 = (uint64_t)v1;
    v2 = (struct s_1437aee60_33 *)a2->f0x890_64;
    v3 = (struct s_1437aee60_34 *)sub_144e63d10(v2->f0x9c_32);
    if (v3 == NULL || (v3->f0xb79_8 & 8) == 0) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_1450021b0(v3->f0x688_64)));
    }
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_140edeae0(((struct class_146334668 *)(local_1f8)), v1);
    local_208 = v5;
    sub_1406d6410(a1, a2, &local_208, ((struct class_146334668 *)(local_1f8)), v4 == (uint64_t)v1);
    sub_1406d5560(local_1d8, a2);
    sub_140252ef0(((struct class_146334668 *)(local_1f8)), ((uint64_t)(local_238)), *(uint32_u *)a3);
    if (*(uint64_u *)&local_238[8] != 0 && *(uint64_u *)&local_238[16] != 0) {
        local_218 = v5;
        sub_1406d5de0(a1, ((struct s_1404184a0_37 *)(local_238)), 3.4028235e38f, &local_218, ((uint64_t)(local_1d8)), 0);
    }
    return;
}

uint64_t sub_1437aefa0(struct s_1437aefa0_0 *a1, struct s_1437aefa0_1 *a2)
{
    float v1, v2, v4, v8;
    uint8_t v3, v5, v7, v9;
    int32_t v6;

    v1 = a1->f0x4_f32;
    v2 = a2->f0x4_f32;
    if (__builtin_expect(!!(v2 > v1), 0)) {
        v3 = a2->f0x20_8;
        if (v3 != 0) {
            v4 = 0.5f;
        } else {
            v4 = 0.2f;
        }
        if (!(v4 > v2 - v1)) {
            return 0xffffffff;
        }
        v5 = a1->f0x20_8;
        if (v5 != v3) {
            v6 = -(uint32_t)v5;
        } else {
            v6 = (uint32_t)!(a2->f0x8_f32 >= a1->f0x8_f32) - 1;
        }
    } else {
        v7 = a1->f0x20_8;
        if (v7 != 0) {
            v8 = 0.5f;
        } else {
            v8 = 0.2f;
        }
        if (__builtin_expect(!!(!(v8 > v1 - v2)), 1)) {
            return 1;
        }
        v9 = a2->f0x20_8;
        if (__builtin_expect(!!(v7 != v9), 0)) {
            v6 = (uint32_t)v9 - 1;
        } else {
            v6 = -(int32_t)!(a1->f0x8_f32 >= a2->f0x8_f32);
        }
    }
    return v6 | 1;
}

int32_t sub_1437af050(struct s_1437af050_0 *a1, struct s_1437af050_1 *a2, struct s_1437ae230_2 *a3)
{
    uint64_t v1, v5;
    uint32_t v2, v4, v6;
    struct s_1437af050_32 *v3;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x2c_32 = v2;
    a1->f0x28_32 = 0;
    v5 = ((struct class_146506700 *)((struct class_146506700 *)a1))->vf2(a2, a3);
    if (!(a1->f0x28_32 == 2)) {
        a1->f0x28_32 = (uint8_t)v5;
        v6 = v5;
    } else {
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    return v6;
}

int32_t sub_1437af0c0(struct s_1437af0c0_0 *a1, void *a2, struct class_1466e4b68 *a3)
{
    uint64_t r9;
    void *v1;
    struct s_1437af0c0_32 *v2;
    uint32_t v3, v5;
    uint64_t v4;

    if (a2 == NULL) {
        a1->f0x28_64 = 0x1ffff00000000;
        a2 = NULL;
        v1 = ((char *)((void *)a1)) + 40;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x2c_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        a1->f0x28_32 = 0;
        v1 = ((char *)((void *)a1)) + 40;
    }
    v4 = ((struct class_146506700 *)((struct class_146506700 *)a1))->vf4(((uint64_t)(a2)), a3, r9);
    if (*(uint32_u *)v1 == 2) {
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        *(uint32_u *)v1 = (uint8_t)v4;
        v5 = v4;
    }
    return v5;
}

int32_t sub_1437af140(struct s_1437af140_0 *a1, uint64_t a2, struct s_140a51600_1 *a3)
{
    uint64_t r9;
    void *v1;
    struct s_1437af140_32 *v2;
    uint32_t v3, v5;
    uint64_t v4;

    if (a2 == 0) {
        a1->f0x28_64 = 0x1ffff00000000;
        a2 = 0;
        v1 = ((char *)((void *)a1)) + 40;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x2c_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        a1->f0x28_32 = 0;
        v1 = ((char *)((void *)a1)) + 40;
    }
    v4 = ((struct class_146506700 *)((struct class_146506700 *)a1))->vf5(a2, a3, r9);
    if (*(uint32_u *)v1 == 2) {
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        *(uint32_u *)v1 = (uint8_t)v4;
        v5 = v4;
    }
    return v5;
}

int32_t class_146661800::vf8(uint64_t a2, struct s_140a516f0_1 *a3)
{
    void *v1;
    v256_t v2, v5;
    uint32_t v3, v4;

    v1 = ((char *)((void *)this)) + 48;
    if (v1 != a3) {
        sub_140a410b0(v1, ((struct s_1400016d0_33 *)(a3->f0x0_64)));
        sub_140872980(((char *)((void *)this)) + 56, ((struct s_1400016d0_33 *)(a3->f0x8_64)));
    }
    v2 = *(v256_u *)(((char *)((void *)a3)) + 16);
    *(v256_u *)(((char *)((void *)this)) + 80) = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 64) = v2;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 112)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 64)));
    v3 = a3->f0x58_32;
    v4 = a3->f0x5b_32;
    this->f0x88_32 = v3;
    this->f0x8b_32 = v4;
    v5 = *(v256_u *)(((char *)((void *)a3)) + 107);
    *(v256_u *)(((char *)((void *)this)) + 144) = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)(((char *)((void *)this)) + 155) = v5;
    return v3;
}

void sub_1437af250(struct s_1437af250_0 *a1, struct s_1437af250_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x0_32 & *(uint32_u *)&g_1492dd1a0;
    a2->f0x0_32 = v1;
    a2->f0x4_32 = a2->f0x4_32 & *(uint32_u *)&g_1492dd1a4;
    a1->f0x0_32 = a1->f0x0_32 | v1;
    a1->f0x4_32 = a1->f0x4_32 | a2->f0x4_32;
    return;
}

int8_t sub_1437af270(uint32_t a1, struct s_1437af270_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return a2->f0x10_32 == a1;
}

void sub_1437af280(struct s_1437af280_0 *a1, struct s_1437af280_1 *a2)
{
    if (a2 != NULL) {
        a1->f0x8_32 = a2->f0x10_32;
    }
    return;
}

int8_t sub_1437af290(struct s_1437af290_0 *a1)
{
    uint64_t v1;

    a1->f0xc_32 = a1->f0xc_32 + 1;
    a1->f0x8_32 = 0;
    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x0_64 + 56));
    if ((uint8_t)v1 != 0) {
        v1 = sub_1420586f0(a1);
        if ((uint8_t)v1 == 0) {
            a1->f0xc_32 = 0;
        }
    }
    return v1;
}

void sub_1437af2d0(struct s_1437af2d0_0 *a1, struct s_1437adfa0_1 *a2, struct s_1437af2d0_2 *a3)
{
    if (__builtin_expect(!!((uint8_t)sub_1420586f0(a1) != 0), 0)) {
        sub_1437adfa0(sub_145ef4110(((struct s_141cfa5a0_0 *)(a1->f0x0_64)), a1->f0xc_32), a2, ((struct s_1437a3260_2 *)(a3)));
        sub_1437af280(a1, ((struct s_140003340_34 *)(a3->f0x0_64))); return;
    }
    return;
}

void sub_1437af320(void *a1, float a2, struct s_1437af320_2 *a3)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3;
    uint128_t local_38;

    if (__builtin_expect(!!(a2 > 0.0f), 1)) {
        if (__builtin_expect(!!(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1), 1)) {
            v1 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
            if (v1 != NULL) {
                sub_144e40a00(v1, &local_38);
                v2 = (uint128_t)as_u32(a2);
                v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), local_38);
                *(uint128_t *)a1 = v3;
                return;
            }
        }
    }
    v3 = 0;
    *(uint128_t *)a1 = v3;
    return;
}

void sub_1437af390(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = (uint32_t)v13;
    v16 = (uint32_t)v14;
    v17 = v_shuffle32x4(v14, v13, 2, 2, 6, 6);
    v18 = v_shuffle32x4(v13, v14, 2, 2, 6, 6);
    v19 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v13, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v17, v17, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v13, v14, 1, 1, 5, 5)), v_shuffle32x4(v18, v18, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v22), v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), u128(0x3f80000000000000, 0x3f80000000000000));
    return;
}

int8_t sub_1437af590(struct s_1437afb10_1 *a1, struct s_1437af590_1 *a2, struct s_1437af590_2 *a3, struct s_1437af590_3 *a4, uint32_t a5)
{
    struct s_1437af590_33 *v1;
    uint32_t v2, v4, v7, v9, v10, v13, v15, v16, v17, v31, v39, v43, v44;
    struct s_1437af590_36 *v3;
    float v5;
    void *v6, *v11, *v14, *v18;
    uint128_t v8, v12, v27, v28, v29, v30, v33, v34, v35, v37, v38, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54;
    struct class_14655f2f0 *v19;
    struct s_1437af590_38 *v20;
    int32_t v21, v22;
    uint64_t v23, v24, v36, v40, v42;
    int64_t v25, v26;
    struct s_1450cb0e0_0 *v32;
    struct s_1437af590_37 *v41;
    struct s_1450cb0e0_0 *v55;
    uint64_t local_ba8;
    uint32_t local_ba0;
    uint32_t local_b9c;
    uint8_t local_b98[80];
    uint128_t local_b48;
    uint128_t local_b38;
    uint128_t local_b28;
    uint128_t local_b18;
    uint8_t local_b08[64];
    uint8_t local_ac8[400];
    uint8_t local_938[2288];

    v1 = (struct s_1437af590_33 *)a4->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    local_ba8 = 0;
    local_b48 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_ba0 = 0;
    }
    sub_141bbec10(((struct s_1406d2e80_0 *)(local_938)), a1, a2, &local_ba0);
    sub_1406d5560(local_ac8, local_938);
    if ((v1->f0x44_8 & 4) != 0) {
        sub_143784ea0(((uint64_t)(&local_b9c)), local_ac8, a4, 0);
        v2 = local_b9c;
        if (v2 != 0) {
            v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v4 = v3->f0x20_32;
            if (v4 != 0) {
                v5 = as_f32(a5);
                v6 = (void *)v3->f0x28_64;
                v7 = v4 - 1;
                v8 = (uint8_t)v2 & 0x7f;
                v9 = v2 >> 7;
                for (;;) {
                    v10 = v9 & v7;
                    v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = ((char *)(v11)) + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != v2) goto continue_1437af7f8;
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) goto break_b30;
                            v18 = ((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20;
                            sub_141b820e0(((void *)(a4->f0x58_64)), a4->f0x60_16, local_b98, 0);
                            v19 = (struct class_14655f2f0 *)sub_1403854c0(((struct s_140018d40_32 *)(v18)), local_b98);
                            if (v19 == NULL) goto break_b30;
                            *(v256_u *)local_b98 = v256(0, 0, 0, 0);
                            *(v256_u *)&local_b98[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)local_b98 = 0x3f800000;
                            *(uint32_u *)&local_b98[20] = 0x3f800000;
                            *(uint32_u *)&local_b98[40] = 0x3f800000;
                            sub_141b93fe0(v19, local_b98);
                            if (v5 > 0.0f) {
                                *(uint64_u *)local_b08 = v19->f0x40_64;
                                *(uint64_u *)&local_b08[8] = 0xffffffff;
                                *(uint64_u *)&local_b08[16] = 0xffffffffffffffff;
                                *(uint64_u *)&local_b08[24] = 0;
                                *(uint64_u *)&local_b08[32] = 0x3f80000000000000;
                                *(uint32_u *)&local_b08[40] = 0xfe8e637;
                                sub_144dd6e40(((struct s_144dd6e40_0 *)(local_b08)));
                                v20 = ((struct s_140014650_34 *)(*(ptr_u *)local_b08));
                                v21 = *(uint32_u *)&local_b08[8];
                                v22 = v20->f0x1c_32 & 0x7fffffff;
                                if (((v21 >= *(int32_u *)&local_b08[16]) & (v21 < v22)) != 0) {
                                    v23 = v20->f0x20_64;
                                    v24 = (uint64_t)&v20->f0x20_64 + v23;
                                    if (((v24 == 0) | (v23 == 1)) == 0) {
                                        v25 = (int32_t)(v21 + *(uint32_u *)&local_b08[12]);
                                        v26 = v25 / (uint32_t)v22;
                                        if ((int32_t)v26 != v26) __trap("de");
                                        v27 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(v24 + (uint64_t)(uint32_t)(v25 % (uint32_t)v22) * 80 + 72), v5));
                                        *(v256_u *)&local_b08[32] = v256(0, 0, 0, 0);
                                        *(v256_u *)local_b08 = v256(0, 0, 0, 0);
                                        sub_140e569f0(v19, 0.0, v27, local_b08, 1);
                                        v28 = *(uint32_u *)&local_b08[48];
                                        v29 = *(uint32_u *)&local_b08[52];
                                        v30 = *(uint32_u *)&local_b08[56];
                                        *(uint128_t *)&local_b98[48] = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_b98[32], v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_b98[16], v_fmuladd32x4(*(uint128_t *)local_b98, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&local_b98[48])));
                                    }
                                }
                            }
                            *(uint128_t *)a3 = *(uint128_t *)&local_b98[48];
                            goto L_b20;
                        continue_1437af7f8:
                            v31 = (v15 - 1) & v15;
                            v15 = v31;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        }
    break_b30:
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_938)));
        v32 = (struct s_1450cb0e0_0 *)local_ba8;
        if (v32 == NULL) {
            return 0;
        }
        sub_1450cb0e0(v32, &local_ba8);
        return 0;
    }
    v33 = *(uint128_t *)a3;
    v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v35 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34), v33));
    v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    *(uint128_t *)local_b98 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
    sub_141d8de70(local_b98, &local_b48, &local_ba8, local_ac8, v1->f0x38_64, 0xbf800000, 0);
    local_b18 = local_b48;
    v37 = *(uint128_t *)local_b98;
    local_b28 = v37;
    local_b38 = 0;
    sub_1437afb10(((struct s_1437afb10_0 *)(v1)), a1, &local_b28, ((struct s_140001550_33 *)(&local_b18)), ((uint64_t)(&local_b38)), ((uint64_t)(local_b98)), ((uint64_t)(local_b08)), 1, 1);
    v38 = *(uint128_t *)local_b98;
    v39 = a2->f0x60_32;
    v40 = (uint64_t)v39 & 0x1ffff;
    if (v40 != 0x1ffff) {
        v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
        if (v41 == NULL) {
            v42 = 0;
        } else {
            v43 = v41->f0x30_32;
            v44 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
            v42 = (((v39 >> 22) ^ ((v44 >> 17) & 0x3ff)) | ((v44 & v43) ^ v43)) == 0 ? v41->f0x8_32 * (uint32_t)v40 + v41->f0x0_64 : 0;
        }
    } else {
        v42 = 0;
    }
    v45 = *(uint128_t *)(v42 + 112);
    *(uint128_t *)&local_b98[64] = v_sub16x8(v38, v45);
    v46 = v_shuffle32x4(v_fsub32x4(v38, v45), *(uint128_u *)&local_b98[64], 0, 1, 2, 7);
    v47 = *(uint128_t *)(v42 + 80);
    v48 = *(uint128_t *)(v42 + 96);
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v46);
    v51 = *(uint128_t *)(v42 + 64);
    v52 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
    v53 = v_shuffle32x4(v51, v48, 0, 4, 1, 5);
    v54 = (uint32_t)v50;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v51, v48, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v53, v52, 2, 6, 3, 7), v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v53, v52, 0, 4, 1, 5))));
L_b20:
    a3->f0x8_32 = 0;
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_938)));
    v55 = (struct s_1450cb0e0_0 *)local_ba8;
    if (v55 != NULL) {
        sub_1450cb0e0(v55, &local_ba8);
    }
    return 1;
}

void sub_1437afb10(struct s_1437afb10_0 *a1, struct s_1437afb10_1 *a2, void *a3, struct s_1437afb10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    void *v1, *v4;
    uint8_t v2, v3;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42;
    uint16_t v9;
    float v10, v16, v17, v41;
    uint128_t local_b8;

    v1 = (void *)a7;
    v2 = a9;
    v3 = a8;
    v4 = (void *)a6;
    v5 = *(uint128_t *)a4;
    v6 = *(uint128_t *)a5;
    v7 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = atan2f(v5, v_shuffle32x4(v7, v7, 1, 1, 7, 7));
    v9 = a1->f0x40_32;
    if (((uint8_t)v9 & 1) != 0) {
        v10 = a1->f0x1c_f32;
        v11 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + 3.1415927f), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32)), insert128(v8, as_u32(as_f32((uint32_t)v8) + -6.2831855f), 0, 32));
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v12 = 0;
        } else {
            v12 = a1->f0x18_32;
        }
        v13 = *(uint128_t *)a3;
        v14 = v_shuffle32x4(v_shuffle32x4(v12, (uint128_t)as_u32(v10), 0, 4, -1, -1), v12, 0, 1, -1, 4);
        if (v2 == 0) {
            if ((v9 >> 11) & 1) {
                v15 = v_fmul32x4(v14, v14);
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v17 = as_f32(rsqrtss(as_u32(v16)));
                v14 = v_shuffle32x4(v14, (uint128_t)as_u32(v10 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16))), 0, 4, 2, 3);
            } else {
                v14 = v_shuffle32x4(v14, v_fsub32x4(v_shuffle32x4(v12, (uint128_t)as_u32(v10), 0, 4, 2, 3), v6), 4, 5, 2, 3);
            }
        }
        v18 = (uint32_t)v11;
        local_b8 = v13;
        v19 = (uint128_t)as_u32(as_f32((uint32_t)v11) * 0.63661975f);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
        v23 = v_sitof32x4(v22);
        v24 = v22 & u128(0x100000001, 0x100000001);
        v25 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
        v29 = v_select32x4(v_eq32x4(v24, 0), v28, v27);
        v30 = v_select32x4(v_sub32x4(0, v24), v28, v27);
        v31 = v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
        v32 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
        v33 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
        v34 = v_fadd32x4(v31, v33);
        v35 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v33, v31), v34, 0, 4, 1, 5), v_shuffle32x4(v14, v34, 2, 1, 5, 7), 2, 1, 4, 6), v13), v13, 0, 1, 2, 7);
        v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v37 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), v35));
        v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
        *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35), 0, 1, 2, 7);
    } else {
        *(uint128_t *)v4 = *(uint128_t *)a3;
    }
    if ((a1->f0x40_8 & 8) != 0) {
        v39 = atan2f(*(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x4_32);
        v40 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v39) + 3.1415927f), v39, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v39)), 0, 32)), insert128(v39, as_u32(as_f32((uint32_t)v39) + -6.2831855f), 0, 32));
        v41 = as_f32((uint32_t)v40) + as_f32((uint32_t)sub_14321e820(a1->f0x34_32));
        v42 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41 + 3.1415927f), insert128(v40, as_u32(v41), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v41), 0, 32)), insert128(v40, as_u32(v41 + -6.2831855f), 0, 32));
    } else {
        v42 = atan2f(a2->f0x44_32, a2->f0x54_32);
    }
    *(uint32_u *)v1 = v42;
    return;
}

int32_t sub_1437afee0(struct s_1437afee0_0 *a1, struct s_1437afee0_1 *a2)
{
    struct s_1437afee0_32 *v1;
    struct s_14469d090_2 *v2;
    uint32_t v3, v6, v9;
    uint32_t v4, v12, v16, v17;
    uint64_t v5, v7, v10, v11, v13;
    struct s_1437afee0_33 *v8;
    struct s_1437afee0_34 *v14;
    struct s_14469d090_1 *v15;
    uint8_t local_148[296];

    if ((a2->f0xc0_8 & 4) != 0) {
        return 7;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 47))(a1)   != 137) {
        return 7;
    }
    v1 = (struct s_1437afee0_32 *)a1->f0xb0_64;
    v2 = (struct s_14469d090_2 *)v1->f0x5c0_64;
    if (v2 == NULL) {
        return 7;
    }
    v3 = a2->f0x68_32;
    if (v3 < 1) {
        if (((uint32_t)a2->f0xd1_16 & 0x3c0) == 0 || a1->f0xa8_32 != 0) {
            v4 = 0;
        } else {
            v4 = 7;
        }
        return v4;
    }
    v5 = (int64_t)v3 + 1;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(((char *)((void *)a2)) + (v5 << 3) + 16);
        if (v7 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v6 << 3) + 32) = v7;
            v6 = v6 + 1;
        }
        v5 = v5 - 1;
    } while (v5 > 1);
    if (v6 == 0) {
        if (((uint32_t)a2->f0xd1_16 & 0x3c0) == 0 || a1->f0xa8_32 != 0) {
            v4 = 0;
        } else {
            v4 = 7;
        }
        return v4;
    }
    for (;;) {
        v8 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v6 << 3) + 24)));
        if ((v8->f0xd0_32 & 0x7ff) == 139) break;
        v9 = v8->f0x68_32;
        v6 = v6 - 1;
        if (v9 < 1) goto continue_b16;
        v10 = (int64_t)v9 + 1;
        do {
            v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v6 << 3) + 32) = v11;
                v6 = v6 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
    continue_b16:
        if (v6 == 0) {
            if (__builtin_expect(!!(((uint32_t)a2->f0xd1_16 & 0x3c0) == 0 || a1->f0xa8_32 != 0), 0)) {
                v4 = 0;
            } else {
                v4 = 7;
            }
            return v4;
        }
    }
    v12 = v1->f0x6c0_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v15 = NULL;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v15 = (struct s_14469d090_1 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0);
        }
    } else {
        v15 = NULL;
    }
    if ((uint8_t)sub_14469d090(((struct s_14469d090_0 *)(v8)), v15, v2) == 0) {
        return 280;
    }
    if (((uint32_t)a2->f0xd1_16 & 0x3c0) == 0 || a1->f0xa8_32 != 0) {
        v4 = 0;
    } else {
        v4 = 7;
    }
    return v4;
}

int8_t sub_1437b0070(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_1c[9];

    sub_1406d39d0(((struct s_140119bf0_0 *)(local_1c)));
    v1 = sub_1406d39f0(a1, ((struct s_14001b020_1 *)(local_1c)));
    return (uint8_t)v1 & ((*(uint8_t *)&local_1c[8] & 2) >> 1);
}

int8_t sub_1437b00a0(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_1c[9];

    sub_1406d39d0(((struct s_140119bf0_0 *)(local_1c)));
    v1 = sub_1406d39f0(a1, ((struct s_14001b020_1 *)(local_1c)));
    return (uint8_t)v1 & *(uint8_t *)&local_1c[8];
}

void sub_1437b00d0(struct s_1437b00d0_0 *a1, struct class_146223130 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = a2->vt->vf1__purecall(a2);
    sub_140871790(a1->f0x9c_32, ((void *)(v1))); return;
}

uint64_t sub_1437b0110(struct class_146660100 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1437b0110_32 *v5;
    uint8_t local_108[264];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return 0;
    }
    for (;;) {
        v5 = ((struct s_1413c4a40_32 *)(*(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8)));
        if ((v5->f0xd0_32 & 0x7ff) == 1) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b13;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b13:
        if (v3 == 0) {
            return 0;
        }
    }
    if ((v5->f0xc0_8 & 2) == 0) {
        return (uint64_t)v5;
    }
    return 0;
}

void sub_1437b01b0(struct s_1437b01b0_0 *a1, void *a2, uint64_t a3)
{
    struct s_140a7c530_0 *v1;
    uint8_t local_28[16];

    if (*(uint32_u *)a2 != 0) {
        v1 = (struct s_140a7c530_0 *)sub_144eda700(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x2002a, 1, 1, 1, 1, 5);
            v1 = (struct s_140a7c530_0 *)sub_144eda700(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
        }
        *(ptr_u *)local_28 = v1;
        *(uint64_u *)&local_28[8] = a3;
        sub_1437b0260(a2, ((struct s_140095400_0 *)(local_28)));
        sub_140a7c530(v1, 5, 1); return;
    }
    return;
}

void sub_1437b0260(void *a1, struct s_1437b0260_1 *a2)
{
    struct s_1437b0260_32 *v1;
    uint16_t v2, v10;
    struct s_1437b0260_33 *v3, *v6;
    uint32_t v4, v9;
    uint64_t v5, v7, v12;
    void *v8, *v11;

    v1 = (struct s_1437b0260_32 *)sub_1437a3720();
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        sub_1419aabd0(((void *)(a2->f0x0_64)), a1, ((void *)(a2->f0x8_64))); return;
    }
    v3 = (struct s_1437b0260_33 *)v1->f0x8_64;
    v4 = *(uint32_u *)a1;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = (struct s_1437b0260_33 *)(v9 < v4 ? (uint64_t)v8 + 24 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + (uint64_t)v2 * 24 || v6->f0x0_32 != v4) {
        sub_1419aabd0(((void *)(a2->f0x0_64)), a1, ((void *)(a2->f0x8_64))); return;
    }
    v10 = v6->f0x10_16;
    if (v10 != 0) {
        v11 = (void *)v6->f0x8_64;
        v12 = (uint32_t)v10 << 2;
        do {
            sub_1419aabd0(((void *)(a2->f0x0_64)), v11, ((void *)(a2->f0x8_64)));
            v11 = ((char *)(v11)) + 4;
            v12 = v12 - 4;
        } while (v12 != 0);
    }
    return;
}

void sub_1437b0310(struct s_1437b0310_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1437b0310_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_1437b0310_32 *)sub_144eda700(a1->f0x9c_32);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = v1;
        *(uint64_u *)&local_28[8] = a3;
        sub_1437b0370(a2, ((struct s_140095400_0 *)(local_28)));
        if (v1->f0xf874_32 == 0) {
            sub_140a7c530(((struct s_140a7c530_0 *)(v1)), 5, 0); return;
        }
    }
    return;
}

void sub_1437b0370(uint32_t a1, struct s_1437b0370_1 *a2)
{
    struct s_1437b0370_32 *v1;
    uint16_t v2, v9;
    struct s_1437b0370_33 *v3, *v5;
    uint64_t v4, v6, v11, v12;
    void *v7, *v10;
    uint32_t v8;

    v1 = (struct s_1437b0370_32 *)sub_1437a3720();
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        sub_1419f1bd0(((void *)(a2->f0x0_64)), a1, ((void *)(a2->f0x8_64))); return;
    }
    v3 = (struct s_1437b0370_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_1437b0370_33 *)(v8 < a1 ? (uint64_t)v7 + 24 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 24 || v5->f0x0_32 != a1) {
        sub_1419f1bd0(((void *)(a2->f0x0_64)), a1, ((void *)(a2->f0x8_64))); return;
    }
    v9 = v5->f0x10_16;
    if (v9 != 0) {
        v10 = (void *)v5->f0x8_64;
        v11 = (uint32_t)v9 << 2;
        v12 = 0;
        do {
            sub_1419f1bd0(((void *)(a2->f0x0_64)), *(uint32_u *)(((char *)(v10)) + v12), ((void *)(a2->f0x8_64)));
            v12 = v12 + 4;
        } while (v11 != v12);
    }
    return;
}

void sub_1437b0420(uint32_t a1, uint32_t a2)
{
    struct s_1437b0420_32 *v1;

    v1 = (struct s_1437b0420_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        v1->f0x638_32 = v1->f0x638_32 | a2;
    }
    return;
}

void sub_1437b0440(struct s_140665a50_0 *a1)
{
    sub_140665a50(a1, ((void *)(&g_14665e1b0)));
    sub_140665a50(a1, ((void *)(&g_14665e1b4)));
    sub_140665a50(a1, ((void *)(&g_14665e1b8)));
    sub_140665a50(a1, ((void *)(&g_14665e1bc))); return;
}

void sub_1437b0490(struct s_1437b0490_0 *a1, void *a2, uint8_t a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31, v46, v48, v49, v50;
    uint64_t v30, v37, v38, v52, v53, v55, v57, v58, v60, v62, v63, v65, v68, v69;
    struct s_1437b0490_32 *v32;
    struct s_1406ddb80_2 *v33;
    struct s_1437b0490_33 *v34;
    uint32_t v35, v42, v43, v44, v51, v56, v61, v67;
    void *v36, *v45, *v54, *v59, *v64, *v66, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79,
        *v80, *v81, *v82, *v83, *v84, *v85;
    float v39, v40, v41;
    int32_t v47;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint8_t local_160[17];
    uint8_t local_148[48];
    uint8_t local_118[64];

    v1 = a3 ^ 1;
    sub_140454ee0(((uint64_t)(a1)), local_118);
    v2 = *(uint128_t *)local_118;
    v3 = *(uint128_t *)&local_118[16];
    v4 = *(uint128_t *)&local_118[32];
    v5 = *(uint32_u *)&local_118[40];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)&local_118[48];
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 4);
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v16 = v_fadd32x4(v15, v10);
    v17 = v_fsub32x4(v15, v10);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = v_fmuladd32x4(v4, v4, v_fmuladd32x4(v3, v3, v_fmul32x4(v2, v2)));
    v23 = *(uint32_u *)local_118;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint32_u *)&local_118[20];
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint32_t)v_fcmp_olt32x4(0, v12);
    *(uint128_t *)local_148 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v6) & v_fcmp_olt32x4(v24, v6), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v7));
    v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
    v31 = rsqrtps(v22);
    *(uint128_t *)&local_148[16] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
    *(uint128_t *)&local_148[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v22);
    v32 = (struct s_1437b0490_32 *)sub_144f1b9b0(a1->f0x4c_16);
    v33 = (struct s_1406ddb80_2 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    *(uint128_t *)local_178 = 0;
    if (__builtin_expect(!!(((v32 == NULL) | v1) == 0), 1)) {
        if (((uint32_t)v32->f0x38_16 & 0x75c) != 0) {
            v34 = (struct s_1437b0490_33 *)v32->f0xb8_64;
            if (v34 != NULL) {
                v35 = v34->f0xc_32;
                if (v35 != 0) {
                    v36 = (void *)v34->f0x10_64;
                    v37 = (uint64_t)v35 << 6;
                    v38 = 0;
                    v39 = 3.4028235e38f;
                    v40 = 3.4028235e38f;
                    v41 = 3.4028235e38f;
                    v42 = 0;
                    v43 = 0;
                    v44 = 0;
                    do {
                        v45 = ((char *)(v36)) + v38;
                        if (*(uint64_u *)(((char *)(v45)) + 32) != 0) {
                            v46 = *(uint128_t *)v45;
                            v47 = *(uint32_u *)(((char *)(v45)) + 40);
                            v48 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            if (__builtin_expect(!!(v47 < 339790282), 0)) {
                                if (v47 > -447881415) {
                                    if (v47 != -447881414 && v47 != -65968974) goto L_b26;
                                } else if (v47 != -680287840) {
                                    if (v47 == -561119284) goto L_1437b0808;
                                    goto L_b26;
                                }
                                if (!(v41 > as_f32((uint32_t)v50))) goto L_b26;
                                v41 = as_f32((uint32_t)v50);
                                v43 = v47;
                                goto L_b26;
                            }
                            if (v47 < 1056882491) {
                                if (__builtin_expect(!!(v47 != 339790282), 0)) {
                                    if (v47 != 968890100) goto L_b26;
                                    goto L_1437b0808;
                                }
                            } else if (v47 != 1656636075 && v47 != 1082519416) {
                                if (v47 == 1056882491) goto L_1437b0808;
                                goto L_b26;
                            }
                            if (!(v39 > as_f32((uint32_t)v50))) goto L_b26;
                            v39 = as_f32((uint32_t)v50);
                            v42 = v47;
                            goto L_b26;
                        L_1437b0808:
                            if (__builtin_expect(!!(v40 > as_f32((uint32_t)v50)), 0)) {
                                v40 = as_f32((uint32_t)v50);
                                v44 = v47;
                                goto continue_b27;
                            }
                        }
                    L_b26:
                    continue_b27:
                        v38 = v38 + 64;
                    } while (v37 != v38);
                    local_184 = v42;
                    local_180 = v43;
                    local_17c = v44;
                    if (v44 != 0) {
                        sub_1406d2aa0(((struct s_1400598b0_0 *)(local_178)), ((struct s_1400155c0_1 *)(local_160)), &local_17c);
                        v51 = *(uint32_u *)&local_160[12];
                        v52 = v51 & 0xf;
                        v53 = v51 >> 4;
                        if (*(uint8_t *)&local_160[16] == 0) {
                            v54 = *(ptr_u *)local_160;
                        } else {
                            v54 = *(ptr_u *)local_160;
                            v55 = v53 * 144 + (uint64_t)v54 + (v52 << 3);
                            *(uint32_u *)(v55 + 16) = v44;
                            *(uint32_u *)(v55 + 20) = 0;
                        }
                        *(uint32_u *)(((char *)(v54)) + v53 * 144 + (v52 << 3) + 20) = 0x5b059fca;
                    }
                    if (v43 != 0) {
                        sub_1406d2aa0(((struct s_1400598b0_0 *)(local_178)), ((struct s_1400155c0_1 *)(local_160)), &local_180);
                        v56 = *(uint32_u *)&local_160[12];
                        v57 = v56 & 0xf;
                        v58 = v56 >> 4;
                        if (*(uint8_t *)&local_160[16] == 0) {
                            v59 = *(ptr_u *)local_160;
                        } else {
                            v59 = *(ptr_u *)local_160;
                            v60 = v58 * 144 + (uint64_t)v59 + (v57 << 3);
                            *(uint32_u *)(v60 + 16) = v43;
                            *(uint32_u *)(v60 + 20) = 0;
                        }
                        *(uint32_u *)(((char *)(v59)) + v58 * 144 + (v57 << 3) + 20) = 0xc3d107c7;
                    }
                    if (v42 != 0) {
                        sub_1406d2aa0(((struct s_1400598b0_0 *)(local_178)), ((struct s_1400155c0_1 *)(local_160)), &local_184);
                        v61 = *(uint32_u *)&local_160[12];
                        v62 = v61 & 0xf;
                        v63 = v61 >> 4;
                        if (*(uint8_t *)&local_160[16] == 0) {
                            v64 = *(ptr_u *)local_160;
                        } else {
                            v64 = *(ptr_u *)local_160;
                            v65 = v63 * 144 + (uint64_t)v64 + (v62 << 3);
                            *(uint32_u *)(v65 + 16) = v42;
                            *(uint32_u *)(v65 + 20) = 0;
                        }
                        *(uint32_u *)(((char *)(v64)) + v63 * 144 + (v62 << 3) + 20) = 0xe443a8df;
                    }
                }
            }
        }
    }
    sub_1406ddb80(((struct s_1406ddb80_0 *)(a1)), v32, v33, v33, 0xffffffff, 0, ((uint64_t)(local_148)), *(uint64_u *)a2, ((uint64_t)(local_178)), 0);
    v66 = *(ptr_u *)&local_178[8];
    v67 = *(uint32_u *)local_178;
    if (v67 != 0) {
        v68 = ((uint64_t)v67 << 4) + ((uint64_t)v67 << 7);
        v69 = 0;
        do {
            v70 = ((char *)(v66)) + v69;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v70)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v70)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v70)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v70)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v70)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v70)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v70)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v70)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v70)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v70)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v70)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v70)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v70)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v70)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v70)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v69 = v69 + 144;
        } while (v68 != v69);
        v66 = *(ptr_u *)&local_178[8];
    }
    *(uint32_u *)&local_178[4] = 0;
    if (v66 != NULL) {
        sub_144d9c130(((uint64_t)(v66)));
    }
    return;
}

void sub_1437b0b50(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1437b0b50_32 *v3;
    struct s_140665a50_0 *v4;

    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 != 255) {
        v3 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            v4 = (struct s_140665a50_0 *)v3->f0x20_64;
            if (v4 != NULL) {
                sub_1437b0440(v4);
                sub_14197f6b0(v4); return;
            }
        }
    }
    return;
}

void sub_1437b0bb0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    float v16;
    uint128_t local_d8;
    uint128_t local_c8;

    local_d8 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v8 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v2);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v7), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v15) > -1.0f)) {
        v16 = 1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v15))) {
        v16 = 0.0f;
    } else {
        v16 = as_f32((uint32_t)as_u128(acosf(v15))) * 0.5f;
    }
    v17 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v17));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = (uint128_t)as_u32(v16 * 0.5f);
    v25 = (uint128_t)as_u32(v16 * 0.31830987f);
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v28 = v_ftosi_rtz32x4(v_fadd32x4(v26, v27));
    v29 = v_sitof32x4(v28);
    v30 = v28 & u128(0x100000001, 0x100000001);
    v31 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
    v34 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v_select32x4(v_eq32x4(v30, 0), v33, v34);
    v36 = v_select32x4(v_sub32x4(0, v30), v33, v34);
    v37 = v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19)), v37, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v40 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
    v41 = v_fmuladd32x4(v40, v17, v_fmul32x4(v39, v18));
    v42 = v_fadd32x4(v41, v41);
    v43 = v_fadd32x4(v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v7), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v39)));
    sub_144f7ac60(&local_c8);
    v44 = local_d8;
    v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v47), v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)), local_c8);
    v50 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
    v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v44);
    v56 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    v57 = v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_fmul32x4(v54, v_shuffle32x4(v55, v55, 1, 2, 4, 7)));
    v58 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v56));
    v59 = v_shuffle32x4(v49, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 6), v_shuffle32x4(v59, v59, 1, 2, 4, 5));
    v61 = v_shuffle32x4(v_shuffle32x4(v57, v58, 4, 5, 2, 3), v49, 0, 5, 2, 3);
    v62 = v_shuffle32x4(v61, v61, 1, 2, 4, 4);
    v63 = v_fadd32x4(v60, v_shuffle32x4(v59, v59, 0, 1, 6, 4));
    v64 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v59, v60), v63, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v65 = rsqrtps(v64);
    v66 = v_shuffle32x4(v58, v58, 1, 1, 5, 5);
    v67 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
    v68 = v_shuffle32x4(v_shuffle32x4(v58, v49, 4, 5, 2, 3), v57, 2, 0, 5, 4);
    v69 = (uint32_t)v57;
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v_fadd32x4(v62, v68);
    v72 = v_fsub32x4(v68, v62);
    v73 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65));
    v74 = v_shuffle32x4(v71, v72, 4, 1, 2, 3);
    v75 = v_shuffle32x4(v71, v72, 0, 5, 2, 3);
    v76 = (uint32_t)v73;
    v77 = (uint32_t)v_fcmp_olt32x4(0, v63);
    *(uint128_t *)a1 = v_select32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v_shuffle32x4(v72, v64, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v66, v67) & v_fcmp_olt32x4(v70, v67), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v71, v72, 1, 0, 6, 6), v64, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v70, v66), v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v75, v75, 1, 2), v64, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 4), v64, 4, 1, 2, 3), v_shuffle32x4(v76, v76, 0, 0, 0, 0)))));
    return;
}

void sub_1437b10a0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v2 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v8 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v10 = (uint32_t)v7;
    v11 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v8, v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
    v17 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v9));
    v18 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
    v19 = rcpps(v18);
    v20 = (uint32_t)v17;
    v21 = v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19));
    v22 = v_fmuladd32x4(v_fneg32x4(v16), v16, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = rsqrtps(v22);
    v24 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v25 = v_fcmp_ugt32x4(v_fadd32x4(v24, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v24, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v26 = v_select32x4(v25, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22), v7, 1, 3), v_shuffle64x2(v7, v16, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v21));
    v27 = v_select32x4(v25, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v17, v16, 1, 3), v16, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v21));
    v28 = rcpps(v26);
    v29 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v27);
    v31 = rcpps(v30);
    v32 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v33 = v_select32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), v30);
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v32, v33)));
    v37 = v_select32x4(v_fcmp_oeq32x4(v26, v29), v_select32x4(v_fcmp_olt32x4(0, v27), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v26, v29), v_fadd32x4(v36, v_select32x4(v_fcmp_olt32x4(v27, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v36));
    *(uint128_t *)a3 = v_shuffle32x4(v_select32x4(v25, v37, (uint128_t)(uint64_t)v_fmul32x4(v18, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v37, 4, 1, 2, 3);
    return;
}

void sub_1437b13e0(struct s_140665a50_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    sub_140665a50(a1, &local_4);
    return;
}

void sub_1437b1400(struct class_1462e6510 *a1, struct s_1401ef860_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1437b1400_32 *v1;
    uint64_t v2, v7, v8, v9, v10, v59;
    void *v3, *v14, *v123;
    uint32_t v4, v5, v6, v11;
    bool v12;
    struct class_146681060 *v13;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121;
    struct s_1420cad50_1 *v122;
    uint32_t local_1ac;
    uint8_t local_1a8[64];
    uint8_t local_160[24];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[56];

    v1 = (struct s_1437b1400_32 *)a5;
    local_1ac = a4;
    *(uint64_u *)local_1a8 = 0x3f800000;
    *(uint64_u *)&local_1a8[8] = 0;
    *(uint64_u *)&local_1a8[24] = 0;
    *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1a8[32] = 0;
    *(uint64_u *)&local_1a8[40] = 0x3f800000;
    *(uint128_t *)&local_1a8[48] = 0;
    if (__builtin_expect(!!((uint8_t)sub_14197f6c0(a1, local_1a8, a3) == 0), 0)) {
        sub_1437b13e0(a2, a4); return;
    }
    v2 = ((uint64_t)(sub_1401ef860(a2, &local_1ac)));
    v4 = v1->f0x0_32 << 4;
    v3 = (void *)v1->f0x10_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 80 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 5;
    v8 = (uint64_t)(v5 >> 4) * 80 + ((uint64_t)(v5 & 0xf) << 2);
    if (v8 == v7) {
        if (v2 == 0) {
            return;
        }
        sub_1437b13e0(a2, a4); return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    while (*(uint32_u *)(((char *)(v3)) + v10) != a4) {
        if (__builtin_expect(!!(v5 == v4), 0)) {
            v11 = v4;
            goto continue_b18;
        }
        v11 = v5 + 1;
        for (;;) {
            v12 = v11 == v4;
            if (v11 >= v4) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) goto continue_b18;
            v11 = v11 + 1;
        }
        v11 = v4;
    continue_b18:
        v10 = (uint64_t)(v11 >> 4) * 80 + ((uint64_t)(v11 & 0xf) << 2) + 16;
        if (v10 == v9) {
            if (v2 == 0) {
                return;
            }
            sub_1437b13e0(a2, a4); return;
        }
        v5 = v11;
    }
    if (v10 == v9) {
        if (v2 == 0) {
            return;
        }
        sub_1437b13e0(a2, a4); return;
    }
    if (v2 != 0) {
        return;
    }
    v13 = (struct class_146681060 *)sub_144f97130(32);
    ((struct class_146681060 *)(v13))->ctor();
    *(uint64_u *)(((char *)((void *)v13)) + 16) = 0x3e8000003e800000;
    *(uint64_u *)(((char *)((void *)v13)) + 24) = 0x3e8000003ba3d70a;
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_118))->ctor_3();
    *(ptr_u *)&local_118[48] = v13;
    v14 = (void *)sub_141c975c0(((struct s_1400016d0_33 *)(a1)));
    if (v14 == NULL) {
        local_138 = *(uint128_t *)&local_1a8[48];
        sub_1454061c0(((struct class_1465e5b10 *)(local_118)), &local_138);
        v15 = *(uint128_t *)local_1a8;
        v16 = *(uint128_t *)&local_1a8[16];
        v17 = *(uint128_t *)&local_1a8[32];
        v18 = *(uint32_u *)&local_1a8[40];
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = *(uint32_u *)&local_1a8[20];
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v23 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
        v24 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
        v26 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
        v27 = v_fsub32x4(v23, v26);
        v28 = v_fadd32x4(v23, v26);
        v29 = v_fadd32x4(v25, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
        v30 = (uint32_t)v_fcmp_olt32x4(0, v29);
        v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v25), v29, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = rsqrtps(v31);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v34 = *(uint32_u *)local_1a8;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = v_shuffle32x4(v28, v27, 0, 5, 2, 3);
        v37 = v_shuffle32x4(v28, v27, 4, 1, 2, 3);
        v38 = (uint32_t)v33;
        v39 = v_fmul32x4(v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v27, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v19) & v_fcmp_olt32x4(v21, v19), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v28, v27, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v21), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v31, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v31, 4, 1, 2, 3))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v40 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
        v41 = v_fmul32x4(v39, v39);
        v42 = v_fmuladd32x4(v39, v40, v_fmul32x4(v_shuffle32x4(v39, v39, 1, 0, 4, 4), v_shuffle32x4(v39, v39, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v43 = (uint32_t)v39;
        v44 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v42, v42, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v45 = v_shuffle32x4(0, v44, 4, 1, 2, 3);
        v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v42, v42)));
        v47 = rsqrtps(v46);
        v48 = v_select32x4(v45, v40, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v41, v_shuffle32x4(v41, v41, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46), 0, 5, 2, 3));
        v49 = v_select32x4(v45, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v42);
        v50 = rcpps(v48);
        v51 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v49);
        v52 = rcpps(v51);
        v53 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v54 = v_select32x4(v53, v_fmuladd32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52)), v51);
        v55 = v_fmul32x4(v54, v54);
        v56 = v_fmul32x4(v55, v55);
        v57 = v_fmuladd32x4(v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v56, v56), v54), v_fmuladd32x4(v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v55, v54), v_fadd32x4(((v51 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v53, v54)));
        v58 = v_fmul32x4(v_select32x4(v44, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v48, 0), v_select32x4(v_fcmp_olt32x4(0, v49), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v48, 0), v_fadd32x4(v57, v_select32x4(v_fcmp_olt32x4(v49, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v57)));
        v59 = (uint64_t)local_160;
        v14 = NULL;
    } else {
        v60 = *(uint128_t *)(((char *)(v14)) + 112);
        v61 = *(uint128_t *)(((char *)(v14)) + 64);
        v62 = *(uint128_t *)(((char *)(v14)) + 80);
        v63 = *(uint128_t *)(((char *)(v14)) + 96);
        v64 = *(uint128_t *)&local_1a8[16];
        v65 = *(uint128_t *)&local_1a8[32];
        v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v67 = *(uint128_t *)&local_1a8[48];
        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v69 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v68, v68, 1, 3), v67), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v66, v66, 1, 3), v_fneg32x4(v60)));
        v70 = v_shuffle32x4(v_fmul32x4(v61, v69), 0, 0, 1, 2, 7);
        v71 = v_shuffle32x4(v_fmul32x4(v62, v69), 0, 0, 1, 2, 7);
        v72 = v_shuffle32x4(v_fmul32x4(v63, v69), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v71, 0, 2, 4, 6), v_shuffle32x4(v72, v71, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v70, v71, 0, 2, 4, 6), v_shuffle32x4(v70, v71, 1, 3, 5, 7));
        local_128 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
        sub_14065a5d0(((struct class_1465e5b10 *)(local_118)), &local_128);
        v75 = v_shuffle32x4(v_fmul32x4(v61, v65), 0, 0, 1, 2, 7);
        v76 = v_shuffle32x4(v_fmul32x4(v62, v65), 0, 0, 1, 2, 7);
        v77 = v_shuffle32x4(v_fmul32x4(v63, v65), 0, 0, 1, 2, 7);
        v78 = v_shuffle32x4(v_fmul32x4(v64, v62), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v75, v76, 0, 2, 4, 6), v_shuffle32x4(v75, v76, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = rsqrtps(v84);
        v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v81);
        v87 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
        v88 = v_shuffle32x4(v_fmul32x4(v64, v63), 0, 0, 1, 2, 7);
        v89 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
        v90 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v88, v78, 0, 2, 4, 6), v_shuffle32x4(v88, v78, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v87, v78, 0, 2, 4, 6), v_shuffle32x4(v87, v78, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v78, v88, 0, 2, 4, 6), v_shuffle32x4(v78, v88, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v92, v91, 0, 2, 4, 6), v_shuffle32x4(v92, v91, 1, 3, 5, 7));
        v95 = v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fmul32x4(v89, v_fadd32x4(v_shuffle32x4(v93, v92, 0, 2, 4, 6), v_shuffle32x4(v93, v92, 1, 3, 5, 7))));
        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = rsqrtps(v98);
        v100 = v_fmul32x4(v95, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99));
        v101 = v_shuffle32x4(v100, v100, 2, 2, 6, 6);
        v102 = v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v103 = v_fmuladd32x4(v_fneg32x4(v89), v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v90));
        v104 = (uint32_t)v103;
        v105 = v_fcmp_ugt32x4(v_fadd32x4(v102, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v102));
        v106 = v_fmuladd32x4(v_fneg32x4(v100), v100, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v107 = rsqrtps(v106);
        v108 = rcpps(v101);
        v109 = (uint32_t)v86;
        v110 = v_fmuladd32x4(v_fmuladd32x4(v101, v108, u128(0xbf800000bf800000, 0xbf800000bf800000)), v108, v_fneg32x4(v108));
        v111 = v_select32x4(v105, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v106), v86, 1, 3), v_shuffle64x2(v86, v100, 1, 2), 2, 0, 6, 4), v_fmul32x4(v110, v_shuffle32x4(v109, v109, 0, 0, 0, 0)));
        v112 = rcpps(v111);
        v113 = v_select32x4(v105, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v103, v100, 1, 3), v100, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v110, v_shuffle32x4(v104, v104, 0, 0, 0, 0)));
        v114 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v112, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112), v113);
        v115 = rcpps(v114);
        v116 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v117 = v_select32x4(v116, v_fmuladd32x4(v_fmuladd32x4(v114, v115, u128(0xbf800000bf800000, 0xbf800000bf800000)), v115, v_fneg32x4(v115)), v114);
        v118 = v_fmul32x4(v117, v117);
        v119 = v_fmul32x4(v118, v118);
        v120 = v_fmuladd32x4(v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v119, v119), v117), v_fmuladd32x4(v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v118, v117), v_fadd32x4(((v114 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v116, v117)));
        v121 = v_select32x4(v_fcmp_oeq32x4(v111, 0), v_select32x4(v_fcmp_olt32x4(0, v113), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v111, 0), v_fadd32x4(v120, v_select32x4(v_fcmp_olt32x4(v113, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v120));
        v58 = v_shuffle32x4(v_select32x4(v105, v121, (uint128_t)(uint64_t)v_fmul32x4(v101, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v121, 4, 1, 2, 3);
        v59 = (uint64_t)local_160;
    }
    *(uint128_t *)&local_118[32] = v58;
    sub_14021d8c0(((struct s_14021d8c0_0 *)(v59)), v14, ((struct class_1466e2750 *)(local_118)), 1);
    v122 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_160)));
    if (v122 != NULL) {
        sub_14065f580(a2, &local_1ac, v122, 0);
    }
    v123 = *(ptr_u *)&local_160[16];
    if (v123 != NULL) {
        VCALL(v123, 0)(v123, 1);
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_118))->dtor();
    return;
}

void sub_1437b1e60(struct s_1437b1e60_0 *a1, struct s_1413b7360_1 *a2)
{
    uint32_t v1;
    struct s_1437b1e60_32 *v2;
    struct s_1413b7360_0 *v3;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1437b1e60_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((v2->f0x4ac_32 & 0xf) == 3) {
            return;
        }
    }
    v3 = (struct s_1413b7360_0 *)sub_144e63d10(v1);
    if (v3 != NULL) {
        sub_1413b7360(v3, a2, 0, 0x112cbc3d); return;
    }
    return;
}

uint64_t sub_1437b1ec0(struct s_1437b1ec0_0 *a1, struct s_1437b1ec0_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1437b1ec0_32 *v2;
    struct s_1437b1ec0_33 *v3;
    uint64_t v4;

    v1 = a2 == NULL;
    if (((a1 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_1437b1ec0_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_143be3aa0(v2->f0x14c_32, ((void *)(v2->f0x150_64)), a2, 0x112cbc3d) != 0) {
            sub_1413b7360(v2, a2, 2, 0x112cbc3d);
        }
    }
    v3 = (struct s_1437b1ec0_33 *)sub_1450bb780(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = sub_143be3aa0(v3->f0x14c_32, ((void *)(v3->f0x150_64)), a1, 0x112cbc3d);
        if ((uint8_t)v4 != 0) {
            return sub_1413b7360(v3, a1, 2, 0x112cbc3d);
        }
        v3 = (struct s_1437b1ec0_33 *)v4;
    }
    return (uint64_t)v3;
}

int8_t sub_1437b1f80(uint32_t a1)
{
    struct s_1437b1f80_32 *v1;
    struct s_1437b1f80_33 *v2;

    v1 = (struct s_1437b1f80_32 *)sub_14526f780(a1);
    if (v1 != NULL) {
        v2 = (struct s_1437b1f80_33 *)v1->f0x1b80_64;
        if (v2 != NULL) {
            return v2->f0x18_8 & 1;
        }
    }
    return 0;
}

int32_t sub_1437b1fb0(struct s_1437b1fb0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            v1 = sub_1418a8eb0(a1, 0, 0, 1, 1, 0);
            return v1;
        }
    }
    return 0;
}

int32_t sub_1437b2000(uint32_t a1)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_11;

    v1 = (void *)sub_144d9fa40(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        sub_144f97b70(v1, &local_11);
        v3 = local_11;
        if (v3 <= 4) {
            v2 = (rbx & 0xffffffffffffff00) | lshr8(24, v3 & 0x1f);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1437b2040(int32_t a1)
{
    if (__builtin_expect(!!(a1 < -175330351), 1)) {
        if (a1 == -1295514807) {
            return 22;
        }
        if (a1 == -840033293) {
            return 13;
        }
        if (a1 == -771492560) {
            return 14;
        }
    } else if (a1 > 959610274) {
        if (a1 == 959610275) {
            return 0;
        }
        if (a1 == 1787077181) {
            return 23;
        }
    } else {
        if (a1 == -175330351) {
            return 2;
        }
        if (a1 == 796338560) {
            return 1;
        }
    }
    return 0xffffffff;
}

int32_t sub_1437b20c0(struct s_1440f35d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = (uint32_t)sub_1440f35d0(a1);
        if (v1 != -1) {
            return v1 < a2 ? v1 : a2;
        }
    }
    return a2;
}

void sub_1437b20f0(struct s_1437b20f0_0 *a1, struct s_1437b20f0_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v2, v14, v51, v84, v97;
    uint8_t v3, v4, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v81;
    bool v5, v6;
    uint128_t v7, v8, v9, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v87, v88, v89, v90, v91, v92, v93, v94, v100,
        v101, v102, v103, v104, v105, v106, v107, v115, v120, v121, v126;
    struct s_1437b20f0_34 *v10;
    struct s_1437b20f0_35 *v11;
    struct s_1437b20f0_36 *v12;
    struct s_1437b20f0_37 *v13;
    uint64_t v15, v16, v17, v31, v86, v99;
    void *v18, *v32, *v85, *v98;
    struct s_1437b20f0_38 *v45;
    struct s_1437b20f0_39 *v46;
    struct s_1437b20f0_40 *v47;
    struct s_1437b20f0_41 *v48;
    struct s_14547cdc0_0 *v49;
    int64_t v50;
    float v78, v108, v109, v110, v111, v112, v113, v114, v116, v118, v119, v122, v123, v124, v125, v127;
    struct s_1437b20f0_43 *v79;
    struct s_1437b20f0_44 *v80;
    int32_t v82, v83, v95, v96;
    struct s_1437b20f0_47 *v117;
    uint32_t local_170;
    uint8_t local_16c[52];
    uint8_t local_138[12];
    uint8_t local_120[40];
    uint8_t local_f8[12];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) != 0), 0)) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v2) != 0) {
        return;
    }
    v3 = *(uint8_t *)(sub_144e59150(v2) + 43);
    v4 = ((v3 ^ *(uint8_t *)(sub_144e59150(v1) + 43)) & 8) >> 3;
    v5 = v4 == 0;
    v6 = v4 != 0;
    if (__builtin_expect(!!(v6), 1)) {
        if (v5) {
            v7 = 0x3ecccccd;
            v8 = 0x3e99999a;
        } else {
            v7 = 0x3ecccccd;
            v8 = 0x3f000000;
        }
    } else if (v6) {
        v7 = 0x3e99999a;
        v8 = 0x3f000000;
    } else {
        v7 = 0x3e99999a;
        v8 = 0x3e99999a;
    }
    if (v6) {
        v9 = 0x3c23d70a;
    } else {
        v9 = 0x3d4ccccd;
    }
    v10 = (struct s_1437b20f0_34 *)sub_14531ddb0(v2);
    v11 = (struct s_1437b20f0_35 *)sub_14531ddb0(v1);
    if (((v11 == NULL) | (v10 == NULL)) != 0) {
        return;
    }
    v11->f0x5ec_32 = 0;
    sub_140a17840(((struct s_1404a7dc0_0 *)(v11)), 1.0f);
    v10->f0x5ec_32 = 0;
    sub_140a17840(((struct s_1404a7dc0_0 *)(v10)), 1.0f);
    v12 = (struct s_1437b20f0_36 *)class_1462e6510__vf36((struct class_1462e6510 *)a1);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        return;
    }
    v13 = (struct s_1437b20f0_37 *)class_1462e6510__vf36((struct class_1462e6510 *)a2);
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        return;
    }
    v14 = a1->f0x9c_32;
    *(ptr_u *)&local_16c[4] = v11;
    v15 = sub_144d9fa40(v14);
    v16 = (uint32_t)*(uint8_t *)&g_14abc3ad8 << 1;
    v17 = v16 * 3;
    v18 = (void *)(v15 + v17);
    v19 = *(uint8_t *)(((char *)(v18)) + 24);
    if (v19 != 30) {
        v20 = v19;
        *(uint64_u *)&local_16c[20] = *(uint64_u *)(v15 + ((uint64_t)v20 << 3) + 160);
    } else {
        v21 = *(uint8_t *)(((char *)(v18)) + 25);
        if (v21 != 30) {
            v22 = v21;
            *(uint64_u *)&local_16c[20] = *(uint64_u *)(v15 + ((uint64_t)v22 << 3) + 160);
        } else {
            v23 = *(uint8_t *)(((char *)(v18)) + 26);
            if (v23 != 30) {
                v24 = v23;
                *(uint64_u *)&local_16c[20] = *(uint64_u *)(v15 + ((uint64_t)v24 << 3) + 160);
            } else {
                v25 = *(uint8_t *)(((char *)(v18)) + 27);
                if (v25 != 30) {
                    v26 = v25;
                    *(uint64_u *)&local_16c[20] = *(uint64_u *)(v15 + ((uint64_t)v26 << 3) + 160);
                } else {
                    v27 = *(uint8_t *)(((char *)(v18)) + 28);
                    if (v27 != 30) {
                        v28 = v27;
                        *(uint64_u *)&local_16c[20] = *(uint64_u *)(v15 + ((uint64_t)v28 << 3) + 160);
                    } else {
                        v29 = *(uint8_t *)(((char *)(v18)) + 29);
                        if (v29 != 30) {
                            v30 = v29;
                            *(uint64_u *)&local_16c[20] = *(uint64_u *)(v15 + ((uint64_t)v30 << 3) + 160);
                        } else {
                            *(uint64_u *)&local_16c[20] = 0;
                        }
                    }
                }
            }
        }
    }
    v31 = sub_144d9fa40(a2->f0x9c_32);
    v32 = (void *)(v31 + v17);
    v33 = *(uint8_t *)(((char *)(v32)) + 24);
    if (v33 != 30) {
        v34 = v33;
        *(uint64_u *)&local_16c[12] = *(uint64_u *)(v31 + ((uint64_t)v34 << 3) + 160);
    } else {
        v35 = *(uint8_t *)(((char *)(v32)) + 25);
        if (v35 != 30) {
            v36 = v35;
            *(uint64_u *)&local_16c[12] = *(uint64_u *)(v31 + ((uint64_t)v36 << 3) + 160);
        } else {
            v37 = *(uint8_t *)(((char *)(v32)) + 26);
            if (v37 != 30) {
                v38 = v37;
                *(uint64_u *)&local_16c[12] = *(uint64_u *)(v31 + ((uint64_t)v38 << 3) + 160);
            } else {
                v39 = *(uint8_t *)(((char *)(v32)) + 27);
                if (v39 != 30) {
                    v40 = v39;
                    *(uint64_u *)&local_16c[12] = *(uint64_u *)(v31 + ((uint64_t)v40 << 3) + 160);
                } else {
                    v41 = *(uint8_t *)(((char *)(v32)) + 28);
                    if (v41 != 30) {
                        v42 = v41;
                        *(uint64_u *)&local_16c[12] = *(uint64_u *)(v31 + ((uint64_t)v42 << 3) + 160);
                    } else {
                        v43 = *(uint8_t *)(((char *)(v32)) + 29);
                        if (v43 != 30) {
                            v44 = v43;
                            *(uint64_u *)&local_16c[12] = *(uint64_u *)(v31 + ((uint64_t)v44 << 3) + 160);
                        } else {
                            *(uint64_u *)&local_16c[12] = 0;
                        }
                    }
                }
            }
        }
    }
    v45 = (struct s_1437b20f0_38 *)v12->f0x80_64;
    if (v45 == NULL) {
        v46 = NULL;
    } else {
        v46 = (struct s_1437b20f0_39 *)v45->f0x40_64;
    }
    v47 = (struct s_1437b20f0_40 *)v13->f0x80_64;
    *(ptr_u *)&local_16c[28] = v10;
    if (v47 == NULL) {
        v48 = NULL;
    } else {
        v48 = (struct s_1437b20f0_41 *)v47->f0x40_64;
    }
    v49 = ((struct s_14300b8a0_0 *)(*(ptr_u *)&local_16c[20]));
    local_170 = 0xffffffff;
    sub_14547cdc0(v49, ((struct s_1400095e0_35 *)(local_120)));
    if (__builtin_expect(!!((uint8_t)sub_1400746e0(v46, 0x34c53e77, &local_170) == 0), 1)) {
        v50 = 0xffffffff;
    } else {
        v50 = local_170;
    }
    sub_144e3c9c0(((struct s_1405668f0_0 *)(local_120)), local_138, v50, a4);
    sub_144e2aa90(local_120);
    sub_14547cdc0(((struct s_14300b8a0_0 *)(*(uint64_u *)&local_16c[12])), ((struct s_1400095e0_35 *)(local_120)));
    if ((uint8_t)sub_1400746e0(v48, 0x34c53e77, &local_170) == 0) {
        v51 = 0xffffffff;
    } else {
        v51 = local_170;
    }
    sub_144e3c9c0(((struct s_1405668f0_0 *)(local_120)), local_f8, v51, __noarg);
    sub_144e2aa90(local_120);
    v52 = *(uint32_u *)local_138;
    v53 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v54 = *(uint32_u *)&local_138[4];
    v55 = *(uint32_u *)&local_138[8];
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = *(uint32_u *)local_f8;
    v58 = *(uint32_u *)&local_f8[8];
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = v_fmuladd32x4(v56, *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v53)));
    v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v62 = v_shuffle32x4(v60, v53, 0, 1, 2, 7);
    v63 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61);
    v64 = v_fround_rtz32x4(v_fmul32x4(v63, v62));
    v65 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
    v67 = *(uint32_u *)&local_f8[4];
    v68 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v53), 0, 1, 2, 7);
    v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v70 = v_fmuladd32x4(v59, *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64), v65)));
    v71 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v69, v69, 1, 3), v68);
    v72 = v_shuffle32x4(v70, v65, 0, 1, 2, 7);
    v73 = v_fround_rtz32x4(v_fmul32x4(v72, v63));
    v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
    v75 = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v65), 0, 1, 2, 7);
    v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v77 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v76, v76, 1, 3), v75);
    if (v5) {
        v78 = 1.0f;
        v79 = ((struct s_1437b20f0_43 *)(*(ptr_u *)&local_16c[28]));
        v80 = ((struct s_14205e880_32 *)(*(ptr_u *)&local_16c[4]));
    } else {
        sub_1451a33f0(((struct s_140038110_0 *)(local_120)));
        *(uint32_u *)local_16c = 0;
        v81 = *(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43) & 8;
        v79 = ((struct s_1437b20f0_43 *)(*(ptr_u *)&local_16c[28]));
        *(uint128_t *)&local_16c[36] = v7;
        if (v81 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1400746e0(v48, 0x6686685c, &local_170) == 0), 1)) {
                v82 = 0xffffffff;
            } else {
                v82 = local_170;
            }
            v83 = v48->f0x1d0_32;
            v84 = v82 - v83;
            if (!(v82 >= v83)) {
                v85 = (void *)(v48->f0x18_64 + 48);
            } else {
                v85 = ((char *)((void *)v48)) + 416;
                v82 = v84;
            }
            v86 = *(uint64_u *)v85 + ((int64_t)v82 << 6);
            v87 = *(uint128_t *)v86;
            v88 = *(uint128_t *)(v86 + 16);
            v89 = *(uint128_t *)(v86 + 32);
            v90 = *(uint128_t *)(v86 + 48);
            if ((uint8_t)sub_140070240(((struct s_140038110_0 *)(local_120)), ((struct s_140034e90_1 *)(*(uint64_u *)(*(uint64_u *)&local_16c[12] + 24))), 0xb6108b54, local_16c) != 0) {
                v91 = v_shuffle32x4(v87, v89, 0, 4, 1, 5);
                v92 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
                v93 = (uint32_t)v90;
                v94 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v87, v89, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v91, v92, 2, 6, 3, 7), v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v92, 0, 4, 1, 5), v_shuffle32x4(v93, v93, 0, 0, 0, 0)))));
                v59 = insert128(v59, as_u32(as_f32((uint32_t)v59) + (*(float_u *)local_16c - as_f32((uint32_t)v_shuffle64x2(v94, v94, 1, 2)))), 0, 32);
            }
            v7 = *(uint128_t *)&local_16c[36];
            v80 = ((struct s_14205e880_32 *)(*(ptr_u *)&local_16c[4]));
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1400746e0(v46, 0x6686685c, &local_170) == 0), 1)) {
                v95 = 0xffffffff;
            } else {
                v95 = local_170;
            }
            v96 = v46->f0x1d0_32;
            v97 = v95 - v96;
            v80 = ((struct s_14205e880_32 *)(*(ptr_u *)&local_16c[4]));
            if (!(v95 >= v96)) {
                v98 = (void *)(v46->f0x18_64 + 48);
            } else {
                v98 = ((char *)((void *)v46)) + 416;
                v95 = v97;
            }
            v99 = *(uint64_u *)v98 + ((int64_t)v95 << 6);
            v100 = *(uint128_t *)v99;
            v101 = *(uint128_t *)(v99 + 16);
            v102 = *(uint128_t *)(v99 + 32);
            v103 = *(uint128_t *)(v99 + 48);
            if ((uint8_t)sub_140070240(((struct s_140038110_0 *)(local_120)), ((struct s_140034e90_1 *)(*(uint64_u *)(*(uint64_u *)&local_16c[20] + 24))), 0xb6108b54, local_16c) != 0) {
                v104 = v_shuffle32x4(v100, v102, 0, 4, 1, 5);
                v105 = (uint32_t)v103;
                v106 = v_shuffle32x4(v101, 0, 0, 4, 1, 5);
                v107 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v100, v102, 2, 6, 3, 7), v_shuffle32x4(v101, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v104, v106, 2, 6, 3, 7), v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v106, 0, 4, 1, 5), v_shuffle32x4(v105, v105, 0, 0, 0, 0)))));
                v56 = insert128(v56, as_u32(as_f32((uint32_t)v56) + (*(float_u *)local_16c - as_f32((uint32_t)v_shuffle64x2(v107, v107, 1, 2)))), 0, 32);
            }
            v7 = *(uint128_t *)&local_16c[36];
        }
        v78 = 1.0f;
    }
    v108 = as_f32((uint32_t)v59) - as_f32((uint32_t)v56);
    v109 = as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2));
    v110 = as_f32((uint32_t)v_shuffle64x2(v77, v77, 1, 2));
    v111 = v110 - v109;
    v112 = v111 - v108;
    if (!(as_f32((uint32_t)v9) * f32_max_x86(f32_max_x86(v78, f32_max_x86(as_f32(as_u32(v111) ^ 0x80000000), v111)), f32_max_x86(as_f32(as_u32(v108) ^ 0x80000000), v108)) >= f32_max_x86(as_f32(as_u32(v112) ^ 0x80000000), v112))) {
        v113 = v108 - v111;
        v114 = f32_fma(-as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v113 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v59, (uint32_t)-(int32_t)(v113 == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v9), v113);
        v115 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v116 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v114 < as_f32((uint32_t)v115)), 0, 32), v115, insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), v114)), 0, 32)));
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v116) ^ 0x80000000), v116))) {
            v79->f0x5ec_f32 = v110 + v116;
            sub_140a17840(((struct s_1404a7dc0_0 *)(v79)), 1.5f);
            v117 = (struct s_1437b20f0_47 *)sub_144fa1860(a2->f0x9c_32);
            if (v117 != NULL) {
                v117->f0xe67_8 = v117->f0xe67_8 | 0x20;
            }
        }
    }
    v118 = as_f32((uint32_t)v56) - as_f32((uint32_t)v59);
    v119 = v109 - v110;
    v120 = sub_1400e2fa0(((struct s_1400776a0_33 *)(v79->f0xd0_64)), v79->f0x5f0_32, 1);
    v121 = v120 ^ u128(0x8000000080000000, 0x8000000080000000);
    v122 = f32_max_x86(as_f32((uint32_t)v121), as_f32((uint32_t)v120));
    v123 = v119 - v118;
    if (!(f32_max_x86(f32_max_x86(v78, f32_max_x86(as_f32(as_u32(v119) ^ 0x80000000), v119)), f32_max_x86(as_f32(as_u32(v118) ^ 0x80000000), v118)) * v122 >= f32_max_x86(as_f32(as_u32(v123) ^ 0x80000000), v123))) {
        v124 = v118 - v119;
        v125 = f32_fma(-as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v124 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v56, (uint32_t)-(int32_t)(v124 == 0.0f), 0, 32) & 0x3f800000)), v122, v124);
        v126 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v127 = as_f32((uint32_t)v_select32x4(insert128(v121, (uint32_t)-(int32_t)(v125 < as_f32((uint32_t)v126)), 0, 32), v126, insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), v125)), 0, 32)));
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v127) ^ 0x80000000), v127))) {
            v80->f0x5ec_f32 = v109 + v127;
            sub_140a17840(((struct s_1404a7dc0_0 *)(v80)), 1.5f);
        }
    }
    return;
}

int32_t sub_1437b2960(struct s_1437b2af0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbx;
    void *v1, *v18;
    uint64_t v2, v3, v5, v10, v12, v19, v21, v22;
    uint32_t v4, v7, v8, v11, v15, v16, v17;
    struct s_1437b2960_34 *v6;
    struct s_1437b2af0_1 *v9;
    struct s_1437b2af0_1 *v13;
    struct s_1437b2960_32 *v14;
    struct s_1437b2960_33 *v20;

    v1 = ((char *)(a2)) + 4;
    if (*(uint32_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)a3 == 0) {
            v3 = 0;
            do {
                v4 = *(uint32_u *)(((char *)(a2)) + (v3 << 2) + 8);
                v5 = (uint64_t)v4 & 0x1ffff;
                if (v5 != 0x1ffff) {
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                    if (v6 != NULL) {
                        v7 = v6->f0x30_32;
                        v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                        if ((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0) {
                            v9 = (struct s_1437b2af0_1 *)((uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64);
                            goto continue_b22;
                        }
                    }
                }
                v9 = NULL;
            continue_b22:
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_1437b2af0(a1, v9, 0));
                v3 = v3 + 1;
            } while (v3 < *(uint32_u *)v1);
        } else {
            v10 = 0;
            do {
                v11 = *(uint32_u *)(((char *)(a2)) + (v10 << 2) + 8);
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 == 0x1ffff) {
                    v13 = NULL;
                } else {
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v14 == NULL) {
                        v13 = NULL;
                    } else {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                        if (((v15 >> 17) & 0x3ff) != v11 >> 22) {
                            a3 = v15;
                            v13 = NULL;
                        } else {
                            v16 = v14->f0x30_32;
                            v17 = v15 & v16;
                            if (v17 == v16) {
                                v18 = (void *)v14->f0x0_64;
                                if (v18 == NULL) {
                                    v13 = NULL;
                                    v19 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                                    goto continue_b12;
                                }
                                v13 = ((struct s_1400016d0_33 *)(((char *)(v18)) + (uint32_t)v12 * v14->f0x8_32));
                                v20 = (struct s_1437b2960_33 *)((void * (*)(FD_ANYARGS))sub_14038fb50)(*(uint32_u *)(((char *)((void *)v13)) + 156), 0);
                                v21 = ((uint64_t)(sub_1408fe800(v20->f0x40_32, v20->f0x58_8)));
                                if (v21 != 0) {
                                    v19 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)v21 != 0x6fb74c59);
                                    goto continue_b12;
                                }
                                v22 = __clobbered_r8;
                                v19 = (v22 & 0xffffffffffffff00) | 1;
                                goto continue_b12;
                            }
                            a3 = v17;
                            v13 = NULL;
                        }
                    }
                }
                v19 = (a3 & 0xffffffffffffff00) | 1;
            continue_b12:
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_1437b2af0(a1, v13, v19));
                v10 = v10 + 1;
                a3 = __clobbered_r8;
            } while (v10 < *(uint32_u *)v1);
        }
    }
    return v2;
}

int32_t sub_1437b2af0(struct s_1437b2af0_0 *a1, struct s_1437b2af0_1 *a2, uint8_t a3)
{
    struct s_141318f10_0 *v1;
    struct s_1437b2af0_32 *v2;
    struct s_1437b2af0_33 *v3;
    struct s_143be6680_0 *v4;
    uint32_t v5;
    uint64_t local_40;
    uint8_t local_38[32];

    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return 0;
    }
    local_40 = (uint64_t)a2;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_1437b2c60;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    v1 = (struct s_141318f10_0 *)sub_1450da490(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v1 = (struct s_141318f10_0 *)sub_1450da490(a1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = (struct s_1437b2af0_32 *)sub_141318f10(v1, ((struct class_1462e6510 *)(a2)));
    if (v2 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        if (v2->f0x78_32 != 0x210054) {
            v2->f0x78_32 = 0x210054;
        }
        v2->f0x4f8_32 = 0x3fc00000;
    } else {
        v3 = (struct s_1437b2af0_33 *)sub_141314150(a2);
        if (v3 != NULL) {
            if ((v3->f0xc7_8 & 1) != 0) {
                if ((uint8_t)sub_143030db0(a1, a2, 0, 1) != 0) goto L_b11;
            }
        }
        sub_141318fa0(a1, a2, 0, 0, 0, 0);
    }
L_b11:
    v4 = (struct s_143be6680_0 *)sub_140adfbd0(a2->f0x9c_32);
    v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    sub_143be6680(v4, 13, 1);
    return v5;
}

void sub_1437b2c60(void *a1)
{
    struct s_1437b2c60_32 *v1;
    struct s_1437b2c60_33 *v2;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10;
    struct s_1437b2c60_34 *v7;
    uint8_t local_128[296];

    v1 = ((struct s_140051d40_34 *)(*(ptr_u *)a1));
    v2 = (struct s_1437b2c60_33 *)sub_1408fea90(v1->f0x30_8, v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x68_32;
    if (v3 < 1) {
        return;
    }
    v4 = (int64_t)v3 + 1;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)((void *)v2)) + (v4 << 3) + 16);
        if (v6 != 0) {
            *(uint64_u *)(local_128 + ((int64_t)v5 << 3) + 32) = v6;
            v5 = v5 + 1;
        }
        v4 = v4 - 1;
    } while (v4 > 1);
    if (v5 == 0) {
        return;
    }
    for (;;) {
        v7 = ((struct class_146331510 *)(*(ptr_u *)(local_128 + ((int64_t)v5 << 3) + 24)));
        if ((v7->f0xd0_32 & 0x7ff) == 324) break;
        v8 = v7->f0x68_32;
        v5 = v5 - 1;
        if (v8 < 1) goto continue_b14;
        v9 = (int64_t)v8 + 1;
        do {
            v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)v5 << 3) + 32) = v10;
                v5 = v5 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
    continue_b14:
        if (v5 == 0) {
            return;
        }
    }
    sub_142b64a40(v7, 0); return;
}

int32_t sub_1437b2d20(struct s_1437b2d20_0 *a1, struct s_1437b2d20_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    uint32_t v4, v9;
    struct s_144edb730_0 *v7;
    struct s_1437b2d20_34 *v10;
    uint8_t local_200[424];

    if (*(int8_t *)(*(uint64_u *)(a2->f0x28_64 + 16) + 849) < 0) {
        return 0;
    }
    sub_1450e1570(((struct s_1410105f0_0 *)(local_200)), a2, a1);
    v1 = sub_141138050(((struct s_141138050_0 *)(local_200)));
    *(uint32_u *)&local_200[412] = 0;
    v2 = *(uint64_u *)&local_200[416];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_200[408] = 0;
    *(uint64_u *)&local_200[416] = 0;
    *(uint32_u *)&local_200[380] = 0;
    v3 = *(uint64_u *)&local_200[384];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47600(v4, 1, 0, 0) == 0) {
        return 0;
    }
    v5 = sub_144ef6280(v4);
    if (v5 == 0) {
        v6 = 0;
    } else {
        if ((*(uint8_t *)(v5 + 29) & 0x40) != 0 || (*(uint8_t *)(v5 + 169) & 0x40) != 0) {
            return 1;
        }
        v6 = 1;
    }
    v7 = (struct s_144edb730_0 *)sub_144fa1860(v4);
    v8 = sub_144edb730(v7, 55);
    v9 = (v6 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v8 != 0) {
        return v9;
    }
    if ((uint8_t)sub_144edb730(v7, 3) == 0) {
        if ((uint8_t)sub_1450e1330(a2, 10) == 0) {
            return v9;
        }
    }
    if ((uint8_t)sub_144edb730(v7, 56) != 0) {
        if ((uint8_t)sub_1450e1330(a2, 4) != 0) {
            v10 = (struct s_1437b2d20_34 *)((void * (*)(FD_ANYARGS))sub_144f3a1d0)(a1->f0x9c_32, 4);
            if (v10 != NULL) {
                if ((uint32_t)sub_1425243d0(((void *)(v10->f0x1488_64)), v10->f0x1490_16) == 1) {
                    return v9;
                }
            }
        }
    }
    return 0;
}

void sub_1437b2ea0(struct s_1437b2ea0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint32_t v1, v19, v22, v23, v25, v31, v33, v34, v38, v40, v50, v53, v63, v67, v68, v78;
    struct s_1437b2ea0_33 *v2;
    uint64_t v3, v11, v43, v44, v46, v48, v49, v51, v62, v64, v70, v79;
    struct s_1437b2ea0_34 *v4, *v5, *v6, *v7, *v17, *v29, *v60, *v61, *v71, *v75, *v76, *v77;
    bool v8, v28;
    struct s_1437b2ea0_35 *v9;
    struct s_141a41cd0_0 *v10;
    uint8_t v12, v13, v14, v15, v16, v26, v27, v39, v41, v42, v45, v47, v52, v54, v55, v56;
    struct s_1406d56b0_0 *v18, *v20;
    struct s_1437b2ea0_38 *v21;
    void *v24, *v35, *v66;
    struct s_1406d56b0_0 *v30, *v36, *v37;
    struct s_1437b2ea0_40 *v32;
    struct s_140407090_0 *v57;
    struct s_1437b2ea0_43 *v58;
    struct s_1437b2ea0_49 *v59;
    struct s_1437b2ea0_57 *v65;
    struct s_1437b2ea0_59 *v69;
    struct s_1437b2ea0_44 *v72;
    struct s_1437b2ea0_46 *v73;
    struct s_1437b2ea0_52 *v74;
    uint8_t local_275;
    uint8_t local_274[4];
    uint64_t local_270;
    uint64_t local_268;
    uint8_t local_25c[4];
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[424];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1437b2ea0_33 *)sub_1450e1520(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = ((uint64_t)(sub_1451cada0(v1)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    v4 = (struct s_1437b2ea0_34 *)v2->f0x88_64;
    if (!(v4 == NULL)) {
        v5 = (struct s_1437b2ea0_34 *)v4->f0x20_64;
    } else {
        v5 = NULL;
    }
    v6 = (struct s_1437b2ea0_34 *)v2->f0xb0_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_1437b2ea0_34 *)v6->f0x20_64;
    }
    v8 = v5 == NULL;
    if (__builtin_expect(!!(!v8), 1)) {
        v6 = (struct s_1437b2ea0_34 *)sub_1437b2d20(a1, v5);
        if ((uint8_t)(uint64_t)v6 != 0) {
            v9 = (struct s_1437b2ea0_35 *)sub_144eda700(a1->f0x9c_32);
            v9->f0x10da8_8 = v9->f0x10da8_8 | 0x40;
            *(uint32_u *)local_274 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            v10 = (struct s_141a41cd0_0 *)(v3 + 5136);
            ((void (*)(FD_ANYARGS))sub_141a41cd0)(v10, 0, 3,   &v6);
            v11 = (rbp & 0xffffffffffffff00) | *(uint8_t *)a2;
            goto L_b14;
        }
    }
    v12 = *(uint8_t *)a2;
    v11 = (rbp & 0xffffffffffffff00) | v12;
    v10 = (struct s_141a41cd0_0 *)(v3 + 5136);
    *(uint32_u *)local_274 = 0;
    if ((v12 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_141a41cd0)(v10, 0, 3,   &v6);
        v11 = (v11 & 0xffffffffffffff00) | *(uint8_t *)a2;
    }
L_b14:
    v13 = *(uint8_t *)(((char *)(a2)) + 1);
    local_270 = (uint64_t)v10;
    local_268 = (uint64_t)a1;
    v14 = (uint8_t)v11 >> 4;
    v15 = v14;
    *(uint32_u *)local_25c = v13;
    if (v8) {
        v16 = v13;
    } else {
        v6 = (struct s_1437b2ea0_34 *)sub_1450e1330(v5, 242);
        if ((uint8_t)(uint64_t)v6 == 0) {
            if ((v13 & 4) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)local_218 = 0;
                }
                v17 = (struct s_1437b2ea0_34 *)v2->f0x88_64;
                if (v17 == NULL) {
                    v18 = NULL;
                    sub_1406d56b0(v18, ((struct s_14004d9c0_0 *)(local_218)));
                    v16 = *(uint32_u *)local_25c;
                    v6 = (struct s_1437b2ea0_34 *)(uint64_t)v14;
                    v15 = (*(uint32_u *)local_218 >> 19) & 1 ? (uint32_t)v14 : 1;
                } else {
                    v19 = v17->f0x18_32;
                    if (v19 == 0x1ffff) {
                        v20 = NULL;
                    } else {
                        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v22 = v19 & 0x1ffff;
                        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                        if ((~v23 & v21->f0x30_32) != 0) {
                            v20 = NULL;
                        } else if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                            v20 = NULL;
                        } else {
                            v24 = (void *)v21->f0x0_64;
                            if (v24 == NULL) {
                                v20 = NULL;
                            } else {
                                v20 = (struct s_1406d56b0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v24)) + v22 * v21->f0x8_32 + 156));
                            }
                        }
                    }
                    sub_1406d56b0(v20, ((struct s_14004d9c0_0 *)(local_218)));
                    v16 = *(uint32_u *)local_25c;
                    v6 = (struct s_1437b2ea0_34 *)(uint64_t)v14;
                    v15 = (*(uint32_u *)local_218 >> 19) & 1 ? (uint32_t)v14 : 1;
                }
            } else if ((v13 & 2) == 0) {
                v16 = v13;
            } else {
                v6 = (struct s_1437b2ea0_34 *)v5->f0x28_64;
                if (__builtin_expect(!!(v6 == NULL), 1)) {
                    v16 = v13;
                } else {
                    v6 = (struct s_1437b2ea0_34 *)v6->f0x10_64;
                    if ((v6->f0x348_8 & 0x10) != 0) {
                        v16 = v13;
                        v15 = 1;
                    } else {
                        v25 = v6->f0x34c_32;
                        if (((uint8_t)v25 & 0x20) != 0) {
                            v6 = (struct s_1437b2ea0_34 *)(uint64_t)v25;
                            v16 = v13;
                            v15 = 1;
                        } else {
                            v16 = v13;
                            v6 = (struct s_1437b2ea0_34 *)(uint64_t)v25;
                        }
                    }
                }
            }
        } else {
            v16 = v13;
            v15 = 1;
        }
    }
    local_275 = v11;
    v26 = (uint8_t)v11 >> 5;
    v27 = v26;
    v28 = v7 == NULL;
    if (__builtin_expect(!!(!v28), 1)) {
        v6 = (struct s_1437b2ea0_34 *)sub_1450e1330(v7, 242);
        if ((uint8_t)(uint64_t)v6 == 0) {
            if ((v16 & 4) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)local_218 = 0;
                }
                v29 = (struct s_1437b2ea0_34 *)v2->f0xb0_64;
                if (v29 == NULL) {
                    v30 = NULL;
                    ((void (*)(FD_ANYARGS))sub_1406d56b0)(v30, local_218,   &v6);
                    v11 = 0;
                    v27 = (*(uint32_u *)local_218 >> 19) & 1 ? (uint32_t)v26 : 0;
                } else {
                    v31 = v29->f0x18_32;
                    if (v31 != 0x1ffff) {
                        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v33 = v31 & 0x1ffff;
                        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                        if ((~v34 & v32->f0x30_32) == 0) {
                            if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                                v35 = (void *)v32->f0x0_64;
                                if (v35 != NULL) {
                                    v36 = (struct s_1406d56b0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v35)) + v33 * v32->f0x8_32 + 156));
                                    ((void (*)(FD_ANYARGS))sub_1406d56b0)(v36, local_218,   &v6);
                                    v11 = 0;
                                    v27 = (*(uint32_u *)local_218 >> 19) & 1 ? (uint32_t)v26 : 0;
                                    goto L_b57;
                                }
                            }
                        }
                    }
                    v37 = NULL;
                    ((void (*)(FD_ANYARGS))sub_1406d56b0)(v37, local_218,   &v6);
                    v11 = 0;
                    v27 = (*(uint32_u *)local_218 >> 19) & 1 ? (uint32_t)v26 : 0;
                }
            } else if ((v16 & 2) != 0) {
                v6 = (struct s_1437b2ea0_34 *)v7->f0x28_64;
                if (v6 != NULL) {
                    v6 = (struct s_1437b2ea0_34 *)v6->f0x10_64;
                    if ((v6->f0x348_8 & 0x10) != 0) {
                        v27 = 0;
                    } else {
                        v38 = v6->f0x34c_32;
                        if (((uint8_t)v38 & 0x20) != 0) {
                            v6 = (struct s_1437b2ea0_34 *)(uint64_t)v38;
                            v27 = 0;
                        } else {
                            v6 = (struct s_1437b2ea0_34 *)(uint64_t)v38;
                        }
                    }
                }
            }
        } else {
            v27 = 0;
        }
    }
L_b57:
    if (__builtin_expect(!!(*(uint8_t *)local_274 == 0), 1)) {
        v39 = *(uint8_t *)a2;
        if ((v39 & 4) != 0) {
            v40 = *(uint32_u *)(local_268 + 156);
            v6 = (struct s_1437b2ea0_34 *)sub_144e238f0(v40);
            if ((uint8_t)(uint64_t)v6 != 0) {
                v41 = 0;
            } else {
                v6 = (struct s_1437b2ea0_34 *)sub_144e72580(v40);
                v41 = (uint8_t)(uint64_t)v6 ^ 1;
            }
        } else {
            v41 = v39 >> 1;
        }
    } else {
        v41 = 0;
    }
    if (v8) {
        v42 = 0;
    } else {
        v6 = (struct s_1437b2ea0_34 *)v2->f0x88_64;
        if (v6 == NULL) {
            v42 = 0;
        } else {
            v6 = (struct s_1437b2ea0_34 *)v6->f0x20_64;
            if (v6 == NULL) {
                v42 = 0;
            } else {
                v6 = ((struct s_1437b2d20_1 *)(*(ptr_u *)(v6->f0x28_64 + 16)));
                if ((int8_t)v6->f0x351_8 < 0) {
                    v42 = 0;
                } else {
                    v6 = (struct s_1437b2ea0_34 *)sub_1450e1330(v5, 185);
                    if ((uint8_t)(uint64_t)v6 == 0) {
                        sub_1450e1570(((struct s_1410105f0_0 *)(local_218)), v5, ((void *)(local_268)));
                        v43 = sub_141138050(((struct s_141138050_0 *)(local_218)));
                        *(uint32_u *)&local_218[412] = 0;
                        v44 = *(uint64_u *)&local_218[416];
                        if (v44 != 0) {
                            sub_144d9c130(v44);
                        }
                        v45 = (uint8_t)v43 | *(uint8_t *)local_274;
                        *(uint32_u *)&local_218[408] = 0;
                        *(uint64_u *)&local_218[416] = 0;
                        *(uint32_u *)&local_218[380] = 0;
                        v46 = *(uint64_u *)&local_218[384];
                        if (v46 != 0) {
                            sub_144d9c130(v46);
                        }
                        v6 = (struct s_1437b2ea0_34 *)(uint64_t)v41;
                        v42 = v45 != 0 ? (uint32_t)v41 : 1;
                    } else {
                        v42 = 0;
                    }
                }
            }
        }
    }
    if (v28) {
        v47 = 0;
    } else {
        v6 = (struct s_1437b2ea0_34 *)v2->f0xb0_64;
        if (v6 == NULL) {
            v47 = 0;
        } else {
            v6 = (struct s_1437b2ea0_34 *)v6->f0x20_64;
            if (v6 == NULL) {
                v47 = 0;
            } else {
                v6 = ((struct s_1437b2d20_1 *)(*(ptr_u *)(v6->f0x28_64 + 16)));
                if ((int8_t)v6->f0x351_8 < 0) {
                    v47 = 0;
                } else {
                    v6 = (struct s_1437b2ea0_34 *)sub_1450e1330(v7, 185);
                    if ((uint8_t)(uint64_t)v6 == 0) {
                        sub_1450e1570(((struct s_1410105f0_0 *)(local_218)), v7, ((void *)(local_268)));
                        v48 = sub_141138050(((struct s_141138050_0 *)(local_218)));
                        *(uint32_u *)&local_218[412] = 0;
                        v49 = *(uint64_u *)&local_218[416];
                        if (v49 != 0) {
                            sub_144d9c130(v49);
                        }
                        v50 = *(uint32_u *)local_274;
                        *(uint32_u *)local_274 = ((uint64_t)v50 & 0xffffffffffffff00) | ((uint8_t)v50 | (uint8_t)v48);
                        *(uint32_u *)&local_218[408] = 0;
                        *(uint64_u *)&local_218[416] = 0;
                        *(uint32_u *)&local_218[380] = 0;
                        v51 = *(uint64_u *)&local_218[384];
                        if (v51 != 0) {
                            sub_144d9c130(v51);
                        }
                        v6 = (struct s_1437b2ea0_34 *)(uint64_t)v41;
                        v47 = *(uint8_t *)local_274 != 0 ? (uint32_t)v41 : 1;
                    } else {
                        v47 = 0;
                    }
                }
            }
        }
    }
    v52 = *(uint8_t *)a2;
    v53 = ((uint64_t)v6 & 0xffffffffffffff00) | v52;
    v54 = local_275;
    v55 = v52 & 1;
    v56 = v55;
    if (__builtin_expect(!!((v15 & 1) == 0), 0)) {
        v57 = (struct s_140407090_0 *)local_270;
        if (__builtin_expect(!!((v42 & 1) == 0), 0)) {
            v58 = (struct s_1437b2ea0_43 *)v2->f0x90_64;
            if (v58 != NULL) {
                v59 = (struct s_1437b2ea0_49 *)v58->f0x20_64;
                if (v59 != NULL && *(int8_t *)(*(uint64_u *)(v59->f0x28_64 + 16) + 849) >= 0) goto L_b124;
            }
            v60 = (struct s_1437b2ea0_34 *)v2->f0x88_64;
            if (v60 == NULL) goto L_b83;
            v61 = (struct s_1437b2ea0_34 *)v60->f0x20_64;
            if (v61 != NULL) {
                v54 = local_275;
                if (*(int8_t *)(*(uint64_u *)(v61->f0x28_64 + 16) + 849) < 0) {
                    v57 = (struct s_140407090_0 *)local_270;
                    goto L_b83;
                }
            L_b124:
                v62 = sub_144f3aef0(*(uint32_u *)(local_268 + 156));
                if (v62 != 0) {
                    sub_145478af0(((void *)(v62 + 16)), 136, *(uint32_u *)&g_14abbef40);
                }
                if ((*(uint8_t *)local_25c & 1) == 0) {
                    v57 = (struct s_140407090_0 *)local_270;
                    *(uint16_u *)local_228 = 0;
                    *(uint8_t *)&local_228[2] = 1;
                    *(uint8_t *)&local_228[3] = v55;
                    *(uint16_u *)&local_228[4] = 0;
                    *(uint64_u *)&local_228[8] = 0x300000000;
                    sub_140407090(v57, 1, 0, ((struct s_140407090_3 *)(local_228)));
                    v56 = 0;
                    v54 = local_275;
                    goto L_b83;
                }
                v63 = *(uint32_u *)(local_268 + 156);
                v64 = ((uint64_t)(sub_1450e1520(v63)));
                if (v64 != 0) {
                    v65 = (struct s_1437b2ea0_57 *)sub_144eda820(v63);
                    if (v65 != NULL) {
                        v66 = (v65->f0x10_8 & 0x40) == 0 ? (void *)&g_1466cef90 : (void *)&g_1466cef94;
                    } else {
                        v66 = (void *)&g_1466cef90;
                    }
                    v67 = *(uint32_u *)local_25c;
                    v68 = *(uint32_u *)v66;
                    *(uint64_u *)&local_218[4] = 3;
                    *(uint8_t *)&local_218[12] = 0;
                    *(uint16_u *)&local_218[13] = 257;
                    *(uint32_u *)&local_218[15] = 0;
                    *(uint16_u *)&local_218[19] = 0;
                    *(uint128_u *)&local_218[24] = 0;
                    *(uint64_u *)&local_218[40] = 0;
                    *(uint32_u *)&local_218[44] = v68;
                    *(uint32_u *)local_218 = (~v67 >> 2) & 2;
                    sub_1457b85a0(v64 + 16, 0, ((struct s_140532b80_3 *)(local_218)));
                    v69 = (struct s_1437b2ea0_59 *)sub_144eda700(*(uint32_u *)(local_268 + 156));
                    if (v69 == NULL) {
                        v54 = v63;
                    } else {
                        v69->f0x15_8 = v69->f0x15_8 | 2;
                        v54 = v63;
                    }
                } else {
                    v54 = v63;
                }
            }
            v54 = local_275;
            v57 = (struct s_140407090_0 *)local_270;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v70);
                v53 = (v70 & 0xffffffffffffff00) | *(uint8_t *)a2;
            }
            local_248 = 0;
            *(uint8_t *)local_218 = ((((v53 >> 3) & 1) - 1) & 8) | 0x10;
            v71 = (struct s_1437b2ea0_34 *)v2->f0x88_64;
            sub_1425258d0(v57, ((void *)(v71 != NULL ? (uint64_t)v71 : (uint64_t)&g_14abb6900)), local_218, &local_248, 1);
        }
    } else {
        v57 = (struct s_140407090_0 *)local_270;
    }
L_b83:
    v72 = (struct s_1437b2ea0_44 *)local_268;
    if (__builtin_expect(!!((v27 & 1) != 0), 1)) {
        if ((v47 & 1) == 0) {
            v73 = (struct s_1437b2ea0_46 *)v2->f0xb8_64;
            if (__builtin_expect(!!(v73 != NULL), 0)) {
                v74 = (struct s_1437b2ea0_52 *)v73->f0x20_64;
                if (v74 != NULL && *(int8_t *)(*(uint64_u *)(v74->f0x28_64 + 16) + 849) >= 0) goto L_1437b376d;
            }
            v75 = (struct s_1437b2ea0_34 *)v2->f0xb0_64;
            if (v75 == NULL) goto L_b90;
            v76 = (struct s_1437b2ea0_34 *)v75->f0x20_64;
            if (v76 == NULL) goto L_b90;
            if (*(int8_t *)(*(uint64_u *)(v76->f0x28_64 + 16) + 849) < 0) goto L_b90;
        L_1437b376d:
            *(uint16_u *)local_238 = 0;
            *(uint8_t *)&local_238[2] = 1;
            *(uint8_t *)&local_238[3] = v56;
            *(uint16_u *)&local_238[4] = 0;
            *(uint64_u *)&local_238[8] = 0x300000000;
            sub_140407090(v57, 0, 1, ((struct s_140407090_3 *)(local_238)));
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)local_218 = 24;
            local_258 = 0;
            v77 = (struct s_1437b2ea0_34 *)v2->f0xb0_64;
            sub_1425258d0(v57, ((void *)(v77 != NULL ? (uint64_t)v77 : (uint64_t)&g_14abb6900)), local_218, &local_258, 1);
        }
    }
L_b90:
    if (v54 < 64) {
        return;
    }
    v78 = v72->f0x9c_32;
    v79 = ((uint64_t)(sub_140890620(v78)));
    if (v79 == 0) {
        return;
    }
    if ((v54 & 0x40) != 0) {
        if ((uint8_t)sub_14300d720(v78) != 0) {
            *(uint32_u *)&local_218[8] = 0;
            *(uint64_u *)local_218 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)&local_218[8] = 0;
            }
            *(uint32_u *)&local_218[12] = 0x1ffff;
            sub_14133e5b0(((void *)(v79)), 0xc9843c43, 2, ((uint64_t)(local_218)));
        }
    }
    if ((int8_t)v54 > -1) {
        return;
    }
    if ((uint8_t)sub_14300d7b0(v72->f0x9c_32) == 0) {
        return;
    }
    *(uint32_u *)&local_218[8] = 0;
    *(uint64_u *)local_218 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_218[8] = 0;
    }
    *(uint32_u *)&local_218[12] = 0x1ffff;
    sub_14133e5b0(((void *)(v79)), 0xe4b1cf68, 2, ((uint64_t)(local_218)));
    return;
}

void sub_1437b38a0(struct s_1437b38a0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v4, v5;
    uint8_t v2;
    void *v3;
    uint8_t local_58[48];

    v1 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = a3 >> 7;
    if ((a3 & 0x10) != 0) {
        if (a2 == NULL) {
            return;
        }
        *(uint64_u *)local_58 = 0x300000002;
        *(uint8_t *)&local_58[12] = 0;
        *(uint32_u *)&local_58[8] = 0;
        *(uint16_u *)&local_58[13] = 257;
        *(uint32_u *)&local_58[15] = 0;
        *(uint16_u *)&local_58[19] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        v3 = ((char *)(a2)) + 32;
        v4 = v1 + 16;
        v5 = (uint64_t)local_58;
    } else {
        sub_14176a4d0(a1);
        *(uint8_t *)&local_58[12] = 0;
        *(uint32_u *)&local_58[8] = 0;
        *(uint16_u *)&local_58[13] = 257;
        *(uint64_u *)local_58 = 0x300000000;
        *(uint32_u *)&local_58[15] = 0;
        *(uint16_u *)&local_58[19] = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        if (a2 == NULL) {
            return;
        }
        v3 = ((char *)(a2)) + 32;
        v4 = v1 + 16;
        v5 = (uint64_t)local_58;
    }
    sub_140532b80(((void *)(v4)), v3, ((void *)(v2)), ((struct s_140532b80_3 *)(v5)));
    return;
}

void sub_1437b39a0(struct s_1437b39a0_0 *a1, uint8_t a2)
{
    struct s_1437b39a0_32 *v1;
    uint32_t v2, v9;
    struct s_1437b39a0_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12, *v13;
    uint8_t local_3c8[652];

    if ((a2 & 0x10) == 0) {
        return;
    }
    v1 = (struct s_1437b39a0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)(a2 & 0x40) | 0x4023;
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != v2) {
        *(uint32_u *)&local_3c8[648] = v2;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v12))->ctor(((struct s_141416500_1 *)(local_3c8)));
            v13 = (void *)v1->f0x658_64;
            VCALL(v13, 8)(v13, v12, 1);
            VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1437b3ad0(struct s_1437b3ad0_0 *a1, struct s_1437b3ad0_1 *a2)
{
    uint32_t v1, v5, v6, v9, v14, v22;
    struct s_1437b3ad0_33 *v2;
    void *v3, *v7, *v16, *v19, *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40;
    int8_t v4, v8, v10;
    uint64_t v11, v12, v13, v15, v17, v18, v20, v23, v24, v41;
    uint32_t local_1cc;
    uint8_t local_1c8[36];
    uint8_t local_198[48];
    uint8_t local_168[16];
    uint8_t local_158[67];
    uint8_t local_110[104];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1437b3ad0_33 *)sub_1451cada0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_1450e1520(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x8_8;
    v5 = (uint32_t)v4 >> 7;
    if ((a2->f0x9_8 & 1) != 0) {
        if ((uint8_t)sub_140b808a0(v2->f0x8_64, v5) == 0) {
            return;
        }
    }
    v6 = a2->f0x0_32;
    v7 = ((char *)((void *)v2)) + 5136;
    if (v6 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_140c173e0(((struct s_140407090_0 *)(v7)), v5) != v6;
    }
    v9 = a2->f0x4_32;
    if ((v4 & 4) == 0) {
        v10 = v4;
    } else {
        if ((uint8_t)sub_142562fe0(((struct s_140407090_0 *)(v7)), 0, 0xffffffff, 0, 0, 3) != 0) goto L_b12;
        v10 = a2->f0x8_8;
    }
    if ((v10 & 8) != 0) {
        if ((uint8_t)sub_142562fe0(((struct s_140407090_0 *)(v7)), 0, 0, 0, 0, 3) == 0) goto L_b13;
    L_b12:
        if ((uint8_t)sub_1425653a0(v3, 0) == 0) {
            sub_1437b39a0(a1, a2->f0x8_8); return;
        }
    }
L_b13:
    if (__builtin_expect(!!(((v9 != 0) | v8) != 1), 0)) {
        if ((a2->f0x8_8 & 1) == 0) {
            sub_1437b39a0(a1, a2->f0x8_8); return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v12 = *(uint64_u *)v11;
        if (v12 == 0) {
            *(v256_u *)&local_110[4] = v256(0, 0, 0, 0);
        }
        *(uint32_u *)local_110 = 16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(uint64_u *)v11;
        }
        if (v12 == 0) {
            *(uint32_u *)&local_1c8[32] = 0;
            *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        }
        *(uint32_u *)&local_1c8[16] = 0x10000000;
        *(uint64_u *)&local_1c8[4] = 0x20000000000200;
        if ((a2->f0x8_8 & 2) != 0) {
            *(uint32_u *)local_110 = 1040;
        } else {
            *(uint32_u *)local_1c8 = 1024;
        }
        v13 = ((uint64_t)(sub_145cb0300(a1, ((struct s_140577b10_1 *)(local_110)), ((struct s_140577b10_1 *)(local_1c8)))));
        if (v13 == 0) {
            sub_1437b39a0(a1, a2->f0x8_8); return;
        }
        *(uint64_u *)local_198 = 0x300000002;
        *(uint8_t *)&local_198[12] = 0;
        *(uint32_u *)&local_198[8] = 0;
        *(uint16_u *)&local_198[13] = 257;
        *(uint32_u *)&local_198[15] = 0;
        *(uint16_u *)&local_198[19] = 0;
        *(uint128_u *)&local_198[24] = 0;
        *(uint64_u *)&local_198[40] = 0;
        if ((a2->f0x8_8 & 0x10) == 0) {
            *(uint32_u *)local_198 = 0;
        }
        sub_140532b80(((char *)(v3)) + 16, ((void *)(v13 + 32)), ((void *)(v5)), ((struct s_140532b80_3 *)(local_198)));
        sub_1437b39a0(a1, a2->f0x8_8); return;
    }
    v14 = a1->f0x9c_32;
    v15 = ((uint64_t)(sub_1404dd470(v14)));
    if (__builtin_expect(!!(v8 == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_1cc = 1;
        v16 = (void *)sub_142563ab0(a1, ((char *)((void *)a2)) + 4, 0, &local_1cc);
    } else {
        if (v15 != 0) {
            v16 = (void *)sub_1406d91a0(v14, a2->f0x0_32);
            if (v16 != NULL) {
                sub_1437b38a0(a1, v16, a2->f0x8_8);
                sub_1437b39a0(a1, a2->f0x8_8); return;
            }
            v17 = (uint64_t)&local_110[15] & 0xfffffffffffffff0;
            *(uint32_u *)&local_198[8] = a2->f0x8_32;
            *(uint64_u *)local_198 = a2->f0x0_64;
            if (v17 != 0) {
                *(ptr_u *)v17 = a1;
                *(uint64_u *)(v17 + 8) = *(uint64_u *)local_198;
                *(uint32_u *)(v17 + 16) = *(uint32_u *)&local_198[8];
            }
            *(ptr_u *)&local_110[80] = (void *)sub_1437b40c0;
            *(ptr_u *)&local_110[88] = (void *)sub_141b7b630;
            *(ptr_u *)&local_110[96] = (void *)sub_140004380;
            *(uint8_t *)local_198 = 0;
            *(uint8_t *)&local_198[8] = 0;
            *(uint8_t *)&local_198[40] = 0;
            *(uint8_t *)&local_198[44] = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_168)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_158)), 0);
            *(uint32_u *)&local_158[52] = 0;
            *(v256_u *)&local_158[16] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_158[56] = 0xa1212100;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint8_t *)&local_158[64] = 0;
            }
            *(uint16_u *)&local_158[65] = 0;
            *(uint32_u *)&local_158[36] = a2->f0x0_32;
            v18 = *(uint64_u *)&local_110[88];
            *(uint64_u *)&local_158[48] = 0x643b8f078a;
            v19 = (void *)(v15 + 400);
            if (v18 != 0) {
                ((fn_t)v18)((uint64_t)local_99 & 0xfffffffffffffff0, v17);
            }
            v20 = *(uint64_u *)&local_110[96];
            *(uint64_u *)&local_99[65] = *(uint64_u *)&local_110[80];
            *(uint64_u *)&local_99[73] = v18;
            *(uint64_u *)&local_99[81] = v20;
            sub_142ee4c60(((struct class_146396d00 *)(v19)), local_1c8, ((struct s_141819a70_1 *)(local_198)), ((struct s_14006be10_32 *)(local_a8)));
            if (*(uint8_t *)local_198 == 1) {
                v21 = *(ptr_u *)&local_198[24];
                v22 = *(uint32_u *)&local_198[16];
                if (v22 != 0) {
                    v23 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 6);
                    v24 = 0;
                    do {
                        v25 = ((char *)(v21)) + v24;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v25)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v25)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = ((char *)(v25)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = ((char *)(v25)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = ((char *)(v25)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = ((char *)(v25)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v32 = ((char *)(v25)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                            *(uint8_t *)v32 = 128;
                        }
                        v33 = ((char *)(v25)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                            *(uint8_t *)v33 = 128;
                        }
                        v34 = ((char *)(v25)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                            *(uint8_t *)v34 = 128;
                        }
                        v35 = ((char *)(v25)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                            *(uint8_t *)v35 = 128;
                        }
                        v36 = ((char *)(v25)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                            *(uint8_t *)v36 = 128;
                        }
                        v37 = ((char *)(v25)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                            *(uint8_t *)v37 = 128;
                        }
                        v38 = ((char *)(v25)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                            *(uint8_t *)v38 = 128;
                        }
                        v39 = ((char *)(v25)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                            *(uint8_t *)v39 = 128;
                        }
                        v40 = ((char *)(v25)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v24 = v24 + 80;
                    } while (v23 != v24);
                    v21 = *(ptr_u *)&local_198[24];
                }
                *(uint32_u *)&local_198[20] = 0;
                if (v21 != NULL) {
                    sub_144d9c130(((uint64_t)(v21)));
                }
            }
            v41 = *(uint64_u *)&local_110[96];
            if (v41 == 0) {
                return;
            }
            ((fn_t)v41)(v17);
            return;
        }
        v16 = NULL;
    }
    sub_1437b38a0(a1, v16, a2->f0x8_8);
    sub_1437b39a0(a1, a2->f0x8_8); return;
}

void sub_1437b40c0(struct s_1437b40c0_0 *a1, struct s_1437b40c0_1 *a2)
{
    sub_1437b38a0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((void *)(a2->f0x8_64)), a1->f0x10_8);
    sub_1437b39a0(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x10_8); return;
}

int32_t sub_1437b40f0(struct s_1437b40f0_0 *a1, struct s_144fe0120_1 *a2)
{
    uint32_t v1, v3, v14;
    struct s_1437b40f0_32 *v2;
    uint64_t v4, v6;
    struct s_1437b40f0_33 *v5;
    struct s_1437b40f0_34 *v7;
    struct s_1437b40f0_35 *v8;
    struct s_1437b40f0_36 *v9;
    void *v10;
    struct s_1437b40f0_38 *v11;
    struct s_1437b40f0_39 *v12;
    int16_t v13;
    struct s_1437b40f0_40 *v15;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f988f0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1437b40f0_32 *)sub_144eda700(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = v2->f0x10c90_32;
    if ((uint8_t)sub_141339580(v3, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1413395b0(v3, 1) != 0 || (v2->f0x15_8 & 4) != 0) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144f3a1d0(v1)));
    v5 = (struct s_1437b40f0_33 *)sub_1450e1520(v1);
    if (((v5 == NULL) | (v4 == 0)) != 0) {
        v6 = v1;
        return (v6 & 0xffffffffffffff00) | 1;
    }
    if (a2 == NULL) {
        v6 = v1;
    } else {
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144fe0120(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return v6;
        }
    }
    v7 = (struct s_1437b40f0_34 *)v5->f0x88_64;
    if (v7 != NULL) {
        v8 = (struct s_1437b40f0_35 *)v7->f0x20_64;
        if (v8 != NULL) {
            v9 = (struct s_1437b40f0_36 *)v8->f0x28_64;
            if (v9 != NULL && *(int8_t *)(v9->f0x10_64 + 849) > -1) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v10 = (void *)(v4 + 5136);
    v11 = (struct s_1437b40f0_38 *)sub_142563470(((struct s_140212470_32 *)(v10)), 0);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        sub_142563470(((struct s_140212470_32 *)(v10)), 1);
        return (v6 & 0xffffffffffffff00) | 1;
    }
    v12 = (struct s_1437b40f0_39 *)v11->f0x10_64;
    v13 = v12->f0x350_32;
    if (v13 > -1) {
        v14 = v12->f0x34c_32;
        if ((v14 >> 29) & 1) {
            sub_142563470(((struct s_140212470_32 *)(v10)), 1);
        } else {
            if (v11->f0x118_16 != 0) {
                v15 = ((struct s_1437b40f0_40 *)(*(ptr_u *)v11->f0x110_64));
                if (__builtin_expect(!!(v15 != NULL && (*(uint32_u *)(v15->f0x10_64 + 28) & 0xfffffffe) == 2), 0)) {
                    if ((((uint8_t)v13 >> 5) & !((v14 >> 12) & 1)) == 0) {
                        sub_142563470(((struct s_140212470_32 *)(v10)), 1);
                        return (v6 & 0xffffffffffffff00) | 1;
                    }
                    return (v6 & 0xffffffffffffff00) | 1;
                }
            }
            if (!((v14 >> 12) & 1)) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
            sub_142563470(((struct s_140212470_32 *)(v10)), 1);
        }
    } else {
        sub_142563470(((struct s_140212470_32 *)(v10)), 1);
    }
    return (v6 & 0xffffffffffffff00) | 1;
}

void sub_1437b4280(uint32_t a1)
{
    struct s_1437b4280_32 *v1;
    uint64_t v2;

    v1 = (struct s_1437b4280_32 *)sub_144eda700(a1);
    v2 = ((uint64_t)(sub_1451cada0(a1)));
    if (v2 != 0) {
        sub_142562fe0(((struct s_140407090_0 *)(v2 + 5136)), 0, 0xffffffff, 0, 0, 3);
        if (v1 != NULL) {
            v1->f0x10da8_8 = v1->f0x10da8_8 & 0xbf;
        }
    }
    return;
}

int32_t sub_1437b42e0(void *a1, struct s_1437b42e0_1 *a2, struct s_1437b42e0_2 *a3, struct s_1437b42e0_3 *a4)
{
    struct s_1437b42e0_32 *v1;
    struct s_1437b42e0_33 *v2;
    struct s_1437b42e0_34 *v3;
    struct s_1437b42e0_35 *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_1437b42e0_37 *v6;
    uint8_t v13;
    struct s_1437b42e0_38 *v24;
    uint32_t v25, v26;
    uint64_t v27, v28;
    uint128_t local_e8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return 0;
    }
    if (a4->f0x20_32 == 0) {
        return 0;
    }
    v1 = (struct s_1437b42e0_32 *)sub_144fa1050(a2->f0x9c_32);
    if (__builtin_expect(!!(((a3 == NULL) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1437b42e0_33 *)sub_144eaa5a0(a3->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1437b42e0_34 *)sub_14254f120(((void *)(v2->f0x348_64)), v2->f0xcd4_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1437b42e0_35 *)v3->f0x38_64;
    if (v4 == NULL) {
        local_c8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_c8, &local_e8);
    } else {
        v5 = *(uint128_t *)(((char *)((void *)v4)) + 128);
        v6 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
        v7 = v6->f0x54_32;
        v8 = v6->f0x58_32;
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v6->f0x50_32;
        local_e8 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 112), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80), v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5))));
    }
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    sub_140a8d6a0(v1->f0x8_64, a4->f0x20_32, ((struct s_140066da0_32 *)(local_98)));
    v11 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v12 = *(uint128_t *)&local_98[48];
    v13 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7;
    if (v13 == 7) {
        v14 = v_fsub32x4(v12, local_e8);
    } else {
        v15 = (uint32_t)v11;
        v14 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)local_98)));
    }
    v16 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = (struct s_1437b42e0_38 *)sub_14504f500(v3->f0x9c_32);
    v25 = ((uint32_t)sub_1432ed990(((struct s_140a0c400_34 *)(*(uint64_u *)(v24->f0x18_64 + 16))), a2) - 30) & 0xfffffffb;
    v26 = v25 == 0 ? v25 : 3000;
    sub_14016a100(((struct s_14016a100_0 *)(&local_d0)), a2, a4->f0x20_32);
    v27 = local_d0;
    local_a8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(rsqrtps(v23), v14), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v20, v_fneg32x4(v20)), v16));
    local_b8 = v12;
    v28 = sub_143b0a7e0(((struct s_140007210_32 *)(v24)), a2, ((uint64_t)(&local_b8)), &local_a8, ((uint64_t)(a1)), v26, v13 != 7, v27);
    return v28;
}

int32_t sub_1437b45a0(struct s_1437b45a0_0 *a1, struct s_1437b45a0_0 *a2, uint64_t a3, struct s_1437b45a0_3 *a4)
{
    uint64_t v1, v3, v10, v12, v28, v29, v49;
    struct s_1437b45a0_0 *v2;
    void *v4, *v18, *v30, *v34, *v40, *v41;
    struct s_1437b45a0_32 *v5;
    struct s_1437b45a0_33 *v6;
    struct s_1437b45a0_34 *v7;
    uint32_t v8, v15, v16, v17, v19, v21, v24, v25, v27, v36, v38, v39, v45, v48, v51;
    bool v9;
    struct s_1437b45a0_36 *v11;
    uint8_t v13, v46;
    struct s_1437b45a0_35 *v14;
    struct s_1437b45a0_37 *v20;
    struct s_1437b42e0_2 *v22;
    struct s_1437b45a0_40 *v23;
    struct s_1437b45a0_39 *v26;
    v256_t v31, v44;
    uint128_t v32, v33, v42, v43;
    struct s_1437b45a0_41 *v35;
    struct s_1437b45a0_42 *v37;
    struct s_1437b45a0_43 *v47;
    struct s_1452e2b10_0 *v50;
    struct s_1452e2b10_0 *v52;
    uint64_t local_218;
    uint64_t local_210;
    uint128_t local_208;
    uint8_t local_1f8[160];
    uint8_t local_158[109];
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[64];

    v1 = (uint32_t)a3;
    if (a4->f0x2_8 != 1) {
        if (a1 == NULL) {
            return 0;
        }
        v2 = a1;
    } else {
        if (a2 == NULL) {
            return 0;
        }
        if (a2->f0x30_8 != 3) {
            return 0;
        }
        v2 = a2;
    }
    v3 = ((uint64_t)(sub_1450e1520(v2->f0x9c_32)));
    if (v3 == 0) {
        return 0;
    }
    if (((uint64_t)1551 >> (v1 & 0x3f)) & 1) {
        v4 = (void *)(v3 + (int64_t)*(int32_u *)(g_14670ec90 + (v1 << 2)) * 40 + 136);
    } else {
        v4 = (void *)&g_14ab6c948;
    }
    v5 = ((struct s_1437b45a0_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1437b45a0_33 *)v5->f0x20_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1437b45a0_34 *)v6->f0x28_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v5->f0x18_32;
    local_218 = v3;
    local_210 = v1;
    v9 = v8 == 0x1ffff;
    if (v9) {
        v10 = 0;
        v11 = NULL;
        v12 = a3;
        v13 = 0;
    } else {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = v8 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if (__builtin_expect(!!((~v16 & v14->f0x30_32) != 0), 0)) {
            v12 = v16;
            v10 = 0;
            v11 = NULL;
            v13 = 0;
        } else {
            v17 = v16 & 0x7fe0000;
            if (v17 != (v8 & 0xfffe0000)) {
                v12 = v17;
                v10 = 0;
                v11 = NULL;
                v13 = 0;
            } else {
                v18 = (void *)v14->f0x0_64;
                if (v18 == NULL) {
                    v10 = 0;
                    v11 = NULL;
                    v13 = 0;
                    v12 = v17;
                    v3 = local_218;
                } else {
                    v11 = (struct s_1437b45a0_36 *)sub_14523f870(*(uint32_u *)(((char *)(v18)) + v15 * v14->f0x8_32 + 156));
                    if (__builtin_expect(!!(v11 == NULL), 0)) {
                        v10 = 0;
                        v11 = NULL;
                        v13 = 0;
                    } else {
                        v10 = v11->f0x14_32;
                        v13 = 1;
                    }
                    v12 = v17;
                    v3 = local_218;
                }
            }
        }
    }
    if ((uint32_t)v10 == -1) {
        v19 = *(uint32_u *)(v7->f0x10_64 + 40);
    } else if ((uint32_t)v10 >= v7->f0x118_16) {
        v19 = *(uint32_u *)(v7->f0x10_64 + 40);
    } else {
        v12 = (uint32_t)v10;
        v20 = ((struct s_1437b45a0_37 *)(*(ptr_u *)(v7->f0x110_64 + (v12 << 3))));
        if (v20 == NULL) {
            v19 = *(uint32_u *)(v7->f0x10_64 + 40);
        } else {
            v21 = *(uint32_u *)(v20->f0x10_64 + 224);
            if (v21 != 0) {
                v19 = v21;
            } else {
                v19 = *(uint32_u *)(v7->f0x10_64 + 40);
            }
        }
    }
    if (v19 == 3) {
        if (v9) {
            v22 = NULL;
        } else {
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v24 = v8 & 0x1ffff;
            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            if ((~v25 & v23->f0x30_32) != 0) {
                v22 = NULL;
            } else if ((v25 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v22 = NULL;
            } else {
                v22 = (struct s_1437b42e0_2 *)(v24 * v23->f0x8_32 + v23->f0x0_64);
            }
        }
        if ((uint8_t)sub_1437b42e0(a1, a2, v22, a4) == 0) {
            return 0;
        }
        sub_140dfa230(v11);
        return (v10 & 0xffffffffffffff00) | 1;
    }
    v26 = (struct s_1437b45a0_39 *)v7->f0x10_64;
    v27 = v26->f0x348_32;
    if (((uint8_t)v27 & 0x10) != 0) {
        v28 = (v12 & 0xffffffffffffff00) | 1;
    } else {
        v28 = (v12 & 0xffffffffffffff00) | ((v26->f0x34c_8 & 0x20) >> 5);
    }
    if ((v13 & (uint8_t)v28) != 1 || v11->f0x1058_8 != 0) {
        return 0;
    }
    if ((~v27 & 0x410) == 0) {
        v29 = sub_1450e1330(((void *)(v11->f0x28_64)), 130);
        v3 = local_218;
        if ((uint8_t)v29 != 0) {
            v30 = (void *)v11->f0x348_64;
            if (v30 != NULL) {
                VCALL(v30, 11)(v30, 130, v28, v26);
                v3 = local_218;
            }
            if ((int8_t)v11->f0x11c9_8 > -1) {
                return 0;
            }
        }
    }
    v31 = *(v256_u *)(((char *)((void *)v2)) + 64);
    *(v256_u *)&local_e8[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
    *(v256_u *)local_e8 = v31;
    v32 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
    if (((uint8_t)((uint64_t)1551 >> ((uint8_t)a3 & 0x3f)) & 1) != 0) {
        v34 = (void *)(v3 + (int64_t)*(int32_u *)(g_14670ec90 + (local_210 << 2)) * 40 + 136);
    } else {
        v34 = (void *)&g_14ab6c948;
    }
    v35 = ((struct s_140003730_35 *)(*(ptr_u *)v34));
    if (v35 != NULL) {
        v36 = v35->f0x18_32;
        if (v36 != 0x1ffff) {
            v37 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v38 = v36 & 0x1ffff;
            v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
            if ((~v39 & v37->f0x30_32) == 0 && (v39 & 0x7fe0000) == (v36 & 0xfffe0000)) {
                v40 = (void *)v37->f0x0_64;
                if (v40 != NULL) {
                    v41 = ((char *)(v40)) + v38 * v37->f0x8_32;
                    v42 = *(uint128_t *)(((char *)(v41)) + 112);
                    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v44 = *(v256_u *)(((char *)(v41)) + 64);
                    *(uint64_u *)&local_e8[32] = *(uint64_u *)(((char *)(v41)) + 96);
                    *(uint64_u *)&local_e8[40] = *(uint64_u *)(((char *)(v41)) + 104);
                    *(v256_u *)local_e8 = v44;
                    *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
                }
            }
        }
    }
    *(uint32_u *)&local_1f8[32] = 0;
    *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1f8[44] = 0xffffffff00000000;
    *(uint16_u *)&local_1f8[72] = 2;
    *(uint64_u *)&local_1f8[36] = 0xbf8000003f800000;
    *(uint64_u *)&local_1f8[56] = 0xffffffffffffffff;
    *(uint64_u *)&local_1f8[64] = 0;
    *(uint8_t *)&local_1f8[74] = 0;
    *(ptr_u *)&local_1f8[80] = a1;
    *(uint128_u *)&local_1f8[88] = 0;
    *(ptr_u *)&local_1f8[104] = local_e8;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[24] = 0;
    *(uint32_u *)&local_158[32] = 0;
    *(v256_u *)&local_1f8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_158[36] = 0xffffffffffffffff;
    *(uint64_u *)&local_158[48] = 0x3fffffffffffff;
    *(uint64_u *)&local_158[64] = 0;
    *(uint8_t *)&local_158[60] = 1;
    *(uint64_u *)&local_158[72] = 0xbf800000bf800000;
    *(uint64_u *)&local_158[80] = 0xff7fffff;
    *(uint64_u *)&local_158[88] = 0xbf8000003f800000;
    *(uint32_u *)&local_158[96] = 0xbf800000;
    *(uint8_t *)&local_158[104] = 0;
    *(uint32_u *)&local_158[100] = 0;
    *(uint32_u *)&local_158[105] = 257;
    sub_1412ca110(v11, local_e8, local_98, &local_208);
    *(ptr_u *)&local_1f8[112] = local_98;
    *(ptr_u *)&local_1f8[120] = &local_208;
    *(uint32_u *)&local_158[56] = 0x40000;
    if (a2 == NULL) {
        v45 = 0x40001;
    } else if (a4->f0x2_8 != 0) {
        v45 = 0x40001;
    } else if ((a4->f0x1_8 & 1) != 0) {
        v45 = 0x40001;
    } else {
        v46 = a2->f0x30_8;
        sub_1450bc1b0(((struct s_140030be0_0 *)(local_158)), a2);
        local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_a8, &local_208);
        if (v46 == 3) {
            v47 = (struct s_1437b45a0_43 *)sub_144fa1050(a2->f0x9c_32);
            if (v47 != NULL) {
                *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                sub_140a8d6a0(v47->f0x8_64, a4->f0x20_32, ((struct s_140066da0_32 *)(local_88)));
                local_208 = *(uint128_t *)&local_88[48];
            }
        }
        v48 = *(uint32_u *)&local_158[56];
        *(uint32_u *)&local_158[56] = v48 | 0x80002;
        v45 = v48 | 0x80003;
    }
    if (a4->f0x0_8 == 1) {
        *(uint32_u *)&local_158[56] = v45;
    }
    v49 = sub_1425571c0(v2, v11, ((struct s_1425571c0_2 *)(local_1f8)), 0);
    v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[24]));
    v51 = v49;
    if (v50 != NULL) {
        sub_1452e2b10(v50, *(uint16_u *)&local_158[16]);
    }
    *(uint64_u *)&local_158[24] = 0;
    v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[8]));
    if (v52 == NULL) {
        return v51;
    }
    sub_1452e2b10(v52, *(uint16_u *)local_158);
    return v51;
}

void sub_1437b4be0(void *a1, struct s_140a24c80_1 *a2, uint128_t a3, uint32_t a4)
{
    uint128_t local_78;
    uint8_t local_68[64];

    *(uint128_t *)&local_68[48] = 0;
    sub_140a24c80(local_68, a2, a4);
    local_78 = *(uint128_t *)&local_68[48];
    sub_140edaf50(a1, &local_78, a2, a3, 1);
    return;
}

void sub_1437b4c50(void *a1, struct s_140edaf50_2 *a2, uint128_t a3, uint64_t a4)
{
    uint128_t v1, v7, v8, v9, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v57,
        v58, v59, v60, v61, v62, v63, v64;
    uint64_t v2, v17, v25, v56;
    void *v3, *v4;
    uint16_t v5, v6, v16, v54;
    struct s_1437b4c50_33 *v10;
    struct s_1437b4c50_35 *v11;
    struct s_1437b4c50_37 *v48;
    struct s_1437b4c50_38 *v49, *v55;
    struct s_1437b4c50_39 *v50;
    uint8_t v51, v52;
    bool v53;
    uint128_t local_e8;

    if ((uint32_t)a4 == 0) {
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    } else {
        v2 = (uint32_t)(uint16_t)a4 << 4;
        v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v4 = ((char *)(v3)) + v2;
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 != (uint16_t)(a4 >> 16)), 0)) {
            v6 = v5;
            v7 = 0x3f800000;
            v1 = 0;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
        } else {
            v10 = ((struct s_1437b4c50_33 *)(*(ptr_u *)v4));
            if (v10 == NULL) {
                v1 = 0;
                goto L_b27;
            }
            v11 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
            if (v11 == NULL) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else if ((uint16_t)(a4 >> 32) == 0xfffe) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else if (v11->f0x10_8 != 6) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else {
                v16 = (uint16_t)sub_1403dc2f0(v10, (uint16_t)(uint32_t)(a4 >> 32));
                if (__builtin_expect(!!(v16 == 0xffff), 0)) {
                    v12 = 0x3f800000;
                    v13 = 0x3f80000000000000;
                    v14 = u128(0x3f800000, 0x0);
                    v15 = 0;
                } else if (v16 >= v11->f0x9a_16) {
                    v12 = 0x3f800000;
                    v13 = 0x3f80000000000000;
                    v14 = u128(0x3f800000, 0x0);
                    v15 = 0;
                } else {
                    v17 = v11->f0x78_64 + ((uint32_t)v16 << 6);
                    v12 = *(uint128_t *)v17;
                    v13 = *(uint128_t *)(v17 + 16);
                    v14 = *(uint128_t *)(v17 + 32);
                    v15 = *(uint128_t *)(v17 + 48);
                }
            }
            v18 = *(uint128_t *)(((char *)((void *)v10)) + 128);
            v19 = *(uint128_t *)(((char *)((void *)v10)) + 80);
            v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v18);
            v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
            v24 = v_fround_rtz32x4(v_fmul32x4(v21, v23));
            v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            v26 = ((uint128_t)v25 << 64) | v25;
            v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
            v28 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 96), 4, 5, 6, 3);
            v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
            v34 = rcpps(v33);
            v35 = v_select32x4(v_fcmp_oeq32x4(v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34));
            v36 = v_fmul32x4(v35, v12);
            v37 = v_fmul32x4(v35, v13);
            v38 = v_fmul32x4(v35, v14);
            v39 = (uint32_t)v36;
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v38;
            v42 = (uint32_t)v15;
            v43 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 112), 4, 5, 6, 3);
            v44 = v_fmuladd32x4(v43, v_shuffle32x4(v15, v15, 2, 2, 2, 2), v_fmuladd32x4(v32, v_shuffle32x4(v15, v15, 1, 1, 1, 1), v_fmuladd32x4(v19, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27)));
            v45 = v_shuffle32x4(v44, v26, 0, 1, 2, 4);
            v46 = v_fround_rtz32x4(v_fmul32x4(v45, v23));
            v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            v6 = *(uint16_u *)(((char *)(v3)) + v2 + 8);
            v7 = v_fmuladd32x4(v43, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v19)));
            v1 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27), 0, 1, 2, 7);
            v8 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
        }
        if (v6 == (uint16_t)(a4 >> 16)) {
            v48 = ((struct s_1437b4c50_37 *)(*(ptr_u *)(((char *)(v3)) + v2)));
            if (v48 != NULL) {
                v49 = (struct s_1437b4c50_38 *)v48->f0x8_64;
                v50 = (struct s_1437b4c50_39 *)v49->f0x20_64;
                if (v50 != NULL) {
                    v51 = v50->f0x10_8;
                    v52 = v51;
                    v53 = (uint16_t)(a4 >> 32) == 0xfffe;
                    if (!v53 && v51 == 6) {
                        v54 = (uint16_t)sub_1403dc2f0(v48, (uint16_t)(uint32_t)(a4 >> 32));
                        if (v54 == 0xffff || v54 >= v50->f0x9a_16) goto L_b27;
                        if (*(uint64_u *)(v50->f0x70_64 + ((uint64_t)v54 << 3)) == 0) goto L_b27;
                        v48 = ((struct s_1437b4c50_37 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2)));
                        v55 = (struct s_1437b4c50_38 *)v48->f0x8_64;
                        v50 = (struct s_1437b4c50_39 *)v55->f0x20_64;
                        v52 = v50->f0x10_8;
                    }
                    if (__builtin_expect(!!(!v53 && v52 == 6), 1)) {
                        v56 = ((uint64_t)(sub_1403dc2f0(v48, (uint16_t)(uint32_t)(a4 >> 32))));
                        v50 = ((struct s_1408a64f0_38 *)(*(ptr_u *)(v50->f0x70_64 + ((uint64_t)(uint16_t)v56 << 3))));
                    }
                    v57 = v50->f0x40_32;
                    v58 = v50->f0x44_32;
                    v59 = v50->f0x48_32;
                    v60 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v9, v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v8, v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v7, v1)));
                    v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v62 = v_shuffle32x4(v60, v1, 0, 1, 2, 7);
                    v63 = v_fround_rtz32x4(v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61)));
                    v64 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
                    v1 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v1), 0, 1, 2, 7);
                }
            }
        }
    }
L_b27:
    local_e8 = v1;
    sub_140edaf50(a1, &local_e8, a2, a3, 1);
    return;
}

void sub_1437b5170(struct s_1437b5170_0 *a1, void *a2)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v77, v78, v79, v80, v81, v82, v84;
    void *v2, *v4, *v83;
    float v69, v70, v71, v72, v73, v74, v75, v76;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];

    v1 = *(uint128_t *)a1;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)a1)) + 32;
    v5 = *(uint128_t *)v4;
    v6 = a1->f0x28_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v5, v_shuffle32x4(v1, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v3, v5, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v1, v3, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = a1->f0x0_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = a1->f0x14_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v10);
    v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v7) & v_fcmp_olt32x4(v23, v7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
    v28 = v_fadd32x4(v27, v27);
    v29 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v27, v27, 3, 3, 7, 7);
    v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v32 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v34 = v_fmuladd32x4(v_fneg32x4(v30), v33, v_fmul32x4(v29, v28));
    v35 = v_fmuladd32x4(v31, v28, v_fmul32x4(v32, v30));
    v36 = v_fmuladd32x4(v_fneg32x4(v33), v31, v_fneg32x4(v_fmuladd32x4(v29, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v37 = v_shuffle32x4(v36, v_shuffle32x4(v35, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    v38 = v_shuffle32x4(v34, v_shuffle32x4(v36, v35, 0, 5, 2, 3), 4, 5, 2, 3);
    v39 = v_shuffle32x4(v35, v_shuffle32x4(v34, v36, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_144f7ac60(local_c8);
    v40 = *(uint32_u *)local_c8;
    v41 = *(uint32_u *)&local_c8[4];
    v42 = *(uint32_u *)&local_c8[8];
    v43 = v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    sub_144f7ac60(&local_d8);
    v44 = local_d8;
    v45 = v_shuffle32x4(v_fmul32x4(v43, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v47, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v48, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v49 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
        v51 = rsqrtps(v50);
        v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
        v53 = v_fmul32x4(v47, v47);
        v54 = v_fmuladd32x4(v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v53, v53), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v55 = v_fcmp_olt32x4(v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v56 = (uint32_t)v55;
        v57 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v49), v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v44);
        v58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7)), v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_shuffle32x4(v57, v57, 2, 0, 5, 7)));
        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = rsqrtps(v61);
        v63 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v48)), 0, 32) & v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v47, v_fmuladd32x4(v_fneg32x4(v52), v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v52, v54)));
        v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
        v65 = v_shuffle32x4(v64, v64, 1, 1, 3, 3);
        v66 = v_shuffle64x2(v64, v64, 1, 2);
        v67 = cosf(v63);
        v68 = sinf(v63);
        v69 = 1.0f - as_f32((uint32_t)v67);
        v70 = as_f32((uint32_t)v64) * v69;
        v71 = as_f32((uint32_t)v66) * as_f32((uint32_t)v68);
        v72 = as_f32((uint32_t)v65) * v70;
        v73 = as_f32((uint32_t)v66) * v70;
        v74 = as_f32((uint32_t)v66) * (as_f32((uint32_t)v65) * v69);
        v75 = as_f32((uint32_t)v65) * as_f32((uint32_t)v68);
        v76 = as_f32((uint32_t)v64) * as_f32((uint32_t)v68);
        v77 = (uint32_t)v36;
        v78 = v_shuffle32x4(v_shuffle32x4(insert128(v64, as_u32(f32_fma(v69, as_f32((uint32_t)v64) * as_f32((uint32_t)v64), as_f32((uint32_t)v67))), 0, 32), insert128(v65, as_u32(v72 + v71), 0, 32), 0, 4, 2, 3), insert128(v66, as_u32(v73 - v75), 0, 32), 0, 1, 4, 3);
        v79 = (uint32_t)v34;
        v80 = v_shuffle32x4(v_shuffle32x4(insert128(v65, as_u32(v72 - v71), 0, 32), insert128(v65, as_u32(f32_fma(v69, as_f32((uint32_t)v65) * as_f32((uint32_t)v65), as_f32((uint32_t)v67))), 0, 32), 0, 4, 2, 3), insert128(v66, as_u32(v74 + v76), 0, 32), 0, 1, 4, 3);
        v81 = (uint32_t)v35;
        v82 = v_shuffle32x4(v_shuffle32x4(insert128(v66, as_u32(v73 + v75), 0, 32), insert128(v66, as_u32(v74 - v76), 0, 32), 0, 4, 2, 3), insert128(v66, as_u32(f32_fma(v69, as_f32((uint32_t)v66) * as_f32((uint32_t)v66), as_f32((uint32_t)v67))), 0, 32), 0, 1, 4, 3);
        v39 = v_fmuladd32x4(v82, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
        v3 = *(uint128_t *)v2;
        v38 = v_fmuladd32x4(v82, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
        v37 = v_fmuladd32x4(v82, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
    }
    *(uint128_t *)a1 = v38;
    *(uint128_t *)v2 = v_shuffle32x4(v39, v3, 0, 1, 2, 7);
    *(uint128_t *)v4 = v_shuffle32x4(v37, *(uint128_u *)v4, 0, 1, 2, 7);
    v83 = ((char *)((void *)a1)) + 48;
    local_108 = *(uint128_t *)a2;
    v84 = *(uint128_t *)v83;
    local_f8 = v84;
    sub_1437adb60(&local_e8, &local_f8, &local_108);
    *(uint128_t *)v83 = local_e8;
    return;
}

int32_t sub_1437b5720(struct s_140082c90_2 *a1, struct s_1437b5720_1 *a2, void *a3)
{
    uint64_t v1, v2;

    v1 = sub_14379e800(a1, a3);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v1 = sub_1408ec540(a1, a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return 0;
    }
    v2 = sub_144ef6280(a2->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 19) & 2) != 0 || (*(uint8_t *)(v2 + 159) & 2) != 0) {
            return 5;
        }
    }
    if ((uint8_t)sub_140674f20(a1, a2) != 0) {
        v1 = 24;
    } else {
        v1 = (uint8_t)sub_141fb0c70(a2->f0x9c_32) == 0 ? (uint32_t)0 : 41;
    }
    return v1;
}

int32_t sub_1437b57c0(struct s_1437b57c0_0 *a1, struct s_1437b57c0_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1, v2, v4, v5, v9, v24, v35, v37;
    struct s_1437b57c0_33 *v3;
    void *v6, *v11;
    uint64_t v7, v13, v15, v16, v17, v18, v20, v25, v33, v34;
    struct s_1437b57c0_34 *v8;
    struct s_1437b57c0_35 *v10;
    struct s_1437b57c0_36 *v12;
    bool v14;
    struct s_1437b57c0_37 *v19;
    uint16_t v21, v23;
    struct s_1437b57c0_38 *v22;
    uint128_t v26, v27, v28, v29, v30, v31, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v57, v59, v61;
    struct s_145ef0570_2 *v32;
    struct s_1453d8250_0 *v36;
    struct s_1437b57c0_42 *v38, *v55;
    struct s_1437b57c0_43 *v42;
    float v56, v58, v60;
    uint8_t local_90[4];
    uint32_t local_8c;
    uint8_t local_88[32];

    v1 = a2->f0x60_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v1, a2->f0xb0_8) == 0), 0)) {
        return 0;
    }
    v2 = v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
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
    v7 = v2 * v3->f0x8_32;
    v8 = (struct s_1437b57c0_34 *)sub_144eda700(a1->f0x9c_32);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return 0;
    }
    if ((uint32_t)sub_1417112c0(a1) == 0) {
        return 0;
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_1437b57c0_35 *)sub_1450bd950(v9);
    if (v10 == NULL) {
        *(uint32_u *)local_90 = 0;
    } else {
        *(uint32_u *)local_90 = ((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x2249_8;
    }
    v11 = ((char *)(v6)) + v7;
    v12 = (struct s_1437b57c0_36 *)sub_144e63d10(v9);
    if (v12 != NULL) {
        if (__builtin_expect(!!((v12->f0x234_8 & 0x40) != 0), 1)) {
            return 0;
        }
        if (*(uint8_t *)(((char *)(v11)) + 48) == 2) {
            if (__builtin_expect(!!((v12->f0xb79_8 & 8) != 0), 0)) {
                v13 = ((uint64_t)(sub_1450021b0(v12->f0x688_64)));
            } else {
                v13 = 0;
            }
            if (v13 == (uint64_t)v11) {
                return 0;
            }
        }
    }
    v14 = (uint8_t)sub_145440dc0(v9) == 0;
    if (v14) {
        v15 = sub_144f3aef0(v9);
        if (v15 != 0) {
            v16 = sub_1450e52e0(((void *)(v15 + 16)), 87);
            if ((uint32_t)v16 != 0) {
                v17 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v16, 87);
                if ((uint32_t)v17 < *(uint32_u *)&g_149e3f194) {
                    return 0;
                }
            }
        }
        if ((v8->f0x638_8 & 6) != 0) goto L_b31;
        v18 = sub_140a4bd30(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a1);
    } else {
        v19 = (struct s_1437b57c0_37 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0x78a66d2a);
        v20 = a5;
        if (v19 != NULL) {
            v21 = v19->f0x2e8_16;
            *(uint16_u *)local_88 = v21;
            *(uint8_t *)&local_88[2] = v19->f0x2ea_8;
            *(uint8_t *)&local_88[3] = 0;
            if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145246580)(local_88, (v20 << 2) + 0x14ab7a320, v21)   != 0), 1)) {
                return 0;
            }
        }
        v22 = (struct s_1437b57c0_38 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xd1c15681);
        if (v22 == NULL) goto L_b31;
        v23 = v22->f0x2e8_16;
        *(uint16_u *)local_88 = v23;
        *(uint8_t *)&local_88[2] = v22->f0x2ea_8;
        *(uint8_t *)&local_88[3] = 0;
        v18 = ((int32_t (*)(FD_ANYARGS))sub_145246580)(local_88, (v20 << 2) + 0x14ab7a320, v23);
    }
    if ((uint8_t)v18 != 0) {
        return 0;
    }
L_b31:
    if (__builtin_expect(!!(a7 == 0), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = a5;
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_88 = 0;
        }
        if (v24 == 0) {
            v25 = sub_14379e800(a1, local_88);
        } else if (v24 != 317) {
            v25 = sub_141811db0(a1, ((struct s_1400016d0_33 *)(v11)), 0);
        } else {
            v25 = sub_14379e6e0(a1, ((struct s_1400016d0_33 *)(v11)), 0, 0, 0);
        }
        if ((uint32_t)v25 != 0) {
            return 0;
        }
    }
    sub_140eda8b0(local_88, a1, a2, 0.0, 0);
    v26 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v27 = *(uint128_t *)local_88;
    *(uint128_t *)&local_88[16] = v_sub16x8(v27, v26);
    v28 = v_shuffle32x4(v_fsub32x4(v27, v26), *(uint128_u *)&local_88[16], 0, 1, 2, 7);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
    v31 = v_shuffle64x2(v30, v30, 1, 2);
    if (f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31)) > 1.5f) {
        return 0;
    }
    if ((uint8_t)sub_141549ba0(a1->f0x9c_32, ((struct s_1400016d0_33 *)(v11))) != 0) {
        return 0;
    }
    v32 = (struct s_145ef0570_2 *)sub_144ef65c0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32, 0, 0, 1);
    if (v32 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145ef0570(a1, ((struct s_1400016d0_33 *)(v11)), v32, a5) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v11)) + 48) != 3), 0)) {
        v33 = __clobbered_rdx;
        v34 = 0;
    } else {
        v35 = *(uint32_u *)(((char *)(v11)) + 156);
        if ((uint8_t)sub_144e72530(v35) != 0) {
            if ((uint8_t)sub_144eada10(((struct s_1400016d0_33 *)(v11))) != 0) {
                return 0;
            }
        }
        v36 = (struct s_1453d8250_0 *)sub_144eda820(v35);
        if (v36 == NULL) {
            v33 = __clobbered_rdx;
            v34 = v35;
        } else {
            if ((uint8_t)sub_1453d8250(v36, 0, 0, 1) != 0) {
                return 0;
            }
            v33 = 0;
            v34 = 0;
        }
        if ((*(uint8_t *)local_90 & 1) != 0) {
            if ((uint8_t)sub_141f874b0(a1, 2) != 0) {
                return 0;
            }
            v33 = __clobbered_rdx;
        }
    }
    if (a4 == NULL) {
        v37 = a1->f0x9c_32;
        sub_140c29de0(&local_8c, v37);
        a4 = (void *)sub_140c29e20(local_8c);
        if (a4 == NULL) {
            sub_140be9d60(&local_8c, v37, v11);
            a4 = (void *)sub_140c29e20(local_8c);
            if (a4 == NULL) {
                sub_14379d720(&local_8c, a1, v11);
                a4 = (void *)sub_140c29e20(local_8c);
                if (a4 == NULL) {
                    return 0;
                }
            }
        }
        v33 = __clobbered_rdx;
        v34 = v37;
    }
    if ((uint8_t)sub_144edd090(a1, (v33 & 0xffffffffffffff00) | 1, 1) != 0) {
        v38 = ((struct s_1437b57c0_42 *)(*(ptr_u *)a4));
        if (v38 != NULL && v38->f0x170_8 != 0) {
            return 0;
        }
    }
    v39 = v_fmul32x4(v30, v30);
    v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = (struct s_1437b57c0_43 *)sub_1406d37f0(((struct s_141364630_0 *)(v8)), v11);
    if (v42 == NULL || v42->f0x130_32 != 1) {
        if (a6 == 0) {
            v43 = (uint64_t)v30;
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            v48 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v49 = (uint64_t)v48;
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v48), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v30));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > 0.35f) {
                v55 = ((struct s_1437b57c0_42 *)(*(ptr_u *)a4));
                if (v55 == NULL) {
                    v56 = 1.1f;
                } else {
                    v56 = v55->f0x4c_f32;
                }
                v57 = (uint128_t)as_u32(v56 * v56);
                if ((v_fcmp_uge32x4(v41, v_shuffle32x4(v57, v57, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 0;
                }
            }
        }
    } else {
        v58 = v42->f0x134_f32;
        v59 = (uint128_t)as_u32(v58 * v58);
        v41 = v_fmax_x86_32x4(v41, v_shuffle32x4(v59, v59, 0, 0, 0, 0));
    }
    if (!v14) {
        v60 = as_f32((uint32_t)sub_140eda6b0(a4, a1));
        v61 = (uint128_t)as_u32(v60 * v60);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v41) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1418a8720(a1, a2, a3) != 0) {
            return 0;
        }
    }
    return (v34 & 0xffffffffffffff00) | 1;
}

int8_t sub_1437b5df0(struct s_1437b5df0_0 *a1, void *a2)
{
    struct s_1437b5df0_32 *v1;
    struct s_1437b5df0_33 *v2;
    struct s_1437b5df0_34 *v3;
    struct s_14073f790_0 *v4;
    struct s_1437b5df0_35 *v5;
    uint128_t v6, v7;
    uint64_t v8;
    uint8_t v9;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1437b5df0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1437b5df0_33 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1437b5df0_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14073f790_0 *)v3->f0x18_64;
    v5 = (struct s_1437b5df0_35 *)sub_145069ef0(v4);
    if (v5 == NULL) {
        return 0;
    }
    if (v5->f0xd8_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(((uint64_t)(sub_141549ce0(v4))) != (uint64_t)a2), 0)) {
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a1,   &v6);
        if (as_f32((uint32_t)v6) > 0.0f) {
            v7 = insert128(0xbd4ccccd, as_u32(-0.05f - as_f32((uint32_t)v6)), 0, 32);
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_58, local_48);
            v8 = sub_14576a520(v5, local_48, v7);
            v9 = 1;
            if ((uint8_t)v8 != 0) {
                return v9;
            }
        }
    }
    return 0;
}

void sub_1437b5ec0(void *a1, struct s_1437b5ec0_1 *a2)
{
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, a1, a2->f0x2f44_16, a2->f0x2f46_8);
    return;
}

uint64_t sub_1437b5f00(struct s_1437b5f00_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5, v6, v9, v14, v18, v19;
    struct s_1437b5f00_32 *v2;
    void *v3, *v7, *v11, *v16;
    struct s_1437b5f00_33 *v4;
    uint64_t v8, v10, v12, v17;
    struct s_1437b5f00_34 *v13;
    uint32_t v15;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1437b5f00_32 *)sub_144eda700(v1);
    v3 = (void *)sub_1437a17b0(((struct s_1437a17b0_0 *)(*(uint64_u *)&g_14abb6490)), a2);
    if (((v2 == NULL) | (v3 == NULL)) != 0) {
        return 0;
    }
    v4 = (struct s_1437b5f00_33 *)v2->f0x640_64;
    if (v4 == NULL || *(uint32_u *)a3 == 0) {
        v5 = v1;
    } else {
        v6 = v4->f0x4_32;
        if (v6 == 0) {
            v5 = v1;
        } else {
            v7 = (void *)v4->f0x8_64;
            v8 = (uint64_t)v6 << 3;
            v9 = *(uint32_u *)&g_14abbef40;
            v10 = 0;
            do {
                v11 = ((char *)(v7)) + v10;
                if (v9 - *(uint32_u *)(((char *)(v11)) + 4) > *(uint32_u *)a3) goto continue_b9;
                v12 = VCALL(v3, 12)(v3, *(uint32_u *)v11);
                if ((uint8_t)v12 != 0) {
                    return (v12 & 0xffffffffffffff00) | 1;
                }
                v9 = *(uint32_u *)&g_14abbef40;
            continue_b9:
                v10 = v10 + 8;
            } while (v8 != v10);
            v5 = a1->f0x9c_32;
        }
    }
    v13 = (struct s_1437b5f00_34 *)sub_144da10f0(v5);
    v14 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v13)) + 288)), 139);
    if (v14 == -1) {
        return 0;
    }
    v15 = v13->f0x28c_32;
    if (v15 < 1) {
        return 0;
    }
    v16 = ((char *)((void *)v13)) + 656;
    v17 = v15;
    do {
        if ((*(uint32_u *)v16 ^ v14) > 255) goto continue_1437b6008;
        v18 = *(uint32_u *)(((char *)(v16)) + 4);
        v19 = v18 & 0x7fffffff;
        if (v19 == 0xd4e4a38) {
            return VCALL(v3, 12)(v3, *(uint32_u *)(((char *)(v16)) + ((uint64_t)(v18 >> 31) << 3) + 8), v19);
        }
    continue_1437b6008:
        v16 = ((char *)(v16)) + 24;
        v17 = v17 - 1;
    } while (v17 != 0);
    return 0;
}

int8_t sub_1437b6050(struct s_1437b6050_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1437b6050_32 *v1;
    uint32_t v2, v6, v11;
    void *v3, *v14;
    struct s_1437b6050_33 *v4;
    uint64_t v5, v8, v9, v10, v12, v13;
    struct s_1413d7dc0_0 *v7;

    v1 = (struct s_1437b6050_32 *)a1->f0x640_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((struct s_1403131c0_33 *)(*(ptr_u *)&g_14abb6490));
    v5 = a2 >> 5;
    v6 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if (a3 == 0) {
        v7 = (struct s_1413d7dc0_0 *)v4->f0x8_64;
        v8 = (uint64_t)v2 << 3;
        v9 = 0;
        for (;;) {
            v10 = ((uint64_t)(sub_1413d7dc0(v7, *(uint32_u *)(((char *)(v3)) + v9))));
            if (v10 != 0 && (*(uint32_u *)(v10 + (v5 << 2) + 120) & v6) != 0) {
                return 1;
            }
            v9 = v9 + 8;
            if (v8 == v9) {
                return 0;
            }
        }
    }
    v11 = *(uint32_u *)&g_14abbef40;
    v12 = (uint64_t)v2 << 3;
    v13 = 0;
    do {
        v14 = ((char *)(v3)) + v13;
        if (v11 - *(uint32_u *)(((char *)(v14)) + 4) > a3) goto continue_b7;
        v10 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(v4->f0x8_64)), *(uint32_u *)v14)));
        if (v10 != 0 && (*(uint32_u *)(v10 + (v5 << 2) + 120) & v6) != 0) {
            return 1;
        }
    continue_b7:
        v13 = v13 + 8;
    } while (v12 != v13);
    return 0;
}

int32_t sub_1437b6130(uint32_t a1)
{
    struct s_1437b6130_32 *v1;
    uint32_t v2;
    uint32_t local_c;

    sub_141b3b980(&local_c, a1);
    v1 = (struct s_1437b6130_32 *)sub_145541530(local_c);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    return v2;
}

float sub_1437b6160(void *a1, struct s_140a51600_1 *a2, struct s_1437b6160_2 *a3)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v14, v15, v16, v31;
    struct s_1437b6160_35 *v3;
    void *v5, *v10, *v13, *v18;
    uint128_t v7, v11, v30;
    uint64_t v17, v23, v25, v28;
    struct s_1437b6160_36 *v19;
    struct s_1437b6160_37 *v20;
    int32_t v21, v22;
    bool v24;
    int64_t v26, v27;
    float v29;
    uint32_t local_af0;
    uint32_t local_aec;
    uint8_t local_ae8[44];
    uint8_t local_ab8[400];
    uint8_t local_928[2288];

    if (a3 == NULL) {
        return 0.0f;
    }
    if ((a3->f0xbb_8 & 0x10) != 0 && a3->f0x60_16 == 0) {
        return 0.0f;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_af0 = 0;
    }
    sub_1406d2e80(((struct s_1406d2e80_0 *)(local_928)), a1, a2, &local_af0);
    sub_1406d5560(local_ab8, local_928);
    sub_143784ea0(((uint64_t)(&local_aec)), local_ab8, a3, 0);
    v1 = local_aec;
    if (v1 == 0) {
        v2 = 0;
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
        return as_f32(v2);
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        v2 = 0;
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
        return as_f32(v2);
    }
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
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v1) goto continue_1437b6294;
                v16 = (v9 << 4) | v15;
                v17 = v16 != -1 ? ((v15 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 272) + 16 : 0;
                if (v16 == -1) {
                    v2 = 0;
                    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
                    return as_f32(v2);
                }
                v18 = (void *)(v17 + 4);
                sub_141b820e0(((void *)(a3->f0x58_64)), a3->f0x60_16, local_ae8, 0);
                v19 = (struct s_1437b6160_36 *)sub_1403854c0(((struct s_140018d40_32 *)(v18)), local_ae8);
                if (v19 == NULL) {
                    if ((a3->f0xbb_8 & 4) == 0) {
                        v2 = 0;
                        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
                        return as_f32(v2);
                    }
                    sub_141b820e0(((void *)(a3->f0x58_64)), a3->f0x60_16, local_ae8, 1);
                    v19 = (struct s_1437b6160_36 *)sub_1403854c0(((struct s_140018d40_32 *)(v18)), local_ae8);
                    if (v19 == NULL) {
                        v2 = 0;
                        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
                        return as_f32(v2);
                    }
                }
                *(uint64_u *)local_ae8 = v19->f0x40_64;
                *(uint64_u *)&local_ae8[8] = 0xffffffff;
                *(uint64_u *)&local_ae8[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_ae8[24] = 0;
                *(uint64_u *)&local_ae8[32] = 0x3f80000000000000;
                *(uint32_u *)&local_ae8[40] = 0xdfafbd8c;
                sub_144dd6e40(((struct s_144dd6e40_0 *)(local_ae8)));
                v20 = ((struct s_140014650_34 *)(*(ptr_u *)local_ae8));
                v21 = *(uint32_u *)&local_ae8[8];
                v22 = v20->f0x1c_32 & 0x7fffffff;
                if (((v21 >= *(int32_u *)&local_ae8[16]) & (v21 < v22)) == 0) {
                    v2 = 0;
                    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
                    return as_f32(v2);
                }
                v23 = v20->f0x20_64;
                v24 = v23 == 1;
                v25 = (uint64_t)&v20->f0x20_64 + v23;
                if (((v25 == 0) | v24) != 0) {
                    v2 = 0;
                    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
                    return as_f32(v2);
                }
                v26 = (int32_t)(v21 + *(uint32_u *)&local_ae8[12]);
                v27 = v26 / (uint32_t)v22;
                if ((int32_t)v27 != v27) __trap("de");
                v28 = (uint32_t)(v26 % (uint32_t)v22);
                v29 = *(float_u *)(v25 + v28 * 80 + 72);
                v30 = VCALL(v19, 4)(v19, v28, (uint32_t)v22, v24);
                v2 = as_u32(as_f32((uint32_t)v30) * v29);
                sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
                return as_f32(v2);
            continue_1437b6294:
                v31 = (v14 - 1) & v14;
                v14 = v31;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v2 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
    return as_f32(v2);
}

void sub_1437b6420(void *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)a1;
    }
    sub_1403c60d0(&local_1c, a2, 0xb4184b0);
    *(uint32_u *)a1 = ((uint32_t)(local_1c == 0xd00c431) + 1) | v1;
    return;
}

void sub_1437b64a0(void *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_1437b64a0_32 *v1;

    v1 = (struct s_1437b64a0_32 *)sub_144d9e2f0(a2, 0x80bf81a3);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x4_8 != 6), 0)) {
        *(uint128_t *)a1 = 0;
    } else {
        *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    }
    return;
}

int32_t sub_1437b64e0(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    struct s_1437b64e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1437b64e0_32 *)sub_144d9e2f0(a1, a2);
    if (v1 == NULL || v1->f0x4_8 != 2) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    return v2;
}

uint64_t sub_1437b6510(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = (a2 & 4) == 0 ? ((a2 & 2) == 0 ? (uint32_t)0x94b719b7 : 0x5431e2d9) : 0xbab7fa32;
    return 0x94b719b7;
}

uint64_t sub_1437b6540(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = (a2 & 4) == 0 ? ((a2 & 2) == 0 ? (uint32_t)0x2d7a39ca : 0x1c3fb744) : 0x2a96046;
    return 0x2d7a39ca;
}

float sub_1437b6570(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14650f140 + ((uint64_t)a1 << 2));
    }
    return as_f32(v1);
}

void sub_1437b6590(void *a1, struct s_1450975b0_0 *a2, struct s_1437b6590_2 *a3, struct s_1437b6590_3 *a4, uint64_t a5)
{
    struct s_1437b6590_32 *v1;
    int64_t v2, v6, v12, v13, v14, v15, v24, v25, v34, v35, v41, v42;
    struct s_1437b6590_33 *v3, *v4;
    void *v5;
    struct s_1437b6590_34 *v7;
    int16_t v8, v9, v20, v30, v38, v45;
    uint32_t v10, v18, v19, v22, v28, v29, v32, v39, v46, v48;
    struct s_1437b6590_35 *v11;
    struct s_1437b6590_36 *v16;
    struct s_1437b6590_38 *v17, *v21;
    struct class_14651c7e0 *v23;
    struct s_1437b6590_39 *v26;
    struct s_1437b6590_41 *v27, *v31;
    struct class_14651c7e0 *v33;
    struct s_1437b6590_42 *v36;
    struct s_1437b6590_44 *v37;
    struct class_14651c7e0 *v40;
    struct s_1437b6590_45 *v43;
    struct s_1437b6590_47 *v44;
    struct class_14651c7e0 *v47;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1437b6590_32 *)a5;
    v2 = sub_144ef66b0(((struct class_1463e5de0 *)(a4->f0x20_64)));
    v3 = (struct s_1437b6590_33 *)sub_145097710((uint32_t)v2);
    if (a2 == NULL) {
        v4 = v3;
    } else if (sub_1452ce3c0(a2, 0) == 0) {
        v4 = v3;
    } else if (a3 == NULL || (a3->f0x50_8 & 8) == 0) {
        v4 = (struct s_1437b6590_33 *)sub_1452ce3c0(a2, 0);
        if (v4 == NULL) {
            return;
        }
        v5 = (void *)v4->f0x28_64;
        if (v5 == NULL) {
            *(ptr_u *)a1 = v4;
            sub_140887c30(((struct s_14003be70_32 *)(((char *)(a1)) + 8)), ((char *)((void *)v4)) + 40); return;
        }
        v6 = sub_1450e1330(v5, 220);
        if (v1 == NULL) {
            *(ptr_u *)a1 = v4;
            sub_140887c30(((struct s_14003be70_32 *)(((char *)(a1)) + 8)), ((char *)((void *)v4)) + 40); return;
        }
        if ((uint8_t)v6 == 0) {
            *(ptr_u *)a1 = v4;
            sub_140887c30(((struct s_14003be70_32 *)(((char *)(a1)) + 8)), ((char *)((void *)v4)) + 40); return;
        }
        v7 = (struct s_1437b6590_34 *)((uint64_t (*)(FD_ANYARGS))sub_1418b0330)(v1->f0x5f0_64, 220);
        if (v7 == NULL) {
            *(ptr_u *)a1 = v4;
            sub_140887c30(((struct s_14003be70_32 *)(((char *)(a1)) + 8)), ((char *)((void *)v4)) + 40); return;
        }
        v8 = v7->f0x20_16;
        if (v8 == 0) {
            *(ptr_u *)a1 = v4;
            sub_140887c30(((struct s_14003be70_32 *)(((char *)(a1)) + 8)), ((char *)((void *)v4)) + 40); return;
        }
        local_50 = (uint64_t)v7;
        v9 = v8;
        v10 = 0;
        for (;;) {
            v11 = (struct s_1437b6590_35 *)sub_140300cf0(((void *)(v7->f0x18_64)), v9, v10);
            if (v11 == NULL) goto continue_b58;
            ((struct class_1462f7170 *)((struct class_1462f7170 *)a4))->vf35(((struct s_1402c5990_0 *)(&local_48)), v11->f0x30_32, 0, 0);
            v12 = local_48;
            *(uint64_u *)local_60 = v12 >> 32;
            local_58 = v12 >> 48;
            v13 = (uint32_t)(uint16_t)v12 << 4;
            v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v13;
            if (__builtin_expect(!!(*(uint16_u *)(v14 + 8) != (uint16_t)(v12 >> 16)), 0)) {
                v15 = 0;
            } else {
                v16 = ((struct s_1437b6590_36 *)(*(ptr_u *)v14));
                if (v16 == NULL) {
                    v15 = 0;
                } else {
                    v17 = ((struct s_1437b6590_38 *)(*(ptr_u *)(v16->f0x8_64 + 32)));
                    if (v17 == NULL) {
                        v15 = 0;
                    } else if (*(uint16_u *)local_60 == 0xfffe) {
                        v18 = local_58;
                        VCALL(v17, 9)(v17, v18 == 0xffff ? 0 : v18,   &v15);
                    } else if (v17->f0x10_8 != 6) {
                        v19 = local_58;
                        VCALL(v17, 9)(v17, v19 == 0xffff ? 0 : v19,   &v15);
                    } else {
                        v20 = (uint16_t)sub_1403dc2f0(v16, *(uint64_u *)local_60);
                        if (v20 == 0xffff) {
                            v15 = 0;
                        } else if (v20 >= v17->f0x9a_16) {
                            v15 = 0;
                        } else {
                            v21 = ((struct s_1437b6590_38 *)(*(ptr_u *)(v17->f0x70_64 + ((uint64_t)v20 << 3))));
                            if (__builtin_expect(!!(v21 == NULL), 1)) {
                                v15 = 0;
                            } else {
                                v22 = local_58;
                                VCALL(v21, 9)(v21, v22 == 0xffff ? 0 : v22,   &v15);
                            }
                        }
                    }
                }
            }
            v23 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v23->vt->vf13)(v23, v15, 0x4d03e6f8)   != 0) break;
            v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v13;
            if (*(uint16_u *)(v24 + 8) != (uint16_t)(v12 >> 16)) {
                v25 = 0;
            } else {
                v26 = ((struct s_1437b6590_39 *)(*(ptr_u *)v24));
                if (v26 == NULL) {
                    v25 = 0;
                } else {
                    v27 = ((struct s_1437b6590_41 *)(*(ptr_u *)(v26->f0x8_64 + 32)));
                    if (v27 == NULL) {
                        v25 = 0;
                    } else if (*(uint16_u *)local_60 == 0xfffe) {
                        v28 = local_58;
                        VCALL(v27, 9)(v27, v28 == 0xffff ? 0 : v28,   &v25);
                    } else if (v27->f0x10_8 != 6) {
                        v29 = local_58;
                        VCALL(v27, 9)(v27, v29 == 0xffff ? 0 : v29,   &v25);
                    } else {
                        v30 = (uint16_t)sub_1403dc2f0(v26, *(uint64_u *)local_60);
                        if (v30 == 0xffff) {
                            v25 = 0;
                        } else if (v30 >= v27->f0x9a_16) {
                            v25 = 0;
                        } else {
                            v31 = ((struct s_1437b6590_41 *)(*(ptr_u *)(v27->f0x70_64 + ((uint64_t)v30 << 3))));
                            if (v31 == NULL) {
                                v25 = 0;
                            } else {
                                v32 = local_58;
                                VCALL(v31, 9)(v31, v32 == 0xffff ? 0 : v32,   &v25);
                            }
                        }
                    }
                }
            }
            v33 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v33->vt->vf13)(v33, v25, 0x989c16d2)   != 0) break;
            v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v13;
            if (*(uint16_u *)(v34 + 8) != (uint16_t)(v12 >> 16)) {
                v35 = 0;
            } else {
                v36 = ((struct s_1437b6590_42 *)(*(ptr_u *)v34));
                if (v36 == NULL) {
                    v35 = 0;
                } else {
                    v37 = ((struct s_140443a80_39 *)(*(ptr_u *)(v36->f0x8_64 + 32)));
                    if (v37 == NULL) {
                        v35 = 0;
                    } else {
                        if (*(uint16_u *)local_60 != 0xfffe && v37->f0x10_8 == 6) {
                            v38 = (uint16_t)sub_1403dc2f0(v36, *(uint64_u *)local_60);
                            if (v38 == 0xffff) {
                                v35 = 0;
                                goto L_b44;
                            }
                            if (v38 >= v37->f0x9a_16) {
                                v35 = 0;
                                goto L_b44;
                            }
                            v37 = ((struct s_140443a80_39 *)(*(ptr_u *)(v37->f0x70_64 + ((uint64_t)v38 << 3))));
                            if (v37 == NULL) {
                                v35 = 0;
                                goto L_b44;
                            }
                        }
                        v39 = local_58;
                        VCALL(v37, 9)(v37, v39 == 0xffff ? 0 : v39,   &v35);
                    }
                }
            }
        L_b44:
            v40 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v40->vt->vf13)(v40, v35, 0x4cfccf7c)   != 0) {
                v4 = v3;
                v7 = (struct s_1437b6590_34 *)local_50;
                v9 = v7->f0x20_16;
            } else {
                v41 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v13;
                if (*(uint16_u *)(v41 + 8) != (uint16_t)(v12 >> 16)) {
                    v42 = 0;
                } else {
                    v43 = ((struct s_1437b6590_45 *)(*(ptr_u *)v41));
                    if (v43 == NULL) {
                        v42 = 0;
                    } else {
                        v44 = ((struct s_14010e990_37 *)(*(ptr_u *)(v43->f0x8_64 + 32)));
                        if (v44 == NULL) {
                            v42 = 0;
                        } else {
                            if (*(uint16_u *)local_60 != 0xfffe && v44->f0x10_8 == 6) {
                                v45 = (uint16_t)sub_1403dc2f0(v43, *(uint64_u *)local_60);
                                if (v45 == 0xffff) {
                                    v42 = 0;
                                    goto L_b55;
                                }
                                if (v45 >= v44->f0x9a_16) {
                                    v42 = 0;
                                    goto L_b55;
                                }
                                v44 = ((struct s_14010e990_37 *)(*(ptr_u *)(v44->f0x70_64 + ((uint64_t)v45 << 3))));
                                if (v44 == NULL) {
                                    v42 = 0;
                                    goto L_b55;
                                }
                            }
                            v46 = local_58;
                            VCALL(v44, 9)(v44, v46 == 0xffff ? 0 : v46,   &v42);
                        }
                    }
                }
            L_b55:
                v47 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v47->vt->vf13)(v47, v42, 0x5ef1d1a8)   != 0) {
                    v4 = v3;
                }
                v7 = (struct s_1437b6590_34 *)local_50;
                v9 = v7->f0x20_16;
            }
        continue_b58:
            v48 = v10 + 1;
            if (v48 >= v9) break;
            v10 = v48;
        }
    } else {
        v4 = v3;
    }
    if (v4 == NULL) {
        return;
    }
    *(ptr_u *)a1 = v4;
    sub_140887c30(((struct s_14003be70_32 *)(((char *)(a1)) + 8)), ((char *)((void *)v4)) + 40); return;
}

int8_t sub_1437b69c0(struct s_1437b69c0_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint64_t a5)
{
    uint128_t v1;
    struct s_1437b69c0_32 *v2;
    uint32_t local_14c;
    uint128_t local_148;
    uint8_t local_130[258];

    local_14c = 0;
    if ((a4 & 4) != 0) {
        v1 = *(uint32_u *)&g_14a4a00fc;
        local_14c = v1;
    } else if ((a4 & 2) != 0) {
        v1 = *(uint32_u *)&g_14a4a00f8;
        local_14c = v1;
    } else if ((a4 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14a4a00f4;
        local_14c = v1;
    }
    if (a1 != NULL) {
        if (a1->f0x30_8 == 3) {
            v2 = (struct s_1437b69c0_32 *)a5;
            if (v2 == NULL || v2->f0x30_8 != 3) {
                v2 = NULL;
            }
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
            sub_144ed0120(local_130, 0, a1);
            sub_144ed0120(local_130, 1, v2);
            sub_142e8ba40(0x461b70b4, ((struct s_1400704c0_1 *)(local_130)), &local_14c);
            v1 = local_14c;
        }
    }
    local_148 = *(uint128_t *)a3;
    return sub_141c12020(a1, a2, &local_148, v1);
}

void sub_1437b6b00(struct s_1437b6b00_0 *a1, struct s_1437b6b00_1 *a2, struct s_1437b6b00_2 *a3)
{
    struct s_1437b6b00_33 *v1;
    uint32_t v2, v4, v5, v8, v9, v10, v11, v13, v14, v17, v18, v19;
    uint16_t v3, v12;
    struct s_1437b6b00_37 *v6;
    uint64_t v7, v16;
    struct s_1437b6b00_41 *v15;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_1437b6b00_33 *)sub_144f3f020(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a2->f0xc4_32;
    if (!((v2 >> 9) & 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v3 = v2;
        } else {
            sub_1455db994();
            v3 = a2->f0xc4_32;
        }
        if (!((v3 >> 11) & 1)) goto L_b14;
    }
    v4 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v1->f0x30_64)), ((void *)(v1->f0x40_64)), 0xc9843c43))) + 8);
    if (v4 != 0x1ffff) {
        v5 = v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = v6->f0x30_32;
                v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
                v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v5 * v6->f0x8_32 + v6->f0x0_64 : 0;
            }
        } else {
            v7 = 0;
        }
        v10 = a3->f0x4_32;
        a3->f0x4_32 = v10 + 1;
        *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)v10 << 3) + 8) = v7;
    }
L_b14:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = a2->f0xc4_32;
    if (!((v11 >> 10) & 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v12 = v11;
        } else {
            sub_1455db994();
            v12 = a2->f0xc4_32;
        }
        if (!((v12 >> 11) & 1)) {
            return;
        }
    }
    v13 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v1->f0x30_64)), ((void *)(v1->f0x40_64)), 0xe4b1cf68))) + 8);
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2));
            v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v14 * v15->f0x8_32 + v15->f0x0_64 : 0;
        }
    } else {
        v16 = 0;
    }
    v19 = a3->f0x4_32;
    a3->f0x4_32 = v19 + 1;
    *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)v19 << 3) + 8) = v16;
    return;
}

void sub_1437b6d20(struct s_1437b6d20_0 *a1, uint128_t a2, void *a3)
{
    uint32_t v1, v4, v9, v10;
    struct s_1437b6d20_32 *v2;
    struct s_1437b6b00_1 *v3;
    uint64_t v5, v6;
    struct s_1437b6d20_33 *v7;
    struct s_1437b6d20_34 *v8;
    uint128_t v11;
    uint8_t local_128[80];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[8];
    uint8_t local_88[16];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f474e0(v1, 0) == 0) {
        return;
    }
    v2 = (struct s_1437b6d20_32 *)sub_144eda700(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1437b6b00_1 *)v2->f0xf8_64;
    if (v3 == NULL) {
        return;
    }
    *(uint64_u *)local_a0 = 2;
    sub_1437b6b00(a1, v3, ((struct s_140001550_33 *)(local_a0)));
    v4 = *(uint32_u *)&local_a0[4];
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)v4 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_1437b6d20_33 *)(*(ptr_u *)(local_128 + v6 + 144)));
        if (v7 == NULL) goto continue_b11;
        v8 = (struct s_1437b6d20_34 *)v7->f0x38_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x10_32;
            v9 = v10 + (v10 == 0);
        }
        local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v11 = *(uint128_t *)a3;
        local_c8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_c8, local_88);
        local_d8 = v11;
        sub_14159ea90((uint64_t)v9 | 0xfffffffe00000000, local_88, &local_d8, a2, ((uint64_t)(&local_b8)), 0, 0, 2, 0);
    continue_b11:
        v6 = v6 + 8;
    } while (v5 != v6);
    return;
}

void sub_1437b6eb0(struct s_1437b6eb0_0 *a1)
{
    struct s_144e258f0_0 *v1;
    struct s_140879e70_0 *v2;
    uint64_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144e258f0_0 *)a1->f0x340_64;
    if (v1 != NULL) {
        v2 = (struct s_140879e70_0 *)sub_144e258f0(v1);
        if (v2 != NULL) {
            v3 = sub_140879e70(v2, 0x95aa3d91);
            if ((uint16_t)v3 != 0xffff) {
                local_18 = 0;
                local_28 = 0;
                sub_140f458b0(v2, (uint16_t)v3, 0xffffffff00000000, 0, ((uint64_t)(&local_28)), 0, 0, ((uint64_t)(&local_18)), 0);
            }
        }
    }
    return;
}

void sub_1437b6f40(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1437b6f40_32 *v1;
    struct s_1437b6f40_33 *v2, *v6;
    struct s_142570af0_1 *v3;
    uint64_t v4;
    struct s_1437b6f40_34 *v5;
    uint8_t local_2c[4];

    v1 = (struct s_1437b6f40_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1437b6f40_33 *)v1->f0x650_64;
    v3 = ((struct s_14050e400_32 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)a2 << 3) + 32)));
    if (v3 == NULL) {
        return;
    }
    v4 = a3;
    v5 = ((struct s_14044be70_33 *)(*(ptr_u *)(((char *)((void *)v2)) + (v4 << 3) + 32)));
    if (v5 != NULL) {
        if ((v5->f0xc0_8 & 4) == 0) {
            VCALL(v5, 6)(v5, 1, 0, local_2c);
            if ((v5->f0xc0_8 & 6) != 0) {
                v6 = (struct s_1437b6f40_33 *)v1->f0x650_64;
                VCALL(v6, 8)(v6, 0, v4);
                VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600);
            }
        }
    }
    sub_142570af0(v2, v3, a3);
    sub_14529fa30(v2);
    return;
}

void sub_1437b7000(struct s_1437b7000_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1437b7000_34 *v2;

    if (__builtin_expect(!!(((a2 != 1) | (a1 == NULL)) == 0), 1)) {
        v1 = a1->f0x9c_32;
        v2 = ((struct s_140485c60_36 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v1) + 1616) + 40)));
        if (v2 != NULL && (v2->f0xc0_8 & 4) == 0) {
            sub_1437b6f40(v1, 1, ((uint64_t)((v2->f0xd0_32 & 0x7ff) == 123) << 1) + 3); return;
        }
    }
    return;
}

void sub_1437b7070(struct s_1437b7070_0 *a1, struct s_1437b7070_1 *a2, struct s_1437b7070_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v13, v18, v22, v24, v28, v32, v33, v43, v46, v48, v62, v73, v77, v78, v81, v91, v99,
        v105, v106, v109, v112, v123, v130, v169, v170, v174, v175, v178, v183, v186, v188, v194, v212,
        v214, v217, v221, v237;
    uint64_t v2, v9, v25, v29, v30, v35, v36, v37, v38, v41, v45, v47, v49, v51, v53, v58, v61, v66, v67,
        v68, v70, v71, v72, v83, v84, v85, v86, v94, v95, v101, v102, v111, v113, v117, v118, v119, v125,
        v126, v132, v133, v135, v136, v141, v149, v157, v159, v162, v163, v164, v168, v171, v176, v177,
        v180, v182, v184, v190, v195, v202, v213, v216, v219, v223, v226, v233, v236, v239, v240;
    struct s_1437b7070_33 *v3;
    struct s_1437b7070_34 *v4;
    struct s_1437b7070_35 *v5;
    struct s_1450975b0_0 *v6, *v7, *v8;
    void *v10, *v27, *v189, *v215, *v218, *v220, *v222, *v224, *v234;
    float v11, v12, v16, v17, v198, v203;
    struct s_1437b7070_38 *v14;
    struct s_1437b7070_40 *v15;
    uint128_t v19, v20, v137, v140, v142, v143, v144, v145, v146, v147, v148, v150, v151, v152, v153,
        v154, v155, v156, v192, v197, v205, v206, v207, v208, v210;
    struct s_1437b7070_41 *v21;
    struct s_1437b7070_42 *v23;
    struct s_1437b7070_43 *v26;
    struct s_1437b7070_39 *v31;
    uint8_t v34, v50, v52, v54, v55, v60, v65, v158, v160, v161, v179, v204, v230, v231, v232;
    struct s_1437b7070_45 *v39;
    struct s_1437b7070_47 *v40;
    uint16_t v42, v79, v90, v98, v107, v115, v122, v129, v172, v181, v199, v201;
    struct class_14651c7e0 *v44;
    struct s_1437b7070_48 *v56;
    struct s_1437b7070_49 *v57;
    struct s_1437b7070_51 *v59;
    struct s_1437b7070_50 *v63;
    uint16_t v64;
    struct class_1466228f0 *v69;
    struct s_1437b7070_52 *v74;
    struct s_1437b7070_53 *v75;
    struct s_1437b7070_54 *v76, *v80;
    struct class_14651c7e0 *v82;
    struct s_1437b7070_55 *v87;
    struct s_1437b7070_56 *v88;
    struct s_1437b7070_57 *v89;
    struct class_14651c7e0 *v92;
    struct class_1466228f0 *v93;
    struct s_1437b7070_59 *v96;
    struct s_1437b7070_61 *v97;
    struct class_14651c7e0 *v100;
    struct s_1437b7070_64 *v103;
    struct s_1437b7070_66 *v104, *v108;
    struct class_14651c7e0 *v110;
    bool v114, v134, v165, v191, v228;
    struct class_1466228f0 *v116;
    struct s_1437b7070_58 *v120;
    struct s_1437b7070_63 *v121;
    struct class_14651c7e0 *v124;
    struct s_1437b7070_67 *v127;
    struct s_1437b7070_69 *v128;
    struct class_14651c7e0 *v131;
    struct s_1437b7070_70 *v138;
    struct s_1437b7070_72 *v139;
    struct s_141286820_0 *v166;
    struct s_1437b7070_75 *v167;
    struct class_1466228f0 *v173;
    struct s_1437b7070_77 *v185;
    struct s_1437b7070_78 *v187;
    struct s_1437b7070_0 *v193, *v225, *v227;
    struct s_1437b7070_79 *v196;
    struct s_1437b7070_88 *v200;
    struct s_1437b7070_80 *v209;
    struct s_1437b7070_81 *v211;
    struct s_1437b7070_85 *v229;
    struct s_1437b6eb0_0 *v235;
    int32_t v238;
    struct s_1437b7070_89 *v241;
    struct s_140a502e0_0 *v242;
    uint8_t local_9c0[8];
    uint8_t local_9b8[8];
    uint8_t local_9b0[8];
    uint8_t local_9a8[8];
    uint8_t local_999;
    uint8_t local_998[44];
    uint32_t local_96c;
    uint128_t local_968;
    uint8_t local_958[16];
    uint8_t local_948[32];
    uint64_t local_928;
    uint32_t local_91c;
    uint8_t local_918[64];
    uint8_t local_8d8[16];
    uint8_t local_8b8[246];
    uint8_t local_7b8[32];
    uint8_t local_798[372];
    uint128_t local_618;
    uint8_t local_608[16];
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[360];

    v1 = a3->f0x20_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 1)) {
        return;
    }
    if (*(uint64_u *)v2 == 0) {
        return;
    }
    v3 = (struct s_1437b7070_33 *)a9;
    *(uint64_u *)&local_998[32] = a4;
    if (v3 != NULL) {
        v4 = (struct s_1437b7070_34 *)sub_14574fcb0((uint8_t)*(uint32_u *)(v3->f0x128_64 + 176), *(uint32_u *)(v3->f0x10_64 + 156));
    } else {
        v4 = NULL;
    }
    v5 = (struct s_1437b7070_35 *)a5;
    v6 = (struct s_1450975b0_0 *)sub_1451cada0(a1->f0x9c_32);
    v7 = ((struct s_1400b2bd0_32 *)(((char *)((void *)v6)) + 5136));
    v8 = v6 != NULL ? v7 : v6;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v9 = 0;
    } else {
        v9 = sub_1452ce3c0(v7, 0);
    }
    if (v5 == NULL) {
        return;
    }
    v10 = (void *)a7;
    *(uint64_u *)&local_948[24] = v9;
    *(uint128_t *)local_958 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_948)), 0);
    sub_1437b6590(local_958, v8, v5, ((struct class_1462f7170 *)(a1)), ((uint64_t)(v3)));
    v11 = v5->f0x2c_f32;
    v12 = v5->f0x34_f32;
    v13 = a1->f0x9c_32;
    v14 = (struct s_1437b7070_38 *)sub_144eda820(v13);
    if (((v14 == NULL) | (v10 == NULL)) == 0) {
        v15 = (struct s_1437b7070_40 *)v14->f0x110_64;
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v16 = v15->f0x1c_f32;
            if (v16 >= 0.0f) {
                if (v16 != 1.0f && (*(uint8_t *)(((char *)(v10)) + 120) & 8) != 0) {
                    v17 = v11 * v16;
                    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.01f), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), (uint128_t)as_u32(f32_min_x86(v11, v17))));
                }
            }
        }
    }
    v18 = v5->f0x50_32;
    if (__builtin_expect(!!((v18 >> 25) & 1), 0)) {
        v19 = (uint128_t)as_u32(v12);
    } else {
        v20 = sub_145d66ae0(v13, a1->f0xf8_16);
        v11 = v11 * as_f32((uint32_t)v20);
        v19 = insert128(v20, as_u32(as_f32((uint32_t)v20) * v12), 0, 32);
    }
    if ((v18 >> 19) & 1) {
        v21 = (struct s_1437b7070_41 *)a9;
    } else {
        v22 = *(uint32_u *)&local_958[12];
        v23 = (struct s_1437b7070_42 *)sub_1452f7180(v22);
        v24 = (uint32_t)sub_140b734e0(*(uint32_u *)&local_958[8], v22);
        if (v24 == -1) {
            v25 = 0;
            v21 = (struct s_1437b7070_41 *)a9;
        } else {
            v21 = (struct s_1437b7070_41 *)a9;
            if (v24 >= v23->f0x118_16) {
                v25 = 0;
            } else {
                v26 = ((struct s_1437b7070_43 *)(*(ptr_u *)(v23->f0x110_64 + ((uint64_t)v24 << 3))));
                if (v26 != NULL) {
                    v25 = *(uint64_u *)(v26->f0x10_64 + 256);
                } else {
                    v25 = 0;
                }
            }
        }
        v10 = (void *)a7;
        v19 = *(uint32_u *)(v25 != 0 ? v25 : v23->f0x10_64 + 208);
    }
    v27 = (void *)a8;
    if (v4 != NULL) {
        if (a2 == v27) {
            v4->f0x3e_8 = v4->f0x3e_8 | 1;
        }
        if (a2 == NULL) goto L_1437b742c;
        v28 = v21->f0x5f8_32;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (__builtin_expect(!!(v29 == 0x1ffff), 0)) {
            v30 = 0;
        } else {
            v31 = ((struct s_1437b7070_39 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
            if (v31 != NULL) {
                v32 = v31->f0x30_32;
                v33 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
                v30 = (((v28 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64 : 0;
            } else {
                v30 = 0;
            }
        }
        if (v30 == (uint64_t)a2) {
            v4->f0x3e_8 = v4->f0x3e_8 | 2;
        }
    } else if (a2 == NULL) goto L_1437b742c;
    if (a2->f0x30_8 == 3) {
        v34 = v5->f0x50_8 & 0x10;
        v35 = a3->f0x20_64;
        *(uint64_u *)local_9b8 = v35;
        if (__builtin_expect(!!(v34 == 0), 0)) {
            *(uint32_u *)local_9c0 = 0;
        } else {
            v36 = ((uint64_t)(sub_1452f71a0(a2->f0x9c_32)));
            v37 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v35 << 4);
            if (*(uint16_u *)(v37 + 8) != (uint16_t)(v35 >> 16)) {
                v38 = 0;
            } else {
                v39 = ((struct s_1437b7070_45 *)(*(ptr_u *)v37));
                if (v39 != NULL) {
                    v40 = ((struct s_1437b7070_47 *)(*(ptr_u *)(v39->f0x8_64 + 32)));
                    if (v40 != NULL) {
                        v41 = v35 >> 32;
                        if ((uint16_t)(v35 >> 32) != 0xfffe && v40->f0x10_8 == 6) {
                            v42 = (uint16_t)sub_1403dc2f0(v39, v41);
                            if (v42 == 0xffff) {
                                v38 = 0;
                                v10 = (void *)a7;
                                goto L_b53;
                            }
                            if (v42 >= v40->f0x9a_16) {
                                v38 = 0;
                                v10 = (void *)a7;
                                goto L_b53;
                            }
                            v40 = ((struct s_1437b7070_47 *)(*(ptr_u *)(v40->f0x70_64 + ((uint64_t)v42 << 3))));
                            if (v40 == NULL) {
                                v38 = 0;
                                v10 = (void *)a7;
                                goto L_b53;
                            }
                        }
                        v43 = v35 >> 48;
                        VCALL(v40, 9)(v40, v43 != 0xffff ? v43 : 0,   &v38);
                        v10 = (void *)a7;
                    } else {
                        v38 = 0;
                        v10 = (void *)a7;
                    }
                } else {
                    v38 = 0;
                }
            }
        L_b53:
            v44 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v45 = v44->vt->vf13(v44, v38, 0x9f385242);
            if ((uint8_t)v45 == 0) {
                *(uint32_u *)local_9c0 = 0;
            } else if (v36 != 0) {
                if ((*(uint8_t *)(v36 + 16) & 8) != 0) {
                    *(uint32_u *)local_9c0 = 0;
                } else if ((*(uint8_t *)(v36 + 20) & 8) == 0) {
                    *(uint32_u *)local_9c0 = (v45 & 0xffffffffffffff00) | 1;
                } else {
                    *(uint32_u *)local_9c0 = 0;
                }
            } else {
                *(uint32_u *)local_9c0 = (v45 & 0xffffffffffffff00) | 1;
            }
        }
        v46 = a2->f0x9c_32;
        if ((uint8_t)sub_144ed25d0(v46) != 0) {
            v47 = 0;
        } else {
            v48 = a1->f0x9c_32;
            v49 = ((uint64_t)(sub_144eda700(v48)));
            if (__builtin_expect(!!(v49 != 0), 1)) {
                if ((*(uint8_t *)(v49 + 1578) & 8) != 0) {
                    v50 = 1;
                } else {
                    v50 = (*(uint8_t *)(v49 + 1586) & 8) >> 3;
                }
            } else {
                v50 = 0;
            }
            v51 = ((uint64_t)(sub_144eda700(v46)));
            if (v51 != 0) {
                if ((*(uint8_t *)(v51 + 1578) & 4) != 0) {
                    v27 = (void *)a8;
                    v47 = 0;
                    goto L_b71;
                }
                v52 = (*(uint8_t *)(v51 + 1586) & 4) >> 2;
            } else {
                v52 = 0;
            }
            if ((v50 | v52) == 0) {
                v53 = sub_144ef6280(v48);
                v27 = (void *)a8;
                if (v53 != 0) {
                    if ((*(uint8_t *)(v53 + 34) & 2) != 0) {
                        v47 = ((uint64_t)v48 & 0xffffffffffffff00) | 1;
                        goto L_b71;
                    }
                    v54 = (*(uint8_t *)(v53 + 174) & 2) >> 1;
                    v47 = ((uint64_t)v48 & 0xffffffffffffff00) | v54;
                    if (((v10 == NULL) | v54) != 0) goto L_b71;
                } else {
                    if (v10 == NULL) {
                        v47 = 0;
                        goto L_b71;
                    }
                    v47 = v48;
                }
                v47 = (v47 & 0xffffffffffffff00) | ((*(uint8_t *)(((char *)(v10)) + 176) & 4) >> 2);
            } else {
                v27 = (void *)a8;
                v47 = 0;
            }
        }
    L_b71:
        *(uint32_u *)&local_998[12] = v47;
        if (__builtin_expect(!!(a2 != v27), 0)) {
            v55 = 0;
            v21 = (struct s_1437b7070_41 *)a9;
        } else {
            v55 = (uint8_t)sub_140e07ec0(v46, a9 != 0);
            v56 = (struct s_1437b7070_48 *)sub_144ef6280(v46);
            if (v56 != NULL && ((v56->f0x1d_8 & 4) != 0 || (v56->f0xa8_32 >> 10) & 1)) {
                v21 = (struct s_1437b7070_41 *)a9;
                *(uint32_u *)local_9c0 = ((uint64_t)v56 & 0xffffffffffffff00) | 1;
            } else {
                if (*(uint8_t *)local_9c0 == 0) {
                    v21 = (struct s_1437b7070_41 *)a9;
                    if ((v5->f0x53_8 & 1) != 0) {
                        v57 = (struct s_1437b7070_49 *)sub_140b44ec0(a2);
                        if (v57 != NULL) {
                            *(uint32_u *)local_9c0 = v57->f0x68_8 == 0 ? (uint32_t)*(uint8_t *)local_9c0 : 1;
                        }
                    }
                } else {
                    v21 = (struct s_1437b7070_41 *)a9;
                }
                if (*(uint8_t *)local_9c0 == 0) {
                    v58 = sub_1406d39a0(a1->f0x9c_32);
                    if (a7 != 0 && (uint8_t)v58 != 0) {
                        v59 = (struct s_1437b7070_51 *)a7;
                        if ((v59->f0x78_8 & 8) != 0 && v59->f0x30_64 == 0) {
                            *(uint32_u *)local_9c0 = (v59->f0xc0_8 & 0x20) != 0 ? (uint32_t)*(uint8_t *)local_9c0 : 1;
                        }
                    }
                }
            }
        }
        v60 = ((v5->f0x52_8 & 4) == 0) | v55;
        if ((a2->f0xed_8 & 1) != 0) {
            v61 = sub_14530eff0(a2, 20);
            v10 = (void *)a7;
            if ((uint8_t)v61 == 0) {
                *(uint64_u *)&local_998[24] = 0;
            } else {
                *(uint32_u *)local_9c0 = 0;
                *(uint64_u *)&local_998[24] = (v61 & 0xffffffffffffff00) | 1;
                v60 = 0;
            }
        } else {
            v10 = (void *)a7;
            *(uint64_u *)&local_998[24] = 0;
        }
        v62 = v5->f0x50_32;
        v63 = (struct s_1437b7070_50 *)sub_1450f21c0(a2->f0x9c_32);
        if (v63 == NULL) {
            v64 = v62;
            v65 = *(uint8_t *)&local_998[12] & 1;
        } else if (v63->f0x28_64 == 0) {
            v64 = v62;
            v65 = *(uint8_t *)&local_998[12] & 1;
        } else {
            v66 = *(uint64_u *)local_9b8;
            *(uint32_u *)&local_998[40] = v62;
            v67 = v66 >> 32;
            v68 = v66 >> 48;
            if (((uint8_t)v62 & 0x40) != 0) {
                v69 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                v70 = (uint16_t)v66;
                *(uint64_u *)&local_998[16] = v68;
                *(uint64_u *)local_9b0 = v67;
                v71 = v69->f0x28_64 + ((uint32_t)(uint16_t)v66 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(v71 + 8) != (uint16_t)(v66 >> 16)), 0)) {
                    v72 = 0;
                    v73 = v66;
                } else {
                    v74 = ((struct s_1437b7070_52 *)(*(ptr_u *)v71));
                    if (v74 != NULL) {
                        v75 = (struct s_1437b7070_53 *)v74->f0x8_64;
                        *(uint64_u *)local_9a8 = v70;
                        v76 = (struct s_1437b7070_54 *)v75->f0x20_64;
                        if (v76 != NULL) {
                            if ((uint16_t)(v66 >> 32) == 0xfffe) {
                                v77 = *(uint64_u *)&local_998[16];
                                VCALL(v76, 9)(v76, v77 != 0xffff ? v77 : 0,   &v72);
                                v73 = *(uint64_u *)local_9b8;
                                v5 = (struct s_1437b7070_35 *)a5;
                            } else if (v76->f0x10_8 != 6) {
                                v78 = *(uint64_u *)&local_998[16];
                                VCALL(v76, 9)(v76, v78 != 0xffff ? v78 : 0,   &v72);
                                v73 = *(uint64_u *)local_9b8;
                                v5 = (struct s_1437b7070_35 *)a5;
                            } else {
                                v79 = (uint16_t)((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v74, *(uint64_u *)local_9b0, 0x1000000002);
                                if (__builtin_expect(!!(v79 == 0xffff), 1)) {
                                    v72 = 0;
                                } else if (v79 >= v76->f0x9a_16) {
                                    v72 = 0;
                                } else {
                                    v80 = ((struct s_140443a80_39 *)(*(ptr_u *)(v76->f0x70_64 + ((uint64_t)v79 << 3))));
                                    if (v80 != NULL) {
                                        v81 = *(uint64_u *)&local_998[16];
                                        VCALL(v80, 9)(v80, v81 != 0xffff ? v81 : 0,   &v72);
                                        v73 = *(uint64_u *)local_9b8;
                                        v5 = (struct s_1437b7070_35 *)a5;
                                        goto L_b116;
                                    }
                                    v72 = 0;
                                }
                                v73 = *(uint64_u *)local_9b8;
                                v5 = (struct s_1437b7070_35 *)a5;
                            }
                        } else {
                            v72 = 0;
                            v73 = v66;
                        }
                    L_b116:
                        v70 = *(uint64_u *)local_9a8;
                    } else {
                        v72 = 0;
                        v73 = v66;
                    }
                }
                v82 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v82->vt->vf13)(v82, v72, 0x72756af6)   != 0) {
                    v83 = (uint64_t)local_5b8;
                    v84 = 0xfb61fbb5;
                } else {
                    v85 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v70 << 4);
                    if (*(uint16_u *)(v85 + 8) != (uint16_t)(v66 >> 16)) {
                        v86 = 0;
                    } else {
                        v87 = ((struct s_1437b7070_55 *)(*(ptr_u *)v85));
                        if (v87 != NULL) {
                            v88 = (struct s_1437b7070_56 *)v87->f0x8_64;
                            *(uint64_u *)local_9a8 = v70;
                            v89 = (struct s_1437b7070_57 *)v88->f0x20_64;
                            if (v89 != NULL) {
                                if (*(uint16_u *)local_9b0 != 0xfffe && v89->f0x10_8 == 6) {
                                    v90 = (uint16_t)sub_1403dc2f0(v87, *(uint64_u *)local_9b0);
                                    if (v90 == 0xffff) {
                                        v86 = 0;
                                        v70 = *(uint64_u *)local_9a8;
                                        v73 = *(uint64_u *)local_9b8;
                                        v5 = (struct s_1437b7070_35 *)a5;
                                        goto L_b130;
                                    }
                                    if (v90 >= v89->f0x9a_16) {
                                        v86 = 0;
                                        v70 = *(uint64_u *)local_9a8;
                                        v73 = *(uint64_u *)local_9b8;
                                        v5 = (struct s_1437b7070_35 *)a5;
                                        goto L_b130;
                                    }
                                    v89 = ((struct s_14010e990_37 *)(*(ptr_u *)(v89->f0x70_64 + ((uint64_t)v90 << 3))));
                                    if (v89 == NULL) {
                                        v86 = 0;
                                        v70 = *(uint64_u *)local_9a8;
                                        v73 = *(uint64_u *)local_9b8;
                                        v5 = (struct s_1437b7070_35 *)a5;
                                        goto L_b130;
                                    }
                                }
                                v91 = *(uint64_u *)&local_998[16];
                                VCALL(v89, 9)(v89, v91 != 0xffff ? v91 : 0,   &v86);
                                v70 = *(uint64_u *)local_9a8;
                                v73 = *(uint64_u *)local_9b8;
                                v5 = (struct s_1437b7070_35 *)a5;
                            } else {
                                v86 = 0;
                                v70 = *(uint64_u *)local_9a8;
                                v73 = *(uint64_u *)local_9b8;
                                v5 = (struct s_1437b7070_35 *)a5;
                            }
                        } else {
                            v86 = 0;
                        }
                    }
                L_b130:
                    v92 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if (((uint8_t (*)(FD_ANYARGS))v92->vt->vf13)(v92, v86, 0x4cfccf7c)   == 0) {
                        v93 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                        *(uint64_u *)local_9a8 = v70;
                        v94 = v93->f0x28_64 + ((uint32_t)v70 << 4);
                        if (*(uint16_u *)(v94 + 8) != (uint16_t)(v66 >> 16)) {
                            v95 = 0;
                        } else {
                            v96 = ((struct s_1437b7070_59 *)(*(ptr_u *)v94));
                            if (v96 == NULL) {
                                v95 = 0;
                                v73 = *(uint64_u *)local_9b8;
                                v5 = (struct s_1437b7070_35 *)a5;
                            } else {
                                v97 = ((struct s_14010e990_37 *)(*(ptr_u *)(v96->f0x8_64 + 32)));
                                if (__builtin_expect(!!(v97 != NULL), 0)) {
                                    if (*(uint16_u *)local_9b0 != 0xfffe && v97->f0x10_8 == 6) {
                                        v98 = (uint16_t)sub_1403dc2f0(v96, *(uint64_u *)local_9b0);
                                        if (v98 == 0xffff) {
                                            v95 = 0;
                                            v73 = *(uint64_u *)local_9b8;
                                            v5 = (struct s_1437b7070_35 *)a5;
                                            goto L_b146;
                                        }
                                        if (v98 >= v97->f0x9a_16) {
                                            v95 = 0;
                                            v73 = *(uint64_u *)local_9b8;
                                            v5 = (struct s_1437b7070_35 *)a5;
                                            goto L_b146;
                                        }
                                        v97 = ((struct s_14010e990_37 *)(*(ptr_u *)(v97->f0x70_64 + ((uint64_t)v98 << 3))));
                                        if (v97 == NULL) {
                                            v95 = 0;
                                            v73 = *(uint64_u *)local_9b8;
                                            v5 = (struct s_1437b7070_35 *)a5;
                                            goto L_b146;
                                        }
                                    }
                                    v99 = *(uint64_u *)&local_998[16];
                                    VCALL(v97, 9)(v97, v99 != 0xffff ? v99 : 0,   &v95);
                                    v73 = *(uint64_u *)local_9b8;
                                    v5 = (struct s_1437b7070_35 *)a5;
                                } else {
                                    v95 = 0;
                                    v73 = *(uint64_u *)local_9b8;
                                    v5 = (struct s_1437b7070_35 *)a5;
                                }
                            }
                        }
                    L_b146:
                        v100 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if (((uint8_t (*)(FD_ANYARGS))v100->vt->vf13)(v100, v95, 0x23396e61)   == 0) {
                            v101 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)local_9a8 << 4);
                            if (*(uint16_u *)(v101 + 8) != (uint16_t)(v66 >> 16)) {
                                v102 = 0;
                            } else {
                                v103 = ((struct s_1437b7070_64 *)(*(ptr_u *)v101));
                                if (v103 == NULL) {
                                    v102 = 0;
                                } else {
                                    v104 = ((struct s_1437b7070_66 *)(*(ptr_u *)(v103->f0x8_64 + 32)));
                                    if (__builtin_expect(!!(v104 != NULL), 0)) {
                                        if (*(uint16_u *)local_9b0 == 0xfffe) {
                                            v105 = *(uint64_u *)&local_998[16];
                                            VCALL(v104, 9)(v104, v105 != 0xffff ? v105 : 0,   &v102);
                                        } else if (v104->f0x10_8 != 6) {
                                            v106 = *(uint64_u *)&local_998[16];
                                            VCALL(v104, 9)(v104, v106 != 0xffff ? v106 : 0,   &v102);
                                        } else {
                                            v107 = (uint16_t)sub_1403dc2f0(v103, *(uint64_u *)local_9b0);
                                            if (v107 == 0xffff) {
                                                v102 = 0;
                                            } else if (v107 >= v104->f0x9a_16) {
                                                v102 = 0;
                                            } else {
                                                v108 = ((struct s_1437b7070_66 *)(*(ptr_u *)(v104->f0x70_64 + ((uint64_t)v107 << 3))));
                                                if (v108 == NULL) {
                                                    v102 = 0;
                                                } else {
                                                    v109 = *(uint64_u *)&local_998[16];
                                                    VCALL(v108, 9)(v108, v109 != 0xffff ? v109 : 0,   &v102);
                                                }
                                            }
                                        }
                                    } else {
                                        v102 = 0;
                                    }
                                }
                            }
                            v110 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v111 = v110->vt->vf13(v110, v102, 0x4d03e6f8);
                            v5 = (struct s_1437b7070_35 *)a5;
                            v73 = *(uint64_u *)local_9b8;
                            if ((uint8_t)v111 == 0) {
                                v68 = *(uint64_u *)&local_998[16];
                                v112 = v73;
                                v67 = *(uint64_u *)local_9b0;
                                goto L_b133;
                            }
                        }
                        v83 = (uint64_t)local_5b8;
                        v84 = 0xb13045dc;
                    } else {
                        v83 = (uint64_t)local_5b8;
                        v84 = 0xfb61fbb5;
                    }
                }
                sub_14016a100(((struct s_14016a100_0 *)(v83)), a2, v84);
                v113 = *(uint64_u *)v83;
                v114 = *(uint32_u *)v83 == 0;
                v68 = v114 ? *(uint32_u *)&local_998[16] : (uint32_t)(v113 >> 48);
                v112 = v114 ? v73 : (uint32_t)v113;
                v67 = v114 ? *(uint32_u *)local_9b0 : (uint32_t)(v113 >> 32);
            } else {
                v112 = v66;
            }
        L_b133:
            v115 = v5->f0x50_32;
            *(uint64_u *)&local_998[16] = v68;
            if (!((v115 >> 8) & 1)) {
                if ((int8_t)v115 > -1) goto L_b169;
                v116 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                *(uint64_u *)local_9b0 = v67;
                *(uint32_u *)local_9a8 = (uint16_t)v68;
                v117 = (uint32_t)(uint16_t)v112 << 4;
                v118 = v116->f0x28_64 + v117;
                if (*(uint16_u *)(v118 + 8) != (uint16_t)(v112 >> 16)) {
                    v119 = 0;
                } else {
                    v120 = ((struct s_1437b7070_58 *)(*(ptr_u *)v118));
                    if (__builtin_expect(!!(v120 != NULL), 1)) {
                        v121 = ((struct s_1437b7070_63 *)(*(ptr_u *)(v120->f0x8_64 + 32)));
                        if (v121 != NULL) {
                            if (*(uint16_u *)local_9b0 != 0xfffe && v121->f0x10_8 == 6) {
                                v122 = (uint16_t)((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v120, *(uint64_u *)local_9b0, 0x1000000002);
                                if (__builtin_expect(!!(v122 == 0xffff), 1)) {
                                    v119 = 0;
                                    v5 = (struct s_1437b7070_35 *)a5;
                                    goto L_b160;
                                }
                                if (v122 >= v121->f0x9a_16) {
                                    v119 = 0;
                                    v5 = (struct s_1437b7070_35 *)a5;
                                    goto L_b160;
                                }
                                v121 = ((struct s_1437b7070_63 *)(*(ptr_u *)(v121->f0x70_64 + ((uint64_t)v122 << 3))));
                                if (v121 == NULL) {
                                    v119 = 0;
                                    v5 = (struct s_1437b7070_35 *)a5;
                                    goto L_b160;
                                }
                            }
                            v123 = *(uint32_u *)local_9a8;
                            VCALL(v121, 9)(v121, (uint16_t)v123 != 0xffff ? v123 : 0,   &v119);
                            v5 = (struct s_1437b7070_35 *)a5;
                        } else {
                            v119 = 0;
                            v5 = (struct s_1437b7070_35 *)a5;
                        }
                    } else {
                        v119 = 0;
                    }
                }
            L_b160:
                v124 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v124->vt->vf13)(v124, v119, 0xf5cfb709)   != 0) {
                    v67 = *(uint64_u *)local_9b0;
                } else {
                    v125 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v117;
                    if (*(uint16_u *)(v125 + 8) != (uint16_t)(v112 >> 16)) {
                        v126 = 0;
                    } else {
                        v127 = ((struct s_1437b7070_63 *)(*(ptr_u *)v125));
                        if (__builtin_expect(!!(v127 == NULL), 1)) {
                            v126 = 0;
                            v5 = (struct s_1437b7070_35 *)a5;
                        } else {
                            v128 = ((struct s_14010e990_37 *)(*(ptr_u *)(v127->f0x8_64 + 32)));
                            if (v128 != NULL) {
                                if (*(uint16_u *)local_9b0 != 0xfffe && v128->f0x10_8 == 6) {
                                    v129 = (uint16_t)sub_1403dc2f0(v127, *(uint64_u *)local_9b0);
                                    if (v129 == 0xffff) {
                                        v126 = 0;
                                        v5 = (struct s_1437b7070_35 *)a5;
                                        goto L_b167;
                                    }
                                    if (v129 >= v128->f0x9a_16) {
                                        v126 = 0;
                                        v5 = (struct s_1437b7070_35 *)a5;
                                        goto L_b167;
                                    }
                                    v128 = ((struct s_14010e990_37 *)(*(ptr_u *)(v128->f0x70_64 + ((uint64_t)v129 << 3))));
                                    if (v128 == NULL) {
                                        v126 = 0;
                                        v5 = (struct s_1437b7070_35 *)a5;
                                        goto L_b167;
                                    }
                                }
                                v130 = *(uint32_u *)local_9a8;
                                VCALL(v128, 9)(v128, (uint16_t)v130 != 0xffff ? v130 : 0,   &v126);
                                v5 = (struct s_1437b7070_35 *)a5;
                            } else {
                                v126 = 0;
                                v5 = (struct s_1437b7070_35 *)a5;
                            }
                        }
                    }
                L_b167:
                    v131 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v132 = v131->vt->vf13(v131, v126, 0x3595f931);
                    v67 = *(uint64_u *)local_9b0;
                    if ((uint8_t)v132 == 0) {
                        v68 = *(uint64_u *)&local_998[16];
                        goto L_b169;
                    }
                }
            }
            sub_14016a100(((struct s_14016a100_0 *)(local_5b8)), a2, 0x34c53e77);
            v133 = *(uint64_u *)local_5b8;
            v134 = *(uint32_u *)local_5b8 == 0;
            v68 = v134 ? *(uint32_u *)&local_998[16] : (uint32_t)(v133 >> 48);
            v67 = v134 ? (uint32_t)v67 : (uint32_t)(v133 >> 32);
            v112 = v134 ? v112 : (uint32_t)v133;
        L_b169:
            v64 = *(uint32_u *)&local_998[40];
            v135 = v112 | (((uint64_t)(uint16_t)v67 << 32) | ((uint64_t)(uint16_t)v68 << 48));
            v21 = (struct s_1437b7070_41 *)a9;
            if ((v135 & 0xffffffffffff) != (*(uint64_u *)local_9b8 & 0xffffffffffff)) {
                a3->f0x20_64 = v135;
                v136 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v112 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(v136 + 8) != (uint16_t)(v112 >> 16)), 0)) {
                    v137 = 0;
                } else {
                    v138 = ((struct s_1437b7070_70 *)(*(ptr_u *)v136));
                    if (__builtin_expect(!!(v138 == NULL), 1)) {
                        v137 = 0;
                    } else {
                        v139 = ((struct s_1437b7070_72 *)(*(ptr_u *)(v138->f0x8_64 + 32)));
                        if (__builtin_expect(!!(v139 != NULL && (uint16_t)v67 != 0xfffe), 0)) {
                            if (__builtin_expect(!!(v139->f0x10_8 != 6), 0)) {
                                v140 = 0;
                            } else {
                                v141 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v138, (uint16_t)v67, 0x1000000002)));
                                v21 = (struct s_1437b7070_41 *)a9;
                                if (__builtin_expect(!!((uint16_t)v141 == 0xffff || (uint16_t)v141 >= v139->f0x9a_16), 0)) {
                                    v140 = 0;
                                } else {
                                    v140 = *(uint128_t *)(v139->f0x78_64 + ((uint32_t)(uint16_t)v141 << 6) + 48);
                                }
                            }
                        } else {
                            v140 = 0;
                        }
                        v142 = *(uint128_t *)(((char *)((void *)v138)) + 128);
                        v143 = (uint32_t)v140;
                        v144 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v145 = v_fmuladd32x4(v_shuffle64x2(v144, v144, 1, 3), 0x4200000042000000, v142);
                        v146 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v147 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v146), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v146, v146);
                        v148 = v_fround_rtz32x4(v_fmul32x4(v145, v147));
                        v149 = v_truncsats32to16x4(v_ftosi_rtz32x4(v148));
                        v150 = ((uint128_t)v149 << 64) | v149;
                        v151 = v_shuffle32x4(v_shuffle32x4(v145, v_fmuladd32x4(v_fneg32x4(v148), u128(0x4200000042000000, 0x4200000042000000), v145), 4, 5, 2, 3), v150, 0, 1, 2, 4);
                        v152 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v138)) + 112), 4, 5, 6, 3), v_shuffle32x4(v140, v140, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v138)) + 96), 4, 5, 6, 3), v_shuffle32x4(v140, v140, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v138)) + 80), v151)));
                        v153 = v_shuffle32x4(v152, v150, 0, 1, 2, 4);
                        v154 = v_fround_rtz32x4(v_fmul32x4(v153, v147));
                        v155 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v154));
                        v137 = v_shuffle32x4(v_shuffle32x4(v152, v_fmuladd32x4(v_fneg32x4(v154), u128(0x4200000042000000, 0x4200000042000000), v153), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v151), 0, 1, 2, 7);
                    }
                }
                v65 = *(uint8_t *)&local_998[12] & 1;
                v10 = (void *)a7;
                v156 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v156, v156, 1, 3), 0x4200000042000000, v137), *(uint128_u *)a3, 0, 1, 2, 7);
            } else {
                v10 = (void *)a7;
                v65 = *(uint8_t *)&local_998[12] & 1;
            }
        }
        if (v65 == 0) {
            *(uint64_u *)local_998 = 0x1000000002;
            if (((uint8_t)v64 & 2) != 0) {
                v157 = 0x1000000042;
                *(uint64_u *)local_998 = v157;
            } else {
                v157 = 0x1000000002;
            }
        } else {
            *(uint64_u *)local_998 = 0x100000000a;
            if (((uint8_t)v64 & 2) == 0) {
                v157 = 0x100000000a;
            } else {
                v157 = 0x100000004a;
                *(uint64_u *)local_998 = v157;
            }
        }
        v158 = *(uint64_u *)&local_998[24];
        if (((uint8_t)v64 & 4) != 0) {
            v157 = v157 | 0x80;
            *(uint64_u *)local_998 = v157;
        }
        if (v64 > -1) {
            v159 = v157;
        } else {
            v157 = v157 | 0x200000;
            *(uint64_u *)local_998 = v157;
            v159 = v157;
        }
        v160 = *(uint8_t *)local_9c0;
        *(uint64_u *)&local_998[24] = (v157 & 0xffffffffffffff00) | 1;
        if (v160 != 0) {
            v159 = v159 | 0x2000000000000;
            *(uint64_u *)local_998 = v159;
        }
        *(ptr_u *)local_9c0 = a2;
        goto L_b189;
    }
L_1437b742c:
    *(uint64_u *)local_998 = 0x1000000002;
    *(uint64_u *)local_9c0 = 0;
    *(uint64_u *)&local_998[24] = 0;
    v159 = 0x1000000002;
    v60 = 0;
    v158 = 0;
L_b189:
    if ((v5->f0x50_8 & 0x20) != 0 || (v10 != NULL && (v159 & 0x2000000000000) != 0 && (*(uint8_t *)(((char *)(v10)) + 189) & 8) != 0)) {
        v159 = v159 | 0x100;
        *(uint64_u *)local_998 = v159;
    }
    v161 = a6;
    if (v21 != NULL) {
        if ((uint8_t)sub_141857270(((struct class_1466605f0 *)(v21)), a2, 0xffffffff00000000, 0) != 0) {
            v159 = v159 | 0x1000000000001000;
            *(uint64_u *)local_998 = v159;
        }
    }
    v162 = v60 == 0 ? v159 : v159 | 0x200000000;
    v163 = v161 == 0 ? v162 : v162 | 0x2000000000;
    v164 = v158 == 0 ? v163 : v163 | 0x100000000;
    if ((v60 | v161 | v158) == 1) {
        *(uint64_u *)local_998 = v164;
    }
    if ((v5->f0x53_8 & 0x20) != 0) {
        v164 = v164 | 0x100000000000000;
        *(uint64_u *)local_998 = v164;
    }
    if ((uint8_t)sub_1426d0970(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)local_9c0)), *(uint32_u *)&local_958[8], *(uint32_u *)&local_958[12], v164) != 0) {
        v164 = v164 | 0x20;
        *(uint64_u *)local_998 = v164;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_998[24] != 0), 1)) {
        v165 = a7 == 0;
        v166 = (struct s_141286820_0 *)sub_1450bcca0(*(uint32_u *)(*(uint64_u *)local_9c0 + 156));
        if (((v166 == NULL) | v165) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v167 = (struct s_1437b7070_75 *)a7;
            sub_1437b6540(&local_91c, (uint8_t)v167->f0xc4_32);
            sub_141286820(v166, local_91c, 5, 0);
            v168 = sub_1419fa280(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)local_9c0)), 1, 1);
            goto L_b211;
        }
    }
    v168 = sub_1419fa280(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)local_9c0)), 1, 1);
    v167 = (struct s_1437b7070_75 *)a7;
    if (__builtin_expect(!!(v167 == NULL), 0)) {
        v169 = 0;
        v170 = 0;
    } else {
    L_b211:
        if (__builtin_expect(!!(v167->f0x30_64 == 0 || (((uint8_t)v168 ^ 1) & *(uint8_t *)&local_998[24] & (v167->f0xba_8 >> 3)) != 1), 0)) {
            v170 = 0;
        } else {
            v171 = sub_145a98980(*(uint64_u *)local_9c0, a1->f0x9c_32);
            v168 = (uint32_t)v168;
            if ((uint8_t)v171 == 0) {
                v170 = 0;
            } else {
                v170 = v167->f0x8c_32;
            }
        }
        v169 = v167->f0x10_32;
    }
    if (a9 == 0) {
        v172 = 0;
    } else {
        v172 = *(uint16_u *)(a9 + 1176);
    }
    v173 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    v174 = v5->f0x10_32;
    *(ptr_u *)local_918 = a3;
    *(uint128_u *)&local_918[8] = 0;
    *(uint32_u *)&local_918[24] = 0xffffffff;
    *(uint16_u *)&local_918[28] = 1;
    *(uint8_t *)&local_918[36] = 0;
    v175 = a3->f0x20_32;
    v176 = v173->f0x28_64 + ((uint32_t)(uint16_t)v175 << 4);
    if (*(uint16_u *)(v176 + 8) != (uint16_t)(v175 >> 16)) {
        v177 = 0;
        v178 = 0;
    } else {
        v177 = *(uint64_u *)v176 != 0;
        v178 = v177 << 2;
    }
    v179 = *(uint8_t *)&g_14a4a012d;
    *(uint16_u *)&local_918[30] = v177;
    *(uint32_u *)&local_918[32] = v178;
    local_999 = 0;
    if (v179 == 1) {
        *(uint64_u *)local_998 = v164 | 0x100000000;
        v11 = 0.0f;
    }
    *(uint8_t *)local_8b8 = 0;
    *(v256_u *)&local_8b8[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_8b8[160] = 0;
    *(uint8_t *)&local_8b8[48] = 0;
    *(uint128_t *)&local_8b8[32] = 0;
    *(uint64_u *)&local_8b8[172] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[200] = 2;
    *(uint64_u *)&local_8b8[164] = 0xbf8000003f800000;
    *(uint64_u *)&local_8b8[184] = 0xffffffffffffffff;
    *(uint64_u *)&local_8b8[192] = 0;
    *(uint8_t *)&local_8b8[202] = 0;
    *(uint128_t *)&local_8b8[208] = 0;
    *(uint64_u *)&local_8b8[220] = 0x3f800000;
    *(uint64_u *)&local_8b8[228] = 0x3f80000000000000;
    *(uint64_u *)&local_8b8[236] = 0x3f800000;
    *(uint16_u *)&local_8b8[244] = 256;
    *(uint64_u *)&local_8b8[4] = 0x3f8000003f800000;
    *(uint64_u *)&local_8b8[12] = 0x3f8000003f800000;
    *(uint32_u *)&local_8b8[64] = v169;
    v180 = *(uint64_u *)&local_918[42];
    *(uint32_u *)&local_8b8[68] = v170;
    *(uint32_u *)&local_8b8[72] = 0;
    *(uint32_u *)&local_8b8[76] = v174;
    v181 = *(uint16_u *)&local_918[50];
    *(uint32_u *)&local_8b8[80] = 0;
    *(uint16_u *)&local_8b8[84] = v172;
    v182 = *(uint64_u *)&local_918[52];
    *(uint64_u *)&local_8b8[86] = v180;
    v183 = *(uint32_u *)&local_918[60];
    *(uint16_u *)&local_8b8[94] = v181;
    *(uint128_t *)&local_8b8[96] = 0;
    *(uint16_u *)&local_8b8[112] = 0;
    *(uint8_t *)&local_8b8[114] = v168;
    *(uint8_t *)&local_8b8[115] = 0;
    *(uint64_u *)&local_8b8[116] = v182;
    *(uint32_u *)&local_8b8[124] = v183;
    sub_140ecb270(((struct s_14053f670_0 *)(local_5b8)));
    v184 = *(uint64_u *)local_958;
    v185 = (struct s_1437b7070_77 *)a5;
    if (v184 == 0) {
        v186 = 0x1ffff;
    } else {
        v187 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
        v188 = (uint32_t)((v184 - v187->f0x0_64) / v187->f0x8_32) & 0x1ffff;
        v186 = (*(uint32_u *)(v187->f0x28_64 + ((uint64_t)v188 << 2)) & 0xfffe0000) | v188;
    }
    v189 = *(ptr_u *)&local_998[32];
    v190 = a9;
    local_96c = v186;
    v191 = a2 == NULL;
    if (v191) {
        v192 = *(uint128_t *)v189;
        v193 = (struct s_1437b7070_0 *)a8;
        local_968 = v192;
    } else {
        if (a2->f0x30_8 == 4) {
            v194 = a3->f0x20_32;
            v195 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v194 << 4);
            if (*(uint16_u *)(v195 + 8) != (uint16_t)(v194 >> 16)) {
                v196 = NULL;
            } else {
                v196 = ((struct class_146208640 *)(*(ptr_u *)v195));
            }
            sub_144e43930(((struct s_14002cd70_0 *)(v196)), ((struct s_14016a100_0 *)(local_7b8)));
            v197 = VCALL(v196, 7)(v196, *(uint64_u *)local_7b8, 1, 0, 0);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v196, 22))(v196)   == 0) {
                v198 = as_f32((uint32_t)v197);
                v189 = *(ptr_u *)&local_998[32];
            } else {
                v199 = (uint16_t)sub_140193d70(v196, a3->f0x20_64, 1);
                if (v199 != 0xffff) {
                    v200 = (struct s_1437b7070_88 *)v196->f0x1a8_64;
                    v201 = *(uint16_u *)(v200->f0x28_64 + ((uint32_t)((uint64_t)v199 * 5) << 4) + 72);
                    if (v201 == 0xffff) {
                        v198 = as_f32((uint32_t)v197);
                        v189 = *(ptr_u *)&local_998[32];
                    } else {
                        v202 = sub_1454e3ba0(((struct s_14002cd70_38 *)(v196->f0x170_64)), v201);
                        v198 = as_f32((uint32_t)sub_1454b4ed0(v200, v201, (uint32_t)v202));
                        v189 = *(ptr_u *)&local_998[32];
                    }
                } else {
                    v198 = as_f32((uint32_t)v197);
                    v189 = *(ptr_u *)&local_998[32];
                }
            }
            if (!(v198 > 0.0f)) {
                v167 = (struct s_1437b7070_75 *)a7;
                v190 = a9;
            } else {
                v203 = v185->f0x3c_f32;
                v190 = a9;
                v167 = (struct s_1437b7070_75 *)a7;
                if (as_f32((uint32_t)v19) / v198 > v203) {
                    v19 = (uint128_t)as_u32(v203 * v198);
                }
            }
        }
        v193 = (struct s_1437b7070_0 *)a8;
        local_968 = *(uint128_t *)v189;
        if (v167 == NULL || (v167->f0x7f_8 & 8) == 0) {
            v204 = a2->f0x30_8;
            if (v204 == 4 || v204 == 2) {
                v205 = local_968;
                v206 = v_shuffle32x4(v_fmul32x4(v205, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
                v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                if (-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)))) {
                    v208 = v205 ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_968 = v208;
                }
            }
        }
    }
    sub_145ef4040(((struct s_145ef4040_0 *)(a5)), ((struct s_140005a50_0 *)(&local_968)));
    v209 = ((struct s_140038650_32 *)(*(ptr_u *)local_958));
    v210 = v_fsub32x4(*(uint128_t *)a3, local_968);
    if (v209 != NULL) {
        v211 = (struct s_1437b7070_81 *)v209->f0x18_64;
        if (v211 == NULL) {
            v212 = 0;
        } else {
            v212 = v211->f0x20_32;
        }
        v213 = v209->f0x38_64;
        *(uint32_u *)&local_998[12] = v212;
        *(uint64_u *)&local_7b8[16] = v213;
        *(uint128_t *)local_7b8 = *(uint128_u *)(((char *)((void *)v209)) + 40);
        *(uint64_u *)&local_7b8[24] = 40;
        v214 = v209->f0x44_32;
        if (v214 != 0) {
            v215 = ((char *)((void *)v209)) + 72;
            v216 = (uint64_t)v214 << 3;
            if (v214 >= 41) {
                *(uint32_u *)&local_7b8[24] = v214;
            }
            memcpy(local_798, v215, v216);
            *(uint32_u *)&local_7b8[28] = v214;
        }
        *(uint128_t *)&local_798[320] = 0;
        v217 = v209->f0x18c_32;
        if (v217 != 0) {
            v218 = (void *)v209->f0x190_64;
            v219 = (uint64_t)v217 << 3;
            v220 = (void *)sub_144d9c140(8, v219);
            *(ptr_u *)&local_798[328] = v220;
            if (v220 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)&local_798[320] = v217;
            memcpy(v220, v218, v219);
            v167 = (struct s_1437b7070_75 *)a7;
            *(uint32_u *)&local_798[324] = v217;
        }
        *(uint16_u *)&local_798[344] = v209->f0x1a0_16;
        *(uint64_u *)&local_798[336] = v209->f0x198_64;
        *(uint32_u *)&local_798[348] = v209->f0x1a4_32;
        *(uint128_t *)&local_798[352] = 0;
        v221 = v209->f0x1ac_32;
        if (v221 != 0) {
            v222 = (void *)v209->f0x1b0_64;
            v223 = (uint64_t)v221 << 5;
            v224 = (void *)sub_144d9c140(16, v223);
            *(ptr_u *)&local_798[360] = v224;
            if (v224 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)&local_798[352] = v221;
            memcpy(v224, v222, v223);
            v167 = (struct s_1437b7070_75 *)a7;
            *(uint32_u *)&local_798[356] = v221;
        }
        v193 = (struct s_1437b7070_0 *)a8;
        *(uint32_u *)&local_798[368] = v209->f0x1b8_32;
    } else {
        *(uint32_u *)&local_998[12] = 0;
        sub_140216c50(((struct s_140216c50_0 *)(local_7b8)), 0);
    }
    if (v167 == NULL || ((v193 != NULL) & v167->f0x7d_8 & *(uint8_t *)&local_998[24]) != 1 || v193->f0x30_8 != 3) {
        v225 = a1;
    } else {
        v226 = sub_1452cbad0(v193->f0x9c_32);
        v227 = (uint8_t)sub_1452cbad0(*(uint32_u *)(*(uint64_u *)local_9c0 + 156)) != 0 ? a1 : v193;
        v225 = (uint8_t)v226 == 0 ? v193 : v227;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_928 = 0;
    }
    *(uint8_t *)local_9b8 = v191;
    *(uint64_u *)local_8d8 = 0;
    v228 = v190 == 0;
    local_5c8 = v210;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_8d8[8])), 0);
    sub_1407bf2c0(((struct s_14003be70_32 *)(local_8d8)), local_7b8, *(uint32_u *)&local_998[12]);
    sub_140b79aa0(((struct s_140a5bdf0_0 *)(local_5b8)), ((struct s_140b79aa0_1 *)(local_8d8)), 0, 0, ((uint64_t)(v225)), ((uint64_t)(a2)), ((uint64_t)(&local_5c8)), v11, (uint32_t)v19, ((uint64_t)(local_998)), ((uint64_t)(&local_999)), ((uint64_t)(local_8b8)), ((uint64_t)(&local_928)), ((uint64_t)(&local_96c)));
    v229 = (struct s_1437b7070_85 *)a5;
    *(uint32_u *)&local_5b8[356] = v229->f0x24_32;
    *(uint32_u *)&local_5b8[104] = v229->f0x44_32;
    v230 = *(uint8_t *)&local_5b8[353];
    v231 = v228 | *(uint8_t *)local_9b8;
    *(uint8_t *)&local_5b8[353] = v230 & 0xfe;
    if (v231 != 0) {
        v232 = 0;
    } else {
        v233 = sub_145e6ab00(((struct class_1466605f0 *)(a9)), a1->f0x9c_32, a2);
        v232 = (uint8_t)v233 << 3;
    }
    v234 = *(ptr_u *)&local_998[32];
    *(uint8_t *)&local_5b8[353] = (v230 & 0xf6) | v232;
    local_5d8 = *(uint128_t *)v234;
    local_5e8 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    sub_145d95000(local_8d8, a1, a2, &local_5e8, ((uint64_t)(&local_5d8)));
    *(uint128_t *)&local_5b8[272] = *(uint128_t *)local_8d8;
    *(uint8_t *)&local_5b8[128] = *(uint8_t *)&local_5b8[128] | 0x20;
    sub_14251bb90(((struct s_1400ea130_2 *)(local_918)), ((struct s_1405420d0_1 *)(local_5b8)), 0);
    v235 = ((struct s_1413f92f0_2 *)(*(ptr_u *)&local_948[24]));
    v236 = a5 + 80;
    v237 = *(uint32_u *)v236;
    if (((v235 == NULL) | !((v237 >> 12) & 1)) != 0) {
        v238 = v237;
    } else {
        sub_1437b6eb0(v235);
        v238 = *(uint32_u *)v236;
    }
    if (v238 <= -1) {
        local_5f8 = *(uint128_t *)&local_5b8[272];
        sub_1437b6d20(a1, v19, &local_5f8);
    }
    *(uint32_u *)&local_798[356] = 0;
    v239 = *(uint64_u *)&local_798[360];
    if (v239 != 0) {
        sub_144d9c130(v239);
    }
    *(uint32_u *)&local_798[352] = 0;
    *(uint64_u *)&local_798[360] = 0;
    *(uint32_u *)&local_798[324] = 0;
    v240 = *(uint64_u *)&local_798[328];
    if (v240 != 0) {
        sub_144d9c130(v240);
    }
    sub_1404b6960(((struct s_1404b6960_0 *)(local_5b8)));
    if (*(uint8_t *)&local_998[24] != 0) {
        v241 = ((struct s_1415c8b60_38 *)(*(ptr_u *)local_9c0));
        *(uint8_t *)(((char *)(sub_144e371c0(v241->f0x9c_32))) + 98) = 1;
        sub_145d94e90(v241);
    }
    v242 = ((struct s_140613120_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 8)));
    local_618 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_618, local_608);
    sub_140a50280(v242, a1, local_608);
    sub_144e510e0(((struct class_1463708a0 *)(local_918)));
    return;
}

int8_t sub_1437b8c40(struct s_1437b8c40_0 *a1, struct s_1437b8c40_1 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint8_t v1, v17, v44, v58, v63, v84, v140, v146, v149, v181, v184, v204, v218, v229, v231, v255, v273,
        v275;
    struct s_1437b8c40_33 *v2, *v16;
    uint32_t v3, v7, v15, v24, v39, v67, v69, v70, v74, v79, v82, v110, v114, v115, v116, v117, v120,
        v125, v127, v131, v133, v144, v147, v150, v158, v159, v162, v168, v177, v180, v186, v188, v194,
        v197, v201, v203, v206, v224, v225, v230, v237, v240, v241, v265, v274;
    uint64_t v4, v27, v31, v35, v40, v41, v42, v47, v49, v50, v57, v60, v66, v72, v76, v83, v85, v92,
        v93, v96, v98, v104, v106, v107, v108, v109, v111, v112, v124, v126, v128, v129, v152, v153, v154,
        v155, v164, v165, v166, v183, v185, v189, v192, v199, v208, v209, v213, v214, v215, v220, v226,
        v227, v228, v232, v233, v234, v235, v239, v243, v244, v245, v246, v248, v249, v252, v257, v261,
        v262, v263, v267, v270, v271;
    uint128_t v5, v8, v10, v12, v13, v14, v18, v19, v20, v21, v22, v51, v52, v53, v54, v55, v56, v61,
        v62, v88, v91, v95, v97, v100, v101, v122, v123, v200, v217, v222, v223;
    struct s_1437b8c40_34 *v6;
    float v9, v11;
    struct s_1437b8c40_35 *v23;
    struct s_1450975b0_0 *v25, *v26;
    int32_t v28, v141;
    void *v29, *v33, *v45, *v71, *v73, *v75, *v77, *v78, *v80, *v142, *v173, *v175, *v195, *v242, *v256,
        *v266;
    struct s_1437b8c40_36 *v30;
    int64_t v32;
    struct s_1437b8c40_37 *v34;
    struct s_1437b8c40_38 *v36;
    struct class_1466228f0 *v37;
    struct s_1437b8c40_39 *v38;
    struct s_1437b8c40_40 *v43;
    struct s_141857270_1 *v46;
    struct s_1437b8c40_41 *v48;
    bool v59, v121, v136, v236;
    struct s_1437b8c40_59 *v64;
    struct s_1437b8c40_60 *v65;
    struct s_1437b8c40_61 *v68;
    struct s_1437b8c40_83 *v81;
    struct s_140d1c240_1 *v86;
    struct s_1437b8c40_84 *v87;
    struct s_1437b8c40_86 *v89;
    struct s_144e43940_1 *v90;
    struct s_1437b8c40_87 *v94;
    struct s_1411fd510_2 *v99;
    struct class_146659800 *v102;
    struct class_146714550 *v103;
    struct s_14596b490_0 *v105;
    struct s_1437b8c40_56 *v113;
    struct s_1437b8c40_67 *v118;
    struct s_1437b8c40_69 *v119;
    struct s_1437b8c40_44 *v130;
    struct s_1437b8c40_45 *v132;
    struct s_1437b8c40_47 *v134;
    struct s_1437b8c40_48 *v135;
    struct s_1437b8c40_49 *v137;
    struct s_1437b8c40_50 *v138;
    struct s_1437b8c40_52 *v139;
    struct s_1437b8c40_70 *v143;
    struct s_1437b8c40_72 *v145;
    struct s_1437b8c40_74 *v148;
    struct s_1437b8c40_76 *v151;
    struct s_1437b8c40_77 *v156;
    struct s_1437b8c40_79 *v157, *v161;
    uint16_t v160, v170, v174, v176, v211, v250, v254, v258, v259, v272;
    struct class_14651c7e0 *v163;
    struct s_1437b8c40_80 *v167;
    struct s_1437b8c40_82 *v169, *v171;
    struct class_14651c7e0 *v172;
    struct s_1437b8c40_110 *v178;
    struct s_1437b8c40_111 *v179;
    struct s_145d95000_2 *v182;
    struct s_1437b8c40_88 *v187;
    struct s_1437b8c40_90 *v190;
    struct s_1437b8c40_91 *v191;
    struct s_1437b8c40_93 *v193;
    struct s_1437b8c40_94 *v196;
    struct s_1437b8c40_95 *v198;
    struct s_1437b8c40_96 *v202;
    struct s_1437b8c40_97 *v205;
    struct s_1437b8c40_98 *v207;
    struct s_1437b8c40_99 *v210;
    struct s_1437b8c40_101 *v212;
    struct s_1437b8c40_100 *v216;
    struct s_1407e3090_0 *v219;
    struct s_1437b8c40_102 *v221;
    struct s_1437b8c40_103 *v238;
    struct s_1437b8c40_105 *v247, *v251;
    struct class_1466228f0 *v253;
    struct s_1437b8c40_106 *v260;
    struct class_1466228f0 *v264;
    struct s_1437b8c40_115 *v268;
    struct s_1437b8c40_117 *v269;
    uint8_t local_4d4[4];
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint64_t local_4b8;
    uint64_t local_4b0;
    uint8_t local_4a8[8];
    uint32_t local_49c;
    uint64_t local_498;
    uint32_t local_48c;
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint8_t local_46c[4];
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_458[16];
    uint8_t local_448[24];
    uint8_t local_428[104];
    uint8_t local_3c0[24];
    uint128_t local_3a8;
    uint8_t local_398[32];
    uint8_t local_378[372];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[24];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!(a6 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1437b8c40_33 *)a7;
        local_480 = (uint64_t)a3;
        local_460 = (uint64_t)a4;
        if (!(v2 == NULL)) {
            v17 = v2->f0x30_8;
            local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_f8, &local_3a8);
            v16 = v17 == 3 ? v2 : NULL;
            local_108 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_108, local_398);
            v18 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_398, local_3a8), 0, 0, 1, 6, 3);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v15 = a1->f0x9c_32;
            v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        } else {
            local_118 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_118, &local_3a8);
            v3 = a1->f0x9c_32;
            v4 = ((uint64_t)(sub_144d9f7c0(v3)));
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = (struct s_1437b8c40_34 *)sub_145033e90(((void *)(v4)));
                v7 = v6->f0x10_32;
                local_128 = *(uint128_t *)v6;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v7, 1,   &v8);
                v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v10 = fmodf(v9 + as_f32((uint32_t)v8), 6.2831855f);
                v11 = as_f32((uint32_t)v10) - v9;
                v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
                v13 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v8)), v8, v12), v12);
                v14 = as_u128(sinf(v13)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v5 = v_shuffle32x4(v14, as_u128(cosf(v13)), 0, 4, -1, -1);
            }
            v15 = v3;
            v16 = NULL;
        }
        v23 = (struct s_1437b8c40_35 *)a6;
        v24 = v23->f0x7c_32 & 0x100;
        local_48c = v23->f0xb0_32 & 0x1000;
        v25 = (struct s_1450975b0_0 *)sub_1451cada0(v15);
        v26 = (struct s_1450975b0_0 *)(v25 == NULL ? (uint64_t)v25 : (uint64_t)v25 + 5136);
        *(uint128_t *)local_148 = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_138)), 0);
        sub_1437b6590(local_148, v26, ((struct s_1437b6590_2 *)(local_480)), ((struct class_1462f7170 *)(a1)), a8);
        v27 = ((uint64_t)(sub_1452f7180(*(uint32_u *)&local_148[12])));
        if (__builtin_expect(!!(v27 == 0), 1)) {
            v27 = ((uint64_t)(sub_144ef65c0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32, 0, 0, 1)));
        }
        if (v16 == NULL) {
            *(uint32_u *)local_46c = 0;
        } else {
            *(uint32_u *)local_46c = (uint32_t)sub_144eb1320(v16->f0x9c_32);
        }
        v28 = a2->f0x1800_32 - 1;
        if (v28 < 0) {
            local_49c = 0;
        } else {
            v29 = (void *)*(uint64_t __seg_gs *)0x58;
            local_48c = local_48c + v24;
            *(uint64_u *)&local_428[80] = v27;
            local_468 = (uint64_t)v16;
            local_4c0 = (uint64_t)a1;
            v30 = (struct s_1437b8c40_36 *)a8;
            v31 = *(uint64_u *)v29;
            local_49c = 0;
            local_4b8 = (uint64_t)a2;
            *(uint64_u *)&local_428[72] = v31 + 5192;
            v32 = (uint32_t)v28;
            for (;;) {
                v33 = ((char *)((void *)a2)) + (v32 << 5);
                v34 = ((struct s_14003aff0_32 *)(*(ptr_u *)v33));
                if (v34 == NULL) goto continue_b249;
                v35 = sub_14540d1f0(v34->f0x20_32);
                local_4d0 = v35;
                if (v35 == 0) {
                    v36 = NULL;
                } else {
                    v36 = (struct s_1437b8c40_38 *)local_4d0;
                    if (v36->f0x30_8 != 3) {
                        v36 = NULL;
                    }
                }
                v37 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                local_4c8 = v32;
                v38 = ((struct s_1437b8c40_39 *)(*(ptr_u *)v33));
                v39 = v38->f0x20_32;
                v40 = v39 >> 16;
                v41 = v37->f0x28_64 + ((uint32_t)(uint16_t)v39 << 4);
                if (*(uint16_u *)(v41 + 8) != (uint16_t)(v39 >> 16)) {
                    v42 = v38->f0x20_64;
                    *(uint32_u *)local_4a8 = ((uint64_t)v38 & 0xffffffffffffff00) | 1;
                    v27 = 0;
                } else {
                    v42 = v38->f0x20_64;
                    v43 = ((struct s_1437b8c40_40 *)(*(ptr_u *)v41));
                    if (v43 == NULL) {
                        *(uint32_u *)local_4a8 = ((uint64_t)v38 & 0xffffffffffffff00) | 1;
                        v27 = 0;
                    } else {
                        v44 = v43->f0x155_8;
                        if (__builtin_expect(!!(v44 != 1), 0)) {
                            if (__builtin_expect(!!(((((uint32_t)v44 & 0xfffffffe) != 2) & ((uint32_t)v44 - 11 > 5)) != 0), 1)) {
                                *(uint32_u *)local_4a8 = 0;
                                v27 = 0;
                            } else {
                                v45 = (void *)v43->f0x0_64;
                                *(uint32_u *)local_4a8 = 0;
                                v27 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v45, 25))(v43, 0, 0, v40);
                            }
                        } else {
                            *(uint32_u *)local_4a8 = 0;
                            v27 = (v27 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                if (v30 == NULL) {
                    *(uint32_u *)local_4d4 = 0;
                } else {
                    v46 = (struct s_141857270_1 *)local_4d0;
                    v47 = a9;
                    if ((uint8_t)sub_14210b250(((struct s_14210b250_0 *)(v30)), v46, v42, v47) != 0) goto L_b248;
                    *(uint32_u *)local_4d4 = (uint32_t)sub_141857270(((struct class_1466605f0 *)(v30)), v46, v42, v47);
                }
                v48 = ((struct s_1437b8c40_41 *)(*(ptr_u *)v33));
                v49 = v42 >> 32;
                v50 = v42 >> 48;
                v51 = v_fsub32x4(*(uint128_t *)v48, local_3a8);
                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = rsqrtps(v54);
                v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
                if (v36 == NULL) {
                    v57 = local_4d0;
                    v58 = v57 == a7;
                    v59 = v57 == 0;
                    if (local_48c != 0 || (v58 | v59 | (uint8_t)v27) != 0) {
                        v60 = local_4d0;
                        local_478 = v49;
                        local_498 = v50;
                        local_4b0 = (uint64_t)v36;
                        if (v60 == 0) goto L_b206;
                    } else {
                        v61 = v_shuffle32x4(v_fmul32x4(v56, v5), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) {
                            v30 = (struct s_1437b8c40_36 *)a8;
                            goto L_b248;
                        }
                        local_478 = v49;
                        local_498 = v50;
                        local_4b0 = (uint64_t)v36;
                    }
                    v63 = *(uint8_t *)(local_4d0 + 48);
                    if (!(v63 != 4)) {
                        if (*(uint16_u *)(local_4d0 + 192) == 12 || *(uint16_u *)(local_4d0 + 194) == 12) {
                            v109 = ((uint64_t)(sub_144fbbe70(*(uint32_u *)(local_4d0 + 156))));
                            if (((v109 == 0) | *(uint8_t *)local_4d4) == 0) {
                                sub_14244f3e0(((struct s_1400016d0_33 *)(local_4d0)), v48->f0x2c_32, ((struct s_14003d350_38 *)(local_4c0)));
                            }
                        } else if (local_4d0 != a7) {
                            v30 = (struct s_1437b8c40_36 *)a8;
                            a2 = (struct s_1437b8c40_1 *)local_4b8;
                            if (v30 != NULL) {
                                v110 = v30->f0x5f8_32;
                                v111 = (uint64_t)v110 & 0x1ffff;
                                if (v111 == 0x1ffff) {
                                    v112 = 0;
                                } else {
                                    v113 = ((struct s_1437b8c40_56 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v110 >> 17) & 0x1f) << 3))));
                                    if (v113 == NULL) {
                                        v112 = 0;
                                    } else {
                                        v114 = *(uint32_u *)(v113->f0x28_64 + (v111 << 2));
                                        v115 = v113->f0x30_32;
                                        v112 = (((v110 >> 22) ^ ((v114 >> 17) & 0x3ff)) | ((v114 & v115) ^ v115)) != 0 ? 0 : v113->f0x8_32 * (uint32_t)v111 + v113->f0x0_64;
                                    }
                                }
                                if (v112 == local_4d0) {
                                    v116 = *(uint32_u *)(local_4d0 + 156);
                                    goto L_b100;
                                }
                            }
                            v117 = *(uint32_u *)(local_4d0 + 156);
                            if (sub_144eaa5a0(v117) != 0 || (*(uint8_t *)(local_4d0 + 256) & 0x18) != 0) {
                                v27 = v117;
                                goto L_b248;
                            }
                            v118 = (struct s_1437b8c40_67 *)sub_144de6230(v117);
                            if (v118 == NULL) {
                                v116 = v117;
                            } else {
                                if ((uint64_t)v118 == local_4c0) {
                                    v27 = v117;
                                    goto L_b248;
                                }
                                if (v118->f0x30_8 != 3) {
                                    v27 = v117;
                                    goto L_b248;
                                }
                                v116 = v117;
                            }
                        L_b100:
                            v119 = (struct s_1437b8c40_69 *)sub_144dd11e0(v116);
                            if (v119 != NULL) {
                                v120 = v119->f0x220_32;
                                if ((v120 & 3) == 1) {
                                    v119->f0x220_32 = v120 & 0xfffffffc;
                                    ((struct class_146528920 *)((struct class_146528920 *)v119))->vf59(0, 0, 0);
                                }
                            }
                        }
                        if (local_468 != 0) {
                            if ((uint8_t)sub_144e238f0(*(uint32_u *)(local_4c0 + 156)) != 0 && (((*(uint8_t *)(a6 + 127) & 8) == 0) | *(uint8_t *)local_4d4) == 0) {
                                sub_142d4da30(((struct s_1400016d0_33 *)(local_4c0)), ((struct s_14003d350_38 *)(local_468)), ((struct s_14003d350_38 *)(local_4d0)));
                            }
                        }
                    } else {
                        if (v63 == 2) {
                            if ((uint8_t)(*(uint8_t *)(local_4d0 + 250) - 7) <= 1) {
                                v64 = (struct s_1437b8c40_59 *)sub_144eb3780(*(uint32_u *)(local_4d0 + 156));
                                if (v64 != NULL) {
                                    v65 = ((struct s_1437b8c40_60 *)(*(ptr_u *)local_148));
                                    local_488 = v42;
                                    if (v65 == NULL) {
                                        sub_140216c50(((struct s_140216c50_0 *)(local_398)), 0);
                                        v66 = (uint64_t)local_398;
                                        v67 = 0;
                                    } else {
                                        v68 = (struct s_1437b8c40_61 *)v65->f0x18_64;
                                        if (v68 == NULL) {
                                            v67 = 0;
                                        } else {
                                            v67 = v68->f0x20_32;
                                        }
                                        *(uint64_u *)&local_398[16] = v65->f0x38_64;
                                        *(uint128_t *)local_398 = *(uint128_u *)(((char *)((void *)v65)) + 40);
                                        *(uint64_u *)&local_398[24] = 40;
                                        v69 = v65->f0x44_32;
                                        if (v69 != 0) {
                                            if (v69 >= 41) {
                                                *(uint32_u *)&local_398[24] = v69;
                                            }
                                            memcpy(local_378, ((char *)((void *)v65)) + 72, (uint64_t)v69 << 3);
                                            *(uint32_u *)&local_398[28] = v69;
                                        }
                                        *(uint128_u *)&local_378[320] = 0;
                                        v70 = v65->f0x18c_32;
                                        if (v70 != 0) {
                                            v71 = (void *)v65->f0x190_64;
                                            v72 = (uint64_t)v70 << 3;
                                            v73 = (void *)sub_144d9c140(8, v72);
                                            *(ptr_u *)&local_378[328] = v73;
                                            if (v73 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)&local_378[320] = v70;
                                            memcpy(v73, v71, v72);
                                            *(uint32_u *)&local_378[324] = v70;
                                        }
                                        *(uint16_u *)&local_378[344] = v65->f0x1a0_16;
                                        *(uint64_u *)&local_378[336] = v65->f0x198_64;
                                        *(uint32_u *)&local_378[348] = v65->f0x1a4_32;
                                        *(uint128_u *)&local_378[352] = 0;
                                        v74 = v65->f0x1ac_32;
                                        if (v74 != 0) {
                                            v75 = (void *)v65->f0x1b0_64;
                                            v76 = (uint64_t)v74 << 5;
                                            v77 = (void *)sub_144d9c140(16, v76);
                                            *(ptr_u *)&local_378[360] = v77;
                                            if (v77 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)&local_378[352] = v74;
                                            memcpy(v77, v75, v76);
                                            *(uint32_u *)&local_378[356] = v74;
                                        }
                                        *(uint32_u *)&local_378[368] = v65->f0x1b8_32;
                                        v66 = (uint64_t)local_398;
                                    }
                                    *(uint64_u *)local_3c0 = 0;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_3c0[8])), 0);
                                    sub_1407bf2c0(((struct s_14003be70_32 *)(local_3c0)), ((void *)(v66)), v67);
                                    v42 = local_488;
                                    v78 = ((char *)((void *)v64)) + 64;
                                    v79 = 0;
                                    v80 = ((char *)(v33)) + 16;
                                    for (;;) {
                                        if (v79 >= (uint32_t)sub_144db6280(v64->f0x8_64)) break;
                                        v81 = (struct s_1437b8c40_83 *)sub_144db6390(v78, v79);
                                        if (v81 == NULL) goto continue_b197;
                                        v82 = v81->f0x9c_32;
                                        if ((uint8_t)sub_144e238f0(v82) != 0) goto continue_b197;
                                        v83 = sub_144ef6280(v82);
                                        if (v83 == 0) {
                                            v84 = 0;
                                        } else {
                                            if ((*(uint8_t *)(v83 + 43) & 8) != 0) {
                                                v85 = sub_1452e3590(((struct s_1400016d0_33 *)(local_4c0)), ((struct s_1400016d0_33 *)(v81)));
                                                goto L_b182;
                                            }
                                            v84 = (*(uint8_t *)(v83 + 183) & 8) >> 3;
                                        }
                                        v85 = sub_1452e3590(((struct s_1400016d0_33 *)(local_4c0)), ((struct s_1400016d0_33 *)(v81)));
                                        if (v84 == 0) {
                                            if ((uint8_t)v85 == 0) {
                                                v86 = (struct s_140d1c240_1 *)sub_1452f7180(*(uint32_u *)&local_3c0[4]);
                                                if ((uint8_t)sub_140d1c240(((struct s_1400016d0_33 *)(local_4c0)), v86, ((struct s_1400519f0_0 *)(v81))) == 0) goto continue_b197;
                                                goto L_b183;
                                            }
                                        }
                                    L_b182:
                                        if ((uint8_t)v85 != 0) goto continue_b197;
                                    L_b183:
                                        if (a8 != 0) {
                                            if ((uint8_t)sub_14210b250(((struct s_14210b250_0 *)(a8)), ((struct s_1400016d0_33 *)(v81)), 0xffffffff00000000, a9) != 0) goto continue_b197;
                                            v87 = (struct s_1437b8c40_84 *)a8;
                                            if ((uint8_t)sub_14469d450(((struct s_141857430_0 *)(v87->f0x170_64)), v87->f0x178_16, v81, a9) != 0) goto continue_b197;
                                        }
                                        if ((uint8_t)sub_14506d5a0(v81->f0x9c_32) == 0) goto continue_b197;
                                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                            sub_1455db8cc(&g_14ab767b8);
                                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                                *(uint64_u *)&g_14ab767a0 = 0;
                                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                                sub_1455db934(&g_14ab767b8);
                                            }
                                        }
                                        v88 = *(uint128_u *)&g_14ab767a0;
                                        *(uint64_u *)&local_448[16] = *(uint64_u *)&g_14ab767b0;
                                        v89 = (struct s_1437b8c40_86 *)local_4c0;
                                        *(uint128_t *)local_448 = v88;
                                        v90 = (struct s_144e43940_1 *)v89->f0x38_64;
                                        if (v90 == NULL) {
                                            *(uint64_u *)local_458 = 0xffffffff00000000;
                                        } else {
                                            sub_144e43930(v90, ((struct s_14016a100_0 *)(local_458)));
                                        }
                                        v91 = *(uint128_t *)local_448;
                                        v92 = *(uint64_u *)local_458;
                                        v93 = *(uint64_u *)&local_448[16];
                                        *(ptr_u *)local_428 = local_428;
                                        *(uint32_u *)&local_428[8] = 2;
                                        *(uint32_u *)&local_428[24] = 0;
                                        *(uint8_t *)&local_428[28] = 0;
                                        *(uint64_u *)&local_428[16] = v92;
                                        *(uint64_u *)&local_428[48] = v93;
                                        *(uint128_u *)&local_428[32] = v91;
                                        *(uint32_u *)&local_428[56] = 0;
                                        sub_1451eda70(((struct s_1403315c0_1 *)(local_428)));
                                        v94 = (struct s_1437b8c40_87 *)sub_1450f21c0(v81->f0x9c_32);
                                        if ((uint8_t)sub_144ead4e0(v94->f0x8_64, ((void *)(v94->f0x28_64))) != 0) goto continue_b197;
                                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140332520)(v81, local_428, 0)   == 0) goto continue_b197;
                                        sub_141cc44c0(local_448, ((struct s_1400016d0_33 *)(v81)), 0xfa0cc6e4);
                                        sub_14016a100(((struct s_14016a100_0 *)(local_458)), ((struct s_1400016d0_33 *)(v81)), 0xfa0cc6e4);
                                        v95 = *(uint128_u *)local_3c0;
                                        v96 = *(uint64_u *)&local_3c0[16];
                                        v97 = *(uint128_t *)local_448;
                                        v98 = *(uint64_u *)local_458;
                                        v99 = (struct s_1411fd510_2 *)local_4c0;
                                        *(ptr_u *)local_4a8 = v80;
                                        *(uint64_u *)&local_1b8[16] = v96;
                                        *(uint128_t *)local_1b8 = v95;
                                        v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        local_1c8 = *(uint128_t *)(*(uint64_u *)v33 + 16);
                                        v101 = *(uint128_t *)v80;
                                        local_1e8 = v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v97);
                                        local_1d8 = v101;
                                        v102 = (struct class_146659800 *)sub_144630f20(((struct class_1462e6510 *)(v81)), v99, &local_1e8, &local_1d8, ((uint64_t)(&local_1c8)), ((uint64_t)(local_1b8)), v98, 0xffffffff);
                                        v103 = (struct class_146714550 *)sub_140871a00();
                                        if (v103 == NULL) {
                                            v104 = v81->f0x9c_32;
                                            v103 = NULL;
                                        } else {
                                            ((struct class_146209880 *)((struct class_146209880 *)v103))->ctor();
                                            v103->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                                            v103->f0x10_32 = 344;
                                            v103->f0xa0_16 = 0;
                                            v103->f0xa8_64 = (uint64_t)v102;
                                            v104 = v81->f0x9c_32;
                                        }
                                        sub_140871790(v104, v103);
                                        v105 = (struct s_14596b490_0 *)a8;
                                        v106 = a9;
                                        if (v105 != NULL) {
                                            sub_14596b490(v105, ((struct s_1400016d0_33 *)(v81)), 0xffffffff00000000, 0, v106, 1);
                                        }
                                        v80 = *(ptr_u *)local_4a8;
                                    continue_b197:
                                        v79 = v79 + 1;
                                    }
                                    *(uint32_u *)&local_378[356] = 0;
                                    v107 = *(uint64_u *)&local_378[360];
                                    if (v107 != 0) {
                                        sub_144d9c130(v107);
                                    }
                                    *(uint32_u *)&local_378[352] = 0;
                                    *(uint64_u *)&local_378[360] = 0;
                                    *(uint32_u *)&local_378[324] = 0;
                                    v108 = *(uint64_u *)&local_378[328];
                                    if (v108 != 0) {
                                        sub_144d9c130(v108);
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v121 = local_4d0 == a7;
                    if (__builtin_expect(!!(local_48c == 0 && (v121 | (uint8_t)v27) == 0), 1)) {
                        v122 = v_shuffle32x4(v_fmul32x4(v56, v5), 0, 0, 1, 2, 7);
                        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)))) {
                            v30 = (struct s_1437b8c40_36 *)a8;
                            goto L_b248;
                        }
                    }
                    local_478 = v49;
                    v124 = ((uint64_t)(sub_144fe4780(v36)));
                    v30 = (struct s_1437b8c40_36 *)a8;
                    if (v124 == local_4c0) goto L_b248;
                    v125 = v36->f0x9c_32;
                    if (*(int32_u *)(a6 + 188) >= 0) {
                        v126 = sub_144e72580(v125);
                        v127 = *(uint32_u *)(local_4c0 + 156);
                        if ((uint8_t)v126 != 0) {
                            if ((uint8_t)sub_144e238f0(v127) != 0) {
                                a2 = (struct s_1437b8c40_1 *)local_4b8;
                                v27 = v125;
                                goto L_b248;
                            }
                        }
                        v128 = sub_144e72580(v127);
                        a2 = (struct s_1437b8c40_1 *)local_4b8;
                        if ((uint8_t)v128 != 0) {
                            if ((uint8_t)sub_144e238f0(v125) != 0) {
                                v27 = v125;
                                goto L_b248;
                            }
                        }
                    }
                    v129 = sub_144f47600(v125, 1, 0, 0);
                    if ((uint64_t)v36 != a7 && (uint8_t)v129 != 0) {
                        v27 = v125;
                        goto L_b248;
                    }
                    if (__builtin_expect(!!(a5 != 0), 0)) {
                        v27 = v125;
                    } else {
                        if ((uint8_t)sub_140d1c240(((struct s_1400016d0_33 *)(local_4c0)), ((struct s_1400b2bd0_32 *)(*(uint64_u *)&local_428[80])), ((struct s_1400519f0_0 *)(local_4d0))) == 0) {
                            v27 = v125;
                            goto L_b248;
                        }
                        v27 = v36->f0x9c_32;
                    }
                    v130 = (struct s_1437b8c40_44 *)sub_144f03110((uint32_t)v27);
                    if (v130 != NULL) {
                        v131 = v130->f0x50_32;
                        if (v131 != 0x1ffff) {
                            v132 = ((struct s_1437b8c40_45 *)(*(ptr_u *)&g_14abb6918));
                            v133 = *(uint32_u *)(v132->f0x28_64 + ((uint64_t)(v131 & 0x1ffff) << 2));
                            if ((~v133 & v132->f0x30_32) == 0) {
                                if ((v133 & 0x7fe0000) == (v131 & 0xfffe0000) && (uint64_t)v36 != a7 && v132->f0x0_64 != 0) goto L_b248;
                            }
                        }
                    }
                    v134 = (struct s_1437b8c40_47 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0((uint32_t)v27) + 1616))));
                    local_498 = v50;
                    if (v134 != NULL) {
                        v135 = (struct s_1437b8c40_48 *)v134->f0x5f0_64;
                        v136 = v135 == NULL;
                        if (!v136) {
                            v137 = (struct s_1437b8c40_49 *)v134->f0x10_64;
                            if (v137 != NULL) {
                                if ((uint8_t)sub_1413c4ae0(v135->f0x39_8, (uint8_t)v135->f0x678_32, v137->f0x9c_32) != 0) goto L_b112;
                            }
                            if ((v135->f0x3a_8 & 0x20) != 0) {
                                v30 = (struct s_1437b8c40_36 *)a8;
                                goto L_b248;
                            }
                        }
                        v138 = (struct s_1437b8c40_50 *)v134->f0x128_64;
                        if (v138 != NULL) {
                            if (v138->f0xac_32 > *(uint32_u *)(a6 + 172)) {
                                local_4b0 = (uint64_t)v36;
                                v139 = (struct s_1437b8c40_52 *)sub_144eda700((uint32_t)v27);
                                if (v139 == NULL) {
                                    v140 = 0;
                                } else {
                                    v141 = v139->f0xfaa0_32;
                                    if ((uint8_t)sub_1409c7c50(v139, (uint32_t)v141) == 0) {
                                        v140 = 0;
                                    } else {
                                        v142 = ((char *)((void *)v139)) + (int64_t)v141 * 1744;
                                        v140 = *(float_u *)(((char *)(v142)) + 0xfb10) >= *(float_u *)(((char *)(v142)) + 0xfb30);
                                    }
                                }
                                v36 = (struct s_1437b8c40_38 *)local_4b0;
                                if (v140 != 0 || v138->f0x30_64 == 0) {
                                    if ((v138->f0x7b_8 & 1) == 0) {
                                        if ((((v134->f0xa99_8 & 0x40) >> 6) | v136) != 0) {
                                            v139->f0x15_8 = v139->f0x15_8 | 1;
                                            v27 = v36->f0x9c_32;
                                        } else if (*(uint8_t *)(((char *)((void *)v135)) + (uint64_t)v135->f0x180_32 * 320 + 400) == 0) {
                                            v139->f0x15_8 = v139->f0x15_8 | 1;
                                            v27 = v36->f0x9c_32;
                                        } else if ((v134->f0xa9b_8 & 2) != 0) {
                                            v139->f0x15_8 = v139->f0x15_8 | 1;
                                            v27 = v36->f0x9c_32;
                                        }
                                    }
                                } else {
                                    v139->f0x15_8 = v139->f0x15_8 | 1;
                                    v27 = v36->f0x9c_32;
                                }
                            }
                        }
                    }
                L_b112:
                    v143 = (struct s_1437b8c40_70 *)sub_144dd7510((uint32_t)v27);
                    if (v143 != NULL) {
                        v144 = *(uint32_u *)(local_4c0 + 156);
                        v145 = (struct s_1437b8c40_72 *)sub_144dd7540(v144);
                        local_488 = v42;
                        if (v145 == NULL || (v145->f0x54c_8 & 0x50) == 0) {
                            v146 = 0;
                        } else {
                            v146 = v145->f0x580_64 == (uint64_t)v36;
                        }
                        if ((*(uint8_t *)(a6 + 125) & 2) != 0) {
                            if (__builtin_expect(!!((uint64_t)v143 == sub_144dd7510(v144)), 0)) {
                                v147 = *(uint32_u *)(a6 + 188);
                                v42 = local_488;
                                if ((v146 | (uint8_t)((v147 >> 30) & 1)) == 0) goto L_b120;
                                if (!((v147 >> 30) & 1)) goto L_b127;
                                a2 = (struct s_1437b8c40_1 *)local_4b8;
                                v30 = (struct s_1437b8c40_36 *)a8;
                                goto L_b248;
                            }
                        }
                        v42 = local_488;
                        if (v146 != 0) goto L_b127;
                    L_b120:
                        v148 = (struct s_1437b8c40_74 *)v143->f0x20_64;
                        v149 = v143->f0xfa_8;
                        if ((((uint8_t)(v149 - 9) < 3) | (uint8_t)sub_1403311a0(v148, v149)) == 0 && (v148->f0x40b_8 & 0x10) == 0) {
                            if ((uint8_t)sub_1406d56e0(v36, v143->f0x9c_32) == 0) {
                                if ((uint8_t)sub_1406d3be0((uint32_t)v27) == 0) {
                                    sub_144e68010(v143);
                                    a2 = (struct s_1437b8c40_1 *)local_4b8;
                                    v30 = (struct s_1437b8c40_36 *)a8;
                                    goto L_b248;
                                }
                            }
                        }
                    }
                L_b127:
                    a2 = (struct s_1437b8c40_1 *)local_4b8;
                    v30 = (struct s_1437b8c40_36 *)a8;
                    v27 = *(uint32_u *)local_4d4;
                    if (*(uint8_t *)local_4a8 == 0) {
                        v150 = (uint32_t)sub_1451ee010(v42);
                        if (v150 == 0 || v150 == 3) goto L_b248;
                    }
                    v151 = (struct s_1437b8c40_76 *)local_480;
                    if (v151 == NULL || (v151->f0x50_8 & 0x40) == 0) {
                        v152 = (uint32_t)(uint16_t)v42 << 4;
                        v153 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v152;
                        if (__builtin_expect(!!(*(uint16_u *)(v153 + 8) != (uint16_t)(v42 >> 16)), 1)) {
                            v154 = 0;
                        } else {
                            v155 = local_478;
                            v156 = ((struct s_1437b8c40_77 *)(*(ptr_u *)v153));
                            if (v156 == NULL) {
                                v154 = 0;
                            } else {
                                v157 = ((struct s_1437b8c40_79 *)(*(ptr_u *)(v156->f0x8_64 + 32)));
                                if (v157 == NULL) {
                                    v154 = 0;
                                    v27 = *(uint32_u *)local_4d4;
                                } else {
                                    if ((uint16_t)v155 == 0xfffe) {
                                        v158 = local_498;
                                        VCALL(v157, 9)(v157, v158 == 0xffff ? 0 : v158,   &v154);
                                    } else if (v157->f0x10_8 != 6) {
                                        v159 = local_498;
                                        VCALL(v157, 9)(v157, v159 == 0xffff ? 0 : v159,   &v154);
                                    } else {
                                        v160 = (uint16_t)sub_1403dc2f0(v156, v155);
                                        if (v160 == 0xffff) {
                                            v154 = 0;
                                            v27 = *(uint32_u *)local_4d4;
                                            goto L_b144;
                                        }
                                        if (v160 >= v157->f0x9a_16) {
                                            v154 = 0;
                                            v27 = *(uint32_u *)local_4d4;
                                            goto L_b144;
                                        }
                                        v161 = ((struct s_1437b8c40_79 *)(*(ptr_u *)(v157->f0x70_64 + ((uint64_t)v160 << 3))));
                                        if (v161 == NULL) {
                                            v154 = 0;
                                            v27 = *(uint32_u *)local_4d4;
                                            goto L_b144;
                                        }
                                        v162 = local_498;
                                        VCALL(v161, 9)(v161, v162 == 0xffff ? 0 : v162,   &v154);
                                    }
                                    v27 = *(uint32_u *)local_4d4;
                                }
                            }
                        }
                    L_b144:
                        v163 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if (((uint8_t (*)(FD_ANYARGS))v163->vt->vf13)(v163, v154, 0xf400b3c8)   != 0) {
                            a2 = (struct s_1437b8c40_1 *)local_4b8;
                            v30 = (struct s_1437b8c40_36 *)a8;
                            goto L_b248;
                        }
                        v164 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v152;
                        if (!(*(uint16_u *)(v164 + 8) != (uint16_t)(v42 >> 16))) {
                            v30 = (struct s_1437b8c40_36 *)a8;
                            v166 = local_478;
                            v167 = ((struct s_1437b8c40_80 *)(*(ptr_u *)v164));
                            if (v167 == NULL) {
                                a2 = (struct s_1437b8c40_1 *)local_4b8;
                                v165 = 0;
                            } else {
                                a2 = (struct s_1437b8c40_1 *)local_4b8;
                                v168 = local_498;
                                v169 = ((struct s_140443a80_39 *)(*(ptr_u *)(v167->f0x8_64 + 32)));
                                if (v169 == NULL) {
                                    v165 = 0;
                                    v27 = *(uint32_u *)local_4d4;
                                } else {
                                if (__builtin_expect(!!(v169 == NULL), 0)) {
                                        VCALL(v169, 9)(v169, v168 == 0xffff ? 0 : v168,   &v165);
                                    } else if (v169->f0x10_8 != 6) {
                                        VCALL(v169, 9)(v169, v168 == 0xffff ? 0 : v168,   &v165);
                                    } else {
                                        v170 = (uint16_t)sub_1403dc2f0(v167, v166);
                                        if (v170 == 0xffff) {
                                            v165 = 0;
                                            v27 = *(uint32_u *)local_4d4;
                                            goto L_b259;
                                        }
                                        if (v170 >= v169->f0x9a_16) {
                                            v165 = 0;
                                            v27 = *(uint32_u *)local_4d4;
                                            goto L_b259;
                                        }
                                        v171 = ((struct s_140443a80_39 *)(*(ptr_u *)(v169->f0x70_64 + ((uint64_t)v170 << 3))));
                                        if (v171 == NULL) {
                                            v165 = 0;
                                            v27 = *(uint32_u *)local_4d4;
                                            goto L_b259;
                                        }
                                        VCALL(v171, 9)(v171, v168 == 0xffff ? 0 : v168,   &v165);
                                    }
                                    v27 = *(uint32_u *)local_4d4;
                                }
                            }
                        } else {
                            a2 = (struct s_1437b8c40_1 *)local_4b8;
                            v30 = (struct s_1437b8c40_36 *)a8;
                            v165 = 0;
                        }
                    L_b259:
                        v172 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if (((uint8_t (*)(FD_ANYARGS))v172->vt->vf13)(v172, v165, 0x20835954)   != 0) goto L_b248;
                    }
                    if ((uint8_t)sub_144e238f0(*(uint32_u *)(local_4c0 + 156)) != 0) {
                        v173 = (void *)a6;
                        if ((*(uint8_t *)(((char *)(v173)) + 127) & 8) == 0 && (((*(uint8_t *)(((char *)(v173)) + 128) & 4) == 0) | (uint8_t)v27) == 0) {
                            sub_142d4d980(((struct s_1400016d0_33 *)(local_4c0)), v36);
                        }
                    }
                    v174 = *(uint16_u *)(local_460 + 32);
                    if (v174 == 0) goto L_b229;
                    local_4b0 = (uint64_t)v36;
                    v175 = ((char *)(v33)) + 16;
                    v176 = v174;
                    v177 = 0;
                    for (;;) {
                        v178 = (struct s_1437b8c40_110 *)sub_140300cf0(((void *)(*(uint64_u *)(local_460 + 24))), v176, v177);
                        if (v178 == NULL) goto continue_b267;
                        v179 = (struct s_1437b8c40_111 *)local_4c0;
                        v180 = v178->f0x30_32;
                        v181 = sub_144fab120(v179->f0x9c_32) != 0;
                        ((struct class_1462f7170 *)((struct class_1462f7170 *)v179))->vf35(((struct s_1402c5990_0 *)(local_428)), v180, 0, v181);
                        v182 = (struct s_145d95000_2 *)local_4d0;
                        *(uint128_t *)local_178 = *(uint128_t *)v175;
                        local_188 = *(uint128_t *)(*(uint64_u *)v33 + 16);
                        sub_145d95000(local_398, v179, v182, &local_188, ((uint64_t)(local_178)));
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v183 = *(uint64_u *)local_428;
                        v184 = *(uint32_u *)(a6 + 196);
                        v185 = local_4d0;
                        local_198 = *(uint128_u *)local_398 ^ u128(0x8000000080000000, 0x8000000080000000);
                        if ((uint8_t)sub_1437b69c0(v179, v183, &local_198, v184, v185) != 0) break;
                        v176 = *(uint16_u *)(local_460 + 32);
                    continue_b267:
                        v186 = v177 + 1;
                        if (v186 >= v176) break;
                        v177 = v186;
                    }
                }
            L_b206:
                v36 = (struct s_1437b8c40_38 *)local_4b0;
                v30 = (struct s_1437b8c40_36 *)a8;
                if (((v36 != NULL) | *(uint8_t *)local_4d4) == 0) {
                    v187 = (struct s_1437b8c40_88 *)local_480;
                    if (v187 == NULL) {
                        v188 = 0;
                    } else {
                        v188 = v187->f0x30_32;
                    }
                    v189 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(local_4c0 + 156))));
                    if (v189 != 0) {
                        v190 = (struct s_1437b8c40_90 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v189 + 5136)), 0);
                        if (v190 != NULL) {
                            v191 = (struct s_1437b8c40_91 *)local_480;
                            if (v191 == NULL || (v191->f0x50_8 & 8) == 0) goto L_b215;
                        }
                    }
                    v192 = sub_144ef66b0(((struct class_1463e5de0 *)(*(uint64_u *)(local_4c0 + 32))));
                    v190 = (struct s_1437b8c40_90 *)sub_145097710((uint32_t)v192);
                    if (v190 == NULL) goto L_b229;
                L_b215:
                    v193 = (struct s_1437b8c40_93 *)v190->f0x18_64;
                    if (v193 == NULL) {
                        v194 = 0;
                    } else {
                        v194 = v193->f0x20_32;
                    }
                    local_488 = v42;
                    v195 = ((char *)((void *)v190)) + 40;
                    *(uint64_u *)local_448 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_448[8])), 0);
                    sub_1407bf2c0(((struct s_14003be70_32 *)(local_448)), v195, v194);
                    v196 = (struct s_1437b8c40_94 *)local_480;
                    if (v196 == NULL) {
                        v197 = 0;
                    } else {
                        v197 = (v196->f0x50_32 & 0x1000020) != 0;
                    }
                    v198 = ((struct s_1437b8c40_95 *)(*(ptr_u *)v33));
                    v199 = v190->f0x690_64;
                    *(uint32_u *)&local_458[12] = v197;
                    v200 = *(uint128_t *)v198;
                    v201 = v198->f0x20_32;
                    *(uint64_u *)&local_428[96] = v199;
                    v202 = (struct s_1437b8c40_96 *)sub_14540d1f0(v201);
                    if (v202 == NULL) {
                        v203 = 0x1ffff;
                    } else {
                        v204 = v202->f0x30_8;
                        v205 = ((struct s_1437b8c40_97 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v204 << 3))));
                        v206 = (uint32_t)(((uint64_t)v202 - v205->f0x0_64) / v205->f0x8_32) & 0x1ffff;
                        v203 = (((uint32_t)v204 & 0x1f) << 17) | v206 | ((*(uint32_u *)(v205->f0x28_64 + ((uint64_t)v206 << 2)) << 5) & 0xffc00000);
                    }
                    v207 = ((struct s_14251b510_1 *)(*(ptr_u *)v33));
                    local_4b0 = (uint64_t)v36;
                    v208 = v207->f0x20_64;
                    v209 = v207->f0xc_32;
                    *(uint64_u *)&local_428[88] = v207->f0x1c_32;
                    v210 = (struct s_1437b8c40_99 *)local_460;
                    v211 = v210->f0x20_16;
                    *(uint64_u *)local_4a8 = v208;
                    if (v211 == 0) {
                        v212 = (struct s_1437b8c40_101 *)local_4c0;
                        v213 = 0;
                        v214 = 0xffff00000000;
                        v215 = 0xffff000000000000;
                    } else {
                        v216 = (struct s_1437b8c40_100 *)sub_140300cf0(((void *)(v210->f0x18_64)), v211, 0);
                        v212 = (struct s_1437b8c40_101 *)local_4c0;
                        ((struct class_1462f7170 *)((struct class_1462f7170 *)v212))->vf35(((struct s_1402c5990_0 *)(local_398)), v216->f0x30_32, 0, 0);
                        v213 = *(uint64_u *)local_398;
                        v214 = v213;
                        v215 = v213 & 0xffff000000000000;
                    }
                    v217 = *(uint128_u *)local_448;
                    *(uint64_u *)&local_178[40] = *(uint64_u *)&local_448[16];
                    *(uint128_u *)&local_178[24] = v217;
                    v218 = v212->f0x30_8;
                    v219 = (struct s_1407e3090_0 *)sub_1453df200(v218);
                    if (v219 == NULL) {
                        v36 = (struct s_1437b8c40_38 *)local_4b0;
                        v42 = local_488;
                        v30 = (struct s_1437b8c40_36 *)a8;
                    } else {
                        v220 = (v209 << 32) + *(uint64_u *)&local_428[88];
                        v221 = ((struct s_1437b8c40_102 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v218 << 3))));
                        v222 = *(uint128_u *)&local_178[20];
                        v223 = *(uint128_u *)&local_178[32];
                        v224 = (uint32_t)(((uint64_t)v212 - v221->f0x0_64) / v221->f0x8_32) & 0x1ffff;
                        v225 = *(uint32_u *)(v221->f0x28_64 + ((uint64_t)v224 << 2));
                        v226 = *(uint64_u *)local_4a8;
                        *(uint128_t *)local_398 = v200;
                        *(uint32_u *)&local_398[16] = v203;
                        *(uint64_u *)&local_398[24] = v226;
                        v227 = a6;
                        *(uint64_u *)local_378 = v220;
                        v228 = *(uint64_u *)&local_428[96];
                        *(uint64_u *)&local_378[8] = v227;
                        *(uint32_u *)&local_378[16] = v188;
                        *(uint128_u *)&local_378[32] = v223;
                        *(uint128_u *)&local_378[20] = v222;
                        *(uint32_u *)&local_378[48] = 0;
                        *(uint64_u *)&local_378[56] = v228;
                        v229 = *(uint32_u *)&local_458[12];
                        *(uint64_u *)&local_378[64] = (uint32_t)v213 | ((v214 & 0xffff00000000) | v215);
                        *(ptr_u *)local_428 = local_398;
                        *(uint8_t *)&local_378[72] = v229;
                        *(uint32_u *)&local_378[80] = (((uint32_t)v218 & 0x1f) << 17) | v224 | ((v225 << 5) & 0xffc00000);
                        *(uint32_u *)&local_378[84] = 0;
                        *(ptr_u *)&local_428[8] = (void *)sub_1437bab50;
                        *(ptr_u *)&local_428[16] = (void *)sub_1424cd4b0;
                        *(ptr_u *)&local_428[24] = (void *)sub_140004380;
                        sub_1407e3090(v219, ((struct s_1400016d0_33 *)(v212)), 0x3b8f078a, local_428);
                        v36 = (struct s_1437b8c40_38 *)local_4b0;
                        v42 = local_488;
                        v30 = (struct s_1437b8c40_36 *)a8;
                    }
                }
            L_b229:
                v230 = *(uint32_u *)local_4d4;
                if ((uint8_t)v230 == 0) {
                    v231 = a5;
                    v232 = local_480;
                    v233 = a6;
                    v234 = a7;
                    local_1f8 = *(uint128_t *)(((char *)(v33)) + 16);
                    sub_1437b7070(((struct s_1400016d0_33 *)(local_4c0)), ((struct s_1400016d0_33 *)(local_4d0)), ((struct s_14251b510_1 *)(*(uint64_u *)v33)), ((uint64_t)(&local_1f8)), v232, v231, v233, v234, ((uint64_t)(v30)));
                    v235 = v230;
                    a2 = (struct s_1437b8c40_1 *)local_4b8;
                } else {
                    a2 = (struct s_1437b8c40_1 *)local_4b8;
                    v236 = (uint64_t)v36 == local_468;
                    if (v36 == NULL || (v236 & *(uint8_t *)local_46c) == 0) {
                        v235 = v230;
                    } else {
                        v237 = v36->f0x9c_32;
                        local_4b0 = (uint64_t)v36;
                        v238 = (struct s_1437b8c40_103 *)sub_1414fcd90(v237);
                        v239 = v238->f0x30_64;
                        v240 = v238->f0x38_32;
                        v241 = (uint32_t)v42 >> 16;
                        v242 = (void *)(uint64_t)((uint32_t)(uint16_t)v42 << 4);
                        v243 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v242;
                        if (__builtin_expect(!!(*(uint16_u *)(v243 + 8) != (uint16_t)(v42 >> 16)), 0)) {
                            v244 = (uint64_t)v242;
                            v245 = __clobbered_rdx;
                            v246 = 0;
                            v235 = v230;
                        } else {
                            v245 = local_478;
                            v244 = *(uint64_u *)v243;
                            if (v244 == 0) {
                                v246 = 0;
                                v235 = v230;
                            } else {
                                v247 = ((struct s_14033f050_42 *)(*(ptr_u *)(*(uint64_u *)(v244 + 8) + 32)));
                                if (v247 == NULL) {
                                    v246 = 0;
                                    v235 = *(uint32_u *)local_4d4;
                                } else {
                                    if (v247->f0x10_8 != 6) {
                                        v248 = local_498;
                                        v246 = VCALL(v247, 9)(v247, v248 == 0xffff ? 0 : (uint32_t)v248);
                                        v244 = __clobbered_rcx;
                                        v245 = __clobbered_rdx;
                                    } else if ((uint16_t)v245 == 0xfffe) {
                                        v249 = local_498;
                                        v246 = VCALL(v247, 9)(v247, v249 == 0xffff ? 0 : (uint32_t)v249);
                                        v244 = __clobbered_rcx;
                                        v245 = __clobbered_rdx;
                                    } else {
                                        v250 = (uint16_t)sub_1403dc2f0(((void *)(v244)), v245);
                                        if (__builtin_expect(!!(v250 == 0xffff), 1)) {
                                            v244 = __clobbered_rcx;
                                            v245 = __clobbered_rdx;
                                            v246 = 0;
                                            v235 = *(uint32_u *)local_4d4;
                                            goto L_b245;
                                        }
                                        if (v250 >= v247->f0x9a_16) {
                                            v244 = __clobbered_rcx;
                                            v245 = __clobbered_rdx;
                                            v246 = 0;
                                            v235 = *(uint32_u *)local_4d4;
                                            goto L_b245;
                                        }
                                        v244 = v247->f0x70_64;
                                        v251 = ((struct s_14033f050_42 *)(*(ptr_u *)(v244 + ((uint64_t)v250 << 3))));
                                        if (v251 == NULL) {
                                            v245 = __clobbered_rdx;
                                            v246 = 0;
                                            v235 = *(uint32_u *)local_4d4;
                                            goto L_b245;
                                        }
                                        v252 = local_498;
                                        v246 = VCALL(v251, 9)(v251, v252 == 0xffff ? 0 : (uint32_t)v252);
                                        v244 = __clobbered_rcx;
                                        v245 = __clobbered_rdx;
                                    }
                                    v235 = *(uint32_u *)local_4d4;
                                }
                            }
                        }
                    L_b245:
                        if (v239 != v246) {
                            v253 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                            *(uint64_u *)&local_428[48] = 0xffffffffffffffff;
                            v254 = 0xffff;
                            v255 = 255;
                            v256 = (void *)v253->f0x28_64;
                            v257 = (uint64_t)v256 + (uint64_t)v242;
                            v258 = *(uint16_u *)(v257 + 8);
                            if (v258 != (uint16_t)(v42 >> 16)) {
                                v259 = v258;
                                v260 = (struct s_1437b8c40_106 *)local_4b0;
                                v261 = 0;
                                v262 = 0;
                            } else {
                                v260 = (struct s_1437b8c40_106 *)local_4b0;
                                v263 = *(uint64_u *)v257;
                                if (v263 != 0) {
                                    VCALL(v260, 34)(v260, local_398, v263, v42);
                                    v264 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                                    v254 = *(uint16_u *)&local_398[8];
                                    v261 = *(uint64_u *)local_398;
                                    v255 = *(uint8_t *)&local_398[10];
                                    v262 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_398[11];
                                    *(uint32_u *)&local_458[8] = *(uint32_u *)&local_398[12];
                                    v256 = (void *)v264->f0x28_64;
                                    v259 = *(uint16_u *)(((char *)(v256)) + (uint64_t)v242 + 8);
                                } else {
                                    v259 = v241;
                                    v261 = 0;
                                    v262 = 0;
                                }
                            }
                            *(uint64_u *)&local_428[32] = v261;
                            *(uint16_u *)&local_428[40] = v254;
                            *(uint8_t *)&local_428[42] = v255;
                            v265 = *(uint32_u *)&local_458[8];
                            *(uint8_t *)&local_428[43] = v262;
                            *(uint32_u *)&local_428[44] = v265;
                            *(uint32_u *)&local_428[56] = v240;
                            v266 = *(ptr_u *)v33;
                            *(uint128_t *)local_428 = *(uint128_t *)v266;
                            *(uint128_t *)&local_428[16] = *(uint128_t *)(((char *)(v266)) + 16);
                            if (v259 != (uint16_t)(v42 >> 16)) {
                                a2 = (struct s_1437b8c40_1 *)local_4b8;
                                v30 = (struct s_1437b8c40_36 *)a8;
                                v267 = 0;
                            } else {
                                a2 = (struct s_1437b8c40_1 *)local_4b8;
                                v268 = ((struct s_1437b8c40_115 *)(*(ptr_u *)(((char *)(v256)) + (uint64_t)v242)));
                                if (v268 == NULL) {
                                    v30 = (struct s_1437b8c40_36 *)a8;
                                    v267 = 0;
                                } else {
                                    v30 = (struct s_1437b8c40_36 *)a8;
                                    v269 = ((struct s_1437b8c40_117 *)(*(ptr_u *)(v268->f0x8_64 + 32)));
                                    if (v269 == NULL) {
                                        v267 = 0;
                                    } else {
                                        if (v269->f0x10_8 != 6) {
                                            v270 = local_498;
                                        } else {
                                            v271 = local_478;
                                            v270 = local_498;
                                            if ((uint16_t)v271 != 0xfffe) {
                                                v272 = (uint16_t)sub_1403dc2f0(v268, v271);
                                                if (v272 == 0xffff) {
                                                    v262 = __clobbered_r9;
                                                    v267 = 0;
                                                    goto L_b288;
                                                }
                                                if (v272 >= v269->f0x9a_16) {
                                                    v262 = __clobbered_r9;
                                                    v267 = 0;
                                                    goto L_b288;
                                                }
                                                v269 = ((struct s_1437b8c40_117 *)(*(ptr_u *)(v269->f0x70_64 + ((uint64_t)v272 << 3))));
                                                if (v269 == NULL) {
                                                    v262 = __clobbered_r9;
                                                    v267 = 0;
                                                    goto L_b288;
                                                }
                                            }
                                        }
                                        v267 = VCALL(v269, 9)(v269, v270 == 0xffff ? 0 : (uint32_t)v270);
                                        v262 = __clobbered_r9;
                                    }
                                }
                            }
                        L_b288:
                            *(uint64_u *)&local_428[48] = v267;
                            *(ptr_u *)local_398 = (void *)&g_1461c0200;
                            *(uint64_u *)&local_378[40] = 0xffffffff00000000;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v262 = __clobbered_r9;
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_428[72] == 0) {
                                *(uint64_u *)&local_378[64] = 0;
                            }
                            *(uint32_u *)local_378 = 0;
                            *(uint128_u *)&local_398[16] = 0;
                            *(uint64_u *)&local_378[120] = 0;
                            *(v256_u *)&local_378[88] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_398[8] = 0;
                            v273 = *(uint8_t *)&local_398[13];
                            *(uint64_u *)&local_378[4] = 0x3f8000003f800000;
                            *(uint128_u *)&local_378[12] = 0;
                            *(uint32_u *)&local_378[28] = 0x3f800000;
                            *(uint64_u *)&local_378[48] = 0;
                            *(uint8_t *)&local_398[12] = 0;
                            *(uint32_u *)&local_378[56] = 0;
                            *(uint8_t *)&local_398[13] = v273 & 0xc0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v262 = __clobbered_r9;
                            }
                            *(uint32_u *)&local_378[32] = 0;
                            *(uint128_u *)&local_378[76] = 0;
                            *(uint128_u *)&local_378[64] = 0;
                            sub_145912c60(((struct s_1400016d0_33 *)(v260)), ((struct s_14133cb30_33 *)(local_428)), ((struct s_1426d7ba0_55 *)(local_398)), (v262 & 0xffffffffffffff00) | 1);
                            v235 = *(uint32_u *)local_4d4;
                        } else {
                            v30 = (struct s_1437b8c40_36 *)a8;
                            a2 = (struct s_1437b8c40_1 *)local_4b8;
                        }
                    }
                }
                v274 = local_49c;
                v275 = (uint8_t)v235 ^ 1;
                v27 = (v235 & 0xffffffffffffff00) | v275;
                local_49c = ((uint64_t)v274 & 0xffffffffffffff00) | ((uint8_t)v274 | v275);
                if (v30 != NULL) {
                    sub_14596b490(((struct s_14210b250_0 *)(v30)), ((struct s_1400016d0_33 *)(local_4d0)), v42, v275, a9, 0);
                    v30->f0xa99_8 = v30->f0xa99_8 | 0x40;
                    v30->f0xa9b_8 = v30->f0xa9b_8 & 0xfe;
                }
            L_b248:
                v32 = local_4c8;
            continue_b249:
                if (v32 > 0) {
                    v32 = v32 - 1;
                } else {
                    break;
                }
            }
        }
        v1 = local_49c;
    }
    return v1 & 1;
}

void sub_1437bab50(struct s_1437bab50_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v11, v20, v21;
    uint64_t v2, v3, v13, v14, v15, v16, v17;
    void *v4;
    struct s_1437bab50_32 *v5;
    struct s_1457d4460_0 *v8;
    uint8_t v12;
    struct s_1457d4460_2 *v18;
    struct s_1437bab50_33 *v19;
    uint128_t local_48;

    v1 = a1->f0x70_32;
    v2 = a1->f0x74_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        } else {
            v4 = NULL;
        }
    }
    v8 = (struct s_1457d4460_0 *)sub_145ef4150(v4, v2);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    v9 = a1->f0x50_32;
    v10 = a1->f0x30_32;
    v11 = a1->f0x10_32;
    v12 = a1->f0x68_8;
    v13 = a1->f0x60_64;
    v14 = a1->f0x28_64;
    v15 = a1->f0x20_64;
    v16 = a1->f0x18_64;
    v17 = (uint64_t)v11 & 0x1ffff;
    if (v17 == 0x1ffff) {
        v18 = NULL;
    } else {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v19 != NULL) {
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
            v18 = (struct s_1457d4460_2 *)((((v11 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0);
        } else {
            v18 = NULL;
        }
    }
    local_48 = *(uint128_t *)a1;
    sub_1457d4460(v8, &local_48, v18, v16, v15, v14, v10, ((uint64_t)(((char *)((void *)a1)) + 56)), v9, v13, v12);
    return;
}

void sub_1437bacc0(void *a1, struct s_144ee9d60_1 *a2, struct s_1437bacc0_2 *a3, struct s_1437bacc0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1437bacc0_32 *v1;
    uint64_t v2, v3, v4, v11, v14, v15, v17, v18;
    void *v5, *v8, *v22, *v23, *v25, *v28;
    uint8_t v6, v26;
    uint128_t v7, v19, v20, v27, v29, v30, v31, v32, v33;
    struct s_1437bacc0_33 *v9;
    struct s_14026e850_1 *v10;
    uint32_t v12, v13, v16;
    uint16_t v21;
    int32_t v24;
    uint8_t local_cd9;
    uint64_t local_cd8;
    uint64_t local_cd0;
    uint8_t local_cc8[32];
    uint64_t local_ca8;
    uint64_t local_ca0;
    uint128_t local_c98;
    uint128_t local_c88;
    uint128_t local_c78;
    uint128_t local_c68;
    uint8_t local_c58[16];
    uint64_t local_c48;
    uint8_t local_728[1680];

    local_cd0 = (uint64_t)a1;
    local_cd8 = (uint64_t)a2;
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_c48)), a2);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_728)), ((struct class_1461bf888 *)(&local_c48)), 0);
    *(ptr_u *)local_cc8 = local_728;
    *(uint64_u *)&local_cc8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_cc8)));
    v1 = ((struct s_142502260_38 *)(*(ptr_u *)local_cc8));
    if (v1 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_728)));
        return;
    }
    v2 = local_cd8;
    v4 = a7;
    v3 = local_cd0;
    v5 = (void *)a5;
    *(ptr_u *)&local_cc8[24] = a4;
    v6 = (v4 != 0) & (v2 == v3);
    *(uint64_u *)&local_cc8[16] = v4 + 1552;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
    local_cd9 = v6;
    do {
        if (a3->f0x1e_16 == a3->f0x1c_16) break;
        v8 = ((char *)((void *)v1)) + 1360;
        v9 = (struct s_1437bacc0_33 *)sub_14507deb0(v1->f0x664_32);
        v10 = (struct s_14026e850_1 *)local_c48;
        v11 = sub_140acc9a0(((struct s_140acc9a0_0 *)(v8)));
        if (v9 == NULL || v10 == NULL || (uint16_t)v11 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 808)) goto continue_b19;
        if (local_cd8 == local_cd0) {
            sub_144e3ba40(v1->f0x650_64, &local_c98);
            if ((uint8_t)sub_1437bb0c0(((struct s_140037f30_1 *)(&local_c98)), ((struct s_140067900_33 *)(a6))) == 0) goto continue_b19;
        }
        v12 = *(uint32_u *)(((char *)(v5)) + 4);
        if (v12 != 0) {
            v13 = v9->f0x10_32;
            v14 = 0;
            do {
                if (v13 == *(uint32_u *)(((char *)(v5)) + (v14 << 2) + 8)) goto continue_b19;
                v14 = v14 + 1;
            } while (v12 != v14);
        }
        v15 = sub_140acc9a0(((struct s_140acc9a0_0 *)(v8)));
        v16 = v1->f0x674_32;
        local_c88 = *(uint128_t *)(((char *)((void *)v1)) + 1424);
        sub_140aa8120(&local_c88, v16, &local_c68);
        sub_140f6b540(((struct s_140acc9a0_0 *)(v8)), &local_c78);
        sub_144e3ba40(v1->f0x658_64, &local_ca0);
        v17 = local_ca0;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(v18 + 8) == (uint16_t)(v17 >> 16) && *(uint64_u *)v18 != 0) {
            v19 = local_c78;
            v20 = local_c68;
            v22 = (void *)a3->f0x0_64;
            v21 = a3->f0x1e_16;
            a3->f0x1e_16 = (uint64_t)v21 + 1;
            v23 = ((char *)(v22)) + ((uint32_t)v21 << 6);
            *(uint128_t *)v23 = v_shuffle32x4(v19, (uint128_t)(uint32_t)(v15 >> 32), 0, 1, 2, 4);
            *(uint128_t *)(((char *)(v23)) + 16) = v_shuffle32x4(v20, (uint128_t)(uint32_t)v15, 0, 1, 2, 4);
            *(uint64_u *)(((char *)(v23)) + 32) = v17;
            *(uint64_u *)(((char *)(v23)) + 40) = 0x1ffff;
            *(uint128_t *)(((char *)(v23)) + 48) = v_shuffle32x4(v20, 0, 0, 1, 2, 7);
            a3->f0x20_32 = 4;
        }
        v24 = a4->f0x1800_32;
        a4->f0x1800_32 = v24 + 1;
        v25 = ((char *)((void *)a4)) + ((int64_t)v24 << 5);
        v26 = local_cd9;
        *(uint64_u *)v25 = ((uint64_t)((uint32_t)a3->f0x1e_16 - 1) << 6) + a3->f0x0_64;
        if (v26 == 0) {
            sub_140f6b510(((struct s_140acc9a0_0 *)(v8)), local_c58);
            sub_144e3ba40(v1->f0x650_64, &local_ca8);
            a4 = ((struct s_140a296e0_33 *)(*(ptr_u *)&local_cc8[24]));
            sub_14026e850(&local_c98, v10, local_ca8, ((uint64_t)(local_c58)), (uint32_t)(uint16_t)v7 | 0x10000);
            v27 = local_c98;
        } else {
            v27 = *(uint128_t *)*(uint64_u *)&local_cc8[16];
        }
        v28 = ((char *)(v25)) + 16;
        *(uint128_t *)v28 = v27;
        v29 = *(uint128_t *)v28;
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        *(uint128_t *)v28 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
    continue_b19:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_cc8)));
        v1 = ((struct s_142502260_38 *)(*(ptr_u *)local_cc8));
    } while (v1 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_728)));
    return;
}

int32_t sub_1437bb0c0(struct s_1437bb0c0_0 *a1, struct s_1437bb0c0_1 *a2)
{
    uint64_t rbp;
    uint16_t v1, v12;
    uint64_t v2, v8, v13;
    uint32_t v3, v6, v7, v9, v15;
    struct s_1437bb0c0_32 *v4;
    struct s_1437bb0c0_33 *v5;
    struct s_1437bb0c0_34 *v10;
    struct s_1437bb0c0_36 *v11, *v14;

    v1 = a2->f0x20_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v2 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v5 = (struct s_1437bb0c0_33 *)sub_140300cf0(((void *)(a2->f0x18_64)), a2->f0x20_16, v3);
            v6 = a1->f0x0_32;
            v7 = v5->f0x30_32;
            v8 = v4->f0x28_64 + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v6 >> 16)) {
                v9 = 0;
            } else {
                v10 = ((struct s_1437bb0c0_34 *)(*(ptr_u *)v8));
                if (v10 == NULL) {
                    v9 = 0;
                } else {
                    v11 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                    if (v11 == NULL) {
                        v9 = 0;
                    } else if (v11->f0x10_8 != 6) {
                        v9 = v11->f0x18_32;
                    } else {
                        v12 = a1->f0x4_16;
                        if (__builtin_expect(!!(v12 == 0xfffe), 0)) {
                            v9 = v11->f0x18_32;
                        } else {
                            v13 = ((uint64_t)(sub_1403dc2f0(v10, v12)));
                            v4 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                            if ((uint16_t)v13 == 0xffff || (uint16_t)v13 >= v11->f0x9a_16) {
                                v9 = 0;
                            } else {
                                v14 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v11->f0x70_64 + ((uint64_t)(uint16_t)v13 << 3))));
                                if (v14 == NULL) {
                                    v9 = 0;
                                } else {
                                    v9 = v14->f0x18_32;
                                }
                            }
                        }
                    }
                }
            }
            if (v9 == v7) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v15 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v15 < v1);
            v3 = v15;
        } while (v3 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1437bb1b0(struct s_1437bb1b0_0 *a1, struct s_1437bc5b0_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1437bb1b0_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v65, v70, v71, v72, v73, v74, v75, v76, v79, v80, v81,
        v106, v115, v116, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v181, v182, v183;
    struct s_144e40a00_0 *v6;
    uint64_t v23, v51, v53, v57, v68, v85, v90, v102, v104, v111, v112, v114, v120, v123, v124, v125,
        v126, v128, v134, v135, v136, v137, v139, v147, v150, v151, v153, v155, v159, v184;
    void *v24, *v82, *v83, *v130, *v141, *v144, *v145, *v180, *v194, *v200;
    uint32_t v52, v64, v77, v86, v87, v96, v105, v109, v110, v113, v149, v154, v158, v160, v190, v192,
        v193, v196, v198, v199;
    v256_t v54, v55, v56, v58, v59, v60, v61, v62, v93, v94, v95, v97, v98, v99, v100, v101, v103;
    struct s_1437bb1b0_34 *v63;
    struct s_1437bb1b0_35 *v66;
    struct s_14017dc60_0 *v67;
    bool v69;
    struct s_1437bb1b0_37 *v78;
    struct s_1437bb1b0_38 *v84, *v121;
    struct s_1437bb1b0_40 *v88;
    struct s_1437bb1b0_41 *v89;
    struct s_1437bb1b0_42 *v91;
    struct s_1437bb1b0_43 *v92;
    struct s_140740520_0 *v107;
    struct s_1437bb1b0_45 *v108;
    uint8_t v117, v118;
    struct s_1437bb1b0_47 *v119;
    struct s_1437bb1b0_52 *v122, *v129, *v131, *v133, *v140, *v142;
    uint16_t v127, v138, v143, v152, v157;
    struct s_1437bb1b0_46 *v132;
    struct s_1437bb1b0_50 *v146;
    struct s_1437bb1b0_51 *v148;
    struct s_1437bb1b0_53 *v156;
    struct s_1437bb1b0_54 *v179;
    struct s_1437bb1b0_55 *v185;
    struct s_1437bb1b0_56 *v186;
    struct s_1437bacc0_2 *v187;
    struct s_1437bb1b0_57 *v188;
    struct s_1437bb1b0_58 *v189;
    struct s_1437bb1b0_59 *v191;
    struct s_1437bb1b0_60 *v195;
    struct s_1437bb1b0_61 *v197;
    uint8_t local_4c88[160];
    uint8_t local_4be0[232];
    uint8_t local_4af8[60];
    uint8_t local_4abc[96];
    uint8_t local_4a48[40];
    uint8_t local_4a20[1133];
    uint8_t local_45a8[176];
    uint8_t local_44f8[224];
    uint8_t local_4418[48];
    uint8_t local_43e8[524];
    uint8_t local_41d8[208];
    uint8_t local_4108[1152];
    uint8_t local_3c88[183];
    uint8_t local_2100[24];

    __chkstk();
    v1 = (struct s_1437bb1b0_32 *)a8;
    *(uint64_u *)&local_4c88[72] = a3;
    ((struct class_14667b360 *)((struct class_14667b360 *)local_4af8))->ctor();
    sub_145034ac0(((struct s_14002eb40_35 *)(local_4af8)), 16, 1, 0);
    sub_1453c6260(((struct s_1400763f0_36 *)(local_4af8)), 0xffffffffffffffff, 0xffffffffffffffff, 0);
    *(uint16_u *)&local_4abc[94] = 0;
    *(ptr_u *)&local_4c88[64] = a2;
    sub_1437bc5b0(a1, ((struct class_14667b360 *)(local_4af8)), a2, v1);
    if ((uint16_t)(*(uint16_u *)&local_4abc[94] - 1) <= 15) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        *(uint64_u *)&local_4c88[80] = a4;
        *(uint128_t *)&local_4c88[96] = v2;
        if (v1 == NULL) {
            v6 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
            if (v6 == NULL) {
                v7 = v4;
                v8 = v5;
                v9 = v3;
            } else {
                sub_144e40a00(v6, local_41d8);
                v10 = *(uint32_u *)&g_14abbef4c;
                v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v12 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_41d8 ^ u128(0x8000000080000000, 0x8000000080000000));
                v13 = (uint32_t)v12;
                v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
                v15 = v_fmuladd32x4(v2, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5)));
                v16 = v_shuffle32x4(v15, v5, 0, 1, 2, 7);
                v17 = v_fround_rtz32x4(v_fmul32x4(v16, v14));
                v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
                v19 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0)), 0, 1, 2, 7);
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
                v22 = v_fround_rtz32x4(v_fmul32x4(v21, v14));
                v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
                v7 = v4;
                v8 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
                v9 = v3;
            }
        } else {
            v9 = *(uint128_t *)(((char *)((void *)v1)) + 2304);
            v7 = *(uint128_t *)(((char *)((void *)v1)) + 2320);
            v2 = *(uint128_t *)(((char *)((void *)v1)) + 2336);
            v8 = *(uint128_t *)(((char *)((void *)v1)) + 2352);
            v24 = (void *)v1->f0x940_64;
            if (v24 != NULL) {
                v25 = *(uint128_t *)(((char *)(v24)) + 80);
                v26 = *(uint128_t *)(((char *)(v24)) + 96);
                v27 = *(uint128_t *)(((char *)(v24)) + 64);
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = *(uint128_t *)(((char *)(v24)) + 112);
                v30 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v25, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v8));
                v31 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
                v36 = rcpps(v35);
                v37 = v_select32x4(v_fcmp_oeq32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
                v38 = v_fmul32x4(v9, v37);
                v39 = v_fmul32x4(v7, v37);
                v40 = v_fmul32x4(v2, v37);
                v41 = (uint32_t)v38;
                v42 = (uint32_t)v39;
                v43 = (uint32_t)v40;
                v44 = (uint32_t)v30;
                v45 = v_fmuladd32x4(v26, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v27, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v29)));
                v46 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v47 = v_fadd32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v48 = v_shuffle32x4(v45, v29, 0, 1, 2, 7);
                v49 = v_fround_rtz32x4(v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46)));
                v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
                v2 = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v27))), v47, 0, 1, 2, 6);
                v7 = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v27))), v47, 0, 1, 2, 4);
                v8 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v29), 0, 1, 2, 7);
                v9 = v_fmuladd32x4(v26, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v27)));
            }
        }
        v51 = (uint8_t)sub_145440dc0(a1->f0x9c_32) == 0 ? (uint64_t)0x420061934c2 : 0x420061935c2;
        *(uint32_u *)&local_44f8[192] = 0;
        *(uint128_u *)&local_44f8[200] = 0;
        *(ptr_u *)&local_44f8[216] = local_4418;
        *(uint32_u *)&local_44f8[208] = 6;
        *(uint64_u *)local_43e8 = 128;
        *(uint32_u *)&local_43e8[520] = 0;
        *(uint64_u *)&local_4c88[88] = v51;
        sub_14544efc0(((struct s_14544efc0_0 *)(local_41d8)));
        if (*(uint8_t *)(*(uint64_u *)local_41d8 + 30) != 3) {
            memcpy(local_4a48, local_41d8, 1552);
        } else {
            v52 = *(uint32_u *)&local_41d8[36];
            *(v256_u *)local_4a48 = *(v256_u *)local_41d8;
            *(uint64_u *)&local_4a48[32] = 256;
            if (v52 != 0) {
                v53 = (uint64_t)v52 << 2;
                if (v52 >= 257) {
                    *(uint32_u *)&local_4a48[32] = v52;
                }
                memcpy(local_4a20, &local_41d8[40], v53);
                *(uint32_u *)&local_4a48[36] = v52;
            }
            v54 = *(v256_u *)&local_4108[856];
            v55 = *(v256_u *)&local_4108[933];
            v56 = *(v256_u *)&local_4108[920];
            v57 = *(uint64_u *)&local_4108[1008];
            *(v256_u *)&local_4a20[1056] = *(v256_u *)&local_4108[888];
            v58 = *(v256_u *)&local_4108[976];
            *(v256_u *)&local_4a20[1101] = v55;
            *(v256_u *)&local_4a20[1088] = v56;
            *(v256_u *)&local_4a20[1024] = v54;
            v59 = *(v256_u *)&local_4108[1024];
            *(uint64_u *)&local_45a8[32] = v57;
            *(v256_u *)local_45a8 = v58;
            v60 = *(v256_u *)&local_4108[1056];
            *(v256_u *)&local_45a8[48] = v59;
            v61 = *(v256_u *)&local_4108[1088];
            *(v256_u *)&local_45a8[80] = v60;
            v62 = *(v256_u *)&local_4108[1120];
            *(v256_u *)&local_45a8[112] = v61;
            *(v256_u *)&local_45a8[144] = v62;
            memcpy(local_44f8, local_3c88, 144);
            v63 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_3c88[144]));
            *(ptr_u *)&local_44f8[144] = v63;
            if (v63 != NULL) {
                v64 = atomic_add32((uint64_t)&v63->f0x3c_32, 1);
            }
            v65 = *(uint128_u *)&local_3c88[152];
            *(uint128_u *)&local_44f8[167] = *(uint128_u *)&local_3c88[167];
            *(uint128_u *)&local_44f8[152] = v65;
        }
        v66 = (struct s_1437bb1b0_35 *)a7;
        v67 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_3c88[144]));
        *(ptr_u *)local_4a48 = local_45a8;
        if (v67 != NULL) {
            sub_14017dc60(v67, 1);
        }
        v68 = *(uint64_u *)&local_4c88[88];
        *(uint128_t *)&local_4c88[112] = v4;
        *(uint64_u *)&local_4a20[1096] = v68;
        *(uint64_u *)&local_4a20[1104] = 0x200000;
        sub_144f64030(((struct s_140095710_0 *)(local_4a48)), a1, 240);
        v69 = v66 == NULL;
        if (!v69 && *(uint8_t *)(*(uint64_u *)&local_4c88[64] + 48) != 0) {
            sub_1400d0320(((struct s_140095710_0 *)(local_4a48)), v66, 240);
        }
        *(uint8_t *)&local_4a20[1129] = 0;
        *(ptr_u *)&local_4c88[128] = a1;
        *(uint32_u *)&local_44f8[192] = 1;
        *(uint128_t *)&local_4c88[144] = v3;
        v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v71 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v70, v70, 1, 3), v8);
        v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v73 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v72, v72, 1, 3), v5);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v9)) & 7) != 0) {
            v74 = v9;
            v75 = v7;
            v76 = v2;
            v77 = 1;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, *(uint128_u *)&local_4c88[112])) & 7) != 0) {
            v74 = v9;
            v75 = v7;
            v76 = v2;
            v77 = 1;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)&local_4c88[96])) & 7) != 0) {
            v74 = v9;
            v75 = v7;
            v76 = v2;
            v77 = 1;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v71, v73)) & 7) == 0) {
            v74 = *(uint128_t *)&local_4c88[144];
            v75 = *(uint128_t *)&local_4c88[112];
            v76 = *(uint128_t *)&local_4c88[96];
            v71 = v73;
            v77 = 0;
        } else {
            v74 = v9;
            v75 = v7;
            v76 = v2;
            v77 = 1;
        }
        v78 = (struct s_1437bb1b0_37 *)sub_144febb80(local_4a48);
        *(uint128_t *)(((char *)((void *)v78)) + 112) = v74;
        *(uint128_t *)(((char *)((void *)v78)) + 128) = v75;
        *(uint128_t *)(((char *)((void *)v78)) + 144) = v76;
        *(uint128_t *)(((char *)((void *)v78)) + 160) = v71;
        v79 = *(uint128_t *)&local_4c88[144];
        v80 = *(uint128_t *)&local_4c88[112];
        v81 = *(uint128_t *)&local_4c88[96];
        v82 = ((char *)((void *)v78)) + 48;
        *(uint128_t *)v82 = v79;
        *(uint128_t *)(((char *)((void *)v78)) + 64) = v80;
        v83 = ((char *)((void *)v78)) + 80;
        *(uint128_t *)v83 = v81;
        *(uint128_t *)(((char *)((void *)v78)) + 96) = v73;
        v78->f0x15c_32 = v77;
        v84 = ((struct s_1437bb1b0_38 *)(*(ptr_u *)&local_4c88[80]));
        v85 = v78->f0x140_64;
        if (v85 != (uint64_t)local_4af8) {
            v86 = atomic_add32((uint64_t)local_4abc, 1);
            if (v85 != 0) {
                sub_14017dc60(((struct s_14002eb40_35 *)(v85)), 1);
            }
            v78->f0x140_64 = (uint64_t)local_4af8;
        }
        *(uint32_u *)local_2100 = 0xffffffff;
        *(ptr_u *)&local_2100[8] = v66;
        *(uint64_u *)&local_2100[16] = 1024;
        if (v69 || *(uint8_t *)(*(uint64_u *)&local_4c88[64] + 49) == 0 || v66->f0x30_8 != 4) {
            v87 = 240;
        } else {
            v88 = (struct s_1437bb1b0_40 *)sub_1401b01d0(v66->f0x9c_32);
            if (v88 == NULL) {
                v87 = 240;
            } else {
                v89 = (struct s_1437bb1b0_41 *)v88->f0x10_64;
                if (v89 == NULL) {
                    v87 = 240;
                } else {
                    v90 = VCALL(v89, 0)(v89, 11);
                    if (a8 == 0 || (uint8_t)v90 == 0) {
                        v87 = 240;
                    } else {
                        v91 = (struct s_1437bb1b0_42 *)a8;
                        v87 = ((uint32_t)((uint8_t)sub_14469d3e0(((void *)(v91->f0x170_64)), v91->f0x178_16, v89) ^ 1) << 9) | 0xf0;
                    }
                }
            }
        }
        *(uint64_u *)&local_41d8[8] = 0;
        sub_145ef41e0(((uint64_t)(local_2100)), &local_41d8[8]);
        *(ptr_u *)local_41d8 = local_2100;
        sub_1451ae490(((struct s_140095710_0 *)(local_4a48)), local_41d8);
        sub_14544a3e0(((struct s_1400d0610_32 *)(v78)));
        v92 = ((struct s_1400b6b80_33 *)(*(ptr_u *)&local_4c88[64]));
        *(uint32_u *)&local_43e8[4] = 0;
        if (v92->f0x31_8 != 1) {
            v93 = *(v256_u *)(((char *)((void *)v78)) + 176);
            v94 = *(v256_u *)(((char *)((void *)v78)) + 208);
            v95 = *(v256_u *)(((char *)((void *)v78)) + 272);
            *(v256_u *)&local_4be0[168] = *(v256_u *)(((char *)((void *)v78)) + 240);
            *(v256_u *)&local_4be0[200] = v95;
            *(v256_u *)&local_4be0[136] = v94;
            *(v256_u *)&local_4be0[104] = v93;
            v96 = v78->f0x130_32;
            v97 = *(v256_u *)&local_4be0[136];
            v98 = *(v256_u *)&local_4be0[168];
            v99 = *(v256_u *)&local_4be0[200];
            *(uint64_u *)&local_4be0[24] = v78->f0x134_64;
            *(uint32_u *)&local_4be0[32] = v78->f0x13c_32;
            v100 = *(v256_u *)v82;
            v101 = *(v256_u *)v83;
            v102 = *(uint64_u *)&local_4a20[1096];
            *(v256_u *)&local_41d8[32] = v97;
            *(v256_u *)&local_41d8[64] = v98;
            *(v256_u *)&local_41d8[96] = v99;
            *(v256_u *)&local_4be0[36] = v100;
            v103 = *(v256_u *)&local_4be0[104];
            *(v256_u *)&local_4be0[68] = v101;
            v104 = *(uint64_u *)&local_4be0[24];
            v105 = *(uint32_u *)&local_4be0[32];
            *(v256_u *)local_41d8 = v103;
            v106 = *(uint128_u *)&local_4a20[1104];
            *(uint32_u *)&local_41d8[128] = v96;
            *(uint64_u *)&local_41d8[132] = v104;
            *(uint32_u *)&local_41d8[140] = v105;
            *(uint64_u *)&local_41d8[144] = v102;
            *(uint8_t *)&local_41d8[168] = 14;
            *(uint32_u *)&local_41d8[172] = 0;
            *(uint16_u *)&local_41d8[176] = 1;
            *(uint32_u *)&local_41d8[196] = 0;
            *(ptr_u *)&local_41d8[200] = local_4108;
            *(uint32_u *)&local_41d8[192] = 1024;
            *(uint128_u *)&local_41d8[152] = v_shuffle32x4(v106, v106, 2, 3, 0, 1);
            ((void (*)(FD_ANYARGS))sub_144f997f0)(local_4a48, (uint8_t)v96, (uint8_t)v105);
            sub_1453b1680(((struct s_1453b1680_0 *)(local_4be0)), ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348)), ((uint64_t)(local_41d8)));
            v107 = ((struct s_140740520_0 *)(*(ptr_u *)&local_4be0[8]));
            v108 = (struct s_1437bb1b0_45 *)sub_1453b1570(((struct s_1400ce820_33 *)(*(uint64_u *)(*(uint64_u *)local_4be0 + 0x141a8))), v107);
        continue_b38:
            while (v108 != NULL) {
                v109 = v108->f0x10_32;
                v110 = *(uint32_u *)&local_4a48[36];
                if (v110 != 0) {
                    v111 = (uint64_t)v110 << 2;
                    v112 = 0;
                    do {
                        if (*(uint32_u *)(local_4c88 + v112 + 616) == v109) {
                            v108 = (struct s_1437bb1b0_45 *)sub_140740520(v107);
                            goto continue_b38;
                        }
                        v112 = v112 + 4;
                    } while (v111 != v112);
                }
                v113 = *(uint32_u *)&local_43e8[4];
                if (v113 == *(uint32_u *)local_43e8) break;
                *(uint32_u *)&local_43e8[4] = v113 + 1;
                *(uint32_u *)(local_4c88 + ((uint64_t)v113 << 2) + 2216) = v109;
                v108 = (struct s_1437bb1b0_45 *)sub_140740520(v107);
            }
            sub_140740bc0(((struct s_140740bc0_0 *)(local_4be0)));
            *(uint32_u *)&local_41d8[196] = 0;
            v114 = *(uint64_u *)&local_41d8[200];
            if ((uint64_t)local_4108 != v114 && v114 != 0) {
                sub_144d9c130(v114);
            }
            v84 = ((struct s_1437bb1b0_38 *)(*(ptr_u *)&local_4c88[80]));
        } else {
            sub_140ea24e0(((struct s_140005030_32 *)(local_43e8)), v66, v87);
        }
        v115 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v116 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v115), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v115, v115);
        v117 = 1;
        do {
            v118 = v117 & 1;
            if (v118 == 0) {
                *(uint32_u *)&local_43e8[520] = 256;
                *(uint32_u *)local_2100 = 1;
                v119 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_4a48));
                v119->f0x1f_8 = (v119->f0x1f_8 & 0xfc) | 2;
                v120 = sub_1452b3730(256);
                v121 = (struct s_1437bb1b0_38 *)a5;
                v119->f0x8_64 = v120;
                *(uint64_u *)&local_4a20[1096] = 0x4012000;
                *(ptr_u *)&local_44f8[200] = v121;
                if (v121->f0x20_32 == 3) {
                    sub_144e71130(v121->f0x18_32);
                    v121->f0x1e_16 = 0;
                    v121->f0x20_32 = 0;
                    v122 = (struct s_1437bb1b0_52 *)v121->f0x0_64;
                    if (v122 == NULL) goto L_b92;
                    memset(v122, 0, (uint32_t)v121->f0x1c_16 << 6);
                    if (v121->f0x1c_16 != 0) {
                        v123 = 0;
                        v124 = 42;
                        do {
                            v123 = v123 + 1;
                            v125 = v121->f0x0_64 + v124;
                            *(uint64_u *)(v125 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v125 = 0;
                            *(uint16_u *)(v125 - 2) = 0xffff;
                            v124 = v124 + 64;
                        } while (v123 < v121->f0x1c_16);
                    }
                }
                v126 = v121->f0x0_64;
                if (v126 == 0) {
                L_b92:
                    sub_144ec6720();
                    v127 = v121->f0x1c_16;
                    v128 = (uint32_t)v127 << 6;
                    v129 = (struct s_1437bb1b0_52 *)sub_144f97130(v128);
                    if (v127 != 0 && v129 != NULL) {
                        v130 = ((char *)((void *)v129)) + v128;
                        v131 = v129;
                        do {
                            *(v256_u *)(((char *)((void *)v131)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v131 = v256(0, 0, 0, 0);
                            v131->f0x20_64 = 0xffffffff00000000;
                            v131->f0x28_16 = 0xffff;
                            v131 = ((struct s_1400dd220_37 *)(((char *)((void *)v131)) + 64));
                        } while (v131 != v130);
                    }
                    v121->f0x0_64 = (uint64_t)v129;
                    sub_144ec6670();
                    v121->f0x24_8 = 1;
                    v126 = v121->f0x0_64;
                }
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_4a48)), ((void *)(v126)), v121->f0x1c_16, 0);
                v84 = v121;
            } else {
                *(uint32_u *)&local_43e8[520] = 544;
                *(uint32_u *)local_2100 = 0;
                v132 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_4a48));
                v132->f0x1f_8 = (v132->f0x1f_8 & 0xfc) + 1;
                v132->f0x8_64 = sub_1452b3730(544);
                v121 = ((struct s_1437bb1b0_38 *)(*(ptr_u *)&local_4c88[80]));
                *(uint64_u *)&local_4a20[1096] = *(uint64_u *)&local_4c88[88];
                *(ptr_u *)&local_44f8[200] = v121;
                if (v121->f0x20_32 == 3) {
                    sub_144e71130(v121->f0x18_32);
                    v121->f0x1e_16 = 0;
                    v121->f0x20_32 = 0;
                    v133 = (struct s_1437bb1b0_52 *)v121->f0x0_64;
                    if (v133 == NULL) goto L_b82;
                    memset(v133, 0, (uint32_t)v121->f0x1c_16 << 6);
                    if (v121->f0x1c_16 != 0) {
                        v134 = 0;
                        v135 = 42;
                        do {
                            v134 = v134 + 1;
                            v136 = v121->f0x0_64 + v135;
                            *(uint64_u *)(v136 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v136 = 0;
                            *(uint16_u *)(v136 - 2) = 0xffff;
                            v135 = v135 + 64;
                        } while (v134 < v121->f0x1c_16);
                    }
                }
                v137 = v121->f0x0_64;
                if (v137 == 0) {
                L_b82:
                    sub_144ec6720();
                    v138 = v121->f0x1c_16;
                    v139 = (uint32_t)v138 << 6;
                    v140 = (struct s_1437bb1b0_52 *)sub_144f97130(v139);
                    if (v138 != 0 && v140 != NULL) {
                        v141 = ((char *)((void *)v140)) + v139;
                        v142 = v140;
                        do {
                            *(v256_u *)(((char *)((void *)v142)) + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v142 = v256(0, 0, 0, 0);
                            v142->f0x20_64 = 0xffffffff00000000;
                            v142->f0x28_16 = 0xffff;
                            v142 = ((struct s_1400dd220_37 *)(((char *)((void *)v142)) + 64));
                        } while (v142 != v141);
                    }
                    v121 = ((struct s_1437bb1b0_38 *)(*(ptr_u *)&local_4c88[80]));
                    v121->f0x0_64 = (uint64_t)v140;
                    sub_144ec6670();
                    v121->f0x24_8 = 1;
                    v137 = v121->f0x0_64;
                }
                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_4a48)), ((void *)(v137)), v121->f0x1c_16, 0);
            }
            *(ptr_u *)(*(uint64_u *)local_4a48 + 16) = v121;
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_4a48)), 0) == 0) goto continue_b75;
            v143 = v84->f0x1e_16;
            if (v143 == 0) goto continue_b75;
            v144 = *(ptr_u *)&local_4abc[76];
            v145 = *(ptr_u *)&local_4abc[68];
            v146 = ((struct s_1437bb1b0_50 *)(*(ptr_u *)&g_14a9b33c0));
            v147 = *(uint32_u *)(*(uint64_u *)&local_4c88[72] + 6144);
            v148 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v149 = (uint32_t)*(uint64_u *)&local_4a20[1096] & 0x4000000;
            *(uint64_u *)&local_4c88[136] = *(uint64_u *)&local_4abc[60];
            v150 = 0;
            v151 = 0;
            v152 = v143;
            do {
                v153 = v84->f0x0_64 + v150;
                v154 = *(uint32_u *)(v153 + 32);
                v155 = v148->f0x28_64 + ((uint32_t)(uint16_t)v154 << 4);
                if (*(uint16_u *)(v155 + 8) != (uint16_t)(v154 >> 16)) goto continue_b74;
                v156 = ((struct s_140003340_34 *)(*(ptr_u *)v155));
                if (v156 == NULL || v156->f0x10_32 == 0) goto continue_b74;
                v157 = *(uint16_u *)(v153 + 28);
                if (v146->f0x328_64 == v157) goto continue_b74;
                v158 = *(uint16_u *)(v153 + 40);
                if ((*(uint32_u *)(((char *)(v144)) + (v158 << 4) + 8) & v149) == 0) {
                    if (ne1_256(and256(v_eq64x4(concat256_128(*(uint128_u *)(((char *)((void *)v146)) + 296), *(uint128_u *)(((char *)((void *)v146)) + 328)), v_zext32to64x4(v_shuffle32x4((uint128_t)v157, (uint128_t)v157, 0, 0, 0, 0))), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0)) || v146->f0x158_64 == v157 || v146->f0x160_64 == v157 || v146->f0x168_64 == v157 || v146->f0x170_64 == v157 || v146->f0x138_64 == v157 || v146->f0x140_64 == v157 || v146->f0x118_64 == v157 || v146->f0x120_64 == v157) goto continue_b74;
                }
                v159 = v158 << 6;
                v160 = v147 + 1;
                v161 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v80, v_shuffle32x4(v81, v80, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)(*(uint64_u *)&local_4c88[136] + v159 + 48));
                v162 = (uint32_t)v161;
                v163 = v_fmuladd32x4(v_shuffle32x4(v161, v161, 2, 2, 6, 6), *(uint128_u *)&local_4c88[96], v_fmuladd32x4(v_shuffle32x4(v161, v161, 1, 1, 5, 5), *(uint128_u *)&local_4c88[112], v_fmuladd32x4(v79, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v5)));
                v164 = v_shuffle32x4(v163, v5, 0, 1, 2, 7);
                v165 = v_fround_rtz32x4(v_fmul32x4(v116, v164));
                v166 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v165));
                v167 = v_shuffle32x4(v_shuffle32x4(v163, v_fmuladd32x4(v_fneg32x4(v165), u128(0x4200000042000000, 0x4200000042000000), v164), 4, 5, 2, 3), v_add16x8(v5, v_shuffle32x4(v166, v166, 0, 0, 0, 0)), 0, 1, 2, 7);
                v168 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v167, v167, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v169 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v7, v_shuffle32x4(v2, v7, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)(((char *)(v145)) + v159 + 48));
                v170 = (uint32_t)v169;
                v171 = v_fmuladd32x4(v2, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v170, v170, 0, 0, 0, 0), v8)));
                v172 = v_shuffle32x4(v171, v8, 0, 1, 2, 7);
                v173 = v_fround_rtz32x4(v_fmul32x4(v116, v172));
                v174 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v173));
                v175 = v_shuffle32x4(v_shuffle32x4(v171, v_fmuladd32x4(v_fneg32x4(v173), u128(0x4200000042000000, 0x4200000042000000), v172), 4, 5, 2, 3), v_add16x8(v8, v_shuffle32x4(v174, v174, 0, 0, 0, 0)), 0, 1, 2, 7);
                v176 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v175, v175, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v177 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v168, v168, 1, 3), v167), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v176, v176, 1, 3), v_fneg32x4(v175)));
                v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                v179 = ((struct s_140a296e0_33 *)(*(ptr_u *)&local_4c88[72]));
                v179->f0x1800_32 = v160;
                v180 = ((char *)((void *)v179)) + ((int64_t)(int32_t)v147 << 5);
                *(uint64_u *)v180 = v153;
                v181 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                v183 = rsqrtps(v182);
                *(uint128_t *)(((char *)(v180)) + 16) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v182), v_fmul32x4(v177, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v183, v183), v182), u128(0x3f0000003f000000, 0x3f0000003f000000)), v183, v183)), 0x3f800000);
                v152 = v84->f0x1e_16;
                v147 = v160;
            continue_b74:
                v151 = v151 + 1;
                v150 = v150 + 64;
            } while (v151 < v152);
        continue_b75:
            v117 = 0;
        } while (v118 != 0);
        *(uint64_u *)local_43e8 = 128;
        *(uint32_u *)&local_44f8[212] = 0;
        v184 = *(uint64_u *)&local_44f8[216];
        if ((uint64_t)local_4418 != v184 && v184 != 0) {
            sub_144d9c130(v184);
        }
        *(uint32_u *)&local_44f8[208] = 6;
        *(uint64_u *)&local_44f8[216] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_4a48)));
        a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_4c88[128]));
        v1 = (struct s_1437bb1b0_32 *)a8;
    }
    sub_14017dc60(((struct s_14002eb40_35 *)(local_4af8)), 0);
    v185 = (struct s_1437bb1b0_55 *)sub_1450f21c0(a1->f0x9c_32);
    if (v185 == NULL) {
        ((struct class_14667b360 *)((struct class_14667b360 *)local_4af8))->dtor();
        return;
    }
    v186 = (struct s_1437bb1b0_56 *)v185->f0x28_64;
    if (v186->f0x10_32 == 0 || v186->f0x156_8 != 1) {
        ((struct class_14667b360 *)((struct class_14667b360 *)local_4af8))->dtor();
        return;
    }
    v187 = (struct s_1437bacc0_2 *)a6;
    *(uint64_u *)local_41d8 = 256;
    sub_144f998c0(((struct s_14153c040_0 *)(local_41d8)), a1, 224);
    sub_1437bacc0(a1, a1, v187, ((struct s_140a296e0_33 *)(*(uint64_u *)&local_4c88[72])), ((uint64_t)(local_41d8)), *(uint64_u *)&local_4c88[64], ((uint64_t)(v1)));
    v188 = (struct s_1437bb1b0_57 *)sub_1450e1520(a1->f0x9c_32);
    if (v188 == NULL) {
        ((struct class_14667b360 *)((struct class_14667b360 *)local_4af8))->dtor();
        return;
    }
    v189 = (struct s_1437bb1b0_58 *)v188->f0x88_64;
    if (v189 != NULL) {
        v190 = v189->f0x18_32;
        if (v190 != 0x1ffff) {
            v191 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v192 = v190 & 0x1ffff;
            v193 = *(uint32_u *)(v191->f0x28_64 + ((uint64_t)v192 << 2));
            if ((~v193 & v191->f0x30_32) == 0) {
                if ((v193 & 0x7fe0000) == (v190 & 0xfffe0000)) {
                    v194 = (void *)v191->f0x0_64;
                    if (v194 != NULL) {
                        sub_1437bacc0(a1, ((struct s_1400016d0_33 *)(((char *)(v194)) + v192 * v191->f0x8_32)), v187, ((struct s_140a296e0_33 *)(*(uint64_u *)&local_4c88[72])), ((uint64_t)(local_41d8)), *(uint64_u *)&local_4c88[64], ((uint64_t)(v1)));
                    }
                }
            }
        }
    }
    v195 = (struct s_1437bb1b0_60 *)v188->f0xb0_64;
    if (v195 == NULL) {
        ((struct class_14667b360 *)((struct class_14667b360 *)local_4af8))->dtor();
        return;
    }
    v196 = v195->f0x18_32;
    if (v196 == 0x1ffff) {
        ((struct class_14667b360 *)((struct class_14667b360 *)local_4af8))->dtor();
        return;
    }
    v197 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v198 = v196 & 0x1ffff;
    v199 = *(uint32_u *)(v197->f0x28_64 + ((uint64_t)v198 << 2));
    if ((~v199 & v197->f0x30_32) == 0) {
        if ((v199 & 0x7fe0000) == (v196 & 0xfffe0000)) {
            v200 = (void *)v197->f0x0_64;
            if (v200 != NULL) {
                sub_1437bacc0(a1, ((struct s_1400016d0_33 *)(((char *)(v200)) + v198 * v197->f0x8_32)), v187, ((struct s_140a296e0_33 *)(*(uint64_u *)&local_4c88[72])), ((uint64_t)(local_41d8)), *(uint64_u *)&local_4c88[64], ((uint64_t)(v1)));
            }
        }
    }
    ((struct class_14667b360 *)((struct class_14667b360 *)local_4af8))->dtor();
    return;
}

void sub_1437bc5b0(void *a1, struct class_14667b360 *a2, struct s_1437bc5b0_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v3, v6, v7, v19, v23, v30, v41, v53, v61, v141, v186;
    uint64_t v2, v11, v12, v13, v14, v24, v27, v31, v35, v36, v45, v46, v49, v50, v57, v58, v65, v98,
        v100, v101, v102, v112, v116, v140, v143, v144, v156, v173, v185, v188, v189, v201, v218, v225,
        v228;
    uint32_t v4, v10, v39, v40, v43, v48, v56, v180, v229;
    struct class_14667b360 *v5;
    struct s_1437bc5b0_32 *v8;
    struct s_1437bc5b0_33 *v9;
    void *v15, *v16, *v67, *v68, *v78, *v126, *v142, *v181, *v182, *v187, *v226;
    struct s_1437bc5b0_34 *v17;
    struct s_1437bc5b0_36 *v18, *v26;
    struct s_1437bc5b0_52 *v20;
    struct s_1437bc5b0_53 *v21;
    struct s_1437bc5b0_54 *v22;
    v256_t v25, v32, v99, v227;
    struct s_1437bc5b0_55 *v28;
    struct s_1437bc5b0_57 *v29;
    uint128_t v33, v34, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v104, v105, v106, v107, v108, v109,
        v110, v111, v113, v114, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v174, v175, v176, v177, v178, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v219, v220, v221, v222, v223, v224;
    struct s_1437bc5b0_58 *v37;
    struct s_1437bc5b0_60 *v38, *v42;
    struct class_14651c7e0 *v44;
    struct s_145aa0330_3 *v47;
    struct s_1437bc5b0_37 *v51;
    struct s_1437bc5b0_39 *v52, *v54;
    struct class_14651c7e0 *v55;
    struct s_1437bc5b0_40 *v59;
    struct s_1437bc5b0_42 *v60, *v62;
    struct class_14651c7e0 *v63;
    struct class_14667b360 *v64;
    struct s_1437bc5b0_43 *v66;
    struct s_1437bc5b0_44 *v103;
    struct s_1437bc5b0_46 *v139;
    struct s_1437bc5b0_48 *v179;
    struct s_1437bc5b0_49 *v183;
    struct s_1437bc5b0_50 *v184;
    struct class_14667b360 *v230;
    uint8_t local_2d8[144];
    uint128_t local_248;
    uint8_t local_238[157];
    uint8_t local_188[16];
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    a2->f0x9a_16 = 0;
    *(ptr_u *)&local_178[104] = a1;
    *(ptr_u *)&local_178[136] = a2;
    v1 = a3->f0x20_16;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_178[64] = a4;
    *(ptr_u *)&local_188[8] = a3;
    *(ptr_u *)&local_178[72] = ((char *)(a4)) + 2384;
    v2 = (uint64_t)local_2d8;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = ((struct class_14667b360 *)(*(ptr_u *)&local_178[136]));
        v6 = v5->f0x9a_16;
        if (v6 >= v5->f0x98_16) {
            v7 = v6;
            break;
        }
        v8 = (struct s_1437bc5b0_32 *)sub_140300cf0(((void *)(a3->f0x18_64)), v3, v4);
        if (v8 == NULL) goto continue_b66;
        v9 = ((struct s_1437bc5b0_32 *)(*(ptr_u *)&local_178[104]));
        v10 = v8->f0x30_32;
        v11 = ((uint64_t)(sub_144fab120(v9->f0x9c_32)));
        v12 = v2 - 16;
        *(uint8_t *)v12 = v11 != 0;
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v9))->vf35(((struct s_1402c5990_0 *)(local_188)), v10, 0, __unset(stack_28));
        v13 = *(uint64_u *)local_188;
        sub_1437bd610(((struct s_1437bd610_0 *)(v8)), &local_248, v13);
        v14 = (uint32_t)(uint16_t)v13 << 4;
        v15 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v16 = ((char *)(v15)) + v14;
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v16)) + 8) == (uint16_t)(v13 >> 16)), 0)) {
            v17 = ((struct s_1437bc5b0_34 *)(*(ptr_u *)v16));
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v18 = ((struct s_1437bc5b0_36 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
                if (v18 != NULL) {
                    if (v18->f0x10_8 == 6 && (uint16_t)(v13 >> 32) != 0xfffe) {
                        v19 = (uint16_t)sub_1403dc2f0(v17, (uint16_t)(uint32_t)(v13 >> 32));
                        if (v19 == 0xffff || v19 >= v18->f0x9a_16) goto L_b12;
                        v18 = ((struct s_1437bc5b0_36 *)(*(ptr_u *)(v18->f0x70_64 + ((uint64_t)v19 << 3))));
                        if (v18 == NULL) goto L_b12;
                        v15 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v15)) + v14 + 8) != (uint16_t)(v13 >> 16)), 1)) {
                            *(ptr_u *)&local_178[112] = v18;
                            goto L_1437bd290;
                        }
                    }
                    v20 = ((struct s_1437bc5b0_52 *)(*(ptr_u *)(((char *)(v15)) + v14)));
                    if (v20 == NULL) {
                        *(ptr_u *)&local_178[112] = v18;
                    } else {
                        v21 = (struct s_1437bc5b0_53 *)v20->f0x8_64;
                        *(ptr_u *)&local_178[112] = v18;
                        v22 = (struct s_1437bc5b0_54 *)v21->f0x20_64;
                        if (v22 != NULL) {
                            if ((((uint16_t)(v13 >> 32) == 0xfffe) | (v22->f0x10_8 != 6)) == 0) {
                                v23 = (uint16_t)sub_1403dc2f0(v20, (uint16_t)(uint32_t)(v13 >> 32));
                                if (v23 != 0xffff) {
                                    v24 = v22->f0x80_64 + ((uint32_t)v23 << 6);
                                    v25 = *(v256_u *)v24;
                                    *(v256_u *)&local_238[32] = *(v256_u *)(v24 + 32);
                                    *(v256_u *)local_238 = v25;
                                    goto L_b77;
                                }
                            }
                        } else {
                            v26 = ((struct s_1437bc5b0_36 *)(*(ptr_u *)&local_178[112]));
                            *(ptr_u *)&local_178[112] = v26;
                        }
                    }
                L_1437bd290:
                    *(uint64_u *)local_238 = 0x3f800000;
                    *(uint64_u *)&local_238[8] = 0;
                    *(uint64_u *)&local_238[24] = 0;
                    *(uint64_u *)&local_238[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_238[32] = 0;
                    *(uint64_u *)&local_238[40] = 0x3f800000;
                    *(uint128_t *)&local_238[48] = 0;
                L_b77:
                    v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v14;
                    if (*(uint16_u *)(v27 + 8) == (uint16_t)(v13 >> 16)) {
                        v28 = ((struct s_1437bc5b0_55 *)(*(ptr_u *)v27));
                        if (v28 != NULL) {
                            v29 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
                            if (v29 != NULL) {
                                if ((((uint16_t)(v13 >> 32) == 0xfffe) | (v29->f0x10_8 != 6)) == 0) {
                                    v30 = (uint16_t)sub_1403dc2f0(v28, (uint16_t)(uint32_t)(v13 >> 32));
                                    if (v30 != 0xffff && v30 < v29->f0x9a_16) {
                                        v31 = v29->f0x78_64 + ((uint32_t)v30 << 6);
                                        v32 = *(v256_u *)v31;
                                        *(v256_u *)&local_178[32] = *(v256_u *)(v31 + 32);
                                        *(v256_u *)local_178 = v32;
                                        v33 = *(uint128_t *)&local_178[48];
                                        goto L_b85;
                                    }
                                }
                            }
                        }
                    }
                    *(uint64_u *)local_178 = 0x3f800000;
                    *(uint64_u *)&local_178[8] = 0;
                    *(uint64_u *)&local_178[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_178[24] = 0;
                    *(uint64_u *)&local_178[32] = 0;
                    *(uint64_u *)&local_178[40] = 0x3f800000;
                    v33 = 0;
                L_b85:
                    v34 = local_248;
                    *(uint128_t *)&local_178[48] = v_fadd32x4(v33, v34);
                    if ((v8->f0x3c_8 & 1) != 0) {
                        *(uint128_t *)&local_238[48] = v_fadd32x4(v34, *(uint128_u *)&local_238[48]);
                    }
                    v35 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v14;
                    if (__builtin_expect(!!(*(uint16_u *)(v35 + 8) != (uint16_t)(v13 >> 16)), 1)) {
                        v36 = 0;
                    } else {
                        v37 = ((struct s_1437bc5b0_58 *)(*(ptr_u *)v35));
                        if (v37 == NULL) {
                            v36 = 0;
                        } else {
                            v38 = ((struct s_1437bc5b0_60 *)(*(ptr_u *)(v37->f0x8_64 + 32)));
                            if (v38 != NULL) {
                                if ((uint16_t)(v13 >> 32) == 0xfffe) {
                                    v39 = v13 >> 48;
                                    VCALL(v38, 9)(v38, v39 == 0xffff ? 0 : v39,   &v36);
                                } else if (v38->f0x10_8 != 6) {
                                    v40 = v13 >> 48;
                                    VCALL(v38, 9)(v38, v40 == 0xffff ? 0 : v40,   &v36);
                                } else {
                                    v41 = (uint16_t)sub_1403dc2f0(v37, (uint16_t)(uint32_t)(v13 >> 32));
                                    if (v41 == 0xffff) {
                                        v36 = 0;
                                    } else if (v41 >= v38->f0x9a_16) {
                                        v36 = 0;
                                    } else {
                                        v42 = ((struct s_1437bc5b0_60 *)(*(ptr_u *)(v38->f0x70_64 + ((uint64_t)v41 << 3))));
                                        if (v42 == NULL) {
                                            v36 = 0;
                                        } else {
                                            v43 = v13 >> 48;
                                            VCALL(v42, 9)(v42, v43 == 0xffff ? 0 : v43,   &v36);
                                        }
                                    }
                                }
                            } else {
                                v36 = 0;
                            }
                        }
                    }
                    v44 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v45 = v44->vt->vf13(v44, v36, 0x20835954);
                    v46 = *(uint64_u *)&local_178[136];
                    v47 = ((struct s_145aa0330_3 *)(*(ptr_u *)&local_178[112]));
                    *(uint8_t *)(v2 - 8) = v45;
                    *(uint64_u *)v12 = v46;
                    sub_145aa0330(v8, ((uint64_t)(local_238)), ((uint64_t)(local_178)), v47, __unset(stack_28), __unset(stack_30));
                }
            }
        }
    L_b12:
        v48 = v13 >> 48;
        v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v14;
        if (*(uint16_u *)(v49 + 8) != (uint16_t)(v13 >> 16)) {
            v50 = 0;
        } else {
            v51 = ((struct s_1437bc5b0_37 *)(*(ptr_u *)v49));
            if (v51 == NULL) {
                v50 = 0;
            } else {
                v52 = ((struct s_140443a80_39 *)(*(ptr_u *)(v51->f0x8_64 + 32)));
                if (v52 == NULL) {
                    v50 = 0;
                } else if ((uint16_t)(v13 >> 32) == 0xfffe) {
                    VCALL(v52, 9)(v52, v48 == 0xffff ? 0 : v48,   &v50);
                } else if (v52->f0x10_8 != 6) {
                    VCALL(v52, 9)(v52, v48 == 0xffff ? 0 : v48,   &v50);
                } else {
                    v53 = (uint16_t)sub_1403dc2f0(v51, (uint16_t)(uint32_t)(v13 >> 32));
                    if (v53 == 0xffff) {
                        v50 = 0;
                    } else if (v53 >= v52->f0x9a_16) {
                        v50 = 0;
                    } else {
                        v54 = ((struct s_140443a80_39 *)(*(ptr_u *)(v52->f0x70_64 + ((uint64_t)v53 << 3))));
                        if (v54 == NULL) {
                            v50 = 0;
                        } else {
                            VCALL(v54, 9)(v54, v48 == 0xffff ? 0 : v48,   &v50);
                        }
                    }
                }
            }
        }
        v55 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v55->vt->vf13)(v55, v50, 0x4d03e6f8)   != 0), 0)) {
            v56 = 0;
        } else {
            v57 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v14;
            if (*(uint16_u *)(v57 + 8) != (uint16_t)(v13 >> 16)) {
                v58 = 0;
            } else {
                v59 = ((struct s_1437bc5b0_40 *)(*(ptr_u *)v57));
                if (v59 == NULL) {
                    v58 = 0;
                } else {
                    v60 = ((struct s_14010e990_37 *)(*(ptr_u *)(v59->f0x8_64 + 32)));
                    if (v60 == NULL) {
                        v58 = 0;
                    } else if ((uint16_t)(v13 >> 32) == 0xfffe) {
                        VCALL(v60, 9)(v60, v48 == 0xffff ? 0 : v48,   &v58);
                    } else if (v60->f0x10_8 != 6) {
                        VCALL(v60, 9)(v60, v48 == 0xffff ? 0 : v48,   &v58);
                    } else {
                        v61 = (uint16_t)sub_1403dc2f0(v59, (uint16_t)(uint32_t)(v13 >> 32));
                        if (v61 == 0xffff) {
                            v58 = 0;
                        } else if (v61 >= v60->f0x9a_16) {
                            v58 = 0;
                        } else {
                            v62 = ((struct s_14010e990_37 *)(*(ptr_u *)(v60->f0x70_64 + ((uint64_t)v61 << 3))));
                            if (v62 == NULL) {
                                v58 = 0;
                            } else {
                                VCALL(v62, 9)(v62, v48 == 0xffff ? 0 : v48,   &v58);
                            }
                        }
                    }
                }
            }
            v63 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v63->vt->vf13)(v63, v58, 0x4cfccf7c)   == 0) {
                a3 = ((struct s_140067900_33 *)(*(ptr_u *)&local_188[8]));
                v3 = a3->f0x20_16;
                goto continue_b66;
            }
            v56 = 1;
        }
        v64 = ((struct class_14667b360 *)(*(ptr_u *)&local_178[136]));
        if (v64->f0x9a_16 >= v64->f0x98_16) {
            a3 = ((struct s_140067900_33 *)(*(ptr_u *)&local_188[8]));
            v3 = a3->f0x20_16;
        } else {
            v65 = v56;
            v66 = (struct s_1437bc5b0_43 *)sub_144f3ec20(((struct s_1400016d0_33 *)(*(uint64_u *)&local_178[104])), v56);
            if (v66 == NULL) {
                a3 = ((struct s_140067900_33 *)(*(ptr_u *)&local_188[8]));
                v3 = a3->f0x20_16;
            } else if (v66->f0x30_8 != 4) {
                a3 = ((struct s_140067900_33 *)(*(ptr_u *)&local_188[8]));
                v3 = a3->f0x20_16;
            } else {
                v67 = *(ptr_u *)&local_178[104];
                v68 = ((char *)((void *)v66)) + 112;
                v69 = *(uint128_t *)v68;
                v70 = *(uint128_t *)(((char *)(v67)) + 112);
                *(uint128_t *)&local_2d8[64] = v_sub16x8(v69, v70);
                v71 = v_shuffle32x4(v_fsub32x4(v69, v70), *(uint128_u *)&local_2d8[64], 0, 1, 2, 7);
                v72 = *(uint128_t *)(((char *)(v67)) + 80);
                v73 = *(uint128_t *)(((char *)(v67)) + 64);
                v74 = *(uint128_t *)(((char *)(v67)) + 96);
                v75 = v66->f0x64_32;
                v76 = v66->f0x58_32;
                v77 = v66->f0x68_32;
                v78 = *(ptr_u *)&local_178[64];
                v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v80 = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v71);
                v81 = v_shuffle32x4(v73, v74, 0, 4, 1, 5);
                v82 = v_shuffle32x4(v72, 0, 0, 4, 1, 5);
                v83 = v_shuffle32x4(v81, v82, 2, 6, 3, 7);
                v84 = v_shuffle32x4(v_shuffle32x4(v73, v74, 2, 6, 3, 7), v_shuffle32x4(v72, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v85 = v_shuffle32x4(v81, v82, 0, 4, 1, 5);
                v86 = v66->f0x40_32;
                v87 = v66->f0x44_32;
                v88 = v_shuffle32x4(v_fmul32x4(v80, v73), 0, 0, 1, 2, 7);
                v89 = v_shuffle32x4(v_fmul32x4(v80, v72), 0, 0, 1, 2, 7);
                v90 = v_shuffle32x4(v_fmul32x4(v74, v80), 0, 0, 1, 2, 7);
                v91 = v66->f0x48_32;
                v92 = v_fadd32x4(v_shuffle32x4(v90, v89, 0, 2, 4, 6), v_shuffle32x4(v90, v89, 1, 3, 5, 7));
                v93 = v_fadd32x4(v_shuffle32x4(v88, v89, 0, 2, 4, 6), v_shuffle32x4(v88, v89, 1, 3, 5, 7));
                v94 = v_fadd32x4(v_shuffle32x4(v93, v92, 0, 2, 4, 6), v_shuffle32x4(v93, v92, 1, 3, 5, 7));
                v95 = v66->f0x50_32;
                *(uint128_t *)&local_2d8[128] = v94;
                v96 = v66->f0x54_32;
                v97 = v66->f0x60_32;
                *(uint128_t *)local_178 = v_fmuladd32x4(v84, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v85)));
                *(uint128_t *)&local_178[16] = v_fmuladd32x4(v84, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v85)));
                *(uint128_t *)&local_178[32] = v_fmuladd32x4(v84, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v85)));
                *(uint128_t *)&local_178[48] = v94;
                if (v78 == NULL) {
                    v98 = (uint64_t)local_178;
                } else {
                    v98 = *(uint8_t *)(((char *)(v78)) + v65 + 2710) == 0 ? (uint64_t)local_178 : (v56 << 6) + *(uint64_u *)&local_178[72];
                }
                v99 = *(v256_u *)v98;
                *(v256_u *)&local_2d8[32] = *(v256_u *)(v98 + 32);
                *(v256_u *)local_2d8 = v99;
                ((struct class_14667b360 *)((struct class_14667b360 *)local_238))->ctor();
                __chkstk();
                v100 = v2 - 512;
                __chkstk();
                v101 = v2 - 4608;
                v102 = v2 - 4624;
                *(uint64_u *)v102 = v101;
                sub_145034ca0(((struct s_14002eb40_35 *)(local_238)), 64, ((void *)(v100)), v101, __unset(stack_28));
                *(uint16_u *)&local_238[154] = 0;
                v103 = (struct s_1437bc5b0_44 *)sub_144e258f0(v66);
                *(uint128_t *)&local_178[112] = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                if (v103 != NULL && *(uint16_u *)&local_238[152] != 0) {
                    v104 = *(uint128_t *)(((char *)((void *)v103)) + 128);
                    v105 = *(uint128_t *)&local_178[112];
                    v106 = v103->f0x50_32;
                    v107 = v103->f0x54_32;
                    v108 = v103->f0x60_32;
                    v109 = v103->f0x64_32;
                    v110 = v103->f0x70_32;
                    v111 = v103->f0x74_32;
                    v112 = *(uint64_u *)(v103->f0x8_64 + 32);
                    v113 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v114 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v113, v113, 1, 3), v104);
                    v115 = v_fround_rtz32x4(v_fmul32x4(v114, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v105, v105)));
                    v116 = v_truncsats32to16x4(v_ftosi_rtz32x4(v115));
                    v117 = v103->f0x68_32;
                    v118 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v_fneg32x4(v115), u128(0x4200000042000000, 0x4200000042000000), v114), 4, 5, 2, 3), ((uint128_t)v116 << 64) | v116, 0, 1, 2, 4);
                    v119 = *(uint128_t *)v68;
                    v120 = v103->f0x58_32;
                    *(uint128_t *)&local_178[80] = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
                    v121 = v103->f0x78_32;
                    *(uint128_t *)&local_2d8[80] = v_sub16x8(v118, v119);
                    v122 = v_shuffle32x4(v_fsub32x4(v118, v119), *(uint128_u *)&local_2d8[80], 0, 1, 2, 7);
                    v123 = *(uint128_t *)&v66->f0x50_32;
                    v124 = *(uint128_t *)&v66->f0x40_32;
                    *(uint16_u *)&local_238[154] = 1;
                    v125 = *(uint128_t *)&v66->f0x60_32;
                    *(uint64_u *)v100 = v112;
                    v126 = *(ptr_u *)&local_238[120];
                    v127 = v_shuffle32x4(v124, v125, 0, 4, 1, 5);
                    v128 = v_shuffle32x4(v123, 0, 0, 4, 1, 5);
                    v129 = v_shuffle32x4(v127, v128, 0, 4, 1, 5);
                    v130 = v_shuffle32x4(v127, v128, 2, 6, 3, 7);
                    v131 = v_shuffle32x4(v_shuffle32x4(v124, v125, 2, 6, 3, 7), v_shuffle32x4(v123, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v132 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v133 = v_fmuladd32x4(v_shuffle64x2(v132, v132, 1, 3), 0x4200000042000000, v122);
                    *(uint128_t *)v126 = v_fmuladd32x4(v131, *(uint128_u *)&local_178[80], v_fmuladd32x4(v130, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v129, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(v126)) + 16) = v_fmuladd32x4(v131, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v130, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmul32x4(v129, v_shuffle32x4(v108, v108, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(v126)) + 32) = v_fmuladd32x4(v131, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v130, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v129, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
                    v134 = v_shuffle32x4(v_fmul32x4(v133, v124), 0, 0, 1, 2, 7);
                    v135 = v_shuffle32x4(v_fmul32x4(v133, v123), 0, 0, 1, 2, 7);
                    v136 = v_shuffle32x4(v_fmul32x4(v125, v133), 0, 0, 1, 2, 7);
                    v137 = v_fadd32x4(v_shuffle32x4(v136, v135, 0, 2, 4, 6), v_shuffle32x4(v136, v135, 1, 3, 5, 7));
                    v138 = v_fadd32x4(v_shuffle32x4(v134, v135, 0, 2, 4, 6), v_shuffle32x4(v134, v135, 1, 3, 5, 7));
                    *(uint128_t *)(((char *)(v126)) + 48) = v_fadd32x4(v_shuffle32x4(v138, v137, 0, 2, 4, 6), v_shuffle32x4(v138, v137, 1, 3, 5, 7));
                    *(uint8_t *)&local_238[156] = *(uint8_t *)&local_238[156] | 4;
                }
                v139 = (struct s_1437bc5b0_46 *)v66->f0x38_64;
                if (v139 != NULL) {
                    v140 = *(uint64_u *)(v139->f0x8_64 + 32);
                    v141 = *(uint16_u *)&local_238[154];
                    if (v141 != 0) {
                        v142 = *(ptr_u *)&local_238[112];
                        v143 = (uint64_t)v141 << 3;
                        v144 = 0;
                        do {
                            if (*(uint64_u *)(((char *)(v142)) + v144) == v140) goto L_b49;
                            v144 = v144 + 8;
                        } while (v143 != v144);
                    }
                    if (v141 < *(uint16_u *)&local_238[152]) {
                        v145 = *(uint128_t *)(((char *)((void *)v139)) + 128);
                        v146 = *(uint128_t *)&local_178[112];
                        v147 = v139->f0x54_32;
                        v148 = v139->f0x60_32;
                        v149 = v139->f0x64_32;
                        v150 = v139->f0x70_32;
                        v151 = v139->f0x74_32;
                        v152 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v145, v145, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v153 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v152, v152, 1, 3), v145);
                        v154 = v139->f0x50_32;
                        v155 = v_fround_rtz32x4(v_fmul32x4(v153, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v146), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v146, v146)));
                        v156 = v_truncsats32to16x4(v_ftosi_rtz32x4(v155));
                        v157 = v139->f0x68_32;
                        v158 = v_shuffle32x4(v_shuffle32x4(v153, v_fmuladd32x4(v_fneg32x4(v155), u128(0x4200000042000000, 0x4200000042000000), v153), 4, 5, 2, 3), ((uint128_t)v156 << 64) | v156, 0, 1, 2, 4);
                        v159 = *(uint128_t *)v68;
                        v160 = v139->f0x58_32;
                        *(uint128_t *)&local_178[80] = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
                        v161 = v139->f0x78_32;
                        *(uint128_t *)&local_2d8[96] = v_sub16x8(v158, v159);
                        v162 = v_shuffle32x4(v_fsub32x4(v158, v159), *(uint128_u *)&local_2d8[96], 0, 1, 2, 7);
                        v163 = *(uint128_t *)&v66->f0x50_32;
                        v164 = *(uint128_t *)&v66->f0x40_32;
                        *(uint16_u *)&local_238[154] = (uint64_t)v141 + 1;
                        v165 = *(uint128_t *)&v66->f0x60_32;
                        *(uint64_u *)(v100 + ((uint64_t)v141 << 3)) = v140;
                        v166 = v_shuffle32x4(v164, v165, 0, 4, 1, 5);
                        v167 = v_shuffle32x4(v163, 0, 0, 4, 1, 5);
                        v168 = v_shuffle32x4(v166, v167, 0, 4, 1, 5);
                        v169 = v_shuffle32x4(v166, v167, 2, 6, 3, 7);
                        v170 = v_shuffle32x4(v_shuffle32x4(v164, v165, 2, 6, 3, 7), v_shuffle32x4(v163, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v171 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v162, v162, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v172 = v_fmuladd32x4(v_shuffle64x2(v171, v171, 1, 3), 0x4200000042000000, v162);
                        v173 = *(uint64_u *)&local_238[120] + ((uint32_t)v141 << 6);
                        *(uint128_t *)v173 = v_fmuladd32x4(v170, *(uint128_u *)&local_178[80], v_fmuladd32x4(v169, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v168, v_shuffle32x4(v154, v154, 0, 0, 0, 0))));
                        *(uint128_t *)(v173 + 16) = v_fmuladd32x4(v170, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v_fmuladd32x4(v169, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmul32x4(v168, v_shuffle32x4(v148, v148, 0, 0, 0, 0))));
                        *(uint128_t *)(v173 + 32) = v_fmuladd32x4(v170, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fmuladd32x4(v169, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmul32x4(v168, v_shuffle32x4(v150, v150, 0, 0, 0, 0))));
                        v174 = v_shuffle32x4(v_fmul32x4(v172, v164), 0, 0, 1, 2, 7);
                        v175 = v_shuffle32x4(v_fmul32x4(v163, v172), 0, 0, 1, 2, 7);
                        v176 = v_shuffle32x4(v_fmul32x4(v165, v172), 0, 0, 1, 2, 7);
                        v177 = v_fadd32x4(v_shuffle32x4(v176, v175, 0, 2, 4, 6), v_shuffle32x4(v176, v175, 1, 3, 5, 7));
                        v178 = v_fadd32x4(v_shuffle32x4(v174, v175, 0, 2, 4, 6), v_shuffle32x4(v174, v175, 1, 3, 5, 7));
                        *(uint128_t *)(v173 + 48) = v_fadd32x4(v_shuffle32x4(v178, v177, 0, 2, 4, 6), v_shuffle32x4(v178, v177, 1, 3, 5, 7));
                        *(uint8_t *)&local_238[156] = *(uint8_t *)&local_238[156] | 4;
                    }
                }
            L_b49:
                v179 = (struct s_1437bc5b0_48 *)sub_144e525d0(v66->f0x9c_32);
                if (v179 != NULL) {
                    if (v179->f0x92_8 == 1) {
                        v180 = v179->f0x1c_32;
                        if (v180 != 0) {
                            v181 = (void *)v179->f0x20_64;
                            v182 = ((char *)(v181)) + ((uint64_t)v180 << 3);
                            do {
                                v183 = ((struct s_1437bc5b0_49 *)(*(ptr_u *)v181));
                                if (v183->f0x50_8 != 1) goto continue_b61;
                                v184 = (struct s_1437bc5b0_50 *)v183->f0x0_64;
                                if (v184 == NULL) goto continue_b61;
                                v185 = *(uint64_u *)(v184->f0x8_64 + 32);
                                v186 = *(uint16_u *)&local_238[154];
                                if (__builtin_expect(!!(v186 != 0), 1)) {
                                    v187 = *(ptr_u *)&local_238[112];
                                    v188 = (uint64_t)v186 << 3;
                                    v189 = 0;
                                    do {
                                        if (*(uint64_u *)(((char *)(v187)) + v189) == v185) goto continue_b61;
                                        v189 = v189 + 8;
                                    } while (v188 != v189);
                                }
                                if (v186 < *(uint16_u *)&local_238[152]) {
                                    v190 = *(uint128_t *)(((char *)((void *)v184)) + 128);
                                    v191 = *(uint128_t *)&local_178[112];
                                    v192 = v184->f0x54_32;
                                    v193 = v184->f0x60_32;
                                    v194 = v184->f0x64_32;
                                    v195 = v184->f0x70_32;
                                    v196 = v184->f0x74_32;
                                    v197 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v190, v190, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v198 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v197, v197, 1, 3), v190);
                                    v199 = v184->f0x50_32;
                                    v200 = v_fround_rtz32x4(v_fmul32x4(v198, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v191), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v191, v191)));
                                    v201 = v_truncsats32to16x4(v_ftosi_rtz32x4(v200));
                                    v202 = v184->f0x68_32;
                                    v203 = v_shuffle32x4(v_shuffle32x4(v198, v_fmuladd32x4(v_fneg32x4(v200), u128(0x4200000042000000, 0x4200000042000000), v198), 4, 5, 2, 3), ((uint128_t)v201 << 64) | v201, 0, 1, 2, 4);
                                    v204 = *(uint128_t *)v68;
                                    v205 = v184->f0x58_32;
                                    *(uint128_t *)&local_178[80] = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
                                    v206 = v184->f0x78_32;
                                    *(uint128_t *)&local_2d8[112] = v_sub16x8(v203, v204);
                                    v207 = v_shuffle32x4(v_fsub32x4(v203, v204), *(uint128_u *)&local_2d8[112], 0, 1, 2, 7);
                                    v208 = *(uint128_t *)&v66->f0x50_32;
                                    v209 = *(uint128_t *)&v66->f0x40_32;
                                    *(uint16_u *)&local_238[154] = (uint64_t)v186 + 1;
                                    v210 = *(uint128_t *)&v66->f0x60_32;
                                    *(uint64_u *)(v100 + ((uint64_t)v186 << 3)) = v185;
                                    v211 = v_shuffle32x4(v209, v210, 0, 4, 1, 5);
                                    v212 = v_shuffle32x4(v208, 0, 0, 4, 1, 5);
                                    v213 = v_shuffle32x4(v211, v212, 0, 4, 1, 5);
                                    v214 = v_shuffle32x4(v211, v212, 2, 6, 3, 7);
                                    v215 = v_shuffle32x4(v_shuffle32x4(v209, v210, 2, 6, 3, 7), v_shuffle32x4(v208, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                    v216 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v207, v207, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v217 = v_fmuladd32x4(v_shuffle64x2(v216, v216, 1, 3), 0x4200000042000000, v207);
                                    v218 = *(uint64_u *)&local_238[120] + ((uint32_t)v186 << 6);
                                    *(uint128_t *)v218 = v_fmuladd32x4(v215, *(uint128_u *)&local_178[80], v_fmuladd32x4(v214, v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_fmul32x4(v213, v_shuffle32x4(v199, v199, 0, 0, 0, 0))));
                                    *(uint128_t *)(v218 + 16) = v_fmuladd32x4(v215, v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_fmuladd32x4(v214, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmul32x4(v213, v_shuffle32x4(v193, v193, 0, 0, 0, 0))));
                                    *(uint128_t *)(v218 + 32) = v_fmuladd32x4(v215, v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_fmuladd32x4(v214, v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fmul32x4(v213, v_shuffle32x4(v195, v195, 0, 0, 0, 0))));
                                    v219 = v_shuffle32x4(v_fmul32x4(v217, v209), 0, 0, 1, 2, 7);
                                    v220 = v_shuffle32x4(v_fmul32x4(v217, v208), 0, 0, 1, 2, 7);
                                    v221 = v_shuffle32x4(v_fmul32x4(v210, v217), 0, 0, 1, 2, 7);
                                    v222 = v_fadd32x4(v_shuffle32x4(v221, v220, 0, 2, 4, 6), v_shuffle32x4(v221, v220, 1, 3, 5, 7));
                                    v223 = v_fadd32x4(v_shuffle32x4(v219, v220, 0, 2, 4, 6), v_shuffle32x4(v219, v220, 1, 3, 5, 7));
                                    *(uint128_t *)(v218 + 48) = v_fadd32x4(v_shuffle32x4(v223, v222, 0, 2, 4, 6), v_shuffle32x4(v223, v222, 1, 3, 5, 7));
                                    *(uint8_t *)&local_238[156] = *(uint8_t *)&local_238[156] | 4;
                                }
                            continue_b61:
                                v181 = ((char *)(v181)) + 8;
                            } while (v181 != v182);
                        }
                    }
                }
                if (*(uint16_u *)&local_238[154] != 0) {
                    sub_1450354d0(((struct s_14002eb40_35 *)(local_238)));
                    sub_145035af0(((struct s_14002eb40_35 *)(local_238)), 1);
                    v224 = local_248;
                    *(uint128_t *)&local_178[48] = v_fadd32x4(v224, *(uint128_u *)&local_2d8[128]);
                    if ((v8->f0x3c_8 & 1) != 0) {
                        *(uint128_t *)&local_2d8[48] = v_fadd32x4(v224, *(uint128_u *)&local_2d8[48]);
                    }
                    v225 = *(uint64_u *)&local_178[136];
                    *(uint8_t *)(v2 - 4616) = 0;
                    *(uint64_u *)v102 = v225;
                    sub_145aa0330(v8, ((uint64_t)(local_2d8)), ((uint64_t)(local_178)), ((struct s_145aa0330_3 *)(local_238)), __unset(stack_28), __unset(stack_30));
                }
                v226 = *(ptr_u *)&local_178[64];
                if (v226 == NULL) {
                    a3 = ((struct s_140067900_33 *)(*(ptr_u *)&local_188[8]));
                    v3 = a3->f0x20_16;
                    v2 = v101;
                } else {
                    *(uint8_t *)(((char *)(v226)) + v65 + 2710) = 1;
                    v227 = *(v256_u *)local_178;
                    v228 = *(uint64_u *)&local_178[72] + (v56 << 6);
                    *(v256_u *)(v228 + 32) = *(v256_u *)&local_178[32];
                    *(v256_u *)v228 = v227;
                    a3 = ((struct s_140067900_33 *)(*(ptr_u *)&local_188[8]));
                    v3 = a3->f0x20_16;
                    v2 = v101;
                }
            }
        }
    continue_b66:
        v229 = v4 + 1;
        if (v229 >= v3) {
            v7 = *(uint16_u *)(*(uint64_u *)&local_178[136] + 154);
            break;
        }
        v4 = v229;
    }
    if (v7 != 0) {
        v230 = ((struct class_14667b360 *)(*(ptr_u *)&local_178[136]));
        sub_1450354d0(((struct s_14002eb40_35 *)(v230)));
        sub_145035af0(((struct s_14002eb40_35 *)(v230)), 1);
    }
    return;
}

int8_t sub_1437bd5b0(struct s_1437bd5b0_0 *a1, struct s_1437bd5b0_1 *a2)
{
    uint8_t v1;
    struct s_1437bd5b0_32 *v2;
    struct s_1437bd5b0_33 *v3;
    uint32_t v4;

    v1 = 1;
    if (a2 == NULL) {
        return v1;
    }
    v2 = (struct s_1437bd5b0_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(v2->f0x30_8 != 4), 1)) {
        return v1;
    }
    v3 = (struct s_1437bd5b0_33 *)a2->f0x48_64;
    if (((v3 == NULL) | ((a2->f0x154_8 & 1) == 0)) != 0 || v3->f0x30_8 != 4) {
        return v1;
    }
    v4 = a1->f0x0_32;
    if (__builtin_expect(!!(v4 == 1), 1)) {
        v1 = (void *)v3 != v2;
    } else if (v4 == 0) {
        return (void *)v3 == v2;
    }
    return v1;
}

void sub_1437bd610(struct s_1437bd610_0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v9, v15, v20, v21, v22, v23, v24, v25, v26;
    uint32_t v2, v7;
    float v3;
    uint64_t v4, v5, v8, v12, v14;
    struct s_1444560b0_0 *v6;
    struct s_1437bd610_34 *v10;
    struct s_1437bd610_36 *v11;
    uint16_t v13, v18, v19;
    struct s_1437bd610_38 *v16;
    struct s_1437bd610_40 *v17;
    uint8_t local_70[6];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v2 = a1->f0x34_32;
    if (v2 == 0) {
        *(uint128_t *)a2 = v1;
        return;
    }
    v3 = a1->f0x38_f32;
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
        *(uint128_t *)a2 = v1;
        return;
    }
    v4 = (uint32_t)(uint16_t)a3 << 4;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(a3 >> 16)) {
        *(uint128_t *)a2 = v1;
        return;
    }
    v6 = ((struct s_14002cd70_0 *)(*(ptr_u *)v5));
    if (v6 == NULL) {
        *(uint128_t *)a2 = v1;
        return;
    }
    sub_1444560b0(v6, ((struct s_1402c5990_0 *)(local_70)), v2);
    v7 = *(uint32_u *)local_70;
    if (v7 != 0) {
        v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
        if (*(uint16_u *)(v8 + 8) != (uint16_t)(a3 >> 16)) {
            v9 = 0;
        } else {
            v10 = ((struct s_1437bd610_34 *)(*(ptr_u *)v8));
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                if (v11 == NULL) {
                    v9 = 0;
                } else {
                    v12 = a3 >> 32;
                    if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v11->f0x10_8 != 6)) != 0) {
                        v9 = 0;
                    } else {
                        v13 = (uint16_t)sub_1403dc2f0(v10, v12);
                        if (v13 == 0xffff || v13 >= v11->f0x9a_16) {
                            v9 = 0;
                        } else {
                            v9 = *(uint128_t *)(v11->f0x78_64 + ((uint32_t)v13 << 6) + 48);
                        }
                    }
                }
            }
        }
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(v14 + 8) != (uint16_t)(v7 >> 16)) {
            v15 = 0;
        } else {
            v16 = ((struct s_1437bd610_38 *)(*(ptr_u *)v14));
            if (v16 == NULL) {
                v15 = 0;
            } else {
                v17 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v16->f0x8_64 + 32)));
                if (v17 == NULL) {
                    v15 = 0;
                } else if (v17->f0x10_8 != 6) {
                    v15 = 0;
                } else {
                    v18 = *(uint16_u *)&local_70[4];
                    if (v18 == 0xfffe) {
                        v15 = 0;
                    } else {
                        v19 = (uint16_t)sub_1403dc2f0(v16, v18);
                        if (v19 == 0xffff) {
                            v15 = 0;
                        } else if (v19 >= v17->f0x9a_16) {
                            v15 = 0;
                        } else {
                            v15 = *(uint128_t *)(v17->f0x78_64 + ((uint32_t)v19 << 6) + 48);
                        }
                    }
                }
            }
        }
        v20 = v_fsub32x4(v_fadd32x4(v9, v1), v15);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23);
        if ((~(uint8_t)movemask32x4(v24) & 7) == 0) {
            v25 = rsqrtps(v23);
            v26 = a1->f0x38_32;
            v1 = v_fmuladd32x4(v_select32x4(v24, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v20), 0x3f80000000000000), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v1);
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}

void sub_1437bd870(struct s_1437bd870_0 *a1)
{
    struct s_1437bd870_33 *v1;
    struct s_141738a00_1 *v2;
    uint64_t v3, v7;
    uint32_t v4, v10;
    struct s_1437bd870_34 *v5;
    struct s_1437bd870_36 *v6;
    void *v8;
    struct s_1437bd870_35 *v9;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return;
    }
    v1 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v2 = (struct s_141738a00_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x8_64)), v1->f0x10_16, 0xd1ac017e);
    v3 = ((int32_t (*)(FD_ANYARGS))sub_141738a00)(a1, v2, 126);
    v4 = a1->f0x9c_32;
    v5 = (struct s_1437bd870_34 *)sub_1450da490(v4);
    if (v5 == NULL || (v5->f0x12_8 & 0x20) == 0) {
        if ((uint32_t)v3 != 1) {
            return;
        }
        if ((uint8_t)sub_1451a3890(v4) == 0) {
            v6 = (struct s_1437bd870_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 33, 0, 1, 5);
            if (v6 == NULL) {
                sub_142ff27a0(a1, 2, 0); return;
            }
            v7 = v6->f0x70_64;
            v8 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
            if (v7 != 0) {
                ((fn_t)v7)(v8);
            }
            if (v8 != NULL) {
                *(ptr_u *)v8 = v2;
                *(ptr_u *)(((char *)(v8)) + 8) = a1;
            }
            v6->f0x60_64 = (uint64_t)sub_1437bda20;
            v6->f0x68_64 = (uint64_t)sub_1408d04c0;
            v6->f0x70_64 = (uint64_t)sub_140004380;
        } else {
            v9 = (struct s_1437bd870_35 *)sub_1450da490(v4);
            sub_1407393d0(v9, 2, 1, 1);
            v9->f0x888_64 = (uint64_t)v2;
            v10 = v9->f0x10_32;
            if (!((v10 >> 21) & 1)) {
                v9->f0x10_32 = v10 | 0x200000;
                if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
                    ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 21);
                }
            }
        }
        sub_142ff27a0(a1, 2, 0); return;
    }
    sub_1407393d0(v5, 2, (uint32_t)v3 == 1, 1);
    v5->f0x888_64 = (uint64_t)v2;
    return;
}

uint64_t sub_1437bda20(struct s_1437bda20_0 *a1)
{
    struct s_1437bda20_33 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1437bda20_33 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_1407393d0(v1, 2, 1, 1);
        v1->f0x888_64 = a1->f0x0_64;
        v2 = v1->f0x10_32;
        if ((v2 >> 21) & 1) {
            v1 = (struct s_1437bda20_33 *)(uint64_t)v2;
        } else {
            v1->f0x10_32 = v2 | 0x200000;
            v3 = v1->f0x28_64 | v1->f0x18_64;
            if (v3 != 0) {
                return ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 21);
            }
            v1 = (struct s_1437bda20_33 *)v3;
        }
    }
    return (uint64_t)v1;
}

void sub_1437bdaa0(struct s_1437bdaa0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_130[28];
    uint8_t local_114[20];
    uint8_t local_f1[89];
    uint8_t local_98[15];
    uint8_t local_89[90];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (a2 == 0) {
            return;
        }
        *(uint64_u *)&local_130[8] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_130[16] = 0;
        }
        *(uint32_u *)&local_130[24] = 0;
        sub_14525fbb0(local_114);
        *(uint64_u *)&local_114[8] = 0;
        *(uint32_u *)&local_114[16] = 0;
        *(uint64_u *)&local_f1[81] = 0;
        *(uint128_u *)&local_f1[65] = 0;
        *(uint128_u *)&local_89[65] = 0;
        *(uint128_u *)&local_89[74] = 0;
        *(uint32_u *)local_130 = a2;
        v2 = (uint64_t)local_f1 & 0xfffffffffffffff0;
        if (v2 == 0) {
            *(ptr_u *)&local_f1[65] = (void *)sub_1437bdc80;
            *(ptr_u *)&local_f1[73] = (void *)sub_1401167b0;
            *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
            v3 = (uint64_t)local_98;
            v4 = (v3 + 15) & 0xfffffffffffffff0;
        } else {
            *(ptr_u *)v2 = a1;
            v5 = *(uint64_u *)&local_89[81];
            *(ptr_u *)&local_f1[65] = (void *)sub_1437bdc80;
            *(ptr_u *)&local_f1[73] = (void *)sub_1401167b0;
            *(ptr_u *)&local_f1[81] = (void *)sub_140004380;
            if (v5 == 0) {
                v6 = (uint64_t)local_98;
                v4 = (v6 + 15) & 0xfffffffffffffff0;
            } else {
                v4 = (uint64_t)local_89 & 0xfffffffffffffff0;
                ((fn_t)v5)(v4);
            }
        }
        if (v4 != 0) {
            *(ptr_u *)v4 = a1;
        }
        *(ptr_u *)&local_89[65] = (void *)sub_1437bdc90;
        *(ptr_u *)&local_89[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_89[81] = (void *)sub_140004380;
        if ((uint32_t)sub_140e3d690(((struct class_14670d520 *)(((char *)((void *)a1)) + 8)), ((struct s_140e3d940_0 *)(local_130))) == 0) {
            sub_1437bdca0(a1);
        } else {
            a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x4_32 = a2;
            a1->f0x18_8 = a3;
        }
        v7 = *(uint64_u *)&local_89[81];
        if (v7 != 0) {
            ((fn_t)v7)(v4);
        }
        v8 = *(uint64_u *)&local_f1[81];
        if (v8 != 0) {
            ((fn_t)v8)(v2);
        }
    } else if (v1 == a2) {
        a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x18_8 = a1->f0x18_8 | a3;
    }
    return;
}

void sub_1437bdc80(void *a1, struct s_1437bdc80_1 *a2)
{
    sub_1437bdcf0(((struct s_140001830_35 *)(*(uint64_u *)a1)), a2->f0x0_32, a2->f0x4_32); return;
}

uint64_t sub_1437bdc90(void *a1)
{
    return sub_1437bdce0(((struct s_141241e30_32 *)(*(uint64_u *)a1)));
}

uint64_t sub_1437bdca0(struct s_1437bdca0_0 *a1)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x18_8 = 0;
    v1 = sub_144da3550(a1->f0x10_64);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return ((struct class_14670d520 *)((struct class_14670d520 *)((uint64_t)a1 + 8)))->vf3();
}

uint64_t sub_1437bdce0(struct s_1437bdca0_0 *a1)
{
    return sub_1437bdca0(a1);
}

void sub_1437bdcf0(struct s_1437bdcf0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), a2, a3);
    a1->f0x10_64 = *(uint64_u *)&local_20[8];
    v1 = ((char *)((void *)a1)) + 8;
    sub_140522190(((struct class_14670d520 *)(v1)));
    sub_1405222d0(((struct class_14670d520 *)(v1)));
    return;
}

int8_t sub_1437bdd30(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((((a1 == 0) | a2) & 1) == 0) {
        v1 = sub_144dc06c0(a1);
        v2 = (uint32_t)v1 > 1000;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_1437bdd60(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 160);
    }
    return a1;
}

void sub_1437bdd90(struct s_1437bdd90_0 *a1, void *a2, float a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    float v24;
    uint32_t v36, v40, v41, v43;
    uint64_t v37;
    struct s_1437bdd90_32 *v38;
    struct s_141c975c0_0 *v39;
    v256_t v42;
    uint8_t local_128[64];
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[31];

    if (a1->f0x160_8 != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 64;
    sub_144fde390(((struct s_140380920_0 *)(v1)), local_128, 0);
    v2 = *(uint128_t *)local_128;
    v3 = *(uint32_u *)&local_128[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_128[32];
    v6 = v_fadd32x4(v2, v2);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = a1->f0x1b8_32;
    v15 = a1->f0x1b0_32;
    v16 = a1->f0x1b4_32;
    v17 = a1->f0x1c0_32;
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3)))), v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)a2);
    *(uint128_t *)a2 = v18;
    v19 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 288));
    *(uint128_t *)(((char *)((void *)a1)) + 464) = v19;
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22));
    if (!(v24 > *(float_u *)&g_149e3f6b4)) {
        if (a1->f0x1a0_8 != 0) {
            a1->f0x1a0_8 = 0;
        }
    } else {
        v25 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
        v26 = rcpps(v25);
        v27 = (uint128_t)as_u32(a3 * 4.0f);
        v28 = *(uint128_t *)&local_128[16];
        *(uint128_t *)&local_128[48] = v28;
        v29 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_fmul32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v28), *(uint128_u *)&local_128[48], 0, 1, 2, 7);
        v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v29));
        v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
        *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v29), 0, 1, 2, 7);
        v33 = *(uint128_u *)local_128;
        v34 = *(uint128_u *)&local_128[32];
        v35 = *(uint128_u *)&local_128[16];
        *(uint128_u *)&local_e8[16] = *(uint128_u *)&local_128[16];
        *(uint128_u *)&local_e8[32] = v34;
        *(uint128_u *)local_e8 = v33;
        *(uint128_u *)&local_e8[16] = v35;
        v36 = a1->f0x80_32;
        v37 = (uint64_t)v36 & 0x1ffff;
        if (v37 != 0x1ffff) {
            v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
            if (v38 == NULL) {
                v39 = NULL;
            } else {
                v40 = v38->f0x30_32;
                v41 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                v39 = (struct s_141c975c0_0 *)((((v36 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64 : 0);
            }
        } else {
            v39 = NULL;
        }
        sub_141c96c90(((struct s_141c96c90_0 *)(local_b8)), v39, local_e8, 1);
        if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_b8)), ((struct s_1453ed290_1 *)(v1))) == 0) {
            v42 = *(v256_u *)local_b8;
            *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)&local_b8[16];
            *(v256_u *)v1 = v42;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 112)), ((struct s_142b7ddb0_1 *)(local_88)));
            v43 = *(uint32_u *)&local_88[27];
            a1->f0x88_32 = *(uint32_u *)&local_88[24];
            a1->f0x8b_32 = v43;
        }
        if (a1->f0x1a0_8 == 0) {
            a1->f0x1a0_8 = 1;
        }
        a1->f0x169_8 = 0;
    }
    return;
}

void sub_1437be100(struct s_1437be100_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v43;
    void *v2;
    uint64_t v42, v45;
    uint32_t v44, v48, v49, v51;
    struct s_141c975c0_0 *v46;
    struct s_1437be100_32 *v47;
    v256_t v50;
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[31];
    uint8_t local_c8[32];

    if (a1->f0x160_8 != 1) {
        return;
    }
    v1 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 320));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 64;
    sub_144fde390(((struct s_140380920_0 *)(v2)), local_c8, 0);
    v3 = atan2f(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000));
    v4 = *(uint128_t *)&local_c8[16];
    v5 = (uint32_t)v3;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v3) * 0.63661975f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fadd32x4(v9, (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = v_ftosi_rtz32x4(v10);
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v17 = v11 & u128(0x100000001, 0x100000001);
    v18 = v_select32x4(v_eq32x4(v17, 0), v16, v15);
    v19 = v_select32x4(v_sub32x4(0, v17), v16, v15);
    v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(0, v22, 0, 1, 4, 4);
    v24 = v_shuffle32x4(v_shuffle32x4(0, v21, 4, 1, 2, 3), v20, 0, 4, 1, 5);
    v25 = v_shuffle32x4(v_shuffle32x4(0, v22, 4, 1, 2, 3), v21, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 0, 6, 7);
    v27 = (uint32_t)v_fcmp_olt32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 6), v_shuffle32x4(v26, v26, 1, 2, 4, 5));
    v29 = v_fadd32x4(v28, v_shuffle32x4(v26, v26, 0, 1, 6, 4));
    v30 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v26, v28), v29, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = (uint32_t)v_fcmp_olt32x4(0, v29);
    v32 = rsqrtps(v30);
    v33 = v_shuffle32x4(v_shuffle32x4(v25, 0, 4, 5, 2, 3), v24, 2, 0, 5, 4);
    v34 = v_fadd32x4(v33, v23);
    v35 = v_fsub32x4(v33, v23);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v30, v_fmul32x4(v32, v32)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v37 = v_shuffle32x4(v34, v35, 4, 1, 2, 3);
    v38 = (uint32_t)v36;
    v39 = v_fmuladd32x4(v25, v25, v_fmuladd32x4(v24, v24, u128(0x3f8000003f800000, 0x0)));
    *(uint128_t *)local_148 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v_shuffle32x4(v35, v30, 0, 1, 2, 7)), v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v34, v35, 1, 0, 6, 6), v30, 0, 1, 6, 3)), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v30, 4, 1, 2, 3))));
    v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v41 = v_fround_rtz32x4(v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40)));
    v42 = v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
    v43 = rsqrtps(v39);
    *(uint128_t *)&local_148[16] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v42 << 64) | v42, 0, 1, 2, 4);
    *(uint128_t *)&local_148[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
    v44 = a1->f0x80_32;
    v45 = (uint64_t)v44 & 0x1ffff;
    if (v45 == 0x1ffff) {
        v46 = NULL;
    } else {
        v47 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
        if (v47 == NULL) {
            v46 = NULL;
        } else {
            v48 = v47->f0x30_32;
            v49 = *(uint32_u *)(v47->f0x28_64 + (v45 << 2));
            v46 = (struct s_141c975c0_0 *)((((v44 >> 22) ^ ((v49 >> 17) & 0x3ff)) | ((v49 & v48) ^ v48)) == 0 ? v47->f0x8_32 * (uint32_t)v45 + v47->f0x0_64 : 0);
        }
    }
    sub_141c96c90(((struct s_141c96c90_0 *)(local_118)), v46, local_148, 1);
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_118)), ((struct s_1453ed290_1 *)(v2))) == 0) {
        v50 = *(v256_u *)local_118;
        *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)&local_118[16];
        *(v256_u *)v2 = v50;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 112)), ((struct s_142b7ddb0_1 *)(local_e8)));
        v51 = *(uint32_u *)&local_e8[27];
        a1->f0x88_32 = *(uint32_u *)&local_e8[24];
        a1->f0x8b_32 = v51;
    }
    return;
}

void sub_1437be570(struct s_1437be570_0 *a1, void *a2, float a3, void *a4)
{
    void *v1, *v34, *v38;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v22, v23, v24, v25, v26, v27;
    uint64_t v13, v15, v29;
    uint32_t v14, v18, v19, v21, v28, v32, v33, v36, v37;
    struct s_141c975c0_0 *v16;
    struct s_1437be570_32 *v17;
    v256_t v20, v35, v39;
    struct s_141c975c0_0 *v30;
    struct s_1437be570_33 *v31;
    uint128_t local_128;
    uint8_t local_118[48];
    uint8_t local_e8[31];
    uint8_t local_c8[32];
    uint8_t local_98[32];

    v1 = ((char *)((void *)a1)) + 64;
    v2 = f32_max_x86(a3 * 0.5f, 1.0f);
    sub_144fde390(((struct s_140380920_0 *)(v1)), local_118, 0);
    v3 = *(uint128_t *)&local_118[16];
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), *(uint128_u *)a2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v8) > v2 * v2) {
        v9 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(rsqrtps(v8), v5);
        sub_144fde390(((struct s_140380920_0 *)(v1)), local_98, 0);
        v10 = v_fmuladd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)a2);
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v10));
        v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        *(uint128_t *)&local_98[16] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
        v14 = a1->f0x80_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v16 = NULL;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v17 == NULL) {
                v16 = NULL;
            } else {
                v18 = v17->f0x30_32;
                v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                v16 = (struct s_141c975c0_0 *)((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
            }
        }
        sub_141c96c90(((struct s_141c96c90_0 *)(local_118)), v16, local_98, 1);
        if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_118)), ((struct s_1453ed290_1 *)(v1))) == 0) {
            v20 = *(v256_u *)local_118;
            *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)&local_118[16];
            *(v256_u *)v1 = v20;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 112)), ((struct s_142b7ddb0_1 *)(local_e8)));
            v21 = *(uint32_u *)&local_e8[27];
            a1->f0x88_32 = *(uint32_u *)&local_e8[24];
            a1->f0x8b_32 = v21;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) != 0) {
        sub_144fde390(((struct s_140380920_0 *)(v1)), local_c8, 0);
        v22 = *(uint128_t *)&local_c8[16];
        v23 = v_fadd32x4(v22, *(uint128_u *)a4);
        local_128 = v22;
        v24 = v_shuffle32x4(v23, local_128, 0, 1, 2, 7);
        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25), v24));
        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        *(uint128_t *)&local_c8[16] = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v24), 0, 1, 2, 7);
        v28 = a1->f0x80_32;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 == 0x1ffff) {
            v30 = NULL;
        } else {
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
            if (v31 == NULL) {
                v30 = NULL;
            } else {
                v32 = v31->f0x30_32;
                v33 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
                v30 = (struct s_141c975c0_0 *)((((v28 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64 : 0);
            }
        }
        sub_141c96c90(((struct s_141c96c90_0 *)(local_118)), v30, local_c8, 1);
        v34 = ((char *)((void *)a1)) + 160;
        if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_118)), ((struct s_1453ed290_1 *)(v34))) != 0) {
            sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 160)), local_118, 0);
            return;
        }
        v35 = *(v256_u *)local_118;
        *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)&local_118[16];
        *(v256_u *)v34 = v35;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 208)), ((struct s_142b7ddb0_1 *)(local_e8)));
        v37 = *(uint32_u *)&local_e8[27];
        v36 = *(uint32_u *)&local_e8[24];
    } else {
        v38 = ((char *)((void *)a1)) + 160;
        if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v1)), ((struct s_1453ed290_1 *)(v38))) != 0) {
            sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 160)), local_118, 0);
            return;
        }
        v39 = *(v256_u *)v1;
        *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)v38 = v39;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 208)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 112)));
        v36 = a1->f0x88_32;
        v37 = a1->f0x8b_32;
    }
    a1->f0xe8_32 = v36;
    a1->f0xeb_32 = v37;
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 160)), local_118, 0);
    return;
}

void sub_1437be980(void *a1, struct s_1437be980_1 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    uint32_t v2;
    float v8;

    v2 = a2->f0x4_32;
    v1 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v7);
    v8 = as_f32((uint32_t)as_u128(atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v2))) + as_f32((uint32_t)v7);
    v9 = (uint128_t)as_u32(v8 * 0.63661975f);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v12 & u128(0x100000001, 0x100000001);
    v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
    v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
    v21 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v22 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 7), 0x3f800000);
    v24 = v_fadd32x4(v21, v23);
    v25 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 6, 5), v_fsub32x4(v23, v21), 5, 1, -1, 3), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    return;
}

void sub_1437beba0(void *a1, void *a2)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_1437be980(&local_38, ((struct s_140001550_33 *)(&local_28)));
    v1 = ((char *)(a1)) + 288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, local_38)) & 7) != 0) {
        *(uint128_t *)v1 = local_38;
    }
    return;
}

void sub_1437bec00(void *a1, void *a2)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_1437be980(&local_38, ((struct s_140001550_33 *)(&local_28)));
    v1 = ((char *)(a1)) + 320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, local_38)) & 7) != 0) {
        *(uint128_t *)v1 = local_38;
    }
    return;
}

void sub_1437bec60(struct s_1437bec60_0 *a1, struct s_1437bee50_1 *a2, struct s_141c975c0_0 *a3)
{
    v256_t v1, v7, v8, v11;
    uint128_t v2, v4, v5, v6;
    void *v3, *v10;
    uint32_t v9, v12;
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint8_t local_a8[31];
    uint8_t local_88[64];

    v1 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v3 = ((char *)((void *)a1)) + 64;
    *(v256_u *)&local_108[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)local_108 = v1;
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    if ((uint8_t)sub_141921c50(((struct s_140a0ad50_0 *)(v3))) == 0) {
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = *(v256_u *)local_108;
        *(v256_u *)&local_88[16] = *(v256_u *)&local_108[16];
        *(v256_u *)local_88 = v7;
        *(uint128_t *)&local_88[48] = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v2)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_14378b350(((struct s_141c96c90_0 *)(local_d8)), a3, ((struct s_1405f85e0_34 *)(local_88)), 0);
        if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_d8)), ((struct s_1453ed290_1 *)(v3))) == 0) {
            v8 = *(v256_u *)local_d8;
            *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)&local_d8[16];
            *(v256_u *)v3 = v8;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 112)), ((struct s_142b7ddb0_1 *)(local_a8)));
            v9 = *(uint32_u *)&local_a8[27];
            a1->f0x88_32 = *(uint32_u *)&local_a8[24];
            a1->f0x8b_32 = v9;
        }
        v10 = ((char *)((void *)a1)) + 160;
        if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v3)), ((struct s_1453ed290_1 *)(v10))) == 0) {
            v11 = *(v256_u *)v3;
            *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)(((char *)((void *)a1)) + 80);
            *(v256_u *)v10 = v11;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 208)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 112)));
            v12 = a1->f0x8b_32;
            a1->f0xe8_32 = a1->f0x88_32;
            a1->f0xeb_32 = v12;
        }
    }
    sub_1437bee50(a1, a2, ((char *)((void *)a1)) + 480, 1);
    sub_1437bee50(a1, a3, ((char *)((void *)a1)) + 576, 0);
    if (a1->f0x160_8 == 0) {
        a1->f0x160_8 = 1;
    }
    return;
}

void sub_1437bee50(void *a1, struct s_1437bee50_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v8, v20;
    struct s_1437bee50_32 *v2;
    struct s_1437bee50_33 *v3;
    uint128_t v4, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101;
    struct s_1437bee50_34 *v5;
    uint16_t v6;
    void *v7, *v10, *v13;
    uint64_t v9, v12, v14, v102;
    int64_t v11;
    uint8_t v15, v21, v22;
    bool v16;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1437bee50_32 *)sub_144eda700(v1);
    sub_1406d5760(local_118, v1);
    v3 = (struct s_1437bee50_33 *)sub_1404502a0(*(uint32_u *)local_118);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1437bee50_34 *)v3->f0x8_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x18_16;
            if (v6 == 0) {
                v4 = 0;
            } else {
                v7 = (void *)v5->f0x10_64;
                v8 = v2->f0x10888_32;
                v9 = v6;
                v10 = v7;
                v11 = v6;
                do {
                    v9 = v9 >> 1;
                    v12 = v9 * 240;
                    if (*(uint32_u *)(((char *)(v10)) + v12) < v8) {
                        v9 = ~v9 + v11;
                        v10 = ((char *)(v10)) + 240 + v12;
                    }
                    v11 = v9;
                } while (v11 > 0);
                if ((uint64_t)v10 == (uint64_t)v7 + (uint64_t)v6 * 240 || *(uint32_u *)v10 != v8) {
                    v4 = 0;
                } else {
                    v4 = *(uint128_t *)(((char *)(v10)) + ((uint32_t)(a4 ^ 1) << 4) + 112);
                }
            }
        }
    }
    v13 = ((char *)(a3)) + 16;
    v14 = sub_141921c50(((struct s_140a0ad50_0 *)(v13)));
    v15 = *(uint8_t *)(((char *)(a1)) + 425);
    v16 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 7;
    if (v16) {
        sub_144fde390(((struct s_140380920_0 *)(v13)), local_118, 0);
        v17 = *(uint128_t *)&local_118[16];
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        v20 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xb4000000b4000000, 0xb4000000b4000000)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v19, u128(0x3400000034000000, 0x3400000034000000))));
        v21 = (~(uint8_t)v20 & 7) != 0;
    } else {
        v21 = 0;
    }
    if ((((uint8_t)v14 ^ 1) | v21) == 0) {
        v22 = (uint8_t)v14 & v15;
        if (((~*(uint8_t *)(((char *)(a1)) + 424) | v22) & 1) != 0) {
            if (v22 != 0) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
                return;
            }
            sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_118)), 0xa81b08ba);
            return;
        }
    }
    v23 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v24 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 80), 4, 5, 6, 3);
    v25 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v26 = v_shuffle32x4(v23, 0, 0, 1, 2, 7);
    local_138 = v26;
    v27 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), u128(0x3f800000, 0x0));
    v32 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v36 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fmul32x4(v34, v32));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v39) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v40 = rsqrtps(v39);
        v41 = v_fmul32x4(v39, v_fmul32x4(v40, v40));
        v42 = v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v41, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
    } else {
        v43 = v_fmuladd32x4(u128(0x3f800000, 0x0), v35 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v34, 0x3f800000));
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v46) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v47 = rsqrtps(v46);
            v48 = v_fmul32x4(v_fmul32x4(v47, v47), v46);
            v42 = v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v48, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47));
        } else {
            v49 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v33, v_fmul32x4(v32, 0x3f800000));
            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v42 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v52), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49), 0x3f800000);
        }
    }
    v54 = local_138;
    sub_144fde390(((struct s_140380920_0 *)(((char *)(a1)) + 64)), local_118, 0);
    v55 = *(uint128_t *)&local_118[16];
    local_128 = v_sub16x8(v25, v55);
    v56 = v_shuffle32x4(v_fsub32x4(v25, v55), local_128, 0, 1, 2, 7);
    v57 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7)), v34, v_fmul32x4(v35, v_shuffle32x4(v42, v42, 2, 0, 5, 7)));
    v58 = v_shuffle32x4(v31, v_shuffle32x4(v42, v57, 0, 5, 2, 3), 4, 5, 2, 3);
    v59 = v_shuffle32x4(v_shuffle32x4(v42, v57, 4, 5, 2, 3), v31, 0, 5, 2, 3);
    v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 4);
    v61 = v_fadd32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 6), v_shuffle32x4(v58, v58, 1, 2, 4, 5));
    v62 = v_fadd32x4(v61, v_shuffle32x4(v58, v58, 0, 1, 6, 4));
    v63 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v58, v61), v62, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = rsqrtps(v63);
    v65 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
    v66 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
    v67 = v_shuffle32x4(v_shuffle32x4(v57, v31, 4, 5, 2, 3), v42, 2, 0, 5, 4);
    v68 = v_fadd32x4(v60, v67);
    v69 = v_fsub32x4(v67, v60);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v71 = v_shuffle32x4(v68, v69, 4, 1, 2, 3);
    v72 = v_shuffle32x4(v68, v69, 0, 5, 2, 3);
    v73 = (uint32_t)v70;
    v74 = (uint32_t)v42;
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = *(uint32_u *)&local_118[4];
    v77 = *(uint32_u *)&local_118[8];
    v78 = (uint32_t)v_fcmp_olt32x4(0, v62);
    v79 = v_select32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 3, 3, 7, 7), v_shuffle32x4(v69, v63, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v65, v66) & v_fcmp_olt32x4(v75, v66), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v68, v69, 1, 0, 6, 6), v63, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v75, v65), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v72, v72, 1, 2), v63, 0, 5, 2, 3), v_shuffle32x4(v70, v70, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v71, v71, 0, 2, 5, 4), v63, 4, 1, 2, 3)))));
    v80 = *(uint32_u *)&local_118[12];
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    v82 = *(uint32_u *)local_118;
    v83 = *(uint128_t *)&local_118[32];
    v84 = rcpps(v83);
    v85 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84);
    v86 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86);
    v88 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
    v89 = v_shuffle32x4(v88, v79, 0, 5, 2, 7);
    v90 = v_shuffle32x4(v88, v79, 4, 1, 2, 7);
    if (v16) {
        v91 = v_fround_rtz32x4(v_fmul32x4(v87, v4));
        v92 = v_shuffle32x4(v4, v_fmuladd32x4(v91, u128(0xc2000000c2000000, 0xc2000000c2000000), v4), 4, 5, 2, 3);
    } else {
        v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v94 = v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v56);
        v95 = *(uint128_t *)local_118;
        v96 = v_shuffle32x4(v95 ^ u128(0x8000000080000000, 0x8000000080000000), v95, 0, 1, 2, 7);
        v97 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
        v98 = v_fneg32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7));
        v99 = v_fmuladd32x4(v98, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v97));
        v100 = v_fadd32x4(v99, v99);
        v101 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v100, v81, v94), v_fmuladd32x4(v98, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v97))), v85);
        v91 = v_fround_rtz32x4(v_fmul32x4(v101, v87));
        v92 = v_shuffle32x4(v101, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v101), 4, 5, 2, 3);
    }
    *(uint128_t *)v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0)), v_shuffle32x4(v90, v90, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle64x2(v79, v88, 1, 2), v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v89, v89, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v79, v81))))));
    v102 = v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
    *(uint128_t *)(((char *)(a3)) + 32) = v_shuffle32x4(v92, ((uint128_t)v102 << 64) | v102, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a3)) + 48) = v_fmul32x4(v85, v_fadd32x4(v_shuffle32x4(v24, v_shuffle32x4(v54, v24, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}

void sub_1437bf520(struct s_1437bf520_0 *a1, void *a2, struct s_141c975c0_0 *a3)
{
    uint128_t v1, v2, v4, v5;
    v256_t v3, v7, v10;
    void *v6, *v9;
    uint32_t v8, v11;
    uint8_t local_a8[48];
    uint8_t local_78[31];
    uint8_t local_58[64];

    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)&local_58[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)local_58 = v3;
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_58[48] = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v2, v2, 1, 3), v1)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_14378b350(((struct s_141c96c90_0 *)(local_a8)), a3, ((struct s_1405f85e0_34 *)(local_58)), 0);
    v6 = ((char *)((void *)a1)) + 64;
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_a8)), ((struct s_1453ed290_1 *)(v6))) == 0) {
        v7 = *(v256_u *)local_a8;
        *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)&local_a8[16];
        *(v256_u *)v6 = v7;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 112)), ((struct s_142b7ddb0_1 *)(local_78)));
        v8 = *(uint32_u *)&local_78[27];
        a1->f0x88_32 = *(uint32_u *)&local_78[24];
        a1->f0x8b_32 = v8;
    }
    v9 = ((char *)((void *)a1)) + 160;
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v6)), ((struct s_1453ed290_1 *)(v9))) == 0) {
        v10 = *(v256_u *)v6;
        *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)v9 = v10;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 208)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 112)));
        v11 = a1->f0x8b_32;
        a1->f0xe8_32 = a1->f0x88_32;
        a1->f0xeb_32 = v11;
    }
    a1->f0x169_8 = 1;
    return;
}

void *sub_1437bf670(struct s_1437bf670_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1437bf670_32 *v3;

    if (__builtin_expect(!!((uint8_t)sub_141921c50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 64))) != 0), 0)) {
        v1 = a1->f0x80_32;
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

float sub_1437bf700(struct s_1437bf700_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_78[64];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    v2 = a1->f0x1fc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_78 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_78[16] = v_fmul32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_78[32] = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 512);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    return as_f32((uint32_t)sub_1437bf800(a1, local_78));
}

float sub_1437bf800(void *a1, void *a2)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_108[48];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = *(v256_u *)a2;
    *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)local_98 = v1;
    sub_144fde390(((struct s_140380920_0 *)(((char *)(a1)) + 64)), local_108, 0);
    v2 = *(uint128_t *)local_108;
    v3 = *(uint32_u *)&local_108[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_108[32];
    v6 = *(uint128_t *)&local_108[16];
    v7 = v_fadd32x4(v2, v2);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
    v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_d8 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    *(uint128_t *)&local_d8[16] = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    *(uint128_t *)&local_d8[32] = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v6);
    return as_f32((uint32_t)sub_1437bf950(local_d8, ((struct s_14029a420_1 *)(local_98))));
}

float sub_1437bf950(void *a1, struct s_1437bf950_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = a2->f0x0_32;
    v2 = *(uint128_t *)a1;
    v3 = a2->f0x4_32;
    v4 = *(uint128_t *)(((char *)(a1)) + 16);
    v5 = a2->f0x8_32;
    v6 = *(uint128_t *)(((char *)(a1)) + 32);
    v7 = a2->f0x18_32;
    v8 = a2->f0x38_32;
    v9 = a2->f0x10_32;
    v10 = a2->f0x14_32;
    v11 = a2->f0x20_32;
    v12 = a2->f0x24_32;
    v13 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v2)));
    v14 = a2->f0x28_32;
    v15 = a2->f0x30_32;
    v16 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 48));
    v17 = a2->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v2)));
    *(uint128_t *)&a2->f0x10_32 = v13;
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v6, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v2)));
    *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
    return atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 3, 3));
}

float sub_1437bfa40(struct s_1437bfa40_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_78[64];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 592);
    v2 = a1->f0x25c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_78 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_78[16] = v_fmul32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_78[32] = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    return as_f32((uint32_t)sub_1437bf800(a1, local_78));
}

uint64_t sub_1437bfb40(struct s_1437bfb40_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    uint64_t v15;
    uint8_t local_118[48];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    v2 = a1->f0x1fc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_a8[16] = v_fmul32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_a8[32] = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 512);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
    v15 = sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 64)), local_118, 0);
    v16 = *(uint128_t *)local_118;
    v17 = *(uint32_u *)&local_118[12];
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = *(uint128_t *)&local_118[32];
    v20 = *(uint128_t *)&local_118[16];
    v21 = v_fadd32x4(v16, v16);
    v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v26 = v_fmuladd32x4(v23, v21, v_fmul32x4(v24, v18));
    v27 = v_fmuladd32x4(v_fneg32x4(v18), v25, v_fmul32x4(v22, v21));
    v28 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_e8 = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v26, 0, 5, 2, 3), 4, 5, 2, 3), v19);
    *(uint128_t *)&local_e8[16] = v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3), v19);
    *(uint128_t *)&local_e8[32] = v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3), v19);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_e8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v20);
    sub_1437bfd40(a2, local_e8, ((struct s_14029a420_1 *)(local_a8)));
    return v15;
}

void sub_1437bfd40(void *a1, void *a2, struct s_1437bfd40_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a3->f0x0_32;
    v2 = *(uint128_t *)a2;
    v3 = a3->f0x4_32;
    v4 = *(uint128_t *)(((char *)(a2)) + 16);
    v5 = a3->f0x8_32;
    v6 = *(uint128_t *)(((char *)(a2)) + 32);
    v7 = a3->f0x18_32;
    v8 = a3->f0x28_32;
    v9 = a3->f0x38_32;
    v10 = a3->f0x10_32;
    v11 = a3->f0x14_32;
    v12 = a3->f0x20_32;
    v13 = a3->f0x24_32;
    v14 = a3->f0x30_32;
    v15 = v_fmuladd32x4(v2, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48));
    v16 = a3->f0x34_32;
    *(uint128_t *)a3 = v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v2)));
    *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2)));
    *(uint128_t *)&a3->f0x20_32 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v2)));
    *(uint128_t *)&a3->f0x30_32 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15));
    *(uint128_t *)a1 = *(uint128_t *)&a3->f0x30_32;
    return;
}

void sub_1437bfe20(struct s_1437bfe20_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_118[48];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 592);
    v2 = a1->f0x25c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_a8[16] = v_fmul32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_a8[32] = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 64)), local_118, 0);
    v15 = *(uint128_t *)local_118;
    v16 = *(uint32_u *)&local_118[12];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint128_t *)&local_118[32];
    v19 = *(uint128_t *)&local_118[16];
    v20 = v_fadd32x4(v15, v15);
    v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v25 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v17));
    v26 = v_fmuladd32x4(v_fneg32x4(v17), v24, v_fmul32x4(v21, v20));
    v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_e8 = v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v25, 0, 5, 2, 3), 4, 5, 2, 3), v18);
    *(uint128_t *)&local_e8[16] = v_fmul32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3), v18);
    *(uint128_t *)&local_e8[32] = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3), v18);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_e8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v19);
    sub_1437bfd40(a2, local_e8, ((struct s_14029a420_1 *)(local_a8)));
    return;
}

void sub_1437c0020(struct s_1437c0020_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_118[48];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    v2 = a1->f0x1fc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_a8[16] = v_fmul32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_a8[32] = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 512);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 160)), local_118, 0);
    v15 = *(uint128_t *)local_118;
    v16 = *(uint32_u *)&local_118[12];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint128_t *)&local_118[32];
    v19 = *(uint128_t *)&local_118[16];
    v20 = v_fadd32x4(v15, v15);
    v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v25 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v17));
    v26 = v_fmuladd32x4(v_fneg32x4(v17), v24, v_fmul32x4(v21, v20));
    v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_e8 = v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v25, 0, 5, 2, 3), 4, 5, 2, 3), v18);
    *(uint128_t *)&local_e8[16] = v_fmul32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3), v18);
    *(uint128_t *)&local_e8[32] = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3), v18);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_e8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v19);
    sub_1437bfd40(a2, local_e8, ((struct s_14029a420_1 *)(local_a8)));
    return;
}

void sub_1437c0230(struct s_1437c0230_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_118[48];
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 592);
    v2 = a1->f0x25c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_a8[16] = v_fmul32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)&local_a8[32] = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13);
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 160)), local_118, 0);
    v15 = *(uint128_t *)local_118;
    v16 = *(uint32_u *)&local_118[12];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint128_t *)&local_118[32];
    v19 = *(uint128_t *)&local_118[16];
    v20 = v_fadd32x4(v15, v15);
    v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v25 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v17));
    v26 = v_fmuladd32x4(v_fneg32x4(v17), v24, v_fmul32x4(v21, v20));
    v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_e8 = v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v25, 0, 5, 2, 3), 4, 5, 2, 3), v18);
    *(uint128_t *)&local_e8[16] = v_fmul32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3), v18);
    *(uint128_t *)&local_e8[32] = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3), v18);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_e8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v19);
    sub_1437bfd40(a2, local_e8, ((struct s_14029a420_1 *)(local_a8)));
    return;
}

uint64_t sub_1437c0440(struct s_1437c0440_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint8_t local_e8[48];

    v1 = sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 64)), local_e8, 0);
    v2 = *(uint128_t *)local_e8;
    v3 = *(uint32_u *)&local_e8[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0x1fc_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)&local_e8[32];
    v8 = *(uint128_t *)&local_e8[16];
    v9 = v_fadd32x4(v2, v2);
    v10 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v4), v13, v_fmul32x4(v10, v9));
    v15 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v4));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 512);
    v19 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v20 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v16, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    v21 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v15, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    v22 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v14, v16, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    v23 = v_fadd32x4(v17, v17);
    v24 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(v25, v23, v_fmul32x4(v26, v6));
    v30 = v_fmuladd32x4(v_fneg32x4(v6), v27, v_fmul32x4(v24, v23));
    v31 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v8);
    v32 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    v33 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v34 = v_fmul32x4(v19, v_shuffle32x4(v30, v_shuffle32x4(v33, v29, 0, 5, 2, 3), 4, 5, 2, 3));
    v35 = v_fmul32x4(v_shuffle32x4(v29, v_shuffle32x4(v30, v33, 0, 5, 2, 3), 4, 5, 2, 3), v19);
    v36 = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3), v19);
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v18);
    v39 = (uint32_t)v34;
    v40 = (uint32_t)v35;
    v41 = (uint32_t)v36;
    v42 = (uint32_t)v38;
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v44 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v32);
    v45 = (uint32_t)v44;
    v46 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v22, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v31)))), v_fmuladd32x4(v21, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v31))));
    v47 = v_shuffle32x4(v_fmul32x4(v46, v_fmuladd32x4(v21, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v20)))), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v46, v_fmuladd32x4(v21, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v20)))), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v21, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v20))), v46), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
    return v1;
}

struct s_1437c0750_0 *sub_1437c0750(struct s_1437c0750_0 *a1, struct s_1437c0750_1 *a2)
{
    a1->f0x3c_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x40_32 = 0;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_8 = a2->f0x20_8;
    a1->f0x21_8 = a2->f0x21_8;
    a1->f0x22_8 = a2->f0x22_8;
    a1->f0x24_64 = a2->f0x24_64;
    *(uint128_u *)(((char *)((void *)a1)) + 44) = *(uint128_u *)(((char *)((void *)a2)) + 44);
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    return a1;
}

void *sub_1437c0820(struct s_1437c0820_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_14526e340(((struct s_1404372d0_0 *)(local_10)));
    }
    return v3;
}

uint64_t sub_1437c0850(struct s_1437c0850_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_10[16];

    v1 = a1->f0x10_64;
    v2 = a1->f0x18_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = sub_140350170(((struct s_1404372d0_0 *)(local_10)));
    }
    return v3;
}

struct s_1437c0880_0 *sub_1437c0880(struct s_1437c0880_0 *a1, struct s_1437c0880_1 *a2)
{
    uint64_t v1, v2;

    sub_1437c0750(((struct s_1437c0750_0 *)(a1)), a2);
    *(uint128_u *)&a1->f0x48_64 = 0;
    a1->f0x58_8 = 1;
    a1->f0x59_8 = a2->f0x21_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x5c_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x64_32 = 0;
    }
    if (*(uint128_u *)(((char *)((void *)a1)) + 16) != 0) {
        a1->f0x50_64 = sub_1437c0850(((struct s_140150ab0_32 *)(a1)));
    }
    if (*(uint128_u *)a1 != 0) {
        a1->f0x48_64 = ((uint64_t)(sub_1437c0820(((struct s_140007b80_0 *)(a1)))));
    }
    return a1;
}

void *sub_1437c0960(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return NULL;
    }
    if (a1 == 1) {
        return *(ptr_u *)a2;
    }
    if (a3 == 0) {
        return *(ptr_u *)a2;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 != NULL && *(uint32_u *)v3 == a3) {
            return v3;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return *(ptr_u *)a2;
}

struct s_1437c09a0_0 *sub_1437c09a0(struct s_1437c09a0_0 *a1)
{
    a1->f0x30_32 = 0;
    *(uint128_t *)a1 = 0;
    return a1;
}

void sub_1437c09c0(struct s_1437c09c0_0 *a1)
{
    struct s_144e510e0_0 *v1;
    struct s_1437c09c0_32 *v2;
    uint32_t v3;

    v1 = (struct s_144e510e0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_144e510e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
        a1->f0x8_64 = 0;
    }
    v2 = (struct s_1437c09c0_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}

void sub_1437c0a20(struct s_1437c0a20_0 *a1, struct s_1437c0e40_1 *a2, struct s_140a51600_1 *a3, struct s_141921c50_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_1437c0a20_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    float v10;
    uint64_t v33;
    struct s_140a24060_3 *v34;
    uint8_t local_ba8[16];
    uint32_t local_b8c;
    uint8_t local_b88[16];
    uint8_t local_b78[48];
    uint8_t local_b48[17];
    uint8_t local_b28[400];
    uint8_t local_998[24];

    v1 = (struct s_1437c0a20_33 *)sub_141c41a80(a5, ((struct s_14002cd70_41 *)(a6)), 0);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x51_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_141921c50(a4) == 0) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        sub_144fde390(((struct s_140380920_0 *)(a4)), local_b78, 0);
        v2 = *(uint128_t *)local_b78;
        v3 = *(uint32_u *)&local_b78[12];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = v_fadd32x4(v2, v2);
        v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v10 = v1->f0x28_f32;
        v11 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v4)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v6, v5)), v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_b78[32]);
        if (v10 != 0.0f) {
            v12 = (uint128_t)as_u32(v10 * 0.017453292f);
            v13 = (uint128_t)as_u32(v10 * 0.01111111f);
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
            v17 = v_sitof32x4(v16);
            v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
            v19 = v_fmul32x4(v18, v18);
            v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
            v22 = v16 & u128(0x100000001, 0x100000001);
            v23 = v_select32x4(v_eq32x4(v22, 0), v21, v20);
            v24 = v_select32x4(v_sub32x4(0, v22), v21, v20);
            v25 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
            v26 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
            v27 = v_shuffle32x4(v25, v25, 1, 0, 7, 7);
            v28 = v_fadd32x4(v26, v27);
            v11 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v27, v26), v28, 0, 4, 1, 5), v_shuffle32x4(v11, v28, 2, 1, 5, 7), 2, 1, 4, 6);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v11;
        v29 = *(uint128_t *)&local_b78[16];
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
        if (v1->f0x20_64 != 0) {
            v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31), 0));
            v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
            *(uint128_t *)local_b88 = v_shuffle32x4(v_fmul32x4(v32, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v33 << 64) | v33, 0, 1, -1, 4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_b8c = 0;
            }
            sub_1406d2e80(((struct s_1406d2e80_0 *)(local_998)), a2, a3, &local_b8c);
            sub_1406d5560(local_b28, local_998);
            *(uint8_t *)local_b48 = 0;
            *(uint8_t *)&local_b48[16] = 0;
            v34 = (struct s_140a24060_3 *)v1->f0x20_64;
            *(uint128_u *)local_ba8 = 0;
            sub_140a24060(local_b28, 1, local_b88, v34, *(uint64_u *)local_ba8, __unset(stack_30), ((uint64_t)(local_b48)));
            a1->f0x28_32 = *(uint32_u *)&local_b88[8];
            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_998)));
        }
        sub_1437c0e40(a1, a2, a3, v1);
    }
    *(uint64_u *)local_998 = 0x4080000040800000;
    *(uint64_u *)&local_998[8] = 0x3f8000003f800000;
    *(uint64_u *)&local_998[16] = 14;
    sub_1437c1400(a1, a2, local_998, ((struct s_1437c1400_3 *)(v1)), ((uint64_t)(a4)));
    return;
}

void sub_1437c0e40(struct s_1437c0e40_0 *a1, struct s_1437c0e40_1 *a2, struct s_1437c0e40_2 *a3, void *a4)
{
    int8_t v1, v2;
    struct s_1437c0e40_32 *v3;
    uint32_t v4, v16;
    struct s_1401ef860_0 *v5;
    struct s_1437c0e40_33 *v6;
    void *v7, *v37;
    uint128_t v8, v11, v12, v14, v15, v25;
    float v9, v10;
    struct s_1437c0e40_34 *v13, *v26;
    uint64_t v17, v28, v31, v32, v33, v35, v39;
    v256_t v18, v19, v20, v21, v22, v23;
    struct s_1437c0e40_36 *v24;
    struct s_144f65500_0 *v27;
    int64_t v29;
    struct s_1437c0e40_38 *v30, *v36, *v38;
    uint16_t v34;
    uint8_t local_e19;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1256];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    if (a1->f0x30_32 != 0) {
        return;
    }
    if (a1->f0x8_64 != 0) {
        return;
    }
    sub_144f97b70(((void *)(sub_144d9fa40(a2->f0x9c_32))), &local_e19);
    v1 = local_e19;
    if ((uint32_t)((uint64_t)v1 - 2) > 1) {
        if (v1 == 4) {
            return;
        }
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1) {
            return;
        }
    }
    v5 = (struct s_1401ef860_0 *)a1->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    if (sub_1401ef860(v5, ((char *)(a4)) + 16) != 0) {
        return;
    }
    v6 = (struct s_1437c0e40_33 *)sub_144e63d10(a2->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)v6->f0x928_64;
    if (v7 == NULL) {
        return;
    }
    v8 = VCALL(v7, 8)(v7);
    sub_1408d2a90(a4, local_8f8);
    v9 = *(float_u *)local_8f8;
    sub_1408d2a90(a4, local_8f8);
    v10 = *(float_u *)&local_8f8[4];
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v13 = (struct s_1437c0e40_34 *)a1->f0x8_64;
    if (v13 == NULL) {
        v13 = (struct s_1437c0e40_34 *)sub_144f97130(40);
        if (v13 != NULL) {
            v13->f0x10_64 = 0;
            *(uint128_u *)v13 = 0;
            v13->f0x18_64 = 0x80ffffffff;
            v13->f0x20_32 = 0;
            v13->f0x24_8 = 0;
        }
        a1->f0x8_64 = (uint64_t)v13;
    }
    if (v13->f0x20_32 - 5 > 0xfffffffd) {
        return;
    }
    *(uint32_u *)&local_458[368] = 0;
    v14 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) + as_f32((uint32_t)v8));
    v15 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) + as_f32((uint32_t)v8));
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
    } else {
        v16 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v16 != 0) {
            v17 = (uint64_t)v16 << 2;
            if (v16 >= 257) {
                *(uint32_u *)&local_8f8[32] = v16;
            }
            memcpy(local_8d0, local_de0, v17);
            *(uint32_u *)&local_8f8[36] = v16;
        }
        v18 = *(v256_u *)&local_de0[1056];
        v19 = *(v256_u *)&local_de0[1088];
        v20 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8d0[1088] = v19;
        *(v256_u *)&local_8d0[1056] = v18;
        v21 = *(v256_u *)&local_de0[1144];
        v22 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8d0[1024] = v20;
        *(v256_u *)local_458 = v21;
        *(v256_u *)&local_458[32] = v22;
        v23 = *(v256_u *)&local_de0[1224];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_458[80] = v23;
    }
    *(ptr_u *)local_8f8 = local_458;
    sub_141407d00(v7, ((struct s_140095710_0 *)(local_8f8)), a2, 8324);
    if (a3 != NULL) {
        if (((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1) {
            if ((uint32_t)sub_14522cfb0(a3, local_e08, 1) != 0) {
                sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), ((struct s_1400016d0_33 *)(*(uint64_u *)local_e08)), 0);
            }
        }
    }
    v24 = (struct s_1437c0e40_36 *)sub_144febb80(local_8f8);
    v25 = (uint32_t)v8;
    *(uint128_t *)local_e08 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12);
    local_e18 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    *(uint128_t *)&local_e08[16] = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v12);
    sub_1453159b0(v24, local_e08, &local_e18);
    v24->f0x60_8 = 1;
    v26 = (struct s_1437c0e40_34 *)a1->f0x8_64;
    *(ptr_u *)&local_458[376] = v26;
    if (__builtin_expect(!!(v26 == NULL), 1)) {
        v27 = ((struct class_146208640 *)(*(ptr_u *)local_8f8));
        v28 = 0;
        v29 = 0;
    } else {
        if (v26->f0x20_32 == 3) {
            sub_144e71130(v26->f0x18_32);
            v26->f0x1e_16 = 0;
            v26->f0x20_32 = 0;
            v30 = (struct s_1437c0e40_38 *)v26->f0x0_64;
            if (v30 == NULL) goto L_b41;
            memset(v30, 0, (uint32_t)v26->f0x1c_16 << 6);
            if (v26->f0x1c_16 != 0) {
                v31 = 0;
                v32 = 42;
                do {
                    v31 = v31 + 1;
                    v33 = v26->f0x0_64 + v32;
                    *(uint64_u *)(v33 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v33 = 0;
                    *(uint16_u *)(v33 - 2) = 0xffff;
                    v32 = v32 + 64;
                } while (v31 < v26->f0x1c_16);
            }
        }
        v28 = v26->f0x0_64;
        if (v28 == 0) {
        L_b41:
            sub_144ec6720();
            v34 = v26->f0x1c_16;
            v35 = (uint32_t)v34 << 6;
            v36 = (struct s_1437c0e40_38 *)sub_144f97130(v35);
            if (v34 != 0 && v36 != NULL) {
                v37 = ((char *)((void *)v36)) + v35;
                v38 = v36;
                do {
                    *(v256_u *)(((char *)((void *)v38)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v38 = v256(0, 0, 0, 0);
                    v38->f0x20_64 = 0xffffffff00000000;
                    v38->f0x28_16 = 0xffff;
                    v38 = ((struct s_140c864a0_34 *)(((char *)((void *)v38)) + 64));
                } while (v38 != v37);
            }
            v26->f0x0_64 = (uint64_t)v36;
            sub_144ec6670();
            v26->f0x24_8 = 1;
            v28 = v26->f0x0_64;
        }
        v27 = ((struct class_146208640 *)(*(ptr_u *)local_8f8));
        v29 = v26->f0x1c_16;
    }
    sub_144f65500(v27, ((void *)(v28)), v29, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = v26;
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v39 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v39 && v39 != 0), 1)) {
        sub_144d9c130(v39);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

void sub_1437c1400(struct s_1437c1400_0 *a1, struct s_1437c1400_1 *a2, void *a3, struct s_1437c1400_3 *a4, uint64_t a5)
{
    struct s_1437c1400_32 *v1, *v16, *v157;
    struct s_1437c1400_33 *v2;
    void *v3, *v9, *v11, *v41, *v85, *v88, *v96, *v158;
    uint128_t v4, v10, v12, v17, v18, v20, v21, v22, v23, v24, v33, v34, v35, v36, v38, v39, v42, v43,
        v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v86,
        v87, v97, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155;
    float v5, v6, v7, v8, v13, v14, v15, v27, v37, v40, v47, v55, v56, v57;
    struct s_1437c1400_34 *v19;
    struct s_141c975c0_0 *v25;
    uint64_t v26, v28, v30, v32, v90, v92, v98;
    struct class_1466228f0 *v29;
    uint32_t v31, v91, v94, v95;
    struct class_1463d1380 *v89;
    struct s_1437c1400_35 *v93;
    struct s_1420cad50_1 *v156;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[56];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[24];

    v1 = (struct s_1437c1400_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    if (v1->f0x20_32 != 4) {
        return;
    }
    v2 = (struct s_1437c1400_33 *)sub_144e63d10(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x928_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 8)(v3,   &v4);
    sub_1408d2a90(a4, local_188);
    v5 = *(float_u *)local_188;
    v6 = f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + as_f32((uint32_t)v4);
    sub_1408d2a90(a4, local_188);
    v7 = *(float_u *)&local_188[4];
    v8 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + as_f32((uint32_t)v4);
    v9 = ((char *)((void *)a1)) + 16;
    v10 = *(uint128_t *)v9;
    v11 = ((char *)((void *)a1)) + 32;
    v12 = *(uint128_t *)v11;
    v13 = v6 / (v6 + v8);
    v14 = *(float_u *)(((char *)(a3)) + 12);
    v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(2.0f, v14)));
    if (!(1.0f > v15)) {
        if (v15 > 1.0f) {
            v13 = f32_fma(1.0f - v15, 1.0f - v13, v13);
        }
    } else {
        v13 = v13 * v15;
    }
    v16 = (struct s_1437c1400_32 *)a1->f0x8_64;
    v17 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v12);
    v18 = v_fmuladd32x4(v10, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v12);
    v19 = (struct s_1437c1400_34 *)a5;
    if (__builtin_expect(!!(v16->f0x1e_16 != 0), 1)) {
        v20 = v_fsub32x4(v18, v17);
        local_1c8 = v18;
        *(uint64_u *)local_1f0 = 0;
        local_1a8 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        local_198 = u128(0x8000000080000000, 0x8000000080000000);
        local_1b8 = v_shuffle32x4(v20, v20, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rcpps(v23);
        v25 = NULL;
        v26 = 0;
        v27 = 3.4028235e38f;
        do {
            local_1f8 = (uint64_t)v25;
            v28 = v26 << 6;
            v29 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            for (;;) {
                v30 = v16->f0x0_64 + v28;
                v31 = *(uint32_u *)(v30 + 32);
                v32 = v29->f0x28_64 + ((uint32_t)(uint16_t)v31 << 4);
                if (*(uint16_u *)(v32 + 8) != (uint16_t)(v31 >> 16) || *(uint64_u *)v32 == 0) goto continue_b18;
                v12 = *(uint128_t *)v30;
                v33 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
                v34 = v_shuffle32x4(v_fmul32x4(v20, v_fsub32x4(v12, v17)), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = insert128(0x2b8cbccc, (uint32_t)-(int32_t)(1e-12f < as_f32((uint32_t)v23)), 0, 32) & insert128(v33, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v33) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))), 0.0f), 1.0f)), 0, 32);
                v37 = as_f32((uint32_t)v36) - v13;
                v38 = insert128(v36, as_u32(v37), 0, 32) ^ local_198;
                ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(*(uint32_u *)(((char *)(a3)) + ((uint64_t)(as_f32((uint32_t)v38) > v37) << 2) + 16), insert128(v38, as_u32(f32_max_x86(as_f32((uint32_t)v38), v37)), 0, 32),   &v39);
                v40 = as_f32((uint32_t)v39) * *(float_u *)(((char *)(a3)) + 8);
                v16 = (struct s_1437c1400_32 *)a1->f0x8_64;
                v29 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                if (__builtin_expect(!!(v27 >= v40), 1)) {
                    v41 = (void *)v16->f0x0_64;
                    v42 = *(uint128_t *)(((char *)(v41)) + v28 + 16);
                    v43 = v_shuffle32x4(v_fmul32x4(v42, *(uint128_u *)v9), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v45))), 0, 32));
                    v47 = f32_fma(as_f32((uint32_t)v46) + 1.0f, *(float_u *)(((char *)(a3)) + 4), v40);
                    if (!(v27 > v47)) goto continue_b18;
                    v48 = acosf(v46);
                    if (__builtin_expect(!!(as_f32((uint32_t)v48) > 0.017453292f * a4->f0x34_f32), 1)) {
                        v49 = v_fsub32x4(v17, v12);
                        v50 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), local_1b8, v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), local_1a8));
                        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = rcpps(v53);
                        v55 = as_f32((uint32_t)v23) * as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
                        v56 = as_f32(rsqrtss(as_u32(v55)));
                        v57 = f32_fma(as_f32((uint32_t)(insert128(0x2b8cbccc, (uint32_t)-(int32_t)(1e-12f < as_f32((uint32_t)v53)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56)), 0, 32))), *(float_u *)a3, v47);
                        if (v27 > v57) break;
                        goto continue_b18;
                    }
                }
            continue_b18:
                v26 = v26 + 1;
                if (v26 >= v16->f0x1e_16) {
                    if ((*(uint8_t *)local_1f0 & 1) == 0) {
                        v18 = local_1c8;
                        v19 = (struct s_1437c1400_34 *)a5;
                        v25 = (struct s_141c975c0_0 *)local_1f8;
                        v12 = *(uint128_t *)v11;
                        goto L_b25;
                    }
                    v19 = (struct s_1437c1400_34 *)a5;
                    v42 = local_1e8;
                    v25 = (struct s_141c975c0_0 *)local_1f8;
                    v12 = local_1d8;
                    goto L_b26;
                }
                v28 = v28 + 64;
            }
            v25 = (struct s_141c975c0_0 *)sub_14540d1f0(*(uint32_u *)(((char *)(v41)) + (v26 << 6) + 32));
            v16 = (struct s_1437c1400_32 *)a1->f0x8_64;
            v19 = (struct s_1437c1400_34 *)a5;
            v26 = v26 + 1;
            local_1d8 = v12;
            local_1e8 = v42;
            *(uint64_u *)local_1f0 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            v27 = v57;
        } while (v26 < v16->f0x1e_16);
        goto L_b26;
    }
    v25 = NULL;
L_b25:
    v58 = v_fsub32x4(v17, v18);
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
L_b26:
    sub_144fde390(v19, local_188, 0);
    v63 = *(uint128_t *)local_188;
    v64 = *(uint32_u *)&local_188[12];
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = v_fadd32x4(v63, v63);
    v67 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
    v68 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
    v69 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
    v70 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
    v71 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v70), v68, v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v68, v66, v_fmul32x4(v69, v65)), v_fmuladd32x4(v_fneg32x4(v65), v70, v_fmul32x4(v67, v66)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_188[32]);
    v72 = v_shuffle32x4(v_fmul32x4(v71, v42), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    if ((double)f32_max_x86(as_f32((uint32_t)(v74 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v74)) > 0.99) {
        sub_144fde390(v19, local_188, 0);
        v75 = *(uint128_t *)local_188;
        v76 = *(uint32_u *)&local_188[12];
        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
        v78 = v_fadd32x4(v75, v75);
        v79 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
        v80 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
        v81 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
        v82 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
        v71 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v77), v82, v_fmul32x4(v79, v78)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v82), v80, v_fneg32x4(v_fmuladd32x4(v79, v81, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v80, v78, v_fmul32x4(v81, v77)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_188[32]);
    }
    v83 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v84 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v85 = (void *)a4->f0x8_64;
    v86 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v71, v71, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 2, 4, 7), v83));
    v87 = v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7), v84));
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_188))->ctor_3();
    v88 = (void *)sub_141c975c0(v25);
    v89 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v90 = v89->vt->vf20(v89, v88, v83, v84);
    if (__builtin_expect(!!(v88 == NULL || (uint8_t)v90 == 0), 0)) {
        v91 = v19->f0x40_32;
        v92 = (uint64_t)v91 & 0x1ffff;
        if (v92 != 0x1ffff) {
            v93 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v91 >> 17) & 0x1f) << 3))));
            if (v93 != NULL) {
                v94 = *(uint32_u *)(v93->f0x28_64 + (v92 << 2));
                if (((v94 >> 17) & 0x3ff) == v91 >> 22) {
                    v95 = v93->f0x30_32;
                    if ((v94 & v95) == v95) {
                        v96 = (void *)v93->f0x0_64;
                        if (v96 != NULL) {
                            v88 = ((char *)(v96)) + (uint32_t)v92 * v93->f0x8_32;
                            goto L_b30;
                        }
                    }
                }
            }
        }
        local_128 = v12;
        sub_14065a5d0(((struct class_1465e5b10 *)(local_188)), &local_128);
        v97 = v_fmul32x4(v42, v42);
        v98 = (uint64_t)&local_128;
        v88 = NULL;
        goto L_b33;
    }
L_b30:
    v99 = *(uint128_t *)(((char *)(v88)) + 64);
    v100 = *(uint128_t *)(((char *)(v88)) + 112);
    v101 = *(uint128_t *)(((char *)(v88)) + 80);
    v102 = *(uint128_t *)(((char *)(v88)) + 96);
    v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v100, v100, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v104 = v_shuffle32x4(v_fmul32x4(v99, v42), 0, 0, 1, 2, 7);
    v105 = v_shuffle32x4(v_fmul32x4(v101, v42), 0, 0, 1, 2, 7);
    v106 = v_shuffle32x4(v_fmul32x4(v102, v42), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v12, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v103, v103, 1, 3)), 0x4200000042000000, v_fneg32x4(v100)));
    v108 = v_shuffle32x4(v_fmul32x4(v87, v99), 0, 0, 1, 2, 7);
    v109 = v_shuffle32x4(v_fmul32x4(v87, v101), 0, 0, 1, 2, 7);
    v110 = v_shuffle32x4(v_fmul32x4(v87, v102), 0, 0, 1, 2, 7);
    v111 = v_fadd32x4(v_shuffle32x4(v110, v109, 0, 2, 4, 6), v_shuffle32x4(v110, v109, 1, 3, 5, 7));
    v112 = v_fadd32x4(v_shuffle32x4(v108, v109, 0, 2, 4, 6), v_shuffle32x4(v108, v109, 1, 3, 5, 7));
    v113 = v_shuffle32x4(v_fmul32x4(v107, v99), 0, 0, 1, 2, 7);
    v114 = v_shuffle32x4(v_fmul32x4(v107, v101), 0, 0, 1, 2, 7);
    v115 = v_shuffle32x4(v_fmul32x4(v107, v102), 0, 0, 1, 2, 7);
    v116 = v_fadd32x4(v_shuffle32x4(v104, v105, 0, 2, 4, 6), v_shuffle32x4(v104, v105, 1, 3, 5, 7));
    v117 = v_fadd32x4(v_shuffle32x4(v115, v114, 0, 2, 4, 6), v_shuffle32x4(v115, v114, 1, 3, 5, 7));
    v118 = v_fadd32x4(v_shuffle32x4(v113, v114, 0, 2, 4, 6), v_shuffle32x4(v113, v114, 1, 3, 5, 7));
    v119 = v_fadd32x4(v_shuffle32x4(v106, v105, 0, 2, 4, 6), v_shuffle32x4(v106, v105, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v116, v119, 0, 2, 4, 6), v_shuffle32x4(v116, v119, 1, 3, 5, 7));
    local_138 = v_fadd32x4(v_shuffle32x4(v118, v117, 0, 2, 4, 6), v_shuffle32x4(v118, v117, 1, 3, 5, 7));
    sub_14065a5d0(((struct class_1465e5b10 *)(local_188)), &local_138);
    v87 = v_fadd32x4(v_shuffle32x4(v112, v111, 0, 2, 4, 6), v_shuffle32x4(v112, v111, 1, 3, 5, 7));
    v97 = v_fmul32x4(v42, v42);
    v98 = (uint64_t)&local_138;
L_b33:
    v120 = v_shuffle32x4(v97, 0, 0, 1, 2, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = rsqrtps(v122);
    v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v42);
    v125 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
    v126 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
    v127 = (uint32_t)v124;
    v128 = v_fmuladd32x4(v_fneg32x4(v126), v_shuffle32x4(v87, v87, 2, 0, 5, 7), v_fmul32x4(v125, v_shuffle32x4(v87, v87, 1, 2, 4, 7)));
    v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
    v132 = rsqrtps(v131);
    v133 = v_fmul32x4(v128, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132));
    v134 = v_shuffle32x4(v133, v133, 2, 2, 6, 6);
    v135 = v_fmuladd32x4(v_fneg32x4(v125), v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7), v126));
    v136 = rcpps(v134);
    v137 = (uint32_t)v135;
    v138 = v_fmuladd32x4(v_fmuladd32x4(v134, v136, u128(0xbf800000bf800000, 0xbf800000bf800000)), v136, v_fneg32x4(v136));
    v139 = (uint64_t)v_fmul32x4(v134, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
    v140 = v_fmuladd32x4(v_fneg32x4(v133), v133, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v141 = rsqrtps(v140);
    v142 = v134 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v143 = v_fcmp_ugt32x4(v_fadd32x4(v142, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v142, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v144 = v_select32x4(v143, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v140), v124, 1, 3), v_shuffle64x2(v124, v133, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v138));
    v145 = v_select32x4(v143, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v135, v133, 1, 3), v133, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v138));
    v146 = rcpps(v144);
    v147 = v144 ^ u128(0x8000000080000000, 0x8000000080000000);
    v148 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v144, v146, u128(0xbf800000bf800000, 0xbf800000bf800000))), v146, v146), v145);
    v149 = rcpps(v148);
    v150 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v148 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v151 = v_select32x4(v150, v_fmuladd32x4(v_fmuladd32x4(v148, v149, u128(0xbf800000bf800000, 0xbf800000bf800000)), v149, v_fneg32x4(v149)), v148);
    v152 = v_fmul32x4(v151, v151);
    v153 = v_fmul32x4(v152, v152);
    v154 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v153, v153), v151), v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v152, v151), v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v150 & ((v148 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v151)));
    v155 = v_select32x4(v_fcmp_oeq32x4(v144, v147), v_select32x4(v_fcmp_olt32x4(0, v145), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v144, v147), v_fadd32x4(v154, v_select32x4(v_fcmp_olt32x4(v145, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v154));
    *(uint128_t *)&local_188[32] = v_shuffle32x4(v_select32x4(v143, v155, v139), v155, 4, 1, 2, 3);
    *(uint64_u *)&local_188[48] = VCALL(v85, 2)(v85, v98, v139, v143);
    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_110)), v88, ((struct class_1466e2750 *)(local_188)), 1);
    v156 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_110)));
    if (v156 != NULL) {
        a1->f0x30_32 = a4->f0x10_32;
        sub_14065f580(((struct s_1401ef860_0 *)(a1->f0x0_64)), ((char *)((void *)a1)) + 48, v156, 0);
    }
    v157 = (struct s_1437c1400_32 *)a1->f0x8_64;
    if (v157 != NULL) {
        sub_144e510e0(v157);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v157, 40);
    }
    a1->f0x8_64 = 0;
    v158 = *(ptr_u *)&local_110[16];
    if (v158 != NULL) {
        VCALL(v158, 0)(v158, 1);
    }
    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_188))->dtor();
    return;
}

void sub_1437c1f70(struct s_1437c1f70_0 *a1, struct s_1437c0e40_1 *a2, struct s_140a51600_1 *a3, struct s_141921c50_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_1437c1f70_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    float v17, v18;
    uint64_t v39;
    struct s_140a24060_3 *v40;
    uint8_t local_bd8[16];
    uint32_t local_bbc;
    uint8_t local_bb8[16];
    uint8_t local_ba8[17];
    uint8_t local_b88[48];
    uint8_t local_b58[400];
    uint8_t local_9c8[24];

    v1 = (struct s_1437c1f70_33 *)sub_141c41a80(a5, ((struct s_14002cd70_41 *)(a6)), 0);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x51_8 & 2) == 0) {
        return;
    }
    if ((uint8_t)sub_141921c50(a4) == 0) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        sub_144fde390(((struct s_140380920_0 *)(a4)), local_b88, 0);
        v2 = *(uint128_t *)local_b88;
        v3 = *(uint32_u *)&local_b88[12];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint128_t *)&local_b88[16];
        v6 = v_fadd32x4(v2, v2);
        v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
        v12 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v14 = *(uint128_u *)&local_b88[32] ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v5);
        v17 = v1->f0x2c_f32;
        if (v17 != 0.0f) {
            v18 = v1->f0x28_f32;
            if (v18 != 0.0f) {
                v19 = v_fmul32x4(v14, v_shuffle32x4(v12, v_shuffle32x4(v11, v13, 0, 5, 2, 3), 4, 5, 2, 3));
                v20 = (uint128_t)as_u32(v18 * 0.017453292f);
                v21 = (uint128_t)as_u32(v18 * 0.01111111f);
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
                v25 = v_sitof32x4(v24);
                v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
                v27 = v_fmul32x4(v26, v26);
                v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v29 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
                v30 = v24 & u128(0x100000001, 0x100000001);
                v31 = v_select32x4(v_eq32x4(v30, 0), v29, v28);
                v32 = v_select32x4(v_sub32x4(0, v30), v29, v28);
                v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v19);
                v34 = v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v19);
                v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
                v36 = v_fadd32x4(v34, v35);
                v16 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v35, v34), v36, 0, 4, 1, 5), v_shuffle32x4(v19, v36, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v16);
            }
        }
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmul32x4(v14, v_shuffle32x4(v13, v_shuffle32x4(v12, v11, 0, 5, 2, 3), 4, 5, 2, 3));
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v16;
        if (v1->f0x20_64 != 0) {
            v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), 0));
            v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
            *(uint128_t *)local_bb8 = v_shuffle32x4(v_fmul32x4(v38, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v39 << 64) | v39, 0, 1, -1, 4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_bbc = 0;
            }
            sub_1406d2e80(((struct s_1406d2e80_0 *)(local_9c8)), a2, a3, &local_bbc);
            sub_1406d5560(local_b58, local_9c8);
            *(uint8_t *)local_ba8 = 0;
            *(uint8_t *)&local_ba8[16] = 0;
            v40 = (struct s_140a24060_3 *)v1->f0x20_64;
            *(uint128_u *)local_bd8 = 0;
            sub_140a24060(local_b58, 1, local_bb8, v40, *(uint64_u *)local_bd8, __unset(stack_30), ((uint64_t)(local_ba8)));
            a1->f0x28_32 = *(uint32_u *)&local_bb8[8];
            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_9c8)));
        }
        sub_1437c0e40(a1, a2, a3, v1);
    }
    *(uint64_u *)local_9c8 = 0x3f8000003f800000;
    *(uint64_u *)&local_9c8[8] = 0x40a00000;
    *(uint64_u *)&local_9c8[16] = 0;
    sub_1437c1400(a1, a2, local_9c8, ((struct s_1437c1400_3 *)(v1)), ((uint64_t)(a4)));
    return;
}

void sub_1437c23f0(struct s_1437c23f0_0 *a1)
{
    struct s_1437c23f0_32 *v1, *v2;
    uint32_t v3;
    struct s_144e510e0_0 *v4;

    v1 = (struct s_1437c23f0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_140665a50(v1, ((char *)((void *)a1)) + 48);
        v2 = (struct s_1437c23f0_32 *)a1->f0x0_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
            a1->f0x0_64 = 0;
        }
    }
    v4 = (struct s_144e510e0_0 *)a1->f0x8_64;
    if (v4 != NULL) {
        sub_144e510e0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
        a1->f0x8_64 = 0;
    }
    a1->f0x30_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    return;
}

void sub_1437c2470(uint64_t a1, struct s_1437c2470_1 *a2)
{
    a2->f0x5c_32 = 0x9746f072;
    return;
}

int32_t sub_1437c2480(struct s_1437c2480_0 *a1, struct s_1437c2480_1 *a2, void *a3)
{
    uint64_t r13;
    uint32_t v1, v3, v6, v7, v20, v22, v36, v43, v96, v97, v167, v223, v224, v228, v236, v251, v260, v342,
        v407, v435, v482, v529, v530, v563, v564, v679, v707, v758;
    struct s_1437c2480_32 *v2, *v10, *v302, *v356;
    uint64_t v4, v9, v11, v12, v19, v23, v31, v35, v37, v40, v87, v92, v104, v168, v171, v188, v253, v262,
        v296, v299, v300, v301, v303, v485, v523, v526, v621;
    struct s_1437c2480_34 *v5;
    void *v8, *v79, *v88, *v170, *v227, *v261, *v347, *v487, *v562, *v757, *v759;
    uint8_t v13, v229, v238, v344, v346, v610, v617;
    bool v14, v84, v343;
    struct s_1437c2480_35 *v15;
    uint128_t v16, v17, v18, v24, v25, v26, v29, v30, v32, v33, v34, v38, v39, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v74, v75, v76, v77, v78, v85, v89, v90, v93, v94, v95, v98, v99, v100, v101,
        v102, v103, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v172, v173,
        v174, v175, v176, v177, v178, v180, v181, v182, v183, v184, v185, v186, v187, v190, v192, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v221, v222, v230, v231, v232, v233, v234, v239,
        v240, v242, v243, v244, v245, v246, v248, v249, v250, v254, v255, v257, v258, v259, v263, v264,
        v265, v266, v267, v268, v269, v270, v271, v274, v275, v276, v277, v278, v279, v280, v281, v282,
        v283, v284, v285, v286, v287, v288, v290, v292, v293, v295, v297, v304, v305, v306, v307, v308,
        v309, v311, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v326, v328,
        v330, v331, v336, v337, v339, v340, v341, v348, v349, v350, v351, v352, v353, v354, v355, v357,
        v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373,
        v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389,
        v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405,
        v406, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423,
        v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v436, v437, v438, v439, v440,
        v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456,
        v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472,
        v473, v474, v475, v476, v477, v478, v479, v480, v481, v483, v484, v486, v488, v489, v490, v491,
        v492, v493, v494, v495, v496, v497, v498, v499, v500, v501, v502, v503, v504, v505, v506, v507,
        v508, v509, v510, v511, v512, v513, v514, v515, v516, v517, v518, v519, v520, v521, v522, v524,
        v525, v527, v528, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543,
        v544, v545, v546, v547, v548, v549, v550, v551, v552, v553, v554, v555, v556, v557, v558, v559,
        v560, v561, v565, v566, v567, v568, v569, v570, v571, v572, v573, v574, v575, v576, v577, v578,
        v579, v580, v581, v582, v583, v584, v585, v586, v587, v588, v589, v590, v591, v592, v593, v594,
        v595, v596, v597, v598, v599, v600, v601, v602, v603, v604, v605, v606, v607, v612, v614, v615,
        v616, v618, v619, v620, v622, v623, v624, v625, v626, v627, v628, v630, v631, v632, v633, v634,
        v635, v636, v637, v638, v639, v640, v641, v642, v643, v644, v645, v646, v647, v648, v649, v650,
        v651, v652, v653, v654, v655, v656, v657, v658, v659, v660, v661, v662, v663, v664, v665, v666,
        v667, v668, v669, v670, v671, v672, v673, v674, v675, v676, v677, v678, v681, v682, v683, v684,
        v685, v686, v687, v688, v689, v690, v691, v692, v693, v694, v695, v696, v697, v698, v699, v700,
        v701, v702, v703, v704, v705, v706, v708, v709, v710, v711, v712, v713, v714, v715, v716, v717,
        v718, v719, v720, v721, v722, v723, v724, v725, v726, v727, v728, v729, v730, v731, v732, v733,
        v734, v735, v736, v737, v738, v739, v740, v741, v742, v743, v744, v745, v746, v747, v748, v749,
        v750, v751, v752, v753, v754;
    struct s_1437c2480_37 *v21;
    float v27, v28, v72, v73, v80, v81, v82, v83, v179, v189, v191, v193, v194, v220, v241, v247, v256,
        v272, v289, v291, v294, v310, v312, v325, v327, v329, v332, v333, v334, v335, v338, v408, v629,
        v680;
    struct s_1437c5e80_0 *v41;
    struct s_1437c2480_38 *v42;
    v256_t v86, v91, v165, v225, v755;
    struct s_1437c2480_42 *v166;
    struct s_1437c2480_0 *v169;
    struct s_1437c2480_40 *v226;
    struct s_1437c2480_43 *v235;
    struct s_142058930_0 *v237;
    struct s_1437c2480_52 *v252;
    struct class_14655f2f0 *v273;
    int64_t v298;
    struct class_14655f2f0 *v345;
    struct s_142058930_0 *v608;
    struct s_1437c2480_48 *v609;
    struct class_14655f2f0 *v611;
    struct s_1437c2480_49 *v613;
    struct s_1437c2480_46 *v756;
    uint64_t local_588;
    uint32_t local_580;
    uint64_t local_578;
    uint64_t local_570;
    uint8_t local_568[48];
    uint8_t local_538[48];
    uint8_t local_508[48];
    uint8_t local_4d8[80];
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[48];
    uint8_t local_428[128];
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint8_t local_398[8];
    uint8_t local_390[8];
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[64];
    uint8_t local_1d8[48];
    uint8_t local_1a8[48];
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[48];

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 4) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_1437c2480_32 *)a2->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(a2->f0x8_64 + 96);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 0;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (uint32_t)v4 * v5->f0x8_32;
    local_570 = (uint64_t)a3;
    local_578 = (uint64_t)a1;
    v10 = ((struct s_1400016d0_33 *)(((char *)(v8)) + v9));
    if (*(uint8_t *)(((char *)((void *)v10)) + 48) != 3) {
        v11 = 0;
        sub_141bbe7c0(((struct s_141bbe7c0_0 *)(a1)), local_458, a2, ((struct s_141bbe7c0_3 *)(local_570)));
    } else {
        v12 = sub_1420588e0(v10->f0x9c_32);
        v11 = (uint32_t)v12;
        v13 = 1;
        v14 = (uint8_t)v12 == 0;
        if (v14) {
            v15 = (struct s_1437c2480_35 *)local_578;
        } else {
            v15 = (struct s_1437c2480_35 *)local_578;
            if (a2->f0x118_8 != 0) {
                v13 = (v1 & 8) >> 3;
            }
        }
        v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
        v18 = v_fround_rtz32x4(v_fmul32x4(v17, 0));
        v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
        local_478 = v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v18), ((uint128_t)v19 << 64) | v19, 0, 1, -1, 4);
        if (v13 != 0) {
            if (__builtin_expect(!!(a2->f0x18_64 != 0), 1)) {
                if ((v15->f0x43_8 & 8) != 0) {
                    v20 = v2->f0x9c_32;
                    if ((*(uint8_t *)(sub_144fa1860(v20) + 3683) & 0x10) == 0) {
                        v15 = (struct s_1437c2480_35 *)local_578;
                    } else {
                        v21 = (struct s_1437c2480_37 *)sub_144edb790(v20);
                        v15 = (struct s_1437c2480_35 *)local_578;
                        if (v21 != NULL) {
                            r13 = v21->f0x1b80_64;
                            if (r13 != 0 && (*(uint8_t *)(r13 + 24) & 1) != 0) {
                                v22 = v2->f0x9c_32;
                                v23 = ((uint64_t)(sub_144eda700(v22)));
                                if (v23 == 0 || ((*(uint8_t *)(v23 + 1579) & 8) == 0 && (*(uint8_t *)(v23 + 1587) & 8) == 0)) {
                                    local_2e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                                    sub_144dc3790(&local_2e8, local_568);
                                    *(uint128_t *)local_508 = *(uint128_t *)local_568;
                                    local_2f8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                                    sub_144dc3790(&local_2f8, &local_228);
                                    v24 = v_fsub32x4(*(uint128_t *)local_568, local_228);
                                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                                    v28 = as_f32(rsqrtss(as_u32(v27)));
                                    sub_1408d3be0(local_508, local_458, v22, *(uint32_u *)&g_14a4a015c, (uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27));
                                    v29 = *(uint128_t *)local_508;
                                    v30 = v_fround_rtz32x4(v_fmul32x4(v17, v29));
                                    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
                                    v32 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v30, u128(0xc2000000c2000000, 0xc2000000c2000000), v29), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
                                    v11 = 0;
                                    goto L_b37;
                                }
                                *(uint128_t *)local_568 = 0;
                                sub_1412664b0(((void *)(*(uint64_u *)(r13 + 8))), ((void *)(*(uint64_u *)(r13 + 16))), local_568);
                                v33 = *(uint128_t *)local_568;
                                v34 = v_fround_rtz32x4(v_fmul32x4(v17, v33));
                                v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
                                v32 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v34, u128(0xc2000000c2000000, 0xc2000000c2000000), v33), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
                                local_478 = v32;
                                v11 = 0;
                                goto L_b37;
                            }
                        }
                    }
                }
                v36 = v15->f0x44_32;
                if (((uint8_t)v36 & 0x10) != 0) {
                    v37 = ((uint64_t)(sub_144eda700(v10->f0x9c_32)));
                    if (v37 == 0) {
                        v38 = 0;
                    } else {
                        v38 = *(uint128_t *)(v37 + 992);
                    }
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v38, 0)) & 7) != 0), 0)) {
                        v39 = v_fround_rtz32x4(v_fmul32x4(v17, v38));
                        v40 = v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
                        v32 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v39, u128(0xc2000000c2000000, 0xc2000000c2000000), v38), 4, 5, 2, 3), ((uint128_t)v40 << 64) | v40, 0, 1, 2, 4);
                        v11 = (v36 >> 8) & 1;
                        goto L_b37;
                    }
                    v41 = (struct s_1437c5e80_0 *)sub_1437c5e40(v2->f0x9c_32, a2->f0x110_64);
                    v15 = (struct s_1437c2480_35 *)local_578;
                    if (v41 != NULL) {
                        sub_1437c5e80(v41, v10, &local_478, v2);
                        v32 = local_478;
                        v11 = (v11 & 0xffffffffffffff00) | (v15->f0x45_8 & 1);
                        goto L_b37;
                    }
                }
                if (__builtin_expect(!!(((uint8_t)v36 & 2) != 0), 0)) {
                    v42 = (struct s_1437c2480_38 *)sub_1450718b0(v2, 1);
                    if (v42 == NULL) {
                        v15 = (struct s_1437c2480_35 *)local_578;
                    } else {
                        sub_14501bda0(v42->f0x308_64, v42->f0x2a45_8, local_568, v42->f0x2b58_16, v42->f0x2b5a_8);
                        v43 = *(uint32_u *)&g_14a9b3f50;
                        v44 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_568))))), v43) ^ u128(0x8000000080000000, 0x8000000080000000);
                        sub_14501bda0(v42->f0x308_64, v42->f0x2a45_8, local_508, v42->f0x2b54_16, v42->f0x2b56_8);
                        v45 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_508))))), v43);
                        v46 = v_shuffle32x4(v_shuffle32x4(v45, v44, 0, 4, 1, 5), v45, 0, 1, -1, 4);
                        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > 0.25f), 1)) {
                            v49 = *(uint32_u *)&g_14a951450;
                            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                            v51 = (uint128_t)as_u32(as_f32((uint32_t)v50) * 0.63661975f);
                            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                            v53 = (v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v54 = v_ftosi_rtz32x4(v_fadd32x4(v52, v53));
                            v55 = v_sitof32x4(v54);
                            v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v50));
                            v57 = v_fmul32x4(v56, v56);
                            v58 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
                            v59 = v54 & u128(0x100000001, 0x100000001);
                            v60 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v61 = v_select32x4(v_eq32x4(v59, 0), v58, v60);
                            v62 = v_select32x4(v_sub32x4(0, v59), v58, v60);
                            v63 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), v46);
                            v64 = v_fmul32x4(v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000)), v46);
                            v65 = v_shuffle32x4(v63, v63, 1, 0, 7, 7);
                            v66 = v_fadd32x4(v64, v65);
                            sub_1458f8f60(((struct s_140005a50_0 *)(local_508)), ((struct class_14655f2f0 *)(a2->f0x18_64)), a2->f0x20_32, 1.0f);
                            v67 = *(uint128_t *)local_508;
                            v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                            sub_144f7ac60(local_568);
                            v70 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)local_568), 0, 0, 1, 2, 7);
                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                            v73 = f32_fma(-v72, v72, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))));
                            v74 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                            v75 = (uint32_t)-(int32_t)(0.0f < v73) & as_u32(f32_sqrt(v73));
                            *(uint128_t *)&local_428[112] = v74;
                            v76 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 0, 6, 5), v_fsub32x4(v65, v64), 5, 1, -1, 3), v_shuffle32x4(v75, v75, 0, 0, 0, 0), v74), *(uint128_u *)&local_428[112], 0, 1, 2, 7);
                            v77 = v_fround_rtz32x4(v_fmul32x4(v17, v76));
                            v78 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
                            v32 = v_shuffle32x4(v_shuffle32x4(v76, v_fmuladd32x4(v77, u128(0xc2000000c2000000, 0xc2000000c2000000), v76), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v76), 0, 1, 2, 7);
                            v11 = 0;
                            goto L_b37;
                        }
                        v15 = (struct s_1437c2480_35 *)local_578;
                        r13 = (uint64_t)local_508;
                    }
                }
                v79 = (void *)a2->f0x10_64;
                if (v79 == NULL || (v15->f0x43_8 & 6) == 0 || (!v14 && (v15->f0x44_8 & 8) == 0)) goto L_b29;
                v80 = a2->f0x28_f32;
                v81 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v79, 4))(v79, __noarg, v15));
                v82 = a2->f0x20_f32;
                v83 = as_f32((uint32_t)-(int32_t)(0.0f < v81) & as_u32(v80 / v81)) + v82;
                v84 = ((uint8_t)*(uint32_u *)(local_578 + 68) & 1) != 0;
                if (v84) {
                    local_488 = 0;
                    v85 = 0;
                } else {
                    sub_144fbe900(((void *)(sub_1450bb780(v2->f0x9c_32))), &local_488);
                    v85 = local_488;
                }
                v86 = *(v256_u *)(((char *)((void *)v2)) + 64);
                v87 = a2->f0x10_64;
                *(v256_u *)&local_568[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
                *(v256_u *)local_568 = v86;
                v88 = ((char *)((void *)v2)) + 112;
                v89 = *(uint128_t *)v88;
                v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)local_538 = v_fmuladd32x4(v_shuffle64x2(v90, v90, 1, 3), 0x4200000042000000, v89);
                *(uint128_t *)&local_538[16] = v85;
                *(uint64_u *)&local_538[32] = v87;
                *(float_u *)&local_538[40] = v82;
                *(float_u *)&local_538[44] = v83;
                if (v84) {
                    *(uint128_t *)local_508 = 0;
                } else {
                    sub_144fbe900(((void *)(sub_1450bb780(v10->f0x9c_32))), local_508);
                }
                local_488 = *(uint128_t *)local_508;
                v91 = *(v256_u *)(((char *)((void *)v10)) + 80);
                v92 = a2->f0x18_64;
                v93 = local_488;
                *(v256_u *)local_508 = *(v256_u *)(((char *)((void *)v10)) + 64);
                *(v256_u *)&local_508[16] = v91;
                v94 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)local_4d8 = v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v94);
                *(uint128_t *)&local_4d8[16] = v93;
                *(uint64_u *)&local_4d8[32] = v92;
                *(float_u *)&local_4d8[40] = v82;
                *(float_u *)&local_4d8[44] = v83;
                sub_1430d15d0(local_218, ((struct s_1430d15d0_1 *)(local_568)), ((struct s_14005bce0_47 *)(local_508)));
                v96 = v2->f0x9c_32;
                v97 = *(uint32_u *)(local_578 + 64);
                local_338 = *(uint128_t *)v88;
                sub_1437c6330(v97, &local_338, v96, ((struct s_140218480_32 *)(local_218)));
                v98 = *(uint128_t *)&local_218[32];
                v99 = *(uint128_t *)&local_218[48];
                v100 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v101 = v_fround_rtz32x4(v_fmul32x4(v17, v99));
                v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = v_truncsats32to16x4(v_ftosi_rtz32x4(v101));
                v105 = v_shuffle32x4(v_shuffle32x4(v99, v_fmuladd32x4(v101, u128(0xc2000000c2000000, 0xc2000000c2000000), v99), 4, 5, 2, 3), ((uint128_t)v104 << 64) | v104, 0, 1, 2, 4);
                v106 = v_shuffle32x4(0, *(uint128_u *)&local_218[16], 4, 5, 6, 3);
                v107 = rsqrtps(v103);
                v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v_shuffle32x4(v98, 0, 0, 1, 2, 7));
                v109 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
                v110 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
                v111 = v_fmuladd32x4(v_fneg32x4(v110), v_shuffle32x4(v106, v106, 2, 0, 5, 7), v_fmul32x4(v109, v_shuffle32x4(v106, v106, 1, 2, 4, 7)));
                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = rsqrtps(v114);
                v116 = v_fmul32x4(v111, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
                v117 = v_fmuladd32x4(v_fneg32x4(v109), v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7), v110));
                v118 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
                v121 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
                v122 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v123 = rsqrtps(v122);
                v124 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v122), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v108), u128(0x3f800000, 0x0));
                v125 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
                v126 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
                v127 = v_fmuladd32x4(v_fneg32x4(v126), v121, v_fmul32x4(v120, v125));
                v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v130) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v131 = rsqrtps(v130);
                    v132 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131);
                    v133 = v_fmul32x4(v127, v132);
                } else {
                    v134 = v_fmuladd32x4(u128(0x3f800000, 0x0), v126 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v125));
                    v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v137) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v138 = rsqrtps(v137);
                        v139 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138);
                        v133 = v_fmul32x4(v134, v139);
                    } else {
                        v140 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v121, v_fmul32x4(v120, 0x3f800000));
                        v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                        v144 = rsqrtps(v143);
                        v133 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v143), v_fmul32x4(v140, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144)), 0x3f800000);
                    }
                }
                v145 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v133, v133, 1, 2, 4, 7)), v125, v_fmul32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7), v126));
                v146 = v_shuffle32x4(v124, v_shuffle32x4(v133, v145, 0, 5, 2, 3), 4, 5, 2, 3);
                v147 = v_shuffle32x4(v_shuffle32x4(v133, v145, 4, 5, 2, 3), v124, 0, 5, 2, 3);
                v148 = v_shuffle32x4(v147, v147, 1, 2, 4, 4);
                v149 = v_fadd32x4(v_shuffle32x4(v146, v146, 2, 0, 5, 6), v_shuffle32x4(v146, v146, 1, 2, 4, 5));
                v150 = v_fadd32x4(v149, v_shuffle32x4(v146, v146, 0, 1, 6, 4));
                v151 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v146, v149), v150, 0, 1, 2, 7));
                v152 = rsqrtps(v151);
                v153 = v_shuffle32x4(v145, v145, 1, 1, 5, 5);
                v154 = v_shuffle32x4(v124, v124, 2, 2, 6, 6);
                v155 = v_shuffle32x4(v_shuffle32x4(v145, v124, 4, 5, 2, 3), v133, 2, 0, 5, 4);
                v156 = (uint32_t)v133;
                v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
                v158 = v_fadd32x4(v155, v148);
                v159 = v_fsub32x4(v155, v148);
                v160 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v161 = v_shuffle32x4(v158, v159, 4, 1, 2, 3);
                v162 = v_shuffle32x4(v158, v159, 0, 5, 2, 3);
                v163 = (uint32_t)v160;
                v164 = (uint32_t)v_fcmp_olt32x4(0, v150);
                *(uint128_t *)local_118 = v_select32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v160, v160, 3, 3, 7, 7), v_shuffle32x4(v159, v151, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v153, v154) & v_fcmp_olt32x4(v157, v154), v_fmul32x4(v_shuffle32x4(v160, v160, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v158, v159, 1, 0, 6, 6), v151, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v157, v153), v_fmul32x4(v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v162, v162, 1, 2), v151, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v161, v161, 0, 2, 5, 4), v151, 4, 1, 2, 3)))));
                *(uint128_t *)&local_118[32] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v117, v_shuffle32x4(v108, v117, 3, 0, 7, 4), 3, 3, 4, 6));
                *(uint128_t *)&local_118[16] = v105;
                sub_141c96c90(((struct s_141c96c90_0 *)(local_458)), v2, local_118, 0);
                v165 = *(v256_u *)local_458;
                v166 = (struct s_1437c2480_42 *)local_570;
                r13 = (uint64_t)v166 + 64;
                *(v256_u *)(((char *)((void *)v166)) + 80) = *(v256_u *)&local_458[16];
                *(v256_u *)r13 = v165;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v166)) + 112)), ((struct s_142b7ddb0_1 *)(local_428)));
                v166->f0x88_32 = *(uint32_u *)&local_428[24];
                v167 = *(uint32_u *)&local_428[27];
                v166->f0x8b_32 = v167;
                v168 = sub_141921c50(((struct s_140a0ad50_0 *)(r13)));
                v169 = (struct s_1437c2480_0 *)local_578;
                goto L_b62;
            L_b37:
                v170 = ((char *)((void *)v10)) + 112;
                local_308 = *(uint128_t *)v170;
                sub_144dc3790(&local_308, local_458);
                v171 = *(uint64_u *)atan2f;
                v172 = ((fn_t)v171)(&local_308, local_458);
                v173 = *(uint128_t *)local_458;
                v174 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v175 = v_fmuladd32x4(v_shuffle64x2(v174, v174, 1, 3), 0x4200000042000000, v32);
                v176 = v_fsub32x4(v175, v173);
                v177 = ((fn_t)v171)(v176 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v176, v176, 1, 1, 3, 3));
                if ((uint8_t)v11 != 0) {
                    v178 = v_fsub32x4(v173, v175);
                    v179 = *(float_u *)&g_14a4a0164;
                    v180 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                    v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7))) > v179 * v179) {
                        v182 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
                        v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                        v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                        v185 = rsqrtps(v184);
                        v186 = v_fmuladd32x4(v_fcmp_olt32x4(0, v184) & v_fmul32x4(v176, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185)), v_shuffle32x4((uint128_t)as_u32(v179), (uint128_t)as_u32(v179), 0, 0, 0, 0), v173);
                        v187 = v_fround_rtz32x4(v_fmul32x4(v17, v186));
                        v188 = v_truncsats32to16x4(v_ftosi_rtz32x4(v187));
                        v32 = v_shuffle32x4(v_shuffle32x4(v186, v_fmuladd32x4(v187, u128(0xc2000000c2000000, 0xc2000000c2000000), v186), 4, 5, 2, 3), ((uint128_t)v188 << 64) | v188, 0, 1, 2, 4);
                        local_478 = v32;
                    }
                }
                v189 = as_f32((uint32_t)v177) - as_f32((uint32_t)sub_1437c60c0(((struct class_14655f2f0 *)(a2->f0x18_64)), v10, a2->f0x20_32)) + as_f32((uint32_t)v172);
                v190 = insert128(v177, as_u32(v189), 0, 32);
                v191 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v189), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v192 = fmodf(v191 + v189, 6.2831855f);
                if (__builtin_expect(!!(*(uint8_t *)&g_14a4a0119 == 0), 1)) {
                    v193 = as_f32((uint32_t)v172);
                } else {
                    v194 = as_f32((uint32_t)v192) - v191;
                    v195 = v_select32x4(insert128(v192, (uint32_t)-(int32_t)(v194 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v192, as_u32(v194), 0, 32));
                    v193 = as_f32((uint32_t)v_select32x4(insert128(v177, (uint32_t)-(int32_t)(v189 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v189), v190, v195), v195));
                }
                *(uint128_t *)local_4d8 = 0;
                local_318 = *(uint128_t *)v170;
                sub_144dc3790(&local_318, local_4d8);
                v196 = (uint128_t)as_u32(v193 * 0.63661975f);
                v197 = v_shuffle32x4(v196, v196, 0, 0, 0, 0);
                v198 = (v197 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v199 = v_ftosi_rtz32x4(v_fadd32x4(v197, v198));
                v200 = v_sitof32x4(v199);
                v201 = v_fmuladd32x4(v200, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v200, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v193), (uint128_t)as_u32(v193), 0, 0, 0, 0)));
                v202 = v_fmul32x4(v201, v201);
                v203 = v_fmuladd32x4(v_fmul32x4(v202, v201), v_fmuladd32x4(v202, v_fmuladd32x4(v202, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v201);
                v204 = v199 & u128(0x100000001, 0x100000001);
                v205 = v_fmuladd32x4(v202, v_fmuladd32x4(v202, v_fmuladd32x4(v202, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v206 = v_select32x4(v_eq32x4(v204, 0), v203, v205);
                v207 = v_select32x4(v_sub32x4(0, v204), v203, v205);
                v208 = v_select32x4(v_eq32x4(v199 & u128(0x200000002, 0x200000002), 0), v206, v206 ^ u128(0x8000000080000000, 0x8000000080000000));
                v209 = v_select32x4(v_eq32x4(v_sub32x4(v199, v_eq32x4(v198, v198)) & u128(0x200000002, 0x200000002), 0), v207, v207 ^ u128(0x8000000080000000, 0x8000000080000000));
                *(uint128_t *)local_508 = v_shuffle32x4(v_shuffle32x4(0, v209, 4, 1, 2, 3), v208, 0, 4, 1, 5);
                *(uint128_t *)&local_508[16] = v_shuffle32x4(v_shuffle32x4(0, v208 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v209, 0, 4, 1, 5);
                *(uint64_u *)&local_508[32] = 0;
                *(uint64_u *)&local_508[40] = 0x3f8000003f800000;
                if ((uint8_t)v11 != 0) {
                    sub_1458f8f60(((struct s_140005a50_0 *)(local_218)), ((struct class_14655f2f0 *)(a2->f0x18_64)), a2->f0x20_32, 1.0f);
                    v210 = *(uint128_t *)local_218;
                    v211 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
                    v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                    sub_144f7ac60(local_568);
                    v213 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
                    v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
                    v215 = v_shuffle32x4(v_fmul32x4(v210, *(uint128_u *)local_568), 0, 0, 1, 2, 7);
                    v216 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                    v217 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                    v218 = rsqrtps(v216);
                    v219 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                    v220 = f32_fma(-as_f32((uint32_t)v219), as_f32((uint32_t)v219), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7))));
                    v221 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v222 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v220), insert128(v219, as_u32(f32_sqrt(v220)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x8000000080000000, 0x8000000080000000));
                    *(uint128_t *)local_4d8 = v_fmuladd32x4(v_fcmp_olt32x4(0, v216) & v_fmul32x4(v176, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v218, v218), v216), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218)), v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v221, v221, 1, 3), 0x4200000042000000, v32));
                }
                v169 = (struct s_1437c2480_0 *)local_578;
                v223 = v2->f0x9c_32;
                v224 = v169->f0x40_32;
                local_328 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_1437c6330(v224, &local_328, v223, ((struct s_140218480_32 *)(local_508)));
                sub_14378b350(((struct s_141c96c90_0 *)(local_568)), v2, ((struct s_1405f85e0_34 *)(local_508)), 0);
                v225 = *(v256_u *)local_568;
                v226 = (struct s_1437c2480_40 *)local_570;
                v227 = ((char *)((void *)v226)) + 64;
                *(v256_u *)(((char *)((void *)v226)) + 80) = *(v256_u *)&local_568[16];
                *(v256_u *)v227 = v225;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v226)) + 112)), ((struct s_142b7ddb0_1 *)(local_538)));
                v228 = *(uint32_u *)&local_538[27];
                v226->f0x88_32 = *(uint32_u *)&local_538[24];
                v226->f0x8b_32 = v228;
                v168 = sub_141921c50(((struct s_140a0ad50_0 *)(v227)));
                r13 = (uint64_t)local_538;
            L_b62:
                v11 = (v11 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v168 != 0) {
                    return v11;
                }
                sub_141bbe7c0(((struct s_141bbe7c0_0 *)(v169)), local_458, a2, ((struct s_141bbe7c0_3 *)(local_570)));
                goto L_b64;
            }
        }
    L_b29:
        sub_141bbe7c0(((struct s_141bbe7c0_0 *)(v15)), local_458, a2, ((struct s_141bbe7c0_3 *)(local_570)));
        if (v13 == 0) {
            v229 = 0;
            v230 = 0;
            v231 = 0;
            v232 = 0x3f80000000000000;
            v233 = 0x3f800000;
            v234 = u128(0x3f800000, 0x0);
            goto L_b97;
        }
    }
L_b64:
    v235 = (struct s_1437c2480_43 *)local_578;
    v236 = v235->f0x40_32;
    if (((uint8_t)v236 & 0x78) == 0) {
        if ((int8_t)v236 < 0) {
            v237 = (struct s_142058930_0 *)sub_1437c5e40(v2->f0x9c_32, a2->f0x110_64);
            if (v237 == NULL) {
                v230 = 0;
                v231 = 0;
                v232 = 0x3f80000000000000;
                v233 = 0x3f800000;
                v234 = u128(0x3f800000, 0x0);
                v229 = 1;
                v235 = (struct s_1437c2480_43 *)local_578;
                v238 = 0;
                goto L_b110;
            }
            sub_142058930(v237, local_568);
            v239 = atan2f(*(uint32_u *)&local_568[4], *(uint32_u *)&local_568[20]);
            v235 = (struct s_1437c2480_43 *)local_578;
            v240 = sub_14321e820(v235->f0x34_32);
            v241 = as_f32((uint32_t)v240) + as_f32((uint32_t)v239);
            v242 = insert128(v240, as_u32(v241 + -6.2831855f), 0, 32);
            v243 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v241 + 3.1415927f), insert128(v240, as_u32(v241), 0, 32), insert128(v240, as_u32(v241 + 6.2831855f), 0, 32));
            v244 = insert128(v240, (uint32_t)-(int32_t)(v241 <= 3.1415927f), 0, 32);
            v231 = 0;
            v232 = 0x3f80000000000000;
            v233 = 0x3f800000;
            v234 = u128(0x3f800000, 0x0);
        } else {
            if (!((v236 >> 8) & 1)) {
                if (((uint8_t)v236 & 2) != 0) {
                    v245 = sub_140440d80(v2);
                    v246 = sub_14321e820(*(uint32_u *)(local_578 + 52));
                    v247 = as_f32((uint32_t)v246) + as_f32((uint32_t)v245);
                    v248 = insert128(v246, as_u32(v247 + -6.2831855f), 0, 32);
                    v249 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v247 + 3.1415927f), insert128(v246, as_u32(v247), 0, 32), insert128(v246, as_u32(v247 + 6.2831855f), 0, 32));
                    v250 = insert128(v246, (uint32_t)-(int32_t)(v247 <= 3.1415927f), 0, 32);
                    v235 = (struct s_1437c2480_43 *)local_578;
                    v230 = v_select32x4(v250, v249, v248);
                    v231 = 0;
                    v232 = 0x3f80000000000000;
                    v233 = 0x3f800000;
                    v234 = u128(0x3f800000, 0x0);
                    v229 = 1;
                    v238 = 1;
                    goto L_b110;
                }
                if (((uint8_t)v236 & 4) != 0) {
                    v251 = (uint32_t)sub_140edb080(((struct s_1400028d0_0 *)(a2->f0x8_64)));
                    sub_140edb170(((struct s_1400028d0_0 *)(a2->f0x8_64)), &local_3a0);
                    v252 = (struct s_1437c2480_52 *)local_578;
                    v253 = local_3a0;
                    local_298 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_1437c6390((uint16_t)v252->f0x44_32, local_568, v10, &local_298, v253, v251);
                    v254 = atan2f(*(uint128_u *)local_568 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_568[4]);
                    v255 = v_select32x4(insert128(v254, (uint32_t)-(int32_t)(as_f32((uint32_t)v254) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v254)), v254, insert128(v254, as_u32(as_f32((uint32_t)v254) + 6.2831855f), 0, 32)), insert128(v254, as_u32(as_f32((uint32_t)v254) + -6.2831855f), 0, 32));
                    v256 = as_f32((uint32_t)v255) + as_f32((uint32_t)sub_14321e820(*(uint32_u *)(local_578 + 52)));
                    v257 = insert128(v255, as_u32(v256 + -6.2831855f), 0, 32);
                    v258 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v256), insert128(v255, as_u32(v256), 0, 32), insert128(v255, as_u32(v256 + 6.2831855f), 0, 32));
                    v259 = insert128(v255, (uint32_t)-(int32_t)(v256 <= 3.1415927f), 0, 32);
                    v235 = (struct s_1437c2480_43 *)local_578;
                    v230 = v_select32x4(v259, v258, v257);
                    v231 = 0;
                    v232 = 0x3f80000000000000;
                    v233 = 0x3f800000;
                    v234 = u128(0x3f800000, 0x0);
                    v229 = 1;
                    v238 = 1;
                    goto L_b110;
                }
                if (!((v236 >> 10) & 1)) {
                    v229 = 1;
                    v230 = 0;
                    v231 = 0;
                    v232 = 0x3f80000000000000;
                    v233 = 0x3f800000;
                    v234 = u128(0x3f800000, 0x0);
                    v238 = 0;
                    goto L_b110;
                }
                v260 = (uint32_t)sub_140edb080(((struct s_1400028d0_0 *)(a2->f0x8_64)));
                sub_140edb170(((struct s_1400028d0_0 *)(a2->f0x8_64)), &local_3a8);
                v261 = ((char *)((void *)v2)) + 112;
                v262 = local_3a8;
                local_2a8 = *(uint128_t *)v261;
                sub_1437c6390((uint16_t)v235->f0x44_32, local_568, v10, &local_2a8, v262, v260);
                v263 = *(uint128_t *)v261;
                v264 = *(uint128_t *)local_458;
                *(uint128_t *)&local_428[80] = v_sub16x8(v263, v264);
                v265 = v_shuffle32x4(v_fsub32x4(v263, v264), *(uint128_u *)&local_428[80], 0, 1, 2, 7);
                v266 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v265, v265, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v267 = *(uint128_t *)local_568;
                v268 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v266, v266, 1, 3), 0x4200000042000000, v265), v267), 0, 0, 1, 2, 7);
                v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7))) > 0.0f) {
                    v267 = v267 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v270 = atan2f(v267 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v267, v267, 1, 1, 3, 3));
                v235 = (struct s_1437c2480_43 *)local_578;
                v271 = v_select32x4(insert128(v270, (uint32_t)-(int32_t)(as_f32((uint32_t)v270) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v270)), v270, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v270)), 0, 32)), insert128(v270, as_u32(as_f32((uint32_t)v270) + -6.2831855f), 0, 32));
                v272 = as_f32((uint32_t)v271) + as_f32((uint32_t)sub_14321e820(v235->f0x34_32));
                v229 = 1;
                v238 = 1;
                v230 = v_select32x4(insert128(v271, (uint32_t)-(int32_t)(v272 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v272), insert128(v271, as_u32(v272), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v272), 0, 32)), insert128(v271, as_u32(v272 + -6.2831855f), 0, 32));
                v231 = 0;
                v232 = 0x3f80000000000000;
                v233 = 0x3f800000;
                v234 = u128(0x3f800000, 0x0);
                goto L_b110;
            }
            v273 = (struct class_14655f2f0 *)a2->f0x18_64;
            if (__builtin_expect(!!(v273 == NULL), 0)) {
                v230 = 0;
                v231 = 0;
                v232 = 0x3f80000000000000;
                v233 = 0x3f800000;
                v234 = u128(0x3f800000, 0x0);
                v229 = 1;
                goto L_b97;
            }
            sub_145d95260(local_568, v273);
            v231 = *(uint128_t *)local_538;
            v274 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v275 = *(uint128_t *)(((char *)((void *)a2)) + 144);
            v276 = *(uint128_t *)(((char *)((void *)a2)) + 160);
            v233 = *(uint128_t *)local_568;
            v232 = *(uint128_t *)&local_568[16];
            v234 = *(uint128_t *)&local_568[32];
            v277 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v231, v231, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v278 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v277, v277, 1, 3), v231), v_fadd32x4(v_shuffle32x4(v274, v_shuffle32x4(v275, v274, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v279 = (uint32_t)v278;
            v280 = v_fmuladd32x4(v275, v_shuffle32x4(v278, v278, 2, 2, 6, 6), v_fmuladd32x4(v274, v_shuffle32x4(v278, v278, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v279, v279, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 112), v276)));
            v281 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v282 = v_shuffle32x4(v280, v276, 0, 1, 2, 7);
            v283 = v_fround_rtz32x4(v_fmul32x4(v282, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v281), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v281, v281)));
            v284 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v283));
            v285 = v_shuffle32x4(v_shuffle32x4(v280, v_fmuladd32x4(v_fneg32x4(v283), u128(0x4200000042000000, 0x4200000042000000), v282), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v284, v284, 0, 0, 0, 0), v276), 0, 1, 2, 7);
            v286 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v285, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v287 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v286, v286, 1, 3), v285);
            local_348 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_348, local_568);
            v288 = sub_145334cc0(*(uint32_u *)local_568, *(uint32_u *)&local_568[4], v287, v_shuffle32x4(v287, v287, 1, 1, 3, 3));
            v289 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v288)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v290 = fmodf(v289 + as_f32((uint32_t)v288), 6.2831855f);
            v291 = as_f32((uint32_t)v290) - v289;
            v235 = (struct s_1437c2480_43 *)local_578;
            v292 = v_select32x4(insert128(v290, (uint32_t)-(int32_t)(v291 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v290, as_u32(v291), 0, 32));
            v293 = v_select32x4(insert128(v288, (uint32_t)-(int32_t)(as_f32((uint32_t)v288) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v288)), v288, v292), v292);
            v294 = as_f32((uint32_t)v293) + as_f32((uint32_t)sub_14321e820(v235->f0x34_32));
            v242 = insert128(v293, as_u32(v294 + -6.2831855f), 0, 32);
            v243 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v294), insert128(v293, as_u32(v294), 0, 32), insert128(v293, as_u32(v294 + 6.2831855f), 0, 32));
            v244 = insert128(v293, (uint32_t)-(int32_t)(v294 <= 3.1415927f), 0, 32);
        }
        v230 = v_select32x4(v244, v243, v242);
        v229 = 1;
        v238 = 1;
        goto L_b110;
    }
    if (((uint8_t)v236 & 0x40) != 0) {
        v295 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a2)) + 176)), local_568, 0);
        v296 = (uint64_t)local_238;
        v297 = *(uint128_t *)&local_568[16];
        *(uint128_t *)v296 = v295;
        v298 = v235->f0x44_32;
    } else {
        if (((uint8_t)v236 & 0x20) == 0) {
            if ((v236 & 0x50000) == 0) {
                if (((uint8_t)v236 & 8) != 0) {
                    v295 = *(uint128_t *)local_458;
                    v296 = (uint64_t)local_278;
                    v297 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    *(uint128_t *)v296 = v295;
                    v298 = v235->f0x44_32;
                    goto L_b81;
                }
                v295 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                v297 = *(uint128_t *)local_458;
                v11 = (uint32_t)sub_140edb080(((struct s_1400028d0_0 *)(a2->f0x8_64)));
                sub_140edb170(((struct s_1400028d0_0 *)(a2->f0x8_64)), local_398);
                v296 = (uint64_t)local_288;
                v299 = (uint64_t)local_398;
            } else {
                if (((uint8_t)v236 & 8) == 0) {
                    v295 = *(uint128_t *)local_458;
                    v296 = (uint64_t)local_268;
                    v297 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    *(uint128_t *)v296 = v295;
                    v298 = v235->f0x44_32;
                    goto L_b81;
                }
                v295 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                v297 = *(uint128_t *)local_458;
                v11 = (uint32_t)sub_140edb080(((struct s_1400028d0_0 *)(a2->f0x8_64)));
                sub_140edb170(((struct s_1400028d0_0 *)(a2->f0x8_64)), local_390);
                v296 = (uint64_t)local_258;
                v299 = (uint64_t)local_390;
            }
            *(uint128_t *)v296 = v295;
            v300 = *(uint64_u *)v299;
            v298 = v235->f0x44_32;
            local_580 = v11;
            local_588 = v300;
            v301 = (uint64_t)local_568;
            v302 = v10;
            v303 = (uint64_t)local_568;
            goto L_b82;
        }
        v295 = *(uint128_t *)local_458;
        sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a2)) + 176)), local_568, 0);
        v296 = (uint64_t)local_248;
        *(uint128_t *)v296 = v295;
        v297 = *(uint128_t *)&local_568[16];
        v298 = v235->f0x44_32;
    }
L_b81:
    local_580 = 0xffffffff;
    local_588 = 0xffffffff00000000;
    v301 = (uint64_t)local_568;
    v302 = v2;
    v303 = (uint64_t)local_568;
L_b82:
    sub_1437c6390(v298, ((void *)(v301)), v302, ((void *)(v296)), local_588, local_580);
    v304 = *(uint128_t *)v303;
    v305 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v295, v295, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v306 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v297, v297, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v307 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v305, v305, 1, 3), v295);
    v308 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v306, v306, 1, 3), v297);
    v309 = sub_145334cc0(v308, v_shuffle32x4(v308, v308, 1, 1, 3, 3), v307, v_shuffle32x4(v307, v307, 1, 1, 3, 3));
    v310 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v309)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v311 = fmodf(v310 + as_f32((uint32_t)v309), 6.2831855f);
    v312 = as_f32((uint32_t)v311) - v310;
    v235 = (struct s_1437c2480_43 *)local_578;
    v313 = v_select32x4(insert128(v311, (uint32_t)-(int32_t)(v312 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v311, as_u32(v312), 0, 32));
    v314 = v_select32x4(insert128(v309, (uint32_t)-(int32_t)(as_f32((uint32_t)v309) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v309)), v309, v313), v313);
    v315 = sub_14321e820(v235->f0x34_32);
    if ((v235->f0x45_8 & 2) != 0) {
        *(uint128_t *)&local_428[96] = v_sub16x8(v295, v297);
        v316 = v_shuffle32x4(v_fsub32x4(v295, v297), *(uint128_u *)&local_428[96], 0, 1, 2, 7);
        v317 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v316, v316, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v318 = v_fmuladd32x4(v_shuffle64x2(v317, v317, 1, 3), 0x4200000042000000, v316);
        v319 = v_shuffle32x4(v_fmul32x4(v318, v318), 0, 0, 1, 2, 7);
        v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
        v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7));
        v322 = rsqrtps(v321);
        v323 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v321), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v322, v322), v321), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v322, v322), v318), v304);
        v324 = sub_144f7b090(v304, v_shuffle32x4(v304, v304, 1, 1, 3, 3));
        v325 = as_f32((uint32_t)v324) - as_f32((uint32_t)sub_144f7b090(v323, v_shuffle32x4(v323, v323, 1, 1, 3, 3)));
        v326 = insert128(v324, as_u32(v325), 0, 32);
        v327 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v325), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v328 = fmodf(v327 + v325, 6.2831855f);
        v329 = as_f32((uint32_t)v328) - v327;
        v330 = v_select32x4(insert128(v328, (uint32_t)-(int32_t)(v329 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v328, as_u32(v329), 0, 32));
        v331 = sub_1416bd7e0(v_select32x4(insert128(v324, (uint32_t)-(int32_t)(v325 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v325), v326, v330), v330));
        v235 = (struct s_1437c2480_43 *)local_578;
        v332 = f32_max_x86(as_f32((uint32_t)v331 ^ 0x80000000), as_f32((uint32_t)v331));
        v333 = v235->f0x20_f32;
        if (!(v333 > v332)) {
            v334 = v235->f0x24_f32;
            if (!(v332 > v334)) {
                v335 = as_f32((uint32_t)v315);
            } else {
                if (!(as_f32((uint32_t)v331) > 0.0f)) {
                    v336 = (uint128_t)as_u32(v334 + as_f32((uint32_t)v331));
                } else {
                    v336 = insert128(v331, as_u32(as_f32((uint32_t)v331) - v334), 0, 32);
                }
                v335 = as_f32((uint32_t)sub_14321e820(v336)) + as_f32((uint32_t)v315);
                v235 = (struct s_1437c2480_43 *)local_578;
            }
        } else {
            if (!(as_f32((uint32_t)v331) > 0.0f)) {
                v337 = (uint128_t)as_u32(v333 + as_f32((uint32_t)v331));
            } else {
                v337 = (uint128_t)as_u32(v333 - as_f32((uint32_t)v331));
            }
            v335 = as_f32((uint32_t)v315) - as_f32((uint32_t)sub_14321e820(v337));
            v235 = (struct s_1437c2480_43 *)local_578;
        }
    } else {
        v335 = as_f32((uint32_t)v315);
    }
    v338 = as_f32((uint32_t)v314) + v335;
    v339 = insert128(v314, as_u32(v338 + -6.2831855f), 0, 32);
    v340 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v338), insert128(v314, as_u32(v338), 0, 32), insert128(v314, as_u32(v338 + 6.2831855f), 0, 32));
    v341 = insert128(v314, (uint32_t)-(int32_t)(v338 <= 3.1415927f), 0, 32);
    v230 = v_select32x4(v341, v340, v339);
    v231 = 0;
    v232 = 0x3f80000000000000;
    v233 = 0x3f800000;
    v234 = u128(0x3f800000, 0x0);
    v229 = 1;
    v238 = 1;
    goto L_b110;
L_b97:
    v235 = (struct s_1437c2480_43 *)local_578;
    v238 = 0;
L_b110:
    v342 = v235->f0x40_32;
    if ((v342 >> 17) & 1 || (v229 & !((v342 >> 18) & 1)) == 0) {
        v343 = !((v342 >> 9) & 1);
        v344 = !((v342 >> 17) & 1) & v229;
        v345 = ((struct class_14655f2f0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v344 << 3) + 16)));
        if (__builtin_expect(!!(v345 == NULL), 0)) {
            return 0;
        }
        v346 = v238 & v343;
        v347 = ((char *)((void *)a2)) + ((uint32_t)v344 << 6);
        v348 = *(uint128_t *)(((char *)(v347)) + 48);
        v349 = *(uint128_t *)(((char *)(v347)) + 64);
        v350 = *(uint128_t *)(((char *)(v347)) + 80);
        v351 = *(uint128_t *)(((char *)(v347)) + 96);
        if (__builtin_expect(!!(v344 != 0), 1)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v233, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v233, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v232, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v232, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) goto L_b125;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v234, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v234, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) goto L_b125;
            *(uint128_t *)&local_428[64] = v231;
            v352 = v_shuffle32x4(v231, *(uint128_u *)&local_428[64], 0, 1, 2, 7);
            v353 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v352, v352, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v354 = v_fmuladd32x4(v_shuffle64x2(v353, v353, 1, 3), 0x4200000042000000, v352);
            v355 = v_fcmp_ole32x4(0, v_fadd32x4(v354, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            if ((~(v_fcmp_ole32x4(v_fadd32x4(v354, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v355) & v_eq32x4(v355, v355)) != 0) goto L_b125;
        }
        sub_145d95260(local_568, v345);
        v232 = *(uint128_t *)&local_568[16];
        v234 = *(uint128_t *)&local_568[32];
        v231 = *(uint128_t *)local_538;
        v233 = *(uint128_t *)local_568;
        v235 = (struct s_1437c2480_43 *)local_578;
    L_b125:
        *(uint128_t *)&local_4d8[48] = v230;
        if (__builtin_expect(!!(v346 == 0), 0)) {
            if (v229 == 0) {
                v356 = (struct s_1437c2480_32 *)a2->f0x0_64;
                v350 = *(uint128_t *)(((char *)((void *)v356)) + 96);
                v349 = *(uint128_t *)(((char *)((void *)v356)) + 80);
                v348 = *(uint128_t *)(((char *)((void *)v356)) + 64);
                v351 = *(uint128_t *)(((char *)((void *)v356)) + 112);
            }
        } else {
            v357 = (uint128_t)as_u32(as_f32((uint32_t)v230) * 0.5f);
            v358 = (uint128_t)as_u32(as_f32((uint32_t)v230) * 0.31830987f);
            v359 = v_shuffle32x4(v358, v358, 0, 0, 0, 0);
            v360 = (v359 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v361 = v_ftosi_rtz32x4(v_fadd32x4(v359, v360));
            v362 = v_sitof32x4(v361);
            v363 = v_fmuladd32x4(v362, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v362, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v357, v357, 0, 0, 0, 0)));
            v364 = v_fmul32x4(v363, v363);
            v365 = v_fmuladd32x4(v_fmul32x4(v364, v363), v_fmuladd32x4(v364, v_fmuladd32x4(v364, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v363);
            v366 = v361 & u128(0x100000001, 0x100000001);
            v367 = v_fmuladd32x4(v364, v_fmuladd32x4(v364, v_fmuladd32x4(v364, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v368 = v_select32x4(v_eq32x4(v366, 0), v365, v367);
            v369 = v_select32x4(v_sub32x4(0, v366), v365, v367);
            v370 = v_select32x4(v_eq32x4(v361 & u128(0x200000002, 0x200000002), 0), v368, v368 ^ u128(0x8000000080000000, 0x8000000080000000));
            v371 = v_select32x4(v_eq32x4(v_sub32x4(v361, v_eq32x4(v360, v360)) & u128(0x200000002, 0x200000002), 0), v369, v369 ^ u128(0x8000000080000000, 0x8000000080000000));
            v372 = v_shuffle32x4(v370, v371, 0, 4, 1, 5);
            v373 = v_shuffle32x4(v372, 0, 4, 5, 2, 3);
            v374 = v_shuffle32x4(v371, v371, 1, 1, 5, 5);
            v375 = v_shuffle32x4(v370, v371, -1, 1, -1, 5);
            v376 = v_shuffle32x4(v372, v370, 5, -1, -1, 3);
            v377 = v_fadd32x4(v373, v373);
            v378 = v_shuffle32x4(v377, v377, 1, 2, 4, 7);
            v379 = v_shuffle32x4(v377, v377, 2, 0, 5, 7);
            v380 = v_fmuladd32x4(v376, v377, v_fmul32x4(v378, v374));
            v381 = v_fmuladd32x4(v_fneg32x4(v374), v379, v_fmul32x4(v375, v377));
            v382 = v_fmuladd32x4(v_fneg32x4(v379), v376, v_fneg32x4(v_fmuladd32x4(v375, v378, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v350 = v_shuffle32x4(v_shuffle32x4(v380, v381, 0, 5, 2, 3), v382, 0, 1, 6, -1);
            v349 = v_shuffle32x4(v_shuffle32x4(v381, v382, 0, 5, 2, 3), v380, 0, 1, 6, -1);
            v348 = v_shuffle32x4(v381, v_shuffle32x4(v382, v380, 0, 5, 2, 3), 4, 5, 2, 3);
        }
        v383 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v231, v231, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v384 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v349, v_shuffle32x4(v350, v349, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_shuffle64x2(v383, v383, 1, 3), 0x4200000042000000, v231));
        v385 = v_shuffle32x4(v_fmul32x4(v233, v233), 0, 0, 1, 2, 7);
        v386 = v_fadd32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7));
        v387 = v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7));
        v388 = rsqrtps(v387);
        v389 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v387) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v388, v388), v387), u128(0x3f0000003f000000, 0x3f0000003f000000)), v388, v388), v387);
        v390 = rcpps(v389);
        v391 = v_select32x4(v_fcmp_oeq32x4(v389, v389 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v389, v390, u128(0xbf800000bf800000, 0xbf800000bf800000))), v390, v390));
        v392 = v_fmul32x4(v233, v391);
        v393 = v_fmul32x4(v391, v232);
        v394 = v_fmul32x4(v391, v234);
        v395 = (uint32_t)v384;
        v396 = (uint32_t)v392;
        v397 = (uint32_t)v393;
        *(uint128_t *)local_508 = v_fmuladd32x4(v350, v_shuffle32x4(v392, v392, 2, 2, 6, 6), v_fmuladd32x4(v349, v_shuffle32x4(v392, v392, 1, 1, 5, 5), v_fmul32x4(v348, v_shuffle32x4(v396, v396, 0, 0, 0, 0))));
        v398 = (uint32_t)v394;
        v399 = v_fmuladd32x4(v350, v_shuffle32x4(v384, v384, 2, 2, 6, 6), v_fmuladd32x4(v349, v_shuffle32x4(v384, v384, 1, 1, 5, 5), v_fmuladd32x4(v348, v_shuffle32x4(v395, v395, 0, 0, 0, 0), v351)));
        v400 = v_fadd32x4(v389, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v401 = v_shuffle32x4(v_fmuladd32x4(v350, v_shuffle32x4(v393, v393, 2, 2, 6, 6), v_fmuladd32x4(v349, v_shuffle32x4(v393, v393, 1, 1, 5, 5), v_fmul32x4(v348, v_shuffle32x4(v397, v397, 0, 0, 0, 0)))), v400, 0, 1, 2, 4);
        v402 = v_shuffle32x4(v_fmuladd32x4(v350, v_shuffle32x4(v394, v394, 2, 2, 6, 6), v_fmuladd32x4(v349, v_shuffle32x4(v394, v394, 1, 1, 5, 5), v_fmul32x4(v348, v_shuffle32x4(v398, v398, 0, 0, 0, 0)))), v400, 0, 1, 2, 6);
        v403 = v_shuffle32x4(v399, v351, 0, 1, 2, 7);
        *(uint128_t *)&local_508[16] = v401;
        *(uint128_t *)&local_508[32] = v402;
        v404 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v405 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v404), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v404, v404), v403));
        v406 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v405));
        *(uint128_t *)local_4d8 = v_shuffle32x4(v_shuffle32x4(v399, v_fmuladd32x4(v_fneg32x4(v405), u128(0x4200000042000000, 0x4200000042000000), v403), 4, 5, 2, 3), v_add16x8(v351, v_shuffle32x4(v406, v406, 0, 0, 0, 0)), 0, 1, 2, 7);
        v407 = v235->f0x40_32;
        if ((v407 >> 9) & 1) {
            v408 = as_f32((uint32_t)*(uint128_t *)&local_4d8[48]);
            v409 = (uint128_t)as_u32(v408 * 0.5f);
            v410 = (uint128_t)as_u32(v408 * 0.31830987f);
            v411 = v_shuffle32x4(v410, v410, 0, 0, 0, 0);
            v412 = (v411 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v413 = v_ftosi_rtz32x4(v_fadd32x4(v411, v412));
            v414 = v_sitof32x4(v413);
            v415 = v_fmuladd32x4(v414, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v414, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v409, v409, 0, 0, 0, 0)));
            v416 = v_fmul32x4(v415, v415);
            v417 = v_fmuladd32x4(v_fmul32x4(v416, v415), v_fmuladd32x4(v416, v_fmuladd32x4(v416, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v415);
            v418 = v413 & u128(0x100000001, 0x100000001);
            v419 = v_fmuladd32x4(v416, v_fmuladd32x4(v416, v_fmuladd32x4(v416, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v420 = v_select32x4(v_eq32x4(v418, 0), v417, v419);
            v421 = v_select32x4(v_sub32x4(0, v418), v417, v419);
            v422 = v_select32x4(v_eq32x4(v413 & u128(0x200000002, 0x200000002), 0), v420, v420 ^ u128(0x8000000080000000, 0x8000000080000000));
            v423 = v_select32x4(v_eq32x4(v_sub32x4(v413, v_eq32x4(v412, v412)) & u128(0x200000002, 0x200000002), 0), v421, v421 ^ u128(0x8000000080000000, 0x8000000080000000));
            v424 = v_shuffle32x4(v422, v423, 0, 4, 1, 5);
            v425 = v_shuffle32x4(v423, v423, 1, 1, 5, 5);
            v426 = v_shuffle32x4(v422, v423, -1, 1, -1, 5);
            v427 = v_shuffle32x4(v424, 0, 4, 5, 2, 3);
            v428 = v_shuffle32x4(v424, v422, 5, -1, -1, 3);
            v429 = v_fadd32x4(v427, v427);
            v430 = v_shuffle32x4(v429, v429, 1, 2, 4, 7);
            v431 = v_shuffle32x4(v429, v429, 2, 0, 5, 7);
            v432 = v_fmuladd32x4(v428, v429, v_fmul32x4(v430, v425));
            v433 = v_fmuladd32x4(v_fneg32x4(v425), v431, v_fmul32x4(v426, v429));
            v434 = v_fmuladd32x4(v_fneg32x4(v431), v428, v_fneg32x4(v_fmuladd32x4(v426, v430, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_508 = v_shuffle32x4(v433, v_shuffle32x4(v434, v432, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_508[16] = v_shuffle32x4(v_shuffle32x4(v432, v_shuffle32x4(v433, v434, 0, 5, 2, 3), 4, 5, 2, 3), v401, 0, 1, 2, 7);
            *(uint128_t *)&local_508[32] = v_shuffle32x4(v_shuffle32x4(v434, v_shuffle32x4(v432, v433, 0, 5, 2, 3), 4, 5, 2, 3), v402, 0, 1, 2, 7);
        }
        v435 = v2->f0x9c_32;
        local_358 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_142058a90(v407, &local_358, v435, local_508);
        v436 = *(uint128_t *)&local_508[32];
        v437 = *(uint128_t *)&local_508[16];
        v438 = v_shuffle32x4(v437, v437, 1, 2, 4, 7);
        v439 = v_shuffle32x4(v437, v437, 2, 0, 5, 7);
        v440 = v_shuffle32x4(v_fmul32x4(v436, v436), 0, 0, 1, 2, 7);
        v441 = v_fadd32x4(v_shuffle32x4(v440, v440, 0, 2, 4, 6), v_shuffle32x4(v440, v440, 1, 3, 5, 7));
        v442 = v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7));
        v443 = rsqrtps(v442);
        v444 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v442), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v443, v443), v442), u128(0x3f0000003f000000, 0x3f0000003f000000)), v443, v443), v436), u128(0x3f800000, 0x0));
        v445 = v_shuffle32x4(v444, v444, 2, 0, 5, 7);
        v446 = v_shuffle32x4(v444, v444, 1, 2, 4, 7);
        v447 = v_fmuladd32x4(v_fneg32x4(v446), v439, v_fmul32x4(v438, v445));
        v448 = v_shuffle32x4(v_fmul32x4(v447, v447), 0, 0, 1, 2, 7);
        v449 = v_fadd32x4(v_shuffle32x4(v448, v448, 0, 2, 4, 6), v_shuffle32x4(v448, v448, 1, 3, 5, 7));
        v450 = v_fadd32x4(v_shuffle32x4(v449, v449, 0, 2, 4, 6), v_shuffle32x4(v449, v449, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v450) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v451 = rsqrtps(v450);
            v452 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v450, v_fmul32x4(v451, v451)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v451, v451), v447);
        } else {
            v453 = v_fmuladd32x4(u128(0x3f800000, 0x0), v446 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v445));
            v454 = v_shuffle32x4(v_fmul32x4(v453, v453), 0, 0, 1, 2, 7);
            v455 = v_fadd32x4(v_shuffle32x4(v454, v454, 0, 2, 4, 6), v_shuffle32x4(v454, v454, 1, 3, 5, 7));
            v456 = v_fadd32x4(v_shuffle32x4(v455, v455, 0, 2, 4, 6), v_shuffle32x4(v455, v455, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v456) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v457 = rsqrtps(v456);
                v452 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v456, v_fmul32x4(v457, v457)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v457, v457), v453);
            } else {
                v458 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v439, v_fmul32x4(v438, 0x3f800000));
                v459 = v_shuffle32x4(v_fmul32x4(v458, v458), 0, 0, 1, 2, 7);
                v460 = v_fadd32x4(v_shuffle32x4(v459, v459, 0, 2, 4, 6), v_shuffle32x4(v459, v459, 1, 3, 5, 7));
                v461 = v_fadd32x4(v_shuffle32x4(v460, v460, 0, 2, 4, 6), v_shuffle32x4(v460, v460, 1, 3, 5, 7));
                v462 = rsqrtps(v461);
                v452 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v461), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v462, v462), v461), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v462, v462), v458), 0x3f800000);
            }
        }
        v463 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v452, v452, 1, 2, 4, 7)), v445, v_fmul32x4(v_shuffle32x4(v452, v452, 2, 0, 5, 7), v446));
        v464 = v_shuffle32x4(v444, v_shuffle32x4(v452, v463, 0, 5, 2, 3), 4, 5, 2, 3);
        v465 = v_shuffle32x4(v_shuffle32x4(v452, v463, 4, 5, 2, 3), v444, 0, 5, 2, 3);
        v466 = v_shuffle32x4(v465, v465, 1, 2, 4, 4);
        v467 = v_fadd32x4(v_shuffle32x4(v464, v464, 2, 0, 5, 6), v_shuffle32x4(v464, v464, 1, 2, 4, 5));
        v468 = v_fadd32x4(v467, v_shuffle32x4(v464, v464, 0, 1, 6, 4));
        v469 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v464, v467), v468, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v470 = rsqrtps(v469);
        v471 = v_shuffle32x4(v463, v463, 1, 1, 5, 5);
        v472 = v_shuffle32x4(v444, v444, 2, 2, 6, 6);
        v473 = v_shuffle32x4(v_shuffle32x4(v463, v444, 4, 5, 2, 3), v452, 2, 0, 5, 4);
        v474 = (uint32_t)v452;
        v475 = v_shuffle32x4(v474, v474, 0, 0, 0, 0);
        v476 = v_fadd32x4(v473, v466);
        v477 = v_fsub32x4(v473, v466);
        v478 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v470, v470), v469), u128(0x3f0000003f000000, 0x3f0000003f000000)), v470, v470), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v479 = v_shuffle32x4(v476, v477, 4, 1, 2, 3);
        v480 = v_shuffle32x4(v476, v477, 0, 5, 2, 3);
        v481 = (uint32_t)v478;
        v482 = v_fcmp_olt32x4(0, v468);
        v483 = v_select32x4(v_fcmp_olt32x4(v471, v472) & v_fcmp_olt32x4(v475, v472), v_fmul32x4(v_shuffle32x4(v478, v478, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v476, v477, 1, 0, 6, 6), v469, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v475, v471), v_fmul32x4(v_shuffle32x4(v478, v478, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v480, v480, 1, 2), v469, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v481, v481, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v479, v479, 0, 2, 5, 4), v469, 4, 1, 2, 3))));
        v484 = v_fmul32x4(v_shuffle32x4(v478, v478, 3, 3, 7, 7), v_shuffle32x4(v477, v469, 0, 1, 2, 7));
        v485 = (uint64_t)local_148;
        v486 = v_fadd32x4(v_shuffle32x4(v437, v_shuffle32x4(v436, v437, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        if ((v235->f0x45_8 & 1) == 0) {
            if ((v342 >> 20) & 1) {
                v487 = ((char *)((void *)a2)) + 176;
                if (v238 == 0) {
                    sub_144fde390(((struct s_140380920_0 *)(v487)), local_568, 0);
                    v488 = *(uint128_t *)local_568;
                    v489 = *(uint32_u *)&local_568[12];
                    v490 = v_shuffle32x4(v489, v489, 0, 0, 0, 0);
                    v491 = *(uint128_t *)&local_568[16];
                    v492 = *(uint128_t *)&local_568[32];
                    v493 = v_fadd32x4(v488, v488);
                    v494 = v_shuffle32x4(v488, v488, 1, 2, 4, 7);
                    v495 = v_shuffle32x4(v488, v488, 2, 0, 5, 7);
                    v496 = v_shuffle32x4(v493, v493, 1, 2, 4, 7);
                    v497 = v_shuffle32x4(v493, v493, 2, 0, 5, 7);
                    v498 = v_fmuladd32x4(v495, v493, v_fmul32x4(v496, v490));
                    v499 = v_fmuladd32x4(v_fneg32x4(v490), v497, v_fmul32x4(v494, v493));
                    v500 = v_fmuladd32x4(v_fneg32x4(v497), v495, v_fneg32x4(v_fmuladd32x4(v494, v496, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v501 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v491, v491, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v502 = v_fmul32x4(v_shuffle32x4(v499, v_shuffle32x4(v500, v498, 0, 5, 2, 3), 4, 5, 2, 3), v492);
                    v503 = v_fmul32x4(v_shuffle32x4(v498, v_shuffle32x4(v499, v500, 0, 5, 2, 3), 4, 5, 2, 3), v492);
                    v504 = v_fmul32x4(v_shuffle32x4(v500, v_shuffle32x4(v498, v499, 0, 5, 2, 3), 4, 5, 2, 3), v492);
                    v505 = v_fmuladd32x4(v_shuffle64x2(v501, v501, 1, 3), 0x4200000042000000, v491);
                } else {
                    sub_144fde390(((struct s_140380920_0 *)(v487)), local_568, 0);
                    v506 = *(uint128_t *)&local_568[16];
                    v507 = (uint32_t)v230;
                    v508 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v506, v506, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v509 = (uint128_t)as_u32(as_f32((uint32_t)v230) * 0.63661975f);
                    v510 = v_shuffle32x4(v509, v509, 0, 0, 0, 0);
                    v511 = (v510 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v512 = v_ftosi_rtz32x4(v_fadd32x4(v510, v511));
                    v513 = v_sitof32x4(v512);
                    v514 = v_fmuladd32x4(v513, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v513, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v507, v507, 0, 0, 0, 0)));
                    v515 = v_fmul32x4(v514, v514);
                    v516 = v_fmuladd32x4(v_fmul32x4(v515, v514), v_fmuladd32x4(v515, v_fmuladd32x4(v515, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v514);
                    v517 = v_fmuladd32x4(v515, v_fmuladd32x4(v515, v_fmuladd32x4(v515, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v518 = v512 & u128(0x100000001, 0x100000001);
                    v519 = v_select32x4(v_eq32x4(v518, 0), v516, v517);
                    v520 = v_select32x4(v_sub32x4(0, v518), v516, v517);
                    v521 = v_select32x4(v_eq32x4(v512 & u128(0x200000002, 0x200000002), 0), v519, v519 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v522 = v_select32x4(v_eq32x4(v_sub32x4(v512, v_eq32x4(v511, v511)) & u128(0x200000002, 0x200000002), 0), v520, v520 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v502 = v_shuffle32x4(v_shuffle32x4(0, v522, 4, 1, 2, 3), v521, 0, 4, 1, 5);
                    v503 = v_shuffle32x4(v_shuffle32x4(0, v521 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v522, 0, 4, 1, 5);
                    v504 = u128(0x3f8000003f800000, 0x0);
                    v505 = v_fmuladd32x4(v_shuffle64x2(v508, v508, 1, 3), 0x4200000042000000, v506);
                }
                *(uint128_t *)local_508 = v502;
                *(uint128_t *)&local_508[16] = v503;
                *(uint128_t *)&local_508[32] = v504;
                *(uint128_t *)local_4d8 = v505;
                sub_14378b350(((struct s_141c96c90_0 *)(local_568)), v2, ((struct s_1405f85e0_34 *)(local_508)), 0);
                v523 = (uint64_t)local_568;
                goto L_b139;
            }
            if ((v342 >> 16) & 1) {
                sub_140edad60(((struct s_1400028d0_0 *)(a2->f0x8_64)), &local_468);
                if ((*(uint8_t *)(local_578 + 67) & 1) != 0) {
                    v524 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v525 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v524), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v524, v524), 0));
                    v526 = v_truncsats32to16x4(v_ftosi_rtz32x4(v525));
                    v527 = v_shuffle32x4(v_fmul32x4(v525, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v526 << 64) | v526, 0, 1, -1, 4);
                    v528 = *(uint128_t *)local_458;
                    if (((uint8_t)(v_eq32x4(v528, v527) >> 96) & 1) != 0 && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v528, v527)) & 7) == 7) {
                        sub_141bbe7c0(((struct s_141bbe7c0_0 *)(local_578)), local_458, a2, ((struct s_141bbe7c0_3 *)(local_570)));
                    }
                    local_468 = *(uint128_t *)local_458;
                }
                sub_1437c6700(local_508, v10, &local_468, v238, (uint32_t)v230);
                local_2b8 = *(uint128_t *)(((char *)((void *)a2)) + 256);
                sub_1437b5170(((struct s_140118050_0 *)(local_508)), &local_2b8);
                v529 = v2->f0x9c_32;
                v530 = *(uint32_u *)(local_578 + 64);
                local_378 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_142058a90(v530, &local_378, v529, local_508);
                v532 = *(uint128_t *)&local_508[16];
                v531 = *(uint128_t *)&local_508[32];
                v533 = v_shuffle32x4(v532, v532, 1, 2, 4, 7);
                v534 = v_shuffle32x4(v532, v532, 2, 0, 5, 7);
                v535 = v_shuffle32x4(v_fmul32x4(v531, v531), 0, 0, 1, 2, 7);
                v536 = v_fadd32x4(v_shuffle32x4(v535, v535, 0, 2, 4, 6), v_shuffle32x4(v535, v535, 1, 3, 5, 7));
                v537 = v_fadd32x4(v_shuffle32x4(v536, v536, 0, 2, 4, 6), v_shuffle32x4(v536, v536, 1, 3, 5, 7));
                v538 = rsqrtps(v537);
                v539 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v537), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v538, v538), v537), u128(0x3f0000003f000000, 0x3f0000003f000000)), v538, v538), v531), u128(0x3f800000, 0x0));
                v540 = v_shuffle32x4(v539, v539, 2, 0, 5, 7);
                v541 = v_shuffle32x4(v539, v539, 1, 2, 4, 7);
                v542 = v_fmuladd32x4(v_fneg32x4(v541), v534, v_fmul32x4(v533, v540));
                v543 = v_shuffle32x4(v_fmul32x4(v542, v542), 0, 0, 1, 2, 7);
                v544 = v_fadd32x4(v_shuffle32x4(v543, v543, 0, 2, 4, 6), v_shuffle32x4(v543, v543, 1, 3, 5, 7));
                v545 = v_fadd32x4(v_shuffle32x4(v544, v544, 0, 2, 4, 6), v_shuffle32x4(v544, v544, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v545) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    v546 = rsqrtps(v545);
                    v547 = v_fmul32x4(v545, v_fmul32x4(v546, v546));
                    v548 = v_fmul32x4(v542, v_fmuladd32x4(v_fmuladd32x4(v547, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v546, v546));
                } else {
                    v549 = v_fmuladd32x4(u128(0x3f800000, 0x0), v541 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v540));
                    v550 = v_shuffle32x4(v_fmul32x4(v549, v549), 0, 0, 1, 2, 7);
                    v551 = v_fadd32x4(v_shuffle32x4(v550, v550, 0, 2, 4, 6), v_shuffle32x4(v550, v550, 1, 3, 5, 7));
                    v552 = v_fadd32x4(v_shuffle32x4(v551, v551, 0, 2, 4, 6), v_shuffle32x4(v551, v551, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v552) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v553 = rsqrtps(v552);
                        v554 = v_fmul32x4(v552, v_fmul32x4(v553, v553));
                        v548 = v_fmul32x4(v549, v_fmuladd32x4(v_fmuladd32x4(v554, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v553, v553));
                    } else {
                        v555 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v534, v_fmul32x4(v533, 0x3f800000));
                        v556 = v_shuffle32x4(v_fmul32x4(v555, v555), 0, 0, 1, 2, 7);
                        v557 = v_fadd32x4(v_shuffle32x4(v556, v556, 0, 2, 4, 6), v_shuffle32x4(v556, v556, 1, 3, 5, 7));
                        v558 = v_fadd32x4(v_shuffle32x4(v557, v557, 0, 2, 4, 6), v_shuffle32x4(v557, v557, 1, 3, 5, 7));
                        v559 = rsqrtps(v558);
                        v548 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v558), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v559, v559), v558), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v559, v559), v555), 0x3f800000);
                    }
                }
                v560 = v_shuffle32x4(v548, v548, 2, 0, 5, 7);
                v561 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v485 = (uint64_t)local_1a8;
            } else {
                v562 = ((char *)((void *)v2)) + 112;
                local_2c8 = *(uint128_t *)v562;
                sub_1437c6700(local_508, v2, &local_2c8, v238, (uint32_t)v230);
                local_2d8 = *(uint128_t *)(((char *)((void *)a2)) + 256);
                sub_1437b5170(((struct s_140118050_0 *)(local_508)), &local_2d8);
                v563 = v2->f0x9c_32;
                v564 = *(uint32_u *)(local_578 + 64);
                local_388 = *(uint128_t *)v562;
                sub_142058a90(v564, &local_388, v563, local_508);
                v531 = *(uint128_t *)&local_508[32];
                v532 = *(uint128_t *)&local_508[16];
                v565 = v_shuffle32x4(v532, v532, 1, 2, 4, 7);
                v566 = v_shuffle32x4(v532, v532, 2, 0, 5, 7);
                v567 = v_shuffle32x4(v_fmul32x4(v531, v531), 0, 0, 1, 2, 7);
                v568 = v_fadd32x4(v_shuffle32x4(v567, v567, 0, 2, 4, 6), v_shuffle32x4(v567, v567, 1, 3, 5, 7));
                v569 = v_fadd32x4(v_shuffle32x4(v568, v568, 0, 2, 4, 6), v_shuffle32x4(v568, v568, 1, 3, 5, 7));
                v570 = rsqrtps(v569);
                v539 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v569), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v570, v570), v569), u128(0x3f0000003f000000, 0x3f0000003f000000)), v570, v570), v531), u128(0x3f800000, 0x0));
                v540 = v_shuffle32x4(v539, v539, 2, 0, 5, 7);
                v541 = v_shuffle32x4(v539, v539, 1, 2, 4, 7);
                v571 = v_fmuladd32x4(v_fneg32x4(v541), v566, v_fmul32x4(v565, v540));
                v572 = v_shuffle32x4(v_fmul32x4(v571, v571), 0, 0, 1, 2, 7);
                v573 = v_fadd32x4(v_shuffle32x4(v572, v572, 0, 2, 4, 6), v_shuffle32x4(v572, v572, 1, 3, 5, 7));
                v574 = v_fadd32x4(v_shuffle32x4(v573, v573, 0, 2, 4, 6), v_shuffle32x4(v573, v573, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v574) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v575 = rsqrtps(v574);
                    v576 = v_fmul32x4(v574, v_fmul32x4(v575, v575));
                    v548 = v_fmul32x4(v571, v_fmuladd32x4(v_fmuladd32x4(v576, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v575, v575));
                } else {
                    v577 = v_fmuladd32x4(u128(0x3f800000, 0x0), v541 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v540));
                    v578 = v_shuffle32x4(v_fmul32x4(v577, v577), 0, 0, 1, 2, 7);
                    v579 = v_fadd32x4(v_shuffle32x4(v578, v578, 0, 2, 4, 6), v_shuffle32x4(v578, v578, 1, 3, 5, 7));
                    v580 = v_fadd32x4(v_shuffle32x4(v579, v579, 0, 2, 4, 6), v_shuffle32x4(v579, v579, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v580) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v581 = rsqrtps(v580);
                        v582 = v_fmul32x4(v580, v_fmul32x4(v581, v581));
                        v548 = v_fmul32x4(v577, v_fmuladd32x4(v_fmuladd32x4(v582, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v581, v581));
                    } else {
                        v583 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v566, v_fmul32x4(v565, 0x3f800000));
                        v584 = v_shuffle32x4(v_fmul32x4(v583, v583), 0, 0, 1, 2, 7);
                        v585 = v_fadd32x4(v_shuffle32x4(v584, v584, 0, 2, 4, 6), v_shuffle32x4(v584, v584, 1, 3, 5, 7));
                        v586 = v_fadd32x4(v_shuffle32x4(v585, v585, 0, 2, 4, 6), v_shuffle32x4(v585, v585, 1, 3, 5, 7));
                        v587 = rsqrtps(v586);
                        v548 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v586), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v587, v587), v586), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v587, v587), v583), 0x3f800000);
                    }
                }
                v560 = v_shuffle32x4(v548, v548, 2, 0, 5, 7);
                v561 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v485 = (uint64_t)local_1d8;
            }
            v588 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v548, v548, 1, 2, 4, 7)), v540, v_fmul32x4(v560, v541));
            v589 = v_shuffle32x4(v539, v_shuffle32x4(v548, v588, 0, 5, 2, 3), 4, 5, 2, 3);
            v590 = v_shuffle32x4(v_shuffle32x4(v548, v588, 4, 5, 2, 3), v539, 0, 5, 2, 3);
            v591 = v_shuffle32x4(v590, v590, 1, 2, 4, 4);
            v592 = v_fadd32x4(v_shuffle32x4(v589, v589, 2, 0, 5, 6), v_shuffle32x4(v589, v589, 1, 2, 4, 5));
            v593 = v_fadd32x4(v592, v_shuffle32x4(v589, v589, 0, 1, 6, 4));
            v594 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v589, v592), v593, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v595 = rsqrtps(v594);
            v596 = v_shuffle32x4(v588, v588, 1, 1, 5, 5);
            v597 = v_shuffle32x4(v539, v539, 2, 2, 6, 6);
            v598 = v_shuffle32x4(v_shuffle32x4(v588, v539, 4, 5, 2, 3), v548, 2, 0, 5, 4);
            v599 = (uint32_t)v548;
            v600 = v_shuffle32x4(v599, v599, 0, 0, 0, 0);
            v601 = v_fadd32x4(v598, v591);
            v602 = v_fsub32x4(v598, v591);
            v603 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v561), v_fmul32x4(v_fmul32x4(v595, v595), v594), v561), v595, v595), v561);
            v604 = v_shuffle32x4(v601, v602, 4, 1, 2, 3);
            v605 = v_shuffle32x4(v601, v602, 0, 5, 2, 3);
            v606 = (uint32_t)v603;
            v607 = (uint32_t)v_fcmp_olt32x4(0, v593);
            *(uint128_t *)v485 = v_select32x4(v_shuffle32x4(v607, v607, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v603, v603, 3, 3, 7, 7), v_shuffle32x4(v602, v594, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v596, v597) & v_fcmp_olt32x4(v600, v597), v_fmul32x4(v_shuffle32x4(v603, v603, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v601, v602, 1, 0, 6, 6), v594, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v600, v596), v_fmul32x4(v_shuffle32x4(v603, v603, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v605, v605, 1, 2), v594, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v606, v606, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v604, v604, 0, 2, 5, 4), v594, 4, 1, 2, 3)))));
            v486 = v_fadd32x4(v_shuffle32x4(v532, v_shuffle32x4(v531, v532, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            goto L_b138;
        }
        v608 = (struct s_142058930_0 *)sub_1437c5e40(v2->f0x9c_32, a2->f0x110_64);
        if (v608 == NULL) {
            return 0;
        }
        v609 = (struct s_1437c2480_48 *)local_578;
        *(uint128_t *)&local_4d8[48] = v230;
        *(uint128_t *)&local_4d8[64] = v232;
        v610 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v609->f0x40_64 & 0x8000000200, 0)));
        v611 = ((struct class_14655f2f0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(v610 >> 1) << 3) + 16)));
        sub_142058930(v608, local_568);
        if (v611 == NULL) {
            return 0;
        }
        v612 = *(uint128_t *)local_538;
        v613 = (struct s_1437c2480_49 *)local_578;
        v614 = v_shuffle32x4(0, *(uint128_u *)&local_568[16], 4, 5, 6, 3);
        v615 = *(uint128_t *)local_568;
        v616 = v_shuffle32x4(0, *(uint128_u *)&local_568[32], 4, 5, 6, 3);
        v617 = v238 & v610;
        v618 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v619 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v618), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v618, v618);
        v620 = v_fround_rtz32x4(v_fmul32x4(v619, v612));
        v621 = v_truncsats32to16x4(v_ftosi_rtz32x4(v620));
        v622 = ((uint128_t)v621 << 64) | v621;
        if ((int8_t)v613->f0x44_8 >= 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v233, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v233, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0 || (v623 = *(uint128_t *)&local_4d8[64], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v623, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v623, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v234, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v234, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) goto L_b150;
            *(uint128_t *)&local_428[48] = v231;
            v624 = v_shuffle32x4(v231, *(uint128_u *)&local_428[48], 0, 1, 2, 7);
            v625 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v624, v624, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v626 = v_fmuladd32x4(v_shuffle64x2(v625, v625, 1, 3), 0x4200000042000000, v624);
            v627 = v_fcmp_ole32x4(0, v_fadd32x4(v626, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            if ((~(v_fcmp_ole32x4(v_fadd32x4(v626, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v627) & v_eq32x4(v627, v627)) != 0) goto L_b150;
        }
        sub_145d95260(local_568, v611);
        v233 = *(uint128_t *)local_568;
        v234 = *(uint128_t *)&local_568[32];
        v231 = *(uint128_t *)local_538;
        v613 = (struct s_1437c2480_49 *)local_578;
        *(uint128_t *)&local_4d8[64] = *(uint128_t *)&local_568[16];
    L_b150:
        v628 = v_shuffle32x4(v_shuffle32x4(v612, v_fmuladd32x4(v_fneg32x4(v620), u128(0x4200000042000000, 0x4200000042000000), v612), 4, 5, 2, 3), v622, 0, 1, 2, 4);
        *(uint128_t *)&local_428[32] = v234;
        if (v617 != 0) {
            v629 = as_f32((uint32_t)*(uint128_t *)&local_4d8[48]);
            v630 = (uint128_t)as_u32(v629 * 0.5f);
            v631 = (uint128_t)as_u32(v629 * 0.31830987f);
            v632 = v_shuffle32x4(v631, v631, 0, 0, 0, 0);
            v633 = (v632 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v634 = v_ftosi_rtz32x4(v_fadd32x4(v632, v633));
            v635 = v_sitof32x4(v634);
            v636 = v_fmuladd32x4(v635, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v635, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v630, v630, 0, 0, 0, 0)));
            v637 = v_fmul32x4(v636, v636);
            v638 = v_fmuladd32x4(v_fmul32x4(v637, v636), v_fmuladd32x4(v637, v_fmuladd32x4(v637, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v636);
            v639 = v634 & u128(0x100000001, 0x100000001);
            v640 = v_fmuladd32x4(v637, v_fmuladd32x4(v637, v_fmuladd32x4(v637, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v641 = v_select32x4(v_eq32x4(v639, 0), v638, v640);
            v642 = v_select32x4(v_sub32x4(0, v639), v638, v640);
            v643 = v_select32x4(v_eq32x4(v634 & u128(0x200000002, 0x200000002), 0), v641, v641 ^ u128(0x8000000080000000, 0x8000000080000000));
            v644 = v_select32x4(v_eq32x4(v_sub32x4(v634, v_eq32x4(v633, v633)) & u128(0x200000002, 0x200000002), 0), v642, v642 ^ u128(0x8000000080000000, 0x8000000080000000));
            v645 = v_shuffle32x4(v643, v644, 0, 4, 1, 5);
            v646 = v_shuffle32x4(v645, 0, 4, 5, 2, 3);
            v647 = v_shuffle32x4(v644, v644, 1, 1, 5, 5);
            v648 = v_shuffle32x4(v643, v644, -1, 1, -1, 5);
            v649 = v_shuffle32x4(v645, v643, 5, -1, -1, 3);
            v650 = v_fadd32x4(v646, v646);
            v651 = v_shuffle32x4(v650, v650, 1, 2, 4, 7);
            v652 = v_shuffle32x4(v650, v650, 2, 0, 5, 7);
            v653 = v_fmuladd32x4(v649, v650, v_fmul32x4(v651, v647));
            v654 = v_fmuladd32x4(v_fneg32x4(v647), v652, v_fmul32x4(v648, v650));
            v655 = v_fmuladd32x4(v_fneg32x4(v652), v649, v_fneg32x4(v_fmuladd32x4(v648, v651, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v616 = v_shuffle32x4(v_shuffle32x4(v653, v654, 0, 5, 2, 3), v655, 0, 1, 6, -1);
            v614 = v_shuffle32x4(v_shuffle32x4(v654, v655, 0, 5, 2, 3), v653, 0, 1, 6, -1);
            v615 = v_shuffle32x4(v654, v_shuffle32x4(v655, v653, 0, 5, 2, 3), 4, 5, 2, 3);
        }
        v656 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v231, v231, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v657 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v614, v_shuffle32x4(v616, v614, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_shuffle64x2(v656, v656, 1, 3), 0x4200000042000000, v231));
        v658 = v_shuffle32x4(v_fmul32x4(v233, v233), 0, 0, 1, 2, 7);
        v659 = v_fadd32x4(v_shuffle32x4(v658, v658, 0, 2, 4, 6), v_shuffle32x4(v658, v658, 1, 3, 5, 7));
        v660 = v_fadd32x4(v_shuffle32x4(v659, v659, 0, 2, 4, 6), v_shuffle32x4(v659, v659, 1, 3, 5, 7));
        v661 = rsqrtps(v660);
        v662 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v660) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v661, v661), v660), u128(0x3f0000003f000000, 0x3f0000003f000000)), v661, v661), v660);
        v663 = rcpps(v662);
        v664 = v_select32x4(v_fcmp_oeq32x4(v662, v662 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v662, v663, u128(0xbf800000bf800000, 0xbf800000bf800000))), v663, v663));
        v665 = v_fmul32x4(v664, *(uint128_u *)&local_4d8[64]);
        v666 = v_fmul32x4(v664, *(uint128_u *)&local_428[32]);
        v667 = v_fmul32x4(v233, v664);
        v668 = (uint32_t)v667;
        v669 = (uint32_t)v665;
        v670 = (uint32_t)v666;
        v671 = (uint32_t)v657;
        v672 = v_fmuladd32x4(v616, v_shuffle32x4(v657, v657, 2, 2, 6, 6), v_fmuladd32x4(v614, v_shuffle32x4(v657, v657, 1, 1, 5, 5), v_fmuladd32x4(v615, v_shuffle32x4(v671, v671, 0, 0, 0, 0), v628)));
        *(uint128_t *)local_508 = v_fmuladd32x4(v616, v_shuffle32x4(v667, v667, 2, 2, 6, 6), v_fmuladd32x4(v614, v_shuffle32x4(v667, v667, 1, 1, 5, 5), v_fmul32x4(v615, v_shuffle32x4(v668, v668, 0, 0, 0, 0))));
        v673 = v_shuffle32x4(v672, v628, 0, 1, 2, 7);
        v674 = v_fadd32x4(v662, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v675 = v_fround_rtz32x4(v_fmul32x4(v619, v673));
        v676 = v_shuffle32x4(v_fmuladd32x4(v616, v_shuffle32x4(v665, v665, 2, 2, 6, 6), v_fmuladd32x4(v614, v_shuffle32x4(v665, v665, 1, 1, 5, 5), v_fmul32x4(v615, v_shuffle32x4(v669, v669, 0, 0, 0, 0)))), v674, 0, 1, 2, 4);
        v677 = v_shuffle32x4(v_fmuladd32x4(v616, v_shuffle32x4(v666, v666, 2, 2, 6, 6), v_fmuladd32x4(v614, v_shuffle32x4(v666, v666, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v670, v670, 0, 0, 0, 0), v615))), v674, 0, 1, 2, 6);
        *(uint128_t *)&local_508[16] = v676;
        *(uint128_t *)&local_508[32] = v677;
        v678 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v675));
        *(uint128_t *)local_4d8 = v_shuffle32x4(v_shuffle32x4(v672, v_fmuladd32x4(v675, u128(0xc2000000c2000000, 0xc2000000c2000000), v673), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v678, v678, 0, 0, 0, 0), v628), 0, 1, 2, 7);
        v679 = v613->f0x40_32;
        if ((v679 >> 9) & 1) {
            v680 = as_f32((uint32_t)*(uint128_t *)&local_4d8[48]);
            v681 = (uint128_t)as_u32(v680 * 0.5f);
            v682 = (uint128_t)as_u32(v680 * 0.31830987f);
            v683 = v_shuffle32x4(v682, v682, 0, 0, 0, 0);
            v684 = (v683 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v685 = v_ftosi_rtz32x4(v_fadd32x4(v683, v684));
            v686 = v_sitof32x4(v685);
            v687 = v_fmuladd32x4(v686, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v686, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v681, v681, 0, 0, 0, 0)));
            v688 = v_fmul32x4(v687, v687);
            v689 = v_fmuladd32x4(v_fmul32x4(v688, v687), v_fmuladd32x4(v688, v_fmuladd32x4(v688, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v687);
            v690 = v685 & u128(0x100000001, 0x100000001);
            v691 = v_fmuladd32x4(v688, v_fmuladd32x4(v688, v_fmuladd32x4(v688, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v692 = v_select32x4(v_eq32x4(v690, 0), v689, v691);
            v693 = v_select32x4(v_sub32x4(0, v690), v689, v691);
            v694 = v_select32x4(v_eq32x4(v685 & u128(0x200000002, 0x200000002), 0), v692, v692 ^ u128(0x8000000080000000, 0x8000000080000000));
            v695 = v_select32x4(v_eq32x4(v_sub32x4(v685, v_eq32x4(v684, v684)) & u128(0x200000002, 0x200000002), 0), v693, v693 ^ u128(0x8000000080000000, 0x8000000080000000));
            v696 = v_shuffle32x4(v694, v695, 0, 4, 1, 5);
            v697 = v_shuffle32x4(v695, v695, 1, 1, 5, 5);
            v698 = v_shuffle32x4(v694, v695, -1, 1, -1, 5);
            v699 = v_shuffle32x4(v696, 0, 4, 5, 2, 3);
            v700 = v_shuffle32x4(v696, v694, 5, -1, -1, 3);
            v701 = v_fadd32x4(v699, v699);
            v702 = v_shuffle32x4(v701, v701, 1, 2, 4, 7);
            v703 = v_shuffle32x4(v701, v701, 2, 0, 5, 7);
            v704 = v_fmuladd32x4(v700, v701, v_fmul32x4(v702, v697));
            v705 = v_fmuladd32x4(v_fneg32x4(v697), v703, v_fmul32x4(v698, v701));
            v706 = v_fmuladd32x4(v_fneg32x4(v703), v700, v_fneg32x4(v_fmuladd32x4(v698, v702, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_508 = v_shuffle32x4(v705, v_shuffle32x4(v706, v704, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_508[16] = v_shuffle32x4(v_shuffle32x4(v704, v_shuffle32x4(v705, v706, 0, 5, 2, 3), 4, 5, 2, 3), v676, 0, 1, 2, 7);
            *(uint128_t *)&local_508[32] = v_shuffle32x4(v_shuffle32x4(v706, v_shuffle32x4(v704, v705, 0, 5, 2, 3), 4, 5, 2, 3), v677, 0, 1, 2, 7);
        }
        v707 = v2->f0x9c_32;
        local_368 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_142058a90(v679, &local_368, v707, local_508);
        v708 = *(uint128_t *)&local_508[32];
        v709 = *(uint128_t *)&local_508[16];
        v710 = v_shuffle32x4(v709, v709, 1, 2, 4, 7);
        v711 = v_shuffle32x4(v709, v709, 2, 0, 5, 7);
        v712 = v_shuffle32x4(v_fmul32x4(v708, v708), 0, 0, 1, 2, 7);
        v713 = v_fadd32x4(v_shuffle32x4(v712, v712, 0, 2, 4, 6), v_shuffle32x4(v712, v712, 1, 3, 5, 7));
        v714 = v_fadd32x4(v_shuffle32x4(v713, v713, 0, 2, 4, 6), v_shuffle32x4(v713, v713, 1, 3, 5, 7));
        v715 = rsqrtps(v714);
        v716 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v714), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v715, v715), v714), u128(0x3f0000003f000000, 0x3f0000003f000000)), v715, v715), v708), u128(0x3f800000, 0x0));
        v717 = v_shuffle32x4(v716, v716, 2, 0, 5, 7);
        v718 = v_shuffle32x4(v716, v716, 1, 2, 4, 7);
        v719 = v_fmuladd32x4(v_fneg32x4(v718), v711, v_fmul32x4(v717, v710));
        v720 = v_shuffle32x4(v_fmul32x4(v719, v719), 0, 0, 1, 2, 7);
        v721 = v_fadd32x4(v_shuffle32x4(v720, v720, 0, 2, 4, 6), v_shuffle32x4(v720, v720, 1, 3, 5, 7));
        v722 = v_fadd32x4(v_shuffle32x4(v721, v721, 0, 2, 4, 6), v_shuffle32x4(v721, v721, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v722) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v723 = rsqrtps(v722);
            v724 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v722, v_fmul32x4(v723, v723)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v723, v723), v719);
        } else {
            v725 = v_fmuladd32x4(u128(0x3f800000, 0x0), v718 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v717));
            v726 = v_shuffle32x4(v_fmul32x4(v725, v725), 0, 0, 1, 2, 7);
            v727 = v_fadd32x4(v_shuffle32x4(v726, v726, 0, 2, 4, 6), v_shuffle32x4(v726, v726, 1, 3, 5, 7));
            v728 = v_fadd32x4(v_shuffle32x4(v727, v727, 0, 2, 4, 6), v_shuffle32x4(v727, v727, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v728) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v729 = rsqrtps(v728);
                v724 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v728, v_fmul32x4(v729, v729)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v729, v729), v725);
            } else {
                v730 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v711, v_fmul32x4(0x3f800000, v710));
                v731 = v_shuffle32x4(v_fmul32x4(v730, v730), 0, 0, 1, 2, 7);
                v732 = v_fadd32x4(v_shuffle32x4(v731, v731, 0, 2, 4, 6), v_shuffle32x4(v731, v731, 1, 3, 5, 7));
                v733 = v_fadd32x4(v_shuffle32x4(v732, v732, 0, 2, 4, 6), v_shuffle32x4(v732, v732, 1, 3, 5, 7));
                v734 = rsqrtps(v733);
                v724 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v733), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v734, v734), v733), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v734, v734), v730), 0x3f800000);
            }
        }
        v735 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v724, v724, 1, 2, 4, 7)), v717, v_fmul32x4(v_shuffle32x4(v724, v724, 2, 0, 5, 7), v718));
        v736 = v_shuffle32x4(v716, v_shuffle32x4(v724, v735, 0, 5, 2, 3), 4, 5, 2, 3);
        v737 = v_shuffle32x4(v_shuffle32x4(v724, v735, 4, 5, 2, 3), v716, 0, 5, 2, 3);
        v738 = v_shuffle32x4(v737, v737, 1, 2, 4, 4);
        v739 = v_fadd32x4(v_shuffle32x4(v736, v736, 2, 0, 5, 6), v_shuffle32x4(v736, v736, 1, 2, 4, 5));
        v740 = v_fadd32x4(v739, v_shuffle32x4(v736, v736, 0, 1, 6, 4));
        v741 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v736, v739), v740, 0, 1, 2, 7));
        v742 = rsqrtps(v741);
        v743 = v_shuffle32x4(v735, v735, 1, 1, 5, 5);
        v744 = v_shuffle32x4(v716, v716, 2, 2, 6, 6);
        v745 = v_shuffle32x4(v_shuffle32x4(v735, v716, 4, 5, 2, 3), v724, 2, 0, 5, 4);
        v746 = (uint32_t)v724;
        v747 = v_shuffle32x4(v746, v746, 0, 0, 0, 0);
        v748 = v_fadd32x4(v738, v745);
        v749 = v_fsub32x4(v745, v738);
        v750 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v742, v742), v741), u128(0x3f0000003f000000, 0x3f0000003f000000)), v742, v742), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v751 = v_shuffle32x4(v748, v749, 4, 1, 2, 3);
        v752 = v_shuffle32x4(v748, v749, 0, 5, 2, 3);
        v753 = (uint32_t)v750;
        v482 = v_fcmp_olt32x4(0, v740);
        v483 = v_select32x4(v_fcmp_olt32x4(v743, v744) & v_fcmp_olt32x4(v747, v744), v_fmul32x4(v_shuffle32x4(v750, v750, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v748, v749, 1, 0, 6, 6), v741, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v747, v743), v_fmul32x4(v_shuffle32x4(v750, v750, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v752, v752, 1, 2), v741, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v751, v751, 0, 2, 5, 4), v741, 4, 1, 2, 3), v_shuffle32x4(v753, v753, 0, 0, 0, 0))));
        v484 = v_fmul32x4(v_shuffle32x4(v750, v750, 3, 3, 7, 7), v_shuffle32x4(v749, v741, 0, 1, 2, 7));
        v485 = (uint64_t)local_178;
        v486 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v709, v_shuffle32x4(v708, v709, 3, 0, 7, 4), 3, 3, 4, 6));
    }
    *(uint128_t *)v485 = v_select32x4(v_shuffle32x4((uint128_t)v482, (uint128_t)v482, 0, 0, 0, 0), v484, v483);
L_b138:
    v754 = *(uint128_t *)local_4d8;
    *(uint128_t *)(v485 + 32) = v486;
    *(uint128_t *)(v485 + 16) = v754;
    sub_141c96c90(((struct s_141c96c90_0 *)(local_568)), v2, ((void *)(v485)), 0);
    v523 = (uint64_t)local_568;
L_b139:
    v755 = *(v256_u *)v523;
    v756 = (struct s_1437c2480_46 *)local_570;
    v757 = ((char *)((void *)v756)) + 64;
    *(v256_u *)(((char *)((void *)v756)) + 80) = *(v256_u *)(v523 + 16);
    *(v256_u *)v757 = v755;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v756)) + 112)), ((struct s_142b7ddb0_1 *)(local_538)));
    v758 = *(uint32_u *)&local_538[27];
    v756->f0x88_32 = *(uint32_u *)&local_538[24];
    v756->f0x8b_32 = v758;
    if ((uint8_t)sub_141921c50(((struct s_140a0ad50_0 *)(v757))) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(local_578 + 68) & 0x20) == 0) {
        return 1;
    }
    v759 = (void *)(local_570 + 64);
    sub_1437c6980(v2, v10, ((struct s_1403823f0_1 *)(v759)));
    v11 = (uint32_t)sub_141921c50(((struct s_140a0ad50_0 *)(v759)));
    return v11;
}

uint64_t sub_1437c5e40(uint32_t a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_1401a2310(a1);
    if (__builtin_expect(!!(v1 == NULL || ((a2 >> 32 == 0) | ((uint32_t)a2 == 0)) != 0), 1)) {
        return 0;
    }
    return ((uint64_t)(sub_145b6e460(v1, a2)));
}

void sub_1437c5e80(struct s_1437c5e80_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v7;
    struct s_1437c5e80_37 *v2;
    struct s_145b8fa40_2 *v5;
    struct s_145b8fa40_3 *v6;
    void *v8;
    uint16_t v9;
    uint64_t v10, v11, v16;
    struct s_1437c5e80_36 *v12;
    uint128_t v13, v14, v15;
    uint128_t local_f0;
    uint8_t local_d8[56];
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = a1->f0xa8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
            v6 = NULL;
        } else {
            v7 = v2->f0x30_32;
            if ((v4 & v7) != v7) {
                v5 = NULL;
                v6 = NULL;
            } else {
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) {
                    v5 = NULL;
                    v6 = NULL;
                } else {
                    v5 = ((struct s_140090fb0_0 *)(((char *)(v8)) + v3 * v2->f0x8_32));
                    v9 = *(uint16_u *)(((char *)((void *)v5)) + 76);
                    if ((uint8_t)sub_1433e2c10(v9) == 0) {
                        v6 = NULL;
                    } else {
                        v6 = (struct s_145b8fa40_3 *)sub_144f1b9b0(v9);
                    }
                }
            }
        }
    } else {
        v5 = NULL;
        v6 = NULL;
    }
    *(uint32_u *)local_d8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v11 = *(uint64_u *)v10;
    if (v11 == 0) {
        *(uint32_u *)local_d8 = 0;
    }
    *(uint32_u *)&local_d8[4] = 0;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint128_t *)&local_d8[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(uint32_u *)&local_d8[52] = 0;
    } else {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_d8[52] = 0;
        if (v12->f0x8_8 == 0) {
            sub_1455db994();
            v11 = *(uint64_u *)v10;
        }
    }
    if (v11 == 0) {
        *(uint32_u *)&local_d8[52] = 0;
    }
    *(uint32_u *)&local_d8[48] = 8;
    local_98 = *(uint128_t *)(((char *)(a2)) + 112);
    local_f0 = 0;
    sub_145b8fa40(local_88, a1, v5, v6, ((uint64_t)(&local_98)), ((uint64_t)(local_d8)), ((uint64_t)(a4)), __unset(stack_40), __unset(stack_48));
    v13 = *(uint128_t *)&local_88[48];
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v13));
    v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
    return;
}

float sub_1437c60c0(struct class_14655f2f0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;
    uint8_t local_138[64];
    uint8_t local_f8[16];
    uint8_t local_e8[64];

    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_138 = 0x3f800000;
    *(uint32_u *)&local_138[20] = 0x3f800000;
    *(uint32_u *)&local_138[40] = 0x3f800000;
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    v1 = *(uint128_t *)(((char *)(a2)) + 64);
    v2 = *(uint128_t *)(((char *)(a2)) + 80);
    v3 = *(uint128_t *)(((char *)(a2)) + 96);
    v4 = *(uint128_t *)(((char *)(a2)) + 112);
    if ((uint8_t)sub_140825740(((struct s_140014650_34 *)(a1->f0x48_64))) == 0) {
        sub_140e57ce0(local_f8, a1);
        sub_141b94330(&local_138[48], a1, __noarg, 1);
        v5 = *(uint128_t *)local_f8;
        v6 = *(uint32_u *)&local_f8[12];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_fadd32x4(v5, v5);
        v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v8));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v16 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
        v17 = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v18 = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    } else {
        sub_141b93fe0(a1, local_138);
        v16 = *(uint128_t *)local_138;
        v17 = *(uint128_t *)&local_138[16];
        v18 = *(uint128_t *)&local_138[32];
    }
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v4);
    sub_140e569f0(a1, a3, 1.0f, local_e8, 1);
    v21 = *(uint32_u *)&local_e8[48];
    v22 = *(uint32_u *)&local_e8[52];
    v23 = *(uint32_u *)&local_e8[56];
    v24 = v_fmuladd32x4(v18, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_138[48])));
    v25 = (uint32_t)v24;
    v26 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v3, v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v2, v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v1, v20))), v20);
    return atan2f(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v26, v26, 1, 1, 3, 3));
}

void sub_1437c6330(uint32_t a1, void *a2, uint32_t a3, struct s_1437c6330_3 *a4)
{
    float v1;
    uint128_t local_48;
    uint8_t local_38[12];

    if (!((a1 >> 22) & 1)) {
        local_48 = *(uint128_t *)a2;
        sub_144dc3790(&local_48, local_38);
        v1 = *(float_u *)&local_38[8];
        a4->f0x38_f32 = v1 - *(float_u *)(*(uint64_u *)(sub_144e63d10(a3) + 2344) + 40);
    }
    return;
}

void sub_1437c6390(int16_t a1, void *a2, struct s_1437c6390_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    struct s_145026220_0 *v2;
    uint64_t v3, v4, v10, v12;
    uint128_t v5, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30;
    struct s_1437c6390_33 *v6;
    struct s_1437c6390_35 *v7;
    uint16_t v11;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_88[64];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    if (__builtin_expect(!!(a3->f0x30_8 != 2), 0)) {
        if (a1 > -1) {
            return;
        }
        v1 = a6;
        if (v1 != -1) {
            v2 = (struct s_145026220_0 *)VCALL(a3, 21)(a3);
            if (v2 == NULL) {
                return;
            }
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_88[20] = 0x3f800000;
            sub_145026220(v2, v1, local_88);
            *(uint128_t *)a2 = *(uint128_t *)&local_88[16];
            return;
        }
        v3 = a5;
        if ((uint32_t)v3 == 0) {
            return;
        }
        v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
            v5 = 0x3f80000000000000;
            *(uint128_t *)a2 = v5;
            return;
        }
        v6 = ((struct s_1437c6390_33 *)(*(ptr_u *)v4));
        if (v6 == NULL) {
            v5 = 0x3f80000000000000;
            *(uint128_t *)a2 = v5;
            return;
        }
        v7 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
        if (v7 == NULL) {
            v8 = 0x3f800000;
            v9 = 0x3f80000000000000;
        } else {
            v10 = v3 >> 32;
            if ((((uint16_t)(v3 >> 32) == 0xfffe) | (v7->f0x10_8 != 6)) != 0) {
                v8 = 0x3f800000;
                v9 = 0x3f80000000000000;
            } else {
                v11 = (uint16_t)sub_1403dc2f0(v6, v10);
                if (v11 == 0xffff || v11 >= v7->f0x9a_16) {
                    v8 = 0x3f800000;
                    v9 = 0x3f80000000000000;
                } else {
                    v12 = v7->f0x78_64 + ((uint32_t)v11 << 6);
                    v8 = *(uint128_t *)v12;
                    v9 = *(uint128_t *)(v12 + 16);
                }
            }
        }
        v13 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
        v18 = rcpps(v17);
        v19 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18)), v9);
        v20 = (uint32_t)v19;
        v5 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 112), 4, 5, 6, 3), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 96), 4, 5, 6, 3), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 80)))), 0, 0, 1, 2, 7);
    } else {
        sub_140edeae0(((struct class_146334668 *)(local_88)), a3);
        sub_140252ef0(((struct class_146334668 *)(local_88)), ((uint64_t)(local_e8)), 0x3734a143);
        if (*(uint64_u *)&local_e8[8] == 0 || *(uint64_u *)&local_e8[16] == 0) {
            sub_140252ef0(((struct class_146334668 *)(local_88)), ((uint64_t)(&local_a8)), 0x15f74ca4);
            sub_145105fd0(((struct s_1404184a0_37 *)(local_e8)), ((struct s_1404184a0_37 *)(&local_a8)));
            if (*(uint64_u *)&local_e8[8] == 0 || *(uint64_u *)&local_e8[16] == 0) {
                return;
            }
        }
        local_b8 = *(uint128_t *)a4;
        sub_140edeb40(&local_a8, &local_b8, a3, ((struct s_1404184a0_37 *)(local_e8)), 0, 0);
        v21 = local_a8;
        v22 = *(uint128_t *)a4;
        v23 = *(uint128_t *)a2;
        *(uint128_t *)&local_e8[32] = v_sub16x8(v22, v21);
        v24 = v_shuffle32x4(v_fsub32x4(v22, v21), *(uint128_u *)&local_e8[32], 0, 1, 2, 7);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v5 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), v23);
    }
    *(uint128_t *)a2 = v5;
    return;
}

void sub_1437c6700(void *a1, struct s_1437c6700_1 *a2, void *a3, uint8_t a4, uint32_t a5)
{
    float v1;
    uint32_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    v256_t v5;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(a4 == 0), 0)) {
        if (a2->f0x30_8 == 3) {
            v2 = a2->f0x9c_32;
            if ((uint8_t)sub_144e72530(v2) == 0) {
                if ((uint8_t)sub_144f12450(v2) != 0) {
                    if ((*(uint8_t *)(((char *)(sub_1452f5830(v2))) + 1) & 1) == 0) {
                        v1 = 0.0f;
                        goto L_b2;
                    }
                    v3 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v1 = as_f32((uint32_t)as_u128(atan2f(v3, v_shuffle32x4(v4, v4, 1, 1, 7, 7))));
                    goto L_b2;
                }
            }
        }
        v5 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 96);
        *(v256_u *)a1 = v5;
        return;
    }
L_b2:
    v6 = (uint128_t)as_u32(v1 * 0.5f);
    v7 = (uint128_t)as_u32(v1 * 0.31830987f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v10 & u128(0x100000001, 0x100000001);
    v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
    v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
    v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v21, 0, 4, 5, 2, 3);
    v23 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
    v24 = v_shuffle32x4(v19, v20, -1, 1, -1, 5);
    v25 = v_shuffle32x4(v21, v19, 5, -1, -1, 3);
    v26 = v_fadd32x4(v22, v22);
    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v_fneg32x4(v23), v28, v_fmul32x4(v24, v26));
    v30 = v_fmuladd32x4(v25, v26, v_fmul32x4(v27, v23));
    v31 = v_fmuladd32x4(v_fneg32x4(v28), v25, v_fneg32x4(v_fmuladd32x4(v24, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v32 = *(uint128_t *)a3;
    *(uint128_t *)a1 = v_shuffle32x4(v29, v_shuffle32x4(v31, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v_shuffle32x4(v29, v31, 0, 5, 2, 3), v30, 0, 1, 6, -1);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v_shuffle32x4(v30, v29, 0, 5, 2, 3), v31, 0, 1, 6, -1);
    *(uint128_t *)(((char *)(a1)) + 48) = v32;
    return;
}

void sub_1437c6980(struct s_1437c6980_0 *a1, struct s_1437c6980_1 *a2, struct s_1437c6980_2 *a3)
{
    void *v1, *v10;
    uint128_t v2, v4, v5, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35;
    struct s_14522cf70_0 *v3;
    float v6, v7, v8, v12, v13, v14;
    struct s_1437c6980_33 *v9;
    v256_t v36;
    uint32_t v37;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_c8[31];
    uint8_t local_a8[64];

    v1 = *(ptr_u *)(sub_144e63d10(a1->f0x9c_32) + 2344);
    v2 = VCALL(v1, 5)(v1);
    v3 = (struct s_14522cf70_0 *)sub_144e726b0(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v3,   &v5);
        v6 = as_f32((uint32_t)v5) + -1.0f;
        if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)), 1)) {
            v4 = 0;
        } else {
            v7 = as_f32((uint32_t)v2) / as_f32((uint32_t)v5) - as_f32((uint32_t)v2);
            v4 = insert128(v2, as_u32(v7 + v7), 0, 32);
        }
    }
    if (__builtin_expect(!!(a2->f0x30_8 != 3), 0)) {
        v8 = 1.0f;
    } else {
        v9 = (struct s_1437c6980_33 *)sub_144e63d10(a2->f0x9c_32);
        if (v9 == NULL) {
            v8 = as_f32((uint32_t)v2);
        } else {
            v10 = (void *)v9->f0x928_64;
            if (v10 == NULL) {
                v8 = as_f32((uint32_t)v2);
            } else {
                VCALL(v10, 5)(v10,   &v11);
                v8 = as_f32((uint32_t)v11);
            }
        }
    }
    v12 = v8 - as_f32((uint32_t)v2);
    v13 = *(float_u *)&g_14a4a0168;
    v14 = f32_fma(f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12), v13 + v13, as_f32((uint32_t)v4) * *(float_u *)&g_14a4a016c);
    if (!(0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v14), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v14))) {
        local_118 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_118, &local_108);
        sub_144fde390(((struct s_140380920_0 *)(a3)), local_f8, 0);
        v15 = *(uint128_t *)local_f8;
        v16 = *(uint32_u *)&local_f8[12];
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = *(uint128_t *)&local_f8[32];
        v19 = *(uint128_t *)&local_f8[16];
        v20 = v_fadd32x4(v15, v15);
        v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v25 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v17));
        v26 = v_fmuladd32x4(v_fneg32x4(v17), v24, v_fmul32x4(v21, v20));
        v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_a8 = v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v25, 0, 5, 2, 3), 4, 5, 2, 3), v18);
        *(uint128_t *)&local_a8[16] = v_fmul32x4(v_shuffle32x4(v25, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3), v18);
        *(uint128_t *)&local_a8[32] = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3), v18);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v19);
        v30 = local_108;
        v31 = v_shuffle32x4(v_fsub32x4(v29, v30), 0, 0, 1, 6, 3);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), v30), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v29);
        sub_14378b350(((struct s_141c96c90_0 *)(local_f8)), ((struct s_1400016d0_33 *)(sub_144fde790(a3->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | a3->f0x4c_8))), ((struct s_1405f85e0_34 *)(local_a8)), 0);
        v36 = *(v256_u *)local_f8;
        *(v256_u *)(((char *)((void *)a3)) + 16) = *(v256_u *)&local_f8[16];
        *(v256_u *)a3 = v36;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 48)), ((struct s_142b7ddb0_1 *)(local_c8)));
        v37 = *(uint32_u *)&local_c8[27];
        a3->f0x48_32 = *(uint32_u *)&local_c8[24];
        a3->f0x4b_32 = v37;
    }
    return;
}
