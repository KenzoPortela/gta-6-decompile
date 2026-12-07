#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/camera/camera_14002d2d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_140090ca0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140159120.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a41a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/audio/audio_1404dec70.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfaf0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1406b78b0.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1406f96b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/peds/peds_1407e69b0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/peds/peds_140803e20.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140874d10.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/scene/scene_140874e00.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/audio/audio_140936170.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/system/system_1409d8e40.h"
#include "americas/src/sub_story/game/peds/peds_140a5be10.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f9a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/stats/stats_140b4c020.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba18f0.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/peds/peds_140c30ae0.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/system/system_140ca00e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca9010.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/control/control_140d109b0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/peds/peds_140de5010.h"
#include "americas/src/sub_story/game/audio/audio_140e0e490.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/peds/peds_140e4c230.h"
#include "americas/src/sub_story/game/task/ai_140e5e8c0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec77f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee2da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ef1de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc4300.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c270.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c570.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd510.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/physics/physics_14124ea00.h"
#include "americas/src/sub_story/game/scene/scene_14129a0a0.h"
#include "americas/src/sub_story/game/scene/scene_14132b510.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ce9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8f40.h"
#include "americas/src/sub_story/game/renderer/renderer_141407de0.h"
#include "americas/src/sub_story/game/audio/audio_1414342f0.h"
#include "americas/src/sub_story/game/audio/audio_141436dc0.h"
#include "americas/src/sub_story/game/network/network_141479590.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/text/text_14153bf60.h"
#include "americas/src/sub_story/game/text/text_14153bfa0.h"
#include "americas/src/sub_story/game/text/text_14153c040.h"
#include "americas/src/sub_story/game/text/text_14153c050.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14156d030.h"
#include "americas/src/sub_story/game/audio/audio_1415a2e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/audio/audio_14161d0e0.h"
#include "americas/src/sub_story/game/peds/peds_1416535b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a1ed0.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/task/ai_141733930.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/script/script_1417935e0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/network/network_1417cb640.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14181ba30.h"
#include "americas/src/sub_story/game/network/network_14184dc80.h"
#include "americas/src/sub_story/game/scene/scene_14186bd10.h"
#include "americas/src/sub_story/game/stats/stats_1418b0330.h"
#include "americas/src/sub_story/game/stats/stats_1418b0730.h"
#include "americas/src/sub_story/game/audio/audio_1418d1980.h"
#include "americas/src/sub_story/game/network/network_141924500.h"
#include "americas/src/sub_story/game/network/network_1419246e0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/peds/peds_14197bf70.h"
#include "americas/src/sub_story/game/peds/peds_141a10520.h"
#include "americas/src/sub_story/game/physics/physics_141a3f920.h"
#include "americas/src/sub_story/game/network/network_141a99a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/script/script_141ae14e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/script/script_141b10a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141b8ebb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf9d0.h"
#include "americas/src/sub_story/game/scene/scene_141bfc6f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54d80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d51890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/peds/peds_141d8a2f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d947f0.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/system/system_141e6d1d0.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/script/script_141f99950.h"
#include "americas/src/sub_story/game/peds/peds_141fa70f0.h"
#include "americas/src/sub_story/game/peds/peds_141fcc220.h"
#include "americas/src/sub_story/game/system/system_141fd7c50.h"
#include "americas/src/sub_story/game/physics/physics_141fd7c60.h"
#include "americas/src/sub_story/game/physics/physics_141fd7c80.h"
#include "americas/src/sub_story/game/stats/stats_141fd7ef0.h"
#include "americas/src/sub_story/game/stats/stats_141fd8600.h"
#include "americas/src/sub_story/game/stats/stats_141fd8620.h"
#include "americas/src/sub_story/game/stats/stats_141fd8640.h"
#include "americas/src/sub_story/game/system/system_141fd8680.h"
#include "americas/src/sub_story/game/system/system_141fd8740.h"
#include "americas/src/sub_story/game/system/system_141fd87b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142019360.h"
#include "americas/src/sub_story/game/task/ai_14201a260.h"
#include "americas/src/sub_story/game/renderer/renderer_142029d30.h"
#include "americas/src/sub_story/game/peds/peds_1420650b0.h"
#include "americas/src/sub_story/game/peds/peds_142067b90.h"
#include "americas/src/sub_story/game/peds/peds_14206bc70.h"
#include "americas/src/sub_story/game/scene/scene_14208ec30.h"
#include "americas/src/sub_story/game/audio/audio_142107bd0.h"
#include "americas/src/sub_story/game/physics/physics_142116c30.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/renderer/renderer_14249de40.h"
#include "americas/src/sub_story/game/peds/peds_1424ceb90.h"
#include "americas/src/sub_story/game/physics/physics_1424e2b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14269f2d0.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/text/text_1426e3550.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427503b0.h"
#include "americas/src/sub_story/game/animation/animation_142b87540.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/camera/camera_142bdbb30.h"
#include "americas/src/sub_story/game/camera/camera_142bdbba0.h"
#include "americas/src/sub_story/game/script/script_142bdbc00.h"
#include "americas/src/sub_story/game/camera/camera_142bdbc80.h"
#include "americas/src/sub_story/game/peds/peds_142d75880.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/scene/scene_143401490.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d4f00.h"
#include "americas/src/sub_story/game/peds/peds_1438c1350.h"
#include "americas/src/sub_story/game/physics/physics_14396b510.h"
#include "americas/src/sub_story/game/physics/physics_14396b580.h"
#include "americas/src/sub_story/game/camera/camera_1439884f0.h"
#include "americas/src/sub_story/game/peds/peds_143988530.h"
#include "americas/src/sub_story/game/peds/peds_143995e40.h"
#include "americas/src/sub_story/game/peds/peds_143996190.h"
#include "americas/src/sub_story/game/audio/audio_143be2290.h"
#include "americas/src/sub_story/game/task/ai_143be3a00.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/scene/scene_143d124e0.h"
#include "americas/src/sub_story/game/system/system_143d6ce40.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/camera/camera_1440f71c0.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/peds/peds_144625aa0.h"
#include "americas/src/sub_story/game/peds/peds_144625c90.h"
#include "americas/src/sub_story/game/peds/peds_144625fb0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/physics/physics_1447c22a0.h"
#include "americas/src/sub_story/game/task/ai_144839e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e34f50.h"
#include "americas/src/sub_story/game/system/system_144e35140.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae10.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144e741f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_144efd380.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/script/script_144f621b0.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/renderer/renderer_144fae540.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145002240.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/scene/scene_14506e300.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/physics/physics_1450a7200.h"
#include "americas/src/sub_story/game/physics/physics_1450a7260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"
#include "americas/src/sub_story/game/task/ai_1451e8a50.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edaf0.h"
#include "americas/src/sub_story/game/peds/peds_1451edce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/network/network_1452d98a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/renderer/renderer_145305350.h"
#include "americas/src/sub_story/game/peds/peds_145314670.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/control/control_145353d10.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"
#include "americas/src/sub_story/game/system/system_1454e8ad0.h"
#include "americas/src/sub_story/game/task/ai_1454f9dd0.h"
#include "americas/src/sub_story/game/scene/scene_145503b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14556a7d0.h"
#include "americas/src/sub_story/game/audio/audio_145592390.h"
#include "americas/src/sub_story/game/physics/physics_1455b79d0.h"
#include "americas/src/sub_story/game/physics/physics_1455b7a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/network/network_145882290.h"
#include "americas/src/sub_story/game/script/script_1458e37b0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145b48bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d0e150.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bf00.h"
#include "americas/src/sub_story/game/scene/scene_145d998d0.h"
#include "americas/src/sub_story/game/task/ai_145da9740.h"
#include "americas/src/sub_story/game/peds/peds_145ecad90.h"
#include "americas/src/sub_story/game/peds/peds_145ecade0.h"
#include "americas/src/sub_story/game/peds/peds_145ecae90.h"
#include "americas/src/sub_story/game/peds/peds_145ef4fc0.h"

int8_t sub_142d75890(struct s_142d75890_0 *a1, struct s_144e4ae10_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1->f0x40c_32 != 0), 0)) {
        v1 = sub_144e4ae10(((struct s_142d7d580_59 *)(((char *)((void *)a1)) + 1032)), a2, 0);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_142d758c0(struct s_142d758c0_0 *a1, uint32_t a2)
{
    a1->f0x824_32 = a2;
    return;
}

void sub_142d758d0(struct s_142d758d0_0 *a1)
{
    a1->f0x84d_8 = 1;
    return;
}

void sub_142d758e0(struct s_142d758e0_0 *a1, uint8_t a2)
{
    a1->f0x828_8 = a2;
    return;
}

void sub_142d758f0(struct s_142d758f0_0 *a1)
{
    a1->f0x84f_8 = 1;
    return;
}

void sub_142d75900(struct s_142d75900_0 *a1, float a2)
{
    a1->f0x83c_32 = as_u32(a2);
    return;
}

struct s_142d75910_0 *sub_142d75910(struct s_142d75910_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_64 = 0;
    }
    a1->f0x8_8 = 0;
    a1->f0xc_64 = 32;
    a1->f0x94_64 = 0x300000003;
    return a1;
}

struct class_146377330 *class_146377330::vf0(uint32_t a2)
{
    struct s_142d75990_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140fc4460(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1b8));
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

void sub_142d75a60(struct s_142d75a60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v8, v10, v13, v17, v20, v26;
    void *v3, *v6, *v9, *v12, *v14, *v16, *v18, *v21, *v22;
    uint8_t v4;
    int32_t v5, v7, v11, v15, v24, v25;
    v256_t v19;
    struct s_1452e2b10_0 *v23;

    v1 = a2;
    v2 = v1 * 2128;
    v3 = (void *)(a1->f0x8_64 + v2);
    if (*(uint8_t *)(((char *)(v3)) + 2124) != 1) {
        v4 = 0;
    } else {
        v5 = a1->f0x20_32;
        a1->f0x20_32 = v5 - 1;
        v4 = v5 == 1;
    }
    sub_14153bfa0(((struct s_14153bfa0_0 *)(v3)));
    v6 = (void *)a1->f0x8_64;
    v7 = a1->f0x4_32 - 1;
    if (__builtin_expect(!!(v7 != a2), 0)) {
        v8 = v2 + (uint64_t)v6;
        v9 = (void *)(v8 + 4);
        *(uint32_u *)v9 = 0;
        v10 = (uint64_t)v7 * 2128 + (uint64_t)v6;
        v11 = *(uint32_u *)(v10 + 4);
        if (v11 != 0) {
            v12 = (void *)(v10 + 8);
            v13 = (uint64_t)v11 << 2;
            if (*(uint32_u *)v8 < v11) {
                *(uint32_u *)v8 = v11;
            }
            memcpy(((void *)(v8 + 8)), v12, v13);
            *(uint32_u *)v9 = v11;
        }
        v14 = (void *)(v8 + 1036);
        *(uint32_u *)v14 = 0;
        v15 = *(uint32_u *)(v10 + 1036);
        if (v15 != 0) {
            v16 = (void *)(v10 + 1040);
            v17 = (uint64_t)v15 << 2;
            v18 = (void *)(v8 + 1032);
            if (*(uint32_u *)v18 < v15) {
                *(uint32_u *)v18 = v15;
            }
            memcpy(((void *)(v8 + 1040)), v16, v17);
            *(uint32_u *)v14 = v15;
        }
        sub_14542c280(((struct s_141f9a660_32 *)(v8 + 2064)), ((struct s_140032130_34 *)(*(uint64_u *)(v10 + 2072))));
        v19 = *(v256_u *)(v10 + 2080);
        *(v256_u *)(v8 + 2096) = *(v256_u *)(v10 + 2096);
        *(v256_u *)(v8 + 2080) = v19;
        v20 = a1->f0x4_32 - 1;
        v1 = v20;
        v6 = (void *)a1->f0x8_64;
    } else {
        v20 = v7;
    }
    a1->f0x4_32 = v1;
    v21 = ((char *)(v6)) + v20 * 2128;
    sub_14153bfa0(((struct s_14153bfa0_0 *)(v21)));
    v22 = ((char *)(v21)) + 2072;
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        sub_1452e2b10(v23, *(uint16_u *)(((char *)(v21)) + 2064));
    }
    *(uint64_u *)v22 = 0;
    *(uint64_u *)(((char *)(v21)) + 1032) = 256;
    *(uint64_u *)v21 = 256;
    v24 = a1->f0x4_32;
    if (__builtin_expect(!!(v24 != 0 || a1->f0x0_32 == 0), 0)) {
        v25 = v24;
    } else {
        a1->f0x4_32 = 0;
        v26 = a1->f0x8_64;
        if (v26 == 0) {
            v25 = 0;
        } else {
            sub_144d9c130(v26);
            v25 = a1->f0x4_32;
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    sub_142d75c30(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v25 == 0), 0, v4, 0);
    return;
}

void sub_142d75c30(void *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_38[19];
    uint8_t local_20[32];

    if ((a2 | a4) == 1) {
        v1 = a5;
        *(uint8_t *)local_38 = a2;
        *(ptr_u *)&local_38[8] = a1;
        *(uint8_t *)&local_38[16] = a3;
        *(uint8_t *)&local_38[17] = a4;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        *(ptr_u *)&local_20[8] = (void *)sub_142d75ca0;
        *(uint8_t *)&local_38[18] = v1;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_142d75ca0(struct s_142d75ca0_0 *a1)
{
    struct s_142d75ca0_32 *v1;
    struct s_142d75ca0_34 *v2;
    struct s_142d75ca0_35 *v3;
    struct s_142d75ca0_36 *v4;

    v1 = (struct s_142d75ca0_32 *)a1->f0x8_64;
    if (a1->f0x0_8 == 1) {
        v2 = (struct s_142d75ca0_34 *)sub_1450f21c0(*(uint32_u *)(v1->f0x28_64 + 156));
        if (v2 != NULL) {
            v3 = (struct s_142d75ca0_35 *)v2->f0x28_64;
            if (v3 != NULL) {
                if (v3->f0x10_32 != 0) {
                    sub_1454355a0(v3, a1->f0x10_8);
                }
            }
        }
    }
    if (a1->f0x11_8 == 1) {
        v4 = (struct s_142d75ca0_36 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v1->f0x28_64))->vf31();
        if (v4 != NULL && v4->f0x10_32 != 0) {
            sub_1454355a0(v4, a1->f0x12_8); return;
        }
    }
    return;
}

uint64_t sub_142d75d10(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147c32cf8 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147c32d90;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147c32d30);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c32cf8))->dtor();
}

uint64_t sub_142d75d50(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147c32da0 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147c32e38;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147c32de0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c32da0))->dtor();
}

void sub_142d75d90(uint8_t a1)
{
    *(uint8_t *)&g_146dd5836 = a1;
    return;
}

uint64_t sub_142d75da0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147c32e48 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147c32ee0;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147c32e80);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c32e48))->dtor();
}

void sub_142d75de0(void)
{
    struct s_1421b9400_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c32c68));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_147c32c68 = 0;
    return;
}

uint64_t sub_142d75e20(struct s_142d75e20_0 *a1, float a2, void *a3)
{
    uint64_t v1, v3;
    uint8_t v2;
    float v4;
    uint32_t v5;

    v1 = a1->f0x580_64;
    v2 = (v1 != (uint64_t)a3) | (v1 == 0);
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if (v2 != 0) {
        v4 = 1.0f;
    } else {
        v5 = a1->f0x588_32;
        v4 = (float)(int32_t)(v5 < 5 ? v5 : 5);
        v3 = v5;
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)(a1->f0x57c_f32 >= v4 * a2);
}

void sub_142d75e70(struct s_142d75e70_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    v2 = a1->f0x580_64;
    v1 = a1->f0x588_32;
    a1->f0x580_64 = (uint64_t)a2;
    a1->f0x588_32 = v2 != (uint64_t)a2 ? 0 : (a2 == NULL ? 0 : (v2 == 0 ? 0 : v1 + 1));
    return;
}

uint64_t sub_142d75eb0(struct s_142d75eb0_0 *a1)
{
    uint64_t v1, v5, v16, v17;
    void *v2, *v6, *v10, *v11;
    struct s_142d75eb0_35 *v3;
    uint8_t v4;
    uint32_t v7, v13, v15, v20;
    struct s_142d75eb0_38 *v8;
    struct s_142d75eb0_39 *v9;
    struct s_142d75eb0_41 *v12;
    struct s_142d75eb0_42 *v14;
    struct s_140c528b0_0 *v18;
    struct s_142d75eb0_44 *v19;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = a1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
    if (v3 == NULL || v3->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
        v4 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        v4 = 1;
    }
    v6 = ((char *)(v2)) + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_142d75eb0_38 *)sub_144e63d10(v7);
    v9 = (struct s_142d75eb0_39 *)sub_144f12500(v7);
    if (v9 == NULL) {
        a1->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v10 = (void *)v9->f0x30_64;
        if (v10 == NULL) {
            a1->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
        } else {
            sub_14095f180(v10, 0, 0);
            v11 = (void *)v9->f0x30_64;
            a1->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
            if (v11 != NULL) {
                if ((uint8_t)sub_144f12550(v11, 0) != 0) {
                    local_88 = 0;
                    local_98 = 0;
                    sub_143995e40(v9, 0.0, 0, 0.0, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)));
                }
            }
        }
    }
    if (v8 != NULL) {
        if (*(uint8_t *)(v8->f0x928_64 + 16) == 1) {
            sub_142d761e0(((struct s_1400643a0_34 *)(a1)), 1);
        }
    }
    *(ptr_u *)local_78 = &local_a0;
    local_a0 = (uint64_t)v9;
    *(ptr_u *)&local_78[8] = (void *)sub_142d761f0;
    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    if ((*(uint32_u *)(((char *)(v2)) + 164) & 0xfffe) != 0x7ffe) {
        v12 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v2)) + 56)));
        if (v12 != NULL && v12->f0x10_32 == 0) {
            sub_14186bd40(v8);
        }
    }
    if ((v8->f0x23a_8 & 4) != 0) {
        sub_140c53250(v8);
    }
    if ((uint8_t)sub_1404dec70(((struct s_1400016d0_33 *)(v2))) == 0) {
        if ((*(uint8_t *)(((char *)(v2)) + 232) & 1) != 0) {
            ((struct class_146535450 *)((struct class_146535450 *)v8))->vf59(1, 0, 0);
        }
    }
    v13 = *(uint32_u *)v6;
    v14 = (struct s_142d75eb0_42 *)sub_144e23bb0(v13);
    if (v14 == NULL) {
        v15 = v13;
    } else if ((uint8_t)sub_14100f9e0(4) == 0) {
        v15 = v13;
    } else if ((v14->f0x10_8 & 1) == 0) {
        v15 = v13;
    } else {
        v16 = sub_140a875d0(v14);
        sub_140a87690(v14, ((struct s_1404f8150_0 *)(local_78)));
        v17 = ((uint64_t)(((char *)(sub_1450f21c0(*(uint32_u *)((v14->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 8));
        sub_142d76200(*(uint64_u *)v17, 4, *(uint16_u *)local_78);
        if (__builtin_expect(!!((((int32_t)v16 < 0) | ((uint8_t)sub_14100f9e0(8) ^ 1)) == 0), 0)) {
            sub_142d76200(*(uint64_u *)v17, 8, *(uint16_u *)local_78);
        }
        v15 = *(uint32_u *)v6;
    }
    v18 = (struct s_140c528b0_0 *)sub_144e525d0(v15);
    if (v18 != NULL) {
        sub_140c528b0(v18);
        v15 = *(uint32_u *)v6;
    }
    v19 = (struct s_142d75eb0_44 *)sub_144fab120(v15);
    if (v19 != NULL) {
        v20 = *(uint32_u *)v19->f0x1a0_64;
        v19 = (struct s_142d75eb0_44 *)sub_143988530(v20);
        if ((uint8_t)(uint64_t)v19 != 0) {
            a1->f0x578_32 = 0xbf800000;
        } else {
            v19 = (struct s_142d75eb0_44 *)sub_1439884f0(v20);
            if ((uint8_t)(uint64_t)v19 != 0) {
                a1->f0x578_32 = 0xbf800000;
            }
        }
    }
    if (v4 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = ((struct s_1401d04d0_50 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint16_u *)(((char *)((void *)v19)) + 5028) = *(uint16_u *)(((char *)((void *)v19)) + 5028) - 1;
    }
    return (uint64_t)v19;
}

void sub_142d761e0(struct s_142d761e0_0 *a1, uint8_t a2)
{
    a1->f0x58c_8 = a2;
    return;
}

void sub_142d761f0(void *a1)
{
    struct class_14651e490 *v1;

    v1 = ((struct class_14651e490 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14651e490 *)(v1))->vf35(255); return;
}

uint64_t sub_142d76200(uint64_t a1, uint16_t a2, uint16_t a3)
{
    struct s_142d76200_35 *v1;
    struct s_142d76200_33 *v2;
    uint16_t v3;
    uint64_t v4, v8, v9, v10, v13, v17, v21;
    uint32_t v5, v7, v12, v14, v16, v18, v20, v22, v24;
    struct s_142d76200_37 *v6;
    struct s_142d76200_32 *v11;
    struct s_142d76200_38 *v15;
    struct s_142d76200_39 *v19;
    struct s_142d76200_34 *v23;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (a2 == 128) {
        v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
        v2 = (struct s_142d76200_33 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), a3);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = *(uint16_u *)&v2->f0x30_32;
        if (((uint32_t)v3 & 0x180) == 0) {
            return v3;
        }
        v4 = a1 & 0xfffffffffffffff0;
        if (v4 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        local_2c = v5;
        *(ptr_u *)local_28 = &local_2c;
        *(ptr_u *)&local_28[8] = (void *)sub_142d76510;
        v8 = (uint64_t)sub_1413b41f0;
        v9 = (uint64_t)local_28;
        v10 = (uint64_t)sub_140004380;
    } else {
        if (a2 != 4) {
            return a2;
        }
        v11 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
        v2 = (struct s_142d76200_33 *)sub_144f1ba00(v11->f0xc_32, ((void *)(v11->f0x10_64)), a3);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v12 = v2->f0x30_32;
        if (((uint8_t)v12 & 0x40) != 0) {
            v13 = a1 & 0xfffffffffffffff0;
            if (v13 == 0) {
                v14 = 0x1ffff;
            } else {
                v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v16 = (uint32_t)((v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            }
            local_2c = v14;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_142d76430;
            v8 = (uint64_t)sub_1413b41f0;
            v9 = (uint64_t)local_28;
            v10 = (uint64_t)sub_140004380;
        } else if ((int8_t)v12 < 0) {
            v17 = a1 & 0xfffffffffffffff0;
            if (v17 == 0) {
                v18 = 0x1ffff;
            } else {
                v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v20 = (uint32_t)((v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            }
            local_2c = v18;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_142d764a0;
            v8 = (uint64_t)sub_1413b41f0;
            v9 = (uint64_t)local_28;
            v10 = (uint64_t)sub_140004380;
        } else {
            if (!((v12 >> 8) & 1)) {
                return v12;
            }
            v21 = a1 & 0xfffffffffffffff0;
            if (v21 == 0) {
                v22 = 0x1ffff;
            } else {
                v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v24 = (uint32_t)((v21 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                v22 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
            }
            local_2c = v22;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_145d0e150;
            v8 = (uint64_t)sub_145882290;
            v9 = (uint64_t)local_28;
            v10 = (uint64_t)sub_145955790;
        }
    }
    *(uint64_u *)(v9 + 16) = v8;
    *(uint64_u *)(v9 + 24) = v10;
    v2 = (struct s_142d76200_33 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(v9)));
    return (uint64_t)v2;
}

void sub_142d76430(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142d76430_32 *v2;
    void *v5;
    struct s_142d76430_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142d76430_33 *)sub_1450f21c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x12_8 = v6->f0x12_8 | 0x10;
            }
        }
    }
    return;
}

void sub_142d764a0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142d764a0_32 *v2;
    void *v5;
    struct s_142d764a0_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142d764a0_33 *)sub_1450f21c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x10_8 = v6->f0x10_8 | 1;
            }
        }
    }
    return;
}

void sub_142d76510(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142d76510_32 *v2;
    void *v5;
    struct s_142d76510_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142d76510_33 *)sub_1450f21c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x10_32 = v6->f0x10_32 & 0xffeffffc;
            }
        }
    }
    return;
}

void sub_142d76580(struct s_142d76580_0 *a1, struct s_142d76580_1 *a2, struct s_142d76580_2 *a3, struct s_142d76580_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_142d76580_32 *v1;
    void *v2, *v3, *v9, *v11, *v12, *v15, *v16, *v26, *v27, *v30, *v31;
    struct s_142d76580_33 *v4;
    struct s_142d76580_36 *v5;
    int16_t v6, v7;
    float v8, v18;
    uint128_t v10;
    v256_t v13, v14, v17, v28, v29, v32;
    uint64_t v19, v21, v22;
    uint32_t v20, v24, v25;
    struct s_142d76580_34 *v23;
    uint64_t local_7a0;
    uint64_t local_798;
    uint64_t local_790;
    uint64_t local_788;
    uint64_t local_780;
    uint64_t local_778;
    uint64_t local_770;
    uint64_t local_768;
    uint64_t local_760;
    uint64_t local_758;
    uint64_t local_750;
    uint64_t local_748;
    uint64_t local_740;
    uint64_t local_738;
    uint64_t local_730;
    uint64_t local_728;
    uint8_t local_720[6];
    uint8_t local_718[16];
    uint8_t local_708[1680];

    if (a2->f0x0_64 == 0) {
        return;
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_708)), a2, 0);
    *(ptr_u *)local_718 = local_708;
    *(uint64_u *)&local_718[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_718)));
    v1 = ((struct s_142d76580_32 *)(*(ptr_u *)local_718));
    if (v1 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_708)));
        return;
    }
    v2 = ((char *)((void *)a4)) + 64;
    v3 = ((char *)((void *)a3)) + 64;
    local_740 = (uint64_t)a4 + 32;
    local_748 = (uint64_t)a4 + 48;
    local_738 = (uint64_t)a4 + 16;
    local_750 = (uint64_t)a4 + 160;
    local_758 = (uint64_t)a4 + 176;
    local_760 = (uint64_t)a4 + 224;
    local_768 = (uint64_t)a4 + 256;
    local_770 = (uint64_t)a3 + 16;
    local_778 = (uint64_t)a3 + 32;
    local_780 = (uint64_t)a3 + 48;
    local_788 = (uint64_t)a3 + 160;
    local_790 = (uint64_t)a3 + 176;
    local_798 = (uint64_t)a3 + 224;
    local_7a0 = (uint64_t)a3 + 256;
    do {
        if (v1->f0x660_32 == 0) goto continue_b24;
        if (v1->f0x664_32 == 0) goto continue_b24;
        sub_144e3ba40(v1->f0x658_64, local_720);
        v4 = (struct s_142d76580_33 *)sub_14507deb0(v1->f0x664_32);
        if (v4 != NULL && (v4->f0xfa_8 & 8) != 0) {
            v5 = ((struct s_14012c050_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
            if (v5->f0x10_8 != 6) goto continue_b24;
            v6 = *(uint16_u *)&local_720[4];
            if (v6 == 0xfffe) goto continue_b24;
            if (v5->f0x88_64 == 0) goto continue_b24;
            v7 = (uint16_t)sub_1403dc2f0(v4, v6);
            if (v7 != 0xffff && (*(uint32_u *)(v5->f0x88_64 + ((uint32_t)v7 << 4)) >> 19) & 1) goto continue_b24;
        }
        v8 = v1->f0x66c_f32;
        v9 = ((char *)((void *)v1)) + 1360;
        sub_144e3ba40(v1->f0x650_64, &local_728);
        ((void (*)(FD_ANYARGS))sub_140e0e490)(local_728,   &v10);
        sub_144e3ba40(v1->f0x650_64, &local_730);
        if (__builtin_expect(!!((uint8_t)sub_14161d610(local_730) != 0), 1)) {
            v11 = (void *)a6;
            if (v8 > *(float_u *)v11) {
                *(float_u *)v11 = v8;
                v12 = (void *)local_738;
                *(uint128_t *)a4 = *(uint128_t *)v9;
                *(uint128_t *)v12 = *(uint128_t *)(((char *)((void *)v1)) + 1376);
                *(uint128_t *)local_740 = *(uint128_t *)(((char *)((void *)v1)) + 1392);
                *(uint128_t *)local_748 = *(uint128_t *)(((char *)((void *)v1)) + 1408);
                v13 = *(v256_u *)(((char *)((void *)v1)) + 1424);
                v14 = *(v256_u *)(((char *)((void *)v1)) + 1456);
                *(v256_u *)(((char *)((void *)a4)) + 112) = *(v256_u *)(((char *)((void *)v1)) + 1472);
                *(v256_u *)(((char *)((void *)a4)) + 96) = v14;
                *(v256_u *)v2 = v13;
                a4->f0x90_64 = v1->f0x5e0_64;
                a4->f0x98_64 = v1->f0x5e8_64;
                *(uint128_t *)local_750 = *(uint128_t *)(((char *)((void *)v1)) + 1520);
                *(uint128_t *)local_758 = *(uint128_t *)(((char *)((void *)v1)) + 1536);
                a4->f0xc0_64 = v1->f0x610_64;
                a4->f0xc8_64 = v1->f0x618_64;
                v15 = (void *)local_760;
                a4->f0xd0_32 = v1->f0x620_32;
                a4->f0xd4_32 = v1->f0x624_32;
                a4->f0xd8_32 = v1->f0x628_32;
                a4->f0xdc_32 = v1->f0x62c_32;
                *(uint128_t *)v15 = *(uint128_t *)(((char *)((void *)v1)) + 1584);
                a4->f0xf0_16 = v1->f0x640_16;
                a4->f0xf2_16 = v1->f0x642_16;
                a4->f0xf4_16 = v1->f0x644_16;
                a4->f0xf6_16 = v1->f0x646_16;
                a4->f0xf8_16 = v1->f0x648_16;
                a4->f0xfa_16 = v1->f0x64a_16;
                a4->f0xfc_8 = v1->f0x64c_8;
                a4->f0xfd_8 = v1->f0x64d_8;
                a4->f0xfe_8 = v1->f0x64e_8;
                a4->f0xff_8 = v1->f0x64f_8;
                v16 = (void *)local_768;
                v17 = *(v256_u *)&v1->f0x650_64;
                *(v256_u *)(((char *)(v16)) + 16) = *(v256_u *)&v1->f0x660_32;
                *(v256_u *)v16 = v17;
            }
        }
        v18 = v8 * as_f32((uint32_t)v10);
        if (a1->f0x544_f32 > 0.0f) {
            v19 = ((uint64_t)(sub_1451f53e0(v1->f0x664_32)));
            v20 = a1->f0x4f4_32;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (__builtin_expect(!!(v21 == 0x1ffff), 0)) {
                v22 = 0;
            } else {
                v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v23 == NULL) {
                    v22 = 0;
                } else {
                    v24 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                    v25 = v23->f0x30_32;
                    v22 = (((v20 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v25) ^ v25)) != 0 ? 0 : v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64;
                }
            }
            if (v19 == v22) goto continue_b24;
        }
        v26 = (void *)a5;
        if (v18 > *(float_u *)v26) {
            *(float_u *)v26 = v18;
            v27 = (void *)local_770;
            *(uint128_t *)a3 = *(uint128_t *)v9;
            *(uint128_t *)v27 = *(uint128_t *)(((char *)((void *)v1)) + 1376);
            *(uint128_t *)local_778 = *(uint128_t *)(((char *)((void *)v1)) + 1392);
            *(uint128_t *)local_780 = *(uint128_t *)(((char *)((void *)v1)) + 1408);
            v28 = *(v256_u *)(((char *)((void *)v1)) + 1424);
            v29 = *(v256_u *)(((char *)((void *)v1)) + 1456);
            *(v256_u *)(((char *)((void *)a3)) + 112) = *(v256_u *)(((char *)((void *)v1)) + 1472);
            *(v256_u *)(((char *)((void *)a3)) + 96) = v29;
            *(v256_u *)v3 = v28;
            a3->f0x90_64 = v1->f0x5e0_64;
            a3->f0x98_64 = v1->f0x5e8_64;
            *(uint128_t *)local_788 = *(uint128_t *)(((char *)((void *)v1)) + 1520);
            *(uint128_t *)local_790 = *(uint128_t *)(((char *)((void *)v1)) + 1536);
            a3->f0xc0_64 = v1->f0x610_64;
            a3->f0xc8_64 = v1->f0x618_64;
            v30 = (void *)local_798;
            a3->f0xd0_32 = v1->f0x620_32;
            a3->f0xd4_32 = v1->f0x624_32;
            a3->f0xd8_32 = v1->f0x628_32;
            a3->f0xdc_32 = v1->f0x62c_32;
            *(uint128_t *)v30 = *(uint128_t *)(((char *)((void *)v1)) + 1584);
            a3->f0xf0_16 = v1->f0x640_16;
            a3->f0xf2_16 = v1->f0x642_16;
            a3->f0xf4_16 = v1->f0x644_16;
            a3->f0xf6_16 = v1->f0x646_16;
            a3->f0xf8_16 = v1->f0x648_16;
            a3->f0xfa_16 = v1->f0x64a_16;
            a3->f0xfc_8 = v1->f0x64c_8;
            a3->f0xfd_8 = v1->f0x64d_8;
            a3->f0xfe_8 = v1->f0x64e_8;
            a3->f0xff_8 = v1->f0x64f_8;
            v31 = (void *)local_7a0;
            v32 = *(v256_u *)&v1->f0x650_64;
            *(v256_u *)(((char *)(v31)) + 16) = *(v256_u *)&v1->f0x660_32;
            *(v256_u *)v31 = v32;
        }
    continue_b24:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_718)));
        v1 = ((struct s_142d76580_32 *)(*(ptr_u *)local_718));
    } while (v1 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_708)));
    return;
}

void sub_142d76c80(struct s_142d76c80_0 *a1, struct s_142d76c80_1 *a2)
{
    uint8_t v1;
    struct s_142d76c80_32 *v2;
    struct s_142d76c80_33 *v3;
    struct s_142d76c80_36 *v4;
    int16_t v5, v6;
    uint128_t v7, v12, v13, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38;
    struct s_142d76c80_34 *v8;
    float v9, v10;
    uint32_t v11, v14, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39;
    uint64_t v15, v17;
    struct s_142d77290_0 *v40;
    uint8_t local_d98[40];
    uint8_t local_d70[52];
    uint64_t local_d30;
    uint8_t local_d28[16];
    uint128_t local_d18;
    uint8_t local_d08[192];
    uint128_t local_c48;
    uint64_t local_c38;
    uint8_t local_718[1680];

    *(v256_u *)&local_d08[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d70[20] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d08[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d08[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d08[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d08[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d08[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d70[8] = v256(0, 0, 0, 0);
    sub_144eea110(((struct s_144ee9d60_0 *)(&local_c38)), a2, 1);
    if (__builtin_expect(!!(local_c38 == 0), 0)) {
        v1 = 0;
    } else {
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_718)), ((struct class_1461bf888 *)(&local_c38)), 0);
        *(ptr_u *)local_d28 = local_718;
        *(uint64_u *)&local_d28[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_d28)));
        v2 = ((struct s_142d76c80_32 *)(*(ptr_u *)local_d28));
        v1 = 0;
        while (v2 != NULL) {
            if (v2->f0x660_32 == 0) goto continue_b18;
            if (v2->f0x664_32 == 0) goto continue_b18;
            sub_144e3ba40(v2->f0x658_64, local_d70);
            v3 = (struct s_142d76c80_33 *)sub_14507deb0(v2->f0x664_32);
            if (v3 != NULL) {
                if ((v3->f0xfa_8 & 8) != 0) {
                    v4 = ((struct s_14012c050_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
                    if (v4->f0x10_8 != 6) goto continue_b18;
                    v5 = *(uint16_u *)&local_d70[4];
                    if (v5 == 0xfffe) goto continue_b18;
                    if (v4->f0x88_64 == 0) goto continue_b18;
                    v6 = (uint16_t)sub_1403dc2f0(v3, v5);
                    if (v6 != 0xffff) {
                        if ((*(uint8_t *)(v4->f0x88_64 + ((uint32_t)v6 << 4) + 2) & 8) != 0) goto continue_b18;
                    }
                }
            }
            if ((uint8_t)sub_1407f5c70(v2->f0x59c_32) == 0) goto continue_b18;
            sub_144e43930(a2, ((struct s_14016a100_0 *)(local_d70)));
            v7 = VCALL(a2, 7)(a2, *(uint64_u *)local_d70, 1, 0, 0);
            v8 = (struct s_142d76c80_34 *)sub_14507deb0(v2->f0x664_32);
            sub_144e43930(v8, ((struct s_14016a100_0 *)(local_d70)));
            v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 7))(v8, *(uint64_u *)local_d70, 1, 0, 0));
            if (120.0f > v9) goto continue_b18;
            v10 = 1.1f * as_f32((uint32_t)v7);
            if (1000.0f > v9 && v10 > v9) goto continue_b18;
            sub_144e3ba40(v2->f0x650_64, &local_d30);
            v11 = (uint32_t)sub_141fd7ef0(local_d30);
            if (v11 <= 10) {
                v12 = v2->f0x66c_32;
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = v2->f0x674_32;
                local_d18 = *(uint128_t *)(((char *)((void *)v2)) + 1424);
                sub_140aa8120(&local_d18, v14, local_d08);
                v15 = (uint64_t)local_d98 + (v11 << 4) + 160;
                v16 = v_fmuladd32x4(v13, *(uint128_t *)local_d08, *(uint128_u *)v15);
                v17 = (uint64_t)local_d98 + ((uint64_t)v11 << 2) + 48;
                *(float_u *)v17 = as_f32((uint32_t)v13) + *(float_u *)v17;
                *(uint128_t *)v15 = v16;
                v1 = 1;
            }
        continue_b18:
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_d28)));
            v2 = ((struct s_142d76c80_32 *)(*(ptr_u *)local_d28));
        }
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_718)));
    }
    if ((((a1->f0x0_64 != 0) | v1) & 1) == 0) {
        return;
    }
    v19 = *(uint32_u *)&g_14abbef50;
    v18 = *(uint32_u *)&local_d70[8];
    local_c48 = *(uint128_t *)&local_d08[16];
    sub_140ba18f0(a1, 0, &local_c48, v18, v19);
    v21 = *(uint32_u *)&g_14abbef50;
    v20 = *(uint32_u *)&local_d70[12];
    local_c48 = *(uint128_t *)&local_d08[32];
    sub_140ba18f0(a1, 1, &local_c48, v20, v21);
    v23 = *(uint32_u *)&g_14abbef50;
    v22 = *(uint32_u *)&local_d70[16];
    local_c48 = *(uint128_t *)&local_d08[48];
    sub_140ba18f0(a1, 2, &local_c48, v22, v23);
    v25 = *(uint32_u *)&g_14abbef50;
    v24 = *(uint32_u *)&local_d70[20];
    local_c48 = *(uint128_t *)&local_d08[64];
    sub_140ba18f0(a1, 3, &local_c48, v24, v25);
    v27 = *(uint32_u *)&g_14abbef50;
    v26 = *(uint32_u *)&local_d70[24];
    local_c48 = *(uint128_t *)&local_d08[80];
    sub_140ba18f0(a1, 4, &local_c48, v26, v27);
    v29 = *(uint32_u *)&g_14abbef50;
    v28 = *(uint32_u *)&local_d70[28];
    local_c48 = *(uint128_t *)&local_d08[96];
    sub_140ba18f0(a1, 5, &local_c48, v28, v29);
    v31 = *(uint32_u *)&g_14abbef50;
    v30 = *(uint32_u *)&local_d70[32];
    local_c48 = *(uint128_t *)&local_d08[112];
    sub_140ba18f0(a1, 6, &local_c48, v30, v31);
    v33 = *(uint32_u *)&g_14abbef50;
    v32 = *(uint32_u *)&local_d70[36];
    local_c48 = *(uint128_t *)&local_d08[128];
    sub_140ba18f0(a1, 7, &local_c48, v32, v33);
    v35 = *(uint32_u *)&g_14abbef50;
    v34 = *(uint32_u *)&local_d70[40];
    local_c48 = *(uint128_t *)&local_d08[144];
    sub_140ba18f0(a1, 8, &local_c48, v34, v35);
    v37 = *(uint32_u *)&g_14abbef50;
    v36 = *(uint32_u *)&local_d70[44];
    local_c48 = *(uint128_t *)&local_d08[160];
    sub_140ba18f0(a1, 9, &local_c48, v36, v37);
    v39 = *(uint32_u *)&g_14abbef50;
    v38 = *(uint32_u *)&local_d70[48];
    local_c48 = *(uint128_t *)&local_d08[176];
    sub_140ba18f0(a1, 10, &local_c48, v38, v39);
    v40 = (struct s_142d77290_0 *)a1->f0x0_64;
    if (v40 == NULL) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x8_32) < 501) {
        return;
    }
    if ((uint8_t)sub_142d77290(v40) == 0) {
        return;
    }
    if ((uint8_t)sub_142d77290(((struct s_1409363c0_0 *)(((char *)((void *)v40)) + 144))) == 0) {
        return;
    }
    if ((uint8_t)sub_142d77290(((struct s_1409363c0_0 *)(((char *)((void *)v40)) + 288))) == 0) {
        return;
    }
    if ((uint8_t)sub_142d77290(((struct s_1409363c0_0 *)(((char *)((void *)v40)) + 432))) == 0) {
        return;
    }
    if ((uint8_t)sub_142d77290(((struct s_1409363c0_0 *)(((char *)((void *)v40)) + 576))) == 0) {
        return;
    }
    if ((uint8_t)sub_142d77290(((struct s_1409363c0_0 *)(((char *)((void *)v40)) + 720))) == 0) {
        return;
    }
    if ((uint8_t)sub_142d77290(((struct s_1409363c0_0 *)(((char *)((void *)v40)) + 864))) == 0) {
        return;
    }
    if ((uint8_t)sub_142d77290(((struct s_1409363c0_0 *)(((char *)((void *)v40)) + 1008))) == 0) {
        return;
    }
    if ((uint8_t)sub_142d77290(((struct s_1409363c0_0 *)(((char *)((void *)v40)) + 1152))) != 0) {
        if ((uint8_t)sub_142d77290(((struct s_1409363c0_0 *)(((char *)((void *)v40)) + 1296))) != 0) {
            if ((uint8_t)sub_142d77290(((struct s_1409363c0_0 *)(((char *)((void *)v40)) + 1440))) != 0) {
                sub_140fc4660(a1);
            }
        }
    }
    return;
}

uint64_t sub_142d77290(struct s_142d77290_0 *a1)
{
    float v1, v3, v6, v8;
    bool v2, v4, v7;
    uint64_t v5;
    uint32_t v9;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0), 1)) {
        return 0;
    }
    v1 = a1->f0x10_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) != 0) {
        return 0;
    }
    v3 = a1->f0x30_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (f32_lessgreater(v3, 0.0f) || v4) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 64))) & 7) != 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x50_f32;
        v7 = f32_unordered(v6, 0.0f);
        if (f32_lessgreater(v6, 0.0f) || v7) {
            v5 = 0;
        } else {
            v8 = a1->f0x70_f32;
            v9 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 96)));
            v5 = ((uint64_t)v9 & 0xffffffffffffff00) | (!f32_lessgreater(v8, 0.0f) & !f32_unordered(v8, 0.0f) & ((~(uint8_t)v9 & 7) == 0));
        }
    }
    return v5;
}

uint64_t sub_142d77330(struct s_142d773b0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_142d773b0(a1, &local_68, a2);
    local_48 = *(uint128_t *)a3;
    v1 = sub_145305350(((struct s_145305350_0 *)(&local_68)), ((struct s_145305350_0 *)(&local_48)), 1.0f, a4);
    if ((uint8_t)v1 == 0) {
        local_58 = local_68;
        sub_142d77480(a1, a2, &local_58);
        v1 = (uint32_t)v1;
    }
    return v1;
}

uint64_t sub_142d773b0(struct s_142d773b0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v3, *v11;
    uint64_t v2;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    uint32_t v12;
    uint32_t local_2c;

    *(uint64_u *)a2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
    v1 = (void *)sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = ((char *)(v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return (uint64_t)v1;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
    if (v11 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_142d77560(a1, &local_2c, a3);
    v12 = local_2c;
    if (v12 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144ee3e10(((struct s_1400716e0_0 *)(((char *)(v11)) + 168)), (uint64_t)v12 | 0x4410c15b00000000, a2);
    return (uint64_t)v1;
}

void sub_142d77480(struct s_142d77480_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v11;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    uint32_t v12;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 == NULL) {
        return;
    }
    sub_142d77560(a1, &local_3c, a2);
    v12 = local_3c;
    if (v12 == 0) {
        return;
    }
    local_38 = *(uint128_t *)a3;
    sub_144ff9810(((struct s_1400716e0_0 *)(((char *)(v11)) + 168)), (uint64_t)v12 | 0x4410c15b00000000, &local_38, 2);
    return;
}

int32_t sub_142d77560(struct s_142d77560_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (uint16_t)sub_140038190(((struct class_146208640 *)(a1->f0x28_64)), a3);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 424) + 32) + (int64_t)v1 * 112;
        v4 = *(uint32_u *)(v3 + 12);
        if (v4 != 0) {
            v2 = v4;
        } else {
            v2 = *(uint32_u *)(v3 + 8);
        }
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

void *sub_142d775b0(struct s_142d775b0_0 *a1, struct s_142d775b0_1 *a2, uint64_t a3)
{
    struct s_142d775b0_32 *v1;
    uint64_t v2, v8, v11;
    uint128_t v3, v4;
    v256_t v5;
    void *v6;
    uint16_t v7;
    struct s_142d775b0_33 *v9;
    int16_t v10;

    v1 = (struct s_142d775b0_32 *)a1->f0x28_64;
    if (v1 == NULL || v1->f0x170_64 == 0) {
        v2 = a1->f0x8_64 & 0xfffffffffffffff0;
        v3 = *(uint128_t *)(v2 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = *(v256_u *)(v2 + 64);
        a2->f0x20_64 = *(uint64_u *)(v2 + 96);
        v6 = *(ptr_u *)(v2 + 104);
        a2->f0x28_64 = (uint64_t)v6;
        *(v256_u *)a2 = v5;
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        return v6;
    }
    v7 = (uint16_t)sub_140193d70(v1, a3, 1);
    if (v7 == 0xffff) {
        v8 = 0;
    } else {
        v9 = (struct s_142d775b0_33 *)v1->f0x1a8_64;
        v10 = *(uint16_u *)(v9->f0x28_64 + ((uint32_t)((uint64_t)v7 * 5) << 4) + 72);
        if (v10 == -1) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)(v9->f0x20_64 + (int64_t)v10 * 112 + 8);
        }
    }
    v11 = sub_14010a630(v1, v8);
    return ((struct class_1462e6510 *)((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)))->vf29((uint32_t)v11, a2);
}

int8_t sub_142d77690(struct s_142d776c0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_58[64];

    v1 = sub_142d776c0(a1, local_58, a3);
    *(uint128_t *)a2 = *(uint128_t *)&local_58[48];
    return v1;
}

int8_t sub_142d776c0(struct s_142d776c0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v5, *v8, *v10, *v12;
    uint128_t v4, v6, v7, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;

    v1 = sub_14109c570(a1, a2, a3);
    v2 = (void *)a1->f0x28_64;
    v3 = ((char *)(v2)) + 96;
    v4 = *(uint128_t *)v3;
    v5 = ((char *)(v2)) + 112;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v4, *(uint128_u *)v5, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = v_fmul32x4(v6, *(uint128_u *)a2);
    v8 = ((char *)(a2)) + 48;
    v9 = v_fmul32x4(v6, *(uint128_u *)v8);
    v10 = ((char *)(a2)) + 32;
    v11 = v_fmul32x4(v6, *(uint128_u *)v10);
    v12 = ((char *)(a2)) + 16;
    v13 = v_fmul32x4(v6, *(uint128_u *)v12);
    *(uint128_t *)a2 = v7;
    *(uint128_t *)v12 = v13;
    *(uint128_t *)v10 = v11;
    *(uint128_t *)v8 = v9;
    v14 = *(uint128_t *)(((char *)(v2)) + 128);
    v15 = *(uint128_t *)(((char *)(v2)) + 80);
    v16 = *(uint128_t *)v3;
    v17 = *(uint128_t *)v5;
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = (uint32_t)v7;
    v20 = (uint32_t)v13;
    *(uint128_t *)a2 = v_fmuladd32x4(v17, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v21 = (uint32_t)v11;
    *(uint128_t *)v12 = v_fmuladd32x4(v17, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    v22 = (uint32_t)v9;
    *(uint128_t *)v10 = v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    *(uint128_t *)v8 = v_fmuladd32x4(v17, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v14))));
    return v1;
}

struct class_1465eacf0 *sub_142d77810(void)
{
    struct class_1465eacf0 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;

    if (__builtin_expect(!!(*(uint8_t *)&g_149ab0718 != 0), 1)) {
        return ((struct class_1465eacf0 *)(*(ptr_u *)&g_149ab0740));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab0720)));
    if (*(uint8_t *)&g_149ab0718 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0720)));
        return ((struct class_1465eacf0 *)(*(ptr_u *)&g_149ab0740));
    }
    v1 = (struct class_1465eacf0 *)sub_144f97130(24);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v1->vt = ((struct class_1465eacf0_vtbl *)((void *)&g_1465eacf0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149ab0748));
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    *(ptr_u *)&g_149ab0740 = v1;
    *(ptr_u *)&g_149ab0748 = v2;
    *(uint8_t *)&g_149ab0718 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0720)));
    return ((struct class_1465eacf0 *)(*(ptr_u *)&g_149ab0740));
}

void sub_142d77900(struct s_142d77900_0 *a1, uint128_t a2)
{
    uint64_t r15;
    void *v1, *v2, *v5, *v24, *v29, *v50, *v59, *v63, *v64, *v68;
    struct s_142d77900_32 *v3;
    uint64_t v4, v9, v10, v11, v21, v22, v23, v27, v28, v38, v43, v44, v48, v49, v61, v62, v66, v67, v69;
    struct s_142d77900_33 *v6, *v26;
    float v7;
    struct s_142d77900_34 *v8, *v17;
    uint32_t v12, v13, v18, v19, v60, v65;
    uint128_t v14, v15, v16, v45, v46, v47;
    bool v20;
    uint8_t v25, v30, v31, v32, v33, v34, v35, v36, v40, v42, v51, v52, v53, v54, v55, v56, v57;
    struct s_142d77900_35 *v37;
    struct s_142d77900_36 *v39;
    struct s_142d77900_37 *v41;
    struct s_142bdbc00_0 *v58;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[56];
    uint128_t local_58;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_142d77900_32 *)sub_144e63d10(*(uint32_u *)v2);
    sub_1452d98a0(a1);
    sub_142d781b0(a1);
    sub_1455b79d0(((struct s_142d7b930_0 *)(a1)));
    sub_1455b7a10(a1);
    v4 = ((uint64_t)(sub_1451cada0(*(uint32_u *)v2)));
    if (v4 != 0) {
        v5 = (void *)(v4 + 5136);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 0);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 1);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 2);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 3);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 4);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 5);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 6);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 7);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 8);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 9);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 10);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 11);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 12);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 13);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 14);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 15);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 16);
        sub_144efd380(((struct s_140407090_0 *)(v5)), 17);
    }
    v6 = (struct s_142d77900_33 *)a1->f0x30_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14396c9c0(((struct s_14396b6e0_0 *)(v6)), a2);
    }
    v7 = a1->f0x4b4_f32;
    if (v7 >= 0.0f) {
        if (0.4f > v7) {
            a1->f0x4b4_f32 = f32_fma(as_f32((uint32_t)a2), 0.02f, v7);
        }
    }
    v8 = (struct s_142d77900_34 *)a1->f0x28_64;
    if (__builtin_expect(!!((v8->f0x1a_8 & 0x20) == 0), 1)) {
        if ((v8->f0x1c_8 & 4) != 0) {
            if ((a1->f0x12_8 & 0x40) != 0) {
                v9 = (r15 & 0xffffffffffffff00) | 1;
            } else {
                v9 = (uint32_t)sub_142107bd0(((struct class_1462e6510 *)(v1)));
            }
            v10 = sub_14053dc50(((struct class_1462e6510 *)(v1)));
            v11 = (uint32_t)v10;
            if (__builtin_expect(!!((uint8_t)sub_144ead4e0(a1->f0x8_64, ((void *)(a1->f0x28_64))) == 0), 0)) {
                v12 = 0;
                v13 = 0;
            } else {
                sub_144e40a00(v3, local_1c8);
                v14 = *(uint128_t *)local_1c8;
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) {
                    v12 = 0;
                    v13 = 0;
                } else if ((uint8_t)sub_140e5e8c0(a1) == 0) {
                    if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
                        v12 = (v9 & 0xffffffffffffff00) | 1;
                        v13 = 0x4000000;
                    } else {
                        v17 = (struct s_142d77900_34 *)a1->f0x28_64;
                        v18 = *(uint32_u *)&g_146d82780;
                        if (v17->f0x156_8 != 1) {
                            v19 = 0xffffffff;
                        } else {
                            v19 = *(uint32_u *)(v17->f0x20_64 + 752);
                        }
                        v20 = v18 - v19 > 14;
                        v12 = v20;
                        v13 = (uint32_t)v20 << 26;
                    }
                } else {
                    v12 = 0;
                    v13 = 0;
                }
            }
            v21 = a1->f0x10_64;
            v22 = (v11 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 != 0);
            a1->f0x10_64 = insert128((uint128_t)((uint8_t)v12 == 0 ? (uint32_t)v21 & 0x400000 : 0), v13, 32, 32) | ((uint128_t)v21 & 0xfbffffffffbfffff);
            ((void (*)(FD_ANYARGS))sub_142d78940)(a1, __noarg);
            sub_142d78a50(a1);
            sub_142d78ab0(a1, ((struct s_1400016d0_33 *)(v1)), v22, v12);
            v23 = a1->f0x28_64 + 30;
            *(uint8_t *)v23 = *(uint8_t *)v23 | 0x80;
            sub_142d78b50(((struct s_140aa9f30_33 *)(a1)), a2);
            sub_142d78b70(a1);
            if ((uint8_t)sub_140e5e8c0(a1) == 0) {
                if (a1->f0x678_8 == 1) {
                    sub_14016a100(((struct s_14016a100_0 *)(&local_1d0)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0xaf6f89c0);
                    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_1c8)), local_1d0);
                    if (*(uint64_u *)local_1c8 != 0) {
                        sub_142116c30(((struct s_142116c30_0 *)(local_1c8)), 0.0);
                    }
                    sub_1406a2840(((struct s_1406a2840_0 *)(local_1c8)));
                    sub_14016a100(((struct s_14016a100_0 *)(&local_1d0)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0xd1bd2d01);
                    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_1c8)), local_1d0);
                    if (*(uint64_u *)local_1c8 != 0) {
                        sub_142116c30(((struct s_142116c30_0 *)(local_1c8)), 0.0);
                    }
                    sub_1406a2840(((struct s_1406a2840_0 *)(local_1c8)));
                }
                v24 = ((char *)((void *)a1)) + 1600;
                if (__builtin_expect(!!(a1->f0x570_32 != 0), 0)) {
                    a1->f0x570_64 = 0xffffffff00000000;
                }
                *(uint128_t *)(((char *)((void *)a1)) + 1632) = 0;
                a1->f0x650_32 = 0;
                *(uint128_t *)v24 = 0;
                a1->f0x670_64 = 0xffffffff00000000;
                a1->f0x678_16 = 256;
                a1->f0x67a_8 = 0;
                a1->f0x684_32 = 0;
                v25 = 0;
            } else {
                v25 = 128;
                if (a1->f0x678_8 == 1) {
                    if ((uint8_t)sub_144e71070(*(uint32_u *)v2) != 0) {
                        sub_14016a100(((struct s_14016a100_0 *)(&local_1d8)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0xaf6f89c0);
                        sub_1406a2ab0(((struct s_1406a2840_0 *)(local_1c8)), local_1d8);
                        if (*(uint64_u *)local_1c8 != 0) {
                            sub_142116c30(((struct s_142116c30_0 *)(local_1c8)), 0.95f);
                        }
                        sub_1406a2840(((struct s_1406a2840_0 *)(local_1c8)));
                        sub_14016a100(((struct s_14016a100_0 *)(&local_1d8)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0xd1bd2d01);
                        sub_1406a2ab0(((struct s_1406a2840_0 *)(local_1c8)), local_1d8);
                        if (*(uint64_u *)local_1c8 != 0) {
                            sub_142116c30(((struct s_142116c30_0 *)(local_1c8)), 0.95f);
                        }
                        sub_1406a2840(((struct s_1406a2840_0 *)(local_1c8)));
                    }
                }
            }
            a1->f0x56d_8 = (a1->f0x56d_8 & 0x7f) | v25;
            v26 = (struct s_142d77900_33 *)a1->f0x30_64;
            if (v26 != NULL && v26->f0x9_8 == 1) {
                sub_14016a100(((struct s_14016a100_0 *)(&local_1e0)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0x3ec3bb37);
                sub_1406a2ab0(((struct s_1406a2840_0 *)(local_1c8)), local_1e0);
                if (*(uint64_u *)local_1c8 != 0) {
                    sub_142116c30(((struct s_142116c30_0 *)(local_1c8)), 0.75f);
                }
                sub_1406a2840(((struct s_1406a2840_0 *)(local_1c8)));
                sub_14016a100(((struct s_14016a100_0 *)(&local_1e0)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0xafce3373);
                sub_1406a2ab0(((struct s_1406a2840_0 *)(local_1c8)), local_1e0);
                if (*(uint64_u *)local_1c8 != 0) {
                    sub_142116c30(((struct s_142116c30_0 *)(local_1c8)), 0.75f);
                }
                sub_1406a2840(((struct s_1406a2840_0 *)(local_1c8)));
            }
            v27 = sub_144d9fa40(*(uint32_u *)v2);
            if (v27 != 0) {
                v28 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
                v29 = (void *)(v27 + v28);
                v30 = *(uint8_t *)(((char *)(v29)) + 24);
                if (v30 != 30) {
                    v31 = v30;
                } else {
                    v32 = *(uint8_t *)(((char *)(v29)) + 25);
                    if (v32 != 30) {
                        v31 = v32;
                    } else {
                        v33 = *(uint8_t *)(((char *)(v29)) + 26);
                        if (v33 != 30) {
                            v31 = v33;
                        } else {
                            v34 = *(uint8_t *)(((char *)(v29)) + 27);
                            if (v34 != 30) {
                                v31 = v34;
                            } else {
                                v35 = *(uint8_t *)(((char *)(v29)) + 28);
                                if (v35 != 30) {
                                    v31 = v35;
                                } else {
                                    v36 = *(uint8_t *)(((char *)(v29)) + 29);
                                    if (v36 == 30) goto L_b59;
                                    v31 = v36;
                                }
                            }
                        }
                    }
                }
                v37 = ((struct s_140001140_32 *)(*(ptr_u *)(v27 + ((uint64_t)v31 << 3) + 160)));
                if (v37 != NULL) {
                    sub_142bdbba0(v37, a2);
                    if ((uint8_t)sub_144f8be40(*(uint32_u *)v2, 0, 0) != 0) {
                        if ((uint8_t)sub_1406f96b0(((void *)(v37->f0x8_64))) == 0) {
                            a1->f0x56e_8 = a1->f0x56e_8 & 0xfb;
                        }
                    }
                }
            }
        L_b59:
            v38 = a1->f0x28_64 + 26;
            *(uint8_t *)v38 = ((*(uint8_t *)v38 & 0xfd) | ((uint8_t)(a1->f0x14_32 >> 11) & 2)) ^ 2;
            v39 = (struct s_142d77900_36 *)((uint64_t (*)(FD_ANYARGS))sub_144ecd460)(v3->f0x8_64, __noarg);
            if (v39 == NULL) {
                v40 = 0;
            } else {
                v41 = (struct s_142d77900_37 *)sub_144dd1230(v39->f0x9c_32);
                if (v41 == NULL) {
                    v42 = 0;
                } else {
                    v42 = v41->f0x10_8;
                }
                v43 = sub_140c416c0(((void *)(v39->f0x20_64)));
                v40 = (((uint8_t)v43 | v42) & 1) << 3;
            }
            v44 = a1->f0x28_64 + 25;
            *(uint8_t *)v44 = (*(uint8_t *)v44 & 0xf7) | v40;
            if ((*(uint8_t *)(((char *)(v1)) + 238) & 0x40) == 0) goto L_b68;
            sub_144e40a00(v3, &local_58);
            v45 = local_58;
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > 1.0f)) goto L_b68;
            sub_1427503b0(*(uint32_u *)v2, 0.0625f);
            goto L_b68;
        }
    }
    v48 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v48 != 0) {
        v49 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
        v50 = (void *)(v48 + v49);
        v51 = *(uint8_t *)(((char *)(v50)) + 24);
        if (v51 != 30) {
            v52 = v51;
        } else {
            v53 = *(uint8_t *)(((char *)(v50)) + 25);
            if (v53 != 30) {
                v52 = v53;
            } else {
                v54 = *(uint8_t *)(((char *)(v50)) + 26);
                if (v54 != 30) {
                    v52 = v54;
                } else {
                    v55 = *(uint8_t *)(((char *)(v50)) + 27);
                    if (v55 != 30) {
                        v52 = v55;
                    } else {
                        v56 = *(uint8_t *)(((char *)(v50)) + 28);
                        if (v56 != 30) {
                            v52 = v56;
                        } else {
                            v57 = *(uint8_t *)(((char *)(v50)) + 29);
                            if (v57 == 30) goto L_b68;
                            v52 = v57;
                        }
                    }
                }
            }
        }
        v58 = ((struct s_140001140_32 *)(*(ptr_u *)(v48 + ((uint64_t)v52 << 3) + 160)));
        if (v58 != NULL) {
            sub_142bdbc00(v58);
        }
    }
L_b68:
    if (a1->f0x4c0_32 != 0) {
        a1->f0x15_8 = a1->f0x15_8 | 0x20;
    }
    a1->f0x4c0_32 = 0;
    a1->f0x4d0_64 = a1->f0x4c8_64;
    a1->f0x4c8_64 = 0;
    sub_142d78dd0(((struct s_1400016d0_33 *)(a1)), ((void *)(0xffffffff00000000)), 0, 0xffffffff00000000);
    ((struct class_14641c978 *)((struct class_14641c978 *)local_1c8))->ctor_5();
    sub_1454f9dd0(((struct s_1406b7ae0_0 *)(((char *)((void *)a1)) + 2256)), ((struct s_1454f9dd0_1 *)(local_1c8)));
    *(uint16_u *)local_1c8 = 1;
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[24] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_142d79bb0(a1, ((struct s_1400016d0_33 *)(v1)), ((uint64_t)(local_1c8))) != 0) {
        sub_142d7a4a0(a1, ((struct s_142d7a4a0_1 *)(local_1c8)), 0);
    }
    v59 = *(ptr_u *)&local_1c8[32];
    v60 = *(uint32_u *)&local_1c8[28];
    if (__builtin_expect(!!(v60 != 0), 0)) {
        v61 = (uint64_t)v60 << 3;
        v62 = 0;
        for (;;) {
            v63 = *(ptr_u *)(((char *)(v59)) + v62);
            if (v63 != NULL) {
                VCALL(v63, 0)(v63, 1);
            }
            v62 = v62 + 8;
            if (v61 == v62) break;
        }
    }
    v64 = *(ptr_u *)&local_1c8[16];
    v65 = *(uint32_u *)&local_1c8[12];
    if (__builtin_expect(!!(v65 != 0), 0)) {
        v66 = (uint64_t)v65 << 3;
        v67 = 0;
        for (;;) {
            v68 = *(ptr_u *)(((char *)(v64)) + v67);
            if (v68 != NULL) {
                VCALL(v68, 0)(v68, 1);
            }
            v67 = v67 + 8;
            if (v66 == v67) break;
        }
    }
    v69 = *(uint64_u *)&local_1c8[48];
    if (__builtin_expect(!!(v69 != 0), 0)) {
        sub_144d9c130(v69);
    }
    if (v59 != NULL) {
        sub_144d9c130(((uint64_t)(v59)));
    }
    if (__builtin_expect(!!(v64 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v64)));
    }
    return;
}

void sub_142d781b0(struct s_142d781b0_0 *a1)
{
    void *v1, *v5, *v6, *v9, *v22, *v26, *v27;
    uint128_t v2, v3, v25, v44, v46, v49, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64,
        v69, v71, v74, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89;
    uint64_t v4, v15, v18, v21, v23, v28, v33, v34, v35, v40, v43, v45, v50, v57, v65, v66, v68, v70,
        v75, v82, v90, v91, v93;
    uint32_t v7, v8, v16, v24, v92;
    float v10, v12, v17, v19;
    struct s_142d781b0_32 *v11;
    struct s_142d781b0_33 *v13;
    uint16_t v14, v31, v38, v42, v51, v76;
    struct class_1466228f0 *v20;
    struct s_142d781b0_35 *v29;
    struct s_142d781b0_37 *v30;
    struct class_14651c7e0 *v32;
    struct s_142d781b0_38 *v36;
    struct s_142d781b0_40 *v37;
    struct class_14651c7e0 *v39;
    struct class_1466228f0 *v41;
    struct s_142d781b0_44 *v47;
    struct s_142d781b0_46 *v48;
    struct class_1466228f0 *v67;
    struct s_142d781b0_41 *v72;
    struct s_142d781b0_43 *v73;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((char *)((void *)a1)) + 1600;
    local_168 = (uint64_t)a1;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v1)) + v4 * 80;
        v6 = ((char *)(v5)) + 56;
        if (*(uint8_t *)v6 != 1) goto continue_b7;
        v7 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)v5;
        v8 = *(uint32_u *)(((char *)(v5)) + 4);
        if (v7 <= v8) {
            v9 = ((char *)(v5)) + 8;
            v10 = *(float_u *)v9;
            if (!(v10 >= 1.0f)) {
                v11 = (struct s_142d781b0_32 *)a1->f0x28_64;
                if ((v11->f0x1c_8 & 4) != 0) {
                    v12 = (float)(int64_t)(uint64_t)v7 / (float)(int64_t)(uint64_t)v8;
                    *(float_u *)v9 = v12;
                    v13 = (struct s_142d781b0_33 *)v11->f0x1a8_64;
                    v14 = v13->f0x36_16;
                    local_138 = (uint64_t)v13;
                    if (v14 == 0) {
                        v15 = 0;
                    } else {
                        v15 = 0;
                        for (;;) {
                            if (((uint16_t (*)(FD_ANYARGS))VCALL(v11, 129))(v11, (uint32_t)v15)   != 0xffff) break;
                            v16 = (uint32_t)v15 + 1;
                            if (v14 == (uint16_t)v16) goto continue_b7;
                            v15 = v16;
                        }
                    }
                    if ((uint16_t)v15 >= v14) goto continue_b7;
                    v17 = v12 - v10;
                    v18 = 0;
                    for (;;) {
                        if (*(uint8_t *)(((char *)(v5)) + 58) != 1) {
                            v19 = 1.0f;
                        } else {
                            v19 = *(float_u *)(*(uint64_u *)(((char *)(v5)) + 72) + (v18 << 2));
                        }
                        local_140 = v18;
                        sub_14032bdc0(v11->f0x10_32, ((struct s_1402c5990_0 *)(&local_130)), (uint16_t)v15);
                        v20 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                        v21 = local_130;
                        v22 = *(ptr_u *)(local_138 + 40);
                        local_160 = v21;
                        v23 = v21 >> 32;
                        v24 = v21 >> 48;
                        local_154 = (uint32_t)v21 >> 16;
                        local_150 = v23;
                        v25 = *(uint128_t *)(((char *)(v22)) + ((uint32_t)((uint64_t)(uint16_t)v15 * 5) << 4) + 32);
                        v26 = (void *)v20->f0x28_64;
                        local_148 = (uint16_t)v21;
                        v27 = ((char *)(v26)) + ((uint32_t)(uint16_t)v21 << 4);
                        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v27)) + 8) != (uint16_t)(v21 >> 16)), 0)) {
                            v28 = 0;
                        } else {
                            v29 = ((struct s_142d781b0_35 *)(*(ptr_u *)v27));
                            if (__builtin_expect(!!(v29 == NULL), 0)) {
                                v28 = 0;
                            } else {
                                v30 = ((struct s_142d781b0_37 *)(*(ptr_u *)(v29->f0x8_64 + 32)));
                                if (v30 == NULL) {
                                    v28 = 0;
                                    a1 = (struct s_142d781b0_0 *)local_168;
                                } else {
                                    if (__builtin_expect(!!((uint16_t)(v21 >> 32) != 0xfffe && v30->f0x10_8 == 6), 1)) {
                                        v31 = (uint16_t)sub_1403dc2f0(v29, v23);
                                        if (__builtin_expect(!!(v31 == 0xffff), 1)) {
                                            v28 = 0;
                                            goto L_b28;
                                        }
                                        if (v31 >= v30->f0x9a_16) {
                                            v28 = 0;
                                            goto L_b28;
                                        }
                                        v30 = ((struct s_142d781b0_37 *)(*(ptr_u *)(v30->f0x70_64 + ((uint64_t)v31 << 3))));
                                        if (v30 == NULL) {
                                            v28 = 0;
                                            goto L_b28;
                                        }
                                    }
                                    VCALL(v30, 9)(v30, v24 == 0xffff ? 0 : v24,   &v28);
                                L_b28:
                                    a1 = (struct s_142d781b0_0 *)local_168;
                                }
                            }
                        }
                        v32 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if (((uint8_t (*)(FD_ANYARGS))v32->vt->vf13)(v32, v28, 0x169c62d9)   == 0) {
                            v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)local_148 << 4);
                            if (*(uint16_u *)(v33 + 8) != (uint16_t)local_154) {
                                v34 = 0;
                            } else {
                                v35 = local_150;
                                v36 = ((struct s_142d781b0_38 *)(*(ptr_u *)v33));
                                if (v36 == NULL) {
                                    v34 = 0;
                                } else {
                                    v37 = ((struct s_142d781b0_40 *)(*(ptr_u *)(v36->f0x8_64 + 32)));
                                    if (v37 == NULL) {
                                        v34 = 0;
                                        a1 = (struct s_142d781b0_0 *)local_168;
                                    } else {
                                        if ((uint16_t)v35 != 0xfffe && v37->f0x10_8 == 6) {
                                            v38 = (uint16_t)sub_1403dc2f0(v36, v35);
                                            if (v38 == 0xffff) {
                                                v34 = 0;
                                                goto L_b41;
                                            }
                                            if (v38 >= v37->f0x9a_16) {
                                                v34 = 0;
                                                goto L_b41;
                                            }
                                            v37 = ((struct s_142d781b0_40 *)(*(ptr_u *)(v37->f0x70_64 + ((uint64_t)v38 << 3))));
                                            if (v37 == NULL) {
                                                v34 = 0;
                                                goto L_b41;
                                            }
                                        }
                                        VCALL(v37, 9)(v37, v24 == 0xffff ? 0 : v24,   &v34);
                                    L_b41:
                                        a1 = (struct s_142d781b0_0 *)local_168;
                                    }
                                }
                            }
                            v39 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            if (((uint8_t (*)(FD_ANYARGS))v39->vt->vf13)(v39, v34, 0xdee0669f)   == 0) {
                                v40 = local_160;
                                if ((v40 & 0xffffffffffff) == (*(uint64_u *)(((char *)(v5)) + 48) & 0xffffffffffff)) goto L_b62;
                                v41 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                                v42 = local_154;
                                v43 = (uint32_t)local_148 << 4;
                                v44 = (uint128_t)as_u32(v19 * v17 * *(float_u *)(((char *)(v5)) + 16));
                                local_118 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), *(uint128_u *)(((char *)(v5)) + 32)), v_shuffle32x4(v44, v44, 0, 0, 0, 0));
                                v45 = v41->f0x28_64 + v43;
                                if (*(uint16_u *)(v45 + 8) != v42) {
                                    v46 = 0;
                                } else {
                                    v47 = ((struct s_142d781b0_44 *)(*(ptr_u *)v45));
                                    if (v47 == NULL) {
                                        v46 = 0;
                                    } else {
                                        v48 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v47->f0x8_64 + 32)));
                                        if (v48 == NULL) {
                                            v49 = 0;
                                        } else {
                                            v50 = local_150;
                                            if ((((uint16_t)v50 == 0xfffe) | (v48->f0x10_8 != 6)) != 0) {
                                                v49 = 0;
                                            } else {
                                                v51 = (uint16_t)sub_1403dc2f0(v47, v50);
                                                if (v51 == 0xffff) {
                                                    v49 = 0;
                                                    v40 = local_160;
                                                } else {
                                                    v40 = local_160;
                                                    if (v51 >= v48->f0x9a_16) {
                                                        v49 = 0;
                                                    } else {
                                                        v49 = *(uint128_t *)(v48->f0x78_64 + ((uint32_t)v51 << 6) + 48);
                                                    }
                                                }
                                            }
                                        }
                                        v52 = *(uint128_t *)(((char *)((void *)v47)) + 128);
                                        v53 = (uint32_t)v49;
                                        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v55 = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v52);
                                        v56 = v_fround_rtz32x4(v_fmul32x4(v55, v3));
                                        v57 = v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
                                        v58 = ((uint128_t)v57 << 64) | v57;
                                        v59 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v58, 0, 1, 2, 4);
                                        v60 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v47)) + 112), 4, 5, 6, 3), v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v47)) + 96), 4, 5, 6, 3), v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v47)) + 80), v59)));
                                        v61 = v_shuffle32x4(v60, v58, 0, 1, 2, 4);
                                        v62 = v_fround_rtz32x4(v_fmul32x4(v61, v3));
                                        v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
                                        v46 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v59), 0, 1, 2, 7);
                                        a1 = (struct s_142d781b0_0 *)local_168;
                                    }
                                }
                                v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                local_128 = v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v46);
                                v65 = (uint64_t)&local_128;
                                v66 = (uint64_t)&local_118;
                                sub_141ae3450(v40, ((void *)(v65)), ((void *)(v66)));
                                goto L_b62;
                            }
                        }
                        v67 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                        v68 = local_160;
                        v69 = (uint128_t)as_u32(v19 * v17 * *(float_u *)(((char *)(v5)) + 12));
                        local_f8 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), *(uint128_u *)(((char *)(v5)) + 32)), v_shuffle32x4(v69, v69, 0, 0, 0, 0));
                        v70 = v67->f0x28_64 + ((uint32_t)(uint16_t)v68 << 4);
                        if (__builtin_expect(!!(*(uint16_u *)(v70 + 8) != (uint16_t)(v68 >> 16)), 0)) {
                            v71 = 0;
                        } else {
                            v72 = ((struct s_142d781b0_41 *)(*(ptr_u *)v70));
                            if (v72 == NULL) {
                                v71 = 0;
                            } else {
                                v73 = ((struct s_140940800_62 *)(*(ptr_u *)(v72->f0x8_64 + 32)));
                                if (v73 == NULL) {
                                    v74 = 0;
                                } else {
                                    v75 = local_150;
                                    if ((((uint16_t)v75 == 0xfffe) | (v73->f0x10_8 != 6)) != 0) {
                                        v74 = 0;
                                    } else {
                                        v76 = (uint16_t)sub_1403dc2f0(v72, v75);
                                        if (v76 == 0xffff) {
                                            v74 = 0;
                                            v68 = local_160;
                                        } else {
                                            v68 = local_160;
                                            if (v76 >= v73->f0x9a_16) {
                                                v74 = 0;
                                            } else {
                                                v74 = *(uint128_t *)(v73->f0x78_64 + ((uint32_t)v76 << 6) + 48);
                                            }
                                        }
                                    }
                                }
                                v77 = *(uint128_t *)(((char *)((void *)v72)) + 128);
                                v78 = (uint32_t)v74;
                                v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v80 = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v77);
                                v81 = v_fround_rtz32x4(v_fmul32x4(v3, v80));
                                v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
                                v83 = ((uint128_t)v82 << 64) | v82;
                                v84 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3), v83, 0, 1, 2, 4);
                                v85 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v72)) + 112), 4, 5, 6, 3), v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v72)) + 96), 4, 5, 6, 3), v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v72)) + 80), v84)));
                                v86 = v_shuffle32x4(v85, v83, 0, 1, 2, 4);
                                v87 = v_fround_rtz32x4(v_fmul32x4(v3, v86));
                                v88 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v87));
                                v71 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v87), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v84), 0, 1, 2, 7);
                                a1 = (struct s_142d781b0_0 *)local_168;
                            }
                        }
                        v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_108 = v_fmuladd32x4(v_shuffle64x2(v89, v89, 1, 3), 0x4200000042000000, v71);
                        v90 = (uint64_t)&local_108;
                        v91 = (uint64_t)&local_f8;
                        sub_141ae3450(v68, ((void *)(v90)), ((void *)(v91)));
                    L_b62:
                        do {
                            v92 = v15 + 1;
                            if ((uint16_t)v92 >= v14) goto continue_b7;
                            v93 = VCALL(v11, 129)(v11, v92);
                            v15 = (uint32_t)v15 + 1;
                        } while ((uint16_t)v93 == 0xffff);
                        v18 = local_140 + 1;
                    }
                }
            }
        }
        if (*(uint8_t *)(((char *)(v5)) + 57) == 1) {
            *(uint128_t *)(((char *)(v5)) + 32) = 0;
            *(uint128_t *)v5 = 0;
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)(((char *)(v5)) + 48) = 0xffffffff00000000;
            *(uint16_u *)v6 = 256;
            *(uint8_t *)(((char *)(v5)) + 58) = 0;
            *(uint32_u *)(((char *)(v5)) + 68) = 0;
        }
    continue_b7:
        v4 = v4 + 1;
    } while (v4 != 3);
    return;
}

void sub_142d78940(struct s_142d78940_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;
    uint8_t v6;
    struct s_142d78940_32 *v7;
    uint32_t v8;
    struct s_142d78940_33 *v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)v2) == 0) {
        if ((a1->f0x12_8 & 0x40) != 0) {
            a1->f0x17_8 = a1->f0x17_8 | 1;
            return;
        }
        if ((uint8_t)sub_142107bd0(((struct class_1462e6510 *)(v1))) != 0) {
            a1->f0x17_8 = a1->f0x17_8 | 1;
            return;
        }
        sub_144f2b0e0(&local_38);
        local_58 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v3 = v_fsub32x4(local_48, local_38);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 900.0f)) {
            v6 = *(uint8_t *)(((char *)(v1)) + 48);
            v7 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) {
                v9 = (struct s_142d78940_33 *)sub_144edc640(*(uint32_u *)v2);
                if (v9 == NULL) {
                    return;
                }
                if ((uint8_t)sub_144edc6e0(v9->f0x1c_32, 1) != 0) {
                    return;
                }
            }
        }
        a1->f0x17_8 = a1->f0x17_8 | 1;
    } else {
        a1->f0x17_8 = a1->f0x17_8 & 0xfe;
    }
    return;
}

void sub_142d78a50(struct s_142d78a50_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142d78a50_32 *v2;

    v1 = a1->f0x14_32;
    if (!((v1 >> 24) & 1)) {
        return;
    }
    if (!(25.0f > *(float_u *)&g_14abbef54)) {
        return;
    }
    if ((v1 >> 26) & 1) {
        v2 = (struct s_142d78a50_32 *)a1->f0x28_64;
        v3 = *(uint32_u *)&g_146d82780;
        if (v2->f0x156_8 != 1) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)(v2->f0x20_64 + 752);
        }
        if (v3 - v4 > 14) {
            return;
        }
    }
    a1->f0x14_32 = v1 | 0x2000000;
    return;
}

uint64_t sub_142d78ab0(struct s_142d78ab0_0 *a1, struct s_142d78ab0_1 *a2, uint32_t a3, uint32_t a4)
{
    int8_t v1, v3;
    uint32_t v2;
    struct s_142d78ab0_32 *v4;
    struct s_142d78ab0_33 *v5, *v6;

    if (__builtin_expect(!!(((uint8_t)a3 | (uint8_t)a4) != 0), 0)) {
        v1 = 4 - ((a1->f0x17_8 & 1) == 0);
    } else {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v2) == 0) {
            v1 = 2 - (uint8_t)sub_144e71070(v2);
        } else {
            v1 = 4 - ((a1->f0x17_8 & 1) == 0);
        }
    }
    v3 = ~(uint8_t)a3 & (uint8_t)a4;
    v4 = (struct s_142d78ab0_32 *)sub_14504c1b0();
    v5 = (struct s_142d78ab0_33 *)a1->f0x28_64;
    sub_14444d2b0(v5->f0x1c_8, ((struct class_14667ad00 *)(v5->f0x20_64)), (uint8_t)(v4->f0x298_32 != 0 ? (uint32_t)v1 : 1));
    v6 = (struct s_142d78ab0_33 *)a1->f0x28_64;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14444d320)(v6->f0x1c_8, ((void *)(v6->f0x20_64)), v3)));
}

void sub_142d78b50(struct s_142d78b50_0 *a1, float a2)
{
    a1->f0x544_f32 = f32_max_x86(0.0f, a1->f0x544_f32 - a2);
    return;
}

uint64_t sub_142d78b70(struct s_142d78b70_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15;
    struct s_14026db50_1 *v10;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[24];
    uint8_t local_c0[24];
    uint8_t local_a8[32];
    uint8_t local_88[64];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)sub_144ef6280(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    if ((*(uint8_t *)(((char *)(v2)) + 133) & 2) == 0 && (*(uint8_t *)(((char *)(v2)) + 273) & 2) == 0) {
        return (uint64_t)v2;
    }
    if ((~*(uint32_u *)(v1 + 164) & 0x7ffe) != 0) {
        v3 = *(uint32_u *)(v1 + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
            *(uint64_u *)&local_c0[8] = 0x10001;
            *(uint64_u *)local_c0 = 0x3f8000003f800000;
            *(uint64_u *)&local_c0[16] = 0;
            local_108 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_108, local_d8);
            sub_14514eb50(&local_128, local_d8, ((struct s_1400fe7d0_3 *)(local_c0)));
            goto L_142d78c97;
        }
    }
    *(v256_u *)local_88 = *(v256_t *)&g_14615aee0;
    *(uint32_u *)&local_88[32] = 0x3f800000;
    *(uint128_t *)&local_88[48] = 0;
    local_118 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_118, local_e8);
    sub_144e8f840(&local_128, local_e8, 3, ((struct s_142371a90_2 *)(local_88)));
L_142d78c97:
    v4 = ((float (*)(FD_ANYARGS))sub_14249de40)(insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.0003f), 0, 32),   &v2);
    v5 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v4), 0.5f, 1.0f));
    v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), local_128);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v10 = (struct s_14026db50_1 *)a1->f0x28_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v11);
        sub_14026db50(&local_f8, v10, (uint32_t)(uint16_t)v11 | 0x10000);
        v12 = v_fmul32x4(v6, local_f8);
        v13 = rcpps(v9);
        *(ptr_u *)local_88 = local_a8;
        *(ptr_u *)&local_88[8] = (void *)sub_142d7b860;
        *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
        *(ptr_u *)local_a8 = a1;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        v14 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        *(uint128_t *)&local_a8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v6), v6), u128(0x4140000041400000, 0x4140000041400000));
        v2 = (void *)sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_88)));
    }
    return (uint64_t)v2;
}

void sub_142d78dd0(struct s_142d78dd0_0 *a1, void *a2, struct s_142d78dd0_2 *a3, uint64_t a4)
{
    uint64_t v1, v19, v39, v64, v68, v76, v89, v98, v99, v100, v127, v149, v161, v162, v163, v164, v165;
    uint8_t v2, v50, v51, v71;
    void *v3, *v5, *v6, *v26, *v63, *v66, *v113, *v114, *v136;
    struct class_1466228f0 *v4;
    uint128_t v7, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v27, v30, v32,
        v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v53, v56, v57,
        v58, v59, v77, v80, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v108,
        v109, v110, v115, v118, v120, v121, v122, v123, v124, v125, v126, v128, v129, v130, v131, v132,
        v133, v134, v135, v137, v140, v142, v143, v144, v145, v146, v147, v148, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159;
    struct s_142d78dd0_35 *v8;
    struct s_142d78dd0_37 *v9;
    uint16_t v11, v31, v81, v104, v119, v141;
    struct s_142d78dd0_38 *v28;
    struct s_142d78dd0_40 *v29;
    struct s_142d78dd0_41 *v52;
    float v54, v60, v61, v111, v112;
    struct s_140cf3a50_0 *v55;
    struct s_142d78dd0_42 *v62;
    int32_t v65, v67, v69, v70, v73, v75, v105, v107;
    struct s_142d78dd0_43 *v72;
    struct class_1466228f0 *v74;
    struct s_142d78dd0_44 *v78;
    struct s_142d78dd0_46 *v79;
    struct s_140054d50_0 *v97;
    struct s_142d78dd0_32 *v101;
    struct s_142d78dd0_33 *v102;
    struct s_142d78dd0_34 *v103;
    struct class_14651c7e0 *v106;
    struct s_142d78dd0_47 *v116;
    struct s_142d78dd0_49 *v117;
    struct s_142d78dd0_50 *v138;
    struct s_142d78dd0_52 *v139;
    struct s_142d78dd0_53 *v160;
    uint8_t local_698[112];
    uint8_t local_628[64];
    uint8_t local_5e8[16];
    uint128_t local_5d8;
    uint8_t local_5c0[24];
    uint8_t local_5a8[80];

    a1->f0x570_64 = (uint64_t)a2;
    if (a3 == NULL) {
        return;
    }
    v1 = a1->f0x8_64;
    *(uint64_u *)&local_698[104] = a4 >> 32;
    v2 = a3->f0xfa_8;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)(v2 - 12) > 2), 1)) {
        *(uint64_u *)local_628 = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_628[8])), 0);
        v4 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        *(uint64_u *)&local_628[56] = (uint16_t)a4;
        *(uint32_u *)&local_698[96] = (uint32_t)a4 >> 16;
        v5 = (void *)v4->f0x28_64;
        v6 = ((char *)(v5)) + ((uint32_t)(uint16_t)a4 << 4);
        if (*(uint16_u *)(((char *)(v6)) + 8) != (uint16_t)(a4 >> 16)) {
            v7 = 0;
        } else {
            v8 = ((struct s_142d78dd0_35 *)(*(ptr_u *)v6));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = ((struct s_142d78dd0_37 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
                if (__builtin_expect(!!(v9 == NULL), 1)) {
                    v10 = 0;
                } else if (((*(uint16_u *)&local_698[104] == 0xfffe) | (v9->f0x10_8 != 6)) != 0) {
                    v10 = 0;
                } else {
                    v11 = (uint16_t)sub_1403dc2f0(v8, *(uint64_u *)&local_698[104]);
                    if (v11 == 0xffff || v11 >= v9->f0x9a_16) {
                        v10 = 0;
                    } else {
                        v10 = *(uint128_t *)(v9->f0x78_64 + ((uint32_t)v11 << 6) + 48);
                    }
                }
                v12 = *(uint128_t *)(((char *)((void *)v8)) + 128);
                v13 = (uint32_t)v10;
                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v12);
                v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
                v18 = v_fround_rtz32x4(v_fmul32x4(v15, v17));
                v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
                v20 = ((uint128_t)v19 << 64) | v19;
                v21 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v20, 0, 1, 2, 4);
                v22 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 112), 4, 5, 6, 3), v_shuffle32x4(v10, v10, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 96), 4, 5, 6, 3), v_shuffle32x4(v10, v10, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 80), v21)));
                v23 = v_shuffle32x4(v22, v20, 0, 1, 2, 4);
                v24 = v_fround_rtz32x4(v_fmul32x4(v23, v17));
                v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
                v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v7 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v21), 0, 1, 2, 7);
            }
        }
        v26 = ((char *)(v5)) + ((uint32_t)(uint16_t)(uint64_t)a2 << 4);
        if (*(uint16_u *)(((char *)(v26)) + 8) != (uint16_t)((uint64_t)a2 >> 16)) {
            v27 = 0;
        } else {
            v28 = ((struct s_142d78dd0_38 *)(*(ptr_u *)v26));
            if (v28 == NULL) {
                v27 = 0;
            } else {
                v29 = ((struct s_140940800_62 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
                if (v29 == NULL) {
                    v30 = 0;
                } else if ((((uint16_t)((uint64_t)a2 >> 32) == 0xfffe) | (v29->f0x10_8 != 6)) != 0) {
                    v30 = 0;
                } else {
                    v31 = (uint16_t)sub_1403dc2f0(v28, (uint16_t)(uint32_t)((uint64_t)a2 >> 32));
                    if (__builtin_expect(!!(v31 == 0xffff || v31 >= v29->f0x9a_16), 0)) {
                        v30 = 0;
                    } else {
                        v30 = *(uint128_t *)(v29->f0x78_64 + ((uint32_t)v31 << 6) + 48);
                    }
                }
                v32 = *(uint128_t *)(((char *)((void *)v28)) + 128);
                v33 = (uint32_t)v30;
                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v32);
                v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v37 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
                v38 = v_fround_rtz32x4(v_fmul32x4(v35, v37));
                v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
                v40 = ((uint128_t)v39 << 64) | v39;
                v41 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v40, 0, 1, 2, 4);
                v42 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v28)) + 112), 4, 5, 6, 3), v_shuffle32x4(v30, v30, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v28)) + 96), 4, 5, 6, 3), v_shuffle32x4(v30, v30, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v28)) + 80), v41)));
                v43 = v_shuffle32x4(v42, v40, 0, 1, 2, 4);
                v44 = v_fround_rtz32x4(v_fmul32x4(v43, v37));
                v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
                v27 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v41), 0, 1, 2, 7);
            }
        }
        if ((uint8_t)sub_142d7b1d0(a1, a4) == 0) {
            return;
        }
        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v48 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v7), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v47, v47, 1, 3)), 0x4200000042000000, v_fneg32x4(v27)));
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v3)) + 156)) != 0), 0)) {
            v49 = 0;
            v50 = 0;
            v51 = 0;
        } else {
            v52 = (struct s_142d78dd0_41 *)sub_144db7a10(a3->f0x9c_32);
            if (v52 == NULL) {
                v49 = 0;
                v50 = 0;
                v51 = 0;
            } else {
                sub_14033d4d0(local_5a8);
                v49 = sub_141a10520(a4, a3, ((struct s_14003be70_32 *)(local_5a8)));
                sub_144e409c0(((struct class_14653e240 *)(v52)), local_5e8);
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v52->f0x8_64,   &v53);
                if (!(as_f32((uint32_t)v49) > 0.0f)) {
                    v50 = 0;
                    v51 = 0;
                } else {
                    v54 = as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2));
                    if (!(0.0f > v54)) {
                        v50 = 0;
                        v51 = 0;
                    } else {
                        v55 = (struct s_140cf3a50_0 *)sub_14515d910(a3->f0x9c_32);
                        if (v55 == NULL) {
                            v50 = 0;
                            v51 = 0;
                        } else if ((uint32_t)sub_140cf3a50(v55, ((uint64_t)(a2))) == -1) {
                            v50 = 0;
                            v51 = 0;
                        } else {
                            sub_14033d4d0(local_5a8);
                            v56 = *(uint128_u *)local_5a8;
                            v50 = 1;
                            *(uint64_u *)&local_628[16] = *(uint64_u *)&local_5a8[16];
                            *(uint128_t *)local_628 = v56;
                            v57 = *(uint128_t *)local_5e8;
                            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                            v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
                            v61 = as_f32(rsqrtss(as_u32(v60)));
                            if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v60) & as_u32(f32_fma(f32_fma(-0.5f, v61 * v61 * v60, 0.5f), v61, v61) * v60)) > 20.0f)) {
                                if (__builtin_expect(!!(!(as_f32((uint32_t)v53) > 20000.0f)), 1)) {
                                    v51 = v50;
                                    v50 = 0;
                                } else {
                                    v51 = v50;
                                    v50 = -0.5f > v54;
                                }
                            } else {
                                v51 = v50;
                            }
                        }
                    }
                }
            }
        }
        if (v50 == 0 && v51 == 0) {
            return;
        }
        sub_141bfc6f0(((struct s_141bfc6f0_0 *)(local_5a8)));
        v62 = ((struct s_142d78dd0_42 *)(*(ptr_u *)&g_14abb6918));
        v63 = ((char *)(v3)) - v62->f0x0_64;
        v64 = v62->f0x8_32;
        *(uint64_u *)&local_628[48] = v64;
        v65 = (uint64_t)v63 / v64;
        *(ptr_u *)&local_628[40] = v62;
        v66 = (void *)v62->f0x28_64;
        *(ptr_u *)&local_628[32] = v66;
        v67 = v65 & 0x1ffff;
        *(uint32_u *)local_5a8 = (*(uint32_u *)(((char *)(v66)) + ((uint64_t)v67 << 2)) & 0xfffe0000) | v67;
        v68 = ((uint64_t)(sub_140ef1de0(a3, v3)));
        if (v68 == 0) {
            v69 = 0x1ffff;
        } else {
            v70 = (uint32_t)((v68 - *(uint64_u *)*(uint64_u *)&local_628[40]) / *(uint64_u *)&local_628[48]) & 0x1ffff;
            v69 = (*(uint32_u *)(*(uint64_u *)&local_628[32] + ((uint64_t)v70 << 2)) & 0xfffe0000) | v70;
        }
        *(uint32_u *)&local_5a8[4] = v69;
        v71 = a3->f0x30_8;
        v72 = ((struct s_140e4c230_38 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v71 << 3))));
        v73 = (uint32_t)(((uint64_t)a3 - v72->f0x0_64) / v72->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_5a8[8] = (((uint32_t)v71 & 0x1f) << 17) | v73 | ((*(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2)) << 5) & 0xffc00000);
        sub_1433a8d00(((struct s_14031ff90_0 *)(local_5a8)), a4, 0, 0);
        v74 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v75 = *(uint64_u *)&local_628[56];
        *(uint128_t *)&local_5a8[48] = v48;
        v76 = v74->f0x28_64 + (v75 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v76 + 8) != (uint16_t)*(uint32_u *)&local_698[96]), 0)) {
            v77 = 0;
        } else {
            v78 = ((struct s_142d78dd0_44 *)(*(ptr_u *)v76));
            if (v78 == NULL) {
                v77 = 0;
            } else {
                v79 = ((struct s_140e4c230_38 *)(*(ptr_u *)(v78->f0x8_64 + 32)));
                if (v79 == NULL) {
                    v80 = 0;
                } else if (((*(uint16_u *)&local_698[104] == 0xfffe) | (v79->f0x10_8 != 6)) != 0) {
                    v80 = 0;
                } else {
                    v81 = (uint16_t)sub_1403dc2f0(v78, *(uint64_u *)&local_698[104]);
                    if (v81 == 0xffff || v81 >= v79->f0x9a_16) {
                        v80 = 0;
                    } else {
                        v80 = *(uint128_t *)(v79->f0x78_64 + ((uint32_t)v81 << 6) + 48);
                    }
                }
                v82 = *(uint128_t *)(((char *)((void *)v78)) + 128);
                v83 = (uint32_t)v80;
                v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v85 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v82);
                v86 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86);
                v88 = v_fround_rtz32x4(v_fmul32x4(v85, v87));
                v89 = v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
                v90 = ((uint128_t)v89 << 64) | v89;
                v91 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), v90, 0, 1, 2, 4);
                v92 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v78)) + 112), 4, 5, 6, 3), v_shuffle32x4(v80, v80, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v78)) + 96), 4, 5, 6, 3), v_shuffle32x4(v80, v80, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v78)) + 80), v91)));
                v93 = v_shuffle32x4(v92, v90, 0, 1, 2, 4);
                v94 = v_fround_rtz32x4(v_fmul32x4(v93, v87));
                v95 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v94));
                v77 = v_shuffle32x4(v_shuffle32x4(v92, v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), v93), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v91), 0, 1, 2, 7);
            }
        }
        v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_5a8[64] = v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v77);
        sub_142019360(((struct s_140cf4200_0 *)(local_5a8)), a4);
        if (__builtin_expect(!!(v50 == 0), 1)) {
            if (v51 != 0) {
                sub_1458e37b0(a1, ((struct s_142d7b790_1 *)(local_5a8)), ((uint64_t)(a2)), v49, ((uint64_t)(local_628)));
            }
        } else {
            sub_142d7b790(a1, ((struct s_142d7b790_1 *)(local_5a8)), ((struct s_140001830_35 *)(local_628)));
        }
        v97 = ((struct class_1461fd800 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 152)));
        if ((uint8_t)sub_145ef4fc0(((struct s_140070800_0 *)(v97)), a1) == 0) {
            sub_145d998d0(v97, a1);
        }
    } else {
        if (((uint64_t)(sub_144ecd470(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v3)) + 56)))))) == (uint64_t)a3) {
            return;
        }
        v98 = (uint32_t)(uint16_t)a4 << 4;
        v99 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v98;
        if (*(uint16_u *)(v99 + 8) != (uint16_t)(a4 >> 16)) {
            v100 = 0;
        } else {
            v101 = ((struct s_142d78dd0_32 *)(*(ptr_u *)v99));
            if (v101 == NULL) {
                v100 = 0;
            } else {
                v102 = (struct s_142d78dd0_33 *)v101->f0x8_64;
                *(ptr_u *)&local_698[96] = a1;
                v103 = (struct s_142d78dd0_34 *)v102->f0x20_64;
                if (v103 == NULL) {
                    v100 = 0;
                    a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_698[96]));
                } else {
                    if (*(uint16_u *)&local_698[104] != 0xfffe && v103->f0x10_8 == 6) {
                        v104 = (uint16_t)sub_1403dc2f0(v101, *(uint64_u *)&local_698[104]);
                        if (v104 == 0xffff) {
                            v100 = 0;
                            goto L_b55;
                        }
                        if (v104 >= v103->f0x9a_16) {
                            v100 = 0;
                            goto L_b55;
                        }
                        v103 = ((struct s_142d78dd0_34 *)(*(ptr_u *)(v103->f0x70_64 + ((uint64_t)v104 << 3))));
                        if (v103 == NULL) {
                            v100 = 0;
                            goto L_b55;
                        }
                    }
                    v105 = a4 >> 48;
                    VCALL(v103, 9)(v103, v105 != 0xffff ? v105 : 0,   &v100);
                L_b55:
                    a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_698[96]));
                }
            }
        }
        v106 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v106->vt->vf13)(v106, v100, 0x9f385242)   != 0) {
            return;
        }
        v107 = a3->f0x9c_32;
        *(ptr_u *)&local_698[96] = a1;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v107))), local_628);
        v108 = *(uint128_t *)local_628;
        v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        v111 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
        v112 = as_f32(rsqrtss(as_u32(v111)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v111), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v112 * v112 * v111, -0.5f, 0.5f), v112, v112) * v111), 0, 32))) > 5.0f)) {
            return;
        }
        v113 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v114 = ((char *)(v113)) + v98;
        if (*(uint16_u *)(((char *)(v114)) + 8) != (uint16_t)(a4 >> 16)) {
            v115 = 0;
        } else {
            v116 = ((struct s_142d78dd0_47 *)(*(ptr_u *)v114));
            if (v116 == NULL) {
                v115 = 0;
            } else {
                v117 = ((struct s_142d78dd0_49 *)(*(ptr_u *)(v116->f0x8_64 + 32)));
                if (v117 == NULL) {
                    v118 = 0;
                } else if (((*(uint16_u *)&local_698[104] == 0xfffe) | (v117->f0x10_8 != 6)) != 0) {
                    v118 = 0;
                } else {
                    v119 = (uint16_t)sub_1403dc2f0(v116, *(uint64_u *)&local_698[104]);
                    if (v119 == 0xffff || v119 >= v117->f0x9a_16) {
                        v118 = 0;
                    } else {
                        v118 = *(uint128_t *)(v117->f0x78_64 + ((uint32_t)v119 << 6) + 48);
                    }
                }
                v120 = *(uint128_t *)(((char *)((void *)v116)) + 128);
                v121 = (uint32_t)v118;
                v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v123 = v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v120);
                v124 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v125 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v124), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v124, v124);
                v126 = v_fround_rtz32x4(v_fmul32x4(v123, v125));
                v127 = v_truncsats32to16x4(v_ftosi_rtz32x4(v126));
                v128 = ((uint128_t)v127 << 64) | v127;
                v129 = v_shuffle32x4(v_shuffle32x4(v123, v_fmuladd32x4(v_fneg32x4(v126), u128(0x4200000042000000, 0x4200000042000000), v123), 4, 5, 2, 3), v128, 0, 1, 2, 4);
                v130 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v116)) + 112), 4, 5, 6, 3), v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v116)) + 96), 4, 5, 6, 3), v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v116)) + 80), v129)));
                v131 = v_shuffle32x4(v130, v128, 0, 1, 2, 4);
                v132 = v_fround_rtz32x4(v_fmul32x4(v131, v125));
                v133 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v132));
                v115 = v_shuffle32x4(v_shuffle32x4(v130, v_fmuladd32x4(v_fneg32x4(v132), u128(0x4200000042000000, 0x4200000042000000), v131), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v129), 0, 1, 2, 7);
                v113 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            }
        }
        v134 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v115, v115, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v135 = v_fmuladd32x4(v_shuffle64x2(v134, v134, 1, 3), 0x4200000042000000, v115);
        v136 = ((char *)(v113)) + ((uint32_t)(uint16_t)(uint64_t)a2 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v136)) + 8) != (uint16_t)((uint64_t)a2 >> 16)), 0)) {
            v137 = 0;
        } else {
            v138 = ((struct s_142d78dd0_50 *)(*(ptr_u *)v136));
            if (v138 == NULL) {
                v137 = 0;
            } else {
                v139 = ((struct s_142d78dd0_52 *)(*(ptr_u *)(v138->f0x8_64 + 32)));
                if (v139 == NULL) {
                    v140 = 0;
                } else if ((((uint16_t)((uint64_t)a2 >> 32) == 0xfffe) | (v139->f0x10_8 != 6)) != 0) {
                    v140 = 0;
                } else {
                    v141 = (uint16_t)sub_1403dc2f0(v138, (uint16_t)(uint32_t)((uint64_t)a2 >> 32));
                    if (__builtin_expect(!!(v141 == 0xffff || v141 >= v139->f0x9a_16), 0)) {
                        v140 = 0;
                    } else {
                        v140 = *(uint128_t *)(v139->f0x78_64 + ((uint32_t)v141 << 6) + 48);
                    }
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
                v152 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v138)) + 112), 4, 5, 6, 3), v_shuffle32x4(v140, v140, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v138)) + 96), 4, 5, 6, 3), v_shuffle32x4(v140, v140, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v138)) + 80), v151)));
                v153 = v_shuffle32x4(v152, v150, 0, 1, 2, 4);
                v154 = v_fround_rtz32x4(v_fmul32x4(v153, v147));
                v155 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v154));
                v137 = v_shuffle32x4(v_shuffle32x4(v152, v_fmuladd32x4(v_fneg32x4(v154), u128(0x4200000042000000, 0x4200000042000000), v153), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v151), 0, 1, 2, 7);
            }
        }
        v156 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v157 = v_fadd32x4(v135, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v156, v156, 1, 3)), 0x4200000042000000, v_fneg32x4(v137)));
        if (0.0f > as_f32((uint32_t)v_shuffle64x2(v157, v157, 1, 2)) && (v158 = v_shuffle32x4(v_fmul32x4(v157, *(uint128_u *)local_628), 0, 0, 1, 2, 7), v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7))) > 0.0f)) {
            sub_140ecb270(((struct s_14053f670_0 *)(local_5a8)));
            *(uint64_u *)local_5e8 = 32;
            local_5d8 = v135;
            sub_14033d4d0(local_5c0);
            sub_14152d830(((struct s_140a5bdf0_0 *)(local_5a8)), a3, ((struct s_1400016d0_33 *)(v3)), ((struct s_140001830_35 *)(local_5c0)), 0x447a0000, ((uint64_t)(&local_5d8)), 0, ((uint64_t)(local_5e8)), 0, a4, 0, 0);
            v160 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_698[96]));
            if ((uint8_t)sub_142d7b1d0(v160, a4) == 0) {
                v161 = 0;
            } else {
                v162 = *(uint64_u *)&g_146df5b88;
                v163 = (uint64_t)(uint32_t)v162 * 0x5cdcfaa7 + (v162 >> 32);
                *(uint64_u *)&g_146df5b88 = v163;
                v164 = sub_141a99a80(a4, 0.2f >= (float)(int32_t)((uint32_t)v163 & 0x7fff) * 3.051851e-5f);
                v165 = (uint64_t)local_698 + ((uint64_t)((uint32_t)v164 >> 6) << 3) + 584;
                *(uint64_u *)v165 = *(uint64_u *)v165 | ((uint64_t)1 << ((uint8_t)v164 & 0x3f));
                v160->f0xa60_32 = *(uint32_u *)&g_14abbef40;
                v161 = 4096;
            }
            sub_141ac9120(((struct s_140a5bdf0_0 *)(local_5a8)), v161, 0);
            sub_1404b6960(((struct s_1404b6960_0 *)(local_5a8)));
        }
    }
    return;
}

int8_t sub_142d79bb0(void *a1, struct s_142d79bb0_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v8, v23, v26, v27, v49, v52, v85, v87, v89;
    struct s_142d79bb0_33 *v2;
    struct s_142d79bb0_34 *v3;
    bool v6, v86, v91, v95;
    struct s_142d79bb0_35 *v7;
    struct s_142d79bb0_36 *v9;
    struct s_142d79bb0_37 *v10;
    uint8_t v11, v17, v18, v50;
    uint64_t v12, v16, v25, v28, v29, v40, v53, v67, v78, v83, v84;
    uint128_t v13, v14, v15, v30, v33, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48,
        v51, v54, v57, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v77,
        v79, v80, v81, v82;
    struct s_142d79bb0_39 *v19;
    struct s_142d79bb0_41 *v20;
    int16_t v21, v22, v34, v58, v59;
    struct s_142d79bb0_42 *v24;
    struct s_142d79bb0_44 *v31;
    struct s_142d79bb0_46 *v32;
    struct s_142d79bb0_49 *v55;
    struct s_142d79bb0_51 *v56;
    struct s_144e40a00_0 *v76;
    int64_t v88, v90, v92, v93, v94;
    uint32_t local_330;
    uint32_t local_32c;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint8_t local_2e8[80];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint64_t local_258;

    local_320 = (uint64_t)a1;
    *(uint64_u *)&local_308[8] = a3;
    if ((uint8_t)sub_140330b10(((struct s_140330b10_0 *)(((char *)(a1)) + 1840))) == 0) {
        local_32c = 0;
        return (uint8_t)local_32c & 1;
    }
    v1 = a2->f0x9c_32;
    local_310 = sub_144dd1230(v1);
    v2 = (struct s_142d79bb0_33 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        local_330 = 0;
    } else {
        local_330 = ((uint64_t)v2 & 0xffffffffffffff00) | ((v2->f0x236_8 & 2) >> 1);
    }
    v3 = (struct s_142d79bb0_34 *)local_320;
    v4 = v3->f0x760_32;
    for (;;) {
    continue_b5:
        if ((v4 & 0x1ff0000) == 0) {
            v5 = atomic_cas32((uint64_t)&v3->f0x760_32, v4, v4 + 1);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v3)) + 1888)));
            v7 = (struct s_142d79bb0_35 *)local_320;
            v8 = v7->f0x734_32;
            if (v8 == 0) break;
            v9 = (struct s_142d79bb0_36 *)v7->f0x738_64;
            v10 = (struct s_142d79bb0_37 *)local_310;
            v11 = local_330;
            local_32c = 0;
            local_318 = (uint64_t)a2;
            v12 = (uint64_t)v8 * 2128 + (uint64_t)v9;
            local_328 = v12;
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)&local_2e8[64] = v13;
            v15 = v_fmuladd32x4(v14, v13, v13);
            v16 = v8;
            do {
                v18 = v9->f0x84e_8;
                v17 = v9->f0x84f_8;
                v16 = (v16 & 0xffffffffffffff00) | v18;
                if (((v17 | v18) & 1) == 0) goto continue_b62;
                if (v10 != NULL && v17 != 0) {
                    if ((v10->f0x10_8 & 1) != 0) {
                        v19 = ((struct s_142d79bb0_39 *)(*(ptr_u *)(local_320 + 40)));
                        if (__builtin_expect(!!(v19 == NULL), 0)) {
                            v12 = local_328;
                        } else {
                            v20 = ((struct s_14269a910_32 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
                            if (__builtin_expect(!!(v20->f0x10_8 != 6), 0)) {
                                v21 = 1;
                            } else {
                                v22 = v20->f0x9a_16;
                                if (v22 == 0) {
                                    a2 = (struct s_142d79bb0_1 *)local_318;
                                    v12 = local_328;
                                    goto L_b47;
                                }
                                v21 = v22;
                            }
                            v23 = 0;
                            v24 = (struct s_142d79bb0_42 *)local_320;
                            do {
                                v25 = sub_1401c0010(v19, (uint16_t)v23);
                                v26 = v19->f0x10_32;
                                v27 = v26 + (v26 == 0);
                                v28 = sub_141fd7c80(((struct s_14153c030_0 *)(v9)), ((struct class_146208640 *)(v24->f0x28_64)), (v27 + ((uint64_t)(uint16_t)v25 << 32)) | 0xffff000000000000);
                                if ((uint8_t)v28 == 0) goto continue_b43;
                                v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v27 << 4);
                                if (*(uint16_u *)(v29 + 8) != (uint16_t)(v27 >> 16)) {
                                    v30 = 0;
                                } else {
                                    v31 = ((struct s_142d79bb0_44 *)(*(ptr_u *)v29));
                                    if (v31 == NULL) {
                                        v30 = 0;
                                    } else {
                                        v32 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
                                        if (v32 == NULL || (uint16_t)v25 == 0xfffe || v32->f0x10_8 != 6) {
                                            v33 = 0;
                                        } else {
                                            v34 = (uint16_t)sub_1403dc2f0(v31, (uint16_t)v25);
                                            if (v34 == 0xffff || v34 >= v32->f0x9a_16) {
                                                v33 = 0;
                                            } else {
                                                v33 = *(uint128_t *)(v32->f0x78_64 + ((uint32_t)v34 << 6) + 48);
                                            }
                                        }
                                        v35 = *(uint128_t *)(((char *)((void *)v31)) + 128);
                                        v36 = (uint32_t)v33;
                                        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v35);
                                        v39 = v_fround_rtz32x4(v_fmul32x4(v15, v38));
                                        v40 = v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
                                        v41 = ((uint128_t)v40 << 64) | v40;
                                        v42 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v41, 0, 1, 2, 4);
                                        v43 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v31)) + 112), 4, 5, 6, 3), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v31)) + 96), 4, 5, 6, 3), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v31)) + 80), v42)));
                                        v44 = v_shuffle32x4(v43, v41, 0, 1, 2, 4);
                                        v45 = v_fround_rtz32x4(v_fmul32x4(v15, v44));
                                        v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
                                        v30 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v42), 0, 1, 2, 7);
                                        v24 = (struct s_142d79bb0_42 *)local_320;
                                    }
                                }
                                *(uint32_u *)local_2e8 = 0xbf800000;
                                v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v48 = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v30);
                                local_268 = v48;
                                v28 = sub_142621f90(&local_268, local_2e8, ((uint64_t)(&local_258)), 0, 1);
                                if ((uint8_t)v28 == 0) goto continue_b43;
                                if (*(float_u *)local_2e8 - as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2)) > v9->f0x83c_f32) {
                                    a2 = (struct s_142d79bb0_1 *)local_318;
                                    v12 = local_328;
                                    v10 = (struct s_142d79bb0_37 *)local_310;
                                    v11 = local_330;
                                    goto L_b48;
                                }
                            continue_b43:
                                v49 = v23 + 1;
                                v23 = v49;
                            } while (v21 != (uint16_t)v23);
                            v16 = (v28 & 0xffffffffffffff00) | v9->f0x84e_8;
                            v11 = local_330;
                            a2 = (struct s_142d79bb0_1 *)local_318;
                            v10 = (struct s_142d79bb0_37 *)local_310;
                            v12 = local_328;
                        }
                    }
                }
            L_b47:
                v50 = (uint8_t)v16 & v11;
                if (v50 != 1) {
                    v16 = (v16 & 0xffffffffffffff00) | v50;
                    goto continue_b62;
                }
            L_b48:
                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v51 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_2e8[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_2e8[32] = v51;
                *(ptr_u *)local_2e8 = local_2e8;
                *(uint32_u *)&local_2e8[8] = 34;
                *(uint32_u *)&local_2e8[24] = 0;
                *(uint8_t *)&local_2e8[28] = 0;
                *(uint64_u *)&local_2e8[16] = 0xffffffff00000000;
                *(uint32_u *)&local_2e8[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_2e8)));
                v16 = sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_2e8)));
                if ((uint8_t)v16 == 0) goto continue_b62;
                sub_14016a100(((struct s_14016a100_0 *)(local_308)), a2, 0xfa0cc6e4);
                v52 = *(uint32_u *)local_308;
                v53 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v52 << 4);
                if (*(uint16_u *)(v53 + 8) != (uint16_t)(v52 >> 16)) {
                    v54 = 0;
                } else {
                    v55 = ((struct s_142d79bb0_49 *)(*(ptr_u *)v53));
                    if (v55 == NULL) {
                        v54 = 0;
                    } else {
                        v56 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v55->f0x8_64 + 32)));
                        if (v56 == NULL) {
                            v57 = 0;
                        } else if (v56->f0x10_8 != 6) {
                            v57 = 0;
                        } else {
                            v58 = *(uint16_u *)&local_308[4];
                            if (v58 != 0xfffe) {
                                v59 = (uint16_t)sub_1403dc2f0(v55, v58);
                                if (v59 == 0xffff) {
                                    v57 = 0;
                                } else if (v59 >= v56->f0x9a_16) {
                                    v57 = 0;
                                } else {
                                    v57 = *(uint128_t *)(v56->f0x78_64 + ((uint32_t)v59 << 6) + 48);
                                }
                            } else {
                                v57 = 0;
                            }
                        }
                        v60 = *(uint128_t *)(((char *)((void *)v55)) + 128);
                        v61 = (uint32_t)v57;
                        v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v63 = v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v60);
                        v64 = *(uint128_t *)&local_2e8[64];
                        v65 = v_fmuladd32x4(v14, v64, v64);
                        v66 = v_fround_rtz32x4(v_fmul32x4(v63, v65));
                        v67 = v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
                        v68 = ((uint128_t)v67 << 64) | v67;
                        v69 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), v68, 0, 1, 2, 4);
                        v70 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v55)) + 112), 4, 5, 6, 3), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v55)) + 96), 4, 5, 6, 3), v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v55)) + 80), v69)));
                        v71 = v_shuffle32x4(v70, v68, 0, 1, 2, 4);
                        v72 = v_fround_rtz32x4(v_fmul32x4(v71, v65));
                        v73 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
                        v54 = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v69), 0, 1, 2, 7);
                    }
                }
                v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v75 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v54);
                v76 = (struct s_144e40a00_0 *)sub_144e63d10(a2->f0x9c_32);
                if (v76 == NULL) {
                    local_2f8 = 0;
                    v77 = 0;
                } else {
                    sub_144e40a00(v76, &local_2f8);
                    v77 = local_2f8;
                }
                v78 = *(uint64_u *)local_308;
                v12 = local_328;
                local_278 = v75;
                local_298 = v75;
                v79 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = rsqrtps(v81);
                local_288 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v81), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000))), v82, v_fneg32x4(v82)), v77), 0x3f800000);
                ((struct class_14641c978 *)((struct class_14641c978 *)&local_258))->ctor(v78, 0xffffffff00000000, &local_298, ((uint64_t)(&local_288)), ((uint64_t)(&local_278)), 0, 0x3c23d70a);
                ((void (*)(FD_ANYARGS))sub_142d7ad20)(a2, local_2e8, v9, &local_258, *(uint64_u *)&local_308[8],   &v83);
                v16 = (v83 & 0xffffffffffffff00) | 1;
                local_32c = v16;
            continue_b62:
                v9 = ((struct s_142d79bb0_36 *)(((char *)((void *)v9)) + 2128));
            } while ((uint64_t)v9 != v12);
            return (uint8_t)local_32c & 1;
        }
        v84 = v4;
        v85 = atomic_cas32((uint64_t)&v3->f0x760_32, v4, v4 + 256);
        v86 = v4 == v85;
        if (v4 != v85) {
            v4 = v86 ? v84 : (uint64_t)v85;
            continue;
        }
        v87 = ((uint32_t)v3->f0x768_64 >> 7) & 0xffffff;
        v88 = v3->f0x768_64;
        v89 = v87;
        while (v89 != 0) {
            if (__builtin_expect(!!(v88 < 4294967296), 0)) {
                pause();
                v88 = v3->f0x768_64;
            } else {
                v90 = atomic_cas64((uint64_t)&v3->f0x768_64, (uint64_t)v88, (uint64_t)(v88 + -4294967296));
                v91 = v88 == v90;
                v92 = v91 ? v88 : v90;
                if (v88 == v92) {
                    v4 = v84;
                    goto continue_b5;
                }
                v88 = v92;
            }
            v89 = v89 - 1;
        }
        v93 = v3->f0x768_64;
        do {
            local_258 = v93;
            for (; v93 <= 4294967295; v93 = local_258) {
                if ((uint8_t)sub_140006180(((char *)((void *)v3)) + 1896, 1, &local_258) != 0) {
                    v4 = v84;
                    goto continue_b5;
                }
            }
            v94 = atomic_cas64((uint64_t)&v3->f0x768_64, (uint64_t)v93, (uint64_t)(v93 + -4294967296));
            v95 = v93 == v94;
            v93 = v95 ? v93 : v94;
        } while (local_258 != (uint64_t)v93);
        v4 = v84;
    }
    local_32c = 0;
    return (uint8_t)local_32c & 1;
}

void sub_142d7a4a0(struct s_142d7a4a0_0 *a1, struct s_142d7a4a0_1 *a2, struct s_142d7a4a0_2 *a3)
{
    struct class_146659830 *r15;
    void *v1, *v2, *v4, *v8, *v41, *v62;
    uint32_t v3, v7, v16, v17, v34, v44, v45, v50, v51, v61, v66;
    uint64_t v5, v6, v9, v10, v12, v20, v29, v30, v36, v42, v48, v64, v65;
    struct s_142d7a4a0_46 *v11;
    struct s_142d7a4a0_33 *v13;
    int32_t v14, v25, v31, v33, v47;
    struct s_142d7a4a0_35 *v15;
    struct s_142d7a4a0_36 *v18;
    uint8_t v19;
    struct s_142d7a4a0_37 *v21;
    struct s_142d7a4a0_38 *v22;
    struct s_142d7a4a0_39 *v23;
    struct s_142d7a4a0_40 *v24;
    uint128_t v26, v28, v37, v38, v54, v55, v56, v57;
    struct s_144e43940_1 *v27;
    struct s_142d7a4a0_42 *v32;
    bool v35;
    struct s_142d7a4a0_34 *v39, *v46;
    uint16_t v40;
    struct s_142d7a4a0_43 *v43;
    struct s_142d7a4a0_44 *v49;
    struct s_144e40a00_0 *v52;
    float v53, v58, v59;
    struct s_142d7a4a0_45 *v60;
    struct s_1400c1070_0 *v63;
    uint16_t local_2ca;
    uint16_t local_2c8;
    uint16_t local_2c6;
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint8_t local_2b8[32];
    uint8_t local_298[60];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[232];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v2) == 0) {
        return;
    }
    *(ptr_u *)&local_2b8[24] = a1;
    v3 = a2->f0xc_32;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v4 = (void *)a2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            r15 = ((struct class_146659830 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            sub_142d7ab60(((struct s_140001440_32 *)(v1)), r15);
            if (r15 != NULL) {
                r15->vt->vf0(r15, 1);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    a2->f0xc_32 = 0;
    v7 = a2->f0x1c_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0x20_64;
        v9 = (uint64_t)v7 << 3;
        if (a3 == NULL) {
            v10 = 0;
            do {
                v11 = ((struct class_1466597a0 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                VCALL(v11, 1)(v11);
                sub_1417880e0(((struct class_1462e6510 *)(v1)), v11);
                VCALL(v11, 0)(v11, 1);
                v10 = v10 + 8;
            } while (v9 != v10);
        } else {
            v12 = 0;
            do {
                v13 = ((struct class_1466597a0 *)(*(ptr_u *)(((char *)(v8)) + v12)));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13)   != 10) {
                    r15 = NULL;
                } else {
                    r15 = (struct class_146659830 *)(((uint64_t)r15 & 0xffffffffffffff00) | v13->f0x150_8);
                }
                sub_1417880e0(((struct class_1462e6510 *)(v1)), v13);
                VCALL(v13, 0)(v13, 1);
                if (a2->f0x1_8 != 1) goto continue_b48;
                v14 = a3->f0x4_32;
                sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v14 << 3) + 32))), *(uint16_u *)(a3->f0x30_64 + ((uint64_t)(uint32_t)v14 << 1) + 40));
                v15 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32)));
                if (v15 == NULL) {
                    v16 = 0;
                } else {
                    v17 = v15->f0x10_32;
                    v16 = v17 + (v17 == 0);
                }
                v18 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v19 = v16 >> 16;
                v20 = v18->f0x28_64 + ((uint32_t)(uint16_t)v16 << 4);
                if (*(uint16_u *)(v20 + 8) != (uint16_t)(v16 >> 16)) goto continue_b48;
                v21 = ((struct s_14066e510_44 *)(*(ptr_u *)v20));
                if (v21 == NULL) goto continue_b48;
                v22 = (struct s_142d7a4a0_38 *)v21->f0x48_64;
                if (((v22 == NULL) | ((v21->f0x154_8 & 1) == 0)) != 0 || v22->f0x30_8 != 3) goto continue_b48;
                v23 = (struct s_142d7a4a0_39 *)v22->f0x20_64;
                if (v23 != NULL) {
                    v24 = ((struct s_140073f60_0 *)(*(ptr_u *)(((char *)(v1)) + 32)));
                    if (v24 != NULL) {
                        v25 = v23->f0x1c8_32;
                        if (v25 >= 4 && v25 > (int32_t)v24->f0x1c8_32) goto continue_b48;
                    }
                }
                if ((uint8_t)sub_144e52750(((struct s_1400016d0_33 *)(v22)), v18, v19, __noarg) != 0) goto continue_b48;
                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v26 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_228[16] = *(uint64_u *)&g_14ab767b0;
                *(uint128_t *)local_228 = v26;
                v27 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v1)) + 56)));
                if (v27 == NULL) {
                    *(uint64_u *)local_2b8 = 0xffffffff00000000;
                } else {
                    sub_144e43930(v27, ((struct s_14016a100_0 *)(local_2b8)));
                }
                v28 = *(uint128_t *)local_228;
                v29 = *(uint64_u *)local_2b8;
                v30 = *(uint64_u *)&local_228[16];
                *(ptr_u *)local_298 = local_298;
                *(uint32_u *)&local_298[8] = 48;
                *(uint32_u *)&local_298[24] = 0x461c4000;
                *(uint8_t *)&local_298[28] = 0;
                *(uint64_u *)&local_298[16] = v29;
                *(uint64_u *)&local_298[48] = v30;
                *(uint128_u *)&local_298[32] = v28;
                *(uint32_u *)&local_298[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_298)));
                if ((uint8_t)sub_140332520(v22, ((struct s_1403315c0_1 *)(local_298))) == 0) goto continue_b48;
                v31 = a3->f0x0_32;
                v32 = (struct s_142d7a4a0_42 *)a3->f0x38_64;
                v33 = a3->f0x4_32;
                v34 = v32->f0xc_32;
                v35 = v31 != 0;
                v36 = (int64_t)v31 << 4;
                v37 = *(uint128_t *)(((char *)((void *)v32)) + v36);
                local_2c0 = *(uint64_u *)(((char *)((void *)v32)) + ((int64_t)v33 << 3) + 192);
                local_238 = v37;
                v38 = *(uint128_t *)(((char *)((void *)v32)) + 64);
                if (v33 != 0) {
                    v38 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                local_248 = v38;
                local_258 = *(uint128_t *)(((char *)((void *)v32)) + ((int64_t)v33 << 4));
                v39 = (struct s_142d7a4a0_34 *)a3->f0x30_64;
                if (lshr32(v39->f0x8c_32, (uint32_t)v35) & 1) {
                    v40 = 0xffff;
                } else {
                    v40 = *(uint16_u *)(((char *)((void *)v32)) + ((int64_t)v31 << 1) + 240);
                }
                v41 = *(ptr_u *)(((char *)((void *)a3)) + ((int64_t)v31 << 3) + 32);
                local_2c6 = v40;
                v42 = sub_1401c0010(v41, *(uint16_u *)(((char *)((void *)v39)) + ((uint64_t)(uint32_t)v31 << 1) + 40));
                v43 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32)));
                if (v43 == NULL) {
                    v44 = 0;
                } else {
                    v45 = v43->f0x10_32;
                    v44 = v45 + (v45 == 0);
                }
                v46 = (struct s_142d7a4a0_34 *)a3->f0x30_64;
                v47 = a3->f0x4_32;
                local_2c8 = v42;
                local_2c4 = v44;
                if (lshr32(v46->f0x8c_32, (uint32_t)(v47 != 0)) & 1) {
                    local_2ca = 0xffff;
                } else {
                    local_2ca = *(uint16_u *)(a3->f0x38_64 + ((int64_t)v47 << 1) + 240);
                }
                v48 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v47 << 3) + 32))), *(uint16_u *)(((char *)((void *)v46)) + ((uint64_t)(uint32_t)v47 << 1) + 40));
                v49 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32)));
                if (v49 == NULL) {
                    v50 = 0;
                } else {
                    v51 = v49->f0x10_32;
                    v50 = v51 + (v51 == 0);
                }
                ((struct class_14641c978 *)((struct class_14641c978 *)local_228))->ctor(v50 | (((uint64_t)(uint16_t)v48 << 32) | ((uint64_t)local_2ca << 48)), local_2c4 | (((uint64_t)local_2c8 << 32) | ((uint64_t)local_2c6 << 48)), &local_258, ((uint64_t)(&local_248)), ((uint64_t)(&local_238)), local_2c0, v34 ^ 0x80000000);
                v52 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)v2);
                if (v52 == NULL) {
                    v53 = 0.0f;
                } else {
                    sub_144e40a00(v52, local_2b8);
                    v54 = *(uint128_t *)local_2b8;
                    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = as_f32(rsqrtss((uint32_t)v57));
                    v53 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v57)), 0, 32) & insert128(v57, as_u32(f32_fma(f32_fma(-0.5f, v58 * v58 * as_f32((uint32_t)v57), 0.5f), v58, v58) * as_f32((uint32_t)v57)), 0, 32)));
                }
                v59 = f32_max_x86(v53, 100.0f);
                *(float_u *)&local_228[224] = v59;
                *(float_u *)&local_228[228] = v59 + *(float_u *)&local_228[228];
                r15 = (struct class_146659830 *)sub_1446311d0(((struct s_1406b78b0_1 *)(local_228)), 200, (uint8_t)(uint64_t)r15);
                sub_1417880e0(v22, ((struct class_1466597a0 *)(r15)));
                v60 = (struct s_142d7a4a0_45 *)sub_144e371c0(v22->f0x9c_32);
                if (v60 != NULL) {
                    v60->f0x62_8 = 1;
                }
                r15->vt->vf0(r15, 1);
            continue_b48:
                v12 = v12 + 8;
            } while (v9 != v12);
        }
    }
    a2->f0x1c_32 = 0;
    v61 = a2->f0x2c_32;
    if (v61 == 0) {
        a2->f0x2c_32 = 0;
        return;
    }
    v62 = (void *)a2->f0x30_64;
    v63 = (struct s_1400c1070_0 *)sub_144f59270(((void *)(*(uint64_u *)&local_2b8[24])));
    v64 = (uint64_t)v61 << 2;
    v65 = 0;
    do {
        v66 = *(uint32_u *)(((char *)(v62)) + v65);
        if (a2->f0x0_8 != 1) {
            sub_1400c1070(v63, v66);
        } else {
            sub_142d7abc0(v63, v66);
        }
        v65 = v65 + 4;
    } while (v64 != v65);
    a2->f0x2c_32 = 0;
    return;
}

void sub_142d7ab60(struct s_142d7ab60_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != NULL && a2 != NULL), 1)) {
        v1 = a1->f0x9c_32;
        if (sub_144da10f0(v1) != 0) {
            if ((uint8_t)sub_14506d5a0(v1) != 0) {
                v2 = VCALL(a2, 1)(a2);
                sub_140871790(a1->f0x9c_32, ((void *)(v2))); return;
            }
        }
    }
    return;
}

void sub_142d7abc0(struct s_142d7abc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d7abc0_32 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d7abc0_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                v4->f0x840_32 = 3;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

uint64_t sub_142d7ace0(uint32_t a1, void *a2, uint32_t a3)
{
    return ((uint64_t)(sub_142d7acf0(a1, a2, a3)));
}

void *sub_142d7acf0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 2128;
        do {
            if (*(uint32_u *)(((char *)(a2)) + 2080) == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 2128;
            v1 = v1 - 2128;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_142d7ad20(struct s_142d7ad20_0 *a1, struct s_1426e2bb0_2 *a2, struct s_142d7ad20_2 *a3, struct s_1406b78b0_1 *a4, uint64_t a5)
{
    struct s_142d7ad20_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v12, v21, v27, v30, v31, v34, v38, v41, v42;
    uint64_t v3, v7, v11, v13, v16, v17, v18, v19, v22, v28, v32, v35, v37, v39, v43;
    void *v4, *v14, *v23, *v25, *v29, *v36, *v40;
    struct s_142d7ad20_33 *v9;
    struct s_142d7ad20_34 *v15;
    bool v20;
    struct class_1466d57e0 *v24;
    struct s_1426e2d00_16 *v26;
    struct class_146659830 *v33;
    uint8_t local_140[248];
    uint64_t local_48;

    v1 = (struct s_142d7ad20_32 *)a5;
    v1->f0x0_8 = v1->f0x0_8 & a3->f0x846_8;
    v1->f0x1_8 = a3->f0x84d_8;
    if (a3->f0x840_32 == 3) {
        return;
    }
    v2 = v1->f0x2c_32;
    if (v2 != v1->f0x28_32) {
        v3 = v2;
        v4 = (void *)v1->f0x30_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = v1->f0x2c_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(v1->f0x30_64)), (uint64_t)v6 << 2);
        }
        v7 = v1->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v1->f0x30_64 = (uint64_t)v4;
        v1->f0x28_32 = v5;
        v3 = v1->f0x2c_32;
    }
    v1->f0x2c_32 = v3 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2)) = a3->f0x820_32;
    v8 = a1->f0x9c_32;
    v9 = (struct s_142d7ad20_33 *)a3->f0x818_64;
    if (__builtin_expect(!!((uint8_t)sub_144e3fa30(v8) != 0), 0)) {
        if ((uint8_t)sub_144e23920(v8) != 0) {
            if ((uint8_t)sub_142d7b190(v9) == 0) {
                if (__builtin_expect(!!(v9 != NULL), 0)) {
                    sub_145d3bf00(((struct s_1403315c0_1 *)(a2)), ((struct s_1400016d0_33 *)(VCALL(v9, 57)(v9))));
                    v10 = v9->f0x10_32;
                    if (v10 != 45) {
                        if (v10 != 344) {
                            ((struct class_14620a170 *)((struct class_14620a170 *)local_140))->ctor(0, a2);
                            goto L_b23;
                        }
                        v11 = sub_141d1c170(((struct s_141d1c170_0 *)(v9->f0xa8_64)));
                        v12 = v1->f0x1c_32;
                        if (__builtin_expect(!!(v12 == v1->f0x18_32), 0)) {
                            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)v1)) + 24)), (v12 > 1 ? v12 >> 1 : 1) + v12);
                            v13 = v1->f0x1c_32;
                        } else {
                            v13 = v12;
                        }
                        v14 = (void *)v1->f0x20_64;
                        v1->f0x1c_32 = v13 + 1;
                        *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
                        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v16 = v15->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v16 == 0x1fffe) break;
                            v17 = (uint64_t)(uint32_t)v16 << 2;
                            v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                            v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                            v20 = v16 == v19;
                            if (__builtin_expect(!!(v16 == v19), 0)) {
                                v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                                v22 = v15->f0x28_64 + v17;
                                *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                                v23 = (void *)v15->f0x0_64;
                                if (v23 == NULL) break;
                                v24 = ((struct class_1466d57e0 *)(((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16));
                                if (v15->f0x18_64 != 0) {
                                    sub_14004c030(v15, v24);
                                }
                                ((struct class_1466d57e0 *)(v24))->ctor(3, 0);
                                ((struct class_14620a170 *)((struct class_14620a170 *)local_140))->ctor(0, a2);
                                goto L_b44;
                            }
                            v16 = v20 ? v16 : v19;
                        }
                        __trap("bp");
                    }
                    if (v9->f0xa8_32 != 0) {
                        ((struct class_14620a170 *)((struct class_14620a170 *)local_140))->ctor(0, a2);
                        goto L_b23;
                    }
                    v24 = (struct class_1466d57e0 *)VCALL(v9, 142)(v9, 0);
                    ((struct class_14620a170 *)((struct class_14620a170 *)local_140))->ctor(0, a2);
                    if (v24 == NULL) goto L_b23;
                L_b44:
                    v25 = (void *)local_48;
                    if (v25 != NULL) {
                        VCALL(v25, 0)(v25, 1, a2);
                    }
                    sub_1452dfc40(&local_48, ((struct class_1463ca1c0 *)(v24)));
                } else {
                    ((struct class_14620a170 *)((struct class_14620a170 *)local_140))->ctor(0, a2);
                }
            L_b23:
                v26 = (struct s_1426e2d00_16 *)((struct class_14620a170 *)((struct class_14620a170 *)local_140))->vf1();
                v27 = v1->f0xc_32;
                if (v27 != v1->f0x8_32) {
                    v28 = v27;
                    v29 = (void *)v1->f0x10_64;
                } else {
                    v30 = (v27 > 1 ? v27 >> 1 : 1) + v27;
                    v29 = (void *)sub_144d9c140(8, (uint64_t)v30 << 3);
                    v31 = v1->f0xc_32;
                    if (v31 != 0) {
                        memcpy(v29, ((void *)(v1->f0x10_64)), (uint64_t)v31 << 3);
                    }
                    v32 = v1->f0x10_64;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                    v1->f0x10_64 = (uint64_t)v29;
                    v1->f0x8_32 = v30;
                    v28 = v1->f0xc_32;
                }
                v1->f0xc_32 = v28 + 1;
                *(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 3)) = v26;
                sub_1426e3550(((struct class_14620a170 *)(local_140)));
                return;
            }
        }
    }
    if (v9 == NULL) {
        v33 = (struct class_146659830 *)sub_1446311d0(a4, 100, a3->f0x828_8);
        v34 = v1->f0x1c_32;
        if (v34 == v1->f0x18_32) {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)v1)) + 24)), (v34 > 1 ? v34 >> 1 : 1) + v34);
            v35 = v1->f0x1c_32;
        } else {
            v35 = v34;
        }
        v36 = (void *)v1->f0x20_64;
        v1->f0x1c_32 = v35 + 1;
        *(ptr_u *)(((char *)(v36)) + ((uint64_t)(uint32_t)v35 << 3)) = v33;
    } else {
        v37 = VCALL(v9, 1)(v9);
        v38 = v1->f0xc_32;
        if (v38 != v1->f0x8_32) {
            v39 = v38;
            v40 = (void *)v1->f0x10_64;
        } else {
            v41 = (v38 > 1 ? v38 >> 1 : 1) + v38;
            v40 = (void *)sub_144d9c140(8, (uint64_t)v41 << 3);
            v42 = v1->f0xc_32;
            if (v42 != 0) {
                memcpy(v40, ((void *)(v1->f0x10_64)), (uint64_t)v42 << 3);
            }
            v43 = v1->f0x10_64;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            v1->f0x10_64 = (uint64_t)v40;
            v1->f0x8_32 = v41;
            v39 = v1->f0xc_32;
        }
        v1->f0xc_32 = v39 + 1;
        *(uint64_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 3)) = v37;
    }
    return;
}

int8_t sub_142d7b190(struct s_142d7b190_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    struct s_142d7b190_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x10_32;
    v2 = 1;
    if (v1 == 33) {
        return v2;
    }
    if (v1 == 45) {
        v3 = (struct s_142d7b190_32 *)a1->f0xb0_64;
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 7) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_142d7b1d0(struct s_142d7b1d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v9, v24, v25, v33, v34, v37, v39, v41, v55, v56, v57, v58, v60, v61, v69, v79, v80;
    struct s_142d7b1d0_34 *v2;
    int8_t v3, v12, v50, v77, v78, v84, v85;
    bool v4, v11, v18, v23, v27, v35, v38, v43, v47, v59, v66, v70, v72, v75, v82, v87, v96;
    uint16_t v5, v7, v10, v13, v26, v29, v81, v86, v89, v90;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v48, v49, v51, v52, v53,
        v54, v64, v68, v71, v76, v83, v88, v91, v92, v93, v94, v95, v97, v98;
    void *v32, *v62, *v67;
    int64_t v40, v42, v44, v45, v46, v63, v65, v73, v74;
    uint8_t local_58[24];

    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0xa60_32) <= 499), 0)) {
        return 0;
    }
    v1 = (uint32_t)sub_141a99a80(a2, 0);
    if (__builtin_expect(!!(v1 == 64), 0)) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_142d7b1d0_34 *)(*(ptr_u *)&g_14ab56d88));
    v3 = 1;
    *(uint64_u *)&local_58[16] = v1;
    v4 = v2 == NULL;
    if (!v4 && *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003) != 0) {
        v5 = v2->f0x22_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) goto L_b42;
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = atomic_cas16((uint64_t)&v2->f0x22_8, (uint16_t)v8, v7);
            v11 = (uint16_t)v8 == v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0x22_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_142d7b2db:
                v14 = *(uint64_u *)&g_14a9b3da8;
                v12 = v14 >> 32;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                v18 = v14 == v17;
                if (!v18) {
                    v19 = v18 ? v14 : v17;
                    for (;;) {
                        v12 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_142d7b2db;
                        v20 = v19 >> 48;
                        v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                        v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                        v23 = v19 == v22;
                        if (v19 != v22) {
                            v19 = v23 ? v19 : v22;
                        } else {
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v24 = v12;
            v25 = v9 | 0x100;
            v26 = atomic_cas16((uint64_t)&v2->f0x22_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
            v27 = (uint16_t)v25 == v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = atomic_cas16((uint64_t)&v2->f0x22_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                v27 = (uint16_t)v28 == v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v12 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = ((char *)((void *)g_14a9b3710)) + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
            if ((v33 & 0x1ff0000) == 0) {
                v34 = atomic_cas32(v31, v33, v33 + 1);
                v35 = v33 == v34;
                if (v33 == v34) break;
                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
            } else {
                v36 = v33;
                v37 = atomic_cas32(v31, v33, v33 + 256);
                v38 = v33 == v37;
                if (v33 != v37) {
                    v33 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                if (v39 != 0) {
                    v40 = *(uint64_u *)v32;
                    v41 = v39;
                    for (;;) {
                        if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                            pause();
                            v40 = *(uint64_u *)v32;
                        } else {
                            v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                            v43 = v40 == v42;
                            v44 = v43 ? v40 : v42;
                            if (v40 == v44) goto L_b41;
                            v40 = v44;
                        }
                        if (v41 == 1) break;
                        v41 = v41 - 1;
                    }
                }
                v45 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_58 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v32, 1, local_58) != 0) goto L_b41;
                    }
                    v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_58 != (uint64_t)v45);
            L_b41:
                v33 = v36;
            }
        }
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
        v3 = 0;
    }
L_b42:
    v49 = (uint32_t)sub_1433a9680(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    if (__builtin_expect(!!((v4 | v3) == 0), 1)) {
        v50 = v2->f0x22_16;
        v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v50 >> 6) << 3) + 5016;
        *(uint64_u *)v51 = *(uint64_u *)v51 & rol64(0xfffffffffffffffe, v50 & 0x3f);
        v52 = (uint8_t)v2->f0x22_16;
        v53 = v52 * 24;
        v54 = v53 + (uint64_t)g_14a9b3708;
        v55 = atomic_add32(v54, 0xffffffff);
        v56 = v55 - 1;
        if ((uint8_t)v56 == 0) {
            if ((v56 & 0xff0000) == 0) {
                if ((v56 & 0xff00) != 0) {
                    v57 = *(uint32_u *)v54;
                    for (;;) {
                        v58 = atomic_cas32(v54, v57, v57 & 0xffff00ff);
                        v59 = v57 == v58;
                        v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                        if (v57 != v58) {
                            v57 = v60;
                        } else {
                            break;
                        }
                    }
                    v61 = (v60 >> 8) & 0xff;
                    if (v61 != 0) {
                        v62 = ((char *)((void *)g_14a9b3710)) + v53;
                        v63 = *(uint64_u *)v62;
                        v64 = (uint64_t)v61 << 32;
                        *(uint64_u *)local_58 = v63;
                        for (;;) {
                            if (v63 < 0) {
                                if ((uint8_t)sub_1400062d0(v62, v61, local_58) != 0) break;
                                v63 = *(uint64_u *)local_58;
                            } else {
                                v65 = atomic_cas64((uint64_t)v62, (uint64_t)v63, v63 + v64);
                                v66 = v63 == v65;
                                v63 = v66 ? v63 : v65;
                                if (*(uint64_u *)local_58 == (uint64_t)v63) break;
                                *(uint64_u *)local_58 = v63;
                            }
                        }
                    }
                }
            } else {
                v67 = ((char *)((void *)g_14a9b3718)) + v53;
                *(ptr_u *)&local_58[8] = a1;
                v68 = v56;
                for (;;) {
                    if (((uint32_t)v68 & 0xff0000) == 0) break;
                    v69 = atomic_cas32(v54, (uint32_t)v68, (uint32_t)(v68 - 0x10000));
                    v70 = (uint32_t)v68 == v69;
                    v71 = v70 ? (uint64_t)(uint32_t)v68 : (uint64_t)v69;
                    v72 = (uint32_t)v68 != v69;
                    if (__builtin_expect(!!(v72), 0)) {
                        v68 = v71;
                    } else {
                        v73 = *(uint64_u *)v67;
                        for (;;) {
                            *(uint64_u *)local_58 = v73;
                            for (;;) {
                                if (__builtin_expect(!!(v73 > -1), 1)) {
                                    v74 = atomic_cas64((uint64_t)v67, (uint64_t)v73, (uint64_t)(v73 + 4294967296));
                                    v75 = v73 == v74;
                                    v73 = v75 ? v73 : v74;
                                    if (*(uint64_u *)local_58 == (uint64_t)v73) goto break_b67;
                                    break;
                                }
                                v76 = sub_1400062d0(v67, 1, local_58);
                                v49 = (uint32_t)v49;
                                a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_58[8]));
                                if ((uint8_t)v76 != 0) goto break_b67;
                                v73 = *(uint64_u *)local_58;
                            }
                        }
                    }
                break_b67:
                    if (!v72) break;
                }
            }
        }
        v77 = v2->f0x23_8;
        v78 = v2->f0x22_8;
        v79 = (uint64_t)v77 - 1;
        v80 = ((uint32_t)v77 << 8) | v78;
        v81 = atomic_cas16((uint64_t)&v2->f0x22_8, (uint16_t)v80, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v79 == 0) | v78) | ((uint32_t)(uint8_t)v79 << 8)));
        v82 = (uint16_t)v80 == v81;
        v83 = v82 ? (uint64_t)v80 : ((uint64_t)v80 & 0xffffffffffff0000) | v81;
        if (__builtin_expect(!!(v82), 0)) {
            v84 = v79;
        } else {
            for (;;) {
                v85 = (uint8_t)(v83 >> 8) - 1;
                v86 = atomic_cas16((uint64_t)&v2->f0x22_8, (uint16_t)v83, (uint16_t)(((uint8_t)(v83 >> 8) == 1 ? 255 : (uint32_t)v83 & 0xff) | ((uint32_t)v85 << 8)));
                v87 = (uint16_t)v83 == v86;
                if (__builtin_expect(!!((uint16_t)v83 != v86), 1)) {
                    v83 = v87 ? v83 : (v83 & 0xffffffffffff0000) | v86;
                } else {
                    v84 = v85;
                    break;
                }
            }
        }
        if (v84 == 0) {
            v88 = v52 << 32;
            v89 = *(uint16_u *)&g_14a9b3dac;
            v90 = *(uint16_u *)&g_14a9b3dae;
            v91 = *(uint32_u *)&g_14a9b3da8;
            do {
                v92 = v89;
                *(uint16_u *)(g_14a9b3d20 + (v52 << 1)) = v89;
                v93 = (uint32_t)v91;
                v94 = (v92 << 32) | ((uint64_t)v90 << 48) | v93;
                v95 = atomic_cas64((uint64_t)&g_14a9b3da8, v94, (v92 << 48) | v88 | v93);
                v96 = v94 == v95;
                v91 = v96 ? v94 : v95;
                v89 = v91 >> 32;
                v90 = v91 >> 48;
            } while (v94 != v95);
        }
    }
    if ((uint8_t)v49 == 0) {
        return 0;
    }
    v97 = sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v97 == 0) {
        return (v49 & 0xffffffffffffff00) | 1;
    }
    v98 = *(uint64_u *)&local_58[16];
    if ((uint32_t)(v98 - 3) > 19) {
        if ((uint32_t)v98 <= 1) {
            if (__builtin_expect(!!((*(uint8_t *)(v97 + 46) & 0x20) != 0 || (*(uint8_t *)(v97 + 186) & 0x20) != 0), 1)) {
                return 0;
            }
        }
    } else if ((*(uint8_t *)(v97 + 46) & 0x40) != 0 || (*(uint8_t *)(v97 + 186) & 0x40) != 0) {
        return 0;
    }
    return (v49 & 0xffffffffffffff00) | 1;
}

void sub_142d7b790(struct s_142d7b790_0 *a1, struct s_142d7b790_1 *a2, struct s_142d7b790_2 *a3)
{
    v256_t v1, v2;
    uint32_t v3;
    uint8_t local_c8[149];

    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0xa60_32) > 500), 0)) {
        sub_1458e38b0(((struct s_1458e38b0_0 *)(local_c8)));
        *(uint8_t *)&local_c8[148] = 1;
        v1 = *(v256_u *)a2;
        v2 = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)&local_c8[32] = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)local_c8 = v1;
        *(v256_u *)&local_c8[48] = v2;
        *(uint64_u *)&local_c8[80] = a2->f0x50_64;
        *(uint32_u *)&local_c8[88] = a2->f0x58_32;
        *(uint64_u *)&local_c8[96] = a2->f0x60_64;
        v3 = a2->f0x68_32;
        *(uint32_u *)&local_c8[107] = a2->f0x6b_32;
        *(uint32_u *)&local_c8[104] = v3;
        *(uint128_t *)&local_c8[112] = *(uint128_u *)a3;
        *(uint64_u *)&local_c8[128] = a3->f0x10_64;
        sub_1458e3960(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2640)), ((struct s_1458e3960_1 *)(local_c8)));
        a1->f0xa60_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

uint64_t sub_142d7b860(void *a1)
{
    struct s_142d7b860_32 *v1;
    uint128_t local_18;

    v1 = ((struct s_14016a970_38 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)(((char *)(a1)) + 16);
    return sub_14084f050(((struct s_14002cd70_0 *)(v1->f0x28_64)), &local_18);
}

void sub_142d7b890(struct s_142d7b890_0 *a1)
{
    a1->f0x8b0_64 = 0;
    a1->f0x8bc_32 = 0;
    a1->f0x8c0_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2032) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2040) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2048) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2056) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2064) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2072) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2080) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2096) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2104) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2120) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2136) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2160) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2168) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2184) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2200) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2208) = 0;
    return;
}

void sub_142d7b930(struct s_142d7b930_0 *a1, uint32_t a2)
{
    struct s_142d7b930_32 *v1;
    void *v2, *v15, *v29;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    uint64_t v16, v26;
    struct s_142d7b930_33 *v27;
    struct s_142d7b930_34 *v28;
    struct s_142d7b930_35 *v30;
    struct s_142d7b930_36 *v31;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = (struct s_142d7b930_32 *)a1->f0x28_64;
    if ((v1->f0x1a_8 & 0x20) != 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + ((uint64_t)a2 << 6);
    v3 = *(uint32_u *)(((char *)(v2)) + 2040);
    v4 = *(uint32_u *)(((char *)(v2)) + 2056);
    v5 = *(uint32_u *)(((char *)(v2)) + 2032);
    v6 = *(uint32_u *)(((char *)(v2)) + 2036);
    v7 = *(uint32_u *)(((char *)(v2)) + 2048);
    v8 = *(uint32_u *)(((char *)(v2)) + 2052);
    v9 = *(uint32_u *)(((char *)(v2)) + 2064);
    v10 = *(uint32_u *)(((char *)(v2)) + 2068);
    v11 = *(uint32_u *)(((char *)(v2)) + 2072);
    v12 = *(uint32_u *)(((char *)(v2)) + 2080);
    v13 = *(uint32_u *)(((char *)(v2)) + 2084);
    v14 = *(uint32_u *)(((char *)(v2)) + 2088);
    v15 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_118 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_128 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v16 = ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v15))->vf31()));
    v17 = *(uint128_t *)(v16 + 128);
    v18 = *(uint128_t *)(v16 + 80);
    v19 = *(uint128_t *)(v16 + 96);
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = *(uint128_t *)(v16 + 112);
    v22 = v_fmuladd32x4(v21, local_128, v_fmuladd32x4(v19, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v18, v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
    v23 = v_fmuladd32x4(v21, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v17))));
    *(uint128_t *)local_108 = v_fmuladd32x4(v21, local_118, v_fmuladd32x4(v19, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v18)));
    v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v25 = v_fround_rtz32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24)));
    v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    *(uint128_t *)&local_108[48] = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v22, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_108[32] = v_shuffle32x4(v_fmuladd32x4(v21, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
    sub_145221f40(v1, local_108, 1, 0.0, 1);
    sub_1450f0720(((struct s_1450f0720_0 *)(local_108)), ((struct s_14002cd70_0 *)(a1->f0x28_64)));
    v27 = ((struct s_142d7b930_33 *)(*(ptr_u *)&local_108[16]));
    if (v27 == NULL) {
        sub_140735f40(((struct s_1400554e0_0 *)(local_108)));
        return;
    }
    v28 = (struct s_142d7b930_34 *)v27->f0xa0_64;
    for (;;) {
        v29 = (void *)v27->f0x98_64;
        if (v29 != NULL) break;
        v27 = (struct s_142d7b930_33 *)v27->f0x88_64;
        if (__builtin_expect(!!(v27 == NULL), 1)) {
            v29 = NULL;
            break;
        }
    }
    if (v28 == v29) {
        sub_140735f40(((struct s_1400554e0_0 *)(local_108)));
        return;
    }
    do {
        v30 = (struct s_142d7b930_35 *)v28->f0x80_64;
        if ((v30->f0x154_8 & 1) == 0) goto continue_b13;
        v31 = (struct s_142d7b930_36 *)v30->f0x48_64;
        if (v31 == NULL || !(((uint32_t)28 >> (v31->f0x30_32 & 0x1f)) & 1)) goto continue_b13;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 80))(v31, v30)   != 0) {
            VCALL(v31, 103)(v31, v30);
        }
    continue_b13:
        v28 = (struct s_142d7b930_34 *)v28->f0xa0_64;
    } while (v28 != v29);
    sub_140735f40(((struct s_1400554e0_0 *)(local_108)));
    return;
}

void sub_142d7bc40(struct s_142d7bc40_0 *a1, uint128_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_142d7bc40_32 *v1, *v56;
    void *v2, *v7, *v58, *v67, *v68;
    uint128_t v3, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    v256_t v5, v44, v45;
    uint64_t v8, v50, v51, v52, v53, v54, v55, v57, v60, v61, v64;
    struct s_142d7bc40_33 *v46;
    uint16_t v47, v48, v49;
    uint32_t v59, v63;
    struct s_142d7bc40_34 *v62;
    struct s_142d7bc40_35 *v65;
    struct s_142d7bc40_36 *v66;
    uint8_t local_b8[32];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = (struct s_142d7bc40_32 *)a1->f0x28_64;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 128);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(v256_u *)(((char *)((void *)v1)) + 80);
    a1->f0x810_64 = v1->f0x70_64;
    v6 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3);
    *(v256_u *)&a1->f0x7f0_32 = v5;
    a1->f0x818_64 = v1->f0x78_64;
    v7 = ((char *)((void *)a1)) + 2080;
    *(uint128_t *)v7 = v6;
    v8 = ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf31()));
    v9 = *(uint128_t *)(v8 + 128);
    v10 = *(uint128_t *)(v8 + 96);
    v11 = *(uint128_t *)(v8 + 80);
    v12 = *(uint128_t *)(v8 + 112);
    v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v18 = v_fadd32x4(v6, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v16, v16, 1, 3), v_fneg32x4(v9)));
    v19 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v14), v20, v_fmul32x4(v13, v19));
    v22 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v15, v20));
    v23 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fmul32x4(v17, v14));
    v24 = v_shuffle32x4(v_fmul32x4(v21, v12), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rcpps(v26);
    v28 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v23, v21, 0, 4, 1, 5);
    v30 = a1->f0x7f8_32;
    v31 = a1->f0x7f4_32;
    v32 = a1->f0x808_32;
    v33 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27) & v_fcmp_une32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26);
    v34 = a1->f0x818_32;
    v35 = v_fmul32x4(v33, v_shuffle32x4(v29, v28, 0, 4, 1, 5));
    v36 = v_fmul32x4(v33, v_shuffle32x4(v29, v28, 2, 6, 3, 7));
    v37 = v_fmul32x4(v33, v_shuffle32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v38 = a1->f0x7f0_32;
    v39 = a1->f0x800_32;
    v40 = a1->f0x804_32;
    v41 = a1->f0x810_32;
    v42 = a1->f0x814_32;
    *(uint128_t *)&a1->f0x7f0_32 = v_fmuladd32x4(v37, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x800_32 = v_fmuladd32x4(v37, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    v43 = (uint32_t)v18;
    *(uint128_t *)&a1->f0x810_32 = v_fmuladd32x4(v37, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    *(uint128_t *)v7 = v_fmuladd32x4(v37, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v35)));
    v44 = *(v256_u *)&a1->f0x810_32;
    *(v256_u *)(((char *)((void *)a1)) + 2128) = v44;
    v45 = *(v256_u *)&a1->f0x7f0_32;
    *(v256_u *)(((char *)((void *)a1)) + 2096) = v45;
    *(v256_u *)(((char *)((void *)a1)) + 2192) = v44;
    *(v256_u *)(((char *)((void *)a1)) + 2160) = v45;
    a1->f0x8b8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x8b0_64 = 0;
    a1->f0x8bc_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32), u128(0x4040000040400000, 0x4040000040400000), a2);
    v46 = ((struct s_1401a5af0_34 *)(*(ptr_u *)&g_14abbf348));
    v47 = v46->f0x10_16;
    v48 = v46->f0x14_16;
    v49 = v47 + 1;
    if (v47 != 0xffff) {
        v50 = (uint32_t)(((uint64_t)v49 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v51 = (uint64_t)local_b8 - v50;
        v52 = v51;
    } else {
        v51 = 0;
        v52 = (uint64_t)local_b8;
    }
    if (v48 == 0) {
        *(uint16_u *)(v52 - 16) = 0;
        v53 = 0;
        v54 = v52 - 48;
    } else {
        v55 = (uint32_t)(((uint64_t)v48 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v53 = v52 - v55;
        *(uint16_u *)(v53 - 16) = v48;
        v54 = v53 - 48;
    }
    sub_14527dee0(((struct s_14527dee0_0 *)(local_b8)), v51, v49, ((void *)(v53)), __unset(stack_28));
    v56 = (struct s_142d7bc40_32 *)a1->f0x28_64;
    v57 = v54 + 32;
    *(uint8_t *)v57 = 0;
    sub_1450a7260(((struct s_140076200_36 *)(local_b8)), v56, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    v58 = *(ptr_u *)&local_b8[24];
    v59 = *(uint32_u *)&local_b8[20];
    if (v59 != 0) {
        v60 = (uint64_t)v59 << 2;
        v61 = 0;
        v62 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        do {
            v63 = *(uint32_u *)(((char *)(v58)) + v61);
            v64 = v62->f0x28_64 + ((uint32_t)(uint16_t)v63 << 4);
            if (*(uint16_u *)(v64 + 8) != (uint16_t)(v63 >> 16)) goto continue_b16;
            v65 = ((struct s_142d7bc40_35 *)(*(ptr_u *)v64));
            if (v65 == NULL || (v65->f0x154_8 & 1) == 0) goto continue_b16;
            v66 = (struct s_142d7bc40_36 *)v65->f0x48_64;
            if (v66 == NULL || !(((uint32_t)28 >> (v66->f0x30_32 & 0x1f)) & 1)) goto continue_b16;
            v67 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            if (v66 == v67) goto continue_b16;
            if ((uint8_t)sub_1437d4f00(((struct s_140001440_32 *)(v66))) != 0) {
                v68 = (void *)v66->f0x0_64;
                *(ptr_u *)(v54 + 40) = v67;
                *(uint32_u *)v57 = 0;
                VTCALL(v68, 101)(v66, 0, 28, 0, 0, v67);
                v62 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            }
        continue_b16:
            v61 = v61 + 4;
        } while (v60 != v61);
    }
    sub_1406438f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 168))), a1);
    sub_14527df60(((struct s_140123d80_1 *)(local_b8)));
    return;
}

int8_t sub_142d7c0a0(struct s_142d7c0a0_0 *a1)
{
    float v1;
    struct s_142d7c0a0_32 *v2;
    void *v3, *v8;
    uint128_t v4, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    v256_t v6, v45;
    uint64_t v9;
    uint8_t local_98[64];

    v1 = a1->f0x8bc_f32;
    if (v1 != 0.0f && (a1->f0x4ac_32 & 0xf) == 3) {
        v2 = (struct s_142d7c0a0_32 *)a1->f0x28_64;
        if (v2->f0x156_8 == 1) {
            v3 = ((char *)((void *)a1)) + 2032;
            a1->f0x8b4_f32 = f32_min_x86(a1->f0x8b4_f32, 1.0f);
            v4 = *(uint128_t *)(((char *)((void *)v2)) + 128);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v6 = *(v256_u *)(((char *)((void *)v2)) + 80);
            a1->f0x850_64 = v2->f0x70_64;
            v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4);
            a1->f0x858_64 = v2->f0x78_64;
            *(v256_u *)&a1->f0x830_32 = v6;
            v8 = ((char *)((void *)a1)) + 2144;
            *(uint128_t *)v8 = v7;
            v9 = ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)(a1->f0x8_64 & 0xfffffffffffffff0)))->vf31()));
            v10 = *(uint128_t *)(v9 + 128);
            v11 = *(uint128_t *)(v9 + 96);
            v12 = *(uint128_t *)(v9 + 80);
            v13 = *(uint128_t *)(v9 + 112);
            v14 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v15 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v19 = v_fadd32x4(v7, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v17, v17, 1, 3), v_fneg32x4(v10)));
            v20 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v21 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
            v22 = v_fmuladd32x4(v_fneg32x4(v15), v21, v_fmul32x4(v14, v20));
            v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fmul32x4(v16, v21));
            v24 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fmul32x4(v18, v15));
            v25 = v_shuffle32x4(v_fmul32x4(v22, v13), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rcpps(v27);
            v29 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
            v30 = v_shuffle32x4(v24, v22, 0, 4, 1, 5);
            v31 = a1->f0x838_32;
            v32 = a1->f0x834_32;
            v33 = a1->f0x848_32;
            v34 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28) & v_fcmp_une32x4(v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
            v35 = a1->f0x858_32;
            v36 = v_fmul32x4(v34, v_shuffle32x4(v30, v29, 0, 4, 1, 5));
            v37 = v_fmul32x4(v34, v_shuffle32x4(v30, v29, 2, 6, 3, 7));
            v38 = v_fmul32x4(v34, v_shuffle32x4(v_shuffle32x4(v24, v22, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v39 = a1->f0x830_32;
            v40 = a1->f0x840_32;
            v41 = a1->f0x844_32;
            v42 = a1->f0x850_32;
            v43 = a1->f0x854_32;
            *(uint128_t *)&a1->f0x830_32 = v_fmuladd32x4(v38, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
            *(uint128_t *)&a1->f0x840_32 = v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
            v44 = (uint32_t)v19;
            *(uint128_t *)&a1->f0x850_32 = v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
            *(uint128_t *)v8 = v_fmuladd32x4(v38, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v36, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            sub_145314670(local_98, ((struct s_140118050_0 *)(v3)), ((struct s_140118050_0 *)(((char *)((void *)a1)) + 2096)), a1->f0x8b4_32);
            v45 = *(v256_u *)local_98;
            *(v256_u *)(((char *)((void *)a1)) + 2192) = *(v256_u *)&local_98[32];
            *(v256_u *)(((char *)((void *)a1)) + 2160) = v45;
            a1->f0x8c0_8 = 1;
            sub_142d7b930(a1, 2);
            return 1;
        }
    }
    return 0;
}

int8_t sub_142d7c390(struct s_142d7c390_0 *a1, struct s_142d7c390_1 *a2)
{
    uint128_t xmm6;
    struct s_142d7c390_33 *v1;
    struct s_142d7c390_34 *v2;
    uint32_t v3, v16, v28, v29, v34, v35, v45, v46, v52, v71, v74, v75, v77, v79, v81, v82, v84, v89,
        v101, v110, v111, v115;
    bool v4;
    struct s_142d7c390_81 *v5;
    void *v6, *v12, *v70, *v87, *v91;
    struct s_142d7c390_82 *v7;
    struct s_142d7c390_83 *v8;
    struct s_142d7c390_84 *v9;
    struct s_142d7c390_85 *v10;
    uint64_t v11, v17, v18, v20, v25, v32, v36, v44, v47, v49, v50, v51, v59, v60, v80, v85, v86, v88,
        v90, v92, v93, v97, v98, v99, v100, v103, v108, v116, v128, v129, v130, v136, v139, v141, v142;
    struct s_142d7c390_86 *v13;
    struct s_142d7c390_37 *v14, *v15, *v22, *v30, *v68, *v78, *v95, *v105, *v113, *v119, *v145, *v147,
        *v149;
    uint8_t v19, v23, v39, v83, v102, v148, v150, v151;
    struct s_1403313a0_0 *v21;
    uint128_t v24, v41, v42, v43, v76, v122, v123, v124, v126, v137;
    int32_t v26, v31, v66, v67, v94, v106, v112, v140, v143, v144;
    struct s_142d7c390_38 *v27;
    struct s_142d7c390_40 *v33;
    struct s_142d7c390_42 *v37;
    uint16_t v38, v55, v63, v107, v133;
    struct s_142d7c390_44 *v40;
    struct s_142d7c390_72 *v48;
    struct s_142d7c390_73 *v53;
    struct s_142d7c390_75 *v54, *v56;
    struct class_14651c7e0 *v57;
    struct s_140d109b0_0 *v58;
    struct s_142d7c390_78 *v61;
    struct s_142d7c390_80 *v62, *v64;
    struct class_14651c7e0 *v65;
    struct s_142d7c390_49 *v69;
    struct s_142d7c390_50 *v72;
    struct s_142d7c390_39 *v73;
    struct s_142d7c390_52 *v96;
    struct s_14208ec30_0 *v104;
    struct s_142d7c390_55 *v109;
    struct s_144f515e0_0 *v114;
    struct s_142d7c390_57 *v117;
    struct s_144f515e0_0 *v118;
    int64_t v120;
    struct s_142d7c390_58 *v121;
    float v125;
    struct s_142d7c390_61 *v127;
    struct s_142d7c390_66 *v131;
    struct s_142d7c390_68 *v132, *v134;
    struct class_14651c7e0 *v135;
    struct s_145279700_0 *v138;
    struct s_142d7c390_71 *v146;
    struct s_142d7c390_77 *v152;
    struct s_142d7c390_76 *v153;
    uint16_t local_1b2;
    uint32_t local_1b0;
    uint8_t local_1a9;
    uint8_t local_1a8;
    uint8_t local_1a7[59];
    uint32_t local_16c;
    uint8_t local_168[60];
    uint8_t local_128[56];
    uint8_t local_f0[17];
    uint128_t local_d8;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    *(uint64_u *)&local_1a7[7] = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((v1->f0x154_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_142d7c390_34 *)v1->f0x48_64;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&local_1a7[7] + 156);
    *(uint64_u *)&local_1a7[31] = sub_144e63d10(v3);
    v4 = v2 == NULL;
    if (!v4) {
        if (((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
            if ((*(uint8_t *)(*(uint64_u *)&local_1a7[7] + 238) & 8) != 0 && (v2->f0xee_8 & 8) != 0) {
                v5 = (struct s_142d7c390_81 *)sub_14522c450(v3);
                if (v5 != NULL) {
                    v6 = (void *)v5->f0x10_64;
                    if (v6 != NULL) {
                        v7 = (struct s_142d7c390_82 *)VCALL(v6, 22)(v6);
                        v8 = (struct s_142d7c390_83 *)sub_144fde790(v7->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x4c_8);
                        if (v8 != NULL) {
                            v9 = (struct s_142d7c390_84 *)v8->f0x38_64;
                            if (v9 != NULL && (v9->f0x1d_8 & 2) == 0) {
                                v10 = (struct s_142d7c390_85 *)sub_14522c450(v2->f0x9c_32);
                                if (v10 == NULL) {
                                    v11 = 0;
                                } else {
                                    v12 = (void *)v10->f0x10_64;
                                    if (v12 == NULL) {
                                        v11 = 0;
                                    } else {
                                        v13 = (struct s_142d7c390_86 *)VCALL(v12, 22)(v12);
                                        v11 = ((uint64_t)(sub_144fde790(v13->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v13->f0x4c_8)));
                                    }
                                }
                                if (v11 != (uint64_t)v8) goto L_b7;
                                a2->f0x8_64 = 0;
                                v14 = (struct s_142d7c390_37 *)a2->f0x18_64;
                                a2->f0x30_64 = (uint64_t)v14;
                                for (;;) {
                                    if (v14 == NULL) {
                                        a2->f0x38_64 = 0;
                                        return 0;
                                    }
                                    sub_1413b6dc0(v14);
                                    v14 = (struct s_142d7c390_37 *)v14->f0x20_64;
                                }
                            }
                        }
                    }
                }
                a2->f0x8_64 = 0;
                v15 = (struct s_142d7c390_37 *)a2->f0x18_64;
                a2->f0x30_64 = (uint64_t)v15;
                for (;;) {
                    if (v15 == NULL) {
                        a2->f0x38_64 = 0;
                        return 0;
                    }
                    sub_1413b6dc0(v15);
                    v15 = (struct s_142d7c390_37 *)v15->f0x20_64;
                }
            }
        }
    }
L_b7:
    *(uint8_t *)local_1a7 = 0;
    *(uint64_u *)local_168 = a1->f0x28_64;
    *(uint64_u *)&local_168[8] = 0xffffffff00000000;
    *(uint16_u *)&local_168[16] = 1;
    local_1a8 = (uint8_t)sub_140441670(v1, 0xffffffff00000000, ((struct s_140004330_32 *)(local_168))) ^ 1;
    v16 = v1->f0x155_8;
    if ((((v16 & 0xfffffffe) != 2) & (v16 - 11 > 5)) != 0) {
        v17 = 0;
    } else {
        v17 = (__clobbered_r9 & 0xffffffffffffff00) | (v1->f0x1b8_8 ^ 1);
    }
    v18 = (__clobbered_r8 & 0xffffffffffffff00) | local_1a8;
    v19 = (uint8_t)v17 & 1;
    *(uint32_u *)&local_1a7[55] = (v17 & 0xffffffffffffff00) | v19;
    v20 = sub_1403309d0(a1, v1, v18, v19, ((uint64_t)(local_1a7)), 0);
    v21 = ((struct s_1401f7500_45 *)(*(ptr_u *)&local_1a7[31]));
    *(uint8_t *)&local_1a7[5] = v20;
    *(uint8_t *)&local_1a7[6] = (uint8_t)sub_1403313a0(v21, v1, 0);
    local_1a9 = (uint8_t)sub_140330cb0(a1, v2, v1);
    ((void (*)(FD_ANYARGS))sub_145464ab0)(a2,   &v22);
    if (__builtin_expect(!!(a2->f0x30_64 == 0), 0)) {
        return 1;
    }
    v23 = local_1a9;
    v24 = v_eq32x4(xmm6, xmm6);
    *(ptr_u *)&local_1a7[23] = a1;
    *(uint8_t *)&local_1a7[4] = v23 ^ 1;
    v25 = v3;
    for (;;) {
        if ((uint8_t)sub_1451edaf0(a1, ((struct s_1400882c0_2 *)(a1->f0x28_64)), v1, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1a7[7])), ((uint64_t)(v2))) != 0) {
            *(uint8_t *)(a2->f0x30_64 + 66) = 1;
        }
        v26 = a2->f0x0_32;
        local_1b2 = (uint16_t)sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v26 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v26 << 1) + 40));
        v27 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v29 = v27->f0x10_32;
            v28 = v29 + (v29 == 0);
        }
        v30 = (struct s_142d7c390_37 *)a2->f0x30_64;
        v31 = a2->f0x4_32;
        if (lshr32(v30->f0x8c_32, (uint32_t)(v31 != 0)) & 1) {
            *(uint16_u *)&local_1a7[1] = 0xffff;
        } else {
            *(uint16_u *)&local_1a7[1] = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v31 << 1) + 240);
        }
        v32 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v31 << 3) + 32))), *(uint16_u *)(((char *)((void *)v30)) + ((uint64_t)(uint32_t)v31 << 1) + 40));
        v33 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
        if (v33 == NULL) {
            v34 = 0;
        } else {
            v35 = v33->f0x10_32;
            v34 = v35 + (v35 == 0);
        }
        v36 = v1->f0xf8_64;
        *(uint16_u *)&local_1a7[21] = v32;
        if ((uint16_t)v32 != 0xfffe) {
            v37 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
            if (v37->f0x10_8 == 6) {
                if (v37->f0x88_64 != 0) {
                    v38 = (uint16_t)sub_1403dc2f0(v1, (uint16_t)v32);
                    if (v38 == 0xffff) {
                        v36 = 0;
                    } else {
                        v36 = v36 & *(uint64_u *)(v37->f0x88_64 + ((uint32_t)v38 << 4));
                    }
                }
            }
        }
        if (!((v36 >> 19) & 1)) {
            v39 = v1->f0x155_8;
            if (v39 <= 15 && ((uint32_t)0x80c0 >> ((uint32_t)v39 & 0x1f)) & 1 && (*(uint8_t *)(*(uint64_u *)&local_1a7[31] + 564) & 4) != 0) {
                v40 = (struct s_142d7c390_44 *)sub_1452c9e40(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1a7[7])));
                if (v40 != NULL) {
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v40->f0x9c_32))), local_168);
                    v41 = *(uint128_t *)local_168;
                    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v44 = sub_144f3aef0(*(uint32_u *)(*(uint64_u *)&local_1a7[7] + 156));
                        if (v44 != 0) {
                            sub_145478af0(((void *)(v44 + 16)), 71, *(uint32_u *)&g_14abbef40);
                        }
                    }
                }
            }
            if (!v4) {
                if ((uint8_t)sub_143c9ff90(((struct s_1401f7500_45 *)(*(uint64_u *)&local_1a7[31])), v34 | (((uint64_t)*(uint16_u *)&local_1a7[21] << 32) | ((uint64_t)*(uint16_u *)&local_1a7[1] << 48))) != 0) goto L_b171;
                if (v2->f0x30_8 == 3) {
                    v45 = *(uint32_u *)(*(uint64_u *)&local_1a7[7] + 156);
                    if ((uint8_t)sub_144ed25d0(v45) == 0) {
                        v25 = v45;
                    } else if ((uint8_t)sub_144e71070(v45) != 0) {
                        v25 = v45;
                    } else {
                        v46 = (uint32_t)sub_1419246e0(v28 | ((uint64_t)local_1b2 << 32) | 0xffff000000000000);
                        if (((v46 == 4) | ((v46 & 0xfffffffe) == 2)) != 0) {
                            v25 = v45;
                            goto L_b171;
                        }
                        v25 = v45;
                    }
                }
            }
            if ((*(uint8_t *)(*(uint64_u *)&local_1a7[31] + 564) & 4) == 0) {
                v47 = sub_144e23940(*(uint32_u *)(*(uint64_u *)&local_1a7[7] + 156));
                local_1b0 = v28;
                if (__builtin_expect(!!((uint32_t)v47 != 6 && (v1->f0xfa_8 & 4) != 0), 0)) {
                    v48 = (struct s_142d7c390_72 *)v2->f0x38_64;
                    if (v48 != NULL && (v48->f0x1a_8 & 0x20) != 0) goto L_b171;
                    v25 = v28 >> 16;
                    v49 = (uint32_t)(uint16_t)v28 << 4;
                    v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v49;
                    if (*(uint16_u *)(v50 + 8) != (uint16_t)(v28 >> 16)) {
                        v51 = 0;
                        v52 = v28;
                    } else {
                        v53 = ((struct s_142d7c390_73 *)(*(ptr_u *)v50));
                        if (v53 == NULL) {
                            v51 = 0;
                            v52 = v28;
                        } else {
                            v54 = ((struct s_140443a80_39 *)(*(ptr_u *)(v53->f0x8_64 + 32)));
                            if (v54 == NULL) {
                                v51 = 0;
                                v52 = local_1b0;
                            } else {
                                if (local_1b2 == 0xfffe) {
                                    VCALL(v54, 9)(v54, 0,   &v51);
                                } else if (v54->f0x10_8 != 6) {
                                    VCALL(v54, 9)(v54, 0,   &v51);
                                } else {
                                    v55 = (uint16_t)sub_1403dc2f0(v53, local_1b2);
                                    if (v55 == 0xffff) {
                                        v51 = 0;
                                        v52 = local_1b0;
                                        goto L_b170;
                                    }
                                    if (v55 >= v54->f0x9a_16) {
                                        v51 = 0;
                                        v52 = local_1b0;
                                        goto L_b170;
                                    }
                                    v56 = ((struct s_140443a80_39 *)(*(ptr_u *)(v54->f0x70_64 + ((uint64_t)v55 << 3))));
                                    if (__builtin_expect(!!(v56 == NULL), 1)) {
                                        v51 = 0;
                                        v52 = local_1b0;
                                        goto L_b170;
                                    }
                                    VCALL(v56, 9)(v56, 0,   &v51);
                                }
                                v52 = local_1b0;
                            }
                        }
                    }
                L_b170:
                    v57 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if (((uint8_t (*)(FD_ANYARGS))v57->vt->vf13)(v57, v51, 0x13d55654)   != 0) goto L_b171;
                    if (v2->f0x30_8 != 4) {
                        v28 = v52;
                    } else {
                        v58 = (struct s_140d109b0_0 *)sub_144fa4a90(v2->f0x9c_32);
                        if (v58 == NULL) {
                            v28 = v52;
                        } else if ((uint8_t)sub_140d109b0(v58) != 0) {
                            v28 = v52;
                        } else {
                            v59 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v49;
                            if (__builtin_expect(!!(*(uint16_u *)(v59 + 8) != (uint16_t)(v28 >> 16)), 0)) {
                                v60 = 0;
                            } else {
                                v61 = ((struct s_142d7c390_78 *)(*(ptr_u *)v59));
                                if (v61 == NULL) {
                                    v60 = 0;
                                } else {
                                    v62 = ((struct s_142d7c390_80 *)(*(ptr_u *)(v61->f0x8_64 + 32)));
                                    if (v62 == NULL) {
                                        v60 = 0;
                                        v52 = local_1b0;
                                    } else {
                                        if (local_1b2 == 0xfffe) {
                                            VCALL(v62, 9)(v62, 0,   &v60);
                                        } else if (v62->f0x10_8 != 6) {
                                            VCALL(v62, 9)(v62, 0,   &v60);
                                        } else {
                                            v63 = (uint16_t)sub_1403dc2f0(v61, local_1b2);
                                            if (v63 == 0xffff) {
                                                v60 = 0;
                                                v52 = local_1b0;
                                                goto L_b200;
                                            }
                                            if (v63 >= v62->f0x9a_16) {
                                                v60 = 0;
                                                v52 = local_1b0;
                                                goto L_b200;
                                            }
                                            v64 = ((struct s_142d7c390_80 *)(*(ptr_u *)(v62->f0x70_64 + ((uint64_t)v63 << 3))));
                                            if (v64 == NULL) {
                                                v60 = 0;
                                                v52 = local_1b0;
                                                goto L_b200;
                                            }
                                            VCALL(v64, 9)(v64, 0,   &v60);
                                        }
                                        v52 = local_1b0;
                                    }
                                }
                            }
                        L_b200:
                            v65 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            if (((uint8_t (*)(FD_ANYARGS))v65->vt->vf13)(v65, v60, 0x20835954)   != 0) goto L_b171;
                            v28 = v52;
                        }
                    }
                }
                v66 = a2->f0xc_32;
                if (*(uint8_t *)&local_1a7[5] == 0) {
                    *(uint32_u *)&local_1a7[43] = 0;
                    v67 = v66;
                } else {
                    a2->f0x8_32 = 0;
                    if (v66 < 1) {
                        a2->f0x8_32 = 0;
                        goto L_b172;
                    }
                    v68 = (struct s_142d7c390_37 *)a2->f0x30_64;
                    v69 = ((struct s_1400643a0_34 *)(*(ptr_u *)&local_1a7[23]));
                    *(uint32_u *)&local_1a7[43] = 0;
                    v70 = ((char *)((void *)v68)) + 112;
                    v71 = 0;
                    for (;;) {
                        v72 = (struct s_142d7c390_50 *)sub_145165400();
                        v73 = (struct s_142d7c390_39 *)(*(uint16_u *)v70 * v72->f0x14_32 + v72->f0x8_64);
                        a2->f0x38_64 = (uint64_t)v73;
                        if ((*(uint64_u *)(((char *)((void *)v73)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192) & 0x400000000) != 0) {
                            sub_145166ee0(((void *)(a2->f0x30_64)), v71);
                            v74 = a2->f0xc_32 - 1;
                            v75 = a2->f0x8_32 - 1;
                            a2->f0xc_32 = v74;
                            a2->f0x38_64 = 0;
                            v67 = v74;
                        } else {
                            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_14ab767b8);
                                if (*(uint32_u *)&g_14ab767b8 == -1) {
                                    *(uint64_u *)&g_14ab767a0 = 0;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                    sub_1455db934(&g_14ab767b8);
                                }
                            }
                            v76 = *(uint128_u *)&g_14ab767a0;
                            *(uint64_u *)&local_168[48] = *(uint64_u *)&g_14ab767b0;
                            *(uint128_u *)&local_168[32] = v76;
                            *(ptr_u *)local_168 = local_168;
                            *(uint32_u *)&local_168[8] = 34;
                            *(uint32_u *)&local_168[24] = 0;
                            *(uint8_t *)&local_168[28] = 0;
                            *(uint64_u *)&local_168[16] = 0xffffffff00000000;
                            *(uint32_u *)&local_168[56] = 0;
                            sub_1451eda70(((struct s_1403315c0_1 *)(local_168)));
                            *(uint16_u *)local_128 = 1;
                            *(v256_u *)&local_128[24] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
                            if (__builtin_expect(!!((uint8_t)sub_142d7d580(v69, ((uint64_t)(local_128)), v2, a2, ((uint64_t)(local_168)), local_1a8, (uint8_t)*(uint32_u *)&local_1a7[55], *(uint8_t *)local_1a7) == 0), 1)) {
                                if (v69->f0x58c_8 != 0) {
                                    v77 = 0;
                                } else {
                                    v78 = (struct s_142d7c390_37 *)a2->f0x30_64;
                                    v78->f0x42_8 = 1;
                                    if ((v69->f0x10_8 & 4) == 0) {
                                        v77 = 0;
                                    } else {
                                        sub_145166ee0(v78, a2->f0x8_32);
                                        a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v24);
                                        a2->f0x38_64 = 0;
                                        v77 = 7;
                                    }
                                }
                            } else {
                                v79 = v69->f0x10_32;
                                if ((v79 >> 13) & 1) {
                                    v69->f0x10_32 = v79 | 0x10000;
                                    v77 = 5;
                                } else {
                                    v80 = ((uint64_t)(sub_144f59270(v69)));
                                    v81 = v1->f0x10_32;
                                    local_16c = v81;
                                    sub_145b5a800(((struct s_1424cdb80_0 *)(v80 + 16)), ((struct s_1400155c0_1 *)(local_f0)), &local_16c);
                                    if (*(uint8_t *)&local_f0[16] == 1) {
                                        v82 = *(uint32_u *)&local_f0[12];
                                        *(uint32_u *)((uint64_t)(v82 >> 4) * 80 + *(uint64_u *)local_f0 + ((uint64_t)(v82 & 0xf) << 2) + 16) = v81;
                                    }
                                    v83 = *(uint8_t *)local_128;
                                    v69->f0x14_32 = ((uint32_t)v83 << 14) | (v69->f0x14_32 & 0xffffbfff);
                                    *(uint8_t *)(a2->f0x30_64 + 66) = v83;
                                    sub_142d7a4a0(v69, ((struct s_142d7a4a0_1 *)(local_128)), a2);
                                    v77 = (uint64_t)((uint8_t)sub_140330b10(((struct s_140330b10_0 *)(sub_144f59270(v69)))) ^ 1) * 5;
                                    *(uint32_u *)&local_1a7[43] = 1;
                                }
                            }
                            v25 = *(uint64_u *)&local_128[32];
                            v84 = *(uint32_u *)&local_128[28];
                            if (__builtin_expect(!!(v84 != 0), 0)) {
                                v85 = (uint64_t)v84 << 3;
                                v86 = 0;
                                for (;;) {
                                    v87 = *(ptr_u *)(v25 + v86);
                                    if (v87 != NULL) {
                                        VCALL(v87, 0)(v87, 1);
                                    }
                                    v86 = v86 + 8;
                                    if (v85 == v86) break;
                                }
                            }
                            v88 = *(uint64_u *)&local_128[16];
                            v89 = *(uint32_u *)&local_128[12];
                            if (__builtin_expect(!!(v89 != 0), 0)) {
                                v90 = (uint64_t)v89 << 3;
                                *(uint64_u *)&local_1a7[47] = 0;
                                for (;;) {
                                    v91 = *(ptr_u *)(v88 + *(uint64_u *)&local_1a7[47]);
                                    if (__builtin_expect(!!(v91 != NULL), 0)) {
                                        VCALL(v91, 0)(v91, 1);
                                    }
                                    v92 = *(uint64_u *)&local_1a7[47] + 8;
                                    *(uint64_u *)&local_1a7[47] = v92;
                                    if (v90 == v92) break;
                                }
                            }
                            v93 = *(uint64_u *)&local_128[48];
                            if (v93 != 0) {
                                sub_144d9c130(v93);
                            }
                            v69 = ((struct s_1400643a0_34 *)(*(ptr_u *)&local_1a7[23]));
                            if (__builtin_expect(!!(v25 != 0), 0)) {
                                sub_144d9c130(v25);
                            }
                            if (v88 != 0) {
                                sub_144d9c130(v88);
                            }
                            v67 = a2->f0xc_32;
                            if (v77 == 5) {
                                v28 = local_1b0;
                                break;
                            }
                            v75 = a2->f0x8_32;
                            v28 = local_1b0;
                        }
                        v94 = v75 + 1;
                        a2->f0x8_32 = v94;
                        if (v94 >= v67) {
                            v25 = (uint32_t)v94;
                            break;
                        }
                        v70 = (void *)(a2->f0x30_64 + ((int64_t)v94 << 1) + 112);
                        v71 = v94;
                    }
                }
                a2->f0x8_32 = 0;
                if (v67 < 1) goto L_b172;
                v95 = (struct s_142d7c390_37 *)a2->f0x30_64;
                v96 = (struct s_142d7c390_52 *)sub_145165400();
                v97 = (uint32_t)(uint16_t)v28 << 4;
                v98 = v95->f0x70_16 * v96->f0x14_32 + v96->f0x8_64;
                local_1b0 = v28 >> 16;
                v99 = *(uint16_u *)&local_1a7[1];
                a2->f0x38_64 = v98;
                v100 = v34 | (((uint64_t)*(uint16_u *)&local_1a7[21] << 32) | (v99 << 48));
                v101 = 0;
                for (;;) {
                    if ((*(uint64_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192) & 0x400000000) == 0) {
                        if ((*(uint8_t *)&local_1a7[43] & 1) == 0) {
                            if (v4 || v2->f0x30_8 != 2) {
                                if (*(uint8_t *)&local_1a7[6] != 0) {
                                    v102 = (uint8_t)sub_141b8ebb0(((struct s_1401f7500_45 *)(*(uint64_u *)&local_1a7[31])), ((struct s_14193c5d0_34 *)(v1->f0x48_64)), v1->f0x154_8, a2, 0);
                                    if ((v102 | *(uint8_t *)&local_1a7[4]) == 1) {
                                        *(uint8_t *)(a2->f0x30_64 + 66) = v102 ^ 1;
                                    }
                                }
                            } else {
                                v103 = *(uint64_u *)(*(uint64_u *)&local_1a7[23] + 40) + 30;
                                *(uint8_t *)v103 = *(uint8_t *)v103 | 1;
                                if (local_1a9 == 0) {
                                    *(uint8_t *)(a2->f0x30_64 + 66) = 1;
                                }
                            }
                        }
                        if (!v4) {
                            if (v2->f0x30_8 == 2) {
                                v104 = (struct s_14208ec30_0 *)sub_144ebbf10(v2->f0x9c_32);
                                if (v104 != NULL) {
                                    v105 = (struct s_142d7c390_37 *)a2->f0x30_64;
                                    v106 = a2->f0x4_32;
                                    if (lshr32(v105->f0x8c_32, (uint32_t)(v106 != 0)) & 1) {
                                        v107 = 0xffff;
                                    } else {
                                        v107 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v106 << 1) + 240);
                                    }
                                    v108 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v106 << 3) + 32))), *(uint16_u *)(((char *)((void *)v105)) + ((uint64_t)(uint32_t)v106 << 1) + 40));
                                    v109 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                                    if (v109 == NULL) {
                                        v110 = 0;
                                    } else {
                                        v111 = v109->f0x10_32;
                                        v110 = v111 + (v111 == 0);
                                    }
                                    if ((uint32_t)sub_14208ec30(v104, v110 | (((uint64_t)(uint16_t)v108 << 32) | ((uint64_t)v107 << 48))) != -1) {
                                        v113 = (struct s_142d7c390_37 *)a2->f0x30_64;
                                        v112 = a2->f0x4_32;
                                        v113->f0x40_8 = 1;
                                        *(uint32_u *)(((char *)((void *)v113)) + ((int64_t)v112 << 2) + 48) = 0;
                                        *(uint32_u *)(((char *)((void *)v113)) + ((int64_t)(1 - v112) << 2) + 48) = 0x3f800000;
                                    }
                                }
                            }
                            if ((v1->f0x1a_8 & 0x20) != 0) {
                                v114 = (struct s_144f515e0_0 *)sub_144f515e0(((struct class_1462e68f0 *)(v2)));
                                sub_1402c5300(local_168, ((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)&local_1a7[7] + 56))));
                                v115 = *(uint32_u *)local_168;
                                v116 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v115 << 4);
                                if (*(uint16_u *)(v116 + 8) == (uint16_t)(v115 >> 16)) {
                                    v117 = ((struct s_142d7c390_57 *)(*(ptr_u *)v116));
                                    if (v117 != NULL) {
                                        v118 = (struct s_144f515e0_0 *)v117->f0x48_64;
                                        if (__builtin_expect(!!(((v118 == NULL) | ((v117->f0x154_8 & 1) == 0)) == 0), 1)) {
                                            if (((uint64_t)(sub_144f515e0(v118))) == (uint64_t)v114) {
                                                v119 = (struct s_142d7c390_37 *)a2->f0x30_64;
                                                v120 = a2->f0x8_32;
                                                goto L_b94;
                                            }
                                        }
                                    }
                                }
                            }
                            if (v2->f0x30_8 == 3) {
                                v121 = (struct s_142d7c390_58 *)sub_1450f21c0(v2->f0x9c_32);
                                if ((uint8_t)sub_144db7b20(*(uint32_u *)(*(uint64_u *)&local_1a7[7] + 156)) != 0 && v121 != NULL) {
                                    if ((uint8_t)sub_144ead4e0(v121->f0x8_64, ((void *)(v121->f0x28_64))) != 0) {
                                        v122 = *(uint128_t *)(a2->f0x38_64 + 64);
                                        if (a2->f0x4_32 != 0) {
                                            v122 = v122 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        v123 = v_shuffle32x4(v_fmul32x4(u128(0xbf800000, 0x0), v122), 0, 0, 1, 2, 7);
                                        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                                        v125 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)));
                                        if (!(v125 > 0.9f)) {
                                            if (-0.9f > v125) {
                                                if (*(uint32_u *)(*(uint64_u *)&local_1a7[23] + 1240) == 0) {
                                                    *(uint32_u *)(*(uint64_u *)&local_1a7[23] + 1240) = *(uint32_u *)&g_14abbef40;
                                                }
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
                                            v126 = *(uint128_u *)&g_14ab767a0;
                                            *(uint64_u *)&local_168[48] = *(uint64_u *)&g_14ab767b0;
                                            *(uint128_u *)&local_168[32] = v126;
                                            *(ptr_u *)local_168 = local_168;
                                            *(uint32_u *)&local_168[8] = 8;
                                            *(uint32_u *)&local_168[24] = 0;
                                            *(uint8_t *)&local_168[28] = 0;
                                            *(uint64_u *)&local_168[16] = 0xffffffff00000000;
                                            *(uint32_u *)&local_168[56] = 0;
                                            sub_1451eda70(((struct s_1403315c0_1 *)(local_168)));
                                            v127 = ((struct s_142d7c390_61 *)(*(ptr_u *)&local_1a7[23]));
                                            *(uint8_t *)&local_168[57] = *(uint8_t *)&local_168[57] | 0x40;
                                            if ((v127->f0x56e_8 & 2) == 0) {
                                                if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(*(uint64_u *)&local_1a7[7])), ((struct s_1403315c0_1 *)(local_168))) != 0) {
                                                    v128 = *(uint64_u *)&local_1a7[23] + 1390;
                                                    *(uint8_t *)v128 = *(uint8_t *)v128 | 2;
                                                    if (v121->f0x4d8_32 == 0) {
                                                        v121->f0x4d8_32 = *(uint32_u *)&g_14abbef40;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (__builtin_expect(!!((uint32_t)sub_144e23940(*(uint32_u *)(*(uint64_u *)&local_1a7[7] + 156)) != 6 && (v1->f0xfa_8 & 4) != 0), 1)) {
                            v129 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v97;
                            if (__builtin_expect(!!(*(uint16_u *)(v129 + 8) != (uint16_t)local_1b0), 0)) {
                                v130 = 0;
                            } else {
                                v131 = ((struct s_142d7c390_66 *)(*(ptr_u *)v129));
                                if (v131 == NULL) {
                                    v130 = 0;
                                } else {
                                    v132 = ((struct s_142d7c390_68 *)(*(ptr_u *)(v131->f0x8_64 + 32)));
                                    if (v132 == NULL) {
                                        v130 = 0;
                                    } else if (local_1b2 == 0xfffe) {
                                        VCALL(v132, 9)(v132, 0,   &v130);
                                    } else if (v132->f0x10_8 != 6) {
                                        VCALL(v132, 9)(v132, 0,   &v130);
                                    } else {
                                        v133 = (uint16_t)sub_1403dc2f0(v131, local_1b2);
                                        if (v133 == 0xffff) {
                                            v130 = 0;
                                        } else if (v133 >= v132->f0x9a_16) {
                                            v130 = 0;
                                        } else {
                                            v134 = ((struct s_142d7c390_68 *)(*(ptr_u *)(v132->f0x70_64 + ((uint64_t)v133 << 3))));
                                            if (v134 == NULL) {
                                                v130 = 0;
                                            } else {
                                                VCALL(v134, 9)(v134, 0,   &v130);
                                            }
                                        }
                                    }
                                }
                            }
                            v135 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            if (((uint8_t (*)(FD_ANYARGS))v135->vt->vf13)(v135, v130, 0x8ba6d26d)   != 0) {
                                v136 = a2->f0x38_64 + 12;
                                *(float_u *)v136 = f32_min_x86(0.026999999f, *(float_u *)v136);
                            }
                        }
                        if ((uint8_t)sub_140c96470(((struct class_14653e240 *)(*(uint64_u *)&local_1a7[31])), v2, v1, v100, *(uint64_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192), 0) == 0) goto L_b149;
                        v137 = *(uint128_t *)(a2->f0x38_64 + 64);
                        if (a2->f0x0_32 != 0) {
                            v137 = v137 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v138 = ((struct s_1401f7500_45 *)(*(ptr_u *)&local_1a7[31]));
                        local_d8 = v137;
                        if ((uint8_t)sub_145279700(v138, ((struct s_140014c20_0 *)(&local_d8)), v2) == 0) goto L_b149;
                        v139 = *(uint64_u *)&local_1a7[23] + 1216;
                        v140 = a2->f0x0_32;
                        *(uint32_u *)v139 = *(uint32_u *)v139 + 1;
                        v141 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v140 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v140 << 1) + 40));
                        if ((uint16_t)v141 > 63) goto L_b149;
                        v142 = *(uint64_u *)&local_1a7[23] + 1224;
                        *(uint64_u *)v142 = *(uint64_u *)v142 | ((uint64_t)1 << ((uint8_t)v141 & 0x3f));
                        goto L_b149;
                    }
                    v119 = (struct s_142d7c390_37 *)a2->f0x30_64;
                    v120 = v101;
                L_b94:
                    sub_145166ee0(v119, v120);
                    a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v24);
                    a2->f0x38_64 = 0;
                L_b149:
                    v143 = a2->f0x8_32;
                    v144 = v143 + 1;
                    a2->f0x8_32 = v144;
                    if (v144 >= (int32_t)a2->f0xc_32) {
                        v25 = (uint32_t)v144;
                        goto L_b172;
                    }
                    v145 = (struct s_142d7c390_37 *)a2->f0x30_64;
                    v146 = (struct s_142d7c390_71 *)sub_145165400();
                    a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v145)) + ((int64_t)v143 << 1) + 114) * v146->f0x14_32 + v146->f0x8_64;
                    v101 = v144;
                    v95 = (struct s_142d7c390_37 *)(uint64_t)v143;
                }
            }
        }
    L_b171:
        a2->f0x8_64 = 0;
        sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x30_64)));
        a2->f0x38_64 = 0;
    L_b172:
        v22 = (struct s_142d7c390_37 *)a2->f0x30_64;
        a1 = ((struct s_1400643a0_34 *)(*(ptr_u *)&local_1a7[23]));
        if (v22 == NULL) {
            return 1;
        }
        v147 = (struct s_142d7c390_37 *)v22->f0x20_64;
        a2->f0x30_64 = (uint64_t)v147;
        if (v147 == NULL) {
            return 1;
        }
        a2->f0x8_32 = 0;
        v148 = v147->f0x8b_8;
        a2->f0xc_32 = v148;
        if (v148 == 0) {
            v149 = (struct s_142d7c390_37 *)v147->f0x20_64;
            if (__builtin_expect(!!((a2->f0x10_8 & 1) == 0), 0)) {
                for (;;) {
                    if (v149 == NULL) goto break_142d7d443;
                    v150 = v149->f0x8b_8;
                    v25 = (v25 & 0xffffffffffffff00) | v150;
                    if (v150 != 0) break;
                    v149 = (struct s_142d7c390_37 *)v149->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v149 == NULL) goto break_142d7d443;
                    v151 = v149->f0x8b_8;
                    v25 = (v25 & 0xffffffffffffff00) | v151;
                    if (v151 != 0 && v149->f0x4c_8 != 1) break;
                    v149 = (struct s_142d7c390_37 *)v149->f0x20_64;
                }
            }
            v152 = (struct s_142d7c390_77 *)sub_145165400();
            a2->f0x38_64 = v149->f0x70_16 * v152->f0x14_32 + v152->f0x8_64;
            a2->f0xc_32 = (uint8_t)v25;
            a2->f0x30_64 = (uint64_t)v149;
        } else {
            v153 = (struct s_142d7c390_76 *)sub_145165400();
            a2->f0x38_64 = v147->f0x70_16 * v153->f0x14_32 + v153->f0x8_64;
        }
    }
break_142d7d443:
    a2->f0x8_32 = v148;
    a2->f0x30_64 = 0;
    v22 = (struct s_142d7c390_37 *)(uint64_t)v148;
    return 1;
}

uint64_t sub_142d7d580(struct s_142d7d580_0 *a1, uint64_t a2, struct s_141733930_2 *a3, struct s_142d7d580_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_142d7d580_32 *v1;
    uint64_t v2, v7, v8, v9, v15, v16, v22, v29, v30, v32, v39, v43, v44, v61, v80, v87, v91, v95;
    struct s_142d7d580_34 *v3;
    struct s_142d7d580_35 *v4;
    int32_t v5, v37, v85;
    uint16_t v6, v19, v26, v47, v82, v86;
    struct s_142d7d580_36 *v10;
    uint32_t v11, v12, v20, v24, v38, v41, v42, v50, v53, v55, v58, v60, v62, v66, v67, v68, v76, v81,
        v89, v90;
    struct class_1466228f0 *v13;
    void *v14, *v23;
    struct s_142d7d580_37 *v17;
    struct s_142d7d580_39 *v18;
    struct s_142d7d580_41 *v21;
    struct s_142d7d580_42 *v25;
    struct s_142d7d580_43 *v27;
    struct s_142d7d580_44 *v28;
    struct s_142d7d580_45 *v31;
    uint8_t v33, v63, v64, v70;
    struct s_142d7d580_46 *v34;
    float v35, v57, v75, v77, v78, v92;
    struct s_142d7d580_47 *v36;
    struct s_142d7d580_48 *v40;
    struct s_142d7d580_49 *v45;
    struct s_142d7d580_51 *v46, *v48;
    struct class_14651c7e0 *v49;
    struct s_142d7d580_52 *v51;
    struct s_142d7d580_53 *v52;
    struct s_142d7d580_54 *v54;
    uint128_t v56, v72, v73, v74;
    struct s_144e4ae10_1 *v59;
    struct s_142d7d580_56 *v65;
    struct s_142d7d580_57 *v69;
    struct s_142d7d580_58 *v71;
    struct s_142d7d580_59 *v79;
    struct s_142d7d580_60 *v83;
    struct s_142d7d580_61 *v84;
    struct s_142d7d580_62 *v88;
    struct s_142d7d580_63 *v93;
    bool v94;
    uint8_t local_23c[4];
    uint8_t local_238[8];
    uint64_t local_230;
    uint64_t local_228;
    uint32_t local_21c;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[368];

    v1 = (struct s_142d7d580_32 *)sub_144f59270(a1);
    if (__builtin_expect(!!((uint8_t)sub_140330b10(v1) == 0), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_142d7d580_34 *)a4->f0x30_64;
    v4 = ((struct s_14002ca80_1 *)(*(ptr_u *)(a1->f0x28_64 + 424)));
    v5 = a4->f0x4_32;
    if (lshr32(v3->f0x8c_32, (uint32_t)(v5 != 0)) & 1) {
        *(uint16_u *)local_238 = 0xffff;
    } else {
        *(uint16_u *)local_238 = *(uint16_u *)(a4->f0x38_64 + ((int64_t)v5 << 1) + 240);
    }
    local_200 = a2;
    v6 = v4->f0x36_16;
    v7 = a1->f0x8_64;
    v8 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a4)) + ((int64_t)v5 << 3) + 32))), *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v5 << 1) + 40));
    v9 = (int32_t)a4->f0x4_32;
    local_228 = (uint64_t)a4;
    v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a4)) + (v9 << 3) + 32)));
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = v10->f0x10_32;
        v11 = v12 + (v12 == 0);
    }
    v13 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    v14 = (void *)(v7 & 0xfffffffffffffff0);
    local_230 = (uint64_t)a1;
    *(uint16_u *)local_23c = v8;
    v15 = v13->f0x28_64 + ((uint32_t)(uint16_t)v11 << 4);
    if (*(uint16_u *)(v15 + 8) != (uint16_t)(v11 >> 16)) {
        v16 = 0;
        v17 = NULL;
    } else {
        v17 = ((struct s_142d7d580_37 *)(*(ptr_u *)v15));
        if (v17 == NULL) {
            v16 = 0;
            v17 = NULL;
        } else {
            v16 = v17->f0xf8_64;
            if ((uint16_t)v8 != 0xfffe) {
                v18 = ((struct s_142d7d580_39 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
                if (v18->f0x10_8 == 6) {
                    if (v18->f0x88_64 != 0) {
                        v19 = (uint16_t)sub_1403dc2f0(v17, (uint16_t)v8);
                        if (v19 == 0xffff) {
                            v16 = 0;
                        } else {
                            v16 = v16 & *(uint64_u *)(v18->f0x88_64 + ((uint32_t)v19 << 4));
                        }
                    }
                }
                a1 = (struct s_142d7d580_0 *)local_230;
            }
        }
    }
    v20 = *(uint32_u *)(sub_144f515e0(((struct class_1462e68f0 *)(v14))) + 156);
    v21 = (struct s_142d7d580_41 *)sub_1450bb780(v20);
    if (v6 < 2 || v14 == a3) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!(a3 == NULL || v21 == NULL || (*(uint8_t *)(((char *)(v14)) + 237) & 1) == 0), 0)) {
        if (((uint32_t)v16 & 0xd0000) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    } else {
        v22 = sub_143be3a00(v21->f0x14c_32, ((void *)(v21->f0x150_64)), a3);
        if (((uint32_t)v16 & 0xd0000) != 0 || (uint8_t)v22 != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v23 = ((char *)(v14)) + 156;
    v24 = *(uint32_u *)v23;
    v25 = (struct s_142d7d580_42 *)sub_144dd7540(v24);
    local_218 = sub_144e63d10(v24);
    if (v25 != NULL) {
        v26 = v25->f0x10_32;
        v27 = (struct s_142d7d580_43 *)v25->f0x898_64;
        if (__builtin_expect(!!(((v27 == NULL) | (((uint8_t)v26 & 0x20) == 0)) == 0), 1)) {
            v28 = (struct s_142d7d580_44 *)sub_144eb3780(v27->f0x9c_32);
            local_208 = (uint64_t)v25;
            v29 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v28)) + 64)), v14);
            v30 = v28->f0x8_64;
            v25 = (struct s_142d7d580_42 *)local_208;
            local_21c = v29;
            local_210 = v30;
            if ((uint8_t)sub_1451edeb0(v30, (uint32_t)v29) != 0) {
                if ((uint8_t)sub_1451edce0(v27, local_21c) != 0) {
                    v31 = (struct s_142d7d580_45 *)sub_145305110(local_210, local_21c);
                    if (v31 == NULL) {
                        v32 = 0;
                    } else {
                        v32 = (__clobbered_r8 & 0xffffffffffffff00) | ((v31->f0x30_8 & 8) >> 3);
                    }
                    if ((uint8_t)sub_143cafb60(((struct s_140007210_32 *)(local_218)), v11 | (((uint64_t)*(uint16_u *)local_23c << 32) | ((uint64_t)*(uint16_u *)local_238 << 48)), v32) == 0) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
            }
        } else if ((v26 >> 11) & 1) {
            if (v25->f0x8e8_64 != 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v33 = v17->f0x155_8;
    *(ptr_u *)local_238 = v17;
    v34 = (struct s_142d7d580_46 *)local_228;
    if (v33 == 13) {
        v35 = 0.0f;
    } else {
        v36 = (struct s_142d7d580_47 *)v34->f0x30_64;
        v37 = v34->f0x0_32;
        if (lshr32(v36->f0x8c_32, (uint32_t)(v37 != 0)) & 1) {
            v38 = ((uint64_t)v25 & 0xffffffffffff0000) | 0xffff;
        } else {
            v38 = *(uint16_u *)(v34->f0x38_64 + ((int64_t)v37 << 1) + 240);
        }
        v39 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v34)) + ((int64_t)v37 << 3) + 32))), *(uint16_u *)(((char *)((void *)v36)) + ((uint64_t)(uint32_t)v37 << 1) + 40));
        v40 = ((struct s_142d7d580_48 *)(*(ptr_u *)(((char *)((void *)v34)) + ((int64_t)(int32_t)v34->f0x0_32 << 3) + 32)));
        if (v40 == NULL) {
            v41 = 0;
        } else {
            v42 = v40->f0x10_32;
            v41 = v42 + (v42 == 0);
        }
        v43 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v41 << 4);
        if (*(uint16_u *)(v43 + 8) != (uint16_t)(v41 >> 16)) {
            v44 = 0;
        } else {
            v45 = ((struct s_142d7d580_49 *)(*(ptr_u *)v43));
            if (v45 == NULL) {
                v44 = 0;
            } else {
                v46 = ((struct s_142d7d580_51 *)(*(ptr_u *)(v45->f0x8_64 + 32)));
                if (v46 == NULL) {
                    v44 = 0;
                } else if ((uint16_t)v39 == 0xfffe) {
                    VCALL(v46, 9)(v46, (uint16_t)((uint16_t)v38 == 0xffff ? 0 : v38),   &v44);
                } else if (v46->f0x10_8 != 6) {
                    VCALL(v46, 9)(v46, (uint16_t)((uint16_t)v38 == 0xffff ? 0 : v38),   &v44);
                } else {
                    v47 = (uint16_t)sub_1403dc2f0(v45, (uint16_t)v39);
                    if (v47 == 0xffff) {
                        v44 = 0;
                    } else if (v47 >= v46->f0x9a_16) {
                        v44 = 0;
                    } else {
                        v48 = ((struct s_142d7d580_51 *)(*(ptr_u *)(v46->f0x70_64 + ((uint64_t)v47 << 3))));
                        if (v48 == NULL) {
                            v44 = 0;
                        } else {
                            VCALL(v48, 9)(v48, (uint16_t)((uint16_t)v38 == 0xffff ? 0 : v38),   &v44);
                        }
                    }
                }
            }
        }
        v49 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v49->vt->vf13)(v49, v44, 0x4d03e6f8)   == 0) {
            v35 = 1.0f;
        } else {
            v50 = *(uint32_u *)v23;
            if ((uint8_t)sub_144e23920(v50) == 0) {
                v35 = 1.0f;
            } else {
                v51 = (struct s_142d7d580_52 *)sub_1450e1520(v50);
                if (v51 == NULL) {
                    v35 = 1.0f;
                } else {
                    v52 = (struct s_142d7d580_53 *)v51->f0x88_64;
                    if (v52 == NULL) {
                        v35 = 1.0f;
                    } else {
                        v53 = v52->f0x18_32;
                        if (v53 == 0x1ffff) {
                            v35 = 1.0f;
                        } else {
                            v54 = ((struct s_142d7d580_54 *)(*(ptr_u *)&g_14abbe2e8));
                            v55 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)(v53 & 0x1ffff) << 2));
                            if ((~v55 & v54->f0x30_32) != 0) {
                                v35 = 1.0f;
                            } else if ((v55 & 0x7fe0000) != (v53 & 0xfffe0000)) {
                                v35 = 1.0f;
                            } else {
                                v35 = *(float_u *)(g_146167b38 + ((uint64_t)(v54->f0x0_64 == 0) << 2));
                            }
                        }
                    }
                }
            }
        }
    }
    if (v25 == NULL) {
        v56 = 0;
    } else {
        v56 = v_zext32to64x2((uint64_t)v_eq32x4((uint128_t)v25->f0x55c_64 & u128(0x40000000080, 0x40000000080), u128(0x40000000080, 0x40000000080)));
    }
    v57 = *(float_u *)&g_1492e3308;
    v58 = *(uint32_u *)v23;
    v59 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_238));
    v60 = *(uint32_u *)(((char *)(v14)) + 236);
    *(uint32_u *)local_23c = a1->f0x14_32;
    v61 = sub_144e6ea40(v58);
    if (v61 == 0) {
        v62 = v58;
        v63 = 0;
    } else {
        v63 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v61))))), 0x53d6e1fc);
        v62 = *(uint32_u *)v23;
    }
    if ((uint8_t)sub_144e3fa30(v62) == 0) {
        v64 = 0;
    } else {
        v65 = (struct s_142d7d580_56 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v62) + 1616))), 7);
        if (v65 == NULL) {
            v64 = 0;
        } else if ((uint8_t)sub_1417dee00(((struct class_1462e6510 *)(v65->f0x10_64)), v65->f0x130_64) == 0) {
            v64 = 0;
        } else {
            v66 = v65->f0xd0_32 & 0x1fc0000;
            v64 = v66 == 0x100000;
        }
    }
    v67 = movemask64x2(v_shl64x2(v56, 63));
    v68 = ((*(uint32_u *)local_23c & 0x10) >> 4) | v67;
    v69 = (struct s_142d7d580_57 *)local_228;
    v70 = (uint8_t)v68 | ((uint8_t)v67 >> 1) | (v63 | v64) | (uint8_t)((v60 >> 8) & 1);
    *(uint32_u *)local_23c = ((uint64_t)v68 & 0xffffffffffffff00) | v70;
    if ((v70 & 1) == 0) {
        v71 = (struct s_142d7d580_58 *)v69->f0x38_64;
        v72 = *(uint128_t *)(((char *)((void *)v71)) + 64);
        if (v69->f0x4_32 != 0) {
            v72 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v73 = v_shuffle32x4(v_fmul32x4(v72, *(uint128_u *)(((char *)(v14)) + 96)), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
    } else {
        v71 = (struct s_142d7d580_58 *)v69->f0x38_64;
        v75 = -1.0f;
    }
    v76 = v1->f0x4_32;
    if (v76 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v77 = v57 * v35 * 30.30303f;
    v78 = v71->f0xc_f32;
    v79 = (struct s_142d7d580_59 *)v1->f0x8_64;
    v80 = (uint64_t)v76 * 2128;
    v81 = 0;
    do {
        v82 = a1->f0x10_32;
        if ((uint8_t)sub_141fd7c60(v79, v59) != 0) {
            v2 = v81;
        } else if ((uint8_t)sub_142d75890(((struct s_1401ee780_33 *)(v79)), v59) == 0) {
            v2 = v81;
        } else {
            v83 = (struct s_142d7d580_60 *)local_228;
            v84 = (struct s_142d7d580_61 *)v83->f0x30_64;
            v85 = v83->f0x0_32;
            if (lshr32(v84->f0x8c_32, (uint32_t)(v85 != 0)) & 1) {
                v86 = 0xffff;
            } else {
                v86 = *(uint16_u *)(v83->f0x38_64 + ((int64_t)v85 << 1) + 240);
            }
            v87 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v83)) + ((int64_t)v85 << 3) + 32))), *(uint16_u *)(((char *)((void *)v84)) + ((uint64_t)(uint32_t)v85 << 1) + 40));
            v88 = ((struct s_142d7d580_62 *)(*(ptr_u *)(((char *)((void *)v83)) + ((int64_t)(int32_t)v83->f0x0_32 << 3) + 32)));
            if (v88 == NULL) {
                v89 = 0;
            } else {
                v90 = v88->f0x10_32;
                v89 = v90 + (v90 == 0);
            }
            a1 = (struct s_142d7d580_0 *)local_230;
            if ((uint8_t)sub_141fd7c80(((struct s_14153c030_0 *)(v79)), ((struct class_146208640 *)(a1->f0x28_64)), v89 | (((uint64_t)(uint16_t)v87 << 32) | ((uint64_t)v86 << 48))) == 0) {
                v59 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_238));
                v2 = v81;
            } else {
                v91 = sub_141733930(((struct s_141733930_0 *)(v79)), ((struct s_141733930_1 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a3, ((struct s_14002cd70_0 *)(*(uint64_u *)local_238)), a6, a7, a8);
                if ((uint8_t)v91 == 0) {
                    v2 = v81;
                } else {
                    if (v78 > v77 * v79->f0x830_f32) {
                        a1 = (struct s_142d7d580_0 *)local_230;
                        v59 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_238));
                        if ((*(uint8_t *)local_23c & 1) == 0) {
                            v92 = v79->f0x834_f32;
                            if (v92 >= v75) {
                                v2 = v81;
                                goto continue_b97;
                            }
                            if (v92 > -0.95f) {
                                v93 = (struct s_142d7d580_63 *)local_228;
                                v94 = (*(uint64_u *)(v93->f0x38_64 + ((int64_t)(int32_t)v93->f0x4_32 << 3) + 192) & 0x1000000) == 0;
                                v2 = ((uint64_t)0x1000000 & 0xffffffffffffff00) | (v94 | (uint8_t)v81);
                                if ((v82 >> 13) & 1) goto continue_b97;
                                if (v94) goto L_b93;
                                goto continue_b97;
                            }
                        }
                        if ((v82 >> 13) & 1) {
                            v2 = (v91 & 0xffffffffffffff00) | 1;
                            goto continue_b97;
                        }
                    L_b93:
                        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v14)), ((struct s_1403315c0_1 *)(a5))) == 0) {
                            v2 = v81;
                            goto continue_b97;
                        }
                        ((struct class_14641c978 *)((struct class_14641c978 *)local_1f8))->ctor_6(((struct s_1401936f0_32 *)(local_228)));
                        ((void (*)(FD_ANYARGS))sub_142d7ad20)(v14, a5, v79, local_1f8, local_200,   &v95);
                        v2 = (v95 & 0xffffffffffffff00) | 1;
                        goto continue_b97;
                    }
                    v2 = v81;
                }
                a1 = (struct s_142d7d580_0 *)local_230;
                v59 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_238));
            }
        }
    continue_b97:
        v79 = ((struct s_142d7d580_59 *)(((char *)((void *)v79)) + 2128));
        v80 = v80 - 2128;
        v81 = v2;
    } while (v80 != 0);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_142d7ddf0(struct s_142d7ddf0_0 *a1)
{
    uint32_t v1, v2, v4, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_142d7ddf0_0 *v5;
    void *v6;
    uint64_t v7, v8, v10;
    uint8_t v9;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32;
            if (v4 == 0) {
                v5 = NULL;
            } else {
                v6 = (void *)a1->f0x8_64;
                v7 = (uint64_t)v4 * 2128 - 2128;
                v8 = 0;
                v5 = a1;
                for (;;) {
                    v9 = *(uint8_t *)(((char *)(v6)) + v8 + 2116);
                    v5 = (struct s_142d7ddf0_0 *)(((uint64_t)v5 & 0xffffffffffffff00) | v9);
                    if (v9 != 0) {
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
                        return (uint64_t)v5;
                    }
                    if (v7 != v8) {
                        v8 = v8 + 2128;
                    } else {
                        break;
                    }
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return (uint64_t)v5;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x38_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = a1->f0x38_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x38_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

int32_t sub_142d7df20(struct s_142d7df20_0 *a1)
{
    uint32_t v1, v2, v4, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_142d7df20_0 *v5;
    void *v6;
    uint64_t v7, v8, v10;
    uint8_t v9;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32;
            if (v4 == 0) {
                v5 = NULL;
            } else {
                v6 = (void *)a1->f0x8_64;
                v7 = (uint64_t)v4 * 2128 - 2128;
                v8 = 0;
                v5 = a1;
                for (;;) {
                    v9 = *(uint8_t *)(((char *)(v6)) + v8 + 2117);
                    v5 = (struct s_142d7df20_0 *)(((uint64_t)v5 & 0xffffffffffffff00) | v9);
                    if (v9 != 0) {
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
                        return (uint64_t)v5;
                    }
                    if (v7 != v8) {
                        v8 = v8 + 2128;
                    } else {
                        break;
                    }
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return (uint64_t)v5;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x38_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = a1->f0x38_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x38_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

int32_t sub_142d7e050(struct s_142d7e050_0 *a1, struct s_141733a90_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v5, v11, v13, v15;
    bool v3, v12, v17, v21;
    void *v6;
    uint64_t v7, v8, v9, v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = (void *)a1->f0x8_64;
                v7 = (uint64_t)v4 * 2128 - 2128;
                v8 = 0;
                for (;;) {
                    v9 = sub_141733a90(*(uint32_u *)(((char *)(v6)) + v8 + 2084), a2, a3);
                    v5 = v9;
                    if ((uint8_t)v9 != 0) {
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
                        return v5;
                    }
                    if (v7 != v8) {
                        v8 = v8 + 2128;
                        a3 = __clobbered_r8;
                    } else {
                        break;
                    }
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return v5;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x38_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = a1->f0x38_64;
                } else {
                    a3 = v14 + -4294967296;
                    v16 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v14, a3);
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x38_64;
        do {
            local_48 = v19;
            for (; v19 <= 4294967295; v19 = local_48, a3 = __clobbered_r8) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, &local_48) != 0) {
                    a3 = __clobbered_r8;
                    goto L_b17;
                }
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_48 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

int8_t sub_142d7e190(uint64_t a1, struct s_142d7e190_1 *a2)
{
    struct s_142d7e1e0_0 *v1;
    uint64_t v2;
    uint32_t local_1c;

    v1 = (struct s_142d7e1e0_0 *)sub_144f59270(((void *)(a1)));
    sub_14154c5a0(&local_1c);
    if ((uint8_t)sub_142d7e1e0(v1, local_1c) == 0 && a2->f0x30_8 == 3) {
        v2 = sub_144ed25d0(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142d7e1e0(struct s_142d7e1e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_142d7e1e0_32 *v4;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_890[2120];

    v1 = a1->f0x30_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d7e1e0_32 *)sub_142d7acf0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 == NULL) {
                sub_14153bf60(((struct s_14153bf60_0 *)(local_890)));
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)&local_890[2119];
                sub_145ecad90(((struct s_145ecad90_0 *)(local_890)));
            } else {
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | v4->f0x847_8;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return v5;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        v10 = a1->f0x38_64;
        v11 = v9;
        while (v11 != 0) {
            if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                pause();
                v10 = a1->f0x38_64;
            } else {
                v12 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                v13 = v10 == v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b16;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = a1->f0x38_64;
        do {
            *(uint64_u *)local_890 = v15;
            for (; v15 <= 4294967295; v15 = *(uint64_u *)local_890) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_890) != 0) goto L_b16;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (*(uint64_u *)local_890 != (uint64_t)v15);
    L_b16:
        v1 = v6;
    }
}

int8_t sub_142d7e320(struct s_142d7e320_0 *a1)
{
    struct s_142d7e320_32 *v1;
    uint32_t v2, v4;
    bool v3;

    if (a1 == NULL || a1->f0x10_32 != 45) {
        return 0;
    }
    v1 = (struct s_142d7e320_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xd0_32;
    if (__builtin_expect(!!((v2 & 0x7ff) == 348), 0)) {
        v3 = (v1->f0x9a8_8 & 8) == 0;
    } else {
        v4 = (int32_t)(v2 << 21) >> 21;
        if (v4 != 7) {
            return 0;
        }
        v3 = (int8_t)v1->f0x132_8 > -1;
    }
    if (!v3) {
        return 1;
    }
    return 0;
}

int32_t sub_142d7e370(struct s_142d7e370_0 *a1, struct s_142d7e370_1 *a2)
{
    uint128_t xmm15;
    uint64_t v1, v2, v5, v7, v9, v12, v13, v15, v25, v28, v31, v33, v36, v38, v40, v41, v46, v50, v51,
        v55, v56, v61, v63, v65, v66, v72, v83, v88, v90, v92, v94, v95, v97, v99, v112, v126, v132, v134,
        v151, v156, v171, v172, v176, v178, v182, v183, v185, v189, v190, v205, v220, v231, v245, v251,
        v254, v258, v269, v270, v273, v274, v282, v284, v286, v289, v294, v299, v309, v310, v316, v317,
        v322, v360, v361, v363, v365, v368, v369, v371, v372, v377, v379, v381, v383, v385, v389, v392,
        v393, v394, v396, v398, v403;
    struct s_142d7e370_33 *v3, *v35;
    uint32_t v4, v26, v34, v48, v53, v54, v67, v79, v81, v110, v129, v133, v136, v137, v153, v170, v174,
        v175, v181, v186, v187, v188, v192, v193, v194, v196, v197, v204, v211, v221, v265, v266, v272,
        v276, v277, v278, v279, v280, v307, v311, v312, v315, v319, v320, v325, v354, v357, v359, v376,
        v378, v382, v400, v439;
    struct s_142d7e370_34 *v6;
    struct s_144f3ea40_0 *v8;
    struct s_142d7e370_35 *v10;
    uint8_t v11, v17, v18, v19, v20, v21, v22, v23, v37, v87, v169, v218, v219, v298, v356, v433, v434,
        v435, v440;
    struct s_142d7e370_36 *v14, *v69, *v111, *v139, *v179, *v180, *v210, *v268, *v300, *v306, *v324, *v362,
        *v420;
    void *v16, *v68, *v159, *v198, *v199, *v257, *v267, *v271, *v341, *v380, *v384, *v387, *v395;
    struct s_142d7e370_37 *v24;
    uint128_t v27, v29, v32, v42, v43, v44, v70, v71, v73, v74, v75, v76, v118, v119, v120, v121, v122,
        v124, v125, v130, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v152, v154, v155,
        v160, v162, v163, v164, v165, v166, v167, v168, v201, v202, v203, v206, v207, v208, v212, v213,
        v214, v215, v216, v217, v223, v224, v225, v226, v229, v230, v232, v233, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v246, v247, v256, v260, v261, v262, v263, v288, v295,
        v296, v297, v301, v303, v304, v305, v308, v313, v314, v326, v327, v328, v329, v330, v331, v332,
        v333, v334, v335, v336, v337, v338, v339, v340, v342, v343, v344, v345, v346, v347, v348, v349,
        v350, v351, v352, v353, v373, v375, v386, v402, v415, v421, v428, v429;
    struct s_142d7e370_39 *v30, *v157;
    struct s_142d7e370_40 *v39;
    int32_t v45, v49, v64, v80, v82, v109, v116, v140, v323, v388, v404, v405, v406, v407, v408, v409,
        v419, v422, v423, v424, v425, v426, v427, v430, v431;
    struct s_142d7e370_42 *v47;
    struct s_142d7e370_43 *v52;
    struct s_142d7e370_44 *v57;
    struct s_142d7e370_46 *v58, *v60;
    uint16_t v59, v89, v250;
    struct s_142d7e370_50 *v62;
    float v77, v91, v114, v123, v158, v177, v200, v227, v259, v285, v410, v411, v412, v413, v414, v416,
        v417, v418;
    struct s_1452e2b10_0 *v78;
    struct s_142d7e370_52 *v84;
    struct s_142d7e370_47 *v85;
    struct s_142d7e370_48 *v86;
    struct class_14651c7e0 *v93;
    struct class_14651c7e0 *v96;
    struct s_142d7e370_55 *v98;
    struct s_142d7e370_57 *v100;
    struct s_142d7e370_58 *v101;
    struct s_142d7e370_59 *v102;
    struct s_142d7e370_41 *v103, *v113, *v390, *v437;
    struct s_142d7e370_61 *v104;
    struct class_14651c7e0 *v105;
    struct class_14651c7e0 *v106;
    struct class_14651c7e0 *v107;
    struct class_14651c7e0 *v108;
    struct s_142d7e370_62 *v115;
    bool v117, v138, v397;
    int64_t v127, v364;
    struct s_142d7e370_66 *v128;
    struct s_142d7e370_71 *v131;
    struct s_142d7e370_72 *v135;
    struct s_142d7e370_78 *v161;
    struct s_142d7e370_79 *v173;
    struct s_142d7e370_80 *v184;
    struct s_142d7e370_81 *v191;
    struct s_142d7e370_82 *v195;
    struct class_14651c7e0 *v209;
    struct s_144e40a00_0 *v222;
    struct s_143d124e0_0 *v228;
    struct s_142d7e370_101 *v248;
    struct s_142d7e370_104 *v249;
    struct s_142d7e370_105 *v252;
    int16_t v253;
    struct s_142d7e370_106 *v255;
    struct s_142d7e370_92 *v264;
    struct s_142d7e370_95 *v275;
    struct s_142d7e370_90 *v281;
    struct class_14651c7e0 *v283;
    struct s_142d7e370_93 *v287;
    struct class_14651c7e0 *v290;
    struct class_14651c7e0 *v291;
    struct class_14651c7e0 *v292;
    struct class_14651c7e0 *v293;
    struct s_142d7e370_88 *v302;
    struct s_142d7e370_96 *v318;
    struct s_142d7e370_97 *v321;
    struct s_142d7e370_99 *v355;
    struct s_142d7e370_100 *v358;
    struct s_142d7e370_68 *v366;
    struct s_1437bb0c0_1 *v367;
    struct s_142d7e370_69 *v370;
    struct s_143ca1200_0 *v374;
    struct class_14651c7e0 *v391;
    struct s_142d7e370_73 *v399;
    struct s_142d7e370_74 *v401;
    struct s_142d7e370_67 *v432;
    struct s_142d7e370_109 *v436;
    struct s_140540b00_1 *v438;
    struct s_142d81df0_0 *v441;
    uint8_t local_409;
    uint64_t local_408;
    uint64_t local_400;
    uint8_t local_3f5[21];
    uint8_t local_3e0[56];
    uint8_t local_3a8[160];
    uint8_t local_308[96];
    uint8_t local_2a8[80];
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
    uint8_t local_140[60];
    uint8_t local_100[24];

    v1 = sub_1409d8e40(a1);
    *(uint64_u *)&local_3a8[104] = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if ((uint8_t)sub_142d7c390(a1, a2) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x8_64;
    local_409 = v1;
    local_400 = (uint64_t)a1;
    v3 = (struct s_142d7e370_33 *)(v2 & 0xfffffffffffffff0);
    v4 = v3->f0x9c_32;
    v5 = sub_144e63d10(v4);
    v6 = (struct s_142d7e370_34 *)sub_144da10f0(v4);
    v7 = sub_144ef6280(v4);
    v8 = (struct s_144f3ea40_0 *)v6->f0x650_64;
    *(uint64_u *)&local_3a8[144] = v7;
    v9 = sub_1452f0240(v8);
    v10 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    v11 = v10->f0x154_8 & 1;
    v12 = v10->f0x48_64;
    *(uint64_u *)&local_3a8[128] = v12;
    local_408 = v11 != 0 ? v12 : 0;
    sub_144e40a00(((struct class_14653e240 *)(v5)), local_2a8);
    v13 = sub_144d9fa40(v3->f0x9c_32);
    if (v13 == 0) {
        v14 = (struct s_142d7e370_36 *)local_400;
        *(uint64_u *)&local_3e0[40] = 0;
    } else {
        v14 = (struct s_142d7e370_36 *)local_400;
        v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
        v16 = (void *)(v13 + v15);
        v17 = *(uint8_t *)(((char *)(v16)) + 24);
        if (v17 != 30) {
            v18 = v17;
        } else {
            v19 = *(uint8_t *)(((char *)(v16)) + 25);
            if (v19 != 30) {
                v18 = v19;
            } else {
                v20 = *(uint8_t *)(((char *)(v16)) + 26);
                if (v20 != 30) {
                    v18 = v20;
                } else {
                    v21 = *(uint8_t *)(((char *)(v16)) + 27);
                    if (v21 != 30) {
                        v18 = v21;
                    } else {
                        v22 = *(uint8_t *)(((char *)(v16)) + 28);
                        if (v22 != 30) {
                            v18 = v22;
                        } else {
                            v23 = *(uint8_t *)(((char *)(v16)) + 29);
                            if (v23 == 30) {
                                *(uint64_u *)&local_3e0[40] = 0;
                                goto L_b13;
                            }
                            v18 = v23;
                        }
                    }
                }
            }
        }
        v24 = ((struct s_140001140_32 *)(*(ptr_u *)(v13 + ((uint64_t)v18 << 3) + 160)));
        if (v24 == NULL) {
            *(uint64_u *)&local_3e0[40] = 0;
        } else {
            v25 = sub_1406f96b0(((void *)(v24->f0x8_64)));
            *(uint64_u *)&local_3e0[40] = (v25 & 0xffffffffffffff00) | ((uint8_t)v25 ^ 1);
        }
    }
L_b13:
    *(uint64_u *)&local_3e0[48] = v9;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v26 = (uint32_t)(uint8_t)sub_144e238f0(v3->f0x9c_32) + 15;
    if (v3 == NULL) {
        v27 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_3a8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_3a8 = v27;
        *(uint64_u *)local_308 = 0xffffffff00000000;
        v28 = 0xffffffff00000000;
    } else {
        v29 = *(uint128_u *)&g_14ab767a0;
        v30 = (struct s_142d7e370_39 *)v3->f0x38_64;
        *(uint64_u *)&local_3a8[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_3a8 = v29;
        if (__builtin_expect(!!(v30 == NULL), 0)) {
            *(uint64_u *)local_308 = 0xffffffff00000000;
            v28 = 0xffffffff00000000;
        } else {
            sub_144e43930(v30, ((struct s_14016a100_0 *)(local_308)));
            v28 = 0xffffffff00000000;
        }
    }
    v31 = *(uint64_u *)local_308;
    v32 = *(uint128_t *)local_3a8;
    *(ptr_u *)local_140 = local_140;
    *(uint32_u *)&local_140[8] = v26;
    *(uint32_u *)&local_140[24] = 0;
    *(uint8_t *)&local_140[28] = 0;
    *(uint64_u *)&local_140[16] = v31;
    *(uint64_u *)&local_140[48] = *(uint64_u *)&local_3a8[16];
    *(uint128_u *)&local_140[32] = v32;
    *(uint32_u *)&local_140[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_140)));
    *(uint8_t *)local_3f5 = 0;
    *(uint64_u *)local_3a8 = v14->f0x28_64;
    *(uint64_u *)&local_3a8[8] = v28;
    *(uint16_u *)&local_3a8[16] = 1;
    v33 = sub_140441670(v10, v28, ((struct s_140004330_32 *)(local_3a8)));
    v34 = v10->f0x155_8;
    v35 = (struct s_142d7e370_33 *)(((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1));
    if ((((v34 & 0xfffffffe) != 2) & (v34 - 11 > 5)) != 0) {
        v36 = 0;
    } else {
        v36 = v10->f0x1b8_8 ^ 1;
    }
    v37 = (uint8_t)v36 & 1;
    *(uint32_u *)&local_3a8[156] = (v36 & 0xffffffffffffff00) | v37;
    v38 = sub_1403309d0(v14, v10, ((uint32_t)(v35)), v37, ((uint64_t)(local_3f5)), 0);
    v39 = (struct s_142d7e370_40 *)local_408;
    *(uint8_t *)&local_3f5[20] = v38;
    if (v39 != NULL && ((v39->f0x30_8 != 2) | local_409) == 0 && (v39->f0xee_8 & 8) != 0) {
        if ((uint8_t)sub_144efb330(v39->f0x9c_32) != 0) {
            if ((uint8_t)sub_142d81340(v14, a2, v39) != 0) {
                return 0;
            }
        }
    }
    sub_145464ab0(a2);
    v40 = a2->f0x30_64;
    if (v40 == 0) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_3e0[32] = 0;
    *(uint64_u *)&local_3a8[96] = 0;
    *(uint64_u *)&local_308[88] = 0;
    *(uint64_u *)&local_3f5[5] = v5;
    *(ptr_u *)&local_3e0[24] = v10;
    *(uint64_u *)&local_2a8[24] = v5 + 2528;
    v41 = *(uint64_u *)&local_3e0[40];
    *(uint64_u *)&local_3e0[40] = (v41 & 0xffffffffffffff00) | ((uint8_t)v41 ^ 1);
    *(uint64_u *)&local_308[64] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_308[72] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_3a8[112] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_3a8[120] = 0xff7fffffff7fffff;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v42);
    *(uint128_t *)&local_2a8[48] = v42;
    *(uint128_t *)&local_2a8[64] = 0;
    v43 = u128(0x8000000080000000, 0x8000000080000000);
    v44 = v_eq32x4(xmm15, xmm15);
    for (;;) {
        if (__builtin_expect(!!(local_409 == 0 || *(uint8_t *)(v40 + 66) == 1), 0)) {
            v45 = a2->f0x0_32;
            v46 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v45 << 3) + 32))), *(uint16_u *)(v40 + ((uint64_t)(uint32_t)v45 << 1) + 40));
            v47 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
            *(uint16_u *)&local_3e0[4] = v46;
            *(uint16_u *)&local_3e0[6] = 0xffff;
            if (v47 == NULL) {
                *(uint32_u *)local_3e0 = 0;
            } else {
                v48 = v47->f0x10_32;
                if (v48 == 0) {
                    *(uint32_u *)local_3e0 = 1;
                } else {
                    *(uint32_u *)local_3e0 = v48;
                }
            }
            v49 = a2->f0x4_32;
            v50 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v49 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v49 << 1) + 40));
            v51 = (int32_t)a2->f0x4_32;
            *(uint32_u *)&local_3e0[12] = 0;
            v52 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + (v51 << 3) + 32)));
            if (v52 == NULL) {
                v53 = 0;
            } else {
                v54 = v52->f0x10_32;
                v53 = v54 + (v54 == 0);
            }
            v5 = (uint16_t)v53;
            v55 = (uint32_t)(uint16_t)v53 << 4;
            v56 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v55;
            if (*(uint16_u *)(v56 + 8) == (uint16_t)(v53 >> 16)) {
                v57 = ((struct s_142d7e370_44 *)(*(ptr_u *)v56));
                if (v57 != NULL) {
                    v58 = ((struct s_142d7e370_46 *)(*(ptr_u *)(v57->f0x8_64 + 32)));
                    if (v58 != NULL) {
                        if ((uint16_t)v50 == 0xfffe) {
                            *(uint32_u *)&local_3e0[12] = v58->f0x18_32;
                        } else if (v58->f0x10_8 != 6) {
                            *(uint32_u *)&local_3e0[12] = v58->f0x18_32;
                        } else {
                            v59 = (uint16_t)sub_1403dc2f0(v57, (uint16_t)v50);
                            if (v59 != 0xffff && v59 < v58->f0x9a_16) {
                                v60 = ((struct s_142d7e370_46 *)(*(ptr_u *)(v58->f0x70_64 + ((uint64_t)v59 << 3))));
                                if (v60 != NULL) {
                                    *(uint32_u *)&local_3e0[12] = v60->f0x18_32;
                                }
                            }
                        }
                    }
                }
            }
            v61 = *(uint64_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 192);
            if (local_409 == 0) {
                if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_3e0[24] + 250) & 8) != 0), 1)) {
                    if ((uint16_t)v50 != 0xfffe) {
                        v62 = ((struct s_142d7e370_50 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_3e0[24] + 8) + 32)));
                        if (v62->f0x10_8 == 6) {
                            if (v62->f0x88_64 != 0) {
                                v63 = ((uint64_t)(sub_1403dc2f0(((void *)(*(uint64_u *)&local_3e0[24])), (uint16_t)v50)));
                                v35 = (struct s_142d7e370_33 *)(uint64_t)(uint32_t)(uint64_t)v35;
                                v14 = (struct s_142d7e370_36 *)local_400;
                                if ((uint16_t)v63 == 0xffff) goto L_b49;
                                if ((*(uint8_t *)(v62->f0x88_64 + ((uint32_t)(uint16_t)v63 << 4) + 2) & 8) == 0) goto L_b49;
                            }
                        }
                    }
                    v64 = a2->f0x8_32;
                    if (v64 >= (int32_t)a2->f0xc_32) {
                        v14 = (struct s_142d7e370_36 *)local_400;
                        goto L_b451;
                    }
                    v65 = *(uint64_u *)local_3e0;
                    *(uint8_t *)&local_3f5[1] = (uint8_t)(uint64_t)v35;
                    v66 = v53 | ((uint64_t)(uint16_t)v50 << 32) | 0xffff000000000000;
                    v67 = v64;
                    for (;;) {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v55) + 342) != 3), 1)) {
                            v68 = *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                            local_168 = 0;
                            v69 = (struct s_142d7e370_36 *)a2->f0x38_64;
                            v70 = *(uint128_t *)(((char *)((void *)v69)) + 64);
                            if (a2->f0x0_32 != 0) {
                                v70 = v43 ^ v70;
                            }
                            v71 = v69->f0xc_32;
                            v72 = *(uint64_u *)&local_3a8[104];
                            local_178 = v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v70);
                            VCALL(v68, 117)(v68, &local_158, v66, v65, &local_178, v72, &local_168, 1, 0);
                            v73 = local_158;
                            v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                            v77 = as_f32(rsqrtss((uint32_t)v76));
                            sub_14129a0a0(((struct s_14129a0a0_0 *)(local_3a8)), a2, a2->f0x4_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v76)), 0, 32) & insert128(v76, as_u32(f32_fma(f32_fma(-0.5f, v77 * v77 * as_f32((uint32_t)v76), 0.5f), v77, v77) * as_f32((uint32_t)v76)), 0, 32), ((uint64_t)(v3)), 0, 1);
                            sub_142067b90(((struct s_142067b90_0 *)(*(uint64_u *)&local_2a8[24])), ((struct s_142067b90_1 *)(local_3a8)));
                            sub_1408c1130(((struct s_1408c1130_0 *)(local_3a8)), 0, a2, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                            v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3a8[8]));
                            if (v78 != NULL) {
                                sub_1452e2b10(v78, *(uint16_u *)local_3a8);
                            }
                            v79 = a2->f0x8_32;
                            v80 = a2->f0xc_32;
                        } else {
                            sub_145166ee0(((void *)(a2->f0x30_64)), v67);
                            v81 = a2->f0xc_32 - 1;
                            v79 = a2->f0x8_32 - 1;
                            a2->f0xc_32 = v81;
                            a2->f0x38_64 = 0;
                            v80 = v81;
                        }
                        v82 = v79 + 1;
                        a2->f0x8_32 = v82;
                        if (v82 >= v80) break;
                        v83 = a2->f0x30_64;
                        v84 = (struct s_142d7e370_52 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)(v83 + ((int64_t)v82 << 1) + 112) * v84->f0x14_32 + v84->f0x8_64;
                        v67 = v82;
                        v35 = v3;
                    }
                    v5 = v55;
                    v35 = (struct s_142d7e370_33 *)(((uint64_t)v35 & 0xffffffffffffff00) | *(uint8_t *)&local_3f5[1]);
                    v14 = (struct s_142d7e370_36 *)local_400;
                    goto L_b451;
                }
            }
        L_b49:
            *(uint64_u *)&local_3e0[16] = v61;
            v85 = (struct s_142d7e370_47 *)local_408;
            v86 = ((struct s_142d7e370_48 *)(*(ptr_u *)&local_3e0[24]));
            if (v85 != NULL) {
                v87 = v85->f0x30_8;
                if (v87 == 2) {
                    if ((int8_t)v14->f0x14_8 <= -1 && (v86->f0xf9_8 & 1) != 0) {
                        if ((uint16_t)v50 == 0xfffe) goto L_b450;
                        v5 = *(uint64_u *)(v86->f0x8_64 + 32);
                        if (*(uint8_t *)(v5 + 16) != 6) goto L_b450;
                        v88 = v5 + 136;
                        if (*(uint64_u *)v88 == 0) goto L_b450;
                        v89 = (uint16_t)sub_1403dc2f0(v86, (uint16_t)v50);
                        if (v89 != 0xffff) {
                            if ((*(uint8_t *)(*(uint64_u *)v88 + ((uint32_t)v89 << 4) + 1) & 1) != 0) goto L_b450;
                        }
                    }
                } else {
                    if (v87 == 4) {
                        if (__builtin_expect(!!(((uint64_t)(sub_144eaa530(v85->f0x9c_32))) == (uint64_t)v3), 1)) {
                            v90 = *(uint64_u *)local_3e0;
                            if ((uint8_t)sub_1418b0730(v90) != 0) {
                                v91 = as_f32((uint32_t)sub_142d814a0(v90, ((struct s_142d814a0_1 *)(*(uint64_u *)&local_3e0[24]))));
                                if (!(v91 >= 0.0f)) goto L_b450;
                                v92 = a2->f0x38_64 + 12;
                                *(float_u *)v92 = f32_min_x86(v91, *(float_u *)v92);
                            }
                        }
                        if ((uint8_t)sub_144f40600(*(uint32_u *)(local_408 + 156)) == 0) goto L_b82;
                        v93 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        v94 = v93->vt->vf13(v93, *(uint64_u *)&local_3e0[16], 0x13d55654);
                    } else {
                        if (v87 != 3 || (void *)v85 != v3) goto L_b82;
                        if ((uint32_t)sub_1451ee010(v53 | ((uint64_t)(uint16_t)v50 << 32) | 0xffff000000000000) != 0) goto L_b82;
                        v94 = sub_1424f70d0(*(uint64_u *)local_3e0);
                    }
                    if ((uint8_t)v94 != 0) goto L_b450;
                }
            }
        L_b82:
            if (*(uint64_u *)&local_3e0[48] != 0) {
                if ((v14->f0x4ac_32 & 0xf) == 3) {
                    v95 = *(uint64_u *)local_3e0;
                    if ((uint8_t)sub_14132b510(v95) != 0) goto L_b450;
                    v96 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v97 = v96->vt->vf13(v96, *(uint64_u *)&local_3e0[16], 0x20835954);
                    if (local_408 == (uint64_t)v3 && (uint8_t)v97 != 0) {
                        v98 = ((struct s_142d7e370_55 *)(*(ptr_u *)(*(uint64_u *)&local_3e0[48] + 1520)));
                        if (v98 != NULL && ((*(uint8_t *)(((char *)((void *)v98)) + (uint64_t)v98->f0x180_32 * 320 + 400) != 0 && (*(uint8_t *)(*(uint64_u *)&local_3e0[48] + 2715) & 2) == 0) || (v98->f0x3a_8 & 0x10) != 0)) goto L_b450;
                    }
                    v99 = sub_1418b0730(v95);
                    v100 = (struct s_142d7e370_57 *)local_408;
                    v101 = ((struct s_142d7e370_58 *)(*(ptr_u *)&local_3e0[24]));
                    if ((uint8_t)v99 != 0 && v100 != NULL && v101->f0x155_8 == 13 && v100->f0x30_8 == 3) {
                        v102 = (struct s_142d7e370_59 *)sub_1450f21c0(v100->f0x9c_32);
                        if (v102 != NULL && (v102->f0x4ac_32 & 0xf) == 3) {
                            if ((uint8_t)sub_1418b0730(v53 | ((uint64_t)(uint16_t)v50 << 32) | 0xffff000000000000) != 0) goto L_b450;
                        }
                    }
                }
            }
            v103 = ((struct s_1402feac0_36 *)(*(ptr_u *)(a2->f0x20_64 + 32)));
            if (v103 != NULL) {
                v104 = (struct s_142d7e370_61 *)a2->f0x28_64;
                if ((uint64_t)v103 == v104->f0x20_64) {
                    if (0.0f >= v14->f0x4b4_f32) goto L_b450;
                    v5 = v14->f0x30_64;
                    if (v5 != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_14396c4f0(((uint64_t)v104 & 0xffffffffffffff00) | *(uint8_t *)(v5 + 9), *(uint32_u *)(v5 + 20)) != 0), 1)) {
                            v105 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v5 = *(uint64_u *)&local_3e0[16];
                            if (((uint8_t (*)(FD_ANYARGS))v105->vt->vf13)(v105, v5, 0x13d55654)   != 0) goto L_b450;
                            v106 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            if (((uint8_t (*)(FD_ANYARGS))v106->vt->vf13)(v106, v5, 0x4448d6ca)   != 0) goto L_b450;
                            v5 = v14->f0x30_64;
                        }
                        if ((uint8_t)sub_14396c4f0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v5 + 8), *(uint32_u *)(v5 + 16)) != 0) {
                            v107 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            if (((uint8_t (*)(FD_ANYARGS))v107->vt->vf13)(v107, *(uint64_u *)&local_3e0[16], 0x8ba6d26d)   != 0) {
                                v108 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                if (((uint8_t (*)(FD_ANYARGS))v108->vt->vf13)(v108, *(uint64_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192), 0x8ba6d26d)   != 0) goto L_b450;
                            }
                        }
                    }
                }
            }
            v109 = a2->f0x8_32;
            if (v109 >= (int32_t)a2->f0xc_32) {
                *(uint32_u *)&local_3f5[1] = 0;
            } else {
                *(uint32_u *)&local_3f5[1] = 0;
                *(uint64_u *)&local_3a8[136] = v53 | ((uint64_t)(uint16_t)v50 << 32) | 0xffff000000000000;
                v110 = v109;
                for (;;) {
                    v111 = (struct s_142d7e370_36 *)a2->f0x38_64;
                    v112 = *(uint64_u *)(((char *)((void *)v111)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192);
                    v113 = ((struct s_1402feac0_36 *)(*(ptr_u *)(a2->f0x20_64 + 32)));
                    if (__builtin_expect(!!(v113 != NULL), 1)) {
                        if ((uint64_t)v113 == *(uint64_u *)(a2->f0x28_64 + 32)) {
                            v114 = v14->f0x4b4_f32;
                            if (__builtin_expect(!!(!(0.4f > v114)), 1)) {
                                v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                                goto L_b141;
                            }
                            v111->f0xc_f32 = f32_min_x86(v114, v111->f0xc_f32);
                            v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                            goto L_b141;
                        }
                    }
                    v116 = v111->f0x4c_32;
                    v117 = v116 < 3;
                    if (__builtin_expect(!!(!v117 && ((*(uint8_t *)(*(uint64_u *)&local_3e0[24] + 341) == 9) | *(uint8_t *)&local_3e0[40]) == 0), 0)) {
                        v118 = *(uint128_t *)local_2a8;
                        v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))) > 1.0f) {
                            v121 = exp2f(v43 ^ (uint128_t)as_u32((float)(v116 - 3)));
                            v122 = *(uint128_t *)(((char *)((void *)v111)) + 64);
                            v123 = -0.5f * as_f32((uint32_t)v121);
                            if (__builtin_expect(!!(a2->f0x0_32 != 0), 0)) {
                                v122 = v43 ^ v122;
                            }
                            v124 = v_shuffle32x4(v_fmul32x4(v118, v122), 0, 0, 1, 2, 7);
                            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                            if (v123 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)))) {
                                v126 = a2->f0x30_64;
                                v127 = v110;
                                v5 = (uint32_t)v116;
                                goto L_b139;
                            }
                        }
                        if (__builtin_expect(!!((int8_t)v14->f0x11_8 > -1), 1)) {
                            v126 = a2->f0x30_64;
                            v127 = v110;
                            v5 = (uint32_t)v116;
                            goto L_b139;
                        }
                        if (*(uint32_u *)&g_14abbef40 < v14->f0x4e8_32 + 500) {
                            v126 = a2->f0x30_64;
                            v127 = v110;
                            v5 = (uint32_t)v116;
                            goto L_b139;
                        }
                    }
                    if (__builtin_expect(!!(*(uint64_u *)&local_3a8[144] != 0), 0)) {
                        if ((*(uint8_t *)(*(uint64_u *)&local_3a8[144] + 92) & 0x10) != 0) {
                            if (v116 > 2) {
                                v126 = a2->f0x30_64;
                                v127 = v110;
                                v5 = (uint32_t)v116;
                                goto L_b139;
                            }
                        } else if (!v117 && (*(uint32_u *)(*(uint64_u *)&local_3a8[144] + 232) & 0x10) != 0) {
                            v126 = a2->f0x30_64;
                            v127 = v110;
                            v5 = (uint32_t)v116;
                            goto L_b139;
                        }
                    }
                    v128 = (struct s_142d7e370_66 *)local_408;
                    if (v128 == NULL) {
                        v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                        v5 = (uint32_t)v116;
                    } else {
                        v129 = v128->f0x30_32;
                        v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                        if (((uint32_t)28 >> (v129 & 0x1f)) & 1) {
                            if ((uint8_t)sub_140b4c1d0(((struct s_1400016d0_33 *)(v128))) == 0) {
                                v5 = v129;
                            } else {
                                v130 = *(uint128_t *)(((char *)((void *)v111)) + 64);
                                if (a2->f0x0_32 != 0) {
                                    v130 = v130 ^ v43;
                                }
                                v14 = (struct s_142d7e370_36 *)local_400;
                                if (local_409 == 0) {
                                    v14->f0x10_8 = v14->f0x10_8 | 0x10;
                                }
                                v131 = (struct s_142d7e370_71 *)sub_144dd7540(v3->f0x9c_32);
                                if (v131 == NULL) {
                                    v132 = 0;
                                } else {
                                    v132 = v131->f0x898_64;
                                }
                                v5 = local_408;
                                if (((v5 == v132) | ((uint8_t)v129 != 2)) == 0) {
                                    sub_140de5010(a2, ((struct s_1400016d0_33 *)(v5)));
                                    v133 = v115->f0x988_32;
                                    if (v133 == 0x1ffff) {
                                        v134 = 0;
                                    } else {
                                        v135 = ((struct class_1462e68f0 *)(*(ptr_u *)&g_14abbe8c8));
                                        v136 = v133 & 0x1ffff;
                                        v137 = *(uint32_u *)(v135->f0x28_64 + ((uint64_t)v136 << 2));
                                        if ((~v137 & v135->f0x30_32) != 0) {
                                            v134 = 0;
                                        } else if ((v137 & 0x7fe0000) != (v133 & 0xfffe0000)) {
                                            v134 = 0;
                                        } else {
                                            v134 = v136 * v135->f0x8_32 + v135->f0x0_64;
                                        }
                                    }
                                    if (__builtin_expect(!!(v134 != local_408 || !(v115->f0x98c_f32 >= 5.0f)), 0)) {
                                        v138 = local_409 == 0;
                                        v5 = local_408;
                                    } else {
                                        v139 = (struct s_142d7e370_36 *)a2->f0x38_64;
                                        v140 = a2->f0x0_32;
                                        v141 = *(uint128_t *)(((char *)((void *)v139)) + 64);
                                        if (v140 != 0) {
                                            v141 = v141 ^ v43;
                                        }
                                        v5 = local_408;
                                        v142 = *(uint128_t *)(((char *)((void *)v139)) + ((int64_t)v140 << 4));
                                        local_248 = *(uint128_t *)(v5 + 112);
                                        sub_144dc3790(&local_248, &local_188);
                                        v143 = v_fsub32x4(local_188, v142);
                                        v144 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                                        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                                        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                                        v147 = rsqrtps(v146);
                                        v148 = v_shuffle32x4(v_fmul32x4(v141, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v146) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v143)), 0, 0, 1, 2, 7);
                                        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))) > 0.0f) {
                                            sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                            v44 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                            v150 = a2->f0x8_64;
                                            goto L_b140;
                                        }
                                        v138 = local_409 == 0;
                                    }
                                    if (!v138) {
                                        v151 = 0xffffffff00000000;
                                        goto L_b249;
                                    }
                                    if ((uint8_t)(*(uint8_t *)(v5 + 250) - 12) > 2) {
                                        v151 = 0xffffffff00000000;
                                    } else {
                                        v111 = (struct s_142d7e370_36 *)a2->f0x38_64;
                                        if (!(v111->f0xc_f32 >= 0.0f)) {
                                            v151 = 0xffffffff00000000;
                                        } else if (*(uint8_t *)(v3->f0x38_64 + 342) != 1) {
                                            v151 = 0xffffffff00000000;
                                        } else {
                                            v152 = v_shuffle32x4(v_fmul32x4(v130, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                            v153 = v3->f0x9c_32;
                                            v154 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                                            v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                            if ((uint8_t)sub_144e238f0(v153) == 0) {
                                                v156 = sub_144e72540(v153);
                                                v14 = (struct s_142d7e370_36 *)local_400;
                                                if ((v_fcmp_olt32x4(v155, u128(0xbf4ccccdbf4ccccd, 0xbf4ccccdbf4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)v156 == 0) {
                                                    v151 = 0xffffffff00000000;
                                                    goto L_b247;
                                                }
                                            } else {
                                                v14 = (struct s_142d7e370_36 *)local_400;
                                                if ((v_fcmp_olt32x4(v155, u128(0xbf4ccccdbf4ccccd, 0xbf4ccccdbf4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                    v151 = 0xffffffff00000000;
                                                    goto L_b247;
                                                }
                                            }
                                            if ((int32_t)v111->f0x4c_32 < 2) {
                                                v151 = 0xffffffff00000000;
                                            } else {
                                                class_1462e6510__vf70((struct class_1462e6510 *)v5, local_3a8);
                                                VCALL(v5, 65)(v5, local_308);
                                                v157 = (struct s_142d7e370_39 *)v3->f0x38_64;
                                                v158 = (*(float_u *)&local_3a8[24] - *(float_u *)&local_3a8[8]) * 0.5f;
                                                v159 = (void *)v157->f0x20_64;
                                                if (v159 == NULL) {
                                                    if ((v157->f0x1c_8 & 8) != 0) {
                                                        v157 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v157->f0x38_64 + 168) + 128)));
                                                    }
                                                    v160 = *(uint128_t *)(((char *)((void *)v157)) + 128);
                                                    v161 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v157->f0x8_64 + 32)));
                                                    v162 = v161->f0x54_32;
                                                    v163 = v161->f0x58_32;
                                                    v164 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v160, v160, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                    v165 = v161->f0x50_32;
                                                    v166 = v_fmuladd32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v157)) + 112), v_fmuladd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v157)) + 96), v_fmuladd32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v157)) + 80), v_fmuladd32x4(v_shuffle64x2(v164, v164, 1, 3), 0x4200000042000000, v160))));
                                                } else {
                                                    v167 = *(uint128_t *)(((char *)(v159)) + 192);
                                                    v168 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v167, v167, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                    v166 = v_fmuladd32x4(v_shuffle64x2(v168, v168, 1, 3), 0x4200000042000000, v167);
                                                }
                                                if (!(0.5f > v158 - *(float_u *)&local_308[8] + as_f32((uint32_t)v_shuffle64x2(v166, v166, 1, 2)))) {
                                                    v151 = 0xffffffff00000000;
                                                } else {
                                                    sub_142d81860(v14, ((struct s_1400016d0_33 *)(v5)), 1.0f, 0, 0xffffffff00000000);
                                                    v151 = 0xffffffff00000000;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (local_409 != 0) {
                                        v151 = 0xffffffff00000000;
                                        goto L_b249;
                                    }
                                    v151 = 0xffffffff00000000;
                                }
                            L_b247:
                                if ((uint8_t)sub_142d819f0(v14->f0x4f4_32, v14->f0x544_32, v5) != 0) {
                                    sub_142d81860(v14, ((struct s_1400016d0_33 *)(v5)), 1.0f, 0, v151);
                                }
                            L_b249:
                                if (__builtin_expect(!!(*(uint8_t *)(v5 + 48) != 2), 0)) {
                                    v169 = (uint8_t)sub_140b4c020(v3, ((struct s_1400016d0_33 *)(v5)));
                                } else if (!(v14->f0x544_f32 > 0.0f)) {
                                    v169 = (uint8_t)sub_140b4c020(v3, ((struct s_1400016d0_33 *)(v5)));
                                } else {
                                    v170 = v14->f0x4f4_32;
                                    v171 = (uint64_t)v170 & 0x1ffff;
                                    if (v171 == 0x1ffff) {
                                        v172 = 0;
                                    } else {
                                        v173 = ((struct s_142d7e370_79 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v170 >> 17) & 0x1f) << 3))));
                                        if (v173 == NULL) {
                                            v172 = 0;
                                        } else {
                                            v174 = *(uint32_u *)(v173->f0x28_64 + (v171 << 2));
                                            v175 = v173->f0x30_32;
                                            v172 = (((v170 >> 22) ^ ((v174 >> 17) & 0x3ff)) | ((v174 & v175) ^ v175)) != 0 ? 0 : v173->f0x8_32 * (uint32_t)v171 + v173->f0x0_64;
                                        }
                                    }
                                    if (v172 == v5) {
                                        if ((uint8_t)sub_140038aa0(*(uint64_u *)&local_3a8[136]) == 0) {
                                            v176 = sub_1403311a0(((struct class_1463e5de0 *)(*(uint64_u *)(v5 + 32))), *(uint8_t *)(v5 + 250));
                                            local_198 = v130;
                                            sub_142d81a80(v14, local_3a8, &local_198);
                                            sub_140874dd0(((struct s_1401936f0_33 *)(a2->f0x38_64)), a2->f0x0_32, local_3a8);
                                            if (v14->f0x542_8 == 0) {
                                                if ((uint8_t)v176 != 0) {
                                                    v177 = *(float_u *)&g_149e397a8;
                                                } else {
                                                    v177 = 0.04f;
                                                }
                                                v178 = a2->f0x38_64 + 12;
                                                *(float_u *)v178 = f32_min_x86(v177, *(float_u *)v178);
                                            }
                                            if ((uint8_t)v176 == 0) {
                                                v179 = (struct s_142d7e370_36 *)local_400;
                                                v5 = (uint64_t)local_3a8;
                                                v169 = 0;
                                                v111 = v14;
                                                v14 = v179;
                                            } else {
                                                v180 = (struct s_142d7e370_36 *)local_400;
                                                if (!(*(float_u *)(a2->f0x38_64 + 12) > 0.0f)) {
                                                    v5 = (uint64_t)local_3a8;
                                                    v169 = 0;
                                                    v111 = v14;
                                                    v14 = v180;
                                                } else {
                                                    v169 = 1;
                                                    v111 = v14;
                                                    v5 = (uint64_t)local_3a8;
                                                    v14 = v180;
                                                }
                                            }
                                        } else {
                                            if (v14->f0x542_8 == 0) {
                                                v44 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                                v126 = a2->f0x30_64;
                                                v127 = a2->f0x8_32;
                                                goto L_b139;
                                            }
                                            v169 = 0;
                                        }
                                    } else {
                                        v169 = (uint8_t)sub_140b4c020(v3, ((struct s_1400016d0_33 *)(v5)));
                                    }
                                }
                                if (v14->f0x544_f32 > 0.0f) {
                                    v181 = v14->f0x4f4_32;
                                    v182 = (uint64_t)v181 & 0x1ffff;
                                    if (v182 != 0x1ffff) {
                                        v183 = (v181 >> 17) & 0x1f;
                                        v184 = ((struct s_142d7e370_80 *)(*(ptr_u *)(g_14abbe7c0 + (v183 << 3))));
                                        if (v184 == NULL) {
                                            v185 = 0;
                                        } else {
                                            v186 = *(uint32_u *)(v184->f0x28_64 + (v182 << 2));
                                            v187 = v184->f0x30_32;
                                            v185 = (((v181 >> 22) ^ ((v186 >> 17) & 0x3ff)) | ((v186 & v187) ^ v187)) != 0 ? 0 : v184->f0x8_32 * (uint32_t)v182 + v184->f0x0_64;
                                        }
                                        if (v185 == local_408) goto L_b276;
                                    }
                                    v188 = v14->f0x4f8_32;
                                    v189 = (uint64_t)v188 & 0x1ffff;
                                    if (v189 == 0x1ffff) {
                                        v190 = 0;
                                    } else {
                                        v191 = ((struct s_142d7e370_81 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v188 >> 17) & 0x1f) << 3))));
                                        if (v191 == NULL) {
                                            v190 = 0;
                                        } else {
                                            v192 = *(uint32_u *)(v191->f0x28_64 + (v189 << 2));
                                            v193 = (v192 >> 17) & 0x3ff;
                                            v194 = v191->f0x30_32;
                                            v190 = (((v188 >> 22) ^ v193) | ((v192 & v194) ^ v194)) != 0 ? 0 : v191->f0x8_32 * (uint32_t)v189 + v191->f0x0_64;
                                            v111 = (struct s_142d7e370_36 *)(uint64_t)v193;
                                        }
                                    }
                                    if ((uint32_t)v182 == 0x1ffff || v190 != local_408) goto L_b285;
                                    v183 = (v181 >> 17) & 0x1f;
                                L_b276:
                                    v195 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v183 << 3))));
                                    if (v195 != NULL) {
                                        v196 = *(uint32_u *)(v195->f0x28_64 + (v182 << 2));
                                        if (((v196 >> 17) & 0x3ff) == v181 >> 22) {
                                            v197 = v195->f0x30_32;
                                            if ((v196 & v197) == v197) {
                                                v198 = (void *)v195->f0x0_64;
                                                if (v198 != NULL) {
                                                    v199 = ((char *)(v198)) + v195->f0x8_32 * (uint32_t)v182;
                                                    if (*(uint8_t *)(((char *)(v199)) + 48) == 2) {
                                                        if ((uint8_t)sub_1403311a0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v199)) + 32))), *(uint8_t *)(((char *)(v199)) + 250)) != 0) {
                                                            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(local_408 + 156)))), &local_1a8);
                                                            if (*(int32_u *)(a2->f0x38_64 + 76) >= 2) {
                                                                v200 = *(float_u *)&g_149e397b0;
                                                                if (v200 >= 0.0f) {
                                                                    v201 = v_fsub32x4(*(uint128_t *)local_2a8, local_1a8);
                                                                    v202 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
                                                                    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                                                                    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7))) > v200), 0)) {
                                                                        v44 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                                                        v126 = a2->f0x30_64;
                                                                        v127 = a2->f0x8_32;
                                                                        goto L_b139;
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
                            L_b285:
                                v204 = v3->f0x9c_32;
                                v205 = sub_144e23920(v204);
                                v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                                if ((v169 | ((uint8_t)v205 ^ 1)) != 0) {
                                    v44 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                } else if ((*(uint8_t *)(sub_144fa1860(v204) + 3648) & 1) != 0) {
                                    v44 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                } else {
                                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(local_408 + 156)))), &local_1b8);
                                    v206 = v_fsub32x4(*(uint128_t *)local_2a8, local_1b8);
                                    v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                                    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7))) > 0.0f)) {
                                        v44 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                    } else {
                                        v209 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                        if (((uint8_t (*)(FD_ANYARGS))v209->vt->vf13)(v209, *(uint64_u *)&local_3e0[16], 0x81c49113)   == 0) {
                                            v44 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                        } else {
                                            v210 = (struct s_142d7e370_36 *)a2->f0x38_64;
                                            v211 = a2->f0x0_32;
                                            v212 = *(uint128_t *)(((char *)((void *)v210)) + 64);
                                            if (v211 != 0) {
                                                v212 = v43 ^ v212;
                                            }
                                            if (!(0.0f > as_f32((uint32_t)v_shuffle64x2(v212, v212, 1, 2)))) {
                                                v44 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                            } else {
                                                v213 = v_shuffle32x4(v212, 0, 0, 1, 6, 3);
                                                v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
                                                v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                                                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                                                v217 = rsqrtps(v216);
                                                *(uint128_t *)local_3a8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v216), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217), v213), u128(0x3f80000000000000, 0x3f800000));
                                                sub_140874dd0(((struct s_1401936f0_33 *)(v210)), v211, local_3a8);
                                                v44 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                            }
                                        }
                                    }
                                }
                            }
                            v218 = *(uint8_t *)(local_408 + 48);
                            if (v218 == 2) {
                                v14 = (struct s_142d7e370_36 *)local_400;
                                v219 = *(uint8_t *)(local_408 + 250);
                                v220 = ((uint64_t)v111 & 0xffffffffffffff00) | v219;
                                if ((uint8_t)(v220 - 9) > 2) {
                                    if ((uint8_t)(v220 - 12) <= 2) {
                                        v221 = v3->f0x9c_32;
                                        if ((uint8_t)sub_144e238f0(v221) != 0) {
                                            v14 = (struct s_142d7e370_36 *)local_400;
                                        } else if ((uint8_t)sub_144e72530(v221) == 0) {
                                            v222 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)(local_408 + 156));
                                            v14 = (struct s_142d7e370_36 *)local_400;
                                            if ((uint8_t)sub_144ead4e0(v14->f0x8_64, ((void *)(v14->f0x28_64))) == 0) {
                                                v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                                            } else if (v219 != 13) {
                                                v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                                            } else {
                                                sub_144e40a00(v222, local_3a8);
                                                v223 = *(uint128_t *)local_3a8;
                                                v224 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
                                                v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                                                v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                                                v227 = as_f32(rsqrtss((uint32_t)v226));
                                                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v226)), 0, 32) & insert128(v226, as_u32(f32_fma(f32_fma(-0.5f, v227 * v227 * as_f32((uint32_t)v226), 0.5f), v227, v227) * as_f32((uint32_t)v226)), 0, 32))) >= 4.0f) {
                                                    v228 = (struct s_143d124e0_0 *)local_408;
                                                    v229 = *(uint128_t *)(*(uint64_u *)&local_3a8[104] + 128);
                                                    v230 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v229, v229, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                    local_1e8 = v_fmuladd32x4(v_shuffle64x2(v230, v230, 1, 3), 0x4200000042000000, v229);
                                                    if ((uint8_t)sub_143d124e0(v228, &local_1e8) == 0) {
                                                        v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                                                    } else {
                                                        if (__builtin_expect(!!(*(uint64_u *)&local_3e0[32] == 0), 0)) {
                                                            v231 = *(uint64_u *)local_3e0;
                                                            sub_140302820(local_3a8, v231);
                                                            if (*(uint32_u *)local_3a8 == 0xfa0cc6e4) {
                                                                v232 = *(uint128_t *)(a2->f0x38_64 + 64);
                                                                if (a2->f0x4_32 != 0) {
                                                                    v232 = v43 ^ v232;
                                                                }
                                                                v233 = v_fmul32x4(v232, *(uint128_u *)(local_408 + 96));
                                                                *(uint64_u *)&local_3e0[32] = *(uint64_u *)&local_3a8[128];
                                                                v234 = v_shuffle32x4(v233, 0, 0, 1, 2, 7);
                                                                v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
                                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7))) > 0.7f) goto L_b397;
                                                            }
                                                            sub_140302820(local_3a8, v231);
                                                            if (*(uint32_u *)local_3a8 == 0xf242374f) {
                                                                v236 = *(uint128_t *)(a2->f0x38_64 + 64);
                                                                if (a2->f0x4_32 != 0) {
                                                                    v236 = v43 ^ v236;
                                                                }
                                                                v237 = v_fmul32x4(v236, *(uint128_u *)(local_408 + 96));
                                                                *(uint64_u *)&local_3e0[32] = *(uint64_u *)&local_3a8[128];
                                                                v238 = v_shuffle32x4(v237, 0, 0, 1, 2, 7);
                                                                v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7))) > 0.7f) goto L_b397;
                                                            }
                                                            sub_140302820(local_3a8, v231);
                                                            if (*(uint32_u *)local_3a8 == 0xe07293b0) {
                                                                v240 = *(uint128_t *)(a2->f0x38_64 + 64);
                                                                if (a2->f0x4_32 != 0) {
                                                                    v240 = v43 ^ v240;
                                                                }
                                                                v241 = v_fmul32x4(v240, *(uint128_u *)(local_408 + 96));
                                                                *(uint64_u *)&local_3e0[32] = *(uint64_u *)&local_3a8[128];
                                                                v242 = v_shuffle32x4(v241, 0, 0, 1, 2, 7);
                                                                v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7))) > 0.7f) goto L_b397;
                                                            }
                                                            sub_140302820(local_3a8, v231);
                                                            if (*(uint32_u *)local_3a8 != 0x41e5d6a1) {
                                                                *(uint64_u *)&local_3e0[32] = 0;
                                                            } else {
                                                                v244 = *(uint128_t *)(a2->f0x38_64 + 64);
                                                                if (a2->f0x4_32 != 0) {
                                                                    v244 = v43 ^ v244;
                                                                }
                                                                v245 = local_408;
                                                                v14 = (struct s_142d7e370_36 *)local_400;
                                                                v246 = v_shuffle32x4(v_fmul32x4(v244, *(uint128_u *)(v245 + 96)), 0, 0, 1, 2, 7);
                                                                v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
                                                                *(uint64_u *)&local_3e0[32] = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7))) > 0.7f ? v245 : 0;
                                                                v44 = v_eq32x4(v44, v44);
                                                            }
                                                        }
                                                    L_b397:
                                                        v248 = (struct s_142d7e370_101 *)local_408;
                                                        if (*(uint16_u *)*(uint64_u *)*(uint64_u *)(v248->f0x20_64 + 248) == 0xffff) {
                                                            v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                                                        } else {
                                                            v249 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v248->f0x9c_32))) + 24)));
                                                            v250 = (uint16_t)sub_140193d70(v249, *(uint64_u *)&local_3a8[136], 1);
                                                            if (v250 == 0xffff) {
                                                                v251 = 0;
                                                            } else {
                                                                v252 = (struct s_142d7e370_105 *)v249->f0x1a8_64;
                                                                v253 = *(uint16_u *)(v252->f0x28_64 + ((uint32_t)((uint64_t)v250 * 5) << 4) + 72);
                                                                if (v253 == -1) {
                                                                    v251 = 0;
                                                                } else {
                                                                    v251 = *(uint32_u *)(v252->f0x20_64 + (int64_t)v253 * 112 + 8);
                                                                }
                                                            }
                                                            v254 = sub_14010a630(v249, v251);
                                                            v255 = (struct s_142d7e370_106 *)local_408;
                                                            if ((uint32_t)v254 != (uint32_t)*(int16_u *)*(uint64_u *)*(uint64_u *)(v255->f0x20_64 + 248)) {
                                                                v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                                                            } else {
                                                                local_1f8 = *(uint128_t *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x0_32 << 4));
                                                                if ((uint8_t)sub_143d124e0(v255, &local_1f8) != 0) {
                                                                    v126 = a2->f0x30_64;
                                                                    v127 = a2->f0x8_32;
                                                                    goto L_b139;
                                                                }
                                                                v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                                                }
                                            }
                                        } else {
                                            v14 = (struct s_142d7e370_36 *)local_400;
                                        }
                                    }
                                } else if (local_409 == 0) {
                                    v256 = *(uint128_t *)(a2->f0x38_64 + 64);
                                    if (a2->f0x0_32 != 0) {
                                        v256 = v43 ^ v256;
                                    }
                                    v257 = (void *)local_408;
                                    local_1d8 = v256;
                                    if ((uint8_t)sub_145279700(((struct s_1401f7500_45 *)(v115)), ((struct s_140014c20_0 *)(&local_1d8)), v257) != 0) {
                                        v258 = (int64_t)(int32_t)a2->f0x0_32 << 4;
                                        v259 = *(float_u *)(a2->f0x38_64 + v258 + 8);
                                        if ((*(uint8_t *)&local_308[88] & 1) == 0) {
                                            v258 = ((uint64_t)(class_1462e68f0__vf71((struct class_1462e68f0 *)v3, local_3a8)));
                                            v260 = *(uint128_t *)&local_3a8[16];
                                            *(uint128_t *)&local_308[64] = *(uint128_t *)local_3a8;
                                            *(uint128_t *)&local_3a8[112] = v260;
                                        }
                                        v261 = *(uint128_t *)&local_308[64];
                                        v262 = *(uint128_t *)&local_3a8[112];
                                        *(uint64_u *)&local_308[88] = (v258 & 0xffffffffffffff00) | 1;
                                        v263 = v_fsub32x4(v262, v261);
                                        if (0.25f > (v259 - as_f32((uint32_t)v_shuffle64x2(v261, v261, 1, 2))) / as_f32((uint32_t)v_shuffle64x2(v263, v263, 1, 2))) {
                                            v14->f0x15_8 = v14->f0x15_8 | 2;
                                            v264 = ((struct s_140c78820_46 *)(*(ptr_u *)&g_14abbe8c8));
                                            v265 = (uint32_t)((local_408 - v264->f0x0_64) / v264->f0x8_32) & 0x1ffff;
                                            v115->f0x984_32 = (*(uint32_u *)(v264->f0x28_64 + ((uint64_t)v265 << 2)) & 0xfffe0000) | v265;
                                        }
                                    }
                                }
                                v266 = v115->f0x14c_32;
                                if (v266 != 0) {
                                    v267 = (void *)v115->f0x150_64;
                                    v268 = (struct s_142d7e370_36 *)a2->f0x38_64;
                                    v269 = ((uint64_t)v266 << 2) + ((uint64_t)v266 << 3);
                                    v270 = 0;
                                    do {
                                        v271 = ((char *)(v267)) + v270;
                                        v272 = *(uint32_u *)v271;
                                        v273 = (uint64_t)v272 & 0x1ffff;
                                        if (v273 == 0x1ffff) {
                                            v274 = 0;
                                        } else {
                                            v275 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v272 >> 17) & 0x1f) << 3))));
                                            if (v275 == NULL) {
                                                v274 = 0;
                                            } else {
                                                v276 = *(uint32_u *)(v275->f0x28_64 + (v273 << 2));
                                                v277 = v275->f0x30_32;
                                                v278 = (v276 & v277) ^ v277;
                                                v274 = (((v272 >> 22) ^ ((v276 >> 17) & 0x3ff)) | v278) != 0 ? 0 : v275->f0x8_32 * (uint32_t)v273 + v275->f0x0_64;
                                                v5 = v278;
                                            }
                                        }
                                        v14 = (struct s_142d7e370_36 *)local_400;
                                        if (v274 == local_408 && *(uint8_t *)(((char *)(v271)) + 8) == 4) {
                                            v268->f0xc_f32 = f32_min_x86(0.026999999f, v268->f0xc_f32);
                                        }
                                        v270 = v270 + 12;
                                    } while (v269 != v270);
                                }
                            } else {
                                v14 = (struct s_142d7e370_36 *)local_400;
                                if (v218 == 4) {
                                    v279 = *(uint32_u *)(local_408 + 156);
                                    if (((uint64_t)(sub_144eaa530(v279))) != (uint64_t)v3) {
                                        v280 = v279;
                                    } else {
                                        v281 = (struct s_142d7e370_90 *)local_408;
                                        v282 = a2->f0x38_64 + 12;
                                        *(float_u *)v282 = f32_min_x86(0.047f, *(float_u *)v282);
                                        v280 = v281->f0x9c_32;
                                    }
                                    if ((uint8_t)sub_144f40600(v280) == 0) {
                                        v14 = (struct s_142d7e370_36 *)local_400;
                                    } else {
                                        v283 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                        v284 = v283->vt->vf13(v283, *(uint64_u *)&local_3e0[16], 0x8ba6d26d);
                                        v14 = (struct s_142d7e370_36 *)local_400;
                                        if ((uint8_t)v284 != 0) {
                                            v285 = *(float_u *)&g_146df5b80;
                                            v286 = a2->f0x38_64 + 12;
                                            *(float_u *)v286 = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v285 < 0.0f), u128(0x3be560423be56042, 0x3be560423be56042), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v285), 0.01f, 0.007f)), 0, 32))), *(float_u *)v286);
                                        }
                                    }
                                } else if (v218 == 3) {
                                    if (*(uint8_t *)(*(uint64_u *)&local_3e0[24] + 341) != 9) {
                                        v111 = (struct s_142d7e370_36 *)a2->f0x38_64;
                                        if ((int32_t)v111->f0x4c_32 > 1) {
                                            v126 = a2->f0x30_64;
                                            v127 = a2->f0x8_32;
                                            goto L_b139;
                                        }
                                        v5 = local_408;
                                        if (local_409 == 0) {
                                            v287 = (struct s_142d7e370_93 *)sub_144e63d10(v3->f0x9c_32);
                                            if ((uint8_t)sub_141ae94a0(v287->f0x8_64, ((struct s_1400d1530_41 *)(v287->f0x928_64)), ((struct s_1400016d0_33 *)(v5))) != 0) {
                                                v288 = *(uint128_t *)(((char *)((void *)v111)) + 64);
                                                if (a2->f0x0_32 != 0) {
                                                    v288 = v43 ^ v288;
                                                }
                                                v289 = *(uint64_u *)&local_3e0[16];
                                                if (as_f32((uint32_t)v_shuffle64x2(v288, v288, 1, 2)) > 0.5f) {
                                                    v290 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                    if (((uint8_t (*)(FD_ANYARGS))v290->vt->vf13)(v290, v289, 0xdee0669f)   == 0) {
                                                        v291 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                        if (((uint8_t (*)(FD_ANYARGS))v291->vt->vf13)(v291, *(uint64_u *)&local_3e0[16], 0x169c62d9)   == 0) goto L_b353;
                                                    }
                                                    v292 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                    if (((uint8_t (*)(FD_ANYARGS))v292->vt->vf13)(v292, v112, 0xffe241fd)   != 0) {
                                                        v14->f0x11_8 = v14->f0x11_8 | 4;
                                                    } else {
                                                        v293 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                                        if (((uint8_t (*)(FD_ANYARGS))v293->vt->vf13)(v293, v112, 0x179fbe97)   != 0) {
                                                            v14->f0x11_8 = v14->f0x11_8 | 4;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v5 = local_408;
                                        if ((*(uint8_t *)(v5 + 238) & 8) != 0) {
                                            ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(*(uint32_u *)(v5 + 156)), &local_1c8,   &v294);
                                            v295 = local_1c8;
                                            v296 = v_shuffle32x4(v_fmul32x4(v295, v295), 0, 0, 1, 2, 7);
                                            v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
                                            v298 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7))) > 0.05f) | local_409;
                                            v299 = (v294 & 0xffffffffffffff00) | v298;
                                            if (v298 == 0) {
                                                if ((*(uint8_t *)&local_3a8[96] & 1) == 0) {
                                                    v299 = sub_140332520(((struct class_1462e6510 *)(v5)), ((struct s_1403315c0_1 *)(local_140)));
                                                }
                                                if ((*(uint8_t *)&local_140[56] & 1) != 0) {
                                                    *(uint64_u *)&local_3a8[96] = (v299 & 0xffffffffffffff00) | 1;
                                                } else {
                                                    v300 = (struct s_142d7e370_36 *)a2->f0x38_64;
                                                    v301 = *(uint128_t *)(((char *)((void *)v300)) + 64);
                                                    if (a2->f0x0_32 != 0) {
                                                        v301 = v301 ^ v43;
                                                    }
                                                    v302 = ((struct s_142d7e370_53 *)(*(ptr_u *)&local_3a8[104]));
                                                    *(uint64_u *)&local_3a8[96] = ((uint64_t)v300 & 0xffffffffffffff00) | 1;
                                                    if (v302->f0x156_8 != 1) {
                                                        v303 = 0;
                                                    } else {
                                                        sub_140851520(local_3a8, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_3a8[104])), *(uint64_u *)local_3e0, (uint32_t)(uint16_t)*(uint128_t *)&local_2a8[48] | 0x10000);
                                                        v303 = *(uint128_t *)local_3a8;
                                                    }
                                                    v304 = v_shuffle32x4(v_fmul32x4(v301, v303), 0, 0, 1, 2, 7);
                                                    v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
                                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7))) > -0.3f) {
                                                        v306 = (struct s_142d7e370_36 *)a2->f0x38_64;
                                                        v307 = v306->f0xc_32;
                                                        v308 = *(uint128_t *)(((char *)((void *)v306)) + ((int64_t)(int32_t)a2->f0x0_32 << 4));
                                                        v309 = *(uint64_u *)local_3e0;
                                                        *(ptr_u *)local_3a8 = v3;
                                                        *(uint64_u *)&local_3a8[8] = v309;
                                                        *(ptr_u *)local_308 = local_3a8;
                                                        *(ptr_u *)&local_308[8] = (void *)sub_142d81bc0;
                                                        *(ptr_u *)&local_308[16] = (void *)sub_14226c570;
                                                        *(uint128_t *)&local_3a8[16] = v308;
                                                        *(uint32_u *)&local_3a8[32] = v307;
                                                        *(uint128_t *)&local_3a8[48] = v301;
                                                        *(ptr_u *)&local_308[24] = (void *)sub_140004380;
                                                        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_308)));
                                                        sub_142d81c10(((struct s_142d81e10_0 *)(v14)), a2);
                                                        v310 = sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                                        v150 = a2->f0x8_64;
                                                        *(uint64_u *)&local_3a8[96] = (v310 & 0xffffffffffffff00) | 1;
                                                        goto L_b140;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                L_b353:
                                    v311 = *(uint32_u *)(v5 + 156);
                                    if ((uint8_t)sub_144ed25d0(v311) == 0) {
                                        v312 = v311;
                                        v313 = *(uint128_t *)&local_308[64];
                                        v314 = *(uint128_t *)&local_3a8[112];
                                    } else if (!(v14->f0x544_f32 > 0.0f)) {
                                        v312 = v311;
                                        v313 = *(uint128_t *)&local_308[64];
                                        v314 = *(uint128_t *)&local_3a8[112];
                                    } else {
                                        v315 = v14->f0x4f4_32;
                                        v316 = (uint64_t)v315 & 0x1ffff;
                                        if (v316 == 0x1ffff) {
                                            v317 = 0;
                                            v314 = *(uint128_t *)&local_3a8[112];
                                        } else {
                                            v318 = ((struct s_142d7e370_96 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v315 >> 17) & 0x1f) << 3))));
                                            if (v318 == NULL) {
                                                v317 = 0;
                                                v314 = *(uint128_t *)&local_3a8[112];
                                            } else {
                                                v319 = *(uint32_u *)(v318->f0x28_64 + (v316 << 2));
                                                v320 = v318->f0x30_32;
                                                v317 = (((v315 >> 22) ^ ((v319 >> 17) & 0x3ff)) | ((v319 & v320) ^ v320)) != 0 ? 0 : v318->f0x8_32 * (uint32_t)v316 + v318->f0x0_64;
                                                v314 = *(uint128_t *)&local_3a8[112];
                                            }
                                        }
                                        v313 = *(uint128_t *)&local_308[64];
                                        if (v317 != local_408) {
                                            v312 = v311;
                                        } else {
                                            v321 = (struct s_142d7e370_97 *)local_408;
                                            v322 = a2->f0x38_64 + 12;
                                            *(float_u *)v322 = f32_min_x86(0.067f, *(float_u *)v322);
                                            v312 = v321->f0x9c_32;
                                        }
                                    }
                                    if ((uint8_t)sub_144ed25d0(v312) != 0) {
                                        v323 = *(uint32_u *)&local_3e0[12];
                                        if (v323 < -1771236987) {
                                            if (v323 != -2059176443 && *(uint32_u *)&local_3e0[12] != 0x9373b76c) goto L_b374;
                                        } else if (v323 != -1771236987 && *(uint32_u *)&local_3e0[12] != 0xf1c165db && *(uint32_u *)&local_3e0[12] != 0xc21c1aec) goto L_b374;
                                        v324 = (struct s_142d7e370_36 *)a2->f0x38_64;
                                        v325 = a2->f0x0_32;
                                        v326 = *(uint128_t *)(((char *)((void *)v324)) + 64);
                                        if (v325 != 0) {
                                            v326 = v326 ^ v43;
                                        }
                                        v327 = *(uint128_t *)(local_408 + 80);
                                        v328 = v_shuffle32x4(v_fmul32x4(v327, v326), 0, 0, 1, 2, 7);
                                        v329 = v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7));
                                        v330 = v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7));
                                        if (!(0.5235988f > as_f32((uint32_t)as_u128(acosf(v330))))) {
                                            v111 = (struct s_142d7e370_36 *)(uint64_t)v325;
                                        } else {
                                            v331 = *(uint128_t *)&local_2a8[64];
                                            v332 = v_sitof32x4(v331);
                                            v333 = v331 & u128(0x100000001, 0x100000001);
                                            v334 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v332, v_fmuladd32x4(v332, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), u128(0xbf060a92bf060a92, 0xbf060a92bf060a92)));
                                            v335 = v_fmul32x4(v334, v334);
                                            v336 = v_fmuladd32x4(v335, v_fmuladd32x4(v335, v_fmuladd32x4(v335, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                            v337 = v_fmuladd32x4(v_fmul32x4(v335, v334), v_fmuladd32x4(v335, v_fmuladd32x4(v335, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v334);
                                            v338 = v_select32x4(v_eq32x4(v333, 0), v337, v336);
                                            v339 = v_select32x4(v_sub32x4(0, v333), v337, v336);
                                            v340 = v_select32x4(v_eq32x4(v331 & u128(0x200000002, 0x200000002), 0), v338, v43 ^ v338);
                                            v341 = (void *)local_408;
                                            v342 = v_select32x4(v_eq32x4(v_sub32x4(v331, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v339, v43 ^ v339);
                                            v343 = *(uint128_t *)(((char *)(v341)) + 64);
                                            v344 = *(uint128_t *)(((char *)(v341)) + 96);
                                            v345 = v_shuffle32x4(v_fmul32x4(v326, v343), 0, 0, 1, 2, 7);
                                            v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
                                            v347 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7)), v330, 0, 4, 1, 5), 0, 0, 1, 6, 3);
                                            v348 = v_shuffle32x4(v_fmul32x4(v347, v347), 0, 0, 1, 2, 7);
                                            v349 = v_fadd32x4(v_shuffle32x4(v348, v348, 0, 2, 4, 6), v_shuffle32x4(v348, v348, 1, 3, 5, 7));
                                            v350 = v_fadd32x4(v_shuffle32x4(v349, v349, 0, 2, 4, 6), v_shuffle32x4(v349, v349, 1, 3, 5, 7));
                                            v351 = rsqrtps(v350);
                                            v352 = v_fcmp_olt32x4(0, v350) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v351, v351), v350), u128(0x3f0000003f000000, 0x3f0000003f000000)), v351, v351), v347);
                                            v353 = (uint32_t)v352;
                                            *(uint128_t *)local_3a8 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v327, v340, v_fneg32x4(v_fmul32x4(v342, v344)))), v_shuffle32x4(v352, v352, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v344, v340, v_fmul32x4(v327, v342)), v_shuffle32x4(v352, v352, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v353, v353, 0, 0, 0, 0), v343)));
                                            sub_140874dd0(((struct s_1401936f0_33 *)(v324)), v325, local_3a8);
                                            *(uint32_u *)(a2->f0x38_64 + 44) = 0;
                                            v111 = (struct s_142d7e370_36 *)(uint64_t)v325;
                                        }
                                    }
                                L_b374:
                                    v354 = v14->f0x4ac_32;
                                    *(uint128_t *)&local_308[64] = v313;
                                    *(uint128_t *)&local_3a8[112] = v314;
                                    if ((v354 & 0xf) != 3) {
                                        v44 = v_eq32x4(v313, v313);
                                        v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                                    } else {
                                        v355 = (struct s_142d7e370_99 *)sub_145226dc0(*(uint32_u *)(local_408 + 156));
                                        v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                                        if (v355 == NULL) {
                                            v356 = 0;
                                        } else {
                                            v357 = v355->f0x664_32;
                                            if (v357 != 0x1ffff) {
                                                v358 = ((struct s_142d7e370_100 *)(*(ptr_u *)&g_14abb6918));
                                                v359 = *(uint32_u *)(v358->f0x28_64 + ((uint64_t)(v357 & 0x1ffff) << 2));
                                                if ((~v359 & v358->f0x30_32) != 0 || (v359 & 0x7fe0000) != (v357 & 0xfffe0000)) {
                                                    v356 = 0;
                                                } else {
                                                    v356 = v358->f0x0_64 != 0;
                                                }
                                            } else {
                                                v356 = 0;
                                            }
                                        }
                                        v5 = local_408;
                                        v360 = sub_140330a40(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), ((struct s_1400016d0_33 *)(v5)));
                                        v361 = sub_144e238f0(*(uint32_u *)(v5 + 156));
                                        v44 = v_eq32x4(v313, v313);
                                        if (v356 != 0 || (uint8_t)v360 != 0 || (uint8_t)v361 != 0) {
                                            v14 = (struct s_142d7e370_36 *)local_400;
                                            sub_142d81c40(v14, a2);
                                        } else {
                                            v14 = (struct s_142d7e370_36 *)local_400;
                                        }
                                    }
                                }
                            }
                        } else {
                            v5 = v129;
                        }
                    }
                    if ((v14->f0x4ac_32 & 0xf) == 3) {
                        v362 = (struct s_142d7e370_36 *)a2->f0x38_64;
                        if ((int32_t)v362->f0x4c_32 >= 2) {
                            v363 = a2->f0x30_64;
                            v364 = a2->f0x8_32;
                            sub_145166ee0(((void *)(v363)), v364);
                            v150 = a2->f0x8_64;
                            goto L_b140;
                        }
                        if (local_409 != 0) goto L_b158;
                        v365 = *(uint64_u *)&local_3e0[24];
                        if (*(uint64_u *)&local_3e0[48] != 0) {
                            if (v362->f0xc_f32 > 0.0f) {
                                v366 = ((struct s_142d7e370_68 *)(*(ptr_u *)&local_3e0[48]));
                                if ((v366->f0xa99_8 & 0x40) != 0 && v366->f0x128_64 != 0) {
                                    v367 = (struct s_1437bb0c0_1 *)sub_1418b0330(((struct s_1409a15b0_0 *)(v366->f0x5f0_64)));
                                    if (v367 != NULL) {
                                        sub_1437bb0c0(((struct s_140037f30_1 *)(local_3e0)), v367);
                                        v362 = (struct s_142d7e370_36 *)a2->f0x38_64;
                                    }
                                }
                            }
                        }
                        v368 = local_408;
                        v362->f0xc_f32 = f32_min_x86(0.047f, v362->f0xc_f32);
                        if (v368 == 0) {
                            v5 = v365;
                            v369 = v365;
                        } else {
                            v5 = local_408;
                            v370 = (struct s_142d7e370_69 *)sub_144f515e0(((struct class_1462e68f0 *)(v5)));
                            if (v5 == (uint64_t)v370) {
                                v369 = v365;
                            } else {
                                v369 = v370->f0x38_64;
                            }
                        }
                        *(uint64_u *)local_3a8 = v14->f0x28_64;
                        *(uint64_u *)&local_3a8[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_3a8[16] = 1;
                        v371 = sub_140441670(((struct s_14002cd70_0 *)(v365)), 0xffffffff00000000, ((struct s_140004330_32 *)(local_3a8)));
                        v372 = *(uint64_u *)local_3e0;
                        v373 = *(uint128_t *)(a2->f0x38_64 + 64);
                        if (a2->f0x0_32 != 0) {
                            v373 = v43 ^ v373;
                        }
                        v374 = ((struct s_1401f7500_45 *)(*(ptr_u *)&local_3f5[5]));
                        local_208 = v373;
                        sub_143ca1200(v374, ((struct s_140014c20_0 *)(&local_208)), v372, v369, (uint8_t)v371);
                        if (*(uint8_t *)&local_3f5[20] == 0) {
                            v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                            goto L_b142;
                        }
                        *(uint16_u *)local_308 = 1;
                        *(v256_u *)&local_308[24] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_308[8] = v256(0, 0, 0, 0);
                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        v375 = *(uint128_u *)&g_14ab767a0;
                        *(uint64_u *)&local_3a8[48] = *(uint64_u *)&g_14ab767b0;
                        *(uint128_u *)&local_3a8[32] = v375;
                        *(ptr_u *)local_3a8 = local_3a8;
                        *(uint32_u *)&local_3a8[8] = 34;
                        *(uint32_u *)&local_3a8[24] = 0;
                        *(uint8_t *)&local_3a8[28] = 0;
                        *(uint64_u *)&local_3a8[16] = 0xffffffff00000000;
                        *(uint32_u *)&local_3a8[56] = 0;
                        sub_1451eda70(((struct s_1403315c0_1 *)(local_3a8)));
                        if ((uint8_t)sub_142d7d580(((struct s_1400643a0_34 *)(v14)), ((uint64_t)(local_308)), ((struct s_1400016d0_33 *)(local_408)), a2, ((uint64_t)(local_3a8)), (uint8_t)(uint64_t)v35, (uint8_t)*(uint32_u *)&local_3a8[156], *(uint8_t *)local_3f5) != 0) {
                            *(uint8_t *)local_308 = 0;
                            v376 = v14->f0x10_32;
                            if ((v376 >> 13) & 1) {
                                v14->f0x10_32 = v376 | 0x10000;
                            } else {
                                sub_142d7a4a0(((struct s_1400643a0_34 *)(v14)), ((struct s_142d7a4a0_1 *)(local_308)), a2);
                            }
                        }
                        v377 = *(uint64_u *)&local_308[32];
                        v378 = *(uint32_u *)&local_308[28];
                        if (v378 != 0) {
                            v379 = (uint64_t)v378 << 3;
                            v5 = 0;
                            for (;;) {
                                v380 = *(ptr_u *)(v377 + v5);
                                if (v380 != NULL) {
                                    VCALL(v380, 0)(v380, 1);
                                }
                                v5 = v5 + 8;
                                v44 = v_eq32x4(v44, v44);
                                if (v379 == v5) break;
                            }
                        }
                        v381 = *(uint64_u *)&local_308[16];
                        v382 = *(uint32_u *)&local_308[12];
                        if (v382 != 0) {
                            v383 = (uint64_t)v382 << 3;
                            v5 = 0;
                            for (;;) {
                                v384 = *(ptr_u *)(v381 + v5);
                                if (v384 != NULL) {
                                    VCALL(v384, 0)(v384, 1);
                                }
                                v5 = v5 + 8;
                                v44 = v_eq32x4(v44, v44);
                                if (v383 == v5) break;
                            }
                        }
                        v385 = *(uint64_u *)&local_308[48];
                        if (v385 != 0) {
                            sub_144d9c130(v385);
                        }
                        if (v377 != 0) {
                            sub_144d9c130(v377);
                        }
                        if (v381 != 0) {
                            sub_144d9c130(v381);
                        }
                        v14 = (struct s_142d7e370_36 *)local_400;
                        v115 = ((struct class_14653e240 *)(*(ptr_u *)&local_3f5[5]));
                        goto L_b141;
                    L_b139:
                        sub_145166ee0(((void *)(v126)), v127);
                        v150 = a2->f0x8_64;
                    L_b140:
                        a2->f0x8_64 = v_add32x4(v44, v150);
                        a2->f0x38_64 = 0;
                        goto L_b158;
                    }
                L_b141:
                    if (local_409 == 0) {
                    L_b142:
                        if ((*(uint8_t *)&local_3f5[1] & 1) == 0) {
                            if ((uint8_t)sub_140c96470(v115, ((struct s_1400016d0_33 *)(local_408)), ((struct s_14002cd70_0 *)(*(uint64_u *)&local_3e0[24])), *(uint64_u *)&local_3a8[136], v112, 0) == 0) {
                                *(uint32_u *)&local_3f5[1] = 0;
                            } else {
                                v386 = *(uint128_t *)(a2->f0x38_64 + 64);
                                if (a2->f0x0_32 != 0) {
                                    v386 = v43 ^ v386;
                                }
                                v387 = (void *)local_408;
                                local_218 = v386;
                                if ((uint8_t)sub_145279700(((struct s_1401f7500_45 *)(v115)), ((struct s_140014c20_0 *)(&local_218)), v387) == 0) {
                                    *(uint32_u *)&local_3f5[1] = 0;
                                } else {
                                    v388 = a2->f0x0_32;
                                    v389 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v388 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v388 << 1) + 40));
                                    if ((uint16_t)v389 <= 63) {
                                        v14->f0x4c8_64 = v14->f0x4c8_64 | ((uint64_t)1 << ((uint8_t)v389 & 0x3f));
                                    }
                                    v390 = (struct s_142d7e370_41 *)sub_14528ee90(v3->f0x9c_32);
                                    *(uint32_u *)&local_3f5[1] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                    if (v390 != NULL) {
                                        if (v390->f0x288_32 == 0) {
                                            v391 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                            v392 = v391->f0x10_64;
                                            v393 = v391->f0x18_32;
                                            v394 = v392 & *(uint64_u *)&local_3e0[16];
                                            if (v394 >= v393) {
                                                v394 = 0;
                                            }
                                            v5 = v391->f0x1c_32;
                                            v395 = (void *)v391->f0x20_64;
                                            if (*(uint32_u *)(((char *)(v395)) + v394 * v5 + 64) != 171) {
                                                v14 = (struct s_142d7e370_36 *)local_400;
                                            } else {
                                                v396 = v392 & v112;
                                                *(ptr_u *)&local_2a8[16] = v390;
                                                v397 = v396 >= v393;
                                                if (v397) {
                                                    v398 = 0;
                                                } else {
                                                    v398 = v396;
                                                }
                                                if ((uint8_t)sub_144dd7660(*(uint32_u *)(((char *)(v395)) + v398 * v5 + 64), 4) == 0) {
                                                    if (v397) {
                                                        v396 = 0;
                                                    }
                                                    v14 = (struct s_142d7e370_36 *)local_400;
                                                    v399 = ((struct s_142d7e370_73 *)(*(ptr_u *)&g_1499a2f70));
                                                    v400 = *(uint32_u *)(((char *)((void *)v399)) + ((uint64_t)((*(uint8_t *)(((char *)(v395)) + v396 * v5 + 136) & 0x10) == 0) << 2) + 552);
                                                    if (v400 != 0) {
                                                        local_228 = *(uint128_t *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x0_32 << 4));
                                                        if (sub_14206bc70(v3, &local_228) != 0) {
                                                            v401 = ((struct s_142d7e370_74 *)(*(ptr_u *)&local_2a8[16]));
                                                            *(uint128_t *)&local_2a8[32] = v43;
                                                            v401->f0x288_32 = 1000;
                                                            v402 = *(uint128_t *)(a2->f0x38_64 + 64);
                                                            if (a2->f0x0_32 != 0) {
                                                                v402 = v43 ^ v402;
                                                            }
                                                            local_258 = v402;
                                                            sub_140b6e090(&local_238, &local_258);
                                                            v403 = v399->f0x234_64;
                                                            v404 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v399->f0x230_8 + 0.5f);
                                                            v405 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v399->f0x231_8 + 0.5f);
                                                            v406 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v399->f0x232_8 + 0.5f);
                                                            v407 = v406 > 254 ? 255 : v406;
                                                            v408 = v405 > 254 ? 255 : v405;
                                                            v409 = v404 > 254 ? 255 : v404;
                                                            v410 = (float)(int32_t)((uint32_t)(~(v407 >> 31) & v407) & 0xff);
                                                            v411 = v410 * 0.003921569f;
                                                            if (0.0f >= v411) {
                                                                v412 = 0.0f;
                                                            } else if (0.04045f >= v411) {
                                                                v412 = v410 * 0.000303527f;
                                                            } else if (!(1.0f >= v411)) {
                                                                v412 = 1.0f;
                                                            } else {
                                                                v412 = as_f32((uint32_t)as_u128(powf(f32_fma(v410, 0.003717127f, 0.052132703f), 2.4f)));
                                                            }
                                                            v14 = (struct s_142d7e370_36 *)local_400;
                                                            v413 = (float)(int32_t)(uint32_t)(uint8_t)(~(v408 >> 31) & v408);
                                                            v414 = v413 * 0.003921569f;
                                                            if (0.0f >= v414) {
                                                                v415 = 0;
                                                            } else if (0.04045f >= v414) {
                                                                v415 = insert128(__clobbered_xmm4, as_u32(v413 * 0.000303527f), 0, 32);
                                                            } else if (!(1.0f >= v414)) {
                                                                v415 = 0x3f800000;
                                                            } else {
                                                                v415 = powf(f32_fma(v413, 0.003717127f, 0.052132703f), 2.4f);
                                                            }
                                                            v416 = (float)(int32_t)(uint32_t)(uint8_t)(~(v409 >> 31) & v409);
                                                            v417 = v416 * 0.003921569f;
                                                            if (0.0f >= v417) {
                                                                v418 = 0.0f;
                                                            } else if (0.04045f >= v417) {
                                                                v418 = v416 * 0.000303527f;
                                                            } else if (!(1.0f >= v417)) {
                                                                v418 = 1.0f;
                                                            } else {
                                                                v418 = as_f32((uint32_t)as_u128(powf(f32_fma(v416, 0.003717127f, 0.052132703f), 2.4f)));
                                                            }
                                                            v419 = a2->f0x0_32;
                                                            v420 = (struct s_142d7e370_36 *)a2->f0x38_64;
                                                            v421 = *(uint128_t *)(((char *)((void *)v420)) + 64);
                                                            v422 = f32_to_i32_trunc(f32_fma(255.0f, v412, 0.5f));
                                                            v423 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v415), 0.5f));
                                                            v424 = f32_to_i32_trunc(f32_fma(255.0f, v418, 0.5f));
                                                            v425 = v422 > 254 ? 255 : v422;
                                                            v426 = v423 > 254 ? 255 : v423;
                                                            v427 = v424 > 254 ? 255 : v424;
                                                            v428 = *(uint128_t *)(((char *)((void *)v420)) + ((int64_t)v419 << 4));
                                                            if (v419 == 0) {
                                                                v43 = *(uint128_t *)&local_2a8[32];
                                                            } else {
                                                                v43 = *(uint128_t *)&local_2a8[32];
                                                                v421 = v43 ^ v421;
                                                            }
                                                            *(uint32_u *)local_3a8 = v400;
                                                            *(uint128_t *)&local_3a8[16] = v428;
                                                            v429 = local_238;
                                                            *(uint128_t *)&local_3a8[32] = v421;
                                                            *(ptr_u *)local_308 = local_3a8;
                                                            *(ptr_u *)&local_308[8] = (void *)sub_142d81cb0;
                                                            *(ptr_u *)&local_308[16] = (void *)sub_1424eb140;
                                                            *(ptr_u *)&local_308[24] = (void *)sub_140004380;
                                                            *(uint128_t *)&local_3a8[48] = v429;
                                                            *(uint64_u *)&local_3a8[64] = v403;
                                                            *(uint32_u *)&local_3a8[72] = (uint32_t)(((~(v425 >> 31) & v425) << 16) | (((~(v426 >> 31) & v426) << 8) | (~(v427 >> 31) & v427))) | 0xff000000;
                                                            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_308)));
                                                            v5 = (uint32_t)v409;
                                                        }
                                                    }
                                                } else {
                                                    v14 = (struct s_142d7e370_36 *)local_400;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b158:
                    v430 = a2->f0x8_32;
                    v431 = v430 + 1;
                    a2->f0x8_32 = v431;
                    if (v431 >= (int32_t)a2->f0xc_32) break;
                    v5 = a2->f0x30_64;
                    v432 = (struct s_142d7e370_67 *)sub_145165400();
                    a2->f0x38_64 = *(uint16_u *)(v5 + ((int64_t)v430 << 1) + 114) * v432->f0x14_32 + v432->f0x8_64;
                    v110 = v431;
                }
            }
            if (local_409 == 0 && (*(uint8_t *)&local_3f5[1] & 1) != 0) {
                v14->f0x4c0_32 = v14->f0x4c0_32 + 1;
                goto L_b451;
            L_b450:
                a2->f0x8_64 = 0;
                sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x30_64)));
                a2->f0x38_64 = 0;
            }
        L_b451:
            v40 = a2->f0x30_64;
            if (v40 == 0) break;
        }
        v40 = *(uint64_u *)(v40 + 32);
        a2->f0x30_64 = v40;
        if (v40 == 0) break;
        a2->f0x8_32 = 0;
        v433 = *(uint8_t *)(v40 + 139);
        a2->f0xc_32 = v433;
        if (v433 == 0) {
            v40 = *(uint64_u *)(v40 + 32);
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v40 == 0) goto L_142d81202;
                    v434 = *(uint8_t *)(v40 + 139);
                    v5 = (v5 & 0xffffffffffffff00) | v434;
                    if (v434 != 0) break;
                    v40 = *(uint64_u *)(v40 + 32);
                }
            } else {
                for (;;) {
                    if (v40 == 0) goto L_142d81202;
                    v435 = *(uint8_t *)(v40 + 139);
                    v5 = (v5 & 0xffffffffffffff00) | v435;
                    if (v435 != 0 && *(uint8_t *)(v40 + 76) != 1) break;
                    v40 = *(uint64_u *)(v40 + 32);
                }
            }
            v436 = (struct s_142d7e370_109 *)sub_145165400();
            a2->f0x38_64 = *(uint16_u *)(v40 + 112) * v436->f0x14_32 + v436->f0x8_64;
            a2->f0xc_32 = (uint8_t)v5;
            a2->f0x30_64 = v40;
        } else {
            v437 = (struct s_142d7e370_41 *)sub_145165400();
            a2->f0x38_64 = *(uint16_u *)(v40 + 112) * v437->f0x14_32 + v437->f0x8_64;
        }
    }
L_b465:
    v438 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3e0[32]));
    v439 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    v440 = local_409 | (v438 == NULL);
    local_409 = v440;
    if (v440 != 0) {
        return v439;
    }
    if ((uint8_t)sub_143627ef0(v3) == 0) {
        return v439;
    }
    sub_14033d4d0(local_100);
    if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->vf113(v438, ((struct s_140001830_35 *)(local_100)), 1, 0, 0) == 0) {
        return v439;
    }
    v441 = (struct s_142d81df0_0 *)sub_14528ee90(v3->f0x9c_32);
    if (v441 == NULL) {
        return v439;
    }
    sub_142d81df0(v441, v438);
    return v439;
L_142d81202:
    a2->f0x8_32 = v433;
    a2->f0x30_64 = 0;
    goto L_b465;
}

int8_t sub_142d81340(struct s_142d81340_0 *a1, struct s_142d81340_1 *a2, struct s_142d81340_2 *a3)
{
    uint16_t v1;
    uint8_t v2, v5, v6, v7;
    uint32_t v3, v8, v9;
    struct s_142d81340_32 *v4;
    struct s_142d81340_33 *v10;

    v1 = a1->f0x14_32;
    v2 = 1;
    if (__builtin_expect(!!(!((v1 >> 8) & 1)), 1)) {
        v3 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
        if ((uint8_t)sub_144e70f80(v3) != 0) {
            if ((uint8_t)sub_144e238f0(v3) == 0) {
                v2 = ((a3->f0x31_8 & 0x41) | (a3->f0x36_8 & 6)) != 0;
            }
        }
    }
    v4 = (struct s_142d81340_32 *)sub_144dd11e0(a3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x30c_8 & 2) >> 1;
    }
    v6 = a1->f0x56d_8;
    if (v2 == 0) {
        if (((((int8_t)v1 < 0) | v5) & ((v6 & 0x10) == 0)) != 0) {
            v7 = v6 | 0x18;
            a1->f0x4e0_32 = *(uint32_u *)&g_14abbef40 - 2000;
            a1->f0x56d_8 = v7;
            goto L_b18;
        }
        a1->f0x56d_8 = v6 | 0x10;
        if ((v6 & 8) == 0) {
            v8 = *(uint32_u *)&g_14abbef40;
            if (!((float)(int64_t)(uint64_t)v8 >= (float)(int64_t)(uint64_t)a1->f0x4e0_32 + 1000.0f)) {
                return 0;
            }
            a1->f0x4e0_32 = v8;
            return 0;
        }
    } else {
        if ((v6 & 8) == 0) {
            a1->f0x4e0_32 = *(uint32_u *)&g_14abbef40;
            return 0;
        }
        a1->f0x56d_8 = v6 | 0x10;
    }
    v9 = a1->f0x4e0_32 + 2000;
    if (*(uint32_u *)&g_14abbef40 < v9) {
        return 0;
    }
L_b18:
    a2->f0x8_64 = 0;
    v10 = (struct s_142d81340_33 *)a2->f0x18_64;
    a2->f0x30_64 = (uint64_t)v10;
    while (v10 != NULL) {
        sub_1413b6dc0(v10);
        v10 = (struct s_142d81340_33 *)v10->f0x20_64;
    }
    a2->f0x38_64 = 0;
    return 1;
}

float sub_142d814a0(uint64_t a1, struct s_142d814a0_1 *a2)
{
    int64_t v1, v2, v3, v5, v6, v10, v12, v13, v17, v19, v22, v23, v24, v29, v33, v35, v38, v41;
    struct s_1416a1f10_1 *v4;
    struct s_142d814a0_33 *v7;
    struct s_142d814a0_35 *v8;
    uint16_t v9, v16, v31, v39;
    struct class_14651c7e0 *v11;
    struct s_142d814a0_36 *v14;
    struct s_142d814a0_38 *v15;
    struct class_14651c7e0 *v18;
    struct s_142d814a0_39 *v20;
    struct class_1466228f0 *v21;
    bool v25;
    void *v26;
    struct s_142d814a0_40 *v27;
    struct s_142d814a0_42 *v28;
    uint32_t v30, v32, v40;
    struct class_14651c7e0 *v34;
    struct s_142d814a0_43 *v36;
    struct s_142d814a0_45 *v37;
    struct class_14651c7e0 *v42;

    v1 = (uint32_t)(uint16_t)a1 << 4;
    v2 = *(uint64_u *)&g_14abbf348 + 40;
    v3 = *(uint64_u *)v2 + v1;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
        return -1.0f;
    }
    v4 = ((struct class_146208640 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return -1.0f;
    }
    if ((uint8_t)sub_1416a1ed0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v4, a2) != 0) {
        return -1.0f;
    }
    v6 = *(uint64_u *)v2 + v1;
    v5 = a1 >> 48;
    if (*(uint16_u *)(v6 + 8) == (uint16_t)(a1 >> 16)) {
        v7 = ((struct s_142d814a0_33 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            v8 = ((struct s_142d814a0_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (v8 != NULL) {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v8->f0x10_8 == 6) {
                    v9 = (uint16_t)sub_1403dc2f0(v7, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v9 == 0xffff || v9 >= v8->f0x9a_16) goto L_b13;
                    v8 = ((struct s_142d814a0_35 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v9 << 3))));
                    if (v8 == NULL) goto L_b13;
                }
                VCALL(v8, 9)(v8, (uint32_t)v5 != 0xffff ? (uint32_t)v5 : 0, v5,   &v10);
                goto L_b14;
            }
        }
    }
L_b13:
    v10 = 0;
L_b14:
    v11 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v12 = v11->vt->vf13(v11, v10, 0x989c16d2);
    v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v13 + 8) == (uint16_t)(a1 >> 16)) {
        v14 = ((struct s_142d814a0_36 *)(*(ptr_u *)v13));
        if (v14 != NULL) {
            v15 = ((struct s_142d814a0_38 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
            if (v15 != NULL) {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v15->f0x10_8 == 6) {
                    v16 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v16 == 0xffff || v16 >= v15->f0x9a_16) goto L_b23;
                    v15 = ((struct s_142d814a0_38 *)(*(ptr_u *)(v15->f0x70_64 + ((uint64_t)v16 << 3))));
                    if (v15 == NULL) goto L_b23;
                }
                VCALL(v15, 9)(v15, (uint32_t)v5 != 0xffff ? (uint32_t)v5 : 0,   &v17);
                goto L_b24;
            }
        }
    }
L_b23:
    v17 = 0;
L_b24:
    v18 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v19 = v18->vt->vf13(v18, v17, 0x5ef1d1a8);
    if (__builtin_expect(!!(((uint8_t)v12 | (uint8_t)v19) != 1), 1)) {
        return -1.0f;
    }
    v20 = (struct s_142d814a0_39 *)a2->f0x38_64;
    if (v20 == NULL) {
        return -1.0f;
    }
    v21 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    do {
        v22 = v20->f0xb0_64;
        if ((uint32_t)v22 == 0) goto continue_142d816af;
        v23 = (uint32_t)(uint16_t)v22 << 4;
        v24 = v21->f0x28_64 + v23;
        v25 = *(uint16_u *)(v24 + 8) != (uint16_t)(v22 >> 16);
        if (v25) {
            v26 = NULL;
        } else {
            v26 = *(ptr_u *)v24;
        }
        if (v26 != v4) goto continue_142d816af;
        if ((uint8_t)v12 != 0) {
            if (!v25) {
                v27 = ((struct s_142d814a0_40 *)(*(ptr_u *)v24));
                if (v27 != NULL) {
                    v28 = ((struct s_140443a80_39 *)(*(ptr_u *)(v27->f0x8_64 + 32)));
                    if (v28 != NULL) {
                        v29 = v22 >> 32;
                        if ((uint16_t)(v22 >> 32) == 0xfffe || v28->f0x10_8 != 6) {
                            v30 = v19;
                        } else {
                            v30 = v19;
                            v31 = (uint16_t)sub_1403dc2f0(v27, v29);
                            if (v31 == 0xffff || v31 >= v28->f0x9a_16) goto L_b47;
                            v28 = ((struct s_140443a80_39 *)(*(ptr_u *)(v28->f0x70_64 + ((uint64_t)v31 << 3))));
                            if (v28 == NULL) goto L_b47;
                        }
                        v32 = v22 >> 48;
                        VCALL(v28, 9)(v28, v32 != 0xffff ? v32 : 0,   &v33);
                        goto L_b48;
                    }
                }
            }
            v30 = v19;
        L_b47:
            v33 = 0;
        L_b48:
            v34 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v34->vt->vf13)(v34, v33, 0x5ef1d1a8)   != 0) {
                return f32_min_x86(*(float_u *)&g_1492e3308 * 0.60606056f, 0.005f) + 0.007f;
            }
            v19 = v30;
        }
        if ((uint8_t)v19 == 0) {
            return -1.0f;
        }
        v35 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v23;
        if (*(uint16_u *)(v35 + 8) == (uint16_t)(v22 >> 16)) {
            v36 = ((struct s_142d814a0_43 *)(*(ptr_u *)v35));
            if (v36 != NULL) {
                v37 = ((struct s_14010e990_37 *)(*(ptr_u *)(v36->f0x8_64 + 32)));
                if (v37 != NULL) {
                    v38 = v22 >> 32;
                    if ((uint16_t)(v22 >> 32) != 0xfffe && v37->f0x10_8 == 6) {
                        v39 = (uint16_t)sub_1403dc2f0(v36, v38);
                        if (v39 == 0xffff || v39 >= v37->f0x9a_16) goto L_b59;
                        v37 = ((struct s_14010e990_37 *)(*(ptr_u *)(v37->f0x70_64 + ((uint64_t)v39 << 3))));
                        if (v37 == NULL) goto L_b59;
                    }
                    v40 = v22 >> 48;
                    VCALL(v37, 9)(v37, v40 != 0xffff ? v40 : 0,   &v41);
                    goto L_b60;
                }
            }
        }
    L_b59:
        v41 = 0;
    L_b60:
        v42 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v42->vt->vf13)(v42, v41, 0x989c16d2)   == 0) {
            return -1.0f;
        }
        return f32_min_x86(*(float_u *)&g_1492e3308 * 0.60606056f, 0.005f) + 0.007f;
    continue_142d816af:
        v20 = (struct s_142d814a0_39 *)v20->f0x88_64;
    } while (v20 != NULL);
    return -1.0f;
}

uint64_t sub_142d81860(struct s_142d81860_0 *a1, struct s_142d81860_1 *a2, float a3, struct s_142d81860_3 *a4, uint64_t a5)
{
    uint64_t v1;
    bool v2, v7;
    uint32_t v3, v6, v8, v11, v14, v16;
    uint8_t v4, v9, v13, v18;
    struct s_142d81860_32 *v5;
    struct s_142d81860_33 *v10;
    void *v12;
    struct s_142d81860_37 *v15;
    struct s_142d81860_38 *v17;

    v1 = a5;
    v2 = a2 == NULL;
    if (v2) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4f4_32 = v3;
    a1->f0x544_32 = as_u32(a3);
    v7 = a4 == NULL;
    if (v7) {
        v8 = 0x1ffff;
    } else {
        v9 = a4->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4f8_32 = v8;
    a1->f0x542_8 = (uint32_t)v1 != 0;
    a1->f0x548_64 = v1;
    v12 = (void *)class_1462e6510__vf36((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    v13 = *(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192);
    if (v13 == 255) {
        return (uint64_t)v12;
    }
    v12 = *(ptr_u *)(((char *)(v12)) + ((uint64_t)v13 << 3) + 16);
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    v12 = (void *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v12)) + 40))));
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    v12 = *(ptr_u *)(((char *)(v12)) + 144);
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    if (v2) {
        v14 = 0;
    } else {
        v15 = (struct s_142d81860_37 *)a2->f0x38_64;
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v14 = v15->f0x10_32;
        }
    }
    if (v7) {
        v16 = 0;
    } else {
        v17 = (struct s_142d81860_38 *)a4->f0x38_64;
        if (v17 == NULL) {
            v16 = 0;
        } else {
            v16 = v17->f0x10_32;
        }
    }
    v18 = a1->f0x542_8;
    *(uint32_u *)(((char *)(v12)) + 1776) = v14;
    *(uint32_u *)(((char *)(v12)) + 1780) = v16;
    *(float_u *)(((char *)(v12)) + 1784) = a3;
    *(uint8_t *)(((char *)(v12)) + 1788) = v18;
    return (uint64_t)v12;
}

int8_t sub_142d819f0(uint32_t a1, float a2, uint64_t a3)
{
    struct s_142d819f0_32 *rax;
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        rax = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (rax != NULL) {
            v2 = rax->f0x30_32;
            v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v1 << 2));
            v4 = (((a1 >> 22) ^ ((v3 >> 17) & 0x3ff)) | ((v3 & v2) ^ v2)) != 0 ? 0 : v1 * rax->f0x8_32 + rax->f0x0_64;
            if (((v4 != 0) & (v4 != a3)) != 0) {
                return 0;
            }
            rax = NULL;
        }
    }
    return -1.0f > a2;
}

void sub_142d81a80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    float v5;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
    if (*(uint8_t *)(((char *)(a1)) + 1344) != 1) {
        if (*(uint8_t *)(((char *)(a1)) + 1345) != 1) {
            *(uint128_t *)a2 = *(uint128_t *)a3;
            return;
        }
        v1 = *(uint128_t *)(((char *)(a1)) + 1328);
        v2 = *(uint128_t *)a3;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        if (!(0.0f > v5)) {
            return;
        }
        v6 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v1, v2);
    } else {
        v7 = *(uint128_t *)a3;
        v8 = *(uint128_t *)(((char *)(a1)) + 1280);
        v9 = *(uint128_t *)(((char *)(a1)) + 1296);
        v10 = *(uint128_t *)(((char *)(a1)) + 1312);
        v11 = v_shuffle32x4(v_fmul32x4(v7, v8), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v9, v7), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v10, v7), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v17 = v_fmuladd32x4(v10, v_fmax_x86_32x4(0, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), v_fmuladd32x4(v9, v_fmax_x86_32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), v_fmul32x4(v_fmax_x86_32x4(0, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), v8)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v6 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), v10);
    }
    *(uint128_t *)a2 = v6;
    return;
}

uint64_t sub_142d81bc0(struct s_142d81bc0_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a1->f0x20_f32 * 150.0f);
    local_18 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 48));
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    return sub_1417cb640(a1->f0x8_64, &local_28, &local_18);
}

void sub_142d81c10(struct s_142d81e10_0 *a1, struct s_145da9740_1 *a2)
{
    uint8_t local_188[376];

    ((struct class_14641c978 *)((struct class_14641c978 *)local_188))->ctor_6(a2);
    sub_142d81e10(a1, ((struct class_14641c978 *)(local_188)));
    return;
}

int8_t sub_142d81c40(struct s_142d81c40_0 *a1, struct s_142d81c40_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x778_8 != 1), 1)) {
        return 0;
    }
    v1 = *(uint64_u *)(a2->f0x20_64 + 32);
    if ((v1 == 0 || v1 != *(uint64_u *)(a2->f0x28_64 + 32)) && *(uint8_t *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32) + 342) == 1) {
        sub_144631610(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), a1->f0x77c_32, a1->f0x780_32);
        return 1;
    }
    return 0;
}

int32_t sub_142d81cb0(struct s_142d81cb0_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    uint128_t v4;
    uint32_t local_98;
    uint32_t local_90;
    uint128_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint8_t local_60;
    uint32_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint32_t local_40;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x48_32;
    v2 = a1->f0x44_32;
    v3 = a1->f0x40_32;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v4 = *(uint128_u *)(((char *)((void *)a1)) + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v5 = a1->f0x0_32;
    local_38 = v4;
    local_58 = 0xbf800000;
    local_78 = 0xbf800000;
    local_48 = 0;
    local_50 = 0;
    local_60 = 0;
    local_68 = 0;
    local_88 = 0;
    local_90 = 0;
    local_40 = 0xffffffff;
    local_70 = 0;
    local_98 = 0x41700000;
    return sub_140b6e2c0(8, v5, &local_28, &local_38, ((uint64_t)(&local_18)), v3, v3, 0x3e99999a, v2, 0, 0x3f800000, 0x3f800000, 0, v1, 0, 0, 0x3dcccccd, 0, 0, 0, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100));
}

void sub_142d81df0(struct s_142d81df0_0 *a1, struct s_14546b690_1 *a2)
{
    if (a1->f0x28c_32 == 0) {
        a1->f0x28c_32 = 1;
        sub_14546b690(((char *)((void *)a1)) + 656, a2); return;
    }
    return;
}

void sub_142d81e10(struct s_142d81e10_0 *a1, struct class_14641c978 *a2)
{
    float v1, v2;

    v1 = a2->f0xe0_f32;
    v2 = a1->f0x9b8_f32;
    if (v1 > a1->f0x9b0_f32) {
        sub_140a5be10(((struct s_1406b7ae0_0 *)(((char *)((void *)a1)) + 2256)), a2);
    }
    a1->f0x9b8_f32 = v2 + v1;
    return;
}

void sub_142d81e70(struct s_142d81e70_0 *a1, struct s_142d81e70_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v3, v5, v8, v24, v33, v36, v43, v82, v87, v91, v121, v122, v123, v127, v135, v142,
        v145, v154, v160, v168, v171, v180, v197, v198;
    struct s_142d81e70_32 *v4;
    uint32_t v6, v23, v31, v37, v46, v50, v53, v54, v56, v57, v59, v60, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v80, v81, v102, v116, v117, v120, v124, v125, v126, v129, v130, v131, v132, v133,
        v139, v143, v148, v149, v159, v162, v163, v175, v179, v182, v183;
    struct s_142d81e70_33 *v7;
    bool v9, v10;
    struct s_142d81e70_37 *v11, *v74, *v89, *v157, *v166, *v188, *v190;
    int32_t v12, v13, v14, v15, v78, v88, v186, v187;
    struct s_142d81e70_38 *v16;
    uint8_t v17, v18, v19, v20, v25, v26, v30, v32, v38, v41, v73, v77, v108, v136, v146, v153, v155,
        v167, v170, v191, v193, v194, v200, v201, v202, v203, v204, v205, v206;
    struct s_142d81e70_40 *v21;
    struct s_142d81e70_39 *v22;
    struct s_142d81e70_41 *v27;
    struct s_142d81e70_43 *v28;
    struct s_142d81e70_42 *v29;
    struct s_142d81e70_44 *v34;
    struct s_142d81e70_45 *v35;
    struct s_144e409c0_0 *v39;
    struct s_142d81e70_49 *v40, *v47;
    struct s_142d81e70_87 *v42;
    uint128_t v44, v45, v48, v49, v58, v62, v95, v96, v98, v103, v105, v106, v107, v112, v113, v114, v176,
        v178;
    struct s_1418d1980_0 *v51;
    struct s_142d81e70_50 *v52;
    void *v55, *v61, *v110, *v134, *v141, *v144, *v199;
    struct s_1418d1980_1 *v72;
    float v75, v92, v94, v97, v99, v100, v101, v111, v115, v184;
    struct s_142d81e70_51 *v76;
    struct s_142d81e70_52 *v79;
    struct class_14651c7e0 *v83;
    struct class_14651c7e0 *v84;
    struct class_14651c7e0 *v85;
    struct class_14651c7e0 *v86;
    struct s_142d81e70_55 *v90;
    struct s_142d81e70_53 *v93, *v185;
    struct s_142d81e70_56 *v104;
    struct s_142d81e70_58 *v109;
    struct s_142d81e70_60 *v118;
    struct s_142d81e70_59 *v119;
    struct s_142d81e70_61 *v128;
    struct s_142d81e70_64 *v137;
    struct s_142d81e70_65 *v138;
    struct class_146400e18 *v140;
    struct s_142d81e70_68 *v147;
    struct s_142d81e70_69 *v150;
    uint16_t v151, v174;
    struct s_142d81e70_73 *v152;
    struct s_142d81e70_74 *v156;
    struct s_144f515e0_0 *v158;
    struct s_142d81e70_78 *v161;
    struct s_142d81e70_79 *v164;
    struct s_14138ba40_0 *v165;
    struct s_142d81e70_63 *v169;
    struct s_142d81e70_70 *v172;
    struct s_142d81e70_72 *v173;
    struct class_14651c7e0 *v177;
    struct s_142d81e70_80 *v181;
    struct s_142d81e70_81 *v189;
    struct s_142d81e70_82 *v192;
    struct s_142d81e70_83 *v195;
    struct s_142d81e70_84 *v196;
    struct s_142d81e70_85 *v207;
    uint64_t local_470;
    uint8_t local_464[4];
    uint8_t local_45f;
    uint8_t local_45e;
    uint8_t local_45d;
    uint8_t local_45c[4];
    uint8_t local_458[4];
    uint8_t local_454;
    uint8_t local_453;
    uint8_t local_452;
    uint8_t local_451[89];
    uint8_t local_3f8[16];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_258[368];

    v1 = sub_1409d8e40(a1);
    v2 = a1->f0x8_64;
    v3 = (int32_t)a2->f0x0_32;
    v4 = ((struct s_1411df550_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    if ((v4->f0x154_8 & 1) == 0) {
        *(uint64_u *)&local_451[1] = 0;
    } else {
        *(uint64_u *)&local_451[1] = v4->f0x48_64;
    }
    v5 = *(uint64_u *)(((char *)((void *)a2)) + (v3 << 3) + 32);
    *(ptr_u *)&local_451[17] = v4;
    v6 = v4->f0x155_8;
    v7 = (struct s_142d81e70_33 *)(v2 & 0xfffffffffffffff0);
    *(uint64_u *)&local_451[33] = v5;
    *(uint32_u *)&local_451[13] = v6;
    if ((uint8_t)v1 != 0) {
        v8 = *(uint64_u *)(a2->f0x20_64 + 32);
        v9 = v8 != 0;
        v10 = v8 == *(uint64_u *)(a2->f0x28_64 + 32);
        if (*(uint64_u *)&local_451[1] != 0 && (v9 & v10) == 0) {
            if (*(uint8_t *)(*(uint64_u *)&local_451[1] + 48) == 3) {
                sub_145464ab0(a2);
                v11 = (struct s_142d81e70_37 *)a2->f0x30_64;
                if (v11 != NULL) {
                    v12 = a2->f0x8_32;
                    v13 = a2->f0xc_32;
                    for (;;) {
                        if (v12 < v13) {
                            for (;;) {
                                sub_142d832e0(a1, a2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_451[1])));
                                v14 = a2->f0x8_32;
                                v15 = v14 + 1;
                                a2->f0x8_32 = v15;
                                v11 = (struct s_142d81e70_37 *)a2->f0x30_64;
                                if (v15 >= (int32_t)a2->f0xc_32) break;
                                v16 = (struct s_142d81e70_38 *)sub_145165400();
                                a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v11)) + ((int64_t)v14 << 1) + 114) * v16->f0x14_32 + v16->f0x8_64;
                            }
                            if (v11 == NULL) break;
                            rsi = v14;
                        }
                        v11 = (struct s_142d81e70_37 *)v11->f0x20_64;
                        a2->f0x30_64 = (uint64_t)v11;
                        if (v11 == NULL) break;
                        v17 = v11->f0x8b_8;
                        a2->f0x8_32 = 0;
                        a2->f0xc_32 = v17;
                        if (__builtin_expect(!!(v17 == 0), 0)) {
                            v11 = (struct s_142d81e70_37 *)v11->f0x20_64;
                            if ((a2->f0x10_8 & 1) != 0) {
                                v18 = rsi;
                                for (;;) {
                                    if (v11 == NULL) break;
                                    v19 = v11->f0x8b_8;
                                    v18 = v19;
                                    if (v19 != 0 && v11->f0x4c_8 != 1) {
                                        rsi = v18;
                                        goto L_b24;
                                    }
                                    v11 = (struct s_142d81e70_37 *)v11->f0x20_64;
                                }
                            }
                            for (;;) {
                                if (v11 == NULL) {
                                    a2->f0x8_32 = v17;
                                    a2->f0x30_64 = 0;
                                    goto break_b26;
                                }
                                v20 = v11->f0x8b_8;
                                rsi = (rsi & 0xffffffffffffff00) | v20;
                                if (v20 != 0) break;
                                v11 = (struct s_142d81e70_37 *)v11->f0x20_64;
                            }
                        L_b24:
                            v21 = (struct s_142d81e70_40 *)sub_145165400();
                            a2->f0x38_64 = v11->f0x70_16 * v21->f0x14_32 + v21->f0x8_64;
                            a2->f0xc_32 = (uint8_t)rsi;
                            a2->f0x30_64 = (uint64_t)v11;
                            v12 = 0;
                            v13 = (uint8_t)rsi;
                        } else {
                            v22 = (struct s_142d81e70_39 *)sub_145165400();
                            a2->f0x38_64 = v11->f0x70_16 * v22->f0x14_32 + v22->f0x8_64;
                            v12 = 0;
                            v13 = v17;
                        }
                    }
                }
            }
        }
    }
break_b26:
    v23 = v7->f0x9c_32;
    v24 = sub_144ef6280(v23);
    v25 = v1;
    if (v24 == 0) {
        *(uint32_u *)local_45c = 0;
    } else {
        v26 = *(uint8_t *)(v24 + 62) & 0x10;
        *(uint32_u *)local_45c = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (v26 == 0) {
            *(uint32_u *)local_45c = (v24 & 0xffffffffffffff00) | ((*(uint8_t *)(v24 + 202) & 0x10) >> 4);
        }
    }
    v27 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_451[1]));
    if (__builtin_expect(!!(v27 == NULL), 0)) {
        *(uint64_u *)&local_451[25] = 0;
        *(uint64_u *)&local_451[41] = 0;
        v28 = ((struct s_140003340_34 *)(*(ptr_u *)&local_451[17]));
    } else {
        v29 = (struct s_142d81e70_42 *)sub_144f515e0(v27);
        *(ptr_u *)&local_451[41] = v29;
        v30 = v29->f0x30_8;
        if (v30 != 2) {
            *(uint64_u *)&local_451[25] = 0;
            v31 = v23;
        } else {
            v32 = v29->f0xfa_8;
            *(uint64_u *)&local_451[25] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if ((uint8_t)(v32 - 12) < 3) {
                v31 = v23;
            } else {
                v33 = ((uint64_t)(sub_140b29440(v7, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_451[41])))));
                v31 = v7->f0x9c_32;
                *(uint64_u *)&local_451[25] = v33;
            }
        }
        v34 = (struct s_142d81e70_44 *)sub_144e23bb0(v31);
        v28 = ((struct s_140003340_34 *)(*(ptr_u *)&local_451[17]));
        if (v34 != NULL) {
            v35 = (struct s_142d81e70_45 *)sub_140b908e0(v34->f0x170_32);
            if (v35 != NULL) {
                if (((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v35->f0x1c_8, v35->f0x20_64))) == (uint64_t)v27) {
                    v36 = sub_1416a1ed0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), ((struct class_146208640 *)(*(uint64_u *)&local_451[33])), v28);
                    if (((uint8_t)v36 | *(uint8_t *)&local_451[25]) != 1) {
                        *(uint64_u *)&local_451[25] = 0;
                        v37 = (v36 & 0xffffffffffffff00) | 1;
                        *(uint32_u *)local_45c = v37;
                        goto L_b56;
                    }
                }
            }
        }
        v38 = v27->f0x30_8;
        if (v38 == 2) {
            v39 = (struct s_144e409c0_0 *)sub_144db7a10(v27->f0x9c_32);
            v40 = (struct s_142d81e70_49 *)sub_144eda820(v7->f0x9c_32);
            if (__builtin_expect(!!(v40 == NULL || (v40->f0x14_8 & 2) == 0), 0)) {
                v41 = v27->f0xfa_8;
                if (v41 > 8 || !(((uint32_t)388 >> ((uint32_t)v41 & 0x1f)) & 1)) {
                    v42 = ((struct s_142d81e70_87 *)(*(ptr_u *)(*(uint64_u *)&local_451[1] + 32)));
                    if (__builtin_expect(!!((uint8_t)sub_1424e2b50(v42->f0x5c_32) == 0), 0)) {
                        if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v42)), v41) == 0) {
                            v28 = ((struct s_140003340_34 *)(*(ptr_u *)&local_451[17]));
                            goto L_b56;
                        }
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144e409c0)(v39, &local_3c8,   &v43);
                v44 = local_3c8;
                v45 = v_fmul32x4(v44, v44);
                if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) {
                    v28 = ((struct s_140003340_34 *)(*(ptr_u *)&local_451[17]));
                } else {
                    *(uint32_u *)local_45c = (v43 & 0xffffffffffffff00) | 1;
                    v28 = ((struct s_140003340_34 *)(*(ptr_u *)&local_451[17]));
                }
            } else {
                v46 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
                *(uint32_u *)local_45c = v46;
            }
        } else if (v38 == 3) {
            if ((uint8_t)sub_144ed25d0(v27->f0x9c_32) != 0) {
                if ((uint8_t)sub_1416a1ed0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), ((struct class_146208640 *)(*(uint64_u *)&local_451[33])), v28) == 0) {
                    sub_144e44170(*(uint64_u *)(sub_144e63d10(v27->f0x9c_32) + 8), &local_3d8);
                    ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_144e63d10(v27->f0x9c_32), &local_3e8,   &v47);
                    v48 = v_fsub32x4(local_3e8, local_3d8);
                    v49 = v_fmul32x4(v48, v48);
                    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) {
                        v50 = ((uint64_t)v47 & 0xffffffffffffff00) | 1;
                        *(uint32_u *)local_45c = v50;
                    }
                }
            }
        }
    }
L_b56:
    v51 = (struct s_1418d1980_0 *)sub_144e63d10(v7->f0x9c_32);
    v52 = (struct s_142d81e70_50 *)sub_144f59270(a1);
    v53 = v52->f0x10_32;
    local_470 = (uint64_t)v51;
    if (__builtin_expect(!!(v53 != 0), 0)) {
        v54 = v28->f0x10_32;
        v55 = (void *)v52->f0x18_64;
        v56 = v53 - 1;
        v57 = v53 << 4;
        v58 = (uint8_t)v54 & 0x7f;
        v59 = v54 >> 7;
        for (;;) {
            v60 = v59 & v56;
            v61 = ((char *)(v55)) + (uint64_t)v60 * 80;
            v62 = *(uint128_t *)v61;
            v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v63 != 0) {
                v64 = (uint16_t)v63;
                do {
                    v65 = ctz32(v64);
                    v66 = *(uint32_u *)(((char *)(v61)) + ((uint64_t)v65 << 2) + 16);
                    if (v66 == 0 || v66 != v54) goto continue_142d83273;
                    v67 = v65 | (v60 << 4);
                    if (((v67 == v57) | (v67 == -1)) != 0) {
                        v68 = v57;
                        v51 = (struct s_1418d1980_0 *)local_470;
                        goto L_b57;
                    }
                    v69 = v67;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v55)) + (uint64_t)(v69 >> 4) * 80 + (v69 & 0xf)))) goto continue_142d832c3;
                        v68 = v69;
                        v51 = (struct s_1418d1980_0 *)local_470;
                        goto L_b57;
                    continue_142d832c3:
                        v70 = v69 + 1;
                        v69 = v70;
                    } while (v57 != v69);
                    v68 = v57;
                    v51 = (struct s_1418d1980_0 *)local_470;
                    goto L_b57;
                continue_142d83273:
                    v71 = (v64 - 1) & v64;
                    v64 = v71;
                } while (v64 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0), 1)) {
                v68 = v57;
                break;
            }
            v59 = v60 + 1;
        }
        v51 = (struct s_1418d1980_0 *)local_470;
    } else {
        v68 = 0;
    }
L_b57:
    v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_451[1]));
    local_454 = (uint8_t)sub_1418d1980(v51, v72, 0);
    *(uint8_t *)local_451 = 0;
    *(uint128_t *)local_3f8 = 0;
    ((struct class_14641c978 *)((struct class_14641c978 *)&local_3c8))->ctor_5();
    v73 = (uint8_t)sub_144e238f0(v7->f0x9c_32);
    local_453 = v73;
    *(uint64_u *)&local_451[81] = v73 != 0 ? (uint64_t)&g_149e391a0 : (uint64_t)&g_149e391dc;
    sub_145464ab0(a2);
    v74 = (struct s_142d81e70_37 *)a2->f0x30_64;
    if (__builtin_expect(!!(v74 != NULL), 1)) {
        local_45d = v72 == NULL;
        local_45e = (uint64_t)(v68 >> 4) * 80 + ((uint64_t)(v68 & 0xf) << 2) != (uint64_t)(v53 << 4) * 5;
        if (*(uint8_t *)&local_451[25] != 0) {
            v75 = 0.8f;
        } else {
            v75 = 1.0f;
        }
        local_45d = local_45d | (uint8_t)v1;
        v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_451[1]));
        *(uint64_u *)&local_451[49] = 0;
        *(uint32_u *)local_464 = 0;
        local_45e = local_45e | ((uint8_t)v1 ^ 1);
        local_452 = (uint8_t)*(uint32_u *)&local_451[13] & 0xfb;
        v77 = v25;
        for (;;) {
            if (v25 != 0 && v74->f0x42_8 == 0) {
                if (v76 == NULL || v76->f0x30_8 != 2) goto L_b242;
                if ((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(v76->f0x20_64)), v76->f0xfa_8) == 0) goto L_b242;
            }
            v78 = a2->f0x4_32;
            *(uint16_u *)&local_451[11] = (uint16_t)sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v78 << 3) + 32))), *(uint16_u *)(((char *)((void *)v74)) + ((uint64_t)(uint32_t)v78 << 1) + 40));
            v79 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
            if (v79 == NULL) {
                v80 = 0;
            } else {
                v81 = v79->f0x10_32;
                v80 = v81 + (v81 == 0);
            }
            if (*(uint8_t *)local_45c == 0) {
                *(uint32_u *)local_458 = 0;
            } else {
                v82 = *(uint64_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 192);
                v83 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v83->vt->vf13)(v83, v82, 0x1773dc9d)   != 0) {
                    *(uint32_u *)local_458 = 0;
                } else {
                    v84 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if (((uint8_t (*)(FD_ANYARGS))v84->vt->vf13)(v84, v82, 0xb8ee372b)   != 0) {
                        *(uint32_u *)local_458 = 0;
                    } else {
                        v85 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if (((uint8_t (*)(FD_ANYARGS))v85->vt->vf13)(v85, v82, 0x8ba6d26d)   == 0) {
                            v86 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            v87 = v86->vt->vf13(v86, v82, 0xf5cfb709);
                            *(uint32_u *)local_458 = (v87 & 0xffffffffffffff00) | ((uint8_t)v87 ^ 1);
                        } else {
                            *(uint32_u *)local_458 = 0;
                        }
                    }
                }
            }
            if (v76 != NULL && v76->f0x30_8 == 2 && (uint8_t)(v76->f0xfa_8 - 9) <= 2 && (*(uint8_t *)(local_470 + 548) & 0x40) != 0) {
                v88 = a2->f0x4_32;
                v89 = (struct s_142d81e70_37 *)a2->f0x30_64;
                v89->f0x40_8 = 1;
                *(uint32_u *)(((char *)((void *)v89)) + ((int64_t)v88 << 2) + 48) = 0;
                *(uint32_u *)(((char *)((void *)v89)) + ((int64_t)(1 - v88) << 2) + 48) = 0x3f800000;
            }
            if ((int32_t)a2->f0x8_32 < (int32_t)a2->f0xc_32) {
                *(uint32_u *)&local_451[61] = v80 >> 16;
                v90 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_451[17]));
                *(uint64_u *)&local_451[65] = (uint32_t)(uint16_t)v80 << 4;
                for (;;) {
                    v91 = *(uint64_u *)(a2->f0x20_64 + 32);
                    if (__builtin_expect(!!(v91 != 0), 1)) {
                        if (v91 == *(uint64_u *)(a2->f0x28_64 + 32)) {
                            v92 = a1->f0x4b0_f32;
                            if (!(v92 >= 0.0f)) goto L_b236;
                            *(float_u *)(a2->f0x38_64 + 44) = v92;
                            goto L_b236;
                        }
                    }
                    v93 = (struct s_142d81e70_53 *)a2->f0x38_64;
                    v94 = v93->f0x2c_f32;
                    if ((*(uint32_u *)&local_451[13] > 15 || !(((uint32_t)0x80c0 >> (*(uint32_u *)&local_451[13] & 0x1f)) & 1)) && *(uint8_t *)&local_451[25] == 0) {
                        v95 = (uint128_t)as_u32(v94);
                    } else {
                        v96 = *(uint128_t *)(((char *)((void *)v93)) + 64);
                        v97 = f32_max_x86(v94, 0.8f);
                        if (a2->f0x0_32 != 0) {
                            v96 = v96 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v98 = v_fmul32x4(v96, v96);
                        v99 = f32_max_x86(v94, v75);
                        v100 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v98, v98, 1, 2)), 5.0000005f, -4.0000005f);
                        v95 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v100 < 0.0f) & as_u32(f32_min_x86(1.0f, v100))), v97 - v99, v99));
                    }
                    v101 = a1->f0x4b0_f32;
                    v102 = v7->f0x9c_32;
                    v103 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v101), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v95, as_u32(f32_min_x86(as_f32((uint32_t)v95), v101)), 0, 32));
                    v104 = (struct s_142d81e70_56 *)sub_144dd1230(v102);
                    if (__builtin_expect(!!(v104 != NULL && (v104->f0x10_8 & 1) != 0 && v104->f0x14_32 == 2), 1)) {
                        v105 = *(uint128_t *)(((char *)((void *)v104)) + 176);
                        v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                        v103 = ~insert128(0x3fc0147b, (uint32_t)-(int32_t)(1.500625f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)))), 0, 32) & v103;
                    }
                    if ((uint8_t)sub_144e71070(v102) != 0) {
                        v108 = a1->f0x56d_8;
                        if ((v108 & 2) != 0 || (v108 & 1) != 0 || a1->f0x4dc_32 == *(uint32_u *)&g_14abbef40) {
                            if (*(uint32_u *)&local_451[13] != 9) {
                                v103 = insert128(v95, as_u32(f32_min_x86(as_f32((uint32_t)v95), 0.85f)), 0, 32);
                            } else {
                                v103 = insert128(v95, as_u32(f32_min_x86(as_f32((uint32_t)v95), 0.3f)), 0, 32);
                            }
                        }
                        v109 = (struct s_142d81e70_58 *)sub_1450021b0(*(uint64_u *)(sub_144e63d10(v102) + 1672));
                        if (v109 != NULL && v109->f0x30_8 == 2) {
                            if ((v90->f0x154_8 & 1) == 0) {
                                v110 = NULL;
                            } else {
                                v110 = (void *)v90->f0x48_64;
                            }
                            if (v109 == v110) {
                                if (!(as_f32((uint32_t)v95) > 0.7f)) {
                                    v111 = 0.7f;
                                    goto L_b109;
                                }
                                v103 = v95;
                            }
                        }
                    }
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v103) >= 0.0f)), 0)) {
                        v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_451[1]));
                        goto L_b112;
                    }
                    v111 = as_f32((uint32_t)v103);
                L_b109:
                    v112 = *(uint128_t *)(((char *)((void *)v93)) + 64);
                    if (__builtin_expect(!!(a2->f0x0_32 != 0), 0)) {
                        v112 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v113 = v_fmul32x4(v112, v112);
                    v114 = v_shuffle64x2(v113, v113, 1, 2);
                    v115 = f32_fma(as_f32((uint32_t)v114), 3.3333333f, -2.3333333f);
                    v95 = insert128(v95, as_u32(f32_fma(as_f32((uint32_t)(~insert128(v114, (uint32_t)-(int32_t)(v115 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v115)), 0, 32))), v111 - as_f32((uint32_t)v95), as_f32((uint32_t)v95))), 0, 32);
                    v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_451[1]));
                L_b112:
                    v116 = as_u32(f32_max_x86(as_f32((uint32_t)v95), 1.5f));
                    if ((v7->f0xed_8 & 1) != 0) {
                        v95 = v116;
                    }
                    if (v76 == NULL) {
                        v117 = 0;
                    } else {
                        if (__builtin_expect(!!((uint8_t)sub_1451edaf0(a1, ((struct s_1400882c0_2 *)(*(uint64_u *)&local_451[33])), v90, v7, ((uint64_t)(v76))) != 0), 0)) {
                            if ((uint8_t)sub_1451edaa0(v7) != 0) {
                                v118 = (struct s_142d81e70_60 *)__clobbered_rdx;
                                v119 = (struct s_142d81e70_59 *)__clobbered_r9;
                                v117 = ((uint64_t)v102 & 0xffffffffffffff00) | 1;
                                goto L_b138;
                            }
                        }
                        if (!(a1->f0x544_f32 > 0.0f)) {
                            v118 = (struct s_142d81e70_60 *)__clobbered_rdx;
                            v119 = (struct s_142d81e70_59 *)__clobbered_r9;
                            v117 = 0;
                        } else {
                            v120 = a1->f0x4f4_32;
                            v121 = (uint64_t)v120 & 0x1ffff;
                            if (v121 != 0x1ffff) {
                                v122 = (v120 >> 17) & 0x1f;
                                v119 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v122 << 3))));
                                if (v119 == NULL) {
                                    v123 = 0;
                                } else {
                                    v124 = *(uint32_u *)(v119->f0x28_64 + (v121 << 2));
                                    v125 = v119->f0x30_32;
                                    v123 = (((v120 >> 22) ^ ((v124 >> 17) & 0x3ff)) | ((v124 & v125) ^ v125)) != 0 ? 0 : v119->f0x8_32 * (uint32_t)v121 + v119->f0x0_64;
                                    v119 = NULL;
                                }
                                if (v123 == (uint64_t)v76) goto L_b131;
                            }
                            v126 = a1->f0x4f8_32;
                            v119 = (struct s_142d81e70_59 *)((uint64_t)v126 & 0x1ffff);
                            if ((uint64_t)v119 == 0x1ffff) {
                                v127 = 0;
                                v118 = (struct s_142d81e70_60 *)(uint64_t)v126;
                            } else {
                                v128 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v126 >> 17) & 0x1f) << 3))));
                                if (v128 == NULL) {
                                    v127 = 0;
                                    v118 = (struct s_142d81e70_60 *)(uint64_t)v126;
                                } else {
                                    v129 = *(uint32_u *)(v128->f0x28_64 + ((uint64_t)v119 << 2));
                                    v130 = v128->f0x30_32;
                                    v127 = (((v126 >> 22) ^ ((v129 >> 17) & 0x3ff)) | ((v129 & v130) ^ v130)) != 0 ? 0 : v128->f0x8_32 * (uint32_t)(uint64_t)v119 + v128->f0x0_64;
                                    v118 = NULL;
                                }
                            }
                            if (__builtin_expect(!!((uint32_t)v121 == 0x1ffff || v127 != (uint64_t)v76), 0)) {
                                v117 = 0;
                                goto L_b138;
                            }
                            v122 = (v120 >> 17) & 0x1f;
                        L_b131:
                            v118 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v122 << 3))));
                            if (v118 == NULL) {
                                v117 = 0;
                            } else {
                                v131 = *(uint32_u *)(v118->f0x28_64 + (v121 << 2));
                                v132 = (v131 >> 17) & 0x3ff;
                                if (v132 != v120 >> 22) {
                                    v119 = (struct s_142d81e70_59 *)(uint64_t)v132;
                                    v117 = 0;
                                } else {
                                    v133 = v118->f0x30_32;
                                    if ((v131 & v133) != v133) {
                                        v119 = (struct s_142d81e70_59 *)(uint64_t)v132;
                                        v117 = 0;
                                    } else {
                                        v134 = (void *)v118->f0x0_64;
                                        if (v134 == NULL) {
                                            v119 = (struct s_142d81e70_59 *)(uint64_t)v132;
                                            v117 = 0;
                                        } else {
                                            v118 = (struct s_142d81e70_60 *)(uint64_t)(v118->f0x8_32 * (uint32_t)v121);
                                            v135 = (uint64_t)v134 + (uint64_t)v118;
                                            if (*(uint8_t *)(v135 + 48) != 2) {
                                                v119 = (struct s_142d81e70_59 *)(uint64_t)v132;
                                                v117 = 0;
                                            } else {
                                                v117 = (uint32_t)sub_1403311a0(((struct class_1463e5de0 *)(*(uint64_u *)(v135 + 32))), *(uint8_t *)(v135 + 250));
                                                v118 = (struct s_142d81e70_60 *)__clobbered_rdx;
                                                v119 = (struct s_142d81e70_59 *)(uint64_t)v132;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b138:
                        v136 = v76->f0x30_8;
                        if (__builtin_expect(!!(v136 == 4), 0)) {
                            v137 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_451[41]));
                            v138 = (struct s_142d81e70_65 *)sub_144eb0080(v137->f0x9c_32);
                            if (__builtin_expect(!!(v138 != NULL && v137->f0x30_8 != 2), 0)) {
                                if ((int32_t)v138->f0x24_32 >= 1) {
                                    if ((uint8_t)sub_1416a1ed0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), ((struct class_146208640 *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32))), v90) == 0) {
                                        local_45f = v25;
                                        v139 = v138->f0x24_32;
                                        if (v139 != 0) {
                                            v140 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
                                            v141 = (void *)v138->f0x28_64;
                                            *(uint32_u *)&local_451[57] = v117;
                                            *(ptr_u *)&local_451[73] = v7;
                                            v142 = (uint64_t)v139 << 3;
                                            v143 = v140->f0xc_32;
                                            v144 = (void *)v140->f0x10_64;
                                            v145 = 0;
                                            v146 = 0;
                                            do {
                                                v147 = (struct s_142d81e70_68 *)sub_144f1ba00(v143, v144, *(uint16_u *)(*(uint64_u *)(((char *)(v141)) + v145) + 76));
                                                if (v147 == NULL) goto continue_b153;
                                                v148 = v147->f0x38_32;
                                                v146 = v146 | ((((uint8_t)v148 & 0xc0) == 0) & ((v148 & 0x75c) != 0));
                                                if ((v148 & 0x3080) != 0) {
                                                    v149 = *(uint32_u *)local_458;
                                                    *(uint32_u *)local_458 = ((uint64_t)v149 & 0xffffffffffffff00) | ((uint8_t)v149 & !((v148 >> 13) & 1));
                                                }
                                            continue_b153:
                                                v145 = v145 + 8;
                                            } while (v142 != v145);
                                            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_451[73]));
                                            v25 = local_45f;
                                            v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_451[1]));
                                            v150 = (struct s_142d81e70_69 *)local_470;
                                            if ((v146 & 1) != 0) {
                                                v95 = 0;
                                            }
                                            v117 = *(uint32_u *)&local_451[57];
                                            v90 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_451[17]));
                                            goto L_b212;
                                        }
                                        v25 = local_45f;
                                    }
                                }
                            }
                        } else if (v136 != 3) {
                            if (__builtin_expect(!!(((v136 != 2) | local_45e) == 0), 1)) {
                                if ((*(uint8_t *)local_464 & 1) == 0) {
                                    v151 = a1->f0x4bc_16;
                                    v152 = (struct s_142d81e70_73 *)a2->f0x18_64;
                                    if (((v152 == NULL) | (v151 == 0xffff)) == 0) {
                                        do {
                                            v153 = v152->f0x8b_8;
                                            if (v153 == 0) goto continue_142d82c7b;
                                            v154 = 0;
                                            do {
                                                if (*(uint16_u *)(((char *)((void *)v152)) + (v154 << 1) + 112) != v151) goto continue_142d82c73;
                                                v155 = v152->f0x42_8;
                                                if (*(uint64_u *)(((char *)(sub_145165400())) + 8) == 0 || v155 != 0) goto break_142d82bd2;
                                                v118 = (struct s_142d81e70_60 *)(uint64_t)v153;
                                                goto L_b159;
                                            continue_142d82c73:
                                                v154 = v154 + 1;
                                            } while (v153 != v154);
                                        continue_142d82c7b:
                                            v152 = (struct s_142d81e70_73 *)v152->f0x20_64;
                                        } while (v152 != NULL);
                                    }
                                break_142d82bd2:
                                    v156 = (struct s_142d81e70_74 *)local_470;
                                    if ((uint8_t)sub_143c9dec0(v156, v76, a2, ((uint64_t)v119 & 0xffffffffffffff00) | local_454, ((uint64_t)(local_451)), 0) != 0) {
                                        v157 = (struct s_142d81e70_37 *)a2->f0x30_64;
                                        *(uint32_u *)local_464 = 0;
                                        v157->f0x42_8 = 0;
                                        a1->f0x4bc_16 = *(uint16_u *)(((char *)((void *)v157)) + ((int64_t)(int32_t)a2->f0x8_32 << 1) + 112);
                                        v118 = (struct s_142d81e70_60 *)__clobbered_rdx;
                                        goto L_b176;
                                    }
                                    a1->f0x4bc_16 = 0xffff;
                                    v158 = (struct s_144f515e0_0 *)sub_1451ee110(v156->f0x9a0_64);
                                    if (v158 == NULL) {
                                        if ((*(uint8_t *)(local_470 + 2937) & 8) == 0) goto L_142d82d43;
                                        v158 = (struct s_144f515e0_0 *)sub_1450021b0(*(uint64_u *)(local_470 + 1672));
                                    }
                                    if ((void *)v158 == v76) {
                                        *(uint32_u *)local_464 = 0;
                                        goto L_b211;
                                    }
                                    if (v158 != NULL) {
                                        if (((uint64_t)(sub_144f515e0(v158))) == (uint64_t)v76) {
                                            *(uint32_u *)local_464 = 0;
                                            goto L_b211;
                                        }
                                    }
                                L_142d82d43:
                                    if (((uint64_t)(sub_144f515e0(((struct class_1462e68f0 *)(v7))))) == (uint64_t)v76) {
                                        *(uint32_u *)local_464 = 0;
                                        goto L_b211;
                                    }
                                    v150 = (struct s_142d81e70_69 *)local_470;
                                    if (((uint64_t)(sub_1451e8a50(v150->f0x8_64, 1))) != (uint64_t)v76) {
                                        if (((uint64_t)(sub_145002240(v150->f0x238_32, v150->f0xb38_32))) != (uint64_t)v76) {
                                            v159 = v150->f0x984_32;
                                            if (v159 == 0x1ffff) {
                                                v160 = 0;
                                            } else {
                                                v161 = ((struct s_142d81e70_78 *)(*(ptr_u *)&g_14abbe8c8));
                                                v162 = v159 & 0x1ffff;
                                                v163 = *(uint32_u *)(v161->f0x28_64 + ((uint64_t)v162 << 2));
                                                if ((~v163 & v161->f0x30_32) != 0) {
                                                    v160 = 0;
                                                } else if ((v163 & 0x7fe0000) != (v159 & 0xfffe0000)) {
                                                    v160 = 0;
                                                } else {
                                                    v160 = v162 * v161->f0x8_32 + v161->f0x0_64;
                                                }
                                            }
                                            if (v160 == (uint64_t)v76) {
                                                *(uint32_u *)local_464 = 0;
                                                goto L_b211;
                                            }
                                            if ((v76->f0xfa_8 & 0xfe) == 12) {
                                                v164 = (struct s_142d81e70_79 *)local_470;
                                                v165 = (struct s_14138ba40_0 *)sub_1450021f0(v164->f0x234_32, v164->f0xb30_32);
                                                if ((uint8_t)sub_14138ba40(v165, v76) != 0) {
                                                    *(uint32_u *)local_464 = 0;
                                                    goto L_b211;
                                                }
                                            }
                                            if (__builtin_expect(!!((uint8_t)sub_144625c90(((struct class_1462e6510 *)(v7)), v76, a2, ((struct s_144625c90_3 *)(*(uint64_u *)&local_451[81])), ((uint64_t)(local_3f8))) == 0), 1)) {
                                                *(uint32_u *)local_464 = 0;
                                                goto L_b211;
                                            }
                                            ((struct class_14641c978 *)((struct class_14641c978 *)local_258))->ctor_6(a2);
                                            sub_140a5be10(((struct s_1406b7ae0_0 *)(&local_3c8)), ((struct class_14641c978 *)(local_258)));
                                            *(uint32_u *)local_464 = 0;
                                            goto L_b211;
                                        }
                                    }
                                    *(uint32_u *)local_464 = 0;
                                    goto L_b212;
                                }
                            L_b159:
                                v166 = (struct s_142d81e70_37 *)a2->f0x30_64;
                                v166->f0x42_8 = 0;
                                *(uint32_u *)local_464 = ((uint64_t)v166 & 0xffffffffffffff00) | 1;
                            L_b176:
                                v167 = v76->f0xfa_8;
                                if (v167 > 6) {
                                    v168 = ((uint64_t)v118 & 0xffffffffffffff00) | v167;
                                } else {
                                    sub_144625aa0(a2, v76);
                                    v168 = (__clobbered_rdx & 0xffffffffffffff00) | v76->f0xfa_8;
                                }
                                if ((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(v76->f0x20_64)), v168) != 0) {
                                    a1->f0x16_8 = a1->f0x16_8 | 0x40;
                                }
                            }
                        } else {
                            v169 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(v76->f0x9c_32) + 2344)));
                            v170 = v169->f0xc_8;
                            if ((uint8_t)((((uint64_t)v169 & 0xffffffffffffff00) | v170) - 1) > 1) {
                                if (v170 == 4) {
                                    v171 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                    if (*(uint16_u *)(v171 + *(uint64_u *)&local_451[65] + 8) == (uint16_t)*(uint32_u *)&local_451[61]) {
                                        v172 = ((struct s_142d81e70_70 *)(*(ptr_u *)(v171 + *(uint64_u *)&local_451[65])));
                                        if (v172 != NULL) {
                                            v173 = ((struct s_142d81e70_72 *)(*(ptr_u *)(v172->f0x8_64 + 32)));
                                            if (v173 != NULL) {
                                                if (*(uint16_u *)&local_451[11] != 0xfffe && v173->f0x10_8 == 6) {
                                                    v174 = (uint16_t)sub_1403dc2f0(v172, *(uint16_u *)&local_451[11]);
                                                    if (v174 == 0xffff || v174 >= v173->f0x9a_16) goto L_b185;
                                                    v173 = ((struct s_142d81e70_72 *)(*(ptr_u *)(v173->f0x70_64 + ((uint64_t)v174 << 3))));
                                                    if (v173 == NULL) goto L_b185;
                                                }
                                                v175 = v173->f0x18_32;
                                                if (v175 == 0x9373b76c || v175 == 0xf1c165db || v175 == 0x966d1185) {
                                                    v176 = 0x3f000000;
                                                    v95 = insert128(v176, as_u32(f32_max_x86(as_f32((uint32_t)v176), as_f32((uint32_t)v95))), 0, 32);
                                                    goto L_b211;
                                                }
                                            }
                                        }
                                    }
                                L_b185:
                                    v177 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                    if (((uint8_t (*)(FD_ANYARGS))v177->vt->vf13)(v177, *(uint64_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192), 0xb8ee372b)   != 0) {
                                        v178 = 0x3f666666;
                                        v95 = insert128(v178, as_u32(f32_max_x86(as_f32((uint32_t)v178), as_f32((uint32_t)v95))), 0, 32);
                                    }
                                }
                            } else if (((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v76))->vf31())) == (uint64_t)v90) {
                                v95 = 0;
                            }
                        }
                    }
                L_b211:
                    v150 = (struct s_142d81e70_69 *)local_470;
                L_b212:
                    v179 = v150->f0x988_32;
                    if (v179 == 0x1ffff) {
                        v180 = 0;
                    } else {
                        v181 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v182 = v179 & 0x1ffff;
                        v183 = *(uint32_u *)(v181->f0x28_64 + ((uint64_t)v182 << 2));
                        if ((~v183 & v181->f0x30_32) != 0) {
                            v180 = 0;
                        } else if ((v183 & 0x7fe0000) != (v179 & 0xfffe0000)) {
                            v180 = 0;
                        } else {
                            v180 = v182 * v181->f0x8_32 + v181->f0x0_64;
                        }
                    }
                    if (__builtin_expect(!!((*(uint8_t *)local_458 & 1) != 0), 0)) {
                        v95 = 0x3d4ccccd;
                    }
                    if (v180 != 0) {
                        v95 = 0;
                    }
                    if ((int8_t)a1->f0x56d_8 <= -1) {
                        v95 = 0x3f800000;
                    }
                    if ((uint8_t)v117 != 0) {
                        v184 = *(float_u *)&g_149e397ac;
                        if (v184 >= 0.0f) {
                            v95 = (uint128_t)as_u32(v184);
                        }
                    }
                    if (as_f32((uint32_t)v95) >= 0.0f) {
                        *(uint32_u *)(a2->f0x38_64 + 44) = v95;
                    }
                    if (local_45d == 0 && v76->f0x30_8 == 3) {
                        if ((uint8_t)sub_142d832e0(a1, a2, v76) != 0) goto L_b236;
                    }
                    if ((*(uint8_t *)&local_451[49] & 1) == 0 && *(uint64_u *)&local_451[33] == a1->f0x28_64 && local_452 != 9) {
                        v185 = (struct s_142d81e70_53 *)a2->f0x38_64;
                        if (v185->f0xc_f32 > 0.05f) {
                            *(uint64_u *)&local_451[49] = ((uint64_t)v185 & 0xffffffffffffff00) | 1;
                        }
                    }
                L_b236:
                    v186 = a2->f0x8_32;
                    v187 = v186 + 1;
                    a2->f0x8_32 = v187;
                    if (v187 >= (int32_t)a2->f0xc_32) {
                        v77 = v186;
                        break;
                    }
                    v188 = (struct s_142d81e70_37 *)a2->f0x30_64;
                    v189 = (struct s_142d81e70_81 *)sub_145165400();
                    a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v188)) + ((int64_t)v186 << 1) + 114) * v189->f0x14_32 + v189->f0x8_64;
                }
            }
        L_b242:
            v190 = (struct s_142d81e70_37 *)a2->f0x30_64;
            if (v190 != NULL) {
                v74 = (struct s_142d81e70_37 *)v190->f0x20_64;
                a2->f0x30_64 = (uint64_t)v74;
                if (v74 != NULL) {
                    a2->f0x8_32 = 0;
                    v191 = v74->f0x8b_8;
                    a2->f0xc_32 = v191;
                    if (v191 != 0) {
                        v192 = (struct s_142d81e70_82 *)sub_145165400();
                        a2->f0x38_64 = v74->f0x70_16 * v192->f0x14_32 + v192->f0x8_64;
                        continue;
                    }
                    v74 = (struct s_142d81e70_37 *)v74->f0x20_64;
                    if ((a2->f0x10_8 & 1) != 0) {
                        for (;;) {
                            if (v74 == NULL) break;
                            v193 = v74->f0x8b_8;
                            v77 = v193;
                            if (v193 != 0 && v74->f0x4c_8 != 1) goto L_b254;
                            v74 = (struct s_142d81e70_37 *)v74->f0x20_64;
                        }
                    }
                    for (;;) {
                        if (v74 == NULL) {
                            a2->f0x8_32 = v191;
                            a2->f0x30_64 = 0;
                            goto L_b257;
                        }
                        v194 = v74->f0x8b_8;
                        v77 = v194;
                        if (v194 != 0) break;
                        v74 = (struct s_142d81e70_37 *)v74->f0x20_64;
                    }
                L_b254:
                    v195 = (struct s_142d81e70_83 *)sub_145165400();
                    a2->f0x38_64 = v74->f0x70_16 * v195->f0x14_32 + v195->f0x8_64;
                    a2->f0xc_32 = v77;
                    a2->f0x30_64 = (uint64_t)v74;
                    continue;
                }
            }
        L_b257:
            if (((v25 | ~(uint8_t)*(uint64_u *)&local_451[49]) & 1) != 0) break;
            v196 = (struct s_142d81e70_84 *)a1->f0x28_64;
            if ((v196->f0x1c_8 & 4) == 0) break;
            sub_142d840e0(((struct class_146208640 *)(v196)), a2);
            break;
        }
    }
    v197 = sub_144d9fa40(v7->f0x9c_32);
    if (v197 != 0) {
        v198 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
        v199 = (void *)(v197 + v198);
        v200 = *(uint8_t *)(((char *)(v199)) + 24);
        if (v200 != 30) {
            v201 = v200;
        } else {
            v202 = *(uint8_t *)(((char *)(v199)) + 25);
            if (v202 != 30) {
                v201 = v202;
            } else {
                v203 = *(uint8_t *)(((char *)(v199)) + 26);
                if (v203 != 30) {
                    v201 = v203;
                } else {
                    v204 = *(uint8_t *)(((char *)(v199)) + 27);
                    if (v204 != 30) {
                        v201 = v204;
                    } else {
                        v205 = *(uint8_t *)(((char *)(v199)) + 28);
                        if (v205 != 30) {
                            v201 = v205;
                        } else {
                            v206 = *(uint8_t *)(((char *)(v199)) + 29);
                            if (v206 == 30) goto L_b269;
                            v201 = v206;
                        }
                    }
                }
            }
        }
        v207 = ((struct s_1400955c0_34 *)(*(ptr_u *)(v197 + ((uint64_t)v201 << 3) + 160)));
        if (v207 != NULL) {
            sub_145464ab0(a2);
            sub_142bdbc80(((void *)(v207->f0x8_64)), a2);
        }
    }
L_b269:
    sub_143c9dd40(((struct class_14653e240 *)(local_470)), ((struct class_1462e6510 *)(v7)), *(uint32_u *)local_3f8, *(uint32_u *)(local_453 != 0 ? (uint64_t)&g_149e391b8 : (uint64_t)&g_149e391f4), ((uint64_t)(&local_3c8)));
    return;
}

int32_t sub_142d832e0(struct s_142d832e0_0 *a1, struct s_142d832e0_1 *a2, struct s_142d832e0_2 *a3)
{
    struct s_140441670_0 *v1;
    uint64_t v2, v16, v18, v22, v25, v32, v44, v52, v65, v71, v93, v94, v95, v97, v99, v107;
    struct s_142d832e0_32 *v3;
    void *v4, *v58, *v64, *v82, *v96, *v118, *v120, *v124;
    uint32_t v5, v7, v14, v15, v17, v21, v26, v27, v35, v36, v37, v38, v41, v47, v55, v60, v62, v63, v68,
        v70, v72, v77, v78, v79, v84, v100, v104;
    struct s_142d832e0_34 *v6;
    struct s_142d832e0_35 *v8;
    struct s_142d832e0_36 *v9;
    struct s_142d832e0_37 *v10;
    uint32_t v11, v51, v91, v110;
    struct s_142d832e0_38 *v12;
    struct s_142d832e0_39 *v13;
    struct s_142d832e0_40 *v19;
    int8_t v20, v39, v40, v42, v43, v48, v50, v53, v57, v59, v61, v73, v76, v80, v86, v87, v89;
    struct s_142d832e0_47 *v23;
    struct s_142d832e0_49 *v24;
    struct s_142d832e0_43 *v28;
    struct s_142d832e0_44 *v29;
    struct s_142d832e0_45 *v30;
    struct s_142d832e0_51 *v31;
    struct s_142d832e0_52 *v33;
    uint16_t v34;
    struct s_142d832e0_55 *v45;
    struct s_142d832e0_56 *v46;
    struct s_142d832e0_57 *v49;
    bool v54, v106;
    struct s_142d832e0_61 *v56;
    float v66, v83, v121, v123;
    struct s_142d832e0_63 *v67, *v69;
    struct s_142d832e0_67 *v74;
    uint128_t v75, v88, v102, v112, v113, v114, v115, v116, v117, v119, v125, v127;
    struct s_142d832e0_68 *v81;
    struct s_142d832e0_77 *v85;
    struct s_142d832e0_78 *v90;
    struct s_142d832e0_79 *v92;
    struct s_142d832e0_80 *v98;
    struct s_142d832e0_76 *v101;
    struct s_145023c90_0 *v103;
    struct s_142d832e0_82 *v105;
    struct s_142d832e0_84 *v108;
    struct s_142d832e0_85 *v109;
    struct s_142d832e0_75 *v111;
    struct s_142d832e0_72 *v122;
    struct s_142d832e0_88 *v126;
    uint8_t local_119;
    uint64_t local_118;
    uint8_t local_10c[4];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint64_t local_f8;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[18];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = (struct s_140441670_0 *)a1->f0x28_64;
    if (__builtin_expect(!!(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32) != (uint64_t)v1), 1)) {
        return 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == (uint64_t)a3) {
        return 0;
    }
    if ((a1->f0x4ac_32 & 0xf) == 3 && a1->f0x778_8 != 1) {
        return 0;
    }
    v3 = ((struct s_14019bd50_35 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    if (((uint32_t)v3->f0x155_8 | 4) != 13) {
        return 0;
    }
    v4 = (void *)(v2 + 156);
    v5 = *(uint32_u *)v4;
    local_118 = (uint64_t)a2;
    if ((*(uint8_t *)(sub_144fa1860(v5) + 3650) & 4) != 0) {
        return 0;
    }
    v6 = (struct s_142d832e0_34 *)sub_1450da490(v5);
    if (v6 != NULL && (v6->f0x10_8 & 4) != 0) {
        return 0;
    }
    v7 = a3->f0x9c_32;
    v8 = (struct s_142d832e0_35 *)sub_1450f21c0(v7);
    v9 = (struct s_142d832e0_36 *)v8->f0x28_64;
    if (v9->f0x156_8 == 1) {
        return 0;
    }
    if ((uint8_t)sub_144ead4e0(v8->f0x8_64, v9) != 0 || (v8->f0x4ac_32 & 0xf) == 3) {
        return 0;
    }
    if ((uint32_t)sub_144e23940(v7) == 6) {
        return 0;
    }
    if ((a1->f0x10_8 & 0x20) != 0) {
        return 0;
    }
    *(ptr_u *)local_c8 = v3;
    *(uint64_u *)&local_c8[8] = 0xffffffff00000000;
    *(uint16_u *)&local_c8[16] = 1;
    if ((uint8_t)sub_140441670(v1, 0xffffffff00000000, ((struct s_140004330_32 *)(local_c8))) == 0) {
        return 0;
    }
    v10 = (struct s_142d832e0_37 *)local_118;
    v11 = v10->f0x4_32;
    *(uint16_u *)local_108 = (uint16_t)sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v10)) + ((int64_t)v11 << 3) + 32))), *(uint16_u *)(v10->f0x30_64 + ((uint64_t)(uint32_t)v11 << 1) + 40));
    v12 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((int64_t)(int32_t)v10->f0x4_32 << 3) + 32)));
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = NULL;
    } else {
        v14 = v12->f0x10_32;
        v13 = (struct s_142d832e0_39 *)(uint64_t)(v14 + (v14 == 0));
    }
    v15 = a3->f0x9c_32;
    local_f8 = sub_144e63d10(v15);
    v16 = ((uint64_t)(sub_144d9f7c0(v15)));
    v17 = *(uint32_u *)v4;
    local_e8 = v16;
    v18 = sub_144e63d10(v17);
    v19 = (struct s_142d832e0_40 *)local_118;
    if (__builtin_expect(!!(v3->f0x155_8 != 13), 0)) {
        v20 = *(uint8_t *)(*(uint64_u *)(local_f8 + 2344) + 12);
        v21 = (__clobbered_r11 & 0xffffffffffffff00) | v20;
        if (v20 == 4) {
            v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)(uint64_t)v13 << 4);
            if (*(uint16_u *)(v22 + 8) != (uint16_t)((uint64_t)v13 >> 16)) goto L_b19;
            v23 = ((struct s_142d832e0_47 *)(*(ptr_u *)v22));
            if (v23 == NULL) goto L_b19;
            v24 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
            if (v24 == NULL) goto L_b19;
            if (*(uint16_u *)local_108 == 0xfffe || v24->f0x10_8 != 6) {
                v19 = (struct s_142d832e0_40 *)local_118;
            } else {
                v25 = ((uint64_t)(sub_1403dc2f0(v23, *(uint16_u *)local_108)));
                v19 = (struct s_142d832e0_40 *)local_118;
                if ((uint16_t)v25 == 0xffff || (uint16_t)v25 >= v24->f0x9a_16) goto L_b19;
                v24 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v24->f0x70_64 + ((uint64_t)(uint16_t)v25 << 3))));
                if (v24 == NULL) goto L_b19;
            }
            if (v24->f0x18_32 != 0xa64c19b7) goto L_b19;
            v26 = *(uint32_u *)v4;
            v21 = v21;
            v27 = a3->f0x9c_32;
        } else {
            v26 = v17;
            v27 = v15;
        }
        local_119 = v21;
        local_e0 = v18;
        *(uint8_t *)local_10c = (uint8_t)sub_144e71070(v26);
        v28 = (struct s_142d832e0_43 *)sub_1451e6790(v26);
        v29 = (struct s_142d832e0_44 *)sub_144da10f0(v27);
        if (v29 == NULL) {
            v30 = NULL;
        } else {
            v30 = (struct s_142d832e0_45 *)sub_1452f0240(((struct class_146628a10 *)(v29->f0x650_64)));
        }
        if (((uint64_t)(sub_14124ea00(a3))) != v2 && (*(uint8_t *)local_10c == 0 || (*(uint8_t *)(local_f8 + 564) & 0x10) == 0)) {
            v31 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            *(ptr_u *)local_100 = v28;
            *(uint32_u *)local_10c = 0;
            v32 = v31->f0x28_64 + ((uint32_t)(uint16_t)(uint64_t)v13 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v32 + 8) == (uint16_t)((uint64_t)v13 >> 16)), 1)) {
                v33 = ((struct s_142d832e0_52 *)(*(ptr_u *)v32));
                if (v33 != NULL) {
                    v28 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v33->f0x8_64 + 32)));
                    if (v28 != NULL) {
                        if (__builtin_expect(!!(*(uint16_u *)local_108 == 0xfffe), 1)) {
                            *(uint32_u *)local_10c = v28->f0x18_32;
                        } else if (v28->f0x10_8 != 6) {
                            *(uint32_u *)local_10c = v28->f0x18_32;
                        } else {
                            v34 = (uint16_t)sub_1403dc2f0(v33, *(uint16_u *)local_108);
                            if (v34 != 0xffff && v34 < v28->f0x9a_16) {
                                v28 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v28->f0x70_64 + ((uint64_t)v34 << 3))));
                                if (v28 != NULL) {
                                    *(uint32_u *)local_10c = v28->f0x18_32;
                                }
                            }
                        }
                    }
                }
            }
            v35 = a3->f0x9c_32;
            *(uint64_u *)local_108 = ((uint64_u)(sub_1450bd950(v35)));
            v36 = *(uint32_u *)v4;
            v37 = *(uint32_u *)(v2 + 236);
            v38 = a1->f0x14_32;
            local_ec = *(uint32_u *)(local_f8 + 544);
            if ((uint8_t)sub_141fd8640(v36, v37) == 0) {
                if (v30 == NULL) {
                    v13 = (struct s_142d832e0_39 *)(uint64_t)v38;
                    v39 = 0;
                    goto L_b84;
                }
                v40 = 1;
                v13 = (struct s_142d832e0_39 *)(uint64_t)v38;
            } else {
                if (v30 == NULL) {
                    if (__builtin_expect(!!(((local_e8 == 0) | (*(uint64_u *)local_108 == 0)) != 0 || *(int8_t *)(*(uint64_u *)local_108 + 16) > -1), 0)) {
                        v41 = v35;
                    } else if ((uint8_t)sub_1450db1b0(v35) == 0) {
                        v41 = v35;
                    } else {
                        if ((uint8_t)sub_144eea730(((struct s_14002fc40_0 *)(local_e8)), 1, 0) == 0) {
                            v13 = (struct s_142d832e0_39 *)(uint64_t)v38;
                            v39 = 0;
                            goto L_b84;
                        }
                        v41 = a3->f0x9c_32;
                    }
                    if ((uint8_t)sub_1416b2e10(v41, 10) != 0) {
                        v13 = (struct s_142d832e0_39 *)(uint64_t)v38;
                        v39 = 0;
                        goto L_b84;
                    }
                    if ((uint8_t)sub_1416b2e10(v41, 18) != 0) {
                        v13 = (struct s_142d832e0_39 *)(uint64_t)v38;
                        v39 = 0;
                        goto L_b84;
                    }
                    v42 = (v38 >> 8) & 1;
                    if (((uint8_t)sub_1416b2e10(v41, 17) | v42) == 0) {
                        v40 = 0;
                        v43 = 0;
                        v13 = (struct s_142d832e0_39 *)(uint64_t)v38;
                        goto L_b67;
                    }
                    v13 = (struct s_142d832e0_39 *)(uint64_t)v38;
                    v39 = 0;
                    goto L_b84;
                }
                v40 = (v38 >> 8) & 1;
                v13 = (struct s_142d832e0_39 *)v30->f0x5f0_64;
                if (__builtin_expect(!!(v13 != NULL && *(uint8_t *)(((char *)((void *)v13)) + (uint64_t)v13->f0x180_32 * 320 + 400) != 0 && (v30->f0xa9b_8 & 2) == 0), 0)) {
                    if (__builtin_expect(!!(*(uint64_u *)local_100 != 0), 0)) {
                        v44 = sub_1456e7f40(((struct s_140327dc0_0 *)(*(uint64_u *)(*(uint64_u *)local_100 + 16))), a3);
                    } else {
                        v44 = 0;
                    }
                    if (__builtin_expect(!!((uint32_t)v44 + 250 > *(uint32_u *)&g_14abbef40), 0)) {
                        v45 = (struct s_142d832e0_55 *)sub_141e47300(v13);
                        if (v45 == NULL) {
                            v40 = 1;
                        } else {
                            v40 = (v45->f0x50_8 & 8) == 0;
                        }
                    }
                }
            }
            v46 = (struct s_142d832e0_56 *)v30->f0x7d0_64;
            if (v46->f0x137_8 != 1) {
                v47 = v35;
                v48 = 0;
            } else {
                v48 = (uint8_t)sub_1430cc110(v46);
                v47 = a3->f0x9c_32;
            }
            v49 = (struct s_142d832e0_57 *)sub_144eda700(v47);
            if (v49 == NULL) {
                v50 = 0;
            } else {
                v51 = v49->f0xfaa0_32;
                if ((uint8_t)sub_1409c7c50(v49, (uint32_t)v51) == 0) {
                    v13 = (struct s_142d832e0_39 *)(uint64_t)(uint32_t)v51;
                    v50 = 0;
                } else {
                    v52 = (int64_t)v51 * 1744;
                    v50 = (*(uint8_t *)(((char *)((void *)v49)) + v52 + 0xfafe) & 0x20) >> 5;
                    v13 = (struct s_142d832e0_39 *)(uint64_t)(uint32_t)v51;
                }
            }
            if (v40 != 0) {
                v39 = 0;
                goto L_b84;
            }
            v43 = v48 | v50;
        L_b67:
            v53 = a1->f0x56d_8;
            v39 = 1;
            if ((v53 & 2) == 0) {
                if ((*(uint8_t *)(local_f8 + 556) & 0x40) == 0 && (int8_t)v8->f0x14_8 >= 0 && ((int8_t)a1->f0x14_8 >= 0 || ((a1->f0x4ac_32 & 0xf) == 3 && a1->f0x778_8 == 1))) {
                    v54 = *(uint32_u *)local_10c == 0xa64c19b7;
                    if (*(uint32_u *)(local_e0 + 344) >= 3) {
                        if ((v43 & v54) == 0) goto L_b84;
                    }
                }
                a1->f0x4dc_32 = 0;
                a1->f0x56d_8 = v53 | 3;
                goto L_b191;
            }
        L_b84:
            v55 = *(uint32_u *)v4;
            v56 = (struct s_142d832e0_61 *)sub_144ef6280(v55);
            if (__builtin_expect(!!(v56 == NULL), 0)) {
                v57 = a1->f0x56d_8;
                v13 = (struct s_142d832e0_39 *)(((uint64_t)v13 & 0xffffffffffffff00) | v57);
                if (__builtin_expect(!!(((v39 | v57) & 1) == 0), 0)) {
                    a1->f0x4dc_32 = *(uint32_u *)&g_14abbef40;
                    goto L_b141;
                }
                *(uint32_u *)local_100 = 0;
                v58 = ((char *)((void *)a1)) + 1389;
            } else {
                if ((v56->f0x16_8 & 0x40) != 0) {
                    v59 = a1->f0x56d_8;
                    v13 = (struct s_142d832e0_39 *)(((uint64_t)v13 & 0xffffffffffffff00) | v59);
                    if (__builtin_expect(!!(((v39 | v59) & 1) == 0), 1)) {
                        a1->f0x4dc_32 = *(uint32_u *)&g_14abbef40;
                        goto L_b191;
                    }
                    v60 = ((uint64_t)v56 & 0xffffffffffffff00) | 1;
                    v58 = ((char *)((void *)a1)) + 1389;
                } else {
                    v61 = a1->f0x56d_8;
                    v13 = (struct s_142d832e0_39 *)(((uint64_t)v13 & 0xffffffffffffff00) | v61);
                    v62 = v56->f0xa0_32;
                    if (((v39 | v61) & 1) == 0) {
                        a1->f0x4dc_32 = *(uint32_u *)&g_14abbef40;
                        if (!((v62 >> 22) & 1)) goto L_b141;
                        goto L_b191;
                    }
                    v60 = (v62 >> 22) & 1;
                    v58 = ((char *)((void *)a1)) + 1389;
                }
                *(uint32_u *)local_100 = v60;
            }
            v63 = a3->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_1450db1b0(v63) != 0), 0)) {
                v64 = (uint8_t)sub_145832a60(*(uint32_u *)(*(uint64_u *)(local_f8 + 2344) + 32), v55) != 0 ? (void *)&g_146377300 : (void *)&g_146377310;
            } else {
                v64 = (void *)&g_146377320;
            }
            if (local_e8 == 0) {
                v65 = 0;
            } else {
                v66 = *(float_u *)(local_e8 + 5280);
                v67 = (struct s_142d832e0_63 *)sub_144ef6280(v63);
                if (v67 == NULL) {
                    if (local_119 != 4) goto L_142d83a30;
                } else {
                    if ((v67->f0x58_8 & 0x10) != 0) {
                        v64 = ((char *)(v64)) + 12;
                        v65 = ((uint64_t)v67 & 0xffffffffffffff00) | 1;
                        goto L_b113;
                    }
                    v68 = v67->f0xe4_32;
                    if (local_119 != 4 || (v68 & 0x10) != 0) {
                        if (((uint8_t)v68 & 0x10) == 0) goto L_142d83a30;
                        v69 = (struct s_142d832e0_63 *)(uint64_t)v68;
                        v64 = ((char *)(v64)) + 12;
                        v65 = ((uint64_t)v69 & 0xffffffffffffff00) | 1;
                        goto L_b113;
                    }
                    v67 = (struct s_142d832e0_63 *)(uint64_t)v68;
                }
                if (v66 >= 1.001f) {
                    v64 = ((char *)(v64)) + 12;
                    v65 = ((uint64_t)v67 & 0xffffffffffffff00) | 1;
                    goto L_b113;
                }
            L_142d83a30:
                if ((local_ec >> 24) & 1 || !(2.001f > v66)) {
                    v64 = ((char *)(v64)) + 8;
                    v65 = 0;
                } else {
                    v64 = ((char *)(v64)) + ((uint64_t)!(1.501f > v66) << 2);
                    v65 = 0;
                }
            }
        L_b113:
            v70 = *(uint32_u *)v64;
            *(uint8_t *)v58 = (uint8_t)(uint64_t)v13 | 2;
            if (((uint8_t)(uint64_t)v13 & 1) != 0 || v70 == 0) {
                if (__builtin_expect(!!(((uint8_t)((local_ec >> 24) & 1) | (uint8_t)v65) != 0), 0)) {
                    v71 = (v65 & 0xffffffffffffff00) | 1;
                } else if (*(uint64_u *)local_108 == 0) {
                    v71 = 0;
                } else {
                    v72 = *(uint32_u *)(*(uint64_u *)local_108 + 16) & 0x80;
                    v71 = v72 >> 7;
                    if (local_e8 != 0 && v72 != 0) {
                        v71 = sub_144eea730(((struct s_14002fc40_0 *)(local_e8)), 1, 0);
                    }
                }
                if (*(uint32_u *)local_10c == 0xa64c19b7 || (*(uint8_t *)(*(uint64_u *)(local_f8 + 2344) + 20) == 1 && *(uint32_u *)local_10c == 0xc21c1aec)) {
                    if (v70 == 0) goto L_b191;
                } else {
                    if (*(uint32_u *)local_10c != 0x85437605) {
                        v73 = (uint8_t)v71 | *(uint8_t *)local_100;
                        if ((uint8_t)v71 == 0) goto L_b140;
                    } else {
                        v74 = (struct s_142d832e0_67 *)local_118;
                        v75 = *(uint128_t *)(v74->f0x38_64 + 64);
                        if (v74->f0x0_32 != 0) {
                            v75 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v76 = (uint8_t)v71 | (-0.05f > as_f32((uint32_t)v_shuffle64x2(v75, v75, 1, 2)));
                        v73 = v76 | *(uint8_t *)local_100;
                        if (v76 != 1) goto L_b140;
                    }
                    if (v70 == 0) goto L_b140;
                }
                v77 = a1->f0x4dc_32;
                if ((uint32_t)sub_144dc06c0(v77) >= v70) {
                    if ((*(uint8_t *)v58 & 4) != 0) goto L_b191;
                    if ((uint8_t)sub_144eb1320(*(uint32_u *)v4) == 0) goto L_b191;
                    if ((uint32_t)sub_144dc06c0(v77) < 2500) goto L_b191;
                    sub_1414fd560(((struct s_1400016d0_33 *)(v2)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
                    *(uint8_t *)v58 = *(uint8_t *)v58 | 4;
                    goto L_b191;
                }
                v73 = *(uint32_u *)local_100;
            } else {
                v78 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v70 * 0.5f);
                v79 = v78 < 300 ? v78 : 300;
                if ((uint32_t)sub_144dc06c0(a1->f0x4dc_32) >= v79) {
                    v80 = *(uint8_t *)local_100;
                    a1->f0x4dc_32 = *(uint32_u *)&g_14abbef40;
                    if (v80 == 0) goto L_b141;
                    goto L_b191;
                }
                v73 = *(uint32_u *)local_100;
            }
        L_b140:
            if ((v73 & 1) != 0) goto L_b191;
        L_b141:
            v81 = (struct s_142d832e0_68 *)local_118;
            v82 = (void *)v81->f0x38_64;
            v83 = *(float_u *)(((char *)(v82)) + ((int64_t)(int32_t)v81->f0x4_32 << 4) + 8);
            local_88 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_88, local_68);
            if (!(v83 > *(float_u *)&local_68[8])) {
                if (*(uint64_u *)local_108 == 0 || *(int8_t *)(*(uint64_u *)local_108 + 16) > -1 || *(uint8_t *)(*(uint64_u *)local_108 + 688) != 1) {
                    v84 = a3->f0x9c_32;
                    v85 = (struct s_142d832e0_77 *)sub_1450ed6c0(v84);
                    if (v85 == NULL) {
                        v86 = 0;
                    } else {
                        v86 = v85->f0x14c_8 != 0;
                    }
                    v87 = 1;
                    if (!((local_ec >> 24) & 1) && v86 == 0 && (*(uint32_u *)local_10c == 0xc21c1aec || *(uint32_u *)local_10c == 0x85437605)) {
                        v88 = *(uint128_t *)(((char *)(v82)) + 64);
                        if (*(uint32_u *)local_118 != 0) {
                            v88 = v88 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v87 = !(-0.05f > as_f32((uint32_t)v_shuffle64x2(v88, v88, 1, 2)));
                    }
                    if ((uint8_t)sub_144e238f0(v84) == 0) {
                        v89 = 0;
                    } else {
                        v90 = (struct s_142d832e0_78 *)local_118;
                        v91 = v90->f0x0_32;
                        local_d8 = *(uint128_t *)(((char *)(v82)) + ((int64_t)v91 << 4));
                        v92 = (struct s_142d832e0_79 *)v90->f0x30_64;
                        if (lshr32(v92->f0x8c_32, (uint32_t)(v91 != 0)) & 1) {
                            v93 = 0xffff000000000000;
                        } else {
                            v93 = (uint64_t)*(uint16_u *)(((char *)(v82)) + ((int64_t)v91 << 1) + 240) << 48;
                        }
                        v94 = (int64_t)v91 << 3;
                        v95 = *(uint64_u *)(((char *)(v82)) + v94 + 192);
                        v96 = (void *)local_118;
                        v97 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)(v96)) + v94 + 32))), *(uint16_u *)(((char *)((void *)v92)) + ((uint64_t)(uint32_t)v91 << 1) + 40));
                        v98 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(v96)) + ((int64_t)*(int32_u *)v96 << 3) + 32)));
                        if (v98 == NULL) {
                            v99 = 0;
                        } else {
                            v100 = v98->f0x10_32;
                            v99 = v100 + (v100 == 0);
                        }
                        v89 = (uint8_t)sub_141d51890(((struct class_14653e240 *)(local_f8)), v98, ((uint64_t)(uint16_t)v97 << 32) | (v99 | v93), v95, ((uint64_t)(&local_d8)));
                    }
                    if ((v87 | v89) == 0 && (*(uint8_t *)(local_f8 + 564) & 0x10) == 0 && (a3->f0xee_8 & 8) == 0) {
                        if ((uint8_t)sub_14535ccd0(a1, 0, 1) != 0) {
                            v101 = (struct s_142d832e0_76 *)local_118;
                            v102 = u128(0xbf800000, 0x0);
                            v103 = (struct s_145023c90_0 *)v101->f0x38_64;
                            goto L_b182;
                        }
                    }
                    if ((v87 | (v89 ^ 1)) != 1) {
                        return 0;
                    }
                    v104 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                    local_a8 = u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac);
                    if ((uint8_t)sub_140874d10(((struct s_1401936f0_32 *)(local_118)), &local_a8, 1) == 0) {
                        return v104;
                    }
                    v105 = (struct s_142d832e0_82 *)local_118;
                    sub_142d84640(a1, a3, v105);
                    v106 = (local_ec >> 24) & 1;
                    v107 = v105->f0x38_64 + 12;
                    *(float_u *)v107 = f32_min_x86(0.017f, *(float_u *)v107);
                    if (v106) {
                        v108 = (struct s_142d832e0_84 *)local_118;
                        v110 = v108->f0x4_32;
                        v109 = (struct s_142d832e0_85 *)v108->f0x30_64;
                        v109->f0x40_8 = 1;
                        *(uint32_u *)(((char *)((void *)v109)) + ((int64_t)v110 << 2) + 48) = 0;
                        *(uint32_u *)(((char *)((void *)v109)) + ((int64_t)(1 - v110) << 2) + 48) = 0x3f800000;
                    }
                    return 0;
                }
                v104 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                local_98 = u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac);
                if ((uint8_t)sub_140874d10(((struct s_1401936f0_32 *)(local_118)), &local_98, 1) == 0) {
                    return v104;
                }
                v111 = (struct s_142d832e0_75 *)local_118;
                *(uint64_u *)local_108 = *(uint64_u *)local_108 + 672;
                v112 = *(uint128_t *)(v111->f0x38_64 + 64);
                if (v111->f0x0_32 != 0) {
                    v112 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                sub_140be5a10(((void *)(*(uint64_u *)local_108)), &local_78);
                v101 = (struct s_142d832e0_76 *)local_118;
                v113 = v_fmul32x4(v_fsub32x4(v112, local_78), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = rsqrtps(v116);
                v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v113);
                v103 = (struct s_145023c90_0 *)v101->f0x38_64;
            L_b182:
                *(uint128_t *)local_c8 = v102;
                sub_140874dd0(v103, v101->f0x0_32, local_c8);
                return 0;
            }
            v118 = *(ptr_u *)(local_e0 + 2344);
            v119 = VCALL(v118, 8)(v118, local_68);
            v120 = *(ptr_u *)(local_f8 + 2344);
            v121 = f32_min_x86(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v120, 8))(v120)), as_f32((uint32_t)v119)) * 0.2f;
            v122 = ((struct s_140004550_0 *)(*(ptr_u *)(local_118 + 56)));
            v123 = v122->f0xc_f32;
            if (v123 >= v121) {
                v124 = (void *)local_118;
                v122->f0xc_f32 = v123 - v121;
                v125 = *(uint128_t *)(((char *)((void *)v122)) + 64);
                if (*(uint32_u *)v124 != 0) {
                    v125 = v125 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (!(0.8f > as_f32((uint32_t)v_shuffle64x2(v125, v125, 1, 2)))) {
                    return 0;
                }
                v19 = (struct s_142d832e0_40 *)local_118;
                sub_142d84640(a1, a3, v19);
                return 0;
            }
        }
    L_b191:
        v126 = (struct s_142d832e0_88 *)local_118;
        sub_145166ee0(((void *)(v126->f0x30_64)), v126->f0x8_32);
        v126->f0x8_64 = v_add32x4((uint128_t)v126->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        v126->f0x38_64 = 0;
        return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
    }
L_b19:
    v127 = *(uint128_t *)(v19->f0x38_64 + 64);
    if (v19->f0x0_32 != 0) {
        v127 = v127 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.8f > as_f32((uint32_t)v_shuffle64x2(v127, v127, 1, 2))) {
        sub_142d84640(a1, a3, v19);
    }
    return 0;
}

void sub_142d840e0(struct s_142d840e0_0 *a1, struct s_142d840e0_1 *a2)
{
    uint64_t rsi;
    int16_t v1, v23, v31;
    struct s_142d840e0_33 *v2;
    uint32_t v3, v8, v9, v12, v25, v28;
    uint64_t v4, v6, v10, v13, v20, v21, v22, v24, v29, v30, v32, v35, v38, v39, v40, v43, v44, v46, v48,
        v51, v53, v55;
    int32_t v5, v14, v26, v27, v33, v34, v36, v37, v56;
    struct s_142d840e0_37 *v7;
    uint16_t v11, v42, v52;
    uint8_t v15, v16, v17, v47, v50;
    struct s_142d840e0_39 *v18;
    struct s_142d840e0_38 *v19;
    void *v41, *v57;
    struct s_142d840e0_40 *v45;
    struct s_142d840e0_42 *v49;
    struct s_142d840e0_43 *v54;
    uint128_t v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    uint8_t local_4138[120];
    uint8_t local_30b8[12320];

    __chkstk();
    v1 = *(uint16_u *)(a1->f0x1a8_64 + 52);
    sub_145464ab0(a2);
    v2 = (struct s_142d840e0_33 *)a2->f0x30_64;
    v3 = 0;
    while (v2 != NULL) {
        v4 = *(uint64_u *)(a2->f0x20_64 + 32);
        if (v4 != 0) {
            if (v4 == *(uint64_u *)(a2->f0x28_64 + 32)) goto L_b15;
        }
        if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32) + 341) != 13) {
            v5 = a2->f0x0_32;
            if (lshr32(v2->f0x8c_32, (uint32_t)(v5 != 0)) & 1) {
                rsi = (rsi & 0xffffffffffff0000) | 0xffff;
            } else {
                rsi = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v5 << 1) + 240);
            }
            v6 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v5 << 3) + 32))), *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v5 << 1) + 40));
            v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = v7->f0x10_32;
                v8 = v9 + (v9 == 0);
            }
            v10 = sub_140193d70(a1, v8 | (((uint64_t)(uint16_t)v6 << 32) | ((uint64_t)(uint16_t)rsi << 48)), 1);
            if (__builtin_expect(!!((uint16_t)v10 == 0xffff), 0)) {
                v11 = 0xffff;
            } else {
                v11 = *(uint16_u *)(*(uint64_u *)(a1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v10 * 5) << 4) + 72);
            }
            v12 = v3 + 1;
            v13 = (uint64_t)local_4138 + (uint64_t)v3 * 24;
            *(uint16_u *)(v13 + 4244) = v11;
            v2 = (struct s_142d840e0_33 *)a2->f0x30_64;
            *(ptr_u *)(v13 + 4224) = v2;
            v14 = a2->f0x4_32;
            *(uint64_u *)(v13 + 4232) = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v14 << 3) + 32);
            *(uint32_u *)(v13 + 4240) = v14;
            if (v2 == NULL) {
                v3 = v12;
                v2 = NULL;
                goto continue_b28;
            }
            v3 = v12;
        }
    L_b15:
        v2 = (struct s_142d840e0_33 *)v2->f0x20_64;
        a2->f0x30_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v15 = v2->f0x8b_8;
            a2->f0x8_32 = 0;
            a2->f0xc_32 = v15;
            if (v15 == 0) {
                v2 = (struct s_142d840e0_33 *)v2->f0x20_64;
                if (__builtin_expect(!!((a2->f0x10_8 & 1) == 0), 1)) {
                    for (;;) {
                        if (v2 == NULL) goto L_b26;
                        v16 = v2->f0x8b_8;
                        rsi = (rsi & 0xffffffffffffff00) | v16;
                        if (v16 != 0) break;
                        v2 = (struct s_142d840e0_33 *)v2->f0x20_64;
                    }
                } else {
                    for (;;) {
                        if (v2 == NULL) goto L_b26;
                        v17 = v2->f0x8b_8;
                        rsi = (rsi & 0xffffffffffffff00) | v17;
                        if (v17 != 0 && v2->f0x4c_8 != 1) break;
                        v2 = (struct s_142d840e0_33 *)v2->f0x20_64;
                    }
                }
                v18 = (struct s_142d840e0_39 *)sub_145165400();
                a2->f0x38_64 = v2->f0x70_16 * v18->f0x14_32 + v18->f0x8_64;
                a2->f0xc_32 = (uint8_t)rsi;
                a2->f0x30_64 = (uint64_t)v2;
                goto continue_b28;
            L_b26:
                a2->f0x8_32 = v15;
                a2->f0x30_64 = 0;
                v2 = NULL;
            } else {
                v19 = (struct s_142d840e0_38 *)sub_145165400();
                a2->f0x38_64 = v2->f0x70_16 * v19->f0x14_32 + v19->f0x8_64;
            }
        }
    continue_b28:
        if (v3 >= 512) break;
    }
    v20 = v3;
    sub_141d8a2f0(((struct s_141d8a2f0_0 *)(local_30b8)), ((struct s_141d8a2f0_1 *)(local_4138 + v20 * 24 + 4224)), v20);
    if (v3 == 0 || v1 < 1) {
        v21 = 0;
    } else {
        v22 = 0;
        v21 = 0;
        do {
            v23 = *(uint16_u *)(local_4138 + v22 * 24 + 4244);
            if (v23 < (int16_t)v21) goto continue_b37;
            v24 = (uint32_t)v21;
            do {
                v25 = v24 + 1;
                v21 = v25;
                *(uint32_u *)(local_4138 + ((int64_t)(int16_t)v24 << 2) + 124) = v22;
                v24 = v21;
            } while (v23 >= (int16_t)v25);
        continue_b37:
            v22 = v22 + 1;
        } while (v22 < v20 && (int16_t)v21 < v1);
    }
    v26 = (int32_t)v1 + 1;
    v27 = (int16_t)v21;
    while (v26 >= v27) {
        v28 = (uint32_t)v21 + 1;
        *(uint32_u *)(local_4138 + ((int64_t)(int16_t)v21 << 2) + 124) = v3;
        v27 = (int16_t)v28;
        v21 = v28;
    }
    if (v1 < 1) {
        return;
    }
    *(ptr_u *)&local_4138[72] = a1;
    *(uint64_u *)&local_4138[64] = v1;
    v29 = 0;
    v30 = v1;
    do {
        v31 = *(uint16_u *)(*(uint64_u *)(a1->f0x1a8_64 + 32) + v29 * 112 + 22);
        if (v31 == -1) {
            v29 = v29 + 1;
        } else {
            v32 = (uint64_t)local_4138 + (v29 << 2);
            v33 = *(uint32_u *)(v32 + 128);
            v34 = *(uint32_u *)(v32 + 124);
            v29 = v29 + 1;
            *(uint32_u *)&local_4138[48] = v33;
            if (v34 >= v33) continue;
            v35 = (uint64_t)local_4138 + ((int64_t)v31 << 2);
            v36 = *(uint32_u *)(v35 + 124);
            v37 = *(uint32_u *)(v35 + 128);
            *(uint32_u *)&local_4138[52] = v37;
            if (v36 >= v37) continue;
            *(uint64_u *)&local_4138[80] = v29;
            *(uint64_u *)&local_4138[88] = v36;
            v38 = v34;
            do {
                *(uint64_u *)&local_4138[96] = v38;
                v39 = (uint64_t)local_4138 + v38 * 24;
                v40 = v39 + 4240;
                v41 = *(ptr_u *)(v39 + 4224);
                v42 = *(uint16_u *)(((char *)(v41)) + ((uint64_t)*(uint32_u *)v40 << 1) + 40);
                *(ptr_u *)&local_4138[56] = v41;
                *(uint16_u *)&local_4138[46] = v42;
                v43 = *(uint64_u *)&local_4138[88];
                do {
                    *(uint64_u *)&local_4138[104] = v43;
                    v44 = (uint64_t)local_4138 + v43 * 24;
                    v45 = ((struct s_14029a420_0 *)(*(ptr_u *)(v44 + 4224)));
                    v46 = v44 + 4240;
                    if (*(uint16_u *)&local_4138[46] != *(uint16_u *)(((char *)((void *)v45)) + ((uint64_t)*(uint32_u *)v46 << 1) + 40) || *(uint64_u *)(v39 + 4232) != *(uint64_u *)(v44 + 4232)) goto continue_b64;
                    v47 = *(uint8_t *)(*(uint64_u *)&local_4138[56] + 139);
                    *(uint64_u *)&local_4138[112] = v47;
                    if (v47 == 0) goto continue_b64;
                    v48 = 0;
                    do {
                        v49 = (struct s_142d840e0_42 *)sub_145165400();
                        v50 = v45->f0x8b_8;
                        if (v50 == 0) goto continue_b63;
                        v51 = *(uint16_u *)(*(uint64_u *)&local_4138[56] + (v48 << 1) + 112) * v49->f0x14_32 + v49->f0x8_64;
                        v52 = *(uint16_u *)(v51 + ((int64_t)*(int32_u *)v40 << 1) + 240);
                        v53 = 0;
                        do {
                            v54 = (struct s_142d840e0_43 *)sub_145165400();
                            v55 = *(uint16_u *)(((char *)((void *)v45)) + (v53 << 1) + 112) * v54->f0x14_32 + v54->f0x8_64;
                            v56 = *(uint32_u *)v46;
                            if (v52 != *(uint16_u *)(v55 + ((int64_t)v56 << 1) + 240)) goto continue_b62;
                            v57 = (void *)(v51 + 64);
                            v58 = *(uint128_t *)v57;
                            v59 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                            if (*(uint32_u *)v40 == 0) {
                                v60 = v58;
                            } else {
                                v60 = v59;
                            }
                            v61 = *(uint128_t *)(v55 + 64);
                            if (v56 != 0) {
                                v61 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v62 = v_shuffle32x4(v_fmul32x4(v61, v60), 0, 0, 1, 2, 7);
                            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), u128(0xbf000000bf000000, 0xbf000000bf000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v64 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                v67 = rsqrtps(v66);
                                *(uint128_t *)v57 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v66), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v59), u128(0x3f800000, 0x0)), v58, 0, 1, 2, 7);
                                *(uint32_u *)(v51 + 12) = 0;
                            }
                        continue_b62:
                            v53 = v53 + 1;
                        } while (v50 != v53);
                    continue_b63:
                        v48 = v48 + 1;
                    } while (v48 != *(uint64_u *)&local_4138[112]);
                continue_b64:
                    v43 = *(uint64_u *)&local_4138[104] + 1;
                } while (*(uint32_u *)&local_4138[52] != (uint32_t)v43);
                v38 = *(uint64_u *)&local_4138[96] + 1;
            } while (*(uint32_u *)&local_4138[48] != (uint32_t)v38);
            v29 = *(uint64_u *)&local_4138[80];
            v30 = *(uint64_u *)&local_4138[64];
            a1 = ((struct class_146208640 *)(*(ptr_u *)&local_4138[72]));
        }
    } while (v29 != v30);
    return;
}

void sub_142d84640(struct s_142d84640_0 *a1, struct s_142d84640_1 *a2, struct s_142d84640_2 *a3)
{
    uint32_t v1, v3, v20, v56;
    uint64_t v2, v21, v34, v58;
    int32_t v4;
    struct s_142d84640_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v25, v28, v29, v30,
        v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v50, v51, v52, v53,
        v54, v57, v60;
    struct s_142d84640_35 *v23;
    struct s_142d84640_37 *v24;
    uint16_t v26, v27;
    float v47, v49;
    struct s_144eea800_0 *v48;
    struct s_142d84640_33 *v55, *v59;
    uint8_t local_110[40];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if ((uint8_t)sub_144f47310(v1, 0) != 0) {
        v3 = 0x3f800000;
    } else {
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 88) & 0x10) != 0 || (*(uint8_t *)(v2 + 228) & 0x10) != 0) {
                v3 = 0x3f800000;
                goto L_b7;
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e23920)(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0)   != 0) {
            v3 = 0x3f266666;
        } else {
            v3 = 0x3f0ccccd;
        }
    }
L_b7:
    v5 = (struct s_142d84640_32 *)a3->f0x30_64;
    v4 = a3->f0x0_32;
    *(uint32_u *)(((char *)((void *)v5)) + ((int64_t)v4 << 2) + 48) = v3;
    *(uint32_u *)(((char *)((void *)v5)) + ((int64_t)(1 - v4) << 2) + 48) = 0x3f800000;
    v5->f0x40_8 = 1;
    if ((uint8_t)sub_140b4c020(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2) != 0) {
        return;
    }
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v9 = *(uint128_t *)(a3->f0x38_64 + 64);
    if (a3->f0x0_32 != 0) {
        v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v10 = v_shuffle32x4(v6, v8, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v_shuffle32x4(v6, v8, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v13 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
    v14 = (uint32_t)v9;
    v15 = v_shuffle32x4(v10, v11, 2, 6, 3, 7);
    v16 = v_fmuladd32x4(v12, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    v17 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    if ((v_fcmp_uge32x4(0, v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_14016a100(((struct s_14016a100_0 *)(local_110)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0x8133de19);
        v20 = *(uint32_u *)local_110;
        v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
        if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
            v22 = 0;
        } else {
            v23 = ((struct s_142d84640_35 *)(*(ptr_u *)v21));
            if (v23 == NULL) {
                v22 = 0;
            } else {
                v24 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
                if (__builtin_expect(!!(v24 == NULL), 0)) {
                    v25 = 0;
                } else if (v24->f0x10_8 != 6) {
                    v25 = 0;
                } else {
                    v26 = *(uint16_u *)&local_110[4];
                    if (v26 == 0xfffe) {
                        v25 = 0;
                    } else {
                        v27 = (uint16_t)sub_1403dc2f0(v23, v26);
                        if (v27 == 0xffff || v27 >= v24->f0x9a_16) {
                            v25 = 0;
                        } else {
                            v25 = *(uint128_t *)(v24->f0x78_64 + ((uint32_t)v27 << 6) + 48);
                        }
                    }
                }
                v28 = *(uint128_t *)(((char *)((void *)v23)) + 128);
                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
                v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
                v33 = v_fround_rtz32x4(v_fmul32x4(v30, v32));
                v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                v35 = ((uint128_t)v34 << 64) | v34;
                v36 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v35, 0, 1, 2, 4);
                v37 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v23)) + 96), 4, 5, 6, 3);
                *(uint128_t *)&local_110[24] = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v23)) + 112), 4, 5, 6, 3);
                v38 = (uint32_t)v25;
                v39 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v23)) + 80), v36);
                *(uint128_t *)&local_110[8] = v37;
                v40 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), *(uint128_u *)&local_110[24], v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), *(uint128_u *)&local_110[8], v39));
                v41 = v_shuffle32x4(v40, v35, 0, 1, 2, 4);
                v42 = v_fround_rtz32x4(v_fmul32x4(v41, v32));
                v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
                v22 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v36), 0, 1, 2, 7);
            }
        }
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v22), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18));
        v46 = (uint32_t)v45;
        v47 = as_f32((uint32_t)v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v12, v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v15, v_fmul32x4(v13, v_shuffle32x4(v46, v46, 0, 0, 0, 0)))));
        if (v47 * as_f32((uint32_t)v16) >= 0.0f) {
            v48 = (struct s_144eea800_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v48 == NULL) {
                v49 = 0.43633232f;
            } else if ((uint8_t)sub_144eea720(v48, 1, 0) != 0) {
                v49 = 0.65449846f;
            } else {
                v49 = 0.43633232f;
            }
        } else {
            v49 = 1.2217305f;
        }
        v50 = (uint128_t)as_u32(v49 * 0.31830987f);
        v51 = v_fround_rdn32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0));
        v52 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0));
        v53 = v_fmul32x4(v52, v52);
        v54 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if ((v_fcmp_uge32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v51) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v52), v54, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v54, v52)), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v55 = (struct s_142d84640_33 *)a3->f0x38_64;
            v56 = a3->f0x0_32;
            v57 = (as_u32(v47) & 0x80000000) | 0x3ed8616c;
            local_e8 = v_fmuladd32x4(0, v8, v_fmuladd32x4(u128(0x3f6803cb3f6803cb, 0x3f6803cb3f6803cb), v7, v_fmul32x4(v6, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
            sub_140874e00(v55, v56, &local_e8);
            v58 = a3->f0x30_64 + 140;
            *(uint16_u *)v58 = *(uint16_u *)v58 | 0x400;
            *(uint8_t *)(a3->f0x38_64 + (int32_t)a3->f0x0_32 + 252) = 8;
        }
    }
    sub_145404590(a2->f0x9c_32, &local_d8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_d8)) & 7) == 0) {
        v59 = (struct s_142d84640_33 *)a3->f0x38_64;
        v60 = v59->f0xc_32;
        *(uint128_t *)v59 = v_shuffle32x4(v_fmin_x86_32x4(0, v_shuffle32x4(v60, v60, 0, 0, 0, 0)), *(uint128_u *)v59, 4, 5, 6, 3);
    }
    return;
}

int32_t sub_142d84c50(struct s_142d84c50_0 *a1, struct s_142d84c50_1 *a2)
{
    uint64_t rsi;
    void *rbp;
    uint8_t v1, v37, v49, v54, v55, v58, v66, v105, v129, v130, v136, v137, v149, v175, v176, v182, v183,
        v196, v208, v247, v273, v274, v280, v281, v293, v317, v318, v324, v325, v339, v342, v350, v388,
        v391, v396, v401, v402, v428, v429, v435, v436, v449, v451, v453, v516;
    uint64_t v2, v14, v15, v16, v19, v26, v27, v30, v38, v43, v45, v52, v53, v60, v62, v68, v69, v70,
        v71, v73, v74, v75, v76, v82, v85, v90, v100, v104, v106, v107, v108, v118, v121, v124, v135,
        v140, v143, v144, v145, v146, v147, v150, v151, v152, v153, v163, v167, v170, v181, v186, v189,
        v190, v191, v192, v193, v200, v202, v204, v210, v211, v212, v213, v215, v216, v217, v218, v224,
        v227, v228, v244, v245, v248, v249, v250, v251, v261, v265, v268, v279, v284, v287, v288, v289,
        v290, v291, v294, v295, v296, v305, v306, v309, v312, v323, v328, v331, v332, v333, v334, v335,
        v338, v344, v346, v352, v353, v354, v355, v357, v358, v359, v360, v366, v369, v370, v386, v390,
        v394, v395, v397, v398, v403, v404, v405, v406, v416, v420, v423, v434, v439, v442, v443, v444,
        v445, v446, v457, v468, v482, v502, v504, v507;
    struct s_142d84c50_33 *v3;
    uint32_t v4, v7, v10, v20, v21, v24, v42, v46, v47, v48, v51, v63, v78, v79, v87, v88, v91, v93, v95,
        v109, v110, v111, v112, v114, v115, v122, v131, v132, v154, v155, v156, v157, v159, v160, v168,
        v177, v178, v195, v199, v205, v220, v221, v230, v231, v233, v235, v237, v252, v253, v254, v255,
        v257, v258, v266, v275, v276, v297, v298, v299, v300, v302, v303, v310, v319, v320, v347, v362,
        v363, v372, v373, v375, v377, v379, v399, v400, v407, v408, v409, v410, v412, v413, v421, v430,
        v431, v448, v452, v460, v463, v467, v508;
    struct s_142d84c50_34 *v5;
    struct s_142d84c50_35 *v6;
    float v8, v493, v497, v500;
    struct s_142d84c50_36 *v9;
    uint128_t v11, v12, v13, v337, v458, v469, v472, v475, v476, v477, v478, v479, v480, v481, v483, v484,
        v485, v486, v487, v488, v489, v490, v491, v495, v496, v498, v499, v503, v505, v506, v515;
    struct s_142d84c50_40 *v17;
    struct s_142d84c50_42 *v18, *v23;
    uint16_t v22, v31, v59, v61, v64, v67, v80, v83, v133, v138, v141, v142, v179, v184, v187, v188, v201,
        v203, v206, v209, v222, v225, v277, v282, v285, v286, v321, v326, v329, v330, v343, v345, v348,
        v351, v364, v367, v432, v437, v440, v441, v473, v474;
    struct class_14651c7e0 *v25;
    struct s_142d84c50_44 *v28;
    struct s_142d84c50_46 *v29, *v32;
    struct class_14651c7e0 *v33;
    struct s_142d84c50_47 *v34;
    bool v35, v40, v65, v72, v77, v81, v84, v89, v92, v97, v102, v113, v120, v123, v125, v128, v134, v139,
        v148, v158, v165, v169, v171, v174, v180, v185, v194, v198, v207, v214, v219, v223, v226, v232,
        v234, v239, v243, v246, v256, v263, v267, v269, v272, v278, v283, v292, v301, v307, v311, v313,
        v316, v322, v327, v336, v341, v349, v356, v361, v365, v368, v374, v376, v381, v385, v411, v418,
        v422, v424, v427, v433, v438, v447, v455, v465;
    struct s_142d84c50_48 *v36, *v41;
    struct class_146659830 *v39;
    struct s_142d84c50_94 *v44;
    struct s_142d84c50_49 *v50;
    struct s_142d84c50_53 *v56;
    void *v57, *v86, *v116, *v161, *v166, *v229, *v259, *v264, *v304, *v308, *v371, *v414, *v419, *v450;
    int64_t v94, v96, v98, v99, v101, v117, v119, v126, v127, v162, v164, v172, v173, v236, v238, v240,
        v241, v242, v260, v262, v270, v271, v314, v315, v378, v380, v382, v383, v384, v415, v417, v425,
        v426;
    struct s_142d84c50_52 *v103;
    struct s_142d84c50_57 *v197;
    struct s_142d84c50_60 *v340;
    struct s_142d84c50_61 *v387;
    struct s_144f515e0_0 *v389;
    struct s_144f515e0_0 *v392;
    struct s_142d84c50_62 *v393;
    struct s_142d84c50_69 *v454;
    struct s_142d84c50_74 *v456;
    struct s_142d84c50_75 *v459;
    struct s_142d84c50_76 *v461;
    struct s_142d84c50_77 *v462;
    struct s_142d84c50_78 *v464;
    struct s_142d84c50_82 *v466;
    struct s_142d84c50_86 *v470;
    struct s_142d84c50_88 *v471;
    struct s_142d84c50_90 *v492;
    struct s_142d84c50_91 *v494;
    struct s_144e43940_1 *v501;
    struct s_142d84c50_63 *v509;
    struct s_142d84c50_64 *v510;
    struct s_142d84c50_65 *v511;
    struct s_142d84c50_66 *v512;
    struct s_142d84c50_67 *v513;
    struct s_142d84c50_68 *v514;
    uint8_t local_129;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[72];
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint128_t local_98;

    v1 = a2->f0x10_8;
    if (__builtin_expect(!!(v1 <= 10), 0)) {
        if (((uint32_t)1568 >> ((uint32_t)v1 & 0x1f)) & 1) {
            return 0;
        }
    }
    v2 = a1->f0x8_64;
    local_110 = (uint64_t)a2;
    local_128 = (uint64_t)a1;
    v3 = (struct s_142d84c50_33 *)(v2 & 0xfffffffffffffff0);
    if (v1 == 3) {
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_144e72540(v4) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f474a0(v4, 0) != 0) {
            return 0;
        }
        v5 = (struct s_142d84c50_34 *)sub_144dd7540(v4);
        if (v5 != NULL && (v5->f0x12_8 & 0x10) != 0) {
            return 0;
        }
        v6 = ((struct s_142d84c50_35 *)(*(ptr_u *)local_110));
        if (v6 == NULL || (v6->f0x154_8 & 1) == 0) {
            v7 = v4;
            v8 = 2.5f;
        } else {
            v9 = (struct s_142d84c50_36 *)v6->f0x48_64;
            if (v9 == NULL || v9->f0x30_8 != 4) {
                v7 = v4;
                v8 = 2.5f;
            } else {
                v10 = v9->f0x9c_32;
                if ((uint8_t)sub_144f680e0(v10) == 0) {
                    v7 = v4;
                    v8 = 2.5f;
                } else {
                    v8 = *(float_u *)(*(uint64_u *)(((char *)(sub_1453c0100(v10))) + 24) + 668);
                    *(uint64_u *)local_110 = 0;
                    v7 = v3->f0x9c_32;
                }
            }
        }
        sub_145404590(v7, local_108);
        v11 = *(uint128_t *)local_108;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            return 0;
        }
        v14 = *(uint64_u *)(local_110 + 8);
        v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
            v16 = 0;
        } else {
            v17 = ((struct s_142d84c50_40 *)(*(ptr_u *)v15));
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v18 = ((struct s_142d84c50_42 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
                if (v18 == NULL) {
                    v16 = 0;
                } else {
                    v19 = v14 >> 32;
                    if ((uint16_t)(v14 >> 32) == 0xfffe) {
                        v20 = v14 >> 48;
                        VCALL(v18, 9)(v18, v20 != 0xffff ? v20 : 0,   &v16);
                    } else if (v18->f0x10_8 != 6) {
                        v21 = v14 >> 48;
                        VCALL(v18, 9)(v18, v21 != 0xffff ? v21 : 0,   &v16);
                    } else {
                        v22 = (uint16_t)sub_1403dc2f0(v17, v19);
                        if (v22 == 0xffff) {
                            v16 = 0;
                        } else if (v22 >= v18->f0x9a_16) {
                            v16 = 0;
                        } else {
                            v23 = ((struct s_142d84c50_42 *)(*(ptr_u *)(v18->f0x70_64 + ((uint64_t)v22 << 3))));
                            if (v23 == NULL) {
                                v16 = 0;
                            } else {
                                v24 = v14 >> 48;
                                VCALL(v23, 9)(v23, v24 != 0xffff ? v24 : 0,   &v16);
                            }
                        }
                    }
                }
            }
        }
        v25 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v25->vt->vf13)(v25, v16, 0x13d55654)   != 0) {
            return 0;
        }
        rsi = *(uint64_u *)(local_110 + 8);
        v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)rsi << 4);
        if (*(uint16_u *)(v26 + 8) != (uint16_t)(rsi >> 16)) {
            v27 = 0;
        } else {
            v28 = ((struct s_142d84c50_44 *)(*(ptr_u *)v26));
            if (v28 == NULL) {
                v27 = 0;
            } else {
                v29 = ((struct s_141e92620_95 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
                if (v29 == NULL) {
                    v27 = 0;
                } else {
                    v30 = rsi >> 32;
                    if ((uint16_t)(rsi >> 32) == 0xfffe) {
                        rsi = rsi >> 48;
                        VCALL(v29, 9)(v29, (uint32_t)rsi != 0xffff ? (uint32_t)rsi : 0,   &v27);
                    } else if (v29->f0x10_8 != 6) {
                        rsi = rsi >> 48;
                        VCALL(v29, 9)(v29, (uint32_t)rsi != 0xffff ? (uint32_t)rsi : 0,   &v27);
                    } else {
                        v31 = (uint16_t)sub_1403dc2f0(v28, v30);
                        if (v31 == 0xffff) {
                            v27 = 0;
                        } else if (v31 >= v29->f0x9a_16) {
                            v27 = 0;
                        } else {
                            v32 = ((struct s_141e92620_95 *)(*(ptr_u *)(v29->f0x70_64 + ((uint64_t)v31 << 3))));
                            if (v32 == NULL) {
                                v27 = 0;
                            } else {
                                rsi = rsi >> 48;
                                VCALL(v32, 9)(v32, (uint32_t)rsi != 0xffff ? (uint32_t)rsi : 0,   &v27);
                            }
                        }
                    }
                }
            }
        }
        v33 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v33->vt->vf13)(v33, v27, 0x4448d6ca)   != 0) {
            return 0;
        }
        a2 = (struct s_142d84c50_1 *)local_110;
        a1 = (struct s_142d84c50_0 *)local_128;
        rbp = NULL;
    }
    v34 = (struct s_142d84c50_47 *)a2->f0x0_64;
    v35 = v34 == NULL;
    if (__builtin_expect(!!(v35 || (v34->f0x154_8 & 1) == 0), 1)) {
        v36 = NULL;
    } else {
        v36 = (struct s_142d84c50_48 *)v34->f0x48_64;
    }
    v37 = a1->f0x21_8;
    v38 = (rsi & 0xffffffffffffff00) | v37;
    if (__builtin_expect(!!(a2->f0x10_8 == 1), 1)) {
        v39 = (struct class_146659830 *)sub_144631af0(0xffffffff, 0);
        v40 = v36 == NULL;
        if (v40) {
            v41 = NULL;
        } else {
            v41 = ((uint32_t)28 >> (v36->f0x30_32 & 0x1f)) & 1 ? v36 : NULL;
        }
        v42 = v39->f0xf8_32;
        v43 = (uint64_t)v42 & 0x1ffff;
        if (v43 != 0x1ffff) {
            v44 = ((struct s_142d84c50_94 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
            if (v44 == NULL) {
                v45 = 0;
            } else {
                v46 = v44->f0x30_32;
                v47 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                v45 = (((v42 >> 22) ^ ((v47 >> 17) & 0x3ff)) | ((v47 & v46) ^ v46)) == 0 ? v44->f0x8_32 * (uint32_t)v43 + v44->f0x0_64 : 0;
            }
        } else {
            v45 = 0;
        }
        if (v45 != (uint64_t)v41) {
            if (__builtin_expect(!!(v41 == NULL), 0)) {
                v48 = 0x1ffff;
            } else {
                v49 = v41->f0x30_8;
                v50 = ((struct s_142d84c50_49 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v49 << 3))));
                v51 = (uint32_t)(((uint64_t)v41 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
                v48 = (((uint32_t)v49 & 0x1f) << 17) | v51 | ((*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) << 5) & 0xffc00000);
            }
            v39->f0xf8_32 = v48;
        }
        v52 = sub_144626d50(v3, v39);
        v39->vt->vf0(v39, 1);
        if ((uint8_t)v52 != 0) {
            return 0;
        }
        if (v35) {
            a1 = (struct s_142d84c50_0 *)local_128;
        } else {
            if ((v40 | (v37 ^ 1)) == 0) {
                v53 = sub_144ef6280(v3->f0x9c_32);
                v54 = v36->f0x30_8;
                if (__builtin_expect(!!(v54 != 3), 0)) {
                    if (v53 == 0 || v54 != 2) goto L_b204;
                    if (*(int8_t *)(v53 + 22) < 0 || *(int8_t *)(v53 + 162) < 0) {
                        return 0;
                    }
                    goto L_b204;
                }
                local_120 = (uint64_t)v36;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v55 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                v56 = (struct s_142d84c50_53 *)sub_144e63d10(*(uint32_u *)(local_120 + 156));
                if (__builtin_expect(!!(v56 == NULL), 1)) {
                    v57 = (void *)local_128;
                    v58 = 0;
                    v36 = (struct s_142d84c50_48 *)local_120;
                } else {
                    v57 = (void *)local_128;
                    v36 = (struct s_142d84c50_48 *)local_120;
                    if (__builtin_expect(!!(v55 == 0), 1)) {
                        v58 = 0;
                    } else {
                        v59 = v56->f0x214_16;
                        v60 = (uint64_t)v59 & 0xff;
                        if (__builtin_expect(!!(v60 != 255), 1)) {
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v60 >> 6) << 3) + 5016) >> ((uint64_t)v59 & 0x3f)) & 1) {
                                v58 = 0;
                                goto L_b101;
                            }
                        }
                        v61 = ((uint32_t)v59 & 0xffffff00) + v60 + 256;
                        v62 = v59;
                        v63 = v59;
                        for (;;) {
                            v64 = atomic_cas16((uint64_t)&v56->f0x214_8, (uint16_t)v62, v61);
                            v65 = (uint16_t)v62 == v64;
                            v62 = v65 ? v62 : (v62 & 0xffffffffffff0000) | v64;
                            if (v65) break;
                            v61 = (uint32_t)v62 + 256;
                            v63 = v62;
                        }
                        local_129 = v37;
                        local_118 = (uint64_t)v34;
                        *(uint64_u *)&local_b8[24] = v53;
                        if (__builtin_expect(!!((uint16_t)v63 > 255), 0)) {
                            if ((uint8_t)v63 != 255) {
                                v66 = v63;
                            } else {
                                do {
                                    v67 = v56->f0x214_16;
                                } while ((uint8_t)v67 == 255);
                                v66 = v67;
                            }
                        } else {
                            for (;;) {
                            continue_142d85178:
                                v68 = *(uint64_u *)&g_14a9b3da8;
                                v66 = v68 >> 32;
                                if ((uint16_t)(v68 >> 32) == 64) continue;
                                v69 = v68 >> 48;
                                v70 = (uint32_t)(v68 + 1) | ((v69 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v69 << 1)) << 48));
                                v71 = atomic_cas64((uint64_t)&g_14a9b3da8, v68, v70);
                                v72 = v68 == v71;
                                if (!v72) {
                                    v73 = v72 ? v68 : v71;
                                    for (;;) {
                                        v66 = v73 >> 32;
                                        if ((uint16_t)(v73 >> 32) == 64) goto continue_142d85178;
                                        v74 = v73 >> 48;
                                        v75 = (uint32_t)(v73 + 1) | ((v74 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v74 << 1)) << 48));
                                        v76 = atomic_cas64((uint64_t)&g_14a9b3da8, v73, v75);
                                        v77 = v73 == v76;
                                        if (v73 != v76) {
                                            v73 = v77 ? v73 : v76;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if (v66 <= 63) break;
                            }
                            v78 = v66;
                            v79 = v63 | 0x100;
                            v80 = atomic_cas16((uint64_t)&v56->f0x214_8, (uint16_t)v79, (uint16_t)(v78 | 0x100));
                            v81 = (uint16_t)v79 == v80;
                            if (__builtin_expect(!!(!v81), 0)) {
                                v82 = v81 ? (uint64_t)v79 : ((uint64_t)v79 & 0xffffffffffff0000) | v80;
                                for (;;) {
                                    v83 = atomic_cas16((uint64_t)&v56->f0x214_8, (uint16_t)v82, (uint16_t)(((uint32_t)v82 & 0xffffff00) | v78));
                                    v84 = (uint16_t)v82 == v83;
                                    if ((uint16_t)v82 != v83) {
                                        v82 = v84 ? v82 : (v82 & 0xffffffffffff0000) | v83;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        v85 = (uint64_t)v66 * 24;
                        rbp = ((char *)((void *)g_14a9b3708)) + v85;
                        v86 = ((char *)((void *)g_14a9b3710)) + v85;
                        v87 = *(uint32_u *)rbp;
                        for (;;) {
                        continue_b84:
                            if ((v87 & 0x1ff0000) == 0) {
                                v88 = atomic_cas32((uint64_t)rbp, v87, v87 + 1);
                                v89 = v87 == v88;
                                if (v87 == v88) break;
                                v87 = v89 ? (uint64_t)v87 : (uint64_t)v88;
                            } else {
                                v90 = v87;
                                v91 = atomic_cas32((uint64_t)rbp, v87, v87 + 256);
                                v92 = v87 == v91;
                                if (__builtin_expect(!!(v87 != v91), 1)) {
                                    v87 = v92 ? v90 : (uint64_t)v91;
                                    continue;
                                }
                                v93 = ((uint32_t)*(uint64_u *)v86 >> 7) & 0xffffff;
                                v94 = *(uint64_u *)v86;
                                v95 = v93;
                                while (v95 != 0) {
                                    if (v94 < 4294967296) {
                                        pause();
                                        v94 = *(uint64_u *)v86;
                                    } else {
                                        v96 = atomic_cas64((uint64_t)v86, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                                        v97 = v94 == v96;
                                        v98 = v97 ? v94 : v96;
                                        if (v94 == v98) {
                                            v87 = v90;
                                            goto continue_b84;
                                        }
                                        v94 = v98;
                                    }
                                    v95 = v95 - 1;
                                }
                                v99 = *(uint64_u *)v86;
                                do {
                                    *(uint64_u *)local_108 = v99;
                                    for (; v99 <= 4294967295; v99 = *(uint64_u *)local_108) {
                                        v100 = sub_140006180(v86, 1, local_108);
                                        v57 = (void *)local_128;
                                        if ((uint8_t)v100 != 0) {
                                            v87 = v90;
                                            goto continue_b84;
                                        }
                                    }
                                    v101 = atomic_cas64((uint64_t)v86, (uint64_t)v99, (uint64_t)(v99 + -4294967296));
                                    v102 = v99 == v101;
                                    v99 = v102 ? v99 : v101;
                                } while (*(uint64_u *)local_108 != (uint64_t)v99);
                                v87 = v90;
                            }
                        }
                        v38 = ((uint64_t)v3 & 0xffffffffffffff00) | local_129;
                        v36 = (struct s_142d84c50_48 *)local_120;
                        v34 = (struct s_142d84c50_47 *)local_118;
                        v103 = ((struct s_14033f050_46 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v104 = (uint64_t)v103 + ((uint64_t)((uint32_t)v66 >> 6) << 3) + 5016;
                        *(uint64_u *)v104 = *(uint64_u *)v104 | ((uint64_t)1 << (v66 & 0x3f));
                        v53 = *(uint64_u *)&local_b8[24];
                        v58 = 1;
                    }
                }
            L_b101:
                if (__builtin_expect(!!((*(uint8_t *)(v56->f0x928_64 + 18) == 1 && (uint64_t)v34 == v56->f0x860_64) || (*(uint8_t *)(((char *)(v57)) + 1390) & 2) != 0), 1)) {
                    if (v53 != 0) {
                        if ((*(uint8_t *)(v53 + 22) & 0x40) != 0 || (*(uint8_t *)(v53 + 162) & 0x40) != 0) goto L_142d855ec;
                    }
                    if ((*(uint8_t *)(((char *)(v57)) + 20) & 8) == 0) {
                        if (v58 == 0) goto L_b116;
                        local_118 = (uint64_t)v34;
                        local_129 = v38;
                        v105 = v56->f0x214_16;
                        v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v105 >> 6) << 3) + 5016;
                        *(uint64_u *)v106 = *(uint64_u *)v106 & rol64(0xfffffffffffffffe, v105 & 0x3f);
                        rbp = (void *)(uint64_t)(uint8_t)v56->f0x214_16;
                        v107 = (uint64_t)rbp * 24;
                        v108 = v107 + (uint64_t)g_14a9b3708;
                        v109 = atomic_add32(v108, 0xffffffff);
                        v110 = v109 - 1;
                        if ((uint8_t)v110 == 0) {
                            if ((v110 & 0xff0000) == 0) {
                                if ((v110 & 0xff00) != 0) {
                                    v111 = *(uint32_u *)v108;
                                    for (;;) {
                                        v112 = atomic_cas32(v108, v111, v111 & 0xffff00ff);
                                        v113 = v111 == v112;
                                        v114 = v113 ? (uint64_t)v111 : (uint64_t)v112;
                                        if (v111 != v112) {
                                            v111 = v114;
                                        } else {
                                            break;
                                        }
                                    }
                                    v115 = (v114 >> 8) & 0xff;
                                    if (v115 != 0) {
                                        v116 = ((char *)((void *)g_14a9b3710)) + v107;
                                        v117 = *(uint64_u *)v116;
                                        v118 = (uint64_t)v115 << 32;
                                        *(uint64_u *)local_108 = v117;
                                        for (;;) {
                                            if (v117 < 0) {
                                                if ((uint8_t)sub_1400062d0(v116, v115, local_108) != 0) break;
                                                v117 = *(uint64_u *)local_108;
                                            } else {
                                                v119 = atomic_cas64((uint64_t)v116, (uint64_t)v117, v117 + v118);
                                                v120 = v117 == v119;
                                                v117 = v120 ? v117 : v119;
                                                if (*(uint64_u *)local_108 == (uint64_t)v117) break;
                                                *(uint64_u *)local_108 = v117;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v38 = v107 + (uint64_t)g_14a9b3718;
                                v121 = v110;
                                for (;;) {
                                    if (((uint32_t)v121 & 0xff0000) == 0) break;
                                    v122 = atomic_cas32(v108, (uint32_t)v121, (uint32_t)(v121 - 0x10000));
                                    v123 = (uint32_t)v121 == v122;
                                    v124 = v123 ? (uint64_t)(uint32_t)v121 : (uint64_t)v122;
                                    v125 = (uint32_t)v121 != v122;
                                    if (v125) {
                                        v121 = v124;
                                    } else {
                                        v126 = *(uint64_u *)v38;
                                        for (;;) {
                                            *(uint64_u *)local_108 = v126;
                                            for (;;) {
                                                if (v126 > -1) {
                                                    v127 = atomic_cas64(v38, (uint64_t)v126, (uint64_t)(v126 + 4294967296));
                                                    v128 = v126 == v127;
                                                    v126 = v128 ? v126 : v127;
                                                    if (*(uint64_u *)local_108 == (uint64_t)v126) goto break_b431;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(((void *)(v38)), 1, local_108) != 0) goto break_b431;
                                                v126 = *(uint64_u *)local_108;
                                            }
                                        }
                                    }
                                break_b431:
                                    if (!v125) break;
                                }
                            }
                        }
                        v129 = v56->f0x215_8;
                        v130 = v56->f0x214_8;
                        v131 = (uint64_t)v129 - 1;
                        v132 = ((uint32_t)v129 << 8) | v130;
                        v133 = atomic_cas16((uint64_t)&v56->f0x214_8, (uint16_t)v132, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v131 == 0) | v130) | ((uint32_t)(uint8_t)v131 << 8)));
                        v134 = (uint16_t)v132 == v133;
                        v135 = v134 ? (uint64_t)v132 : ((uint64_t)v132 & 0xffffffffffff0000) | v133;
                        if (v134) {
                            v136 = v131;
                        } else {
                            for (;;) {
                                v137 = (uint8_t)(v135 >> 8) - 1;
                                v138 = atomic_cas16((uint64_t)&v56->f0x214_8, (uint16_t)v135, (uint16_t)(((uint8_t)(v135 >> 8) == 1 ? 255 : (uint32_t)v135 & 0xff) | ((uint32_t)v137 << 8)));
                                v139 = (uint16_t)v135 == v138;
                                if ((uint16_t)v135 != v138) {
                                    v135 = v139 ? v135 : (v135 & 0xffffffffffff0000) | v138;
                                } else {
                                    v136 = v137;
                                    break;
                                }
                            }
                        }
                        v38 = (v38 & 0xffffffffffffff00) | local_129;
                        v36 = (struct s_142d84c50_48 *)local_120;
                        v34 = (struct s_142d84c50_47 *)local_118;
                        if (v136 != 0) goto L_b116;
                        v140 = (uint64_t)rbp << 32;
                        v141 = *(uint16_u *)&g_14a9b3dac;
                        v142 = *(uint16_u *)&g_14a9b3dae;
                        v143 = *(uint32_u *)&g_14a9b3da8;
                        for (;;) {
                            v144 = v141;
                            *(uint16_u *)(g_14a9b3d20 + ((uint64_t)rbp << 1)) = v141;
                            v145 = (uint32_t)v143;
                            v146 = (v144 << 32) | ((uint64_t)v142 << 48) | v145;
                            v147 = atomic_cas64((uint64_t)&g_14a9b3da8, v146, (v144 << 48) | v140 | v145);
                            v148 = v146 == v147;
                            v143 = v148 ? v146 : v147;
                            if (v146 == v147) goto L_b116;
                            v141 = v143 >> 32;
                            v142 = v143 >> 48;
                        }
                    }
                }
            L_142d855ec:
                if (__builtin_expect(!!(v58 == 0), 0)) {
                    return 0;
                }
                v149 = v56->f0x214_16;
                v150 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v149 >> 6) << 3) + 5016;
                *(uint64_u *)v150 = *(uint64_u *)v150 & rol64(0xfffffffffffffffe, v149 & 0x3f);
                v151 = (uint8_t)v56->f0x214_16;
                v152 = v151 * 24;
                v153 = v152 + (uint64_t)g_14a9b3708;
                v154 = atomic_add32(v153, 0xffffffff);
                v155 = v154 - 1;
                if ((uint8_t)v155 == 0) {
                    if ((v155 & 0xff0000) == 0) {
                        if (__builtin_expect(!!((v155 & 0xff00) != 0), 0)) {
                            v156 = *(uint32_u *)v153;
                            for (;;) {
                                v157 = atomic_cas32(v153, v156, v156 & 0xffff00ff);
                                v158 = v156 == v157;
                                v159 = v158 ? (uint64_t)v156 : (uint64_t)v157;
                                if (v156 != v157) {
                                    v156 = v159;
                                } else {
                                    break;
                                }
                            }
                            v160 = (v159 >> 8) & 0xff;
                            if (v160 != 0) {
                                v161 = ((char *)((void *)g_14a9b3710)) + v152;
                                v162 = *(uint64_u *)v161;
                                v163 = (uint64_t)v160 << 32;
                                *(uint64_u *)local_108 = v162;
                                for (;;) {
                                    if (v162 < 0) {
                                        if ((uint8_t)sub_1400062d0(v161, v160, local_108) != 0) break;
                                        v162 = *(uint64_u *)local_108;
                                    } else {
                                        v164 = atomic_cas64((uint64_t)v161, (uint64_t)v162, v162 + v163);
                                        v165 = v162 == v164;
                                        v162 = v165 ? v162 : v164;
                                        if (*(uint64_u *)local_108 == (uint64_t)v162) break;
                                        *(uint64_u *)local_108 = v162;
                                    }
                                }
                            }
                        }
                    } else {
                        v166 = ((char *)((void *)g_14a9b3718)) + v152;
                        v167 = v155;
                        for (;;) {
                            if (((uint32_t)v167 & 0xff0000) == 0) break;
                            v168 = atomic_cas32(v153, (uint32_t)v167, (uint32_t)(v167 - 0x10000));
                            v169 = (uint32_t)v167 == v168;
                            v170 = v169 ? (uint64_t)(uint32_t)v167 : (uint64_t)v168;
                            v171 = (uint32_t)v167 != v168;
                            if (v171) {
                                v167 = v170;
                            } else {
                                v172 = *(uint64_u *)v166;
                                for (;;) {
                                    *(uint64_u *)local_108 = v172;
                                    for (;;) {
                                        if (v172 > -1) {
                                            v173 = atomic_cas64((uint64_t)v166, (uint64_t)v172, (uint64_t)(v172 + 4294967296));
                                            v174 = v172 == v173;
                                            v172 = v174 ? v172 : v173;
                                            if (*(uint64_u *)local_108 == (uint64_t)v172) goto break_b160;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v166, 1, local_108) != 0) goto break_b160;
                                        v172 = *(uint64_u *)local_108;
                                    }
                                }
                            }
                        break_b160:
                            if (!v171) break;
                        }
                    }
                }
                v175 = v56->f0x215_8;
                v176 = v56->f0x214_8;
                v177 = (uint64_t)v175 - 1;
                v178 = ((uint32_t)v175 << 8) | v176;
                v179 = atomic_cas16((uint64_t)&v56->f0x214_8, (uint16_t)v178, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v177 == 0) | v176) | ((uint32_t)(uint8_t)v177 << 8)));
                v180 = (uint16_t)v178 == v179;
                v181 = v180 ? (uint64_t)v178 : ((uint64_t)v178 & 0xffffffffffff0000) | v179;
                if (v180) {
                    v182 = v177;
                } else {
                    for (;;) {
                        v183 = (uint8_t)(v181 >> 8) - 1;
                        v184 = atomic_cas16((uint64_t)&v56->f0x214_8, (uint16_t)v181, (uint16_t)(((uint8_t)(v181 >> 8) == 1 ? 255 : (uint32_t)v181 & 0xff) | ((uint32_t)v183 << 8)));
                        v185 = (uint16_t)v181 == v184;
                        if ((uint16_t)v181 != v184) {
                            v181 = v185 ? v181 : (v181 & 0xffffffffffff0000) | v184;
                        } else {
                            v182 = v183;
                            break;
                        }
                    }
                }
                if (v182 != 0) {
                    return 0;
                }
                v186 = v151 << 32;
                v187 = *(uint16_u *)&g_14a9b3dac;
                v188 = *(uint16_u *)&g_14a9b3dae;
                v189 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v190 = v187;
                    *(uint16_u *)(g_14a9b3d20 + (v151 << 1)) = v187;
                    v191 = (uint32_t)v189;
                    v192 = (v190 << 32) | ((uint64_t)v188 << 48) | v191;
                    v193 = atomic_cas64((uint64_t)&g_14a9b3da8, v192, (v190 << 48) | v186 | v191);
                    v194 = v192 == v193;
                    v189 = v194 ? v192 : v193;
                    v187 = v189 >> 32;
                    v188 = v189 >> 48;
                } while (v192 != v193);
                return 0;
            }
        L_b116:
            if (__builtin_expect(!!(v36 != NULL && v36->f0x30_8 == 3), 1)) {
                local_120 = (uint64_t)v36;
                local_129 = v38;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v195 = *(uint32_u *)(local_120 + 156);
                v196 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                v197 = (struct s_142d84c50_57 *)sub_144e63d10(v195);
                v198 = v197 == NULL;
                if (v198) {
                    v199 = v195;
                    v200 = 0;
                    v36 = (struct s_142d84c50_48 *)local_120;
                } else if (v196 == 0) {
                    v199 = v195;
                    v200 = 0;
                    v36 = (struct s_142d84c50_48 *)local_120;
                } else {
                    v201 = v197->f0x214_16;
                    v36 = (struct s_142d84c50_48 *)local_120;
                    v202 = (uint64_t)v201 & 0xff;
                    if (__builtin_expect(!!(v202 != 255), 0)) {
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v202 >> 6) << 3) + 5016) >> ((uint64_t)v201 & 0x3f)) & 1) {
                            v199 = v195;
                            v200 = 0;
                            goto L_b182;
                        }
                    }
                    v203 = ((uint32_t)v201 & 0xffffff00) + v202 + 256;
                    v204 = v201;
                    v205 = v201;
                    for (;;) {
                        v206 = atomic_cas16((uint64_t)&v197->f0x214_8, (uint16_t)v204, v203);
                        v207 = (uint16_t)v204 == v206;
                        v204 = v207 ? v204 : (v204 & 0xffffffffffff0000) | v206;
                        if (v207) break;
                        v203 = (uint32_t)v204 + 256;
                        v205 = v204;
                    }
                    *(ptr_u *)&local_108[64] = v3;
                    local_118 = (uint64_t)v34;
                    if ((uint16_t)v205 > 255) {
                        if ((uint8_t)v205 != 255) {
                            v208 = v205;
                        } else {
                            do {
                                v209 = v197->f0x214_16;
                            } while ((uint8_t)v209 == 255);
                            v208 = v209;
                        }
                    } else {
                        for (;;) {
                        continue_142d8578e:
                            v210 = *(uint64_u *)&g_14a9b3da8;
                            v208 = v210 >> 32;
                            if ((uint16_t)(v210 >> 32) == 64) continue;
                            v211 = v210 >> 48;
                            v212 = (uint32_t)(v210 + 1) | ((v211 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v211 << 1)) << 48));
                            v213 = atomic_cas64((uint64_t)&g_14a9b3da8, v210, v212);
                            v214 = v210 == v213;
                            if (!v214) {
                                v215 = v214 ? v210 : v213;
                                for (;;) {
                                    v208 = v215 >> 32;
                                    if ((uint16_t)(v215 >> 32) == 64) goto continue_142d8578e;
                                    v216 = v215 >> 48;
                                    v217 = (uint32_t)(v215 + 1) | ((v216 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v216 << 1)) << 48));
                                    v218 = atomic_cas64((uint64_t)&g_14a9b3da8, v215, v217);
                                    v219 = v215 == v218;
                                    if (v215 != v218) {
                                        v215 = v219 ? v215 : v218;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (v208 <= 63) break;
                        }
                        v220 = v208;
                        v221 = v205 | 0x100;
                        v222 = atomic_cas16((uint64_t)&v197->f0x214_8, (uint16_t)v221, (uint16_t)(v220 | 0x100));
                        v223 = (uint16_t)v221 == v222;
                        if (!v223) {
                            v224 = v223 ? (uint64_t)v221 : ((uint64_t)v221 & 0xffffffffffff0000) | v222;
                            for (;;) {
                                v225 = atomic_cas16((uint64_t)&v197->f0x214_8, (uint16_t)v224, (uint16_t)(((uint32_t)v224 & 0xffffff00) | v220));
                                v226 = (uint16_t)v224 == v225;
                                if ((uint16_t)v224 != v225) {
                                    v224 = v226 ? v224 : (v224 & 0xffffffffffff0000) | v225;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    v227 = (uint64_t)v208 * 24;
                    v228 = v227 + (uint64_t)g_14a9b3708;
                    v229 = ((char *)((void *)g_14a9b3710)) + v227;
                    v230 = *(uint32_u *)v228;
                    for (;;) {
                    continue_b165:
                        rbp = (void *)(uint64_t)v230;
                        if ((v230 & 0x1ff0000) == 0) {
                            v231 = atomic_cas32(v228, v230, v230 + 1);
                            v232 = v230 == v231;
                            if (v230 == v231) break;
                            v230 = v232 ? (uint64_t)rbp : (uint64_t)v231;
                        } else {
                            v233 = atomic_cas32(v228, v230, v230 + 256);
                            v234 = v230 == v233;
                            if (v230 != v233) {
                                v230 = v234 ? (uint64_t)rbp : (uint64_t)v233;
                                continue;
                            }
                            v235 = ((uint32_t)*(uint64_u *)v229 >> 7) & 0xffffff;
                            v236 = *(uint64_u *)v229;
                            v237 = v235;
                            while (v237 != 0) {
                                if (__builtin_expect(!!(v236 < 4294967296), 0)) {
                                    pause();
                                    v236 = *(uint64_u *)v229;
                                } else {
                                    v238 = atomic_cas64((uint64_t)v229, (uint64_t)v236, (uint64_t)(v236 + -4294967296));
                                    v239 = v236 == v238;
                                    v240 = v239 ? v236 : v238;
                                    if (v236 == v240) {
                                        v230 = (uint32_t)(uint64_t)rbp;
                                        goto continue_b165;
                                    }
                                    v236 = v240;
                                }
                                v237 = v237 - 1;
                            }
                            v241 = *(uint64_u *)v229;
                            do {
                                *(uint64_u *)local_108 = v241;
                                for (; v241 <= 4294967295; v241 = *(uint64_u *)local_108) {
                                    if (__builtin_expect(!!((uint8_t)sub_140006180(v229, 1, local_108) != 0), 1)) {
                                        v230 = (uint32_t)(uint64_t)rbp;
                                        goto continue_b165;
                                    }
                                }
                                v242 = atomic_cas64((uint64_t)v229, (uint64_t)v241, (uint64_t)(v241 + -4294967296));
                                v243 = v241 == v242;
                                v241 = v243 ? v241 : v242;
                            } while (*(uint64_u *)local_108 != (uint64_t)v241);
                            v230 = (uint32_t)(uint64_t)rbp;
                        }
                    }
                    v36 = (struct s_142d84c50_48 *)local_120;
                    v3 = ((struct class_1462e6510 *)(*(ptr_u *)&local_108[64]));
                    v34 = (struct s_142d84c50_47 *)local_118;
                    v244 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v208 >> 6) << 3) + 5016;
                    *(uint64_u *)v244 = *(uint64_u *)v244 | ((uint64_t)1 << (v208 & 0x3f));
                    v199 = v36->f0x9c_32;
                    v200 = ((uint64_t)local_108 & 0xffffffffffffff00) | 1;
                }
            L_b182:
                v245 = sub_144e238f0(v199);
                if (v198 || (uint8_t)v245 == 0) {
                    v246 = ((v197 != NULL) & (uint8_t)v200) == 0;
                } else {
                    if (*(uint8_t *)(v197->f0x928_64 + 12) == 4) {
                        if ((uint8_t)v200 == 0) {
                            return 0;
                        }
                        v247 = v197->f0x214_16;
                        v248 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v247 >> 6) << 3) + 5016;
                        *(uint64_u *)v248 = *(uint64_u *)v248 & rol64(0xfffffffffffffffe, v247 & 0x3f);
                        v249 = (uint8_t)v197->f0x214_16;
                        v250 = v249 * 24;
                        v251 = v250 + (uint64_t)g_14a9b3708;
                        v252 = atomic_add32(v251, 0xffffffff);
                        v253 = v252 - 1;
                        if ((uint8_t)v253 == 0) {
                            if ((v253 & 0xff0000) == 0) {
                                if ((v253 & 0xff00) != 0) {
                                    v254 = *(uint32_u *)v251;
                                    for (;;) {
                                        v255 = atomic_cas32(v251, v254, v254 & 0xffff00ff);
                                        v256 = v254 == v255;
                                        v257 = v256 ? (uint64_t)v254 : (uint64_t)v255;
                                        if (v254 != v255) {
                                            v254 = v257;
                                        } else {
                                            break;
                                        }
                                    }
                                    v258 = (v257 >> 8) & 0xff;
                                    if (v258 != 0) {
                                        v259 = ((char *)((void *)g_14a9b3710)) + v250;
                                        v260 = *(uint64_u *)v259;
                                        v261 = (uint64_t)v258 << 32;
                                        *(uint64_u *)local_108 = v260;
                                        for (;;) {
                                            if (v260 < 0) {
                                                if ((uint8_t)sub_1400062d0(v259, v258, local_108) != 0) break;
                                                v260 = *(uint64_u *)local_108;
                                            } else {
                                                v262 = atomic_cas64((uint64_t)v259, (uint64_t)v260, v260 + v261);
                                                v263 = v260 == v262;
                                                v260 = v263 ? v260 : v262;
                                                if (*(uint64_u *)local_108 == (uint64_t)v260) break;
                                                *(uint64_u *)local_108 = v260;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v264 = ((char *)((void *)g_14a9b3718)) + v250;
                                v265 = v253;
                                for (;;) {
                                    if (((uint32_t)v265 & 0xff0000) == 0) break;
                                    v266 = atomic_cas32(v251, (uint32_t)v265, (uint32_t)(v265 - 0x10000));
                                    v267 = (uint32_t)v265 == v266;
                                    v268 = v267 ? (uint64_t)(uint32_t)v265 : (uint64_t)v266;
                                    v269 = (uint32_t)v265 != v266;
                                    if (v269) {
                                        v265 = v268;
                                    } else {
                                        v270 = *(uint64_u *)v264;
                                        for (;;) {
                                            *(uint64_u *)local_108 = v270;
                                            for (;;) {
                                                if (v270 > -1) {
                                                    v271 = atomic_cas64((uint64_t)v264, (uint64_t)v270, (uint64_t)(v270 + 4294967296));
                                                    v272 = v270 == v271;
                                                    v270 = v272 ? v270 : v271;
                                                    if (*(uint64_u *)local_108 == (uint64_t)v270) goto break_b417;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v264, 1, local_108) != 0) goto break_b417;
                                                v270 = *(uint64_u *)local_108;
                                            }
                                        }
                                    }
                                break_b417:
                                    if (!v269) break;
                                }
                            }
                        }
                        v273 = v197->f0x215_8;
                        v274 = v197->f0x214_8;
                        v275 = (uint64_t)v273 - 1;
                        v276 = ((uint32_t)v273 << 8) | v274;
                        v277 = atomic_cas16((uint64_t)&v197->f0x214_8, (uint16_t)v276, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v275 == 0) | v274) | ((uint32_t)(uint8_t)v275 << 8)));
                        v278 = (uint16_t)v276 == v277;
                        v279 = v278 ? (uint64_t)v276 : ((uint64_t)v276 & 0xffffffffffff0000) | v277;
                        if (v278) {
                            v280 = v275;
                        } else {
                            for (;;) {
                                v281 = (uint8_t)(v279 >> 8) - 1;
                                v282 = atomic_cas16((uint64_t)&v197->f0x214_8, (uint16_t)v279, (uint16_t)(((uint8_t)(v279 >> 8) == 1 ? 255 : (uint32_t)v279 & 0xff) | ((uint32_t)v281 << 8)));
                                v283 = (uint16_t)v279 == v282;
                                if ((uint16_t)v279 != v282) {
                                    v279 = v283 ? v279 : (v279 & 0xffffffffffff0000) | v282;
                                } else {
                                    v280 = v281;
                                    break;
                                }
                            }
                        }
                        if (__builtin_expect(!!(v280 != 0), 1)) {
                            return 0;
                        }
                        v284 = v249 << 32;
                        v285 = *(uint16_u *)&g_14a9b3dac;
                        v286 = *(uint16_u *)&g_14a9b3dae;
                        v287 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v288 = v285;
                            *(uint16_u *)(g_14a9b3d20 + (v249 << 1)) = v285;
                            v289 = (uint32_t)v287;
                            v290 = (v288 << 32) | ((uint64_t)v286 << 48) | v289;
                            v291 = atomic_cas64((uint64_t)&g_14a9b3da8, v290, (v288 << 48) | v284 | v289);
                            v292 = v290 == v291;
                            v287 = v292 ? v290 : v291;
                            v285 = v287 >> 32;
                            v286 = v287 >> 48;
                        } while (v290 != v291);
                        return 0;
                    }
                    v246 = (uint8_t)v200 == 0;
                }
                v38 = (v200 & 0xffffffffffffff00) | local_129;
                if (!v246) {
                    local_118 = (uint64_t)v34;
                    v293 = v197->f0x214_16;
                    v294 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v293 >> 6) << 3) + 5016;
                    *(uint64_u *)v294 = *(uint64_u *)v294 & rol64(0xfffffffffffffffe, v293 & 0x3f);
                    rbp = (void *)(uint64_t)(uint8_t)v197->f0x214_16;
                    v295 = (uint64_t)rbp * 24;
                    v296 = v295 + (uint64_t)g_14a9b3708;
                    v297 = atomic_add32(v296, 0xffffffff);
                    v298 = v297 - 1;
                    if ((uint8_t)v298 == 0) {
                        if ((v298 & 0xff0000) == 0) {
                            if ((v298 & 0xff00) != 0) {
                                v299 = *(uint32_u *)v296;
                                for (;;) {
                                    v300 = atomic_cas32(v296, v299, v299 & 0xffff00ff);
                                    v301 = v299 == v300;
                                    v302 = v301 ? (uint64_t)v299 : (uint64_t)v300;
                                    if (v299 != v300) {
                                        v299 = v302;
                                    } else {
                                        break;
                                    }
                                }
                                v303 = (v302 >> 8) & 0xff;
                                if (v303 != 0) {
                                    v304 = ((char *)((void *)g_14a9b3710)) + v295;
                                    v305 = *(uint64_u *)v304;
                                    v38 = (uint64_t)v303 << 32;
                                    *(uint64_u *)local_108 = v305;
                                    for (;;) {
                                        if ((int64_t)v305 < 0) {
                                            if ((uint8_t)sub_1400062d0(v304, v303, local_108) != 0) break;
                                            v305 = *(uint64_u *)local_108;
                                        } else {
                                            v306 = atomic_cas64((uint64_t)v304, v305, v305 + v38);
                                            v307 = v305 == v306;
                                            v305 = v307 ? v305 : v306;
                                            if (*(uint64_u *)local_108 == v305) break;
                                            *(uint64_u *)local_108 = v305;
                                        }
                                    }
                                }
                            }
                        } else {
                            v308 = ((char *)((void *)g_14a9b3718)) + v295;
                            v309 = v298;
                            for (;;) {
                                if (__builtin_expect(!!(((uint32_t)v309 & 0xff0000) == 0), 1)) {
                                    v38 = 0x100000000;
                                    break;
                                }
                                v310 = atomic_cas32(v296, (uint32_t)v309, (uint32_t)(v309 - 0x10000));
                                v311 = (uint32_t)v309 == v310;
                                v312 = v311 ? (uint64_t)(uint32_t)v309 : (uint64_t)v310;
                                v313 = (uint32_t)v309 != v310;
                                if (v313) {
                                    v309 = v312;
                                } else {
                                    v314 = *(uint64_u *)v308;
                                    for (;;) {
                                        *(uint64_u *)local_108 = v314;
                                        for (;;) {
                                            if (v314 > -1) {
                                                v315 = atomic_cas64((uint64_t)v308, (uint64_t)v314, (uint64_t)(v314 + 4294967296));
                                                v316 = v314 == v315;
                                                v314 = v316 ? v314 : v315;
                                                if (*(uint64_u *)local_108 == (uint64_t)v314) goto break_b367;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v308, 1, local_108) != 0) goto break_b367;
                                            v314 = *(uint64_u *)local_108;
                                        }
                                    }
                                }
                            break_b367:
                                if (!v313) {
                                    v38 = 0x100000000;
                                    break;
                                }
                            }
                        }
                    }
                    v317 = v197->f0x215_8;
                    v318 = v197->f0x214_8;
                    v319 = (uint64_t)v317 - 1;
                    v320 = ((uint32_t)v317 << 8) | v318;
                    v321 = atomic_cas16((uint64_t)&v197->f0x214_8, (uint16_t)v320, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v319 == 0) | v318) | ((uint32_t)(uint8_t)v319 << 8)));
                    v322 = (uint16_t)v320 == v321;
                    v323 = v322 ? (uint64_t)v320 : ((uint64_t)v320 & 0xffffffffffff0000) | v321;
                    if (v322) {
                        v324 = v319;
                    } else {
                        for (;;) {
                            v325 = (uint8_t)(v323 >> 8) - 1;
                            v326 = atomic_cas16((uint64_t)&v197->f0x214_8, (uint16_t)v323, (uint16_t)(((uint8_t)(v323 >> 8) == 1 ? 255 : (uint32_t)v323 & 0xff) | ((uint32_t)v325 << 8)));
                            v327 = (uint16_t)v323 == v326;
                            if ((uint16_t)v323 != v326) {
                                v323 = v327 ? v323 : (v323 & 0xffffffffffff0000) | v326;
                            } else {
                                v324 = v325;
                                break;
                            }
                        }
                    }
                    v38 = (v38 & 0xffffffffffffff00) | local_129;
                    v36 = (struct s_142d84c50_48 *)local_120;
                    v34 = (struct s_142d84c50_47 *)local_118;
                    if (v324 == 0) {
                        v328 = (uint64_t)rbp << 32;
                        v329 = *(uint16_u *)&g_14a9b3dac;
                        v330 = *(uint16_u *)&g_14a9b3dae;
                        v331 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v332 = v329;
                            *(uint16_u *)(g_14a9b3d20 + ((uint64_t)rbp << 1)) = v329;
                            v333 = (uint32_t)v331;
                            v334 = (v332 << 32) | ((uint64_t)v330 << 48) | v333;
                            v335 = atomic_cas64((uint64_t)&g_14a9b3da8, v334, (v332 << 48) | v328 | v333);
                            v336 = v334 == v335;
                            v331 = v336 ? v334 : v335;
                            v329 = v331 >> 32;
                            v330 = v331 >> 48;
                        } while (v334 != v335);
                    }
                }
            }
        L_b204:
            if ((uint8_t)sub_1403319a0(((struct s_1400643a0_34 *)(local_128)), v34) != 0) {
                return 0;
            }
            a1 = (struct s_142d84c50_0 *)local_128;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (struct s_142d84c50_0 *)local_128;
    }
    if (v3 == NULL) {
        v337 = 0;
    } else {
        v338 = *(uint64_t __seg_gs *)0x58;
        local_120 = (uint64_t)v36;
        v339 = *(uint8_t *)(*(uint64_u *)v338 + 5003);
        v340 = (struct s_142d84c50_60 *)sub_144e63d10(v3->f0x9c_32);
        v341 = v340 == NULL;
        if (v341 || v339 == 0) {
            v36 = (struct s_142d84c50_48 *)local_120;
            if (v341) {
                a1 = (struct s_142d84c50_0 *)local_128;
                v337 = 0;
                goto L_b287;
            }
            local_118 = (uint64_t)v34;
            v342 = 0;
        } else {
            v343 = v340->f0x214_16;
            local_118 = (uint64_t)v34;
            v344 = (uint64_t)v343 & 0xff;
            if (v344 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v344 >> 6) << 3) + 5016) >> ((uint64_t)v343 & 0x3f)) & 1) {
                    v36 = (struct s_142d84c50_48 *)local_120;
                    v342 = 0;
                    goto L_b249;
                }
            }
            v345 = ((uint32_t)v343 & 0xffffff00) + v344 + 256;
            v346 = v343;
            v347 = v343;
            for (;;) {
                v348 = atomic_cas16((uint64_t)&v340->f0x214_8, (uint16_t)v346, v345);
                v349 = (uint16_t)v346 == v348;
                v346 = v349 ? v346 : (v346 & 0xffffffffffff0000) | v348;
                if (v349) break;
                v345 = (uint32_t)v346 + 256;
                v347 = v346;
            }
            *(ptr_u *)&local_108[64] = v3;
            local_129 = v38;
            if ((uint16_t)v347 > 255) {
                if ((uint8_t)v347 != 255) {
                    v350 = v347;
                } else {
                    do {
                        v351 = v340->f0x214_16;
                    } while ((uint8_t)v351 == 255);
                    v350 = v351;
                }
            } else {
                for (;;) {
                continue_142d85e0b:
                    v352 = *(uint64_u *)&g_14a9b3da8;
                    v350 = v352 >> 32;
                    if ((uint16_t)(v352 >> 32) == 64) continue;
                    v353 = v352 >> 48;
                    v354 = (uint32_t)(v352 + 1) | ((v353 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v353 << 1)) << 48));
                    v355 = atomic_cas64((uint64_t)&g_14a9b3da8, v352, v354);
                    v356 = v352 == v355;
                    if (!v356) {
                        v357 = v356 ? v352 : v355;
                        for (;;) {
                            v350 = v357 >> 32;
                            if ((uint16_t)(v357 >> 32) == 64) goto continue_142d85e0b;
                            v358 = v357 >> 48;
                            v359 = (uint32_t)(v357 + 1) | ((v358 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v358 << 1)) << 48));
                            v360 = atomic_cas64((uint64_t)&g_14a9b3da8, v357, v359);
                            v361 = v357 == v360;
                            if (v357 != v360) {
                                v357 = v361 ? v357 : v360;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v350 <= 63) break;
                }
                v362 = v350;
                v363 = v347 | 0x100;
                v364 = atomic_cas16((uint64_t)&v340->f0x214_8, (uint16_t)v363, (uint16_t)(v362 | 0x100));
                v365 = (uint16_t)v363 == v364;
                if (!v365) {
                    v366 = v365 ? (uint64_t)v363 : ((uint64_t)v363 & 0xffffffffffff0000) | v364;
                    for (;;) {
                        v367 = atomic_cas16((uint64_t)&v340->f0x214_8, (uint16_t)v366, (uint16_t)(((uint32_t)v366 & 0xffffff00) | v362));
                        v368 = (uint16_t)v366 == v367;
                        if ((uint16_t)v366 != v367) {
                            v366 = v368 ? v366 : (v366 & 0xffffffffffff0000) | v367;
                        } else {
                            break;
                        }
                    }
                }
            }
            v369 = (uint64_t)v350 * 24;
            v370 = v369 + (uint64_t)g_14a9b3708;
            v371 = ((char *)((void *)g_14a9b3710)) + v369;
            v372 = *(uint32_u *)v370;
            for (;;) {
            continue_b232:
                rbp = (void *)(uint64_t)v372;
                if ((v372 & 0x1ff0000) == 0) {
                    v373 = atomic_cas32(v370, v372, v372 + 1);
                    v374 = v372 == v373;
                    if (v372 == v373) break;
                    v372 = v374 ? (uint64_t)rbp : (uint64_t)v373;
                } else {
                    v375 = atomic_cas32(v370, v372, v372 + 256);
                    v376 = v372 == v375;
                    if (v372 != v375) {
                        v372 = v376 ? (uint64_t)rbp : (uint64_t)v375;
                        continue;
                    }
                    v377 = ((uint32_t)*(uint64_u *)v371 >> 7) & 0xffffff;
                    v378 = *(uint64_u *)v371;
                    v379 = v377;
                    while (v379 != 0) {
                        if (v378 < 4294967296) {
                            pause();
                            v378 = *(uint64_u *)v371;
                        } else {
                            v380 = atomic_cas64((uint64_t)v371, (uint64_t)v378, (uint64_t)(v378 + -4294967296));
                            v381 = v378 == v380;
                            v382 = v381 ? v378 : v380;
                            if (v378 == v382) {
                                v372 = (uint32_t)(uint64_t)rbp;
                                goto continue_b232;
                            }
                            v378 = v382;
                        }
                        v379 = v379 - 1;
                    }
                    v383 = *(uint64_u *)v371;
                    do {
                        *(uint64_u *)local_108 = v383;
                        for (; v383 <= 4294967295; v383 = *(uint64_u *)local_108) {
                            if ((uint8_t)sub_140006180(v371, 1, local_108) != 0) {
                                v372 = (uint32_t)(uint64_t)rbp;
                                goto continue_b232;
                            }
                        }
                        v384 = atomic_cas64((uint64_t)v371, (uint64_t)v383, (uint64_t)(v383 + -4294967296));
                        v385 = v383 == v384;
                        v383 = v385 ? v383 : v384;
                    } while (*(uint64_u *)local_108 != (uint64_t)v383);
                    v372 = (uint32_t)(uint64_t)rbp;
                }
            }
            v3 = ((struct class_1462e6510 *)(*(ptr_u *)&local_108[64]));
            v38 = ((uint64_t)0x100000000 & 0xffffffffffffff00) | local_129;
            v36 = (struct s_142d84c50_48 *)local_120;
            v386 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v350 >> 6) << 3) + 5016;
            *(uint64_u *)v386 = *(uint64_u *)v386 | ((uint64_t)1 << (v350 & 0x3f));
            v342 = 1;
        }
    L_b249:
        sub_144e40a00(v340, local_108);
        v337 = *(uint128_t *)local_108;
        if (((v36 == NULL) | (uint8_t)v38) == 0) {
            if (((uint32_t)28 >> (v36->f0x30_32 & 0x1f)) & 1) {
                v387 = (struct s_142d84c50_61 *)sub_144f515e0(((struct class_1462e68f0 *)(v36)));
                if (v387->f0x30_8 == 2) {
                    v388 = v340->f0xb79_8 & 8;
                    local_129 = v38;
                    if (v388 != 0) {
                        v389 = (struct s_144f515e0_0 *)sub_1450021b0(v340->f0x688_64);
                        if (v389 != NULL) goto L_b256;
                    }
                    if ((v340->f0x236_8 & 0x10) != 0) {
                        v389 = (struct s_144f515e0_0 *)sub_1451ee110(v340->f0x9a0_64);
                        if (v389 != NULL) goto L_b256;
                    }
                    rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                    if (sub_1451e8a50(v340->f0x8_64, 1) == 0) {
                        v390 = ((uint64_t)(sub_1450021f0(v340->f0x234_32, v340->f0xb30_32)));
                        if (local_118 == 0 || v390 == 0) goto L_b353;
                    } else if (local_118 == 0) goto L_b353;
                    v391 = 0;
                    v38 = (uint64_t)&v387->f0xfa_8;
                    goto L_b341;
                L_b256:
                    if (local_118 == 0) {
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                        goto L_b353;
                    }
                    v392 = (struct s_144f515e0_0 *)sub_144f515e0(v389);
                    if ((uint8_t)(v387->f0xfa_8 - 12) > 2) {
                        v391 = 0;
                    } else {
                        v393 = (struct s_142d84c50_62 *)sub_144e2a320(v387->f0x9c_32);
                        if (v393->f0x28_64 == (uint64_t)v392 || v393->f0x20_64 == (uint64_t)v392) {
                            v391 = 1;
                        } else {
                            v391 = 0;
                        }
                    }
                    if ((void *)v387 == v392) {
                        v38 = (uint64_t)&v387->f0xfa_8;
                    } else {
                        v38 = (uint64_t)&v387->f0xfa_8;
                    L_b341:
                        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                        v394 = ((uint64_t)(sub_1451e8a50(v340->f0x8_64, 1)));
                        if (local_120 != v394) {
                            if ((~v391 & ((uint64_t)v387 != ((uint64_t)(sub_1450021f0(v340->f0x234_32, v340->f0xb30_32))))) != 0) goto L_b353;
                        }
                    }
                    v395 = ((uint64_t)(sub_140b29440(((struct s_1400016d0_33 *)(v3)), v387)));
                    rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                    if ((uint8_t)v395 != 0) {
                        v396 = *(uint8_t *)v38;
                        if (v396 > 14 || !(((uint32_t)0x7002 >> ((uint32_t)v396 & 0x1f)) & 1)) {
                            local_98 = *(uint128_t *)(((char *)((void *)v340)) + 2128);
                            if ((uint8_t)sub_143ca18e0(&local_98) != 0) goto L_b353;
                        }
                        v38 = local_118;
                        *(uint8_t *)local_b8 = 0;
                        v397 = v38 + 341;
                        if (*(uint8_t *)v397 != 13) {
                            *(uint64_u *)local_108 = *(uint64_u *)(local_128 + 40);
                        } else {
                            *(uint64_u *)local_108 = 0;
                        }
                        *(uint64_u *)&local_108[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_108[16] = 1;
                        v398 = sub_140441670(((struct s_14002cd70_0 *)(v38)), 0xffffffff00000000, ((struct s_140004330_32 *)(local_108)));
                        v399 = *(uint8_t *)v397;
                        v400 = (v398 & 0xffffffffffffff00) | ((uint8_t)v398 ^ 1);
                        if ((((v399 & 0xfffffffe) != 2) & (v399 - 11 > 5)) != 0) {
                            v401 = 0;
                        } else {
                            v401 = *(uint8_t *)(v38 + 440) ^ 1;
                        }
                        rbp = (void *)(uint64_t)(uint32_t)sub_1403309d0(((void *)(local_128)), ((struct s_14002cd70_0 *)(v38)), v400, v401 & 1, ((uint64_t)(local_b8)), 1);
                    }
                L_b353:
                    v38 = (v38 & 0xffffffffffffff00) | local_129;
                    v36 = (struct s_142d84c50_48 *)local_120;
                    if (v342 != 0) goto L_b262;
                    goto L_b286;
                }
            }
        }
        rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
        if (((v342 ^ 1) | v341) != 0) {
            a1 = (struct s_142d84c50_0 *)local_128;
            v34 = (struct s_142d84c50_47 *)local_118;
            goto L_b287;
        }
    L_b262:
        local_129 = v38;
        *(ptr_u *)&local_108[64] = v3;
        v402 = v340->f0x214_16;
        v403 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v402 >> 6) << 3) + 5016;
        *(uint64_u *)v403 = *(uint64_u *)v403 & rol64(0xfffffffffffffffe, v402 & 0x3f);
        v404 = (uint8_t)v340->f0x214_16;
        v405 = v404 * 24;
        v406 = v405 + (uint64_t)g_14a9b3708;
        v407 = atomic_add32(v406, 0xffffffff);
        v408 = v407 - 1;
        if ((uint8_t)v408 == 0) {
            if ((v408 & 0xff0000) == 0) {
                if ((v408 & 0xff00) != 0) {
                    v409 = *(uint32_u *)v406;
                    for (;;) {
                        v410 = atomic_cas32(v406, v409, v409 & 0xffff00ff);
                        v411 = v409 == v410;
                        v412 = v411 ? (uint64_t)v409 : (uint64_t)v410;
                        if (v409 != v410) {
                            v409 = v412;
                        } else {
                            break;
                        }
                    }
                    v413 = (v412 >> 8) & 0xff;
                    if (v413 != 0) {
                        v414 = ((char *)((void *)g_14a9b3710)) + v405;
                        v415 = *(uint64_u *)v414;
                        v416 = (uint64_t)v413 << 32;
                        *(uint64_u *)local_108 = v415;
                        for (;;) {
                            if (v415 < 0) {
                                if ((uint8_t)sub_1400062d0(v414, v413, local_108) != 0) break;
                                v415 = *(uint64_u *)local_108;
                            } else {
                                v417 = atomic_cas64((uint64_t)v414, (uint64_t)v415, v415 + v416);
                                v418 = v415 == v417;
                                v415 = v418 ? v415 : v417;
                                if (*(uint64_u *)local_108 == (uint64_t)v415) break;
                                *(uint64_u *)local_108 = v415;
                            }
                        }
                    }
                }
            } else {
                v419 = ((char *)((void *)g_14a9b3718)) + v405;
                v420 = v408;
                for (;;) {
                    if (((uint32_t)v420 & 0xff0000) == 0) {
                        v38 = 0x100000000;
                        break;
                    }
                    v421 = atomic_cas32(v406, (uint32_t)v420, (uint32_t)(v420 - 0x10000));
                    v422 = (uint32_t)v420 == v421;
                    v423 = v422 ? (uint64_t)(uint32_t)v420 : (uint64_t)v421;
                    v424 = (uint32_t)v420 != v421;
                    if (v424) {
                        v420 = v423;
                    } else {
                        v425 = *(uint64_u *)v419;
                        for (;;) {
                            *(uint64_u *)local_108 = v425;
                            for (;;) {
                                if (v425 > -1) {
                                    v426 = atomic_cas64((uint64_t)v419, (uint64_t)v425, (uint64_t)(v425 + 4294967296));
                                    v427 = v425 == v426;
                                    v425 = v427 ? v425 : v426;
                                    if (*(uint64_u *)local_108 == (uint64_t)v425) goto break_b281;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v419, 1, local_108) != 0) goto break_b281;
                                v425 = *(uint64_u *)local_108;
                            }
                        }
                    }
                break_b281:
                    if (!v424) {
                        v38 = 0x100000000;
                        break;
                    }
                }
            }
        }
        v428 = v340->f0x215_8;
        v429 = v340->f0x214_8;
        v430 = (uint64_t)v428 - 1;
        v431 = ((uint32_t)v428 << 8) | v429;
        v432 = atomic_cas16((uint64_t)&v340->f0x214_8, (uint16_t)v431, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v430 == 0) | v429) | ((uint32_t)(uint8_t)v430 << 8)));
        v433 = (uint16_t)v431 == v432;
        v434 = v433 ? (uint64_t)v431 : ((uint64_t)v431 & 0xffffffffffff0000) | v432;
        if (v433) {
            v435 = v430;
        } else {
            for (;;) {
                v436 = (uint8_t)(v434 >> 8) - 1;
                v437 = atomic_cas16((uint64_t)&v340->f0x214_8, (uint16_t)v434, (uint16_t)(((uint8_t)(v434 >> 8) == 1 ? 255 : (uint32_t)v434 & 0xff) | ((uint32_t)v436 << 8)));
                v438 = (uint16_t)v434 == v437;
                if ((uint16_t)v434 != v437) {
                    v434 = v438 ? v434 : (v434 & 0xffffffffffff0000) | v437;
                } else {
                    v435 = v436;
                    break;
                }
            }
        }
        v3 = ((struct class_1462e6510 *)(*(ptr_u *)&local_108[64]));
        if (v435 == 0) {
            v38 = (v38 & 0xffffffffffffff00) | local_129;
            v439 = v404 << 32;
            v440 = *(uint16_u *)&g_14a9b3dac;
            v441 = *(uint16_u *)&g_14a9b3dae;
            v442 = *(uint32_u *)&g_14a9b3da8;
            do {
                v443 = v440;
                *(uint16_u *)(g_14a9b3d20 + (v404 << 1)) = v440;
                v444 = (uint32_t)v442;
                v445 = (v443 << 32) | ((uint64_t)v441 << 48) | v444;
                v446 = atomic_cas64((uint64_t)&g_14a9b3da8, v445, (v443 << 48) | v439 | v444);
                v447 = v445 == v446;
                v442 = v447 ? v445 : v446;
                v440 = v442 >> 32;
                v441 = v442 >> 48;
            } while (v445 != v446);
            v36 = (struct s_142d84c50_48 *)local_120;
        } else {
            v38 = (v38 & 0xffffffffffffff00) | local_129;
            v36 = (struct s_142d84c50_48 *)local_120;
        }
    L_b286:
        if ((uint8_t)(uint64_t)rbp == 0) {
            return 0;
        }
        a1 = (struct s_142d84c50_0 *)local_128;
        v34 = (struct s_142d84c50_47 *)local_118;
    }
L_b287:
    if ((v3->f0xe8_8 & 2) != 0) {
        return 0;
    }
    if ((uint32_t)(((int32_t)(a1->f0x4ac_32 << 28) >> 28) - 7) < 0xfffffffb) {
        return 0;
    }
    if (v34 != NULL) {
        v448 = v34->f0xf8_64;
        v449 = (v448 >> 18) & 1;
        if (v36 == NULL) {
            v450 = (void *)local_128;
        } else {
            v451 = v36->f0x30_8;
            if (v451 == 2) {
                if ((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(v36->f0x20_64)), v36->f0xfa_8) == 0) {
                    v450 = (void *)local_128;
                } else {
                    v450 = (void *)local_128;
                    if ((*(uint8_t *)(((char *)(v450)) + 22) & 0x40) == 0) {
                        return 0;
                    }
                }
            } else {
                if (v451 == 4) {
                    if ((v36->f0x100_8 & 0x20) != 0) {
                        return 0;
                    }
                    v452 = v36->f0x9c_32;
                    v453 = !((v448 >> 18) & 1);
                    local_120 = (uint64_t)v36;
                    v454 = (struct s_142d84c50_69 *)sub_144dd11e0(v452);
                    v455 = v454 == NULL;
                    if ((v455 | v453) != 0) {
                        if (v455) {
                            v456 = (struct s_142d84c50_74 *)sub_14536abf0(v452);
                            if (v456 == NULL) {
                                v457 = v452;
                                goto L_b304;
                            }
                            v458 = 0;
                            goto L_b397;
                        }
                    } else {
                        v449 = (v454->f0x306_8 & 1) == 0;
                    }
                    if ((uint8_t)sub_145503b60(v454->f0x254_32) != 0) {
                        return 0;
                    }
                    v456 = (struct s_142d84c50_74 *)sub_14536abf0(v452);
                    v459 = (struct s_142d84c50_75 *)sub_1453f8b90(((struct class_14653e240 *)(v454)));
                    if (v456 == NULL) {
                        if (v459 == NULL) {
                            v457 = v452;
                            goto L_b304;
                        }
                        if (v459->f0xf1_8 != 1) {
                            v457 = v452;
                            goto L_b304;
                        }
                        sub_144e40a00(((struct class_14653e240 *)(v454)), local_108);
                        v458 = v_fsub32x4(*(uint128_t *)local_108, v337);
                        goto L_b440;
                    }
                    sub_144e40a00(((struct class_14653e240 *)(v454)), local_108);
                    v458 = v_fsub32x4(*(uint128_t *)local_108, v337);
                L_b397:
                    v460 = v456->f0x16c_32;
                    v461 = (struct s_142d84c50_76 *)sub_1452f7180(v460);
                    if (v461 != NULL) {
                        v462 = (struct s_142d84c50_77 *)sub_1452f7100(v456->f0x168_32, v460);
                        if (v462 != NULL) {
                            v463 = v462->f0x20_32;
                            if (v461->f0x118_16 != 0) {
                                v464 = ((struct s_142d84c50_78 *)(*(ptr_u *)v461->f0x110_64));
                                if (v464 != NULL && (*(uint32_u *)(v464->f0x10_64 + 28) & 0xfffffffe) == 2) {
                                    if (*(int8_t *)(v461->f0x10_64 + 842) < 0) {
                                        return 0;
                                    }
                                    if (v463 != 3) goto L_142d86b9d;
                                    return 0;
                                }
                            }
                            if (v463 == 3 || *(int8_t *)(v461->f0x10_64 + 842) < 0) {
                                return 0;
                            }
                        }
                    }
                L_142d86b9d:
                    v465 = v3 == NULL;
                    if (((sub_14041e240(v456->f0x2c_32) != 0) & v465) != 0) {
                        return 0;
                    }
                L_b440:
                    v466 = (struct s_142d84c50_82 *)sub_144f12500(*(uint32_u *)((*(uint64_u *)(local_128 + 8) & 0xfffffffffffffff0) + 156));
                    if (v466 != NULL && *(uint8_t *)(local_110 + 16) == 1) {
                        if (*(uint32_u *)(((char *)(sub_144f124c0(((void *)(v466->f0x30_64)), 0))) + 780) == 1) {
                            return 0;
                        }
                    }
                    v467 = *(uint32_u *)(local_110 + 8);
                    v468 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v467 << 4);
                    if (*(uint16_u *)(v468 + 8) != (uint16_t)(v467 >> 16)) {
                        v469 = 0;
                    } else {
                        v470 = ((struct s_142d84c50_86 *)(*(ptr_u *)v468));
                        if (v470 == NULL) {
                            v469 = 0;
                        } else {
                            v471 = ((struct s_140940800_62 *)(*(ptr_u *)(v470->f0x8_64 + 32)));
                            if (v471 == NULL) {
                                v472 = 0;
                            } else if (v471->f0x10_8 != 6) {
                                v472 = 0;
                            } else {
                                v473 = *(uint16_u *)(local_110 + 12);
                                if (v473 == 0xfffe) {
                                    v472 = 0;
                                } else {
                                    v474 = (uint16_t)sub_1403dc2f0(v470, v473);
                                    if (v474 == 0xffff || v474 >= v471->f0x9a_16) {
                                        v472 = 0;
                                    } else {
                                        v472 = *(uint128_t *)(v471->f0x78_64 + ((uint32_t)v474 << 6) + 48);
                                    }
                                }
                            }
                            v475 = *(uint128_t *)(((char *)((void *)v470)) + 128);
                            v476 = (uint32_t)v472;
                            v477 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v475, v475, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v478 = v_fmuladd32x4(v_shuffle64x2(v477, v477, 1, 3), 0x4200000042000000, v475);
                            v479 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v480 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v479), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v479, v479);
                            v481 = v_fround_rtz32x4(v_fmul32x4(v478, v480));
                            v482 = v_truncsats32to16x4(v_ftosi_rtz32x4(v481));
                            v483 = ((uint128_t)v482 << 64) | v482;
                            v484 = v_shuffle32x4(v_shuffle32x4(v478, v_fmuladd32x4(v_fneg32x4(v481), u128(0x4200000042000000, 0x4200000042000000), v478), 4, 5, 2, 3), v483, 0, 1, 2, 4);
                            v485 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v470)) + 112), 4, 5, 6, 3), v_shuffle32x4(v472, v472, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v470)) + 96), 4, 5, 6, 3), v_shuffle32x4(v472, v472, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v476, v476, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v470)) + 80), v484)));
                            v486 = v_shuffle32x4(v485, v483, 0, 1, 2, 4);
                            v487 = v_fround_rtz32x4(v_fmul32x4(v486, v480));
                            v488 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v487));
                            v469 = v_shuffle32x4(v_shuffle32x4(v485, v_fmuladd32x4(v_fneg32x4(v487), u128(0x4200000042000000, 0x4200000042000000), v486), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v488, v488, 0, 0, 0, 0), v484), 0, 1, 2, 7);
                        }
                    }
                    v489 = *(uint128_t *)(((char *)((void *)v34)) + 128);
                    v490 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v469, v469, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v491 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v489, v489, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v492 = (struct s_142d84c50_90 *)sub_144d9f7c0(v3->f0x9c_32);
                    if (v492 == NULL) {
                        v493 = 2.0f;
                    } else if ((uint8_t)sub_144f14c70(v492->f0x14_32, 1) != 0) {
                        v493 = 4.0f;
                    } else {
                        v493 = 2.0f;
                    }
                    v494 = (struct s_142d84c50_91 *)local_120;
                    v495 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v490, v490, 1, 3), v469), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v491, v491, 1, 3), v_fneg32x4(v489))), v458), 0, 0, 1, 2, 7);
                    v496 = v_fadd32x4(v_shuffle32x4(v495, v495, 0, 2, 4, 6), v_shuffle32x4(v495, v495, 1, 3, 5, 7));
                    v497 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v496, v496, 0, 2, 4, 6), v_shuffle32x4(v496, v496, 1, 3, 5, 7))), 0.0f);
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v494->f0x9c_32) + 8),   &v498);
                    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v499 = *(uint128_u *)&g_14ab767a0;
                    v500 = v497 * as_f32((uint32_t)v498);
                    *(uint64_u *)&local_b8[16] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_t *)local_b8 = v499;
                    v501 = (struct s_144e43940_1 *)v494->f0x38_64;
                    if (v501 == NULL) {
                        local_c0 = 0xffffffff00000000;
                    } else {
                        sub_144e43930(v501, ((struct s_14016a100_0 *)(&local_c0)));
                    }
                    v502 = local_c0;
                    v503 = *(uint128_t *)local_b8;
                    *(ptr_u *)local_108 = local_108;
                    *(uint32_u *)&local_108[8] = 17;
                    *(float_u *)&local_108[24] = v500;
                    *(uint8_t *)&local_108[28] = 0;
                    *(uint64_u *)&local_108[16] = v502;
                    v504 = *(uint64_u *)&local_b8[16];
                    *(uint128_u *)&local_108[32] = v503;
                    *(uint64_u *)&local_108[48] = v504;
                    *(uint32_u *)&local_108[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_108)));
                    *(uint8_t *)&local_108[57] = *(uint8_t *)&local_108[57] | 0x80;
                    v505 = v_shuffle32x4(v_fmul32x4(v458, v458), 0, 0, 1, 2, 7);
                    v506 = v_fadd32x4(v_shuffle32x4(v505, v505, 0, 2, 4, 6), v_shuffle32x4(v505, v505, 1, 3, 5, 7));
                    if (v493 * v493 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v506, v506, 0, 2, 4, 6), v_shuffle32x4(v506, v506, 1, 3, 5, 7)))) {
                        return 0;
                    }
                    v507 = sub_140332520(v3, ((struct s_1403315c0_1 *)(local_108)));
                    v450 = (void *)local_128;
                    if ((uint8_t)v507 == 0) {
                        return 0;
                    }
                    v38 = (uint32_t)v38;
                    goto L_b327;
                }
                if (v451 != 3) {
                    v450 = (void *)local_128;
                    goto L_b327;
                }
                v508 = v36->f0x9c_32;
                v509 = (struct s_142d84c50_63 *)sub_1450f21c0(v508);
                if (v509 != NULL) {
                    v510 = (struct s_142d84c50_64 *)v509->f0x28_64;
                    if ((void *)v510 == v34 && v510->f0x156_8 == 1) {
                        v38 = (uint32_t)v38;
                        v511 = (struct s_142d84c50_65 *)sub_144da10f0(v508);
                        if ((v509->f0x4ac_32 & 0xf) == 3) {
                            if ((uint8_t)sub_144f474e0(v508, 0) != 0) {
                                v512 = (struct s_142d84c50_66 *)sub_1452f0240(((struct class_146628a10 *)(v511->f0x650_64)));
                                if (v512 != NULL) {
                                    v513 = (struct s_142d84c50_67 *)v512->f0x5f0_64;
                                    if (v513 != NULL) {
                                        if (*(uint8_t *)(((char *)((void *)v513)) + (uint64_t)v513->f0x180_32 * 320 + 400) != 0 && (v512->f0xa9b_8 & 2) == 0) {
                                            return 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v457 = v508;
            L_b304:
                v514 = (struct s_142d84c50_68 *)sub_1450da490(v457);
                if (v514 == NULL) {
                    v450 = (void *)local_128;
                } else {
                    v450 = (void *)local_128;
                    if ((v514->f0x10_8 & 4) != 0) {
                        return 0;
                    }
                }
            }
        }
    L_b327:
        if (v449 != 0 || (*(uint8_t *)(((char *)(v450)) + 1420) & 1) != 0) {
            return 0;
        }
        rbp = NULL;
    }
    if ((uint8_t)v38 == 0) {
        if (*(uint8_t *)(local_110 + 16) == 2) {
            return 0;
        }
    } else {
        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v515 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_108[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_108[32] = v515;
        *(ptr_u *)local_108 = local_108;
        *(uint32_u *)&local_108[8] = 8;
        *(uint32_u *)&local_108[24] = 0;
        *(uint8_t *)&local_108[28] = 0;
        *(uint64_u *)&local_108[16] = 0xffffffff00000000;
        *(uint32_u *)&local_108[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_108)));
        v516 = *(uint8_t *)(local_110 + 16);
        *(uint32_u *)&local_108[56] = ((uint32_t)(v516 != 2) << 15) | (((uint32_t)(v516 == 1) << 14) | (*(uint32_u *)&local_108[56] & 0xffff3fff));
        if ((uint8_t)sub_140332520(v3, ((struct s_1403315c0_1 *)(local_108))) == 0) {
            return 0;
        }
        rbp = NULL;
    }
    return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
}

void sub_142d87130(struct s_142d87130_0 *a1)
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
    void *v1, *v2, *v14, *v40, *v57, *v232, *v318, *v322, *v325, *v326, *v418, *v421, *v429, *v430, *v434,
        *v437, *v451, *v452, *v454, *v456, *v493, *v495, *v496, *v499, *v501, *v502;
    uint64_t v3, v9, v10, v12, v13, v29, v33, v34, v58, v67, v146, v244, v246, v249, v303, v304, v319,
        v323, v333, v337, v351, v375, v416, v417, v423, v432, v433, v439, v455, v469, v485, v486, v488,
        v489, v494, v497, v500, v503;
    uint8_t v4, v5, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v457, v458, v459, v460,
        v461, v462, v463, v498, v504;
    uint32_t v6, v7, v11, v32, v37, v39, v248, v305, v334, v374, v376, v378, v380, v382, v419, v422, v431,
        v435, v438, v453, v466, v467, v470, v472, v474, v490;
    struct s_142d87130_33 *v8;
    struct s_142d87130_34 *v27;
    struct s_142d87130_35 *v28;
    v256_t v30, v31, v321, v327, v328, v338, v339;
    struct s_142d87130_36 *v35;
    uint16_t v36, v38, v147;
    uint128_t v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v59, v60, v61,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v250, v251, v252, v253, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274,
        v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v291, v292, v293, v294, v295, v296, v297, v299, v300, v301, v302, v307, v308, v309, v310, v311,
        v312, v313, v314, v315, v316, v317, v329, v330, v331, v332, v341, v342, v343, v344, v345, v346,
        v347, v348, v349, v350, v352, v353, v354, v356, v357, v358, v359, v360, v361, v362, v363, v364,
        v365, v366, v367, v368, v369, v370, v371, v372, v390, v391, v392, v393, v394, v395, v396, v397,
        v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413,
        v414, v415, v424, v425, v426, v427, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449,
        v487;
    int16_t v56, v64, v320, v336, v340;
    struct s_142d87130_41 *v62;
    struct s_142d87130_42 *v63;
    uint32_t v65, v66, v306, v324, v335;
    struct s_142d88fb0_1 *v148;
    struct s_142d88fb0_0 *v245;
    struct s_142d87130_44 *v247;
    struct s_142d87130_45 *v298;
    struct s_1413ce9e0_0 *v355;
    struct s_142d87130_47 *v373;
    bool v377, v379, v384, v388, v468, v471, v476, v480;
    int64_t v381, v383, v385, v386, v387, v473, v475, v477, v478, v479;
    struct s_142d87130_49 *v389;
    struct s_142d87130_50 *v420, *v428, *v436, *v450;
    struct s_142d87130_51 *v464;
    struct s_142d87130_52 *v465;
    struct s_142d87130_55 *v481;
    struct s_144da54f0_0 *v482;
    struct s_142d87130_56 *v483;
    struct s_142d87130_57 *v484;
    struct s_142d87130_58 *v491;
    struct s_142d87130_59 *v492;
    uint8_t local_3a8[48];
    uint8_t local_378[12];
    uint128_t local_368;
    uint8_t local_358[192];
    uint8_t local_298[160];
    uint8_t local_1f8[96];
    uint8_t local_198[80];
    uint8_t local_148[48];
    uint8_t local_118[48];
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
    if ((a1->f0x56e_8 & 0x10) != 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    *(uint64_u *)&local_118[16] = a1->f0x28_64;
    if (v1 != NULL && ((*(uint8_t *)(((char *)(v1)) + 54) & 6) != 0 || (*(uint8_t *)(((char *)(v1)) + 49) & 0x41) != 0)) {
        sub_14531dd40(((struct s_1400016d0_33 *)(v1)), 0, 0, 0);
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf104();
    }
    v2 = ((char *)(v1)) + 156;
    v3 = ((uint64_t)(sub_144eda820(*(uint32_u *)v2)));
    if (v3 == 0 || ((*(uint8_t *)(v3 + 16) & 8) == 0 && (*(uint8_t *)(v3 + 20) & 6) == 0)) {
        v4 = a1->f0x56d_8;
        v5 = v4;
        if ((v4 & 0x40) == 0) {
            a1->f0x628_32 = 0;
        }
    } else {
        a1->f0x628_32 = 0;
        v5 = a1->f0x56d_8;
    }
    a1->f0x56d_8 = v5 & 0xbf;
    sub_1452d98a0(a1);
    if ((int32_t)(a1->f0x4ac_32 << 28) <= 536870912) {
        sub_141fd8600(a1, 4);
    }
    v6 = *(uint32_u *)v2;
    if ((uint8_t)sub_144dd11b0(v6) == 0 || (*(uint8_t *)(*(uint64_u *)&local_118[16] + 26) & 0x20) != 0) {
        v7 = v6;
    } else {
        v8 = (struct s_142d87130_33 *)sub_144de6230(v6);
        if (v8 != NULL) {
            v9 = v8->f0x38_64;
            if (v9 != 0) {
                VCALL(v8, 103)(v8, v9);
            }
        }
        sub_140090ca0(((struct class_1462e6510 *)(v1)), 0, 0);
        v7 = *(uint32_u *)v2;
    }
    v10 = sub_144d9fa40(v7);
    v11 = *(uint8_t *)&g_14abc3ad8;
    *(uint64_u *)&local_1f8[64] = v10;
    v12 = v11 << 1;
    v13 = v12 * 3;
    v14 = (void *)(v10 + v13);
    v15 = *(uint8_t *)(((char *)(v14)) + 24);
    if (v15 != 30) {
        v16 = v15;
        *(uint64_u *)&local_118[32] = *(uint64_u *)(v10 + ((uint64_t)v16 << 3) + 160);
    } else {
        v17 = *(uint8_t *)(((char *)(v14)) + 25);
        if (v17 != 30) {
            v18 = v17;
            *(uint64_u *)&local_118[32] = *(uint64_u *)(v10 + ((uint64_t)v18 << 3) + 160);
        } else {
            v19 = *(uint8_t *)(((char *)(v14)) + 26);
            if (v19 != 30) {
                v20 = v19;
                *(uint64_u *)&local_118[32] = *(uint64_u *)(v10 + ((uint64_t)v20 << 3) + 160);
            } else {
                v21 = *(uint8_t *)(((char *)(v14)) + 27);
                if (v21 != 30) {
                    v22 = v21;
                    *(uint64_u *)&local_118[32] = *(uint64_u *)(v10 + ((uint64_t)v22 << 3) + 160);
                } else {
                    v23 = *(uint8_t *)(((char *)(v14)) + 28);
                    if (v23 != 30) {
                        v24 = v23;
                        *(uint64_u *)&local_118[32] = *(uint64_u *)(v10 + ((uint64_t)v24 << 3) + 160);
                    } else {
                        v25 = *(uint8_t *)(((char *)(v14)) + 29);
                        if (v25 != 30) {
                            v26 = v25;
                            *(uint64_u *)&local_118[32] = *(uint64_u *)(v10 + ((uint64_t)v26 << 3) + 160);
                        } else {
                            *(uint64_u *)&local_118[32] = 0;
                        }
                    }
                }
            }
        }
    }
    v27 = ((struct s_140103a80_32 *)(*(ptr_u *)&local_118[16]));
    v28 = (struct s_142d87130_35 *)v27->f0x170_64;
    v29 = ((uint64_t)(sub_1451e6d40(v28, v27->f0x1a0_64)));
    if ((a1->f0x4ac_32 & 0xf) == 3) {
        a1->f0x56e_8 = a1->f0x56e_8 | 0x10;
        return;
    }
    v30 = *(v256_u *)(((char *)(v1)) + 64);
    v31 = *(v256_u *)(((char *)(v1)) + 96);
    *(ptr_u *)&local_1f8[72] = a1;
    *(ptr_u *)&local_118[40] = v1;
    *(v256_u *)&local_1f8[32] = v31;
    *(v256_u *)local_1f8 = v30;
    v32 = v28->f0x1c4_32;
    if (v32 == 0) {
        *(uint64_u *)&local_198[72] = 0;
        v33 = (uint64_t)local_3a8;
    } else {
        v34 = ((uint64_t)v32 << 4) + ((uint64_t)v32 << 5);
        __chkstk();
        v33 = (uint64_t)local_3a8 - v34;
        *(uint64_u *)&local_198[72] = v33;
    }
    v35 = (struct s_142d87130_36 *)v28->f0x158_64;
    v36 = v35->f0x12_16;
    *(uint64_u *)&local_118[24] = v29;
    *(ptr_u *)&local_298[144] = v35;
    if (__builtin_expect(!!(v36 == 0xffff), 0)) {
        v37 = 0;
    } else {
        v38 = v36;
        v39 = 0;
        do {
            v40 = (void *)(v28->f0x1d8_64 + (uint64_t)v38 * 10);
            sub_144e34f50(v28, local_198, 0, ((struct s_1410e79b0_0 *)(v40)));
            if (__builtin_expect(!!(v38 != v36), 1)) {
                v41 = *(uint128_t *)&local_198[32];
                v42 = *(uint128_t *)local_198;
                v43 = v_fmul32x4(xmm10, v41);
                v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
                v45 = v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7));
                v46 = v_fmuladd32x4(v45, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v44, v_shuffle32x4(v43, v43, 2, 0, 5, 7)));
                v47 = v_fadd32x4(v46, v46);
                v48 = *(uint32_u *)&local_198[8];
                v49 = *(uint32_u *)&local_198[12];
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v51 = *(uint32_u *)&local_198[4];
                v52 = *(uint32_u *)local_198;
                v53 = xmm8 ^ u128(0x8000000080000000, 0x8000000080000000);
                v54 = v_shuffle32x4(v53, xmm8, 0, 5, 2, 7);
                v55 = v_shuffle32x4(v53, xmm8, 4, 1, 2, 7);
                xmm10 = v_fadd32x4(v_fmuladd32x4(v50, v47, v_fadd32x4(v43, *(uint128_u *)&local_198[16])), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44)));
                xmm7 = v_fmul32x4(v41, xmm7);
                xmm8 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle64x2(xmm8, v53, 1, 2), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fmul32x4(xmm8, v50))));
            } else {
                xmm10 = *(uint128_t *)&local_198[16];
                xmm7 = *(uint128_t *)&local_198[32];
                xmm8 = *(uint128_t *)local_198;
            }
            v56 = *(uint16_u *)(((char *)(v40)) + 6);
            v57 = ((char *)(v40)) + 4;
            v58 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_118[16] + 424) + 24) + 24) + 40) + (int64_t)v56 * 80;
            v59 = *(uint128_t *)v58;
            v60 = *(uint128_t *)(v58 + 16);
            v61 = *(uint128_t *)(v58 + 32);
            if (*(uint16_u *)v57 != 0xffff) goto continue_b41;
            v62 = ((struct s_14005d3e0_38 *)(*(ptr_u *)&local_298[144]));
            v63 = ((struct s_142d87130_42 *)(*(ptr_u *)&local_118[24]));
            *(uint128_t *)&local_1f8[80] = xmm10;
            *(uint128_t *)&local_298[64] = xmm7;
            *(uint128_t *)&local_298[80] = v61;
            *(uint128_t *)&local_298[96] = v59;
            *(uint128_t *)&local_298[112] = v60;
            v64 = v62->f0xe_16;
            v65 = v63->f0x1d0_32;
            v66 = v64 - v65;
            if (v64 >= v65) {
                v67 = ((int64_t)v66 << 6) + v63->f0x1a0_64;
            } else {
                v67 = ((int64_t)v64 << 6) + *(uint64_u *)(v63->f0x18_64 + 48);
            }
            v68 = *(uint128_t *)v67;
            v69 = *(uint128_t *)(v67 + 32);
            v70 = *(uint128_t *)(v67 + 16);
            v71 = *(uint128_t *)(v67 + 48);
            v72 = v_shuffle32x4(v68, v69, 0, 4, 1, 5);
            v73 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
            v74 = v_shuffle32x4(v_shuffle32x4(v68, v69, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v75 = v_shuffle32x4(v72, v73, 0, 4, 1, 5);
            v76 = v_shuffle32x4(v72, v73, 2, 6, 3, 7);
            v77 = v_fmuladd32x4(v74, v74, v_fmuladd32x4(v76, v76, v_fmul32x4(v75, v75)));
            v78 = rsqrtps(v77);
            v79 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v77, v_fmul32x4(v78, v78)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78);
            v80 = (uint32_t)v79;
            v81 = v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v68);
            v82 = v_fmul32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), v70);
            v83 = v_fmul32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), v69);
            v84 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v85 = v_shuffle32x4(v83, v_shuffle32x4(v81, v82, 0, 5, 2, 3), 4, 5, 2, 3);
            v86 = v_shuffle32x4(v_shuffle32x4(v81, v82, 4, 5, 2, 3), v83, 0, 5, 2, 3);
            v87 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v88 = v_shuffle32x4(v86, v86, 1, 2, 4, 4);
            v89 = v_fadd32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 6), v_shuffle32x4(v85, v85, 1, 2, 4, 5));
            v90 = v_fadd32x4(v89, v_shuffle32x4(v85, v85, 0, 1, 6, 4));
            v91 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v85, v89), v90, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v92 = rsqrtps(v91);
            v93 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), 0);
            v94 = v_shuffle32x4(v82, v82, 1, 1, 5, 5);
            v95 = v_shuffle32x4(v83, v83, 2, 2, 6, 6);
            v96 = v_shuffle32x4(v_shuffle32x4(v82, v83, 4, 5, 2, 3), v81, 2, 0, 5, 4);
            v97 = v_fadd32x4(v88, v96);
            v98 = v_fsub32x4(v96, v88);
            v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v100 = v_shuffle32x4(v97, v98, 4, 1, 2, 3);
            v101 = v_shuffle32x4(v97, v98, 0, 5, 2, 3);
            v102 = (uint32_t)v99;
            v103 = (uint32_t)v81;
            v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
            v105 = v_shuffle32x4(xmm8, xmm8, 3, 3, 7, 7);
            v106 = (uint32_t)v_fcmp_olt32x4(0, v90);
            v107 = v_select32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v99, v99, 3, 3, 7, 7), v_shuffle32x4(v98, v91, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v104, v95) & v_fcmp_olt32x4(v94, v95), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v97, v98, 1, 0, 6, 6), v91, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v104, v94), v_fmul32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v101, v101, 1, 2), v91, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v100, v100, 0, 2, 5, 4), v91, 4, 1, 2, 3), v_shuffle32x4(v102, v102, 0, 0, 0, 0)))));
            v108 = v_fmul32x4(v107, v107);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = rsqrtps(v110);
            v112 = v_select32x4(v93, v_fmul32x4(v107, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111)), u128(0x3f80000000000000, 0x0));
            v113 = rcpps(v79);
            *(uint64_u *)&local_298[128] = 0x8000000080000000;
            *(uint64_u *)&local_298[136] = 0x8000000080000000;
            v114 = v93 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v113, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v113, v113);
            v115 = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
            v116 = rcpps(v114);
            v117 = v_shuffle32x4(v115, v112, 0, 1, 2, 7);
            xmm7 = *(uint128_t *)&local_298[64];
            v118 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
            v119 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
            v120 = v_fmul32x4(v114, xmm7);
            v121 = v_fmuladd32x4(v119, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v118)));
            v122 = v_fadd32x4(v121, v121);
            v123 = v_shuffle32x4(v115, v112, 0, 5, 2, 7);
            v124 = v_shuffle32x4(v115, v112, 4, 1, 2, 7);
            v125 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v119), v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v118)), v_fmuladd32x4(v122, v_shuffle32x4(v112, v112, 3, 3, 7, 7), v_fneg32x4(v71))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116) & v_fcmp_une32x4(v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v126 = (uint32_t)xmm8;
            v127 = v_fmuladd32x4(v_shuffle32x4(xmm8, xmm8, 2, 2, 6, 6), v_shuffle32x4(v124, v124, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(xmm8, xmm8, 1, 1, 5, 5), v_shuffle64x2(v112, v115, 1, 2), v_fmuladd32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4(v123, v123, 3, 2, 5, 4), v_fmul32x4(v112, v105))));
            v128 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
            v129 = v_fneg32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7));
            v130 = v_fmuladd32x4(v129, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v128));
            v131 = v_fadd32x4(v130, v130);
            v132 = v_fmul32x4(v71, xmm7);
            v133 = v_shuffle32x4(xmm8, xmm8, 1, 2, 4, 7);
            v134 = v_shuffle32x4(xmm8, xmm8, 2, 0, 5, 7);
            v135 = v_fmuladd32x4(v_fneg32x4(v134), v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), v133));
            v136 = v_fadd32x4(v135, v135);
            v137 = v_fmul32x4(v120, *(uint128_u *)&local_298[112]);
            v138 = *(uint128_t *)&local_298[96];
            v139 = v_shuffle32x4(v127, v127, 3, 3, 7, 7);
            v140 = v_fmuladd32x4(v129, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7), v128));
            v141 = v138 ^ *(uint128_u *)&local_298[128];
            v142 = v_fadd32x4(v140, v140);
            xmm13 = v_fadd32x4(v_fmuladd32x4(v139, v131, v125), v_fmuladd32x4(v129, v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7), v128)));
            v143 = (uint32_t)v127;
            v144 = v_shuffle32x4(v141, v138, 0, 5, 2, 7);
            v145 = v_shuffle32x4(v141, v138, 4, 1, 2, 7);
            v59 = v_fmuladd32x4(v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_shuffle32x4(v145, v145, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_shuffle64x2(v138, v141, 1, 2), v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v144, v144, 3, 2, 5, 4), v_fmul32x4(v138, v139))));
            v60 = v_fadd32x4(xmm13, v_fadd32x4(v_fmuladd32x4(v139, v142, v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v134, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v133))), v_fmuladd32x4(v_fneg32x4(v136), v105, v_fneg32x4(v_fadd32x4(v137, v132)))))), v_fmuladd32x4(v129, v_shuffle32x4(v142, v142, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v142, v142, 2, 0, 5, 7), v128))));
            v61 = v_fmul32x4(v120, *(uint128_t *)&local_298[80]);
            xmm10 = *(uint128_t *)&local_1f8[80];
            xmm14 = xmm8;
            xmm15 = xmm7;
        continue_b41:
            v37 = v39 + 1;
            v146 = *(uint64_u *)&local_198[72] + (uint64_t)v39 * 48;
            *(uint128_t *)v146 = v59;
            *(uint32_u *)(v146 + 24) = (uint32_t)(v60 >> 64);
            *(uint64_u *)(v146 + 16) = v60;
            *(uint32_u *)(v146 + 28) = ((uint32_t)(uint16_t)v56 << 16) | 0x300;
            *(uint128_t *)(v146 + 32) = v61;
            v147 = *(uint16_u *)v57;
            v38 = v147;
            v39 = v37;
        } while (v38 != 0xffff);
    }
    v148 = ((struct class_1462f7170 *)(*(ptr_u *)&local_118[40]));
    *(uint64_u *)&local_1f8[80] = 0x8000000080000000;
    *(uint64_u *)&local_1f8[88] = 0x8000000080000000;
    v149 = v_shuffle32x4(xmm14 ^ u128(0x8000000080000000, 0x8000000080000000), xmm14, 0, 1, 2, 7);
    v150 = rcpps(xmm15);
    v151 = v_shuffle32x4(v149, v149, 2, 0, 5, 7);
    v152 = v_fmul32x4(v_fcmp_une32x4(xmm15, xmm15 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(xmm15, v150, u128(0xbf800000bf800000, 0xbf800000bf800000))), v150, v150), xmm7);
    v153 = v_shuffle32x4(v149, v149, 1, 2, 4, 7);
    v154 = v_fmuladd32x4(v151, v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v153, v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7))));
    v155 = v_fadd32x4(v154, v154);
    v156 = *(uint32_u *)&local_1f8[20];
    v157 = v_fmul32x4(v152, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v151), v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v153)), v_fmuladd32x4(v155, v_shuffle32x4(xmm14, xmm14, 3, 3, 7, 7), v_fneg32x4(xmm13))));
    v158 = v_shuffle32x4(xmm8, xmm8, 1, 2, 4, 7);
    v159 = v_fneg32x4(v_shuffle32x4(xmm8, xmm8, 2, 0, 5, 7));
    v160 = v_fmuladd32x4(v159, v_shuffle32x4(v157, v157, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v157, v157, 2, 0, 5, 7), v158));
    v161 = v_fadd32x4(v160, v160);
    v162 = (uint32_t)xmm8;
    v163 = v_shuffle32x4(xmm8, xmm8, 3, 3, 7, 7);
    v164 = v149 ^ u128(0x8000000080000000, 0x8000000080000000);
    v165 = v_shuffle32x4(v164, v149, 0, 5, 2, 7);
    v166 = v_shuffle32x4(v164, v149, 4, 1, 2, 7);
    v167 = v_fadd32x4(v_fmuladd32x4(v163, v161, v_fadd32x4(xmm10, v157)), v_fmuladd32x4(v159, v_shuffle32x4(v161, v161, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v161, v161, 2, 0, 5, 7), v158)));
    *(uint128_t *)&local_358[176] = v167;
    v168 = v_fmuladd32x4(v_shuffle32x4(xmm8, xmm8, 2, 2, 6, 6), v_shuffle32x4(v166, v166, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(xmm8, xmm8, 1, 1, 5, 5), v_shuffle64x2(v149, v164, 1, 2), v_fmuladd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_shuffle32x4(v165, v165, 3, 2, 5, 4), v_fmul32x4(v163, v149))));
    v169 = v_fadd32x4(v168, v168);
    v170 = v_shuffle32x4(v168, v168, 3, 3, 7, 7);
    v171 = v_shuffle32x4(v168, v168, 1, 2, 4, 7);
    v172 = v_shuffle32x4(v168, v168, 2, 0, 5, 7);
    v173 = v_shuffle32x4(v169, v169, 1, 2, 4, 7);
    v174 = v_shuffle32x4(v169, v169, 2, 0, 5, 7);
    v175 = v_fmuladd32x4(v172, v169, v_fmul32x4(v173, v170));
    v176 = v_fmuladd32x4(v_fneg32x4(v170), v174, v_fmul32x4(v171, v169));
    v177 = v_fmuladd32x4(v_fneg32x4(v174), v172, v_fneg32x4(v_fmuladd32x4(v171, v173, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v178 = (uint32_t)v152;
    v179 = v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_shuffle32x4(v176, v_shuffle32x4(v177, v175, 0, 5, 2, 3), 4, 5, 2, 3));
    v180 = *(uint128_t *)local_1f8;
    v181 = *(uint128_t *)&local_1f8[16];
    v182 = *(uint128_t *)&local_1f8[32];
    v183 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
    v185 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v181, v_shuffle32x4(v182, v181, 3, 0, 7, 4), 3, 3, 4, 6));
    v186 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
    v187 = v_fmul32x4(v167, v185);
    v188 = rsqrtps(v186);
    v189 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v186) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v188, v188), v186), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188), v186);
    v190 = rcpps(v189);
    v191 = v_select32x4(v_fcmp_oeq32x4(v189, v189 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v189, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))), v190, v190));
    v192 = v_fmul32x4(v191, v179);
    v193 = v_fmul32x4(v191, v_fmul32x4(v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_shuffle32x4(v175, v_shuffle32x4(v176, v177, 0, 5, 2, 3), 4, 5, 2, 3)));
    v194 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_shuffle32x4(v177, v_shuffle32x4(v175, v176, 0, 5, 2, 3), 4, 5, 2, 3)), v191);
    v195 = (uint32_t)v192;
    v196 = v_shuffle32x4(v195, v195, 0, 0, 0, 0);
    v197 = v_shuffle32x4(v192, v192, 1, 1, 5, 5);
    v198 = v_shuffle32x4(v192, v192, 2, 2, 6, 6);
    *(uint128_t *)&local_358[96] = v196;
    v199 = (uint32_t)v193;
    v200 = v_shuffle32x4(v199, v199, 0, 0, 0, 0);
    *(uint128_t *)&local_358[80] = v197;
    *(uint128_t *)&local_358[32] = v198;
    *(uint128_t *)&local_358[144] = v200;
    v201 = v_shuffle32x4(v193, v193, 1, 1, 5, 5);
    *(uint128_t *)&local_358[112] = v201;
    v202 = v_fmuladd32x4(v198, v182, v_fmuladd32x4(v197, v181, v_fmul32x4(v196, v180)));
    v203 = v_shuffle32x4(v193, v193, 2, 2, 6, 6);
    v204 = v_shuffle32x4(v194, v194, 1, 1, 5, 5);
    *(uint128_t *)&local_358[48] = v203;
    *(uint128_t *)&local_358[128] = v204;
    v205 = (uint32_t)v194;
    v206 = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
    *(uint128_t *)&local_358[160] = v206;
    v207 = v_fmuladd32x4(v203, v182, v_fmuladd32x4(v201, v181, v_fmul32x4(v200, v180)));
    v208 = v_shuffle32x4(v194, v194, 2, 2, 6, 6);
    *(uint128_t *)&local_358[64] = v208;
    v209 = v_fmuladd32x4(v208, v182, v_fmuladd32x4(v204, v181, v_fmul32x4(v206, v180)));
    v210 = v_shuffle32x4(v207, 0, 0, 4, 1, 5);
    v211 = v_shuffle32x4(v202, v209, 0, 4, 1, 5);
    v212 = v_shuffle32x4(v211, v210, 0, 4, 1, 5);
    v213 = v_shuffle32x4(v211, v210, 2, 6, 3, 7);
    v214 = *(uint32_u *)local_1f8;
    v215 = *(uint32_u *)&local_1f8[4];
    v216 = *(uint32_u *)&local_1f8[16];
    v217 = *(uint32_u *)&local_1f8[32];
    v218 = *(uint32_u *)&local_1f8[36];
    v219 = (uint32_t)v187;
    v220 = v_shuffle32x4(v_shuffle32x4(v202, v209, 2, 6, 3, 7), v_shuffle32x4(v207, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v221 = *(uint32_u *)&local_1f8[8];
    v222 = *(uint32_u *)&local_1f8[24];
    v223 = *(uint32_u *)&local_1f8[40];
    v224 = *(uint128_t *)&local_1f8[48];
    *(uint128_t *)(((char *)((void *)v148)) + 64) = v202;
    v225 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(((char *)((void *)v148)) + 80) = v_shuffle32x4(v207, v181, 0, 1, 2, 7);
    v226 = v_fmuladd32x4(v182, v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_fmuladd32x4(v181, v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_fmuladd32x4(v180, v_shuffle32x4(v219, v219, 0, 0, 0, 0), v224)));
    *(uint128_t *)(((char *)((void *)v148)) + 96) = v_shuffle32x4(v209, v182, 0, 1, 2, 7);
    v227 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v225), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v225, v225);
    v228 = v_shuffle32x4(v226, v224, 0, 1, 2, 7);
    v229 = v_fround_rtz32x4(v_fmul32x4(v228, v227));
    v230 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v229));
    v231 = v_shuffle32x4(v_shuffle32x4(v226, v_fmuladd32x4(v_fneg32x4(v229), u128(0x4200000042000000, 0x4200000042000000), v228), 4, 5, 2, 3), v_add16x8(v224, v_shuffle32x4(v230, v230, 0, 0, 0, 0)), 0, 1, 2, 7);
    v232 = ((char *)((void *)v148)) + 112;
    *(uint128_t *)v232 = v231;
    local_368 = *(uint128_t *)&local_1f8[48];
    *(uint128_t *)local_358 = *(uint128_t *)v232;
    *(uint128_t *)&local_358[16] = v_sub16x8(v224, v231);
    v233 = v_shuffle32x4(v_fsub32x4(v224, v231), *(uint128_u *)&local_358[16], 0, 1, 2, 7);
    *(uint128_t *)&local_298[144] = v227;
    *(uint128_t *)local_198 = v_fmuladd32x4(v220, v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_fmuladd32x4(v213, v_shuffle32x4(v215, v215, 0, 0, 0, 0), v_fmul32x4(v212, v_shuffle32x4(v214, v214, 0, 0, 0, 0))));
    v234 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v233, v233, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v235 = v_fmuladd32x4(v_shuffle64x2(v234, v234, 1, 3), 0x4200000042000000, v233);
    v236 = v_shuffle32x4(v_fmul32x4(v235, v202), 0, 0, 1, 2, 7);
    v237 = v_shuffle32x4(v_fmul32x4(v235, v207), 0, 0, 1, 2, 7);
    v238 = v_shuffle32x4(v_fmul32x4(v209, v235), 0, 0, 1, 2, 7);
    v239 = v_fadd32x4(v_shuffle32x4(v238, v237, 0, 2, 4, 6), v_shuffle32x4(v238, v237, 1, 3, 5, 7));
    v240 = v_fadd32x4(v_shuffle32x4(v236, v237, 0, 2, 4, 6), v_shuffle32x4(v236, v237, 1, 3, 5, 7));
    v241 = rcpps(v185);
    v242 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v241, v185, u128(0xbf800000bf800000, 0xbf800000bf800000))), v241, v241), v_fadd32x4(v_shuffle32x4(v240, v239, 0, 2, 4, 6), v_shuffle32x4(v240, v239, 1, 3, 5, 7)));
    v243 = v_fround_rtz32x4(v_fmul32x4(v242, v227));
    v244 = v_truncsats32to16x4(v_ftosi_rtz32x4(v243));
    *(uint128_t *)&local_198[48] = v_shuffle32x4(v_shuffle32x4(v242, v_fmuladd32x4(v_fneg32x4(v243), u128(0x4200000042000000, 0x4200000042000000), v242), 4, 5, 2, 3), ((uint128_t)v244 << 64) | v244, 0, 1, 2, 4);
    *(uint128_t *)&local_198[16] = v_shuffle32x4(v_fmuladd32x4(v220, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_fmuladd32x4(v213, v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_fmul32x4(v212, v_shuffle32x4(v216, v216, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_198[32] = v_shuffle32x4(v_fmuladd32x4(v220, v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmuladd32x4(v213, v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_fmul32x4(v212, v_shuffle32x4(v217, v217, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
    v245 = ((struct s_14201a260_38 *)(*(ptr_u *)&local_1f8[72]));
    v246 = v33 - 16;
    *(ptr_u *)v246 = local_198;
    sub_142d88fb0(v245, v148, &local_368, local_358, __unset(stack_28));
    v247 = ((struct s_1403d9b00_35 *)(*(ptr_u *)&local_1f8[64]));
    *(uint8_t *)&local_298[8] = 8;
    *(ptr_u *)local_298 = local_198;
    v248 = v247->f0x190_32;
    if (v248 != 0) {
        v249 = 0;
        do {
            if ((*(uint8_t *)(((char *)((void *)v247)) + (v249 << 2) + 446) & 2) != 0) {
                sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v247)) + (v249 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 17, (__clobbered_r8 & 0xffffffffffffff00) | 255);
            }
            v249 = v249 + 1;
        } while (v248 != v249);
    }
    v250 = *(uint128_t *)&local_198[48];
    v251 = *(uint128_t *)&local_198[16];
    v252 = *(uint128_t *)local_198;
    v253 = *(uint128_t *)&local_198[32];
    v254 = v_shuffle32x4(v_shuffle32x4(v252, v253, 2, 6, 3, 7), v_shuffle32x4(v251, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v255 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v250, v250, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v256 = v_fmuladd32x4(v_shuffle64x2(v255, v255, 1, 3), 0x4200000042000000, v250);
    v257 = v_shuffle32x4(v252, v253, 0, 4, 1, 5);
    v258 = v_shuffle32x4(v251, 0, 0, 4, 1, 5);
    v259 = v_shuffle32x4(v257, v258, 0, 4, 1, 5);
    v260 = v_shuffle32x4(v257, v258, 2, 6, 3, 7);
    v261 = v_fmuladd32x4(v254, v254, v_fmuladd32x4(v260, v260, v_fmul32x4(v259, v259)));
    *(uint128_t *)&local_298[64] = v256;
    v262 = rsqrtps(v261);
    v263 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v262, v262), v261), u128(0x3f0000003f000000, 0x3f0000003f000000)), v262, v262);
    v264 = (uint32_t)v263;
    v265 = v_fmul32x4(v_shuffle32x4(v264, v264, 0, 0, 0, 0), v252);
    v266 = v_fmul32x4(v_shuffle32x4(v263, v263, 1, 1, 5, 5), v251);
    v267 = v_fmul32x4(v_shuffle32x4(v263, v263, 2, 2, 6, 6), v253);
    v268 = v_shuffle32x4(v_fmul32x4(v261, v261), 0, 0, 1, 2, 7);
    v269 = v_shuffle32x4(v267, v_shuffle32x4(v265, v266, 0, 5, 2, 3), 4, 5, 2, 3);
    v270 = v_shuffle32x4(v_shuffle32x4(v265, v266, 4, 5, 2, 3), v267, 0, 5, 2, 3);
    v271 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
    v272 = v_shuffle32x4(v270, v270, 1, 2, 4, 4);
    v273 = v_fadd32x4(v_shuffle32x4(v269, v269, 2, 0, 5, 6), v_shuffle32x4(v269, v269, 1, 2, 4, 5));
    v274 = v_fadd32x4(v273, v_shuffle32x4(v269, v269, 0, 1, 6, 4));
    v275 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v269, v273), v274, 0, 1, 2, 7));
    v276 = rsqrtps(v275);
    v277 = v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7)));
    v278 = v_shuffle32x4(v266, v266, 1, 1, 5, 5);
    v279 = v_shuffle32x4(v267, v267, 2, 2, 6, 6);
    v280 = v_shuffle32x4(v_shuffle32x4(v266, v267, 4, 5, 2, 3), v265, 2, 0, 5, 4);
    v281 = (uint32_t)v265;
    v282 = v_shuffle32x4(v281, v281, 0, 0, 0, 0);
    v283 = v_fadd32x4(v280, v272);
    v284 = v_fsub32x4(v280, v272);
    v285 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v276, v276), v275), u128(0x3f0000003f000000, 0x3f0000003f000000)), v276, v276), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v286 = v_shuffle32x4(v283, v284, 4, 1, 2, 3);
    v287 = v_shuffle32x4(v283, v284, 0, 5, 2, 3);
    v288 = (uint32_t)v285;
    v289 = (uint32_t)v_fcmp_olt32x4(0, v274);
    v290 = v_select32x4(v_shuffle32x4(v289, v289, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v285, v285, 3, 3, 7, 7), v_shuffle32x4(v284, v275, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v282, v279) & v_fcmp_olt32x4(v278, v279), v_fmul32x4(v_shuffle32x4(v285, v285, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v283, v284, 1, 0, 6, 6), v275, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v282, v278), v_fmul32x4(v_shuffle32x4(v285, v285, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v287, v287, 1, 2), v275, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v286, v286, 0, 2, 5, 4), v275, 4, 1, 2, 3)))));
    v291 = v_fmul32x4(v290, v290);
    v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
    v293 = v_fadd32x4(v_shuffle32x4(v292, v292, 0, 2, 4, 6), v_shuffle32x4(v292, v292, 1, 3, 5, 7));
    v294 = rsqrtps(v293);
    v295 = v_select32x4(v277, v_fmul32x4(v290, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v294, v294), v293), u128(0x3f0000003f000000, 0x3f0000003f000000)), v294, v294)), u128(0x3f80000000000000, 0x0));
    v296 = rcpps(v263);
    *(uint128_t *)local_3a8 = v295;
    *(uint128_t *)&local_3a8[16] = v256;
    v297 = v277 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v296, v263, u128(0xbf800000bf800000, 0xbf800000bf800000))), v296, v296);
    *(uint128_t *)&local_3a8[32] = v297;
    v298 = ((struct class_146699e40 *)(*(ptr_u *)&local_118[24]));
    sub_145592390(v298, ((struct s_14007c4d0_32 *)(local_3a8)));
    v299 = *(uint128_t *)&local_1f8[80];
    if (*(uint32_u *)&g_147c34120 != 0) {
        v300 = (uint32_t)v295;
        v301 = v_shuffle32x4(v295, v295, 3, 3, 7, 7);
        v302 = v299 ^ v_shuffle32x4(v295, v295, 2, 0, 5, 7);
        *(uint128_t *)&local_298[96] = v_shuffle32x4(v300, v300, 0, 0, 0, 0);
        *(uint128_t *)&local_298[80] = v_shuffle32x4(v295, v295, 1, 2, 4, 7);
        *(uint128_t *)&local_298[112] = v_shuffle32x4(v295, v295, 1, 1, 5, 5);
        *(uint128_t *)&local_298[128] = v_shuffle32x4(v295, v295, 2, 2, 6, 6);
        v303 = 0;
        v304 = 0;
        do {
            v305 = *(uint32_u *)(*(uint64_u *)&g_147c340f0 + v303);
            if (v305 == 0x6686685c) goto continue_b64;
            if ((uint8_t)sub_1400746e0(v298, v305, local_118) == 0) goto continue_b64;
            v306 = *(uint32_u *)local_118;
            if ((uint32_t)sub_144da5a50(v298, (uint32_t)v306) == -1) goto continue_b64;
            sub_144e35140(v298, (uint32_t)v306, local_148);
            v307 = v_fmul32x4(v297, *(uint128_u *)&local_148[16]);
            v308 = *(uint128_t *)&local_298[80];
            v309 = v_fmul32x4(v297, *(uint128_u *)&local_148[32]);
            v310 = *(uint128_t *)local_148;
            v311 = v_fmuladd32x4(v302, v_shuffle32x4(v307, v307, 1, 2, 4, 7), v_fmul32x4(v308, v_shuffle32x4(v307, v307, 2, 0, 5, 7)));
            v312 = v_fadd32x4(v311, v311);
            v313 = v299 ^ v310;
            v314 = v_fmuladd32x4(v302, v_shuffle32x4(v312, v312, 1, 2, 4, 7), v_fmuladd32x4(v308, v_shuffle32x4(v312, v312, 2, 0, 5, 7), v_fmuladd32x4(v301, v312, v_fadd32x4(v307, *(uint128_u *)&local_298[64]))));
            v315 = v_shuffle32x4(v313, v310, 0, 5, 2, 7);
            v316 = v_shuffle32x4(v313, v310, 4, 1, 2, 7);
            v317 = v_fmuladd32x4(v_shuffle32x4(v316, v316, 1, 0, 7, 6), *(uint128_u *)&local_298[128], v_fmuladd32x4(v_shuffle64x2(v310, v313, 1, 2), *(uint128_u *)&local_298[112], v_fmuladd32x4(v_shuffle32x4(v315, v315, 3, 2, 5, 4), *(uint128_u *)&local_298[96], v_fmul32x4(v301, v310))));
            *(uint128_t *)local_148 = v317;
            *(uint128_t *)&local_148[16] = v314;
            *(uint128_t *)&local_148[32] = v309;
            v318 = (void *)v298->f0x0_64;
            v319 = (int64_t)v306 << 1;
            v320 = *(uint16_u *)(((char *)(v318)) + (int64_t)(int32_t)v298->f0x1d8_32 * 96 + v319 + 48);
            if (v320 != -1) {
                v321 = *(v256_u *)local_148;
                v322 = ((char *)(v318)) + (int64_t)v320 * 48;
                *(v256_u *)(((char *)(v322)) + 16) = *(v256_u *)&local_148[16];
                *(v256_u *)v322 = v321;
            }
            v323 = sub_144da5a50(v298, (uint32_t)v306);
            if (__builtin_expect(!!((uint32_t)v323 == -1), 0)) {
                v324 = v298->f0x1d8_32;
                v325 = (void *)v298->f0x0_64;
                v326 = ((char *)(v325)) + (uint64_t)(uint32_t)v324 * 48;
                v327 = *(v256_u *)v326;
                v328 = *(v256_u *)(((char *)(v326)) + 16);
                v329 = trunc128_256(v328);
                v330 = extract128_256(v328, 128);
                v331 = trunc128_256(v327);
                v332 = extract128_256(v327, 128);
                v333 = (int64_t)v324 << 1;
                v334 = v324;
            } else {
                v325 = (void *)v298->f0x0_64;
                v335 = v298->f0x1d8_32;
                v333 = (int64_t)v335 << 1;
                v336 = *(uint16_u *)(((char *)(v325)) + (int64_t)v335 * 96 + ((int64_t)(int32_t)v323 << 1) + 48);
                if (v336 == -1) {
                    sub_144da5ae0(v298, local_298, (uint32_t)v323);
                    v334 = v335;
                    goto L_b61;
                }
                v337 = (int64_t)v336 * 48 + ((uint64_t)(uint32_t)v335 * 48 + (uint64_t)v325);
                v338 = *(v256_u *)(v337 + 48);
                v339 = *(v256_u *)(v337 + 64);
                v329 = trunc128_256(v339);
                v330 = extract128_256(v339, 128);
                v331 = trunc128_256(v338);
                v332 = extract128_256(v338, 128);
                v334 = v335;
            }
            *(v256_u *)&local_298[16] = concat256_128(v330, v329);
            *(v256_u *)local_298 = concat256_128(v332, v331);
        L_b61:
            v340 = *(uint16_u *)(((char *)(v325)) + v333 * 48 + v319 + 48);
            if (__builtin_expect(!!(v340 != -1), 0)) {
                v341 = *(uint128_t *)local_298;
                v342 = v317 ^ v299;
                v343 = *(uint128_t *)&local_298[32];
                v344 = v_shuffle32x4(v342, v317, 4, 1, 2, 7);
                v345 = v_shuffle32x4(v342, v317, 0, 5, 2, 7);
                v346 = v_shuffle32x4(v341, v341, 3, 3, 7, 7);
                v347 = (uint32_t)v341;
                v299 = *(uint128_t *)&local_1f8[80];
                v348 = v_fmul32x4(v314, v343);
                v349 = v_shuffle32x4(v341, v341, 1, 2, 4, 7);
                v350 = v_fadd32x4(v348, *(uint128_u *)&local_298[16]);
                v351 = (int64_t)v340 * 48 + ((uint64_t)v325 + (uint64_t)v334 * 48);
                *(uint128_t *)(v351 + 48) = v_fmuladd32x4(v_shuffle32x4(v344, v344, 1, 0, 7, 6), v_shuffle32x4(v341, v341, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v317, v342, 1, 2), v_shuffle32x4(v341, v341, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v345, v345, 3, 2, 5, 4), v_shuffle32x4(v347, v347, 0, 0, 0, 0), v_fmul32x4(v317, v346))));
                v352 = v_fneg32x4(v_shuffle32x4(v341, v341, 2, 0, 5, 7));
                v353 = v_fmuladd32x4(v352, v_shuffle32x4(v348, v348, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v348, v348, 2, 0, 5, 7), v349));
                v354 = v_fadd32x4(v353, v353);
                *(uint128_t *)(v351 + 64) = v_fadd32x4(v_fmuladd32x4(v354, v346, v350), v_fmuladd32x4(v352, v_shuffle32x4(v354, v354, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v354, v354, 2, 0, 5, 7), v349)));
                *(uint128_t *)(v351 + 80) = v_fmul32x4(v309, v343);
            }
            v298 = ((struct class_146699e40 *)(*(ptr_u *)&local_118[24]));
        continue_b64:
            v304 = v304 + 1;
            v303 = v303 + 12;
        } while (v304 < *(uint32_u *)&g_147c34120);
    }
    v355 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_118[16]));
    v356 = *(uint128_t *)&local_358[48];
    v357 = *(uint128_t *)&local_298[144];
    v358 = *(uint128_t *)(((char *)((void *)v355)) + 80);
    v359 = *(uint128_t *)(((char *)((void *)v355)) + 96);
    v360 = *(uint128_t *)(((char *)((void *)v355)) + 112);
    v361 = v_fmul32x4(v358, *(uint128_u *)&local_358[160]);
    v362 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v359, v_shuffle32x4(v360, v359, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_358[176]);
    v363 = v_fmuladd32x4(v360, *(uint128_t *)&local_358[32], v_fmuladd32x4(v359, *(uint128_t *)&local_358[80], v_fmul32x4(v358, *(uint128_u *)&local_358[96])));
    v364 = (uint32_t)v362;
    v365 = v_fmuladd32x4(v359, *(uint128_t *)&local_358[112], v_fmul32x4(v358, *(uint128_u *)&local_358[144]));
    v366 = *(uint128_t *)(((char *)((void *)v355)) + 128);
    *(uint64_u *)local_378 = *(uint64_u *)&local_198[72];
    *(uint128_t *)local_298 = v363;
    *(uint32_u *)&local_378[8] = v37;
    v367 = v_shuffle32x4(v362, v362, 1, 1, 5, 5);
    v368 = v_fmuladd32x4(v360, v_shuffle32x4(v362, v362, 2, 2, 6, 6), v_fmuladd32x4(v359, v367, v_fmuladd32x4(v358, v_shuffle32x4(v364, v364, 0, 0, 0, 0), v366)));
    v369 = v_shuffle32x4(v368, v366, 0, 1, 2, 7);
    v370 = v_fround_rtz32x4(v_fmul32x4(v357, v369));
    v371 = v_shuffle32x4(v_fmuladd32x4(v360, *(uint128_t *)&local_358[64], v_fmuladd32x4(v359, *(uint128_t *)&local_358[128], v361)), v360, 0, 1, 2, 7);
    v372 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v370));
    *(uint128_t *)&local_298[48] = v_shuffle32x4(v_shuffle32x4(v368, v_fmuladd32x4(v370, u128(0xc2000000c2000000, 0xc2000000c2000000), v369), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v372, v372, 0, 0, 0, 0), v366), 0, 1, 2, 7);
    *(uint128_t *)&local_298[16] = v_shuffle32x4(v_fmuladd32x4(v360, v356, v365), v359, 0, 1, 2, 7);
    *(uint128_t *)&local_298[32] = v371;
    sub_1413ce9e0(v355, ((struct s_140004ce0_1 *)(local_378)), local_1f8, ((uint64_t)(local_298)));
    sub_14109c270(((char *)(sub_144fa1050(*(uint32_u *)(*(uint64_u *)&local_118[40] + 156)))) + 16);
    if (*(uint64_u *)&local_118[32] != 0) {
        v373 = (struct s_142d87130_47 *)class_1462e6510__vf36((struct class_1462e6510 *)*(uint64_u *)&local_118[40]);
        v374 = v373->f0x90_32;
        for (;;) {
        continue_b67:
            v375 = v374;
            if ((v374 & 0x1ff0000) == 0) {
                v376 = atomic_cas32((uint64_t)&v373->f0x90_32, v374, v374 + 1);
                v377 = v374 == v376;
                if (v374 == v376) break;
                v374 = v377 ? v375 : (uint64_t)v376;
            } else {
                v378 = atomic_cas32((uint64_t)&v373->f0x90_32, v374, v374 + 256);
                v379 = v374 == v378;
                if (v374 != v378) {
                    v374 = v379 ? v375 : (uint64_t)v378;
                    continue;
                }
                v380 = ((uint32_t)v373->f0x98_64 >> 7) & 0xffffff;
                v381 = v373->f0x98_64;
                v382 = v380;
                while (v382 != 0) {
                    if (__builtin_expect(!!(v381 < 4294967296), 0)) {
                        pause();
                        v381 = v373->f0x98_64;
                    } else {
                        v383 = atomic_cas64((uint64_t)&v373->f0x98_64, (uint64_t)v381, (uint64_t)(v381 + -4294967296));
                        v384 = v381 == v383;
                        v385 = v384 ? v381 : v383;
                        if (v381 == v385) {
                            v374 = v375;
                            goto continue_b67;
                        }
                        v381 = v385;
                    }
                    v382 = v382 - 1;
                }
                v386 = v373->f0x98_64;
                do {
                    *(uint64_u *)local_148 = v386;
                    for (; v386 <= 4294967295; v386 = *(uint64_u *)local_148) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(((char *)((void *)v373)) + 152, 1, local_148) != 0), 0)) {
                            v374 = v375;
                            goto continue_b67;
                        }
                    }
                    v387 = atomic_cas64((uint64_t)&v373->f0x98_64, (uint64_t)v386, (uint64_t)(v386 + -4294967296));
                    v388 = v386 == v387;
                    v386 = v388 ? v386 : v387;
                } while (*(uint64_u *)local_148 != (uint64_t)v386);
                v374 = v375;
            }
        }
        v389 = ((struct s_142d87130_49 *)(*(ptr_u *)(*(uint64_u *)&local_118[32] + 24)));
        if (*(uint32_u *)&g_147c34120 != 0) {
            v390 = *(uint128_t *)local_198;
            v391 = *(uint128_t *)&local_198[16];
            v392 = *(uint128_t *)&local_198[32];
            v393 = *(uint32_u *)&local_198[40];
            v394 = v_shuffle32x4(v393, v393, 0, 0, 0, 0);
            v395 = *(uint32_u *)&local_198[20];
            v396 = v_shuffle32x4(v395, v395, 0, 0, 0, 0);
            v397 = v_shuffle32x4(v392, v_shuffle32x4(v390, v391, 0, 5, 2, 3), 4, 5, 2, 3);
            v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 2, 0, 5, 6), v_shuffle32x4(v397, v397, 1, 2, 4, 5));
            v399 = v_fadd32x4(v398, v_shuffle32x4(v397, v397, 0, 1, 6, 4));
            v400 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v397, v398), v399, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v401 = (uint32_t)v_fcmp_olt32x4(0, v399);
            v402 = rsqrtps(v400);
            v403 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v402, v402), v400), u128(0x3f0000003f000000, 0x3f0000003f000000)), v402, v402), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v404 = v_shuffle32x4(v_shuffle32x4(v391, v392, 4, 5, 2, 3), v390, 2, 0, 5, 4);
            v405 = v_shuffle32x4(v_shuffle32x4(v390, v391, 4, 5, 2, 3), v392, 0, 5, 2, 3);
            v406 = v_shuffle32x4(v405, v405, 1, 2, 4, 4);
            v407 = v_fsub32x4(v404, v406);
            v408 = v_fadd32x4(v404, v406);
            v409 = *(uint32_u *)local_198;
            v410 = v_shuffle32x4(v409, v409, 0, 0, 0, 0);
            v411 = v_shuffle32x4(v408, v407, 0, 5, 2, 3);
            v412 = v_shuffle32x4(v408, v407, 4, 1, 2, 3);
            v413 = (uint32_t)v403;
            v367 = *(uint128_t *)&local_1f8[80];
            v414 = v_select32x4(v_shuffle32x4(v401, v401, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v403, v403, 3, 3, 7, 7), v_shuffle32x4(v407, v400, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v410, v394) & v_fcmp_olt32x4(v396, v394), v_fmul32x4(v_shuffle32x4(v403, v403, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v408, v407, 1, 0, 6, 6), v400, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v410, v396), v_fmul32x4(v_shuffle32x4(v403, v403, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v411, v411, 1, 2), v400, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v413, v413, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v412, v412, 0, 2, 5, 4), v400, 4, 1, 2, 3)))));
            v415 = (uint32_t)v414;
            v416 = 0;
            v417 = 0;
            do {
                v418 = (void *)v389->f0x0_64;
                v419 = *(uint32_u *)(*(uint64_u *)&g_147c340f0 + v416);
                v420 = (struct s_142d87130_50 *)v389->f0x8_64;
                v421 = (void *)v420->f0x0_64;
                v422 = v420->f0x30_32;
                *(uint32_u *)v246 = v419;
                v423 = v33 - 8;
                *(ptr_u *)v423 = local_118;
                if ((uint8_t)sub_1401cfec0(v418, v421, v422, 0x98e1750c, __unset(stack_28), __unset(stack_30)) != 0) {
                    v424 = *(uint128_t *)local_118;
                    v425 = v424 ^ v367;
                    v426 = v_shuffle32x4(v425, v424, 0, 5, 2, 7);
                    v427 = v_shuffle32x4(v425, v424, 4, 1, 2, 7);
                    *(uint128_t *)local_148 = v_fmuladd32x4(v_shuffle32x4(v414, v414, 2, 2, 6, 6), v_shuffle32x4(v427, v427, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v414, v414, 1, 1, 5, 5), v_shuffle64x2(v424, v425, 1, 2), v_fmuladd32x4(v_shuffle32x4(v415, v415, 0, 0, 0, 0), v_shuffle32x4(v426, v426, 3, 2, 5, 4), v_fmul32x4(v424, v_shuffle32x4(v414, v414, 3, 3, 7, 7)))));
                    v428 = (struct s_142d87130_50 *)v389->f0x8_64;
                    v429 = (void *)v389->f0x0_64;
                    v430 = (void *)v428->f0x0_64;
                    v431 = v428->f0x30_32;
                    *(uint32_u *)v246 = v419;
                    *(ptr_u *)v423 = local_148;
                    sub_140473180(v429, v430, v431, 0x98e1750c, __unset(stack_28), __unset(stack_30));
                }
                v417 = v417 + 1;
                v416 = v416 + 12;
            } while (v417 < *(uint32_u *)&g_147c34120);
        }
        if (*(uint32_u *)&g_147c341f0 != 0) {
            v432 = 0;
            v433 = 0;
            do {
                v434 = (void *)v389->f0x0_64;
                v435 = *(uint32_u *)(*(uint64_u *)&g_147c341c0 + v432);
                v436 = (struct s_142d87130_50 *)v389->f0x8_64;
                v437 = (void *)v436->f0x0_64;
                v438 = v436->f0x30_32;
                *(uint32_u *)v246 = v435;
                v439 = v33 - 8;
                *(ptr_u *)v439 = local_118;
                if ((uint8_t)sub_1401cfec0(v434, v437, v438, 0xf791a95f, __unset(stack_28), __unset(stack_30)) != 0) {
                    v440 = *(uint32_u *)local_118;
                    v441 = *(uint128_t *)&local_198[48];
                    v442 = *(uint32_u *)&local_118[4];
                    v443 = *(uint32_u *)&local_118[8];
                    v444 = v_fmuladd32x4(v_shuffle32x4(v443, v443, 0, 0, 0, 0), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v442, v442, 0, 0, 0, 0), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle32x4(v440, v440, 0, 0, 0, 0), *(uint128_u *)local_198, v441)));
                    v445 = v_shuffle32x4(v444, v441, 0, 1, 2, 7);
                    v446 = v_fround_rtz32x4(v_fmul32x4(v357, v445));
                    v447 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v446));
                    v448 = v_shuffle32x4(v_shuffle32x4(v444, v_fmuladd32x4(v446, u128(0xc2000000c2000000, 0xc2000000c2000000), v445), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v447, v447, 0, 0, 0, 0), v441), 0, 1, 2, 7);
                    v449 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v448, v448, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)local_148 = v_fmuladd32x4(v_shuffle64x2(v449, v449, 1, 3), 0x4200000042000000, v448);
                    v450 = (struct s_142d87130_50 *)v389->f0x8_64;
                    v451 = (void *)v389->f0x0_64;
                    v452 = (void *)v450->f0x0_64;
                    v453 = v450->f0x30_32;
                    *(uint32_u *)v246 = v435;
                    *(ptr_u *)v439 = local_148;
                    sub_14013e470(v451, v452, v453, 0xf791a95f, __unset(stack_28), __unset(stack_30));
                }
                v433 = v433 + 1;
                v432 = v432 + 12;
            } while (v433 < *(uint32_u *)&g_147c341f0);
            v367 = 0x4200000042000000;
        }
        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v373)) + 144)));
        v298 = ((struct class_146699e40 *)(*(ptr_u *)&local_118[24]));
    }
    v454 = *(ptr_u *)&local_1f8[64];
    v455 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
    v456 = ((char *)(v454)) + v455;
    v457 = *(uint8_t *)(((char *)(v456)) + 24);
    if (v457 != 30) {
        v458 = v457;
    } else {
        v459 = *(uint8_t *)(((char *)(v456)) + 25);
        if (v459 != 30) {
            v458 = v459;
        } else {
            v460 = *(uint8_t *)(((char *)(v456)) + 26);
            if (v460 != 30) {
                v458 = v460;
            } else {
                v461 = *(uint8_t *)(((char *)(v456)) + 27);
                if (v461 != 30) {
                    v458 = v461;
                } else {
                    v462 = *(uint8_t *)(((char *)(v456)) + 28);
                    if (v462 != 30) {
                        v458 = v462;
                    } else {
                        v463 = *(uint8_t *)(((char *)(v456)) + 29);
                        if (v463 == 30) {
                            sub_14556a7d0(((struct class_1462f7170 *)(*(uint64_u *)&local_118[40])));
                            a1 = ((struct s_1400643a0_34 *)(*(ptr_u *)&local_1f8[72]));
                            a1->f0x56e_8 = a1->f0x56e_8 | 0x10;
                            return;
                        }
                        v458 = v463;
                    }
                }
            }
        }
    }
    v464 = ((struct s_14184dc80_0 *)(*(ptr_u *)(((char *)(v454)) + ((uint64_t)v458 << 3) + 160)));
    if (v464 == NULL) {
        sub_14556a7d0(((struct class_1462f7170 *)(*(uint64_u *)&local_118[40])));
        a1 = ((struct s_1400643a0_34 *)(*(ptr_u *)&local_1f8[72]));
    } else {
        if (*(uint64_u *)&local_118[32] == 0) {
            sub_142bdbb30(v464, v298);
        } else {
            v465 = (struct s_142d87130_52 *)class_1462e6510__vf36((struct class_1462e6510 *)*(uint64_u *)&local_118[40]);
            v466 = v465->f0x90_32;
            for (;;) {
            continue_b103:
                if ((v466 & 0x1ff0000) == 0) {
                    v467 = atomic_cas32((uint64_t)&v465->f0x90_32, v466, v466 + 1);
                    v468 = v466 == v467;
                    if (v466 == v467) break;
                    v466 = v468 ? (uint64_t)v466 : (uint64_t)v467;
                } else {
                    v469 = v466;
                    v470 = atomic_cas32((uint64_t)&v465->f0x90_32, v466, v466 + 256);
                    v471 = v466 == v470;
                    if (v466 != v470) {
                        v466 = v471 ? v469 : (uint64_t)v470;
                        continue;
                    }
                    v472 = ((uint32_t)v465->f0x98_64 >> 7) & 0xffffff;
                    v473 = v465->f0x98_64;
                    v474 = v472;
                    while (v474 != 0) {
                        if (__builtin_expect(!!(v473 < 4294967296), 0)) {
                            pause();
                            v473 = v465->f0x98_64;
                        } else {
                            v475 = atomic_cas64((uint64_t)&v465->f0x98_64, (uint64_t)v473, (uint64_t)(v473 + -4294967296));
                            v476 = v473 == v475;
                            v477 = v476 ? v473 : v475;
                            if (v473 == v477) {
                                v466 = v469;
                                goto continue_b103;
                            }
                            v473 = v477;
                        }
                        v474 = v474 - 1;
                    }
                    v478 = v465->f0x98_64;
                    do {
                        *(uint64_u *)local_148 = v478;
                        for (; v478 <= 4294967295; v478 = *(uint64_u *)local_148) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v465)) + 152, 1, local_148) != 0) {
                                v466 = v469;
                                goto continue_b103;
                            }
                        }
                        v479 = atomic_cas64((uint64_t)&v465->f0x98_64, (uint64_t)v478, (uint64_t)(v478 + -4294967296));
                        v480 = v478 == v479;
                        v478 = v480 ? v478 : v479;
                    } while (*(uint64_u *)local_148 != (uint64_t)v478);
                    v466 = v469;
                }
            }
            sub_141fcc220(v464, ((struct s_140034e90_1 *)(*(uint64_u *)(*(uint64_u *)&local_118[32] + 24))));
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v465)) + 144)));
        }
        v481 = (struct s_142d87130_55 *)sub_14531ddb0(*(uint32_u *)(*(uint64_u *)&local_118[40] + 156));
        if (v481 != NULL) {
            v482 = (struct s_144da54f0_0 *)sub_143401490(((struct s_143401490_0 *)(v481->f0x100_64)));
            if (v482 != NULL) {
                v483 = (struct s_142d87130_56 *)sub_144db7870(((void *)(v481->f0x8_64)));
                v484 = (struct s_142d87130_57 *)v483->f0x80_64;
                v485 = v483->f0xa8_64;
                if (v484 == NULL) {
                    v486 = 0;
                } else {
                    v486 = v484->f0x40_64;
                }
                *(uint64_u *)local_148 = v486;
                *(uint64_u *)&local_148[8] = v485;
                sub_144da54f0(v482, ((struct s_140034e90_1 *)(v464->f0x80_64)), 0, ((uint64_t)(local_148)));
                sub_144da54f0(v482, ((struct s_140034e90_1 *)(v464->f0x88_64)), 0, ((uint64_t)(local_148)));
            }
        }
        if (*(uint32_u *)&g_147c34120 == 0) {
            sub_14556a7d0(((struct class_1462f7170 *)(*(uint64_u *)&local_118[40])));
            a1 = ((struct s_1400643a0_34 *)(*(ptr_u *)&local_1f8[72]));
        } else {
            v487 = v_eq32x4(v367, v367);
            v488 = 0;
            v489 = 0;
            do {
                v490 = *(uint32_u *)(*(uint64_u *)&g_147c340f0 + v488);
                if (v490 == 0x6686685c) goto continue_b143;
                v491 = (struct s_142d87130_58 *)v464->f0x80_64;
                v492 = (struct s_142d87130_59 *)v491->f0x8_64;
                if (v492 == NULL) goto continue_b143;
                v493 = (void *)v492->f0x0_64;
                v494 = ((uint64_t)(sub_1401cfe60(v493, v492->f0x30_32, 0x98e1750c, v490)));
                if (v494 != 0) {
                    v495 = (void *)v491->f0x0_64;
                    v496 = ((char *)(v493)) + (uint64_t)((uint32_t)((v494 - (uint64_t)v493) >> 2) * 0xaaaaaaab) * 12;
                    v497 = *(uint16_u *)(((char *)(v496)) + 10);
                    v498 = *(uint8_t *)(((char *)(v496)) + 8);
                    if (v498 == 3) {
                        *(uint64_u *)(((char *)(v495)) + (v497 << 2)) = 0xffffffffffffffff;
                    } else if (v498 != 4) {
                        *(uint128_t *)(((char *)(v495)) + (v497 << 2)) = v487;
                        v491 = (struct s_142d87130_58 *)v464->f0x80_64;
                        v492 = (struct s_142d87130_59 *)v491->f0x8_64;
                        if (v492 == NULL) goto continue_b143;
                    } else {
                        *(uint32_u *)(((char *)(v495)) + (v497 << 2)) = 0xffffffff;
                    }
                }
                v499 = (void *)v492->f0x0_64;
                v500 = ((uint64_t)(sub_1401cfe60(v499, v492->f0x30_32, 0xf791a95f, *(uint32_u *)(*(uint64_u *)&g_147c340f0 + v488))));
                if (v500 == 0) goto continue_b143;
                v501 = (void *)v491->f0x0_64;
                v502 = ((char *)(v499)) + (uint64_t)((uint32_t)((v500 - (uint64_t)v499) >> 2) * 0xaaaaaaab) * 12;
                v503 = *(uint16_u *)(((char *)(v502)) + 10);
                v504 = *(uint8_t *)(((char *)(v502)) + 8);
                if (v504 == 3) {
                    *(uint64_u *)(((char *)(v501)) + (v503 << 2)) = 0xffffffffffffffff;
                } else if (v504 != 4) {
                    *(uint128_t *)(((char *)(v501)) + (v503 << 2)) = v487;
                } else {
                    *(uint32_u *)(((char *)(v501)) + (v503 << 2)) = 0xffffffff;
                }
            continue_b143:
                v489 = v489 + 1;
                v488 = v488 + 12;
            } while (v489 < *(uint32_u *)&g_147c34120);
            sub_14556a7d0(((struct class_1462f7170 *)(*(uint64_u *)&local_118[40])));
            a1 = ((struct s_1400643a0_34 *)(*(ptr_u *)&local_1f8[72]));
        }
    }
    a1->f0x56e_8 = a1->f0x56e_8 | 0x10;
    return;
}

void sub_142d88fb0(struct s_142d88fb0_0 *a1, struct s_142d88fb0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v13;
    uint32_t v2, v4, v6;
    struct s_142d88fb0_32 *v3;
    struct s_142d88fb0_33 *v5;
    struct s_142029d30_0 *v7;
    v256_t v8, v11;
    struct s_142d88fb0_34 *v9;
    struct s_1440f71c0_0 *v10;
    struct s_142d88fb0_35 *v12;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = (void *)a5;
    *(uint128_t *)(((char *)((void *)a1)) + 1168) = *(uint128_t *)a4;
    v2 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x4a0_32 < v2) {
        *(uint128_t *)(((char *)((void *)a1)) + 1152) = *(uint128_t *)a3;
    }
    a1->f0x4a0_32 = v2;
    if (*(uint32_u *)&g_1480129d8 == v2) {
        a1->f0x4a0_32 = v2 + 1;
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        v5 = (struct s_142d88fb0_33 *)sub_144da6540(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            v7 = (struct s_142029d30_0 *)v5->f0x10c8_64;
            if (v7 == NULL) {
                v6 = v4;
            } else {
                v8 = *(v256_u *)v1;
                *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(v1)) + 32);
                *(v256_u *)local_68 = v8;
                sub_142029d30(v7, a2, local_68);
                v6 = v3->f0x9c_32;
            }
        }
        v9 = (struct s_142d88fb0_34 *)sub_144da6540(v6);
        if (v9 != NULL) {
            v10 = (struct s_1440f71c0_0 *)v9->f0x10b0_64;
            if (v10 != NULL) {
                v11 = *(v256_u *)v1;
                *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(v1)) + 32);
                *(v256_u *)local_a8 = v11;
                sub_1440f71c0(v10, a2, local_a8);
            }
        }
    }
    v12 = (struct s_142d88fb0_35 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v12 != NULL) {
        v13 = (void *)v12->f0x1f30_64;
        if (v13 != NULL) {
            VCALL(v13, 2)(v13); return;
        }
    }
    return;
}

void sub_142d890e0(struct s_142d890e0_0 *a1, struct s_142d890e0_1 *a2)
{
    struct s_142d890e0_33 *v1;
    uint64_t v2, v11, v13, v34, v36, v44, v45, v50, v62, v68;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v14, *v39, *v41;
    struct s_142d890e0_34 *v4;
    uint32_t v12, v24, v28, v37, v43, v47, v48, v51, v53, v55;
    uint8_t v15, v16, v17, v18, v19, v20, v21, v38, v64;
    struct s_142d890e0_35 *v22;
    uint128_t v23;
    struct s_142d8a0e0_0 *v25;
    struct s_142d890e0_38 *v26, *v69;
    struct s_142d890e0_39 *v27, *v70;
    struct s_142d890e0_40 *v29;
    struct s_142d890e0_41 *v30;
    struct s_142d890e0_42 *v31;
    struct s_142d890e0_43 *v32;
    struct s_142d890e0_44 *v33;
    struct s_142d890e0_48 *v35;
    struct s_1447c22a0_0 *v40, *v42;
    struct s_142d890e0_50 *v46;
    bool v49, v52, v57, v61;
    int64_t v54, v56, v58, v59, v60;
    int32_t v63;
    struct s_14269f2d0_0 *v65;
    struct s_142d890e0_52 *v66;
    struct class_1463ce850 *v67;
    uint8_t local_100[32];
    uint8_t local_e0[80];
    uint8_t local_90[9];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142d890e0_33 *)a1->f0x28_64;
    v2 = a1->f0x8_64;
    a1->f0x14_8 = a1->f0x14_8 | 0x80;
    v3 = (void *)v1->f0x170_64;
    v4 = (struct s_142d890e0_34 *)(v2 & 0xfffffffffffffff0);
    v5 = ((char *)(v3)) + 112;
    *(uint128_t *)v5 = v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), *(uint128_u *)v5, 0, 1, 2, 7);
    v6 = ((char *)(v3)) + 128;
    *(uint128_t *)v6 = v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), *(uint128_u *)v6, 0, 1, 2, 7);
    v7 = ((char *)(v3)) + 144;
    *(uint128_t *)v7 = v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), *(uint128_u *)v7, 0, 1, 2, 7);
    v8 = ((char *)(v3)) + 160;
    *(uint128_t *)v8 = v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), *(uint128_u *)v8, 0, 1, 2, 7);
    v9 = ((char *)(v3)) + 176;
    *(uint128_t *)v9 = v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), *(uint128_u *)v9, 0, 1, 2, 7);
    v10 = ((char *)(v3)) + 192;
    *(uint128_t *)v10 = v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), *(uint128_u *)v10, 0, 1, 2, 7);
    v11 = sub_144d9fa40(v4->f0x9c_32);
    if (v11 == 0) {
        v12 = 0;
    } else {
        v13 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
        v14 = (void *)(v11 + v13);
        v15 = *(uint8_t *)(((char *)(v14)) + 24);
        if (v15 != 30) {
            v16 = v15;
        } else {
            v17 = *(uint8_t *)(((char *)(v14)) + 25);
            if (v17 != 30) {
                v16 = v17;
            } else {
                v18 = *(uint8_t *)(((char *)(v14)) + 26);
                if (v18 != 30) {
                    v16 = v18;
                } else {
                    v19 = *(uint8_t *)(((char *)(v14)) + 27);
                    if (v19 != 30) {
                        v16 = v19;
                    } else {
                        v20 = *(uint8_t *)(((char *)(v14)) + 28);
                        if (v20 != 30) {
                            v16 = v20;
                        } else {
                            v21 = *(uint8_t *)(((char *)(v14)) + 29);
                            if (v21 == 30) {
                                v12 = 0;
                                goto L_b10;
                            }
                            v16 = v21;
                        }
                    }
                }
            }
        }
        v22 = ((struct s_140001140_32 *)(*(ptr_u *)(v11 + ((uint64_t)v16 << 3) + 160)));
        if (v22 == NULL) {
            v12 = 0;
        } else {
            v12 = (uint32_t)sub_1406f96b0(((void *)(v22->f0x8_64)));
        }
    }
L_b10:
    a1->f0x4ec_32 = *(uint32_u *)&g_14abbef40;
    sub_141fd8680(a1);
    a1->f0x4b0_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1136) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1144) = 0xbf800000bf800000;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v23 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_e0[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_e0[32] = v23;
    *(ptr_u *)local_e0 = local_e0;
    *(uint32_u *)&local_e0[8] = 0;
    *(uint32_u *)&local_e0[24] = 0;
    *(uint8_t *)&local_e0[28] = 0;
    *(uint64_u *)&local_e0[16] = 0xffffffff00000000;
    *(uint32_u *)&local_e0[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_e0)));
    sub_141ae14e0(a1->f0x8_64, *(uint32_u *)&local_e0[8], *(uint32_u *)&local_e0[16]);
    sub_141fd8740(a1);
    if ((v1->f0x1a_8 & 0x20) == 0 && a1->f0x7d0_8 == 1) {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1952);
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 1936);
        sub_14197bf70(v1, &local_68, &local_58);
    }
    a1->f0x7d0_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1936) = v256(0, 0, 0, 0);
    if ((a1->f0x56e_8 & 1) == 0) {
        v24 = v4->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v24) == 0) {
            v1->f0x1d_8 = v1->f0x1d_8 | 4;
        } else if ((*(uint8_t *)(((char *)(sub_1450ed6c0(v24))) + 336) & 1) == 0) {
            v1->f0x1d_8 = v1->f0x1d_8 | 4;
        } else {
            v25 = (struct s_142d8a0e0_0 *)sub_144f59270(a1);
            if ((uint8_t)sub_142d89a20(v25, ((struct s_14000c2f0_34 *)(sub_144de6230(v24)))) != 0) {
                v1->f0x1d_8 = v1->f0x1d_8 | 4;
            }
        }
    }
    a1->f0x56e_8 = a1->f0x56e_8 & 0xfe;
    if (a2->f0x10_8 == 1) {
        v26 = (struct s_142d890e0_38 *)a2->f0x0_64;
        if (v26 != NULL) {
            if ((v26->f0x154_8 & 1) == 0) {
                v27 = NULL;
            } else {
                v27 = (struct s_142d890e0_39 *)v26->f0x48_64;
            }
            if ((uint8_t)sub_144e238f0(v4->f0x9c_32) == 0) {
                v28 = v26->f0x10_32;
                *(ptr_u *)local_100 = a1;
                *(ptr_u *)local_e0 = local_100;
                *(ptr_u *)&local_e0[8] = (void *)sub_142d89a40;
                *(ptr_u *)&local_e0[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
                *(uint32_u *)&local_100[8] = v28;
                sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_e0)));
            }
            if (v26->f0x155_8 == 13) {
                if ((uint8_t)sub_144e238f0(v4->f0x9c_32) == 0 && v27 != NULL) {
                    v29 = (struct s_142d890e0_40 *)sub_1450f21c0(v27->f0x9c_32);
                    if (v29 != NULL && (v29->f0x17_8 & 1) != 0) {
                        a1->f0x12_8 = a1->f0x12_8 | 0x40;
                    }
                }
            }
        }
    }
    if ((v1->f0x1a_8 & 0x20) == 0) {
        sub_142d78ab0(a1, v4, v12, 0);
    }
    if (v1->f0x156_8 == 1) {
        v1->f0x1c_8 = v1->f0x1c_8 | 1;
        sub_1450f0720(((struct s_1450f0720_0 *)(local_e0)), ((struct s_14002cd70_0 *)(sub_1402c4ea0(v1))));
        v30 = ((struct s_140007340_32 *)(*(ptr_u *)&local_e0[8]));
        v31 = ((struct s_142d890e0_42 *)(*(ptr_u *)&local_e0[16]));
        while (v30 != NULL) {
            v30->f0x18_8 = v30->f0x18_8 | 2;
            if (v31 == NULL) break;
            v31 = (struct s_142d890e0_42 *)v31->f0xa0_64;
            if (v31 == NULL) break;
            v30 = (struct s_142d890e0_41 *)v31->f0x80_64;
        }
        sub_140735f40(((struct s_1400554e0_0 *)(local_e0)));
    }
    sub_1454526b0(((struct s_1454526b0_0 *)(local_e0)), v1, 0);
    *(uint64_u *)local_100 = 0;
    *(uint8_t *)&local_100[8] = 255;
    *(uint32_u *)&local_100[12] = 0xffffffff;
    *(uint8_t *)&local_100[16] = 0;
    *(uint16_u *)&local_100[20] = 0;
    while (*(uint64_u *)local_e0 != 0 || *(uint8_t *)&local_e0[8] != 255) {
        sub_1402d2930(((struct s_1402d2930_0 *)(local_90)), ((struct s_1402d2930_1 *)(local_e0)));
        v32 = ((struct s_142d890e0_43 *)(*(ptr_u *)local_90));
        v33 = (struct s_142d890e0_44 *)v32->f0x20_64;
        if (v33 != NULL && (v33->f0x26e_8 & 2) != 0) {
            v34 = sub_1401c0010(v32, *(uint16_u *)(*(uint64_u *)(v32->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_90[8] * 432 + 386));
            v35 = ((struct s_140003340_34 *)(*(ptr_u *)local_90));
            if (v35 == NULL) {
                v36 = 0;
            } else {
                v37 = v35->f0x10_32;
                v36 = v37 + (v37 == 0);
            }
            v38 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v33)), ((uint64_t)(uint16_t)v34 << 32) | v36 | 0xffff000000000000);
            if (v38 != 255) {
                v39 = *(ptr_u *)(((char *)((void *)v33)) + ((uint64_t)v38 << 3) + 1048);
                if (v39 != NULL) {
                    v40 = ((struct s_1447c22a0_0 *)(((char *)(v39)) + 16));
                    sub_1447c22a0(v40);
                    goto continue_b48;
                }
            }
        }
        v41 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_90 + 48) + 24);
        if (v41 == NULL) goto continue_b48;
        v42 = ((struct s_1447c22a0_0 *)(((char *)(v41)) + (uint64_t)*(uint8_t *)&local_90[8] * 432));
        sub_1447c22a0(v42);
    continue_b48:
        sub_14069f1b0(((struct s_14069f1b0_0 *)(local_90)), 0.5f);
        sub_142116c30(((struct s_142116c30_0 *)(local_90)), 0.1f);
        sub_1406a2840(((struct s_1406a2840_0 *)(local_90)));
        *(uint8_t *)&local_e0[8] = *(uint8_t *)&local_e0[8] + 1;
        sub_145452990(((struct s_1454526b0_0 *)(local_e0)));
    }
    *(ptr_u *)&local_100[24] = v1;
    sub_1406a2840(((struct s_1406a2840_0 *)(local_100)));
    sub_1406a2840(((struct s_1406a2840_0 *)(local_e0)));
    v43 = v4->f0x9c_32;
    v44 = sub_144d9fa40(v43);
    if (v44 != 0) {
        if ((uint8_t)sub_144db7b20(v43) == 0) {
            if ((uint8_t)sub_144eb1320(v43) == 0) goto L_b83;
        }
        v45 = sub_1411b4210(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v43) + 1616))));
        if ((v4->f0xed_8 & 1) != 0 || (v45 != 0 && ((*(uint8_t *)(v45 + 305) & 0x10) != 0 || (*(uint8_t *)(v45 + 449) & 1) != 0))) {
            *(ptr_u *)&local_e0[64] = a2;
            *(ptr_u *)&local_e0[72] = v4;
            v46 = (struct s_142d890e0_50 *)class_1462e6510__vf36((struct class_1462e6510 *)v4);
            v47 = v46->f0x90_32;
            for (;;) {
            continue_b64:
                if ((v47 & 0x1ff0000) == 0) {
                    v48 = atomic_cas32((uint64_t)&v46->f0x90_32, v47, v47 + 1);
                    v49 = v47 == v48;
                    if (v47 == v48) break;
                    v47 = v49 ? (uint64_t)v47 : (uint64_t)v48;
                } else {
                    v50 = v47;
                    v51 = atomic_cas32((uint64_t)&v46->f0x90_32, v47, v47 + 256);
                    v52 = v47 == v51;
                    if (v47 != v51) {
                        v47 = v52 ? v50 : (uint64_t)v51;
                        continue;
                    }
                    v53 = ((uint32_t)v46->f0x98_64 >> 7) & 0xffffff;
                    v54 = v46->f0x98_64;
                    v55 = v53;
                    while (v55 != 0) {
                        if (__builtin_expect(!!(v54 < 4294967296), 0)) {
                            pause();
                            v54 = v46->f0x98_64;
                        } else {
                            v56 = atomic_cas64((uint64_t)&v46->f0x98_64, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                            v57 = v54 == v56;
                            v58 = v57 ? v54 : v56;
                            if (v54 == v58) {
                                v47 = v50;
                                goto continue_b64;
                            }
                            v54 = v58;
                        }
                        v55 = v55 - 1;
                    }
                    v59 = v46->f0x98_64;
                    do {
                        *(uint64_u *)local_e0 = v59;
                        for (; v59 <= 4294967295; v59 = *(uint64_u *)local_e0) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v46)) + 152, 1, local_e0) != 0) {
                                v47 = v50;
                                goto continue_b64;
                            }
                        }
                        v60 = atomic_cas64((uint64_t)&v46->f0x98_64, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
                        v61 = v59 == v60;
                        v59 = v61 ? v59 : v60;
                    } while (*(uint64_u *)local_e0 != (uint64_t)v59);
                    v47 = v50;
                }
            }
            v62 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3 + 1;
            v63 = 0xff000000;
            do {
                v64 = *(uint8_t *)(v44 + ((v63 >> 24) + v62) + 24);
                v63 = v63 + 16777216;
            } while (v64 == 30);
            sub_14547cdc0(((struct s_14300b8a0_0 *)(*(uint64_u *)(v44 + ((uint64_t)v64 << 3) + 160))), ((struct s_1400095e0_35 *)(local_e0)));
            v65 = ((struct class_146208640 *)(*(ptr_u *)&local_100[24]));
            local_78 = 0;
            sub_14269f2d0(v65, ((struct s_1405668f0_0 *)(local_e0)), ((uint64_t)(&local_78)));
            sub_141924500(((struct s_14002cd70_0 *)(a1->f0x28_64)), 0, *(uint32_u *)&g_149e39074);
            sub_141924500(((struct s_14002cd70_0 *)(a1->f0x28_64)), 1, *(uint32_u *)&g_149e3908c);
            sub_141924500(((struct s_14002cd70_0 *)(a1->f0x28_64)), 2, *(uint32_u *)&g_149e390a4);
            sub_141924500(((struct s_14002cd70_0 *)(a1->f0x28_64)), 3, *(uint32_u *)&g_149e390bc);
            sub_141924500(((struct s_14002cd70_0 *)(a1->f0x28_64)), 4, *(uint32_u *)&g_149e390d4);
            sub_144e2aa90(local_e0);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v46)) + 144)));
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_e0[72]));
            a2 = ((struct s_142d890e0_1 *)(*(ptr_u *)&local_e0[64]));
        }
    }
L_b83:
    a1->f0x56e_8 = a1->f0x56e_8 | 4;
    sub_142d761e0(a1, 0);
    ((void (*)(FD_ANYARGS))sub_141fd87b0)(a1, 1);
    a1->f0x4e4_32 = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)(((char *)(sub_144e371c0(v4->f0x9c_32))) + 98) = 1;
    v66 = (struct s_142d890e0_52 *)sub_144f12500(v4->f0x9c_32);
    if (v66 != NULL) {
        v66->f0x21b_8 = v66->f0x21b_8 | 2;
    }
    *(ptr_u *)local_100 = v4;
    *(ptr_u *)local_e0 = local_100;
    *(ptr_u *)&local_e0[8] = (void *)sub_142d89af0;
    *(ptr_u *)&local_e0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e0)));
    v67 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v68 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v4)));
    v67->vt->vf1(v67, v68, *(uint64_u *)&local_100[24], a2);
    if ((int32_t)(a1->f0x4ac_32 << 28) >= 536870913) {
        sub_1415a2f50(a1);
        *(ptr_u *)local_100 = a1;
        *(ptr_u *)local_e0 = local_100;
        *(ptr_u *)&local_e0[8] = (void *)sub_142d89b40;
        *(ptr_u *)&local_e0[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e0)));
    }
    if (a2->f0x10_8 != 1) {
        return;
    }
    v69 = (struct s_142d890e0_38 *)a2->f0x0_64;
    if (v69 == NULL) {
        return;
    }
    v70 = (struct s_142d890e0_39 *)v69->f0x48_64;
    if (((v70 == NULL) | ((v69->f0x154_8 & 1) == 0)) == 0 && v70->f0x30_8 == 4) {
        if ((uint8_t)sub_144eaa590(v70->f0x9c_32) == 0) {
            if ((uint8_t)sub_144eb1320(v4->f0x9c_32) != 0) {
                sub_1414fd560(v4, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
            }
        }
    }
    return;
}

int32_t sub_142d89a20(struct s_142d8a0e0_0 *a1, struct s_142d89a20_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return sub_142d8a0e0(a1, a2->f0x38_64);
}

void sub_142d89a40(struct s_142d89a40_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2;
    struct s_14026db50_1 *v3;
    struct s_142d89a40_33 *v4;
    uint128_t v5, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x8_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = (struct s_142d89a40_33 *)a1->f0x0_64;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
            v6 = (uint32_t)(uint16_t)v5 | 0x10000;
            sub_14026db50(&local_38, v3, v6);
            sub_14026db50(&local_48, ((struct s_14002cd70_0 *)(v4->f0x28_64)), v6);
            v7 = v_fsub32x4(local_38, local_48);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 100.0f) {
                v4->f0x12_8 = v4->f0x12_8 | 0x40;
            }
        }
    }
    return;
}

uint64_t sub_142d89af0(void *a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = *(uint64_u *)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142d89c90;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_28 = v1;
    return ((uint64_t)(sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_20)))));
}

uint64_t sub_142d89b40(void *a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = *(uint64_u *)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142d89b90;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_28 = v1;
    return ((uint64_t)(sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_20)))));
}

uint64_t sub_142d89b90(void *a1)
{
    return sub_142d89ba0(((struct s_1400643a0_34 *)(*(uint64_u *)a1)));
}

uint64_t sub_142d89ba0(struct s_142d89ba0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3;
    uint8_t local_50[60];

    v1 = sub_144ead4e0(a1->f0x8_64, ((void *)(a1->f0x28_64)));
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0x4ac_32 & 0xf;
    if (v2 != 4) {
        return v2;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v3 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_50[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_50[32] = v3;
    *(ptr_u *)local_50 = local_50;
    *(uint32_u *)&local_50[8] = 0;
    *(uint32_u *)&local_50[24] = 0;
    *(uint8_t *)&local_50[28] = 0;
    *(uint64_u *)&local_50[16] = 0xffffffff00000000;
    *(uint32_u *)&local_50[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_50)));
    *(uint8_t *)&local_50[56] = *(uint8_t *)&local_50[56] | 1;
    v1 = sub_141c54d80(a1, ((struct s_141c54d80_1 *)(local_50)), 0.0);
    return v1;
}

uint64_t sub_142d89c90(void *a1)
{
    struct s_142d89c90_32 *v1;
    uint64_t v2;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    v2 = sub_14501d380(v1->f0x9c_32);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_141fa70f0(v1);
}

uint64_t sub_142d89cc0(struct s_142d89cc0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v6, v9, v10, v13, v18, v33, v38, v40, v42;
    bool v3, v39, v44, v48;
    void *v5, *v25;
    struct s_142d89cc0_32 *v7;
    uint64_t v8, v11, v12, v14, v15, v16, v17, v19, v20, v22, v23, v26, v27, v29, v30, v36, v37;
    struct s_1450caf90_0 *v21;
    v256_t v24;
    struct s_145ecad90_0 *v28;
    uint8_t v31, v32, v34, v35;
    uint64_t v41, v43, v45, v46, v47;
    uint8_t local_72;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    local_71 = a4;
    local_72 = a3;
    v1 = a1->f0x30_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 0)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (__builtin_expect(!!(v1 != v2), 0)) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32;
            v5 = (void *)a1->f0x8_64;
            v6 = a1->f0x20_32;
            v7 = (struct s_142d89cc0_32 *)sub_142d7ace0(v4, v5, a2);
            if (v7 == NULL) {
                if (__builtin_expect(!!(v4 != a1->f0x0_32), 1)) {
                    v8 = v4;
                } else {
                    v9 = (v4 > 1 ? v4 >> 1 : 1) + v4;
                    v5 = (void *)sub_144d9c140(8, (uint64_t)v9 * 2128);
                    v10 = a1->f0x4_32;
                    if (v10 != 0) {
                        local_60 = a1->f0x8_64;
                        *(uint64_u *)&local_58[16] = (uint64_t)v10 * 0xfffffffffffff7b0;
                        local_68 = 2072;
                        local_70 = (uint64_t)v5;
                        do {
                            if (local_70 == 0) goto continue_b42;
                            v11 = local_60;
                            v12 = local_68;
                            *(uint64_u *)local_70 = 256;
                            v13 = *(uint32_u *)(v11 + v12 - 2068);
                            if (v13 != 0) {
                                if (v13 >= 257) {
                                    *(uint32_u *)local_70 = v13;
                                }
                                v14 = local_60;
                                v15 = local_68;
                                *(uint64_u *)&local_58[8] = v13;
                                memcpy(((void *)(local_70 + 8)), ((void *)(v14 + v15 - 2064)), (uint64_t)v13 << 2);
                                *(uint32_u *)(local_70 + 4) = *(uint64_u *)&local_58[8];
                            }
                            v16 = local_60;
                            v17 = local_68;
                            *(uint64_u *)(local_70 + 1032) = 256;
                            v18 = *(uint32_u *)(v16 + v17 - 1036);
                            if (v18 != 0) {
                                if (v18 >= 257) {
                                    *(uint32_u *)(local_70 + 1032) = v18;
                                }
                                v19 = local_60;
                                v20 = local_68;
                                *(uint64_u *)&local_58[8] = v18;
                                memcpy(((void *)(local_70 + 1040)), ((void *)(v19 + v20 - 1032)), (uint64_t)v18 << 2);
                                *(uint32_u *)(local_70 + 1036) = *(uint64_u *)&local_58[8];
                            }
                            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_60 + local_68)));
                            *(ptr_u *)(local_70 + 2072) = v21;
                            if (v21 != NULL) {
                                v22 = sub_1450caf90(v21, ((void *)(local_70 + 2072)));
                                *(uint16_u *)(local_70 + 2064) = v22;
                            }
                            v23 = local_60 + local_68;
                            v24 = *(v256_u *)(v23 + 8);
                            v25 = (void *)local_70;
                            *(v256_u *)(((char *)(v25)) + 2096) = *(v256_u *)(v23 + 24);
                            *(v256_u *)(((char *)(v25)) + 2080) = v24;
                        continue_b42:
                            local_70 = local_70 + 2128;
                            v26 = local_68;
                            v27 = *(uint64_u *)&local_58[16] + v26;
                            local_68 = v26 + 2128;
                        } while (v27 != -56);
                        local_70 = (uint64_t)v10 * 2128;
                        do {
                            v28 = (struct s_145ecad90_0 *)local_60;
                            sub_145ecad90(v28);
                            local_60 = (uint64_t)v28 + 2128;
                            v29 = local_70;
                            local_70 = v29 - 2128;
                        } while (v29 != 2128);
                    }
                    v30 = a1->f0x8_64;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    a1->f0x8_64 = (uint64_t)v5;
                    a1->f0x0_32 = v9;
                    v8 = a1->f0x4_32;
                }
                a1->f0x4_32 = v8 + 1;
                v7 = ((struct s_14153bf60_0 *)(((char *)(v5)) + (uint64_t)(uint32_t)v8 * 2128));
                if (v5 != NULL) {
                    sub_14153bf60(v7);
                }
            } else if (v7->f0x84c_8 == 1) {
                a1->f0x20_32 = v6 - 1;
            }
            v31 = local_71;
            v32 = local_72;
            sub_14153bfa0(((struct s_14153bfa0_0 *)(v7)));
            v7->f0x820_32 = a2;
            v7->f0x844_8 = v32;
            v7->f0x84c_8 = 0;
            v7->f0x845_8 = 1;
            v7->f0x846_8 = v31;
            v7->f0x840_32 = 0;
            v33 = a1->f0x20_32;
            if (v33 != v6) {
                v34 = v6 == 0;
                v35 = v34;
                v36 = (__clobbered_r9 & 0xffffffffffffff00) | ((v33 == 0) | v34);
            } else {
                v35 = 0;
                v36 = 0;
            }
            sub_142d75c30(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v4 == 0), 1, v36, v35);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)))));
        }
        v37 = v1;
        v38 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v39 = v1 == v38;
        if (__builtin_expect(!!(v1 != v38), 0)) {
            v1 = v39 ? v37 : (uint64_t)v38;
            continue;
        }
        v40 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v41 = a1->f0x40_64;
        v42 = v40;
        while (v42 != 0) {
            if (__builtin_expect(!!(v41 < 4294967296), 0)) {
                pause();
                v41 = a1->f0x40_64;
            } else {
                v43 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                v44 = v41 == v43;
                v45 = v44 ? v41 : v43;
                if (v41 == v45) goto L_b16;
                v41 = v45;
            }
            v42 = v42 - 1;
        }
        v46 = a1->f0x40_64;
        do {
            *(uint64_u *)local_58 = v46;
            for (; v46 <= 4294967295; v46 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_58) != 0) goto L_b16;
            }
            v47 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
            v48 = v46 == v47;
            v46 = v48 ? v46 : v47;
        } while (*(uint64_u *)local_58 != (uint64_t)v46);
    L_b16:
        v1 = v37;
    }
}

int32_t sub_142d8a0e0(struct s_142d8a0e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v10, v12, v14;
    bool v3, v11, v16, v20;
    struct s_144e4ae10_0 *v6;
    uint64_t v7, v8, v9;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 != 0) {
                v4 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
                return v4;
            }
            v5 = a1->f0x4_32;
            if (v5 == 0) {
                v4 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
                return v4;
            }
            v6 = (struct s_144e4ae10_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 * 2128 - 2128;
            do {
                v8 = sub_144e4ae10(v6, 0, 0);
                if ((uint8_t)v8 == 0) break;
                v6 = ((struct s_142d7d580_59 *)(((char *)((void *)v6)) + 2128));
                v7 = v7 - 2128;
            } while (v7 != -2128);
            v4 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return v4;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x38_64;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = a1->f0x38_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x38_64;
        do {
            local_48 = v18;
            for (; v18 <= 4294967295; v18 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, &local_48) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_48 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

void sub_142d8a230(struct s_142d8a230_0 *a1, struct s_142d8a230_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142d8a230_32 *v3;
    float v5;
    bool v6;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4f4_32 = v1;
    v5 = a1->f0x544_f32;
    v6 = f32_unordered(v5, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v5, 0.0f) && !v6), 1)) {
        a1->f0x544_32 = 0xc0400000;
    }
    return;
}

void sub_142d8a2b0(struct s_142d8a2b0_0 *a1, void *a2)
{
    uint64_t v1, v13, v15, v18, v19, v24;
    struct s_142d8a2b0_32 *v2;
    void *v3, *v16;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12;
    v256_t v10;
    struct class_1463ce850 *v14;
    struct s_142d8a2b0_33 *v17;
    uint32_t v20, v22;
    struct s_142d8a2b0_35 *v21;
    struct s_142d8a2b0_36 *v23;
    uint8_t local_68[64];

    v1 = a1->f0x8_64;
    v2 = (struct s_142d8a2b0_32 *)a1->f0x28_64;
    a1->f0x4ec_32 = 0;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if ((uint64_t)v2 == *(uint64_u *)(((char *)(v3)) + 56)) {
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 128);
        v6 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v5);
        v10 = *(v256_u *)(((char *)(v3)) + 64);
        *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(v3)) + 96);
        *(uint128_t *)local_68 = v4;
        *(v256_u *)local_68 = v10;
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v9));
        v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        *(uint128_t *)&local_68[48] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
        *(uint128_t *)&local_68[16] = v_shuffle32x4(v6, *(uint128_u *)&local_68[16], 0, 1, 2, 7);
        *(uint128_t *)&local_68[32] = v_shuffle32x4(v7, *(uint128_u *)&local_68[32], 0, 1, 2, 7);
        VCALL(v3, 46)(v3, local_68, 0, 0, 0);
    }
    sub_144e34670(((struct s_140007c20_0 *)(v2->f0x170_64)));
    v2->f0x19_8 = v2->f0x19_8 & 0xf7;
    v14 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v15 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v3)));
    v14->vt->vf2(v14, v15, v2, a2);
    a1->f0x12_8 = a1->f0x12_8 & 0xbf;
    v16 = ((char *)(v3)) + 156;
    v17 = (struct s_142d8a2b0_33 *)sub_144e63d10(*(uint32_u *)v16);
    if (*(uint8_t *)(v17->f0x928_64 + 16) != 1) {
        v18 = __clobbered_rdx;
    } else {
        v18 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        sub_142d761e0(a1, 1);
    }
    v19 = a1->f0x28_64 + 30;
    *(uint8_t *)v19 = *(uint8_t *)v19 & 0x7f;
    if (*(uint8_t *)a2 == 1) {
        sub_143c9d9f0(((struct class_14653e240 *)(v17)), (v18 & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    v20 = *(uint32_u *)v16;
    v21 = (struct s_142d8a2b0_35 *)sub_144e371c0(v20);
    if (v21 == NULL) {
        v22 = v20;
    } else {
        v21->f0x62_8 = 1;
        v22 = *(uint32_u *)v16;
    }
    v23 = (struct s_142d8a2b0_36 *)sub_144f12500(v22);
    if (v23 != NULL) {
        v23->f0x21b_8 = v23->f0x21b_8 | 2;
    }
    a1->f0x4e4_64 = 0;
    a1->f0xa54_32 = 0;
    v24 = a1->f0xa58_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0xa58_64 = 0;
    a1->f0xa50_32 = 0;
    sub_140fc4750(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2664)));
    a1->f0x10_64 = a1->f0x10_64 & 0xfffff7ffffff7fff;
    sub_140fc4660(((struct s_140ba18f0_0 *)(((char *)((void *)a1)) + 2016)));
    return;
}

int32_t sub_142d8a4d0(struct s_142d8a4d0_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v7, v10, v12, v13, v14, v23, v24, v26, v29, v30, v32, v34, v35, v36, v40, v42, v57, v65,
        v66, v67, v68, v70, v76, v77, v80, v82, v83, v84;
    void *v2, *v3, *v18, *v22, *v25, *v31, *v38, *v55, *v72, *v74, *v75;
    struct s_142d8a4d0_32 *v4;
    uint8_t v5, v6, v9, v41;
    struct s_142d8a4d0_34 *v8, *v16, *v47, *v78;
    struct s_142d8a4d0_39 *v11, *v33, *v64, *v71, *v73, *v81;
    uint32_t v15, v56;
    struct s_142d8a4d0_40 *v17;
    struct s_142d8a4d0_41 *v19;
    struct s_142d8a4d0_42 *v20;
    struct s_144e43940_1 *v21;
    struct s_142d8a4d0_36 *v27;
    struct s_142d8a4d0_38 *v28;
    bool v37;
    struct s_1400746e0_0 *v39;
    uint128_t v43, v44, v45, v46, v48, v50, v51, v52, v53, v54, v79;
    struct s_142d8a4d0_46 *v49;
    v256_t v58, v59, v60, v61, v62, v63;
    uint16_t v69;
    uint64_t local_e58;
    uint8_t local_e4c[20];
    uint128_t local_e38;
    uint128_t local_e28;
    uint64_t local_e10;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = (struct s_142d8a4d0_32 *)sub_144e63d10(*(uint32_u *)v3);
    if ((a1->f0x16_8 & 1) != 0) {
        v5 = *(uint8_t *)(v4->f0x860_64 + 342) == 2;
    } else {
        v5 = 0;
    }
    v6 = (v4->f0x222_8 & 0x40) >> 6;
    v7 = (rbp & 0xffffffffffffff00) | v6;
    if (v6 == 0) {
        v8 = (struct s_142d8a4d0_34 *)a1->f0x28_64;
        if (__builtin_expect(!!(((uint8_t)sub_144ead4e0(v1, v8) | v5) != 0), 1)) {
            v9 = v5 ^ 1;
            v10 = (*(uint32_u *)&g_14abbef44 + (uint64_t)a1) % (((uint64_t)v9 << 1) + 1);
            if ((v9 & (v8->f0x156_8 != 1)) != 0) {
                v7 = (rbp & 0xffffffffffffff00) | 1;
                if (a1->f0x58_32 == 0) {
                    return v7;
                }
                sub_144e71130(a1->f0x50_32);
                a1->f0x56_16 = 0;
                a1->f0x58_32 = 0;
                v11 = (struct s_142d8a4d0_39 *)a1->f0x38_64;
                if (v11 == NULL) {
                    return v7;
                }
                memset(v11, 0, (uint32_t)a1->f0x54_16 << 6);
                if (a1->f0x54_16 == 0) {
                    return v7;
                }
                v12 = 0;
                v13 = 42;
                do {
                    v12 = v12 + 1;
                    v14 = a1->f0x38_64 + v13;
                    *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v14 = 0;
                    *(uint16_u *)(v14 - 2) = 0xffff;
                    v13 = v13 + 64;
                } while (v12 < a1->f0x54_16);
                return v7;
            }
            v15 = a1->f0x58_32;
            local_e58 = (uint64_t)&a1->f0x38_64;
            if (v15 != 4) {
                sub_1402c5300(local_8d8, v8);
                if (v5 == 0) {
                    v16 = (struct s_142d8a4d0_34 *)a1->f0x28_64;
                    if (v16->f0x156_8 == 1) {
                        sub_1401e42b0(v16, local_8d8);
                    }
                } else {
                    v17 = (struct s_142d8a4d0_40 *)sub_14522c450(*(uint32_u *)v3);
                    if (v17 != NULL) {
                        v18 = (void *)v17->f0x10_64;
                        if (v18 != NULL) {
                            v19 = (struct s_142d8a4d0_41 *)VCALL(v18, 22)(v18);
                            v20 = (struct s_142d8a4d0_42 *)sub_144fde790(v19->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v19->f0x4c_8);
                            if (v20 != NULL) {
                                v21 = (struct s_144e43940_1 *)v20->f0x38_64;
                                if (v21 != NULL) {
                                    sub_144e43930(v21, ((struct s_14016a100_0 *)(&local_e10)));
                                    sub_1412364d0(v4, local_e10, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                                }
                            }
                        }
                    }
                }
            } else {
                *(uint64_u *)&local_e4c[4] = v10;
                sub_145353d10(v4);
                a1->f0x11_8 = a1->f0x11_8 & 0xfd;
                v22 = (void *)local_e58;
                if (__builtin_expect(!!(a1->f0x54_16 != 0), 0)) {
                    *(ptr_u *)&local_e4c[12] = ((char *)((void *)v4)) + 1600;
                    v23 = 0;
                    v24 = 0;
                    do {
                        v25 = *(ptr_u *)v22;
                        v7 = *(uint64_u *)(((char *)(v25)) + v23 + 32);
                        v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
                        if (*(uint16_u *)(v26 + 8) != (uint16_t)(v7 >> 16)) goto continue_b19;
                        v27 = ((struct s_142d8a4d0_36 *)(*(ptr_u *)v26));
                        if (v27 == NULL) goto continue_b19;
                        v28 = ((struct s_140039400_35 *)(*(ptr_u *)(v27->f0x8_64 + 32)));
                        if (v28 == NULL) goto continue_b19;
                        v29 = v7 >> 32;
                        if ((uint16_t)(v7 >> 32) != 0xfffe && v28->f0x10_8 == 6) {
                            v30 = ((uint64_t)(sub_1403dc2f0(v27, v29)));
                            v22 = (void *)local_e58;
                            if ((uint16_t)v30 == 0xffff || (uint16_t)v30 >= v28->f0x9a_16 || *(uint64_u *)(v28->f0x70_64 + ((uint64_t)(uint16_t)v30 << 3)) == 0) goto continue_b19;
                            v25 = *(ptr_u *)v22;
                        }
                        v31 = ((char *)(v25)) + v23;
                        v32 = ((uint64_t)*(uint32_u *)(((char *)(v31)) + 12) << 32) | *(uint32_u *)(((char *)(v31)) + 28);
                        local_e28 = *(uint128_t *)(((char *)(v31)) + 16);
                        local_e38 = *(uint128_t *)v31;
                        sub_1452790b0(((struct s_1452790b0_0 *)(local_8d8)), v4, v7, &local_e38, ((uint64_t)(&local_e28)), v32, 1, 0);
                        sub_1404425a0(v4, 0, ((struct s_1404425a0_2 *)(local_8d8)));
                        sub_1412367c0(v4, 1, ((struct s_1412367c0_2 *)(*(uint64_u *)&local_e4c[12])));
                        v22 = (void *)local_e58;
                    continue_b19:
                        v24 = v24 + 1;
                        v23 = v23 + 64;
                    } while (v24 < a1->f0x54_16);
                }
                sub_144e71130(a1->f0x50_32);
                a1->f0x56_16 = 0;
                a1->f0x58_32 = 0;
                v10 = *(uint64_u *)&local_e4c[4];
                v33 = (struct s_142d8a4d0_39 *)a1->f0x38_64;
                if (v33 != NULL) {
                    memset(v33, 0, (uint32_t)a1->f0x54_16 << 6);
                    if (a1->f0x54_16 != 0) {
                        v34 = 0;
                        v35 = 42;
                        do {
                            v34 = v34 + 1;
                            v36 = a1->f0x38_64 + v35;
                            *(uint64_u *)(v36 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v36 = 0;
                            *(uint16_u *)(v36 - 2) = 0xffff;
                            v35 = v35 + 64;
                        } while (v34 < a1->f0x54_16);
                    }
                }
            }
            v7 = (v7 & 0xffffffffffffff00) | 1;
            if (v10 != 0) {
                return v7;
            }
            if (a1->f0x58_32 == 3) {
                return v7;
            }
            v37 = v5 == 0;
            if (!v37) {
                v38 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v38)) + 32) + 612)) != 0) {
                    v39 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v38);
                    if (v39 == NULL) {
                        v40 = 0;
                        v41 = 0;
                    } else {
                        v42 = sub_1400746e0(v39, 0x3ec3bb37, local_dc8);
                        v40 = sub_1400746e0(v39, 0xafce3373, local_e4c);
                        if (__builtin_expect(!!(((uint8_t)v42 & (uint8_t)v40) == 1), 1)) {
                            sub_144fb4f10(v39, &local_dd8, *(uint32_u *)local_e4c);
                            sub_144fb4f10(v39, &local_de8, *(uint32_u *)local_dc8);
                            v43 = v_fmul32x4(v_fadd32x4(local_de8, local_dd8), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            goto L_b74;
                        }
                        v41 = v42;
                    }
                    if (__builtin_expect(!!(((uint8_t)v40 | v41) != 1), 1)) {
                        return 0;
                    }
                    sub_144fb4f10(v39, local_8d8, *(uint32_u *)(v41 != 0 ? (uint64_t)local_dc8 : (uint64_t)local_e4c));
                    v43 = *(uint128_t *)local_8d8;
                L_b74:
                    v44 = v_shuffle64x2(v43, v43, 1, 2);
                    v45 = v_shuffle32x4(v43, insert128(v44, as_u32(as_f32((uint32_t)v44) + -0.4f), 0, 32), 0, 1, 4, 3);
                    v46 = v_shuffle32x4(v43, insert128(v44, as_u32(as_f32((uint32_t)v44) + 0.4f), 0, 32), 0, 1, 4, 3);
                    goto L_b53;
                }
            }
            v47 = (struct s_142d8a4d0_34 *)a1->f0x28_64;
            v48 = *(uint128_t *)(((char *)((void *)v47)) + 128);
            v49 = ((struct s_1401ec2b0_35 *)(*(ptr_u *)(*(uint64_u *)(v47->f0x170_64 + 264) + 120)));
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v51 = v49->f0x30_32;
            v52 = v49->f0x38_32;
            v53 = v49->f0x34_32;
            v46 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v47)) + 112), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v47)) + 96), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v47)) + 80), v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v48))));
            v54 = v_shuffle64x2(v46, v46, 1, 2);
            v45 = v_shuffle32x4(v46, insert128(v54, as_u32(as_f32((uint32_t)v54) + -1.2f), 0, 32), 0, 1, 4, 3);
        L_b53:
            *(uint32_u *)&local_438[368] = 0;
            *(uint128_u *)&local_438[376] = 0;
            *(ptr_u *)&local_438[392] = local_2a8;
            *(uint32_u *)&local_438[384] = 6;
            *(uint64_u *)&local_2a8[48] = 128;
            *(uint32_u *)&local_2a8[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
            if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
                memcpy(local_8d8, local_dc8, 1264);
                v55 = (void *)local_e58;
            } else {
                v56 = *(uint32_u *)&local_dc8[36];
                v55 = (void *)local_e58;
                *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
                *(uint64_u *)&local_8d8[32] = 256;
                if (v56 != 0) {
                    v57 = (uint64_t)v56 << 2;
                    if (v56 >= 257) {
                        *(uint32_u *)&local_8d8[32] = v56;
                    }
                    memcpy(local_8b0, local_da0, v57);
                    v55 = (void *)local_e58;
                    *(uint32_u *)&local_8d8[36] = v56;
                }
                v58 = *(v256_u *)&local_da0[1024];
                v59 = *(v256_u *)&local_da0[1101];
                v60 = *(v256_u *)&local_da0[1088];
                *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
                v61 = *(v256_u *)&local_da0[1144];
                *(v256_u *)&local_8b0[1101] = v59;
                *(v256_u *)&local_8b0[1088] = v60;
                *(v256_u *)&local_8b0[1024] = v58;
                v62 = *(v256_u *)&local_da0[1176];
                *(v256_u *)local_438 = v61;
                v63 = *(v256_u *)&local_da0[1192];
                *(v256_u *)&local_438[32] = v62;
                *(v256_u *)&local_438[48] = v63;
            }
            *(ptr_u *)local_8d8 = local_438;
            *(ptr_u *)&local_438[376] = v55;
            if (__builtin_expect(!!(a1->f0x58_32 == 3), 0)) {
                sub_144e71130(a1->f0x50_32);
                a1->f0x56_16 = 0;
                a1->f0x58_32 = 0;
                v64 = (struct s_142d8a4d0_39 *)a1->f0x38_64;
                if (v64 == NULL) goto L_b83;
                memset(v64, 0, (uint32_t)a1->f0x54_16 << 6);
                if (a1->f0x54_16 != 0) {
                    v65 = 0;
                    v66 = 42;
                    do {
                        v65 = v65 + 1;
                        v67 = a1->f0x38_64 + v66;
                        *(uint64_u *)(v67 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v67 = 0;
                        *(uint16_u *)(v67 - 2) = 0xffff;
                        v66 = v66 + 64;
                    } while (v65 < a1->f0x54_16);
                }
            }
            v68 = *(uint64_u *)v55;
            if (__builtin_expect(!!(v68 == 0), 0)) {
            L_b83:
                sub_144ec6720();
                v69 = a1->f0x54_16;
                v70 = (uint32_t)v69 << 6;
                v71 = (struct s_142d8a4d0_39 *)sub_144f97130(v70);
                if (__builtin_expect(!!(v69 != 0 && v71 != NULL), 1)) {
                    v72 = ((char *)((void *)v71)) + v70;
                    v73 = v71;
                    do {
                        *(v256_u *)(((char *)((void *)v73)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v73 = v256(0, 0, 0, 0);
                        v73->f0x20_64 = 0xffffffff00000000;
                        v73->f0x28_16 = 0xffff;
                        v73 = ((struct s_1400dd220_37 *)(((char *)((void *)v73)) + 64));
                    } while (v73 != v72);
                }
                a1->f0x38_64 = (uint64_t)v71;
                sub_144ec6670();
                a1->f0x5c_8 = 1;
                v68 = a1->f0x38_64;
                v55 = (void *)local_e58;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v68)), a1->f0x54_16, 0);
            *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v55;
            v74 = (void *)sub_144febb80(local_8d8);
            local_e08 = v45;
            local_df8 = v46;
            ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v74, &local_df8, &local_e08, 0);
            v75 = (void *)v4->f0x928_64;
            if (v75 == NULL) {
                v76 = 512;
                v77 = 1024;
            } else if (sub_141407de0(v75) > 2047) {
                v76 = 2048;
                v77 = 4096;
            } else {
                v76 = 512;
                v77 = 1024;
            }
            *(uint64_u *)&local_8b0[1104] = v37 ? v77 : v76;
            *(uint64_u *)&local_8b0[1096] = 0x20020c4;
            *(uint64_u *)&local_8b0[1112] = 0xc0000;
            ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, v2, 1, 0);
            v78 = (struct s_142d8a4d0_34 *)a1->f0x28_64;
            if ((uint8_t)sub_144ead4e0(a1->f0x8_64, v78) == 0) {
                v78 = (struct s_142d8a4d0_34 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf31();
            }
            ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(v78, 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v79);
            *(uint32_u *)&local_8b0[1120] = v79;
            sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
            *(uint64_u *)&local_2a8[48] = 128;
            *(uint32_u *)&local_438[388] = 0;
            v80 = *(uint64_u *)&local_438[392];
            if (__builtin_expect(!!((uint64_t)local_2a8 != v80 && v80 != 0), 1)) {
                sub_144d9c130(v80);
            }
            *(uint32_u *)&local_438[384] = 6;
            *(uint64_u *)&local_438[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
            return v7;
        }
    }
    if (a1->f0x58_32 - 3 > 1) {
        return v7;
    }
    sub_144e71130(a1->f0x50_32);
    a1->f0x56_16 = 0;
    a1->f0x58_32 = 0;
    v81 = (struct s_142d8a4d0_39 *)a1->f0x38_64;
    if (v81 == NULL) {
        return v7;
    }
    memset(v81, 0, (uint32_t)a1->f0x54_16 << 6);
    if (a1->f0x54_16 == 0) {
        return v7;
    }
    v82 = 0;
    v83 = 42;
    do {
        v82 = v82 + 1;
        v84 = a1->f0x38_64 + v83;
        *(uint64_u *)(v84 - 10) = 0xffffffff00000000;
        *(uint8_t *)v84 = 0;
        *(uint16_u *)(v84 - 2) = 0xffff;
        v83 = v83 + 64;
    } while (v82 < a1->f0x54_16);
    return v7;
}

int8_t sub_142d8aee0(struct s_142d8aee0_0 *a1)
{
    void *v1, *v11, *v14, *v16, *v27, *v34, *v49, *v52, *v65, *v83, *v85, *v170, *v208, *v210, *v233,
        *v292, *v295, *v336;
    uint64_t v2, v7, v22, v28, v29, v32, v36, v40, v43, v45, v47, v48, v56, v57, v59, v66, v70, v71, v75,
        v76, v77, v78, v84, v91, v100, v116, v117, v118, v130, v148, v151, v152, v153, v157, v158, v159,
        v160, v164, v166, v167, v168, v169, v178, v179, v182, v187, v192, v194, v195, v198, v199, v200,
        v204, v206, v207, v209, v223, v230, v231, v246, v264, v270, v274, v294, v296, v297, v298, v299,
        v303, v312, v313, v325, v333, v334, v337, v338, v341;
    uint8_t v3, v74, v161, v165, v186, v189, v201, v269, v271, v308;
    struct s_142d8aee0_36 *v4;
    struct s_142d8aee0_37 *v5;
    uint32_t v6, v8, v10, v12, v13, v15, v17, v19, v20, v21, v25, v26, v35, v37, v38, v39, v41, v46, v51,
        v53, v54, v55, v82, v108, v147, v171, v174, v177, v185, v188, v190, v193, v196, v197, v261, v287,
        v293, v300, v302, v304, v306, v307, v310, v342;
    struct s_142d8aee0_38 *v9;
    struct s_140540b00_1 *v18;
    struct s_140b79f20_1 *v23;
    struct s_142d8aee0_39 *v24;
    struct s_142d8aee0_41 *v30;
    struct s_142d8aee0_42 *v31;
    struct s_142d8aee0_43 *v33;
    uint128_t v42, v62, v63, v64, v67, v87, v90, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104,
        v105, v106, v107, v109, v110, v111, v112, v113, v114, v119, v122, v124, v125, v126, v127, v128,
        v129, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v154, v172, v173, v175, v176, v211, v213, v215, v217, v218, v219, v220, v221, v222, v224, v225,
        v226, v227, v228, v229, v232, v234, v237, v240, v241, v242, v243, v244, v245, v247, v248, v249,
        v250, v251, v252, v253, v254, v255, v257, v258, v259, v260, v262, v263, v280, v281, v283, v284,
        v290, v291, v314, v317, v319, v320, v321, v322, v323, v324, v326, v327, v328, v329, v330, v331,
        v332;
    struct s_145b48bd0_0 *v44;
    struct s_142d8aee0_44 *v50;
    float v58, v60, v61, v68, v191, v205, v265, v276, v278, v279, v285, v286, v335;
    struct s_142d8aee0_46 *v69;
    struct s_142d8aee0_62 *v72;
    struct s_142d8aee0_47 *v73;
    struct s_144eea110_0 *v79, *v81;
    struct s_14069ac90_0 *v80;
    struct s_14026e850_1 *v86;
    struct s_142d8aee0_58 *v88;
    struct s_142d8aee0_60 *v89;
    uint16_t v92, v123, v184, v216, v238, v272, v318;
    struct s_142d8aee0_61 *v93;
    struct s_1454e8ad0_0 *v115;
    struct s_142d8aee0_89 *v120;
    struct s_142d8aee0_91 *v121;
    struct s_142d8aee0_92 *v146;
    struct s_142d8aee0_95 *v149;
    struct s_142d8aee0_94 *v150;
    struct s_142d8aee0_97 *v155;
    struct s_142d8aee0_98 *v156;
    struct s_142d8aee0_100 *v162;
    struct s_142d8aee0_101 *v163;
    struct s_142d8aee0_103 *v180;
    struct s_142d8aee0_104 *v181;
    struct s_142d8aee0_105 *v183;
    struct s_142d8aee0_50 *v202;
    struct s_142d8aee0_51 *v203;
    struct s_142d8aee0_53 *v212;
    struct s_142d8aee0_55 *v214;
    struct s_142d8aee0_74 *v235;
    struct s_142d8aee0_76 *v236;
    struct s_142d8aee0_77 *v239;
    struct s_142d8aee0_78 *v256;
    struct s_142d8aee0_80 *v266;
    struct s_142d8aee0_81 *v267, *v273;
    struct s_142d8aee0_82 *v268, *v275;
    struct s_142d8aee0_86 *v277;
    struct s_142d8aee0_87 *v282;
    int32_t v288, v289;
    struct s_142d8aee0_63 *v301;
    struct s_142d8aee0_64 *v305;
    struct s_142d8aee0_65 *v309;
    struct s_142d8aee0_66 *v311;
    struct s_142d8aee0_67 *v315;
    struct s_142d8aee0_69 *v316;
    struct s_142d8aee0_72 *v339;
    struct s_142d8aee0_73 *v340;
    bool v343;
    uint8_t local_e81;
    uint8_t local_e80[8];
    uint64_t local_e78;
    uint64_t local_e70;
    uint32_t local_e64;
    uint8_t local_e60[8];
    uint64_t local_e58;
    uint8_t local_e50[8];
    uint64_t local_e48;
    uint64_t local_e40;
    uint8_t local_e38[64];
    uint8_t local_df8[16];
    uint8_t local_de8[32];
    uint64_t local_dc8;
    uint64_t local_dc0;
    uint64_t local_db8;
    uint64_t local_db0;
    uint64_t local_da8;
    uint64_t local_da0;
    uint64_t local_d98;
    uint64_t local_d90;
    uint8_t local_d88[48];
    uint128_t local_d58;
    uint128_t local_d48;
    uint128_t local_d38;
    uint128_t local_d28;
    uint128_t local_d18;
    uint128_t local_d08;
    uint8_t local_cf8[24];
    uint128_t local_cd8;
    uint8_t local_cc8[24];
    uint8_t local_cb0[24];
    uint8_t local_c98[104];
    uint8_t local_778[352];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_e81 = *(uint8_t *)v2;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        local_e81 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    *(uint64_u *)&local_de8[24] = v2;
    v4 = (struct s_142d8aee0_36 *)a1->f0x28_64;
    if (v4 == NULL) {
        local_e64 = 0;
    } else if ((v4->f0x1c_8 & 4) == 0) {
        local_e64 = 0;
    } else {
        v5 = (struct s_142d8aee0_37 *)a1->f0xa58_64;
        v6 = a1->f0xa54_32;
        local_e70 = (uint64_t)a1;
        if (v6 != 0) {
            local_e40 = (uint64_t)a1 + 2664;
            v7 = (uint64_t)v6 * 160 + (uint64_t)v5;
            do {
                v8 = v5->f0x0_32;
                if (v8 == 0x1ffff) goto continue_b30;
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v10 = v8 & 0x1ffff;
                v11 = (void *)v9->f0x28_64;
                v12 = v9->f0x30_32;
                v13 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2));
                if ((~v13 & v12) != 0) goto continue_b30;
                if ((v13 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b30;
                v14 = (void *)v9->f0x0_64;
                if (v14 == NULL) goto continue_b30;
                v15 = v9->f0x8_32;
                v16 = ((char *)(v14)) + v10 * v15;
                if ((uint8_t)sub_145044930(*(uint8_t *)(((char *)(v16)) + 48), *(uint32_u *)(((char *)(v16)) + 156)) != 0) goto continue_b30;
                v17 = v5->f0x4_32;
                if (v17 == 0x1ffff) {
                    v18 = NULL;
                } else {
                    v19 = v17 & 0x1ffff;
                    v20 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v19 << 2));
                    if ((~v20 & v12) != 0) {
                        v18 = NULL;
                    } else if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                        v18 = NULL;
                    } else {
                        v18 = ((struct s_1400016d0_33 *)(((char *)(v14)) + v15 * v19));
                    }
                }
                v21 = v5->f0x8_32;
                v22 = (uint64_t)v21 & 0x1ffff;
                if (__builtin_expect(!!(v22 == 0x1ffff), 0)) {
                    v23 = NULL;
                } else {
                    v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v24 == NULL) {
                        v23 = NULL;
                    } else {
                        v25 = v24->f0x30_32;
                        v26 = *(uint32_u *)(v24->f0x28_64 + (v22 << 2));
                        v23 = (struct s_140b79f20_1 *)((((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) != 0 ? 0 : v24->f0x8_32 * (uint32_t)v22 + v24->f0x0_64);
                    }
                }
                *(uint64_u *)&local_cc8[16] = v5->f0x80_64;
                v27 = ((char *)((void *)v5)) + 112;
                *(uint128_t *)local_cc8 = *(uint128_u *)v27;
                if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)v16))->vf113(v18, ((struct s_140001830_35 *)(local_cc8)), 1, 0, 0) == 0) goto continue_b30;
                if (__builtin_expect(!!(v5->f0x94_8 != 1), 0)) {
                    sub_1433a8c30(v5, &local_d98);
                    v28 = local_d98;
                    v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4);
                    if (*(uint16_u *)(v29 + 8) != (uint16_t)(v28 >> 16)) goto continue_b30;
                    v30 = ((struct s_142d8aee0_41 *)(*(ptr_u *)v29));
                    if (v30 == NULL) goto continue_b30;
                    v31 = (struct s_142d8aee0_42 *)v30->f0x20_64;
                    if (v31 == NULL || (v31->f0x26e_8 & 2) == 0) goto continue_b30;
                    v32 = sub_145022fb0(((struct class_14667ad00 *)(v31)), v28);
                    if ((uint8_t)v32 == 255) goto continue_b30;
                    v33 = (struct s_142d8aee0_43 *)local_e70;
                    v34 = (void *)v33->f0xa70_64;
                    v35 = v33->f0xa68_32;
                    v36 = sub_145ecade0(v35, v34, (uint8_t)v32);
                    v37 = v35 << 4;
                    if ((uint32_t)v36 == -1) {
                        v38 = v37;
                    } else if ((uint32_t)v36 != v37) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)((uint32_t)v36 >> 4) * 1040 + ((uint32_t)v36 & 0xf)))) {
                                v38 = v36;
                                break;
                            }
                            v39 = (uint32_t)v36 + 1;
                            if (v37 == v39) {
                                v38 = v37;
                                break;
                            }
                            v36 = v39;
                        }
                    } else {
                        v38 = v36;
                    }
                    v40 = (uint64_t)(v38 >> 4) * 1040 + ((v38 & 0xf) << 6);
                    if (__builtin_expect(!!(v40 == (uint64_t)(v35 & 0xfffffff) * 1040), 0)) {
                        v41 = v5->f0x90_32;
                        v42 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                        v43 = v5->f0x88_64;
                        sub_1433a8c30(v5, &local_da0);
                        v44 = (struct s_145b48bd0_0 *)local_e40;
                        v45 = local_da0;
                        *(uint8_t *)local_c98 = v32;
                        sub_145b48bd0(v44, ((struct s_1400155c0_1 *)(local_778)), local_c98);
                        if (*(uint8_t *)&local_778[16] == 1) {
                            v46 = *(uint32_u *)&local_778[12];
                            v47 = ((v46 & 0xf) << 6) + ((uint64_t)(v46 >> 4) * 1040 + *(uint64_u *)local_778);
                            *(uint8_t *)(v47 + 16) = v32;
                            *(uint64_u *)(v47 + 32) = v45;
                            *(uint64_u *)(v47 + 40) = v43;
                            *(uint128_t *)(v47 + 48) = v42;
                            *(uint32_u *)(v47 + 64) = v41;
                            *(uint32_u *)(v47 + 68) = 0;
                            *(uint8_t *)(v47 + 72) = 0;
                        }
                    } else {
                        v48 = v40 + 16;
                        sub_1433a8c30(v5, local_778);
                        v49 = ((char *)(v34)) + v48;
                        *(uint64_u *)(((char *)(v49)) + 16) = *(uint64_u *)local_778;
                        *(uint64_u *)(((char *)(v49)) + 24) = v5->f0x88_64;
                        *(uint128_t *)(((char *)(v49)) + 32) = *(uint128_t *)(((char *)((void *)v5)) + 48);
                        *(uint32_u *)(((char *)(v49)) + 48) = v5->f0x90_32;
                    }
                } else {
                    sub_140ecb270(((struct s_14053f670_0 *)(local_778)));
                    sub_1433a8c30(v5, &local_d90);
                    *(uint64_u *)local_c98 = 32;
                    local_cd8 = *(uint128_t *)(((char *)((void *)v5)) + 64);
                    *(uint128_t *)local_cf8 = *(uint128_u *)v27;
                    *(uint64_u *)&local_cf8[16] = v5->f0x80_64;
                    sub_14152d830(((struct s_140a5bdf0_0 *)(local_778)), v23, ((struct s_1400016d0_33 *)(v16)), ((struct s_140001830_35 *)(local_cf8)), 0x447a4000, ((uint64_t)(&local_cd8)), 0, ((uint64_t)(local_c98)), 0, local_d90, 0, 0);
                    *(uint64_u *)&local_778[344] = v5->f0x60_64;
                    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_778)), 4096, 0);
                    sub_1404b6960(((struct s_1404b6960_0 *)(local_778)));
                }
            continue_b30:
                v5 = ((struct s_141e6d1d0_1 *)(((char *)((void *)v5)) + 160));
            } while ((uint64_t)v5 != v7);
            a1 = (struct s_142d8aee0_0 *)local_e70;
            v5 = (struct s_142d8aee0_37 *)a1->f0xa58_64;
        }
        a1->f0xa54_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        v50 = (struct s_142d8aee0_44 *)local_e70;
        v50->f0xa58_64 = 0;
        v50->f0xa50_32 = 0;
        v51 = v50->f0xa68_32;
        v52 = (void *)v50->f0xa70_64;
        v53 = v51 << 4;
        if (v53 == 0) {
            v54 = 0;
        } else {
            v54 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)(v54 >> 4) * 1040 + (v54 & 0xf)))) break;
                v55 = v54 + 1;
                if (v53 == v55) {
                    v54 = v53;
                    break;
                }
                v54 = v55;
            }
        }
        v56 = (uint64_t)(v51 & 0xfffffff) * 1040;
        v57 = (uint64_t)(v54 >> 4) * 1040 + ((v54 & 0xf) << 6);
        if (__builtin_expect(!!(v57 != v56), 0)) {
            v58 = *(float_u *)&g_14abbef4c;
            v59 = v57 + 16;
            local_e64 = 0;
            v60 = v58 * 0.036000002f;
            v61 = v58 * 0.5f;
            *(ptr_u *)&local_e38[56] = ((char *)((void *)v50)) + 2664;
            *(uint64_u *)&local_e38[16] = v56 + 16;
            v62 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v63);
            *(float_u *)&local_e38[28] = v60;
            *(uint128_t *)&local_d88[32] = v63;
            v64 = v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)&local_e38[32] = v64;
            *(uint128_t *)&local_d88[16] = v_fmuladd32x4(v64, v62, v62);
            do {
                v65 = ((char *)(v52)) + v59;
                v66 = *(uint64_u *)(((char *)(v65)) + 16);
                v67 = *(uint128_t *)(((char *)(v65)) + 32);
                v68 = *(float_u *)(((char *)(v65)) + 48);
                v69 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v70 = *(uint64_u *)(((char *)(v65)) + 24);
                local_e40 = v66;
                local_e48 = v66 >> 32;
                v71 = v69->f0x28_64 + ((uint32_t)(uint16_t)v70 << 4);
                if (*(uint16_u *)(v71 + 8) != (uint16_t)(v70 >> 16)) {
                    *(uint64_u *)local_e80 = 0;
                    v72 = NULL;
                } else {
                    v73 = ((struct s_1402956d0_34 *)(*(ptr_u *)v71));
                    if (__builtin_expect(!!(v73 == NULL), 0)) {
                        *(uint64_u *)local_e80 = 0;
                        v72 = NULL;
                    } else {
                        v74 = v73->f0x154_8 & 1;
                        v75 = v73->f0x48_64;
                        *(uint64_u *)local_e60 = v75;
                        v76 = v74 != 0 ? v75 : 0;
                        local_e78 = v76;
                        *(uint64_u *)local_e80 = (v76 & 0xffffffffffffff00) | (uint8_t)(v76 != 0);
                        if (__builtin_expect(!!(v76 == 0), 1)) {
                            v72 = (struct s_142d8aee0_62 *)local_e78;
                        } else {
                            local_e58 = (uint64_t)v73;
                            if (__builtin_expect(!!(!(v68 > 0.0f)), 0)) {
                                v72 = (struct s_142d8aee0_62 *)local_e78;
                            } else {
                                v77 = local_e78 + 156;
                                *(uint64_u *)&local_e38[8] = ((uint64_u)(sub_14515d910(*(uint32_u *)v77)));
                                v78 = sub_140e5e940(v50);
                                if (__builtin_expect(!!(v78 == 0), 0)) {
                                    v79 = (struct s_144eea110_0 *)sub_144eea110(((struct s_144ee9d60_0 *)(local_c98)), ((void *)(v50->f0x28_64)), 1);
                                    v80 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_e38[8]));
                                    if (*(uint64_u *)local_c98 == 0) {
                                        *(uint64_u *)local_e80 = ((uint64_t)v79 & 0xffffffffffffff00) | 1;
                                        v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e60));
                                    } else {
                                        if (v80 != NULL) {
                                            v81 = (struct s_144eea110_0 *)sub_14069ac90(v80, ((void *)(v70)));
                                            if (v81 != NULL) {
                                                *(uint64_u *)local_e80 = ((uint64_t)v81 & 0xffffffffffffff00) | 1;
                                                v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e60));
                                                goto L_b92;
                                            }
                                        }
                                        v82 = local_e40;
                                        v83 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                        v84 = (uint32_t)(uint16_t)v82 << 4;
                                        *(uint32_u *)local_e80 = v82 >> 16;
                                        v85 = ((char *)(v83)) + v84;
                                        v86 = (struct s_14026e850_1 *)local_e58;
                                        if (*(uint16_u *)(((char *)(v85)) + 8) != (uint16_t)(v82 >> 16)) {
                                            v87 = 0;
                                        } else {
                                            v88 = ((struct s_142d8aee0_58 *)(*(ptr_u *)v85));
                                            if (v88 == NULL) {
                                                v87 = 0;
                                            } else {
                                                v89 = ((struct s_140003c30_33 *)(*(ptr_u *)(v88->f0x8_64 + 32)));
                                                if (v89 == NULL || v89->f0x10_8 != 6) {
                                                    v90 = 0;
                                                } else {
                                                    v91 = local_e48;
                                                    if ((uint16_t)v91 == 0xfffe) {
                                                        v90 = 0;
                                                    } else {
                                                        *(ptr_u *)local_e60 = v89;
                                                        v92 = (uint16_t)sub_1403dc2f0(v88, v91);
                                                        if (v92 == 0xffff) {
                                                            v90 = 0;
                                                            v86 = (struct s_14026e850_1 *)local_e58;
                                                        } else {
                                                            v93 = ((struct s_1411fd510_41 *)(*(ptr_u *)local_e60));
                                                            v86 = (struct s_14026e850_1 *)local_e58;
                                                            if (v92 >= v93->f0x9a_16) {
                                                                v90 = 0;
                                                            } else {
                                                                v90 = *(uint128_t *)(v93->f0x78_64 + ((uint32_t)v92 << 6) + 48);
                                                            }
                                                        }
                                                    }
                                                }
                                                v94 = *(uint128_t *)(((char *)((void *)v88)) + 128);
                                                v95 = *(uint128_t *)&local_d88[16];
                                                v96 = (uint32_t)v90;
                                                v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                v98 = v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v94);
                                                v99 = v_fround_rtz32x4(v_fmul32x4(v95, v98));
                                                v100 = v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
                                                v101 = ((uint128_t)v100 << 64) | v100;
                                                v102 = v_shuffle32x4(v_shuffle32x4(v98, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v98), 4, 5, 2, 3), v101, 0, 1, 2, 4);
                                                v103 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v88)) + 112), 4, 5, 6, 3), v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v88)) + 96), 4, 5, 6, 3), v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v88)) + 80), v102)));
                                                v104 = v_shuffle32x4(v103, v101, 0, 1, 2, 4);
                                                v105 = v_fround_rtz32x4(v_fmul32x4(v95, v104));
                                                v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
                                                v87 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v102), 0, 1, 2, 7);
                                            }
                                        }
                                        v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v108 = (uint32_t)(uint16_t)*(uint128_t *)&local_d88[32] | 0x10000;
                                        local_d08 = v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v87);
                                        sub_14026e850(local_de8, v86, v70, ((uint64_t)(&local_d08)), v108);
                                        v109 = *(uint128_t *)local_de8;
                                        v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                                        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                                        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                                        if (!(as_f32((uint32_t)v112) > 4.0f)) {
                                            v113 = 0;
                                        } else {
                                            v114 = rsqrtps(v112);
                                            v113 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v109);
                                        }
                                        v115 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_e38[8]));
                                        v72 = (struct s_142d8aee0_62 *)local_e78;
                                        if (v115 == NULL) {
                                            *(uint128_t *)local_d88 = 0;
                                        } else {
                                            v116 = ((uint64_t)(sub_1454e8ad0(v115)));
                                            if (v116 == 0) {
                                                *(uint128_t *)local_d88 = 0;
                                            } else {
                                                sub_1424f4950(((void *)(v116 + 2784)), local_d88);
                                            }
                                        }
                                        v117 = local_e48;
                                        v118 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v84;
                                        if (__builtin_expect(!!(*(uint16_u *)(v118 + 8) != (uint16_t)*(uint32_u *)local_e80), 0)) {
                                            v119 = 0;
                                        } else {
                                            v120 = ((struct s_142d8aee0_89 *)(*(ptr_u *)v118));
                                            if (v120 == NULL) {
                                                v119 = 0;
                                            } else {
                                                v121 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v120->f0x8_64 + 32)));
                                                if (v121 == NULL) {
                                                    v122 = 0;
                                                } else if (v121->f0x10_8 != 6) {
                                                    v122 = 0;
                                                } else if ((uint16_t)v117 == 0xfffe) {
                                                    v122 = 0;
                                                } else {
                                                    v123 = (uint16_t)sub_1403dc2f0(v120, v117);
                                                    if (v123 == 0xffff) {
                                                        v122 = 0;
                                                    } else if (v123 >= v121->f0x9a_16) {
                                                        v122 = 0;
                                                    } else {
                                                        v122 = *(uint128_t *)(v121->f0x78_64 + ((uint32_t)v123 << 6) + 48);
                                                    }
                                                }
                                                v124 = *(uint128_t *)(((char *)((void *)v120)) + 128);
                                                v125 = (uint32_t)v122;
                                                v126 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                v127 = v_fmuladd32x4(v_shuffle64x2(v126, v126, 1, 3), 0x4200000042000000, v124);
                                                v128 = v_fmuladd32x4(v62, *(uint128_u *)&local_e38[32], v62);
                                                v129 = v_fround_rtz32x4(v_fmul32x4(v127, v128));
                                                v130 = v_truncsats32to16x4(v_ftosi_rtz32x4(v129));
                                                v131 = ((uint128_t)v130 << 64) | v130;
                                                v132 = v_shuffle32x4(v_shuffle32x4(v127, v_fmuladd32x4(v_fneg32x4(v129), u128(0x4200000042000000, 0x4200000042000000), v127), 4, 5, 2, 3), v131, 0, 1, 2, 4);
                                                v133 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v120)) + 112), 4, 5, 6, 3), v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v120)) + 96), 4, 5, 6, 3), v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v120)) + 80), v132)));
                                                v134 = v_shuffle32x4(v133, v131, 0, 1, 2, 4);
                                                v135 = v_fround_rtz32x4(v_fmul32x4(v134, v128));
                                                v136 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v135));
                                                v119 = v_shuffle32x4(v_shuffle32x4(v133, v_fmuladd32x4(v_fneg32x4(v135), u128(0x4200000042000000, 0x4200000042000000), v134), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v132), 0, 1, 2, 7);
                                            }
                                        }
                                        v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v119, v119, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v138 = *(uint128_t *)local_d88;
                                        v139 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v137, v137, 1, 3), 0x4200000042000000, v119), v138), 0, 0, 1, 2, 7);
                                        v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7))) > 1500.0f)) {
                                            v141 = 0;
                                        } else {
                                            v142 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                                            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                                            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                                            v145 = rsqrtps(v144);
                                            v141 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v138);
                                        }
                                        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_778)), ((struct class_1461bf888 *)(local_c98)), 0);
                                        *(ptr_u *)local_df8 = local_778;
                                        *(uint64_u *)&local_df8[8] = 0;
                                        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_df8)));
                                        v146 = ((struct s_141436dc0_32 *)(*(ptr_u *)local_df8));
                                        if (v146 == NULL) {
                                            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_778)));
                                        } else {
                                            *(uint32_u *)local_e80 = 0;
                                            *(uint32_u *)local_e50 = 0;
                                            *(uint32_u *)&local_e38[8] = v54;
                                            for (;;) {
                                                sub_144e3ba40(v146->f0x658_64, local_e38);
                                                v147 = *(uint32_u *)local_e38;
                                                v148 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v147 << 4);
                                                if (*(uint16_u *)(v148 + 8) != (uint16_t)(v147 >> 16)) {
                                                    v149 = (struct s_142d8aee0_95 *)local_e58;
                                                    v150 = NULL;
                                                    v151 = 0;
                                                } else {
                                                    v150 = ((struct s_14002cd70_0 *)(*(ptr_u *)v148));
                                                    v149 = (struct s_142d8aee0_95 *)local_e58;
                                                    if ((void *)v150 == v149) {
                                                        *(uint8_t *)local_e60 = 1;
                                                        goto L_b202;
                                                    }
                                                    if (v150 == NULL) {
                                                        v151 = 0;
                                                    } else if ((v150->f0x154_8 & 1) == 0) {
                                                        v151 = 0;
                                                    } else {
                                                        v151 = v150->f0x48_64;
                                                    }
                                                }
                                                if ((v149->f0x154_8 & 1) == 0) {
                                                    v152 = 0;
                                                    *(uint8_t *)local_e60 = v151 == v152;
                                                } else {
                                                    v153 = v149->f0x48_64;
                                                    *(uint8_t *)local_e60 = v151 == v153;
                                                }
                                            L_b202:
                                                sub_144e43930(v150, ((struct s_14016a100_0 *)(local_e38)));
                                                v154 = VCALL(v150, 7)(v150, *(uint64_u *)local_e38, 1, 0, 0);
                                                v155 = ((struct s_14002cd70_0 *)(*(ptr_u *)(local_e70 + 40)));
                                                sub_144e43930(v155, ((struct s_14016a100_0 *)(local_e38)));
                                                if (!(as_f32((uint32_t)v154) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v155, 7))(v155, *(uint64_u *)local_e38, 1, 0, 0)) * 10.0f)) {
                                                    v54 = *(uint32_u *)&local_e38[8];
                                                    v72 = (struct s_142d8aee0_62 *)local_e78;
                                                } else {
                                                    v54 = *(uint32_u *)&local_e38[8];
                                                    v72 = (struct s_142d8aee0_62 *)local_e78;
                                                    v156 = (struct s_142d8aee0_98 *)local_e58;
                                                    if ((v150->f0x154_8 & 1) == 0) {
                                                        v157 = 0;
                                                    } else {
                                                        v157 = v150->f0x48_64;
                                                    }
                                                    if ((v156->f0x154_8 & 1) == 0) {
                                                        v158 = 0;
                                                    } else {
                                                        v158 = v156->f0x48_64;
                                                    }
                                                    if (v157 != v158) {
                                                        sub_144e3ba40(v146->f0x650_64, &local_db8);
                                                        v159 = local_db8;
                                                        v160 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v159 << 4);
                                                        if (*(uint16_u *)(v160 + 8) != (uint16_t)(v159 >> 16)) {
                                                            v161 = 255;
                                                        } else {
                                                            v162 = ((struct s_142d8aee0_100 *)(*(ptr_u *)v160));
                                                            if (v162 == NULL) {
                                                                v161 = 255;
                                                            } else {
                                                                v163 = (struct s_142d8aee0_101 *)v162->f0x20_64;
                                                                if (v163 == NULL) {
                                                                    v161 = 255;
                                                                } else if ((v163->f0x26e_8 & 2) == 0) {
                                                                    v161 = 255;
                                                                } else {
                                                                    v164 = sub_145022fb0(((struct class_14667ad00 *)(v163)), v159);
                                                                    v161 = v164;
                                                                    if (__builtin_expect(!!((uint8_t)v164 == 255), 0)) {
                                                                        v161 = 255;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        v165 = *(uint8_t *)v65;
                                                        sub_144e3ba40(v146->f0x650_64, &local_dc0);
                                                        v166 = sub_141d947f0(local_dc0, local_e40, v161, v165);
                                                        if ((uint8_t)v166 == 0) {
                                                            *(uint32_u *)local_e50 = (v166 & 0xffffffffffffff00) | 1;
                                                            v72 = (struct s_142d8aee0_62 *)local_e78;
                                                        } else {
                                                            v167 = *(uint64_u *)&g_146df5b88;
                                                            v168 = v167 >> 32;
                                                            v169 = (uint64_t)(uint32_t)v167 * 0x5cdcfaa7 + v168;
                                                            *(uint64_u *)&g_146df5b88 = v169;
                                                            if (!(0.8f > (float)(int32_t)((uint32_t)v169 & 0x7fff) * 3.051851e-5f)) {
                                                                *(uint32_u *)local_e50 = (v168 & 0xffffffffffffff00) | 1;
                                                                v72 = (struct s_142d8aee0_62 *)local_e78;
                                                            } else {
                                                                v170 = ((char *)((void *)v146)) + 1424;
                                                                v171 = v146->f0x674_32;
                                                                local_d48 = *(uint128_t *)v170;
                                                                sub_140aa8120(&local_d48, v171, &local_d18);
                                                                v172 = v_shuffle32x4(v_fmul32x4(v113, local_d18), 0, 0, 1, 2, 7);
                                                                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                                                                if (!(-0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7))))) {
                                                                    v174 = v146->f0x674_32;
                                                                    local_d58 = *(uint128_t *)v170;
                                                                    sub_140aa8120(&local_d58, v174, &local_d28);
                                                                    v175 = v_shuffle32x4(v_fmul32x4(v141, local_d28), 0, 0, 1, 2, 7);
                                                                    v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                                                                    if (!(-0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))))) {
                                                                        *(uint32_u *)local_e50 = (v168 & 0xffffffffffffff00) | 1;
                                                                        v72 = (struct s_142d8aee0_62 *)local_e78;
                                                                        goto L_b230;
                                                                    }
                                                                }
                                                                sub_144e3ba40(v146->f0x658_64, local_e38);
                                                                v177 = *(uint32_u *)local_e38;
                                                                v72 = (struct s_142d8aee0_62 *)local_e78;
                                                                v178 = (uint32_t)(uint16_t)v177 << 4;
                                                                v179 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v178;
                                                                if (*(uint16_u *)(v179 + 8) == (uint16_t)(v177 >> 16)) {
                                                                    v180 = ((struct s_142d8aee0_103 *)(*(ptr_u *)v179));
                                                                    if (v180 != NULL) {
                                                                        v181 = (struct s_142d8aee0_104 *)v180->f0x8_64;
                                                                        v182 = v180->f0xf8_64;
                                                                        v183 = (struct s_142d8aee0_105 *)v181->f0x20_64;
                                                                        if (v183->f0x10_8 == 6) {
                                                                            v184 = *(uint16_u *)&local_e38[4];
                                                                            if (v184 != 0xfffe) {
                                                                                if (__builtin_expect(!!(v183->f0x88_64 != 0), 0)) {
                                                                                    v178 = ((uint64_t)(sub_1403dc2f0(v180, v184)));
                                                                                    if ((uint16_t)v178 == 0xffff) goto L_b226;
                                                                                    v181 = (struct s_142d8aee0_104 *)(uint64_t)((uint32_t)(uint16_t)v178 << 4);
                                                                                    v182 = v182 & *(uint64_u *)(((char *)((void *)v181)) + v183->f0x88_64);
                                                                                }
                                                                            }
                                                                        }
                                                                        v178 = ((uint64_t)v181 & 0xffffffffffffff00) | 1;
                                                                        *(uint32_u *)local_e50 = v178;
                                                                        if ((v182 >> 19) & 1) goto L_b230;
                                                                    }
                                                                }
                                                            L_b226:
                                                                *(float_u *)(((char *)(v65)) + 52) = v68;
                                                                *(uint32_u *)local_e50 = (v178 & 0xffffffffffffff00) | 1;
                                                            }
                                                        }
                                                    }
                                                }
                                            L_b230:
                                                v185 = *(uint32_u *)local_e80;
                                                v186 = (uint8_t)v185 | *(uint8_t *)local_e60;
                                                *(uint32_u *)local_e80 = ((uint64_t)v185 & 0xffffffffffffff00) | v186;
                                                if (v186 != 0) {
                                                    if (*(float_u *)(((char *)(v65)) + 52) > 0.0f) break;
                                                }
                                                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_df8)));
                                                v146 = ((struct s_141436dc0_32 *)(*(ptr_u *)local_df8));
                                                if (v146 == NULL) break;
                                            }
                                            ((void (*)(FD_ANYARGS))sub_1451f5410)(local_778,   &v187);
                                            if ((*(uint8_t *)local_e80 & 1) != 0) {
                                                v50 = (struct s_142d8aee0_44 *)local_e70;
                                                v64 = *(uint128_t *)&local_e38[32];
                                                v188 = v50->f0xa78_32;
                                                if (v188 == 0) {
                                                    v189 = *(uint8_t *)local_e50 & 1;
                                                    v190 = *(uint32_u *)&g_14abbef40;
                                                    v50->f0xa78_32 = v190;
                                                    if (v189 != 0) {
                                                        v191 = *(float_u *)(((char *)(v65)) + 52);
                                                        *(uint64_u *)local_e80 = (v187 & 0xffffffffffffff00) | 1;
                                                        goto L_b93;
                                                    }
                                                    v192 = v190;
                                                } else {
                                                    if ((*(uint8_t *)local_e50 & 1) != 0) {
                                                        v193 = *(uint32_u *)&g_14abbef40;
                                                        v50->f0xa78_32 = v193;
                                                        v194 = v193;
                                                        v191 = *(float_u *)(((char *)(v65)) + 52);
                                                        *(uint64_u *)local_e80 = (v194 & 0xffffffffffffff00) | 1;
                                                        goto L_b93;
                                                    }
                                                    v192 = v188;
                                                }
                                                v195 = sub_144dc06c0(v192);
                                                if ((uint32_t)v195 < 0x2711) {
                                                    v191 = *(float_u *)(((char *)(v65)) + 52);
                                                    *(uint64_u *)local_e80 = (v195 & 0xffffffffffffff00) | 1;
                                                    goto L_b93;
                                                }
                                                *(uint32_u *)(((char *)(v65)) + 52) = 0xbf800000;
                                                v191 = *(float_u *)(((char *)(v65)) + 52);
                                                *(uint64_u *)local_e80 = (v195 & 0xffffffffffffff00) | 1;
                                                goto L_b93;
                                            }
                                        }
                                        v64 = *(uint128_t *)&local_e38[32];
                                        *(uint32_u *)(((char *)(v65)) + 52) = 0;
                                        v50 = (struct s_142d8aee0_44 *)local_e70;
                                        v196 = *(uint32_u *)&g_14abbef40 - 500;
                                        v50->f0xa60_32 = v196;
                                        *(uint64_u *)local_e80 = ((uint64_t)v196 & 0xffffffffffffff00) | 1;
                                    }
                                } else {
                                    v197 = *(uint32_u *)v77;
                                    local_e58 = v78;
                                    v198 = ((uint64_t)(sub_144db7a10(v197)));
                                    *(uint64_u *)local_e80 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                    if (__builtin_expect(!!(v198 == 0), 0)) {
                                        v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e60));
                                    } else {
                                        *(uint64_u *)local_e50 = v198;
                                        sub_140e5e910(v50, &local_da8);
                                        v199 = local_da8;
                                        v200 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v199 << 4);
                                        if (*(uint16_u *)(v200 + 8) != (uint16_t)(v199 >> 16)) {
                                            v201 = 255;
                                        } else {
                                            v202 = ((struct s_142d8aee0_50 *)(*(ptr_u *)v200));
                                            if (v202 == NULL) {
                                                v201 = 255;
                                            } else {
                                                v203 = (struct s_142d8aee0_51 *)v202->f0x20_64;
                                                if (v203 == NULL) {
                                                    v201 = 255;
                                                } else if ((v203->f0x26e_8 & 2) == 0) {
                                                    v201 = 255;
                                                } else {
                                                    v204 = sub_145022fb0(((struct class_14667ad00 *)(v203)), v199);
                                                    v201 = v204;
                                                    if ((uint8_t)v204 == 255) {
                                                        v201 = 255;
                                                    }
                                                }
                                            }
                                        }
                                        sub_14033d4d0(local_778);
                                        sub_140e5e910(v50, &local_db0);
                                        v205 = as_f32((uint32_t)sub_141a10520(local_db0, ((struct s_1400016d0_33 *)(local_e78)), ((struct s_14003be70_32 *)(local_778))));
                                        if (__builtin_expect(!!(!(v205 > 0.0f)), 0)) {
                                            v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e60));
                                        } else {
                                            if (*(uint8_t *)v65 == v201) {
                                                sub_140e5e910(v50, local_778);
                                                v206 = *(uint64_u *)local_778;
                                                v207 = v50->f0x570_64;
                                                v208 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                                local_e40 = v206;
                                                v209 = v206 >> 32;
                                                local_e48 = v209;
                                                v210 = ((char *)(v208)) + ((uint32_t)(uint16_t)v206 << 4);
                                                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v210)) + 8) != (uint16_t)(v206 >> 16)), 1)) {
                                                    v211 = 0;
                                                } else {
                                                    v212 = ((struct s_142d8aee0_53 *)(*(ptr_u *)v210));
                                                    if (v212 == NULL) {
                                                        v211 = 0;
                                                    } else {
                                                        v213 = *(uint128_t *)&local_e38[32];
                                                        v214 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v212->f0x8_64 + 32)));
                                                        if (v214 == NULL || (uint16_t)(v206 >> 32) == 0xfffe || v214->f0x10_8 != 6) {
                                                            v215 = 0;
                                                        } else {
                                                            v216 = (uint16_t)sub_1403dc2f0(v212, v209);
                                                            if (v216 == 0xffff || v216 >= v214->f0x9a_16) {
                                                                v215 = 0;
                                                            } else {
                                                                v215 = *(uint128_t *)(v214->f0x78_64 + ((uint32_t)v216 << 6) + 48);
                                                            }
                                                        }
                                                        v217 = *(uint128_t *)(((char *)((void *)v212)) + 128);
                                                        v218 = (uint32_t)v215;
                                                        v219 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v217, v217, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                        v220 = v_fmuladd32x4(v_shuffle64x2(v219, v219, 1, 3), 0x4200000042000000, v217);
                                                        v221 = v_fmuladd32x4(v213, v62, v62);
                                                        v222 = v_fround_rtz32x4(v_fmul32x4(v220, v221));
                                                        v223 = v_truncsats32to16x4(v_ftosi_rtz32x4(v222));
                                                        v224 = ((uint128_t)v223 << 64) | v223;
                                                        v225 = v_shuffle32x4(v_shuffle32x4(v220, v_fmuladd32x4(v_fneg32x4(v222), u128(0x4200000042000000, 0x4200000042000000), v220), 4, 5, 2, 3), v224, 0, 1, 2, 4);
                                                        v226 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v212)) + 112), 4, 5, 6, 3), v_shuffle32x4(v215, v215, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v212)) + 96), 4, 5, 6, 3), v_shuffle32x4(v215, v215, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v212)) + 80), v225)));
                                                        v227 = v_shuffle32x4(v226, v224, 0, 1, 2, 4);
                                                        v228 = v_fround_rtz32x4(v_fmul32x4(v227, v221));
                                                        v229 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v228));
                                                        v211 = v_shuffle32x4(v_shuffle32x4(v226, v_fmuladd32x4(v_fneg32x4(v228), u128(0x4200000042000000, 0x4200000042000000), v227), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v229, v229, 0, 0, 0, 0), v225), 0, 1, 2, 7);
                                                        v208 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                                    }
                                                }
                                                v230 = v207 >> 32;
                                                v231 = (uint32_t)(uint16_t)v207 << 4;
                                                v232 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v211, v211, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                *(uint64_u *)local_e80 = v230;
                                                v233 = ((char *)(v208)) + v231;
                                                if (*(uint16_u *)(((char *)(v233)) + 8) != (uint16_t)(v207 >> 16)) {
                                                    v234 = 0;
                                                } else {
                                                    v235 = ((struct s_142d8aee0_74 *)(*(ptr_u *)v233));
                                                    if (v235 == NULL) {
                                                        v234 = 0;
                                                    } else {
                                                        v236 = ((struct s_140003c30_33 *)(*(ptr_u *)(v235->f0x8_64 + 32)));
                                                        if (v236 == NULL) {
                                                            v237 = 0;
                                                        } else if ((((uint16_t)(v207 >> 32) == 0xfffe) | (v236->f0x10_8 != 6)) != 0) {
                                                            v237 = 0;
                                                        } else {
                                                            local_e78 = (uint64_t)v236;
                                                            v238 = (uint16_t)sub_1403dc2f0(v235, v230);
                                                            if (v238 == 0xffff) {
                                                                v237 = 0;
                                                            } else {
                                                                v239 = (struct s_142d8aee0_77 *)local_e78;
                                                                if (v238 >= v239->f0x9a_16) {
                                                                    v237 = 0;
                                                                } else {
                                                                    v237 = *(uint128_t *)(v239->f0x78_64 + ((uint32_t)v238 << 6) + 48);
                                                                }
                                                            }
                                                        }
                                                        v240 = *(uint128_t *)(((char *)((void *)v235)) + 128);
                                                        v241 = (uint32_t)v237;
                                                        v242 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v240, v240, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                        v243 = v_fmuladd32x4(v_shuffle64x2(v242, v242, 1, 3), 0x4200000042000000, v240);
                                                        v244 = v_fmuladd32x4(v62, *(uint128_u *)&local_e38[32], v62);
                                                        v245 = v_fround_rtz32x4(v_fmul32x4(v243, v244));
                                                        v246 = v_truncsats32to16x4(v_ftosi_rtz32x4(v245));
                                                        v247 = ((uint128_t)v246 << 64) | v246;
                                                        v248 = v_shuffle32x4(v_shuffle32x4(v243, v_fmuladd32x4(v_fneg32x4(v245), u128(0x4200000042000000, 0x4200000042000000), v243), 4, 5, 2, 3), v247, 0, 1, 2, 4);
                                                        v249 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v235)) + 112), 4, 5, 6, 3), v_shuffle32x4(v237, v237, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v235)) + 96), 4, 5, 6, 3), v_shuffle32x4(v237, v237, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v235)) + 80), v248)));
                                                        v250 = v_shuffle32x4(v249, v247, 0, 1, 2, 4);
                                                        v251 = v_fround_rtz32x4(v_fmul32x4(v250, v244));
                                                        v252 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v251));
                                                        v234 = v_shuffle32x4(v_shuffle32x4(v249, v_fmuladd32x4(v_fneg32x4(v251), u128(0x4200000042000000, 0x4200000042000000), v250), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v252, v252, 0, 0, 0, 0), v248), 0, 1, 2, 7);
                                                    }
                                                }
                                                v253 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v234, v234, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                v254 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v232, v232, 1, 3), 0x4200000042000000, v211), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v253, v253, 1, 3)), 0x4200000042000000, v_fneg32x4(v234)));
                                                v255 = v_shuffle32x4(v_fmul32x4(v254, v254), 0, 0, 1, 2, 7);
                                                v256 = ((struct class_14653e240 *)(*(ptr_u *)local_e50));
                                                v257 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                                                v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
                                                v259 = rsqrtps(v258);
                                                v67 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v258), v_fmul32x4(v254, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v259, v259), v258), u128(0x3f0000003f000000, 0x3f0000003f000000)), v259, v259)), u128(0xbf800000bf800000, 0x8000000080000000));
                                                v260 = v_shuffle64x2(v67, v67, 1, 2);
                                                v261 = -(int32_t)(as_f32((uint32_t)v260) < -0.9f);
                                                v262 = insert128(v260, v261, 0, 32);
                                                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v256->f0x8_64,   &v263);
                                                v264 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v231;
                                                if (__builtin_expect(!!(*(uint16_u *)(v264 + 8) != (uint16_t)(v207 >> 16)), 0)) {
                                                    v265 = 0.0f;
                                                } else {
                                                    v266 = ((struct s_142d8aee0_80 *)(*(ptr_u *)v264));
                                                    if (v266 == NULL) {
                                                        v265 = 0.0f;
                                                    } else {
                                                        v267 = (struct s_142d8aee0_81 *)v266->f0x8_64;
                                                        v268 = (struct s_142d8aee0_82 *)v267->f0x20_64;
                                                        if (v268 == NULL) {
                                                            v265 = 0.0f;
                                                        } else {
                                                            v269 = v268->f0x10_8;
                                                            v270 = *(uint64_u *)local_e80;
                                                            if ((((uint16_t)v270 == 0xfffe) | (v269 != 6)) != 0) {
                                                                v271 = v269;
                                                            } else {
                                                                v272 = (uint16_t)sub_1403dc2f0(v266, v270);
                                                                if (v272 == 0xffff || v272 >= v268->f0x9a_16 || *(uint64_u *)(v268->f0x70_64 + ((uint64_t)v272 << 3)) == 0) {
                                                                    v265 = 0.0f;
                                                                    goto L_b158;
                                                                }
                                                                v266 = ((struct s_142d8aee0_80 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v231)));
                                                                v273 = (struct s_142d8aee0_81 *)v266->f0x8_64;
                                                                v268 = (struct s_142d8aee0_82 *)v273->f0x20_64;
                                                                v270 = *(uint64_u *)local_e80;
                                                                v271 = v268->f0x10_8;
                                                            }
                                                            if (((v271 != 6) | ((uint16_t)v270 == 0xfffe)) != 0) {
                                                                v265 = as_f32(v268->f0x14_32);
                                                            } else {
                                                                v274 = ((uint64_t)(sub_1403dc2f0(v266, v270)));
                                                                v275 = ((struct s_1402c6290_83 *)(*(ptr_u *)(v268->f0x70_64 + ((uint64_t)(uint16_t)v274 << 3))));
                                                                v265 = as_f32(v275->f0x14_32);
                                                            }
                                                        }
                                                    }
                                                }
                                            L_b158:
                                                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                                    *(uint32_u *)local_e80 = v263;
                                                    sub_1455db8cc(&g_14a01fe48);
                                                    if (*(uint32_u *)&g_14a01fe48 != -1) {
                                                        v276 = *(float_u *)local_e80;
                                                    } else {
                                                        sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                                        sub_1455db934(&g_14a01fe48);
                                                        v276 = *(float_u *)local_e80;
                                                    }
                                                } else {
                                                    v276 = as_f32((uint32_t)v263);
                                                }
                                                v277 = ((struct s_140049ac0_43 *)(*(ptr_u *)(local_e58 + 4488)));
                                                if (v277 == NULL) {
                                                    v277 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
                                                }
                                                v278 = v277->f0x14_f32;
                                                v279 = f32_min_x86(v265 * f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v278) ^ u128(0x8000000080000000, 0x8000000080000000))), v278), 10.0f) + as_f32(-(int32_t)(5500.0f < v276) & (v261 & 0x3f000000));
                                                sub_144e409c0(v256, local_778);
                                                v280 = *(uint128_t *)local_778;
                                                v281 = v_shuffle32x4(v_fmul32x4(v280, v280), 0, 0, 1, 2, 7);
                                                v282 = ((struct s_140061300_0 *)(*(ptr_u *)&local_e38[8]));
                                                v283 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                                                v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                                                v285 = as_f32(rsqrtss((uint32_t)v284));
                                                v286 = f32_fma(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v284)), 0, 32) & insert128(v284, as_u32(f32_fma(f32_fma(v285 * v285 * as_f32((uint32_t)v284), -0.5f, 0.5f), v285, v285) * as_f32((uint32_t)v284)), 0, 32))), 1.7f, v279);
                                                v287 = -(int32_t)(v286 < 0.01f);
                                                if (v282 == NULL) {
                                                    v288 = 1;
                                                } else {
                                                    v289 = v282->f0x94_32;
                                                    v288 = v289 < 2 ? 1 : v289;
                                                }
                                                v290 = v_select32x4(v262, u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v260, (uint32_t)-(int32_t)(as_f32((uint32_t)v260) < 0.0f), 0, 32) & 0x3f800000);
                                                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v256->f0x8_64,   &v291);
                                                v64 = *(uint128_t *)&local_e38[32];
                                                v50 = (struct s_142d8aee0_44 *)local_e70;
                                                v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e60));
                                                v292 = ((char *)(v65)) + 52;
                                                v191 = as_f32(~v287 & as_u32(v286)) * (as_f32((uint32_t)v290) * *(float_u *)&local_e38[28] * as_f32((uint32_t)v291)) / (float)v288 + *(float_u *)v292;
                                                *(float_u *)v292 = v191;
                                                v293 = *(uint32_u *)&g_14abbef40;
                                                v50->f0xa78_32 = v293;
                                                v294 = v293;
                                                *(uint64_u *)local_e80 = (v294 & 0xffffffffffffff00) | 1;
                                                v68 = v205;
                                                goto L_b93;
                                            }
                                            v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e60));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b92:
                v295 = ((char *)(v65)) + 52;
                v191 = *(float_u *)v295 - v61;
                *(float_u *)v295 = v191;
                if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v50->f0xa78_32) > 0x2710), 0)) {
                    *(uint32_u *)v295 = 0xbf800000;
                    v191 = as_f32(0xffffffff);
                }
            L_b93:
                if (__builtin_expect(!!(!(v191 >= 0.0f)), 0)) {
                    v296 = sub_145ecade0(v50->f0xa68_32, ((void *)(v50->f0xa70_64)), *(uint8_t *)v65);
                    if ((uint32_t)v296 == -1) {
                        v297 = *(uint64_u *)&local_e38[16];
                    } else {
                        sub_145ecae90(((struct s_140003fc0_0 *)(*(uint64_u *)&local_e38[56])), (uint32_t)v296);
                        v297 = *(uint64_u *)&local_e38[16];
                    }
                } else {
                    v298 = ((uint64_t)(sub_140ef1de0(v72, ((void *)(v50->f0x8_64 & 0xfffffffffffffff0)))));
                    sub_141bfc6f0(((struct s_141bfc6f0_0 *)(local_c98)));
                    v299 = v50->f0x8_64 & 0xfffffffffffffff0;
                    if (v299 == 0) {
                        v300 = 0x1ffff;
                    } else {
                        v301 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v302 = (uint32_t)((v299 - v301->f0x0_64) / v301->f0x8_32) & 0x1ffff;
                        v300 = (*(uint32_u *)(v301->f0x28_64 + ((uint64_t)v302 << 2)) & 0xfffe0000) | v302;
                    }
                    v303 = local_e40;
                    *(uint32_u *)local_c98 = v300;
                    if (v298 == 0) {
                        v304 = 0x1ffff;
                    } else {
                        v305 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v306 = (uint32_t)((v298 - v305->f0x0_64) / v305->f0x8_32) & 0x1ffff;
                        v304 = (*(uint32_u *)(v305->f0x28_64 + ((uint64_t)v306 << 2)) & 0xfffe0000) | v306;
                    }
                    *(uint32_u *)&local_c98[4] = v304;
                    if (v72 == NULL) {
                        v307 = 0x1ffff;
                    } else {
                        v308 = v72->f0x30_8;
                        v309 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v308 << 3))));
                        v310 = (uint32_t)(((uint64_t)v72 - v309->f0x0_64) / v309->f0x8_32) & 0x1ffff;
                        v307 = (((uint32_t)v308 & 0x1f) << 17) | v310 | ((*(uint32_u *)(v309->f0x28_64 + ((uint64_t)v310 << 2)) << 5) & 0xffc00000);
                    }
                    v311 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    *(uint32_u *)&local_c98[8] = v307;
                    *(uint128_t *)&local_c98[48] = v67;
                    v312 = local_e48;
                    v313 = v311->f0x28_64 + ((uint32_t)(uint16_t)v303 << 4);
                    if (*(uint16_u *)(v313 + 8) != (uint16_t)(v303 >> 16)) {
                        v314 = 0;
                    } else {
                        v315 = ((struct s_142d8aee0_67 *)(*(ptr_u *)v313));
                        if (v315 == NULL) {
                            v314 = 0;
                        } else {
                            v316 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v315->f0x8_64 + 32)));
                            if (v316 == NULL || v316->f0x10_8 != 6 || (uint16_t)v312 == 0xfffe) {
                                v317 = 0;
                            } else {
                                v318 = (uint16_t)sub_1403dc2f0(v315, v312);
                                if (v318 == 0xffff) {
                                    v317 = 0;
                                    v312 = local_e48;
                                } else {
                                    v312 = local_e48;
                                    if (v318 >= v316->f0x9a_16) {
                                        v317 = 0;
                                    } else {
                                        v317 = *(uint128_t *)(v316->f0x78_64 + ((uint32_t)v318 << 6) + 48);
                                    }
                                }
                            }
                            v319 = *(uint128_t *)(((char *)((void *)v315)) + 128);
                            v320 = (uint32_t)v317;
                            v321 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v319, v319, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v322 = v_fmuladd32x4(v_shuffle64x2(v321, v321, 1, 3), 0x4200000042000000, v319);
                            v323 = v_fmuladd32x4(v64, v62, v62);
                            v324 = v_fround_rtz32x4(v_fmul32x4(v322, v323));
                            v325 = v_truncsats32to16x4(v_ftosi_rtz32x4(v324));
                            v326 = ((uint128_t)v325 << 64) | v325;
                            v327 = v_shuffle32x4(v_shuffle32x4(v322, v_fmuladd32x4(v_fneg32x4(v324), u128(0x4200000042000000, 0x4200000042000000), v322), 4, 5, 2, 3), v326, 0, 1, 2, 4);
                            v328 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v315)) + 112), 4, 5, 6, 3), v_shuffle32x4(v317, v317, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v315)) + 96), 4, 5, 6, 3), v_shuffle32x4(v317, v317, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v320, v320, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v315)) + 80), v327)));
                            v329 = v_shuffle32x4(v328, v326, 0, 1, 2, 4);
                            v330 = v_fround_rtz32x4(v_fmul32x4(v329, v323));
                            v331 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v330));
                            v314 = v_shuffle32x4(v_shuffle32x4(v328, v_fmuladd32x4(v_fneg32x4(v330), u128(0x4200000042000000, 0x4200000042000000), v329), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v331, v331, 0, 0, 0, 0), v327), 0, 1, 2, 7);
                            v303 = local_e40;
                        }
                    }
                    v332 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v314, v314, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v333 = (v303 & 0xffff0000ffffffff) | ((uint64_t)(uint16_t)v312 << 32);
                    *(uint128_t *)&local_c98[64] = v_fmuladd32x4(v_shuffle64x2(v332, v332, 1, 3), 0x4200000042000000, v314);
                    v334 = sub_142019360(((struct s_140cf4200_0 *)(local_c98)), v333);
                    v335 = *(float_u *)(((char *)(v65)) + 52);
                    local_e64 = (v334 & 0xffffffffffffff00) | (uint8_t)!(v335 >= v68);
                    if (__builtin_expect(!!(!(v335 >= v68)), 0)) {
                        v50 = (struct s_142d8aee0_44 *)local_e70;
                        if (v335 >= 10.0f) {
                            v336 = ((char *)(v65)) + 56;
                            if (__builtin_expect(!!(*(uint8_t *)v336 == 0), 1)) {
                                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)((v50->f0x8_64 & 0xfffffffffffffff0) + 32) + 612)) != 0) {
                                    sub_1433a8d00(((struct s_14031ff90_0 *)(local_c98)), v333, 0, 1);
                                    v337 = *(uint64_u *)&local_c98[96];
                                    v297 = *(uint64_u *)&local_e38[16];
                                    *(uint8_t *)v336 = 1;
                                    if (v337 != 0) goto L_b137;
                                    goto L_b122;
                                }
                            }
                        }
                        sub_1405dfaf0(((void *)(*(uint64_u *)(v50->f0x28_64 + 32))));
                        v297 = *(uint64_u *)&local_e38[16];
                        goto L_b122;
                    }
                    sub_1433a8d00(((struct s_14031ff90_0 *)(local_c98)), v333, 0, 0);
                    v338 = *(uint64_u *)&local_c98[96];
                    if (__builtin_expect(!!(*(uint8_t *)local_e80 != 0), 0)) {
                        v339 = (struct s_142d8aee0_72 *)sub_1450bb780(v72->f0x9c_32);
                        if (v339 != NULL) {
                            sub_1415a7a10(v339->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
                        }
                    }
                    v340 = (struct s_142d8aee0_73 *)local_e70;
                    v341 = sub_145ecade0(v340->f0xa68_32, ((void *)(v340->f0xa70_64)), *(uint8_t *)v65);
                    v297 = *(uint64_u *)&local_e38[16];
                    if ((uint32_t)v341 != -1) {
                        sub_145ecae90(((struct s_140003fc0_0 *)(*(uint64_u *)&local_e38[56])), (uint32_t)v341);
                    }
                    v50 = (struct s_142d8aee0_44 *)local_e70;
                    if (v338 == 0) goto L_b122;
                L_b137:
                    sub_140ecb270(((struct s_14053f670_0 *)(local_778)));
                    sub_1433a8c30(((struct s_141e6d1d0_1 *)(local_c98)), &local_dc8);
                    *(uint64_u *)local_de8 = 32;
                    local_d38 = *(uint128_t *)&local_c98[64];
                    sub_14033d4d0(local_cb0);
                    sub_14152d830(((struct s_140a5bdf0_0 *)(local_778)), v72, ((struct s_1400016d0_33 *)(v50->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140001830_35 *)(local_cb0)), 0x447a4000, ((uint64_t)(&local_d38)), 0, ((uint64_t)(local_de8)), 0, local_dc8, 0, 0);
                    *(uint64_u *)&local_778[344] = *(uint64_u *)&local_c98[96];
                    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_778)), 4096, 0);
                    sub_1404b6960(((struct s_1404b6960_0 *)(local_778)));
                }
            L_b122:
                if (v54 == v53) {
                    v342 = v53;
                    goto continue_b130;
                }
                v342 = v54 + 1;
                for (;;) {
                    v343 = v342 == v53;
                    if (v342 >= v53) {
                        if (v343) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v52)) + (uint64_t)(v342 >> 4) * 1040 + (v342 & 0xf)))) goto continue_b130;
                    v342 = v342 + 1;
                }
                v342 = v53;
            continue_b130:
                v59 = (uint64_t)(v342 >> 4) * 1040 + ((v342 & 0xf) << 6) + 16;
                v54 = v342;
            } while (v59 != v297);
        } else {
            local_e64 = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)*(uint64_u *)&local_de8[24] = local_e81;
    return (uint8_t)local_e64 & 1;
}

void sub_142d8cdd0(struct s_142d8cdd0_0 *a1)
{
    a1->f0x56d_8 = a1->f0x56d_8 & 0xe0;
    a1->f0x4dc_64 = 0;
    return;
}

int8_t sub_142d8cdf0(struct s_142d8cdf0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v2, v3, v13, v16;
    void *v4, *v12, *v15;
    int32_t v14;
    uint32_t local_2c;

    v1 = a3;
    v2 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return 0;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 == NULL) {
        return 0;
    }
    ((int32_t (*)(FD_ANYARGS))sub_142d77560)(a1, &local_2c, a2,   &v13);
    v14 = local_2c;
    if (v14 != 0) {
        v15 = ((char *)(v12)) + 168;
        v16 = (uint64_t)v14 | 0x8255246c00000000;
        if ((uint8_t)a3 == 0) {
            v13 = sub_144839e20(((struct s_1400716e0_0 *)(v15)), v16, 2);
            v1 = v13;
        } else {
            v1 = 1;
            ((uint64_t (*)(FD_ANYARGS))sub_144f7bd40)(v15, v16, 1, 2,   &v13);
        }
    }
    return (v14 != 0) & v1;
}

int32_t sub_142d8cee0(struct s_142d8cee0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v13;
    void *v3, *v11;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    uint32_t v12;
    uint8_t local_25[1];
    uint32_t local_24;

    v1 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (__builtin_expect(!!(v10 == 30), 0)) {
                            return 0;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 == NULL) {
        return 0;
    }
    sub_142d77560(a1, &local_24, a2);
    v12 = local_24;
    if (v12 == 0) {
        return 0;
    }
    v13 = sub_144ee4200(((struct s_1400716e0_0 *)(((char *)(v11)) + 168)), (uint64_t)v12 | 0x8255246c00000000, local_25);
    return v13;
}

int32_t sub_142d8cfa0(struct s_142d8cfa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(sub_142d7acf0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2) != 0);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
            v9 = a1->f0x38_64;
            v10 = v8;
            while (v10 != 0) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x38_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x38_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, &local_48) != 0) goto L_b16;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

void *sub_142d8d0b0(struct s_142d8d0b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_142d8d0b0_32 *v4;
    void *v5;
    uint64_t v6;
    uint64_t v10, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8d0b0_32 *)sub_142d7acf0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (void *)v4->f0x818_64;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return v5;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        v10 = a1->f0x38_64;
        v11 = v9;
        while (v11 != 0) {
            if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                pause();
                v10 = a1->f0x38_64;
            } else {
                v12 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                v13 = v10 == v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b16;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = a1->f0x38_64;
        do {
            local_48 = v15;
            for (; v15 <= 4294967295; v15 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, &local_48) != 0) goto L_b16;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_48 != (uint64_t)v15);
    L_b16:
        v1 = v6;
    }
}

void sub_142d8d1d0(struct s_142d8d1d0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_14153c050_0 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_50[16];

    *(uint32_u *)&local_50[12] = a2;
    v1 = a1->f0x30_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_14153c050_0 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), *(uint32_u *)&local_50[12]);
            if (v4 != NULL) {
                sub_14153c050(v4);
                sub_14542c280(((struct s_141f9a660_32 *)(((char *)((void *)v4)) + 2064)), ((struct s_140032130_34 *)(VCALL(a3, 1)(a3))));
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            *(uint64_u *)local_50 = v14;
            for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_50) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (*(uint64_u *)local_50 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8d310(struct s_142d8d310_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d8d310_32 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_49;
    uint64_t local_48;

    local_49 = a3;
    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8d310_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                v4->f0x844_8 = local_49;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8d430(struct s_142d8d430_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d758f0_0 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d758f0_0 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                sub_142d758f0(v4);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8d550(struct s_142d8d550_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d75900_0 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_60;

    v1 = a1->f0x30_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (__builtin_expect(!!(v1 != v2), 0)) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d75900_0 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                sub_142d75900(v4, a3);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (v9 < 4294967296) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_60 = v14;
            for (; v14 <= 4294967295; v14 = local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_60) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_60 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8d680(struct s_142d8d680_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d8d680_32 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8d680_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                v4->f0x84e_8 = 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

int32_t sub_142d8d7a0(struct s_142d8d7a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_142d8d7a0_32 *v4;
    uint64_t v6;
    uint64_t v10, v12, v14, v15, v16;
    uint8_t local_890[2125];

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8d7a0_32 *)sub_142d7acf0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 == NULL) {
                sub_14153bf60(((struct s_14153bf60_0 *)(local_890)));
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)&local_890[2124];
                sub_145ecad90(((struct s_145ecad90_0 *)(local_890)));
            } else {
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | v4->f0x84c_8;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return v5;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        v10 = a1->f0x38_64;
        v11 = v9;
        while (v11 != 0) {
            if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                pause();
                v10 = a1->f0x38_64;
            } else {
                v12 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                v13 = v10 == v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b16;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = a1->f0x38_64;
        do {
            *(uint64_u *)local_890 = v15;
            for (; v15 <= 4294967295; v15 = *(uint64_u *)local_890) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_890) != 0) goto L_b16;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (*(uint64_u *)local_890 != (uint64_t)v15);
    L_b16:
        v1 = v6;
    }
}

void sub_142d8d8e0(struct s_142d8d8e0_0 *a1, uint32_t a2)
{
    uint64_t r9;
    uint32_t v1, v2, v5, v6, v7, v10, v12, v14;
    bool v3, v11, v16, v20;
    struct s_142d8d8e0_32 *v4;
    uint64_t v8, v9;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8d8e0_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
            }
            v5 = a1->f0x20_32;
            if (v4->f0x84c_8 == 0) {
                v6 = v5 + 1;
                a1->f0x20_32 = v6;
                v7 = v6;
                v8 = (r9 & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
            } else {
                v7 = v5;
                v8 = 0;
            }
            sub_142d75c30(a1, 0, 0, v8, v7 != 0);
            v4->f0x84c_8 = 1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v13 = a1->f0x40_64;
        v14 = v12;
        while (v14 != 0) {
            if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                pause();
                v13 = a1->f0x40_64;
            } else {
                v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v16 = v13 == v15;
                v17 = v16 ? v13 : v15;
                if (v13 == v17) goto L_b16;
                v13 = v17;
            }
            v14 = v14 - 1;
        }
        v18 = a1->f0x40_64;
        do {
            local_48 = v18;
            for (; v18 <= 4294967295; v18 = local_48, r9 = __clobbered_r9) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) {
                    r9 = __clobbered_r9;
                    goto L_b16;
                }
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_48 != (uint64_t)v18);
    L_b16:
        v1 = v9;
    }
}

int32_t sub_142d8da30(struct s_142d8da30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_142d8da30_32 *v4;
    uint64_t v6;
    uint64_t v10, v12, v14, v15, v16;
    uint8_t local_890[2123];

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8da30_32 *)sub_142d7acf0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 == NULL) {
                sub_14153bf60(((struct s_14153bf60_0 *)(local_890)));
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)&local_890[2122];
                sub_145ecad90(((struct s_145ecad90_0 *)(local_890)));
            } else {
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | v4->f0x84a_8;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return v5;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        v10 = a1->f0x38_64;
        v11 = v9;
        while (v11 != 0) {
            if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                pause();
                v10 = a1->f0x38_64;
            } else {
                v12 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                v13 = v10 == v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b16;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = a1->f0x38_64;
        do {
            *(uint64_u *)local_890 = v15;
            for (; v15 <= 4294967295; v15 = *(uint64_u *)local_890) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_890) != 0) goto L_b16;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (*(uint64_u *)local_890 != (uint64_t)v15);
    L_b16:
        v1 = v6;
    }
}

void sub_142d8db70(struct s_142d8db70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d8db70_32 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8db70_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                v4->f0x84a_8 = 0;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8dc90(struct s_142d8dc90_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    void *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a3;
    v1 = a1->f0x30_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                sub_142d75880(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_50[8])));
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            *(uint64_u *)local_50 = v14;
            for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_50) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (*(uint64_u *)local_50 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8ddb0(struct s_142d8ddb0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_14153c040_0 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a3;
    v1 = a1->f0x30_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_14153c040_0 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                sub_14153c040(v4);
                sub_141fd7c50(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_50[8])));
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            *(uint64_u *)local_50 = v14;
            for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_50) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (*(uint64_u *)local_50 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8dee0(struct s_142d8dee0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_1450a7200_0 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a3;
    v1 = a1->f0x30_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1450a7200_0 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                sub_141fd7c50(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_50[8])));
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            *(uint64_u *)local_50 = v14;
            for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_50) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (*(uint64_u *)local_50 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

int32_t sub_142d8e000(struct s_142d8e000_0 *a1, uint32_t a2, struct s_144e4ae10_1 *a3)
{
    uint32_t v1, v2, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    struct s_144e4ae10_0 *v4;
    uint64_t v5, v7;
    uint64_t v11, v13, v15, v16, v17;
    uint8_t local_50[16];

    *(uint32_u *)&local_50[12] = a2;
    v1 = a1->f0x30_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a3 != NULL) {
                v4 = (struct s_144e4ae10_0 *)sub_142d7acf0(a1->f0x4_32, ((void *)(a1->f0x8_64)), *(uint32_u *)&local_50[12]);
                if (v4 != NULL) {
                    v5 = sub_144e4ae10(v4, a3, 0);
                    v6 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
                    return v6;
                }
            }
            v6 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return v6;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = a1->f0x38_64;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = a1->f0x38_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = a1->f0x38_64;
        do {
            *(uint64_u *)local_50 = v16;
            for (; v16 <= 4294967295; v16 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_50) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (*(uint64_u *)local_50 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}

float sub_142d8e130(struct s_142d8e130_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_142d8e130_32 *v4;
    uint64_t v6;
    uint64_t v10, v12, v14, v15, v16;
    uint8_t local_8a8[2100];

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8e130_32 *)sub_142d7acf0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 == NULL) {
                sub_14153bf60(((struct s_14153bf60_0 *)(local_8a8)));
                v5 = *(uint32_u *)&local_8a8[2096];
                sub_145ecad90(((struct s_145ecad90_0 *)(local_8a8)));
            } else {
                v5 = v4->f0x830_32;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return as_f32(v5);
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        v10 = a1->f0x38_64;
        v11 = v9;
        while (v11 != 0) {
            if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                pause();
                v10 = a1->f0x38_64;
            } else {
                v12 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                v13 = v10 == v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b16;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = a1->f0x38_64;
        do {
            *(uint64_u *)local_8a8 = v15;
            for (; v15 <= 4294967295; v15 = *(uint64_u *)local_8a8) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_8a8) != 0) goto L_b16;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (*(uint64_u *)local_8a8 != (uint64_t)v15);
    L_b16:
        v1 = v6;
    }
}

void sub_142d8e280(struct s_142d8e280_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d8e280_32 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_60;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8e280_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                v4->f0x830_32 = as_u32(a3);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_60 = v14;
            for (; v14 <= 4294967295; v14 = local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_60) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_60 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8e3b0(struct s_142d8e3b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d8e3b0_32 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_49;
    uint64_t local_48;

    local_49 = a3;
    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8e3b0_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                v4->f0x847_8 = local_49;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8e4d0(struct s_142d8e4d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d8e4d0_32 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8e4d0_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                v4->f0x848_8 = 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8e5f0(struct s_142d8e5f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d8e5f0_32 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8e5f0_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                v4->f0x849_8 = 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8e710(struct s_142d8e710_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d8e710_32 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8e710_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                v4->f0x84b_8 = 0;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

float sub_142d8e830(struct s_142d8e830_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_142d8e830_32 *v4;
    uint64_t v6;
    uint64_t v10, v12, v14, v15, v16;
    uint8_t local_8a8[2104];

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8e830_32 *)sub_142d7acf0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 == NULL) {
                sub_14153bf60(((struct s_14153bf60_0 *)(local_8a8)));
                v5 = *(uint32_u *)&local_8a8[2100];
                sub_145ecad90(((struct s_145ecad90_0 *)(local_8a8)));
            } else {
                v5 = v4->f0x834_32;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return as_f32(v5);
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        v10 = a1->f0x38_64;
        v11 = v9;
        while (v11 != 0) {
            if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                pause();
                v10 = a1->f0x38_64;
            } else {
                v12 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                v13 = v10 == v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b16;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = a1->f0x38_64;
        do {
            *(uint64_u *)local_8a8 = v15;
            for (; v15 <= 4294967295; v15 = *(uint64_u *)local_8a8) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_8a8) != 0) goto L_b16;
            }
            v16 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (*(uint64_u *)local_8a8 != (uint64_t)v15);
    L_b16:
        v1 = v6;
    }
}

void sub_142d8e980(struct s_142d8e980_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d8e980_32 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8e980_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                v4->f0x838_32 = 0x3dcccccd;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8eaa0(struct s_142d8eaa0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v8, v20, v22, v24;
    bool v3, v17, v21, v26, v30;
    struct s_142d8eaa0_32 *v4;
    struct s_142d8eaa0_33 *v5;
    struct s_142d8eaa0_34 *v6;
    void *v7;
    struct s_142d8eaa0_35 *v9;
    struct s_142d8eaa0_36 *v10;
    uint64_t v11, v12, v15, v16, v18, v19;
    struct s_142d8eaa0_38 *v13;
    uint16_t v14;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_60[20];
    uint8_t local_4c[12];

    *(uint32_u *)&local_60[16] = a3;
    v1 = a1->f0x30_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d8eaa0_32 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
                return;
            }
            v5 = (struct s_142d8eaa0_33 *)a1->f0x28_64;
            v6 = (struct s_142d8eaa0_34 *)sub_1450f21c0(v5->f0x9c_32);
            if (v6 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
                return;
            }
            v7 = (void *)sub_1402a23d0(*(uint32_u *)&local_60[16], 0x6f0783f5);
            if (v7 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
                return;
            }
            v8 = v4->f0x82c_32;
            v9 = (struct s_142d8eaa0_35 *)class_1462e6510__vf36((struct class_1462e6510 *)v5);
            v10 = (struct s_142d8eaa0_36 *)v9->f0x80_64;
            v11 = v9->f0xa8_64;
            *(ptr_u *)&local_4c[4] = v4;
            if (v10 == NULL) {
                v12 = 0;
            } else {
                v12 = v10->f0x40_64;
            }
            *(uint64_u *)local_60 = v12;
            *(uint64_u *)&local_60[8] = v11;
            *(uint32_u *)local_4c = 0;
            v13 = ((struct s_140442b90_32 *)(*(ptr_u *)(v6->f0x28_64 + 424)));
            v14 = v13->f0x36_16;
            if (v14 != 0) {
                v15 = 72;
                v16 = 0;
                do {
                    v17 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, 0x98e1750c, *(uint32_u *)(v13->f0x20_64 + (int64_t)*(int16_u *)(v13->f0x28_64 + v15) * 112 + 8), local_60, local_4c)   == 0;
                    v8 = v8 | (v17 ? 0 : (uint32_t)1 << ((uint8_t)v16 & 0x1f));
                    v18 = v16 + 1;
                    v15 = v15 + 80;
                    v16 = v18;
                } while (v14 != v16);
            }
            *(uint32_u *)(*(uint64_u *)&local_4c[4] + 2092) = v8;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return;
        }
        v19 = v1;
        v20 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v23 = a1->f0x40_64;
        v24 = v22;
        while (v24 != 0) {
            if (__builtin_expect(!!(v23 < 4294967296), 0)) {
                pause();
                v23 = a1->f0x40_64;
            } else {
                v25 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                v26 = v23 == v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b16;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = a1->f0x40_64;
        do {
            *(uint64_u *)local_60 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_60) != 0) goto L_b16;
            }
            v29 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_60 != (uint64_t)v28);
    L_b16:
        v1 = v19;
    }
}

void sub_142d8ecb0(struct s_142d8ecb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d758c0_0 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_50[16];

    *(uint32_u *)&local_50[12] = a3;
    v1 = a1->f0x30_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d758c0_0 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                sub_142d758c0(v4, *(uint32_u *)&local_50[12]);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            *(uint64_u *)local_50 = v14;
            for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_50) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (*(uint64_u *)local_50 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8edd0(struct s_142d8edd0_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d758d0_0 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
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
            v4 = (struct s_142d758d0_0 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), 0xce516b52);
            if (v4 != NULL) {
                sub_142d758d0(v4);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_40 = v14;
            for (; v14 <= 4294967295; v14 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_40) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_40 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8eef0(struct s_142d8eef0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_142d758e0_0 *v4;
    uint64_t v5;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_49;
    uint64_t local_48;

    local_49 = a3;
    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_142d758e0_0 *)sub_142d7ace0(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
            if (v4 != NULL) {
                sub_142d758e0(v4, local_49);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

void sub_142d8f010(struct s_142d8f010_0 *a1, uint32_t a2, struct s_142d8f010_2 *a3)
{
    void *v1, *v44, *v54, *v61, *v63;
    uint64_t v2, v3, v4, v7, v14, v15, v16, v19, v26, v27, v28, v31, v35, v36, v37, v40, v47, v49, v50,
        v53, v57, v59, v64, v65;
    struct s_142d8f010_32 *v5;
    struct s_142d8f010_34 *v6, *v11;
    uint32_t v8, v9, v12, v20, v21, v24, v33, v42, v48, v51, v55, v56, v58, v62;
    uint16_t v10, v22, v32, v41, v46;
    struct class_14651c7e0 *v13;
    struct s_142d8f010_35 *v17;
    struct s_142d8f010_37 *v18, *v23;
    struct class_14651c7e0 *v25;
    struct s_142d8f010_38 *v29;
    struct s_142d8f010_40 *v30;
    struct class_14651c7e0 *v34;
    struct s_142d8f010_41 *v38;
    struct s_142d8f010_43 *v39;
    struct class_14651c7e0 *v43;
    struct s_142d8f010_44 *v45;
    float v52;
    v256_t v60;

    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 80;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 1656) == 0), 1)) {
        v2 = a3->f0x30_64;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)), 0)) {
            v4 = 0;
        } else {
            v5 = ((struct s_142d8f010_32 *)(*(ptr_u *)v3));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = ((struct s_142d8f010_34 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
                if (v6 == NULL) {
                    v4 = 0;
                } else {
                    v7 = v2 >> 32;
                    if ((uint16_t)(v2 >> 32) == 0xfffe) {
                        v8 = v2 >> 48;
                        VCALL(v6, 9)(v6, v8 != 0xffff ? v8 : 0,   &v4);
                    } else if (v6->f0x10_8 != 6) {
                        v9 = v2 >> 48;
                        VCALL(v6, 9)(v6, v9 != 0xffff ? v9 : 0,   &v4);
                    } else {
                        v10 = (uint16_t)sub_1403dc2f0(v5, v7);
                        if (v10 == 0xffff) {
                            v4 = 0;
                        } else if (v10 >= v6->f0x9a_16) {
                            v4 = 0;
                        } else {
                            v11 = ((struct s_142d8f010_34 *)(*(ptr_u *)(v6->f0x70_64 + ((uint64_t)v10 << 3))));
                            if (v11 == NULL) {
                                v4 = 0;
                            } else {
                                v12 = v2 >> 48;
                                VCALL(v11, 9)(v11, v12 != 0xffff ? v12 : 0,   &v4);
                            }
                        }
                    }
                }
            }
        }
        v13 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v13->vt->vf13)(v13, v4, 0x169c62d9)   == 0) {
            v14 = a3->f0x30_64;
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)), 0)) {
                v16 = 0;
            } else {
                v17 = ((struct s_142d8f010_35 *)(*(ptr_u *)v15));
                if (v17 == NULL) {
                    v16 = 0;
                } else {
                    v18 = ((struct s_142d8f010_37 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
                    if (v18 == NULL) {
                        v16 = 0;
                    } else {
                        v19 = v14 >> 32;
                        if ((uint16_t)(v14 >> 32) == 0xfffe) {
                            v20 = v14 >> 48;
                            VCALL(v18, 9)(v18, v20 != 0xffff ? v20 : 0,   &v16);
                        } else if (v18->f0x10_8 != 6) {
                            v21 = v14 >> 48;
                            VCALL(v18, 9)(v18, v21 != 0xffff ? v21 : 0,   &v16);
                        } else {
                            v22 = (uint16_t)sub_1403dc2f0(v17, v19);
                            if (v22 == 0xffff) {
                                v16 = 0;
                            } else if (v22 >= v18->f0x9a_16) {
                                v16 = 0;
                            } else {
                                v23 = ((struct s_142d8f010_37 *)(*(ptr_u *)(v18->f0x70_64 + ((uint64_t)v22 << 3))));
                                if (v23 == NULL) {
                                    v16 = 0;
                                } else {
                                    v24 = v14 >> 48;
                                    VCALL(v23, 9)(v23, v24 != 0xffff ? v24 : 0,   &v16);
                                }
                            }
                        }
                    }
                }
            }
            v25 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v25->vt->vf13)(v25, v16, 0xdee0669f)   == 0) {
                v26 = a3->f0x30_64;
                v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
                if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16)) {
                    v28 = 0;
                } else {
                    v29 = ((struct s_142d8f010_38 *)(*(ptr_u *)v27));
                    if (v29 == NULL) {
                        v28 = 0;
                    } else {
                        v30 = ((struct s_140443a80_39 *)(*(ptr_u *)(v29->f0x8_64 + 32)));
                        if (v30 == NULL) {
                            v28 = 0;
                        } else {
                            v31 = v26 >> 32;
                            if ((uint16_t)(v26 >> 32) != 0xfffe && v30->f0x10_8 == 6) {
                                v32 = (uint16_t)sub_1403dc2f0(v29, v31);
                                if (v32 == 0xffff) {
                                    v28 = 0;
                                    goto L_b33;
                                }
                                if (v32 >= v30->f0x9a_16) {
                                    v28 = 0;
                                    goto L_b33;
                                }
                                v30 = ((struct s_140443a80_39 *)(*(ptr_u *)(v30->f0x70_64 + ((uint64_t)v32 << 3))));
                                if (v30 == NULL) {
                                    v28 = 0;
                                    goto L_b33;
                                }
                            }
                            v33 = v26 >> 48;
                            VCALL(v30, 9)(v30, v33 != 0xffff ? v33 : 0,   &v28);
                        }
                    }
                }
            L_b33:
                v34 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v34->vt->vf13)(v34, v28, 0xf5cfb709)   == 0) {
                    v35 = a3->f0x30_64;
                    v36 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v35 << 4);
                    if (*(uint16_u *)(v36 + 8) != (uint16_t)(v35 >> 16)) {
                        v37 = 0;
                    } else {
                        v38 = ((struct s_142d8f010_41 *)(*(ptr_u *)v36));
                        if (v38 == NULL) {
                            v37 = 0;
                        } else {
                            v39 = ((struct s_14010e990_37 *)(*(ptr_u *)(v38->f0x8_64 + 32)));
                            if (v39 == NULL) {
                                v37 = 0;
                            } else {
                                v40 = v35 >> 32;
                                if ((uint16_t)(v35 >> 32) != 0xfffe && v39->f0x10_8 == 6) {
                                    v41 = (uint16_t)sub_1403dc2f0(v38, v40);
                                    if (v41 == 0xffff) {
                                        v37 = 0;
                                        goto L_b44;
                                    }
                                    if (v41 >= v39->f0x9a_16) {
                                        v37 = 0;
                                        goto L_b44;
                                    }
                                    v39 = ((struct s_14010e990_37 *)(*(ptr_u *)(v39->f0x70_64 + ((uint64_t)v41 << 3))));
                                    if (v39 == NULL) {
                                        v37 = 0;
                                        goto L_b44;
                                    }
                                }
                                v42 = v35 >> 48;
                                VCALL(v39, 9)(v39, v42 != 0xffff ? v42 : 0,   &v37);
                            }
                        }
                    }
                L_b44:
                    v43 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if (((uint8_t (*)(FD_ANYARGS))v43->vt->vf13)(v43, v37, 0x179fbe97)   == 0) goto L_b65;
                }
            }
        }
        v44 = ((char *)(v1)) + 1600;
        if (a3->f0x3a_8 == 1) {
            v45 = (struct s_142d8f010_44 *)a1->f0x28_64;
            v46 = *(uint16_u *)(v45->f0x1a8_64 + 54);
            if (v46 == 0) {
                v47 = 0;
            } else {
                v47 = 0;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v45, 129))(v45, (uint32_t)v47)   != 0xffff) break;
                    v48 = (uint32_t)v47 + 1;
                    if (v46 == (uint16_t)v48) goto L_b63;
                    v47 = v48;
                }
            }
            if ((uint16_t)v47 < v46) {
                for (;;) {
                    v49 = *(uint64_u *)&g_146df5b88;
                    v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
                    *(uint64_u *)&g_146df5b88 = v50;
                    v51 = a3->f0x44_32;
                    v52 = (float)(int32_t)((uint32_t)v50 & 0x7fff) * 3.051851e-5f;
                    if (v51 != a3->f0x40_32) {
                        v53 = v51;
                        v54 = (void *)a3->f0x48_64;
                    } else {
                        v55 = (v51 < 2 ? 1 : v51 >> 1) + v51;
                        v54 = (void *)sub_144d9c140(4, (uint64_t)v55 << 2);
                        v56 = a3->f0x44_32;
                        if (v56 != 0) {
                            memcpy(v54, ((void *)(a3->f0x48_64)), (uint64_t)v56 << 2);
                        }
                        v57 = a3->f0x48_64;
                        if (v57 != 0) {
                            sub_144d9c130(v57);
                        }
                        a3->f0x48_64 = (uint64_t)v54;
                        a3->f0x40_32 = v55;
                        v53 = a3->f0x44_32;
                    }
                    a3->f0x44_32 = v53 + 1;
                    *(float_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v53 << 2)) = v52;
                    do {
                        v58 = v47 + 1;
                        if ((uint16_t)v58 >= v46) goto L_b63;
                        v59 = VCALL(v45, 129)(v45, v58);
                        v47 = (uint32_t)v47 + 1;
                    } while ((uint16_t)v59 == 0xffff);
                }
            }
        }
    L_b63:
        v60 = *(v256_u *)a3;
        *(v256_u *)(((char *)(v1)) + 1627) = *(v256_u *)(((char *)((void *)a3)) + 27);
        *(v256_u *)v44 = v60;
        if (__builtin_expect(!!(v44 != a3), 0)) {
            v61 = ((char *)(v1)) + 1668;
            *(uint32_u *)v61 = 0;
            v62 = a3->f0x44_32;
            if (v62 != 0) {
                v64 = (uint64_t)v62 << 2;
                v63 = (void *)a3->f0x48_64;
                sub_1457d8360(((struct s_140058f30_0 *)(((char *)(v1)) + 1664)), v62);
                memcpy(((void *)(*(uint64_u *)(((char *)(v1)) + 1672))), v63, v64);
                *(uint32_u *)v61 = v62;
            }
        }
    }
L_b65:
    a3->f0x44_32 = 0;
    v65 = a3->f0x48_64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    a3->f0x40_32 = 0;
    a3->f0x48_64 = 0;
    return;
}

int8_t sub_142d8f4c0(struct s_142d8f4c0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x56e_8 & 0xfe) | a2;
    a1->f0x56e_8 = v1;
    return v1;
}

void sub_142d8f4e0(struct s_142d8f4e0_0 *a1, struct s_1413b7360_1 *a2)
{
    struct s_1413b7360_0 *v1;

    if ((uint8_t)sub_143be2290(((struct s_14002cd70_0 *)(a1->f0x28_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a2) != 0) {
        v1 = (struct s_1413b7360_0 *)sub_1450bb780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            sub_1413b7360(v1, a2, 4, 0xbbca9421); return;
        }
    }
    return;
}

void sub_142d8f540(struct s_142d8f540_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v22, v23,
        v24, v25, v26;
    void *v4, *v14, *v21;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v4 = ((char *)((void *)a1)) + 1312;
    *(uint128_t *)v4 = v3;
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v3);
    *(uint128_t *)v4 = v11;
    v12 = *(uint128_t *)a2;
    v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7)));
    v14 = ((char *)((void *)a1)) + 1296;
    *(uint128_t *)v14 = v13;
    v15 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
        v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v17 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    *(uint128_t *)v14 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v13);
    v21 = ((char *)((void *)a1)) + 1280;
    *(uint128_t *)v21 = *(uint128_t *)a2;
    v22 = *(uint128_t *)v21;
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    *(uint128_t *)v21 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    a1->f0x540_8 = 1;
    return;
}

void sub_142d8f700(struct s_142d8f700_0 *a1, uint32_t a2)
{
    a1->f0x550_32 = a2;
    a1->f0x554_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142d8f720(struct s_142d8f720_0 *a1, uint64_t a2, float a3, uint32_t a4)
{
    a1->f0x558_64 = a2;
    a1->f0x568_32 = as_u32(a3);
    a1->f0x560_32 = a4;
    a1->f0x564_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_142d8f750(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbx;
    void *v1, *v2, *v5, *v8, *v16, *v27, *v32, *v39;
    struct s_142d8f750_34 *v3;
    struct s_144f515e0_0 *v4;
    struct s_142d8f750_35 *v6;
    struct s_144f515e0_0 *v7;
    uint64_t v9, v11, v13, v15, v28, v31, v35, v37, v38, v40, v44, v46, v48;
    uint16_t v10, v22, v24, v26, v33, v43;
    struct s_142d8f750_39 *v12, *v29;
    uint8_t v14, v19, v42;
    struct s_142d8f750_37 *v17, *v36, *v47;
    struct s_142d8f750_43 *v18;
    struct s_142d8f750_44 *v20;
    struct s_142d8f750_45 *v21;
    struct s_142d8f750_46 *v23;
    struct s_142d8f750_53 *v25;
    struct s_142d8f750_40 *v30;
    struct s_142d8f750_49 *v34;
    uint32_t v41, v45;
    struct s_144f515e0_0 *v49;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (((a4 != 0) & (a2 != a4)) != 0) {
        rbx = 0;
        return rbx;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v2 = ((char *)(v1)) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(((char *)(v2)) + 8) != (uint16_t)(a3 >> 16)) {
        v3 = NULL;
        v4 = NULL;
    } else {
        v3 = ((struct s_142d8f750_34 *)(*(ptr_u *)v2));
        if (v3 == NULL) {
            v4 = NULL;
        } else if ((v3->f0x154_8 & 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_144f515e0_0 *)v3->f0x48_64;
        }
    }
    v5 = ((char *)(v1)) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(((char *)(v5)) + 8) != (uint16_t)(a1 >> 16)) {
        v6 = NULL;
    } else {
        v6 = ((struct s_142d8f750_35 *)(*(ptr_u *)v5));
    }
    v7 = (struct s_144f515e0_0 *)sub_140f72240(a1);
    if (v3 != NULL && v6 != NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((void *)v6 == v3) {
            return rbx;
        }
        if (v3->f0x38_64 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v8 = (void *)*(uint64_t __seg_gs *)0x58;
                v9 = *(uint64_u *)v8 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            v10 = *(uint16_u *)v9;
            local_48 = v9;
            if (v10 == 0) {
                local_60 = (uint64_t)v7;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v11 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
                v12 = (struct s_142d8f750_39 *)v3->f0x38_64;
                if (v12 == NULL) {
                    v13 = 0xffffffff;
                    v14 = 0;
                    goto L_b39;
                }
                local_58 = (uint64_t)v4;
                local_50 = (uint64_t)v12;
                v15 = v12->f0xa8_64;
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = ((struct s_140064630_40 *)(*(ptr_u *)v16));
                v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v19 = v18->f0x8_8;
                v13 = 0;
                v20 = ((struct s_140038110_0 *)(((char *)((void *)v17)) + 4848));
                for (;;) {
                    if (v19 == 0) {
                        sub_1455db994();
                        v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v19 = v21->f0x8_8;
                    }
                    v22 = v17->f0x12ea_16;
                    if (v13 >= v22) break;
                    if (v19 == 0) {
                        sub_1455db994();
                        v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v19 = v23->f0x8_8;
                    }
                    if (v20->f0x0_64 == v15) {
                        v20->f0x8_16 = v20->f0x8_16 + 1;
                        goto L_b19;
                    }
                    v13 = v13 + 1;
                    v20 = ((struct s_140038110_0 *)(((char *)((void *)v20)) + 16));
                }
                if (v19 == 0) {
                    sub_1455db994();
                    v24 = v17->f0x12ea_16;
                    v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v17->f0x12ea_16 = (uint32_t)v24 + 1;
                    if (v25->f0x8_8 != 0) {
                        v26 = v24;
                    } else {
                        sub_1455db994();
                        v26 = v24;
                    }
                } else {
                    v17->f0x12ea_16 = v22 + 1;
                    v26 = v22;
                }
                v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v26 << 4);
                v27 = (void *)v12->f0xa8_64;
                *(ptr_u *)(v28 + 4848) = v27;
                *(uint16_u *)(v28 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v27)) + 8)));
                v13 = v26;
            } else {
                v13 = 0xffffffff;
            }
        L_b19:
            v29 = (struct s_142d8f750_39 *)v3->f0x38_64;
            if (v29 == NULL) {
                v14 = 0;
            } else {
                v30 = (struct s_142d8f750_40 *)v6->f0x38_64;
                if (v30 == NULL) {
                    v14 = 0;
                } else {
                    v14 = v29->f0xa8_64 == v30->f0xa8_64;
                }
            }
        L_b39:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v9 == 0) {
                if ((int32_t)v13 >= 0) {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v13 << 4);
                    v32 = (void *)(v31 + 4856);
                    v33 = *(uint16_u *)v32;
                    *(uint16_u *)v32 = v33 - 1;
                    if (v33 == 1) {
                        v34 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v31 + 4848)));
                        v35 = v34->f0x20_64;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            v36 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v36->f0x1440_8 = 1;
                            v37 = sub_1400063f0();
                            v36->f0x1438_64 = v37;
                        } else {
                            v37 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v37 != v35) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v34)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v39 = (void *)*(uint64_t __seg_gs *)0x58;
                    v40 = *(uint64_u *)v39 + 4976;
                    v41 = (uint32_t)*(uint16_u *)v40 - 1;
                    v42 = *(uint8_t *)(*(uint64_u *)(((char *)(v39)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v40 = v41;
                    if (v42 != 0) {
                        v43 = v41;
                    } else {
                        sub_1455db994();
                        v43 = *(uint16_u *)v40;
                    }
                } else {
                    v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v45 = (uint32_t)*(uint16_u *)v44 - 1;
                    *(uint16_u *)v44 = v45;
                    v43 = v45;
                }
                if (__builtin_expect(!!(v43 == 0), 0)) {
                    v46 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v47 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v47->f0x1440_8 = 1;
                        v48 = sub_1400063f0();
                        v47->f0x1438_64 = v48;
                    } else {
                        v48 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v48 != v46) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if (v14 != 0) {
                return rbx;
            }
        }
    }
    if (((v7 == NULL) | (v4 == NULL)) == 0) {
        v49 = (struct s_144f515e0_0 *)sub_144f515e0(v7);
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((uint64_t)v49 == ((uint64_t)(sub_144f515e0(v4))));
        return rbx;
    }
    rbx = 0;
    return rbx;
}

int8_t sub_142d8fcf0(struct s_142d8fcf0_0 *a1, void *a2, void *a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 1168);
    return a1->f0x4a0_32 == *(uint32_u *)&g_14abbef44;
}

int32_t sub_142d8fd20(uint64_t a1)
{
    return sub_1406438f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 160))), ((void *)(a1)));
}

int8_t sub_142d8fd40(void)
{
    return *(uint8_t *)&g_147c32cb8;
}

void sub_142d8fd50(struct s_142d8fd50_0 *a1)
{
    void *v1, *v6;
    uint32_t v2, v8;
    uint8_t v3, v4;
    struct s_142d8fd50_32 *v5;
    struct s_142d8fd50_34 *v7;
    uint64_t v9, v10;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144eacc20(v2) == 0), 0)) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_142d8fd50_32 *)sub_144f12500(v2);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (void *)v5->f0x30_64;
            if (v6 == NULL) {
                v4 = 0;
            } else if ((uint8_t)sub_144f12550(v6, 0) == 0) {
                v4 = 0;
            } else {
                v4 = *(uint32_u *)(((char *)(sub_144f124c0(v6, 0))) + 780) == 1;
            }
        }
        v7 = (struct s_142d8fd50_34 *)sub_144e59150(v2);
        if ((uint8_t)sub_142d8fd40() == 0 || v7 == NULL) {
            v3 = 0;
        } else {
            v3 = (v7->f0x2b_8 & 0x10) >> 4;
        }
    }
    if (v3 == 0 && v4 == 0) {
        if ((int32_t)(a1->f0x4ac_32 << 28) < 805306369) {
            return;
        }
    }
    v8 = a1->f0x4a4_32;
    if (!((v3 | v4) != 1)) {
        v10 = sub_144e3f230(*(uint32_u *)&g_14abbef48, v8);
    } else {
        v9 = sub_144dc06c0(v8);
        v10 = (v9 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v9 > 1000);
    }
    if ((v3 & (v4 ^ 1)) == 0 && (uint8_t)v10 == 0) {
        return;
    }
    if (v3 != 0) {
        sub_1438c1560(((struct class_1462e6510 *)(v1)));
        *(ptr_u *)local_48 = &local_50;
        local_50 = (uint64_t)v1;
        *(ptr_u *)&local_48[8] = (void *)sub_142d8fee0;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_48)));
    }
    a1->f0x56c_8 = a1->f0x56c_8 + 1;
    local_50 = (uint64_t)a1;
    *(ptr_u *)local_48 = &local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_142d8ff80;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_48)));
    return;
}

uint64_t sub_142d8fee0(void *a1)
{
    struct s_142d8fee0_32 *v1;
    struct s_142d8fee0_33 *v2;
    uint32_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = (struct s_142d8fee0_33 *)sub_145049640(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x16_8 = v2->f0x16_8 | 0x20;
        v2 = (struct s_142d8fee0_33 *)sub_144fdf400(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x2001a, 1, 1, 1, 1, 5);
            v2 = (struct s_142d8fee0_33 *)sub_144fdf400(v1->f0x9c_32);
        }
        v3 = *(uint32_u *)(((char *)((void *)v2)) + 0x6118) | 4;
        *(uint32_u *)(((char *)((void *)v2)) + 0x6118) = v3;
        *(uint8_t *)(((char *)((void *)v2)) + 0x611d) = (*(uint8_t *)(((char *)((void *)v2)) + 0x611d) & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & v3) != 0);
    }
    return (uint64_t)v2;
}

uint64_t sub_142d8ff80(void *a1)
{
    struct s_142d8ff80_32 *v1;

    v1 = ((struct s_1417e0680_32 *)(*(ptr_u *)a1));
    v1->f0x56c_8 = v1->f0x56c_8 - 1;
    return sub_142d8ffd0(((struct s_1400643a0_34 *)(v1)), 1, 1, 0, 0, 0, 0x9072a713, 0, 0x3f400000, 0);
}

uint64_t sub_142d8ffd0(struct s_142d8ffd0_0 *a1, uint8_t a2, uint8_t a3, struct s_142d8ffd0_3 *a4, uint8_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint8_t a10)
{
    uint32_t v1, v5, v11, v27, v28, v29, v33, v40, v44, v45, v46, v47, v52, v54, v82, v84;
    uint64_t v2, v12, v16, v17, v18, v38, v42, v43, v57, v62, v63, v64, v65, v67, v68, v70, v71, v72,
        v76, v81;
    void *v3, *v4, *v8, *v19, *v61, *v83;
    struct s_142d8ffd0_32 *v6;
    bool v7;
    struct s_142d8ffd0_34 *v9, *v23;
    uint128_t v10, v13, v14, v30, v32, v36, v39, v41, v58, v59, v73, v74;
    uint8_t v15, v22, v24, v25, v26, v31, v34, v35, v49, v50, v53, v55, v66, v69, v75, v79, v80;
    int32_t v20, v21;
    int64_t v37, v56;
    struct s_142d8ffd0_36 *v48;
    struct s_142d8ffd0_37 *v51;
    struct s_140e23c50_0 *v60;
    struct s_142d8ffd0_38 *v77;
    struct s_145232c20_0 *v78;
    uint8_t local_21b;
    uint8_t local_21a;
    uint8_t local_219;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[132];
    uint8_t local_180[40];
    uint8_t local_158[97];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x4ac_32 & 0xf;
    if (__builtin_expect(!!(v1 == 5), 0)) {
        return v1;
    }
    v2 = a1->f0x8_64;
    local_21b = a3;
    v3 = (void *)(v2 & 0xfffffffffffffff0);
    v4 = ((char *)(v3)) + 156;
    v5 = *(uint32_u *)v4;
    local_218 = sub_144e63d10(v5);
    v6 = (struct s_142d8ffd0_32 *)sub_144f12500(v5);
    v7 = v6 == NULL;
    if (!v7) {
        v8 = (void *)v6->f0x30_64;
        if (v8 != NULL) {
            sub_14095f180(v8, 1, 0);
        }
    }
    local_21a = a2;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->vf102(1);
    if (a8 == 0 && *(int8_t *)(local_218 + 568) <= -1) {
        sub_14031ebd0(((struct class_1462e6510 *)(v3)), 48);
    }
    v9 = (struct s_142d8ffd0_34 *)a1->f0x28_64;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
    v11 = (uint32_t)(uint16_t)v10 | 0x10000;
    sub_14026db50(local_208, v9, v11);
    v12 = local_218 + 8;
    sub_144e44170(*(uint64_u *)v12, &local_98);
    v13 = v_fsub32x4(*(uint128_t *)local_208, local_98);
    sub_14026e160(local_208, ((struct s_14002cd70_0 *)(a1->f0x28_64)), v11);
    sub_144fae540(*(uint64_u *)v12, &local_a8);
    v14 = v_fsub32x4(*(uint128_t *)local_208, local_a8);
    sub_1402c5300(local_180, ((struct s_14002cd70_0 *)(a1->f0x28_64)));
    v15 = local_21a;
    v16 = a1->f0x28_64 + 24;
    *(uint8_t *)v16 = *(uint8_t *)v16 & 0xf7;
    if (v15 != 0 && a1->f0x28_64 != 0) {
        v17 = ((uint64_t)(sub_1451cada0(*(uint32_u *)v4)));
        if (v17 != 0) {
            v18 = v17 + 5136;
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 0);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 1);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 2);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 3);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 4);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 5);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 6);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 7);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 8);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 9);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 10);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 11);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 12);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 13);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 14);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 15);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 16);
            sub_1413f8f40(((struct s_140212470_32 *)(v18)), 17);
        }
    }
    v19 = ((char *)(v3)) + 56;
    local_210 = *(uint64_u *)v19;
    *(uint64_u *)v19 = ((uint64_u)(((struct class_1462f7170 *)((struct class_1462f7170 *)v3))->vf31()));
    v20 = a1->f0x4ac_32 << 28;
    if (__builtin_expect(!!(((v20 < 1073741824) & a8) != 1), 0)) {
        v21 = v20;
    } else {
        sub_140a9f9a0(a1->f0x8_64);
        v21 = a1->f0x4ac_32 << 28;
    }
    v22 = a5;
    if (v21 >= 536870913) {
        sub_140ec7d40(a1, 2);
    }
    a1->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
    v23 = (struct s_142d8ffd0_34 *)a1->f0x28_64;
    v24 = v23->f0x156_8;
    local_219 = v24;
    v25 = v24 != 1;
    v26 = v24 == 1;
    if (((v22 | v15) & v26) == 1) {
        *(uint8_t *)local_208 = 5;
        sub_1414b2d80(v23, local_208, 0);
    }
    *(uint32_u *)&local_208[128] = 0;
    *(uint128_t *)&local_180[24] = 0;
    *(uint128_t *)&local_180[8] = 0;
    *(uint128_t *)&local_208[112] = 0;
    if (a4 == NULL) {
        v27 = 0x3f800000;
        v28 = 0x3f800000;
        v29 = 0x3f800000;
    } else {
        v27 = a4->f0x0_32;
        *(uint128_t *)&local_180[24] = *(uint128_u *)(((char *)((void *)a4)) + 4);
        v28 = a4->f0x14_32;
        *(uint128_t *)&local_180[8] = *(uint128_u *)(((char *)((void *)a4)) + 24);
        v29 = a4->f0x28_32;
        *(uint32_u *)&local_208[128] = a4->f0x3c_32;
        *(uint128_t *)&local_208[112] = *(uint128_u *)(((char *)((void *)a4)) + 44);
    }
    v30 = *(uint128_t *)&local_180[24];
    v31 = local_21b;
    v32 = *(uint128_t *)&local_180[8];
    v33 = *(uint32_u *)&local_208[128];
    *(ptr_u *)local_158 = v6;
    *(uint8_t *)&local_158[8] = v31;
    *(ptr_u *)&local_158[16] = a1;
    v34 = a4 != NULL;
    *(uint8_t *)&local_158[24] = v34;
    *(uint32_u *)&local_158[32] = v27;
    v35 = a10;
    *(uint128_u *)&local_158[36] = v30;
    *(uint32_u *)&local_158[52] = v28;
    v36 = *(uint128_t *)&local_208[112];
    *(uint128_u *)&local_158[56] = v32;
    *(uint32_u *)&local_158[72] = v29;
    *(uint32_u *)&local_158[92] = v33;
    *(uint128_u *)&local_158[76] = v36;
    *(uint8_t *)&local_158[96] = v15;
    if (v35 == 0) {
        *(ptr_u *)local_208 = local_158;
        *(ptr_u *)&local_208[8] = (void *)sub_142d90aa0;
        *(ptr_u *)&local_208[16] = (void *)sub_1424ceb90;
        *(ptr_u *)&local_208[24] = (void *)sub_140004380;
        v37 = 4;
        v38 = (uint64_t)local_208;
    } else {
        *(ptr_u *)local_208 = v6;
        *(uint8_t *)&local_208[8] = v31;
        *(ptr_u *)&local_208[16] = a1;
        *(uint8_t *)&local_208[24] = v34;
        v39 = *(uint128_u *)&local_158[36];
        v40 = *(uint32_u *)&local_158[60];
        v41 = *(uint128_u *)&local_158[76];
        v42 = *(uint64_u *)&local_158[52];
        v43 = *(uint64_u *)&local_158[64];
        v44 = *(uint32_u *)&local_158[72];
        v45 = *(uint32_u *)&local_158[92];
        *(uint32_u *)&local_208[32] = *(uint32_u *)&local_158[32];
        *(uint32_u *)&local_208[60] = v40;
        *(uint64_u *)&local_208[52] = v42;
        *(uint64_u *)&local_208[64] = v43;
        *(uint32_u *)&local_208[72] = v44;
        *(uint32_u *)&local_208[92] = v45;
        *(ptr_u *)local_e8 = local_208;
        *(ptr_u *)&local_e8[8] = (void *)sub_142d90a40;
        *(ptr_u *)&local_e8[16] = (void *)sub_1424ceb90;
        *(uint128_u *)&local_208[36] = v39;
        *(uint128_u *)&local_208[76] = v41;
        *(uint8_t *)&local_208[96] = v15;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        v37 = 6;
        v38 = (uint64_t)local_e8;
    }
    sub_1402e5b80(v37, ((struct s_140007b80_0 *)(v38)));
    v46 = a9;
    v47 = a6;
    v48 = (struct s_142d8ffd0_36 *)sub_144e59150(*(uint32_u *)v4);
    v49 = v25 | a8;
    if (((v48 == NULL) | v49) == 0) {
        if ((v48->f0x10_8 & 2) == 0) {
            v50 = *(uint8_t *)(((char *)(v3)) + 48);
            v51 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v50 << 3))));
            v52 = (uint32_t)(((uint64_t)v3 - v51->f0x0_64) / v51->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v50 << 4)) + ((uint64_t)(v52 >> 5) << 2)) >> (v52 & 0x1f)) & 1) {
                sub_143996190(v6);
            }
        }
    }
    v53 = a10;
    v54 = a7;
    v55 = a8;
    *(ptr_u *)local_158 = v6;
    *(uint32_u *)&local_158[8] = v47;
    *(uint8_t *)&local_158[12] = v55;
    *(uint32_u *)&local_158[16] = v46;
    *(uint128_t *)&local_158[32] = v13;
    *(uint128_t *)&local_158[48] = v14;
    if (v53 == 0) {
        *(ptr_u *)local_208 = local_158;
        *(ptr_u *)&local_208[16] = (void *)sub_14226c570;
        *(ptr_u *)&local_208[8] = (void *)sub_142d90ba0;
        *(ptr_u *)&local_208[24] = (void *)sub_140004380;
        v56 = 4;
        v57 = (uint64_t)local_208;
    } else {
        v58 = *(uint128_t *)&local_158[32];
        v59 = *(uint128_t *)&local_158[48];
        *(ptr_u *)local_208 = v6;
        *(uint32_u *)&local_208[8] = v47;
        *(uint8_t *)&local_208[12] = v55;
        *(uint32_u *)&local_208[16] = v46;
        *(ptr_u *)local_e8 = local_208;
        *(ptr_u *)&local_e8[8] = (void *)sub_142d90b30;
        *(ptr_u *)&local_e8[16] = (void *)sub_14226c570;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        *(uint128_t *)&local_208[32] = v58;
        *(uint128_t *)&local_208[48] = v59;
        v56 = 6;
        v57 = (uint64_t)local_e8;
    }
    sub_1402e5b80(v56, ((struct s_140007b80_0 *)(v57)));
    if (v54 != 0xee717723) {
        v60 = (struct s_140e23c50_0 *)sub_144d9f7c0(*(uint32_u *)v4);
        if (v60 != NULL) {
            *(uint64_u *)&local_208[8] = 2;
            *(uint64_u *)local_208 = 0x3f000000bf800000;
            sub_140e232d0(v60, v54, 4, 0.0, 2, 0, ((uint64_t)(local_208)));
        }
    }
    sub_144e71130(a1->f0x50_32);
    a1->f0x56_16 = 0;
    a1->f0x58_32 = 0;
    v61 = (void *)a1->f0x38_64;
    if (v61 != NULL) {
        memset(v61, 0, (uint32_t)a1->f0x54_16 << 6);
        if (a1->f0x54_16 != 0) {
            v62 = 0;
            v63 = 42;
            do {
                v62 = v62 + 1;
                v64 = a1->f0x38_64 + v63;
                *(uint64_u *)(v64 - 10) = 0xffffffff00000000;
                *(uint8_t *)v64 = 0;
                *(uint16_u *)(v64 - 2) = 0xffff;
                v63 = v63 + 64;
            } while (v62 < a1->f0x54_16);
        }
        if (a1->f0x38_64 != 0) {
            sub_144ec6720();
            v65 = a1->f0x38_64;
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
            a1->f0x38_64 = 0;
            sub_144ec6670();
            a1->f0x5c_8 = 0;
        }
    }
    a1->f0x56e_8 = a1->f0x56e_8 & 0xf7;
    v66 = a10;
    v67 = local_218;
    v68 = local_210;
    v69 = a8;
    *(ptr_u *)local_158 = v3;
    v70 = *(uint64_u *)local_180;
    *(uint64_u *)&local_158[8] = v67;
    *(uint64_u *)&local_158[16] = v68;
    *(uint64_u *)&local_158[24] = v70;
    *(uint8_t *)&local_158[32] = v26;
    *(uint8_t *)&local_158[33] = v69;
    *(uint128_t *)&local_158[48] = v13;
    *(uint128_t *)&local_158[64] = v14;
    if (v66 == 0) {
        *(ptr_u *)local_208 = local_158;
        *(ptr_u *)&local_208[8] = (void *)sub_142d90cb0;
        *(ptr_u *)&local_208[16] = (void *)sub_1424eb140;
        *(ptr_u *)&local_208[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_208)));
    } else {
        v71 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)v4)));
        if (v71 != 0) {
            *(uint128_t *)(v71 + 7472) = 0;
        }
        v72 = local_210;
        v73 = *(uint128_t *)&local_158[48];
        v74 = *(uint128_t *)&local_158[64];
        v75 = a8;
        *(uint64_u *)local_208 = local_218;
        *(uint64_u *)&local_208[8] = v72;
        *(ptr_u *)&local_208[16] = v3;
        *(uint64_u *)&local_208[24] = v70;
        *(uint8_t *)&local_208[32] = v26;
        *(uint8_t *)&local_208[33] = v75;
        *(ptr_u *)local_e8 = local_208;
        *(ptr_u *)&local_e8[8] = (void *)sub_142d90c30;
        *(ptr_u *)&local_e8[16] = (void *)sub_1424eb140;
        *(uint128_t *)&local_208[48] = v73;
        *(uint128_t *)&local_208[64] = v74;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_e8)));
        v76 = ((uint64_t)(sub_144fdf400(*(uint32_u *)v4)));
        if (v76 != 0) {
            sub_141f99950(((struct s_141f99950_0 *)(v76 + 880)));
        }
    }
    if (local_21a != 0) {
        *(ptr_u *)local_208 = local_158;
        *(ptr_u *)&local_208[8] = (void *)sub_142d90d80;
        *(ptr_u *)local_158 = v3;
        *(ptr_u *)&local_208[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_158[8] = a1;
        *(ptr_u *)&local_208[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_208)));
        if (local_219 == 1) {
            sub_1420650b0(((struct s_14002cd70_0 *)(a1->f0x28_64)));
        }
    }
    v77 = ((struct s_14000bb40_32 *)(*(ptr_u *)v19));
    if ((uint64_t)v77 != local_210 && (v77->f0x1a_8 & 0x20) == 0) {
        ((struct class_14653e240 *)((struct class_14653e240 *)local_218))->vf48(*(uint8_t *)&g_149fedda8);
        if (v49 == 0) {
            v78 = (struct s_145232c20_0 *)local_218;
            local_b8 = v14;
            local_c8 = v13;
            sub_145232c20(v78, &local_c8, &local_b8);
        }
    }
    sub_140ec7e20(a1);
    v79 = a10;
    *(ptr_u *)local_158 = v6;
    if (v79 == 0) {
        *(ptr_u *)local_208 = local_158;
        *(ptr_u *)&local_208[8] = (void *)sub_142d761f0;
        *(ptr_u *)&local_208[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_208[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_208)));
    } else if (!v7) {
        ((struct class_14651e490 *)((struct class_14651e490 *)v6))->vf35(255);
    }
    sub_1452ae3f0(*(uint32_u *)v4);
    v80 = *(uint8_t *)(((char *)(v3)) + 48);
    v81 = sub_144dd12a0(v80, *(uint32_u *)v4, local_208);
    if ((uint8_t)v81 != 0) {
        v82 = *(uint32_u *)local_208;
        v81 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v80 << 3)) + 16);
        v83 = (void *)(v81 + ((uint64_t)(v82 >> 5) << 2));
        v84 = atomic_or32((uint64_t)v83, (uint32_t)1 << ((uint8_t)v82 & 0x1f));
    }
    return v81;
}

uint64_t sub_142d90a40(struct s_142d90a40_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_142d90a40_32 *v1;
    void *v2;
    struct s_142d90dc0_0 *v3;

    v1 = (struct s_142d90a40_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1->f0x30_64;
    if (v2 != NULL) {
        v3 = (struct s_142d90dc0_0 *)a1->f0x10_64;
        v1 = (struct s_142d90a40_32 *)sub_144f12550(v2, 0);
        if ((uint8_t)(uint64_t)v1 != 0 && a1->f0x8_8 == 1) {
            return sub_142d90dc0(v3, ((void *)(a1->f0x18_8 != 0 ? (uint64_t)a1 + 32 : 0)), (a3 & 0xffffffffffffff00) | a1->f0x60_8);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_142d90aa0(struct s_142d90aa0_0 *a1)
{
    uint64_t v1;
    v256_t v2;
    uint8_t v3;
    uint8_t local_98[32];
    uint8_t local_78[97];

    *(uint64_u *)local_78 = a1->f0x0_64;
    v1 = a1->f0x10_64;
    *(uint8_t *)&local_78[8] = a1->f0x8_8;
    *(uint64_u *)&local_78[16] = v1;
    *(uint8_t *)&local_78[24] = a1->f0x18_8;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)&local_78[64] = v2;
    v3 = a1->f0x60_8;
    *(ptr_u *)local_98 = local_78;
    *(uint8_t *)&local_78[96] = v3;
    *(ptr_u *)&local_98[8] = (void *)sub_142d90a40;
    *(ptr_u *)&local_98[16] = (void *)sub_1424ceb90;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_98)))));
}

void sub_142d90b30(struct s_142d90b30_0 *a1)
{
    struct s_142d90b30_32 *v1;
    void *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_142d90b30_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x30_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144f12550(v2, 0) != 0) {
                local_28 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
                sub_143995e40(v1, a1->f0x8_32, a1->f0xc_8, a1->f0x10_32, ((uint64_t)(&local_38)), ((uint64_t)(&local_28)));
            }
        }
    }
    return;
}

uint64_t sub_142d90ba0(struct s_142d90ba0_0 *a1)
{
    uint128_t v1;
    uint8_t local_68[32];
    uint8_t local_48[64];

    *(uint64_u *)local_48 = a1->f0x0_64;
    *(uint32_u *)&local_48[8] = a1->f0x8_32;
    *(uint8_t *)&local_48[12] = a1->f0xc_8;
    *(uint32_u *)&local_48[16] = a1->f0x10_32;
    *(uint128_t *)&local_48[32] = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_142d90b30;
    *(ptr_u *)&local_68[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    *(uint128_t *)&local_48[48] = v1;
    return ((uint64_t)(sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_68)))));
}

void sub_142d90c30(struct s_142d90c30_0 *a1)
{
    void *v1;
    struct s_143cb0080_2 *v2;
    struct s_14156d030_0 *v3;
    uint128_t local_28;
    uint128_t local_18;

    sub_14156d030(((struct s_1401f7500_45 *)(a1->f0x0_64)), 0);
    sub_14181ba30(((struct s_1401f7500_45 *)(a1->f0x0_64)), 0);
    v1 = (void *)a1->f0x8_64;
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x10_64 + 56)));
    if (v1 != v2) {
        sub_143cb0080(((struct s_1401f7500_45 *)(a1->f0x0_64)), v1, v2, ((char *)((void *)a1)) + 24);
        if (a1->f0x20_8 == 1 && a1->f0x21_8 == 0) {
            v3 = (struct s_14156d030_0 *)a1->f0x0_64;
            local_18 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            sub_145232c20(v3, &local_28, &local_18);
        }
    }
    return;
}

void sub_142d90cb0(struct s_142d90cb0_0 *a1)
{
    struct s_142d90cb0_32 *v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint8_t local_88[32];
    uint8_t local_68[80];

    v1 = (struct s_142d90cb0_32 *)a1->f0x0_64;
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 != 0) {
        *(uint128_t *)(v2 + 7472) = 0;
        v1 = (struct s_142d90cb0_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_68 = *(uint128_u *)(((char *)((void *)a1)) + 8);
    *(ptr_u *)&local_68[16] = v1;
    *(uint64_u *)&local_68[24] = a1->f0x18_64;
    *(uint8_t *)&local_68[32] = a1->f0x20_8;
    *(uint8_t *)&local_68[33] = a1->f0x21_8;
    *(uint128_t *)&local_68[48] = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    *(ptr_u *)local_88 = local_68;
    *(uint128_t *)&local_68[64] = v3;
    *(ptr_u *)&local_88[8] = (void *)sub_142d90c30;
    *(ptr_u *)&local_88[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_88)));
    v4 = ((uint64_t)(sub_144fdf400(*(uint32_u *)(a1->f0x0_64 + 156))));
    if (v4 != 0) {
        sub_141f99950(((struct s_141f99950_0 *)(v4 + 880)));
    }
    return;
}

void sub_142d90d80(struct s_142d90d80_0 *a1)
{
    struct s_142d90d80_32 *v1;
    struct s_142d90d80_33 *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_142d90d80_32 *)a1->f0x0_64;
    v2 = (struct s_142d90d80_33 *)a1->f0x8_64;
    v3 = v1->f0x9c_32;
    v4 = (uint8_t)sub_144e23920(v3) ^ 1;
    sub_1417935e0(v1->f0x30_8, v3, ((struct s_14069d190_33 *)(v2->f0x28_64)), v4); return;
}

uint64_t sub_142d90dc0(struct s_142d90dc0_0 *a1, void *a2, uint32_t a3)
{
    struct s_142d90dc0_32 *v1;
    struct s_142d90dc0_33 *v2;
    uint64_t v3, v4, v150, v151, v168, v172, v182, v186, v200, v216, v251, v254;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v41, v42, v46, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v178, v179, v180, v181, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v201, v202, v203, v211, v212, v213, v214, v215, v217, v218,
        v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v252, v253, v255;
    v256_t v21, v170, v176, v177, v187, v188, v209, v229, v232;
    void *v38, *v47, *v167, *v171, *v174, *v175, *v204, *v208, *v210;
    int32_t v39, v45, v152, v183, v250;
    struct s_142d90dc0_34 *v40;
    float v43, v44;
    int32_t v153, v173, v184;
    uint16_t v169, v185, v189;
    struct s_142d90dc0_35 *v205;
    uint8_t v206;
    struct s_142d90dc0_36 *v207;
    struct s_142d90dc0_37 *v230;
    struct s_144e741f0_0 *v231;
    struct s_142d90dc0_38 *v249;
    uint8_t local_3ed;
    uint8_t local_3ec[52];
    uint8_t local_3b8[64];
    uint8_t local_378[304];
    uint8_t local_248[64];
    uint8_t local_208[128];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = (struct s_142d90dc0_32 *)a1->f0x28_64;
    v2 = (struct s_142d90dc0_33 *)sub_141fd8620(((struct s_140007c20_0 *)(v1->f0x170_64)), v1->f0x1a0_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_1400746e0(v2, 0x6686685c, local_3ec);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a2 == NULL) {
        sub_1401134f0(v2, *(uint32_u *)local_3ec, local_378);
        v5 = atan2f(*(uint128_u *)&local_378[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_378[20]);
        v6 = (uint32_t)v5;
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v10 & u128(0x100000001, 0x100000001);
        v17 = v_select32x4(v_eq32x4(v16, 0), v14, v15);
        v18 = v_select32x4(v_sub32x4(0, v16), v14, v15);
        v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_378 = v_shuffle32x4(v_shuffle32x4(0, v20, 4, 1, 2, 3), v19, 0, 4, 1, 5);
        *(uint128_t *)&local_378[16] = v_shuffle32x4(v_shuffle32x4(0, v19 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v20, 0, 4, 1, 5);
        *(uint64_u *)&local_378[32] = 0;
        *(uint64_u *)&local_378[40] = 0x3f8000003f800000;
        if ((a1->f0x11_8 & 1) == 0) {
            sub_142d91f50(a1->f0x8_64, ((struct s_1400044d0_16 *)(&local_378[48])));
        }
    } else {
        v21 = *(v256_u *)a2;
        *(v256_u *)&local_378[32] = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)local_378 = v21;
        v22 = *(uint128_t *)&local_378[32];
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
        *(uint128_t *)&local_378[32] = v27;
        v28 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
        v29 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v30 = *(uint128_t *)&local_378[16];
        v31 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7)));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
        *(uint128_t *)local_378 = v36;
        v37 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v29));
        *(uint128_t *)&local_378[16] = v37;
        v5 = atan2f(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v37, v37, 1, 1, 3, 3));
    }
    v38 = (void *)(v4 + 156);
    v39 = *(uint32_u *)v38;
    *(ptr_u *)&local_378[296] = a1;
    v40 = (struct s_142d90dc0_34 *)sub_144d9f7c0(v39);
    local_3ed = a3;
    if (v40 == NULL) {
        v41 = *(uint128_t *)&local_378[16];
    } else {
        *(uint128_t *)local_248 = 0;
        *(uint64_u *)&local_248[16] = 0x3f00000000000000;
        *(uint8_t *)&local_248[24] = 2;
        sub_144e2d0f0(local_248, v5);
        sub_1452216f0(((struct class_14653d9f0 *)(v40)), ((struct s_140030e90_1 *)(local_248)));
        if ((uint8_t)sub_144da28f0(*(uint32_u *)v38) != 0) {
            *(uint128_t *)local_248 = 0;
            *(uint64_u *)&local_248[16] = 0x3f00000000000000;
            *(uint8_t *)&local_248[24] = 2;
            sub_144e2d0f0(local_248, v5);
            sub_144e2c700(v40, ((struct s_144e2c710_1 *)(local_248)));
        }
        v41 = *(uint128_t *)&local_378[16];
        v42 = v_fmul32x4(v41, v41);
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        v44 = as_f32(rsqrtss(as_u32(v43)));
        v45 = (uint32_t)as_u128(atan2f(*(uint32_u *)&local_378[24], insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v43), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43), 0, 32)));
        if ((int32_t)(v45 & 0x7fffffff) <= 2139095039) {
            v40->f0x1404_32 = v45;
        }
    }
    v46 = *(uint128_t *)local_378;
    v47 = (void *)(v4 + 64);
    v48 = *(uint128_t *)v47;
    v49 = *(uint128_t *)&local_378[32];
    v50 = *(uint128_t *)(v4 + 80);
    v51 = *(uint128_t *)(v4 + 96);
    *(uint128_t *)&local_378[96] = v41;
    *(uint128_t *)&local_3ec[36] = v48;
    *(uint128_t *)&local_378[208] = v46;
    *(uint128_t *)&local_378[128] = v50;
    *(uint128_t *)&local_378[144] = v49;
    *(uint128_t *)&local_378[224] = v51;
    v52 = v_shuffle32x4(v_fmul32x4(v46, v48), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_378[192] = v52;
    v53 = v_shuffle32x4(v_fmul32x4(v41, v48), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_378[176] = v53;
    v54 = v_shuffle32x4(v_fmul32x4(v49, v48), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_378[160] = v54;
    v55 = v_shuffle32x4(v_fmul32x4(v50, v46), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_3ec[4] = v55;
    v56 = v_shuffle32x4(v_fmul32x4(v50, v41), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_378[256] = v56;
    v57 = v_shuffle32x4(v_fmul32x4(v50, v49), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v52, v53, 0, 2, 4, 6), v_shuffle32x4(v52, v53, 1, 3, 5, 7));
    *(uint128_t *)&local_378[112] = v57;
    v60 = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v55, v56, 0, 2, 4, 6), v_shuffle32x4(v55, v56, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
    *(uint128_t *)&local_378[64] = v60;
    v64 = v_shuffle32x4(v_fmul32x4(v46, v51), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_3ec[20] = v64;
    v65 = v_shuffle32x4(v_fmul32x4(v51, v41), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_378[272] = v65;
    *(uint128_t *)&local_378[80] = v63;
    v66 = v_shuffle32x4(v_fmul32x4(v49, v51), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v65, 0, 2, 4, 6), v_shuffle32x4(v66, v65, 1, 3, 5, 7));
    *(uint128_t *)&local_378[240] = v66;
    v68 = v_fadd32x4(v_shuffle32x4(v64, v65, 0, 2, 4, 6), v_shuffle32x4(v64, v65, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v67, 0, 2, 4, 6), v_shuffle32x4(v68, v67, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v52, v55, 0, 2, 4, 6), v_shuffle32x4(v52, v55, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v64, 0, 0, 2, 4, 6), v_shuffle32x4(v64, 0, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v65, 0, 0, 2, 4, 6), v_shuffle32x4(v65, 0, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v70, v71, 0, 2, 4, 6), v_shuffle32x4(v70, v71, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v53, v56, 0, 2, 4, 6), v_shuffle32x4(v53, v56, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v66, 0, 0, 2, 4, 6), v_shuffle32x4(v66, 0, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v74, v72, 0, 2, 4, 6), v_shuffle32x4(v74, v72, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v54, v57, 0, 2, 4, 6), v_shuffle32x4(v54, v57, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v75, 0, 2, 4, 6), v_shuffle32x4(v77, v75, 1, 3, 5, 7));
    v79 = v_fmuladd32x4(v78, v78, v_fmuladd32x4(v76, v76, v_fmul32x4(v73, v73)));
    v80 = rsqrtps(v79);
    v81 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80);
    v82 = v_fmul32x4(v69, v_shuffle32x4(v81, v81, 2, 2, 6, 6));
    v83 = v_fmul32x4(v63, v_shuffle32x4(v81, v81, 1, 1, 5, 5));
    v84 = (uint32_t)v81;
    v85 = v_fmul32x4(v60, v_shuffle32x4(v84, v84, 0, 0, 0, 0));
    v86 = v_shuffle32x4(v82, v_shuffle32x4(v85, v83, 0, 5, 2, 3), 4, 5, 2, 3);
    v87 = v_shuffle32x4(v_shuffle32x4(v85, v83, 4, 5, 2, 3), v82, 0, 5, 2, 3);
    v88 = v_shuffle32x4(v87, v87, 1, 2, 4, 4);
    v89 = v_fadd32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 6), v_shuffle32x4(v86, v86, 1, 2, 4, 5));
    v90 = v_fadd32x4(v89, v_shuffle32x4(v86, v86, 0, 1, 6, 4));
    v91 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v86, v89), v90, 0, 1, 2, 7));
    v92 = rsqrtps(v91);
    v93 = v_shuffle32x4(v83, v83, 1, 1, 5, 5);
    v94 = v_shuffle32x4(v_shuffle32x4(v83, v82, 4, 5, 2, 3), v85, 2, 0, 5, 4);
    v95 = (uint32_t)v85;
    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
    v97 = v_fadd32x4(v94, v88);
    v98 = v_fsub32x4(v94, v88);
    v99 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92));
    v100 = v_shuffle32x4(v97, v98, 4, 1, 2, 3);
    v101 = (uint32_t)v99;
    v102 = v_shuffle32x4(v97, v98, 0, 5, 2, 3);
    v103 = (uint32_t)v_fcmp_olt32x4(0, v90);
    v104 = *(uint128_t *)(v4 + 112);
    v105 = v_shuffle32x4(v82, v82, 2, 2, 6, 6);
    v106 = *(uint128_t *)&local_378[64];
    v107 = v_select32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v99, v99, 3, 3, 7, 7), v_shuffle32x4(v98, v91, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v93, v105) & v_fcmp_olt32x4(v96, v105), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v97, v98, 1, 0, 6, 6), v91, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v96, v93), v_fmul32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v102, v102, 1, 2), v91, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v100, v100, 0, 2, 5, 4), v91, 4, 1, 2, 3)))));
    *(uint128_t *)&local_208[112] = v104;
    v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_248 = v106;
    v109 = v_fmuladd32x4(v_shuffle64x2(v108, v108, 1, 3), 0x4200000042000000, v104);
    v110 = *(uint128_t *)&local_378[48];
    *(uint128_t *)&local_248[16] = *(uint128_t *)&local_378[80];
    v111 = *(uint128_t *)&local_378[224];
    *(uint128_t *)&local_248[32] = v69;
    *(uint64_u *)&local_378[224] = v4;
    v112 = v_fsub32x4(v109, v110);
    v113 = v_fmul32x4(v112, *(uint128_u *)&local_378[208]);
    v114 = v_fmul32x4(v112, *(uint128_u *)&local_378[96]);
    v115 = v_fmul32x4(v112, *(uint128_u *)&local_378[144]);
    v116 = v_fsub32x4(v110, v109);
    v117 = v_fmul32x4(v116, *(uint128_u *)&local_3ec[36]);
    *(ptr_u *)&local_378[208] = v47;
    v118 = v_shuffle32x4(v113, 0, 0, 1, 2, 7);
    v119 = v_shuffle32x4(v114, 0, 0, 1, 2, 7);
    v120 = v_shuffle32x4(v115, 0, 0, 1, 2, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v119, 0, 2, 4, 6), v_shuffle32x4(v120, v119, 1, 3, 5, 7));
    v122 = v_fadd32x4(v_shuffle32x4(v118, v119, 0, 2, 4, 6), v_shuffle32x4(v118, v119, 1, 3, 5, 7));
    v123 = *(uint128_t *)&local_378[128];
    v124 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v123, v_shuffle32x4(v111, v123, 3, 0, 7, 4), 3, 3, 4, 6));
    v125 = rcpps(v124);
    v126 = v_fmul32x4(v107, v107);
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v128 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v125, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), v125, v125), v_fadd32x4(v_shuffle32x4(v122, v121, 0, 2, 4, 6), v_shuffle32x4(v122, v121, 1, 3, 5, 7)));
    v129 = v_shuffle32x4(v117, 0, 0, 1, 2, 7);
    v130 = v_shuffle32x4(v_fmul32x4(v123, v116), 0, 0, 1, 2, 7);
    v131 = v_shuffle32x4(v_fmul32x4(v111, v116), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_248[48] = v128;
    v132 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v133 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    *(uint128_t *)&local_208[80] = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
    v135 = rsqrtps(v132);
    v136 = v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)));
    v137 = v_select32x4(v136, v_fmul32x4(v107, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135)), u128(0x3f80000000000000, 0x0));
    v138 = rcpps(v81);
    *(uint128_t *)local_118 = v137;
    *(uint128_t *)&local_118[16] = v128;
    v139 = *(uint128_t *)&local_378[192];
    v140 = v136 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v138, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v138, v138);
    *(uint128_t *)&local_118[32] = v140;
    *(uint128_t *)&local_208[96] = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    *(uint128_t *)&local_208[64] = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    *(uint128_t *)&local_378[192] = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
    v141 = *(uint128_t *)&local_378[176];
    *(uint128_t *)&local_378[176] = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v142 = *(uint128_t *)&local_378[160];
    *(uint128_t *)&local_378[160] = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v143 = *(uint128_t *)&local_3ec[4];
    *(uint128_t *)&local_378[144] = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v144 = *(uint128_t *)&local_378[256];
    *(uint128_t *)&local_378[128] = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
    v145 = *(uint128_t *)&local_378[112];
    *(uint128_t *)&local_378[112] = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
    v146 = *(uint128_t *)&local_3ec[20];
    *(uint128_t *)&local_378[96] = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
    v147 = *(uint128_t *)&local_378[272];
    *(uint128_t *)&local_378[80] = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
    v148 = *(uint128_t *)&local_378[240];
    *(uint128_t *)&local_378[64] = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
    sub_145592390(v2, ((struct s_14007c4d0_32 *)(local_118)));
    if (__builtin_expect(!!(*(uint32_u *)&g_147c34120 != 0), 1)) {
        v149 = (uint32_t)v137;
        *(uint128_t *)&local_3ec[36] = v_shuffle32x4(v137, v137, 1, 2, 4, 7);
        *(uint128_t *)&local_3ec[4] = v_shuffle32x4(v137, v137, 3, 3, 7, 7);
        *(uint128_t *)&local_378[272] = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
        *(uint128_t *)&local_378[256] = v_shuffle32x4(v137, v137, 1, 1, 5, 5);
        *(uint128_t *)&local_378[240] = v_shuffle32x4(v137, v137, 2, 2, 6, 6);
        *(uint128_t *)&local_3ec[20] = v_shuffle32x4(v137, v137, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v150 = 0;
        v151 = 0;
        do {
            v152 = *(uint32_u *)(*(uint64_u *)&g_147c340f0 + v150);
            if (v152 == 0x6686685c) goto continue_b27;
            if ((uint8_t)sub_1400746e0(v2, v152, local_168) == 0) goto continue_b27;
            v153 = *(uint32_u *)local_168;
            if ((uint32_t)sub_144da5a50(v2, (uint32_t)v153) == -1) goto continue_b27;
            sub_144e35140(v2, (uint32_t)v153, local_208);
            v154 = v_fmul32x4(v140, *(uint128_u *)&local_208[16]);
            v155 = *(uint128_t *)&local_3ec[36];
            v156 = *(uint128_t *)&local_3ec[20];
            v157 = *(uint128_t *)&local_3ec[4];
            v158 = v_fmul32x4(v140, *(uint128_u *)&local_208[32]);
            v159 = *(uint128_t *)local_208;
            v160 = v_fmuladd32x4(v156, v_shuffle32x4(v154, v154, 1, 2, 4, 7), v_fmul32x4(v155, v_shuffle32x4(v154, v154, 2, 0, 5, 7)));
            v161 = v_fadd32x4(v160, v160);
            v162 = v159 ^ u128(0x8000000080000000, 0x8000000080000000);
            v163 = v_fmuladd32x4(v156, v_shuffle32x4(v161, v161, 1, 2, 4, 7), v_fmuladd32x4(v155, v_shuffle32x4(v161, v161, 2, 0, 5, 7), v_fmuladd32x4(v157, v161, v_fadd32x4(v128, v154))));
            v164 = v_shuffle32x4(v162, v159, 0, 5, 2, 7);
            v165 = v_shuffle32x4(v162, v159, 4, 1, 2, 7);
            v166 = v_fmuladd32x4(v_shuffle32x4(v165, v165, 1, 0, 7, 6), *(uint128_u *)&local_378[240], v_fmuladd32x4(v_shuffle64x2(v159, v162, 1, 2), *(uint128_u *)&local_378[256], v_fmuladd32x4(v_shuffle32x4(v164, v164, 3, 2, 5, 4), *(uint128_u *)&local_378[272], v_fmul32x4(v159, v157))));
            *(uint128_t *)local_208 = v166;
            *(uint128_t *)&local_208[16] = v163;
            *(uint128_t *)&local_208[32] = v158;
            v167 = (void *)v2->f0x0_64;
            v168 = (int64_t)v153 << 1;
            v169 = *(uint16_u *)(((char *)(v167)) + (int64_t)(int32_t)v2->f0x1d8_32 * 96 + v168 + 48);
            if (v169 != -1) {
                v170 = *(v256_u *)local_208;
                v171 = ((char *)(v167)) + (int64_t)v169 * 48;
                *(v256_u *)(((char *)(v171)) + 16) = *(v256_u *)&local_208[16];
                *(v256_u *)v171 = v170;
            }
            v172 = sub_144da5a50(v2, (uint32_t)v153);
            if ((uint32_t)v172 == -1) {
                v173 = v2->f0x1d8_32;
                v174 = (void *)v2->f0x0_64;
                v175 = ((char *)(v174)) + (uint64_t)(uint32_t)v173 * 48;
                v176 = *(v256_u *)v175;
                v177 = *(v256_u *)(((char *)(v175)) + 16);
                v178 = trunc128_256(v177);
                v179 = extract128_256(v177, 128);
                v180 = trunc128_256(v176);
                v181 = extract128_256(v176, 128);
                v182 = (int64_t)v173 << 1;
                v183 = v173;
            } else {
                v184 = v2->f0x1d8_32;
                v174 = (void *)v2->f0x0_64;
                v182 = (int64_t)v184 << 1;
                v185 = *(uint16_u *)(((char *)(v174)) + (int64_t)v184 * 96 + ((int64_t)(int32_t)v172 << 1) + 48);
                if (v185 == -1) {
                    sub_144da5ae0(v2, local_3b8, (uint32_t)v172);
                    v183 = v184;
                    goto L_b25;
                }
                v186 = (int64_t)v185 * 48 + ((uint64_t)(uint32_t)v184 * 48 + (uint64_t)v174);
                v187 = *(v256_u *)(v186 + 48);
                v188 = *(v256_u *)(v186 + 64);
                v178 = trunc128_256(v188);
                v179 = extract128_256(v188, 128);
                v180 = trunc128_256(v187);
                v181 = extract128_256(v187, 128);
                v183 = v184;
            }
            *(v256_u *)&local_3b8[16] = concat256_128(v179, v178);
            *(v256_u *)local_3b8 = concat256_128(v181, v180);
        L_b25:
            v189 = *(uint16_u *)(((char *)(v174)) + v182 * 48 + v168 + 48);
            if (v189 != -1) {
                v190 = *(uint128_t *)local_3b8;
                v191 = v166 ^ u128(0x8000000080000000, 0x8000000080000000);
                v192 = *(uint128_t *)&local_3b8[32];
                v193 = v_shuffle32x4(v191, v166, 4, 1, 2, 7);
                v194 = v_shuffle32x4(v191, v166, 0, 5, 2, 7);
                v195 = v_shuffle32x4(v190, v190, 3, 3, 7, 7);
                v196 = (uint32_t)v190;
                v197 = v_fmul32x4(v163, v192);
                v198 = v_shuffle32x4(v190, v190, 1, 2, 4, 7);
                v199 = v_fadd32x4(v197, *(uint128_u *)&local_3b8[16]);
                v200 = (int64_t)v189 * 48 + ((uint64_t)v174 + (uint64_t)v183 * 48);
                *(uint128_t *)(v200 + 48) = v_fmuladd32x4(v_shuffle32x4(v193, v193, 1, 0, 7, 6), v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v166, v191, 1, 2), v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v194, v194, 3, 2, 5, 4), v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fmul32x4(v195, v166))));
                v201 = v_fneg32x4(v_shuffle32x4(v190, v190, 2, 0, 5, 7));
                v202 = v_fmuladd32x4(v201, v_shuffle32x4(v197, v197, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v197, v197, 2, 0, 5, 7), v198));
                v203 = v_fadd32x4(v202, v202);
                *(uint128_t *)(v200 + 64) = v_fadd32x4(v_fmuladd32x4(v203, v195, v199), v_fmuladd32x4(v201, v_shuffle32x4(v203, v203, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v203, v203, 2, 0, 5, 7), v198)));
                *(uint128_t *)(v200 + 80) = v_fmul32x4(v158, v192);
            }
        continue_b27:
            v151 = v151 + 1;
            v150 = v150 + 12;
        } while (v151 < *(uint32_u *)&g_147c34120);
    }
    v204 = *(ptr_u *)&local_378[208];
    v205 = ((struct class_1462f7170 *)(*(ptr_u *)&local_378[224]));
    v206 = local_3ed;
    v207 = ((struct s_14013b010_40 *)(*(ptr_u *)&local_378[296]));
    v208 = ((char *)(v204)) + 32;
    v209 = *(v256_u *)v208;
    v210 = ((char *)((void *)v205)) + 112;
    *(v256_u *)local_3b8 = *(v256_u *)v204;
    v211 = *(uint128_t *)local_378;
    *(v256_u *)&local_3b8[32] = v209;
    v212 = *(uint128_t *)&local_378[48];
    *(uint128_t *)local_3b8 = v211;
    v213 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v214 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v213), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v213, v213);
    *(uint128_t *)&local_3ec[36] = v214;
    v215 = v_fround_rtz32x4(v_fmul32x4(v214, v212));
    v216 = v_truncsats32to16x4(v_ftosi_rtz32x4(v215));
    v217 = *(uint128_t *)&local_208[64];
    *(uint128_t *)&local_3b8[48] = v_shuffle32x4(v_shuffle32x4(v212, v_fmuladd32x4(v_fneg32x4(v215), u128(0x4200000042000000, 0x4200000042000000), v212), 4, 5, 2, 3), ((uint128_t)v216 << 64) | v216, 0, 1, 2, 4);
    *(uint128_t *)&local_3b8[16] = v_shuffle32x4(*(uint128_t *)&local_378[16], *(uint128_u *)&local_3b8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_3b8[32] = v_shuffle32x4(*(uint128_t *)&local_378[32], *(uint128_u *)&local_3b8[32], 0, 1, 2, 7);
    v218 = *(uint128_t *)&local_378[192];
    v219 = *(uint128_t *)&local_378[176];
    v220 = *(uint128_t *)&local_378[160];
    v221 = *(uint128_t *)&local_378[144];
    v222 = *(uint128_t *)&local_378[128];
    v223 = *(uint128_t *)&local_378[112];
    v224 = *(uint128_t *)&local_378[96];
    v225 = *(uint128_t *)&local_378[80];
    v226 = *(uint128_t *)&local_378[64];
    v227 = *(uint128_t *)&local_208[96];
    *(uint128_t *)&local_3ec[20] = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
    v228 = *(uint128_t *)&local_208[80];
    *(uint128_t *)&local_3ec[4] = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
    if (v206 != 0) {
        if (*(uint32_u *)(v207->f0x28_64 + 16) != 0) {
            v229 = *(v256_u *)&local_3b8[32];
            *(v256_u *)v204 = *(v256_u *)local_3b8;
            *(v256_u *)v208 = v229;
            v230 = (struct s_142d90dc0_37 *)v207->f0x28_64;
            local_128 = 0;
            sub_1413ce9e0(v230, ((struct s_140004ce0_1 *)(&local_128)), 0, 0);
            sub_14109c270(((char *)(sub_144fa1050(*(uint32_u *)((v207->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 16);
        }
    }
    class_1462f7170__vf46((struct class_1462f7170 *)v205, ((struct s_140118050_0 *)(local_3b8)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    local_188 = *(uint128_t *)v210;
    local_178 = *(uint128_t *)&local_208[112];
    v231 = (struct s_144e741f0_0 *)sub_144e63d10(v205->f0x9c_32);
    v232 = *(v256_u *)(((char *)((void *)v231)) + 96);
    v233 = (uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
    v234 = (uint32_t)v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
    v235 = (uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
    v236 = (uint32_t)v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
    v237 = (uint32_t)v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
    v238 = (uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
    v239 = (uint32_t)v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
    *(v256_u *)local_208 = *(v256_u *)(((char *)((void *)v231)) + 64);
    *(v256_u *)&local_208[32] = v232;
    v240 = *(uint128_t *)local_208;
    v241 = *(uint128_t *)&local_208[16];
    v242 = *(uint128_t *)&local_208[32];
    v243 = (uint32_t)v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
    v244 = (uint32_t)v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
    v245 = (uint32_t)v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
    v246 = *(uint32_u *)&local_3ec[20];
    v247 = v_fmuladd32x4(v240, v_shuffle32x4(v246, v246, 0, 0, 0, 0), *(uint128_u *)&local_208[48]);
    *(uint128_t *)local_208 = v_fmuladd32x4(v242, v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fmuladd32x4(v241, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmul32x4(v240, v_shuffle32x4(v233, v233, 0, 0, 0, 0))));
    v248 = *(uint32_u *)&local_3ec[4];
    *(uint128_t *)&local_208[16] = v_fmuladd32x4(v242, v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_fmuladd32x4(v241, v_shuffle32x4(v244, v244, 0, 0, 0, 0), v_fmul32x4(v240, v_shuffle32x4(v243, v243, 0, 0, 0, 0))));
    *(uint128_t *)&local_208[32] = v_fmuladd32x4(v242, v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_fmuladd32x4(v241, v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_fmul32x4(v240, v_shuffle32x4(v245, v245, 0, 0, 0, 0))));
    *(uint128_t *)&local_208[48] = v_fmuladd32x4(v242, v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_fmuladd32x4(v241, v_shuffle32x4(v248, v248, 0, 0, 0, 0), v247));
    sub_144e741f0(v231, local_208);
    v249 = (struct s_142d90dc0_38 *)sub_144d9fa40(v205->f0x9c_32);
    if (v249 != NULL) {
        *(uint8_t *)&local_168[8] = 8;
        *(ptr_u *)local_168 = local_248;
        v250 = v249->f0x190_32;
        if (v250 != 0) {
            v251 = 0;
            do {
                if ((*(uint8_t *)(((char *)((void *)v249)) + (v251 << 2) + 446) & 2) != 0) {
                    sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v249)) + (v251 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 17, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                }
                v251 = v251 + 1;
            } while (v250 != v251);
        }
    }
    v252 = *(uint128_t *)&local_248[48];
    *(uint128_t *)local_168 = *(uint128_t *)local_248;
    v253 = v_fround_rtz32x4(v_fmul32x4(v252, *(uint128_u *)&local_3ec[36]));
    v254 = v_truncsats32to16x4(v_ftosi_rtz32x4(v253));
    *(uint128_t *)&local_168[48] = v_shuffle32x4(v_shuffle32x4(v252, v_fmuladd32x4(v253, u128(0xc2000000c2000000, 0xc2000000c2000000), v252), 4, 5, 2, 3), ((uint128_t)v254 << 64) | v254, 0, 1, 2, 4);
    v255 = v_shuffle32x4(0, *(uint128_u *)&local_248[32], 4, 5, 6, 3);
    *(uint128_t *)&local_168[16] = v_shuffle32x4(0, *(uint128_u *)&local_248[16], 4, 5, 6, 3);
    *(uint128_t *)&local_168[32] = v255;
    sub_142d88fb0(((struct s_14201a260_38 *)(v207)), v205, &local_178, &local_188, ((uint64_t)(local_168)));
    v2 = (struct s_142d90dc0_33 *)sub_14556a7d0(v205);
    return (uint64_t)v2;
}

void sub_142d91f50(uint64_t a1, struct s_142d91f50_1 *a2)
{
    void *v1, *v2, *v16, *v18, *v26;
    struct s_142d91f50_32 *v3;
    struct s_142d91f50_33 *v4;
    float v5, v6;
    uint32_t v7, v17;
    uint64_t v8, v19, v20, v21, v22, v24, v28, v30;
    v256_t v9, v10, v11, v12, v13, v14;
    uint128_t v15, v29;
    uint16_t v23;
    struct s_142d91f50_37 *v25, *v27;
    uint128_t local_1618;
    uint128_t local_1608;
    uint128_t local_15f8;
    uint8_t local_15e8[40];
    uint8_t local_15c0[1133];
    uint8_t local_1148[400];
    uint8_t local_fb8[572];
    uint8_t local_d78[40];
    uint8_t local_d50[1224];
    uint8_t local_888[37];
    uint8_t local_858[2032];

    __chkstk();
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_142d91f50_32 *)sub_144e63d10(*(uint32_u *)v2);
    if (__builtin_expect(!!((uint8_t)class_1462e6510__vf107((struct class_1462e6510 *)v1) == 0), 1)) {
        local_15f8 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_15f8, local_15e8);
        a2->f0x8_32 = *(uint32_u *)&local_15e8[8];
        v4 = (struct s_142d91f50_33 *)sub_145238d70(*(uint32_u *)v2);
        if (v4 != NULL) {
            if ((uint8_t)sub_140afc540(v4) != 0) {
                v5 = v4->f0x18_f32;
                v6 = a2->f0x8_f32;
                if (v6 >= v5 && v5 >= v6 + -1.2f) {
                    *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)a2, (uint128_t)as_u32(v5 + *(float_u *)(v3->f0x928_64 + 40)), 0, 1, 4, 3);
                    return;
                }
            }
        }
    }
    *(ptr_u *)local_888 = local_858;
    *(uint128_u *)&local_888[8] = 0;
    *(uint64_u *)&local_888[24] = 0x20ffffffff;
    *(uint32_u *)&local_888[32] = 0;
    *(uint8_t *)&local_888[36] = 0;
    *(v256_u *)&local_858[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_858 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[32] = 0xffffffff00000000;
    *(uint16_u *)&local_858[40] = 0xffff;
    *(v256_u *)&local_858[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[96] = 0xffffffff00000000;
    *(uint16_u *)&local_858[104] = 0xffff;
    *(v256_u *)&local_858[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[160] = 0xffffffff00000000;
    *(uint16_u *)&local_858[168] = 0xffff;
    *(v256_u *)&local_858[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[224] = 0xffffffff00000000;
    *(uint16_u *)&local_858[232] = 0xffff;
    *(v256_u *)&local_858[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[288] = 0xffffffff00000000;
    *(uint16_u *)&local_858[296] = 0xffff;
    *(v256_u *)&local_858[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[352] = 0xffffffff00000000;
    *(uint16_u *)&local_858[360] = 0xffff;
    *(v256_u *)&local_858[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[416] = 0xffffffff00000000;
    *(uint16_u *)&local_858[424] = 0xffff;
    *(v256_u *)&local_858[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[480] = 0xffffffff00000000;
    *(uint16_u *)&local_858[488] = 0xffff;
    *(v256_u *)&local_858[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[544] = 0xffffffff00000000;
    *(uint16_u *)&local_858[552] = 0xffff;
    *(v256_u *)&local_858[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[608] = 0xffffffff00000000;
    *(uint16_u *)&local_858[616] = 0xffff;
    *(v256_u *)&local_858[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[672] = 0xffffffff00000000;
    *(uint16_u *)&local_858[680] = 0xffff;
    *(v256_u *)&local_858[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[736] = 0xffffffff00000000;
    *(uint16_u *)&local_858[744] = 0xffff;
    *(v256_u *)&local_858[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[800] = 0xffffffff00000000;
    *(uint16_u *)&local_858[808] = 0xffff;
    *(v256_u *)&local_858[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[864] = 0xffffffff00000000;
    *(uint16_u *)&local_858[872] = 0xffff;
    *(v256_u *)&local_858[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[928] = 0xffffffff00000000;
    *(uint16_u *)&local_858[936] = 0xffff;
    *(v256_u *)&local_858[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[992] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1000] = 0xffff;
    *(v256_u *)&local_858[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1064] = 0xffff;
    *(v256_u *)&local_858[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1128] = 0xffff;
    *(v256_u *)&local_858[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1192] = 0xffff;
    *(v256_u *)&local_858[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1256] = 0xffff;
    *(v256_u *)&local_858[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1320] = 0xffff;
    *(v256_u *)&local_858[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1384] = 0xffff;
    *(v256_u *)&local_858[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1448] = 0xffff;
    *(v256_u *)&local_858[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1512] = 0xffff;
    *(v256_u *)&local_858[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1576] = 0xffff;
    *(v256_u *)&local_858[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1640] = 0xffff;
    *(v256_u *)&local_858[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1704] = 0xffff;
    *(v256_u *)&local_858[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1768] = 0xffff;
    *(v256_u *)&local_858[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1832] = 0xffff;
    *(v256_u *)&local_858[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1896] = 0xffff;
    *(v256_u *)&local_858[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_858[1960] = 0xffff;
    *(v256_u *)&local_858[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_858[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_858[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_858[2024] = 0xffff;
    *(uint32_u *)&local_1148[368] = 0;
    *(uint128_u *)&local_1148[376] = 0;
    *(ptr_u *)&local_1148[392] = local_fb8;
    *(uint32_u *)&local_1148[384] = 6;
    *(uint64_u *)&local_fb8[48] = 128;
    *(uint32_u *)&local_fb8[568] = 0;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_d78, __noarg);
    if (*(uint8_t *)(*(uint64_u *)local_d78 + 30) != 3) {
        memcpy(local_15e8, local_d78, 1264);
    } else {
        v7 = *(uint32_u *)&local_d78[36];
        *(v256_u *)local_15e8 = *(v256_u *)local_d78;
        *(uint64_u *)&local_15e8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_15e8[32] = v7;
            }
            memcpy(local_15c0, local_d50, v8);
            *(uint32_u *)&local_15e8[36] = v7;
        }
        v9 = *(v256_u *)&local_d50[1024];
        v10 = *(v256_u *)&local_d50[1101];
        v11 = *(v256_u *)&local_d50[1088];
        *(v256_u *)&local_15c0[1056] = *(v256_u *)&local_d50[1056];
        v12 = *(v256_u *)&local_d50[1144];
        *(v256_u *)&local_15c0[1101] = v10;
        *(v256_u *)&local_15c0[1088] = v11;
        *(v256_u *)&local_15c0[1024] = v9;
        v13 = *(v256_u *)&local_d50[1176];
        *(v256_u *)local_1148 = v12;
        v14 = *(v256_u *)&local_d50[1192];
        *(v256_u *)&local_1148[32] = v13;
        *(v256_u *)&local_1148[48] = v14;
    }
    v15 = *(uint128_t *)a2;
    *(ptr_u *)local_15e8 = local_1148;
    v16 = (void *)sub_144febb80(local_15e8);
    local_1618 = v_fadd32x4(v15, u128(0x80000000bf99999a, 0x8000000080000000));
    local_1608 = v15;
    sub_1451ae4b0(v16, &local_1608, &local_1618);
    *(ptr_u *)&local_1148[376] = local_888;
    v17 = *(uint32_u *)&local_888[32];
    if (__builtin_expect(!!(v17 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_888[24]);
        *(uint16_u *)&local_888[30] = 0;
        *(uint32_u *)&local_888[32] = 0;
        v18 = *(ptr_u *)local_888;
        if (v18 == NULL) goto L_b27;
        memset(v18, 0, (uint32_t)*(uint16_u *)&local_888[28] << 6);
        if (*(uint16_u *)&local_888[28] != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = *(uint64_u *)local_888 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < *(uint16_u *)&local_888[28]);
        }
    }
    v22 = *(uint64_u *)local_888;
    if (__builtin_expect(!!(v22 == 0), 0)) {
    L_b27:
        sub_144ec6720();
        v23 = *(uint16_u *)&local_888[28];
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_142d91f50_37 *)sub_144f97130(v24);
        if (__builtin_expect(!!(v23 != 0 && v25 != NULL), 1)) {
            v26 = ((char *)((void *)v25)) + v24;
            v27 = v25;
            do {
                *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = ((struct s_1400dd220_37 *)(((char *)((void *)v27)) + 64));
            } while (v27 != v26);
        }
        *(ptr_u *)local_888 = v25;
        sub_144ec6670();
        *(uint8_t *)&local_888[36] = 1;
        v22 = *(uint64_u *)local_888;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_15e8)), ((void *)(v22)), *(uint16_u *)&local_888[28], 0);
    *(ptr_u *)(*(uint64_u *)local_15e8 + 16) = local_888;
    *(uint64_u *)&local_15c0[1096] = 0x20020c4;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_15e8, v1, 0, 0);
    v28 = ((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_15e8, 0,   &v29);
    if ((uint8_t)v28 != 0) {
        *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v29, (uint128_t)*(uint32_u *)(v3->f0x928_64 + 40), -1, -1, 4, -1), *(uint128_u *)*(uint64_u *)local_888);
    }
    *(uint64_u *)&local_fb8[48] = 128;
    *(uint32_u *)&local_1148[388] = 0;
    v30 = *(uint64_u *)&local_1148[392];
    if (__builtin_expect(!!((uint64_t)local_fb8 != v30 && v30 != 0), 1)) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_1148[384] = 6;
    *(uint64_u *)&local_1148[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_15e8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_888)));
    return;
}

void sub_142d927b0(struct s_142d927b0_0 *a1)
{
    void *v1;
    struct s_14396b510_0 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(*(uint64_u *)(sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156)) + 24) + 50) == 1) {
        v2 = (struct s_14396b510_0 *)sub_144f97130(400);
        if (v2 != NULL) {
            sub_14396b510(v2, v1);
        }
        a1->f0x30_64 = (uint64_t)v2;
    }
    return;
}

void *sub_142d92800(struct s_142d92800_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        sub_142d927b0(a1);
        v1 = (void *)a1->f0x30_64;
    }
    return v1;
}

uint64_t sub_142d92820(void *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = sub_144efcdd0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_140156410(v1);
}

uint64_t sub_142d92850(void *a1)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_20[32];

    v1 = *(uint128_u *)a1;
    *(ptr_u *)local_20 = &local_38;
    local_38 = v1;
    *(ptr_u *)&local_20[8] = (void *)sub_142d928a0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_142d928a0(struct s_142d928a0_0 *a1)
{
    struct s_142d928a0_32 *v1;
    struct s_142d928a0_33 *v2;
    uint8_t local_19;

    v1 = (struct s_142d928a0_32 *)a1->f0x0_64;
    if (v1 == NULL || v1->f0x10_32 == 0) {
        return;
    }
    v2 = (struct s_142d928a0_33 *)a1->f0x8_64;
    if (sub_144de6230(v2->f0x9c_32) == 0) {
        class_1462f7170__vf103((struct class_1462f7170 *)v2, v1, __noarg);
        v1 = (struct s_142d928a0_32 *)a1->f0x0_64;
    }
    if (v1->f0x156_8 == 1) {
        local_19 = 5;
        sub_1414b2d80(v1, &local_19, 0);
    }
    return;
}

void sub_142d92900(struct s_142d92900_0 *a1, uint128_t a2)
{
    void *v1, *v2, *v7, *v15;
    struct s_142d92900_32 *v3;
    bool v4;
    uint8_t v5;
    struct s_142d92900_33 *v6;
    struct s_143cb0080_0 *v8;
    struct s_142d92900_34 *v9;
    uint32_t v10, v13;
    struct s_142d92900_36 *v11;
    struct s_142d92900_37 *v12;
    uint64_t v14;
    uint8_t local_60[8];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_142d92900_32 *)sub_144f12500(*(uint32_u *)v2);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
        v6 = NULL;
    } else {
        v6 = (struct s_142d92900_33 *)v3->f0x30_64;
        if (v6 == NULL) {
            v5 = 0;
            v6 = NULL;
        } else {
            v5 = 1;
            sub_14095f180(v6, 1, 0);
        }
    }
    v7 = ((char *)(v1)) + 56;
    sub_1402c5300(local_60, ((struct s_14002cd70_0 *)(*(uint64_u *)v7)));
    v8 = (struct s_143cb0080_0 *)sub_144e63d10(*(uint32_u *)v2);
    sub_143cb0080(v8, ((void *)(*(uint64_u *)v7)), ((struct s_14002cd70_0 *)(a1->f0x28_64)), local_60);
    *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)v2))) + 98) = 1;
    sub_141fd8600(a1, 3);
    v9 = (struct s_142d92900_34 *)a1->f0x28_64;
    if (v9 != NULL) {
        a1->f0x628_32 = 0;
        if ((uint8_t)sub_144ead4e0(a1->f0x8_64, v9) == 0 || (v9->f0x10_32 != 0 && v9->f0x156_8 != 1)) {
            v10 = *(uint32_u *)v2;
            v11 = (struct s_142d92900_36 *)sub_144fa1860(v10);
            v12 = (struct s_142d92900_37 *)sub_144dd7540(v10);
            if (v12 != NULL) {
                v13 = v12->f0x10_32;
                if (((uint8_t)v13 & 0x20) != 0 && v12->f0x898_64 != 0) {
                    sub_142d8f4c0(a1, 1);
                    v9 = (struct s_142d92900_34 *)a1->f0x28_64;
                    goto L_b18;
                }
                if ((v12->f0xb09_8 & 0xf) != 0) {
                    sub_142d8f4c0(a1, 1);
                    v9 = (struct s_142d92900_34 *)a1->f0x28_64;
                    goto L_b18;
                }
                if ((v13 >> 11) & 1 && v12->f0x8e8_64 != 0) {
                    sub_142d8f4c0(a1, 1);
                    v9 = (struct s_142d92900_34 *)a1->f0x28_64;
                    goto L_b18;
                }
                if ((v13 >> 20) & 1) {
                    if ((uint8_t)sub_140006170(v12->f0xb0c_32) != 0) {
                        sub_142d8f4c0(a1, 1);
                        v9 = (struct s_142d92900_34 *)a1->f0x28_64;
                        goto L_b18;
                    }
                }
            }
            if ((((uint32_t)v11->f0xe50_64 & 2) | (uint64_t)((uint32_t)v11->f0xe40_64 & 0x8000)) == 0) {
                if ((uint8_t)sub_144dd11b0(v10) != 0) {
                    if ((*(uint8_t *)(((char *)(sub_1450ed6c0(v10))) + 336) & 1) != 0) {
                        sub_142d8f4c0(a1, 1);
                        v9 = (struct s_142d92900_34 *)a1->f0x28_64;
                    }
                }
            } else {
                sub_142d8f4c0(a1, 1);
                v9 = (struct s_142d92900_34 *)a1->f0x28_64;
            }
        L_b18:
            sub_1453f8770(v9, ((struct s_140003c30_33 *)(&g_14ab440c8)));
            if (((v5 ^ 1) | v4) == 0 && v6->f0x408_32 != *(uint32_u *)&g_14abbef44) {
                sub_143996190(v3);
            }
        }
    }
    *(uint64_u *)v7 = ((uint64_u)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31()));
    a1->f0x56e_8 = a1->f0x56e_8 & 0xf7;
    sub_14181ba30(((struct s_1401f7500_45 *)(sub_144e63d10(*(uint32_u *)v2))), 0);
    v14 = ((uint64_t)(sub_1451cada0(*(uint32_u *)v2)));
    if (v14 != 0) {
        v15 = (void *)(v14 + 5136);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 0);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 1);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 2);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 3);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 4);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 5);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 6);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 7);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 8);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 9);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 10);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 11);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 12);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 13);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 14);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 15);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 16);
        sub_1416535b0(((struct s_140407090_0 *)(v15)), 17);
    }
    if (v4) {
        sub_1452ae3f0(*(uint32_u *)v2);
        return;
    }
    if (as_f32((uint32_t)a2) >= 0.0f) {
        if (!(1e-6f >= as_f32((uint32_t)a2))) {
            sub_142d7bc40(a1, a2);
        }
        sub_1431b1270(((struct s_141c98200_0 *)(sub_144f124c0(((void *)(v3->f0x30_64)), 0))), a2);
    }
    ((struct class_14651e490 *)((struct class_14651e490 *)v3))->vf35(255);
    v3->f0x21b_8 = v3->f0x21b_8 | 2;
    sub_1452ae3f0(*(uint32_u *)v2);
    return;
}

int32_t sub_142d92c70(struct s_142d92c70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v7;
    uint32_t v5, v6;
    int16_t v8;

    v1 = sub_142d8cdf0(a1, a2, 1);
    if ((uint8_t)v1 != 0) {
        v2 = sub_140038190(((struct class_146208640 *)(a1->f0x28_64)), a2);
        v3 = *(uint64_u *)(a1->f0x28_64 + 424) + 32;
        v4 = *(uint64_u *)v3 + (int64_t)(int16_t)v2 * 112;
        v5 = *(uint32_u *)(v4 + 20);
        v6 = *(uint32_u *)(v4 + 24);
        if ((int16_t)v5 < (int16_t)(v6 + v5)) {
            v7 = (uint64_t)((int64_t)(int16_t)v5 * 112) | 8;
            v8 = v6;
            do {
                sub_142d92c70(a1, *(uint32_u *)(*(uint64_u *)v3 + v7));
                v7 = v7 + 112;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
    }
    return v1;
}

void sub_142d92d00(struct s_142d92d00_0 *a1)
{
    struct s_142d92d00_33 *v1;
    int16_t v2;
    uint64_t v3, v4;

    v1 = ((struct s_14002ca80_1 *)(*(ptr_u *)(a1->f0x28_64 + 424)));
    v2 = v1->f0x34_16;
    if (v2 >= 1) {
        v3 = (int64_t)v2 * 112;
        v4 = 0;
        do {
            sub_142d8cdf0(a1, *(uint32_u *)(v1->f0x20_64 + v4 + 8), 0);
            v4 = v4 + 112;
        } while (v3 != v4);
    }
    return;
}
