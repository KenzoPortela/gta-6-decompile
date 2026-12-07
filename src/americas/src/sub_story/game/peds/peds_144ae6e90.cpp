#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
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
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216b20.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/system/system_140324e60.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1403df080.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7040.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1404e5d90.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/peds/peds_140518cb0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/stats/stats_1407ba8a0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409df720.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140a64ac0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/system/system_140af4eb0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/camera/camera_140bbfef0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/script/script_140c28fd0.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0530.h"
#include "americas/src/sub_story/game/task/ai_140cf0560.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_140d38760.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/network/network_140d642d0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/audio/audio_140d66510.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/system/system_140fa4230.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/control/control_1410358c0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cccf0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1412822f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879b0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/control/control_141392580.h"
#include "americas/src/sub_story/game/control/control_141392610.h"
#include "americas/src/sub_story/game/task/ai_14139ebd0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/system/system_1416f4d30.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/network/network_14184cc30.h"
#include "americas/src/sub_story/game/network/network_14184cce0.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a540.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/network/network_141a3eb30.h"
#include "americas/src/sub_story/game/network/network_141a57130.h"
#include "americas/src/sub_story/game/network/network_141a5c080.h"
#include "americas/src/sub_story/game/network/network_141a6da20.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/text/text_141bee840.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1120.h"
#include "americas/src/sub_story/game/audio/audio_141cc7a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/scene/scene_141fd9b30.h"
#include "americas/src/sub_story/game/system/system_1420580b0.h"
#include "americas/src/sub_story/game/network/network_142103ce0.h"
#include "americas/src/sub_story/game/audio/audio_14245c030.h"
#include "americas/src/sub_story/game/audio/audio_14245c590.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/network/network_14255aad0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_142564eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426be450.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/task/ai_142830350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/renderer/renderer_142974eb0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/task/ai_142cfbbb0.h"
#include "americas/src/sub_story/game/peds/peds_142d3c980.h"
#include "americas/src/sub_story/game/peds/peds_142d55c80.h"
#include "americas/src/sub_story/game/peds/peds_142d577a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142d58690.h"
#include "americas/src/sub_story/game/peds/peds_142d58c10.h"
#include "americas/src/sub_story/game/peds/peds_142d598a0.h"
#include "americas/src/sub_story/game/peds/peds_142d599d0.h"
#include "americas/src/sub_story/game/peds/peds_142d59f50.h"
#include "americas/src/sub_story/game/peds/peds_142d5b530.h"
#include "americas/src/sub_story/game/peds/peds_142d5b6a0.h"
#include "americas/src/sub_story/game/peds/peds_142d5b920.h"
#include "americas/src/sub_story/game/peds/peds_142d5cc80.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/peds/peds_142db5250.h"
#include "americas/src/sub_story/game/peds/peds_142db53a0.h"
#include "americas/src/sub_story/game/peds/peds_142db57c0.h"
#include "americas/src/sub_story/game/peds/peds_142db57d0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/network/network_142e90150.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5710.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec020.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/streaming/streaming_143064f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/peds/peds_143205980.h"
#include "americas/src/sub_story/game/peds/peds_143206350.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/task/ai_1434f4220.h"
#include "americas/src/sub_story/game/frontend/frontend_14353f450.h"
#include "americas/src/sub_story/game/frontend/frontend_143546050.h"
#include "americas/src/sub_story/game/renderer/renderer_143600340.h"
#include "americas/src/sub_story/game/renderer/renderer_143600360.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854100.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_1439a8860.h"
#include "americas/src/sub_story/game/peds/peds_143a5daa0.h"
#include "americas/src/sub_story/game/task/ai_143c6b070.h"
#include "americas/src/sub_story/game/peds/peds_143c963f0.h"
#include "americas/src/sub_story/game/network/network_143e464a0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_1441c04f0.h"
#include "americas/src/sub_story/game/task/ai_1444085c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440aee0.h"
#include "americas/src/sub_story/game/script/script_14447acc0.h"
#include "americas/src/sub_story/game/physics/physics_14447dde0.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/task/ai_1446a8d50.h"
#include "americas/src/sub_story/game/peds/peds_1446cf1d0.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/peds/peds_144ae2620.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e50.h"
#include "americas/src/sub_story/game/peds/peds_144b03bc0.h"
#include "americas/src/sub_story/game/peds/peds_144b03bf0.h"
#include "americas/src/sub_story/game/peds/peds_144b03dd0.h"
#include "americas/src/sub_story/game/peds/peds_144b04600.h"
#include "americas/src/sub_story/game/peds/peds_144b047f0.h"
#include "americas/src/sub_story/game/peds/peds_144b04b60.h"
#include "americas/src/sub_story/game/peds/peds_144b04ba0.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144b34870.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/task/ai_144b3d890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/system/system_144dc0560.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/peds/peds_144edcbf0.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe8890.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/scene/scene_145006cc0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14506d540.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_14523d380.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/control/control_145283050.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd630.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311e50.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/peds/peds_1454166a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/scene/scene_145418dd0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_145456db0.h"
#include "americas/src/sub_story/game/physics/physics_145456fd0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"
#include "americas/src/sub_story/game/task/ai_1455069a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"
#include "americas/src/sub_story/game/scene/scene_14591d710.h"
#include "americas/src/sub_story/game/network/network_145b2b780.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/peds/peds_145cbe8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16c40.h"

struct class_1466d33b0 *class_1466d33b0::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d33b0_vtbl *)((void *)&g_1466d33b0));
    return this;
}

int32_t class_1466d33b0::vf28()
{
    if ((uint8_t)sub_144e725b0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        if ((uint8_t)sub_1451ed070() == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t class_1466d33b0::vf134(struct s_140001440_32 *a2)
{
    struct s_140da82c0_0 *v1;
    uint64_t v2;

    v1 = (struct s_140da82c0_0 *)sub_1450bd950(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140da82c0(v1, 1);
    }
    if (this->f0x68_32 != 0 && this->f0x20_64 != 0) {
        if ((this->f0xca_8 & 1) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf132)(this)   == 0) {
                return 0;
            }
        }
    }
    v2 = this->vt->vf135__purecall(this);
    sub_14546c910(((struct class_1463ca1c0 *)(this)), (uint32_t)v2);
    return 0;
}

struct class_1466d3810 *class_1466d3810::ctor(struct s_1400016d0_33 *a2)
{
    struct class_1466d3810 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    uint64_t v9, v10;

    ((struct class_1466d33b0 *)((struct class_1466d33b0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_1466d3810_vtbl *)((void *)&g_1466d3810));
    *(ptr_u *)v1 = (void *)&g_1466d3c60;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    self->f0x120_32 = 0x1ffff;
    self->f0x128_64 = 0;
    self->f0x138_64 = 0;
    self->f0x140_32 = 0;
    self->f0x148_64 = 0;
    self->f0x130_64 = (uint64_t)&g_1466dff70;
    self->f0x16c_32 = 0;
    self->f0x170_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 336) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 345) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 372) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 380) = 0;
    self->f0x184_64 = 0x1ffff00000000;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 400)))->ctor_5();
    self->f0x220_64 = 0xffffffffffffffff;
    self->f0x250_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 560) = v256(0, 0, 0, 0);
    sub_14055a920(((struct s_14055a920_0 *)(((char *)((void *)self)) + 596)));
    self->f0x264_64 = 0;
    self->f0x270_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)self)) + 624);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x278_32 = 0;
    }
    self->f0x27c_8 = 0;
    ((struct class_1465b4690 *)((struct class_1465b4690 *)((uint64_t)self + 640)))->ctor();
    *(v256_u *)(((char *)((void *)self)) + 1232) = v256(0, 0, 0, 0);
    ((struct class_1465283f0 *)((struct class_1465283f0 *)&self->f0x4f0_64))->ctor_5();
    self->f0x510_32 = 1;
    self->f0x518_64 = 0;
    self->f0x520_32 = 0;
    self->f0x514_8 = 1;
    self->f0x4f0_64 = (uint64_t)&g_1466d3c90;
    self->f0x5c0_64 = 0;
    self->f0x5c8_16 = 255;
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)self)) + 1488)));
    v2 = ((char *)((void *)self)) + 1952;
    self->f0x600_64 = 5;
    self->f0x6e4_32 = 0;
    self->f0x6d8_64 = 0;
    self->f0x6e0_8 = 0;
    self->f0x6e8_64 = 0x1ffffffffffff;
    self->f0x6f0_8 = 255;
    self->f0x794_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1780) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1812) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1856) = v256(0, 0, 0, 0);
    self->f0x760_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1904) = v256(0, 0, 0, 0);
    self->f0x790_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    v3 = ((char *)((void *)self)) + 2016;
    sub_145071840(((struct s_1400ff690_0 *)(v3)));
    v4 = ((char *)((void *)self)) + 2080;
    sub_145071840(((struct s_1400ff690_0 *)(v4)));
    v5 = ((char *)((void *)self)) + 2144;
    sub_145071840(((struct s_1400ff690_0 *)(v5)));
    v6 = ((char *)((void *)self)) + 2224;
    self->f0x8a0_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v6)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 2288)));
    v7 = ((char *)((void *)self)) + 2576;
    ((struct class_1464770c0 *)((struct class_1464770c0 *)((uint64_t)self + 2320)))->ctor(0, v7, 0);
    ((struct class_146477550 *)((struct class_146477550 *)v7))->ctor();
    v8 = ((char *)((void *)self)) + 2736;
    ((struct class_1466d3da0 *)((struct class_1466d3da0 *)((uint64_t)self + 2688)))->ctor(0, v8);
    ((struct class_146477500 *)((struct class_146477500 *)v8))->ctor();
    self->f0xad8_32 = 0xffff;
    self->f0xadc_64 = 0;
    self->f0xae1_64 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x1ae;
    if ((*(uint8_t *)&g_14a955045 & 0x40) == 0) {
        v9 = atomic_or64((uint64_t)&g_14a955040, 0x400000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x400000000000) == 0) {
        v10 = atomic_or64((uint64_t)&g_14a9550c0, 0x400000000000);
    }
    sub_145118560(((struct s_1401013c0_1 *)(v6)));
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    sub_145118560(((struct s_1401013c0_1 *)(v4)));
    sub_145118560(((struct s_1401013c0_1 *)(v3)));
    sub_145118560(((struct s_1401013c0_1 *)(v5)));
    self->f0xad8_32 = 0xffff;
    if (self->f0x270_64 != 0) {
        self->f0x761_8 = self->f0x761_8 | 0x20;
    }
    return self;
}

uint64_t class_1465304f0::class_1466d3810__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_1466d3810 *)((struct class_1466d3810 *)((uint64_t)this - 256)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_1466d3810__vf1_off256(struct s_1400189b0_35 *a2)
{
    if ((uint8_t)sub_144ae7340(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)this)) - 240)))) != 0) {
        sub_144ae73b0(((struct s_140212470_32 *)(((char *)((void *)this)) - 256)), a2);
    }
    return 7;
}

int8_t sub_144ae7340(struct s_144ae7340_0 *a1)
{
    struct s_144ae7340_32 *v1;
    struct s_144ae7340_33 *v2;
    struct s_144ae7340_34 *v3;
    uint64_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144ae7340_32 *)sub_144ae7500(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        v2 = (struct s_144ae7340_33 *)sub_144dd7540(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144ae7340_34 *)v2->f0x898_64;
            if (v3 != NULL) {
                v4 = sub_144eb3750(v3->f0x9c_32);
                return v4 == (uint64_t)v1;
            }
        }
    }
    return 0;
}

void sub_144ae73b0(struct s_144ae73b0_0 *a1, struct s_144ae73b0_1 *a2)
{
    struct s_144ae73b0_32 *v1;
    uint64_t v2, v4;
    struct s_1414029f0_2 *v3;
    int32_t v5;

    v1 = (struct s_144ae73b0_32 *)a1->f0x10_64;
    v2 = VCALL(a2, 58)(a2);
    v3 = (struct s_1414029f0_2 *)sub_144ae7500(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (((v2 != (uint64_t)v3) | (v2 == 0)) != 0) {
        return;
    }
    v4 = sub_1452e9060(94);
    v5 = a2->f0x10_32;
    if (v5 > 158) {
        if (v5 == 159) {
            sub_144ae7570(((char *)((void *)a1)) + 344, v1, v3, 0);
            sub_144ae7640(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, v3); return;
        }
        if (v5 == 547) goto L_144ae7488;
        if (__builtin_expect(!!(v5 != 247), 0)) {
            return;
        }
    } else if (v5 != 47) {
        if (v5 == 66) goto L_144ae7488;
        if (v5 != 68) {
            return;
        }
    }
    if ((uint8_t)v4 != 0) {
        sub_144ae7570(((char *)((void *)a1)) + 344, v1, v3, 1);
        if ((uint8_t)sub_144ae7640(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, v3) != 0) {
            sub_1414029f0(v1, 133, v3); return;
        }
    }
    return;
L_144ae7488:
    if ((uint8_t)v4 == 0) {
        return;
    }
    sub_144ae7770(((char *)((void *)a1)) + 344, v1->f0x9c_32, 1);
    sub_144ae77a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, v3); return;
}

void *sub_144ae7500(struct s_144ae7500_0 *a1)
{
    struct s_144ae7500_32 *v1;
    uint32_t v2, v4, v5;
    struct s_144ae7500_33 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_144ae7500_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x664_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    return NULL;
}

void sub_144ae7570(void *a1, struct s_1452a2530_0 *a2, struct s_145224ba0_1 *a3, uint32_t a4)
{
    void *v1;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    if (a4 == 0) {
        if (*(int32_u *)(((char *)(a1)) + 28) > -1) {
            return;
        }
    } else if (*(int32_u *)(((char *)(a1)) + 32) > -1) {
        return;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0x40413671;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), a3, 0);
    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 100, ((struct s_14048acc0_3 *)(local_428)), 1);
    v1 = ((char *)(a1)) + ((uint64_t)(a4 != 0) << 2);
    sub_1452a2530(a2, ((char *)(v1)) + 28, ((struct s_1401013c0_1 *)(local_288)), 1);
    *(uint32_u *)(((char *)(v1)) + 8) = *(uint32_u *)&g_14abbef40;
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

int32_t sub_144ae7640(struct s_144ae7340_0 *a1, struct s_140ad67e0_0 *a2, struct s_144ae7640_2 *a3)
{
    uint8_t v1;
    struct s_144ae7640_32 *v2;
    uint32_t v3, v4;
    int64_t v5, v7;
    struct s_142aa7020_0 *v6;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_1e8[24];
    uint8_t local_1d0[204];
    uint8_t local_c8[20];

    if ((uint8_t)sub_144ae7930(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a3, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140ad67e0(a2) == 0) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[16] = 0xeb336a78;
        v1 = a3->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1d0[32] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        *(uint8_t *)&local_1e8[23] = 1;
        *(uint8_t *)&local_1e8[17] = 1;
        v4 = (uint32_t)sub_141774370(a2, ((struct s_140fbd330_1 *)(local_1e8)), 0);
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1d0[202] != 0) {
            v5 = *(uint64_u *)&local_1d0[192];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
    } else {
        v6 = ((struct s_14098f600_0 *)(*(ptr_u *)&g_14ab739c0));
        sub_142aa80f0(((struct s_142aa80f0_0 *)(local_1e8)), ((void *)(&g_1466d3e54)), a2);
        v7 = sub_142aa7020(v6, ((struct s_140add3d0_1 *)(local_1e8)));
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d0));
        v4 = v7;
        if (v8 != NULL) {
            sub_1450cb0e0(v8, local_1d0);
        }
    }
    return v4;
}

void sub_144ae7770(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + ((uint64_t)(a3 != 0) << 2) + 28;
    sub_14541a710(a2, v1, 0);
    *(uint32_u *)v1 = 0xffffffff;
    return;
}

void sub_144ae77a0(struct s_144ae7340_0 *a1, struct s_140082c90_0 *a2, struct s_144ae77a0_2 *a3)
{
    uint64_t v1, v2, v4, v8;
    struct s_144ae77a0_32 *v3;
    uint8_t v5;
    struct s_144ae77a0_33 *v6;
    int32_t v7;
    struct s_142aa7020_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_1e8[24];
    uint8_t local_1d0[204];
    uint8_t local_c8[20];

    if ((uint8_t)sub_144ae7930(a1) == 0) {
        return;
    }
    v1 = sub_144f3aef0(a3->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = sub_1450e52e0(((void *)(v1 + 16)), 45);
    v3 = (struct s_144ae77a0_32 *)((void * (*)(FD_ANYARGS))sub_144f3a1d0)(a3->f0x9c_32, 45);
    if (v3 == NULL || (uint32_t)v2 >= v3->f0x155c_32) {
        return;
    }
    v4 = sub_140082c90(a2, 133, a3);
    if ((uint32_t)sub_144dc06c0((uint32_t)v4) > 0x2710) {
        return;
    }
    if ((uint8_t)sub_1450a0e20(a3, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_140ad67e0(a2) == 0) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[16] = 0xd378cf91;
        v5 = a3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1d0[32] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        *(uint8_t *)&local_1e8[23] = 1;
        *(uint8_t *)&local_1e8[17] = 1;
        sub_141774370(a2, ((struct s_140fbd330_1 *)(local_1e8)), 0);
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1d0[202] != 0) {
            v8 = *(uint64_u *)&local_1d0[192];
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
    } else {
        v9 = ((struct s_14098f600_0 *)(*(ptr_u *)&g_14ab739c0));
        sub_142aa80f0(((struct s_142aa80f0_0 *)(local_1e8)), ((void *)(&g_1466d3e58)), a2);
        sub_142aa7020(v9, ((struct s_140add3d0_1 *)(local_1e8)));
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d0));
        if (v10 != NULL) {
            sub_1450cb0e0(v10, local_1d0);
        }
    }
    return;
}

int32_t sub_144ae7930(struct s_144ae7340_0 *a1)
{
    if ((uint8_t)sub_140518cb0() == 0) {
        return 0;
    }
    return sub_144ae7340(a1);
}

struct class_1466d3810 *class_1466d3810::deleting_dtor(uint32_t a2)
{
    struct s_144ae7960_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144ae7a30(this);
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

void sub_144ae7a30(struct class_1466d3810 *a1)
{
    struct s_144ae7a30_32 *v1, *v2, *v8;
    uint32_t v3;
    struct s_144e510e0_0 *v4;
    uint64_t v5, v6, v7, v11, v12;
    struct s_144ae7a30_33 *v9;
    int16_t v10;

    v1 = (struct s_144ae7a30_32 *)a1->f0x270_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x270_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_144ae7a30_32 *)a1->f0x270_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)a1)) + 624);
            }
            a1->f0x270_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    a1->f0xa80_64 = (uint64_t)&g_1466d3da0;
    sub_14139ebd0(((struct class_1466d3da0 *)(((char *)((void *)a1)) + 2688)));
    ((struct class_14647ba30 *)((struct class_14647ba30 *)&a1->f0xa80_64))->ctor_2();
    ((struct class_1464770c0 *)((struct class_1464770c0 *)((uint64_t)a1 + 2320)))->ctor_2();
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2288)));
    v3 = a1->f0x604_32;
    if (v3 != 0) {
        v4 = ((struct class_1463708a0 *)(((char *)((void *)a1)) + 1544));
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_144e510e0(v4);
            v4 = ((struct class_1463708a0 *)(((char *)((void *)v4)) + 40));
            v5 = v5 - 40;
        } while (v5 != 0);
    }
    a1->f0x600_64 = 5;
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 1488)));
    ((struct class_146719690 *)((struct class_146719690 *)((uint64_t)a1 + 1264)))->dtor();
    a1->f0x4e4_32 = 0;
    v6 = a1->f0x4e8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x4e0_32 = 0;
    a1->f0x4e8_64 = 0;
    a1->f0x4d4_32 = 0;
    v7 = a1->f0x4d8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x4d0_32 = 0;
    a1->f0x4d8_64 = 0;
    ((struct class_1465b4690 *)((struct class_1465b4690 *)((uint64_t)a1 + 640)))->dtor(__noarg, __noarg, __noarg);
    v8 = (struct s_144ae7a30_32 *)a1->f0x270_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a1)) + 624);
    }
    a1->f0x270_64 = 0;
    a1->f0x130_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x148_64 != 0) {
        v9 = (struct s_144ae7a30_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 304)));
        if (v9 != NULL) {
            v10 = a1->f0x140_16;
            if (v10 != 0) {
                v11 = 0;
                do {
                    sub_1453b5fd0(v9->f0x1790_32, ((void *)(v9->f0x1798_64)), *(uint32_u *)(a1->f0x138_64 + (v11 << 2)), a1->f0x148_64);
                    v11 = v11 + 1;
                } while (v10 != v11);
            }
        }
    }
    a1->f0x140_16 = 0;
    a1->f0x150_64 = 0;
    a1->f0x130_64 = (uint64_t)&g_146187b70;
    if (a1->f0x142_16 != 0) {
        v12 = a1->f0x138_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    sub_140216b20(((struct class_1463fa7c0 *)(a1))); return;
}

struct class_1466d3810 *class_1466d3810__vf4(void)
{
    struct s_144ae7c60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466d3810 *v10;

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
            v10 = ((struct class_1466d3810 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d3810 *)(v10))->ctor_2();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466d3810::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144ae7cf0_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (a2 > 22) {
            return 1;
        }
        v1 = (struct s_144ae7cf0_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144af1a90(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af1980(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144af2030(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_144af1dc0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af1c10(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144af25d0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144af2210(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af2060(this, v1);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->vf136(v1);
                return 0;
            }
            if (a3 == 1) {
                this->vf134(v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            this->vf133(v1);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144af2690(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140f204c0(v1->f0x9c_32);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_144af2d90(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144af2b20(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144af2710(this, v1);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144af2ea0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af2e40(this, v1->f0x9c_32);
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144af3180(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_144af2ed0)(this, v1, a3, 224);
            return 0;
        case 8:
            if (a3 == 2) {
                sub_144af3770(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144af35a0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af31f0(this, v1);
            return 0;
        case 9:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144af39d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af3900(this);
            return 0;
        case 10:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144af3fc0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af3e70(this);
            return 0;
        case 11:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144af4740(this, v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_144af46c0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af4390(this, v1);
            return 0;
        case 12:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_144af4850(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144af47a0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af4780(this);
            return 0;
        case 13: case 14:
            return 1;
        case 15:
            if (a3 == 2) {
                sub_144af4bd0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144af4a80(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af4870(this, v1);
            return 0;
        case 16:
            if (a3 == 2) {
                sub_144af5170(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144af4d10(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af4cd0(this, v1);
            return 0;
        case 17:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144af5590(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144af5270(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af5230(this, v1);
            return 0;
        case 18:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144af5760(this, v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_144af56f0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144af5600(this, v1);
            return 0;
        case 19:
            if (a3 == 2) {
                sub_144af5c80(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144af5af0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af57d0(this, v1);
            return 0;
        case 20:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_144af5e40(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af5d10(this);
            return 0;
        case 21:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144af6050(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144af5fc0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144af5ec0(this, v1);
            return 0;
        case 22:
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
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_1466d3810::vf28()
{
    struct s_144ae81a0_32 *v1;
    struct s_144f02e30_0 *v2;
    struct s_144ae81a0_33 *v3;
    uint64_t v4, v15, v18;
    struct s_144ae81a0_34 *v5;
    uint32_t v6, v7, v9, v10, v13, v16, v20, v21, v24, v26, v27;
    struct s_144ae81a0_35 *v8;
    void *v11, *v12, *v19, *v28;
    struct s_144ae81a0_36 *v14;
    int32_t v17;
    struct s_144ae81a0_37 *v22;
    struct s_144ae81a0_38 *v23;
    struct s_144ae81a0_39 *v25;
    uint128_t local_38;

    v1 = (struct s_144ae81a0_32 *)this->f0x10_64;
    sub_144aeb360(this);
    if ((uint8_t)sub_1436003b0(v1->f0x9c_32, 1) != 0) {
        return 1;
    }
    this->f0x120_32 = 0x1ffff;
    v2 = (struct s_144f02e30_0 *)((void * (*)(FD_ANYARGS))sub_144f02de0)(v1->f0x9c_32, 1);
    if (v2 != NULL) {
        v3 = (struct s_144ae81a0_33 *)sub_144f02e30(v2, 0);
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_144f3a220(v3->f0xe80_32)));
            if ((uint64_t)v1 != v4) {
                if (v4 == 0) {
                    this->f0x120_32 = 0x1ffff;
                } else {
                    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v6 = (uint32_t)((v4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                    this->f0x120_32 = v7;
                    if (v7 != 0x1ffff) {
                        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v9 = v7 & 0x1ffff;
                        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                        if ((~v10 & v8->f0x30_32) == 0) {
                            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                                v11 = (void *)v8->f0x0_64;
                                if (v11 != NULL) {
                                    v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
                                    if ((this->f0xd0_32 & 0x1fc0000) != 0x200000 && (~*(uint32_u *)(((char *)(v12)) + 164) & 0x7ffe) != 0) {
                                        v13 = *(uint32_u *)(((char *)(v12)) + 160);
                                        if ((uint8_t)sub_144d9d7a0((uint16_t)v13, v13 >> 16) != 0) {
                                            v14 = (struct s_144ae81a0_36 *)sub_144efb210(*(uint32_u *)(((char *)(v12)) + 156));
                                            if (v14 != NULL) {
                                                if ((uint8_t)sub_1414087e0(((void *)(v14->f0xf0_64)), v14->f0xf8_16, v12, 0) != 0) {
                                                    if ((uint8_t)sub_1414087e0(((void *)(v14->f0xf0_64)), v14->f0xf8_16, v1, 0) != 0) {
                                                        if (this->f0x5c0_32 != 0) {
                                                            if ((uint8_t)sub_144edcbf0(((struct s_1400016d0_33 *)(v12))) == 0) goto L_b32;
                                                        }
                                                        this->f0x5c0_32 = *(uint32_u *)&g_14abbef40;
                                                        v15 = *(uint64_u *)&g_146df5b88;
                                                        v16 = *(uint32_u *)&g_14a945230;
                                                        v17 = *(uint32_u *)&g_14a945234 - v16;
                                                        v18 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                                                        *(uint64_u *)&g_146df5b88 = v18;
                                                        this->f0x5c4_32 = f32_to_i32_trunc((float)v17 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v18 & 0x7fff)) + v16;
                                                        goto L_b32;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    this->f0x5c0_32 = 0;
                                    this->f0x762_8 = this->f0x762_8 & 0xfe;
                                L_b32:
                                    v19 = ((char *)(v12)) + 156;
                                    sub_144aeb3b0(this, *(uint32_u *)v19);
                                    sub_144aeb430(this, ((struct s_140001440_32 *)(v12)));
                                    sub_144aeb4a0(this, v1, ((struct s_1400016d0_33 *)(v12)));
                                    sub_144aeba70(this, v1);
                                    v20 = v1->f0x9c_32;
                                    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                    sub_144aec2a0(&local_38, v20);
                                    sub_144aec390(this, v1);
                                    sub_144aec640(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_14003d350_38 *)(v12)));
                                    sub_144aec850(this, *(uint32_u *)v19);
                                    sub_144aeca70(this);
                                    v21 = (int32_t)(this->f0xd0_32 << 7) >> 25;
                                    if (v21 > 20 || !(((uint32_t)0x1b8000 >> (v21 & 0x1f)) & 1)) {
                                        sub_144aecd60(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_14003d350_38 *)(v12)));
                                        sub_144aecd90(this, ((struct s_140051d40_34 *)(v12)));
                                        sub_144aed0a0(this, ((struct s_14003d350_38 *)(v12)));
                                        sub_144aed180(this, ((struct s_1400016d0_33 *)(v12)));
                                        sub_144aed190(this, v12);
                                        sub_144aed3f0(this, ((struct s_1400016d0_33 *)(v12)));
                                        sub_144aed480(this, ((struct s_1400016d0_33 *)(v12)));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144aed700(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32) != 0) {
        v22 = (struct s_144ae81a0_37 *)sub_144e63d10(v1->f0x9c_32);
        if (v22 != NULL) {
            v22->f0x224_32 = v22->f0x224_32 | 0x20000200;
            v22->f0x22c_8 = v22->f0x22c_8 | 0x20;
        }
    }
    sub_1411cccf0(v1);
    v23 = (struct s_144ae81a0_38 *)sub_1407ba8d0(v1->f0x9c_32);
    if (v23 == NULL) {
        return ((struct class_1466d33b0 *)((struct class_1466d33b0 *)this))->vf28();
    }
    v24 = v23->f0x66c_32;
    if (v24 == 0x1ffff) {
        return ((struct class_1466d33b0 *)((struct class_1466d33b0 *)this))->vf28();
    }
    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v26 = v24 & 0x1ffff;
    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
    if ((~v27 & v25->f0x30_32) != 0) {
        return ((struct class_1466d33b0 *)((struct class_1466d33b0 *)this))->vf28();
    }
    if ((v27 & 0x7fe0000) == (v24 & 0xfffe0000)) {
        v28 = (void *)v25->f0x0_64;
        if (v28 != NULL) {
            if ((uint8_t)sub_144aed7a0(((struct s_1400016d0_33 *)(((char *)(v28)) + v26 * v25->f0x8_32))) == 0) {
                v23->f0x66c_32 = 0x1ffff;
            }
        }
    }
    return ((struct class_1466d33b0 *)((struct class_1466d33b0 *)this))->vf28();
}

uint64_t class_1466d3810::vf31()
{
    struct s_144ae8590_32 *v1;
    uint32_t v2, v4, v9, v10, v12, v18;
    struct s_1450703d0_0 *v3;
    struct s_144ae8590_33 *v5;
    struct s_144ae8590_34 *v6;
    int16_t v7;
    uint64_t v8, v13, v15, v16, v17;
    struct s_144ae8590_35 *v11;
    uint8_t v14;

    v1 = (struct s_144ae8590_32 *)this->f0x10_64;
    sub_141bee840(v1, 0xc45be92b);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1450703d0_0 *)sub_144f99170(v2);
    if (!(v3 == NULL)) {
        sub_1450703d0(v3, ((char *)((void *)this)) + 544, 0);
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    sub_1411b96e0(v4, 6, 0);
    v5 = (struct s_144ae8590_33 *)((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v1->f0x9c_32, 6, 0);
    if (v5 != NULL) {
        v5->f0x7e_8 = v5->f0x7e_8 & 0xfe;
    }
    if (this->f0x148_64 != 0) {
        v6 = (struct s_144ae8590_34 *)((uint64_t (*)(FD_ANYARGS))sub_1453b9a20)(((char *)((void *)this)) + 304, 6, 0);
        if (v6 != NULL) {
            v7 = this->f0x140_16;
            if (v7 != 0) {
                v8 = 0;
                do {
                    sub_1453b5fd0(v6->f0x1790_32, ((void *)(v6->f0x1798_64)), *(uint32_u *)(this->f0x138_64 + (v8 << 2)), this->f0x148_64);
                    v8 = v8 + 1;
                } while (v7 != v8);
            }
        }
    }
    this->f0x140_16 = 0;
    this->f0x150_64 = 0;
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 2288)));
    v9 = this->f0x760_32;
    if ((int16_t)v9 <= -1) {
        v10 = v1->f0x9c_32;
        v11 = (struct s_144ae8590_35 *)sub_144d9f7c0(v10);
        if (v11 == NULL) {
            v12 = v9;
        } else {
            v13 = sub_144ef6280(v10);
            if (v13 == 0) {
                v14 = 0;
            } else if ((*(uint8_t *)(v13 + 31) & 8) != 0) {
                v14 = 1;
            } else {
                v14 = (*(uint8_t *)(v13 + 171) & 8) >> 3;
            }
            if ((uint8_t)sub_144f14c70(v11->f0x14_32, 1) == 0 || v14 != 0 || (*(uint8_t *)&g_14a9515a0 & 1) != 0) {
                v12 = v9;
            } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144aeb1b0)(this->f0x10_64, 1)   == 0) {
                v12 = v9;
            } else {
                sub_140a00f00(v11, 0, 0, 0);
                v12 = this->f0x760_32;
            }
        }
        this->f0x760_32 = v12 & 0xffff7fff;
    }
    v15 = sub_144e6ea40(v1->f0x9c_32);
    if (v15 != 0) {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v15))))), 0x443c6121);
    }
    if (this->f0x70c_32 != 0) {
        v16 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
        if (v16 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v16))), ((char *)((void *)this)) + 1804, 0, 0);
        }
    }
    v17 = sub_144aeb1f0(this, v1);
    v18 = this->f0xad8_32;
    if (__builtin_expect(!!((uint16_t)v18 != 0xffff), 0)) {
        return sub_1427724c0(v18);
    }
    return v17;
}

void class_1466d3810::vf133(struct s_1400016d0_33 *a2)
{
    struct s_144ae87b0_32 *v1, *v38;
    bool v2, v19, v34;
    uint32_t v3, v6, v7, v9, v10, v11, v20, v26, v35, v40;
    struct s_144ae87b0_33 *v4;
    int8_t v5;
    struct s_144ae87b0_36 *v8;
    void *v12, *v13, *v22, *v37;
    struct s_144ae87b0_37 *v14;
    uint64_t v15, v16, v17, v18, v21, v25, v27, v28, v30, v31, v32, v33, v36, v39, v42;
    struct class_1463fc300 *v23;
    struct s_144ae87b0_34 *v24;
    struct s_144ae87b0_35 *v29;
    int32_t v41;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_144ae87b0_32 *)this->f0x270_64;
    v2 = v1 == NULL;
    if (v2 || (v1->f0xd0_32 & 0x7ff) != 114) {
        v3 = a2->f0x9c_32;
        v4 = (struct s_144ae87b0_33 *)sub_143600360(v3);
        v5 = this->f0x5c8_8;
        if (__builtin_expect(!!(v5 < 0 || this->f0x4e4_32 <= (uint32_t)v5), 1)) {
            v6 = v3;
        } else {
            v7 = *(uint32_u *)(this->f0x4e8_64 + ((int64_t)v5 << 4));
            if (__builtin_expect(!!(v7 != 0x1ffff), 1)) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((v7 ^ v10) > 0x1ffff) {
                    v6 = v3;
                } else {
                    v11 = v8->f0x30_32;
                    if ((v10 & v11) != v11) {
                        v6 = v3;
                    } else {
                        v12 = (void *)v8->f0x0_64;
                        if (v12 == NULL || this->f0x27c_8 == 1) {
                            v6 = v3;
                        } else {
                            v13 = ((char *)(v12)) + v9 * v8->f0x8_32;
                            sub_140a87760(((struct s_1404f8150_0 *)(local_78)), *(uint16_u *)(((char *)(v13)) + 76), 0x1000000, ((struct s_140090fb0_0 *)(v13)));
                            if ((uint8_t)sub_140e2ed00(((struct s_140e2ed00_0 *)(local_78))) != 0) {
                                v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v15 = v14->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v15 == 0x1fffe) break;
                                    v16 = (uint64_t)(uint32_t)v15 << 2;
                                    v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
                                    v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                                    v19 = v15 == v18;
                                    if (v15 == v18) {
                                        v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                                        v21 = v14->f0x28_64 + v16;
                                        *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                                        v22 = (void *)v14->f0x0_64;
                                        if (v22 == NULL) break;
                                        v23 = ((struct class_1463fc300 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
                                        if (v14->f0x18_64 != 0) {
                                            sub_14004c030(v14, v23);
                                        }
                                        sub_140a72ca0(v23, ((struct s_1404f8150_0 *)(local_78)));
                                        goto L_b19;
                                    }
                                    v15 = v19 ? v15 : v18;
                                }
                                __trap("bp");
                            }
                            v6 = a2->f0x9c_32;
                        }
                    }
                }
            } else {
                v6 = v3;
            }
        }
        v24 = (struct s_144ae87b0_34 *)sub_143600360(v6);
        if (v24 != NULL) {
            if ((v24->f0x40_8 & 1) != 0) {
                this->f0x762_8 = this->f0x762_8 | 1;
                goto L_b23;
            }
        }
        if (v4 == NULL) {
            v25 = 0x5d99c125;
        } else {
            v26 = v4->f0x0_32;
            v25 = v26 != 0 ? v26 : 0x5d99c125;
        }
        v27 = sub_1404a56a0(v25);
        v28 = sub_140a2f020((uint16_t)v27);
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
                v23 = ((struct class_1463fc300 *)(((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30));
                if (v29->f0x18_64 != 0) {
                    sub_14004c030(v29, v23);
                }
                local_88 = 0;
                ((struct class_1463fc300 *)(v23))->ctor((uint32_t)v28, 0x1000080, 0, ((uint64_t)(&local_88)), 0, 0);
                goto L_b19;
            }
            v30 = v34 ? v30 : v33;
        }
        __trap("bp");
    L_b19:
        sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v23)), 0);
        if (!v2 && (void *)v23 != v1) {
            VCALL(v1, 0)(v1, 1);
        }
    } else {
        v4 = (struct s_144ae87b0_33 *)sub_143600360(a2->f0x9c_32);
        this->f0x27c_8 = (uint8_t)sub_144ae9660(this, 1);
        sub_14020d670(((struct class_1463ca1c0 *)(this)), v1, 0);
    }
L_b23:
    if (this->f0x270_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v38 = (struct s_144ae87b0_32 *)this->f0x270_64;
        if (__builtin_expect(!!(v38 != NULL), 0)) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v38)), ((char *)((void *)this)) + 624);
        }
        this->f0x270_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x6d0_64 = 0;
    if (v4 != NULL) {
        v39 = *(uint64_u *)&g_146df5b88;
        v40 = v4->f0x44_32;
        v41 = v4->f0x48_32 - v40;
        v42 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
        *(uint64_u *)&g_146df5b88 = v42;
        this->f0x6d4_32 = f32_to_i32_trunc((float)v41 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v42 & 0x7fff)) + v40;
    }
    return;
}

int32_t class_1466d3810::vf134(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3;
    struct s_144ae8b40_32 *v2;
    uint64_t v4;

    v1 = this->f0x120_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (__builtin_expect(!!(v2->f0x0_64 != 0), 1)) {
                    if ((uint8_t)sub_144ae8e30(this, a2) != 0) {
                        if ((uint8_t)sub_144ae8d10(this) != 0) {
                            return 0;
                        }
                        v4 = 18;
                        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v4);
                        return 0;
                    }
                    if ((uint8_t)sub_144ae8ee0(this, ((char *)((void *)this)) + 1896) != 0) {
                        if ((uint8_t)sub_144ae8d10(this) != 0) {
                            return 0;
                        }
                        v4 = 8;
                        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v4);
                        return 0;
                    }
                    if ((uint8_t)sub_144ae8f20(this, a2, 0, 0, 0) == 0) {
                        if ((uint8_t)sub_144ae8d10(this) != 0) {
                            return 0;
                        }
                        v4 = 1;
                        sub_140ecd880(((struct class_1463ca1c0 *)(this)), v4);
                        return 0;
                    }
                    if ((uint8_t)sub_144ae9210(this) == 0) {
                        if (this->f0x68_32 != 0 && this->f0x20_64 != 0 && (this->f0xca_8 & 1) == 0) {
                            return 0;
                        }
                        if (this->f0x6d4_32 == 0) {
                            v4 = 0;
                            sub_140ecd880(((struct class_1463ca1c0 *)(this)), v4);
                            return 0;
                        }
                    } else if ((uint8_t)sub_144ae8d10(this) != 0) {
                        return 0;
                    }
                    this->f0x5c8_8 = this->f0x5c8_8 + 1;
                    this->f0xc4_8 = this->f0xc4_8 | 1;
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_144ae8d10(this) != 0) {
        return 0;
    }
    v4 = 4;
    sub_140ecd880(((struct class_1463ca1c0 *)(this)), v4);
    return 0;
}

int32_t class_1466d3810::vf136(struct s_1400016d0_33 *a2)
{
    struct s_144ae8c90_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_144ae8c90_32 *)sub_140d6b730(a2->f0x9c_32, 0, 0);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x770_32 != 24), 0)) {
        sub_14573c3b0(v1, 1);
    }
    v2 = this->f0x760_32;
    this->f0x760_32 = v2 | 0x2000;
    if (this->f0x6d4_32 == 0 || this->f0x4e4_32 > (uint32_t)(int8_t)this->f0x5c8_8) {
        v3 = v2;
    } else {
        v4 = v2 | 0x12000;
        this->f0x760_32 = v4;
        v3 = v4;
    }
    return v3;
}

int32_t sub_144ae8d10(struct class_1466d3810 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v9;
    uint64_t v2, v4, v10, v11;
    struct s_144ae8d10_32 *v5;
    uint32_t v6, v7, v8;
    uint8_t local_148[32];
    uint8_t local_128[160];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    for (;;) {
        if (v3 == 0) break;
        v5 = ((struct s_140321750_0 *)(*(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 24)));
        v6 = v5->f0xd0_32;
        v7 = v6 & 0x7ff;
        if (v7 == 114) {
            v8 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1454167c0(v6, v5->f0x6a0_32, ((uint64_t)v7 & 0xffffffffffffff00) | 1) != 0) {
                return v8;
            }
            if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)v5))->vf67(0) != 0) {
                if ((uint8_t)sub_145283050(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0, 0) != 0) {
                    sub_1433d17f0(v5);
                }
            }
            sub_141134ca0(((struct s_141134ca0_0 *)(local_128)));
            *(uint64_u *)&local_128[152] = 0x250000000d;
            sub_141187220(((struct s_140e5e5d0_1 *)(local_128)), *(uint32_u *)(a1->f0x10_64 + 156));
            return v8;
        }
        v9 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v9 < 1) continue;
        v10 = (int64_t)v9 + 1;
        do {
            v11 = *(uint64_u *)(((char *)((void *)v5)) + (v10 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 32) = v11;
                v3 = v3 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
    }
    return 0;
}

int8_t sub_144ae8e30(struct class_1466d3810 *a1, struct s_144ae8e30_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_144ae8e30_32 *v2;
    void *v5;
    uint64_t v6;

    if ((uint8_t)sub_1436003b0(a2->f0x9c_32, 14) == 0) {
        return 0;
    }
    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0), 0)) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_144ae9270(a2, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32))) == 0) {
                v6 = sub_144ae92d0(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 0);
                return (uint8_t)v6 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_144ae8ee0(struct class_1466d3810 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_24;

    v1 = sub_144aea310(a1, &local_24);
    sub_144aea6d0(a1, &local_24);
    if (a2 != NULL) {
        *(uint32_u *)a2 = local_24;
    }
    return v1;
}

int32_t sub_144ae8f20(struct class_1466d3810 *a1, struct s_144ae8f20_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v5, v8, v10, v11, v15, v17, v23, v25, v26, v28;
    struct s_144ae8f20_32 *v3;
    uint64_t v4, v7, v22, v27, v29, v30, v31;
    struct s_144ae8f20_33 *v6;
    struct s_144ae8f20_34 *v9;
    void *v12, *v13, *v14;
    struct s_144ae8f20_35 *v16;
    struct s_144ae8f20_36 *v18;
    struct s_144ae8f20_37 *v19;
    struct s_144ae8f20_38 *v20;
    struct s_140e23980_0 *v21;
    struct s_144ae8f20_39 *v24;

    v1 = a5;
    v2 = a1->f0x760_32;
    if (__builtin_expect(!!((v2 >> 16) & 1), 0)) {
        return 0;
    }
    v3 = (struct s_144ae8f20_32 *)sub_145506990();
    v4 = sub_1455069a0(v3->f0x10_32, ((void *)(v3->f0x18_64)), a2);
    v5 = a2->f0x9c_32;
    if ((uint8_t)v4 != 0) {
        v6 = (struct s_144ae8f20_33 *)sub_144e23bb0(v5);
        if (v6 != NULL && (v6->f0x10_8 & 3) == 0) {
            return 0;
        }
    }
    v7 = sub_1436003b0(v5, 9);
    if (__builtin_expect(!!(!((v2 >> 13) & 1) && (uint8_t)v7 == 0), 0)) {
        return 0;
    }
    v8 = a1->f0x120_32;
    if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
        return 0;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return 0;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        return 0;
    }
    v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
    v14 = ((char *)(v13)) + 156;
    v15 = *(uint32_u *)v14;
    v16 = (struct s_144ae8f20_35 *)sub_144da6540(v15);
    if (v16 == NULL) {
        v17 = v5;
    } else {
        v18 = (struct s_144ae8f20_36 *)v16->f0x1080_64;
        if (v18 == NULL) {
            v17 = v5;
        } else if (sub_140bc0170(v18->f0xf8_32) == 0) {
            v17 = v5;
        } else {
            v19 = (struct s_144ae8f20_37 *)sub_144da10f0(v15);
            if (v19 == NULL) {
                v17 = v5;
            } else {
                v20 = (struct s_144ae8f20_38 *)sub_144f3ea40(((struct class_146628a10 *)(v19->f0x650_64)), 114);
                if (v20 == NULL) {
                    v17 = v5;
                } else {
                    v21 = (struct s_140e23980_0 *)v20->f0x10_64;
                    if ((uint8_t)sub_140e23980(v21, v20->f0xd0_32) == 0) {
                        v17 = v5;
                    } else {
                        v22 = sub_140e33d20(v21, 3);
                        v23 = a2->f0x9c_32;
                        if (__builtin_expect(!!((uint8_t)v22 != 0), 0)) {
                            v17 = v23;
                        } else {
                            v24 = (struct s_144ae8f20_39 *)sub_144e23bb0(v23);
                            if (v24 != NULL && (v24->f0x10_8 & 3) == 0) {
                                return 0;
                            }
                            v17 = v23;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1404b7040(v17) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144b261a0(((struct s_1400016d0_33 *)(v13))) != 0) {
        if ((uint8_t)sub_144b261a0(a2) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14181fa90(((struct s_1400016d0_33 *)(v13))) != 0) {
        return 0;
    }
    v25 = a2->f0x9c_32;
    if ((uint8_t)sub_144f874e0(v25) != 0) {
        return 0;
    }
    v26 = *(uint32_u *)v14;
    if ((uint8_t)sub_144f874e0(v26) != 0) {
        return 0;
    }
    v27 = sub_144e6ea40(v26);
    if (v27 == 0) {
        v28 = v25;
    } else {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v27))))), 0xf95c0205) != 0) {
            return 0;
        }
        v28 = a2->f0x9c_32;
    }
    v29 = sub_144e6ea40(v28);
    if (v29 != 0) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v29))))), 0xf95c0205) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_145112fe0(((struct s_1400016d0_33 *)(v13)), 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145112fe0(a2, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144edcbf0(((struct s_1400016d0_33 *)(v13))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ae9270(a2, ((struct s_1400016d0_33 *)(v13))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ae92d0(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1, a3, a4, v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ae9660(a1, 0) == 0) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0xc0000) {
        v30 = sub_144ae9660(a1, 1);
        if ((uint8_t)((uint8_t)v30 - 1) >= a1->f0x27c_8) {
            return 0;
        }
    }
    v31 = sub_1441c04f0();
    return ((uint64_t)(uint32_t)v31 & 0xffffffffffffff00) | ((uint8_t)v31 ^ 1);
}

int8_t sub_144ae9210(struct class_1466d3810 *a1)
{
    uint32_t v1, v3, v5;
    struct s_144ae9210_33 *v2;
    uint64_t v4, v6;

    v1 = a1->f0x6d4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_144ae9210_33 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        v3 = a1->f0x6d0_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            v5 = *(uint32_u *)&g_14abbef40;
            a1->f0x6d0_32 = v5;
            v4 = v5;
        }
        v6 = sub_144dc06c0(v4);
        return (uint32_t)v6 >= v1;
    }
    return 0;
}

int32_t sub_144ae9270(struct s_145234a80_0 *a1, struct s_144ae9270_1 *a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145430e70(a2->f0x9c_32, 158);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if (sub_145234a80(a1, 0, 0) == 0) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_145234a80(a2, 0, 0) != 0);
        }
    }
    return v2;
}

int32_t sub_144ae92d0(struct class_1466d3810 *a1, struct s_144ae92d0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint32_t v1, v3, v4, v10, v15, v18, v23;
    struct s_144ae92d0_32 *v2;
    void *v5, *v7;
    uint64_t v6, v13, v17;
    struct s_144ee78d0_0 *v8;
    struct s_144ae92d0_33 *v9;
    bool v11;
    struct s_144ae92d0_34 *v12;
    struct s_144ae92d0_35 *v14;
    uint8_t v16;
    uint128_t v19, v20, v21, v22;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    if ((uint8_t)sub_144ae9910(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1) != 0) {
        return 0;
    }
    v7 = ((char *)(v5)) + v6;
    if ((uint8_t)sub_14181fa90(((struct s_1400016d0_33 *)(v7))) != 0) {
        return 0;
    }
    v8 = (struct s_144ee78d0_0 *)sub_145234a80(a2, 1, 1);
    v9 = (struct s_144ae92d0_33 *)sub_145234a80(((struct s_1400016d0_33 *)(v7)), 1, 1);
    if (__builtin_expect(!!((uint8_t)sub_144ae99e0(a1, v8, v9, 1) != 0), 1)) {
        return 0;
    }
    v10 = a1->f0x794_32;
    if (v10 != 0) {
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v10) - 2001 < 4999), 0)) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_144ae9d20(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x120_32) != 0) {
        return 0;
    }
    v11 = v9 == NULL;
    if (!v11) {
        if ((int32_t)sub_140d660f0(v9, 0) < 2) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ead8e0(a2, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(v7)), 0) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
        if ((uint8_t)sub_144b15210(a2) == 0) {
            if ((uint8_t)sub_144b15210(((struct s_1400016d0_33 *)(v7))) == 0) {
                v12 = (struct s_144ae92d0_34 *)sub_145226dc0(a2->f0x9c_32);
                if (__builtin_expect(!!(v12 != NULL && v12->f0x684_32 == 0), 0)) {
                    v13 = 0;
                    return (v13 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if ((uint8_t)sub_14385e800(((struct s_1400016d0_33 *)(v7)), a2, 1, &local_89) == 0) {
        v13 = 0;
    } else {
        if (v11) {
            if ((uint8_t)sub_145430e70(*(uint32_u *)(((char *)(v7)) + 156), 158) != 0) {
                v13 = 0;
                goto L_b29;
            }
        } else {
            if ((uint8_t)(v9->f0xfa_8 - 9) <= 2) {
                if ((uint8_t)sub_143854100(v9) != 0) {
                    return 0;
                }
            }
            if ((uint8_t)sub_145430e70(*(uint32_u *)(((char *)(v7)) + 156), 158) != 0) {
                v13 = 0;
                goto L_b29;
            }
            if ((uint8_t)sub_144b327c0(a2, v9) != 0) {
                return 0;
            }
        }
        v14 = (struct s_144ae92d0_35 *)a1->f0x20_64;
        if (((v14 == NULL) | (a1->f0x68_32 == 0)) != 0) {
            v13 = 0;
            return (v13 & 0xffffffffffffff00) | 1;
        }
        v15 = v14->f0xd0_32;
        if ((v15 & 0x7ff) != 221) {
            v13 = 0;
            return (v13 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!(a5 == 0), 1)) {
            v16 = 1;
        } else {
            v16 = v14->f0x46d_8;
        }
        if ((v15 & 0x1fc0000) == 0x240000) {
            v17 = sub_144ef6280(a2->f0x9c_32);
            if (v17 == 0) {
                v16 = 0;
            } else if ((*(uint8_t *)(v17 + 149) & 0x40) == 0) {
                v16 = (*(uint8_t *)(v17 + 289) >> 6) & v16;
            }
        }
        if ((local_89 & (uint8_t)a4) != 0) {
            return 0;
        }
        if (v16 != 0) {
            return 1;
        }
        v13 = 1;
    }
L_b29:
    if (__builtin_expect(!!((uint8_t)sub_1412879b0(((struct s_1400016d0_33 *)(v7))) != 0), 0)) {
        return (v13 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_140aef940(*(uint32_u *)(((char *)(v7)) + 156)) != 0) {
        return (v13 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_140213500(((struct s_1400016d0_33 *)(v7))) != 0) {
        return (v13 & 0xffffffffffffff00) | 1;
    }
    v18 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (((uint8_t)a4 | a6 | (v18 == 15)) != 0) {
        return 0;
    }
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v19 = v_fsub32x4(local_68, local_58);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (v18 == 2) {
        v22 = u128(0x44c8000044c80000, 0x44c8000044c80000);
    } else {
        v22 = u128(0x43a2000043a20000, 0x43a2000043a20000);
    }
    v23 = (v13 & 0xffffffffffffff00) | 1;
    if ((v_fcmp_uge32x4(v22, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v23;
    }
    return 0;
}

int32_t sub_144ae9660(struct class_1466d3810 *a1, uint8_t a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v9, v13, v15, v16, v19, v20;
    struct s_144ae9660_32 *v2;
    void *v5, *v7, *v11, *v12;
    struct s_144ae9660_33 *v6;
    bool v8;
    uint8_t v10;
    struct s_144ae9660_34 *v14;
    struct s_144ae9660_35 *v17;
    uint64_t v18, v21, v22;
    uint128_t v23, v24, v26;
    float v25;
    struct s_144ae9660_36 *v27;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        rdi = 0;
        return rdi;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        rdi = 0;
        return rdi;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        rdi = 0;
        return rdi;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        rdi = 0;
        return rdi;
    }
    v6 = (struct s_144ae9660_33 *)a1->f0x10_64;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = a2 == 0;
    if (__builtin_expect(!!(!v8), 0)) {
        v9 = a1->f0x278_32;
        if (((uint8_t)v9 & 0x20) != 0) {
            v10 = v9;
            goto L_b11;
        }
    }
    v11 = (void *)sub_144e23bb0(*(uint32_u *)(((char *)(v7)) + 156));
    if (v11 != NULL) {
        v12 = (void *)sub_145130f70(v11, 0);
        if (v12 != NULL) {
            sub_1454166a0(v12, local_78);
            rdi = ((uint64_t)local_78 & 0xffffffffffffff00) | 5;
            if (*(uint64_u *)local_78 != 0) {
                return rdi;
            }
        }
    }
    if (!v8) {
        v10 = a1->f0x278_32;
    L_b11:
        if ((v10 & 0x10) != 0) goto L_b16;
    }
    v13 = *(uint32_u *)(((char *)(v7)) + 156);
    v14 = (struct s_144ae9660_34 *)sub_144e23bb0(v13);
    if (v14 != NULL) {
        v15 = v14->f0x10_32;
        rdi = (rdi & 0xffffffffffffff00) | 4;
        if (((uint8_t)(v15 >> 27) & (((uint8_t)v15 & 3) != 0)) != 0) {
            return rdi;
        }
    }
    if (v8) {
        v16 = v13;
    } else {
        v10 = a1->f0x278_32;
    L_b16:
        if ((v10 & 8) != 0) {
            if (sub_1402eb370(((struct s_1400016d0_33 *)(v7)), 0) == 0) goto L_b27;
            rdi = 0;
            return rdi;
        }
        v16 = *(uint32_u *)(((char *)(v7)) + 156);
    }
    v17 = (struct s_144ae9660_35 *)sub_144e23bb0(v16);
    if (v17 != NULL) {
        rdi = (rdi & 0xffffffffffffff00) | 3;
        if ((v17->f0x10_8 & 3) != 0) {
            return rdi;
        }
    }
    v18 = sub_144ef6280(v16);
    if (v18 != 0) {
        rdi = (rdi & 0xffffffffffffff00) | 3;
        if ((*(uint8_t *)(v18 + 155) & 8) != 0 || (*(uint8_t *)(v18 + 295) & 8) != 0) {
            return rdi;
        }
    }
    if (sub_1402eb370(((struct s_1400016d0_33 *)(v7)), 0) != 0) {
        rdi = 0;
        return rdi;
    }
    if (a2 == 0) goto L_b28;
L_b27:
    if ((a1->f0x278_8 & 4) != 0) {
        rdi = 0;
    } else {
    L_b28:
        if ((~*(uint32_u *)(((char *)(v7)) + 164) & 0x7ffe) == 0) {
            rdi = 0;
        } else {
            v19 = *(uint32_u *)(((char *)(v7)) + 160);
            if ((uint8_t)sub_144d9d7a0((uint16_t)v19, v19 >> 16) == 0) {
                rdi = 0;
            } else {
                if ((uint8_t)sub_1436003b0(v6->f0x9c_32, 19) != 0) {
                    rdi = 2;
                    return rdi;
                }
                rdi = 2;
            }
        }
        v20 = a1->f0x5c0_32;
        if (v20 != 0) {
            v21 = sub_144dc06c0(v20);
            if ((uint32_t)v21 >= a1->f0x5c4_32) {
                v22 = sub_1436003b0(v6->f0x9c_32, 20);
                rdi = (rdi & 0xffffffffffffff00) | 2;
                if ((uint8_t)v22 == 0) {
                    return rdi;
                }
            }
        }
    }
    local_48 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_48, local_78);
    local_58 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_58, &local_68);
    if (!v8 && a1->f0x278_32 != 0) {
        v23 = v_fsub32x4(*(uint128_t *)local_78, local_68);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = *(float_u *)&g_14a945238;
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (v25 * v25 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
            v27 = (struct s_144ae9660_36 *)sub_143600360(v6->f0x9c_32);
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if (v27 == NULL || (v27->f0x40_8 & 1) == 0) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}

int32_t sub_144ae9910(struct s_14026a8d0_0 *a1, uint32_t a2)
{
    struct s_144ae9910_32 *v1;
    uint32_t v2, v3, v4, v9;
    void *v5;
    uint64_t v6, v8, v10;
    struct s_144ae9910_33 *v7;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    v4 = ~v3 & v1->f0x30_32;
    if (v4 != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v2 * v1->f0x8_32;
    v7 = (struct s_144ae9910_33 *)sub_14026a8d0(a1, 1, 0, ((uint64_t)v4 & 0xffffffffffffff00) | 1);
    if (v7 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)(v7->f0xfa_8 - 9) < 3), 0)) {
        v8 = 0;
    } else {
        v9 = *(uint32_u *)(v7->f0x20_64 + 92);
        if (__builtin_expect(!!((uint8_t)sub_144fc6490(v9) != 0), 0)) {
            v8 = v9;
        } else {
            if ((uint8_t)sub_144fc64b0(v9) == 0) {
                return 0;
            }
            v8 = v9;
        }
    }
    v10 = ((uint64_t)(sub_14026a8d0(((struct s_1400016d0_33 *)(((char *)(v5)) + v6)), 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)));
    return (v8 & 0xffffffffffffff00) | (((uint64_t)v7 != v10) & (v10 != 0));
}

int8_t sub_144ae99e0(struct class_1466d3810 *a1, struct s_144ee78d0_0 *a2, struct s_144ae9e40_2 *a3, uint8_t a4)
{
    bool v1;
    uint64_t v2, v5, v7, v8, v10, v15, v21, v23, v27;
    uint32_t v3, v14, v17, v18, v22, v25, v26, v29, v30;
    struct s_144ae99e0_32 *v4;
    uint8_t v6;
    struct s_144ae99e0_33 *v9;
    struct s_140373390_0 *v11;
    void *v12, *v13, *v19, *v31;
    struct s_144ae99e0_34 *v16;
    struct s_144ae99e0_35 *v20;
    struct s_144ae99e0_36 *v24;
    struct s_144ae99e0_37 *v28;
    uint8_t local_58[24];

    v1 = a2 == NULL;
    if (!v1) {
        v2 = sub_144ae9e30(a2);
        if ((((void *)a2 != a3) & (uint8_t)v2) != 0) {
            return 1;
        }
    }
    v3 = a1->f0x794_32;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        if ((uint32_t)sub_144dc06c0(v3) - 2001 < 4999) {
            return 0;
        }
    }
    v4 = (struct s_144ae99e0_32 *)a1->f0x10_64;
    v5 = sub_144ef6280(v4->f0x9c_32);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 149) & 0x40) != 0) {
            v6 = 1;
        } else {
            v6 = (*(uint8_t *)(v5 + 289) & 0x40) >> 6;
        }
        if (a3 != NULL && v6 != 0) {
            if ((int32_t)sub_140d660f0(a3, 1) < 2) goto L_b12;
            return 0;
        }
    }
    if (a3 == NULL) {
        return 0;
    }
L_b12:
    if ((uint8_t)sub_144b28960(a3) != 0) {
        v7 = sub_144ae9e40(a1, v4, a3);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!((v1 & (a4 ^ 1)) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ae9e30(a3) == 0) {
        return 0;
    }
    v8 = sub_140d660f0(a3, 0);
    v9 = (struct s_144ae99e0_33 *)sub_144ef6280(v4->f0x9c_32);
    if (v9 == NULL) {
        if ((int32_t)v8 > 1) {
            return 0;
        }
    } else if ((v9->f0x80_8 & 0x20) == 0 && (int32_t)v8 >= 2) {
        if ((v9->f0x10c_32 & 0x20) == 0) {
            return 0;
        }
    }
    if (!v1) {
        v10 = sub_144ae9e30(a2);
        if ((((void *)a2 != a3) & (uint8_t)v10) != 0) {
            return 1;
        }
    }
    v11 = (struct s_140373390_0 *)sub_144f20050(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v11 == NULL) {
        return 0;
    }
    sub_140373390(v11, ((struct s_140064f50_2 *)(local_58)));
    v12 = *(ptr_u *)&local_58[16];
    v13 = *(ptr_u *)&local_58[8];
    if ((((uint32_t)(((uint64_t)v12 - (uint64_t)v13) >> 2) == 0) | (v12 == v13)) != 0) {
        return 0;
    }
    for (;;) {
        v14 = *(uint32_u *)v13;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) goto continue_144ae9bdb;
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) goto continue_144ae9bdb;
        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
        if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_144ae9bdb;
        v18 = v16->f0x30_32;
        if ((v17 & v18) != v18) goto continue_144ae9bdb;
        v19 = (void *)v16->f0x0_64;
        if (v19 == NULL) goto continue_144ae9bdb;
        *(ptr_u *)local_58 = v13;
        v20 = ((struct s_1400016d0_33 *)(((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32));
        do {
            if ((void *)v20 != a3) {
                if (sub_144eb3750(v20->f0x9c_32) == 0) {
                    v21 = sub_144ae9e30(v20);
                    if ((uint8_t)v21 != 0) {
                        return 1;
                    }
                }
            }
            v13 = ((char *)(v13)) + 4;
            for (;;) {
                if (v13 == v12) {
                    return 0;
                }
                v22 = *(uint32_u *)v13;
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 != 0x1ffff) {
                    v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                    if (v24 != NULL) {
                        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                        if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                            v26 = v24->f0x30_32;
                            if ((v25 & v26) != v26) {
                                v27 = 0;
                                goto continue_b47;
                            }
                            v27 = v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64;
                            goto continue_b47;
                        }
                    }
                }
                v27 = 0;
            continue_b47:
                if (v27 == 0) {
                    v13 = ((char *)(v13)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v23 == 0x1ffff) {
                return 0;
            }
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                return 0;
            }
            v29 = *(uint32_u *)(v28->f0x28_64 + (v23 << 2));
            if (((v29 >> 17) & 0x3ff) != v22 >> 22) {
                return 0;
            }
            v30 = v28->f0x30_32;
            if ((v29 & v30) != v30) {
                return 0;
            }
            v31 = (void *)v28->f0x0_64;
            v20 = ((struct s_1400016d0_33 *)(((char *)(v31)) + v28->f0x8_32 * (uint32_t)v23));
        } while (v31 != NULL);
        return 0;
    continue_144ae9bdb:
        v13 = ((char *)(v13)) + 4;
        if (v13 == v12) {
            return 0;
        }
    }
}

int8_t sub_144ae9d20(struct s_144ae9d20_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_144ae9d20_32 *v2;
    uint32_t v3, v4;
    void *v5, *v6;
    uint128_t v7, v8;
    struct s_144ae9d20_33 *v9;
    struct s_144ae9d20_34 *v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                local_58 = *(uint128_t *)(((char *)(v6)) + 112);
                sub_144dc3790(&local_58, &local_38);
                local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_68, &local_48);
                v7 = v_fsub32x4(local_38, local_48);
                v8 = v_fmul32x4(v7, v7);
                if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
                    v1 = 0;
                } else {
                    v9 = (struct s_144ae9d20_33 *)sub_144fa1860(a1->f0x9c_32);
                    if (v9 != NULL) {
                        if ((v9->f0xe40_8 & 0x20) != 0) {
                            return 1;
                        }
                    }
                    v10 = (struct s_144ae9d20_34 *)sub_144fa1860(*(uint32_u *)(((char *)(v6)) + 156));
                    if (v10 == NULL) {
                        v1 = 0;
                    } else if ((v10->f0xe40_8 & 0x20) != 0) {
                        v1 = 1;
                    } else {
                        v1 = 0;
                    }
                }
            }
        }
    }
    return v1;
}

int8_t sub_144ae9e30(struct s_144ee78d0_0 *a1)
{
    return sub_144ee78d0(a1, 1);
}

int32_t sub_144ae9e40(struct class_1466d3810 *a1, struct s_144aea040_1 *a2, struct s_144ae9e40_2 *a3)
{
    uint64_t rsi;
    uint64_t v1, v8, v16, v17;
    uint32_t v2, v3, v6, v7;
    struct s_144b28d50_3 *v4;
    struct s_144ae9e40_32 *v5;
    uint128_t v9, v10, v11, v12, v13, v14, v15;
    uint8_t v18;
    float v19;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_140d660f0(a3, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((int32_t)v1 < 2) {
        return v2;
    }
    if ((uint8_t)sub_144aea040(a1->f0x120_32, a2, a3) == 0) {
        return 0;
    }
    v3 = a1->f0x120_32;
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
            v4 = (struct s_144b28d50_3 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = ((uint64_t)(sub_144b290a0(a2, v4, a3, 0, 0)));
    if (v8 == 0) {
        return 0;
    }
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_88 = v9;
    sub_144dc3790(&local_88, &local_c8);
    local_98 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_98, &local_68);
    v10 = v_fsub32x4(local_c8, local_68);
    local_a8 = v9;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    sub_144dc3790(&local_a8, &local_c8);
    local_b8 = *(uint128_t *)(v8 + 112);
    sub_144dc3790(&local_b8, &local_78);
    v13 = v_fsub32x4(local_c8, local_78);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = sub_140077e40(a3);
    v17 = sub_143546050(a3);
    v18 = a3->f0xfa_8;
    if (v18 == 8 || (uint8_t)v17 != 0 || (uint8_t)v16 != 0 || (uint8_t)(v18 - 9) <= 253) {
        if ((uint8_t)sub_144e67ff0(((struct class_1463e5de0 *)(a3->f0x20_64))) == 0) {
            v19 = 3.5f;
            if (f32_fma(-v19, v19, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                return v2;
            }
            return 0;
        }
    }
    v19 = 7.0f;
    if (f32_fma(-v19, v19, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
        return v2;
    }
    return 0;
}

int8_t sub_144aea040(uint32_t a1, struct s_144aea040_1 *a2, struct s_144aea040_2 *a3)
{
    struct s_144e40a00_0 *v1;
    struct s_144aea040_33 *v2;
    struct s_144aea040_32 *v3;
    uint32_t v4, v5, v6, v7;
    uint64_t v8, v13, v17, v20;
    uint8_t v9, v10, v19, v21, v25, v26, v31;
    bool v11, v27, v28;
    struct s_144aea040_34 *v12;
    uint128_t v14, v15, v16, v18, v23;
    struct s_145234b10_0 *v22;
    struct s_144aea040_35 *v24;
    float v29, v30, v32;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = a1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144aea040_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
        v6 = v2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) != 0) goto L_b11;
    }
    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v7 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) != 0) {
            return 0;
        }
    }
L_b11:
    v8 = sub_140077e40(a3);
    v9 = (uint8_t)sub_143546050(a3) | (uint8_t)v8;
    v10 = (a3->f0xfa_8 != 7) | v9;
    v11 = v10 != 0;
    if (__builtin_expect(!!(!v11), 0)) {
        v12 = (struct s_144aea040_34 *)sub_144dd7540(v2->f0x9c_32);
        if (v12 != NULL && ((v12->f0x10_8 & 0x20) == 0 || v12->f0x898_64 == 0)) {
            return 0;
        }
    }
    v13 = sub_1452e6fb0(a2, 0, 0);
    if (((v13 != (uint64_t)a3) & (v13 != 0)) != 0) {
        return 1;
    }
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_98);
    local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v14 = v_fsub32x4(local_98, local_68);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_144e40a00)(v1, &local_98,   &v17);
    v18 = local_98;
    v19 = a3->f0xfa_8;
    v20 = ((uint64_t)v1 & 0xffffffffffffff00) | v19;
    v21 = v19 == 8;
    v22 = (struct s_145234b10_0 *)((v17 & 0xffffffffffffff00) | v21);
    v23 = v_fmul32x4(v18, v18);
    if (__builtin_expect(!!((v9 | v21) == 0), 1)) {
        v24 = (struct s_144aea040_35 *)a3->f0x20_64;
        v25 = v24->f0x3da_8 & 0x1f;
        v26 = (v25 == 22) | (v25 == 9) | ((uint8_t)(v20 - 7) < 2);
        v22 = (struct s_145234b10_0 *)(((uint64_t)v24 & 0xffffffffffffff00) | v26);
        v27 = v26 == 0;
        v28 = v26 != 0;
        if (v28) {
            if (v28) {
                v29 = 12.25f;
                v30 = 10.0f;
            } else {
                v29 = 12.25f;
                v30 = 8.0f;
            }
        } else if (v27) {
            v29 = 9.0f;
            v30 = 8.0f;
        } else {
            v29 = 9.0f;
            v30 = 10.0f;
        }
    } else {
        v29 = 9.0f;
        v30 = 8.0f;
    }
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > v29)) {
        v22 = (struct s_145234b10_0 *)sub_144dd7540(v2->f0x9c_32);
        if (((v22 == NULL) | ((uint8_t)(v19 - 9) > 2)) != 0) {
            v31 = 0;
        } else {
            v22 = (struct s_145234b10_0 *)sub_145234b10(v22);
            v31 = (void *)v22 == a3;
        }
        if (v10 != 0) {
            v22 = (struct s_145234b10_0 *)sub_144e67ff0(((struct class_1463e5de0 *)(a3->f0x20_64)));
            if (v31 != 0) {
                v30 = 11.0f;
            }
            if ((uint8_t)(uint64_t)v22 == 0) {
                v32 = v30 * v30;
                return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v32;
            }
        }
        v30 = 15.0f;
        v32 = v30 * v30;
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v32;
    }
    if (v11) {
        v32 = 25.0f;
    } else {
        v32 = 64.0f;
    }
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v32;
}

int32_t sub_144aea310(struct class_1466d3810 *a1, void *a2)
{
    uint64_t rbp;
    bool v1, v30;
    uint32_t v2, v4, v5, v9, v10, v11, v14, v16, v17, v21, v26, v29;
    struct s_144aea310_32 *v3;
    void *v6, *v8, *v13;
    struct s_144aea310_33 *v7;
    uint64_t v12, v20, v25, v28;
    struct s_144ef6160_0 *v15;
    struct s_140b8eed0_0 *v18;
    struct s_144aea310_34 *v19;
    struct s_144aea310_36 *v22;
    struct s_144aea310_37 *v23;
    struct s_1406ca280_0 *v24;
    struct s_144aea310_38 *v27;
    uint128_t local_48;

    v1 = a2 == NULL;
    if (!v1) {
        *(uint32_u *)a2 = 0;
    }
    v2 = a1->f0x120_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if (__builtin_expect(!!((~v5 & v3->f0x30_32) != 0), 0)) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return 0;
    }
    v7 = (struct s_144aea310_33 *)a1->f0x10_64;
    v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if ((uint8_t)sub_144b261a0(((struct s_1400016d0_33 *)(v8))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14181fa90(((struct s_1400016d0_33 *)(v8))) != 0) {
        return 0;
    }
    v9 = v7->f0x9c_32;
    if ((uint8_t)sub_1436003b0(v9, 29) != 0) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1404b7040)(v9, 29)   != 0) {
        return 0;
    }
    v10 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x200000), 0)) {
        if (3.0f > a1->f0xd4_f32) {
            return v10;
        }
    }
    v11 = a1->f0x764_32;
    if (v11 != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f982f0)(v11, 29)   != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144aea720(v7) != 0) {
        return 0;
    }
    v12 = sub_144aea720(((struct s_1400016d0_33 *)(v8)));
    if ((uint8_t)v12 == 0) {
        v13 = ((char *)(v8)) + 156;
        v14 = *(uint32_u *)v13;
        v15 = (struct s_144ef6160_0 *)sub_1420580b0(v14);
        if (v15 == NULL) {
            v16 = v14;
        } else {
            if ((uint8_t)sub_144ef6160(v15) != 0) {
                if (__builtin_expect(!!(v1), 1)) {
                    return v10;
                }
                v17 = 1;
                *(uint32_u *)a2 = v17;
                return ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
            }
            v16 = *(uint32_u *)v13;
        }
        v18 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v16);
        if (v18 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_140b8eed0(v18, 0) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144ae9270(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(v8))) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144ae92d0(a1, v7, 0, 0, 0, 0) != 0) {
            return 0;
        }
        v19 = (struct s_144aea310_34 *)sub_14026a8d0(v7, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v21 = *(uint32_u *)(v19->f0x20_64 + 92);
            if ((uint8_t)sub_144fc6490(v21) != 0) {
                return 0;
            }
            if ((uint8_t)sub_144fc64b0(v21) != 0) {
                return 0;
            }
            v20 = v21;
        }
        v22 = (struct s_144aea310_36 *)sub_144efb210(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v22 != NULL) {
            if ((uint8_t)sub_140083270(v22->f0x18c_32) != 0) {
                return 0;
            }
            v23 = (struct s_144aea310_37 *)sub_1408e7d50(v22->f0x184_32);
            if (v23 != NULL && (int32_t)v23->f0x204_32 > 0) {
                return 0;
            }
        }
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v7, 0, 0)))) != 4) {
            if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(v8)), 0, 0)))) != 4) goto L_b40;
        }
        v24 = (struct s_1406ca280_0 *)sub_140d4a2b0(v7, __noarg, __noarg);
        if (v24 != NULL) {
            if (sub_1406ca280(v24) != 0) {
                return 0;
            }
        }
    L_b40:
        v25 = sub_144ef6280(v7->f0x9c_32);
        if (v25 != 0 && ((*(uint8_t *)(v25 + 153) & 1) != 0 || (*(uint8_t *)(v25 + 293) & 1) != 0)) {
            v26 = *(uint32_u *)v13;
            v27 = (struct s_144aea310_38 *)sub_144e23bb0(v26);
            if (v27 != NULL && (v27->f0x10_8 & 3) != 0) {
                return 0;
            }
            v28 = sub_144ef6280(v26);
            if (v28 == 0) {
                v20 = v26;
            } else {
                if ((*(uint8_t *)(v28 + 155) & 8) != 0 || (*(uint8_t *)(v28 + 295) & 8) != 0) {
                    return 0;
                }
                v20 = v26;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144aea7c0(a1, ((struct s_1400016d0_33 *)(v8))) == 0), 1)) {
            if ((uint8_t)sub_144aea870(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140001440_32 *)(v8))) == 0) {
                v29 = *(uint32_u *)(a1->f0x10_64 + 156);
                local_48 = *(uint128_t *)(((char *)(v8)) + 112);
                if (sub_144aea8b0(v29, &local_48) == 0) {
                    if (sub_144aeaa90(a1->f0x10_64, a1->f0xd0_32, ((struct s_140001440_32 *)(v8))) == 0) {
                        v30 = sub_144aeace0(a1, ((struct s_1400016d0_33 *)(v8))) != 0;
                        v10 = (v20 & 0xffffffffffffff00) | (uint8_t)v30;
                        if (v1) {
                            return v10;
                        }
                        if (v30) {
                            v17 = 5;
                            *(uint32_u *)a2 = v17;
                            return ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
                        }
                        return v10;
                    }
                    v17 = 4;
                } else {
                    v17 = 3;
                }
            } else {
                v17 = 2;
            }
        } else {
            v17 = 1;
        }
        if (a2 == NULL) {
            return (v20 & 0xffffffffffffff00) | 1;
        }
    } else {
        if (a2 == NULL) {
            return 0;
        }
        v17 = 6;
    }
    *(uint32_u *)a2 = v17;
    return ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
}

void sub_144aea6d0(struct class_1466d3810 *a1, void *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    if (*(uint32_u *)a2 != 6) {
        v1 = a1->f0x764_32;
        if (v1 != 0) {
            if ((uint8_t)sub_144db7770(v1) != 0) {
                a1->f0x764_32 = 0;
            }
        }
    } else {
        a1->f0x764_32 = *(uint32_u *)&g_14abbef40 + 3000;
    }
    return;
}

int32_t sub_144aea720(struct s_144aea720_0 *a1)
{
    uint32_t v1, v4;
    struct s_144aea720_32 *v2;
    uint64_t v3, v6;
    struct s_144aea720_33 *v5;
    void *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144aea720_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((v2->f0xe40_64 & 0x40000000030) != 0) {
            return v4;
        }
        if ((uint8_t)sub_1401e84d0(a1, 1) != 0) {
            return v4;
        }
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_144aea720_33 *)sub_144dd79f0((uint32_t)v3);
    if (v5 != NULL) {
        v6 = sub_144dc06c0(v5->f0x1634_32);
        v4 = (v3 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v6 < 250) {
            return v4;
        }
        v7 = (void *)v5->f0x11e8_64;
        if (v7 != NULL) {
            if ((uint8_t)sub_145418dd0(((struct s_1405293b0_0 *)(((char *)(v7)) + 32)), 3) != 0) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_144aea7c0(struct class_1466d3810 *a1, struct s_1402eb370_0 *a2)
{
    struct s_144aea7c0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144aea7c0_32 *)sub_1402eb370(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xb26f_8 & 0x18) == 0) {
        v2 = ((uint64_t)(sub_144aeaed0(a1->f0x120_32)));
        if (v2 != 0) {
            local_48 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v3 = v_fsub32x4(local_28, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            return ((uint64_t)&local_28 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 625.0f);
        }
    }
    return 0;
}

int8_t sub_144aea870(struct s_140e69830_1 *a1, struct s_144aea870_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_143624610(a2->f0x9c_32, a1) == 0) {
        v1 = ((uint64_t)(sub_144aeae30(a2)));
        v2 = v1 != 0;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_144aea8b0(uint32_t a1, void *a2)
{
    uint128_t v1, v5, v17, v18, v19;
    struct s_144aea8b0_33 *v2;
    float v3, v6, v11, v20;
    int32_t v4;
    struct s_144aea8b0_35 *v7;
    uint64_t v8, v9;
    void *v10, *v15, *v16;
    uint32_t v12, v13, v14;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_144aea8b0_33 *)sub_145226dc0(a1);
    if (v2 == NULL) {
        return NULL;
    }
    local_98 = v1;
    sub_144dc3790(&local_98, &local_a8);
    if (__builtin_expect(!!(*(int32_u *)&g_14a9452fc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a9452fc);
        if (*(uint32_u *)&g_14a9452fc == -1) {
            v3 = *(float_u *)&g_14a94524c;
            *(float_u *)&g_14a9452f8 = v3 * v3;
            sub_1455db934(&g_14a9452fc);
        }
    }
    v4 = v2->f0x6c4_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = local_a8;
    v6 = *(float_u *)&g_14a9452f8;
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = (int64_t)v4 << 2;
    v9 = 0;
    v10 = NULL;
    v11 = 3.4028235e38f;
    do {
        v12 = *(uint32_u *)(((char *)((void *)v2)) + v9 + 1700);
        if (v12 == 0x1ffff) goto continue_b12;
        v13 = v12 & 0x1ffff;
        v14 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v7->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b12;
        v15 = (void *)v7->f0x0_64;
        if (v15 == NULL) goto continue_b12;
        v16 = ((char *)(v15)) + v13 * v7->f0x8_32;
        local_c8 = *(uint128_t *)(((char *)(v16)) + 112);
        sub_144dc3790(&local_c8, &local_b8);
        v17 = v_fsub32x4(v5, local_b8);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        if (!(v20 > v6) && (v10 == NULL || !(v20 > v11))) {
            v10 = v16;
            v11 = v20;
        }
    continue_b12:
        v9 = v9 + 4;
    } while (v8 != v9);
    return v10;
}

void *sub_144aeaa90(uint64_t a1, uint32_t a2, struct s_144aeaa90_2 *a3)
{
    struct s_144aeaa90_32 *v1;
    uint64_t v2, v7, v8;
    struct s_144aeaa90_33 *v3;
    uint32_t v4, v11, v13, v14;
    uint128_t v5, v18, v19, v20;
    void *v6, *v15;
    struct s_140669080_0 *v9, *v16;
    float v10, v21;
    struct s_144aeaa90_34 *v12;
    struct s_144aeaa90_35 *v17;
    uint8_t v22;
    bool v23;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((a2 & 0x1fc0000) == 0x500000) {
        return NULL;
    }
    v1 = (struct s_144aeaa90_32 *)sub_144efb210(a3->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!((uint8_t)sub_140083270(v1->f0x18c_32) != 0), 0)) {
        return NULL;
    }
    if ((uint8_t)sub_1414087e0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, a3, 0) == 0) {
        if ((uint8_t)sub_1414087e0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, ((void *)(a1)), 0) == 0) {
            return NULL;
        }
    }
    local_88 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_88, &local_98);
    v2 = sub_1408e7d50(v1->f0x184_32);
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_144aeaa90_33 *)sub_141111d50(((void *)(v2)));
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = local_98;
    v6 = (void *)v3->f0x8_64;
    v7 = (uint64_t)v4 << 3;
    v8 = 0;
    v9 = NULL;
    v10 = 3.4028235e38f;
    do {
        v11 = *(uint32_u *)(((char *)(v6)) + v8);
        if (v11 == 0x1ffff) goto continue_b20;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) goto continue_b20;
        if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b20;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_b20;
        v16 = ((struct s_1400016d0_33 *)(((char *)(v15)) + v13 * v12->f0x8_32));
        v17 = (struct s_144aeaa90_35 *)sub_144ef6110(*(uint32_u *)(((char *)((void *)v16)) + 156));
        if (v17 != NULL && v17->f0x158_32 == 2) {
            if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v16, 0, 0)))) == 4) {
                if ((uint8_t)sub_144aeadd0(a3, v16) != 0) {
                    local_b8 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                    sub_144dc3790(&local_b8, &local_a8);
                    v18 = v_fsub32x4(v5, local_a8);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                    v22 = (v9 != NULL) & (v21 > v10);
                    v23 = v22 == 0;
                    if (v22 == 0) {
                        v10 = v21;
                    }
                    v9 = v23 ? v16 : v9;
                    goto continue_b20;
                }
            }
        }
    continue_b20:
        v8 = v8 + 8;
    } while (v7 != v8);
    return (void *)v9;
}

void *sub_144aeace0(struct class_1466d3810 *a1, struct s_144aeace0_1 *a2)
{
    struct s_144aeace0_32 *v1;
    struct s_144aeace0_33 *v2;
    struct s_144aeace0_34 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_140da3ba0(a2, 0) == 0) {
        return NULL;
    }
    v1 = (struct s_144aeace0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144aeace0_33 *)v1->f0x10c8_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_144aeace0_34 *)sub_144fe8890(((struct s_140001440_32 *)(v2->f0x8_64)), v2->f0xfc0_32);
    if (v3 == NULL) {
        return NULL;
    }
    if (v3->f0x30_8 != 3 || (uint64_t)v3 == a1->f0x10_64) {
        return NULL;
    }
    if ((uint8_t)sub_144db7b20(v3->f0x9c_32) == 0) {
        local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v4 = v_fsub32x4(local_28, local_38);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 400.0f ? NULL : (void *)v3;
    }
    return NULL;
}

int8_t sub_144aeadd0(void *a1, struct s_144aeadd0_1 *a2)
{
    uint64_t v1, v4;
    struct s_144aeadd0_32 *v2;
    struct s_144aeadd0_33 *v3;

    v1 = sub_1410daae0(a2, a1);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = (struct s_144aeadd0_32 *)sub_145311e50(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_144aeadd0_33 *)sub_1452cd160(v2, (uint32_t)(int16_t)v2->f0x2d4_16);
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_140b5c2a0(v3->f0x18_32)));
            return v4 == (uint64_t)a1;
        }
    }
    return 0;
}

void *sub_144aeae30(void *a1)
{
    struct s_144aeae30_32 *v1;
    void *v2;
    uint32_t v3, v5, v6;
    struct s_144aeae30_33 *v4;
    uint8_t local_18[16];

    sub_141035950(((struct s_140d885d0_0 *)(local_18)), ((uint64_t)(a1)));
    v1 = (struct s_144aeae30_32 *)sub_145324560(((struct s_140d885d0_0 *)(local_18)));
    if (v1 == NULL) {
        v2 = NULL;
        sub_145324a90(((struct s_140006c10_32 *)(local_18)));
        return v2;
    }
    if (v1->f0x24_32 == 0) {
        if ((uint32_t)sub_1405dcbb0(v1->f0x18_32) - 1 > 2999) {
            v2 = NULL;
            sub_145324a90(((struct s_140006c10_32 *)(local_18)));
            return v2;
        }
    }
    v3 = v1->f0x10_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v2 = (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
                sub_145324a90(((struct s_140006c10_32 *)(local_18)));
                return v2;
            }
        }
    }
    v2 = NULL;
    sub_145324a90(((struct s_140006c10_32 *)(local_18)));
    return v2;
}

void *sub_144aeaed0(uint32_t a1)
{
    struct s_144aeaed0_32 *v1;
    uint32_t v2, v3, v7, v9, v11, v13, v14, v16, v21, v25, v27, v28, v38;
    void *v4, *v5, *v6, *v29, *v30;
    struct s_144ef6160_0 *v8;
    struct s_144aeaed0_33 *v10;
    struct s_144aeaed0_34 *v12;
    uint64_t v15, v22;
    struct s_144aeaed0_35 *v17;
    uint16_t v18, v37;
    float v19, v23, v34;
    uint128_t v20, v31, v32, v33;
    struct s_144aeaed0_36 *v24;
    struct s_144aeaed0_37 *v26;
    struct s_144ffa120_0 *v35;
    struct s_144aeaed0_38 *v36;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return NULL;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return NULL;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return NULL;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = ((char *)(v5)) + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_144ef6160_0 *)sub_1420580b0(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        if ((uint8_t)sub_144ef6160(v8) != 0) {
            return (void *)v8;
        }
        v9 = *(uint32_u *)v6;
    }
    v10 = (struct s_144aeaed0_33 *)sub_144f68b80(v9);
    if (v10 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_1454387e0(v10) == 0) {
        return NULL;
    }
    v11 = v10->f0x5d50_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0) {
            if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v15 = v12->f0x0_64;
                if (v15 != 0) {
                    return (void *)(v15 + v13 * v12->f0x8_32);
                }
            }
        }
    }
    sub_140019da0(v10->f0xcc00_32, &local_bc);
    v16 = *(uint32_u *)sub_140081740(v10, local_bc);
    v17 = (struct s_144aeaed0_35 *)sub_1452fb8a0(v16, 0);
    if (v17 == NULL) {
        return NULL;
    }
    local_88 = *(uint128_t *)(((char *)(v5)) + 112);
    sub_144dc3790(&local_88, &local_98);
    v18 = v17->f0x20_16;
    if (v18 == 0) {
        return NULL;
    }
    v19 = *(float_u *)&g_14a945244;
    v20 = local_98;
    v21 = 0;
    v8 = NULL;
    v22 = v18;
    v23 = v19 * v19;
    do {
        v24 = (struct s_144aeaed0_36 *)sub_1454382e0(((void *)(v17->f0x18_64)), v22, v21);
        if (v24 != NULL) {
            v25 = v24->f0x58_32;
            if (v25 != 0x1ffff) {
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v27 = v25 & 0x1ffff;
                v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                if ((~v28 & v26->f0x30_32) != 0) goto continue_b28;
                if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) goto continue_b28;
                v29 = (void *)v26->f0x0_64;
                if (v29 == NULL) goto continue_b28;
                v30 = ((char *)(v29)) + v27 * v26->f0x8_32;
                local_b8 = *(uint128_t *)(((char *)(v30)) + 112);
                sub_144dc3790(&local_b8, &local_a8);
                v31 = v_fsub32x4(v20, local_a8);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                if (!(v34 >= v23)) {
                    v35 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(((char *)(v30)) + 156));
                    if (v35 != NULL) {
                        v36 = (struct s_144aeaed0_38 *)sub_144ffa120(v35, v5);
                        if (v36 != NULL) {
                            if (v36->f0x204_8 != 1) goto continue_b28;
                            v8 = (struct s_144ef6160_0 *)v30;
                            v23 = v34;
                            goto continue_b28;
                        }
                    }
                }
            }
        }
    continue_b28:
        v37 = v17->f0x20_16;
        v38 = v21 + 1;
        v21 = v38;
        v22 = v37;
    } while (v21 < v37);
    return (void *)v8;
}

int32_t sub_144aeb1b0(struct s_144aeb1b0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_144aeb1b0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_144aeb1b0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v2 != NULL && ((v2->f0x5a_8 & 8) != 0 || v2->f0x1d4_32 != 0)) {
        v1 = 0;
    }
    return v1;
}

int32_t sub_144aeb1f0(struct class_1466d3810 *a1, struct s_144aeb1f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144aeb1f0_32 *v3;
    void *v4;
    struct s_144aeb1f0_33 *v5;
    struct s_144aeb1f0_34 *v6;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = a1->f0x760_32;
    if ((v1 >> 18) & 1) {
        a1->f0xca_8 = a1->f0xca_8 | 0x20;
        a1->f0x760_32 = v1 & 0xfffbffff;
    }
    if (a1->f0x70c_32 != 0) {
        v2 = ((uint64_t)(sub_144edb7b0(a2->f0x9c_32)));
        if (v2 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v2))), ((char *)((void *)a1)) + 1804, 0, 0);
        }
    }
    v3 = (struct s_144aeb1f0_32 *)sub_145311f50(a2->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x10_8 = v3->f0x10_8 & 0xcf;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952))) != 0) {
            v4 = (void *)sub_144f200a0(a1->f0x7c8_32);
            if (v4 != NULL) {
                v5 = (struct s_144aeb1f0_33 *)sub_144efb270(a2->f0x9c_32);
                if (v5 != NULL) {
                    v6 = (struct s_144aeb1f0_34 *)sub_144efb2c0(v5->f0x13c_32);
                    if (v6 != NULL) {
                        if ((uint8_t)sub_1406e5e60(((void *)(v6->f0xf0_64)), v6->f0xf8_16, a2, 0, 0) != 0 && v6->f0x18c_32 - 7 <= 0xfffffffd) {
                            local_48 = *(uint128_t *)(((char *)(v4)) + 112);
                            sub_144dc3790(&local_48, local_38);
                            if ((uint8_t)sub_140fb21f0(v6, local_38) == 0) {
                                sub_142db57d0(((struct class_146377de0 *)(v3)), v4);
                                sub_142db57c0(((struct class_146377de0 *)(v3)));
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x8a0_32 = 0;
    return sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952)));
}

void sub_144aeb360(struct class_1466d3810 *a1)
{
    struct s_144ae7340_0 *v1;

    v1 = (struct s_144ae7340_0 *)a1->f0x10_64;
    if ((uint8_t)sub_144ae7340(v1) == 0) {
        sub_144af1010(((struct s_144af1010_0 *)(((char *)((void *)a1)) + 344)), v1); return;
    }
    sub_144af1060(a1);
    sub_144af10f0(a1); return;
}

void sub_144aeb3b0(struct class_1466d3810 *a1, uint32_t a2)
{
    struct s_144aeb3b0_32 *v1;
    struct s_144aeb3b0_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_144aeb3b0_32 *)a1->f0x10_64;
    v2 = (struct s_144aeb3b0_33 *)sub_144f68b80(a2);
    if (v2 == NULL) {
        v2 = (struct s_144aeb3b0_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
    }
    v3 = a1->f0x760_32;
    if ((int32_t)v2->f0xcc84_32 < 1) {
        if ((v3 & 2) == 0) {
            return;
        }
        sub_141bee840(v1, 0x6a858b3d);
        v4 = a1->f0x760_32 & 0xfffffffd;
    } else {
        if ((v3 & 2) != 0) {
            return;
        }
        sub_140d91ee0(v1, 0x6a858b3d, 0);
        v4 = a1->f0x760_32 | 2;
    }
    a1->f0x760_32 = v4;
    return;
}

void sub_144aeb430(struct class_1466d3810 *a1, struct s_144af0f10_0 *a2)
{
    struct s_140d91ee0_0 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (struct s_140d91ee0_0 *)a1->f0x10_64;
    v2 = sub_144af0f10(a2);
    v3 = a1->f0x75c_32;
    if ((uint8_t)v2 == 0) {
        if (v3 == 0) {
            return;
        }
        if ((uint32_t)sub_144dc06c0(v3) < 0x2711) {
            return;
        }
        sub_141bee840(v1, 0xc45be92b);
        v4 = 0;
    } else {
        if (v3 != 0) {
            return;
        }
        sub_140d91ee0(v1, 0xc45be92b, 0);
        v4 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x75c_32 = v4;
    return;
}

void sub_144aeb4a0(struct class_1466d3810 *a1, struct s_144aeb4a0_1 *a2, struct s_144aeb4a0_2 *a3)
{
    uint32_t v1, v5, v7, v12, v17, v22, v34, v36, v37, v43, v45;
    struct s_144aeb4a0_32 *v2;
    struct s_144aeb4a0_33 *v3;
    struct s_144aeb4a0_34 *v4;
    uint64_t v6, v8, v13, v14, v19, v20, v21, v24, v25, v42, v46;
    struct s_144aeb4a0_35 *v9;
    struct s_144aeb4a0_37 *v10;
    struct s_144aeb4a0_38 *v11;
    uint8_t v15, v23, v41;
    bool v16;
    struct s_144aeb4a0_40 *v18;
    struct s_144aeb4a0_41 *v26;
    struct s_144aeb4a0_42 *v27;
    struct s_144aeb4a0_43 *v28;
    struct s_144aeb4a0_44 *v29;
    struct s_144aeb4a0_45 *v30;
    uint16_t v31;
    void *v32, *v38;
    struct s_144aeb4a0_46 *v33;
    struct s_144aeb4a0_47 *v35;
    struct s_144aeb4a0_48 *v39;
    struct s_1400b0a80_0 *v40;
    uint32_t v44;
    uint8_t local_81;
    uint8_t local_80[48];
    uint8_t local_50[16];

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1f80000) == 0x400000) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144aeb4a0_32 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144aeb4a0_33 *)sub_1450ab0d0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aeb4a0_34 *)sub_1407ba8d0(v1);
    if (v4 != NULL) {
        v5 = v4->f0xcdc_32;
        if (__builtin_expect(!!(v5 == 1), 0)) {
            v6 = sub_144aefb00(a1, a3);
        } else if (v5 == 3) {
            v6 = sub_144aeffb0(a1, a3);
        } else {
            if (v5 != 2) goto L_b12;
            v6 = sub_144aef7b0(a1, a3);
        }
        if ((uint8_t)v6 != 0) {
            a1->f0x758_32 = 0;
            return;
        }
    }
L_b12:
    if ((uint8_t)sub_1451540e0(a3->f0x9c_32, 1) != 0) {
        return;
    }
    v7 = a2->f0x9c_32;
    v8 = ((uint64_t)(sub_1451cada0(v7)));
    if (v8 != 0) {
        v9 = (struct s_144aeb4a0_35 *)sub_141515520(v7);
        if (v9 != NULL) {
            v10 = ((struct s_144aeb4a0_37 *)(*(ptr_u *)(((char *)(sub_144eaa5a0(v9->f0x9c_32))) + 40)));
            if (v10 != NULL) {
                v11 = (struct s_144aeb4a0_38 *)v10->f0x28_64;
                if (v11 != NULL && *(uint32_u *)(v11->f0x10_64 + 44) == 0x992827f7) {
                    *(ptr_u *)local_80 = local_50;
                    *(uint64_u *)local_50 = v8;
                    *(ptr_u *)&local_80[8] = (void *)sub_144af03b0;
                    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
                    a1->f0x758_32 = 0;
                    return;
                }
            }
        }
    }
    v12 = v3->f0x4d0_32 & 2;
    if (v12 == 0) {
        if ((uint8_t)sub_141a5c370(((struct class_146393b60 *)(v3->f0x198_64))) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_144af03f0(a1, a2) == 0) {
        v13 = sub_144f3aef0(a2->f0x9c_32);
        if (v13 != 0) {
            v14 = sub_1450e52e0(((void *)(v13 + 16)), 246);
            if ((uint32_t)v14 != 0) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v14, 246)   < 5000) {
                    return;
                }
            }
        }
        v15 = (uint8_t)sub_144edcbf0(a2);
        v16 = v15 == 0;
        if (!v16) {
            v17 = a2->f0x9c_32;
            if ((uint8_t)sub_144e2dfb0(v17) != 0) {
                if ((uint8_t)sub_140d15e70(v17) != 0) {
                    return;
                }
                if ((uint8_t)sub_1410976a0(a2) != 0) {
                    return;
                }
            }
        }
        v18 = (struct s_144aeb4a0_40 *)sub_1450da490(a3->f0x9c_32);
        if (v18 != NULL && v18->f0x1d4_32 != 0) {
            return;
        }
        v19 = sub_144af04e0(a1, a2);
        v20 = sub_144af0690(a1->f0xd0_32, a1->f0x120_32, a2);
        local_81 = v19;
        if ((uint8_t)v19 == 0) {
            v21 = sub_144edcbf0(a3);
            if ((uint8_t)v20 == 0) {
                v22 = a1->f0x758_32;
                if (v22 != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144f982f0(v22) != 0), 0)) {
                        return;
                    }
                }
            }
            v23 = (uint8_t)v21 & ((uint8_t)v20 ^ 1);
            if (v16) {
                if (v23 == 0) goto L_b55;
                v24 = 1;
            } else {
                v24 = sub_144af06d0(a1->f0xd0_32, a2->f0x9c_32, a3->f0x9c_32);
                if (v23 == 0) {
                    if (a1->f0x758_32 == 0) goto L_144aeb8e4;
                    sub_144aeb1f0(a1, a2);
                    v25 = ((uint64_t)(sub_14166aa10(a2)));
                    if (v25 == 0) {
                        return;
                    }
                    *(uint64_u *)local_50 = v25;
                    *(ptr_u *)local_80 = local_50;
                    *(ptr_u *)&local_80[8] = (void *)sub_144af0a00;
                    *(ptr_u *)&local_50[8] = a1;
                    *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
                    return;
                }
            }
        } else if (v16) {
            v24 = 1;
        } else {
            v24 = sub_144af06d0(a1->f0xd0_32, a2->f0x9c_32, a3->f0x9c_32);
        }
        if ((uint8_t)v24 == 0) goto L_b55;
        if (a1->f0x758_32 != 0) {
            if (sub_14166aa10(a2) == 0) {
                return;
            }
            *(uint64_u *)&local_80[4] = 3;
            *(uint8_t *)&local_80[12] = 0;
            *(uint16_u *)&local_80[13] = 257;
            *(uint32_u *)&local_80[15] = 0;
            *(uint16_u *)&local_80[19] = 0;
            *(uint64_u *)&local_80[40] = 0;
            *(uint128_u *)&local_80[24] = 0;
            *(uint32_u *)local_80 = v12;
            if (v15 == 0) {
                if ((uint8_t)sub_144af06d0(a1->f0xd0_32, a2->f0x9c_32, a3->f0x9c_32) == 0) {
                    sub_141463af0(((char *)((void *)v2)) + 16, 1, ((struct s_1405332f0_3 *)(local_80)));
                    goto L_b74;
                }
            }
            v26 = (struct s_144aeb4a0_41 *)sub_1450e1520(a3->f0x9c_32);
            if (v26 != NULL) {
                v27 = (struct s_144aeb4a0_42 *)v26->f0x88_64;
                if (v27 != NULL) {
                    v28 = (struct s_144aeb4a0_43 *)v27->f0x20_64;
                    if (v28 != NULL) {
                        v29 = (struct s_144aeb4a0_44 *)v28->f0x28_64;
                        if (v29 != NULL) {
                            v30 = (struct s_144aeb4a0_45 *)v29->f0x10_64;
                            v31 = v30->f0x348_32;
                            if (((uint8_t)v31 & 0x10) != 0) {
                                if (!((v31 >> 10) & 1)) goto L_144aeb94e;
                            } else if (!((v31 >> 10) & 1) || (v30->f0x34c_32 & 0x20) == 0) goto L_144aeb94e;
                            v32 = ((char *)((void *)v2)) + 16;
                            goto L_b64;
                        }
                    }
                }
            }
        L_144aeb94e:
            v32 = ((char *)((void *)v2)) + 16;
            if (__builtin_expect(!!((uint8_t)sub_141463af0(v32, 3, ((struct s_1405332f0_3 *)(local_80))) == 0), 1)) {
            L_b64:
                if ((uint8_t)sub_141463af0(v32, 2, ((struct s_1405332f0_3 *)(local_80))) == 0) {
                    sub_141463af0(((char *)((void *)v2)) + 16, 1, ((struct s_1405332f0_3 *)(local_80)));
                    goto L_b74;
                }
            }
            sub_14255ac80(a2);
            v33 = (struct s_144aeb4a0_46 *)v2->f0x88_64;
            if (v33 != NULL) {
                v34 = v33->f0x18_32;
                if (v34 != 0x1ffff) {
                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v36 = v34 & 0x1ffff;
                    v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                    if ((~v37 & v35->f0x30_32) == 0) {
                        if ((v37 & 0x7fe0000) == (v34 & 0xfffe0000)) {
                            v38 = (void *)v35->f0x0_64;
                            if (v38 != NULL) {
                                v39 = (struct s_144aeb4a0_48 *)sub_14523f870(*(uint32_u *)(((char *)(v38)) + v36 * v35->f0x8_32 + 156));
                                if (v39 != NULL) {
                                    v40 = (struct s_1400b0a80_0 *)sub_145050850(v39->f0x754_32, ((void *)(v39->f0x758_64)), 0xa370096);
                                    if (v40 != NULL) {
                                        sub_1400b0a80(v40, 0, a2);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b74:
            v41 = local_81;
            a1->f0x758_32 = 0;
            if (v41 != 0) {
                return;
            }
            if ((uint8_t)sub_144af09b0(a2) == 0) {
                return;
            }
            sub_142d56af0(a2, a3);
            return;
        }
    L_144aeb8e4:
        v42 = *(uint64_u *)&g_146df5b88;
        v43 = *(uint32_u *)&g_14a945260;
        v44 = *(uint32_u *)&g_14a945264 - v43;
        v45 = v43 + *(uint32_u *)&g_14abbef40;
        v46 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
        *(uint64_u *)&g_146df5b88 = v46;
        a1->f0x758_32 = v45 + f32_to_i32_trunc((float)v44 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v46 & 0x7fff));
    } else {
        a1->f0x758_32 = 0;
    }
    return;
L_b55:
    if (a1->f0x758_32 != 0) {
        a1->f0x758_32 = 0;
        return;
    }
    return;
}

void sub_144aeba70(struct class_1466d3810 *a1, struct s_144aeba70_1 *a2)
{
    uint32_t v1, v18, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v38,
        v42, v43, v45, v46, v47, v48, v59, v62, v63, v66, v73;
    struct s_144aeba70_32 *v2;
    uint64_t v3, v5, v8, v10, v12, v13, v37, v39, v40, v49, v51, v52, v54, v55, v56, v57, v60, v70, v72;
    void *v4, *v14, *v61;
    int32_t v6, v9, v11;
    struct s_144aeba70_33 *v7;
    struct s_144aeba70_34 *v15;
    struct s_144aeba70_35 *v16;
    struct s_141289ca0_0 *v17;
    struct s_144aeba70_37 *v19;
    struct s_144aeba70_38 *v24;
    struct s_144aeba70_39 *v31;
    struct s_144aeba70_40 *v41;
    struct s_144aeba70_41 *v44;
    struct s_144aeba70_42 *v50;
    struct s_144aeba70_43 *v53;
    bool v58;
    struct s_14109b1e0_0 *v64, *v67;
    int64_t v65, v68;
    struct s_140e5b910_1 *v69, *v71;
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[44];
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[264];

    if ((a1->f0xd0_32 & 0x1f80000) == 0x400000) {
        return;
    }
    if ((uint8_t)sub_144aeea50(a1, a2) == 0) {
        sub_144aeb1f0(a1, a2); return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144aeba70_32 *)sub_145311f50(v1);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_144edb7b0(v1)));
        if (v3 == 0) {
            sub_145d16c40(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_148, a2);
            return;
        }
        v4 = ((char *)((void *)a1)) + 1952;
        *(uint64_u *)&local_218[56] = v3;
        sub_145072400(((struct s_1400ff690_0 *)(local_1b8)), ((struct s_1404e9720_34 *)(v4)));
        v5 = sub_144aeec70(a1, a2, __noarg);
        v6 = a1->f0x68_32;
        if (v6 < 1) {
            v7 = NULL;
        } else {
            v8 = (int64_t)v6 + 1;
            v9 = 0;
            do {
                v10 = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_218 + ((int64_t)v9 << 3) + 208) = v10;
                    v9 = v9 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
            if (v9 == 0) {
                v7 = NULL;
            } else {
                for (;;) {
                    v7 = ((struct class_14665a9a0 *)(*(ptr_u *)(local_218 + ((int64_t)v9 << 3) + 200)));
                    if ((v7->f0xd0_32 & 0x7ff) == 343) break;
                    v11 = v7->f0x68_32;
                    v9 = v9 - 1;
                    if (v11 < 1) goto continue_b18;
                    v12 = (int64_t)v11 + 1;
                    do {
                        v13 = *(uint64_u *)(((char *)((void *)v7)) + (v12 << 3) + 16);
                        if (v13 != 0) {
                            *(uint64_u *)(local_218 + ((int64_t)v9 << 3) + 208) = v13;
                            v9 = v9 + 1;
                        }
                        v12 = v12 - 1;
                    } while (v12 > 1);
                continue_b18:
                    if (v9 == 0) {
                        v7 = NULL;
                        break;
                    }
                }
            }
        }
        v2->f0x10_8 = v2->f0x10_8 & 0xef;
        if (__builtin_expect(!!((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_1b8)), ((struct s_1401013c0_1 *)(v4)), 1.1920929e-7f) == 0), 1)) {
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_1b8))) != 0) {
                v14 = (void *)sub_144f200a0(*(uint32_u *)&local_1b8[40]);
                if (v14 != NULL) {
                    v15 = (struct s_144aeba70_34 *)sub_144efb270(a2->f0x9c_32);
                    if (v15 != NULL) {
                        v16 = (struct s_144aeba70_35 *)sub_144efb2c0(v15->f0x13c_32);
                        if (v16 != NULL) {
                            if ((uint8_t)sub_1406e5e60(((void *)(v16->f0xf0_64)), v16->f0xf8_16, a2, 0, 0) != 0 && v16->f0x18c_32 - 7 <= 0xfffffffd) {
                                local_178 = *(uint128_t *)(((char *)(v14)) + 112);
                                sub_144dc3790(&local_178, local_148);
                                if ((uint8_t)sub_140fb21f0(v16, local_148) == 0) {
                                    sub_141a6da20(((struct class_146377de0 *)(v2)), v14);
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) != 0) {
            if ((a1->f0x7b0_8 & 0x7f) == 0) {
                v17 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
                if (v17 != NULL) {
                    v18 = a1->f0x7c8_32;
                    v19 = ((struct s_144aeba70_37 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                    v20 = v18 & 0x1ffff;
                    v21 = v19->f0x30_32;
                    v22 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                    sub_141289ca0(v17, ((struct s_1400016d0_33 *)((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) != 0 ? 0 : v20 * v19->f0x8_32 + v19->f0x0_64)), 0, 0, 0, 1);
                }
                v23 = a1->f0x7c8_32;
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                v25 = v23 & 0x1ffff;
                v26 = v24->f0x30_32;
                v27 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                v28 = v27 >> 17;
                v29 = (v27 & v26) ^ v26;
                ((void (*)(FD_ANYARGS))sub_1412822f0)(v2, (((v23 >> 22) ^ (v28 & 0x3ff)) | v29) != 0 ? 0 : v25 * v24->f0x8_32 + v24->f0x0_64, ((uint64_t)v29 & 0xffffffffffffff00) | 1, (uint8_t)v28);
                v30 = a1->f0x7c8_32;
                v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                v32 = v30 & 0x1ffff;
                v33 = v31->f0x30_32;
                v34 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
                v35 = v34 >> 17;
                v36 = (v34 & v33) ^ v33;
                ((uint64_t (*)(FD_ANYARGS))sub_142db5250)(v2, (((v30 >> 22) ^ (v35 & 0x3ff)) | v36) != 0 ? 0 : v32 * v31->f0x8_32 + v31->f0x0_64, (uint8_t)v36, (uint8_t)v35);
                v2->f0x10_8 = v2->f0x10_8 | 0x30;
                v37 = ((uint64_t)(sub_1452cd0d0(((struct class_146377de0 *)(v2)))));
                v38 = a1->f0x7c8_32;
                v39 = (uint64_t)v38 & 0x1ffff;
                if (v39 == 0x1ffff) {
                    v40 = 0;
                } else {
                    v41 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
                    if (v41 == NULL) {
                        v40 = 0;
                    } else {
                        v42 = v41->f0x30_32;
                        v43 = *(uint32_u *)(v41->f0x28_64 + (v39 << 2));
                        v40 = (((v38 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v42) ^ v42)) == 0 ? v41->f0x8_32 * (uint32_t)v39 + v41->f0x0_64 : 0;
                    }
                }
                if (v37 != v40) {
                    v44 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
                    v45 = v44->f0x30_32;
                    v46 = *(uint32_u *)(v44->f0x28_64 + (v39 << 2));
                    v47 = v46 >> 17;
                    v48 = (v46 & v45) ^ v45;
                    v49 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141097610)(v2, (((v38 >> 22) ^ (v47 & 0x3ff)) | v48) == 0 ? v44->f0x8_32 * (uint32_t)v39 + v44->f0x0_64 : 0, (uint8_t)v48, (uint8_t)v47)));
                    if (v49 == 0) {
                        sub_140cf0530(a2->f0x9c_32);
                    } else {
                        v50 = ((struct s_1401da720_32 *)(*(ptr_u *)v49));
                        if (v50 == NULL) {
                            local_1d8 = 0;
                            local_1c8 = 0;
                            sub_140cf0560(a2, &local_1c8, &local_1d8);
                        } else {
                            v51 = ((uint64_t)(sub_144ed0b20(v50->f0xc_32)));
                            if (v51 == 0) {
                                local_1d8 = 0;
                            } else {
                                local_1d8 = *(uint128_t *)(v51 + 32);
                            }
                            v52 = ((uint64_t)(sub_144ed0b20(v50->f0xc_32)));
                            if (v52 == 0) {
                                local_1c8 = 0;
                            } else {
                                local_1c8 = *(uint128_t *)(v52 + 16);
                            }
                            sub_140cf0560(a2, &local_1c8, &local_1d8);
                        }
                    }
                }
            }
            sub_140b5c340(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1632))), v2);
            sub_140c59c70(((struct s_140c59c70_0 *)(v2)));
            if (v7 == NULL) {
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
                        v7 = ((struct class_14665a9a0 *)(((char *)(v61)) + v53->f0x8_32 * (uint32_t)v54));
                        if (v53->f0x18_64 != 0) {
                            sub_14004c030(v53, v7);
                        }
                        ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v7))->ctor_3(0x2000005, ((struct s_14048a690_39 *)(v4)));
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 1);
                        a1->f0x762_8 = a1->f0x762_8 | 4;
                        goto L_b57;
                    }
                    v54 = v58 ? v54 : v57;
                }
                __trap("bp");
            }
            sub_1410975e0(((struct class_1464029b0 *)(local_148)), ((struct s_1404e9720_34 *)(v4)));
            sub_144685e50(v7, ((struct s_1411e4d50_1 *)(local_148)));
            v62 = v7->f0x128_32;
            if ((~v62 & 0x2000005) != 0) {
                v7->f0x128_32 = v62 | 0x2000005;
            }
        }
    L_b57:
        if (a1->f0x70c_32 == 0) {
            if (v7 == NULL) {
                return;
            }
        } else {
            if (v7 == NULL) {
                return;
            }
            if (__builtin_expect(!!((uint32_t)v5 == a1->f0x8a0_32), 0)) {
                return;
            }
        }
        a1->f0x8a0_32 = v5;
        v63 = (uint32_t)v5 - 1;
        if (v63 > 6) {
            v64 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(*(uint64_u *)&local_218[56])));
            *(uint32_u *)&local_218[32] = 5;
            v65 = 125;
            sub_14109b1c0(v64, v65, ((char *)((void *)a1)) + 1804, 0, *(uint32_u *)&local_218[32]);
            v66 = 0;
        } else {
            switch ((uint64_t)v63) {
            case 0: case 2: case 6:
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(*(uint64_u *)&local_218[56]))))), 123, ((char *)((void *)a1)) + 1804, 0, 5);
                v66 = 1;
                break;
            case 1: case 3:
                v67 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(*(uint64_u *)&local_218[56])));
                *(uint32_u *)&local_218[32] = 5;
                v68 = 124;
                sub_14109b1c0(v67, v68, ((char *)((void *)a1)) + 1804, 0, *(uint32_u *)&local_218[32]);
                v66 = 0;
                break;
            case 4:
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(*(uint64_u *)&local_218[56]))))), 121, ((char *)((void *)a1)) + 1804, 0, 5);
                if (__builtin_expect(!!((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_1b8)), ((struct s_1401013c0_1 *)(v4)), 1.1920929e-7f) != 0), 0)) {
                    v66 = 1;
                } else {
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v4)), local_158);
                    v69 = (struct s_140e5b910_1 *)sub_144f200a0(a1->f0x7c8_32);
                    v70 = (uint64_t)local_158;
                    v66 = 1;
                    sub_145cbe8e0(a2, 1, v69, ((void *)(v70)));
                }
                break;
            case 5:
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(*(uint64_u *)&local_218[56]))))), 122, ((char *)((void *)a1)) + 1804, 0, 5);
                if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_1b8)), ((struct s_1401013c0_1 *)(v4)), 1.1920929e-7f) == 0) {
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v4)), local_168);
                    v71 = (struct s_140e5b910_1 *)sub_144f200a0(a1->f0x7c8_32);
                    v72 = (uint64_t)local_168;
                    v66 = 0;
                    sub_145cbe8e0(a2, 1, v71, ((void *)(v72)));
                } else {
                    v66 = 0;
                }
                break;
            default:
                __unreachable();
            }
        }
        v7->f0x5d0_32 = v66;
        return;
    }
    if ((uint8_t)sub_14506d540(v1) != 0) {
        v73 = v1;
    } else {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x20045, 0, 1, 5);
        v73 = a2->f0x9c_32;
    }
    if (sub_144edb7b0(v73) != 0) {
        return;
    }
    sub_145d16c40(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_148, a2);
    return;
}

void sub_144aec2a0(void *a1, uint32_t a2)
{
    uint128_t v1, v9, v10, v11;
    struct s_144aec2a0_32 *v2;
    uint32_t v3, v5, v6;
    struct s_144aec2a0_33 *v4;
    void *v7;
    uint64_t v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_144aec2a0_32 *)sub_1407ba8d0(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x6a0_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = v5 * v4->f0x8_32;
            local_68 = v1;
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(((char *)(v7)) + v8 + 112);
            sub_144dc3790(&local_78, &local_58);
            v9 = v_fsub32x4(local_48, local_58);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 8100.0f) {
                v2->f0x6a0_32 = 0x1ffff;
            }
        }
    }
    return;
}

void sub_144aec390(struct class_1466d3810 *a1, struct s_144aec390_1 *a2)
{
    uint32_t v1, v13, v15, v16, v21, v24, v26, v28;
    struct s_144aec390_32 *v2;
    uint64_t v3, v6, v8, v11, v12, v19, v22, v23, v27, v29;
    struct s_1402191e0_0 *v4;
    int32_t v5, v7, v10, v25;
    struct s_144aec390_33 *v9;
    struct s_144aec390_34 *v14;
    void *v17;
    struct s_144aec390_35 *v18;
    uint8_t v20;
    uint8_t local_158[40];
    uint8_t local_130;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144aec390_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v3)));
    }
    v5 = a1->f0x68_32;
    if (v5 >= 1) {
        v6 = (int64_t)v5 + 1;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v7 << 3) + 40) = v8;
                v7 = v7 + 1;
            }
            v6 = v6 - 1;
        } while (v6 > 1);
        while (v7 != 0) {
            v9 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_158 + ((int64_t)v7 << 3) + 32)));
            if ((v9->f0xd0_32 & 0x7ff) == 434) {
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    sub_1402191e0(v4, 0x443c6121);
                }
                if ((uint8_t)sub_1405bb7f0(v9, 0) != 0) {
                    return;
                }
                if ((uint8_t)sub_1405b7b00(v9) == 0) goto L_b20;
                return;
            }
            v10 = v9->f0x68_32;
            v7 = v7 - 1;
            if (v10 < 1) continue;
            v11 = (int64_t)v10 + 1;
            do {
                v12 = *(uint64_u *)(((char *)((void *)v9)) + (v11 << 3) + 16);
                if (v12 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v7 << 3) + 40) = v12;
                    v7 = v7 + 1;
                }
                v11 = v11 - 1;
            } while (v11 > 1);
        }
    }
    if (v4 != NULL) {
        local_130 = 1;
        sub_140264ac0(v4, 0x443c6121, &local_130, 1);
    }
L_b20:
    if ((uint8_t)sub_14353f450(a2) != 0) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1f80000) == 0x400000) {
        return;
    }
    if ((uint8_t)sub_144aee0b0(a1) == 0) {
        if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) == 0) {
            return;
        }
    } else {
        v13 = a1->f0x120_32;
        if (v13 == 0x1ffff) {
            return;
        }
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) {
            return;
        }
        if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
            return;
        }
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) {
            return;
        }
        v18 = (struct s_144aec390_35 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
        if (v18 == NULL) {
            return;
        }
        v19 = sub_144f14c70(v18->f0x14_32, 1);
        v20 = (uint8_t)sub_144f14c70(v2->f0x14_32, 1);
        if (__builtin_expect(!!((uint8_t)v19 == v20), 0)) {
            a1->f0x6d8_32 = 0;
            return;
        }
        v21 = a1->f0x6d8_32;
        if (v21 != 0) {
            v22 = v21;
        } else {
            v23 = *(uint64_u *)&g_146df5b88;
            v24 = *(uint32_u *)&g_14a945258;
            v25 = *(uint32_u *)&g_14a94525c - v24;
            v26 = v24 + *(uint32_u *)&g_14abbef40;
            v27 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
            *(uint64_u *)&g_146df5b88 = v27;
            v28 = v26 + f32_to_i32_trunc((float)v25 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v27 & 0x7fff));
            a1->f0x6d8_32 = v28;
            v22 = v28;
        }
        if ((uint8_t)sub_144f982f0(v22) != 0) {
            return;
        }
        if (v20 == 0) {
            a1->f0x761_8 = a1->f0x761_8 | 0x80;
            v29 = 1;
            sub_140a00f00(v2, v29, 0, 0); return;
        }
    }
    v29 = 0;
    sub_140a00f00(v2, v29, 0, 0); return;
}

void sub_144aec640(struct s_144aec640_0 *a1, struct s_142d58c10_1 *a2)
{
    uint32_t v1, v4;
    struct s_144aec640_33 *v2;
    bool v3, v5;
    uint64_t v6, v7, v10, v11;
    struct s_144aec640_35 *v8;
    struct s_144aec640_36 *v9;
    uint32_t local_35c;
    uint128_t local_358;
    uint8_t local_340[17];
    uint8_t local_319[89];
    uint8_t local_2b1[89];
    uint8_t local_258[32];
    uint8_t local_238[72];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1436003b0(v1, 5) == 0) {
        return;
    }
    v2 = (struct s_144aec640_33 *)((void * (*)(FD_ANYARGS))sub_141680e70)(v1, 5);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v2->f0x258_32;
    }
    v5 = sub_1452e6fb0(a1, 0, 0) != 0;
    local_358 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_358, local_238);
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_238[16] = 0;
    *(uint8_t *)&local_238[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)&g_14ab76e78;
    *(uint64_u *)&local_238[56] = 0x20000006d;
    *(uint128_t *)&local_238[32] = 0;
    *(uint64_u *)&local_340[8] = 0;
    *(ptr_u *)local_340 = (void *)&g_1466d3e00;
    *(uint128_u *)&local_319[65] = 0;
    *(uint64_u *)&local_319[81] = 0;
    *(uint8_t *)&local_340[16] = 0;
    v7 = (uint64_t)local_2b1 & 0xfffffffffffffff0;
    *(uint64_u *)&local_238[48] = 0;
    *(uint32_u *)&local_238[28] = 0x4000000;
    *(uint64_u *)&local_238[64] = v6;
    if (v7 != 0) {
        *(ptr_u *)v7 = local_340;
        *(ptr_u *)(v7 + 8) = a2;
        *(uint32_u *)(v7 + 16) = v4;
        *(uint8_t *)(v7 + 20) = v5;
        *(ptr_u *)(v7 + 24) = a1;
    }
    *(ptr_u *)&local_2b1[65] = (void *)sub_144aee930;
    *(ptr_u *)&local_2b1[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_2b1[81] = (void *)sub_140004380;
    sub_145024b40(((struct s_140004850_16 *)(local_258)), local_340);
    v8 = ((struct s_1400bf480_34 *)(*(ptr_u *)&local_340[8]));
    if (v8 != NULL) {
        if (!v3) {
            v2->f0x258_32 = v8->f0x14_32;
        }
        v9 = (struct s_144aec640_36 *)sub_144f93d60(v8->f0x24_32, ((void *)(v8->f0x28_64)), 26);
        if (v9 != NULL) {
            local_35c = v9->f0xc_32;
            sub_142d58c10(a1, a2, &local_35c);
        }
    }
    *(ptr_u *)local_340 = (void *)&g_1466d3e00;
    v10 = *(uint64_u *)&local_2b1[81];
    if (v10 != 0) {
        ((fn_t)v10)(v7);
    }
    v11 = *(uint64_u *)&local_319[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_319 & 0xfffffffffffffff0);
    }
    return;
}

void sub_144aec850(struct class_1466d3810 *a1, uint32_t a2)
{
    struct s_144aec850_32 *v1;
    uint32_t v2, v4, v7, v8, v10, v13, v14;
    uint64_t v3, v6, v12, v15, v16;
    uint8_t v5;
    bool v9;
    struct s_144aec850_33 *v11;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[28];
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = (struct s_144aec850_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(v1->f0x20_64))) == 0) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1436003b0(v2, 20) != 0) {
        return;
    }
    v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1450a16e0)(a2, 20)));
    if (v3 == 0) {
        v4 = v2;
        v5 = 0;
    } else {
        v5 = (uint8_t)sub_1402255d0(((void *)(v3)), 0x1868c65d);
        v4 = v1->f0x9c_32;
    }
    v6 = ((uint64_t)(sub_1450a16e0(v4)));
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_1402255d0(((void *)(v6)), 0x1868c65d);
    }
    if (v7 == v5) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xad8_16 != 0xffff), 0)) {
        return;
    }
    v8 = *(uint32_u *)(a1->f0x10_64 + 156);
    v9 = v5 == 0;
    if (v9) {
        sub_144aee750(v8, &local_a4);
    } else {
        sub_144aee650(v8, &local_a4);
    }
    v10 = local_a4;
    if (v10 == 0) {
        return;
    }
    sub_141ad8d40(local_90, local_a0, 2);
    sub_141d4ee70(((char *)((void *)a1)) + 2776, local_90);
    if (a1->f0xad8_16 == 0xffff) {
        return;
    }
    sub_143e464a0(&local_a0[4], v10);
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    *(uint32_u *)local_a0 = v10;
    v12 = *(uint64_u *)local_a0;
    v13 = (uint32_t)(((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v14 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
    local_98 = (uint64_t)&a1->f0xad8_16;
    *(uint32_u *)local_90 = v14 | v13;
    *(ptr_u *)&local_90[8] = ((char *)((void *)a1)) + 2776;
    *(uint8_t *)&local_90[16] = v5;
    *(uint64_u *)&local_90[20] = v12;
    sub_141ad8a60(v1, a1->f0xad8_32);
    if (v9) {
        sub_142777040((uint32_t)v12, a1->f0xad8_32);
        v15 = a1->f0xad8_32;
        local_b0 = 0;
        local_b8 = 0;
        v16 = 0;
    } else {
        v15 = a1->f0xad8_32;
        local_b0 = 0;
        local_b8 = 0;
        v16 = (uint64_t)local_a0;
    }
    sub_142772770(v15, v1, ((struct s_140005030_32 *)(v16)), 0, local_b8, local_b0);
    *(ptr_u *)local_50 = &local_98;
    *(ptr_u *)&local_50[8] = (void *)sub_144aee7f0;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    *(ptr_u *)local_70 = local_90;
    *(ptr_u *)&local_70[8] = (void *)sub_144aee820;
    *(ptr_u *)&local_70[16] = (void *)sub_142564eb0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    sub_1427993d0(a1->f0xad8_32, 1, local_70, local_50);
    return;
}

void sub_144aeca70(struct class_1466d3810 *a1)
{
    struct s_144aeca70_32 *v1;
    uint32_t v2, v5, v7, v8;
    uint64_t v3, v10, v37, v38;
    uint8_t v4;
    struct s_144aeca70_33 *v6;
    void *v9, *v11, *v12, *v14;
    uint128_t v13, v15, v16, v17, v20, v21, v22, v23, v24, v27, v28, v29, v32, v33, v34;
    float v18, v19, v25, v26, v30, v31, v35, v36;
    struct s_144aeca70_34 *v39;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144aeca70_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 == 0) {
        v4 = 0;
    } else if ((*(uint8_t *)(v3 + 149) & 0x40) != 0) {
        v4 = 1;
    } else {
        v4 = (*(uint8_t *)(v3 + 289) & 0x40) >> 6;
    }
    v5 = a1->f0x120_32;
    if (v5 == 0x1ffff) {
        *(uint128_t *)(((char *)((void *)a1)) + 1808) = 0;
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 1808) = 0;
        return;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        *(uint128_t *)(((char *)((void *)a1)) + 1808) = 0;
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (__builtin_expect(!!(((v4 ^ 1) | (v9 == NULL)) != 0), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 1808) = 0;
        return;
    }
    v10 = v7 * v6->f0x8_32;
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_68);
    v11 = ((char *)(v9)) + v10;
    local_58 = *(uint128_t *)(((char *)(v11)) + 112);
    sub_144dc3790(&local_58, &local_78);
    v12 = ((char *)((void *)a1)) + 1808;
    v13 = *(uint128_t *)v12;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
        *(uint128_t *)v12 = local_68;
        v14 = ((char *)((void *)a1)) + 1824;
        *(uint128_t *)v14 = local_78;
        v15 = v_fsub32x4(*(uint128_t *)v12, *(uint128_u *)v14);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        a1->f0x730_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32);
        return;
    }
    v20 = local_78;
    v21 = local_68;
    v22 = v_fsub32x4(v21, v20);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25)) > a1->f0x730_f32 + 10.0f)) {
        v27 = v_fsub32x4(v21, v13);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        v31 = as_f32(rsqrtss(as_u32(v30)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(-0.5f, v31 * v31 * v30, 0.5f), v31, v31) * v30)) > 30.0f)) {
            v32 = v_fsub32x4(v20, *(uint128_u *)(((char *)((void *)a1)) + 1824));
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v36 = as_f32(rsqrtss(as_u32(v35)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32))) > 30.0f)) {
                v37 = sub_144dd7510(v2);
                v38 = sub_144dd7510(*(uint32_u *)(((char *)(v11)) + 156));
                if (v38 != 0) {
                    if (v38 != v37) {
                        return;
                    }
                }
            }
        }
    }
    v39 = (struct s_144aeca70_34 *)sub_144ef6280(v2);
    if (v39 == NULL) {
        return;
    }
    v39->f0x95_8 = v39->f0x95_8 & 0xbf;
    return;
}

void sub_144aecd60(struct s_141774370_0 *a1, struct s_142d58690_1 *a2)
{
    if ((uint8_t)sub_144aee4a0(a1, ((struct s_1400016d0_33 *)(a2))) == 0) {
        return;
    }
    sub_142d58690(a1, a2); return;
}

void sub_144aecd90(struct class_1466d3810 *a1, struct s_144aecd90_1 *a2)
{
    uint32_t v1, v2, v8, v9, v15, v18, v21, v22, v23, v25, v26, v28, v29, v38;
    struct s_144aecd90_32 *v3;
    struct s_144aecd90_33 *v4;
    struct s_144aecd90_34 *v5;
    float v6, v14, v17, v34, v35;
    bool v7, v37;
    uint128_t v10, v11, v12, v13, v31, v32, v33;
    struct s_144aecd90_35 *v16;
    uint64_t v19, v20, v36;
    struct s_144aecd90_36 *v24;
    struct s_144aecd90_37 *v27;
    void *v30;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x760_32;
    v2 = v1 & 0xfffffdff;
    a1->f0x760_32 = v2;
    v3 = (struct s_144aecd90_32 *)a1->f0x10_64;
    v4 = (struct s_144aecd90_33 *)sub_144da6540(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144aecd90_34 *)v4->f0x1068_64;
    if (v5 == NULL) {
        return;
    }
    v6 = f32_min_x86(v5->f0x160_f32, a1->f0xd8_f32);
    v7 = f32_unordered(v6, 0.0f);
    if (f32_lessgreater(v6, 0.0f) || v7) {
        v8 = v2;
    } else {
        v9 = v1 & 0xfffff9ff;
        a1->f0x760_32 = v9;
        v8 = v9;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_b8, &local_88);
    local_c8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_c8, &local_98);
    v10 = local_88;
    v11 = v_fsub32x4(v10, local_98);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 225.0f) {
        return;
    }
    v14 = *(float_u *)&g_14a94523c;
    v15 = v3->f0x9c_32;
    v16 = (struct s_144aecd90_35 *)sub_143600360(v15);
    if (v16 != NULL) {
        v17 = v16->f0x4_f32;
        if (v17 >= 0.0f) {
            v14 = v17;
        }
    }
    if (!(v6 > v14)) {
        v18 = v15;
    } else {
        a1->f0x760_32 = v8 | 0x200;
        v18 = v3->f0x9c_32;
    }
    v19 = sub_144f3aef0(v18);
    v20 = sub_144f3aef0(a2->f0x9c_32);
    if (v19 == 0) {
        v21 = 0;
    } else {
        v21 = (uint32_t)sub_1450e52e0(((void *)(v19 + 16)), 64);
    }
    if (v20 == 0) {
        v22 = 0;
    } else {
        v22 = (uint32_t)sub_1450e52e0(((void *)(v20 + 16)), 64);
    }
    v23 = v21 > v22 ? v21 : v22;
    v24 = (struct s_144aecd90_36 *)sub_145226dc0(v3->f0x9c_32);
    if (v24 == NULL) {
        v25 = 0;
    } else {
        v26 = v24->f0x668_32;
        if (v26 == 0x1ffff) {
            v25 = 0;
        } else {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0) {
                v25 = 0;
            } else if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                v25 = 0;
            } else {
                v30 = (void *)v27->f0x0_64;
                if (v30 == NULL) {
                    v25 = 0;
                } else {
                    local_d8 = *(uint128_t *)(((char *)(v30)) + v28 * v27->f0x8_32 + 112);
                    sub_144dc3790(&local_d8, &local_a8);
                    v31 = v_fsub32x4(v10, local_a8);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v25 = ((uint64_t)&local_a8 & 0xffffffffffffff00) | (uint8_t)(225.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))));
                }
            }
        }
    }
    v34 = *(float_u *)&g_14a945240;
    if (!(v23 == 0)) {
        v35 = *(float_u *)&g_14a94523c;
        v36 = sub_144dc06c0(v23);
        v37 = (uint8_t)v25 != 0;
        if (v37) {
            v35 = v34;
        }
        v38 = f32_to_i64_trunc(v35 * 1000.0f);
        if (__builtin_expect(!!(v37), 1)) {
            v34 = v14;
        }
        if ((uint32_t)v36 < v38) {
            return;
        }
    } else {
        if ((uint8_t)v25 == 0) {
            v34 = v14;
        }
    }
    if (v6 > v34) {
        if ((uint8_t)sub_142d56c00(v3, a2, (uint8_t)((a1->f0x760_32 >> 10) & 1), v25) != 0) {
            a1->f0x761_8 = a1->f0x761_8 | 4;
        }
    }
    return;
}

void sub_144aed0a0(struct class_1466d3810 *a1, struct s_142d57560_1 *a2)
{
    struct s_142d57560_0 *v1;
    uint128_t v2, v3, v4;
    uint32_t v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142d57560_0 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 225.0f) {
        a1->f0x244_32 = 0;
        return;
    }
    if ((uint8_t)sub_1452e9060(83) == 0) {
        return;
    }
    if ((uint8_t)sub_144aee260(v1, ((struct s_1400016d0_33 *)(a2))) == 0) {
        a1->f0x244_32 = 0;
        return;
    }
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = a1->f0x244_32;
    if (v6 == 0) {
        a1->f0x244_32 = v5 + *(uint32_u *)&g_14a945268;
        return;
    }
    if (v5 < v6) {
        return;
    }
    if ((uint8_t)sub_142d57560(v1, a2) == 0) {
        return;
    }
    a1->f0x244_32 = 0;
    return;
}

void sub_144aed180(struct class_1466d3810 *a1, struct s_144aedde0_1 *a2)
{
    sub_144aedde0(a1, a2); return;
}

__regs_t sub_144aed190(struct class_1466d3810 *a1, void *a2)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144aed190_32 *v1;
    struct s_144aed190_33 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5, *v6;
    struct s_144aed190_34 *v7;
    uint32_t local_438;
    uint8_t local_2b0[216];
    uint8_t local_1d8[148];
    uint8_t local_50[24];

    v1 = (struct s_144aed190_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v2 = (struct s_144aed190_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 != NULL && a1->f0x250_32 != v2->f0x184_32) {
        sub_144aed920(a1);
    }
    if (!((uint8_t)sub_144aed940(a1->f0x250_32, (uint8_t)a1->f0x760_32, v1, v2) == 0)) {
        v4 = sub_144aed9d0(a1->f0x248_32, a1->f0x24c_32, v1, a2);
        v5 = ((char *)((void *)a1)) + 596;
        if ((uint8_t)v4 == 0) {
            return __tailcall(sub_142de9010(((struct s_14055a920_0 *)(v5))));
        }
        v6 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(v5)));
        if (v6 != NULL) {
            VCALL(v6, 25)(v6, &local_438);
            if (local_438 != 0) {
                if ((a1->f0x761_8 & 1) != 0) {
                    rax = ((int8_t (*)(FD_ANYARGS))sub_144aedac0)(v1,   &xmm0);
                    if (__builtin_expect(!!((uint8_t)rax == 0), 0)) {
                        return __regs(  rax,   xmm0);
                    }
                }
                VCALL(v6, 25)(v6, &local_438);
                sub_142d5b530(v1, &local_438);
                a1->f0x250_32 = v2->f0x184_32;
                a1->f0x248_32 = *(uint32_u *)&g_14abbef40;
                ((void (*)(FD_ANYARGS))sub_144aedb20)(a1, v6,   &xmm0,   &rax);
                sub_142de9010(((struct s_14055a920_0 *)(v5)));
                return __regs(  rax,   xmm0);
            }
        }
        v7 = (struct s_144aed190_34 *)sub_144aedb80(a1, ((struct s_144aedb80_1 *)(v2)));
        ((void (*)(FD_ANYARGS))sub_142de9000)(v5, v7,   &rax,   &xmm0);
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return __regs(  rax,   xmm0);
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   != 2) {
            rax = VCALL(v7, 1)(v7,   &xmm0);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
                a1->f0x761_8 = a1->f0x761_8 & 0xfe;
                return __regs(  rax,   xmm0);
            }
        }
        a1->f0x761_8 = a1->f0x761_8 | 1;
        sub_1452a2590(((struct s_1452a2590_0 *)(local_1d8)));
        *(uint32_u *)&local_1d8[144] = 0x68fd5996;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_1d8)), ((struct s_1400016d0_33 *)(VCALL(v7, 71)(v7))), 0);
        sub_140908a10(((struct s_140908a10_0 *)(&local_438)), 0, 52, 5000, ((uint64_t)(local_1d8)), 1, 1);
        sub_1452a2530(v1, ((char *)((void *)a1)) + 544, ((struct s_1401013c0_1 *)(&local_438)), 1);
        sub_1452a2430(local_2b0);
        ((uint64_t (*)(FD_ANYARGS))sub_1452a2430)(local_50,   &xmm0,   &rax);
    } else {
        sub_142de9010(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 596)));
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x24c_32 = v3;
        rax = v3;
    }
    return __regs(  rax,   xmm0);
}

void sub_144aed3f0(struct class_1466d3810 *a1, struct s_144aed3f0_1 *a2)
{
    struct s_144aed3f0_32 *v1;
    uint32_t v2;
    struct s_1451ad1b0_0 *v3;
    uint32_t local_24;

    if (a1->f0x10_64 == 0) {
        return;
    }
    if ((uint8_t)sub_144aed830(a2) != 0) {
        v1 = (struct s_144aed3f0_32 *)sub_144f68b80(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_140019da0(v1->f0xcc00_32, &local_24);
            v2 = *(uint32_u *)sub_140081740(v1, local_24);
            v3 = (struct s_1451ad1b0_0 *)sub_1452fb8a0(v2, 0);
            if (v3 != NULL) {
                sub_144aed860(a1, a2, v3); return;
            }
        }
    }
    return;
}

void sub_144aed480(struct class_1466d3810 *a1, struct s_144aed480_1 *a2)
{
    struct s_144aed480_33 *v1;
    uint32_t v2, v4, v7, v8, v10, v15, v25;
    struct s_144aed480_34 *v3;
    uint64_t v5, v6, v9, v18, v20;
    struct s_144aed480_35 *v11;
    struct s_144aed480_36 *v12;
    struct s_140d38760_0 *v13;
    void *v14;
    float v16, v19;
    uint128_t v17, v22, v23, v24;
    struct s_144aed480_38 *v21;
    struct s_144aed480_39 *v26;
    struct s_144aed480_40 *v27;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (struct s_144aed480_33 *)sub_144f68b80(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = a2->f0x9c_32;
    v3 = (struct s_144aed480_34 *)sub_144f68b80(v2);
    if (__builtin_expect(!!(((v3 == NULL) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    if (v1->f0x5ec0_8 != 0 || v3->f0x5ec0_8 != 0) {
        return;
    }
    v4 = v1->f0x5edc_32;
    v5 = sub_144fd53c0();
    v6 = sub_144dc06d0(v4, (uint32_t)v5);
    v7 = v3->f0x5edc_32;
    v8 = (uint32_t)v6 < 0x240c8400 ? (uint32_t)v6 : 0xffffffff;
    v9 = sub_144fd53c0();
    v10 = (uint32_t)sub_144dc06d0(v7, (uint32_t)v9);
    if ((v10 > 0x240c83ff ? v8 : (v8 < v10 ? v8 : v10)) - 0x3a98 < 0xffffcb45) {
        return;
    }
    v11 = (struct s_144aed480_35 *)sub_144da6540(v2);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_144aed480_36 *)v11->f0x1078_64;
    if (v12 == NULL || v12->f0x1ac_32 + v12->f0x1a0_32 == v12->f0x1b4_32) {
        return;
    }
    v13 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    if (v13 == NULL) {
        return;
    }
    *(uint128_t *)local_88 = 0;
    sub_142e90150(v13, a2, ((struct s_140003fc0_0 *)(local_88)));
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_a8);
    v14 = *(ptr_u *)&local_88[8];
    v15 = *(uint32_u *)&local_88[4];
    if (v15 != 0) {
        v16 = *(float_u *)&g_14a94b860;
        v17 = local_a8;
        v18 = (uint64_t)v15 << 3;
        v19 = v16 * v16;
        v20 = 0;
        do {
            v21 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v14)) + v20)));
            if (v21 == NULL) goto continue_b16;
            local_c8 = *(uint128_t *)(((char *)((void *)v21)) + 112);
            sub_144dc3790(&local_c8, &local_b8);
            v22 = v_fsub32x4(local_b8, v17);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) break;
            v25 = v21->f0x9c_32;
            if ((uint8_t)sub_1407d4560(v25) == 0) goto continue_b16;
            v26 = (struct s_144aed480_39 *)sub_144da10f0(v25);
            if (v26 == NULL) goto continue_b16;
            v27 = (struct s_144aed480_40 *)sub_144f3ea40(((struct class_146628a10 *)(v26->f0x650_64)), 82);
            if (v27 == NULL) goto continue_b16;
            if ((v27->f0xd0_32 & 0x1fc0000) == 0x540000) {
                sub_142d577a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14003d350_38 *)(a2)));
                break;
            }
        continue_b16:
            v20 = v20 + 8;
        } while (v18 != v20);
    }
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    return;
}

int32_t sub_144aed700(struct s_144aed700_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    struct s_144aed700_32 *v4;
    struct s_144aed700_33 *v5;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = sub_1446a9560(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v1 & ((a2 & 0x1fc0000) != 0x500000)) != 0) {
        return v2;
    }
    v3 = (int32_t)(a2 << 7) >> 25;
    if (v3 - 15 < 3) {
        return v2;
    }
    if (v3 != 8) {
        return 0;
    }
    v4 = (struct s_144aed700_32 *)sub_144efb270(a1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_144aed700_33 *)sub_144efb2c0(v4->f0x13c_32);
        if (v5 != NULL) {
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_38, local_28);
            if ((uint8_t)sub_140fb21f0(v5, local_28) != 0 && (v5->f0x217_8 & 0x20) == 0) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_144aed7a0(struct s_144aed7a0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5;
    struct s_144aed7a0_32 *v2;
    struct s_144f3ea40_0 *v3;
    uint64_t v4;

    if (__builtin_expect(!!((uint8_t)sub_1450a0e20(a1, 0) != 0), 0)) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f474a0(v1, 1) != 0) {
        return 0;
    }
    v2 = (struct s_144aed7a0_32 *)sub_144da10f0(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
        v4 = sub_144f3ea40(v3, 442);
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v4 != 0) {
            return v5;
        }
        if (sub_144f3ea40(v3, 361) != 0) {
            return v5;
        }
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(sub_144f3ea40(v3, 402) != 0);
        return v5;
    }
    return 0;
}

int32_t sub_144aed830(struct s_144aed830_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e52860(v1) != 0) {
            return sub_1454387b0(v1);
        }
    }
    return 0;
}

void sub_144aed860(struct class_1466d3810 *a1, struct s_142d599d0_0 *a2, struct s_1451ad1b0_0 *a3)
{
    struct s_144aed860_33 *v1;
    uint32_t v2, v7;
    struct s_144aed860_34 *v3;
    uint64_t v4, v6;
    struct s_144aed860_32 *v5;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451ad1b0(a3) == 0) {
        return;
    }
    v1 = (struct s_144aed860_33 *)sub_1407ba8d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8b0_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_144aed860_34 *)sub_1439a0700(v1, v2);
        if (v3 == NULL || v3->f0xfa_8 != 5) goto continue_b11;
        v4 = sub_1439a7b80(((struct s_1439a7b80_0 *)(v1)), v3);
        v5 = (struct s_144aed860_32 *)a1->f0x10_64;
        if ((uint32_t)v4 == 0) {
            v6 = sub_142d599d0(a2, v5);
        } else {
            v6 = sub_142d59dd0(a2, v5, v3->f0x9c_32);
        }
        if ((uint8_t)v6 != 0) {
            sub_1439a7c50(((struct s_1439a7c50_0 *)(v1)), v3); return;
        }
    continue_b11:
        v7 = v2 + 1;
        v2 = v7;
    } while (v2 < v1->f0x8b0_32);
    return;
}

void sub_144aed920(struct class_1466d3810 *a1)
{
    uint32_t v1;

    v1 = a1->f0x760_32;
    if (((uint8_t)v1 & 8) != 0) {
        a1->f0x760_32 = v1 & 0xfffffe07;
    }
    return;
}

int32_t sub_144aed940(uint32_t a1, uint8_t a2, struct s_144aed940_2 *a3, struct s_144aed940_3 *a4)
{
    struct s_144aed940_32 *v1;

    if (a4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1436003b0(a3->f0x9c_32, 6) == 0 || ((a2 & 8) == 0 && a4->f0x184_32 == a1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140083270)(a4->f0x18c_32, 6)   == 0), 1)) {
        v1 = (struct s_144aed940_32 *)sub_1408e7d50(a4->f0x184_32);
        if (v1 == NULL || (int32_t)v1->f0x204_32 < 1) {
            return sub_1414087e0(((void *)(a4->f0xf0_64)), a4->f0xf8_16, a3, 0);
        }
    }
    return 0;
}

int8_t sub_144aed9d0(uint32_t a1, uint32_t a2, struct s_144aed9d0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    uint64_t v5, v6, v8;
    struct s_144aed9d0_32 *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a4 == a3) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)(a4)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v1 = v_fsub32x4(local_38, local_48);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 25.0f) {
        return 0;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = sub_144dc06d0(a2, v4);
    if ((uint32_t)v5 >= *(uint32_u *)&g_14a9451e8) {
        v6 = sub_144dc06d0(a1, v4);
        if ((uint32_t)v6 >= *(uint32_u *)&g_14a9451f0) {
            v7 = (struct s_144aed9d0_32 *)sub_144da10f0(a3->f0x9c_32);
            if (v7 != NULL) {
                v8 = ((uint64_t)(sub_145203960(((void *)(v7->f0x650_64)), ((void *)(v7->f0x660_64)), 430, 1)));
                return v8 != 0;
            }
        }
    }
    return 0;
}

int8_t sub_144aedac0(struct s_144aedac0_0 *a1)
{
    struct s_144aedac0_32 *v1;
    uint8_t v2;
    uint128_t v3;
    float v4;

    v1 = (struct s_144aedac0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1451b8f90((uint8_t)v1->f0x174_32, v1->f0x1560_32);
        v4 = as_f32((uint32_t)v3) - v1->f0x1330_f32;
        v2 = 0.1f > f32_max_x86(as_f32((uint32_t)(insert128(v3, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4);
    }
    return v2;
}

void sub_144aedb20(struct class_1466d3810 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;

    a1->f0x760_8 = a1->f0x760_8 | 8;
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (v1 > 1) {
        if (v1 == 2) {
            v2 = 128;
        } else {
            if (v1 != 11) {
                return;
            }
            v2 = 16;
        }
    } else if (v1 == 0) {
        v2 = 32;
    } else {
        if (v1 != 1) {
            return;
        }
        v2 = 64;
    }
    a1->f0x760_32 = a1->f0x760_32 | v2;
    return;
}

void *sub_144aedb80(struct class_1466d3810 *a1, struct s_144aedb80_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint16_t v3, v13;
    void *v4, *v14;
    uint64_t v5, v6, v15, v16, v18;
    struct s_144aedb80_32 *v7;
    struct s_144aedcf0_1 *v8, *v12;
    struct s_144aedb80_33 *v9;
    struct s_144aedb80_34 *v10;
    struct s_144aedb80_35 *v11;
    struct s_144aedcf0_1 *v17;
    uint64_t local_58;
    uint8_t local_50[16];

    if (a2 == NULL) {
        return NULL;
    }
    v1 = a1->f0x760_32;
    if ((int8_t)v1 < 0) {
        v2 = v1;
    } else {
        v3 = a2->f0x48_16;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = (void *)a2->f0x40_64;
            local_58 = (uint64_t)a2;
            v5 = (uint32_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                sub_141a2a7c0(((struct s_14055a920_0 *)(local_50)), v7);
                v8 = (struct s_144aedcf0_1 *)VCALL(v7, 71)(v7);
                v9 = (struct s_144aedb80_33 *)a1->f0x10_64;
                v10 = (struct s_144aedb80_34 *)sub_144efb210(v9->f0x9c_32);
                if (v10 != NULL) {
                    v11 = (struct s_144aedb80_35 *)sub_1408e7d50(v10->f0x184_32);
                    if (v11 != NULL) {
                        v12 = (struct s_144aedcf0_1 *)sub_143027fa0(v11->f0x164_32, ((void *)(v11->f0x168_64)), v9, ((struct s_14055a920_0 *)(local_50)));
                        if (v12 != NULL) {
                            v8 = v12;
                        }
                        v9 = (struct s_144aedb80_33 *)a1->f0x10_64;
                    }
                }
                if ((uint8_t)sub_144aedcf0(v9, v8) != 0) {
                    return (void *)v7;
                }
                v6 = v6 + 8;
            } while (v5 != v6);
            v2 = a1->f0x760_32;
            a2 = (struct s_144aedb80_1 *)local_58;
        }
    }
    if ((v2 & 0x40) == 0) {
        v13 = a2->f0x58_16;
        if (v13 != 0) {
            v14 = (void *)a2->f0x50_64;
            v15 = (uint32_t)v13 << 3;
            v16 = 0;
            do {
                v7 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                v17 = (struct s_144aedcf0_1 *)VCALL(v7, 71)(v7);
                if ((uint8_t)sub_144aedcf0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v17) != 0) {
                    return (void *)v7;
                }
                v16 = v16 + 8;
            } while (v15 != v16);
            v2 = a1->f0x760_32;
        }
    }
    if ((v2 & 0x20) == 0) {
        if (a2->f0x28_16 != 0) {
            v18 = 32;
            return *(ptr_u *)*(uint64_u *)(((char *)((void *)a2)) + v18);
        }
    }
    if ((v2 & 0x10) == 0) {
        if (a2->f0xe8_16 != 0) {
            v18 = 224;
            return *(ptr_u *)*(uint64_u *)(((char *)((void *)a2)) + v18);
        }
    }
    return NULL;
}

int8_t sub_144aedcf0(struct s_144aedcf0_0 *a1, struct s_144aedcf0_1 *a2)
{
    struct s_144aedcf0_32 *v1;
    uint64_t v2, v5;
    void *v3;
    struct s_144aedcf0_33 *v4;
    uint8_t v6;
    int32_t v7, v8;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144aedcf0_32 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140e34610(((struct class_14651ebd0 *)(v1)), a2);
    v3 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
    v4 = (struct s_144aedcf0_33 *)sub_14067d720(((struct s_1400016d0_33 *)(v3)), a2, v2, 0);
    if (v4 != NULL) {
        v5 = sub_145225720(((struct s_1400016d0_33 *)(v3)), a2->f0x30_8, a2->f0x9c_32, v4);
        if ((uint8_t)v5 != 0) {
            v6 = v4->f0x104_8;
            if (((v6 == 2) | (v4->f0xfc_32 != 0)) == 0) {
                v4->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            }
            return v6 == 1;
        }
    }
    v7 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (__builtin_expect(!!(v7 > 255), 0)) {
        v8 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
    } else {
        sub_14037cfd0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v7 << 5))), ((struct s_1400016d0_33 *)(v3)), a2, v2);
    }
    return 0;
}

void sub_144aedde0(struct class_1466d3810 *a1, struct s_144aedde0_1 *a2)
{
    struct s_144aedde0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    bool v5;

    v1 = (struct s_144aedde0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1452e3590(v1, a2) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144aedea0(a1, a2) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_144efb010(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = sub_140082c90(v1, 8, a2);
        v4 = a1->f0x760_32;
        v5 = v2 - (uint32_t)v3 < 3000;
        a1->f0x760_32 = ((uint32_t)((v5 | (uint8_t)v4) ^ (uint8_t)v4) & 1) ^ v4;
        if (v5) {
            return;
        }
        if ((uint8_t)sub_144aedfd0(a1, a2->f0x9c_32) != 0) {
            return;
        }
        a1->f0x760_8 = a1->f0x760_8 & 0xfe;
    }
    return;
}

int8_t sub_144aedea0(struct class_1466d3810 *a1, struct s_144aedea0_1 *a2)
{
    struct s_144aedea0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5;
    uint128_t v6, v8, v9, v10;
    void *v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144aedea0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140f4fcf0(v1->f0x149c_32, v1->f0x14a0_32);
    v3 = a1->f0x240_32;
    v4 = *(uint32_u *)&g_14abbef40;
    if (((v3 == 0) | (uint8_t)v2) != 1) {
        v5 = v4 - v3;
        if (v5 >= 3000) {
            v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_58 = v6;
            sub_144dc3790(&local_58, &local_48);
            v7 = ((char *)((void *)a1)) + 560;
            v8 = v_fsub32x4(*(uint128_t *)v7, local_48);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                return 1;
            }
            local_68 = v6;
            sub_144dc3790(&local_68, &local_88);
            *(uint128_t *)v7 = local_88;
            a1->f0x240_32 = v4;
        }
    } else {
        a1->f0x240_32 = v4;
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, &local_88);
        *(uint128_t *)(((char *)((void *)a1)) + 560) = local_88;
    }
    return 0;
}

int32_t sub_144aedfd0(struct class_1466d3810 *a1, uint32_t a2)
{
    struct s_144aedfd0_32 *v1;
    struct s_144aedfd0_33 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    uint64_t v6;
    uint128_t local_38;

    if ((a1->f0x760_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_144aedfd0_32 *)sub_144d9f7c0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144aedfd0_33 *)sub_144fc0590(a2);
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    v4 = 1;
    if (v2 != NULL) {
        local_38 = 0;
        if ((uint8_t)sub_1439a8860(((struct s_1401141c0_0 *)(v2)), ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)), 0, ((uint64_t)(&local_38))) != 0) {
            v5 = v2->f0x200_32;
            if ((v5 & 0x10) != 0) {
                v6 = sub_144aee0b0(a1);
                v4 = (uint8_t)v6 ^ 1;
                if ((v5 & 0x20) != 0) goto L_b9;
            } else if ((v5 & 0x20) != 0) goto L_b10;
        }
    }
    if ((uint8_t)sub_144f14c70(v1->f0x14_32, 2) != 0) {
        return v3;
    }
L_b9:
    if (v4 == 0) {
        return 0;
    }
L_b10:
    if ((uint8_t)sub_144f14c70(v1->f0x14_32, 1) != 0) {
        return v3;
    }
    return 0;
}

int32_t sub_144aee0b0(struct class_1466d3810 *a1)
{
    uint32_t v1, v3, v4, v8, v10, v11, v12, v16;
    struct s_144aee0b0_32 *v2;
    void *v5, *v9, *v15;
    uint64_t v6, v7, v14, v20;
    struct s_144aee0b0_34 *v13;
    struct s_144aee0b0_35 *v17;
    struct s_144aee0b0_36 *v18;
    struct s_144aee0b0_37 *v19;
    uint32_t local_34;

    v1 = a1->f0x120_32;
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
    v7 = a1->f0x10_64 + 156;
    v8 = *(uint32_u *)v7;
    if ((uint8_t)sub_1436003b0(v8, 33) != 0) {
        return 0;
    }
    v9 = ((char *)(v5)) + v6;
    v10 = (v6 & 0xffffffffffffff00) | 1;
    v11 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 15;
    if (v11 <= 5) {
        switch ((uint64_t)v11) {
        case 0:
            return v10;
        case 1: case 2:
            return 0;
        case 3: case 4:
            break;
        case 5:
            v12 = v8;
            goto L_b12;
        default:
            __unreachable();
        }
    }
    v13 = (struct s_144aee0b0_34 *)((void * (*)(FD_ANYARGS))sub_144efb210)(*(uint32_u *)(((char *)(v9)) + 156), 33);
    if (v13 == NULL) {
        v12 = v8;
    } else {
        if ((uint8_t)sub_1414087e0(((void *)(v13->f0xf0_64)), v13->f0xf8_16, v9, 0) != 0) {
            return v10;
        }
        v12 = *(uint32_u *)v7;
    }
L_b12:
    v14 = sub_140324e60(v12);
    v15 = ((char *)(v9)) + 156;
    v16 = *(uint32_u *)v15;
    if ((uint8_t)v14 != 0) {
        if ((uint8_t)sub_140324e60(v16) != 0) {
            return v10;
        }
    }
    v17 = (struct s_144aee0b0_35 *)sub_145238d70(v16);
    if (v17 != NULL && v17->f0x58_32 != -1 && v17->f0x5c_32 != 0xffff && (v17->f0x77_8 & 0x40) != 0) {
        return v10;
    }
    v18 = (struct s_144aee0b0_36 *)sub_145238d70(v12);
    if (v18 != NULL && v18->f0x58_32 != -1 && v18->f0x5c_32 != 0xffff && (v18->f0x77_8 & 0x40) != 0) {
        return v10;
    }
    if (sub_1402eb370(((struct s_1400016d0_33 *)(v9)), 0) == 0) {
        return 0;
    }
    v19 = (struct s_144aee0b0_37 *)sub_144f68b80(*(uint32_u *)v15);
    if (v19 != NULL) {
        sub_140019da0(v19->f0xcc00_32, &local_34);
        v20 = sub_140c28fd0(local_34, ((struct s_1400016d0_33 *)(v9)), 0x1ffff);
        v10 = ((uint64_t)&local_34 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v20 != 0) {
            return v10;
        }
    }
    return 0;
}

int8_t sub_144aee260(struct s_144aee260_0 *a1, struct s_144aee260_1 *a2)
{
    struct s_144aee260_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v14, v15, v16, v17;
    struct s_144aee260_33 *v6;
    struct s_144aee260_34 *v11;
    struct s_144aee260_35 *v12;
    struct s_1439a75a0_0 *v13;
    uint32_t v18;
    struct s_144aee260_36 *v19;
    struct s_144aee260_37 *v20;
    struct s_144aee260_38 *v21;
    struct s_144aee260_39 *v22;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144aee260_32 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1454387e0(((struct s_1409f1ff0_33 *)(v1))) == 0) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_68);
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v2 != NULL) {
        sub_144e40a00(v2, &local_48);
        v3 = local_48;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 16.0f) {
            return 0;
        }
    }
    v6 = (struct s_144aee260_33 *)sub_1452fb8a0(v1->f0x56f0_32, 0);
    if (v6 != NULL && v6->f0x2b58_32 == 1) {
        v7 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)v6)) + 0x2ad0));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(v6,   &v10);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > as_f32((uint32_t)v10) * as_f32((uint32_t)v10)) {
            return 0;
        }
    }
    if ((v1->f0x58cc_8 & 8) != 0) {
        return 0;
    }
    v11 = (struct s_144aee260_34 *)sub_144da6540(a2->f0x9c_32);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_144aee260_35 *)v11->f0x1078_64;
    if (v12 == NULL || v12->f0x1a0_32 + v12->f0x1ac_32 != 0) {
        return 0;
    }
    v13 = (struct s_1439a75a0_0 *)sub_145226dc0(a1->f0x9c_32);
    if (v13 != NULL) {
        v14 = *(uint128_t *)(((char *)((void *)v13)) + 2256);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
            v15 = v_fsub32x4(local_68, v14);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 900.0f) {
                return 0;
            }
        }
        if ((uint8_t)sub_1439a7dc0(v13) == 0) {
            if ((uint8_t)sub_1439a7e40(v13) == 0) {
                return 0;
            }
        }
    }
    v18 = a2->f0x9c_32;
    v19 = (struct s_144aee260_36 *)sub_144fc0590(v18);
    if (v19 != NULL && v19->f0x247_8 != 0) {
        return 0;
    }
    v20 = (struct s_144aee260_37 *)sub_144efb210(v18);
    if (v20 != NULL) {
        if ((uint8_t)sub_140083270(v20->f0x18c_32) != 0) {
            return 0;
        }
    }
    v21 = (struct s_144aee260_38 *)sub_144dd7540(v18);
    if (v21 != NULL) {
        if ((uint8_t)sub_14096afb0(v21->f0x38_32, v21->f0x544_32, 1) != 0) {
            return 0;
        }
    }
    v22 = (struct s_144aee260_39 *)sub_144dd7540(a1->f0x9c_32);
    if (v22 != NULL) {
        v22 = (struct s_144aee260_39 *)sub_14096afb0(v22->f0x38_32, v22->f0x544_32, 1);
        if ((uint8_t)(uint64_t)v22 != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_144aee4a0(struct s_144aee4a0_0 *a1, struct s_144aee4a0_1 *a2)
{
    uint128_t v1, v2, v4;
    float v3;
    struct s_144aee4a0_32 *v5;
    uint64_t v6;
    uint32_t v7;
    struct s_140b8eed0_0 *v8;
    struct s_144aee4a0_33 *v9;
    uint16_t v10, v12;
    struct s_144aee4a0_34 *v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((((void *)a1 == a2) | (a1 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452e3590(a1, a2) == 0) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v1 = v_fsub32x4(local_38, local_48);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = *(float_u *)&g_14a94b634;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        return 0;
    }
    v5 = (struct s_144aee4a0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = (uint64_t)&local_38;
    } else {
        if ((uint8_t)sub_144eea730(v5, 1, 0) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f14c70(v5->f0x14_32, 1) != 0) {
            return 0;
        }
        v7 = f32_to_i64_trunc(f32_max_x86(v5->f0x1634_f32, v5->f0x1638_f32) * 1000.0f);
        if (*(uint32_u *)&g_14a94b6ac > v7 || *(uint32_u *)&g_14a94b6b0 < v7) {
            return 0;
        }
        v6 = 0;
    }
    v8 = (struct s_140b8eed0_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v8 != NULL) {
        if ((uint8_t)sub_140b8eed0(v8, 0) == 0) {
            return 0;
        }
        v6 = 0;
    }
    v9 = (struct s_144aee4a0_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v9 != NULL) {
        v10 = v9->f0x10_32;
        if ((((uint8_t)v10 & 0x20) != 0 && v9->f0x898_64 != 0) || ((v10 >> 11) & 1 && v9->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v11 = (struct s_144aee4a0_34 *)sub_144dd7540(a1->f0x9c_32);
    if (v11 == NULL) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    v12 = v11->f0x10_32;
    if ((((uint8_t)v12 & 0x20) != 0 && v11->f0x898_64 != 0) || ((v12 >> 11) & 1 && v11->f0x8e8_64 != 0)) {
        return 0;
    }
    return (v6 & 0xffffffffffffff00) | 1;
}

void sub_144aee650(uint32_t a1, void *a2)
{
    uint64_t v1, v6, v7, v11, v12, v15;
    struct s_144aee650_32 *v2;
    uint16_t v3;
    int32_t v4, v8, v10, v14, v16;
    void *v5, *v13;
    struct s_144aee650_33 *v9;
    uint8_t local_a8[48];

    v1 = ((uint64_t)(sub_1450ab0d0(a1)));
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v1 + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112)));
    if (v2 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    *(uint64_u *)&local_a8[40] = 10;
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        v4 = 0;
        *(uint32_u *)a2 = v4;
        return;
    }
    v5 = (void *)v2->f0x8_64;
    v6 = (uint32_t)v3 << 3;
    v7 = 0;
    v8 = 0;
    do {
        v9 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
        if (v9->f0x40_32 == 0x9fd13851) {
            v10 = v8 + 1;
            *(uint32_u *)&local_a8[44] = v10;
            *(ptr_u *)(local_a8 + ((uint64_t)v8 << 3) + 48) = v9;
            v8 = v10;
        }
        v7 = v7 + 8;
    } while (v6 != v7);
    if (v8 == 0) {
        v4 = 0;
        *(uint32_u *)a2 = v4;
        return;
    }
    v11 = (uint64_t)v8 << 3;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(*(uint64_u *)(local_a8 + v12 + 48) + 56);
        v14 = *(uint32_u *)(v13 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v13 + 8);
        if (v14 == 0) goto continue_b12;
        v15 = sub_140065fb0(0, v14);
        if (v15 != 0) {
            v16 = *(uint32_u *)v15;
            if ((uint8_t)sub_143e47c30(v16, 0x2f77d9, 0x1868c65d) != 0) {
                v4 = v16;
                *(uint32_u *)a2 = v4;
                return;
            }
        }
    continue_b12:
        v12 = v12 + 8;
    } while (v11 != v12);
    v4 = 0;
    *(uint32_u *)a2 = v4;
    return;
}

void sub_144aee750(uint32_t a1, void *a2)
{
    struct s_144aee750_32 *v1;
    uint32_t v2, v3, v5, v6, v8;
    uint64_t v4, v7;

    v1 = (struct s_144aee750_32 *)sub_1450a16e0(a1);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = v1->f0x160_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v4 = 0;
    do {
        v5 = (uint32_t)sub_144da2350(((void *)(v4)));
        v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(v5 / 3) << 3) + 360) + (uint64_t)(v5 % 3) * 40) + 80);
        v7 = sub_140065fb0(0, v6);
        if (v7 != 0) {
            v8 = *(uint32_u *)v7;
            if ((uint8_t)sub_143e47c30(v8, 0x2f77d9, 0x1868c65d) != 0) {
                v2 = v8;
                *(uint32_u *)a2 = v2;
                return;
            }
        }
        v4 = v4 + 1;
    } while (v3 != v4);
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return;
}

void *sub_144aee7f0(void *a1)
{
    void *v1;

    sub_1427724c0(*(uint32_u *)*(uint64_u *)a1);
    v1 = *(ptr_u *)a1;
    *(uint32_u *)v1 = 0xffff;
    return v1;
}

void sub_144aee820(struct s_144aee820_0 *a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_144aee820_32 *v2;
    void *v5, *v6, *v9;
    struct s_144aee820_33 *v7;
    uint64_t v10;
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint8_t local_30[32];

    v1 = a1->f0x0_32;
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_144aee820_33 *)sub_144e59150(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (void *)v7->f0x58_64;
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)v9;
        }
    }
    *(uint8_t *)&local_68[4] = a1->f0x10_8;
    *(uint32_u *)local_68 = v8;
    v10 = a1->f0x14_64;
    *(ptr_u *)local_30 = local_68;
    *(ptr_u *)&local_30[8] = (void *)sub_14384fe20;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint64_u *)&local_68[8] = v10;
    sub_1427782f0(((struct s_1400016d0_33 *)(v6)), *(uint32_u *)a1->f0x8_64, local_30, ((struct s_140007b80_0 *)(local_58)));
    sub_1427724c0(*(uint32_u *)a1->f0x8_64);
    *(uint32_u *)a1->f0x8_64 = 0xffff;
    return;
}

int32_t sub_144aee930(struct s_144aee930_0 *a1, struct s_144aee930_1 *a2)
{
    struct s_144aee930_32 *v1;
    struct s_144aee930_34 *v2;
    uint8_t local_128[258];

    if (a2->f0x14_32 == a1->f0x10_32) {
        return 0;
    }
    v1 = (struct s_144aee930_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 26);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0xc_32 == 0) {
        return 0;
    }
    if (a1->f0x14_8 == 0) {
        if (v1->f0x8_8 == 0) {
            return 0;
        }
    } else if (v1->f0x9_8 != 1) {
        return 0;
    }
    v2 = ((struct s_1403871b0_33 *)(*(ptr_u *)(a1->f0x0_64 + 8)));
    if (v2 != NULL) {
        if (a2->f0x84_f32 > v2->f0x84_f32) {
            return 0;
        }
    }
    if (v1->f0x10_64 != 0) {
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
        sub_144ed0120(local_128, 0, ((void *)(a1->f0x8_64)));
        sub_144ed0120(local_128, 1, ((void *)(a1->f0x18_64)));
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v1->f0x10_64)), ((struct s_1400704c0_1 *)(local_128))) == 0) {
            return 0;
        }
        a2 = NULL;
    }
    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
}

int8_t sub_144aeea50(struct class_1466d3810 *a1, struct s_144aeea50_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v17;
    uint64_t v2, v14;
    struct s_144aeea50_32 *v4;
    void *v7;
    bool v9;
    struct s_1406ca280_0 *v10;
    struct s_144aeea50_35 *v11;
    struct s_144aeea50_36 *v12;
    struct s_144aeea50_37 *v13;
    struct s_144aeea50_33 *v15;
    struct s_144aeea50_34 *v16;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1436003b0(v1, 34) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1451540e0(v1, 1) != 0) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x3c0000) {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(v1, 1);
        if (v2 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v2, 1))), 0xcbe2a5b4) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_144edcbf0(a2) == 0) {
        return 0;
    }
    v3 = a1->f0x120_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144edcbf0(((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32))) == 0) {
        return 0;
    }
    v8 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    v9 = v8 == 15;
    if (!v9) {
        if (v8 != 20) {
            v10 = (struct s_1406ca280_0 *)sub_140d4a2b0(a2, __noarg, __noarg);
            if (v10 != NULL) {
                if (sub_1406ca280(v10) != 0 && (uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 1) < 2) goto L_b19;
            }
            if (__builtin_expect(!!(!v9 && v8 != 20), 0)) {
                v11 = (struct s_144aeea50_35 *)sub_144efb270(a2->f0x9c_32);
                if (v11 == NULL) {
                    return 0;
                }
                v12 = (struct s_144aeea50_36 *)sub_144efb2c0(v11->f0x13c_32);
                if (v12 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_140083270(v12->f0x18c_32) == 0) {
                    v13 = (struct s_144aeea50_37 *)sub_1408e7d50(v12->f0x184_32);
                    if (v13 == NULL || (int32_t)v13->f0x204_32 <= 0) {
                        return 0;
                    }
                }
            }
        }
    }
L_b19:
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x500000) {
        v14 = sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 434);
        return (uint32_t)v14 == -1;
    }
    v15 = (struct s_144aeea50_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v15 == NULL) {
        return 0;
    }
    v16 = (struct s_144aeea50_34 *)sub_144f3ea40(((struct class_146628a10 *)(v15->f0x650_64)), 360);
    if (v16 == NULL) {
        return 0;
    }
    v17 = v16->f0xd0_32 & 0x1fc0000;
    if (__builtin_expect(!!(v17 == 0x180000 || v17 == 0x280000 || v17 == 0x200000), 0)) {
        v14 = sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 434);
        return (uint32_t)v14 == -1;
    }
    return 0;
}

int32_t sub_144aeec70(struct class_1466d3810 *a1, struct s_144aeec70_1 *a2, uint64_t a3)
{
    uint64_t r12;
    uint32_t v1, v5, v6, v7, v10, v17, v18, v19, v20, v21, v30;
    uint8_t v2;
    struct s_144aeec70_1 *v3;
    struct s_144aeec70_33 *v4;
    void *v8, *v12;
    uint64_t v9, v11, v13, v14, v15, v16, v24;
    struct s_144aeec70_34 *v22;
    struct s_144aeec70_35 *v23;
    struct s_144aeec70_36 *v25;
    struct s_144aeec70_37 *v26;
    struct s_144aeec70_38 *v27;
    struct s_1454387e0_0 *v28;
    struct s_145224ba0_1 *v29;
    struct s_144aeec70_39 *v31;
    struct s_145224ba0_1 *v32;
    struct s_144aeec70_42 *v33;
    struct s_145224ba0_1 *v34;
    struct s_145224ba0_1 *v35;
    uint128_t local_78;
    uint8_t local_64[12];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x120_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        v2 = 0;
        v3 = NULL;
        r12 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            a3 = v6;
            v2 = 0;
            v3 = NULL;
            r12 = 0;
        } else {
            v7 = v6 & 0x7fe0000;
            if (v7 != (v1 & 0xfffe0000)) {
                a3 = v7;
                v2 = 0;
                v3 = NULL;
                r12 = 0;
            } else {
                v8 = (void *)v4->f0x0_64;
                if (v8 == NULL) {
                    a3 = v7;
                    v2 = 0;
                    v3 = NULL;
                    r12 = 0;
                } else {
                    v3 = ((struct s_1400016d0_33 *)(((char *)(v8)) + v5 * v4->f0x8_32));
                    v9 = sub_1436281e0(v3->f0x9c_32);
                    v10 = a2->f0x9c_32;
                    if ((uint8_t)v9 == 0) {
                        v11 = sub_144f3aef0(v10);
                        v2 = 1;
                        if (__builtin_expect(!!(v11 == 0), 0)) {
                            a3 = __clobbered_r8;
                            r12 = 0;
                        } else {
                            v12 = (void *)(v11 + 16);
                            v13 = sub_1450e52e0(v12, 265);
                            if ((uint32_t)v13 != 0) {
                                v14 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v13, 9);
                                r12 = (r12 & 0xffffffffffffff00) | 1;
                                if ((uint32_t)v14 <= 9999) {
                                    a3 = __clobbered_r8;
                                    goto L_b10;
                                }
                            }
                            v15 = sub_1450e52e0(v12, 132);
                            if (__builtin_expect(!!((uint32_t)v15 == 0), 0)) {
                                a3 = __clobbered_r8;
                                r12 = 0;
                            } else {
                                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v15, 132)   < 0x4e20);
                                a3 = __clobbered_r8;
                            }
                        }
                    } else {
                        v16 = sub_144f3aef0(v10);
                        v2 = 1;
                        if (v16 != 0) {
                            sub_145478af0(((void *)(v16 + 16)), 265, *(uint32_u *)&g_14abbef40);
                        }
                        a3 = __clobbered_r8;
                        r12 = (r12 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
L_b10:
    v17 = a1->f0x8a4_32;
    if (v17 != 0) {
        if ((uint32_t)sub_144dc06c0(v17) <= 2999) {
            v18 = a1->f0x8a0_32;
            if (__builtin_expect(!!(v18 > 6), 0)) {
                return v18;
            }
            v19 = v18 & 0x1f;
            if (lshr32(6, v19) & 1) {
                v20 = 2;
                v21 = (uint8_t)r12;
                return v20 - v21;
            }
            if (lshr32(24, v19) & 1) {
                v20 = 4;
                v21 = (uint8_t)r12;
                return v20 - v21;
            }
            if (__builtin_expect(!!(lshr32(96, v19) & 1), 0)) {
                v20 = 6;
                v21 = (uint8_t)r12;
                return v20 - v21;
            }
            return v18;
        }
    }
    a1->f0x8a4_32 = *(uint32_u *)&g_14abbef40;
    v22 = (struct s_144aeec70_34 *)sub_144efb270(a2->f0x9c_32);
    if (v22 != NULL) {
        v23 = (struct s_144aeec70_35 *)sub_144efb2c0(v22->f0x13c_32);
        if (v23 == NULL) {
            a3 = __clobbered_r8;
        } else {
            v24 = sub_1408e7d50(v23->f0x184_32);
            if (v24 == 0) {
                a3 = __clobbered_r8;
            } else if ((v2 & (uint8_t)sub_1414087e0(((void *)(v23->f0xf0_64)), v23->f0xf8_16, a2, 0)) != 1) {
                a3 = (uint64_t)a2;
            } else {
                if ((uint8_t)sub_1414087e0(((void *)(v23->f0xf0_64)), v23->f0xf8_16, v3, 0) != 0) {
                    if ((a1->f0xd0_32 & 0x1fc0000) == 0x500000) {
                        v25 = (struct s_144aeec70_36 *)sub_144da10f0(a2->f0x9c_32);
                        if (v25 != NULL) {
                            v26 = (struct s_144aeec70_37 *)sub_144f3ea40(((struct class_146628a10 *)(v25->f0x650_64)), 360);
                            if (v26 != NULL && (v26->f0xd0_32 & 0x1f40000) == 0x200000) goto L_b30;
                        }
                    }
                    v27 = (struct s_144aeec70_38 *)sub_1406e5ea0(((void *)(v23->f0xf0_64)), v23->f0xf8_16, a2, 0);
                    if (v27 == NULL || (v27->f0x1b_8 & 4) == 0) {
                        v28 = (struct s_1454387e0_0 *)sub_144f68b80(v3->f0x9c_32);
                        if (v28 == NULL) goto L_b40;
                        if ((uint8_t)sub_1454387e0(v28) == 0) goto L_b40;
                    }
                L_b30:
                    v29 = (struct s_145224ba0_1 *)sub_144aef110(a2);
                    if (v29 != NULL) {
                        sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952)), v29, 0);
                        return 7;
                    }
                L_b40:
                    v30 = v23->f0x18c_32;
                    v31 = (struct s_144aeec70_39 *)sub_141111d50(((void *)(v24)));
                    if (v30 - 7 > 0xfffffffc) {
                        sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952)));
                        return 0;
                    }
                    if ((int32_t)v31->f0x4_32 < 1) {
                        sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952)));
                        return 0;
                    }
                    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_58, &local_78);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint64_u *)&local_64[4] = 0;
                    }
                    *(uint32_u *)local_64 = 1280;
                    v32 = (struct s_145224ba0_1 *)sub_143027840(v24, &local_78, 50.0f, 1, ((uint64_t)(local_64)), 1, 1);
                    if (v32 != NULL) {
                        sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952)), v32, 0);
                        v20 = 2;
                        v21 = (uint8_t)r12;
                        return v20 - v21;
                    }
                    if (a1->f0x8a0_32 - 3 <= 1) {
                        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952))) != 0) {
                            v33 = (struct s_144aeec70_42 *)sub_144f200a0(a1->f0x7c8_32);
                            if (v33 != NULL) {
                                if ((uint8_t)sub_144db7b20(v33->f0x9c_32) == 0) {
                                    v20 = 4;
                                    v21 = (uint8_t)r12;
                                    return v20 - v21;
                                }
                            }
                        }
                    }
                    local_48 = local_78;
                    v34 = (struct s_145224ba0_1 *)sub_143027840(v24, &local_48, 50.0f, 1, ((uint64_t)(local_64)), 0, 1);
                    if (v34 == NULL) {
                        sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952)));
                        return 0;
                    }
                    sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952)), v34, 0);
                    v20 = 4;
                    v21 = (uint8_t)r12;
                    return v20 - v21;
                }
                a3 = (uint64_t)v3;
            }
        }
    }
    v35 = (struct s_145224ba0_1 *)sub_144aef390(a2, __noarg, a3);
    if (v35 == NULL) {
        sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952)));
        return 0;
    }
    sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1952)), v35, 0);
    v20 = 6;
    v21 = (uint8_t)r12;
    return v20 - v21;
}

void *sub_144aef110(struct s_144aef110_0 *a1)
{
    struct s_1407e7cc0_0 *v1;
    int32_t v2;
    struct s_144aef110_32 *v3, *v10;
    uint64_t v4, v7;
    uint128_t v5, v12, v13, v14, v15, v16;
    float v6, v8, v9;
    struct s_144aef110_33 *v11;
    uint8_t local_2188[72];
    uint32_t local_2140;
    uint32_t local_213c;
    uint8_t local_2138[16];
    uint128_t local_2128;
    uint128_t local_2118;
    uint8_t local_2108[12];
    uint128_t local_20f8;
    uint128_t local_20e8;
    uint8_t local_20d8[8192];

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    if (sub_144f20050(a1->f0x9c_32) == 0) {
        return NULL;
    }
    local_20e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_20e8, local_2138);
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_213c = 0x20090;
    local_2140 = 144;
    v2 = (uint32_t)sub_1453e2820(v1, local_2138, 60.0f, ((uint64_t)(local_20d8)), 1024, ((uint64_t)(&local_213c)), ((uint64_t)(&local_2140)), 0);
    if (v2 < 1) {
        v3 = NULL;
        v4 = 0;
    } else {
        v5 = *(uint128_t *)local_2138;
        v6 = *(float_u *)&local_2138[8];
        v7 = 0;
        v8 = 3.4028235e38f;
        v9 = 3.4028235e38f;
        v3 = NULL;
        v4 = 0;
        do {
            v10 = (struct s_144aef110_32 *)(*(uint64_u *)(*(uint64_u *)(local_2188 + (v7 << 3) + 176) - 32) & 0xfffffffffffffff0);
            if (v10 == NULL) goto continue_b12;
            v11 = (struct s_144aef110_33 *)sub_144fa1860(v10->f0x9c_32);
            if (v11 != NULL && (v11->f0xe44_8 & 2) != 0) goto continue_b12;
            v12 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            local_2118 = v12;
            sub_144dc3790(&local_2118, &local_20f8);
            v13 = v_fsub32x4(v5, local_20f8);
            local_2128 = v12;
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            sub_144dc3790(&local_2128, local_2108);
            if (!(as_f32((uint32_t)((uint128_t)as_u32(v6 - *(float_u *)&local_2108[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 4.0f)) {
                if (v9 > as_f32((uint32_t)v16)) {
                    v9 = as_f32((uint32_t)v16);
                    v3 = v10;
                }
            } else if (v8 > as_f32((uint32_t)v16)) {
                v8 = as_f32((uint32_t)v16);
                v4 = (uint64_t)v10;
            }
        continue_b12:
            v7 = v7 + 1;
        } while ((uint32_t)v2 != v7);
    }
    return (void *)(v3 != NULL ? (uint64_t)v3 : v4);
}

void *sub_144aef390(struct s_144aef390_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1406ca280_0 *v1;
    struct s_144ffa120_0 *v2;
    void *v3, *v4, *v10, *v35;
    uint32_t v5, v8, v9, v16, v23, v26, v29, v30, v33, v34;
    uint64_t v6, v27, v31;
    struct s_144aef390_32 *v7;
    uint128_t v11, v17, v18, v19, v20;
    struct s_144aef390_33 *v12, *v13, *v25;
    float v14, v15;
    struct s_144aef390_35 *v21;
    bool v22, v24;
    struct s_144aef390_36 *v28;
    struct s_144aef390_37 *v32;
    uint64_t local_138;
    uint8_t local_12c[4];
    uint64_t local_128;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[24];
    uint128_t local_c8;

    v1 = (struct s_1406ca280_0 *)sub_140d4a2b0(a1, __noarg, a3);
    if (v1 == NULL) {
        return NULL;
    }
    if (sub_1406ca280(v1) == 0) {
        return NULL;
    }
    v2 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, &local_f8);
    sub_145454950(((struct s_145454950_0 *)(v2)), ((struct s_140cac2c0_32 *)(local_e0)));
    v3 = *(ptr_u *)&local_e0[8];
    v4 = *(ptr_u *)&local_e0[16];
    if (v3 == v4) {
        return NULL;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_144aef4b6;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_144aef4b6;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_144aef4b6;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_144aef4b6;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_144aef4b6;
        v11 = local_f8;
        *(ptr_u *)local_e0 = v3;
        local_128 = 0;
        *(uint32_u *)local_12c = 0;
        v12 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        v13 = NULL;
        v14 = 3.4028235e38f;
        v15 = 3.4028235e38f;
        for (;;) {
            if ((void *)v12 != a1) {
                v16 = v12->f0x9c_32;
                local_138 = (uint64_t)v13;
                local_11c = v16;
                if ((uint8_t)sub_144e238f0(v16) != 0) {
                    v13 = (struct s_144aef390_33 *)local_138;
                } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v12->f0x20_64 + 612)) == 0) {
                    v13 = (struct s_144aef390_33 *)local_138;
                } else if ((uint8_t)sub_1453d8230(local_11c) != 0) {
                    v13 = (struct s_144aef390_33 *)local_138;
                } else {
                    local_118 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                    sub_144dc3790(&local_118, &local_108);
                    v17 = v_fsub32x4(v11, local_108);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (!(400.0f > as_f32((uint32_t)v20))) {
                        v13 = (struct s_144aef390_33 *)local_138;
                    } else {
                        v21 = (struct s_144aef390_35 *)sub_144ffa120(v2, v12);
                        if (v21 == NULL) {
                            v13 = (struct s_144aef390_33 *)local_138;
                        } else {
                            v13 = (struct s_144aef390_33 *)local_138;
                            if ((v21->f0x215_8 & 2) != 0) {
                                if ((int32_t)v21->f0x208_32 <= 1) {
                                    if (((uint64_t)(sub_140d4a2b0(v12, __noarg, __noarg))) == (uint64_t)v1) {
                                        v22 = (uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a1, 0, 0)))) == 4;
                                        v23 = v22 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_12c;
                                        v24 = (v22 & (v14 > as_f32((uint32_t)v20))) != 0;
                                        if (__builtin_expect(!!(v24), 1)) {
                                            v14 = as_f32((uint32_t)v20);
                                        }
                                        v25 = (struct s_144aef390_33 *)local_128;
                                        v13 = (struct s_144aef390_33 *)local_138;
                                        *(uint32_u *)local_12c = v23;
                                        local_128 = v24 ? (uint64_t)v12 : (uint64_t)v25;
                                        if (((uint8_t)v23 & 1) == 0) {
                                            if (!(1.44f > as_f32((uint32_t)v20))) {
                                                v13 = v15 > as_f32((uint32_t)v20) ? v12 : v13;
                                                v15 = f32_min_x86(as_f32((uint32_t)v20), v15);
                                            } else {
                                                v13 = v13 == NULL ? v12 : v13;
                                            }
                                        }
                                    } else {
                                        v13 = (struct s_144aef390_33 *)local_138;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v3 = ((char *)(v3)) + 4;
            for (;;) {
                if (v3 == v4) {
                    return (void *)((*(uint8_t *)local_12c & 1) != 0 ? local_128 : (uint64_t)v13);
                }
                v26 = *(uint32_u *)v3;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (v27 != 0x1ffff) {
                    v28 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                    if (v28 != NULL) {
                        v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                        if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                            v30 = v28->f0x30_32;
                            if ((v29 & v30) != v30) {
                                v31 = 0;
                                goto continue_b33;
                            }
                            v31 = v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64;
                            goto continue_b33;
                        }
                    }
                }
                v31 = 0;
            continue_b33:
                if (v31 == 0) {
                    v3 = ((char *)(v3)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v27 == 0x1ffff) {
                return (void *)((*(uint8_t *)local_12c & 1) != 0 ? local_128 : (uint64_t)v13);
            }
            v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
            if (v32 == NULL) {
                return (void *)((*(uint8_t *)local_12c & 1) != 0 ? local_128 : (uint64_t)v13);
            }
            v33 = *(uint32_u *)(v32->f0x28_64 + (v27 << 2));
            if (((v33 >> 17) & 0x3ff) != v26 >> 22) {
                return (void *)((*(uint8_t *)local_12c & 1) != 0 ? local_128 : (uint64_t)v13);
            }
            v34 = v32->f0x30_32;
            if ((v33 & v34) != v34) {
                return (void *)((*(uint8_t *)local_12c & 1) != 0 ? local_128 : (uint64_t)v13);
            }
            v35 = (void *)v32->f0x0_64;
            if (v35 == NULL) {
                return (void *)((*(uint8_t *)local_12c & 1) != 0 ? local_128 : (uint64_t)v13);
            }
            v12 = ((struct s_1400016d0_33 *)(((char *)(v35)) + v32->f0x8_32 * (uint32_t)v27));
        }
    continue_144aef4b6:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    return NULL;
}

int32_t sub_144aef7b0(struct class_1466d3810 *a1, struct s_144aef7b0_1 *a2)
{
    struct s_144aef7b0_33 *v1;
    uint32_t v2, v7;
    struct s_144aef7b0_34 *v3;
    uint64_t v4, v5, v8, v13;
    struct s_144aef7b0_35 *v6;
    struct s_144aef7b0_36 *v9;
    struct s_144aef7b0_37 *v10;
    void *v11, *v12;
    uint32_t v14;
    struct s_144aef7b0_39 *v15;
    struct s_144aef7b0_40 *v16, *v23, *v25;
    struct s_144aef7b0_41 *v17;
    struct s_144aef7b0_42 *v18;
    struct s_144aef7b0_43 *v19;
    struct s_144aef7b0_44 *v20;
    struct s_144aef7b0_45 *v21;
    uint16_t v22;
    struct s_144aef7b0_46 *v24;
    uint8_t local_c1[9];
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_90;

    v1 = (struct s_144aef7b0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144aef7b0_34 *)sub_1407ba8d0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_1450e1520(v2)));
    if (v4 == 0) {
        sub_1439a1230(v3);
        return 0;
    }
    v5 = ((uint64_t)(sub_1451cada0(v2)));
    if (__builtin_expect(!!(v5 == 0), 0)) {
        sub_1439a1230(v3);
        return 0;
    }
    v6 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if (__builtin_expect(!!((uint8_t)sub_14014c9a0(v6->f0xe94_32, ((void *)(v6->f0xe98_64)), 0x47008ed) != 0), 1)) {
        sub_1439a76e0(v3, 2, 0);
        return 0;
    }
    v7 = v3->f0xcd8_32;
    if ((uint8_t)sub_144af0e90(v1, a1->f0xd0_32, v7, a2->f0x9c_32) == 0) {
        sub_1439a1230(v3);
        return 0;
    }
    if (v3->f0xce0_8 == 0) {
        v8 = sub_144dc06c0(v7);
        if ((uint32_t)v8 < *(uint32_u *)&g_14a945274) {
            return 0;
        }
    }
    v9 = (struct s_144aef7b0_36 *)sub_1450da490(v1->f0x9c_32);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v9 = (struct s_144aef7b0_36 *)sub_1450da490(v1->f0x9c_32);
        if (v9 == NULL) {
            sub_1439a1230(v3);
            return 0;
        }
    }
    v10 = (struct s_144aef7b0_37 *)v9->f0xb10_64;
    if (v10 != NULL) {
        if (__builtin_expect(!!(v10->f0x48_32 != 0), 0)) {
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
    }
    *(ptr_u *)&local_c1[1] = v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (void *)(v5 + 5136);
    v12 = (void *)(v4 + 136);
    *(uint8_t *)local_c1 = 24;
    v13 = 0;
    for (;;) {
        v14 = *(uint32_u *)(g_1466d3c80 + v13);
        if (v14 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v14 & 0x3f)) & 1) == 0) {
            v15 = (struct s_144aef7b0_39 *)&g_14ab6c948;
        } else {
            v15 = ((struct s_144aef7b0_39 *)(((char *)(v12)) + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v14 << 2)) * 40));
        }
        v16 = (struct s_144aef7b0_40 *)v15->f0x8_64;
        if (v16 != NULL) {
            v17 = (struct s_144aef7b0_41 *)v16->f0x20_64;
            if (v17 != NULL) {
                v18 = (struct s_144aef7b0_42 *)v17->f0x28_64;
                if (v18 != NULL) goto L_b23;
            }
        }
        v19 = (struct s_144aef7b0_43 *)v15->f0x0_64;
        if (v19 == NULL) goto continue_b27;
        v20 = (struct s_144aef7b0_44 *)v19->f0x20_64;
        if (v20 == NULL) goto continue_b27;
        v18 = (struct s_144aef7b0_42 *)v20->f0x28_64;
        if (v18 == NULL) goto continue_b27;
    L_b23:
        v21 = (struct s_144aef7b0_45 *)v18->f0x10_64;
        v22 = v21->f0x348_32;
        if (__builtin_expect(!!(((uint8_t)v22 & 0x10) != 0), 0)) {
            if (!((v22 >> 10) & 1)) goto continue_b27;
        } else if (!((v22 >> 10) & 1) || (v21->f0x34c_32 & 0x20) == 0) goto continue_b27;
        if ((uint8_t)sub_145b2b780(v1, 0, 1) != 0) {
            local_90 = 3;
            v23 = (struct s_144aef7b0_40 *)v15->f0x8_64;
            local_a8 = *(uint128_u *)(v23 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v23);
            sub_143064f90(((struct s_140001550_33 *)(&local_90)), ((struct s_140007b80_0 *)(&local_a8)));
            v24 = (struct s_144aef7b0_46 *)sub_1440b9bb0(((struct s_141318f10_0 *)(*(uint64_u *)&local_c1[1])), ((struct s_140001550_33 *)(&local_90)));
            if (v24 != NULL) {
                if (__builtin_expect(!!(v24->f0x78_32 != 4), 0)) {
                    v24->f0x78_32 = 4;
                }
                sub_1439a76e0(v3, 2, 1);
                return 0x466d3c01;
            }
        }
        local_b8 = 0;
        v25 = (struct s_144aef7b0_40 *)v15->f0x8_64;
        sub_1425258d0(((struct s_140407090_0 *)(v11)), ((void *)(v25 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v25)), local_c1, &local_b8, 1);
    continue_b27:
        if (v13 == 12) {
            ((int32_t (*)(FD_ANYARGS))sub_1439a1230)(v3, 15, 144);
            break;
        }
        v13 = v13 + 4;
    }
    return 0x466d3c01;
}

int32_t sub_144aefb00(struct class_1466d3810 *a1, struct s_144af0d70_2 *a2)
{
    uint64_t rbp;
    uint32_t v1, v6;
    struct s_144aefb00_33 *v2;
    struct s_144aefb00_34 *v3;
    struct s_144aefb00_35 *v4;
    struct s_144aefb00_36 *v5;
    uint64_t v7, v29, v54, v55;
    struct s_144aefb00_37 *v8;
    bool v9, v21, v33, v44;
    struct s_144aefb00_38 *v10;
    struct s_144aefb00_39 *v11;
    struct s_144aefb00_40 *v12, *v19;
    struct s_144aefb00_41 *v13;
    struct s_144aefb00_42 *v14;
    uint16_t v15, v27, v39, v50;
    struct s_144aefb00_43 *v16, *v18, *v28, *v30, *v40, *v41, *v51, *v52;
    struct s_142ee5710_2 *v17;
    struct s_144aefb00_44 *v20;
    struct s_144aefb00_45 *v22;
    struct s_144aefb00_46 *v23;
    struct s_144aefb00_47 *v24, *v31;
    struct s_144aefb00_48 *v25;
    struct s_144aefb00_49 *v26;
    struct s_144aefb00_50 *v32;
    struct s_144aefb00_51 *v34;
    struct s_144aefb00_52 *v35;
    struct s_144aefb00_53 *v36, *v42;
    struct s_144aefb00_54 *v37;
    struct s_144aefb00_55 *v38;
    struct s_144aefb00_56 *v43;
    struct s_144aefb00_57 *v45;
    struct s_144aefb00_58 *v46;
    struct s_144aefb00_59 *v47, *v53;
    struct s_144aefb00_60 *v48;
    struct s_144aefb00_61 *v49;
    uint8_t local_70[48];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_144aefb00_33 *)sub_1407ba8d0(v1);
    if (v2 == NULL) {
        rbp = 0;
        return rbp;
    }
    v3 = (struct s_144aefb00_34 *)sub_1404dd470(v1);
    if (v3 == NULL) {
        sub_1439a1230(v2);
        rbp = 0;
        return rbp;
    }
    v4 = (struct s_144aefb00_35 *)sub_1450e1520(v1);
    if (v4 == NULL) {
        sub_1439a1230(v2);
        rbp = 0;
        return rbp;
    }
    v5 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_14014c9a0(v5->f0xe94_32, ((void *)(v5->f0xe98_64)), 0x47008ed) == 0) {
        v6 = v2->f0xcd8_32;
        if (v2->f0xce0_8 == 0) {
            v7 = sub_144dc06c0(v6);
            if (__builtin_expect(!!((uint32_t)v7 < *(uint32_u *)&g_14a945274), 0)) {
                rbp = 0;
                return rbp;
            }
        } else {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451540e0)(v1, 1, 237)   != 0), 0)) {
                return rbp;
            }
        }
        if ((uint8_t)sub_144af0d70(a1, v6, a2) == 0) {
            sub_1439a1230(v2);
            rbp = 0;
            return rbp;
        }
        v8 = (struct s_144aefb00_37 *)v4->f0x90_64;
        v9 = v8 == NULL;
        if (!v9) {
            v10 = (struct s_144aefb00_38 *)v8->f0x20_64;
            if (v10 != NULL) {
                v11 = (struct s_144aefb00_39 *)v10->f0x28_64;
                if (v11 != NULL) goto L_b17;
            }
        }
        v12 = (struct s_144aefb00_40 *)v4->f0x88_64;
        if (v12 != NULL) {
            v13 = (struct s_144aefb00_41 *)v12->f0x20_64;
            if (v13 == NULL) goto L_b29;
            v11 = (struct s_144aefb00_39 *)v13->f0x28_64;
            if (v11 == NULL) goto L_b29;
        L_b17:
            v14 = (struct s_144aefb00_42 *)v11->f0x10_64;
            v15 = v14->f0x348_32;
            if (((uint8_t)v15 & 0x10) != 0) {
                if (!((v15 >> 10) & 1)) goto L_b29;
            } else {
                if (!((v15 >> 10) & 1)) goto L_b29;
                if ((v14->f0x34c_32 & 0x20) == 0) goto L_b29;
            }
            v16 = (struct s_144aefb00_43 *)v3->f0x10_64;
            v17 = (struct s_142ee5710_2 *)sub_140c59a70(v16->f0x60_32, ((void *)(v16->f0x68_64)), ((struct s_1401eb240_34 *)(v9 ? (uint64_t)&g_14abb6900 : (uint64_t)v8)));
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                sub_142ee5710(((struct class_146396d00 *)(((char *)((void *)v3)) + 400)), local_70, v17);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            v19 = (struct s_144aefb00_40 *)v4->f0x88_64;
            v18 = (struct s_144aefb00_43 *)v3->f0x10_64;
            v17 = (struct s_142ee5710_2 *)sub_140c59a70(v18->f0x60_32, ((void *)(v18->f0x68_64)), ((struct s_1401eb240_34 *)(v19 != NULL ? (uint64_t)v19 : (uint64_t)&g_14abb6900)));
            if (v17 != NULL) {
                sub_142ee5710(((struct class_146396d00 *)(((char *)((void *)v3)) + 400)), local_70, v17);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
    L_b29:
        v20 = (struct s_144aefb00_44 *)v4->f0xb8_64;
        v21 = v20 == NULL;
        if (__builtin_expect(!!(!v21), 1)) {
            v22 = (struct s_144aefb00_45 *)v20->f0x20_64;
            if (v22 != NULL) {
                v23 = (struct s_144aefb00_46 *)v22->f0x28_64;
                if (v23 != NULL) goto L_b35;
            }
        }
        v24 = (struct s_144aefb00_47 *)v4->f0xb0_64;
        if (v24 != NULL) {
            v25 = (struct s_144aefb00_48 *)v24->f0x20_64;
            if (v25 == NULL) goto L_b42;
            v23 = (struct s_144aefb00_46 *)v25->f0x28_64;
            if (v23 == NULL) goto L_b42;
        L_b35:
            v26 = (struct s_144aefb00_49 *)v23->f0x10_64;
            v27 = v26->f0x348_32;
            if (((uint8_t)v27 & 0x10) != 0) {
                if (!((v27 >> 10) & 1)) goto L_b42;
            } else {
                if (!((v27 >> 10) & 1)) goto L_b42;
                if ((v26->f0x34c_32 & 0x20) == 0) goto L_b42;
            }
            v28 = (struct s_144aefb00_43 *)v3->f0x10_64;
            v29 = ((uint64_t)(sub_140c59a70(v28->f0x60_32, ((void *)(v28->f0x68_64)), ((struct s_1401eb240_34 *)(v21 ? (uint64_t)&g_14abb6900 : (uint64_t)v20)))));
            if (v29 != 0) goto L_b68;
            v31 = (struct s_144aefb00_47 *)v4->f0xb0_64;
            v30 = (struct s_144aefb00_43 *)v3->f0x10_64;
            v29 = ((uint64_t)(sub_140c59a70(v30->f0x60_32, ((void *)(v30->f0x68_64)), ((struct s_1401eb240_34 *)(v31 != NULL ? (uint64_t)v31 : (uint64_t)&g_14abb6900)))));
            if (v29 != 0) goto L_b68;
        }
    L_b42:
        v32 = (struct s_144aefb00_50 *)v4->f0x158_64;
        v33 = v32 == NULL;
        if (!v33) {
            v34 = (struct s_144aefb00_51 *)v32->f0x20_64;
            if (v34 != NULL) {
                v35 = (struct s_144aefb00_52 *)v34->f0x28_64;
                if (v35 != NULL) goto L_b48;
            }
        }
        v36 = (struct s_144aefb00_53 *)v4->f0x150_64;
        if (v36 != NULL) {
            v37 = (struct s_144aefb00_54 *)v36->f0x20_64;
            if (v37 == NULL) goto L_b55;
            v35 = (struct s_144aefb00_52 *)v37->f0x28_64;
            if (v35 == NULL) goto L_b55;
        L_b48:
            v38 = (struct s_144aefb00_55 *)v35->f0x10_64;
            v39 = v38->f0x348_32;
            if (((uint8_t)v39 & 0x10) != 0) {
                if (!((v39 >> 10) & 1)) goto L_b55;
            } else {
                if (!((v39 >> 10) & 1)) goto L_b55;
                if ((v38->f0x34c_32 & 0x20) == 0) goto L_b55;
            }
            v40 = (struct s_144aefb00_43 *)v3->f0x10_64;
            v29 = ((uint64_t)(sub_140c59a70(v40->f0x60_32, ((void *)(v40->f0x68_64)), ((struct s_1401eb240_34 *)(v33 ? (uint64_t)&g_14abb6900 : (uint64_t)v32)))));
            if (v29 != 0) goto L_b68;
            v42 = (struct s_144aefb00_53 *)v4->f0x150_64;
            v41 = (struct s_144aefb00_43 *)v3->f0x10_64;
            v29 = ((uint64_t)(sub_140c59a70(v41->f0x60_32, ((void *)(v41->f0x68_64)), ((struct s_1401eb240_34 *)(v42 != NULL ? (uint64_t)v42 : (uint64_t)&g_14abb6900)))));
            if (v29 != 0) goto L_b68;
        }
    L_b55:
        v43 = (struct s_144aefb00_56 *)v4->f0x130_64;
        v44 = v43 == NULL;
        if (!v44) {
            v45 = (struct s_144aefb00_57 *)v43->f0x20_64;
            if (v45 != NULL) {
                v46 = (struct s_144aefb00_58 *)v45->f0x28_64;
                if (v46 != NULL) goto L_b61;
            }
        }
        v47 = (struct s_144aefb00_59 *)v4->f0x128_64;
        if (v47 == NULL) {
            sub_1439a1230(v2);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        v48 = (struct s_144aefb00_60 *)v47->f0x20_64;
        if (v48 == NULL) {
            sub_1439a1230(v2);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        v46 = (struct s_144aefb00_58 *)v48->f0x28_64;
        if (v46 == NULL) {
            sub_1439a1230(v2);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    L_b61:
        v49 = (struct s_144aefb00_61 *)v46->f0x10_64;
        v50 = v49->f0x348_32;
        if (((uint8_t)v50 & 0x10) != 0) {
            if (__builtin_expect(!!(!((v50 >> 10) & 1)), 0)) {
                sub_1439a1230(v2);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        } else {
            if (!((v50 >> 10) & 1)) {
                sub_1439a1230(v2);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            if ((v49->f0x34c_32 & 0x20) == 0) {
                sub_1439a1230(v2);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
        v51 = (struct s_144aefb00_43 *)v3->f0x10_64;
        v29 = ((uint64_t)(sub_140c59a70(v51->f0x60_32, ((void *)(v51->f0x68_64)), ((struct s_1401eb240_34 *)(v44 ? (uint64_t)&g_14abb6900 : (uint64_t)v43)))));
        if (v29 == 0) {
            v52 = (struct s_144aefb00_43 *)v3->f0x10_64;
            v53 = (struct s_144aefb00_59 *)v4->f0x128_64;
            v29 = ((uint64_t)(sub_140c59a70(v52->f0x60_32, ((void *)(v52->f0x68_64)), ((struct s_1401eb240_34 *)(v53 != NULL ? (uint64_t)v53 : (uint64_t)&g_14abb6900)))));
            if (v29 == 0) {
                sub_1439a1230(v2);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
    L_b68:
        *(uint32_u *)&local_70[8] = 0;
        *(uint8_t *)&local_70[12] = 0;
        *(uint16_u *)&local_70[13] = 257;
        *(uint32_u *)&local_70[15] = 0;
        *(uint16_u *)&local_70[19] = 0;
        *(uint128_u *)&local_70[24] = 0;
        *(uint64_u *)&local_70[40] = 0;
        *(uint64_u *)local_70 = 0x300000002;
        sub_140532b80(((char *)((void *)v4)) + 16, ((void *)(v29 + 32)), 0, ((struct s_140532b80_3 *)(local_70)));
        v54 = 1;
        v55 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        rbp = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v54 = 1;
        v55 = 0;
        rbp = 0;
    }
    sub_1439a76e0(v2, v54, v55);
    return rbp;
}

int32_t sub_144aeffb0(struct class_1466d3810 *a1, struct s_144aeffb0_1 *a2)
{
    struct s_144aeffb0_33 *v1;
    uint32_t v2;
    struct s_144aeffb0_34 *v3;
    void *v4, *v7, *v14;
    struct s_144aeffb0_35 *v5;
    uint64_t v6, v13, v21, v23, v24, v25, v26;
    uint128_t v8, v9, v11;
    float v10;
    struct s_144aeffb0_41 *v12;
    struct s_144aeffb0_37 *v15, *v16;
    struct s_144aeffb0_38 *v17;
    struct s_144aeffb0_39 *v18;
    struct s_144aeffb0_40 *v19, *v22;
    int16_t v20;
    uint8_t local_270[8];
    uint8_t local_268[16];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[120];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = (struct s_144aeffb0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144aeffb0_34 *)sub_1407ba8d0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)sub_1404dd470(v2);
    if (v4 == NULL) {
        sub_1439a1230(v3);
        return 0;
    }
    v5 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_14014c9a0(v5->f0xe94_32, ((void *)(v5->f0xe98_64)), 0x47008ed) != 0) {
        sub_1439a76e0(v3, 3, 0);
        return 0;
    }
    v6 = sub_144dc06c0(v3->f0xcd8_32);
    if ((uint32_t)v6 < *(uint32_u *)&g_14a945274) {
        return 0;
    }
    v7 = (void *)((void * (*)(FD_ANYARGS))sub_144af0c00)(a1, a2, 237);
    if ((uint8_t)sub_144af0c30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32, a2->f0x9c_32, v7) == 0) {
        sub_1439a1230(v3);
        return 0;
    }
    local_248 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_248, local_228);
    local_258 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_258, &local_238);
    v8 = v_fsub32x4(*(uint128_t *)local_228, local_238);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = *(float_u *)&g_14a945254;
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
        sub_1439a76e0(v3, 3, 0);
        return 0;
    }
    *(uint32_u *)local_268 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_268[4] = 0xffffffff;
        if (v12->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_268[4] = 0xffffffff;
    }
    *(uint64_u *)&local_268[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_180)), ((uint64_t)(v4)), ((struct s_141322e40_0 *)(local_268)), 0);
    sub_1400fb340(((struct s_1400fb340_0 *)(local_180)), ((struct s_1400fb230_1 *)(local_228)));
    v13 = *(uint64_u *)&local_161[81];
    if (v13 != 0) {
        ((fn_t)v13)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v14 = ((char *)(v4)) + 400;
    sub_1400fb180(((struct s_1400fb180_0 *)(local_228)), ((struct s_1400fb0d0_1 *)(local_180)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_228)), ((struct s_1400fb0d0_1 *)(local_e0)));
    *(uint64_u *)local_270 = 0;
    v15 = NULL;
    for (;;) {
        if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_180)), ((struct s_144f971b0_0 *)(local_e0))) == 0) {
            v16 = v15;
            break;
        }
        v16 = (struct s_144aeffb0_37 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_180)));
        v17 = (struct s_144aeffb0_38 *)v16->f0x78_64;
        if (v17 == NULL) goto continue_b28;
        v18 = (struct s_144aeffb0_39 *)v17->f0x28_64;
        if (v18 == NULL) goto continue_b28;
        v19 = (struct s_144aeffb0_40 *)v18->f0x10_64;
        v20 = v19->f0x348_32;
        if (((uint8_t)v20 & 0x10) != 0) {
            if (!((v20 >> 10) & 1)) goto continue_b28;
        } else {
            if (!((v20 >> 10) & 1)) goto continue_b28;
            if ((v19->f0x34c_32 & 0x20) == 0) goto continue_b28;
        }
        v21 = sub_142ec72c0(((struct class_146396d00 *)(v14)), v17, 0);
        if ((uint8_t)v21 == 0) goto continue_b28;
        v22 = (struct s_144aeffb0_40 *)v18->f0x10_64;
        if (v22->f0x2c_32 == 0x992827f7) goto continue_b28;
        if ((v22->f0x348_8 & 4) != 0) {
            v23 = (v21 & 0xffffffffffffff00) | 1;
        } else {
            v23 = sub_140dbe3f0(v16, 0x5af0ae77);
        }
        if (v15 == NULL) {
            *(uint64_u *)local_270 = v23;
            v15 = v16;
        } else if (((~(uint8_t)v23 | *(uint8_t *)local_270) & 1) == 0) break;
    continue_b28:
        sub_144f97160(((struct s_1400fb0d0_1 *)(local_180)));
    }
    v24 = *(uint64_u *)&local_c1[81];
    if (v24 != 0) {
        ((fn_t)v24)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    v25 = *(uint64_u *)&local_161[81];
    if (v25 != 0) {
        ((fn_t)v25)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v26 = *(uint64_u *)&local_228[112];
    if (v26 != 0) {
        ((fn_t)v26)((uint64_t)&local_228[31] & 0xfffffffffffffff0);
    }
    if (v16 != NULL) {
        *(uint64_u *)local_228 = 0x300000002;
        *(uint8_t *)&local_228[12] = 0;
        *(uint32_u *)&local_228[8] = 0;
        *(uint16_u *)&local_228[13] = 257;
        *(uint32_u *)&local_228[15] = 0;
        *(uint16_u *)&local_228[19] = 0;
        *(uint128_u *)&local_228[24] = 0;
        *(uint64_u *)&local_228[40] = 0;
        sub_141794cb0(((struct class_146396d00 *)(v14)), local_228, v16, ((uint64_t)((uint8_t)sub_141138760(v1, ((struct s_1401eb240_34 *)(((char *)((void *)v16)) + 32)), 0, ((struct s_1405332f0_3 *)(local_228))) ^ 1) << 32) + 0x100000001, 0x7f13eb4a);
    }
    sub_1439a1230(v3);
    return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
}

int32_t sub_144af03b0(void *a1)
{
    void *v1;
    uint8_t local_10[16];

    v1 = (void *)(*(uint64_u *)a1 + 5136);
    *(uint16_u *)&local_10[4] = 0;
    *(uint32_u *)local_10 = 0;
    *(uint64_u *)&local_10[8] = 0x100000002;
    return sub_140407090(((struct s_140407090_0 *)(v1)), 1, 1, ((struct s_140407090_3 *)(local_10)));
}

int32_t sub_144af03f0(struct class_1466d3810 *a1, struct s_144af03f0_1 *a2)
{
    struct s_144af03f0_32 *v1;
    bool v2;
    struct s_140577ab0_1 *v3;
    struct s_144af03f0_33 *v4;
    uint64_t v5;
    uint32_t v6, v7, v8;
    uint8_t local_48[48];

    v1 = (struct s_144af03f0_32 *)sub_1450e1520(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v4 = (struct s_144af03f0_33 *)v1->f0x90_64;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_140577ab0_1 *)v4->f0x20_64;
        }
    }
    v5 = sub_140577830(a2, 59, v3);
    v6 = a1->f0x760_32;
    if ((uint8_t)v5 == 0) {
        if ((!((v6 >> 14) & 1) | v2) != 0) {
            return 0;
        }
        v7 = 0;
    } else {
        v8 = (v6 >> 14) & 1;
        if ((v2 | (uint8_t)v8) != 0) {
            return v8;
        }
        v7 = 0x4000;
    }
    a1->f0x760_32 = (v6 & 0xffffbfff) | v7;
    *(uint64_u *)local_48 = 0x300000002;
    *(uint8_t *)&local_48[12] = 0;
    *(uint32_u *)&local_48[8] = 0;
    *(uint16_u *)&local_48[13] = 257;
    *(uint32_u *)&local_48[17] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    *(uint8_t *)&local_48[15] = v5;
    *(uint8_t *)&local_48[16] = (uint8_t)v5 ^ 1;
    sub_141a899a0(v1, ((struct s_1405332f0_3 *)(local_48)));
    return (__clobbered_rcx & 0xffffffffffffff00) | 1;
}

int32_t sub_144af04e0(struct class_1466d3810 *a1, struct s_144af04e0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v6, v7;
    struct s_144af04e0_32 *v2;
    struct s_144af04e0_33 *v3;
    struct s_144af04e0_34 *v5;
    uint64_t v8, v10, v12, v13;
    struct s_140074070_0 *v9;
    void *v11;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 18) < 3) {
        return v1;
    }
    v2 = (struct s_144af04e0_32 *)sub_144efb210(a2->f0x9c_32);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140083270(v2->f0x18c_32) == 0), 1)) {
            v3 = (struct s_144af04e0_33 *)sub_1408e7d50(v2->f0x184_32);
            if (v3 == NULL || (int32_t)v3->f0x204_32 < 1) goto L_b7;
        }
        if ((uint8_t)sub_1414087e0(((void *)(v2->f0xf0_64)), v2->f0xf8_16, a2, 0) != 0 && (v2->f0x217_8 & 0x20) == 0) {
            return v1;
        }
    }
L_b7:
    if ((uint8_t)sub_1436003b0(a2->f0x9c_32, 12) != 0) {
        return v1;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
        v4 = a1->f0x120_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = v5->f0x0_64;
                    if (v8 != 0) {
                        v9 = (struct s_140074070_0 *)sub_144aeae30(((void *)(v8 + v6 * v5->f0x8_32)));
                        if (v9 != NULL) {
                            if ((uint8_t)sub_144edcbf0(v9) != 0) {
                                if ((uint8_t)sub_144ef6160(v9) == 0) {
                                    if ((uint8_t)sub_144ef60c0(v9) == 0) {
                                        return v1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v10 = sub_144f3aef0(a2->f0x9c_32);
    if (v10 == 0) {
        return 0;
    }
    v11 = (void *)(v10 + 16);
    v12 = sub_1450e52e0(v11, 247);
    if ((uint32_t)v12 != 0) {
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v12, 247)   < 5000) {
            return v1;
        }
    }
    if ((uint8_t)sub_144edcbf0(a2) != 0) {
        v13 = sub_1450e52e0(v11, 132);
        if ((uint32_t)v13 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v13, 132)   < 6000) {
                return v1;
            }
        }
    }
    return 0;
}

int8_t sub_144af0690(uint32_t a1, uint32_t a2, struct s_144af0690_2 *a3)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1436003b0(a3->f0x9c_32, 16);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = sub_144af0a50(a1, a2, a3);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int32_t sub_144af06d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_144af06d0_33 *v1;
    struct s_144af06d0_34 *v2;
    uint32_t v3, v5, v6, v11, v13, v14, v21;
    struct s_144af06d0_35 *v4;
    void *v7, *v15;
    struct s_144af06d0_36 *v8;
    struct s_144af06d0_37 *v9;
    struct s_144af06d0_38 *v10;
    struct s_144af06d0_39 *v12;
    struct s_144af06d0_40 *v16;
    uint64_t v17, v19, v20, v25, v26, v27;
    struct s_144af06d0_46 *v18;
    struct s_144af06d0_42 *v22;
    struct s_144af06d0_43 *v23;
    struct s_144af06d0_44 *v24;
    uint8_t local_208[16];
    uint8_t local_1f8[31];
    uint8_t local_1d9[89];
    uint8_t local_158[31];
    uint8_t local_139[89];
    uint8_t local_b8[31];
    uint8_t local_99[89];

    v1 = (struct s_144af06d0_33 *)sub_1450e1520(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144af06d0_34 *)v1->f0x88_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = (struct s_144af06d0_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                        if (v8 != NULL && (v8->f0x11c8_8 & 8) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_144af06d0_37 *)sub_1450e1520(a3);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_144af06d0_38 *)v9->f0x88_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x18_32;
    if (v11 == 0x1ffff) {
        return 0;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((~v14 & v12->f0x30_32) != 0) {
        return 0;
    }
    if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
        return 0;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = (struct s_144af06d0_40 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v15)) + v13 * v12->f0x8_32 + 156));
    if (v16 == NULL || ((uint32_t)(((int32_t)(a1 << 7) >> 25) - 15) >= 3 && (v16->f0x11c8_8 & 8) == 0)) {
        return 0;
    }
    v17 = ((uint64_t)(sub_1450ab0d0(a2)));
    if (v17 == 0) {
        return 0;
    }
    *(uint32_u *)local_208 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_208[4] = 0xffffffff;
        if (v18->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_208[4] = 0xffffffff;
    }
    *(uint64_u *)&local_208[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_1f8)), v17, ((struct s_141322e40_0 *)(local_208)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_1f8)), ((struct s_1400fb230_1 *)(local_158)));
    v19 = *(uint64_u *)&local_1d9[81];
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_1d9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_158)), ((struct s_1400fb0d0_1 *)(local_1f8)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_158)), ((struct s_1400fb0d0_1 *)(local_b8)));
    for (;;) {
        v20 = sub_144f97150(((struct s_144f971b0_0 *)(local_1f8)), ((struct s_144f971b0_0 *)(local_b8)));
        v21 = v20;
        if ((uint8_t)v20 == 0) break;
        v22 = (struct s_144af06d0_42 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_1f8)));
        v23 = (struct s_144af06d0_43 *)v22->f0x78_64;
        if (v23 == NULL) goto continue_b28;
        v24 = (struct s_144af06d0_44 *)v23->f0x28_64;
        if (v24 == NULL) goto continue_b28;
        if ((*(uint8_t *)(v24->f0x10_64 + 840) & 4) != 0) break;
        if ((uint8_t)sub_140dbe3f0(v22, 0x5af0ae77) != 0) break;
    continue_b28:
        sub_144f97160(((struct s_1400fb0d0_1 *)(local_1f8)));
    }
    v25 = *(uint64_u *)&local_99[81];
    if (v25 != 0) {
        ((fn_t)v25)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v26 = *(uint64_u *)&local_1d9[81];
    if (v26 != 0) {
        ((fn_t)v26)((uint64_t)local_1d9 & 0xfffffffffffffff0);
    }
    v27 = *(uint64_u *)&local_139[81];
    if (v27 == 0) {
        return v21;
    }
    ((fn_t)v27)((uint64_t)local_139 & 0xfffffffffffffff0);
    return v21;
}

int32_t sub_144af09b0(struct s_144af09b0_0 *a1)
{
    uint64_t rdi;
    struct s_144af09b0_32 *v1;

    v1 = (struct s_144af09b0_32 *)sub_144efb210(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1414087e0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, a1, 0) != 0) {
            return 0;
        }
        rdi = 0;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}

int32_t sub_144af0a00(struct s_144af0a00_0 *a1)
{
    void *v1;
    struct s_144af0a00_32 *v2;
    uint64_t v3;
    uint8_t local_20[16];

    v1 = (void *)(a1->f0x0_64 + 5136);
    v2 = (struct s_144af0a00_32 *)a1->f0x8_64;
    *(uint32_u *)local_20 = 0;
    *(uint16_u *)&local_20[4] = 0;
    *(uint64_u *)&local_20[8] = 0x100000002;
    v3 = sub_140407090(((struct s_140407090_0 *)(v1)), 1, 1, ((struct s_140407090_3 *)(local_20)));
    v2->f0x758_32 = 0;
    return v3;
}

int32_t sub_144af0a50(uint32_t a1, uint32_t a2, struct s_144af0a50_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v5, v6;
    struct s_144af0a50_32 *v4;
    void *v7, *v14;
    uint64_t v8;
    struct s_144af0a50_33 *v9;
    struct s_144af0a50_34 *v10;
    uint128_t v11, v12, v13;
    struct s_144af0a50_35 *v15;
    struct s_1406ca280_0 *v16;
    uint8_t local_88[32];
    uint128_t local_68;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(a1 << 7) >> 25;
    if (v2 == 15 || v2 == 19) {
        return v1;
    }
    v3 = a3->f0x9c_32;
    if ((uint8_t)sub_1436003b0(v3, 28) != 0) {
        return v1;
    }
    if (a2 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = a2 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v5 * v4->f0x8_32;
    v9 = (struct s_144af0a50_33 *)sub_144efb270(v3);
    if (v9 != NULL) {
        if (v9->f0x13c_32 != 0) {
            return v1;
        }
        v10 = (struct s_144af0a50_34 *)sub_140083360(v9->f0x178_32);
        if (v10 != NULL) {
            *(uint128_t *)&local_88[16] = 0;
            local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_68, local_88);
            if ((uint8_t)sub_141408820(((void *)(v10->f0x1d8_64))) != 0) {
                v11 = v_fsub32x4(*(uint128_t *)&local_88[16], *(uint128_u *)local_88);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                    return v1;
                }
            }
        }
    }
    v14 = ((char *)(v7)) + v8;
    v15 = (struct s_144af0a50_35 *)sub_144f68b80(*(uint32_u *)(((char *)(v14)) + 156));
    if (v15 != NULL && (int32_t)v15->f0x5f2c_32 > 0) {
        return v1;
    }
    if ((uint8_t)sub_141202740(((struct s_1400016d0_33 *)(v14)), 0) != 0) {
        return v1;
    }
    v16 = (struct s_1406ca280_0 *)sub_140d4a2b0(a3, __noarg, __noarg);
    if (v16 != NULL) {
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_1406ca280(v16) != 0);
        return v1;
    }
    return 0;
}

void *sub_144af0c00(struct class_1466d3810 *a1, struct s_144fc0880_0 *a2)
{
    void *v1;

    v1 = (void *)sub_1409df720(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((void *)(sub_1409df720(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
    }
    return v1;
}

int8_t sub_144af0c30(struct s_144af0c30_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v8;
    uint128_t v2, v3, v5;
    float v4;
    struct s_140d52a40_0 *v6;
    struct s_140d52a40_0 *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a4 == NULL) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 151) & 4) != 0 || (*(uint8_t *)(v1 + 291) & 4) != 0) {
            return 0;
        }
    }
    local_58 = *(uint128_t *)(((char *)(a4)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_14a945250;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4 || (uint32_t)(((int32_t)(a2 << 7) >> 25) - 21) > 0xfffffffc) {
        return 0;
    }
    v6 = (struct s_140d52a40_0 *)sub_1450ab0d0(a3);
    if (v6 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_140d52a40(v6, 3, 1, 0xffffffff) != 0) {
        v7 = (struct s_140d52a40_0 *)sub_1450ab0d0(a1->f0x9c_32);
        if (v7 != NULL) {
            if ((int32_t)sub_140d52a40(v7, 3, 1, 0xffffffff) < 1) {
                v8 = sub_140577830(a1, 59, 0);
                return (uint8_t)v8 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_144af0d70(struct class_1466d3810 *a1, uint32_t a2, struct s_144af0d70_2 *a3)
{
    struct s_144af0d70_32 *v1;
    uint64_t v2, v3, v8, v10;
    uint128_t v4, v5, v7;
    float v6;
    struct s_140d52a40_0 *v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144af0d70_32 *)a1->f0x10_64;
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 151) & 2) != 0 || (*(uint8_t *)(v2 + 291) & 2) != 0) {
            return 0;
        }
    }
    v3 = ((uint64_t)(sub_144af0c00(a1, a3)));
    if (v3 == 0) {
        return 0;
    }
    local_58 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v4 = v_fsub32x4(local_38, local_48);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = *(float_u *)&g_14a945250;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6 || (uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 21) > 0xfffffffc) {
        return 0;
    }
    v8 = sub_144dc06c0(a2);
    if ((uint32_t)v8 > *(uint32_u *)&g_14a945278) {
        return 0;
    }
    v9 = (struct s_140d52a40_0 *)sub_1450ab0d0(a3->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = sub_140d52a40(v9, 3, 1, 0xffffffff);
    return (int32_t)v10 < 1;
}

int8_t sub_144af0e90(struct s_144af0e90_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4;
    struct s_140d52a40_0 *v3;

    if ((uint32_t)(((int32_t)(a2 << 7) >> 25) - 21) > 0xfffffffc) {
        return 0;
    }
    v1 = sub_144dc06c0(a3);
    if ((uint32_t)v1 > *(uint32_u *)&g_14a945278) {
        return 0;
    }
    v2 = sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (*(int8_t *)(v2 + 149) < 0 || *(int8_t *)(v2 + 289) < 0) {
            return 0;
        }
    }
    v3 = (struct s_140d52a40_0 *)sub_1450ab0d0(a4);
    if (v3 != NULL) {
        v4 = sub_140d52a40(v3, 3, 1, 0xffffffff);
        return (int32_t)v4 < 1;
    }
    return 0;
}

int8_t sub_144af0f10(struct s_144af0f10_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10;
    void *v6;
    uint32_t v11;
    struct s_144af0f10_32 *v12;
    struct s_144af0f10_33 *v13;

    v1 = sub_1404c2d80(a1->f0x9c_32, 15);
    if ((uint32_t)v1 != 0) {
        v2 = sub_144dc06c0((uint32_t)v1);
        if ((uint32_t)v2 < 0x2710) {
            return 1;
        }
    }
    v3 = sub_144f3aef0(a1->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = sub_1450e52e0(((void *)(v3 + 16)), 45);
    if ((uint32_t)v4 != 0) {
        v5 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 45);
        if ((uint32_t)v5 < 0x2710) {
            return 1;
        }
    }
    v6 = (void *)(v3 + 1232);
    v7 = sub_14068e100(v6, 78);
    if ((uint32_t)v7 != 0) {
        v8 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 78);
        if ((uint32_t)v8 < 0x2710) {
            return 1;
        }
    }
    v9 = sub_14068e100(v6, 71);
    if ((uint32_t)v9 != 0) {
        v10 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 71);
        if ((uint32_t)v10 < 0x2710) {
            return 1;
        }
    }
    v11 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v11) != 0) {
        v12 = (struct s_144af0f10_32 *)sub_144da6540(v11);
        if (v12 != NULL) {
            v13 = (struct s_144af0f10_33 *)v12->f0x10c0_64;
            if (v13 != NULL) {
                if (v13->f0x1c0_8 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_144af1010(struct s_144af1010_0 *a1, struct s_144af1010_1 *a2)
{
    if ((int32_t)a1->f0x1c_32 >= 0) {
        sub_144ae7770(a1, a2->f0x9c_32, 0);
    }
    if ((int32_t)a1->f0x20_32 >= 0) {
        sub_144ae7770(a1, a2->f0x9c_32, 1);
    }
    a1->f0x18_8 = 0;
    return;
}

void sub_144af1060(struct class_1466d3810 *a1)
{
    struct s_144af1060_32 *v1;
    void *v2;

    v1 = (struct s_144af1060_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 344;
    if ((int32_t)a1->f0x174_32 >= 0) {
        if ((uint32_t)sub_144dc06c0(a1->f0x160_32) >= 4000) {
            sub_144ae7770(v2, v1->f0x9c_32, 0);
        }
    }
    if ((int32_t)a1->f0x178_32 >= 0) {
        if ((uint32_t)sub_144dc06c0(a1->f0x164_32) >= 8000) {
            sub_144ae7770(v2, v1->f0x9c_32, 1); return;
        }
    }
    return;
}

void sub_144af10f0(struct class_1466d3810 *a1)
{
    struct s_144af10f0_32 *v1;
    struct s_144af1170_2 *v2;
    struct s_144af10f0_34 *v3;

    v1 = (struct s_144af10f0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ae7930(v1) != 0) {
        v2 = (struct s_144af1170_2 *)sub_144ae7500(v1);
        v3 = ((struct s_140080cb0_32 *)(*(ptr_u *)(sub_144dd7540(v1->f0x9c_32) + 2200)));
        if (__builtin_expect(!!((uint8_t)sub_144af1170(a1, v1, v2, ((struct s_1400016d0_33 *)(v3))) == 0), 0)) {
            sub_144af1250(a1, v1, v2, (__clobbered_r9 & 0xffffffffffffff00) | v3->f0xfa_8); return;
        }
    }
    return;
}

int8_t sub_144af1170(struct class_1466d3810 *a1, struct s_140ad67e0_0 *a2, struct s_144af1170_2 *a3, struct s_144af1680_0 *a4)
{
    struct s_144af1170_32 *v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint32_t v6;

    if ((uint8_t)sub_144db7770(a1->f0x158_32) == 0) {
        return 0;
    }
    v1 = (struct s_144af1170_32 *)sub_144da6540(a3->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x10a0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((char *)(v2)) + 0x3580;
    if (__builtin_expect(!!((uint8_t)sub_144af1680(a4, ((struct s_144af1680_1 *)(v3))) == 0), 1)) {
        if ((uint8_t)sub_144af1770(a4, ((struct s_1430f24b0_55 *)(v3))) != 0) {
            if ((uint8_t)sub_144af1860(a2, a3) != 0) {
                v4 = *(uint64_u *)&g_146df5b88;
                v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                *(uint64_u *)&g_146df5b88 = v5;
                v6 = *(uint32_u *)&g_14abbef40 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.30517578f) + 0x61a8;
                a1->f0x158_32 = v6;
                return 1;
            }
        }
    }
    return 0;
}

void sub_144af1250(struct class_1466d3810 *a1, struct s_144af1250_1 *a2, struct s_144af1250_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v9, v13;
    struct s_144af1250_32 *v3;
    struct s_144af1250_33 *v4;
    uint32_t v5, v11;
    struct s_144af1250_34 *v6;
    uint8_t v7, v8;
    struct s_144af1250_35 *v10;
    struct s_1407afa80_0 *v12;

    if ((uint8_t)sub_1452e9060(68) == 0) {
        return;
    }
    if ((uint8_t)sub_144db7770(a1->f0x16c_32) == 0) {
        return;
    }
    if ((((uint8_t)a4 == 0) & (uint8_t)sub_144da28f0(a3->f0x9c_32)) != 1) {
        return;
    }
    if ((uint8_t)sub_140ad67e0(a2) != 0) {
        return;
    }
    if ((uint8_t)sub_1450a0e20(a3, 0) != 0) {
        return;
    }
    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = sub_1450e52e0(((void *)(v1 + 16)), 125);
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 125)   < 3000) {
        return;
    }
    v3 = (struct s_144af1250_32 *)sub_140a60af0(a2, 0);
    if (v3 == NULL) {
        return;
    }
    if ((uint32_t)sub_144dc06d0(v3->f0x88_32, *(uint32_u *)&g_14abbef40) < 5000) {
        return;
    }
    v4 = ((struct s_140240e40_0 *)(*(ptr_u *)&g_14ab5cdf8));
    v5 = (uint32_t)sub_144dc06c0(v4->f0xfdc_32);
    v6 = (struct s_144af1250_34 *)sub_144fd4560(v4);
    if (v6 == NULL) {
        return;
    }
    v7 = (uint8_t)sub_14245c590(((struct s_1400552e0_1 *)(v6->f0x1c0_64)), v6->f0x38c_32);
    if (v7 == 0 && v6->f0x38c_32 == 2) {
        return;
    }
    v8 = (v5 - 2001 < 3999) & v7;
    if (v5 <= 0xafc8 && v8 == 0) {
        return;
    }
    v9 = ((uint64_t)(sub_14245c030(((struct s_1400552e0_1 *)(v6->f0x1c0_64)))));
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_144af1250_35 *)a2->f0x20_64;
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x150_32;
    v12 = (struct s_1407afa80_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v11, 54);
    if (v12 == NULL) {
        return;
    }
    v13 = sub_14245fb50(v12, v9);
    if (__builtin_expect(!!(v8 != 0), 1)) {
        sub_144af1460(a1, a2, ((struct s_14003d350_38 *)(a3)), (uint8_t)v13); return;
    }
    if (v5 >= 0xafc9) {
        sub_144af14c0(a1, a2, ((struct s_14003d350_38 *)(a3)), (uint8_t)v13, v7);
    }
    return;
}

void sub_144af1460(struct class_1466d3810 *a1, struct s_141774370_0 *a2, struct s_144af1570_2 *a3, uint8_t a4)
{
    void *v1;

    if (a4 == 0) {
        if ((uint8_t)sub_1452e9060(70) == 0) {
            return;
        }
        v1 = (void *)&g_1466d3e4c;
    } else {
        if ((uint8_t)sub_1452e9060(69) == 0) {
            return;
        }
        v1 = (void *)&g_1466d3e48;
    }
    sub_144af1570(a1, a2, a3, v1); return;
}

void sub_144af14c0(struct class_1466d3810 *a1, struct s_141774370_0 *a2, struct s_144af1570_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2;

    v1 = a5;
    if (((v1 ^ 1) | a4) == 0) {
        v2 = (uint8_t)sub_1452e9060(72);
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!(v1 == 0 && a1->f0x170_8 == 0), 1)) {
        if ((uint8_t)sub_1452e9060(71) != 0) {
            sub_144af1570(a1, a2, a3, ((void *)(&g_1466d3e40))); return;
        }
    }
    if (v2 != 0) {
        if ((uint8_t)sub_144af1570(a1, a2, a3, ((void *)(&g_1466d3e44))) != 0) {
            a1->f0x170_8 = 1;
            return;
        }
    }
    return;
}

int32_t sub_144af1570(struct class_1466d3810 *a1, struct s_141774370_0 *a2, struct s_144af1570_2 *a3, void *a4)
{
    uint8_t v1;
    struct s_144af1570_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = *(uint32_u *)a4;
    v1 = a3->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1f8[23] = 1;
    *(uint8_t *)&local_1f8[17] = 1;
    v4 = sub_141774370(a2, ((struct s_140fbd330_1 *)(local_1f8)), 0);
    if ((uint8_t)v4 != 0) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        a1->f0x16c_32 = *(uint32_u *)&g_14abbef40 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.045776367f) + 3500;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v7 = *(uint64_u *)&local_1f8[216];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return v4;
}

int8_t sub_144af1680(struct s_144af1680_0 *a1, struct s_144af1680_1 *a2)
{
    uint32_t v1, v11, v12;
    struct s_144af1680_32 *v2;
    struct s_144e40a00_0 *v3;
    struct s_144af1680_33 *v4;
    float v5, v7, v8;
    uint128_t v6, v9, v10;
    uint128_t local_38;

    if ((a2->f0x5d8_8 & 1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144af1680_32 *)sub_145056860(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144af1680_33 *)v2->f0x18_64;
    if (v4 == NULL) {
        v5 = as_f32((uint32_t)sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v2)) + 16))));
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v2->f0x8c_f32 * v4->f0x9c_f32,   &v6);
        v5 = as_f32((uint32_t)v6);
    }
    v7 = v5 * *(float_u *)&g_14a945248;
    v8 = v7 * v7;
    sub_144e40a00(v3, &local_38);
    v9 = local_38;
    v10 = v_fmul32x4(v9, v9);
    if (!(v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) && ((uint32_t)a2->f0x5d8_16 & 0x180) != 0) {
        v11 = a2->f0x1a4_32;
        v12 = a2->f0x1c4_32;
        if (*(uint32_u *)&g_14abbef40 - (v11 > v12 ? v11 : v12) > 199) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144af1770(struct s_144af1770_0 *a1, struct s_144af1770_1 *a2)
{
    uint32_t v1, v5, v7, v10, v11;
    struct s_144af1770_32 *v2;
    struct s_144af1770_33 *v3;
    struct s_144af1770_34 *v4;
    uint8_t v6;
    uint64_t v8, v9;
    void *v12;

    if ((uint8_t)sub_140ec4bc0(((struct s_140ec4bc0_0 *)(a2)), 7000) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140e647f0(v1, 7000) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_144af1770_32 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144af1770_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144af1770_34 *)v3->f0x10a0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x2814_32;
    if (v5 == 0) {
        v6 = 0;
        return ((uint64_t)v4 & 0xffffffffffffff00) | ((a2->f0x5e8_f32 >= 7000.0f) & v6);
    }
    v7 = *(uint32_u *)&g_14abbef40 - 7000;
    v8 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
    v9 = 0;
    v10 = 0;
    v11 = 0;
    do {
        v12 = ((char *)((void *)v4)) + v9;
        if (*(uint32_u *)(((char *)(v12)) + 0x2864) < v7) goto continue_b11;
        if (*(uint8_t *)(((char *)(v12)) + 0x2860) != 1) {
            v11 = v11 + 1;
        } else {
            v10 = v10 + 1;
        }
    continue_b11:
        v9 = v9 + 80;
    } while (v8 != v9);
    v4 = (struct s_144af1770_34 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
    if (v10 > 2) {
        return (uint64_t)v4;
    }
    v6 = v11 > 3;
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((a2->f0x5e8_f32 >= 7000.0f) & v6);
}

int32_t sub_144af1860(struct s_140ad67e0_0 *a1, struct s_144af1860_1 *a2)
{
    uint8_t v1;
    struct s_144af1860_32 *v2;
    uint32_t v3, v4;
    uint64_t v5, v7;
    struct s_142aa7020_0 *v6;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_1e8[24];
    uint8_t local_1d0[204];
    uint8_t local_c8[20];

    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140ad67e0(a1) == 0) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[16] = 0x170e77c9;
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1d0[32] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
        *(uint8_t *)&local_1e8[23] = 1;
        *(uint8_t *)&local_1e8[17] = 1;
        v4 = (uint32_t)sub_141774370(a1, ((struct s_140fbd330_1 *)(local_1e8)), 0);
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1d0[202] != 0) {
            v5 = *(uint64_u *)&local_1d0[192];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
    } else {
        v6 = ((struct s_14098f600_0 *)(*(ptr_u *)&g_14ab739c0));
        sub_142aa80f0(((struct s_142aa80f0_0 *)(local_1e8)), ((void *)(&g_1466d3e50)), a1);
        v7 = sub_142aa7020(v6, ((struct s_140add3d0_1 *)(local_1e8)));
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d0));
        v4 = v7;
        if (v8 != NULL) {
            sub_1450cb0e0(v8, local_1d0);
        }
    }
    return v4;
}

void sub_144af1980(struct class_1466d3810 *a1)
{
    struct s_144af1980_32 *v1;
    uint64_t v2, v3, v5, v6;
    struct s_144af1980_33 *v4;
    uint64_t local_20;

    sub_144b04b60(a1);
    v1 = (struct s_144af1980_32 *)a1->f0x10_64;
    sub_144e523e0(&local_20, v1->f0xf8_16);
    v2 = local_20;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    local_20 = v3;
    a1->f0xae0_f32 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fffff), 2.3841858e-7f, 2.0f);
    v4 = (struct s_144af1980_33 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452fec40(v4->f0xd0_32, ((struct class_146628a10 *)(v4->f0x1e0_64)), 0) != 0 && v4->f0x770_32 == 10) {
        if (0.0f > f32_fma((float)(int64_t)(uint64_t)v4->f0x2e8_32, 0.001f, v4->f0x354_f32)) {
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            sub_1418fe5c0(v4, f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), 6.103702e-5f, 3.0f));
        }
    }
    return;
}

void sub_144af1a90(struct class_1466d3810 *a1, struct s_144af1a90_1 *a2)
{
    uint32_t v1, v4, v6, v9, v10;
    uint64_t v2, v5;
    struct s_144af1a90_32 *v3;
    struct s_144afa210_2 *v7;
    struct s_144af1a90_33 *v8;

    sub_144b047f0(a1);
    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (v3->f0x0_64 == 0) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (a1->f0x270_64 != 0) {
        v2 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144e2e0f0(a2->f0x9c_32, 0) == 0) {
        v5 = sub_144e2df50(a2->f0x9c_32);
        if (((uint8_t)sub_144aea720(a2) | (uint8_t)v5) != 0) {
            v2 = (uint32_t)(uint8_t)sub_144afc350(a1, a2) + 1;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if ((uint8_t)sub_144af9c70(a1, 0, 0, 0) != 0) {
            v2 = 15;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if ((uint8_t)sub_144b03060(a1, a2, 0, 0, 0) != 0) {
            return;
        }
        v6 = a1->f0x120_32;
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
                v7 = (struct s_144afa210_2 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
            }
        }
        if ((uint8_t)sub_144af9a60(a1, a2, v7) == 0) {
            if ((uint8_t)sub_144af61f0(a1) == 0) {
                v2 = (uint32_t)(uint8_t)sub_144afc350(a1, a2) + 1;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
            v2 = 20;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        return;
    }
    sub_144aea720(a2);
    v2 = (uint32_t)(uint8_t)sub_144afc350(a1, a2) + 1;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144af1c10(struct class_1466d3810 *a1, struct s_144af1c10_1 *a2)
{
    uint32_t v1, v4, v6, v7, v11, v20;
    struct s_144f02e30_0 *v2;
    uint64_t v3, v12, v15, v16, v17, v18, v21;
    struct s_144af1c10_32 *v5;
    void *v8, *v9, *v22, *v23;
    struct s_144af1c10_33 *v10;
    struct s_140264ac0_0 *v13;
    struct s_144af1c10_34 *v14;
    bool v19;
    uint8_t local_29;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_144f02e30(v2, 0);
    }
    v4 = a1->f0x120_32;
    if (v4 == 0x1ffff) {
        sub_144b04600(a1); return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        sub_144b04600(a1); return;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        sub_144b04600(a1); return;
    }
    v8 = (void *)v5->f0x0_64;
    if (__builtin_expect(!!(((v8 == NULL) | (v3 == 0)) != 0), 0)) {
        sub_144b04600(a1); return;
    }
    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v9)) + 156)) != 0) {
        v10 = (struct s_144af1c10_33 *)sub_144ef6280(v1);
        if (v10 == NULL) {
            v11 = v1;
        } else {
            v10->f0x7e_8 = v10->f0x7e_8 | 1;
            v11 = a2->f0x9c_32;
        }
        v12 = sub_144e6ea40(v11);
        if (v12 != 0) {
            v13 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v12)));
            local_29 = 1;
            sub_140264ac0(v13, 0x1d0ec653, &local_29, 0x8000);
        }
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v23);
            }
            ((struct class_1466d8180 *)((struct class_1466d8180 *)v23))->ctor(((void *)(v3)), v9, 0);
            *(uint8_t *)(((char *)(v23)) + 866) = 1;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v23)), 0);
            sub_144b04600(a1); return;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}

void sub_144af1dc0(struct class_1466d3810 *a1, struct s_144af1dc0_1 *a2)
{
    uint32_t v1, v4, v5, v9;
    struct s_142d59f50_1 *v2;
    struct s_144af1dc0_32 *v3;
    uint64_t v6, v7;
    struct s_144b04000_1 *v8;

    v1 = a1->f0x120_32;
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
            v2 = (struct s_142d59f50_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_144b03bf0(a1);
    sub_144af7d40(a1);
    if (!((uint8_t)sub_144e2e0f0(a2->f0x9c_32, 0) == 0)) {
        sub_144aea720(a2);
    } else {
        v6 = sub_144e2df50(a2->f0x9c_32);
        if (((uint8_t)sub_144aea720(a2) | (uint8_t)v6) == 0) {
            if (v2 == NULL) {
                v7 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
            }
            if ((uint8_t)sub_144af6380(a1) != 0) {
                v7 = 21;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
            }
            if ((uint8_t)sub_144af95b0(a1) != 0) {
                return;
            }
            if ((uint8_t)sub_144af98f0(a1) != 0) {
                return;
            }
            if ((uint8_t)sub_140bc3f00(a2) != 0) {
                v7 = 7;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
            }
            if ((uint8_t)sub_144af9c70(a1, 0, 0, 0) != 0) {
                v7 = 15;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
            }
            if ((uint8_t)sub_144b02ff0(a1, a2) != 0) {
                return;
            }
            if ((uint8_t)sub_144b03060(a1, a2, 0, 0, 0) != 0) {
                return;
            }
            if ((uint8_t)sub_144af9a60(a1, a2, v2) != 0) {
                return;
            }
            if ((uint8_t)sub_144af61f0(a1) != 0) {
                v7 = 20;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
            }
            if ((uint8_t)sub_144afc350(a1, a2) != 0) {
                v7 = 2;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
            }
        }
    }
    v8 = (struct s_144b04000_1 *)sub_1452e6fb0(a2, 0, 1);
    v9 = a1->f0x17c_32;
    if (v8 == NULL) {
        if (v9 != 0) {
            sub_141bee840(a2, 0x7c0b2ec7);
            a1->f0x6f8_32 = *(uint32_u *)&g_14abbef40;
        }
        a1->f0x17c_32 = 0;
        a1->f0x760_8 = a1->f0x760_8 & 0xfb;
        return;
    }
    if (v9 == 0) {
        a1->f0x17c_32 = *(uint32_u *)&g_14abbef40;
        sub_140d91ee0(a2, 0x7c0b2ec7, 0); return;
    }
    sub_144b03dd0(a1);
    if (v2 == NULL) {
        return;
    }
    sub_144b04000(((struct s_1400016d0_33 *)(a1->f0x10_64)), v8);
    sub_144b041e0(a1, v2);
    sub_144b02150(a2, v2);
    sub_142d59f50(a2, v2); return;
}

void sub_144af2030(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x1d0ec653); return;
}

void sub_144af2060(struct class_1466d3810 *a1, struct s_144af2060_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_144af2060_32 *v2;
    uint32_t v3, v4, v13;
    uint64_t v5, v8, v9, v10, v11, v14, v17, v18;
    struct s_144af2060_33 *v6;
    struct s_144af2060_34 *v7;
    bool v12;
    void *v15, *v16;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x794_32 = 0;
        sub_144b03bc0(a1); return;
    }
    v2 = (struct s_144af2060_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        a1->f0x794_32 = 0;
        sub_144b03bc0(a1); return;
    }
    a1->f0x128_64 = 0x110049082;
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_1436003b0(v3, 2) != 0) {
        v4 = v3;
        v5 = 0x110049082;
    } else {
        a1->f0x128_64 = 0x190049082;
        v4 = a2->f0x9c_32;
        v5 = 0x190049082;
    }
    if ((uint8_t)sub_1436003b0(v4, 3) == 0) {
        v5 = v5 | 0x40000000;
        a1->f0x128_64 = v5;
        v4 = a2->f0x9c_32;
    }
    v6 = (struct s_144af2060_33 *)((void * (*)(FD_ANYARGS))sub_145226dc0)(v4, 3);
    if (v6 != NULL && v6->f0x684_32 == 0) {
        a1->f0x128_64 = v5 | 0x2000000000;
    }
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
            v17 = a1->f0x128_64;
            ((struct class_1466d7400 *)((struct class_1466d7400 *)v16))->ctor(sub_144f3a220(v2->f0xe80_32), v17, 1.5f);
            v18 = sub_143600340(a2->f0x9c_32);
            sub_144b34870(((struct class_1466d7400 *)(v16)), (uint32_t)v18);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            a1->f0x794_32 = 0;
            sub_144b03bc0(a1); return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_144af2210(struct class_1466d3810 *a1, struct s_144af2210_1 *a2)
{
    uint64_t v1, v2, v3, v13;
    uint32_t v4, v6, v11, v15, v16, v22, v24, v25;
    struct s_144af2210_34 *v5;
    uint8_t v7, v8, v9, v10, v18, v19, v20;
    struct s_144afa210_2 *v12, *v17;
    struct s_144af2210_35 *v14;
    struct s_144af2210_32 *v21;
    struct s_144af2210_33 *v23;
    void *v26, *v27;
    uint8_t local_2a;
    uint8_t local_29;

    sub_144b02e60(a1->f0x120_32, a2);
    sub_144b02f10(a1);
    sub_144af7d40(a1);
    if ((uint8_t)sub_144e2e0f0(a2->f0x9c_32, 0) == 0) {
        v1 = sub_144e2df50(a2->f0x9c_32);
        if (((uint8_t)sub_144aea720(a2) | (uint8_t)v1) == 0) {
            v2 = sub_144af9be0(a1, &local_29, &local_2a);
            if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
                if ((uint8_t)sub_144b02f40(a1->f0x128_64, a2->f0x9c_32) != 0) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    return;
                }
            }
            if ((uint8_t)sub_140bc3f00(a2) != 0) {
                v3 = 7;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                return;
            }
            if ((uint8_t)sub_144af6380(a1) != 0) {
                v3 = 21;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                return;
            }
            sub_144b02f90(a2->f0x9c_32);
            v4 = a1->f0x120_32;
            if (v4 == 0x1ffff) {
                v3 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                return;
            }
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) != 0) {
                v3 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                return;
            }
            if ((v6 & 0x7fe0000) != (v4 & 0xfffe0000) || v5->f0x0_64 == 0) {
                v3 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                return;
            }
            if ((uint8_t)sub_144ae8e30(a1, a2) != 0) {
                v3 = 18;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                return;
            }
            if ((uint8_t)v2 == 0) {
                if ((uint8_t)sub_144af95b0(a1) != 0) {
                    return;
                }
                if ((uint8_t)sub_144af98f0(a1) != 0) {
                    return;
                }
                if ((uint8_t)sub_144af9c70(a1, 0, 0, 0) != 0) {
                    v3 = 15;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                    return;
                }
                if (__builtin_expect(!!((uint8_t)sub_144b02ff0(a1, a2) != 0), 0)) {
                    return;
                }
                if ((uint8_t)sub_144ae8ee0(a1, ((char *)((void *)a1)) + 1896) != 0) {
                    v3 = 8;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                    return;
                }
                v7 = local_29;
                v8 = v7;
                v9 = local_2a;
                v10 = v9;
                if ((uint8_t)sub_144b03060(a1, a2, 0, v7, v9) != 0) {
                    return;
                }
                v11 = a1->f0x120_32;
                if (__builtin_expect(!!(v11 == 0x1ffff), 0)) {
                    v12 = NULL;
                    v13 = sub_144af9a60(a1, a2, v12);
                } else {
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v15 = v11 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) {
                        v17 = NULL;
                    } else if ((v16 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                        v17 = NULL;
                    } else {
                        v17 = (struct s_144afa210_2 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
                    }
                    v13 = sub_144af9a60(a1, a2, v17);
                }
            } else {
                if ((uint8_t)sub_144b02ff0(a1, a2) != 0) {
                    return;
                }
                v18 = local_29;
                v8 = v18;
                v19 = local_2a;
                v10 = v19;
                v13 = sub_144b03060(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1, v18, v19);
            }
            if ((uint8_t)v13 != 0) {
                return;
            }
            if ((uint8_t)sub_144ae92d0(a1, a2, 0, (uint32_t)v2, v8, v10) != 0) {
                v3 = 1;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                return;
            }
            v20 = (uint8_t)sub_144afa000(a1);
            if (v20 != 0) {
                a1->f0x790_8 = v20;
                v3 = 19;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                return;
            }
            if ((uint8_t)sub_144af61f0(a1) != 0) {
                v3 = 20;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                return;
            }
            sub_144b030f0(a1, a2);
        }
    } else {
        sub_144aea720(a2);
    }
    v21 = (struct s_144af2210_32 *)a1->f0x20_64;
    if (((v21 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v21->f0xd0_32 & 0x7ff) == 221) {
        v21->f0x57c_32 = a1->f0xd8_32;
    }
    v22 = a1->f0x120_32;
    if (v22 == 0x1ffff) {
        return;
    }
    v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v24 = v22 & 0x1ffff;
    v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
    if ((~v25 & v23->f0x30_32) != 0) {
        return;
    }
    if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) {
        return;
    }
    v26 = (void *)v23->f0x0_64;
    if (v26 == NULL) {
        return;
    }
    v27 = ((char *)(v26)) + v24 * v23->f0x8_32;
    sub_144b031a0(a1, ((struct s_1400016d0_33 *)(v27)));
    sub_144b033a0(a1, a2, ((struct s_140c4e090_32 *)(v27)));
    sub_144b02150(a2, ((struct s_1400016d0_33 *)(v27)));
    sub_142d59f50(a2, ((struct s_1400016d0_33 *)(v27))); return;
}

void sub_144af25d0(struct class_1466d3810 *a1, struct s_144b02dd0_0 *a2)
{
    struct s_1400b25e0_0 *v1;
    uint8_t local_1a;
    uint8_t local_19;

    a1->f0x128_64 = 0;
    sub_144b02dd0(a2);
    a1->f0x762_8 = a1->f0x762_8 & 0xfd;
    a1->f0xadc_32 = 0;
    v1 = (struct s_1400b25e0_0 *)sub_1452c44c0(a2);
    if (v1 != NULL) {
        sub_1400b25e0(v1, 0xcf604d7e);
        sub_1400b25e0(v1, 0xba1e22fa);
        local_19 = 255;
        sub_140ac7480(v1, 0xe01f1598, ((uint64_t)(sub_144b013a0)), a1, ((uint64_t)(&local_19)));
        local_1a = 255;
        sub_140ac7480(v1, 0x6fddd1d5, ((uint64_t)(sub_144b013b0)), a1, ((uint64_t)(&local_1a)));
    }
    sub_144b02e30(a1); return;
}

void sub_144af2690(struct class_1466d3810 *a1)
{
    uint32_t v1, v3;
    struct s_144af2690_32 *v2;
    uint64_t v4;

    v1 = a1->f0x120_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v4 = 0;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
                }
            }
        }
    }
    if ((uint8_t)sub_144af6380(a1) == 0) {
        return;
    }
    v4 = 21;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_144af2710(struct class_1466d3810 *a1, struct s_144af2710_1 *a2)
{
    uint32_t v1, v3, v4, v8, v10, v25;
    struct s_144af2710_32 *v2;
    void *v5, *v11, *v16, *v19;
    uint64_t v6, v17, v18, v23, v24;
    struct s_14529f360_0 *v7;
    struct s_144af2710_33 *v9;
    struct s_144af2710_34 *v12;
    struct s_14152f9d0_0 *v13;
    struct s_1411e4d90_1 *v14;
    uint16_t v15;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint8_t local_8f8[16];
    uint128_t local_8e8;
    uint8_t local_8d8[16];
    uint32_t local_8c8;
    uint8_t local_838[132];
    uint8_t local_6b0[368];
    uint64_t local_488;
    uint8_t local_480[20];
    uint8_t local_3a8[148];
    uint8_t local_220[480];

    v1 = a1->f0x120_32;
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
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x6ec_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
    if ((~v10 & v9->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000) || v9->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x6f0_8 == 255) {
        return;
    }
    v11 = ((char *)(v5)) + v6;
    sub_140a2b1c0(v7);
    local_8e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_8e8, local_8d8);
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    sub_144b02bf0(local_8f8, ((struct s_1400016d0_33 *)((a1->f0x6ec_32 & 0x1ffff) * v12->f0x8_32 + v12->f0x0_64)), a1->f0x6f0_8, local_8d8);
    v13 = (struct s_14152f9d0_0 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v11)) + 156));
    if (v13 == NULL) {
        v14 = (struct s_1411e4d90_1 *)&g_14a954e40;
    } else {
        v14 = (uint8_t)sub_144eea7a0(v13, 0) != 0 ? (struct s_1411e4d90_1 *)&g_14a954e60 : (struct s_1411e4d90_1 *)&g_14a954e40;
    }
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(v14, local_8f8);
    *(uint32_u *)&local_6b0[364] = *(uint32_u *)(g_1461714a0 + ((uint64_t)(a1->f0x6f0_8 == 1) << 2));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_838)));
    sub_140f20540(v7, ((struct class_1461bf888 *)(&local_8c8)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 400)), ((struct class_1461bf888 *)(&local_8c8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    *(ptr_u *)local_838 = (void *)&g_1466e1680;
    v15 = *(uint16_u *)&local_480[18];
    if (v15 != 0) {
        v16 = *(ptr_u *)&local_480[8];
        v17 = (uint32_t)v15 << 3;
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
            if (v20 != NULL) {
                sub_1450cb0e0(v20, v19);
            }
            v18 = v18 + 8;
            *(uint64_u *)v19 = 0;
        } while (v17 != v18);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v22 = (struct s_1450cb0e0_0 *)local_488;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, &local_488);
    }
    v23 = sub_144af89d0(((struct s_1400016d0_33 *)(v11)));
    if ((int32_t)a1->f0x224_32 <= -1) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_3a8)));
        *(uint32_u *)&local_3a8[144] = (uint8_t)v23 != 0 ? (uint32_t)0x729b089c : 0xd53789cc;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_3a8)), ((struct s_1400016d0_33 *)(v11)), 0);
        sub_140908a10(((struct s_140908a10_0 *)(local_838)), 0, 82, 0xffffffff, ((uint64_t)(local_3a8)), 1, 1);
        sub_1452a2530(a2, ((char *)((void *)a1)) + 544, ((struct s_1401013c0_1 *)(local_838)), 1);
        sub_1411b96e0(a2->f0x9c_32, 6, 1);
        ((uint64_t (*)(FD_ANYARGS))sub_1452a2430)(local_6b0, 6);
        sub_1452a2430(local_220);
    }
    if ((((uint8_t)v23 ^ 1) | (a1->f0x6e8_32 == -1)) == 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_3a8)));
        local_8c8 = 0x65756124;
        sub_140afa170(((struct s_140afa170_0 *)(local_838)), &local_8c8, 3, ((struct s_14048a690_39 *)(local_3a8)), 0);
        sub_140afa120(a2->f0x9c_32, ((char *)((void *)a1)) + 1768, ((struct s_14007cb10_16 *)(local_838)));
        if (*(uint16_u *)&local_838[130] != 0) {
            v24 = *(uint64_u *)&local_838[120];
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        }
    }
    if ((uint8_t)v23 == 0) {
        v25 = 0;
    } else {
        v25 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x6f4_32 = v25;
    return;
}

void sub_144af2b20(struct class_1466d3810 *a1, struct s_144af2b20_1 *a2)
{
    uint32_t v1, v4, v5, v7, v9, v10;
    uint64_t v2, v14, v17;
    struct s_144af2b20_32 *v3;
    void *v6, *v11, *v12, *v13;
    struct s_144af2b20_33 *v8;
    uint8_t v15;
    struct s_1403e5eb0_0 *v16;
    uint8_t local_1b8[20];
    uint8_t local_198[224];
    uint8_t local_b8[144];

    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v7 = a1->f0x6ec_32;
    if (v7 == 0x1ffff) {
        v2 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        v2 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v11 = (void *)v8->f0x0_64;
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        v2 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v12 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v13 = ((char *)(v11)) + v9 * v8->f0x8_32;
    v14 = ((uint64_t)(sub_144afa210(a1, a2->f0x9c_32, ((struct s_1400016d0_33 *)(v12)))));
    if (v14 != 0 && v14 != (uint64_t)v13) {
        v2 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (a1->f0x6f0_8 == 255) {
        v2 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v15 = (uint8_t)sub_144afa000(a1);
    if (v15 != 0) {
        a1->f0x790_8 = v15;
        v2 = 19;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144afa380(a1, a2, ((struct s_1400016d0_33 *)(v12)), ((struct s_1400016d0_33 *)(v13)), ((uint64_t)(((char *)((void *)a1)) + 1776)), 0) != 0) {
        v16 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v16 != NULL) {
            *(ptr_u *)local_1b8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_198)));
            *(ptr_u *)local_1b8 = (void *)&g_1466e16d8;
            *(uint32_u *)&local_198[180] = 0x3f800000;
            *(uint8_t *)&local_198[176] = 0;
            *(uint8_t *)&local_198[192] = 0;
            *(uint64_u *)&local_198[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_198[216] = 0x4234000041a00000;
            *(uint32_u *)&local_1b8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_198)));
            v17 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_198[112] = 0;
            *(uint64_u *)&local_198[136] = v17;
            *(uint64_u *)&local_198[120] = 0;
            *(uint32_u *)&local_198[160] = 0xbf800000;
            *(uint32_u *)&local_198[152] = 0;
            *(uint8_t *)&local_198[176] = 0;
            *(uint8_t *)&local_198[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_1b8)), 1);
            sub_141980e20(((struct class_1466e16d8 *)(local_1b8)), ((struct s_1400016d0_33 *)(v12)));
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            sub_1405bd7f0(v16, ((struct s_140003340_34 *)(local_1b8)), ((struct class_1461bf888 *)(local_b8)));
            if ((uint8_t)sub_1403e5eb0(v16, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 400))) != 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
        }
        return;
    }
    v2 = 0;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144af2d90(struct class_1466d3810 *a1, struct s_144af2d90_1 *a2)
{
    struct s_1450703d0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1450703d0_0 *)sub_144f99170(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_1450703d0(v1, ((char *)((void *)a1)) + 544, 0);
    }
    if ((int32_t)a1->f0x224_32 <= -1) {
        sub_1411b96e0(a2->f0x9c_32, 6, 0);
    }
    if (a1->f0x6e8_32 != -1) {
        sub_140c5ad70(a2->f0x9c_32, ((char *)((void *)a1)) + 1768);
    }
    a1->f0x6f8_32 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x6f4_32;
    if (v2 != 0) {
        v3 = sub_144dc06c0(v2);
        if ((uint32_t)v3 <= *(uint32_u *)&g_14a9451dc) {
            return;
        }
        a1->f0x6f4_32 = 0;
    }
    a1->f0x6ec_32 = 0x1ffff;
    a1->f0x6f0_8 = 255;
    return;
}

void sub_144af2e40(struct class_1466d3810 *a1, uint32_t a2)
{
    struct s_144af2e40_32 *v1;
    uint16_t v2;

    v1 = (struct s_144af2e40_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if ((((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) || ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0)) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1446cf490())), 0); return;
    }
    return;
}

void sub_144af2ea0(struct class_1466d3810 *a1)
{
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_144af2ed0(struct class_1466d3810 *a1, struct s_144af2ed0_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v7, v8, v19, v27;
    struct s_144af2ed0_32 *v2;
    struct s_144af2ed0_33 *v3;
    struct s_144af2ed0_34 *v6;
    void *v9, *v21, *v22, *v23;
    uint128_t v10, v11, v12;
    struct s_144af2ed0_35 *v13;
    uint64_t v14, v15, v16, v17, v20;
    bool v18;
    struct s_142974eb0_0 *v24;
    uint8_t v25;
    struct s_144af2ed0_36 *v26;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[32];

    sub_140b78e60(a2, 0, (a3 & 0xffffffffffff0000) | 0xffff);
    sub_143206350(a2, 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
    sub_143205980(a2, 0);
    v1 = a2->f0x9c_32;
    v2 = (struct s_144af2ed0_32 *)sub_144da10f0(v1);
    v3 = (struct s_144af2ed0_33 *)sub_1430087b0(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v4 = a1->f0x120_32;
    if (v4 == 0x1ffff) {
        v5 = 0x21005c;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = 0x21005c;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = 0x21005c;
        } else {
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) {
                v5 = 0x21005c;
            } else {
                local_88 = *(uint128_t *)(((char *)(v9)) + v7 * v6->f0x8_32 + 112);
                sub_144dc3790(&local_88, &local_68);
                local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_98, &local_78);
                v10 = v_fsub32x4(local_78, local_68);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 2500.0f ? (uint32_t)0x21005c : 0x10054;
            }
        }
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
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
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v22))->ctor(v3, v5, 0);
            *(uint32_u *)(((char *)(v22)) + 1072) = 0x40200000;
            v23 = (void *)v2->f0x658_64;
            VCALL(v23, 8)(v23, v22, 1);
            VCALL(&v2->f0x640_64, 5)(((char *)((void *)v2)) + 1600);
            v24 = (struct s_142974eb0_0 *)sub_1404dd490(a2->f0x9c_32);
            if (v24 != NULL) {
                sub_142974eb0(v24);
            }
            v25 = v3->f0x30_8;
            v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
            v27 = (uint32_t)(((uint64_t)v3 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
            local_9c = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_50 = &local_9c;
            *(ptr_u *)&local_50[8] = (void *)sub_1438cc5b0;
            *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
            return;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

void sub_144af3180(struct class_1466d3810 *a1, struct s_140d303a0_0 *a2)
{
    uint64_t v1;
    float v2;

    v1 = sub_141a8b7c0(a2);
    v2 = a1->f0xd4_f32;
    if ((~(uint8_t)v1 & (v2 > 0.5f)) != 0 || v2 > 5.0f) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        sub_140d303a0(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    return;
}

void sub_144af31f0(struct class_1466d3810 *a1, struct s_144af31f0_1 *a2)
{
    uint32_t v1, v3, v4, v8, v13, v20, v21, v29, v34, v43;
    struct s_144af31f0_32 *v2;
    void *v5, *v6, *v9, *v31, *v32, *v45, *v46;
    uint64_t v7, v24, v25, v26, v27, v30, v33, v38, v39, v40, v41, v44;
    struct s_145224ba0_0 *v10, *v12, *v15, *v17;
    struct s_145224ba0_1 *v11, *v14, *v16, *v18;
    struct s_140264ac0_0 *v19;
    struct s_144af31f0_34 *v22;
    struct s_144af31f0_35 *v23;
    bool v28, v42;
    struct s_144f02e30_0 *v35;
    struct s_144af31f0_36 *v36;
    struct s_144af31f0_37 *v37;
    struct s_144af31f0_38 *v47;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x120_32;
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
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((uint64_t)(sub_1452da260(a2)));
    v8 = a1->f0x768_32 - 1;
    if (v8 <= 4) {
        switch ((uint64_t)v8) {
        case 0:
            v9 = ((char *)((void *)a1)) + 2224;
            sub_145224ba0(((struct s_1401013c0_1 *)(v9)), ((struct s_1400016d0_33 *)(((void * (*)(FD_ANYARGS))sub_144aeaed0)(a1->f0x120_32, 112))), 0);
            if (v7 != 0) {
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v7))))), 92, ((char *)((void *)a1)) + 612, 0, 5);
            }
            break;
        case 1:
            v10 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2224));
            v11 = (struct s_145224ba0_1 *)((void * (*)(FD_ANYARGS))sub_144aeae30)(v6, 112);
            sub_145224ba0(v10, v11, 0);
            break;
        case 2:
            v12 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2224));
            v13 = *(uint32_u *)(a1->f0x10_64 + 156);
            local_58 = *(uint128_t *)(((char *)(v6)) + 112);
            v14 = (struct s_145224ba0_1 *)sub_144aea8b0(v13, &local_58);
            sub_145224ba0(v12, v14, 0);
            break;
        case 3:
            v15 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2224));
            v16 = (struct s_145224ba0_1 *)sub_144aeaa90(a1->f0x10_64, a1->f0xd0_32, ((struct s_140001440_32 *)(v6)));
            sub_145224ba0(v15, v16, 0);
            break;
        case 4:
            v17 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2224));
            v18 = (struct s_145224ba0_1 *)sub_144aeace0(a1, ((struct s_1400016d0_33 *)(v6)));
            sub_145224ba0(v17, v18, 0);
            break;
        default:
            __unreachable();
        }
    }
    v19 = (struct s_140264ac0_0 *)sub_1452c44c0(a2);
    if (v19 != NULL) {
        local_59 = 1;
        sub_140264ac0(v19, 0x2fc0b33, &local_59, 0x8000);
    }
    v20 = a1->f0x768_32;
    if (!(v20 == 2 || v20 == 4)) {
        v34 = a2->f0x9c_32;
    } else {
        v21 = a2->f0x9c_32;
        v22 = (struct s_144af31f0_34 *)sub_144efb270(v21);
        if (v22 != NULL && v22->f0x13c_32 != 0) {
            v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v24 = v23->f0x20_64;
            for (;;) {
                if ((uint32_t)v24 == 0x1fffe) break;
                v25 = (uint64_t)(uint32_t)v24 << 2;
                v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
                v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
                v28 = v24 == v27;
                if (v24 == v27) {
                    v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                    v30 = v23->f0x28_64 + v25;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
                    v31 = (void *)v23->f0x0_64;
                    if (v31 == NULL) break;
                    v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
                    if (v23->f0x18_64 != 0) {
                        sub_14004c030(v23, v32);
                    }
                    ((struct class_1466d7400 *)((struct class_1466d7400 *)v32))->ctor(v6, 0x30049082, 1.5f);
                    v33 = sub_143600340(a2->f0x9c_32);
                    sub_144b34870(((struct class_1466d7400 *)(v32)), (uint32_t)v33);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v32)), 0); return;
                }
                v24 = v28 ? v24 : v27;
            }
            __trap("bp");
        }
        v34 = v21;
    }
    v35 = (struct s_144f02e30_0 *)sub_144f02de0(v34);
    if (v35 == NULL) {
        return;
    }
    v36 = (struct s_144af31f0_36 *)sub_144f02e30(v35, 0);
    if (v36 == NULL) {
        return;
    }
    v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v38 = v37->f0x20_64;
    for (;;) {
        if ((uint32_t)v38 == 0x1fffe) break;
        v39 = (uint64_t)(uint32_t)v38 << 2;
        v40 = (*(uint32_u *)(v37->f0x28_64 + v39) & 0x1ffff) | (v38 & 0xffffffff00000000);
        v41 = atomic_cas64((uint64_t)&v37->f0x20_64, v38, v40);
        v42 = v38 == v41;
        if (v38 == v41) {
            v43 = atomic_add32((uint64_t)&v37->f0x10_32, 1);
            v44 = v37->f0x28_64 + v39;
            *(uint32_u *)v44 = *(uint32_u *)v44 | v37->f0x30_32;
            v45 = (void *)v37->f0x0_64;
            if (v45 == NULL) break;
            v46 = ((char *)(v45)) + v37->f0x8_32 * (uint32_t)v38;
            if (v37->f0x18_64 != 0) {
                sub_14004c030(v37, v46);
            }
            local_48 = 0;
            ((struct class_1466d85a0 *)((struct class_1466d85a0 *)v46))->ctor(v36, ((struct s_14003d350_38 *)(v6)), -1.0f, 1, ((uint64_t)(&local_48)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v46)), 0);
            v47 = (struct s_144af31f0_38 *)v36->f0x1250_64;
            if (v47 == NULL || v47->f0x480_32 != 14) {
                return;
            }
            v47->f0x4b4_32 = 3;
            sub_144ae3250(((struct s_144ae3250_0 *)(v47)), ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 2224))); return;
        }
        v38 = v42 ? v38 : v41;
    }
    __trap("bp");
}

void sub_144af35a0(struct class_1466d3810 *a1, struct s_144af35a0_1 *a2)
{
    uint32_t v1, v4, v5, v10;
    uint64_t v2, v7;
    struct s_144af35a0_32 *v3;
    void *v6, *v9;
    struct s_144af35a0_33 *v8;
    struct s_144af35a0_34 *v11;

    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v7 = v4 * v3->f0x8_32;
    if ((uint8_t)sub_144af95b0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_144af98f0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_144ae92d0(a1, a2, 0, 0, 0, 0) != 0) {
        v2 = 1;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144ae8ee0(a1, 0) == 0) {
        v2 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144af61f0(a1) != 0) {
        v2 = 20;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_144b261a0(((struct s_1400016d0_33 *)((a1->f0x120_32 & 0x1ffff) * v8->f0x8_32 + v8->f0x0_64))) != 0) {
        v2 = 2;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144af6380(a1) != 0) {
        v2 = 21;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v9 = ((char *)(v6)) + v7;
    sub_144b01420(a1);
    sub_144b016d0(a1);
    sub_144b01870(a1);
    sub_144b019d0(a1);
    sub_144b01c00(a1);
    sub_144b01cb0(a1);
    sub_144b01da0(a1);
    sub_144b01f60(a1, ((struct s_1400016d0_33 *)(v9)));
    sub_144b02150(a2, ((struct s_1400016d0_33 *)(v9)));
    v10 = a1->f0x768_32;
    if (v10 == 4 || v10 == 2) {
        v11 = (struct s_144af35a0_34 *)sub_144efb270(a2->f0x9c_32);
        if (v11 != NULL && v11->f0x13c_32 != 0) {
            sub_144af6b60(a1, a2, 0); return;
        }
    }
    return;
}

void sub_144af3770(struct class_1466d3810 *a1, struct s_144af3770_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1450703d0_0 *v4;
    struct s_144f02e30_0 *v5;
    struct s_144af3770_32 *v6;
    struct s_144af3770_33 *v7;
    struct s_1402191e0_0 *v8;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = a2->f0x9c_32;
    v2 = sub_14526f780(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v2))), ((char *)((void *)a1)) + 612, 0, 0);
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_1450703d0_0 *)sub_144f99170(v3);
    if (v4 != NULL) {
        sub_1450703d0(v4, ((char *)((void *)a1)) + 544, 0);
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if (v5 != NULL) {
        v6 = (struct s_144af3770_32 *)sub_144f02e30(v5, 0);
        if (v6 != NULL) {
            v7 = (struct s_144af3770_33 *)v6->f0x1250_64;
            if (v7 != NULL && v7->f0x480_32 == 14) {
                v7->f0x4b4_32 = 0;
                sub_144ae6e50(((struct s_140992380_33 *)(v7)));
            }
        }
    }
    v8 = (struct s_1402191e0_0 *)sub_1452c44c0(a2);
    if (v8 != NULL) {
        sub_1402191e0(v8, 0x2fc0b33);
        sub_1402191e0(v8, 0xaa0f41a2);
        local_21 = 0;
        sub_140264ac0(v8, 0x73030e66, &local_21, 0x8000);
        local_22 = 255;
        sub_140ac7480(v8, 0xe01f1598, ((uint64_t)(sub_144b013a0)), a1, ((uint64_t)(&local_22)));
        local_23 = 255;
        sub_140ac7480(v8, 0x6fddd1d5, ((uint64_t)(sub_144b013b0)), a1, ((uint64_t)(&local_23)));
    }
    a1->f0x768_32 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2224)));
    local_24 = 0;
    sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 2288)), ((uint64_t)(&local_24)), 0xadd6749b, a2);
    a1->f0x268_32 = 0;
    a1->f0x762_8 = a1->f0x762_8 & 0xed;
    a1->f0xadc_32 = 0;
    return;
}

void sub_144af3900(struct class_1466d3810 *a1)
{
    uint64_t v1, v2;
    uint8_t local_30[37];

    a1->f0x5c8_8 = 0;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x5c9_8 = ((uint32_t)v2 & 0x7fff) < 0x3fff;
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x27c_8 = (uint8_t)sub_144ae9660(a1, 1);
    if ((uint8_t)sub_144afda70(a1->f0x120_32) != 0) {
        if (a1->f0x604_32 == 0) {
            *(uint128_u *)&local_30[8] = 0;
            *(uint64_u *)&local_30[24] = 0x20ffffffff;
            *(uint32_u *)&local_30[32] = 0;
            *(uint8_t *)&local_30[36] = 0;
            a1->f0x604_32 = 1;
            a1->f0x628_32 = 0;
            a1->f0x608_64 = 0;
            a1->f0x62c_8 = 0;
            a1->f0x620_64 = 0x20ffffffff;
            *(uint128_t *)(((char *)((void *)a1)) + 1552) = 0;
            *(uint64_u *)local_30 = 0;
            sub_144e510e0(((struct class_1463708a0 *)(local_30)));
        }
    }
    return;
}

void sub_144af39d0(struct class_1466d3810 *a1)
{
    uint64_t v1, v11;
    int8_t v2;
    uint32_t v3, v4, v6, v7, v18, v20, v21, v27;
    struct s_144af39d0_33 *v5;
    void *v8, *v22, *v30;
    struct s_144af39d0_34 *v9;
    struct s_144af39d0_35 *v10;
    uint128_t v12, v13, v25, v26, v28, v31, v32, v33;
    struct s_140069300_0 *v14;
    struct s_144af39d0_36 *v15;
    uint8_t v16, v17;
    struct s_144af39d0_39 *v19;
    struct s_144af39d0_40 *v23;
    struct s_140b90990_0 *v24;
    struct s_144af39d0_41 *v29;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_dc[20];
    uint8_t local_c8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_144afda70(a1->f0x120_32) == 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 10); return;
    }
    v1 = sub_144afca50(a1);
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0x5c8_8;
    } else {
        local_f8 = 0;
        if ((uint8_t)sub_144b012c0(a1, &local_10c, &local_f8) == 0) {
            return;
        }
        v3 = local_10c;
        if (v3 == 0) {
            return;
        }
        if (v3 == 1) {
            *(uint32_u *)local_108 = 0;
            *(uint64_u *)&local_108[8] = 0;
            sub_1453b7790(((struct s_14075cca0_32 *)(local_108)));
            v4 = a1->f0x120_32;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = (struct s_144af39d0_34 *)sub_144e23bb0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
                            if (v9 != NULL) {
                                if ((v9->f0x10_8 & 3) != 0) {
                                    v10 = (struct s_144af39d0_35 *)sub_145130f70(v9, 0);
                                    if (v10 != NULL) {
                                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UNKNOWN_SCENARIO",   &v11);
                                        v12 = local_f8;
                                        v13 = sub_145456fd0(v10->f0xc_32);
                                        local_58 = v_shuffle32x4(v12, v13, 0, 1, 2, 4);
                                        sub_1433e71f0(((struct s_1400f8e20_33 *)(local_c8)), (uint32_t)v11, &local_58);
                                        sub_1433e7270(((struct s_1401a3360_32 *)(local_c8)), ((uint64_t)(v10)));
                                        *(uint128_t *)&local_c8[48] = v_shuffle32x4(v12, *(uint128_u *)&local_c8[48], 0, 1, 2, 7);
                                        sub_1433e33a0(((struct class_1465bc370 *)(local_c8)), v13);
                                        v14 = ((struct s_140069300_0 *)(*(ptr_u *)&g_14ab5d000));
                                        v15 = (struct s_144af39d0_36 *)sub_141b25a60(v14, ((struct s_140036d30_16 *)(local_c8)), ((struct s_1400016d0_33 *)(sub_144f92180(((uint64_t)local_c8 & 0xffffffffffffff00) | v10->f0x1c_8, v10->f0x20_64))), (__clobbered_r9 & 0xffffffffffffff00) | 12, ((uint64_t)(local_dc)));
                                        if (__builtin_expect(!!(v15 != NULL), 0)) {
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                                *(uint128_t *)&local_dc[4] = 0;
                                            }
                                            v15->f0x50_32 = 0xa000000;
                                            v15->f0x54_64 = 0;
                                            v15->f0x5c_32 = 128;
                                            *(uint128_u *)(((char *)((void *)v15)) + 96) = *(uint128_t *)&local_dc[4];
                                            sub_1441bfea0(v15);
                                        }
                                        sub_1416a9910(((struct s_1416a9910_0 *)(local_c8)));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 10);
            if (*(uint32_u *)local_108 == 0) {
                return;
            }
            do {
                sub_1453b77c0(((struct s_14075cca0_32 *)(local_108)));
            } while (*(uint32_u *)local_108 != 0);
            return;
        }
        v16 = a1->f0x5c8_8 + 1;
        v17 = ~a1->f0x5c9_8 & 1;
        a1->f0x5c8_8 = v16;
        a1->f0x5c9_8 = v17;
        v2 = v16;
    }
    if (v2 >= 2) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 10);
        return;
    }
    *(uint32_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_c8)));
    sub_144afcc60(a1);
    v18 = a1->f0x120_32;
    if (v18 != 0x1ffff) {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) == 0) {
            if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    v23 = (struct s_144af39d0_40 *)sub_144e23bb0(*(uint32_u *)(((char *)(v22)) + v20 * v19->f0x8_32 + 156));
                    if (v23 != NULL) {
                        if ((v23->f0x10_8 & 3) != 0) {
                            v24 = (struct s_140b90990_0 *)sub_145130f70(v23, 0);
                            if (v24 != NULL) {
                                v25 = sub_144b012f0(v18);
                                sub_144f92060(((uint64_t)(v24)), ((struct s_1401a1ca0_37 *)(&local_f8)));
                                sub_140b90990(v24, local_108);
                                v26 = *(uint128_t *)local_108;
                                if (__builtin_expect(!!(a1->f0x5c9_8 != 0), 1)) {
                                    v27 = v25;
                                } else {
                                    v27 = (uint32_t)v25 ^ 0x80000000;
                                }
                                v28 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0), v26, local_f8);
                                v29 = (struct s_144af39d0_41 *)a1->f0x10_64;
                                v30 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(v29->f0x20_64)), v29->f0x9c_32);
                                if (v30 == NULL) {
                                    v31 = 0x3f800000;
                                } else {
                                    v32 = VCALL(v30, 5)(v30);
                                    v31 = insert128(v32, as_u32(as_f32((uint32_t)v32) * 0.5f), 0, 32);
                                }
                                v33 = v_shuffle32x4(v31, v31, -1, -1, 4, -1);
                                local_68 = v_fsub32x4(v28, v33);
                                local_78 = v_fadd32x4(v33, v28);
                                sub_144afd3b0(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1544)), v29, &local_78, &local_68, 0x3f400000);
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint32_u *)local_c8 == 0) {
        return;
    }
    for (;;) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_c8)));
        if (*(uint32_u *)local_c8 == 0) {
            return;
        }
    }
}

void sub_144af3e70(struct class_1466d3810 *a1)
{
    uint64_t v1, v2, v9;
    uint32_t v3, v5, v6, v8, v12;
    struct s_144af3e70_32 *v4;
    void *v7;
    struct s_144af3e70_33 *v10;
    struct s_144af3e70_34 *v11;

    if ((a1->f0xd0_32 & 0xfe000000) != 0x14000000) {
        a1->f0x278_32 = 0;
        a1->f0x27c_8 = 0;
        a1->f0x4e4_32 = 0;
        v1 = a1->f0x4e8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x4e8_64 = 0;
        a1->f0x4e0_32 = 0;
        a1->f0x5c8_8 = 255;
        sub_144afcc60(a1);
    }
    v2 = sub_144ae9660(a1, 1);
    a1->f0x27c_8 = v2;
    v3 = a1->f0x120_32;
    if (v3 == 0x1ffff) {
        a1->f0x761_8 = a1->f0x761_8 & 0xef;
        sub_144b00f50(a1, (uint8_t)v2); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        a1->f0x761_8 = a1->f0x761_8 & 0xef;
        sub_144b00f50(a1, (uint8_t)v2); return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        a1->f0x761_8 = a1->f0x761_8 & 0xef;
        sub_144b00f50(a1, (uint8_t)v2); return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        a1->f0x761_8 = a1->f0x761_8 & 0xef;
        sub_144b00f50(a1, (uint8_t)v2); return;
    }
    v8 = *(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156);
    v9 = sub_144e52850(v8);
    v2 = (uint32_t)v2;
    if ((uint8_t)v9 == 0) {
        a1->f0x761_8 = a1->f0x761_8 & 0xef;
        sub_144b00f50(a1, (uint8_t)v2); return;
    }
    v10 = (struct s_144af3e70_33 *)sub_144da6540(v8);
    if (v10 != NULL) {
        v11 = (struct s_144af3e70_34 *)v10->f0x1080_64;
        if (v11 != NULL) {
            v12 = (uint32_t)(int8_t)(v11->f0xb4_8 << 6) & 0x1000;
            a1->f0x760_32 = (a1->f0x760_32 & 0xffffefff) | v12;
            if (v12 == 0) {
                sub_144b00f50(a1, (uint8_t)v2); return;
            }
            return;
        }
    }
    a1->f0x761_8 = a1->f0x761_8 & 0xef;
    sub_144b00f50(a1, (uint8_t)v2); return;
}

void sub_144af3fc0(struct class_1466d3810 *a1, struct s_144ae8e30_1 *a2)
{
    uint32_t v1, v4, v5, v7, v8, v11, v19, v20, v21, v23;
    uint64_t v2, v16, v17, v24, v25, v30;
    struct s_144af3fc0_32 *v3;
    struct s_144af3fc0_34 *v6;
    void *v9, *v10, *v22, *v26;
    struct s_144af3fc0_35 *v12;
    struct s_144af3fc0_36 *v13;
    struct s_14285c080_0 *v14;
    struct s_144af3fc0_37 *v15;
    struct s_144af3fc0_38 *v18;
    struct s_144af3fc0_33 *v27;
    int8_t v28;
    uint8_t v29;
    uint8_t local_38[16];

    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (v3->f0x0_64 == 0) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144ae8e30(a1, a2) != 0) {
        v2 = 18;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144af9c70(a1, 0, 0, 0) != 0) {
        v2 = 15;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144ae8ee0(a1, ((char *)((void *)a1)) + 1896) != 0) {
        v2 = 8;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144ae8f20(a1, a2, 0, 0, 0) == 0) {
        v2 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (a1->f0x27c_8 == 1) {
        v2 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!((a1->f0x761_8 & 0x10) != 0), 0)) {
        v5 = a1->f0x120_32;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                        v11 = *(uint32_u *)(((char *)(v10)) + 156);
                        if ((uint8_t)sub_144e52850(v11) != 0) {
                            v12 = (struct s_144af3fc0_35 *)sub_144da6540(v11);
                            if (v12 != NULL) {
                                v13 = (struct s_144af3fc0_36 *)v12->f0x1080_64;
                                if (v13 != NULL) {
                                    v14 = (struct s_14285c080_0 *)sub_140bc0170(v13->f0xf8_32);
                                    if (v14 != NULL) {
                                        v15 = (struct s_144af3fc0_37 *)sub_144e23bb0(v11);
                                        if (v15 == NULL) {
                                            v16 = 0;
                                        } else {
                                            v16 = ((uint64_t)(sub_141fd9b30(v15->f0x8_64, (uint8_t)v15->f0x10_32)));
                                        }
                                        v17 = sub_14285c080(v14, ((struct s_1400016d0_33 *)(v10)), 192, 16, ((uint64_t)(local_38)), 0, v16 != (uint64_t)v14 ? v16 : 0, 1);
                                        if (v17 != 0) {
                                            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                                            v19 = (uint32_t)((v17 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                                            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000;
                                            a1->f0x4e4_32 = 0;
                                            v21 = v20 | v19;
                                            if (a1->f0x4e0_32 == 0) {
                                                v22 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, 16, 0);
                                                v23 = a1->f0x4e4_32;
                                                if (v23 != 0) {
                                                    memcpy(v22, ((void *)(a1->f0x4e8_64)), (uint64_t)v23 << 4);
                                                }
                                                v24 = a1->f0x4e8_64;
                                                if (v24 != 0) {
                                                    sub_144d9c130(v24);
                                                }
                                                a1->f0x4e8_64 = (uint64_t)v22;
                                                a1->f0x4e0_32 = 1;
                                                v25 = a1->f0x4e4_32;
                                            } else {
                                                v25 = 0;
                                                v22 = (void *)a1->f0x4e8_64;
                                            }
                                            a1->f0x4e4_32 = v25 + 1;
                                            v26 = ((char *)(v22)) + ((uint64_t)(uint32_t)v25 << 4);
                                            *(uint32_u *)v26 = v21;
                                            *(uint32_u *)(((char *)(v26)) + 8) = 0;
                                            *(uint16_u *)(((char *)(v26)) + 12) = 0;
                                            a1->f0x5c8_8 = 0;
                                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 640)));
        if (a1->f0x4b8_8 != 0) {
            return;
        }
        v27 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        sub_144afbfb0(((struct s_1400044d0_16 *)(local_38)), ((struct s_140001440_32 *)((a1->f0x120_32 & 0x1ffff) * v27->f0x8_32 + v27->f0x0_64)));
        if ((uint8_t)sub_144afc140(a1, local_38) != 0) {
            return;
        }
        v28 = a1->f0x5c8_8;
        if (v28 >= 0 && a1->f0x4e4_32 > (uint32_t)v28) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
            return;
        }
    }
    v29 = a1->f0x27c_8;
    v30 = (uint64_t)a1 + ((uint64_t)((uint32_t)v29 >> 5) << 2) + 632;
    *(uint32_u *)v30 = *(uint32_u *)v30 | ((uint32_t)1 << (v29 & 0x1f));
    if (__builtin_expect(!!(a1->f0x68_32 != 0 && a1->f0x20_64 != 0), 1)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        a1->f0xca_8 = a1->f0xca_8 | 2;
        return;
    }
    if ((uint8_t)sub_144afc350(a1, a2) == 0) {
        v2 = 1;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v2 = 2;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144af4390(struct class_1466d3810 *a1, struct s_144af4390_1 *a2)
{
    uint32_t v1, v3;
    struct s_144af4390_32 *v2;
    void *v4, *v12, *v15;
    struct s_14529f360_0 *v5;
    uint128_t v6;
    uint64_t v7, v13, v14;
    v256_t v8, v9, v10;
    uint16_t v11;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint128_t local_9e8;
    uint8_t local_9d8[16];
    uint8_t local_9c8[20];
    uint8_t local_9a8[224];
    uint8_t local_8c8[144];
    uint8_t local_838[516];
    uint8_t local_628[238];
    uint64_t local_488;
    uint8_t local_480[20];
    uint8_t local_3a8[864];

    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 1856;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) == 0) {
        return;
    }
    v5 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    sub_1424a87d0(((struct s_140007b80_0 *)(local_9d8)), a2);
    local_9e8 = *(uint128_t *)v4;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(((struct s_140007b80_0 *)(local_9d8)), &local_9e8);
    *(uint8_t *)&local_628[237] = 1;
    v6 = a1->f0x750_32;
    *(ptr_u *)local_9c8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_9a8)));
    *(ptr_u *)local_9c8 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_9a8[176] = 0;
    *(uint32_u *)&local_9a8[180] = 0x3f800000;
    *(uint8_t *)&local_9a8[192] = 0;
    *(uint64_u *)&local_9a8[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_9a8[216] = 0x4234000041a00000;
    *(uint32_u *)&local_9c8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_9a8)));
    v7 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_9a8[112] = 0;
    *(uint64_u *)&local_9a8[136] = v7;
    *(uint64_u *)&local_9a8[120] = 0;
    *(uint32_u *)&local_9a8[160] = 0xbf800000;
    *(uint32_u *)&local_9a8[152] = 0;
    *(uint8_t *)&local_9a8[176] = 0;
    *(uint8_t *)&local_9a8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_9c8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_9c8)), v6);
    *(uint8_t *)&local_9a8[176] = 1;
    *(uint32_u *)&local_9a8[180] = 0x40000000;
    *(uint32_u *)&local_838[512] = *(uint32_u *)&local_9c8[16];
    sub_140792d60(((struct class_1464029b0 *)(local_628)), ((struct s_140792d60_1 *)(local_9a8)));
    v8 = *(v256_u *)&local_9a8[132];
    v9 = *(v256_u *)&local_9a8[176];
    v10 = *(v256_u *)&local_9a8[192];
    *(v256_u *)&local_628[112] = *(v256_u *)&local_9a8[112];
    *(v256_u *)&local_628[132] = v8;
    *(v256_u *)&local_628[176] = v9;
    *(v256_u *)&local_628[192] = v10;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_838)));
    sub_140f20540(v5, ((struct class_1461bf888 *)(local_8c8)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 400)), ((struct class_1461bf888 *)(local_8c8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    *(ptr_u *)local_838 = (void *)&g_1466e1680;
    v11 = *(uint16_u *)&local_480[18];
    if (v11 != 0) {
        v12 = *(ptr_u *)&local_480[8];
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
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v17 != NULL) {
        sub_1450cb0e0(v17, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v18 = (struct s_1450cb0e0_0 *)local_488;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, &local_488);
    }
    return;
}

void sub_144af46c0(struct class_1466d3810 *a1, struct s_144af46c0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 400))) != 0) {
            v2 = 12;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    if ((uint8_t)sub_144afbe10(a1->f0x120_32, a2) == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 1856) = 0;
        a1->f0x750_32 = 0xbf800000;
        v2 = 1;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    return;
}

void sub_144af4740(struct class_1466d3810 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return;
    }
    sub_1419f18e0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 400))); return;
}

void sub_144af4780(struct class_1466d3810 *a1)
{
    a1->f0x754_32 = *(uint32_u *)&g_14abbef40 + 2000;
    return;
}

void sub_144af47a0(struct class_1466d3810 *a1, struct s_144af47a0_1 *a2)
{
    struct s_144af47a0_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_144afbad0(a1, a2) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if ((uint8_t)sub_144db7770(a1->f0x754_32) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (a1->f0xae8_8 != 1) {
        return;
    }
    v1 = (struct s_144af47a0_32 *)sub_1405295a0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x5b4_32;
        if (__builtin_expect(!!(v2 != -2075002545 || v1->f0x5b0_32 != 0x8451f94f), 0)) {
            if (__builtin_expect(!!(v2 > 781239764), 0)) {
                if (v2 == 781239765 || v2 == 953915820) {
                    return;
                }
            } else if (v2 == -1438083414 || v2 == 550347945) {
                return;
            }
        }
    }
    if ((uint8_t)sub_144afbdd0(a2) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    return;
}

void sub_144af4850(struct class_1466d3810 *a1)
{
    a1->f0xae8_8 = 0;
    a1->f0x750_32 = 0xbf800000;
    return;
}

void sub_144af4870(struct class_1466d3810 *a1, struct s_144af4870_1 *a2)
{
    uint32_t v1, v3, v4, v17;
    struct s_144af4870_32 *v2;
    void *v5, *v11, *v19, *v20;
    uint64_t v6, v7, v12, v13, v14, v15, v18;
    struct s_144f02e30_0 *v8;
    struct s_144af4870_33 *v9;
    struct s_144af4870_34 *v10;
    bool v16;
    struct s_144af4870_35 *v21;
    uint128_t local_38;

    v1 = a1->f0x120_32;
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
    v6 = v3 * v2->f0x8_32;
    sub_140d91ee0(a2, 0xd346cd1a, 0);
    a1->f0x761_8 = a1->f0x761_8 | 8;
    a1->f0x6d8_32 = 0;
    a1->f0x6dc_32 = *(uint32_u *)&g_14abbef40;
    v7 = ((uint64_t)(sub_1452da260(a2)));
    if (v7 != 0) {
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v7))))), 3, 5, ((char *)((void *)a1)) + 1788, 0);
    }
    v8 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v8 == NULL) {
        sub_144af9490(a1, 0); return;
    }
    v9 = (struct s_144af4870_33 *)sub_144f02e30(v8, 0);
    if (v9 == NULL) {
        sub_144af9490(a1, 0); return;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = ((char *)(v5)) + v6;
    v12 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v10->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v10->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v18 = v10->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v10->f0x30_32;
            v19 = (void *)v10->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v10->f0x8_32 * (uint32_t)v12;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v20);
            }
            local_38 = 0;
            ((struct class_1466d85a0 *)((struct class_1466d85a0 *)v20))->ctor(v9, ((struct s_14003d350_38 *)(v11)), -1.0f, 1, ((uint64_t)(&local_38)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
            v21 = (struct s_144af4870_35 *)v9->f0x1250_64;
            if (v21 == NULL || v21->f0x480_32 != 14) {
                sub_144af9490(a1, 0); return;
            }
            v21->f0x4b4_32 = 4;
            sub_144af9490(a1, 0); return;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}

void sub_144af4a80(struct class_1466d3810 *a1, struct s_140bc3f00_0 *a2)
{
    uint32_t v1, v4, v5, v9;
    struct s_144afa210_2 *v2;
    struct s_144af4a80_32 *v3;
    void *v6;
    struct s_140079270_0 *v7;
    uint64_t v8;
    uint8_t local_1a[1];
    uint8_t local_19;

    sub_144af9540(a1);
    sub_144af69e0(a1, a2);
    sub_144af7d40(a1);
    v1 = a1->f0x120_32;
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
            v6 = (void *)v3->f0x0_64;
            if (!(v6 == NULL)) {
                v2 = ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32));
                v7 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(((char *)((void *)v2)) + 156));
                if (v7 != NULL) {
                    if ((uint8_t)sub_144eea730(v7, 1, 0) != 0) {
                        a1->f0x6dc_32 = *(uint32_u *)&g_14abbef40;
                    }
                }
            } else {
                v2 = NULL;
            }
        }
    }
    sub_144af6b60(a1, a2, 0);
    if ((uint8_t)sub_144af95b0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_144af98f0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_144aea720(a2) != 0) {
        return;
    }
    if ((uint8_t)sub_144af9a60(a1, a2, v2) != 0) {
        return;
    }
    v8 = sub_144af9be0(a1, &local_19, local_1a);
    if ((uint8_t)sub_144af9c70(a1, (uint32_t)v8, ((uint64_t)local_1a & 0xffffffffffffff00) | local_19, 0) == 0) {
        v9 = 0;
    } else if ((uint8_t)sub_140bc3f00(a2) != 0) {
        v9 = 7;
    } else {
        if ((uint8_t)sub_144af6380(a1) == 0) {
            return;
        }
        v9 = 21;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9);
    return;
}

void sub_144af4bd0(struct class_1466d3810 *a1, struct s_144af4bd0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_140876f40_0 *v5;
    struct s_144f02e30_0 *v6;
    struct s_144af4bd0_32 *v7;
    struct s_144af4bd0_33 *v8;

    sub_141bee840(a2, 0xd346cd1a);
    a1->f0x761_8 = a1->f0x761_8 & 0xf7;
    v1 = a2->f0x9c_32;
    v2 = sub_14526f780(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = sub_144aeb1b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v5 = (struct s_140876f40_0 *)sub_145451dc0(((void *)(v2)));
        if (__builtin_expect(!!((uint8_t)v4 != 0), 1)) {
            sub_141702310(v5, ((char *)((void *)a1)) + 1788);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v5, ((char *)((void *)a1)) + 1796, 0, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v5, ((char *)((void *)a1)) + 1800, 0, 0);
        v3 = a2->f0x9c_32;
    }
    v6 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if (v6 != NULL) {
        v7 = (struct s_144af4bd0_32 *)sub_144f02e30(v6, 0);
        if (v7 != NULL) {
            v8 = (struct s_144af4bd0_33 *)v7->f0x1250_64;
            if (v8 != NULL && v8->f0x480_32 == 14) {
                v8->f0x4b4_32 = 0;
            }
        }
    }
    if ((a1->f0x762_8 & 0x20) != 0) {
        sub_144af9490(a1, 1);
        a1->f0x762_8 = a1->f0x762_8 & 0xdf;
    }
    return;
}

void sub_144af4cd0(struct class_1466d3810 *a1, struct s_140d91ee0_0 *a2)
{
    sub_144aeb1f0(a1, a2);
    a1->f0x6e0_8 = 0;
    sub_140d91ee0(a2, 0xd346cd1a, 0);
    a1->f0x761_8 = a1->f0x761_8 | 8;
    sub_144af8f00(a1, a2); return;
}

void sub_144af4d10(struct class_1466d3810 *a1, struct s_144af4d10_1 *a2)
{
    struct s_144af4d10_32 *v1;
    struct s_144af4d10_33 *v2;
    uint32_t v3, v11, v13, v14, v18;
    struct s_144af4d10_34 *v4;
    bool v5;
    struct s_141289ca0_0 *v6;
    uint64_t v7, v9, v10, v16, v20, v26, v28, v31, v32;
    struct s_144af4d10_35 *v8;
    struct s_144af4d10_37 *v12;
    void *v15, *v19;
    struct s_140079270_0 *v17;
    struct s_145224ba0_1 *v21;
    struct s_145224ba0_1 *v22;
    uint8_t v23;
    struct s_145224ba0_1 *v24;
    int32_t v25, v27, v30;
    struct s_144af4d10_38 *v29;
    uint8_t local_198[48];
    uint128_t local_168;
    uint128_t local_158;
    uint64_t local_148;

    v1 = (struct s_144af4d10_32 *)sub_144f200a0(a1->f0x848_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v2 = (struct s_144af4d10_33 *)sub_144f200a0(a1->f0x808_32);
    v3 = a2->f0x9c_32;
    v4 = (struct s_144af4d10_34 *)sub_145311f50(v3);
    v5 = v4 == NULL;
    if (!v5) {
        v6 = (struct s_141289ca0_0 *)sub_144f20050(v3);
        if (v6 != NULL) {
            sub_141289ca0(v6, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 1, 1);
        }
        v4->f0x10_8 = v4->f0x10_8 & 0xef;
        sub_1412822f0(((struct class_146377de0 *)(v4)), v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_142db5250(((struct class_146377de0 *)(v4)), v1);
        v4->f0x10_8 = v4->f0x10_8 | 0x20;
        if (((uint64_t)(sub_1452cd0d0(((struct class_146377de0 *)(v4))))) != (uint64_t)v1) {
            v7 = ((uint64_t)(sub_141097610(((struct class_146377de0 *)(v4)), v1)));
            if (v7 == 0) {
                sub_140cf0530(a2->f0x9c_32);
            } else {
                v8 = ((struct s_140006c10_32 *)(*(ptr_u *)v7));
                if (v8 == NULL) {
                    local_168 = 0;
                    local_158 = 0;
                    sub_140cf0560(a2, &local_158, &local_168);
                } else {
                    v9 = ((uint64_t)(sub_144ed0b20(v8->f0xc_32)));
                    if (v9 == 0) {
                        local_168 = 0;
                    } else {
                        local_168 = *(uint128_t *)(v9 + 32);
                    }
                    v10 = ((uint64_t)(sub_144ed0b20(v8->f0xc_32)));
                    if (v10 == 0) {
                        local_158 = 0;
                    } else {
                        local_158 = *(uint128_t *)(v10 + 16);
                    }
                    sub_140cf0560(a2, &local_158, &local_168);
                }
            }
        }
        sub_140b5c340(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1632))), v4);
        sub_140c59c70(((struct s_140c59c70_0 *)(v4)));
    }
    sub_144af7d40(a1);
    v11 = a1->f0x120_32;
    if (v11 == 0x1ffff) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v12 = ((struct s_144aeba70_37 *)(*(ptr_u *)&g_14abb6918));
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((~v14 & v12->f0x30_32) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v16 = (uint64_t)v15 + v13 * v12->f0x8_32 + 156;
    v17 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)v16);
    if (v17 != NULL) {
        if ((uint8_t)sub_144eea730(v17, 1, 0) != 0) {
            a1->f0x6dc_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)v16) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v18 = a1->f0x6e4_32;
    v19 = ((char *)((void *)a1)) + 2080;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            if ((uint8_t)sub_1453d8230(v2->f0x9c_32) != 0) {
                v20 = ((uint64_t)(sub_1452da260(a2)));
                if (v20 == 0) goto L_b40;
                a1->f0x6e4_32 = *(uint32_u *)&g_14abbef40;
                sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v20))))), 4, 5, ((char *)((void *)a1)) + 1788, 0);
                goto L_b40;
            }
        }
        local_148 = 0;
        v21 = (struct s_145224ba0_1 *)sub_144af8a60(a1, &local_148);
        v22 = (struct s_145224ba0_1 *)local_148;
        if (__builtin_expect(!!(((v21 != NULL) & (v22 != NULL)) == 0), 0)) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
            return;
        }
        if ((((uint64_t)v2 ^ (uint64_t)v22) | ((uint64_t)v1 ^ (uint64_t)v21)) != 0) {
            sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2016)), v22, 0);
            sub_145224ba0(((struct s_1401013c0_1 *)(v19)), v21, 0);
            if (!v5) {
                v4->f0x10_8 = v4->f0x10_8 & 0xef;
                sub_141a6da20(((struct class_146377de0 *)(v4)), v1);
            }
            sub_144af8f00(a1, a2);
            return;
        }
    } else {
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v18) >= 0x2711), 1)) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
        }
        if ((uint8_t)sub_1453d8230(v1->f0x9c_32) != 0) {
            if (!v5) {
                v4->f0x10_8 = v4->f0x10_8 & 0xef;
                sub_141a6da20(((struct class_146377de0 *)(v4)), v1);
            }
            v23 = a1->f0x6e0_8 + 1;
            a1->f0x6e0_8 = v23;
            if (v23 > 1) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
            }
            v24 = (struct s_145224ba0_1 *)sub_144af8030(((struct s_1406692d0_0 *)(a1)), v1, 0.0, 15.0f);
            if (v24 == NULL) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
            }
            sub_145224ba0(((struct s_1401013c0_1 *)(v19)), v24, 0);
            sub_144af8f00(a1, a2); return;
        }
    }
L_b40:
    v25 = a1->f0x68_32;
    if (v25 < 1) {
        sub_144af8f00(a1, a2); return;
    }
    v26 = (int64_t)v25 + 1;
    v27 = 0;
    do {
        v28 = *(uint64_u *)(((char *)((void *)a1)) + (v26 << 3) + 16);
        if (v28 != 0) {
            *(uint64_u *)(local_198 + ((int64_t)v27 << 3) + 80) = v28;
            v27 = v27 + 1;
        }
        v26 = v26 - 1;
    } while (v26 > 1);
    if (v27 == 0) {
        sub_144af8f00(a1, a2); return;
    }
    for (;;) {
        v29 = ((struct s_144af4d10_38 *)(*(ptr_u *)(local_198 + ((int64_t)v27 << 3) + 72)));
        if ((v29->f0xd0_32 & 0x7ff) == 402) {
            return;
        }
        v30 = v29->f0x68_32;
        v27 = v27 - 1;
        if (v30 < 1) goto continue_b53;
        v31 = (int64_t)v30 + 1;
        do {
            v32 = *(uint64_u *)(((char *)((void *)v29)) + (v31 << 3) + 16);
            if (v32 != 0) {
                *(uint64_u *)(local_198 + ((int64_t)v27 << 3) + 80) = v32;
                v27 = v27 + 1;
            }
            v31 = v31 - 1;
        } while (v31 > 1);
    continue_b53:
        if (v27 == 0) {
            sub_144af8f00(a1, a2); return;
        }
    }
}

void sub_144af5170(struct class_1466d3810 *a1, struct s_144af5170_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v5;
    struct s_144af5170_32 *v4;
    uint64_t v6;

    v1 = ((char *)((void *)a1)) + 2080;
    v2 = (void *)sub_144f200a0(a1->f0x848_32);
    if (v2 != NULL) {
        sub_142db53a0(a2->f0x9c_32, v2);
    }
    a1->f0x6e0_8 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2016)));
    a1->f0x6e4_32 = 0;
    v3 = a2->f0x9c_32;
    v4 = (struct s_144af5170_32 *)sub_144ef6280(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x5d_8 = v4->f0x5d_8 & 0xfd;
        v5 = a2->f0x9c_32;
    }
    v6 = sub_14526f780(v5);
    if (v6 != 0) {
        sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v6))))), ((char *)((void *)a1)) + 1788);
    }
    sub_141bee840(a2, 0xd346cd1a);
    a1->f0x761_8 = a1->f0x761_8 & 0xf7;
    sub_144aeb1f0(a1, a2); return;
}

void sub_144af5230(struct class_1466d3810 *a1, struct s_140669080_0 *a2)
{
    a1->f0x6e0_8 = 0;
    sub_140d91ee0(a2, 0xd346cd1a, 0);
    a1->f0x761_8 = a1->f0x761_8 | 8;
    sub_144af8590(a1, a2); return;
}

void sub_144af5270(struct class_1466d3810 *a1, struct s_140669080_0 *a2)
{
    int32_t v1, v3, v7, v22, v24, v27;
    uint64_t v2, v4, v8, v9, v23, v25, v28, v29;
    struct s_144af5270_32 *v5;
    uint8_t v6, v30;
    uint32_t v10, v12, v13;
    struct s_144af5270_33 *v11;
    void *v14, *v15, *v19;
    uint128_t v16, v17, v18;
    struct s_140079270_0 *v20;
    struct s_144af5270_34 *v21;
    struct s_144af5270_35 *v26;
    struct s_145224ba0_1 *v31;
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_1a8 + ((int64_t)v3 << 3) + 104) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1a8 + ((int64_t)v3 << 3) + 96)));
            if (__builtin_expect(!!((v5->f0xd0_32 & 0x7ff) == 137), 0)) {
                v6 = 0;
                goto L_b17;
            }
            v7 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v7 < 1) continue;
            v8 = (int64_t)v7 + 1;
            do {
                v9 = *(uint64_u *)(((char *)((void *)v5)) + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_1a8 + ((int64_t)v3 << 3) + 104) = v9;
                    v3 = v3 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
        }
    }
    if (a1->f0xd4_f32 > 10.0f) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v6 = 1;
L_b17:
    sub_144af7d40(a1);
    v10 = a1->f0x120_32;
    if (v10 == 0x1ffff) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
    local_178 = *(uint128_t *)(((char *)(v15)) + 112);
    sub_144dc3790(&local_178, &local_158);
    local_188 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_188, &local_168);
    v16 = v_fsub32x4(local_168, local_158);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) >= 64.0f) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v19 = ((char *)(v15)) + 156;
    v20 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)v19);
    if (v20 != NULL) {
        if ((uint8_t)sub_144eea730(v20, 1, 0) != 0) {
            a1->f0x6dc_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)v19) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v21 = (struct s_144af5270_34 *)sub_144f200a0(a1->f0x848_32);
    if (v21 == NULL) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144af7f50(a1->f0x120_32, v21) != 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1453d8230(v21->f0x9c_32) != 0), 1)) {
        v22 = a1->f0x68_32;
        if (v22 >= 1) {
            v23 = (int64_t)v22 + 1;
            v24 = 0;
            do {
                v25 = *(uint64_u *)(((char *)((void *)a1)) + (v23 << 3) + 16);
                if (v25 != 0) {
                    *(uint64_u *)(local_1a8 + ((int64_t)v24 << 3) + 104) = v25;
                    v24 = v24 + 1;
                }
                v23 = v23 - 1;
            } while (v23 > 1);
            if (v24 != 0) {
                for (;;) {
                    v26 = ((struct class_146660100 *)(*(ptr_u *)(local_1a8 + ((int64_t)v24 << 3) + 96)));
                    if ((v26->f0xd0_32 & 0x7ff) == 137) break;
                    v27 = v26->f0x68_32;
                    v24 = v24 - 1;
                    if (v27 < 1) goto continue_b44;
                    v28 = (int64_t)v27 + 1;
                    do {
                        v29 = *(uint64_u *)(((char *)((void *)v26)) + (v28 << 3) + 16);
                        if (v29 != 0) {
                            *(uint64_u *)(local_1a8 + ((int64_t)v24 << 3) + 104) = v29;
                            v24 = v24 + 1;
                        }
                        v28 = v28 - 1;
                    } while (v28 > 1);
                continue_b44:
                    if (v24 == 0) goto L_b49;
                }
                if ((uint8_t)sub_1413c4920(v26, 0, 1, 0) != 0) {
                    return;
                }
            }
        }
    L_b49:
        v30 = a1->f0x6e0_8;
        a1->f0x6e0_8 = v30 + 1;
        if (v30 != 255) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
        }
        v31 = (struct s_145224ba0_1 *)sub_144af8030(((struct s_1406692d0_0 *)(a1)), v21, 0.0, 8.0f);
        if (v31 == NULL) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
        }
        sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2080)), v31, 0);
        sub_144af8590(a1, a2); return;
    }
    if (v6 != 0) {
        sub_144af8590(a1, a2); return;
    }
    return;
}

void sub_144af5590(struct class_1466d3810 *a1, struct s_144af5590_1 *a2)
{
    void *v1;

    a1->f0xca_8 = a1->f0xca_8 | 4;
    v1 = (void *)sub_144f200a0(a1->f0x848_32);
    if (v1 != NULL) {
        sub_142db53a0(a2->f0x9c_32, v1);
    }
    a1->f0x6e0_8 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2080)));
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2016)));
    sub_141bee840(a2, 0xd346cd1a);
    a1->f0x761_8 = a1->f0x761_8 & 0xf7;
    return;
}

void sub_144af5600(struct class_1466d3810 *a1, struct s_144af5600_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5;
    struct s_144af5600_32 *v4;
    uint8_t local_48[48];

    v1 = ((uint64_t)(sub_1452da260(a2)));
    if (v1 != 0) {
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), 6, 5, ((char *)((void *)a1)) + 1788, 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_144edcbf0(a2) != 0), 0)) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = ((uint64_t)(sub_1450e1520(v2)));
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_144af5600_32 *)sub_1450ab0d0(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x4d0_32 & 2;
    }
    if (sub_14166aa10(a2) != 0) {
        *(uint64_u *)&local_48[4] = 3;
        *(uint8_t *)&local_48[12] = 0;
        *(uint16_u *)&local_48[13] = 257;
        *(uint32_u *)&local_48[15] = 0;
        *(uint16_u *)&local_48[19] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        *(uint32_u *)local_48 = v5;
        sub_141463af0(((void *)(v3 + 16)), 1, ((struct s_1405332f0_3 *)(local_48)));
    }
    return;
}

void sub_144af56f0(struct class_1466d3810 *a1, struct s_144ae8e30_1 *a2)
{
    uint64_t v1;

    sub_144af69e0(a1, a2);
    sub_144af6b60(a1, a2, 1);
    if (__builtin_expect(!!((uint8_t)sub_144ae8e30(a1, a2) == 0), 0)) {
        v1 = 0;
    } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144af61f0)(a1, 0)   != 0) {
        v1 = 20;
    } else {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144af6380)(a1, 20)   == 0) {
            return;
        }
        v1 = 21;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144af5760(struct class_1466d3810 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140876f40_0 *v2;

    v1 = sub_14526f780(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140876f40_0 *)sub_145451dc0(((void *)(v1)));
    sub_141702310(v2, ((char *)((void *)a1)) + 1788);
    ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v2, ((char *)((void *)a1)) + 1796, 0, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v2, ((char *)((void *)a1)) + 1800, 0, 0); return;
}

void sub_144af57d0(struct class_1466d3810 *a1, struct s_144af57d0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2, v6, v12, v13;
    struct s_140264ac0_0 *v3;
    void *v4, *v11, *v14;
    uint128_t v5;
    v256_t v7, v8, v9;
    uint16_t v10;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint8_t local_9c8[20];
    uint8_t local_9a8[224];
    uint8_t local_8c8[516];
    uint8_t local_6b8[232];
    uint64_t local_518;
    uint8_t local_510[20];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    if ((uint8_t)sub_144af6570(a1) == 0) {
        return;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1452da260(a2)));
    if (v2 != 0) {
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v2))))), 9, 5, ((char *)((void *)a1)) + 1792, 0);
    }
    v3 = (struct s_140264ac0_0 *)sub_1452c44c0(a2);
    if (v3 != NULL) {
        *(uint8_t *)local_8c8 = 1;
        sub_140264ac0(v3, 0xd651f5cb, local_8c8, 0x8000);
    }
    v4 = ((char *)((void *)a1)) + 1904;
    local_9d8 = *(uint128_t *)v4;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8c8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_9d8);
    *(uint32_u *)&local_6b8[228] = 0x3e800000;
    v5 = v_fadd32x4(*(uint128_t *)v4, *(uint128_u *)(((char *)((void *)a1)) + 1920));
    *(ptr_u *)local_9c8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_9a8)));
    *(ptr_u *)local_9c8 = (void *)&g_1466e16d8;
    *(uint32_u *)&local_9a8[180] = 0x3f800000;
    *(uint8_t *)&local_9a8[176] = 0;
    *(uint8_t *)&local_9a8[192] = 0;
    *(uint64_u *)&local_9a8[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_9a8[216] = 0x4234000041a00000;
    *(uint32_u *)&local_9c8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_9a8)));
    v6 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_9a8[112] = 0;
    *(uint64_u *)&local_9a8[136] = v6;
    *(uint64_u *)&local_9a8[120] = 0;
    *(uint32_u *)&local_9a8[160] = 0xbf800000;
    *(uint32_u *)&local_9a8[152] = 0;
    *(uint8_t *)&local_9a8[176] = 0;
    *(uint8_t *)&local_9a8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_9c8)), 1);
    local_9e8 = v5;
    sub_14125bef0(((struct class_1466e16d8 *)(local_9c8)), &local_9e8);
    *(uint32_u *)&local_8c8[512] = *(uint32_u *)&local_9c8[16];
    sub_140792d60(((struct class_1464029b0 *)(local_6b8)), ((struct s_140792d60_1 *)(local_9a8)));
    v7 = *(v256_u *)&local_9a8[132];
    v8 = *(v256_u *)&local_9a8[176];
    v9 = *(v256_u *)&local_9a8[192];
    *(v256_u *)&local_6b8[112] = *(v256_u *)&local_9a8[112];
    *(v256_u *)&local_6b8[132] = v7;
    *(v256_u *)&local_6b8[176] = v8;
    *(v256_u *)&local_6b8[192] = v9;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_3a8)), 5, ((struct s_1403f7a80_1 *)(local_8c8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 400)), ((struct class_1461bf888 *)(local_438)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    *(ptr_u *)local_8c8 = (void *)&g_1466e1680;
    v10 = *(uint16_u *)&local_510[18];
    if (v10 != 0) {
        v11 = *(ptr_u *)&local_510[8];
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
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
    if (v16 != NULL) {
        sub_1450cb0e0(v16, local_510);
    }
    *(uint64_u *)local_510 = 0;
    v17 = (struct s_1450cb0e0_0 *)local_518;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, &local_518);
    }
    return;
}

void sub_144af5af0(struct class_1466d3810 *a1, struct s_144af5af0_1 *a2)
{
    uint64_t v1, v5;
    struct s_1405bd7f0_0 *v2;
    void *v3;
    uint128_t v4;
    uint128_t local_148;
    uint8_t local_138[20];
    uint8_t local_118[224];

    if (__builtin_expect(!!((uint8_t)sub_144af6400(a1) == 0), 0)) {
        v1 = 0;
    } else if ((uint8_t)sub_144af61f0(a1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144af6380(a1) == 0), 1)) {
            v2 = (struct s_1405bd7f0_0 *)sub_144dd79f0(a2->f0x9c_32);
            if (v2 != NULL) {
                v3 = ((char *)((void *)a1)) + 400;
                if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v3))) == 0) {
                    v4 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 1904), *(uint128_u *)(((char *)((void *)a1)) + 1920));
                    *(ptr_u *)local_138 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_118)));
                    *(ptr_u *)local_138 = (void *)&g_1466e16d8;
                    *(uint32_u *)&local_118[180] = 0x3f800000;
                    *(uint8_t *)&local_118[176] = 0;
                    *(uint8_t *)&local_118[192] = 0;
                    *(uint64_u *)&local_118[208] = 0x3f3333333ecccccd;
                    *(uint64_u *)&local_118[216] = 0x4234000041a00000;
                    *(uint32_u *)&local_138[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_118)));
                    v5 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_118[112] = 0;
                    *(uint64_u *)&local_118[136] = v5;
                    *(uint64_u *)&local_118[120] = 0;
                    *(uint32_u *)&local_118[160] = 0xbf800000;
                    *(uint32_u *)&local_118[152] = 0;
                    *(uint8_t *)&local_118[176] = 0;
                    *(uint8_t *)&local_118[192] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_138)), 1);
                    local_148 = v4;
                    sub_14125bef0(((struct class_1466e16d8 *)(local_138)), &local_148);
                    sub_1405bd7f0(v2, ((struct s_140003340_34 *)(local_138)), ((struct class_1461bf888 *)(v3)));
                }
            }
            return;
        }
        v1 = 21;
    } else {
        v1 = 20;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144af5c80(struct class_1466d3810 *a1, struct s_144af5c80_1 *a2)
{
    uint32_t v1, v3;
    struct s_14529f360_0 *v2;
    uint64_t v4;
    struct s_140264ac0_0 *v5;
    uint8_t local_19;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1419f18e0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 400)));
        v3 = a2->f0x9c_32;
    }
    v4 = sub_14526f780(v3);
    if (v4 != 0) {
        sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v4))))), ((char *)((void *)a1)) + 1792);
    }
    v5 = (struct s_140264ac0_0 *)sub_1452c44c0(a2);
    if (v5 != NULL) {
        local_19 = 0;
        sub_140264ac0(v5, 0xd651f5cb, &local_19, 0x8000);
    }
    a1->f0x790_8 = 0;
    return;
}

void sub_144af5d10(struct class_1466d3810 *a1)
{
    uint32_t v1, v2, v4, v5, v14;
    struct s_144af5d10_32 *v3;
    void *v6, *v16, *v17;
    struct s_144af5d10_33 *v7;
    struct s_144af5d10_34 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    uint128_t local_28;

    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v7 = (struct s_144af5d10_33 *)sub_144efb210(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                if (v7 == NULL) {
                    v2 = 0;
                } else {
                    v2 = v7->f0x184_32;
                }
            }
        }
    }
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
            local_28 = 0;
            ((struct class_146524da0 *)((struct class_146524da0 *)v17))->ctor(0, 0, v2, __unset(stack_28), __unset(stack_30));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0); return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_144af5e40(struct class_1466d3810 *a1, struct s_140bc3f00_0 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144af61f0(a1) == 0), 0)) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_140bc3f00(a2) == 0) {
            if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            } else if ((uint8_t)sub_144af6380(a1) != 0) {
                v1 = 21;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            return;
        }
        v1 = 7;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144af5ec0(struct class_1466d3810 *a1, struct s_144af5ec0_1 *a2)
{
    struct s_145224ba0_1 *v1;
    struct s_1419cdaa0_16 *v2;
    struct s_144af5ec0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint8_t local_68[72];

    v1 = (struct s_145224ba0_1 *)sub_1407ba8a0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_68)), v1);
    v2 = (struct s_1419cdaa0_16 *)sub_1419cdaa0(2, a2, ((struct s_1401013c0_1 *)(local_68)), 1);
    if (v2 == NULL) {
        return;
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
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v12))->ctor(8, v2);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144af5fc0(struct class_1466d3810 *a1, struct s_144af5fc0_1 *a2)
{
    struct s_144af5fc0_32 *v1;
    uint64_t v2;

    if (a1->f0x68_32 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if (a1->f0x20_64 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v1 = (struct s_144af5fc0_32 *)sub_1439a78f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144de6230(v1->f0x9c_32)));
        if (__builtin_expect(!!(((v2 != 0) & (v2 != (uint64_t)a2)) == 0), 1)) {
            if ((uint8_t)sub_144af60e0(a1->f0x120_32, v1) == 0) {
                return;
            }
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0); return;
}

__regs_t sub_144af6050(struct class_1466d3810 *a1, struct s_144af6050_1 *a2)
{
    uint128_t xmm0;
    struct s_144af6050_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144af6050_32 *)sub_1407ba8a0(a2->f0x9c_32);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_144af60e0)(a1->f0x120_32, v1,   &xmm0);
    if ((uint8_t)v2 != 0) {
        v3 = ((int8_t (*)(FD_ANYARGS))sub_1439a7830)(a2, v1,   &xmm0);
        if ((uint8_t)v3 != 0) {
            return __tailcall(sub_1439a7750(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1));
        }
    }
    v1 = (struct s_144af6050_32 *)sub_144de6230(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (struct s_144af6050_32 *)sub_1407ba8d0(a2->f0x9c_32);
        if (v1 != NULL) {
            return __tailcall(sub_1439a1320(((struct class_14651ef50 *)(v1))));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

int32_t sub_144af60e0(uint32_t a1, void *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v4;
    struct s_144af60e0_32 *v2;
    void *v5, *v6;
    struct s_14152f9d0_0 *v7;
    uint64_t v8;
    uint128_t v9, v10, v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                v7 = (struct s_14152f9d0_0 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v6)) + 156));
                if (v7 == NULL) {
                    v1 = 0;
                } else {
                    v8 = sub_144eea7a0(v7, 0);
                    v1 = (rdi & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v8 == 0) {
                        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
                        sub_144dc3790(&local_58, &local_38);
                        local_68 = *(uint128_t *)(((char *)(v6)) + 112);
                        sub_144dc3790(&local_68, &local_48);
                        v9 = v_fsub32x4(local_38, local_48);
                        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 25.0f)) {
                            v1 = (rdi & 0xffffffffffffff00) | (uint8_t)(sub_145234a80(((struct s_1400016d0_33 *)(v6)), 0, 0) != 0);
                        }
                    }
                }
            }
        }
    }
    return v1;
}

int32_t sub_144af61f0(struct class_1466d3810 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144af61f0_32 *v2;
    void *v5, *v6;
    struct s_144af61f0_33 *v7;
    struct s_144af61f0_34 *v8;
    struct s_144af61f0_35 *v9;

    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
    L_b13:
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_144af61f0_33 *)sub_144efb210(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140083270(v7->f0x18c_32) == 0), 1)) {
        v8 = (struct s_144af61f0_34 *)sub_1408e7d50(v7->f0x184_32);
        if (v8 == NULL || (int32_t)v8->f0x204_32 < 1) {
            return 0;
        }
    }
    if ((uint32_t)sub_1401b0db0(v7, 2) == 0 || (v7->f0x217_8 & 0x20) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1414087e0(((void *)(v7->f0xf0_64)), v7->f0xf8_16, v6, 0) == 0) {
        return 0;
    }
    v9 = (struct s_144af61f0_35 *)a1->f0x10_64;
    if (__builtin_expect(!!(((uint64_t)(sub_144efb210(v9->f0x9c_32))) != (uint64_t)v7), 1)) {
        return 0;
    }
    if (sub_145234a80(((struct s_1400016d0_33 *)(v6)), 1, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1414087e0(((void *)(v7->f0xf0_64)), v7->f0xf8_16, v9, 6) != 0) {
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x500000) {
        if ((uint8_t)sub_142dffac0(v7, ((struct s_1400016d0_33 *)(v6)), 1) == 0) goto L_b13;
        if ((uint8_t)sub_1414087e0(((void *)(v7->f0xf0_64)), v7->f0xf8_16, v6, 16) != 0) goto L_b13;
    }
    return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
}

int8_t sub_144af6380(struct class_1466d3810 *a1)
{
    struct s_144af6380_32 *v1;
    struct s_141564050_0 *v2;
    int64_t v3, v5;
    uint32_t v4;

    v1 = (struct s_144af6380_32 *)a1->f0x10_64;
    v2 = (struct s_141564050_0 *)sub_1407ba8a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1439a7830(v1, v2);
    v4 = v1->f0x9c_32;
    if ((uint8_t)v3 == 0) {
        sub_1439a7970(v4);
    } else if ((uint8_t)sub_1439a78c0(v4) != 0) {
        v5 = sub_144af60e0(a1->f0x120_32, v2);
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            return 1;
        }
        sub_1439a7750(v1, v2);
    }
    return 0;
}

int32_t sub_144af6400(struct class_1466d3810 *a1)
{
    uint32_t v1, v3, v4, v7, v11;
    struct s_144af6400_32 *v2;
    void *v5, *v8;
    uint64_t v6;
    struct s_144af6400_34 *v9;
    uint8_t v10;
    struct s_144e8f3d0_0 *v12;

    v1 = a1->f0x120_32;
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
    v7 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_1436003b0(v7, 30) != 0), 0)) {
        return 0;
    }
    v8 = ((char *)(v5)) + v6;
    v9 = (struct s_144af6400_34 *)((void * (*)(FD_ANYARGS))sub_144f68b80)(*(uint32_u *)(((char *)(v8)) + 156), 30);
    if (v9 != NULL && (int32_t)v9->f0x5f2c_32 > 0) {
        return 0;
    }
    v10 = a1->f0x790_8;
    if (__builtin_expect(!!(v10 == 2), 0)) {
        return sub_1436003b0(v7, 31);
    }
    if (v10 == 1 && (~*(uint32_u *)(((char *)(v8)) + 164) & 0x7ffe) != 0) {
        v11 = *(uint32_u *)(((char *)(v8)) + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) != 0) {
            v12 = (struct s_144e8f3d0_0 *)sub_144f57850(v11);
            if (v12 != NULL) {
                return sub_144af6520(v12);
            }
        }
    }
    return 0;
}

int8_t sub_144af6520(struct s_144e8f3d0_0 *a1)
{
    if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_14a945290))) == 0) {
        if ((uint8_t)sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_14a9452b0))) == 0) {
            return sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_14a9452d0)));
        }
    }
    return 1;
}

int32_t sub_144af6570(struct class_1466d3810 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5;
    struct s_144af6570_32 *v3;
    void *v6, *v7;
    uint128_t v8, v9, v10, v11, v12, v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x790_8;
    if (v1 == 2) {
        v2 = a1->f0x120_32;
        if (v2 == 0x1ffff) {
            return 0;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                    v8 = *(uint128_t *)(((char *)(v7)) + 80);
                    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = rsqrtps(v11);
                    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
                    *(uint128_t *)(((char *)((void *)a1)) + 1920) = v_fmuladd32x4(v_fneg32x4(v13), v8, u128(0x8000000080000000, 0x8000000080000000));
                    local_58 = *(uint128_t *)(((char *)(v7)) + 112);
                    sub_144dc3790(&local_58, &local_48);
                    *(uint128_t *)(((char *)((void *)a1)) + 1904) = v_fmuladd32x4(v_fneg32x4(v8), v13, local_48);
                    return ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
                }
            }
        }
    } else if (v1 == 1) {
        return sub_144af66c0(a1->f0x120_32, ((char *)((void *)a1)) + 1904, ((char *)((void *)a1)) + 1920);
    }
    return 0;
}

int32_t sub_144af66c0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v6, v11, v13, v16;
    struct s_144af66c0_32 *v2;
    uint32_t v3, v4, v8, v15, v17;
    void *v5, *v7, *v14, *v24;
    struct s_144af66c0_33 *v9;
    int32_t v10;
    float v12, v22;
    uint128_t v18, v19, v20, v21, v23, v25, v26, v27, v28;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    if (__builtin_expect(!!(a1 == 0x1ffff), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = v3 * v2->f0x8_32;
    v7 = ((char *)(v5)) + v6;
    if ((~*(uint32_u *)(((char *)(v7)) + 164) & 0x7ffe) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = *(uint32_u *)(((char *)(v7)) + 160);
    *(ptr_u *)&local_138[32] = a2;
    *(ptr_u *)&local_138[24] = a3;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v8, v8 >> 16) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = (struct s_144af66c0_33 *)sub_144f57850(v8);
    if (v9 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144af6520(((struct s_1400016d0_33 *)(v9))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v10 = v9->f0x134_32;
    *(uint64_u *)&local_138[16] = v10;
    if (v10 < 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    *(ptr_u *)&local_138[40] = v5;
    v11 = 0;
    v12 = 3.4028235e38f;
    v1 = 0;
    do {
        if ((uint8_t)sub_145052450(((void *)(v9->f0x168_64)), (uint32_t)v11) == 0) goto continue_b18;
        v13 = *(uint64_u *)(v9->f0x190_64 + 152) + (v11 << 4);
        v14 = (void *)(v13 + 4);
        v15 = *(uint32_u *)v14;
        if (v15 == 0) goto continue_b18;
        v16 = 0;
        v17 = v15;
        do {
            if ((uint8_t)sub_144af69b0(((struct s_140663830_34 *)(*(uint64_u *)(*(uint64_u *)(v13 + 8) + (v16 << 3))))) == 0) goto continue_b17;
            sub_1451a2770(v9->f0x134_32, ((void *)(v9->f0x138_64)), local_e8, (uint32_t)v11);
            sub_144f578c0(local_e8, &local_f8);
            local_108 = *(uint128_t *)(*(uint64_u *)&local_138[40] + v6 + 112);
            sub_144dc3790(&local_108, local_138);
            v18 = local_f8;
            v19 = v_fsub32x4(*(uint128_t *)local_138, v18);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            if (!(v22 > v12)) {
                sub_145241d20(local_e8, local_138);
                v23 = *(uint128_t *)local_138;
                v24 = *(ptr_u *)&local_138[24];
                v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                *(uint128_t *)local_138 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v23);
                *(uint128_t *)v24 = *(uint128_t *)local_138;
                *(uint128_t *)*(uint64_u *)&local_138[32] = v_fmuladd32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), *(uint128_u *)v24, v18);
                v12 = v22;
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
            v17 = *(uint32_u *)v14;
        continue_b17:
            v16 = v16 + 1;
        } while (v16 < v17);
    continue_b18:
        v11 = v11 + 1;
    } while (v11 != *(uint64_u *)&local_138[16]);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_144af69b0(struct s_144af69b0_0 *a1)
{
    if (a1 == NULL || a1->f0x30_8 != 4) {
        return 0;
    }
    return (a1->f0xc2_16 == 12) | (a1->f0xc0_16 == 12);
}

void sub_144af69e0(struct class_1466d3810 *a1, struct s_144af69e0_1 *a2)
{
    struct s_144af69e0_33 *v1;
    struct s_144af69e0_34 *v2;
    struct s_144af69e0_35 *v3;
    uint32_t v4, v9;
    void *v5;
    uint64_t v6;
    struct s_140792d60_1 *v7;
    struct s_144af69e0_38 *v8;
    uint8_t local_98[104];

    if ((uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 434) != -1) {
        return;
    }
    v1 = (struct s_144af69e0_33 *)((uint64_t (*)(FD_ANYARGS))sub_14526f780)(a2->f0x9c_32, 178);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144af69e0_34 *)((void * (*)(FD_ANYARGS))sub_145451d80)(v1, 178);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144af69e0_35 *)v1->f0x1880_64;
    if (v3 != NULL && (v3->f0x2a096_8 & 8) == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_144e3f230(v1->f0x1a08_32 + 500, v4 + (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772))) != 0) {
        return;
    }
    v5 = ((char *)((void *)v1)) + 6304;
    v6 = sub_145311e50(a2->f0x9c_32);
    if (v6 != 0) {
        v7 = (struct s_140792d60_1 *)sub_145311e70(((void *)(v6)));
        if ((uint8_t)sub_145311e60(v7) != 0) {
            sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v1)) + 6464)), v7);
        }
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v1->f0x1938_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v1->f0x19cc_32 = v1->f0x19cc_32 | 0x3800c;
    v1->f0x19c4_32 = v2->f0x48_32;
    v1->f0x19c8_32 = v2->f0x54_32;
    *(uint128_u *)&local_98[80] = 0;
    *(uint64_u *)&local_98[96] = 0;
    sub_1404396f0(((struct s_1404396f0_0 *)(v5)), 1, ((struct s_14006be10_32 *)(local_98)));
    return;
}

void sub_144af6b60(struct class_1466d3810 *a1, struct s_144af6b60_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v7, v16, v17, v18, v29;
    struct s_144af6b60_32 *v2;
    void *v5, *v11, *v14, *v15, *v31, *v32;
    uint64_t v6, v8, v19, v20, v21, v24, v25, v26, v27, v30, v33;
    struct s_14109b1e0_0 *v9, *v12;
    int64_t v10, v13;
    struct s_144af6b60_33 *v22;
    struct s_144af6b60_34 *v23;
    bool v28;
    uint32_t local_48;

    v1 = a1->f0x120_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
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
    v6 = v3 * v2->f0x8_32;
    v7 = a2->f0x9c_32;
    v8 = ((uint64_t)(sub_144edb7b0(v7)));
    if (v8 != 0) {
        if ((uint8_t)sub_140876c30(v7) == 0) {
            if ((uint8_t)sub_140876c20(a2->f0x9c_32) == 0) {
                if (a1->f0x704_32 != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v8))), ((char *)((void *)a1)) + 1796, 0, 0);
                }
            } else {
                v9 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v8)));
                local_48 = 5;
                v10 = 108;
                v11 = ((char *)((void *)a1)) + 1796;
                sub_14109b1c0(v9, v10, v11, 0, local_48);
            }
        } else {
            v12 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v8)));
            local_48 = 5;
            v13 = 109;
            v14 = ((char *)((void *)a1)) + 1796;
            sub_14109b1c0(v12, v13, v14, 0, local_48);
        }
    }
    v15 = ((char *)(v5)) + v6;
    if ((uint8_t)sub_144b261a0(a2) == 0) {
        if ((uint8_t)sub_144b261a0(((struct s_1400016d0_33 *)(v15))) == 0) {
            v16 = a1->f0x120_32;
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x480000) {
                if ((uint8_t)sub_144af6f20(v16, a1->f0x6dc_32, a2) != 0) goto L_b12;
                v17 = a2->f0x9c_32;
            } else {
                v18 = a2->f0x9c_32;
                if ((uint8_t)sub_144af6e80(v16, v18) != 0) goto L_b12;
                v17 = v18;
            }
            if ((uint8_t)sub_1437b1f80(v17) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x480000) {
                v19 = sub_144af7170(a1, a2, a3);
            } else {
                v19 = sub_144af7890(a1, v17);
            }
            if ((uint8_t)v19 != 0) {
                return;
            }
        }
    }
L_b12:
    if ((uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 221) != -1) {
        return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144aea720)(a2, 221)   != 0) {
        return;
    }
    v20 = (uint32_t)((a1->f0xd0_32 & 0x1fc0000) == 0x3c0000) << 13;
    v21 = v20 | 0x30841082;
    v22 = (struct s_144af6b60_33 *)sub_145226dc0(a2->f0x9c_32);
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        v21 = v22->f0x684_32 == 0 ? v20 | 0x2030841082 : v21;
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (v24 == v27) {
            v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v30 = v23->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
            v31 = (void *)v23->f0x0_64;
            if (v31 == NULL) break;
            v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
            if (v23->f0x18_64 != 0) {
                sub_14004c030(v23, v32);
            }
            ((struct class_1466d7400 *)((struct class_1466d7400 *)v32))->ctor(v15, v21, 1.5f);
            v33 = sub_143600340(a2->f0x9c_32);
            sub_144b34870(((struct class_1466d7400 *)(v32)), (uint32_t)v33);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v32)), 0); return;
        }
        v24 = v28 ? v24 : v27;
    }
    __trap("bp");
}

int8_t sub_144af6e80(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v6;
    struct s_144af6e80_32 *v2;
    uint32_t v3, v4;
    void *v5;

    v1 = ((uint64_t)(sub_145226dc0(a2)));
    if (v1 != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v1 + 16))) & 7) != 0) {
            return 0;
        }
    }
    if (((a1 == 0x1ffff) | (uint8_t)sub_1437b1f80(a2)) != 0) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_144f47310(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156), 0);
    return (uint8_t)v6 ^ 1;
}

int32_t sub_144af6f20(uint32_t a1, uint32_t a2, struct s_144af6f20_2 *a3)
{
    uint64_t rbx;
    struct s_144af6f20_32 *v1;
    uint32_t v2, v3, v7, v10, v15, v21, v23;
    void *v4, *v8, *v14;
    uint64_t v5, v6, v9, v13, v17;
    struct s_144af6f20_33 *v11;
    struct s_144af6f20_34 *v12;
    struct s_144af6f20_35 *v16;
    struct s_144af6f20_36 *v18;
    struct s_144af6f20_37 *v19;
    struct s_144af6f20_38 *v20;
    struct s_144af6f20_39 *v22;
    uint128_t local_48;
    uint8_t local_38[16];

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
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    v5 = v2 * v1->f0x8_32;
    v6 = sub_144dc06c0(a2);
    v7 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v6 > 2000) {
        return v7;
    }
    if ((uint8_t)sub_1436003b0(a3->f0x9c_32, 23) != 0) {
        return v7;
    }
    v8 = ((char *)(v4)) + v5;
    v9 = ((uint64_t)(sub_144dc0560(((struct s_1400016d0_33 *)(v8)), *(uint32_u *)&g_14a94f8f8)));
    if (v9 != 0) {
        v10 = a3->f0x9c_32;
        v11 = (struct s_144af6f20_33 *)sub_144dd7540(v10);
        if (v11 != NULL && (v11->f0x12_8 & 0x10) != 0) {
            return v7;
        }
        v12 = (struct s_144af6f20_34 *)sub_144fa1860(v10);
        if (v12 != NULL && (v12->f0xe40_8 & 0x20) != 0) {
            return v7;
        }
        if (v9 != ((uint64_t)(sub_144dc0560(a3, *(uint32_u *)&g_14a94f8f8)))) {
            return v7;
        }
    }
    v13 = ((uint64_t)(sub_145226dc0(a3->f0x9c_32)));
    if (v13 != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v13 + 16))) & 7) != 0) {
            return 0;
        }
    }
    local_48 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_48, local_38);
    if ((uint8_t)sub_144af7a20(local_38) != 0) {
        return v7;
    }
    v14 = ((char *)(v8)) + 156;
    v15 = *(uint32_u *)v14;
    v16 = (struct s_144af6f20_35 *)sub_144d9f7c0(v15);
    if (v16 != NULL) {
        if (!(v16->f0x1630_f32 > 1.0f)) {
            v17 = v15;
            goto L_b27;
        }
    }
    if ((uint8_t)sub_14522e150(v15) != 0) {
        if ((uint8_t)sub_14522e150(a3->f0x9c_32) == 0) {
            return 0;
        }
    }
    v18 = (struct s_144af6f20_36 *)sub_145238d70(*(uint32_u *)v14);
    if (v18 == NULL) {
        v17 = v15;
    } else if (v18->f0x58_32 == -1) {
        v17 = v15;
    } else if (v18->f0x5c_32 == 0xffff) {
        v17 = v15;
    } else if ((v18->f0x77_8 & 0x40) == 0) {
        v17 = v15;
    } else {
        v19 = (struct s_144af6f20_37 *)sub_145238d70(a3->f0x9c_32);
        if (v19 == NULL) {
            v17 = v15;
        } else {
            if (v19->f0x58_32 == -1 || v19->f0x5c_32 == 0xffff) {
                return 0;
            }
            if ((v19->f0x77_8 & 0x40) == 0) {
                return 0;
            }
            v17 = 0;
        }
    }
L_b27:
    if ((uint8_t)sub_144ae52f0(((struct s_1400016d0_33 *)(v8))) != 0) {
        return 0;
    }
    v20 = (struct s_144af6f20_38 *)sub_145226dc0(a3->f0x9c_32);
    if (v20 == NULL) {
        return (v17 & 0xffffffffffffff00) | 1;
    }
    v21 = v20->f0x66c_32;
    if (v21 != 0x1ffff) {
        v22 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
        if ((~v23 & v22->f0x30_32) == 0 && (v23 & 0x7fe0000) == (v21 & 0xfffe0000) && v22->f0x0_64 != 0) {
            return 0;
        }
    }
    return (v17 & 0xffffffffffffff00) | 1;
}

int32_t sub_144af7170(struct class_1466d3810 *a1, struct s_144af7170_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v7, v12, v15, v16, v25, v26, v29, v30, v33, v34, v35, v50, v62, v76;
    struct s_144af7170_32 *v2;
    void *v5, *v9, *v10, *v11, *v17, *v36, *v38, *v52, *v53, *v54, *v55, *v64, *v65;
    uint64_t v6, v13, v18, v27, v31, v37, v39, v40, v45, v46, v47, v48, v51, v57, v58, v59, v60, v63,
        v66, v68, v70, v73, v74, v75;
    struct s_145454950_0 *v8;
    struct s_144af7170_33 *v14;
    struct s_144af7170_35 *v19;
    float v20;
    uint128_t v21, v22, v23, v24;
    struct s_144af7170_38 *v28;
    struct s_144af7170_36 *v32;
    struct s_145224ba0_1 *v41;
    struct s_144af7170_39 *v42;
    struct s_144edb2c0_0 *v43;
    struct s_144af7170_40 *v44;
    bool v49, v61;
    struct s_144af7170_41 *v56;
    int32_t v67, v69, v72;
    struct s_144af7170_34 *v71;
    struct s_1411e4d50_1 *v77;
    uint8_t local_268[80];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[24];

    v1 = a1->f0x120_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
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
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = a2->f0x9c_32;
    *(uint8_t *)&local_268[63] = a3;
    v8 = (struct s_145454950_0 *)sub_144f20050(v7);
    if (v8 == NULL) {
        *(uint64_u *)&local_268[64] = 0;
    } else {
        sub_145454950(v8, ((struct s_140cac2c0_32 *)(local_188)));
        v9 = *(ptr_u *)&local_188[8];
        v10 = *(ptr_u *)&local_188[16];
        if (v9 == v10) {
            *(uint64_u *)&local_268[64] = 0;
        } else {
            v11 = ((char *)(v5)) + v6;
            *(uint64_u *)&local_268[64] = 0;
            do {
                v12 = *(uint32_u *)v9;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 == 0x1ffff) goto continue_144af72af;
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) goto continue_144af72af;
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) != v12 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16)) goto continue_144af72af;
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) goto continue_144af72af;
                *(ptr_u *)local_188 = v9;
                *(uint64_u *)&local_268[64] = 0;
                v18 = (uint32_t)v13 * v14->f0x8_32;
                v19 = ((struct s_1400016d0_33 *)(((char *)(v17)) + v18));
                v20 = 3.4028235e38f;
                for (;;) {
                    if (v19 != v11) {
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v19->f0x20_64 + 612)) == 0) {
                            if ((uint8_t)sub_144ef6160(v19) == 0) goto L_b47;
                            v18 = __clobbered_r9;
                        }
                        local_208 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_208, &local_1f8);
                        local_218 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                        sub_144dc3790(&local_218, &local_1b8);
                        v21 = v_fsub32x4(local_1f8, local_1b8);
                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v24) > v20)), 0)) {
                            v25 = v19->f0x9c_32;
                            *(uint32_u *)&local_268[76] = v25;
                            if ((uint8_t)sub_144db7b20(v25) == 0) {
                                if ((uint8_t)sub_144eb1320(*(uint32_u *)&local_268[76]) != 0) {
                                    if ((uint8_t)sub_144e238f0(*(uint32_u *)&local_268[76]) == 0) goto L_b47;
                                }
                                if ((uint8_t)sub_144fe0120(a2, v19, 1, (v18 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                                    sub_140e5b7d0(a2, v19, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                                    *(ptr_u *)&local_268[64] = v19;
                                    v20 = as_f32((uint32_t)v24);
                                }
                            }
                        }
                    }
                L_b47:
                    v9 = ((char *)(v9)) + 4;
                    for (;;) {
                        if (v9 == v10) goto L_b15;
                        v26 = *(uint32_u *)v9;
                        v27 = (uint64_t)v26 & 0x1ffff;
                        if (v27 != 0x1ffff) {
                            v28 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                            if (v28 != NULL) {
                                v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                                if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                                    v30 = v28->f0x30_32;
                                    if ((v29 & v30) != v30) {
                                        v31 = 0;
                                        goto continue_b55;
                                    }
                                    v31 = v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64;
                                    goto continue_b55;
                                }
                            }
                        }
                        v31 = 0;
                    continue_b55:
                        if (v31 != 0) {
                            if ((uint32_t)v27 == 0x1ffff) goto L_b15;
                            v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                            if (v32 == NULL) goto L_b15;
                            v33 = *(uint32_u *)(v32->f0x28_64 + (v27 << 2));
                            if (((v33 >> 17) & 0x3ff) != v26 >> 22) goto L_b15;
                            v34 = v32->f0x30_32;
                            v35 = v33 & v34;
                            if (v35 != v34) goto L_b15;
                            break;
                        }
                        v9 = ((char *)(v9)) + 4;
                    }
                    v36 = (void *)v32->f0x0_64;
                    if (v36 == NULL) goto L_b15;
                    v19 = ((struct s_1400016d0_33 *)(((char *)(v36)) + v32->f0x8_32 * (uint32_t)v27));
                    v18 = v35;
                }
            continue_144af72af:
                v9 = ((char *)(v9)) + 4;
            } while (v9 != v10);
        }
    }
L_b15:
    if (__builtin_expect(!!((uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 434) == -1), 0)) {
        v37 = ((uint64_t (*)(FD_ANYARGS))sub_14526f780)(a2->f0x9c_32, 178);
        if (v37 == 0) {
            return 0;
        }
        v38 = (void *)((uint64_t (*)(FD_ANYARGS))sub_140a3a4e0)(v37 + 6304, 178);
        if (v38 == NULL) {
            return 0;
        }
        v39 = sub_14526f780(a2->f0x9c_32);
        if (v39 == 0) {
            return 0;
        }
        v40 = ((uint64_t)(sub_145451d80(((void *)(v39)))));
        if (v40 == 0) {
            return 0;
        }
        sub_145071840(((struct s_1400ff690_0 *)(&local_1f8)));
        v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[64]));
        if (__builtin_expect(!!(v41 == NULL), 1)) {
            if (*(uint8_t *)&local_268[63] != 0) {
                v42 = (struct s_144af7170_39 *)sub_145006cc0(v38);
                if (v42 != NULL) {
                    v43 = (struct s_144edb2c0_0 *)v42->f0x110_64;
                    if (v43 != NULL) {
                        sub_144edb290(((struct s_140302130_0 *)(v42->f0x108_64)), v43, ((struct s_140005a50_0 *)(local_188)));
                        sub_1451c7370(v43, &local_198);
                        local_1a8 = v_fadd32x4(*(uint128_t *)local_188, local_198);
                        sub_145338810(((struct s_1401013c0_1 *)(&local_1f8)), &local_1a8);
                    }
                }
            }
        } else {
            sub_145224ba0(((struct s_1401013c0_1 *)(&local_1f8)), v41, 0);
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(&local_1f8))) == 0) {
            return 0;
        }
        v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v45 = v44->f0x20_64;
        for (;;) {
            if ((uint32_t)v45 == 0x1fffe) break;
            v46 = (uint64_t)(uint32_t)v45 << 2;
            v47 = (*(uint32_u *)(v44->f0x28_64 + v46) & 0x1ffff) | (v45 & 0xffffffff00000000);
            v48 = atomic_cas64((uint64_t)&v44->f0x20_64, v45, v47);
            v49 = v45 == v48;
            if (__builtin_expect(!!(v45 == v48), 0)) {
                v50 = atomic_add32((uint64_t)&v44->f0x10_32, 1);
                v51 = v44->f0x28_64 + v46;
                *(uint32_u *)v51 = *(uint32_u *)v51 | v44->f0x30_32;
                v52 = (void *)v44->f0x0_64;
                if (v52 == NULL) break;
                v53 = ((char *)(v52)) + v44->f0x8_32 * (uint32_t)v45;
                if (v44->f0x18_64 != 0) {
                    sub_14004c030(v44, v53);
                }
                v54 = (void *)(v40 + 72);
                v55 = (void *)(v40 + 84);
                sub_1410975e0(((struct class_1464029b0 *)(local_188)), ((struct s_1404e9720_34 *)(&local_1f8)));
                ((struct class_146412c90 *)((struct class_146412c90 *)v53))->ctor(((struct s_140792d60_1 *)(local_188)), 0, v54, ((uint64_t)(v55)));
                v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v57 = v56->f0x20_64;
                for (;;) {
                    if ((uint32_t)v57 == 0x1fffe) break;
                    v58 = (uint64_t)(uint32_t)v57 << 2;
                    v59 = (*(uint32_u *)(v56->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000);
                    v60 = atomic_cas64((uint64_t)&v56->f0x20_64, v57, v59);
                    v61 = v57 == v60;
                    if (v57 == v60) {
                        v62 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
                        v63 = v56->f0x28_64 + v58;
                        *(uint32_u *)v63 = *(uint32_u *)v63 | v56->f0x30_32;
                        v64 = (void *)v56->f0x0_64;
                        if (v64 == NULL) break;
                        v65 = ((char *)(v64)) + v56->f0x8_32 * (uint32_t)v57;
                        if (v56->f0x18_64 != 0) {
                            sub_14004c030(v56, v65);
                        }
                        ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v65))->ctor_3(128, ((struct s_14048a690_39 *)(&local_1f8)));
                        sub_140a429e0(((struct class_146412c90 *)(v53)), ((struct class_1463ca1c0 *)(v65)));
                        v66 = ((uint64_t)(sub_144edb7b0(a2->f0x9c_32)));
                        if (v66 != 0) {
                            sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v66))))), 0x633db572, ((char *)((void *)a1)) + 1800, 0, 5);
                        }
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v53)), 0);
                        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    }
                    v57 = v61 ? v57 : v60;
                }
                __trap("bp");
            }
            v45 = v49 ? v45 : v48;
        }
        __trap("bp");
    }
    v67 = a1->f0x68_32;
    if (v67 < 1) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v68 = (int64_t)v67 + 1;
    v69 = 0;
    do {
        v70 = *(uint64_u *)(((char *)((void *)a1)) + (v68 << 3) + 16);
        if (v70 != 0) {
            *(uint64_u *)(local_268 + ((int64_t)v69 << 3) + 224) = v70;
            v69 = v69 + 1;
        }
        v68 = v68 - 1;
    } while (v68 > 1);
    if (v69 == 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    for (;;) {
        v71 = ((struct class_14665a9a0 *)(*(ptr_u *)(local_268 + ((int64_t)v69 << 3) + 216)));
        if ((v71->f0xd0_32 & 0x7ff) == 343) break;
        v72 = v71->f0x68_32;
        v69 = v69 - 1;
        if (v72 < 1) goto continue_b29;
        v73 = (int64_t)v72 + 1;
        do {
            v74 = *(uint64_u *)(((char *)((void *)v71)) + (v73 << 3) + 16);
            if (v74 != 0) {
                *(uint64_u *)(local_268 + ((int64_t)v69 << 3) + 224) = v74;
                v69 = v69 + 1;
            }
            v73 = v73 - 1;
        } while (v73 > 1);
    continue_b29:
        if (v69 == 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
    v75 = ((uint64_t (*)(FD_ANYARGS))sub_145311e50)(a2->f0x9c_32, 255);
    v76 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v75 == 0) {
        return v76;
    }
    v77 = (struct s_1411e4d50_1 *)((void * (*)(FD_ANYARGS))sub_145311e70)(v75, 255);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_145311e60)(v77, 255)   == 0) {
        return v76;
    }
    sub_144685e50(v71, v77);
    return v76;
}

int32_t sub_144af7890(struct class_1466d3810 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v16;
    struct s_144af7890_32 *v2;
    void *v5, *v10, *v18, *v19;
    uint64_t v6, v8, v11, v12, v13, v14, v17;
    struct s_1403e6780_0 *v7;
    struct s_144af7890_33 *v9;
    bool v15;
    uint128_t local_38;

    v1 = a1->f0x120_32;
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
    v7 = (struct s_1403e6780_0 *)sub_1403e6730(a2);
    if (v7 == NULL) {
        return 0;
    }
    v8 = sub_1403e6780(v7, 0);
    if (v8 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 214) != -1) {
        return 1;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = ((char *)(v5)) + v6;
    v11 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v17 = v9->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v9->f0x30_32;
            v18 = (void *)v9->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v9->f0x8_32 * (uint32_t)v11;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v19);
            }
            local_38 = 0;
            ((struct class_1466d85a0 *)((struct class_1466d85a0 *)v19))->ctor(((void *)(v8)), ((struct s_14003d350_38 *)(v10)), -1.0f, 1, ((uint64_t)(&local_38)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
            return 1;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

int32_t sub_144af7a20(void *a1)
{
    uint64_t rbx;
    void *v1;
    struct s_144af7a20_35 *v2;
    struct s_144af7a20_34 *v3, *v5;
    uint64_t v4, v9, v10, v12, v14, v16, v17;
    int32_t v6, v7, v8, v11, v15;
    uint128_t v13;
    uint8_t local_358[47];
    uint8_t local_329;
    uint8_t local_328[16];
    uint8_t local_311[89];
    uint8_t local_2a9[89];
    uint8_t local_248[100];

    local_329 = 0;
    *(v256_u *)&local_248[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v3 = ((struct s_140003fc0_33 *)(*(ptr_u *)v1));
        *(uint64_u *)&local_248[88] = 109;
        *(uint32_u *)&local_248[96] = 0;
        *(uint128_t *)&local_248[64] = 0;
        *(uint64_u *)&local_248[80] = 0;
        if (v2->f0x8_8 != 0) {
            v4 = v3->f0x1448_64;
        } else {
            sub_1455db994();
            v4 = v3->f0x1448_64;
        }
    } else {
        v5 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)&local_248[88] = 109;
        *(uint32_u *)&local_248[96] = 0;
        *(uint128_t *)&local_248[64] = 0;
        v4 = v5->f0x1448_64;
        *(uint64_u *)&local_248[80] = 0;
    }
    if (v4 == 0) {
        *(uint128_t *)local_328 = 0;
    }
    v6 = *(uint32_u *)&g_14ab76e90;
    v7 = *(uint32_u *)&g_14ab76e94;
    *(uint32_u *)&local_248[60] = 0x10000000;
    v8 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
    v9 = v7 >> 5;
    v10 = (uint64_t)local_358 + ((uint64_t)(v6 >> 5) << 2) + 48;
    v11 = *(uint32_u *)v10;
    if (__builtin_expect(!!((v11 >> (v6 & 0x1f)) & 1), 0)) {
        v12 = 0;
    } else {
        *(uint32_u *)&local_248[92] = 1;
        *(uint32_u *)&local_248[96] = v6;
        *(uint32_u *)v10 = v11 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
        v12 = 1;
    }
    if ((*(uint32_u *)(local_358 + (v9 << 2) + 48) & v8) == 0) {
        *(uint32_u *)&local_248[92] = v12 + 1;
        *(uint32_u *)(local_358 + ((uint64_t)(uint32_t)v12 << 2) + 368) = v7;
    }
    v13 = *(uint128_t *)a1;
    *(ptr_u *)local_328 = (void *)&g_1466dea50;
    v14 = (uint64_t)local_311 & 0xfffffffffffffff0;
    *(uint64_u *)&local_248[48] = 0x143160000;
    *(uint128_t *)&local_248[32] = v13;
    if (v14 != 0) {
        *(ptr_u *)v14 = &local_329;
        *(ptr_u *)(v14 + 8) = a1;
    }
    *(ptr_u *)&local_311[65] = (void *)sub_144af7c90;
    *(ptr_u *)&local_311[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_311[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2a9[65] = 0;
    *(uint64_u *)&local_2a9[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_328);
    *(ptr_u *)local_328 = (void *)&g_1466dea50;
    v15 = (rbx & 0xffffffffffffff00) | local_329;
    v16 = *(uint64_u *)&local_2a9[81];
    if (v16 != 0) {
        ((fn_t)v16)((uint64_t)local_2a9 & 0xfffffffffffffff0);
    }
    v17 = *(uint64_u *)&local_311[81];
    if (v17 != 0) {
        ((fn_t)v17)(v14);
    }
    return v15;
}

int8_t sub_144af7c90(struct s_144af7c90_0 *a1, struct s_144af7c90_1 *a2)
{
    void *v1, *v4;
    uint128_t v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 28) == 0) {
        return 0;
    }
    local_68 = *(uint128_t *)a1->f0x8_64;
    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 144);
        v3 = local_68;
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 160);
        local_28 = v2;
        local_48 = v3;
        local_58 = v3;
        if ((uint8_t)sub_144ea88c0(&local_28, &local_38, &local_48, &local_58) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1, &local_68, &local_48, &local_58)   != 0) {
                v4 = (void *)a1->f0x0_64;
                *(uint8_t *)v4 = 1;
                return 1;
            }
        }
    }
    return 0;
}

void sub_144af7d40(struct class_1466d3810 *a1)
{
    struct s_144af7d40_32 *v1;
    struct s_1450703d0_0 *v2;
    uint32_t v3, v6, v7;
    struct s_145224ba0_1 *v4;
    struct s_144af7d40_33 *v5;
    uint64_t v8;
    uint32_t local_42c;
    uint8_t local_428[132];
    uint8_t local_2a0[216];
    uint8_t local_1c8[148];
    uint8_t local_40[32];

    v1 = (struct s_144af7d40_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144af88d0(a1->f0x120_32) == 0), 1)) {
        if (__builtin_expect(!!((a1->f0x762_8 & 8) == 0), 1)) {
            return;
        }
        v2 = (struct s_1450703d0_0 *)sub_144f99170(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1450703d0(v2, ((char *)((void *)a1)) + 548, 0);
        }
        if ((int32_t)a1->f0x220_32 <= -1) {
            sub_1411b96e0(v1->f0x9c_32, 6, 0);
        }
        if (a1->f0x6e8_32 != -1) {
            sub_140c5ad70(v1->f0x9c_32, ((char *)((void *)a1)) + 1768);
        }
        a1->f0x762_8 = a1->f0x762_8 & 0xf7;
    } else {
        v3 = a1->f0x120_32;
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
                v4 = (struct s_145224ba0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
        if ((a1->f0x762_8 & 8) != 0) {
            return;
        }
        sub_1452a2590(((struct s_1452a2590_0 *)(local_1c8)));
        *(uint32_u *)&local_1c8[144] = 0x729b089c;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_1c8)), v4, 0);
        sub_140908a10(((struct s_140908a10_0 *)(local_428)), 0, 82, 0xffffffff, ((uint64_t)(local_1c8)), 1, 1);
        sub_1452a2530(v1, ((char *)((void *)a1)) + 548, ((struct s_1401013c0_1 *)(local_428)), 1);
        sub_1411b96e0(v1->f0x9c_32, 6, 1);
        ((uint64_t (*)(FD_ANYARGS))sub_1452a2430)(local_2a0, 6);
        sub_1452a2430(local_40);
        sub_145071840(((struct s_1400ff690_0 *)(local_1c8)));
        local_42c = 0x65756124;
        sub_140afa170(((struct s_140afa170_0 *)(local_428)), &local_42c, 3, ((struct s_14048a690_39 *)(local_1c8)), 0);
        sub_140afa120(v1->f0x9c_32, ((char *)((void *)a1)) + 1768, ((struct s_14007cb10_16 *)(local_428)));
        if (*(uint16_u *)&local_428[130] != 0) {
            v8 = *(uint64_u *)&local_428[120];
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        a1->f0x762_8 = a1->f0x762_8 | 8;
    }
    return;
}

uint64_t sub_144af7f50(uint32_t a1, struct s_144af7f50_1 *a2)
{
    struct s_144af7f50_32 *v1;
    uint32_t v2, v3, v6, v7;
    void *v4, *v5;
    struct s_144af7f50_33 *v8;
    struct s_144af7f50_34 *v9;
    uint64_t v10;

    if (__builtin_expect(!!(((a1 == 0x1ffff) | (a2 == NULL)) != 0), 0)) {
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
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = *(uint32_u *)(((char *)(v5)) + 156);
    if ((uint8_t)sub_144f474a0(v6, 1) == 0) {
        return 0;
    }
    v7 = a2->f0x9c_32;
    if ((uint8_t)sub_144f474a0(v7, 1) == 0) {
        return 0;
    }
    v8 = (struct s_144af7f50_33 *)sub_1408469d0(v6);
    if (v8 != NULL) {
        if (v8->f0x30_8 == 3) {
            v9 = (struct s_144af7f50_34 *)sub_1408469d0(v7);
            if (v9 != NULL && v9->f0x30_8 == 3) {
                v10 = ((uint64_t)v9 ^ (uint64_t)v5) | ((uint64_t)v8 ^ (uint64_t)a2);
                return (v10 & 0xffffffffffffff00) | (uint8_t)(v10 == 0);
            }
        }
    }
    return 0;
}

void *sub_144af8030(struct s_144af8030_0 *a1, struct s_144af8030_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v9, *v27, *v42;
    uint32_t v4, v7, v8, v17, v21, v22, v24, v25, v32, v35, v36, v39, v40, v41;
    uint64_t v5, v12, v18, v26, v33, v37;
    struct s_144af8030_32 *v6;
    uint128_t v10, v28, v29, v30;
    float v11, v15, v31;
    struct s_144af8030_33 *v13, *v14;
    struct s_144fe0120_0 *v16;
    struct s_144af8030_35 *v19;
    struct s_144af8030_36 *v20;
    struct s_144af8030_38 *v23;
    struct s_144af8030_39 *v34;
    struct s_144af8030_40 *v38;
    uint64_t local_198;
    uint32_t local_18c;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[12];
    uint128_t local_128;
    uint8_t local_110[24];
    uint128_t local_f8;

    v1 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return NULL;
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, local_168);
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_110)));
    v2 = *(ptr_u *)&local_110[8];
    v3 = *(ptr_u *)&local_110[16];
    if (__builtin_expect(!!(v2 == v3), 1)) {
        return NULL;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_144af815d;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_144af815d;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_144af815d;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_144af815d;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_144af815d;
        *(ptr_u *)local_110 = v2;
        v10 = *(uint128_t *)local_168;
        v11 = *(float_u *)&local_168[8];
        *(uint64_u *)local_180 = 0;
        v12 = (uint32_t)v5 * v6->f0x8_32;
        local_170 = (uint64_t)a1 + 2016;
        v13 = ((struct s_1400016d0_33 *)(((char *)(v9)) + v12));
        v14 = NULL;
        v15 = 3.4028235e38f;
        do {
            v16 = (struct s_144fe0120_0 *)a1->f0x10_64;
            if ((((void *)v13 == v16) | ((void *)v13 == a2)) == 0) {
                local_198 = (uint64_t)v14;
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v13->f0x20_64 + 612)) != 0) {
                    local_188 = (uint64_t)a1;
                    v17 = v13->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v17) == 0) {
                        local_18c = v17;
                        v18 = ((uint64_t)(sub_144ef6110(v17)));
                        if (__builtin_expect(!!(v18 != 0), 1)) {
                            v19 = (struct s_144af8030_35 *)sub_144ef6100(((void *)(v18)));
                            a1 = (struct s_144af8030_0 *)local_188;
                            if ((v19->f0x12_8 & 0x40) == 0) goto L_b31;
                            if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_170))) == 0), 0)) {
                                v20 = (struct s_144af8030_36 *)sub_144edc640(local_18c);
                                if (v20 == NULL) {
                                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v13, 0)   == 0) goto L_b31;
                                    v12 = __clobbered_r9;
                                } else {
                                    v21 = v20->f0x1c_32;
                                    local_178 = (uint64_t)v20;
                                    if ((uint8_t)sub_144edc6e0(v21, 1) != 0) {
                                        v12 = __clobbered_r9;
                                    } else {
                                        v22 = *(uint32_u *)(local_178 + 32);
                                        if (v22 == 0) goto L_b31;
                                        if (0.001f * (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v22) > 15.0f) goto L_b31;
                                        v12 = __clobbered_r9;
                                    }
                                }
                            }
                            v23 = (struct s_144af8030_38 *)sub_144fa1860(local_18c);
                            if (v23 != NULL && (v23->f0xe44_8 & 2) != 0) goto L_b31;
                            if ((uint8_t)sub_1453d8230(local_18c) != 0) goto L_b31;
                            if ((uint8_t)sub_144fe0120(v16, v13, 1, (v12 & 0xffffffffffffff00) | 1, 1, 1) != 0) goto L_b31;
                            v24 = v13->f0xa4_32;
                            if ((~v24 & 0x7ffe) != 0) {
                                v25 = v13->f0xa0_32;
                                local_18c = v25;
                                if ((uint8_t)sub_144d9d7a0((uint16_t)v25, v25 >> 16) != 0) {
                                    if ((uint8_t)sub_141147dc0(local_18c, v24, a2->f0xa0_32, a2->f0xa4_32) == 0) goto L_b31;
                                }
                            }
                            v26 = sub_144aed7a0(v13);
                            if ((uint8_t)v26 != 0) {
                                a3 = a4;
                            } else if ((*(uint8_t *)local_180 & 1) != 0) goto L_b31;
                            v27 = ((char *)((void *)v13)) + 112;
                            local_148 = *(uint128_t *)v27;
                            sub_144dc3790(&local_148, &local_128);
                            v28 = v_fsub32x4(v10, local_128);
                            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                            if (!(as_f32((uint32_t)a3) * as_f32((uint32_t)a3) > v31)) {
                                v14 = (struct s_144af8030_33 *)local_198;
                                goto L_b33;
                            }
                            local_158 = *(uint128_t *)v27;
                            sub_144dc3790(&local_158, local_138);
                            if (as_f32((uint32_t)((uint128_t)as_u32(v11 - *(float_u *)&local_138[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.8f) {
                                v14 = (struct s_144af8030_33 *)local_198;
                                goto L_b33;
                            }
                            if ((*(uint8_t *)local_180 & 1) != 0 || (uint8_t)v26 != 1) {
                                v14 = (struct s_144af8030_33 *)(v15 > v31 ? (uint64_t)v13 : local_198);
                                v15 = f32_min_x86(v31, v15);
                                goto L_b33;
                            }
                            *(uint64_u *)local_180 = (v26 & 0xffffffffffffff00) | 1;
                            v14 = v13;
                            v15 = v31;
                            goto L_b33;
                        }
                    }
                    a1 = (struct s_144af8030_0 *)local_188;
                    v14 = (struct s_144af8030_33 *)local_198;
                    goto L_b33;
                }
            L_b31:
                v14 = (struct s_144af8030_33 *)local_198;
            }
        L_b33:
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (__builtin_expect(!!(v2 == v3), 0)) {
                    return (void *)v14;
                }
                v32 = *(uint32_u *)v2;
                v33 = (uint64_t)v32 & 0x1ffff;
                if (__builtin_expect(!!(v33 != 0x1ffff), 0)) {
                    v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                    if (v34 != NULL) {
                        v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                        if (((v35 >> 17) & 0x3ff) == v32 >> 22) {
                            v36 = v34->f0x30_32;
                            if ((v35 & v36) != v36) {
                                v37 = 0;
                                goto continue_b41;
                            }
                            v37 = v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64;
                            goto continue_b41;
                        }
                    }
                }
                v37 = 0;
            continue_b41:
                if (v37 == 0) {
                    v2 = ((char *)(v2)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v33 == 0x1ffff) {
                return (void *)v14;
            }
            v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
            if (v38 == NULL) {
                return (void *)v14;
            }
            v39 = *(uint32_u *)(v38->f0x28_64 + (v33 << 2));
            if (((v39 >> 17) & 0x3ff) != v32 >> 22) {
                return (void *)v14;
            }
            v40 = v38->f0x30_32;
            v41 = v39 & v40;
            if (v41 != v40) {
                return (void *)v14;
            }
            v42 = (void *)v38->f0x0_64;
            v13 = ((struct s_1400016d0_33 *)(((char *)(v42)) + v38->f0x8_32 * (uint32_t)v33));
            v12 = v41;
        } while (v42 != NULL);
        return (void *)v14;
    continue_144af815d:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return NULL;
}

void sub_144af8590(struct class_1466d3810 *a1, struct s_140669080_0 *a2)
{
    struct s_140a51600_1 *v1;
    struct s_144af8590_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v15;
    bool v7;
    uint32_t v8, v13;
    void *v10, *v11, *v12;
    struct s_140a410b0_1 *v14;
    struct s_1452e2b10_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint8_t local_208[136];
    uint8_t local_178[269];

    sub_144aeb1f0(a1, a2);
    v1 = (struct s_140a51600_1 *)sub_144f200a0(a1->f0x848_32);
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
            ((struct class_146660100 *)((struct class_146660100 *)v11))->ctor_2(v1);
            v12 = ((char *)(v11)) + 304;
            *(uint64_u *)v12 = *(uint64_u *)v12 | 0x104004088000003;
            *(uint32_u *)(((char *)(v11)) + 2276) = 0x40400000;
            v13 = (uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a2, 0, 0)))) == 4 ? (uint32_t)0xc3d4df5a : 0x820cf16f;
            v14 = (struct s_140a410b0_1 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), v13);
            if (__builtin_expect(!!(v14 == NULL), 1)) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
                return;
            }
            *(uint128_t *)local_208 = 0;
            *(uint64_u *)&local_208[24] = 0x3f80000000000000;
            *(uint64_u *)&local_208[16] = 0;
            *(uint128_t *)&local_208[32] = 0;
            *(uint64_u *)&local_208[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_208[56] = 0x3f8000003f800000;
            *(uint128_t *)&local_208[64] = 0;
            *(uint32_u *)&local_208[80] = 0x1ffff;
            *(uint64_u *)&local_208[84] = 0;
            *(uint16_u *)&local_208[92] = 255;
            *(uint8_t *)&local_208[94] = 0;
            *(uint64_u *)&local_208[96] = 0x1ffff00000000;
            *(uint64_u *)&local_208[104] = 0x1ffff;
            *(uint32_u *)&local_208[112] = 0;
            *(uint64_u *)&local_208[120] = 0x1ffff00000000;
            *(uint64_u *)&local_208[128] = 0;
            sub_140a0ac80(((struct s_140a0ac80_0 *)(local_208)));
            sub_140a410b0(local_208, v14);
            *(uint32_u *)&local_178[40] = 0;
            *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_178 = (void *)&g_1466e4b68;
            *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_178[96] = 0x1ffff;
            *(uint128_u *)&local_178[100] = 0;
            *(uint128_u *)&local_178[112] = 0;
            *(uint32_u *)&local_178[128] = 0xffffff;
            *(uint8_t *)&local_178[268] = 0;
            *(uint128_u *)&local_178[136] = 0;
            *(uint32_u *)&local_178[152] = 0;
            *(uint128_t *)&local_178[160] = 0;
            *(uint8_t *)&local_178[176] = 0;
            *(uint128_u *)&local_178[184] = 0;
            *(uint8_t *)&local_178[200] = 0;
            *(uint32_u *)&local_178[224] = 0;
            *(uint128_t *)&local_178[208] = 0;
            *(uint64_u *)&local_178[256] = 0;
            *(uint128_t *)&local_178[240] = 0;
            sub_144fdb460(((struct s_1400028d0_0 *)(local_178)));
            sub_140a51600(((struct class_1466e4b68 *)(local_178)), v1);
            sub_145c32e00(((struct s_1437afee0_1 *)(v11)), a2, ((struct s_143442c10_32 *)(local_208)), ((struct s_1400028d0_0 *)(local_178)), 1, 0);
            *(ptr_u *)local_178 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_178[252] = 0;
            v15 = *(uint64_u *)&local_178[256];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)&local_178[248] = 0;
            *(uint64_u *)&local_178[256] = 0;
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[240]));
            if (v16 != NULL) {
                sub_1452e2b10(v16, *(uint16_u *)&local_178[232]);
            }
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_208[8]));
            if (v17 != NULL) {
                sub_1450cb0e0(v17, &local_208[8]);
            }
            *(uint64_u *)&local_208[8] = 0;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_208));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, local_208);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t sub_144af88d0(uint32_t a1)
{
    struct s_144af88d0_32 *v1;
    uint32_t v2, v3, v10;
    void *v4, *v5, *v6;
    uint64_t v7, v9, v11;
    struct s_144af88d0_33 *v8;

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
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    sub_144af89d0(((struct s_1400016d0_33 *)(v5)));
    v6 = ((char *)(v5)) + 156;
    sub_1452dd630(*(uint32_u *)v6, 7);
    sub_1452dd630(*(uint32_u *)v6, 8);
    sub_1452dd630(*(uint32_u *)v6, 9);
    v7 = sub_1452dd630(*(uint32_u *)v6, 10);
    if ((uint8_t)v7 != 0) {
        return 1;
    }
    v8 = (struct s_144af88d0_33 *)sub_144f661b0(((struct s_1400016d0_33 *)(v5)), 1);
    if (v8 != NULL) {
        v9 = sub_142fec020(v8->f0x158_64, v8->f0x3a4_32);
        v10 = (uint32_t)v9 - 1;
        if (v10 <= 5) {
            if (((uint32_t)57 >> (v10 & 0x1f)) & 1) {
                return 1;
            }
        }
    }
    v11 = sub_1408797a0(*(uint32_u *)v6);
    if ((uint8_t)v11 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_144af89d0(struct s_144af89d0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_1452dd630(a1->f0x9c_32, 1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 2) != 0) {
        return v2;
    }
    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 3) != 0) {
        return v2;
    }
    if ((uint8_t)sub_1452dd630(a1->f0x9c_32, 4) != 0) {
        return v2;
    }
    v3 = sub_144dd7540(a1->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 1363) & 0x10) != 0 || (*(uint8_t *)(v3 + 1356) & 0x10) != 0) {
            return v2;
        }
    }
    return 0;
}

void *sub_144af8a60(struct class_1466d3810 *a1, void *a2)
{
    uint32_t v1, v3, v4, v8, v10, v13, v20, v23, v24;
    struct s_144af8a60_33 *v2;
    void *v5, *v6, *v7, *v25, *v46;
    uint64_t v9, v11, v12, v21, v29, v30, v33, v40, v41, v42;
    struct s_144af8a60_34 *v14;
    struct s_144af8a60_35 *v15;
    struct s_144af8a60_36 *v16;
    struct s_1452cd0d0_0 *v17;
    struct s_144af8a60_37 *v18;
    struct s_144af8a60_38 *v19;
    struct s_144af8a60_48 *v22;
    struct s_144af8a60_39 *v26;
    struct s_144af8a60_40 *v27;
    struct s_144af8a60_41 *v28;
    float v31;
    struct s_144af8a60_49 *v32;
    uint8_t v34;
    struct s_144af8a60_44 *v35;
    struct s_144af8a60_45 *v36;
    struct s_144af8a60_46 *v37;
    struct s_144af8a60_47 *v38;
    uint16_t v39;
    uint128_t v43, v44, v45;
    uint8_t local_278[16];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_219[89];
    uint8_t local_198[31];
    uint8_t local_179[89];
    uint8_t local_f8[31];
    uint8_t local_d9[89];

    *(uint64_u *)a2 = 0;
    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return NULL;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return NULL;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    v9 = sub_144f3aef0(v8);
    if (v9 == 0) {
        v10 = v8;
    } else {
        v11 = sub_1450e52e0(((void *)(v9 + 16)), 94);
        if ((uint32_t)v11 == 0) {
            v10 = *(uint32_u *)v7;
        } else {
            v12 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v11, 94);
            v13 = *(uint32_u *)v7;
            if ((uint32_t)v12 > 3000) {
                v10 = v13;
            } else {
                v14 = (struct s_144af8a60_34 *)sub_144da6540(v13);
                if (v14 == NULL) {
                    v10 = v13;
                } else {
                    v15 = (struct s_144af8a60_35 *)v14->f0x10c8_64;
                    if (v15 == NULL) {
                        v10 = v13;
                    } else {
                        v16 = (struct s_144af8a60_36 *)v15->f0x1778_64;
                        if (v16 != NULL) goto L_b21;
                        v10 = v13;
                    }
                }
            }
        }
    }
    v17 = (struct s_1452cd0d0_0 *)sub_145311f50(v10);
    if (v17 != NULL) {
        v16 = (struct s_144af8a60_36 *)sub_1404c2c70(v17);
        if (v16 != NULL) goto L_b21;
    }
    v18 = (struct s_144af8a60_37 *)sub_144da6540(v10);
    if (v18 != NULL) {
        v19 = (struct s_144af8a60_38 *)v18->f0x10c8_64;
        if (v19 != NULL) {
            v20 = v19->f0x14f0_32;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 != 0x1ffff) {
                v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v22 != NULL) {
                    v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                    if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                        v24 = v22->f0x30_32;
                        if ((v23 & v24) == v24) {
                            v25 = (void *)v22->f0x0_64;
                            if (v25 != NULL) {
                                v16 = ((struct s_1400016d0_33 *)(((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32));
                                if (*(uint8_t *)(((char *)((void *)v16)) + 48) == 3) goto L_b21;
                            }
                        }
                    }
                }
            }
        }
    }
    v26 = (struct s_144af8a60_39 *)sub_144da6540(v10);
    if (v26 == NULL) {
        return NULL;
    }
    v27 = (struct s_144af8a60_40 *)v26->f0x10b0_64;
    if (v27 == NULL) {
        return NULL;
    }
    v16 = (struct s_144af8a60_36 *)sub_1400519f0(((struct s_1400519f0_0 *)(v27->f0xf80_64)));
    if (v16 == NULL) {
        return NULL;
    }
L_b21:
    v28 = (struct s_144af8a60_41 *)a1->f0x10_64;
    if ((void *)v16 == v28) {
        return NULL;
    }
    v29 = ((uint64_t)(sub_144ef6110(v16->f0x9c_32)));
    if (v29 == 0) {
        return NULL;
    }
    if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v29))))) + 18) & 0x40) == 0) {
        return NULL;
    }
    v30 = ((uint64_t)(sub_1450ab0d0(v28->f0x9c_32)));
    if (v30 == 0) {
        v31 = 40.0f;
    } else {
        *(uint32_u *)local_278 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_278[4] = 0xffffffff;
            if (v32->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_278[4] = 0xffffffff;
        }
        *(uint64_u *)&local_278[8] = 0xffffffff;
        sub_144f97310(((struct s_1400fb0d0_1 *)(local_198)), v30, ((struct s_141322e40_0 *)(local_278)), 0);
        sub_1400fb230(((struct s_1400fb230_0 *)(local_198)), ((struct s_1400fb230_1 *)(&local_238)));
        v33 = *(uint64_u *)&local_179[81];
        if (v33 != 0) {
            ((fn_t)v33)((uint64_t)local_179 & 0xfffffffffffffff0);
        }
        sub_1400fb180(((struct s_1400fb180_0 *)(&local_238)), ((struct s_1400fb0d0_1 *)(local_198)));
        sub_1400fb0d0(((struct s_1400fb0d0_0 *)(&local_238)), ((struct s_1400fb0d0_1 *)(local_f8)));
        for (;;) {
            v34 = (uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_198)), ((struct s_144f971b0_0 *)(local_f8)));
            if (v34 == 0) break;
            v35 = (struct s_144af8a60_44 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_198)));
            v36 = (struct s_144af8a60_45 *)v35->f0x78_64;
            if (v36 == NULL) goto continue_b40;
            v37 = (struct s_144af8a60_46 *)v36->f0x28_64;
            if (v37 == NULL) goto continue_b40;
            v38 = (struct s_144af8a60_47 *)v37->f0x10_64;
            v39 = v38->f0x348_32;
            if (((uint8_t)v39 & 0x10) != 0) {
                if (!((v39 >> 10) & 1)) goto continue_b40;
            } else {
                if (!((v39 >> 10) & 1)) goto continue_b40;
                if ((v38->f0x34c_32 & 0x20) == 0) goto continue_b40;
            }
            if (((uint8_t)v39 & 4) != 0) break;
            if ((uint8_t)sub_140dbe3f0(v35, 0x5af0ae77) != 0) break;
        continue_b40:
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_198)));
        }
        v40 = *(uint64_u *)&local_d9[81];
        if (v40 != 0) {
            ((fn_t)v40)((uint64_t)local_d9 & 0xfffffffffffffff0);
        }
        v41 = *(uint64_u *)&local_179[81];
        if (v41 != 0) {
            ((fn_t)v41)((uint64_t)local_179 & 0xfffffffffffffff0);
        }
        v42 = *(uint64_u *)&local_219[81];
        if (v42 != 0) {
            ((fn_t)v42)((uint64_t)local_219 & 0xfffffffffffffff0);
        }
        if (v34 != 0) {
            v31 = 200.0f;
        } else {
            v31 = 40.0f;
        }
    }
    local_258 = *(uint128_t *)(((char *)((void *)v16)) + 112);
    sub_144dc3790(&local_258, &local_238);
    local_268 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_268, &local_248);
    v43 = v_fsub32x4(local_238, local_248);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > v31 * v31)) {
        v46 = (void *)sub_144af8030(((struct s_1406692d0_0 *)(a1)), v16, 5.0f, 15.0f);
        if (v46 != NULL) {
            *(ptr_u *)a2 = v16;
            return v46;
        }
    }
    return NULL;
}

void sub_144af8f00(struct class_1466d3810 *a1, struct s_144af8f00_1 *a2)
{
    struct s_144af8f00_32 *v1;
    struct s_144af8f00_33 *v2;
    struct s_144af8f00_34 *v3;
    uint32_t v4, v6, v7, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v30, v34, v35, v37, v38, v39, v40, v46, v62;
    struct s_144af8f00_35 *v5;
    struct s_141289ca0_0 *v8;
    struct s_144af8f00_36 *v10;
    struct s_144af8f00_37 *v16;
    struct s_144af8f00_38 *v23;
    uint64_t v29, v31, v32, v41, v43, v44, v45, v48, v50, v54, v55, v57, v58, v59, v60, v63;
    struct s_144af8f00_39 *v33;
    struct s_144af8f00_40 *v36;
    struct s_144af8f00_41 *v42;
    int32_t v47, v49, v53;
    struct s_144af8f00_43 *v51;
    void *v52, *v64, *v65, *v66;
    struct s_144af8f00_44 *v56;
    bool v61;
    uint8_t local_1c8[80];
    uint8_t local_178[32];
    uint128_t local_158;

    v1 = (struct s_144af8f00_32 *)sub_144f200a0(a1->f0x808_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2080));
    v3 = (struct s_144af8f00_34 *)sub_144ef6280(a2->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x5d_8 = v3->f0x5d_8 | 2;
    }
    if ((uint8_t)sub_145311e80(v2) == 0) {
        return;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_144af8f00_35 *)sub_145311f50(v4);
    if (v5 != NULL) {
        v6 = v4;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
        v7 = a2->f0x9c_32;
        v5 = (struct s_144af8f00_35 *)sub_145311f50(v7);
        if (v5 == NULL) goto L_b24;
        v6 = v7;
    }
    *(ptr_u *)&local_178[24] = v2;
    v8 = (struct s_141289ca0_0 *)sub_144f20050(v6);
    if (v8 != NULL) {
        v9 = a1->f0x848_32;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        v11 = v9 & 0x1ffff;
        v12 = v10->f0x30_32;
        v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        v14 = ((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12);
        sub_141289ca0(v8, ((struct s_1400016d0_33 *)(v14 == 0 ? v11 * v10->f0x8_32 + v10->f0x0_64 : 0)), ((uint64_t)v14 & 0xffffffffffffff00) | 1, 1, 1, 1);
    }
    v5->f0x10_8 = v5->f0x10_8 & 0xef;
    v15 = a1->f0x848_32;
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    v17 = v15 & 0x1ffff;
    v18 = v16->f0x30_32;
    v19 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    v20 = v19 >> 17;
    v21 = (v19 & v18) ^ v18;
    ((void (*)(FD_ANYARGS))sub_1412822f0)(v5, (((v15 >> 22) ^ (v20 & 0x3ff)) | v21) != 0 ? 0 : v17 * v16->f0x8_32 + v16->f0x0_64, ((uint64_t)v21 & 0xffffffffffffff00) | 1, (uint8_t)v20);
    v22 = a1->f0x848_32;
    v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
    v24 = v22 & 0x1ffff;
    v25 = v23->f0x30_32;
    v26 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
    v27 = v26 >> 17;
    v28 = (v26 & v25) ^ v25;
    ((uint64_t (*)(FD_ANYARGS))sub_142db5250)(v5, (((v22 >> 22) ^ (v27 & 0x3ff)) | v28) != 0 ? 0 : v24 * v23->f0x8_32 + v23->f0x0_64, (uint8_t)v28, (uint8_t)v27);
    v5->f0x10_8 = v5->f0x10_8 | 0x20;
    v29 = ((uint64_t)(sub_1452cd0d0(((struct class_146377de0 *)(v5)))));
    v30 = a1->f0x848_32;
    v31 = (uint64_t)v30 & 0x1ffff;
    if (__builtin_expect(!!(v31 == 0x1ffff), 0)) {
        v32 = 0;
    } else {
        v33 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
        if (v33 == NULL) {
            v32 = 0;
        } else {
            v34 = v33->f0x30_32;
            v35 = *(uint32_u *)(v33->f0x28_64 + (v31 << 2));
            v32 = (((v30 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v33->f0x8_32 * (uint32_t)v31 + v33->f0x0_64 : 0;
        }
    }
    if (v29 != v32) {
        v36 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
        v37 = v36->f0x30_32;
        v38 = *(uint32_u *)(v36->f0x28_64 + (v31 << 2));
        v39 = v38 >> 17;
        v40 = (v38 & v37) ^ v37;
        v41 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141097610)(v5, (((v30 >> 22) ^ (v39 & 0x3ff)) | v40) == 0 ? v36->f0x8_32 * (uint32_t)v31 + v36->f0x0_64 : 0, (uint8_t)v40, (uint8_t)v39)));
        if (v41 == 0) {
            sub_140cf0530(a2->f0x9c_32);
        } else {
            v42 = ((struct s_140006c10_32 *)(*(ptr_u *)v41));
            if (v42 == NULL) {
                *(uint128_t *)local_178 = 0;
                local_158 = 0;
                sub_140cf0560(a2, &local_158, local_178);
            } else {
                v43 = ((uint64_t)(sub_144ed0b20(v42->f0xc_32)));
                if (v43 == 0) {
                    *(uint128_t *)local_178 = 0;
                } else {
                    *(uint128_t *)local_178 = *(uint128_t *)(v43 + 32);
                }
                v44 = ((uint64_t)(sub_144ed0b20(v42->f0xc_32)));
                if (v44 == 0) {
                    local_158 = 0;
                } else {
                    local_158 = *(uint128_t *)(v44 + 16);
                }
                sub_140cf0560(a2, &local_158, local_178);
            }
        }
    }
    sub_140b5c340(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1632))), v5);
    sub_140c59c70(((struct s_140c59c70_0 *)(v5)));
    v2 = ((struct s_1401013c0_1 *)(*(ptr_u *)&local_178[24]));
L_b24:
    v45 = ((uint64_t)(sub_1452da260(a2)));
    if (v45 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1453d8230(v1->f0x9c_32) == 0), 0)) {
            v46 = 5;
        } else {
            a1->f0x6e4_32 = *(uint32_u *)&g_14abbef40;
            v46 = 4;
        }
        sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v45))))), v46, 5, ((char *)((void *)a1)) + 1788, 0);
    }
    v47 = a1->f0x68_32;
    if (v47 >= 1) {
        v48 = (int64_t)v47 + 1;
        v49 = 0;
        do {
            v50 = *(uint64_u *)(((char *)((void *)a1)) + (v48 << 3) + 16);
            if (v50 != 0) {
                *(uint64_u *)(local_1c8 + ((int64_t)v49 << 3) + 128) = v50;
                v49 = v49 + 1;
            }
            v48 = v48 - 1;
        } while (v48 > 1);
        while (v49 != 0) {
            v51 = ((struct s_144af8f00_43 *)(*(ptr_u *)(local_1c8 + ((int64_t)v49 << 3) + 120)));
            if ((v51->f0xd0_32 & 0x7ff) == 402) {
                v52 = ((char *)((void *)v51)) + 352;
                if ((uint8_t)sub_1451ab600(v2, ((struct s_1401013c0_1 *)(v52)), 1.1920929e-7f) == 0) {
                    v51->f0x16d_64 = v2->f0xd_64;
                    *(uint128_t *)v52 = *(uint128_t *)v2;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v51)) + 376)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2104)));
                    v51->f0x190_64 = a1->f0x850_64;
                }
                sub_1416fcb80(((struct class_14665f830 *)(v51)), 2);
                v51->f0x34a_8 = v51->f0x34a_8 | 0x42;
                a1->f0x762_8 = a1->f0x762_8 | 4;
                return;
            }
            v53 = v51->f0x68_32;
            v49 = v49 - 1;
            if (v53 < 1) continue;
            v54 = (int64_t)v53 + 1;
            do {
                v55 = *(uint64_u *)(((char *)((void *)v51)) + (v54 << 3) + 16);
                if (v55 != 0) {
                    *(uint64_u *)(local_1c8 + ((int64_t)v49 << 3) + 128) = v55;
                    v49 = v49 + 1;
                }
                v54 = v54 - 1;
            } while (v54 > 1);
        }
    }
    v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v57 = v56->f0x20_64;
    for (;;) {
        if ((uint32_t)v57 == 0x1fffe) break;
        v58 = (uint64_t)(uint32_t)v57 << 2;
        v59 = (*(uint32_u *)(v56->f0x28_64 + v58) & 0x1ffff) | (v57 & 0xffffffff00000000);
        v60 = atomic_cas64((uint64_t)&v56->f0x20_64, v57, v59);
        v61 = v57 == v60;
        if (v57 == v60) {
            v62 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
            v63 = v56->f0x28_64 + v58;
            *(uint32_u *)v63 = *(uint32_u *)v63 | v56->f0x30_32;
            v64 = (void *)v56->f0x0_64;
            if (v64 == NULL) break;
            v65 = ((char *)(v64)) + v56->f0x8_32 * (uint32_t)v57;
            if (v56->f0x18_64 != 0) {
                sub_14004c030(v56, v65);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v65))->ctor(v2, -1.0f);
            sub_1416fcb80(((struct class_14665f830 *)(v65)), 2);
            v66 = ((char *)(v65)) + 842;
            *(uint8_t *)v66 = *(uint8_t *)v66 | 0x42;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v65)), 0);
            a1->f0x762_8 = a1->f0x762_8 | 4;
            return;
        }
        v57 = v61 ? v57 : v60;
    }
    __trap("bp");
}

void sub_144af9490(struct class_1466d3810 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_144af9490_33 *v2;
    struct s_144af9490_34 *v3;
    uint8_t v4;

    v1 = ((uint64_t)(sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144af9490_33 *)sub_1425629d0(((struct s_1400b2bd0_32 *)(v1 + 5136)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144af9490_34 *)sub_145050850(v2->f0x754_32, ((void *)(v2->f0x758_64)), 0xa370096);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x2c_8;
    if (__builtin_expect(!!((v4 & 1) == a2), 0)) {
        return;
    }
    if (a2 == 0 && (uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 15) <= 2) {
        a1->f0x760_32 = (a1->f0x760_32 & 0xffdfffff) | (((uint32_t)v4 & 1) << 21);
    }
    sub_1400b1030(v3, a2); return;
}

void sub_144af9540(struct class_1466d3810 *a1)
{
    uint64_t v1;
    struct s_144af9540_33 *v2;
    uint32_t v3, v5;
    struct s_144af9540_34 *v4;

    v1 = sub_144afb640(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = (struct s_144af9540_33 *)sub_1407ba8d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return;
    }
    if (v1 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v2->f0x66c_32 = v3;
    return;
}

int32_t sub_144af95b0(struct class_1466d3810 *a1)
{
    struct s_144af95b0_32 *v1;
    uint32_t v2, v4, v5, v19, v23, v25, v26;
    struct s_144af95b0_33 *v3;
    void *v6, *v7, *v8, *v21, *v27;
    struct s_144af95b0_34 *v9;
    struct s_142dffac0_0 *v10;
    struct s_145224ba0_1 *v11;
    struct s_145224ba0_1 *v12;
    struct s_144af95b0_35 *v13;
    uint8_t v14;
    struct s_144af95b0_36 *v15;
    struct s_144af95b0_37 *v16;
    struct s_144af95b0_38 *v17;
    struct s_144af95b0_39 *v18;
    struct s_144af95b0_40 *v20;
    struct s_144af95b0_41 *v22;
    struct s_144af95b0_42 *v24;
    struct s_144af95b0_43 *v28;
    struct s_1400b0a80_0 *v29;
    uint8_t local_78[48];
    uint64_t local_48;

    if ((uint8_t)sub_144afb550(a1->f0x120_32) == 0) {
        return 0;
    }
    v1 = (struct s_144af95b0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1436003b0(v1->f0x9c_32, 37) != 0) {
        return 0;
    }
    v2 = a1->f0x120_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if ((uint8_t)sub_144edcbf0(((struct s_1400016d0_33 *)(v7))) == 0) {
        return 0;
    }
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_144af95b0_34 *)sub_144efb270(*(uint32_u *)v8);
    if (v9 != NULL) {
        v10 = (struct s_142dffac0_0 *)sub_144efb2c0(v9->f0x13c_32);
        if (v10 != NULL) {
            if ((uint8_t)sub_142dffac0(v10, ((struct s_1400016d0_33 *)(v7)), 0) != 0) {
                return 0;
            }
            if ((uint8_t)sub_142dffac0(v10, v1, 0) != 0) {
                return 0;
            }
        }
    }
    local_48 = 0;
    v11 = (struct s_145224ba0_1 *)sub_144af8a60(a1, &local_48);
    v12 = (struct s_145224ba0_1 *)local_48;
    if (((v11 != NULL) & (v12 != NULL)) != 0) {
        v13 = (struct s_144af95b0_35 *)sub_1450e1520(*(uint32_u *)v8);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = (struct s_144af95b0_36 *)v13->f0x88_64;
            if (v15 == NULL) {
                v14 = 0;
            } else {
                v16 = (struct s_144af95b0_37 *)v15->f0x20_64;
                if (v16 == NULL) {
                    v14 = 0;
                } else {
                    v17 = (struct s_144af95b0_38 *)v16->f0x28_64;
                    if (v17 == NULL) {
                        v14 = 0;
                    } else {
                        v18 = (struct s_144af95b0_39 *)v17->f0x10_64;
                        v19 = v18->f0x348_32;
                        if (__builtin_expect(!!(((uint8_t)v19 & 0x10) != 0 || (v18->f0x34c_8 & 0x20) != 0), 0)) {
                            v14 = (v19 >> 10) & 1;
                        } else {
                            v14 = 0;
                        }
                    }
                }
            }
        }
        v20 = (struct s_144af95b0_40 *)sub_1450e1520(v1->f0x9c_32);
        if (v20 == NULL) {
            return 0;
        }
        if (sub_14166aa10(v1) == 0) {
            return 0;
        }
        v21 = ((char *)((void *)v20)) + 16;
        *(uint32_u *)&local_78[8] = 0;
        *(uint8_t *)&local_78[12] = 0;
        *(uint16_u *)&local_78[13] = 257;
        *(uint64_u *)local_78 = 0x300000000;
        *(uint32_u *)&local_78[15] = 0;
        *(uint16_u *)&local_78[19] = 0;
        *(uint128_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[40] = 0;
        if (v14 == 0) {
            if ((uint8_t)sub_141463af0(v21, 3, ((struct s_1405332f0_3 *)(local_78))) != 0) goto L_144af97d9;
        }
        if ((uint8_t)sub_141463af0(v21, 2, ((struct s_1405332f0_3 *)(local_78))) == 0) {
            return 0;
        }
    L_144af97d9:
        sub_14255ac80(v1);
        v22 = (struct s_144af95b0_41 *)v20->f0x88_64;
        if (v22 != NULL) {
            v23 = v22->f0x18_32;
            if (v23 != 0x1ffff) {
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v25 = v23 & 0x1ffff;
                v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                if ((~v26 & v24->f0x30_32) == 0) {
                    if ((v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                        v27 = (void *)v24->f0x0_64;
                        if (v27 != NULL) {
                            v28 = (struct s_144af95b0_43 *)sub_14523f870(*(uint32_u *)(((char *)(v27)) + v25 * v24->f0x8_32 + 156));
                            if (v28 != NULL) {
                                v29 = (struct s_1400b0a80_0 *)sub_145050850(v28->f0x754_32, ((void *)(v28->f0x758_64)), 0xa370096);
                                if (v29 != NULL) {
                                    sub_1400b0a80(v29, 0, v1);
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2080)), v11, 0);
        sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2016)), v12, 0);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 16);
        return 1;
    }
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2016)));
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2080)));
    return 0;
}

int8_t sub_144af98f0(struct class_1466d3810 *a1)
{
    struct s_144af98f0_32 *v1;
    struct s_145224ba0_1 *v2;
    struct s_144af98f0_33 *v3;
    uint32_t v4;
    struct s_144af98f0_34 *v5;
    uint64_t v6;

    v1 = (struct s_144af98f0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1436003b0(v1->f0x9c_32, 35) != 0) {
    L_b1:
        return 0;
    }
    v2 = (struct s_145224ba0_1 *)sub_144afad20(a1, v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_144afb550(a1->f0x120_32) == 0) {
            return 0;
        }
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(uint32_u *)(v3->f0x0_64 + (a1->f0x120_32 & 0x1ffff) * v3->f0x8_32 + 156);
        if ((uint8_t)sub_144f474a0(v4, 1) == 0) {
            return 0;
        }
        v5 = (struct s_144af98f0_34 *)sub_1408469d0(v4);
        if (v5 == NULL || v5->f0x30_8 != 3) {
            return 0;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v5->f0x20_64 + 612)) == 0) {
            return 0;
        }
        if (((uint64_t)(sub_144f200a0(a1->f0x888_32))) == (uint64_t)v5) {
            return 0;
        }
        if ((uint8_t)sub_1437b00a0(v4) == 0) {
            if ((uint8_t)sub_1437b00a0(v5->f0x9c_32) == 0) {
                return 0;
            }
        }
        v6 = ((uint64_t)(sub_144ef6110(v5->f0x9c_32)));
        if (v6 == 0) {
            return 0;
        }
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v6))))) + 18) & 0x40) == 0) goto L_b1;
        v2 = (struct s_145224ba0_1 *)sub_144af8030(((struct s_1406692d0_0 *)(a1)), v5, 5.0f, 8.0f);
        if (v2 == NULL) goto L_b1;
        sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2144)), v5, 0);
    }
    sub_145224ba0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2080)), v2, 0);
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 17);
    return 1;
}

int8_t sub_144af9a60(struct class_1466d3810 *a1, struct s_144af9a60_1 *a2, struct s_144afa210_2 *a3)
{
    struct s_144afa380_3 *v1;
    uint32_t v2, v4, v5, v11, v13;
    struct s_144af9a60_32 *v3;
    void *v6;
    bool v7;
    struct s_144af9a60_33 *v8;
    uint16_t v9;
    uint64_t v10;
    struct s_144af9a60_34 *v12;
    uint8_t local_49;
    uint128_t local_48;
    uint8_t local_38[24];

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_144afa380_3 *)sub_144afa210(a1, a2->f0x9c_32, a3);
    v2 = a1->f0x6ec_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (__builtin_expect(!!(v6 != NULL && (uint64_t)v6 + v4 * v3->f0x8_32 != (uint64_t)v1), 1)) {
                a1->f0x6ec_32 = 0x1ffff;
            }
        }
    }
    local_49 = 255;
    if ((uint8_t)sub_144afa380(a1, a2, a3, v1, 0, ((uint64_t)(&local_49))) == 0) {
        return 0;
    }
    v7 = v1 == NULL;
    if (!v7) {
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, local_38);
        if ((uint8_t)sub_144af7a20(local_38) != 0) {
            return 0;
        }
    }
    v8 = (struct s_144af9a60_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        if (__builtin_expect(!!((((uint8_t)v9 & 0x20) != 0 && v8->f0x898_64 != 0) || ((v9 >> 11) & 1 && v8->f0x8e8_64 != 0)), 0)) {
            v10 = 6;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v10);
            return 1;
        }
    }
    if (v7) {
        v11 = 0x1ffff;
    } else {
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v13 = (uint32_t)(((uint64_t)v1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    }
    a1->f0x6ec_32 = v11;
    a1->f0x6f0_8 = local_49;
    v10 = 5;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v10);
    return 1;
}

uint64_t sub_144af9be0(struct class_1466d3810 *a1, void *a2, void *a3)
{
    struct s_144af9be0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v1 = (struct s_144af9be0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0xd0_32;
    v4 = v3 & 0x7ff;
    if (v4 != 221) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (int32_t)(v3 << 7) >> 25;
    *(uint8_t *)a2 = v5 == 2;
    v6 = v5 - 2;
    if (v6 <= 22) {
        if (__builtin_expect(!!(((uint32_t)0x7fe001 >> (v6 & 0x1f)) & 1), 0)) {
            v2 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (v1->f0x46f_8 == 0) {
        if (v1->f0x434_32 == -1 && v1->f0x43c_32 == -1) {
            if (v5 > 24) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (uint32_t)0x1ff8004 >> ((uint8_t)v5 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    *(uint8_t *)a3 = 1;
    if (v5 <= 24) {
        v2 = (uint32_t)0x1ff8004 >> ((uint8_t)v5 & 0x1f);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_144af9c70(struct class_1466d3810 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v5, v12, v17, v19, v20, v21, v25, v26, v28;
    struct s_144af9c70_32 *v2;
    void *v6, *v8, *v18, *v23;
    struct s_144af9c70_33 *v7;
    struct s_144af9c70_34 *v9;
    struct s_144af9c70_35 *v10;
    uint64_t v11, v13, v22, v30;
    bool v14, v29;
    struct s_144af9c70_36 *v15;
    struct s_144af9c70_37 *v16;
    struct s_144af9c70_39 *v24;
    struct s_144af9c70_40 *v27;
    uint128_t local_68;

    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144af9c70_33 *)a1->f0x10_64;
    v8 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_144ae9270(v7, ((struct s_1400016d0_33 *)(v8))) != 0) {
        v9 = (struct s_144af9c70_34 *)sub_144dd7540(v7->f0x9c_32);
        if (v9 == NULL) {
            return 0;
        }
        v10 = (struct s_144af9c70_35 *)v9->f0x898_64;
        if (((v10 == NULL) | ((v9->f0x10_8 & 0x20) == 0)) != 0 || (uint8_t)(v10->f0xfa_8 - 9) > 2) {
            return 0;
        }
    }
    v11 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2080)))));
    v12 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v11 != 0) {
        return v12;
    }
    v13 = sub_144ae92d0(a1, v7, (__clobbered_r8 & 0xffffffffffffff00) | 1, a2, (uint8_t)a3, 0);
    if (((uint8_t)a2 | (uint8_t)v13) != 0) {
        return ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
    }
    if ((uint8_t)sub_144ae8e30(a1, v7) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144afa000(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_142cfbbb0(v8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1436003b0(v7->f0x9c_32, 15) != 0) {
        return v12;
    }
    v14 = a4 != 0;
    if (__builtin_expect(!!(!v14), 0)) {
        v15 = (struct s_144af9c70_36 *)sub_1402eb370(((struct s_1400016d0_33 *)(v8)), 0);
        if (v15 != NULL && v15->f0xb22c_32 == 3) {
            return v12;
        }
    }
    v16 = (struct s_144af9c70_37 *)sub_144fc0590(*(uint32_u *)(((char *)(v8)) + 156));
    if (v16 != NULL && (v16->f0x247_8 != 0 || v16->f0x248_8 == 1)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a945300)));
        v17 = v16->f0x1e0_32;
        v18 = (void *)v16->f0x1e8_64;
        v19 = v17 << 4;
        if (!(v19 == 0)) {
            v20 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v20 >> 4) * 6928 + (v20 & 0xf)))) break;
                v21 = v20 + 1;
                if (v19 == v21) {
                    v20 = v19;
                    break;
                }
                v20 = v21;
            }
        } else {
            v20 = 0;
        }
        v22 = (uint64_t)(v20 >> 4) * 6928 + (v20 & 0xf) * 432;
        if (v22 == (uint64_t)(v17 & 0xfffffff) * 6928) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
            return v12;
        }
        if (*(uint32_u *)(*(uint64_u *)&g_14a9e9058 + 128) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
            return v12;
        }
        v23 = ((char *)(v18)) + (v22 + 16);
        do {
            v24 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
            v25 = v24->f0x80_32;
            if (v25 != 0) {
                v26 = *(uint32_u *)v23;
                v27 = ((struct s_144af9c70_40 *)(*(ptr_u *)(v24->f0x78_64 + ((uint64_t)(v26 % v25) << 3))));
                for (; v27 != NULL; v27 = ((struct s_144af9c70_40 *)(v27->f0x199e0_64))) {
                    if (v27->f0x0_32 != v26) continue;
                    local_68 = 0;
                    if ((uint8_t)sub_140bf3f80(v16, v26, ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)), 0, ((uint64_t)(&local_68))) == 0) break;
                    if ((uint32_t)sub_140bf3ec0(((struct s_140bf3ec0_0 *)(((char *)((void *)v27)) + 16)), 0, 0) == 0 || v27->f0x199cc_8 == 0) break;
                    v12 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
                    return v12;
                }
            }
            if (v20 == v19) {
                v28 = v19;
                goto continue_b51;
            }
            v28 = v20 + 1;
            for (;;) {
                v29 = v28 == v19;
                if (v28 >= v19) {
                    if (v29) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v28 >> 4) * 6928 + (v28 & 0xf)))) goto continue_b51;
                v28 = v28 + 1;
            }
            v28 = v19;
        continue_b51:
            v30 = (uint64_t)(v28 & 0xf) * 432 + ((uint64_t)(v28 >> 4) * 6928 + (uint64_t)v18);
            v23 = (void *)(v30 + 16);
            v20 = v28;
        } while (v30 != (uint64_t)(v16->f0x1e0_32 & 0xfffffff) * 6928 + v16->f0x1e8_64);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
        return v12;
    }
    if (!v14) {
        if ((uint8_t)sub_144afa0d0(a1, ((struct s_1400016d0_33 *)(v8))) != 0) {
            return v12;
        }
    }
    return 0;
}

int8_t sub_144afa000(struct class_1466d3810 *a1)
{
    uint32_t v1, v4, v5;
    uint8_t v2;
    struct s_144afa000_32 *v3;
    void *v6;
    uint64_t v7, v9, v10;
    struct s_144afa000_34 *v8;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v2 = 0;
            } else {
                v7 = v4 * v3->f0x8_32;
                if (__builtin_expect(!!((uint8_t)sub_1436003b0(*(uint32_u *)(a1->f0x10_64 + 156), 30) != 0), 0)) {
                    v2 = 0;
                } else {
                    v8 = (struct s_144afa000_34 *)((void * (*)(FD_ANYARGS))sub_144f68b80)(*(uint32_u *)(((char *)(v6)) + v7 + 156), 30);
                    if (v8 == NULL || (int32_t)v8->f0x5f2c_32 < 1) {
                        v9 = sub_144af66c0(v1, local_38, local_48);
                        if ((uint8_t)v9 != 0) {
                            v2 = 1;
                        } else {
                            v10 = sub_1436003b0(*(uint32_u *)(a1->f0x10_64 + 156), 31);
                            v2 = (uint8_t)v10 << 1;
                        }
                    } else {
                        v2 = 0;
                    }
                }
            }
        }
    }
    return v2;
}

int32_t sub_144afa0d0(struct class_1466d3810 *a1, struct s_144afa0d0_1 *a2)
{
    struct s_144afa0d0_32 *v1;
    struct s_144afa0d0_33 *v2;
    struct s_144afa0d0_34 *v3;
    uint64_t v4, v5, v8;
    uint32_t v6, v7, v9;
    struct s_144afa0d0_36 *v10;
    struct s_144afa0d0_37 *v11;
    uint32_t local_2c;

    v1 = (struct s_144afa0d0_32 *)sub_1402eb370(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144afa0d0_33 *)sub_144f68b80(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    sub_140019da0(v2->f0xcc00_32, &local_2c);
    if ((uint8_t)sub_140c28fd0(local_2c, a2, 0x1ffff) == 0) {
        return 0;
    }
    v3 = (struct s_144afa0d0_34 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = (uint64_t)&local_2c;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144eea7a0(v3, 0) != 0), 0)) {
            return 0;
        }
        v4 = 0;
    }
    v5 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v1->f0xb180_32, (uint32_t)v5) < 6001) {
        return 0;
    }
    v6 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144f874e0(v6) != 0) {
        return 0;
    }
    v7 = a2->f0x9c_32;
    if ((uint8_t)sub_144f874e0(v7) != 0) {
        return 0;
    }
    v8 = sub_144f47310(v7, 0);
    v9 = (v4 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        return v9;
    }
    if ((uint8_t)sub_144f14c70(v3->f0x14_32, 1) == 0) {
        return 0;
    }
    v10 = (struct s_144afa0d0_36 *)((void * (*)(FD_ANYARGS))sub_145238d70)(v7, 1);
    if (v10 != NULL && v10->f0x58_32 != -1 && v10->f0x5c_32 != 0xffff && (v10->f0x77_8 & 0x40) != 0) {
        return v9;
    }
    v11 = (struct s_144afa0d0_37 *)((void * (*)(FD_ANYARGS))sub_145238d70)(v6, 1);
    if (__builtin_expect(!!(v11 != NULL && v11->f0x58_32 != -1 && v11->f0x5c_32 != 0xffff && (v11->f0x77_8 & 0x40) != 0), 0)) {
        return v9;
    }
    return 0;
}

void *sub_144afa210(struct class_1466d3810 *a1, uint32_t a2, struct s_144afa210_2 *a3)
{
    uint64_t v1, v3, v9, v10, v12, v14;
    struct s_1453fb7b0_0 *v2;
    struct s_144afa210_32 *v4;
    uint32_t v5, v7, v8, v11, v13, v16, v17;
    struct s_144afa210_33 *v6;
    struct s_144afa210_34 *v15;

    v1 = ((uint64_t)(sub_145234a80(a3, 1, 0)));
    v2 = (struct s_1453fb7b0_0 *)sub_144dd7540(a3->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(sub_1453fb7b0(v2)));
    }
    if (v1 == 0) {
        v4 = (struct s_144afa210_32 *)sub_1407ba8d0(a2);
        if (v4 != NULL) {
            v5 = v4->f0x6a0_32;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0) {
                    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        v9 = v6->f0x0_64;
                        if (v9 != 0) {
                            v1 = v9 + v7 * v6->f0x8_32;
                            goto L_b12;
                        }
                    }
                }
            }
        }
        v10 = sub_1409df720(a3);
        if (v10 == 0) {
            v10 = sub_1409df720(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        }
        v1 = v10 == 0 ? v10 : (v3 == 0 ? v10 : (v3 == v10 ? v10 : 0));
    }
L_b12:
    v11 = a1->f0x6f4_32;
    if (v11 != 0) {
        v12 = sub_144dc06c0(v11);
        if ((uint32_t)v12 < *(uint32_u *)&g_14a9451dc) {
            v13 = a1->f0x6ec_32;
            if (v13 == 0x1ffff) {
                v14 = ((uint64_t)(sub_1409ebe80(a3->f0x9c_32)));
                return (void *)(v14 == 0 ? v14 : (v3 == 0 ? v14 : (v3 == v14 ? v14 : 0)));
            }
            v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v16 = v13 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                v14 = ((uint64_t)(sub_1409ebe80(a3->f0x9c_32)));
                return (void *)(v14 == 0 ? v14 : (v3 == 0 ? v14 : (v3 == v14 ? v14 : 0)));
            }
            if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v14 = ((uint64_t)(sub_1409ebe80(a3->f0x9c_32)));
                return (void *)(v14 == 0 ? v14 : (v3 == 0 ? v14 : (v3 == v14 ? v14 : 0)));
            }
            v1 = v16 * v15->f0x8_32 + v15->f0x0_64;
        }
    }
    if (v1 != 0) {
        return (void *)v1;
    }
    v14 = ((uint64_t)(sub_1409ebe80(a3->f0x9c_32)));
    return (void *)(v14 == 0 ? v14 : (v3 == 0 ? v14 : (v3 == v14 ? v14 : 0)));
}

int32_t sub_144afa380(struct class_1466d3810 *a1, struct s_144afa380_1 *a2, struct s_144afa380_2 *a3, struct s_144afa380_3 *a4, uint64_t a5, uint64_t a6)
{
    void *r13;
    uint32_t v1, v3, v6, v7, v9, v11, v13, v15, v29, v32, v53, v68;
    struct s_144afa380_32 *v2;
    uint64_t v4, v12, v16, v26, v31, v34, v51;
    void *v5, *v37, *v67;
    struct s_14152f9d0_0 *v8;
    struct s_144afa380_34 *v10;
    struct s_144afa380_35 *v14;
    float v17, v18, v19, v23, v24, v25, v41, v42, v43, v44, v45, v46, v48, v49, v50;
    uint128_t v20, v21, v22, v38, v39, v40, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65;
    bool v27, v47;
    struct s_144afa380_36 *v28;
    uint8_t v30;
    struct s_144afa380_37 *v33;
    uint8_t v35, v66;
    struct s_144afa380_38 *v36;
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144afa380_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (__builtin_expect(!!(a4 == NULL), 0)) {
            return 0;
        }
    } else {
        v3 = v2->f0x10_32;
        if (!(((uint8_t)v3 & 0x20) == 0)) {
            r13 = (void *)v2->f0x898_64;
        } else {
            r13 = NULL;
        }
        if (a4 == NULL) {
            return 0;
        }
        if (r13 != NULL) {
            v4 = sub_144ef6280(v1);
            if (v4 != 0) {
                if ((*(uint8_t *)(v4 + 145) & 4) != 0 || (*(uint8_t *)(v4 + 285) & 4) != 0) {
                    return 0;
                }
            }
            if (((r13 == a4) | (uint8_t)((v3 >> 29) & 1)) != 0) {
                return 0;
            }
        }
    }
    v5 = ((char *)((void *)a4)) + 112;
    local_d8 = *(uint128_t *)v5;
    sub_144dc3790(&local_d8, local_a8);
    if ((uint8_t)sub_144af7a20(local_a8) != 0) {
        return 0;
    }
    v6 = *(uint32_u *)(a4->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc64b0(v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ae9e30(a4) != 0) {
        return 0;
    }
    if ((int32_t)sub_140d660f0(a4, 1) < 2) {
        return 0;
    }
    if ((uint8_t)sub_144afaab0(a3, a4) != 0) {
        return 0;
    }
    v7 = a2->f0x9c_32;
    if ((uint8_t)sub_1436003b0(v7, 21) != 0) {
        return 0;
    }
    v8 = (struct s_14152f9d0_0 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(a3->f0x9c_32, 21);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        if ((uint8_t)sub_144eea7a0(v8, 0) != 0) {
            return 0;
        }
        v9 = a2->f0x9c_32;
    }
    v10 = (struct s_144afa380_34 *)sub_145226dc0(v9);
    if (v10 != NULL && v10->f0x684_32 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1404b7040(v9) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ae8e30(a1, a2) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144af9c70(a1, 0, 0, 1) != 0) {
        return 0;
    }
    v11 = a2->f0x9c_32;
    v12 = sub_140b2f3d0(v11);
    if (((uint8_t)sub_140b2f3a0(v11) | (uint8_t)v12) != 0) {
        return 0;
    }
    v13 = a3->f0x9c_32;
    v14 = (struct s_144afa380_35 *)sub_144efb210(v13);
    if (v14 == NULL) {
        v15 = v13;
    } else {
        if ((uint8_t)sub_1414087e0(((void *)(v14->f0xf0_64)), v14->f0xf8_16, a3, 0) != 0) {
            return 0;
        }
        v15 = a3->f0x9c_32;
    }
    if ((uint8_t)sub_140cb88d0(v15) != 0) {
        return 0;
    }
    v16 = sub_14097d290(a3->f0x9c_32);
    v17 = *(float_u *)&g_14a9451c8;
    if ((uint8_t)v16 == 0) {
        v18 = v17;
    } else {
        v18 = v17 * 1.25f;
    }
    v19 = v18 * v18;
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, local_168);
    v20 = *(uint128_t *)v5;
    local_f8 = v20;
    sub_144dc3790(&local_f8, local_188);
    v21 = *(uint128_t *)local_188;
    v23 = *(float_u *)&local_168[8];
    v22 = *(uint128_t *)local_168;
    local_108 = v20;
    sub_144dc3790(&local_108, local_188);
    v25 = *(float_u *)&local_188[8] - v23;
    v24 = *(float_u *)&g_14a9451c4;
    if (v25 * v25 >= v24 * v24) {
        return 0;
    }
    local_b8 = v_shuffle32x4(v_shuffle32x4(v22, v21, 0, 6, -1, -1), v_shuffle32x4(v22, v22, 1, 1, 3, 3), 0, 4, 1, 5);
    if (as_f32((uint32_t)sub_140d642d0(a4, &local_b8)) >= v19 * v19) {
        return 0;
    }
    v26 = sub_144dd7540(a3->f0x9c_32);
    v27 = v26 == 0;
    if (v27 || (*(uint8_t *)(v26 + 16) & 0x20) == 0) {
        v28 = NULL;
    } else {
        v28 = ((struct s_140001440_32 *)(*(ptr_u *)(v26 + 2200)));
    }
    v29 = a1->f0x6f4_32;
    if (v29 == 0) {
        if (v28 == NULL) goto L_b51;
        v30 = 0;
    } else {
        v31 = sub_144dc06c0(v29);
        v32 = *(uint32_u *)&g_14a9451dc;
        if (v28 == NULL) {
            v30 = 1;
            if ((uint32_t)v31 >= v32) goto L_b51;
            goto L_b54;
        }
        v30 = (uint32_t)v31 < v32;
    }
    v33 = (struct s_144afa380_37 *)sub_144eb3780(v28->f0x9c_32);
    if (v33 == NULL) {
        return 0;
    }
    v34 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v33)) + 64)), a3);
    v35 = v33->f0x40_8;
    if ((((uint32_t)v34 != -1) & (v35 != -1) & ((uint32_t)v34 == (uint32_t)v35)) == 0) {
        return 0;
    }
    goto L_b56;
L_b51:
    v36 = (struct s_144afa380_38 *)sub_144eb3780(a4->f0x9c_32);
    if (v36 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140d66510(v36, a3, v36->f0xf4c_32) == 0), 1)) {
            if ((uint8_t)sub_144af89d0(a3) == 0) {
                return 0;
            }
            goto L_b68;
        }
    }
    v30 = 0;
L_b54:
    if (!v27) {
        if ((uint8_t)sub_145234ca0(((struct s_1402ee3f0_37 *)(v26)), 1) != 0) goto L_b68;
    }
L_b56:
    v37 = ((char *)((void *)a3)) + 112;
    local_118 = *(uint128_t *)v37;
    sub_144dc3790(&local_118, local_168);
    v38 = *(uint128_t *)v5;
    local_128 = v38;
    sub_144dc3790(&local_128, local_188);
    v39 = *(uint128_t *)local_188;
    v41 = *(float_u *)&local_168[8];
    v40 = *(uint128_t *)local_168;
    local_138 = v38;
    sub_144dc3790(&local_138, local_188);
    v43 = *(float_u *)&local_188[8] - v41;
    v42 = *(float_u *)&g_14a9451c4;
    if (v43 * v43 >= v42 * v42) {
        return 0;
    }
    local_c8 = v_shuffle32x4(v_shuffle32x4(v40, v39, 0, 6, -1, -1), v_shuffle32x4(v40, v40, 1, 1, 3, 3), 0, 4, 1, 5);
    v44 = as_f32((uint32_t)sub_140d642d0(a4, &local_c8));
    if (v44 >= v19) {
        return 0;
    }
    v45 = *(float_u *)&g_14a9451cc;
    v47 = (uint8_t)v16 != 0;
    v46 = v45 * v45;
    if (v47) {
        v48 = *(float_u *)&g_14a9451c8;
        v49 = v48 * v48;
    } else {
        v49 = v46;
    }
    if (!v47) {
        v50 = *(float_u *)&g_14a9451d0;
        v46 = v50 * v50;
    }
    if ((((v46 > v44) | v30) & 1) == 0) {
        v51 = sub_144dc06c0(a1->f0x6f8_32);
        if ((uint32_t)v51 < *(uint32_u *)&g_14a9451d8) {
            return 0;
        }
    }
    v52 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    local_148 = *(uint128_t *)v5;
    sub_144dc3790(&local_148, local_188);
    local_158 = *(uint128_t *)v37;
    sub_144dc3790(&local_158, &local_178);
    if (__builtin_expect(!!(!(v46 > v44)), 0)) {
        v53 = a1->f0xd0_32 & 0x1fc0000;
        v54 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = rsqrtps(v56);
        v58 = v_fsub32x4(*(uint128_t *)local_188, local_178);
        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = rsqrtps(v61);
        v63 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v_fmul32x4(v52, v58)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62)), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        if (!(v49 > v44)) {
            if (v53 != 0x140000) {
                if (!(as_f32((uint32_t)v65) > *(float_u *)&g_14a9451d4)) {
                    return 0;
                }
                v26 = (uint64_t)local_188;
            } else {
                if (0.2f > as_f32((uint32_t)v65)) {
                    return 0;
                }
                v26 = (uint64_t)local_188;
            }
        } else if (v53 == 0x140000) {
            v26 = (uint64_t)local_188;
        } else {
            if (!(as_f32((uint32_t)v65) > *(float_u *)&g_14a9451d4 + -0.045f)) {
                return 0;
            }
            v26 = (uint64_t)local_188;
        }
    } else {
        v26 = (uint64_t)local_188;
    }
L_b68:
    v66 = (uint8_t)sub_144afab60(a2, a4, ((void *)(a5)));
    if (v66 == -1) {
        return 0;
    }
    if ((uint32_t)sub_14096c700(a4) != (uint32_t)v66) {
        if ((uint8_t)sub_14385e800(a3, a2, 1, 0) != 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_14385ea40(a3, a2) != 0), 0)) {
            v26 = 0;
        } else {
            if ((uint8_t)sub_144ae9270(a2, a3) != 0) {
                return 0;
            }
            v26 = 0;
        }
    }
    v67 = (void *)a6;
    v68 = (v26 & 0xffffffffffffff00) | 1;
    if (v67 == NULL) {
        return v68;
    }
    *(uint8_t *)v67 = v66;
    return v68;
}

int32_t sub_144afaab0(void *a1, struct s_14096c770_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = sub_140566f90(1, a2, 0, 0, 0);
    if ((uint32_t)v1 == -1) {
        v2 = 0;
    } else {
        sub_14096c770(local_68, a2, (uint32_t)v1, a1, 0);
        v3 = *(uint128_t *)&local_68[48];
        local_88 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_88, &local_78);
        v4 = v_fsub32x4(v3, local_78);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v2 = ((uint64_t)local_68 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 3.0625f);
    }
    return v2;
}

int32_t sub_144afab60(struct s_144afab60_0 *a1, struct s_144afab60_1 *a2, void *a3)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v3, v5, v7, v8;
    struct s_144afab60_33 *v4;
    uint64_t v6, v9, v10;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = a2->f0xfa_8;
    v2 = (rbx & 0xffffffffffffff00) | 255;
    if (v1 > 14) {
        return v2;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1) || v1 > 11) {
        return v2;
    }
    if ((uint8_t)sub_1406e4300(a2) != 0) {
        return v2;
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_14525ef70(v3) == 0) {
        return v2;
    }
    v4 = (struct s_144afab60_33 *)sub_144dd1230(v3);
    if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
        return v2;
    }
    if (a3 == NULL) {
        v5 = 1;
    } else {
        v5 = *(int8_t *)a3;
    }
    local_60 = v5;
    local_64 = 7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_58[16] = 0;
        *(uint128_t *)local_58 = 0;
    }
    sub_14385cfa0(a1->f0x9c_32, a2, &local_64, &local_60, ((uint64_t)(local_58)));
    *(uint8_t *)&local_58[10] = *(uint8_t *)&local_58[10] | 0x20;
    *(uint8_t *)&local_58[16] = *(uint8_t *)&local_58[16] | 2;
    *(uint32_u *)local_58 = *(uint32_u *)local_58 | 0x20001000;
    v6 = local_60;
    local_5c = 0xffffffff;
    v7 = local_64;
    sub_141bab670(a1, a2, v7, v6, 0, ((uint64_t)(local_58)), ((uint64_t)(&local_5c)));
    v8 = local_5c;
    if (__builtin_expect(!!((uint8_t)~v8 != 0), 1)) {
        v2 = v8;
    } else {
        v9 = sub_14096c700(a2);
        v10 = sub_140566f90((uint32_t)v9, a2, 0, 0, 0);
        if ((uint8_t)sub_14092e5d0(a2, (uint32_t)v10) == 0) {
            v2 = ((uint64_t)v8 & 0xffffffffffffff00) | 255;
        } else {
            v2 = (uint8_t)sub_143859770(a2, a1, (uint32_t)v10) != 0 ? (uint32_t)v9 : 255;
        }
    }
    return v2;
}

void *sub_144afad20(struct class_1466d3810 *a1, struct s_144afad20_1 *a2)
{
    uint32_t v1, v10, v12, v13, v20, v24, v27, v28, v33, v37, v47, v48, v52, v55, v56, v59, v60;
    struct s_145454950_0 *v2;
    struct s_144afad20_32 *v3;
    uint128_t v4, v9, v30, v39, v40, v41, v43, v44, v45, v46;
    float v5, v7, v31, v36, v51;
    bool v6;
    struct s_145224ba0_1 *v8;
    struct s_144afad20_33 *v11;
    void *v14, *v17, *v22, *v23, *v29, *v42, *v61;
    struct s_144aedcf0_1 *v15;
    struct s_144afad20_34 *v16;
    uint64_t v18, v19, v21, v25, v32, v50, v53, v57;
    struct s_144afad20_35 *v26;
    struct s_144afad20_36 *v34, *v35;
    struct s_144afad20_38 *v38;
    int8_t v49;
    struct s_144afad20_39 *v54;
    struct s_144afad20_40 *v58;
    uint64_t local_1f0;
    uint8_t local_1e5;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1dc[4];
    uint64_t local_1d8;
    uint8_t local_1cc[4];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[12];
    uint8_t local_198[24];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1436003b0(v1, 36) != 0), 0)) {
        return NULL;
    }
    v2 = (struct s_145454950_0 *)((void * (*)(FD_ANYARGS))sub_144f20050)(v1, 36);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_144afad20_32 *)((void * (*)(FD_ANYARGS))sub_144edb7b0)(v1, 36);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        if (__builtin_expect(!!(v3->f0x1ca8_64 == 0), 1)) {
            v5 = v3->f0x1cb4_f32;
            v6 = f32_unordered(v5, 3.4028235e38f);
            if (!f32_lessgreater(v5, 3.4028235e38f) && !v6) {
                v7 = v3->f0x1cb8_f32;
                if (v7 == 3.4028235e38f) {
                    v4 = 0;
                    goto L_b13;
                }
            }
        }
        ((struct s_145071840_0 * (*)(FD_ANYARGS))sub_145071840)(local_198, 36);
        v8 = (struct s_145224ba0_1 *)v3->f0x1ca8_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_145224ba0(((struct s_1401013c0_1 *)(local_198)), v8, 0);
        } else {
            local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_f8, local_1a8);
            v9 = v3->f0x1cb4_64;
            *(uint128_t *)local_1b8 = v_shuffle32x4(v_shuffle32x4(v9, (uint128_t)*(uint32_u *)&local_1a8[8], 0, 1, 4, 3), v9, 0, 1, 2, 4);
            sub_145338810(((struct s_1401013c0_1 *)(local_198)), local_1b8);
        }
        sub_144fa06a0(((struct s_1401013c0_1 *)(local_198)), local_1b8);
        v4 = *(uint128_t *)local_1b8;
    }
L_b13:
    v10 = a1->f0x120_32;
    if (v10 == 0x1ffff) {
        return NULL;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) != 0) {
        return NULL;
    }
    if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
        return NULL;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return NULL;
    }
    v15 = ((struct s_1400016d0_33 *)(((char *)(v14)) + v12 * v11->f0x8_32));
    v16 = (struct s_144afad20_34 *)sub_144efb210(*(uint32_u *)(((char *)((void *)v15)) + 156));
    if (v16 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_1414087e0(((void *)(v16->f0xf0_64)), v16->f0xf8_16, v15, 0) == 0) {
        return NULL;
    }
    if ((v16->f0x218_8 & 0x10) != 0) {
        v17 = (void *)sub_144d9c140(4, 64);
        if (v17 != NULL) {
            *(v256_u *)(((char *)(v17)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v17)) + 4) = v256(0, 0, 0, 0);
        }
        *(ptr_u *)local_198 = v17;
        *(uint32_u *)&local_198[8] = 0x100001;
        *(uint32_u *)v17 = 0xb1a35947;
        *(uint64_u *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[8] = 0;
        v18 = sub_1410a95e0(a2, ((struct s_140040120_33 *)(local_198)), ((struct s_140040120_33 *)(local_1b8)));
        sub_144d9c130(((uint64_t)(v17)));
        if ((uint8_t)v18 != 0) {
            sub_1414087e0(((void *)(v16->f0xf0_64)), v16->f0xf8_16, v15, 19);
            goto L_144afb015;
        }
    }
    if ((uint8_t)sub_142dffac0(v16, a2, 1) != 0) {
        return NULL;
    }
    if ((uint8_t)sub_1414087e0(((void *)(v16->f0xf0_64)), v16->f0xf8_16, v15, 19) == 0) {
        return NULL;
    }
L_144afb015:
    local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_108, local_1b8);
    sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_198)));
    v19 = a1->f0x10_64;
    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v20 = a2->f0xa0_32;
        v21 = sub_144d9d7a0((uint16_t)v20, v20 >> 16);
    } else {
        v21 = 0;
    }
    v22 = *(ptr_u *)&local_198[8];
    v23 = *(ptr_u *)&local_198[16];
    if (v22 == v23) {
        return NULL;
    }
    *(uint32_u *)local_1dc = v21;
    local_1d8 = v19;
    do {
        v24 = *(uint32_u *)v22;
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 == 0x1ffff) goto continue_144afb0e4;
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v26 == NULL) goto continue_144afb0e4;
        v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
        if (((v27 >> 17) & 0x3ff) != v24 >> 22 || (v28 = v26->f0x30_32, (v27 & v28) != v28)) goto continue_144afb0e4;
        v29 = (void *)v26->f0x0_64;
        if (v29 == NULL) goto continue_144afb0e4;
        *(ptr_u *)local_198 = v22;
        v31 = *(float_u *)&local_1b8[8];
        v30 = *(uint128_t *)local_1b8;
        v32 = (uint32_t)v25 * v26->f0x8_32;
        v33 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
        *(uint32_u *)local_1cc = ((uint64_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 & 7);
        local_1e5 = (uint8_t)*(uint32_u *)local_1dc ^ 1;
        v34 = ((struct s_1400016d0_33 *)(((char *)(v29)) + v32));
        v35 = NULL;
        v36 = 3.4028235e38f;
        do {
            if (__builtin_expect(!!((((uint64_t)v34 == local_1d8) | ((void *)v34 == a2)) == 0), 1)) {
                local_1f0 = (uint64_t)v35;
                if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v34->f0x20_64 + 612)) != 0), 1)) {
                    v37 = v34->f0x9c_32;
                    *(uint32_u *)local_1c8 = v37;
                    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v37) == 0), 1)) {
                        v38 = (struct s_144afad20_38 *)sub_144fa1860(*(uint32_u *)local_1c8);
                        if (v38 == NULL || (v38->f0xe44_8 & 2) == 0) {
                            if (*(uint8_t *)local_1cc != 7) {
                                local_138 = *(uint128_t *)(((char *)((void *)v34)) + 112);
                                sub_144dc3790(&local_138, &local_118);
                                v39 = v_fsub32x4(v4, local_118);
                                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) goto L_b54;
                            }
                            if (__builtin_expect(!!((uint8_t)sub_144af7f50(a1->f0x120_32, v34) == 0), 1)) {
                                if ((uint8_t)sub_144aed7a0(v34) != 0) {
                                    v42 = ((char *)((void *)v34)) + 112;
                                    local_148 = *(uint128_t *)v42;
                                    sub_144dc3790(&local_148, &local_128);
                                    v43 = v_fsub32x4(v30, local_128);
                                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                    *(uint128_t *)local_1c8 = v46;
                                    if (25.0f > as_f32((uint32_t)v46)) {
                                        local_158 = *(uint128_t *)v42;
                                        sub_144dc3790(&local_158, local_1a8);
                                        if (!(as_f32((uint32_t)((uint128_t)as_u32(v31 - *(float_u *)&local_1a8[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.8f)) {
                                            if ((uint8_t)sub_1453d8230(v34->f0x9c_32) == 0) {
                                                if ((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(local_1d8)), v34, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                                                    v47 = v34->f0xa4_32;
                                                    local_1e0 = v47;
                                                    if ((~v47 & 0x7ffe) != 0) {
                                                        v48 = v34->f0xa0_32;
                                                        local_1e4 = v48;
                                                        v49 = (uint8_t)sub_144d9d7a0((uint16_t)v48, v48 >> 16);
                                                        if ((v49 | local_1e5) == 0) goto L_b54;
                                                        if (v49 != 0) {
                                                            if ((uint8_t)sub_141147dc0(local_1e4, local_1e0, a2->f0xa0_32, a2->f0xa4_32) == 0) {
                                                                if ((uint8_t)sub_141147dc0(local_1e4, local_1e0, *(uint32_u *)(((char *)((void *)v15)) + 160), *(uint32_u *)(((char *)((void *)v15)) + 164)) == 0) goto L_b54;
                                                            }
                                                        }
                                                    } else if (*(uint8_t *)local_1dc != 0) goto L_b54;
                                                    if ((uint8_t)sub_140263e20(v34, v15) != 0) {
                                                        if ((uint8_t)sub_144aedcf0(((struct s_1400016d0_33 *)(local_1d8)), v34) == 0) {
                                                            if (!(2.25f > *(float_u *)local_1c8)) goto L_b54;
                                                        } else {
                                                            v50 = sub_144aedcf0(v34, v15);
                                                            if (!(2.25f > *(float_u *)local_1c8) && (uint8_t)v50 == 0) goto L_b54;
                                                        }
                                                        v51 = as_f32((uint32_t)*(uint128_t *)local_1c8);
                                                        v35 = (struct s_144afad20_36 *)(v36 > v51 ? (uint64_t)v34 : local_1f0);
                                                        v36 = f32_min_x86(v51, v36);
                                                        goto L_b55;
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
            L_b54:
                v35 = (struct s_144afad20_36 *)local_1f0;
            }
        L_b55:
            v22 = ((char *)(v22)) + 4;
            for (;;) {
                if (__builtin_expect(!!(v22 == v23), 1)) {
                    return (void *)v35;
                }
                v52 = *(uint32_u *)v22;
                v53 = (uint64_t)v52 & 0x1ffff;
                if (v53 != 0x1ffff) {
                    v54 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3))));
                    if (v54 != NULL) {
                        v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
                        if (((v55 >> 17) & 0x3ff) == v52 >> 22) {
                            v56 = v54->f0x30_32;
                            if ((v55 & v56) != v56) {
                                v57 = 0;
                                goto continue_b63;
                            }
                            v57 = v54->f0x8_32 * (uint32_t)v53 + v54->f0x0_64;
                            goto continue_b63;
                        }
                    }
                }
                v57 = 0;
            continue_b63:
                if (v57 == 0) {
                    v22 = ((char *)(v22)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v53 == 0x1ffff) {
                return (void *)v35;
            }
            v58 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3))));
            if (v58 == NULL) {
                return (void *)v35;
            }
            v59 = *(uint32_u *)(v58->f0x28_64 + (v53 << 2));
            if (((v59 >> 17) & 0x3ff) != v52 >> 22) {
                return (void *)v35;
            }
            v60 = v58->f0x30_32;
            if ((v59 & v60) != v60) {
                return (void *)v35;
            }
            v61 = (void *)v58->f0x0_64;
            v34 = ((struct s_1400016d0_33 *)(((char *)(v61)) + v58->f0x8_32 * (uint32_t)v53));
        } while (v61 != NULL);
        return (void *)v35;
    continue_144afb0e4:
        v22 = ((char *)(v22)) + 4;
    } while (v22 != v23);
    return NULL;
}

int8_t sub_144afb550(uint32_t a1)
{
    struct s_144afb550_32 *v1;
    uint32_t v2, v3, v6, v8;
    void *v4;
    uint64_t v5;
    struct s_1454387e0_0 *v7;
    struct s_144afb550_33 *v9;
    struct s_144afb550_34 *v10;

    if (a1 == 0x1ffff) {
    L_b14:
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
    v5 = (uint64_t)v4 + v2 * v1->f0x8_32 + 156;
    v6 = *(uint32_u *)v5;
    if ((uint8_t)sub_144e238f0(v6) == 0) {
        return 0;
    }
    v7 = (struct s_1454387e0_0 *)sub_144f68b80(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        if ((uint8_t)sub_1454387e0(v7) != 0) {
            return 0;
        }
        v8 = *(uint32_u *)v5;
    }
    v9 = (struct s_144afb550_33 *)sub_144efb270(v8);
    if (v9 == NULL) {
        return 1;
    }
    v9 = (struct s_144afb550_33 *)sub_144efb2c0(v9->f0x13c_32);
    if (v9 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_140083270(v9->f0x18c_32) == 0) {
        v10 = (struct s_144afb550_34 *)sub_1408e7d50(v9->f0x184_32);
        if (v10 != NULL && (int32_t)v10->f0x204_32 > 0) goto L_b14;
        v9 = (struct s_144afb550_33 *)sub_1401b0db0(v9, 2);
        if ((uint32_t)(uint64_t)v9 != 0) goto L_b14;
        return 1;
    }
    return 0;
}

uint64_t sub_144afb640(struct class_1466d3810 *a1, struct s_144afb640_1 *a2)
{
    struct s_145454950_0 *v1;
    uint32_t v2, v4, v5, v9, v13, v16, v17, v24, v29, v30, v36, v39, v40, v43, v44;
    struct s_144afb640_32 *v3;
    void *v6, *v11, *v12, *v18, *v32, *v45;
    uint64_t v7, v8, v10, v14, v20, v26, v37, v41;
    struct s_144afb640_33 *v15;
    uint128_t v19, v27, v28, v33, v34;
    struct s_144afb640_34 *v21, *v22;
    float v23, v35;
    struct s_144afb640_36 *v25;
    int8_t v31;
    struct s_144afb640_37 *v38;
    struct s_144afb640_38 *v42;
    uint8_t local_100[4];
    uint8_t local_f9;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_ec[4];
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = a1->f0x120_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v4 * v3->f0x8_32;
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_a8);
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_e0)));
    v8 = a1->f0x10_64;
    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v9 = a2->f0xa0_32;
        v10 = sub_144d9d7a0((uint16_t)v9, v9 >> 16);
    } else {
        v10 = 0;
    }
    v11 = *(ptr_u *)&local_e0[8];
    v12 = *(ptr_u *)&local_e0[16];
    if (v11 == v12) {
        return 0;
    }
    *(uint32_u *)local_ec = v10;
    local_e8 = v8;
    do {
        v13 = *(uint32_u *)v11;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_144afb7c5;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) goto continue_144afb7c5;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22 || (v17 = v15->f0x30_32, (v16 & v17) != v17)) goto continue_144afb7c5;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_144afb7c5;
        *(ptr_u *)local_e0 = v11;
        v19 = local_a8;
        v20 = (uint32_t)v14 * v15->f0x8_32;
        local_f9 = (uint8_t)*(uint32_u *)local_ec ^ 1;
        v21 = ((struct s_1400016d0_33 *)(((char *)(v18)) + v20));
        v22 = NULL;
        v23 = 1225.0f;
        do {
            if (__builtin_expect(!!((((uint64_t)v21 == local_e8) | ((void *)v21 == a2)) == 0), 0)) {
                local_f8 = (uint64_t)v22;
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v21->f0x20_64 + 612)) != 0) {
                    v24 = v21->f0x9c_32;
                    *(uint32_u *)local_100 = v24;
                    if ((uint8_t)sub_144e238f0(v24) == 0) {
                        v25 = (struct s_144afb640_36 *)sub_144fa1860(*(uint32_u *)local_100);
                        if (v25 == NULL || (v25->f0xe44_8 & 2) == 0) {
                            if ((uint8_t)sub_144f474a0(*(uint32_u *)local_100, 1) == 0) {
                                v26 = sub_144aed7a0(v21);
                                v27 = *(uint128_t *)(((char *)((void *)v21)) + 112);
                                *(uint8_t *)local_100 = v26;
                                local_c8 = v27;
                                sub_144dc3790(&local_c8, &local_b8);
                                if (__builtin_expect(!!(*(uint8_t *)local_100 != 0), 1)) {
                                    v28 = v_fsub32x4(v19, local_b8);
                                    if ((uint8_t)sub_1453d8230(v21->f0x9c_32) == 0) {
                                        if (__builtin_expect(!!((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(local_e8)), v21, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0), 0)) {
                                            v29 = v21->f0xa4_32;
                                            *(uint32_u *)local_100 = v29;
                                            if ((~v29 & 0x7ffe) != 0) {
                                                v30 = v21->f0xa0_32;
                                                local_f0 = v30;
                                                v31 = (uint8_t)sub_144d9d7a0((uint16_t)v30, v30 >> 16);
                                                if ((v31 | local_f9) == 0) goto L_b30;
                                                if (v31 != 0) {
                                                    if ((uint8_t)sub_141147dc0(local_f0, *(uint32_u *)local_100, a2->f0xa0_32, a2->f0xa4_32) == 0) {
                                                        v32 = ((char *)(v6)) + v7;
                                                        if ((uint8_t)sub_141147dc0(local_f0, *(uint32_u *)local_100, *(uint32_u *)(((char *)(v32)) + 160), *(uint32_u *)(((char *)(v32)) + 164)) == 0) goto L_b30;
                                                    }
                                                }
                                            } else if (*(uint8_t *)local_ec != 0) goto L_b30;
                                            v33 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                                            v22 = (struct s_144afb640_34 *)(v23 > v35 ? (uint64_t)v21 : local_f8);
                                            v23 = f32_min_x86(v35, v23);
                                            goto L_b31;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b30:
                v22 = (struct s_144afb640_34 *)local_f8;
            }
        L_b31:
            v11 = ((char *)(v11)) + 4;
            for (;;) {
                if (__builtin_expect(!!(v11 == v12), 1)) {
                    return (uint64_t)v22;
                }
                v36 = *(uint32_u *)v11;
                v37 = (uint64_t)v36 & 0x1ffff;
                if (v37 != 0x1ffff) {
                    v38 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                    if (v38 != NULL) {
                        v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                        if (((v39 >> 17) & 0x3ff) == v36 >> 22) {
                            v40 = v38->f0x30_32;
                            if ((v39 & v40) != v40) {
                                v41 = 0;
                                goto continue_b39;
                            }
                            v41 = v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64;
                            goto continue_b39;
                        }
                    }
                }
                v41 = 0;
            continue_b39:
                if (v41 == 0) {
                    v11 = ((char *)(v11)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v37 == 0x1ffff) {
                return (uint64_t)v22;
            }
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
            if (v42 == NULL) {
                return (uint64_t)v22;
            }
            v43 = *(uint32_u *)(v42->f0x28_64 + (v37 << 2));
            if (((v43 >> 17) & 0x3ff) != v36 >> 22) {
                return (uint64_t)v22;
            }
            v44 = v42->f0x30_32;
            if ((v43 & v44) != v44) {
                return (uint64_t)v22;
            }
            v45 = (void *)v42->f0x0_64;
            v21 = ((struct s_1400016d0_33 *)(((char *)(v45)) + v42->f0x8_32 * (uint32_t)v37));
        } while (v45 != NULL);
        return (uint64_t)v22;
    continue_144afb7c5:
        v11 = ((char *)(v11)) + 4;
    } while (v11 != v12);
    return 0;
}

int32_t sub_144afbad0(struct class_1466d3810 *a1, struct s_144afbad0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_144afbad0_33 *v2;
    void *v3, *v5;
    v256_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v14;
    uint64_t v12;
    uint8_t local_d9;
    uint8_t local_d8[64];
    uint8_t local_98[56];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xae8_8 != 0) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0xae4_32 > 9), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_144afbad0_33 *)sub_144d9f7c0(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            *(uint32_u *)local_d8 = 0x40000000;
            *(uint64_u *)&local_d8[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_d8)), 2.0f);
            v2->f0x1490_32 = *(uint32_u *)local_d8;
            v2->f0x1494_32 = 0x3f000000;
            v2->f0x1498_64 = *(uint64_u *)&local_d8[8];
            v2->f0x14a0_32 = 0x40000000;
            v3 = ((char *)((void *)v2)) + 5296;
            sub_1409c7a00(((struct s_140030d60_0 *)(v3)), 2.0f);
        }
        v4 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)local_d8 = v4;
        v5 = ((char *)((void *)a1)) + 1856;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
            v6 = *(uint128_t *)&local_d8[48];
            *(uint128_t *)&local_d8[48] = *(uint128_t *)v5;
        } else {
            v7 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v6 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        }
        v9 = *(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32) + 40);
        v10 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v6);
        *(uint128_t *)&local_d8[48] = v10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint128_t *)local_d8;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v11, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
            v12 = (uint64_t)local_d8;
        } else {
            v13 = *(uint128_t *)&local_d8[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v13, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                v12 = (uint64_t)local_d8;
            } else {
                v14 = *(uint128_t *)&local_d8[32];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v14, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                    v12 = (uint64_t)local_d8;
                } else {
                    v12 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v10, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 ? 0 : (uint64_t)local_d8;
                }
            }
        }
        *(uint64_u *)&local_98[16] = 0;
        *(uint128_t *)local_98 = 0;
        *(uint32_u *)&local_98[24] = 0x200010;
        *(uint16_u *)&local_98[28] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_98[32] = 512;
        *(uint64_u *)&local_98[48] = v12;
        *(uint32_u *)&local_98[40] = 0x40000000;
        sub_140bc13f0(&local_d9, a2, (__clobbered_r8 & 0xffffffffffffff00) | 9, (__clobbered_r9 & 0xffffffffffffff00) | 17, ((uint64_t)(local_98)));
        a1->f0xae8_8 = local_d9;
        a1->f0xae4_32 = a1->f0xae4_32 + 1;
    }
    return v1;
}

int8_t sub_144afbdd0(struct s_141a57130_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_141a57130(a1) == 0) {
        if ((uint8_t)sub_144ead890(a1) == 0) {
            if ((uint8_t)sub_144eada10(a1) == 0) {
                v1 = sub_144edcba0(a1);
                return (uint8_t)v1 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_144afbe10(uint32_t a1, struct s_144afbe10_1 *a2)
{
    struct s_144afbe10_32 *v1;
    uint32_t v2, v3, v7;
    void *v4, *v6;
    uint64_t v5;
    struct s_144afbe10_33 *v8;
    struct s_144afbe10_34 *v9;
    struct s_144afbe10_35 *v10;
    float v11;
    struct s_144afbe10_36 *v12;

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
    v5 = v2 * v1->f0x8_32;
    if ((uint8_t)sub_14147c7b0(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144afbf40(a2) != 0) {
        return 0;
    }
    if (sub_144e58940(a2->f0x9c_32) != 0) {
        return 0;
    }
    v6 = ((char *)(v4)) + v5;
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    v8 = (struct s_144afbe10_33 *)sub_144da10f0(v7);
    v9 = (struct s_144afbe10_34 *)sub_144fa1860(v7);
    if (v8 != NULL) {
        v10 = (struct s_144afbe10_35 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x668_64)), 437);
        if (v10 != NULL && v10->f0x660_32 == 1 && v9 != NULL) {
            v11 = *(float_u *)&g_14abbef4c;
            if (__builtin_expect(!!(v10->f0xd8_f32 > v11 + v11 && (v9->f0xe40_8 & 2) != 0), 0)) {
                return 1;
            }
        }
    }
    v12 = (struct s_144afbe10_36 *)sub_144e63d10(v7);
    if (v12 == NULL || (v12->f0x234_8 & 0x10) != 0) {
        v10 = (struct s_144afbe10_35 *)sub_144afbf40(((struct s_1400016d0_33 *)(v6)));
        if ((uint8_t)(uint64_t)v10 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144afbf40(struct s_144afbf40_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fa1860(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 3648) & 8) != 0 || (*(uint8_t *)(v1 + 3675) & 0x40) != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_141a57130(a1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144ead890(a1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144eada10(a1) == 0) {
        return sub_144edcba0(a1);
    }
    return 1;
}

void sub_144afbfb0(struct s_144afbfb0_0 *a1, struct s_144afbfb0_1 *a2)
{
    void *v1;
    struct s_144afbfb0_32 *v2;
    uint32_t v3, v5;
    uint64_t v4, v7, v16;
    struct s_144afbfb0_33 *v6;
    struct s_144afbfb0_34 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v17, v18, v19, v20;
    float v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((char *)((void *)a2)) + 112;
    local_38 = *(uint128_t *)v1;
    sub_144dc3790(&local_38, a1);
    v2 = (struct s_144afbfb0_32 *)sub_144e23bb0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 3) != 0) {
            v4 = sub_145130f70(v2, 0);
            if (v4 == 0) {
                v5 = v3;
            } else {
                sub_144f92060(v4, ((struct s_1401a1ca0_37 *)(&local_68)));
                *(uint128_t *)a1 = local_68;
                v5 = v2->f0x10_32;
            }
            if ((v5 >> 27) & 1) {
                v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v7 = ((uint64_t)(sub_144feb630(v2, 0)));
                v8 = (struct s_144afbfb0_34 *)sub_144f1ba00(v6->f0xc_32, ((void *)(v6->f0x10_64)), (uint16_t)v7);
                if (v8 != NULL) {
                    if (((uint32_t)v8->f0x38_16 & 0x440) != 0) {
                        local_48 = *(uint128_t *)v1;
                        sub_144dc3790(&local_48, &local_68);
                        v9 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        v13 = rsqrtps(v12);
                        v14 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v15 = 0.5f;
                        v16 = (uint64_t)&local_68;
                        v17 = v_fmul32x4(v_fmuladd32x4(v14, v13, v13), v9);
                        a1->f0x8_f32 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)), v15, *(float_u *)(v16 + 8));
                        return;
                    }
                }
            }
        }
    }
    local_58 = *(uint128_t *)v1;
    sub_144dc3790(&local_58, &local_68);
    v9 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v18 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v13 = rsqrtps(v20);
    v14 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = 0.01f;
    v16 = (uint64_t)&local_68;
    v17 = v_fmul32x4(v_fmuladd32x4(v14, v13, v13), v9);
    a1->f0x8_f32 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)), v15, *(float_u *)(v16 + 8));
    return;
}

int8_t sub_144afc140(struct class_1466d3810 *a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v11, v13, v14, v16, v20, v22, v23, v26, v27, v28;
    int8_t v4, v10, v24;
    uint8_t v5, v19, v21;
    struct s_144afc140_33 *v7;
    uint64_t v8, v9, v15, v17, v18;
    struct s_144afc140_34 *v12;
    struct s_144afc140_35 *v25;
    void *v29, *v30;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = a1->f0x4e4_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        a1->f0x5c8_8 = 255;
        sub_144afc6c0(a1);
        v3 = a1->f0x4e4_32;
        if (v3 == 0) {
            return 0;
        }
        v2 = v3;
    }
    v4 = a1->f0x5c8_8;
    if (v4 > -1) {
        v5 = v4;
    } else {
        a1->f0x5c8_8 = 0;
        v5 = 0;
    }
    v6 = v5;
    if (((v2 > v6) & ((uint8_t)(a1->f0x27c_8 - 3) < 2)) != 1) {
        return 0;
    }
    v7 = (struct s_144afc140_33 *)sub_143600360(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v7 != NULL && (v7->f0x40_8 & 2) != 0) {
        return 0;
    }
    v8 = a1->f0x4e8_64 + (v6 << 4);
    if (*(uint8_t *)(v8 + 12) != 0 || *(uint8_t *)(v8 + 13) != 0) {
        return 0;
    }
    v9 = sub_144afca50(a1);
    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
        v10 = a1->f0x5c8_8;
    } else {
        v11 = *(uint32_u *)v8;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((v11 ^ v14) > 0x1ffff) {
                v15 = 0;
            } else {
                v16 = v12->f0x30_32;
                if ((v14 & v16) != v16) {
                    v15 = 0;
                } else {
                    v17 = v12->f0x0_64;
                    if (v17 == 0) {
                        v15 = 0;
                    } else {
                        v15 = (uint32_t)sub_144afcac0(((void *)(v17 + v13 * v12->f0x8_32)));
                    }
                }
            }
        } else {
            v15 = 0;
        }
        local_38 = 0;
        v18 = sub_144afcb60(a1, &local_3c, v15, &local_38);
        v19 = 1;
        if ((uint8_t)v18 == 0) {
            return v19;
        }
        v20 = local_3c;
        if (v20 == 1) {
            return 0;
        }
        if (v20 == 0) {
            return v19;
        }
        v21 = a1->f0x5c8_8 + 1;
        a1->f0x5c8_8 = v21;
        v10 = v21;
    }
    v22 = a1->f0x4e4_32;
    if (v22 <= (uint32_t)v10) {
        return 0;
    }
    v23 = *(uint32_u *)v8;
    if (__builtin_expect(!!(v23 == 0x1ffff), 1)) {
        v24 = v10 + 1;
        a1->f0x5c8_8 = v24;
        return v22 > (uint32_t)v24;
    }
    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v26 = v23 & 0x1ffff;
    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
    if ((v23 ^ v27) <= 0x1ffff) {
        v28 = v25->f0x30_32;
        if ((v27 & v28) == v28) {
            v29 = (void *)v25->f0x0_64;
            if (v29 != NULL) {
                v30 = ((char *)(v29)) + v26 * v25->f0x8_32;
                sub_144afcc60(a1);
                sub_144afcd20(a1, a2, ((struct s_140090fb0_0 *)(v30)));
                return 1;
            }
        }
    }
    v24 = v10 + 1;
    a1->f0x5c8_8 = v24;
    return v22 > (uint32_t)v24;
}

int32_t sub_144afc350(struct class_1466d3810 *a1, struct s_144afc350_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v11, v12;
    uint32_t v3, v5, v6, v13, v16;
    struct s_144afc350_32 *v4;
    void *v7, *v8, *v17;
    struct s_144afc350_33 *v9;
    struct s_144afc350_34 *v10;
    bool v14;
    struct s_144afc350_35 *v15;
    uint128_t v18, v20, v21, v22;
    struct s_144afc350_36 *v19;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = sub_144ae9910(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x120_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144ead890(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144edcba0(a2) != 0) {
        return 0;
    }
    v3 = a1->f0x120_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v9 = (struct s_144afc350_33 *)sub_145234a80(a2, 1, 1);
    v10 = (struct s_144afc350_34 *)sub_145234a80(((struct s_1400016d0_33 *)(v8)), 1, 1);
    v11 = sub_14385e800(((struct s_1400016d0_33 *)(v8)), a2, 1, 0);
    v12 = (uint32_t)v11;
    if ((uint8_t)sub_144ae99e0(a1, v9, v10, (uint8_t)v11) != 0) {
        return v2;
    }
    if ((uint8_t)sub_14181fa90(((struct s_1400016d0_33 *)(v8))) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144b261a0(a2) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144b261a0(((struct s_1400016d0_33 *)(v8))) != 0) {
        return v2;
    }
    v13 = a1->f0x794_32;
    if (v13 != 0) {
        if ((uint32_t)sub_144dc06c0(v13) - 2001 <= 4998) {
            return 0;
        }
    }
    v14 = v10 == NULL;
    if (!v14) {
        if ((int32_t)sub_140d660f0(v10, 0) < 2) {
            return v2;
        }
    }
    if ((uint8_t)sub_145430e70(*(uint32_u *)(((char *)(v8)) + 156), 158) != 0) {
        return v2;
    }
    v15 = (struct s_144afc350_35 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(a2->f0x9c_32, 158);
    if (v15 != NULL) {
        v16 = v15->f0x10_32;
        if (v9 != NULL && (void *)v9 == v10 && (v16 & 0x20000000) != 0) {
            return v2;
        }
        if ((v16 >> 20) & 1) {
            return 0;
        }
    }
    v17 = ((char *)(v8)) + 112;
    v18 = *(uint128_t *)v17;
    local_b0 = (uint64_t)v15;
    local_88 = v18;
    sub_144dc3790(&local_88, local_58);
    if ((uint8_t)sub_144af7a20(local_58) != 0) {
        if (v9 == NULL) {
            return v2;
        }
        if (sub_144eb3750(v9->f0x9c_32) == (uint64_t)a2) {
            if ((uint8_t)sub_1453c37c0(a2->f0x9c_32) != 0) {
                return v2;
            }
        }
    }
    if ((uint8_t)sub_144ead8e0(a2, 0) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(v8)), 0) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144b15210(a2) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144b15210(((struct s_1400016d0_33 *)(v8))) == 0), 1)) {
            v19 = (struct s_144afc350_36 *)sub_145226dc0(a2->f0x9c_32);
            if (__builtin_expect(!!(v19 != NULL && v19->f0x684_32 == 0), 0)) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_144ae9d20(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x120_32) != 0) {
        return v2;
    }
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_68);
    local_a8 = *(uint128_t *)v17;
    sub_144dc3790(&local_a8, &local_78);
    v20 = v_fsub32x4(local_78, local_68);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x4461000044610000, 0x4461000044610000), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if (v14 || (uint8_t)(v10->f0xfa_8 - 9) > 2) {
        v2 = (v12 & 0xffffffffffffff00) | (((uint8_t)v11 ^ 1) & (v9 == NULL));
    } else {
        v2 = (v12 & 0xffffffffffffff00) | ((((uint8_t)v11 ^ 1) & (v9 == NULL)) | (uint8_t)sub_143854100(v10));
    }
    if (local_b0 == 0 || (uint8_t)v2 != 0) {
        return v2;
    }
    if ((uint8_t)sub_1417e38a0(((struct s_14096a6c0_0 *)(local_b0 + 2744))) == 0) {
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144dc06c0(*(uint32_u *)(local_b0 + 2816)) < 2000);
        return v2;
    }
    return 0;
}

void sub_144afc6c0(struct class_1466d3810 *a1)
{
    uint32_t v1, v3, v4, v10, v15, v17, v18, v19, v21, v27, v28, v31, v32, v34, v37, v38, v40, v41, v42;
    struct s_144afc6c0_32 *v2;
    void *v5, *v6, *v7, *v11, *v14, *v20, *v22, *v35;
    uint64_t v8, v12, v13, v23, v24, v25, v26, v29, v33, v43;
    struct s_144afdb20_0 *v9;
    struct s_144afc6c0_33 *v16;
    struct s_144afdd10_0 *v30, *v44;
    uint8_t v36;
    struct s_144afc6c0_34 *v39;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_50[16];

    v1 = a1->f0x120_32;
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    local_68 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_68, local_78);
    v7 = (void *)sub_144e23bb0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        local_98 = 0;
        v8 = 0;
        local_a0 = 0;
    } else {
        v9 = (struct s_144afdb20_0 *)sub_145130f70(v7, 0);
        if (v9 == NULL) {
            local_98 = 0;
            v8 = 0;
            local_a0 = 0;
        } else {
            sub_144f92060(((uint64_t)(v9)), ((struct s_1401a1ca0_37 *)(local_78)));
            v8 = sub_144afdb20(v9);
            if (a1->f0x27c_8 != 5) {
                local_a0 = sub_144afdb60(v9);
                sub_144afdc30(&local_80, v9);
                local_98 = local_80;
            } else {
                local_98 = 0;
                local_a0 = 0;
            }
        }
    }
    v10 = a1->f0x4d4_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x4d8_64;
        local_90 = v8;
        v12 = ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3);
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            v15 = *(uint32_u *)v14;
            if (v15 == 0x1ffff) goto continue_b13;
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((v18 ^ v15) > 0x1ffff) goto continue_b13;
            v19 = v16->f0x30_32;
            if ((v18 & v19) != v19) goto continue_b13;
            v20 = (void *)v16->f0x0_64;
            if (v20 == NULL) goto continue_b13;
            v21 = *(uint32_u *)(((char *)(v14)) + 8);
            v22 = ((char *)(v20)) + v17 * v16->f0x8_32;
            if (v8 != 0) {
                v23 = ((uint64_t)(sub_144f92180(((uint64_t)v16 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v22)) + 28), *(uint64_u *)(((char *)(v22)) + 32))));
                v8 = local_90;
                if (v8 == v23) goto continue_b13;
            }
            if (v21 != 0) goto continue_b13;
            v24 = local_98;
            local_84 = *(uint32_u *)(((char *)(v14)) + 4);
            if (v24 == 0) {
                local_a4 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_144afdc30)(&local_80, v22,   &v25);
                local_a4 = (v25 & 0xffffffffffffff00) | (uint8_t)(local_80 == v24);
            }
            v26 = local_a0;
            if (v26 == 0) {
                v27 = 0;
            } else {
                v27 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(sub_144afdb60(((struct s_1437b0490_0 *)(v22))) == v26);
            }
            v8 = local_90;
            v28 = a1->f0x4e4_32;
            if (v28 != a1->f0x4e0_32) {
                v29 = v28;
                v30 = (struct s_144afdd10_0 *)a1->f0x4e8_64;
            } else {
                local_88 = v27;
                v31 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                v30 = (struct s_144afdd10_0 *)sub_144d9c140(4, (uint64_t)v31 << 4);
                v32 = a1->f0x4e4_32;
                if (v32 != 0) {
                    memcpy(v30, ((void *)(a1->f0x4e8_64)), (uint64_t)v32 << 4);
                }
                v33 = a1->f0x4e8_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                a1->f0x4e8_64 = (uint64_t)v30;
                a1->f0x4e0_32 = v31;
                v29 = a1->f0x4e4_32;
                v27 = local_88;
                v8 = local_90;
            }
            a1->f0x4e4_32 = v29 + 1;
            v34 = local_84;
            v35 = ((char *)((void *)v30)) + ((uint64_t)(uint32_t)v29 << 4);
            *(uint32_u *)v35 = v15;
            *(uint32_u *)(((char *)(v35)) + 4) = v34;
            v36 = local_a4;
            *(uint32_u *)(((char *)(v35)) + 8) = 0;
            *(uint8_t *)(((char *)(v35)) + 12) = v36;
            *(uint8_t *)(((char *)(v35)) + 13) = v27;
        continue_b13:
            v13 = v13 + 12;
        } while (v12 != v13);
    }
    v37 = a1->f0x4e4_32;
    if (v37 < 2) {
        return;
    }
    v38 = *(uint32_u *)&g_14a9454a4;
    if (v38 != 0x1ffff) {
        v39 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v40 = v38 & 0x1ffff;
        v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
        if ((v38 ^ v41) > 0x1ffff || (v42 = v39->f0x30_32, (v41 & v42) != v42)) {
            v43 = 0;
        } else {
            v43 = v40 * v39->f0x8_32 + v39->f0x0_64;
        }
    } else {
        v43 = 0;
    }
    *(ptr_u *)local_50 = local_78;
    *(uint64_u *)&local_50[8] = v43;
    v44 = (struct s_144afdd10_0 *)a1->f0x4e8_64;
    sub_144afdd10(v44, ((struct s_144afdd10_0 *)(((char *)((void *)v44)) + ((uint64_t)v37 << 4))), v37, ((struct s_141e92620_67 *)(local_50)));
    return;
}

int8_t sub_144afca50(struct class_1466d3810 *a1)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;

    v1 = sub_144afda70(a1->f0x120_32);
    if ((uint8_t)v1 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | a1->f0x5d0_8;
    } else {
        v3 = a1->f0x604_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (uint64_t)v3 * 40 - 40;
            v5 = 0;
            for (;;) {
                v2 = sub_141a3ecf0(*(uint32_u *)(((char *)((void *)a1)) + v5 + 1576));
                if ((uint8_t)v2 != 0) {
                    return v2;
                }
                if (v4 != v5) {
                    v5 = v5 + 40;
                } else {
                    break;
                }
            }
        }
    }
    return v2;
}

int8_t sub_144afcac0(void *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_144afcac0_32 *v2;
    uint64_t v5;
    uint8_t local_28[16];

    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_28)));
    v1 = *(uint32_u *)&g_14a9454a4;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
    } else {
        v5 = 0;
    }
    while (*(uint32_u *)local_28 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
    }
    return v5 == (uint64_t)a1;
}

int8_t sub_144afcb60(struct class_1466d3810 *a1, void *a2, uint8_t a3, void *a4)
{
    uint64_t v1;

    if (a3 == 0) {
        return sub_14523d380(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 1488)), a2, a4);
    }
    if ((uint8_t)sub_144afda30(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1544)), a2, a4) == 0) {
        return 0;
    }
    if (*(uint32_u *)a2 == 2) {
        return 0;
    }
    if ((uint8_t)sub_144afda30(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1584)), a2, a4) == 0 || *(uint32_u *)a2 == 2) {
        return 0;
    }
    if ((uint8_t)sub_144afda30(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1624)), a2, a4) == 0 || *(uint32_u *)a2 == 2) {
        return 0;
    }
    v1 = sub_144afda30(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1664)), a2, a4);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return 0;
    }
    if (*(uint32_u *)a2 != 1) {
        v1 = sub_144afda30(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1704)), a2, a4);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        if (*(uint32_u *)a2 != 1) {
            *(uint32_u *)a2 = 1;
            return 1;
        }
    }
    *(uint32_u *)a2 = 2;
    return 1;
}

void sub_144afcc60(struct class_1466d3810 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3, v7, v8, v9;

    sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 1488)));
    v1 = a1->f0x604_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 1544;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3 * 40;
        sub_144e71130(*(uint32_u *)(((char *)(v4)) + 24));
        *(uint16_u *)(((char *)(v4)) + 30) = 0;
        *(uint32_u *)(((char *)(v4)) + 32) = 0;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b6;
        v6 = ((char *)(v4)) + 28;
        memset(v5, 0, (uint32_t)*(uint16_u *)v6 << 6);
        if (*(uint16_u *)v6 == 0) goto continue_b6;
        v7 = 0;
        v8 = 42;
        do {
            v7 = v7 + 1;
            v9 = *(uint64_u *)v4 + v8;
            *(uint64_u *)(v9 - 10) = 0xffffffff00000000;
            *(uint8_t *)v9 = 0;
            *(uint16_u *)(v9 - 2) = 0xffff;
            v8 = v8 + 64;
        } while (v7 < *(uint16_u *)v6);
    continue_b6:
        v3 = v3 + 1;
    } while (v3 != v1);
    return;
}

void sub_144afcd20(struct class_1466d3810 *a1, void *a2, struct s_145456db0_0 *a3)
{
    struct s_1400d0320_1 *v1;
    uint128_t v2, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v3, v5, v6;
    void *v4, *v7;
    struct s_144afcd20_32 *v8;
    struct s_144afcd20_33 *v9;
    uint64_t local_190;
    uint8_t local_188[37];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1400d0320_1 *)a1->f0x10_64;
    if ((uint8_t)sub_144afcac0(a3) == 0) {
        sub_144f92060(((uint64_t)(a3)), ((struct s_1401a1ca0_37 *)(local_188)));
        v2 = v_shuffle32x4(*(uint128_t *)local_188, *(uint128_u *)a2, 0, 1, 6, 7);
        local_138 = v_shuffle32x4(v2, v2, 0, 1, 6, 4);
        local_148 = *(uint128_t *)a2;
        sub_144afd7a0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 1488)), v1, &local_148, &local_138);
    } else {
        v3 = a1->f0x604_32;
        local_190 = (uint64_t)v1;
        if (v3 <= 4) {
            v4 = ((char *)((void *)a1)) + 1544;
            v5 = v3 - 5;
            do {
                *(uint128_u *)&local_188[8] = 0;
                *(uint64_u *)&local_188[24] = 0x20ffffffff;
                *(uint32_u *)&local_188[32] = 0;
                *(uint8_t *)&local_188[36] = 0;
                v6 = a1->f0x604_32;
                a1->f0x604_32 = v6 + 1;
                v7 = ((char *)(v4)) + (uint64_t)v6 * 40;
                *(uint32_u *)(((char *)(v7)) + 32) = 0;
                *(uint64_u *)v7 = 0;
                *(uint8_t *)(((char *)(v7)) + 36) = 0;
                *(uint64_u *)(((char *)(v7)) + 24) = 0x20ffffffff;
                *(uint128_u *)(((char *)(v7)) + 8) = 0;
                *(uint64_u *)local_188 = 0;
                sub_144e510e0(((struct class_1463708a0 *)(local_188)));
                v5 = v5 + 1;
            } while (v5 != 0);
        }
        v8 = (struct s_144afcd20_32 *)local_190;
        v9 = (struct s_144afcd20_33 *)sub_144e63cf0(((struct class_1463e5de0 *)(v8->f0x20_64)), v8->f0x9c_32);
        sub_144f92060(((uint64_t)(a3)), ((struct s_1401a1ca0_37 *)(local_188)));
        if (v9 == NULL) {
            v10 = 0x3f800000;
        } else {
            v10 = v9->f0x28_32;
        }
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, -1, -1, 4, -1), *(uint128_u *)local_188);
        sub_145456db0(a3, local_188);
        sub_144f7ac60(&local_158);
        local_a8 = v_fmuladd32x4(v_fneg32x4(local_158), u128(0x3f0000003f000000, 0x3f0000003f000000), v11);
        sub_144afd050(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1544)), v8, &local_a8);
        local_b8 = v_fadd32x4(v11, u128(0x3f000000, 0x0));
        local_c8 = v_fadd32x4(v11, u128(0x3e800000, 0x0));
        sub_144afd3b0(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1584)), v8, &local_c8, &local_b8, 0x3f000000);
        v12 = *(uint128_t *)local_188;
        local_e8 = v11;
        local_d8 = v_fadd32x4(v12, v11);
        sub_144afd3b0(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1624)), v8, &local_e8, &local_d8, 0x3f000000);
        v13 = v_fmuladd32x4(v12, u128(0x3f3333333f333333, 0x3f3333333f333333), v11);
        sub_144f7ac60(&local_158);
        v14 = local_158;
        local_108 = v13;
        local_f8 = v_fmuladd32x4(v_fneg32x4(v14), u128(0x4040000040400000, 0x4040000040400000), v13);
        sub_144afd3b0(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1664)), v8, &local_108, &local_f8, 0x3dcccccd);
        v15 = v_fmuladd32x4(v_fneg32x4(v12), u128(0x3f0000003f000000, 0x3f0000003f000000), v11);
        sub_144f7ac60(&local_158);
        v16 = v_fmuladd32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), local_158, v15);
        local_128 = v15;
        local_118 = v16;
        sub_144afd3b0(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1704)), v8, &local_128, &local_118, 0x3dcccccd);
    }
    return;
}

void sub_144afd050(struct s_144afd050_0 *a1, struct s_1400d0320_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v12, v13, v14, v15, v17, v22;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9;
    struct s_140f0a560_0 *v10;
    struct s_144afd050_34 *v11, *v18, *v20;
    uint16_t v16;
    void *v19;
    struct s_144afd050_33 *v21;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v1 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, local_d80, v2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v3 = *(v256_u *)&local_d80[1024];
        v4 = *(v256_u *)&local_d80[1101];
        v5 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v6 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v4;
        *(v256_u *)&local_890[1088] = v5;
        *(v256_u *)&local_890[1024] = v3;
        v7 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v6;
        v8 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v7;
        *(v256_u *)&local_418[48] = v8;
    }
    *(ptr_u *)local_8b8 = local_418;
    v9 = *(uint128_t *)a3;
    v10 = (struct s_140f0a560_0 *)sub_144febb80(local_8b8);
    local_db8 = v9;
    *(uint64_u *)local_da8 = 0x3f4000003f400000;
    *(uint64_u *)&local_da8[8] = 0x3f4000003f400000;
    sub_140f0a560(v10, &local_db8, local_da8);
    *(ptr_u *)&local_418[376] = a1;
    if (__builtin_expect(!!(a1->f0x20_32 == 3), 0)) {
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v11 = (struct s_144afd050_34 *)a1->f0x0_64;
        if (v11 == NULL) goto L_b18;
        memset(v11, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v12 = 0;
            v13 = 42;
            do {
                v12 = v12 + 1;
                v14 = a1->f0x0_64 + v13;
                *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                *(uint8_t *)v14 = 0;
                *(uint16_u *)(v14 - 2) = 0xffff;
                v13 = v13 + 64;
            } while (v12 < a1->f0x1c_16);
        }
    }
    v15 = a1->f0x0_64;
    if (__builtin_expect(!!(v15 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v16 = a1->f0x1c_16;
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_144afd050_34 *)sub_144f97130(v17);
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
        a1->f0x0_64 = (uint64_t)v18;
        sub_144ec6670();
        a1->f0x24_8 = 1;
        v15 = a1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v15)), a1->f0x1c_16, 0);
    v21 = ((struct s_144afd050_33 *)(*(ptr_u *)local_8b8));
    v21->f0x10_64 = (uint64_t)a1;
    v21->f0x1f_8 = v21->f0x1f_8 | 0x20;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8b8, a2, 0, 0);
    *(uint64_u *)&local_890[1096] = 0x2000081400;
    sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 1);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v22 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v22 && v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

void sub_144afd3b0(struct s_144afd3b0_0 *a1, struct s_1400d0320_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v10, v11;
    uint32_t v2;
    uint64_t v3, v14, v15, v16, v17, v19, v23;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_144afd3b0_33 *v12;
    struct s_144afd3b0_35 *v13, *v20, *v22;
    uint16_t v18;
    void *v21;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a5;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v2 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_dc0, v3);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v4 = *(v256_u *)&local_dc0[1056];
        v5 = *(v256_u *)&local_dc0[1088];
        v6 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1056] = v4;
        v7 = *(v256_u *)&local_dc0[1144];
        v8 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v6;
        *(v256_u *)local_438 = v7;
        *(v256_u *)&local_438[32] = v8;
        v9 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v9;
    }
    *(ptr_u *)local_8d8 = local_438;
    v11 = *(uint128_t *)a4;
    v10 = *(uint128_t *)a3;
    v12 = (struct s_144afd3b0_33 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v10;
    local_df8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v11;
    sub_1453159b0(v12, local_de8, &local_df8);
    v12->f0x60_8 = 1;
    *(ptr_u *)&local_438[376] = a1;
    if (__builtin_expect(!!(a1->f0x20_32 == 3), 0)) {
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v13 = (struct s_144afd3b0_35 *)a1->f0x0_64;
        if (v13 == NULL) goto L_b18;
        memset(v13, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = a1->f0x0_64 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < a1->f0x1c_16);
        }
    }
    v17 = a1->f0x0_64;
    if (__builtin_expect(!!(v17 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v18 = a1->f0x1c_16;
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_144afd3b0_35 *)sub_144f97130(v19);
        if (v18 != 0 && v20 != NULL) {
            v21 = ((char *)((void *)v20)) + v19;
            v22 = v20;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
            } while (v22 != v21);
        }
        a1->f0x0_64 = (uint64_t)v20;
        sub_144ec6670();
        a1->f0x24_8 = 1;
        v17 = a1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v17)), a1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a1;
    *(uint64_u *)&local_8b0[1096] = 0x80046002a84;
    *(uint64_u *)&local_8b0[1112] = 0x2080271400;
    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8d8, a2, 0, 0);
    *(uint64_u *)&local_8b0[1104] = 0x800000;
    sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), a2, 245);
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v23 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v23 && v23 != 0), 1)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

void sub_144afd7a0(struct s_14544d320_0 *a1, struct s_1400d0320_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v10;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9;
    uint128_t local_db8;
    uint128_t local_da8;
    uint8_t local_d98[40];
    uint8_t local_d70[1224];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_d98)));
    if (*(uint8_t *)(*(uint64_u *)local_d98 + 30) != 3) {
        memcpy(local_8a8, local_d98, 1264);
    } else {
        v1 = *(uint32_u *)&local_d98[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_d98;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8a8[32] = v1;
            }
            memcpy(local_880, local_d70, v2);
            *(uint32_u *)&local_8a8[36] = v1;
        }
        v3 = *(v256_u *)&local_d70[1024];
        v4 = *(v256_u *)&local_d70[1101];
        v5 = *(v256_u *)&local_d70[1088];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_d70[1056];
        v6 = *(v256_u *)&local_d70[1144];
        *(v256_u *)&local_880[1101] = v4;
        *(v256_u *)&local_880[1088] = v5;
        *(v256_u *)&local_880[1024] = v3;
        v7 = *(v256_u *)&local_d70[1176];
        *(v256_u *)local_408 = v6;
        v8 = *(v256_u *)&local_d70[1192];
        *(v256_u *)&local_408[32] = v7;
        *(v256_u *)&local_408[48] = v8;
    }
    local_db8 = *(uint128_t *)a4;
    v9 = *(uint128_t *)a3;
    *(ptr_u *)local_8a8 = local_408;
    local_da8 = v9;
    sub_144afd9c0(((struct s_140095710_0 *)(local_8a8)), a2, &local_da8, &local_db8);
    sub_14544d320(a1, ((struct s_140095710_0 *)(local_8a8)));
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v10 = *(uint64_u *)&local_408[392];
    if (__builtin_expect(!!((uint64_t)local_278 != v10 && v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    return;
}

void sub_144afd9c0(struct s_144afd9c0_0 *a1, struct s_1400d0320_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    void *v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = (void *)sub_144febb80(a1);
    local_58 = v2;
    local_48 = v1;
    sub_1451ae4b0(v3, &local_48, &local_58);
    sub_144f64030(a1, a2, 0);
    a1->f0x470_64 = 0x20020c4;
    return;
}

int8_t sub_144afda30(struct s_144afda30_0 *a1, void *a2, void *a3)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    if (v1 == 3) {
        *(uint32_u *)a2 = 0;
    } else if (a1->f0x1e_16 == 0) {
        *(uint32_u *)a2 = 1;
    } else {
        *(uint32_u *)a2 = 2;
        if (a3 != NULL) {
            *(uint128_t *)a3 = *(uint128_t *)a1->f0x0_64;
        }
    }
    return v1 != 3;
}

int8_t sub_144afda70(uint32_t a1)
{
    struct s_144afda70_32 *v1;
    uint32_t v2, v3, v11;
    void *v4;
    struct s_144afda70_33 *v5, *v9;
    uint8_t v6, v10, v12, v13, v14, v15;
    struct s_144afda70_34 *v7;
    uint64_t v8;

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
    v5 = (struct s_144afda70_33 *)sub_144e23bb0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = 0;
    } else {
        if ((v5->f0x13_8 & 8) != 0) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v8 = ((uint64_t)(sub_144feb630(v5, 0)));
            v9 = (struct s_144afda70_33 *)sub_144f1ba00(v7->f0xc_32, ((void *)(v7->f0x10_64)), (uint16_t)v8);
            if (v9 == NULL) {
                v10 = 0;
                return (uint8_t)(uint64_t)v9 & v10;
            }
            v11 = v9->f0x38_32;
            if (((uint8_t)v11 & 0x40) != 0) {
                v12 = !((v11 >> 10) & 1);
                v13 = 1;
                return v12 & v13;
            }
            v14 = 0;
            v15 = 1;
            return v14 & v15;
        }
        v6 = 0;
    }
    return (uint8_t)(uint64_t)v5 & v6;
}

uint64_t sub_144afdb20(struct s_144afdb20_0 *a1)
{
    struct s_144afdb20_32 *v1;
    uint32_t v2;

    v1 = (struct s_144afdb20_32 *)sub_144f1b9b0(a1->f0x4c_16);
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 == 0x736f6b34 || v2 == 0x5f9cd832) {
            return ((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64)));
        }
    }
    return 0;
}

uint64_t sub_144afdb60(struct s_144afdb60_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v6, v8;
    void *v2;
    struct s_144afdb60_32 *v3;
    uint32_t v4, v7, v10, v11;
    struct s_144afdb60_33 *v5;
    struct s_144afdb60_34 *v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144f92180((uint32_t)((rax & 0xffffffffffffff00) | a1->f0x1c_8), a1->f0x20_64)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)sub_144e3bfa0(((void *)(v1)));
    v3 = (struct s_144afdb60_32 *)sub_144e8f430(v2, *(uint32_u *)&g_14a94b9d4);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_144afdb60_33 *)v3->f0x10_64;
    v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
    while (v5->f0x14_8 != 1) {
        if (v6 == 24) {
            return 0;
        }
        v5 = ((struct s_1403c72a0_45 *)(((char *)((void *)v5)) + 24));
        v6 = v6 - 24;
    }
    v7 = v5->f0x10_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            return (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    }
    return 0;
}

void sub_144afdc30(void *a1, struct s_144afdc30_1 *a2)
{
    struct s_144afdc30_32 *v1;
    struct s_144afdc30_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_144afdc30_1 *v7;
    uint64_t local_40;

    if (a2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    sub_1454166a0(a2, &local_40);
    if (local_40 == 0) {
        v1 = (struct s_144afdc30_32 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x1c_8, a2->f0x20_64);
        if (v1 == NULL) {
            *(uint64_u *)a1 = 0;
            return;
        }
        v2 = (struct s_144afdc30_33 *)sub_144eb0080(v1->f0x9c_32);
        if (v2 == NULL) {
            *(uint64_u *)a1 = 0;
            return;
        }
        v3 = v2->f0x24_32;
        if (v3 == 0) {
            *(uint64_u *)a1 = 0;
            return;
        }
        v4 = (void *)v2->f0x28_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_1437b0490_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (((v7 == a2) | (v7 == NULL)) != 0) goto continue_b10;
            sub_1454166a0(v7, &local_40);
            if (local_40 != 0) {
                a2 = v7;
                break;
            }
        continue_b10:
            v6 = v6 + 8;
            if (v5 == v6) {
                *(uint64_u *)a1 = 0;
                return;
            }
        }
    }
    sub_1454166a0(a2, a1); return;
}

void sub_144afdd10(struct s_144afdd10_0 *a1, struct s_144afdd10_0 *a2, int64_t a3, struct s_144afdd10_3 *a4)
{
    struct s_144afdd10_0 *r12;
    uint64_t v1, v4, v5, v8, v12, v19, v22, v28, v29, v30, v49, v54, v55, v56, v68, v76, v85, v92, v94,
        v100, v101, v102, v114, v121, v126, v127, v128, v140, v153, v160, v161, v162, v178, v185, v186,
        v187, v203, v210, v211, v212, v224, v225, v231, v238, v239, v240, v255, v256, v261, v268, v269,
        v270, v287, v294, v295, v296, v315, v323, v324, v325, v337, v342, v349, v350, v351, v367, v374,
        v375, v376, v394, v402, v403, v404, v420, v427, v428, v429, v445, v452, v453, v454, v470, v477,
        v478, v479, v496, v503, v504, v505, v521, v528, v529, v530, v548, v555, v556, v557, v573, v580,
        v581, v582, v598, v605, v606, v607, v623, v630, v631, v632, v652, v659, v660, v661, v677, v684,
        v685, v686, v703, v710, v711, v712, v728, v735, v736, v737, v751, v759, v770, v771, v772, v784,
        v792, v793, v794, v805, v807;
    struct s_144afdd10_0 *v2, *v75, *v147, *v543, *v644, *v645, *v646, *v647, *v698, *v749, *v750, *v752,
        *v753, *v786;
    uint64_t v3, v6, v13, v21, v43, v70, v80, v81, v82, v83, v84, v86, v115, v142, v148;
    void *v7, *v14, *v44, *v72, *v87, *v116, *v144, *v146, *v226, *v254, *v282, *v310, *v317, *v388, *v389,
        *v396, *v491, *v542;
    uint8_t v9, v10, v31, v33, v57, v58, v59, v69, v71, v77, v79, v103, v104, v129, v130, v131, v141,
        v143, v163, v164, v165, v188, v189, v190, v213, v214, v215, v242, v243, v245, v271, v272, v273,
        v298, v299, v301, v326, v327, v328, v352, v353, v354, v377, v378, v379, v405, v406, v407, v430,
        v431, v432, v455, v456, v457, v480, v481, v482, v506, v507, v508, v531, v532, v533, v558, v559,
        v560, v583, v584, v585, v608, v609, v610, v633, v634, v635, v662, v663, v664, v687, v688, v689,
        v713, v714, v715, v738, v739, v740, v762, v763, v764, v795, v806;
    uint16_t v11, v73, v78, v145, v761, v804;
    uint32_t v15, v17, v18, v20, v23, v25, v26, v27, v42, v45, v47, v48, v50, v52, v53, v88, v90, v91,
        v93, v95, v97, v98, v99, v113, v117, v119, v120, v122, v124, v125, v149, v151, v152, v154, v155,
        v157, v158, v159, v174, v176, v177, v179, v180, v182, v183, v184, v199, v201, v202, v204, v205,
        v207, v208, v209, v227, v229, v230, v232, v233, v235, v236, v237, v257, v259, v260, v262, v263,
        v265, v266, v267, v283, v285, v286, v288, v289, v291, v292, v293, v311, v313, v314, v316, v318,
        v320, v321, v322, v338, v340, v341, v343, v344, v346, v347, v348, v363, v365, v366, v368, v369,
        v371, v372, v373, v390, v392, v393, v395, v397, v399, v400, v401, v416, v418, v419, v421, v422,
        v424, v425, v426, v441, v443, v444, v446, v447, v449, v450, v451, v466, v468, v469, v471, v472,
        v474, v475, v476, v492, v494, v495, v497, v498, v500, v501, v502, v517, v519, v520, v522, v523,
        v525, v526, v527, v544, v546, v547, v549, v550, v552, v553, v554, v569, v571, v572, v574, v575,
        v577, v578, v579, v594, v596, v597, v599, v600, v602, v603, v604, v619, v621, v622, v624, v625,
        v627, v628, v629, v648, v650, v651, v653, v654, v656, v657, v658, v673, v675, v676, v678, v679,
        v681, v682, v683, v699, v701, v702, v704, v705, v707, v708, v709, v724, v726, v727, v729, v730,
        v732, v733, v734, v754, v757, v758, v760, v765, v767, v768, v769, v781, v783, v785, v787, v789,
        v790, v791;
    struct s_144afdd10_92 *v16;
    struct s_144afdd10_3 *v24;
    bool v32, v755;
    uint128_t v34, v35, v36, v37, v38, v39, v40, v41, v60, v61, v62, v63, v64, v65, v66, v67, v74, v105,
        v106, v107, v108, v109, v110, v111, v112, v132, v133, v134, v135, v136, v137, v138, v139, v166,
        v167, v168, v169, v170, v171, v172, v173, v191, v192, v193, v194, v195, v196, v197, v198, v216,
        v217, v218, v219, v220, v221, v222, v223, v246, v247, v248, v249, v250, v251, v252, v253, v274,
        v275, v276, v277, v278, v279, v280, v281, v302, v303, v304, v305, v306, v307, v308, v309, v329,
        v330, v331, v332, v333, v334, v335, v336, v355, v356, v357, v358, v359, v360, v361, v362, v380,
        v381, v382, v383, v384, v385, v386, v387, v408, v409, v410, v411, v412, v413, v414, v415, v433,
        v434, v435, v436, v437, v438, v439, v440, v458, v459, v460, v461, v462, v463, v464, v465, v483,
        v484, v485, v486, v487, v488, v489, v490, v509, v510, v511, v512, v513, v514, v515, v516, v534,
        v535, v536, v537, v538, v539, v540, v541, v561, v562, v563, v564, v565, v566, v567, v568, v586,
        v587, v588, v589, v590, v591, v592, v593, v611, v612, v613, v614, v615, v616, v617, v618, v636,
        v637, v638, v639, v640, v641, v642, v643, v665, v666, v667, v668, v669, v670, v671, v672, v690,
        v691, v692, v693, v694, v695, v696, v697, v716, v717, v718, v719, v720, v721, v722, v723, v741,
        v742, v743, v744, v745, v746, v747, v748, v773, v774, v775, v776, v777, v778, v779, v780, v796,
        v797, v798, v799, v800, v801, v802, v803;
    struct s_144afdd10_93 *v46;
    struct s_144afdd10_94 *v51;
    struct s_144afdd10_95 *v89;
    struct s_144afdd10_96 *v96;
    struct s_144afdd10_97 *v118;
    struct s_144afdd10_98 *v123;
    struct s_144afdd10_37 *v150;
    struct s_144afdd10_42 *v156;
    struct s_144afdd10_43 *v175;
    struct s_144afdd10_47 *v181;
    struct s_144afdd10_53 *v200;
    struct s_144afdd10_62 *v206;
    struct s_144afdd10_36 *v228;
    struct s_144afdd10_38 *v234;
    struct s_144afdd10_39 *v241;
    struct s_144afdd10_40 *v244;
    struct s_144afdd10_41 *v258;
    struct s_144afdd10_44 *v264;
    struct s_144afdd10_48 *v284;
    struct s_144afdd10_54 *v290;
    struct s_144afdd10_55 *v297;
    struct s_144afdd10_56 *v300;
    struct s_144afdd10_49 *v312;
    struct s_144afdd10_50 *v319;
    struct s_144afdd10_51 *v339;
    struct s_144afdd10_52 *v345;
    struct s_144afdd10_57 *v364;
    struct s_144afdd10_63 *v370;
    struct s_144afdd10_58 *v391;
    struct s_144afdd10_59 *v398;
    struct s_144afdd10_60 *v417;
    struct s_144afdd10_61 *v423;
    struct s_144afdd10_64 *v442;
    struct s_144afdd10_71 *v448;
    struct s_144afdd10_65 *v467;
    struct s_144afdd10_66 *v473;
    struct s_144afdd10_69 *v493;
    struct s_144afdd10_70 *v499;
    struct s_144afdd10_72 *v518;
    struct s_144afdd10_89 *v524;
    struct s_144afdd10_73 *v545;
    struct s_144afdd10_74 *v551;
    struct s_144afdd10_75 *v570;
    struct s_144afdd10_76 *v576;
    struct s_144afdd10_77 *v595;
    struct s_144afdd10_78 *v601;
    struct s_144afdd10_79 *v620;
    struct s_144afdd10_80 *v626;
    struct s_144afdd10_81 *v649;
    struct s_144afdd10_82 *v655;
    struct s_144afdd10_83 *v674;
    struct s_144afdd10_84 *v680;
    struct s_144afdd10_85 *v700;
    struct s_144afdd10_86 *v706;
    struct s_144afdd10_87 *v725;
    struct s_144afdd10_88 *v731;
    struct s_144afdd10_32 *v756;
    struct s_144afdd10_33 *v766;
    struct s_144afdd10_34 *v782;
    struct s_144afdd10_35 *v788;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[112];

    local_110 = (uint64_t)a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if (a3 < 1) {
                *(uint64_u *)&local_e8[104] = v1;
                v4 = (v1 >> 4) - 1;
                *(uint64_u *)&local_e8[96] = v4;
                v5 = v4 >> 1;
                *(uint64_u *)&local_e8[40] = v5;
                *(ptr_u *)&local_e8[88] = ((char *)((void *)a1)) + (v4 << 4);
                *(ptr_u *)&local_e8[80] = ((char *)((void *)a1)) + (v5 << 4);
                do {
                    v6 = v3 - 1;
                    *(uint64_u *)&local_e8[48] = v3;
                    *(uint64_u *)&local_e8[24] = v6;
                    v7 = ((char *)((void *)a1)) + (v6 << 4);
                    v8 = *(uint64_u *)(((char *)(v7)) + 4);
                    v9 = *(uint8_t *)(((char *)(v7)) + 12);
                    v10 = *(uint8_t *)(((char *)(v7)) + 13);
                    v11 = *(uint16_u *)(((char *)(v7)) + 14);
                    *(uint64_u *)&local_108[24] = *(uint32_u *)v7;
                    *(uint64_u *)&local_e8[72] = v8;
                    *(uint8_t *)&local_e8[38] = v9;
                    *(uint8_t *)&local_e8[64] = v10;
                    *(uint16_u *)&local_e8[62] = v11;
                    if (v3 <= *(int64_u *)&local_e8[40]) {
                        do {
                            v12 = v6 << 1;
                            v13 = v12 + 2;
                            v14 = ((char *)((void *)a1)) + (v13 << 4);
                            v15 = *(uint32_u *)v14;
                            if (v15 != 0x1ffff) {
                                v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                                v17 = v15 & 0x1ffff;
                                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                                if ((v15 ^ v18) > 0x1ffff) {
                                    v19 = 0;
                                } else {
                                    v20 = v16->f0x30_32;
                                    if ((v18 & v20) != v20) {
                                        v19 = 0;
                                    } else {
                                        v19 = v17 * v16->f0x8_32 + v16->f0x0_64;
                                    }
                                }
                            } else {
                                v19 = 0;
                            }
                            v21 = v12 + 1;
                            v22 = (v21 << 4) + (uint64_t)a1;
                            v23 = *(uint32_u *)v22;
                            if (v23 != 0x1ffff) {
                                v24 = ((struct s_141e92620_67 *)(*(ptr_u *)&g_14ab7f648));
                                v25 = v23 & 0x1ffff;
                                v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                                if ((v23 ^ v26) > 0x1ffff) {
                                    a4 = (struct s_144afdd10_3 *)local_110;
                                    v3 = *(uint64_u *)&local_e8[24];
                                } else {
                                    v27 = v24->f0x30_32;
                                    if ((v26 & v27) != v27) {
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v3 = *(uint64_u *)&local_e8[24];
                                    } else {
                                        v28 = v24->f0x0_64;
                                        if (v28 == 0) {
                                            a4 = (struct s_144afdd10_3 *)local_110;
                                            v3 = *(uint64_u *)&local_e8[24];
                                        } else {
                                            a4 = (struct s_144afdd10_3 *)local_110;
                                            if (v19 == 0) {
                                                v21 = v13;
                                                v3 = *(uint64_u *)&local_e8[24];
                                            } else {
                                                v29 = v28 + v25 * v24->f0x8_32;
                                                v30 = a4->f0x8_64;
                                                if (v30 != 0) {
                                                    if (v30 == v19) {
                                                        a4 = (struct s_144afdd10_3 *)local_110;
                                                        v3 = *(uint64_u *)&local_e8[24];
                                                        goto continue_b542;
                                                    }
                                                    a4 = (struct s_144afdd10_3 *)local_110;
                                                    if (v30 == v29) {
                                                        v21 = v13;
                                                        v3 = *(uint64_u *)&local_e8[24];
                                                        goto continue_b542;
                                                    }
                                                }
                                                v31 = *(uint8_t *)(((char *)(v14)) + 13);
                                                if (__builtin_expect(!!(v31 != *(uint8_t *)(v22 + 13)), 1)) {
                                                    v32 = v31 == 0;
                                                } else {
                                                    v33 = *(uint8_t *)(((char *)(v14)) + 12);
                                                    if (v33 == *(uint8_t *)(v22 + 12)) {
                                                        v34 = *(uint128_t *)a4->f0x0_64;
                                                        sub_144f92060(v19, ((struct s_1401a1ca0_37 *)(local_108)));
                                                        v35 = v_fsub32x4(*(uint128_t *)local_108, v34);
                                                        v36 = *(uint128_t *)*(uint64_u *)local_110;
                                                        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                                                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                                        sub_144f92060(v29, ((struct s_1401a1ca0_37 *)(local_e8)));
                                                        a4 = (struct s_144afdd10_3 *)local_110;
                                                        v3 = *(uint64_u *)&local_e8[24];
                                                        v39 = v_fsub32x4(*(uint128_t *)local_e8, v36);
                                                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                                                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                            v21 = v13;
                                                            goto continue_b542;
                                                        }
                                                        goto continue_b542;
                                                    }
                                                    v32 = v33 == 0;
                                                }
                                                v3 = *(uint64_u *)&local_e8[24];
                                                if (v32) {
                                                    v21 = v13;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                a4 = (struct s_144afdd10_3 *)local_110;
                                v3 = *(uint64_u *)&local_e8[24];
                            }
                        continue_b542:
                            *(uint128_u *)(((char *)((void *)a1)) + (v6 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v21 << 4));
                            v6 = v21;
                        } while (v6 < *(int64_u *)&local_e8[40]);
                        v6 = v21;
                    } else {
                        v3 = v6;
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && (uint64_t)v6 == *(uint64_u *)&local_e8[40]) {
                        v6 = *(uint64_u *)&local_e8[96];
                        *(uint128_u *)*(uint64_u *)&local_e8[80] = *(uint128_u *)*(uint64_u *)&local_e8[88];
                    }
                    if (v6 < *(int64_u *)&local_e8[48]) goto continue_b531;
                    v42 = (uint32_t)*(uint64_u *)&local_108[24] & 0x1ffff;
                    do {
                        v43 = (v6 - 1) >> 1;
                        v44 = ((char *)((void *)a1)) + (v43 << 4);
                        v45 = *(uint32_u *)v44;
                        if (__builtin_expect(!!(v45 != 0x1ffff), 0)) {
                            v46 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                            v47 = v45 & 0x1ffff;
                            v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
                            if ((v45 ^ v48) > 0x1ffff) {
                                v49 = 0;
                            } else {
                                v50 = v46->f0x30_32;
                                if ((v48 & v50) != v50) {
                                    v49 = 0;
                                } else {
                                    v49 = v47 * v46->f0x8_32 + v46->f0x0_64;
                                }
                            }
                        } else {
                            v49 = 0;
                        }
                        if (*(uint32_u *)&local_108[24] == 0x1ffff) goto continue_b567;
                        v51 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                        v52 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v42 << 2));
                        if ((v52 ^ *(uint32_u *)&local_108[24]) > 0x1ffff) goto continue_b567;
                        v53 = v51->f0x30_32;
                        if ((v52 & v53) != v53) goto continue_b567;
                        v54 = v51->f0x0_64;
                        if (v54 == 0) goto continue_b567;
                        if (v49 == 0) goto continue_b531;
                        v55 = v54 + v51->f0x8_32 * v42;
                        v56 = a4->f0x8_64;
                        if (v56 != 0) {
                            if (v56 == v49) goto continue_b567;
                            if (v56 == v55) goto continue_b531;
                        }
                        v57 = *(uint8_t *)(((char *)(v44)) + 13);
                        if (v57 != *(uint8_t *)&local_e8[64]) {
                            v58 = v57;
                        } else {
                            v59 = *(uint8_t *)(((char *)(v44)) + 12);
                            if (v59 == *(uint8_t *)&local_e8[38]) {
                                v60 = *(uint128_t *)a4->f0x0_64;
                                sub_144f92060(v49, ((struct s_1401a1ca0_37 *)(local_108)));
                                v61 = v_fsub32x4(*(uint128_t *)local_108, v60);
                                v62 = *(uint128_t *)*(uint64_u *)local_110;
                                v63 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                sub_144f92060(v55, ((struct s_1401a1ca0_37 *)(local_e8)));
                                v3 = *(uint64_u *)&local_e8[24];
                                a4 = (struct s_144afdd10_3 *)local_110;
                                v65 = v_fsub32x4(*(uint128_t *)local_e8, v62);
                                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b567;
                                goto continue_b531;
                            }
                            v58 = v59;
                        }
                        if (v58 == 0) goto continue_b531;
                    continue_b567:
                        *(uint128_u *)(((char *)((void *)a1)) + (v6 << 4)) = *(uint128_u *)v44;
                        v6 = v43;
                    } while (v6 >= *(int64_u *)&local_e8[48]);
                    v6 = v43;
                continue_b531:
                    v68 = *(uint64_u *)&local_e8[72];
                    v69 = *(uint8_t *)&local_e8[38];
                    v70 = *(uint64_u *)&local_e8[48];
                    v1 = *(uint64_u *)&local_e8[104];
                    v71 = *(uint8_t *)&local_e8[64];
                    v72 = ((char *)((void *)a1)) + (v6 << 4);
                    *(uint32_u *)v72 = *(uint64_u *)&local_108[24];
                    *(uint64_u *)(((char *)(v72)) + 4) = v68;
                    *(uint8_t *)(((char *)(v72)) + 12) = v69;
                    v73 = *(uint16_u *)&local_e8[62];
                    *(uint8_t *)(((char *)(v72)) + 13) = v71;
                    *(uint16_u *)(((char *)(v72)) + 14) = v73;
                } while (v70 > 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v74 = *(uint128_u *)a1;
                    v75 = ((struct s_144afdd10_0 *)(((char *)((void *)a2)) - 16));
                    v76 = *(uint64_u *)(((char *)((void *)a2)) - 12);
                    v77 = *(uint8_t *)(((char *)((void *)a2)) - 4);
                    v78 = *(uint16_u *)(((char *)((void *)a2)) - 2);
                    v79 = *(uint8_t *)(((char *)((void *)a2)) - 3);
                    *(uint64_u *)&local_108[24] = v75->f0x0_32;
                    *(uint64_u *)&local_e8[64] = v76;
                    *(uint8_t *)&local_e8[48] = v77;
                    *(uint8_t *)&local_e8[24] = v79;
                    *(uint16_u *)&local_e8[38] = v78;
                    *(uint128_u *)v75 = v74;
                    v80 = (uint64_t)v75 - (uint64_t)a1;
                    *(uint64_u *)&local_e8[40] = v80;
                    v81 = (v80 >> 4) - 1;
                    *(uint64_u *)&local_e8[72] = v81;
                    v82 = v81 >> 1;
                    if (v82 < 1) {
                        v83 = 0;
                    } else {
                        v84 = 0;
                        do {
                            v85 = v84 << 1;
                            v86 = v85 + 2;
                            v87 = ((char *)((void *)a1)) + (v86 << 4);
                            v88 = *(uint32_u *)v87;
                            if (v88 != 0x1ffff) {
                                v89 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                                v90 = v88 & 0x1ffff;
                                v91 = *(uint32_u *)(v89->f0x28_64 + ((uint64_t)v90 << 2));
                                if ((v88 ^ v91) > 0x1ffff) {
                                    v92 = 0;
                                } else {
                                    v93 = v89->f0x30_32;
                                    if ((v91 & v93) != v93) {
                                        v92 = 0;
                                    } else {
                                        v92 = v90 * v89->f0x8_32 + v89->f0x0_64;
                                    }
                                }
                            } else {
                                v92 = 0;
                            }
                            v83 = v85 + 1;
                            v94 = (v83 << 4) + (uint64_t)a1;
                            v95 = *(uint32_u *)v94;
                            if (__builtin_expect(!!(v95 != 0x1ffff), 0)) {
                                v96 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                                v97 = v95 & 0x1ffff;
                                v98 = *(uint32_u *)(v96->f0x28_64 + ((uint64_t)v97 << 2));
                                if ((v95 ^ v98) > 0x1ffff) {
                                    a4 = (struct s_144afdd10_3 *)local_110;
                                } else {
                                    v99 = v96->f0x30_32;
                                    if ((v98 & v99) != v99) {
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                    } else {
                                        v100 = v96->f0x0_64;
                                        if (v100 == 0) {
                                            a4 = (struct s_144afdd10_3 *)local_110;
                                        } else {
                                            a4 = (struct s_144afdd10_3 *)local_110;
                                            if (v92 == 0) {
                                                v83 = v86;
                                                goto continue_b593;
                                            }
                                            v101 = v100 + v97 * v96->f0x8_32;
                                            v102 = a4->f0x8_64;
                                            if (v102 != 0) {
                                                if (v102 == v92) {
                                                    a4 = (struct s_144afdd10_3 *)local_110;
                                                    goto continue_b593;
                                                }
                                                a4 = (struct s_144afdd10_3 *)local_110;
                                                if (v102 == v101) {
                                                    v83 = v86;
                                                    goto continue_b593;
                                                }
                                            }
                                            v103 = *(uint8_t *)(((char *)(v87)) + 13);
                                            if (v103 != *(uint8_t *)(v94 + 13)) {
                                                if (v103 == 0) {
                                                    v83 = v86;
                                                }
                                            } else {
                                                v104 = *(uint8_t *)(((char *)(v87)) + 12);
                                                if (v104 != *(uint8_t *)(v94 + 12)) {
                                                    if (__builtin_expect(!!(v104 == 0), 0)) {
                                                        v83 = v86;
                                                    }
                                                } else {
                                                    v105 = *(uint128_t *)a4->f0x0_64;
                                                    sub_144f92060(v92, ((struct s_1401a1ca0_37 *)(local_108)));
                                                    v106 = v_fsub32x4(*(uint128_t *)local_108, v105);
                                                    v107 = *(uint128_t *)*(uint64_u *)local_110;
                                                    v108 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                                                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                                                    sub_144f92060(v101, ((struct s_1401a1ca0_37 *)(local_e8)));
                                                    a4 = (struct s_144afdd10_3 *)local_110;
                                                    v110 = v_fsub32x4(*(uint128_t *)local_e8, v107);
                                                    v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                                                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                        v83 = v86;
                                                        goto continue_b593;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                a4 = (struct s_144afdd10_3 *)local_110;
                            }
                        continue_b593:
                            *(uint128_u *)(((char *)((void *)a1)) + (v84 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v83 << 4));
                            v84 = v83;
                        } while (v84 < v82);
                    }
                    if ((*(uint8_t *)&local_e8[40] & 0x10) == 0 && v83 == v82) {
                        v83 = *(uint64_u *)&local_e8[72];
                        *(uint128_u *)(((char *)((void *)a1)) + (v82 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v83 << 4));
                    }
                    if (v83 >= 1) {
                        v113 = (uint32_t)*(uint64_u *)&local_108[24] & 0x1ffff;
                        for (;;) {
                            v114 = v83 - 1;
                            v115 = v114 >> 1;
                            v116 = ((char *)((void *)a1)) + (v115 << 4);
                            v117 = *(uint32_u *)v116;
                            if (v117 != 0x1ffff) {
                                v118 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                                v119 = v117 & 0x1ffff;
                                v120 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v119 << 2));
                                if ((v117 ^ v120) > 0x1ffff) {
                                    v121 = 0;
                                } else {
                                    v122 = v118->f0x30_32;
                                    if ((v120 & v122) != v122) {
                                        v121 = 0;
                                    } else {
                                        v121 = v119 * v118->f0x8_32 + v118->f0x0_64;
                                    }
                                }
                            } else {
                                v121 = 0;
                            }
                            if (*(uint32_u *)&local_108[24] == 0x1ffff) goto continue_b622;
                            v123 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                            v124 = *(uint32_u *)(v123->f0x28_64 + ((uint64_t)v113 << 2));
                            if ((v124 ^ *(uint32_u *)&local_108[24]) > 0x1ffff) goto continue_b622;
                            v125 = v123->f0x30_32;
                            if ((v124 & v125) != v125) goto continue_b622;
                            v126 = v123->f0x0_64;
                            if (v126 == 0) goto continue_b622;
                            if (v121 == 0) break;
                            v127 = v126 + v123->f0x8_32 * v113;
                            v128 = a4->f0x8_64;
                            if (v128 != 0) {
                                if (v128 == v121) goto continue_b622;
                                if (v128 == v127) break;
                            }
                            v129 = *(uint8_t *)(((char *)(v116)) + 13);
                            if (v129 != *(uint8_t *)&local_e8[24]) {
                                v130 = v129;
                            } else {
                                v131 = *(uint8_t *)(((char *)(v116)) + 12);
                                if (v131 == *(uint8_t *)&local_e8[48]) {
                                    v132 = *(uint128_t *)a4->f0x0_64;
                                    sub_144f92060(v121, ((struct s_1401a1ca0_37 *)(local_108)));
                                    v133 = v_fsub32x4(*(uint128_t *)local_108, v132);
                                    v134 = *(uint128_t *)*(uint64_u *)local_110;
                                    v135 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                                    sub_144f92060(v127, ((struct s_1401a1ca0_37 *)(local_e8)));
                                    a4 = (struct s_144afdd10_3 *)local_110;
                                    v137 = v_fsub32x4(*(uint128_t *)local_e8, v134);
                                    v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                                    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b622;
                                    break;
                                }
                                v130 = v131;
                            }
                            if (v130 == 0) break;
                        continue_b622:
                            *(uint128_u *)(((char *)((void *)a1)) + (v83 << 4)) = *(uint128_u *)v116;
                            if (v114 <= 1) {
                                v83 = 0;
                                break;
                            }
                            v83 = v115;
                        }
                    }
                    v140 = *(uint64_u *)&local_e8[64];
                    v141 = *(uint8_t *)&local_e8[48];
                    v142 = *(uint64_u *)&local_e8[40];
                    v143 = *(uint8_t *)&local_e8[24];
                    v144 = ((char *)((void *)a1)) + (v83 << 4);
                    *(uint32_u *)v144 = *(uint64_u *)&local_108[24];
                    *(uint64_u *)(((char *)(v144)) + 4) = v140;
                    *(uint8_t *)(((char *)(v144)) + 12) = v141;
                    v145 = *(uint16_u *)&local_e8[38];
                    *(uint8_t *)(((char *)(v144)) + 13) = v143;
                    *(uint16_u *)(((char *)(v144)) + 14) = v145;
                    if (v142 <= 16) {
                        return;
                    }
                    a2 = v75;
                }
            }
            v146 = ((char *)((void *)a2)) - 16;
            *(uint64_u *)&local_e8[24] = a3;
            *(ptr_u *)&local_e8[40] = v2;
            v147 = ((struct s_144afdd10_0 *)(((char *)((void *)a1)) + (v3 << 4)));
            v148 = (int64_t)((uint64_t)v146 - (uint64_t)a1) >> 4;
            if (v148 < 41) {
                v149 = v147->f0x0_32;
                if (__builtin_expect(!!(v149 != 0x1ffff), 1)) {
                    v150 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v151 = v149 & 0x1ffff;
                    v152 = *(uint32_u *)(v150->f0x28_64 + ((uint64_t)v151 << 2));
                    if ((v149 ^ v152) > 0x1ffff) {
                        v153 = 0;
                    } else {
                        v154 = v150->f0x30_32;
                        if (__builtin_expect(!!((v152 & v154) != v154), 0)) {
                            v153 = 0;
                        } else {
                            v153 = v151 * v150->f0x8_32 + v150->f0x0_64;
                        }
                    }
                } else {
                    v153 = 0;
                }
                v155 = a1->f0x0_32;
                if (v155 != 0x1ffff) {
                    v156 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v157 = v155 & 0x1ffff;
                    v158 = *(uint32_u *)(v156->f0x28_64 + ((uint64_t)v157 << 2));
                    if ((v155 ^ v158) <= 0x1ffff) {
                        v159 = v156->f0x30_32;
                        if ((v158 & v159) == v159) {
                            v160 = v156->f0x0_64;
                            if (v160 != 0) {
                                if (v153 == 0) goto L_b72;
                                v161 = v160 + v157 * v156->f0x8_32;
                                v162 = a4->f0x8_64;
                                if (v162 != 0) {
                                    if (v162 == v153) goto L_b71;
                                    if (v162 == v161) goto L_b72;
                                }
                                v163 = v147->f0xd_8;
                                if (v163 != a1->f0xd_8) {
                                    v164 = v163;
                                } else {
                                    v165 = v147->f0xc_8;
                                    if (v165 == a1->f0xc_8) {
                                        v166 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v153, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v167 = v_fsub32x4(*(uint128_t *)local_108, v166);
                                        v168 = *(uint128_t *)*(uint64_u *)local_110;
                                        v169 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
                                        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                                        sub_144f92060(v161, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v171 = v_fsub32x4(*(uint128_t *)local_e8, v168);
                                        v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                                        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b72;
                                        goto L_b71;
                                    }
                                    v164 = v165;
                                }
                                if (v164 == 0) goto L_b72;
                            }
                        }
                    }
                }
            L_b71:
                *(uint128_t *)local_108 = *(uint128_u *)v147;
                *(uint128_u *)v147 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_108;
            L_b72:
                v174 = *(uint32_u *)v146;
                if (v174 != 0x1ffff) {
                    v175 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v176 = v174 & 0x1ffff;
                    v177 = *(uint32_u *)(v175->f0x28_64 + ((uint64_t)v176 << 2));
                    if ((v174 ^ v177) > 0x1ffff) {
                        v178 = 0;
                    } else {
                        v179 = v175->f0x30_32;
                        if ((v177 & v179) != v179) {
                            v178 = 0;
                        } else {
                            v178 = v176 * v175->f0x8_32 + v175->f0x0_64;
                        }
                    }
                } else {
                    v178 = 0;
                }
                v180 = v147->f0x0_32;
                if (v180 != 0x1ffff) {
                    v181 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v182 = v180 & 0x1ffff;
                    v183 = *(uint32_u *)(v181->f0x28_64 + ((uint64_t)v182 << 2));
                    if ((v180 ^ v183) <= 0x1ffff) {
                        v184 = v181->f0x30_32;
                        if ((v183 & v184) == v184) {
                            v185 = v181->f0x0_64;
                            if (v185 != 0) {
                                if (v178 == 0) goto L_b310;
                                v186 = v185 + v182 * v181->f0x8_32;
                                v187 = a4->f0x8_64;
                                if (v187 != 0) {
                                    if (v187 == v178) goto L_b106;
                                    if (v187 == v186) goto L_b310;
                                }
                                v188 = *(uint8_t *)(((char *)((void *)a2)) - 3);
                                if (v188 != v147->f0xd_8) {
                                    v189 = v188;
                                } else {
                                    v190 = *(uint8_t *)(((char *)((void *)a2)) - 4);
                                    if (v190 == v147->f0xc_8) {
                                        v191 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v178, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v192 = v_fsub32x4(*(uint128_t *)local_108, v191);
                                        v193 = *(uint128_t *)*(uint64_u *)local_110;
                                        v194 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
                                        v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                                        sub_144f92060(v186, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v196 = v_fsub32x4(*(uint128_t *)local_e8, v193);
                                        v197 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                                        v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b310;
                                        goto L_b106;
                                    }
                                    v189 = v190;
                                }
                                if (v189 == 0) goto L_b310;
                            }
                        }
                    }
                }
            L_b106:
                *(uint128_t *)local_108 = *(uint128_u *)v146;
                *(uint128_u *)v146 = *(uint128_u *)v147;
                *(uint128_u *)v147 = *(uint128_t *)local_108;
                v199 = v147->f0x0_32;
                if (v199 != 0x1ffff) {
                    v200 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v201 = v199 & 0x1ffff;
                    v202 = *(uint32_u *)(v200->f0x28_64 + ((uint64_t)v201 << 2));
                    if ((v199 ^ v202) > 0x1ffff) {
                        v203 = 0;
                    } else {
                        v204 = v200->f0x30_32;
                        if ((v202 & v204) != v204) {
                            v203 = 0;
                        } else {
                            v203 = v201 * v200->f0x8_32 + v200->f0x0_64;
                        }
                    }
                } else {
                    v203 = 0;
                }
                v205 = a1->f0x0_32;
                if (v205 != 0x1ffff) {
                    v206 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v207 = v205 & 0x1ffff;
                    v208 = *(uint32_u *)(v206->f0x28_64 + ((uint64_t)v207 << 2));
                    if ((v205 ^ v208) <= 0x1ffff) {
                        v209 = v206->f0x30_32;
                        if ((v208 & v209) == v209) {
                            v210 = v206->f0x0_64;
                            if (v210 != 0) {
                                if (v203 == 0) goto L_b310;
                                v211 = v210 + v207 * v206->f0x8_32;
                                v212 = a4->f0x8_64;
                                if (v212 != 0) {
                                    if (v212 == v203) goto L_b176;
                                    if (v212 == v211) goto L_b310;
                                }
                                v213 = v147->f0xd_8;
                                if (v213 != a1->f0xd_8) {
                                    v214 = v213;
                                } else {
                                    v215 = v147->f0xc_8;
                                    if (v215 == a1->f0xc_8) {
                                        v216 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v203, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v217 = v_fsub32x4(*(uint128_t *)local_108, v216);
                                        v218 = *(uint128_t *)*(uint64_u *)local_110;
                                        v219 = v_shuffle32x4(v_fmul32x4(v217, v217), 0, 0, 1, 2, 7);
                                        v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                                        sub_144f92060(v211, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v221 = v_fsub32x4(*(uint128_t *)local_e8, v218);
                                        v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                                        v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b310;
                                        goto L_b176;
                                    }
                                    v214 = v215;
                                }
                                if (v214 == 0) goto L_b310;
                            }
                        }
                    }
                }
            L_b176:
                *(uint128_t *)local_108 = *(uint128_u *)v147;
                *(uint128_u *)v147 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_108;
            } else {
                v224 = (uint64_t)(v148 + 1) >> 3;
                v225 = v224 << 4;
                v226 = ((char *)((void *)a1)) + v225;
                v227 = *(uint32_u *)v226;
                if (v227 != 0x1ffff) {
                    v228 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v229 = v227 & 0x1ffff;
                    v230 = *(uint32_u *)(v228->f0x28_64 + ((uint64_t)v229 << 2));
                    if ((v227 ^ v230) > 0x1ffff) {
                        v231 = 0;
                    } else {
                        v232 = v228->f0x30_32;
                        if ((v230 & v232) != v232) {
                            v231 = 0;
                        } else {
                            v231 = v229 * v228->f0x8_32 + v228->f0x0_64;
                        }
                    }
                } else {
                    v231 = 0;
                }
                v233 = a1->f0x0_32;
                *(ptr_u *)&local_e8[48] = v146;
                *(ptr_u *)&local_108[24] = v226;
                if (v233 != 0x1ffff) {
                    v234 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v235 = v233 & 0x1ffff;
                    v236 = *(uint32_u *)(v234->f0x28_64 + ((uint64_t)v235 << 2));
                    if ((v233 ^ v236) <= 0x1ffff) {
                        v237 = v234->f0x30_32;
                        if ((v236 & v237) == v237) {
                            v238 = v234->f0x0_64;
                            if (v238 != 0) {
                                if (v231 == 0) goto L_b65;
                                v239 = v238 + v235 * v234->f0x8_32;
                                v240 = a4->f0x8_64;
                                if (v240 != 0) {
                                    if (v240 == v231) goto L_b64;
                                    if (v240 == v239) goto L_b65;
                                }
                                v241 = ((struct s_14014ede0_38 *)(*(ptr_u *)&local_108[24]));
                                v242 = v241->f0xd_8;
                                if (v242 != a1->f0xd_8) {
                                    v243 = v242;
                                } else {
                                    v244 = ((struct s_140088aa0_34 *)(*(ptr_u *)&local_108[24]));
                                    v245 = v244->f0xc_8;
                                    if (v245 == a1->f0xc_8) {
                                        v246 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v231, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v247 = v_fsub32x4(*(uint128_t *)local_108, v246);
                                        v248 = *(uint128_t *)*(uint64_u *)local_110;
                                        v249 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
                                        v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                                        sub_144f92060(v239, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v251 = v_fsub32x4(*(uint128_t *)local_e8, v248);
                                        v252 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
                                        v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b65;
                                        goto L_b64;
                                    }
                                    v243 = v245;
                                }
                                if (v243 == 0) goto L_b65;
                            }
                        }
                    }
                }
            L_b64:
                v254 = *(ptr_u *)&local_108[24];
                *(uint128_t *)local_108 = *(uint128_u *)v254;
                *(uint128_u *)v254 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_108;
            L_b65:
                v255 = v224 << 5;
                v256 = v255 + (uint64_t)a1;
                v257 = *(uint32_u *)v256;
                if (v257 != 0x1ffff) {
                    v258 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v259 = v257 & 0x1ffff;
                    v260 = *(uint32_u *)(v258->f0x28_64 + ((uint64_t)v259 << 2));
                    if ((v257 ^ v260) > 0x1ffff) {
                        v261 = 0;
                    } else {
                        v262 = v258->f0x30_32;
                        if ((v260 & v262) != v262) {
                            v261 = 0;
                        } else {
                            v261 = v259 * v258->f0x8_32 + v258->f0x0_64;
                        }
                    }
                } else {
                    v261 = 0;
                }
                v263 = *(uint32_u *)*(uint64_u *)&local_108[24];
                if (__builtin_expect(!!(v263 != 0x1ffff), 1)) {
                    v264 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v265 = v263 & 0x1ffff;
                    v266 = *(uint32_u *)(v264->f0x28_64 + ((uint64_t)v265 << 2));
                    if (__builtin_expect(!!((v263 ^ v266) <= 0x1ffff), 1)) {
                        v267 = v264->f0x30_32;
                        if ((v266 & v267) == v267) {
                            v268 = v264->f0x0_64;
                            if (v268 != 0) {
                                if (v261 == 0) goto L_b135;
                                v269 = v268 + v265 * v264->f0x8_32;
                                v270 = a4->f0x8_64;
                                if (v270 != 0) {
                                    if (v270 == v261) goto L_b89;
                                    if (v270 == v269) goto L_b135;
                                }
                                v271 = *(uint8_t *)(v256 + 13);
                                if (v271 != *(uint8_t *)(*(uint64_u *)&local_108[24] + 13)) {
                                    v272 = v271;
                                } else {
                                    v273 = *(uint8_t *)(v256 + 12);
                                    if (v273 == *(uint8_t *)(*(uint64_u *)&local_108[24] + 12)) {
                                        v274 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v261, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v275 = v_fsub32x4(*(uint128_t *)local_108, v274);
                                        v276 = *(uint128_t *)*(uint64_u *)local_110;
                                        v277 = v_shuffle32x4(v_fmul32x4(v275, v275), 0, 0, 1, 2, 7);
                                        v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                                        sub_144f92060(v269, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v279 = v_fsub32x4(*(uint128_t *)local_e8, v276);
                                        v280 = v_shuffle32x4(v_fmul32x4(v279, v279), 0, 0, 1, 2, 7);
                                        v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b135;
                                        goto L_b89;
                                    }
                                    v272 = v273;
                                }
                                if (v272 == 0) goto L_b135;
                            }
                        }
                    }
                }
            L_b89:
                v282 = *(ptr_u *)&local_108[24];
                *(uint128_t *)local_108 = *(uint128_u *)v256;
                *(uint128_u *)v256 = *(uint128_u *)v282;
                *(uint128_u *)v282 = *(uint128_t *)local_108;
                v283 = *(uint32_u *)v282;
                if (v283 != 0x1ffff) {
                    v284 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v285 = v283 & 0x1ffff;
                    v286 = *(uint32_u *)(v284->f0x28_64 + ((uint64_t)v285 << 2));
                    if ((v283 ^ v286) > 0x1ffff) {
                        v287 = 0;
                    } else {
                        v288 = v284->f0x30_32;
                        if ((v286 & v288) != v288) {
                            v287 = 0;
                        } else {
                            v287 = v285 * v284->f0x8_32 + v284->f0x0_64;
                        }
                    }
                } else {
                    v287 = 0;
                }
                v289 = a1->f0x0_32;
                if (v289 != 0x1ffff) {
                    v290 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v291 = v289 & 0x1ffff;
                    v292 = *(uint32_u *)(v290->f0x28_64 + ((uint64_t)v291 << 2));
                    if ((v289 ^ v292) <= 0x1ffff) {
                        v293 = v290->f0x30_32;
                        if ((v292 & v293) == v293) {
                            v294 = v290->f0x0_64;
                            if (v294 != 0) {
                                if (v287 == 0) goto L_b135;
                                v295 = v294 + v291 * v290->f0x8_32;
                                v296 = a4->f0x8_64;
                                if (v296 != 0) {
                                    if (v296 == v287) goto L_b134;
                                    if (v296 == v295) goto L_b135;
                                }
                                v297 = ((struct s_14014ede0_38 *)(*(ptr_u *)&local_108[24]));
                                v298 = v297->f0xd_8;
                                if (v298 != a1->f0xd_8) {
                                    v299 = v298;
                                } else {
                                    v300 = ((struct s_140088aa0_34 *)(*(ptr_u *)&local_108[24]));
                                    v301 = v300->f0xc_8;
                                    if (v301 == a1->f0xc_8) {
                                        v302 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v287, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v303 = v_fsub32x4(*(uint128_t *)local_108, v302);
                                        v304 = *(uint128_t *)*(uint64_u *)local_110;
                                        v305 = v_shuffle32x4(v_fmul32x4(v303, v303), 0, 0, 1, 2, 7);
                                        v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                                        sub_144f92060(v295, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v307 = v_fsub32x4(*(uint128_t *)local_e8, v304);
                                        v308 = v_shuffle32x4(v_fmul32x4(v307, v307), 0, 0, 1, 2, 7);
                                        v309 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b135;
                                        goto L_b134;
                                    }
                                    v299 = v301;
                                }
                                if (v299 == 0) goto L_b135;
                            }
                        }
                    }
                }
            L_b134:
                v310 = *(ptr_u *)&local_108[24];
                *(uint128_t *)local_108 = *(uint128_u *)v310;
                *(uint128_u *)v310 = *(uint128_u *)a1;
                *(uint128_u *)a1 = *(uint128_t *)local_108;
            L_b135:
                v311 = v147->f0x0_32;
                if (v311 != 0x1ffff) {
                    v312 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v313 = v311 & 0x1ffff;
                    v314 = *(uint32_u *)(v312->f0x28_64 + ((uint64_t)v313 << 2));
                    if ((v311 ^ v314) > 0x1ffff) {
                        v315 = 0;
                    } else {
                        v316 = v312->f0x30_32;
                        if ((v314 & v316) != v316) {
                            v315 = 0;
                        } else {
                            v315 = v313 * v312->f0x8_32 + v312->f0x0_64;
                        }
                    }
                } else {
                    v315 = 0;
                }
                v317 = ((char *)((void *)v147)) - v225;
                v318 = *(uint32_u *)v317;
                if (v318 != 0x1ffff) {
                    v319 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v320 = v318 & 0x1ffff;
                    v321 = *(uint32_u *)(v319->f0x28_64 + ((uint64_t)v320 << 2));
                    if ((v318 ^ v321) <= 0x1ffff) {
                        v322 = v319->f0x30_32;
                        if ((v321 & v322) == v322) {
                            v323 = v319->f0x0_64;
                            if (v323 != 0) {
                                if (v315 == 0) goto L_b142;
                                v324 = v323 + v320 * v319->f0x8_32;
                                v325 = a4->f0x8_64;
                                if (v325 != 0) {
                                    if (v325 == v315) goto L_b141;
                                    if (v325 == v324) goto L_b142;
                                }
                                v326 = v147->f0xd_8;
                                if (__builtin_expect(!!(v326 != *(uint8_t *)(((char *)(v317)) + 13)), 0)) {
                                    v327 = v326;
                                } else {
                                    v328 = v147->f0xc_8;
                                    if (v328 == *(uint8_t *)(((char *)(v317)) + 12)) {
                                        v329 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v315, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v330 = v_fsub32x4(*(uint128_t *)local_108, v329);
                                        v331 = *(uint128_t *)*(uint64_u *)local_110;
                                        v332 = v_shuffle32x4(v_fmul32x4(v330, v330), 0, 0, 1, 2, 7);
                                        v333 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
                                        sub_144f92060(v324, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v334 = v_fsub32x4(*(uint128_t *)local_e8, v331);
                                        v335 = v_shuffle32x4(v_fmul32x4(v334, v334), 0, 0, 1, 2, 7);
                                        v336 = v_fadd32x4(v_shuffle32x4(v335, v335, 0, 2, 4, 6), v_shuffle32x4(v335, v335, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b142;
                                        goto L_b141;
                                    }
                                    v327 = v328;
                                }
                                if (v327 == 0) goto L_b142;
                            }
                        }
                    }
                }
            L_b141:
                *(uint128_t *)local_108 = *(uint128_u *)v147;
                *(uint128_u *)v147 = *(uint128_u *)v317;
                *(uint128_u *)v317 = *(uint128_t *)local_108;
            L_b142:
                v337 = v225 + (uint64_t)v147;
                v338 = *(uint32_u *)v337;
                if (v338 != 0x1ffff) {
                    v339 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v340 = v338 & 0x1ffff;
                    v341 = *(uint32_u *)(v339->f0x28_64 + ((uint64_t)v340 << 2));
                    if ((v338 ^ v341) > 0x1ffff) {
                        v342 = 0;
                    } else {
                        v343 = v339->f0x30_32;
                        if ((v341 & v343) != v343) {
                            v342 = 0;
                        } else {
                            v342 = v340 * v339->f0x8_32 + v339->f0x0_64;
                        }
                    }
                } else {
                    v342 = 0;
                }
                v344 = v147->f0x0_32;
                if (v344 != 0x1ffff) {
                    v345 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v346 = v344 & 0x1ffff;
                    v347 = *(uint32_u *)(v345->f0x28_64 + ((uint64_t)v346 << 2));
                    if ((v344 ^ v347) <= 0x1ffff) {
                        v348 = v345->f0x30_32;
                        if ((v347 & v348) == v348) {
                            v349 = v345->f0x0_64;
                            if (v349 != 0) {
                                if (v342 == 0) goto L_b193;
                                v350 = v349 + v346 * v345->f0x8_32;
                                v351 = a4->f0x8_64;
                                if (v351 != 0) {
                                    if (v351 == v342) goto L_b159;
                                    if (v351 == v350) goto L_b193;
                                }
                                v352 = *(uint8_t *)(v337 + 13);
                                if (v352 != v147->f0xd_8) {
                                    v353 = v352;
                                } else {
                                    v354 = *(uint8_t *)(v337 + 12);
                                    if (v354 == v147->f0xc_8) {
                                        v355 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v342, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v356 = v_fsub32x4(*(uint128_t *)local_108, v355);
                                        v357 = *(uint128_t *)*(uint64_u *)local_110;
                                        v358 = v_shuffle32x4(v_fmul32x4(v356, v356), 0, 0, 1, 2, 7);
                                        v359 = v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7));
                                        sub_144f92060(v350, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v360 = v_fsub32x4(*(uint128_t *)local_e8, v357);
                                        v361 = v_shuffle32x4(v_fmul32x4(v360, v360), 0, 0, 1, 2, 7);
                                        v362 = v_fadd32x4(v_shuffle32x4(v361, v361, 0, 2, 4, 6), v_shuffle32x4(v361, v361, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v362, v362, 0, 2, 4, 6), v_shuffle32x4(v362, v362, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b193;
                                        goto L_b159;
                                    }
                                    v353 = v354;
                                }
                                if (v353 == 0) goto L_b193;
                            }
                        }
                    }
                }
            L_b159:
                *(uint128_t *)local_108 = *(uint128_u *)v337;
                *(uint128_u *)v337 = *(uint128_u *)v147;
                *(uint128_u *)v147 = *(uint128_t *)local_108;
                v363 = v147->f0x0_32;
                if (v363 != 0x1ffff) {
                    v364 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v365 = v363 & 0x1ffff;
                    v366 = *(uint32_u *)(v364->f0x28_64 + ((uint64_t)v365 << 2));
                    if ((v363 ^ v366) > 0x1ffff) {
                        v367 = 0;
                    } else {
                        v368 = v364->f0x30_32;
                        if ((v366 & v368) != v368) {
                            v367 = 0;
                        } else {
                            v367 = v365 * v364->f0x8_32 + v364->f0x0_64;
                        }
                    }
                } else {
                    v367 = 0;
                }
                v369 = *(uint32_u *)v317;
                if (v369 != 0x1ffff) {
                    v370 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v371 = v369 & 0x1ffff;
                    v372 = *(uint32_u *)(v370->f0x28_64 + ((uint64_t)v371 << 2));
                    if ((v369 ^ v372) <= 0x1ffff) {
                        v373 = v370->f0x30_32;
                        if ((v372 & v373) == v373) {
                            v374 = v370->f0x0_64;
                            if (v374 != 0) {
                                if (v367 == 0) goto L_b193;
                                v375 = v374 + v371 * v370->f0x8_32;
                                v376 = a4->f0x8_64;
                                if (v376 != 0) {
                                    if (v376 == v367) goto L_b192;
                                    if (v376 == v375) goto L_b193;
                                }
                                v377 = v147->f0xd_8;
                                if (v377 != *(uint8_t *)(((char *)(v317)) + 13)) {
                                    v378 = v377;
                                } else {
                                    v379 = v147->f0xc_8;
                                    if (v379 == *(uint8_t *)(((char *)(v317)) + 12)) {
                                        v380 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v367, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v381 = v_fsub32x4(*(uint128_t *)local_108, v380);
                                        v382 = *(uint128_t *)*(uint64_u *)local_110;
                                        v383 = v_shuffle32x4(v_fmul32x4(v381, v381), 0, 0, 1, 2, 7);
                                        v384 = v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7));
                                        sub_144f92060(v375, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v385 = v_fsub32x4(*(uint128_t *)local_e8, v382);
                                        v386 = v_shuffle32x4(v_fmul32x4(v385, v385), 0, 0, 1, 2, 7);
                                        v387 = v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v387, v387, 0, 2, 4, 6), v_shuffle32x4(v387, v387, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b193;
                                        goto L_b192;
                                    }
                                    v378 = v379;
                                }
                                if (v378 == 0) goto L_b193;
                            }
                        }
                    }
                }
            L_b192:
                *(uint128_t *)local_108 = *(uint128_u *)v147;
                *(uint128_u *)v147 = *(uint128_u *)v317;
                *(uint128_u *)v317 = *(uint128_t *)local_108;
            L_b193:
                v388 = *(ptr_u *)&local_e8[48];
                v389 = ((char *)(v388)) + (-v224 << 4);
                v390 = *(uint32_u *)v389;
                if (v390 != 0x1ffff) {
                    v391 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v392 = v390 & 0x1ffff;
                    v393 = *(uint32_u *)(v391->f0x28_64 + ((uint64_t)v392 << 2));
                    if ((v390 ^ v393) > 0x1ffff) {
                        v394 = 0;
                    } else {
                        v395 = v391->f0x30_32;
                        if ((v393 & v395) != v395) {
                            v394 = 0;
                        } else {
                            v394 = v392 * v391->f0x8_32 + v391->f0x0_64;
                        }
                    }
                } else {
                    v394 = 0;
                }
                v396 = ((char *)(v388)) - v255;
                v397 = *(uint32_u *)v396;
                if (v397 != 0x1ffff) {
                    v398 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v399 = v397 & 0x1ffff;
                    v400 = *(uint32_u *)(v398->f0x28_64 + ((uint64_t)v399 << 2));
                    if ((v397 ^ v400) <= 0x1ffff) {
                        v401 = v398->f0x30_32;
                        if ((v400 & v401) == v401) {
                            v402 = v398->f0x0_64;
                            if (v402 != 0) {
                                if (v394 == 0) goto L_b200;
                                v403 = v402 + v399 * v398->f0x8_32;
                                v404 = a4->f0x8_64;
                                if (v404 != 0) {
                                    if (v404 == v394) goto L_b199;
                                    if (v404 == v403) goto L_b200;
                                }
                                v405 = *(uint8_t *)(((char *)(v389)) + 13);
                                if (v405 != *(uint8_t *)(((char *)(v396)) + 13)) {
                                    v406 = v405;
                                } else {
                                    v407 = *(uint8_t *)(((char *)(v389)) + 12);
                                    if (v407 == *(uint8_t *)(((char *)(v396)) + 12)) {
                                        v408 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v394, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v409 = v_fsub32x4(*(uint128_t *)local_108, v408);
                                        v410 = *(uint128_t *)*(uint64_u *)local_110;
                                        v411 = v_shuffle32x4(v_fmul32x4(v409, v409), 0, 0, 1, 2, 7);
                                        v412 = v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7));
                                        sub_144f92060(v403, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v413 = v_fsub32x4(*(uint128_t *)local_e8, v410);
                                        v414 = v_shuffle32x4(v_fmul32x4(v413, v413), 0, 0, 1, 2, 7);
                                        v415 = v_fadd32x4(v_shuffle32x4(v414, v414, 0, 2, 4, 6), v_shuffle32x4(v414, v414, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v412, v412, 0, 2, 4, 6), v_shuffle32x4(v412, v412, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v415, v415, 0, 2, 4, 6), v_shuffle32x4(v415, v415, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b200;
                                        goto L_b199;
                                    }
                                    v406 = v407;
                                }
                                if (v406 == 0) goto L_b200;
                            }
                        }
                    }
                }
            L_b199:
                *(uint128_t *)local_108 = *(uint128_u *)v389;
                *(uint128_u *)v389 = *(uint128_u *)v396;
                *(uint128_u *)v396 = *(uint128_t *)local_108;
            L_b200:
                v416 = *(uint32_u *)v388;
                if (v416 != 0x1ffff) {
                    v417 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v418 = v416 & 0x1ffff;
                    v419 = *(uint32_u *)(v417->f0x28_64 + ((uint64_t)v418 << 2));
                    if ((v416 ^ v419) > 0x1ffff) {
                        v420 = 0;
                    } else {
                        v421 = v417->f0x30_32;
                        if ((v419 & v421) != v421) {
                            v420 = 0;
                        } else {
                            v420 = v418 * v417->f0x8_32 + v417->f0x0_64;
                        }
                    }
                } else {
                    v420 = 0;
                }
                v422 = *(uint32_u *)v389;
                if (v422 != 0x1ffff) {
                    v423 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v424 = v422 & 0x1ffff;
                    v425 = *(uint32_u *)(v423->f0x28_64 + ((uint64_t)v424 << 2));
                    if ((v422 ^ v425) <= 0x1ffff) {
                        v426 = v423->f0x30_32;
                        if ((v425 & v426) == v426) {
                            v427 = v423->f0x0_64;
                            if (v427 != 0) {
                                if (v420 == 0) goto L_b257;
                                v428 = v427 + v424 * v423->f0x8_32;
                                v429 = a4->f0x8_64;
                                if (v429 != 0) {
                                    if (v429 == v420) goto L_b217;
                                    if (v429 == v428) goto L_b257;
                                }
                                v430 = *(uint8_t *)(((char *)((void *)a2)) - 3);
                                if (v430 != *(uint8_t *)(((char *)(v389)) + 13)) {
                                    v431 = v430;
                                } else {
                                    v432 = *(uint8_t *)(((char *)((void *)a2)) - 4);
                                    if (v432 == *(uint8_t *)(((char *)(v389)) + 12)) {
                                        v433 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v420, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v434 = v_fsub32x4(*(uint128_t *)local_108, v433);
                                        v435 = *(uint128_t *)*(uint64_u *)local_110;
                                        v436 = v_shuffle32x4(v_fmul32x4(v434, v434), 0, 0, 1, 2, 7);
                                        v437 = v_fadd32x4(v_shuffle32x4(v436, v436, 0, 2, 4, 6), v_shuffle32x4(v436, v436, 1, 3, 5, 7));
                                        sub_144f92060(v428, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v438 = v_fsub32x4(*(uint128_t *)local_e8, v435);
                                        v439 = v_shuffle32x4(v_fmul32x4(v438, v438), 0, 0, 1, 2, 7);
                                        v440 = v_fadd32x4(v_shuffle32x4(v439, v439, 0, 2, 4, 6), v_shuffle32x4(v439, v439, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v437, v437, 0, 2, 4, 6), v_shuffle32x4(v437, v437, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v440, v440, 0, 2, 4, 6), v_shuffle32x4(v440, v440, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b257;
                                        goto L_b217;
                                    }
                                    v431 = v432;
                                }
                                if (v431 == 0) goto L_b257;
                            }
                        }
                    }
                }
            L_b217:
                *(uint128_t *)local_108 = *(uint128_u *)v388;
                *(uint128_u *)v388 = *(uint128_u *)v389;
                *(uint128_u *)v389 = *(uint128_t *)local_108;
                v441 = *(uint32_u *)v389;
                if (v441 != 0x1ffff) {
                    v442 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v443 = v441 & 0x1ffff;
                    v444 = *(uint32_u *)(v442->f0x28_64 + ((uint64_t)v443 << 2));
                    if ((v441 ^ v444) > 0x1ffff) {
                        v445 = 0;
                    } else {
                        v446 = v442->f0x30_32;
                        if ((v444 & v446) != v446) {
                            v445 = 0;
                        } else {
                            v445 = v443 * v442->f0x8_32 + v442->f0x0_64;
                        }
                    }
                } else {
                    v445 = 0;
                }
                v447 = *(uint32_u *)v396;
                if (v447 != 0x1ffff) {
                    v448 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v449 = v447 & 0x1ffff;
                    v450 = *(uint32_u *)(v448->f0x28_64 + ((uint64_t)v449 << 2));
                    if ((v447 ^ v450) <= 0x1ffff) {
                        v451 = v448->f0x30_32;
                        if ((v450 & v451) == v451) {
                            v452 = v448->f0x0_64;
                            if (v452 != 0) {
                                if (v445 == 0) goto L_b257;
                                v453 = v452 + v449 * v448->f0x8_32;
                                v454 = a4->f0x8_64;
                                if (v454 != 0) {
                                    if (v454 == v445) goto L_b256;
                                    if (v454 == v453) goto L_b257;
                                }
                                v455 = *(uint8_t *)(((char *)(v389)) + 13);
                                if (v455 != *(uint8_t *)(((char *)(v396)) + 13)) {
                                    v456 = v455;
                                } else {
                                    v457 = *(uint8_t *)(((char *)(v389)) + 12);
                                    if (v457 == *(uint8_t *)(((char *)(v396)) + 12)) {
                                        v458 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v445, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v459 = v_fsub32x4(*(uint128_t *)local_108, v458);
                                        v460 = *(uint128_t *)*(uint64_u *)local_110;
                                        v461 = v_shuffle32x4(v_fmul32x4(v459, v459), 0, 0, 1, 2, 7);
                                        v462 = v_fadd32x4(v_shuffle32x4(v461, v461, 0, 2, 4, 6), v_shuffle32x4(v461, v461, 1, 3, 5, 7));
                                        sub_144f92060(v453, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v463 = v_fsub32x4(*(uint128_t *)local_e8, v460);
                                        v464 = v_shuffle32x4(v_fmul32x4(v463, v463), 0, 0, 1, 2, 7);
                                        v465 = v_fadd32x4(v_shuffle32x4(v464, v464, 0, 2, 4, 6), v_shuffle32x4(v464, v464, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b257;
                                        goto L_b256;
                                    }
                                    v456 = v457;
                                }
                                if (v456 == 0) goto L_b257;
                            }
                        }
                    }
                }
            L_b256:
                *(uint128_t *)local_108 = *(uint128_u *)v389;
                *(uint128_u *)v389 = *(uint128_u *)v396;
                *(uint128_u *)v396 = *(uint128_t *)local_108;
            L_b257:
                v466 = v147->f0x0_32;
                if (v466 != 0x1ffff) {
                    v467 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v468 = v466 & 0x1ffff;
                    v469 = *(uint32_u *)(v467->f0x28_64 + ((uint64_t)v468 << 2));
                    if ((v466 ^ v469) > 0x1ffff) {
                        v470 = 0;
                    } else {
                        v471 = v467->f0x30_32;
                        if ((v469 & v471) != v471) {
                            v470 = 0;
                        } else {
                            v470 = v468 * v467->f0x8_32 + v467->f0x0_64;
                        }
                    }
                } else {
                    v470 = 0;
                }
                v472 = *(uint32_u *)*(uint64_u *)&local_108[24];
                if (v472 != 0x1ffff) {
                    v473 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v474 = v472 & 0x1ffff;
                    v475 = *(uint32_u *)(v473->f0x28_64 + ((uint64_t)v474 << 2));
                    if ((v472 ^ v475) <= 0x1ffff) {
                        v476 = v473->f0x30_32;
                        if ((v475 & v476) == v476) {
                            v477 = v473->f0x0_64;
                            if (v477 != 0) {
                                if (v470 == 0) goto L_b264;
                                v478 = v477 + v474 * v473->f0x8_32;
                                v479 = a4->f0x8_64;
                                if (v479 != 0) {
                                    if (v479 == v470) goto L_b263;
                                    if (v479 == v478) goto L_b264;
                                }
                                v480 = v147->f0xd_8;
                                if (v480 != *(uint8_t *)(*(uint64_u *)&local_108[24] + 13)) {
                                    v481 = v480;
                                } else {
                                    v482 = v147->f0xc_8;
                                    if (v482 == *(uint8_t *)(*(uint64_u *)&local_108[24] + 12)) {
                                        v483 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v470, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v484 = v_fsub32x4(*(uint128_t *)local_108, v483);
                                        v485 = *(uint128_t *)*(uint64_u *)local_110;
                                        v486 = v_shuffle32x4(v_fmul32x4(v484, v484), 0, 0, 1, 2, 7);
                                        v487 = v_fadd32x4(v_shuffle32x4(v486, v486, 0, 2, 4, 6), v_shuffle32x4(v486, v486, 1, 3, 5, 7));
                                        sub_144f92060(v478, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v488 = v_fsub32x4(*(uint128_t *)local_e8, v485);
                                        v489 = v_shuffle32x4(v_fmul32x4(v488, v488), 0, 0, 1, 2, 7);
                                        v490 = v_fadd32x4(v_shuffle32x4(v489, v489, 0, 2, 4, 6), v_shuffle32x4(v489, v489, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v487, v487, 0, 2, 4, 6), v_shuffle32x4(v487, v487, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v490, v490, 0, 2, 4, 6), v_shuffle32x4(v490, v490, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b264;
                                        goto L_b263;
                                    }
                                    v481 = v482;
                                }
                                if (v481 == 0) goto L_b264;
                            }
                        }
                    }
                }
            L_b263:
                v491 = *(ptr_u *)&local_108[24];
                *(uint128_t *)local_108 = *(uint128_u *)v147;
                *(uint128_u *)v147 = *(uint128_u *)v491;
                *(uint128_u *)v491 = *(uint128_t *)local_108;
            L_b264:
                v492 = *(uint32_u *)v389;
                if (v492 != 0x1ffff) {
                    v493 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v494 = v492 & 0x1ffff;
                    v495 = *(uint32_u *)(v493->f0x28_64 + ((uint64_t)v494 << 2));
                    if ((v492 ^ v495) > 0x1ffff) {
                        v496 = 0;
                    } else {
                        v497 = v493->f0x30_32;
                        if ((v495 & v497) != v497) {
                            v496 = 0;
                        } else {
                            v496 = v494 * v493->f0x8_32 + v493->f0x0_64;
                        }
                    }
                } else {
                    v496 = 0;
                }
                v498 = v147->f0x0_32;
                if (v498 != 0x1ffff) {
                    v499 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v500 = v498 & 0x1ffff;
                    v501 = *(uint32_u *)(v499->f0x28_64 + ((uint64_t)v500 << 2));
                    if ((v498 ^ v501) <= 0x1ffff) {
                        v502 = v499->f0x30_32;
                        if ((v501 & v502) == v502) {
                            v503 = v499->f0x0_64;
                            if (v503 != 0) {
                                if (v496 == 0) goto L_b310;
                                v504 = v503 + v500 * v499->f0x8_32;
                                v505 = a4->f0x8_64;
                                if (v505 != 0) {
                                    if (v505 == v496) goto L_b281;
                                    if (v505 == v504) goto L_b310;
                                }
                                v506 = *(uint8_t *)(((char *)(v389)) + 13);
                                if (v506 != v147->f0xd_8) {
                                    v507 = v506;
                                } else {
                                    v508 = *(uint8_t *)(((char *)(v389)) + 12);
                                    if (v508 == v147->f0xc_8) {
                                        v509 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v496, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v510 = v_fsub32x4(*(uint128_t *)local_108, v509);
                                        v511 = *(uint128_t *)*(uint64_u *)local_110;
                                        v512 = v_shuffle32x4(v_fmul32x4(v510, v510), 0, 0, 1, 2, 7);
                                        v513 = v_fadd32x4(v_shuffle32x4(v512, v512, 0, 2, 4, 6), v_shuffle32x4(v512, v512, 1, 3, 5, 7));
                                        sub_144f92060(v504, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v514 = v_fsub32x4(*(uint128_t *)local_e8, v511);
                                        v515 = v_shuffle32x4(v_fmul32x4(v514, v514), 0, 0, 1, 2, 7);
                                        v516 = v_fadd32x4(v_shuffle32x4(v515, v515, 0, 2, 4, 6), v_shuffle32x4(v515, v515, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v513, v513, 0, 2, 4, 6), v_shuffle32x4(v513, v513, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v516, v516, 0, 2, 4, 6), v_shuffle32x4(v516, v516, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b310;
                                        goto L_b281;
                                    }
                                    v507 = v508;
                                }
                                if (v507 == 0) goto L_b310;
                            }
                        }
                    }
                }
            L_b281:
                *(uint128_t *)local_108 = *(uint128_u *)v389;
                *(uint128_u *)v389 = *(uint128_u *)v147;
                *(uint128_u *)v147 = *(uint128_t *)local_108;
                v517 = v147->f0x0_32;
                if (v517 != 0x1ffff) {
                    v518 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v519 = v517 & 0x1ffff;
                    v520 = *(uint32_u *)(v518->f0x28_64 + ((uint64_t)v519 << 2));
                    if ((v517 ^ v520) > 0x1ffff) {
                        v521 = 0;
                    } else {
                        v522 = v518->f0x30_32;
                        if ((v520 & v522) != v522) {
                            v521 = 0;
                        } else {
                            v521 = v519 * v518->f0x8_32 + v518->f0x0_64;
                        }
                    }
                } else {
                    v521 = 0;
                }
                v523 = *(uint32_u *)*(uint64_u *)&local_108[24];
                if (v523 != 0x1ffff) {
                    v524 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v525 = v523 & 0x1ffff;
                    v526 = *(uint32_u *)(v524->f0x28_64 + ((uint64_t)v525 << 2));
                    if ((v523 ^ v526) <= 0x1ffff) {
                        v527 = v524->f0x30_32;
                        if ((v526 & v527) == v527) {
                            v528 = v524->f0x0_64;
                            if (v528 != 0) {
                                if (v521 == 0) goto L_b310;
                                v529 = v528 + v525 * v524->f0x8_32;
                                v530 = a4->f0x8_64;
                                if (v530 != 0) {
                                    if (v530 == v521) goto L_b309;
                                    if (v530 == v529) goto L_b310;
                                }
                                v531 = v147->f0xd_8;
                                if (v531 != *(uint8_t *)(*(uint64_u *)&local_108[24] + 13)) {
                                    v532 = v531;
                                } else {
                                    v533 = v147->f0xc_8;
                                    if (v533 == *(uint8_t *)(*(uint64_u *)&local_108[24] + 12)) {
                                        v534 = *(uint128_t *)a4->f0x0_64;
                                        sub_144f92060(v521, ((struct s_1401a1ca0_37 *)(local_108)));
                                        v535 = v_fsub32x4(*(uint128_t *)local_108, v534);
                                        v536 = *(uint128_t *)*(uint64_u *)local_110;
                                        v537 = v_shuffle32x4(v_fmul32x4(v535, v535), 0, 0, 1, 2, 7);
                                        v538 = v_fadd32x4(v_shuffle32x4(v537, v537, 0, 2, 4, 6), v_shuffle32x4(v537, v537, 1, 3, 5, 7));
                                        sub_144f92060(v529, ((struct s_1401a1ca0_37 *)(local_e8)));
                                        a4 = (struct s_144afdd10_3 *)local_110;
                                        v539 = v_fsub32x4(*(uint128_t *)local_e8, v536);
                                        v540 = v_shuffle32x4(v_fmul32x4(v539, v539), 0, 0, 1, 2, 7);
                                        v541 = v_fadd32x4(v_shuffle32x4(v540, v540, 0, 2, 4, 6), v_shuffle32x4(v540, v540, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v538, v538, 0, 2, 4, 6), v_shuffle32x4(v538, v538, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v541, v541, 0, 2, 4, 6), v_shuffle32x4(v541, v541, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b310;
                                        goto L_b309;
                                    }
                                    v532 = v533;
                                }
                                if (v532 == 0) goto L_b310;
                            }
                        }
                    }
                }
            L_b309:
                v542 = *(ptr_u *)&local_108[24];
                *(uint128_t *)local_108 = *(uint128_u *)v147;
                *(uint128_u *)v147 = *(uint128_u *)v542;
                *(uint128_u *)v542 = *(uint128_t *)local_108;
            }
        L_b310:
            v2 = v147;
            for (;;) {
                v543 = ((struct s_144afdd10_0 *)(((char *)((void *)v2)) - 16));
                v544 = v543->f0x0_32;
                if (v544 != 0x1ffff) {
                    v545 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v546 = v544 & 0x1ffff;
                    v547 = *(uint32_u *)(v545->f0x28_64 + ((uint64_t)v546 << 2));
                    if ((v544 ^ v547) > 0x1ffff) {
                        v548 = 0;
                    } else {
                        v549 = v545->f0x30_32;
                        if ((v547 & v549) != v549) {
                            v548 = 0;
                        } else {
                            v548 = v546 * v545->f0x8_32 + v545->f0x0_64;
                        }
                    }
                } else {
                    v548 = 0;
                }
                v550 = v2->f0x0_32;
                if (v550 == 0x1ffff) break;
                v551 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v552 = v550 & 0x1ffff;
                v553 = *(uint32_u *)(v551->f0x28_64 + ((uint64_t)v552 << 2));
                if ((v550 ^ v553) > 0x1ffff) break;
                v554 = v551->f0x30_32;
                if ((v553 & v554) != v554) break;
                v555 = v551->f0x0_64;
                if (v555 == 0) break;
                if (v548 != 0) {
                    v556 = v555 + v552 * v551->f0x8_32;
                    v557 = a4->f0x8_64;
                    if (v557 != 0) {
                        if (v557 == v548) break;
                        if (v557 == v556) goto L_b329;
                    }
                    v558 = *(uint8_t *)(((char *)((void *)v2)) - 3);
                    if (v558 != v2->f0xd_8) {
                        v559 = v558;
                    } else {
                        v560 = *(uint8_t *)(((char *)((void *)v2)) - 4);
                        if (v560 == v2->f0xc_8) {
                            v561 = *(uint128_t *)a4->f0x0_64;
                            sub_144f92060(v548, ((struct s_1401a1ca0_37 *)(local_108)));
                            v562 = v_fsub32x4(*(uint128_t *)local_108, v561);
                            v563 = *(uint128_t *)*(uint64_u *)local_110;
                            v564 = v_shuffle32x4(v_fmul32x4(v562, v562), 0, 0, 1, 2, 7);
                            v565 = v_fadd32x4(v_shuffle32x4(v564, v564, 0, 2, 4, 6), v_shuffle32x4(v564, v564, 1, 3, 5, 7));
                            sub_144f92060(v556, ((struct s_1401a1ca0_37 *)(local_e8)));
                            a4 = (struct s_144afdd10_3 *)local_110;
                            v566 = v_fsub32x4(*(uint128_t *)local_e8, v563);
                            v567 = v_shuffle32x4(v_fmul32x4(v566, v566), 0, 0, 1, 2, 7);
                            v568 = v_fadd32x4(v_shuffle32x4(v567, v567, 0, 2, 4, 6), v_shuffle32x4(v567, v567, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v565, v565, 0, 2, 4, 6), v_shuffle32x4(v565, v565, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v568, v568, 0, 2, 4, 6), v_shuffle32x4(v568, v568, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b329;
                            break;
                        }
                        v559 = v560;
                    }
                    if (v559 != 0) break;
                }
            L_b329:
                v569 = v2->f0x0_32;
                if (v569 != 0x1ffff) {
                    v570 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v571 = v569 & 0x1ffff;
                    v572 = *(uint32_u *)(v570->f0x28_64 + ((uint64_t)v571 << 2));
                    if ((v569 ^ v572) > 0x1ffff) {
                        v573 = 0;
                    } else {
                        v574 = v570->f0x30_32;
                        if ((v572 & v574) != v574) {
                            v573 = 0;
                        } else {
                            v573 = v571 * v570->f0x8_32 + v570->f0x0_64;
                        }
                    }
                } else {
                    v573 = 0;
                }
                v575 = v543->f0x0_32;
                if (v575 == 0x1ffff) break;
                v576 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v577 = v575 & 0x1ffff;
                v578 = *(uint32_u *)(v576->f0x28_64 + ((uint64_t)v577 << 2));
                if ((v575 ^ v578) > 0x1ffff) break;
                v579 = v576->f0x30_32;
                if ((v578 & v579) != v579) break;
                v580 = v576->f0x0_64;
                if (v580 == 0) break;
                if (v573 == 0) goto continue_b347;
                v581 = v580 + v577 * v576->f0x8_32;
                v582 = a4->f0x8_64;
                if (v582 != 0) {
                    if (v582 == v573) break;
                    if (v582 == v581) goto continue_b347;
                }
                v583 = v2->f0xd_8;
                if (v583 != *(uint8_t *)(((char *)((void *)v2)) - 3)) {
                    v584 = v583;
                } else {
                    v585 = v2->f0xc_8;
                    if (v585 == *(uint8_t *)(((char *)((void *)v2)) - 4)) {
                        v586 = *(uint128_t *)a4->f0x0_64;
                        sub_144f92060(v573, ((struct s_1401a1ca0_37 *)(local_108)));
                        v587 = v_fsub32x4(*(uint128_t *)local_108, v586);
                        v588 = *(uint128_t *)*(uint64_u *)local_110;
                        v589 = v_shuffle32x4(v_fmul32x4(v587, v587), 0, 0, 1, 2, 7);
                        v590 = v_fadd32x4(v_shuffle32x4(v589, v589, 0, 2, 4, 6), v_shuffle32x4(v589, v589, 1, 3, 5, 7));
                        sub_144f92060(v581, ((struct s_1401a1ca0_37 *)(local_e8)));
                        a4 = (struct s_144afdd10_3 *)local_110;
                        v591 = v_fsub32x4(*(uint128_t *)local_e8, v588);
                        v592 = v_shuffle32x4(v_fmul32x4(v591, v591), 0, 0, 1, 2, 7);
                        v593 = v_fadd32x4(v_shuffle32x4(v592, v592, 0, 2, 4, 6), v_shuffle32x4(v592, v592, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v590, v590, 0, 2, 4, 6), v_shuffle32x4(v590, v590, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v593, v593, 0, 2, 4, 6), v_shuffle32x4(v593, v593, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b347;
                        break;
                    }
                    v584 = v585;
                }
                if (v584 != 0) break;
            continue_b347:
                if ((uint64_t)v543 <= (uint64_t)a1) {
                    v2 = v543;
                    break;
                }
                v2 = v543;
            }
            for (;;) {
                if ((uint64_t)&v147->f0x10_32 >= (uint64_t)a2) break;
                v594 = v147->f0x10_32;
                if (v594 != 0x1ffff) {
                    v595 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v596 = v594 & 0x1ffff;
                    v597 = *(uint32_u *)(v595->f0x28_64 + ((uint64_t)v596 << 2));
                    if ((v594 ^ v597) > 0x1ffff) {
                        v598 = 0;
                    } else {
                        v599 = v595->f0x30_32;
                        if ((v597 & v599) != v599) {
                            v598 = 0;
                        } else {
                            v598 = v596 * v595->f0x8_32 + v595->f0x0_64;
                        }
                    }
                } else {
                    v598 = 0;
                }
                v600 = v2->f0x0_32;
                if (v600 == 0x1ffff) break;
                v601 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v602 = v600 & 0x1ffff;
                v603 = *(uint32_u *)(v601->f0x28_64 + ((uint64_t)v602 << 2));
                if ((v600 ^ v603) > 0x1ffff) break;
                v604 = v601->f0x30_32;
                if ((v603 & v604) != v604) break;
                v605 = v601->f0x0_64;
                if (v605 == 0) break;
                if (v598 != 0) {
                    v606 = v605 + v602 * v601->f0x8_32;
                    v607 = a4->f0x8_64;
                    if (v607 != 0) {
                        if (v607 == v598) break;
                        if (v607 == v606) goto L_b369;
                    }
                    v608 = v147->f0x1d_8;
                    if (v608 != v2->f0xd_8) {
                        v609 = v608;
                    } else {
                        v610 = v147->f0x1c_8;
                        if (v610 == v2->f0xc_8) {
                            v611 = *(uint128_t *)a4->f0x0_64;
                            sub_144f92060(v598, ((struct s_1401a1ca0_37 *)(local_108)));
                            v612 = v_fsub32x4(*(uint128_t *)local_108, v611);
                            v613 = *(uint128_t *)*(uint64_u *)local_110;
                            v614 = v_shuffle32x4(v_fmul32x4(v612, v612), 0, 0, 1, 2, 7);
                            v615 = v_fadd32x4(v_shuffle32x4(v614, v614, 0, 2, 4, 6), v_shuffle32x4(v614, v614, 1, 3, 5, 7));
                            sub_144f92060(v606, ((struct s_1401a1ca0_37 *)(local_e8)));
                            a4 = (struct s_144afdd10_3 *)local_110;
                            v616 = v_fsub32x4(*(uint128_t *)local_e8, v613);
                            v617 = v_shuffle32x4(v_fmul32x4(v616, v616), 0, 0, 1, 2, 7);
                            v618 = v_fadd32x4(v_shuffle32x4(v617, v617, 0, 2, 4, 6), v_shuffle32x4(v617, v617, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v615, v615, 0, 2, 4, 6), v_shuffle32x4(v615, v615, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v618, v618, 0, 2, 4, 6), v_shuffle32x4(v618, v618, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b369;
                            break;
                        }
                        v609 = v610;
                    }
                    if (v609 != 0) break;
                }
            L_b369:
                v619 = v2->f0x0_32;
                if (v619 != 0x1ffff) {
                    v620 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v621 = v619 & 0x1ffff;
                    v622 = *(uint32_u *)(v620->f0x28_64 + ((uint64_t)v621 << 2));
                    if ((v619 ^ v622) > 0x1ffff) {
                        v623 = 0;
                    } else {
                        v624 = v620->f0x30_32;
                        if ((v622 & v624) != v624) {
                            v623 = 0;
                        } else {
                            v623 = v621 * v620->f0x8_32 + v620->f0x0_64;
                        }
                    }
                } else {
                    v623 = 0;
                }
                v625 = v147->f0x10_32;
                if (v625 == 0x1ffff) break;
                v626 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v627 = v625 & 0x1ffff;
                v628 = *(uint32_u *)(v626->f0x28_64 + ((uint64_t)v627 << 2));
                if ((v625 ^ v628) > 0x1ffff) break;
                v629 = v626->f0x30_32;
                if ((v628 & v629) != v629) break;
                v630 = v626->f0x0_64;
                if (v630 == 0) break;
                if (v623 == 0) {
                    v147 = ((struct s_144afdd10_0 *)(((char *)((void *)v147)) + 16));
                    continue;
                }
                v631 = v630 + v627 * v626->f0x8_32;
                v632 = a4->f0x8_64;
                if (v632 != 0) {
                    if (v632 == v623) break;
                    if (v632 == v631) {
                        v147 = ((struct s_144afdd10_0 *)(((char *)((void *)v147)) + 16));
                        continue;
                    }
                }
                v633 = v2->f0xd_8;
                if (v633 != v147->f0x1d_8) {
                    v634 = v633;
                } else {
                    v635 = v2->f0xc_8;
                    if (v635 == v147->f0x1c_8) {
                        v636 = *(uint128_t *)a4->f0x0_64;
                        sub_144f92060(v623, ((struct s_1401a1ca0_37 *)(local_108)));
                        v637 = v_fsub32x4(*(uint128_t *)local_108, v636);
                        v638 = *(uint128_t *)*(uint64_u *)local_110;
                        v639 = v_shuffle32x4(v_fmul32x4(v637, v637), 0, 0, 1, 2, 7);
                        v640 = v_fadd32x4(v_shuffle32x4(v639, v639, 0, 2, 4, 6), v_shuffle32x4(v639, v639, 1, 3, 5, 7));
                        sub_144f92060(v631, ((struct s_1401a1ca0_37 *)(local_e8)));
                        a4 = (struct s_144afdd10_3 *)local_110;
                        v641 = v_fsub32x4(*(uint128_t *)local_e8, v638);
                        v642 = v_shuffle32x4(v_fmul32x4(v641, v641), 0, 0, 1, 2, 7);
                        v643 = v_fadd32x4(v_shuffle32x4(v642, v642, 0, 2, 4, 6), v_shuffle32x4(v642, v642, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v640, v640, 0, 2, 4, 6), v_shuffle32x4(v640, v640, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v643, v643, 0, 2, 4, 6), v_shuffle32x4(v643, v643, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        v147 = ((struct s_144afdd10_0 *)(((char *)((void *)v147)) + 16));
                        continue;
                    }
                    v634 = v635;
                }
                if (v634 != 0) break;
                v147 = ((struct s_144afdd10_0 *)(((char *)((void *)v147)) + 16));
            }
            *(ptr_u *)&local_108[24] = a2;
            v644 = ((struct s_144afdd10_0 *)(((char *)((void *)v147)) + 16));
            v645 = ((struct s_144afdd10_0 *)(((char *)((void *)v147)) + 16));
            v646 = v2;
            for (;;) {
                if ((uint64_t)v644 >= (uint64_t)a2) {
                    v647 = v646;
                } else {
                    v648 = v2->f0x0_32;
                    if (v648 != 0x1ffff) {
                        v649 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                        v650 = v648 & 0x1ffff;
                        v651 = *(uint32_u *)(v649->f0x28_64 + ((uint64_t)v650 << 2));
                        if ((v648 ^ v651) > 0x1ffff) {
                            v652 = 0;
                        } else {
                            v653 = v649->f0x30_32;
                            if ((v651 & v653) != v653) {
                                v652 = 0;
                            } else {
                                v652 = v650 * v649->f0x8_32 + v649->f0x0_64;
                            }
                        }
                    } else {
                        v652 = 0;
                    }
                    v654 = v644->f0x0_32;
                    if (v654 == 0x1ffff) {
                        v644 = ((struct s_144afdd10_0 *)(((char *)((void *)v644)) + 16));
                        continue;
                    }
                    v655 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v656 = v654 & 0x1ffff;
                    v657 = *(uint32_u *)(v655->f0x28_64 + ((uint64_t)v656 << 2));
                    if ((v654 ^ v657) > 0x1ffff) {
                        v644 = ((struct s_144afdd10_0 *)(((char *)((void *)v644)) + 16));
                        continue;
                    }
                    v658 = v655->f0x30_32;
                    if ((v657 & v658) != v658) {
                        v644 = ((struct s_144afdd10_0 *)(((char *)((void *)v644)) + 16));
                        continue;
                    }
                    v659 = v655->f0x0_64;
                    if (v659 == 0) {
                        v644 = ((struct s_144afdd10_0 *)(((char *)((void *)v644)) + 16));
                        continue;
                    }
                    if (v652 != 0) {
                        v660 = v659 + v656 * v655->f0x8_32;
                        v661 = a4->f0x8_64;
                        if (v661 != 0) {
                            if (v661 == v652) {
                                v644 = ((struct s_144afdd10_0 *)(((char *)((void *)v644)) + 16));
                                continue;
                            }
                            if (v661 == v660) goto L_b406;
                        }
                        v662 = v2->f0xd_8;
                        if (v662 != v644->f0xd_8) {
                            v663 = v662;
                        } else {
                            v664 = v2->f0xc_8;
                            if (v664 == v644->f0xc_8) {
                                v665 = *(uint128_t *)a4->f0x0_64;
                                sub_144f92060(v652, ((struct s_1401a1ca0_37 *)(local_108)));
                                v666 = v_fsub32x4(*(uint128_t *)local_108, v665);
                                v667 = *(uint128_t *)*(uint64_u *)local_110;
                                v668 = v_shuffle32x4(v_fmul32x4(v666, v666), 0, 0, 1, 2, 7);
                                v669 = v_fadd32x4(v_shuffle32x4(v668, v668, 0, 2, 4, 6), v_shuffle32x4(v668, v668, 1, 3, 5, 7));
                                sub_144f92060(v660, ((struct s_1401a1ca0_37 *)(local_e8)));
                                a4 = (struct s_144afdd10_3 *)local_110;
                                v670 = v_fsub32x4(*(uint128_t *)local_e8, v667);
                                v671 = v_shuffle32x4(v_fmul32x4(v670, v670), 0, 0, 1, 2, 7);
                                v672 = v_fadd32x4(v_shuffle32x4(v671, v671, 0, 2, 4, 6), v_shuffle32x4(v671, v671, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v669, v669, 0, 2, 4, 6), v_shuffle32x4(v669, v669, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v672, v672, 0, 2, 4, 6), v_shuffle32x4(v672, v672, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b406;
                                v644 = ((struct s_144afdd10_0 *)(((char *)((void *)v644)) + 16));
                                continue;
                            }
                            v663 = v664;
                        }
                        if (v663 != 0) {
                            v644 = ((struct s_144afdd10_0 *)(((char *)((void *)v644)) + 16));
                            continue;
                        }
                    }
                L_b406:
                    v673 = v644->f0x0_32;
                    if (v673 != 0x1ffff) {
                        v674 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                        v675 = v673 & 0x1ffff;
                        v676 = *(uint32_u *)(v674->f0x28_64 + ((uint64_t)v675 << 2));
                        if ((v673 ^ v676) > 0x1ffff) {
                            v677 = 0;
                        } else {
                            v678 = v674->f0x30_32;
                            if ((v676 & v678) != v678) {
                                v677 = 0;
                            } else {
                                v677 = v675 * v674->f0x8_32 + v674->f0x0_64;
                            }
                        }
                    } else {
                        v677 = 0;
                    }
                    v679 = v2->f0x0_32;
                    if (v679 == 0x1ffff) {
                        v647 = v646;
                    } else {
                        v680 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                        v681 = v679 & 0x1ffff;
                        v682 = *(uint32_u *)(v680->f0x28_64 + ((uint64_t)v681 << 2));
                        if ((v679 ^ v682) > 0x1ffff) {
                            v647 = v646;
                        } else {
                            v683 = v680->f0x30_32;
                            if ((v682 & v683) != v683) {
                                v647 = v646;
                            } else {
                                v684 = v680->f0x0_64;
                                if (v684 != 0) {
                                    if (v677 != 0) {
                                        v685 = v684 + v681 * v680->f0x8_32;
                                        v686 = a4->f0x8_64;
                                        if (v686 != 0) {
                                            if (v686 == v677) {
                                                v647 = v646;
                                                goto L_b423;
                                            }
                                            if (v686 == v685) goto L_b464;
                                        }
                                        v687 = v644->f0xd_8;
                                        if (v687 != v2->f0xd_8) {
                                            v688 = v687;
                                        } else {
                                            v689 = v644->f0xc_8;
                                            if (v689 == v2->f0xc_8) {
                                                v690 = *(uint128_t *)a4->f0x0_64;
                                                sub_144f92060(v677, ((struct s_1401a1ca0_37 *)(local_108)));
                                                v691 = v_fsub32x4(*(uint128_t *)local_108, v690);
                                                v692 = *(uint128_t *)*(uint64_u *)local_110;
                                                v693 = v_shuffle32x4(v_fmul32x4(v691, v691), 0, 0, 1, 2, 7);
                                                v694 = v_fadd32x4(v_shuffle32x4(v693, v693, 0, 2, 4, 6), v_shuffle32x4(v693, v693, 1, 3, 5, 7));
                                                sub_144f92060(v685, ((struct s_1401a1ca0_37 *)(local_e8)));
                                                a4 = (struct s_144afdd10_3 *)local_110;
                                                v695 = v_fsub32x4(*(uint128_t *)local_e8, v692);
                                                v696 = v_shuffle32x4(v_fmul32x4(v695, v695), 0, 0, 1, 2, 7);
                                                v697 = v_fadd32x4(v_shuffle32x4(v696, v696, 0, 2, 4, 6), v_shuffle32x4(v696, v696, 1, 3, 5, 7));
                                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v694, v694, 0, 2, 4, 6), v_shuffle32x4(v694, v694, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v697, v697, 0, 2, 4, 6), v_shuffle32x4(v697, v697, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b464;
                                                v647 = v646;
                                                goto L_b423;
                                            }
                                            v688 = v689;
                                        }
                                        if (v688 != 0) {
                                            v647 = v646;
                                            goto L_b423;
                                        }
                                    }
                                L_b464:
                                    if (v644 == v645) {
                                        v645 = ((struct s_144afdd10_0 *)(((char *)((void *)v645)) + 16));
                                    } else {
                                        *(uint128_t *)local_108 = *(uint128_u *)v645;
                                        *(uint128_u *)v645 = *(uint128_u *)v644;
                                        *(uint128_u *)v644 = *(uint128_t *)local_108;
                                        v645 = ((struct s_144afdd10_0 *)(((char *)((void *)v645)) + 16));
                                    }
                                    v644 = ((struct s_144afdd10_0 *)(((char *)((void *)v644)) + 16));
                                    continue;
                                }
                                v647 = v646;
                            }
                        }
                    }
                }
            L_b423:
                while ((uint64_t)v647 > (uint64_t)a1) {
                    v698 = ((struct s_144afdd10_0 *)(((char *)((void *)v647)) - 16));
                    v699 = v698->f0x0_32;
                    if (v699 != 0x1ffff) {
                        v700 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                        v701 = v699 & 0x1ffff;
                        v702 = *(uint32_u *)(v700->f0x28_64 + ((uint64_t)v701 << 2));
                        if ((v699 ^ v702) > 0x1ffff) {
                            v703 = 0;
                        } else {
                            v704 = v700->f0x30_32;
                            if ((v702 & v704) != v704) {
                                v703 = 0;
                            } else {
                                v703 = v701 * v700->f0x8_32 + v700->f0x0_64;
                            }
                        }
                    } else {
                        v703 = 0;
                    }
                    v705 = v2->f0x0_32;
                    if (v705 == 0x1ffff) {
                        v647 = v698;
                        continue;
                    }
                    v706 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v707 = v705 & 0x1ffff;
                    v708 = *(uint32_u *)(v706->f0x28_64 + ((uint64_t)v707 << 2));
                    if ((v705 ^ v708) > 0x1ffff) {
                        v647 = v698;
                        continue;
                    }
                    v709 = v706->f0x30_32;
                    if ((v708 & v709) != v709) {
                        v647 = v698;
                        continue;
                    }
                    v710 = v706->f0x0_64;
                    if (v710 == 0) {
                        v647 = v698;
                        continue;
                    }
                    if (v703 != 0) {
                        v711 = v710 + v707 * v706->f0x8_32;
                        v712 = a4->f0x8_64;
                        if (v712 != 0) {
                            if (v712 == v703) {
                                v647 = v698;
                                continue;
                            }
                            if (v712 == v711) goto L_b442;
                        }
                        v713 = *(uint8_t *)(((char *)((void *)v647)) - 3);
                        if (v713 != v2->f0xd_8) {
                            v714 = v713;
                        } else {
                            v715 = *(uint8_t *)(((char *)((void *)v647)) - 4);
                            if (v715 == v2->f0xc_8) {
                                v716 = *(uint128_t *)a4->f0x0_64;
                                sub_144f92060(v703, ((struct s_1401a1ca0_37 *)(local_108)));
                                v717 = v_fsub32x4(*(uint128_t *)local_108, v716);
                                v718 = *(uint128_t *)*(uint64_u *)local_110;
                                v719 = v_shuffle32x4(v_fmul32x4(v717, v717), 0, 0, 1, 2, 7);
                                v720 = v_fadd32x4(v_shuffle32x4(v719, v719, 0, 2, 4, 6), v_shuffle32x4(v719, v719, 1, 3, 5, 7));
                                sub_144f92060(v711, ((struct s_1401a1ca0_37 *)(local_e8)));
                                a2 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_108[24]));
                                a4 = (struct s_144afdd10_3 *)local_110;
                                v721 = v_fsub32x4(*(uint128_t *)local_e8, v718);
                                v722 = v_shuffle32x4(v_fmul32x4(v721, v721), 0, 0, 1, 2, 7);
                                v723 = v_fadd32x4(v_shuffle32x4(v722, v722, 0, 2, 4, 6), v_shuffle32x4(v722, v722, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v720, v720, 0, 2, 4, 6), v_shuffle32x4(v720, v720, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v723, v723, 0, 2, 4, 6), v_shuffle32x4(v723, v723, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b442;
                                v647 = v698;
                                continue;
                            }
                            v714 = v715;
                        }
                        if (v714 != 0) {
                            v647 = v698;
                            continue;
                        }
                    }
                L_b442:
                    v724 = v2->f0x0_32;
                    if (v724 != 0x1ffff) {
                        v725 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                        v726 = v724 & 0x1ffff;
                        v727 = *(uint32_u *)(v725->f0x28_64 + ((uint64_t)v726 << 2));
                        if ((v724 ^ v727) > 0x1ffff) {
                            v728 = 0;
                        } else {
                            v729 = v725->f0x30_32;
                            if ((v727 & v729) != v729) {
                                v728 = 0;
                            } else {
                                v728 = v726 * v725->f0x8_32 + v725->f0x0_64;
                            }
                        }
                    } else {
                        v728 = 0;
                    }
                    v730 = v698->f0x0_32;
                    if (v730 == 0x1ffff) break;
                    v731 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v732 = v730 & 0x1ffff;
                    v733 = *(uint32_u *)(v731->f0x28_64 + ((uint64_t)v732 << 2));
                    if ((v730 ^ v733) > 0x1ffff) break;
                    v734 = v731->f0x30_32;
                    if ((v733 & v734) != v734) break;
                    v735 = v731->f0x0_64;
                    if (v735 == 0) break;
                    if (v728 != 0) {
                        v736 = v735 + v732 * v731->f0x8_32;
                        v737 = a4->f0x8_64;
                        if (v737 != 0) {
                            if (v737 == v728) break;
                            if (v737 == v736) goto L_b460;
                        }
                        v738 = v2->f0xd_8;
                        if (v738 != *(uint8_t *)(((char *)((void *)v647)) - 3)) {
                            v739 = v738;
                        } else {
                            v740 = v2->f0xc_8;
                            if (v740 == *(uint8_t *)(((char *)((void *)v647)) - 4)) {
                                v741 = *(uint128_t *)a4->f0x0_64;
                                sub_144f92060(v728, ((struct s_1401a1ca0_37 *)(local_108)));
                                v742 = v_fsub32x4(*(uint128_t *)local_108, v741);
                                v743 = *(uint128_t *)*(uint64_u *)local_110;
                                v744 = v_shuffle32x4(v_fmul32x4(v742, v742), 0, 0, 1, 2, 7);
                                v745 = v_fadd32x4(v_shuffle32x4(v744, v744, 0, 2, 4, 6), v_shuffle32x4(v744, v744, 1, 3, 5, 7));
                                sub_144f92060(v736, ((struct s_1401a1ca0_37 *)(local_e8)));
                                a2 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_108[24]));
                                a4 = (struct s_144afdd10_3 *)local_110;
                                v746 = v_fsub32x4(*(uint128_t *)local_e8, v743);
                                v747 = v_shuffle32x4(v_fmul32x4(v746, v746), 0, 0, 1, 2, 7);
                                v748 = v_fadd32x4(v_shuffle32x4(v747, v747, 0, 2, 4, 6), v_shuffle32x4(v747, v747, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v745, v745, 0, 2, 4, 6), v_shuffle32x4(v745, v745, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v748, v748, 0, 2, 4, 6), v_shuffle32x4(v748, v748, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b460;
                                break;
                            }
                            v739 = v740;
                        }
                        if (v739 != 0) break;
                    }
                L_b460:
                    v749 = ((struct s_144afdd10_0 *)(((char *)((void *)v2)) - 16));
                    if (v647 == v2) {
                        v647 = v698;
                        v2 = v749;
                    } else {
                        *(uint128_t *)local_108 = *(uint128_u *)v749;
                        *(uint128_u *)v749 = *(uint128_u *)v698;
                        *(uint128_u *)v698 = *(uint128_t *)local_108;
                        v647 = v698;
                        v2 = v749;
                    }
                }
                if (v644 == a2 && v647 == a1) break;
                if (v647 == a1) {
                    if (v645 != v644) {
                        *(uint128_t *)local_108 = *(uint128_u *)v2;
                        *(uint128_u *)v2 = *(uint128_u *)v645;
                        *(uint128_u *)v645 = *(uint128_t *)local_108;
                    }
                    *(uint128_t *)local_108 = *(uint128_u *)v2;
                    *(uint128_u *)v2 = *(uint128_u *)v644;
                    *(uint128_u *)v644 = *(uint128_t *)local_108;
                    v644 = ((struct s_144afdd10_0 *)(((char *)((void *)v644)) + 16));
                    v2 = ((struct s_144afdd10_0 *)(((char *)((void *)v2)) + 16));
                    v645 = ((struct s_144afdd10_0 *)(((char *)((void *)v645)) + 16));
                    v646 = v647;
                } else {
                    v646 = ((struct s_144afdd10_0 *)(((char *)((void *)v647)) - 16));
                    if (v644 == a2) {
                        v750 = ((struct s_144afdd10_0 *)(((char *)((void *)v2)) - 16));
                        if (v647 != v2) {
                            *(uint128_t *)local_108 = *(uint128_u *)v646;
                            *(uint128_u *)v646 = *(uint128_u *)v750;
                            *(uint128_u *)v750 = *(uint128_t *)local_108;
                        }
                        *(uint128_t *)local_108 = *(uint128_u *)v750;
                        v645 = ((struct s_144afdd10_0 *)(((char *)((void *)v645)) - 16));
                        *(uint128_u *)v750 = *(uint128_u *)v645;
                        *(uint128_u *)v645 = *(uint128_t *)local_108;
                        v2 = v750;
                    } else {
                        *(uint128_t *)local_108 = *(uint128_u *)v644;
                        *(uint128_u *)v644 = *(uint128_u *)v646;
                        *(uint128_u *)v646 = *(uint128_t *)local_108;
                        v644 = ((struct s_144afdd10_0 *)(((char *)((void *)v644)) + 16));
                    }
                }
            }
            v751 = *(uint64_u *)&local_e8[24];
            a3 = (v751 >> 2) + (v751 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_e8[40] - (uint64_t)v645)) {
                sub_144afdd10(v645, a2, a3, a4);
                a2 = v2;
                v645 = a1;
            } else {
                sub_144afdd10(a1, v2, a3, a4);
                v2 = a2;
                a1 = v645;
            }
            a4 = (struct s_144afdd10_3 *)local_110;
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v645;
        r12 = (struct s_144afdd10_0 *)0x1ffff;
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    *(ptr_u *)&local_e8[24] = a1;
    v752 = ((struct s_144afdd10_0 *)(((char *)((void *)a1)) + 16));
    v753 = a1;
    do {
        v754 = a1->f0x10_32;
        v755 = v754 != 0x1ffff;
        if (v755) {
            v756 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v757 = v754 & 0x1ffff;
            v758 = *(uint32_u *)(v756->f0x28_64 + ((uint64_t)v757 << 2));
            if ((v758 ^ v754) > 0x1ffff) {
                v759 = 0;
            } else {
                v760 = v756->f0x30_32;
                v753 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
                if ((v758 & v760) != v760) {
                    v759 = 0;
                } else {
                    v759 = v757 * v756->f0x8_32 + v756->f0x0_64;
                }
            }
        } else {
            v759 = 0;
        }
        v761 = a1->f0x1e_16;
        v762 = a1->f0x1c_8;
        v763 = v762;
        v764 = a1->f0x1d_8;
        v765 = v753->f0x0_32;
        *(uint64_u *)&local_108[24] = a1->f0x14_64;
        if (v765 != 0x1ffff) {
            v766 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v767 = v765 & 0x1ffff;
            v768 = *(uint32_u *)(v766->f0x28_64 + ((uint64_t)v767 << 2));
            if ((v765 ^ v768) > 0x1ffff) {
                v753 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
            } else {
                v769 = v766->f0x30_32;
                if ((v768 & v769) != v769) {
                    v753 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
                } else {
                    v770 = v766->f0x0_64;
                    if (v770 != 0) {
                        *(uint8_t *)&local_e8[40] = v762;
                        if (v759 == 0) {
                            v753 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
                        } else {
                            v771 = v770 + v767 * v766->f0x8_32;
                            v772 = a4->f0x8_64;
                            if (v772 != 0) {
                                if (v772 == v759) {
                                    v753 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
                                    goto L_b11;
                                }
                                if (v772 == v771) {
                                    v753 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
                                    goto L_b26;
                                }
                            }
                            v753 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
                            if (v764 != v753->f0xd_8) {
                                if ((v764 & 1) != 0) goto L_b11;
                            } else if (v762 != v753->f0xc_8) {
                                if ((v762 & 1) != 0) goto L_b11;
                            } else {
                                v773 = *(uint128_t *)a4->f0x0_64;
                                sub_144f92060(v759, ((struct s_1401a1ca0_37 *)(local_108)));
                                v774 = v_fsub32x4(*(uint128_t *)local_108, v773);
                                v775 = *(uint128_t *)*(uint64_u *)local_110;
                                v776 = v_shuffle32x4(v_fmul32x4(v774, v774), 0, 0, 1, 2, 7);
                                v777 = v_fadd32x4(v_shuffle32x4(v776, v776, 0, 2, 4, 6), v_shuffle32x4(v776, v776, 1, 3, 5, 7));
                                sub_144f92060(v771, ((struct s_1401a1ca0_37 *)(local_e8)));
                                v753 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
                                v763 = *(uint8_t *)&local_e8[40];
                                v778 = v_fsub32x4(*(uint128_t *)local_e8, v775);
                                v779 = v_shuffle32x4(v_fmul32x4(v778, v778), 0, 0, 1, 2, 7);
                                v780 = v_fadd32x4(v_shuffle32x4(v779, v779, 0, 2, 4, 6), v_shuffle32x4(v779, v779, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v777, v777, 0, 2, 4, 6), v_shuffle32x4(v777, v777, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v780, v780, 0, 2, 4, 6), v_shuffle32x4(v780, v780, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b11;
                                a4 = (struct s_144afdd10_3 *)local_110;
                            }
                        }
                    L_b26:
                        *(uint16_u *)&local_e8[64] = v761;
                        *(ptr_u *)&local_e8[48] = v752;
                        v781 = v754 & 0x1ffff;
                        for (;;) {
                            if (v755) {
                                v782 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                                v783 = *(uint32_u *)(v782->f0x28_64 + ((uint64_t)v781 << 2));
                                if ((v783 ^ v754) > 0x1ffff) {
                                    v784 = 0;
                                } else {
                                    v785 = v782->f0x30_32;
                                    if ((v783 & v785) != v785) {
                                        v784 = 0;
                                    } else {
                                        v784 = v782->f0x8_32 * v781 + v782->f0x0_64;
                                    }
                                }
                            } else {
                                v784 = 0;
                            }
                            v786 = ((struct s_144afdd10_0 *)(((char *)((void *)v752)) - 16));
                            v787 = v786->f0x0_32;
                            if (v787 == 0x1ffff) goto continue_b33;
                            v788 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                            v789 = v787 & 0x1ffff;
                            v790 = *(uint32_u *)(v788->f0x28_64 + ((uint64_t)v789 << 2));
                            if ((v787 ^ v790) > 0x1ffff) goto continue_b33;
                            v791 = v788->f0x30_32;
                            if ((v790 & v791) != v791) goto continue_b33;
                            v792 = v788->f0x0_64;
                            if (v792 == 0) goto continue_b33;
                            if (v784 == 0) break;
                            v793 = v792 + v789 * v788->f0x8_32;
                            v794 = a4->f0x8_64;
                            if (v794 != 0) {
                                if (v794 == v784) goto continue_b33;
                                if (v794 == v793) break;
                            }
                            if (v764 != *(uint8_t *)(((char *)((void *)v752)) - 3)) {
                                if ((v764 & 1) == 0) break;
                            } else {
                                v795 = *(uint8_t *)&local_e8[40];
                                if (v795 != *(uint8_t *)(((char *)((void *)v752)) - 4)) {
                                    if ((v795 & 1) == 0) break;
                                } else {
                                    v796 = *(uint128_t *)a4->f0x0_64;
                                    sub_144f92060(v784, ((struct s_1401a1ca0_37 *)(local_108)));
                                    v797 = v_fsub32x4(*(uint128_t *)local_108, v796);
                                    v798 = *(uint128_t *)*(uint64_u *)local_110;
                                    v799 = v_shuffle32x4(v_fmul32x4(v797, v797), 0, 0, 1, 2, 7);
                                    v800 = v_fadd32x4(v_shuffle32x4(v799, v799, 0, 2, 4, 6), v_shuffle32x4(v799, v799, 1, 3, 5, 7));
                                    sub_144f92060(v793, ((struct s_1401a1ca0_37 *)(local_e8)));
                                    v753 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
                                    a4 = (struct s_144afdd10_3 *)local_110;
                                    v801 = v_fsub32x4(*(uint128_t *)local_e8, v798);
                                    v802 = v_shuffle32x4(v_fmul32x4(v801, v801), 0, 0, 1, 2, 7);
                                    v803 = v_fadd32x4(v_shuffle32x4(v802, v802, 0, 2, 4, 6), v_shuffle32x4(v802, v802, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v800, v800, 0, 2, 4, 6), v_shuffle32x4(v800, v800, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v803, v803, 0, 2, 4, 6), v_shuffle32x4(v803, v803, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                                }
                            }
                        continue_b33:
                            *(uint128_u *)v752 = *(uint128_u *)v786;
                            v752 = v786;
                        }
                        v804 = *(uint16_u *)&local_e8[64];
                        a1 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[48]));
                        v805 = *(uint64_u *)&local_108[24];
                        v806 = *(uint8_t *)&local_e8[40];
                        v752->f0x0_32 = v754;
                        v752->f0x4_64 = v805;
                        v752->f0xc_8 = v806;
                        r12 = v752;
                        goto continue_b12;
                    }
                    v753 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
                }
            }
        } else {
            v753 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
        }
    L_b11:
        sub_140301860(v753, v752, ((char *)((void *)a1)) + 32);
        r12 = ((struct s_144afdd10_0 *)(*(ptr_u *)&local_e8[24]));
        v807 = *(uint64_u *)&local_108[24];
        a4 = (struct s_144afdd10_3 *)local_110;
        r12->f0x0_32 = v754;
        r12->f0x4_64 = v807;
        r12->f0xc_8 = v763;
        a1 = v752;
        v804 = v761;
        v753 = r12;
    continue_b12:
        r12->f0xd_8 = v764;
        r12->f0xe_16 = v804;
        v752 = ((struct s_144afdd10_0 *)(((char *)((void *)a1)) + 16));
    } while ((void *)&a1->f0x10_32 != a2);
    return;
}

void sub_144b00f50(struct class_1466d3810 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v11;
    struct s_144b00f50_32 *v2;
    void *v6, *v8, *v10, *v16, *v17, *v18, *v19;
    uint64_t v7, v12, v13;
    uint128_t v14, v15;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint64_t local_290;
    uint128_t local_288;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[48];
    uint8_t local_228[136];
    uint64_t local_108;
    uint8_t local_100[157];

    if (a2 < 2) {
        return;
    }
    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    v8 = ((char *)((void *)a1)) + 640;
    sub_140af4eb0(((struct s_14012eab0_0 *)(v8)), __noarg, __noarg, v5);
    a1->f0x4d4_32 = 0;
    v9 = *(uint32_u *)&g_14a9451f4;
    if (a1->f0x4d0_32 < v9) {
        v10 = (void *)sub_144d9c140(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3));
        v11 = a1->f0x4d4_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x4d8_64)), ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3));
        }
        v12 = a1->f0x4d8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x4d8_64 = (uint64_t)v10;
        a1->f0x4d0_32 = v9;
    }
    sub_14057a230(((struct s_14057a230_0 *)(local_228)));
    sub_144b01250(((struct s_144b01250_0 *)(local_228)));
    v13 = ((uint64_t)(sub_143600360(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v13 != 0) {
        v14 = *(uint128_u *)(v13 + 8);
        *(uint128_u *)&local_228[44] = *(uint128_u *)(v13 + 20);
        *(uint128_t *)&local_228[32] = v14;
        v15 = *(uint128_u *)(v13 + 48);
        *(uint128_u *)&local_228[60] = *(uint128_u *)(v13 + 36);
        *(uint128_u *)&local_228[72] = v15;
    }
    v16 = ((char *)(v6)) + v7;
    v17 = (void *)sub_144e23bb0(*(uint32_u *)(((char *)(v16)) + 156));
    if (v17 != NULL) {
        v18 = (void *)sub_145130f70(v17, 0);
        if (v18 != NULL) {
            *(ptr_u *)&local_228[128] = v18;
            if (a2 == 5) {
                sub_1454166a0(v18, local_258);
                if (__builtin_expect(!!(*(uint64_u *)local_258 != 0), 0)) {
                    sub_1454166a0(v18, &local_290);
                    sub_14591d710(((struct class_1465b4690 *)(v8)), a1->f0x10_64, ((struct s_1408fbca0_2 *)(local_228)), local_290, ((uint64_t)(((char *)((void *)a1)) + 1232)));
                    goto L_b18;
                }
            }
        }
    }
    v19 = ((char *)((void *)a1)) + 1264;
    *(uint8_t *)&local_100[156] = *(uint8_t *)&local_100[156] | 8;
    sub_144b01290(local_268, a2);
    *(uint64_u *)local_258 = 0x3f800000;
    *(uint64_u *)&local_258[8] = 0;
    *(uint64_u *)&local_258[24] = 0;
    *(uint64_u *)&local_258[16] = 0x3f80000000000000;
    *(uint64_u *)&local_258[32] = 0;
    *(uint64_u *)&local_258[40] = 0x3f800000;
    local_288 = *(uint128_t *)(((char *)(v16)) + 112);
    sub_144dc3790(&local_288, local_278);
    sub_144ea6fe0(((struct class_1466d3c90 *)(v19)), local_278, local_258, local_268);
    sub_140872980(local_100, ((struct s_1400016d0_33 *)(v19)));
    sub_1408fbca0(((struct class_1465b4690 *)(v8)), ((void *)(a1->f0x10_64)), ((struct s_1408fbca0_2 *)(local_228)), ((char *)((void *)a1)) + 1232);
L_b18:
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
    if (v20 != NULL) {
        sub_1450cb0e0(v20, local_100);
    }
    *(uint64_u *)local_100 = 0;
    v21 = (struct s_1450cb0e0_0 *)local_108;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, &local_108);
    }
    return;
}

void sub_144b01250(struct s_144b01250_0 *a1)
{
    a1->f0x17c_8 = 1;
    a1->f0x134_16 = 257;
    a1->f0x118_8 = 1;
    a1->f0x112_8 = 1;
    a1->f0x114_8 = 1;
    a1->f0x4c_32 = a1->f0x4c_32 | 0x200002;
    a1->f0x56_8 = a1->f0x56_8 | 0x80;
    a1->f0x1c4_64 = a1->f0x1c4_64 | 0x200000074;
    return;
}

void sub_144b01290(void *a1, uint8_t a2)
{
    uint128_t v1;

    if (a2 == 2) {
        v1 = *(uint128_t *)&g_14a945200;
    } else if (a2 != 4) {
        v1 = *(uint128_t *)&g_14a945210;
    } else {
        v1 = *(uint128_t *)&g_14a945220;
    }
    *(uint128_t *)a1 = v1;
    return;
}

int8_t sub_144b012c0(struct class_1466d3810 *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_144afda30(((struct s_144afd050_0 *)(((char *)((void *)a1)) + 1544)), a2, a3);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a2 = (uint32_t)(*(uint32_u *)a2 == 1) + 1;
    }
    return v1;
}

float sub_144b012f0(uint32_t a1)
{
    struct s_144b012f0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    struct s_144b012f0_33 *v6;

    if (a1 == 0x1ffff) {
        return 0.5f;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0.5f;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0.5f;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0.5f;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156)) == 0) {
        v5 = 0x3f000000;
    } else {
        v6 = ((struct s_1402a36a0_32 *)(*(ptr_u *)&g_14a94b7a8));
        if (v6 == NULL) {
            v5 = 0x3f800000;
        } else {
            v5 = as_u32(f32_fma((float)(int32_t)v6->f0x194_32, 0.16666667f, 1.0f));
        }
    }
    return as_f32(v5);
}

void sub_144b013a0(struct s_144b013d0_0 *a1)
{
    if (a1 != NULL) {
        sub_144b013d0(a1); return;
    }
    return;
}

void sub_144b013b0(struct s_144b013b0_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x762_8 = a1->f0x762_8 | 2;
        a1->f0xadc_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

uint64_t sub_144b013d0(struct s_144b013d0_0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint8_t local_1;

    a1->f0x762_8 = a1->f0x762_8 & 0xfd;
    a1->f0xadc_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_140264ac0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_1 = 0;
        v1 = (struct s_140264ac0_0 *)sub_140264ac0(v1, 0x73030e66, &local_1, 0x8000);
    }
    return (uint64_t)v1;
}

void sub_144b01420(struct class_1466d3810 *a1)
{
    uint32_t v1, v3, v6;
    struct s_144b01420_32 *v2;
    struct s_144b01420_33 *v4;
    struct s_145224ba0_1 *v5;
    struct s_1405bd7f0_0 *v7;
    struct s_140b8eed0_0 *v8;
    uint64_t v9, v10;
    uint8_t local_1b8[20];
    uint8_t local_198[224];
    uint8_t local_b8[144];

    v1 = a1->f0x120_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = (struct s_144b01420_33 *)a1->f0x10_64;
    v5 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x8d8_32);
    if (v5 == NULL) {
        return;
    }
    v6 = v4->f0x9c_32;
    v7 = (struct s_1405bd7f0_0 *)sub_144dd79f0(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v6);
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_140b8eed0(v8, 0) == 0) {
        if ((a1->f0x762_8 & 0x10) != 0) {
            *(ptr_u *)local_1b8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_198)));
            *(ptr_u *)local_1b8 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_1b8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_198)));
            v9 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_198[112] = 0;
            *(uint64_u *)&local_198[136] = v9;
            *(uint64_u *)&local_198[120] = 0;
            *(uint32_u *)&local_198[160] = 0xbf800000;
            *(uint32_u *)&local_198[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_1b8)), 0);
            sub_141980e20(((struct class_1466e16d8 *)(local_1b8)), v5);
            sub_14087ac80(((struct class_1466e16d8 *)(local_1b8)), 0);
            sub_14125bcc0(((struct class_1466e16d8 *)(local_1b8)), 0.15f);
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
            sub_14184cce0(v7, ((struct s_140003340_34 *)(local_1b8)), ((struct class_1461bf888 *)(local_b8)));
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1b8))->ctor_5();
            sub_14184cc30(v7, ((struct class_1461bf888 *)(local_1b8)));
        }
        *(ptr_u *)local_1b8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_198)));
        *(ptr_u *)local_1b8 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_198[176] = 0;
        *(uint32_u *)&local_198[180] = 0x3f800000;
        *(uint8_t *)&local_198[192] = 0;
        *(uint64_u *)&local_198[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_198[216] = 0x4234000041a00000;
        *(uint32_u *)&local_1b8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_198)));
        v10 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_198[112] = 0;
        *(uint64_u *)&local_198[136] = v10;
        *(uint64_u *)&local_198[120] = 0;
        *(uint32_u *)&local_198[160] = 0xbf800000;
        *(uint32_u *)&local_198[152] = 0;
        *(uint8_t *)&local_198[176] = 0;
        *(uint8_t *)&local_198[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_1b8)), 1);
        sub_141980e20(((struct class_1466e16d8 *)(local_1b8)), v5);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_1b8)), 0.15f);
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
        sub_1405bd7f0(v7, ((struct s_140003340_34 *)(local_1b8)), ((struct class_1461bf888 *)(local_b8)));
    } else {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1b8))->ctor_5();
        sub_14184cc30(v7, ((struct class_1461bf888 *)(local_1b8)));
    }
    return;
}

void sub_144b016d0(struct class_1466d3810 *a1)
{
    struct s_144b016d0_32 *v1;
    void *v2, *v12;
    uint64_t v3, v13, v18;
    uint8_t v4, v5;
    uint32_t v6, v8, v10, v11;
    struct s_140b8eed0_0 *v7;
    struct s_144b016d0_33 *v9;
    uint128_t v14, v15, v16;
    struct s_14047d840_0 *v17;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144b016d0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 2224;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        a1->f0x762_8 = a1->f0x762_8 & 0xef;
    } else {
        v3 = sub_144edcbf0(v1);
        v4 = (uint8_t)v3 ^ 1;
        v5 = v4;
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            v6 = v1->f0x9c_32;
            if (sub_144dd79f0(v6) != 0) {
                v7 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v6);
                if (v7 != NULL) {
                    v5 = (uint8_t)sub_140b8eed0(v7, 0) != 0 ? 0 : (uint32_t)v4;
                }
            }
        }
        if (v5 != 0) {
            v8 = a1->f0x120_32;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = v10 * v9->f0x8_32;
                        sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), local_78);
                        local_68 = *(uint128_t *)(((char *)(v12)) + v13 + 112);
                        sub_144dc3790(&local_68, &local_58);
                        v14 = v_fsub32x4(*(uint128_t *)local_78, local_58);
                        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 36.0f ? 0 : (uint32_t)v5;
                    }
                }
            }
        }
        a1->f0x760_32 = (a1->f0x760_32 & 0xffefffff) | ((uint32_t)v5 << 20);
        if (v5 != 0) {
            *(uint8_t *)local_78 = 1;
            v17 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 2288));
            v18 = (uint64_t)local_78;
            sub_14047d840(v17, v18, 0xadd6749b, v1);
            return;
        }
    }
    *(uint8_t *)local_78 = 0;
    v17 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 2288));
    v18 = (uint64_t)local_78;
    sub_14047d840(v17, v18, 0xadd6749b, v1);
    return;
}

void sub_144b01870(struct class_1466d3810 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144b01870_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_145224ba0_1 *v7, *v8, *v9;
    uint8_t local_468[44];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = a1->f0x120_32;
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
    if (v5 != NULL && a1->f0x768_32 != 1) {
        v6 = v3 * v2->f0x8_32;
        v7 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x8d8_32);
        if (v7 != NULL) {
            v8 = ((struct s_1400016d0_33 *)(((char *)(v5)) + v6));
            v9 = (uint8_t)sub_14546cbb0(*(uint32_u *)(((char *)((void *)v8)) + 156)) != 0 ? v8 : v7;
            sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
            *(uint32_u *)&local_428[144] = 0x93974ab7;
            sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), v9, 0);
            sub_1452a2ef0(((struct s_1452a2ef0_0 *)(local_468)));
            *(uint32_u *)&local_468[24] = 0x4016cbe4;
            *(uint32_u *)&local_468[40] = 0x43c80000;
            sub_140ba5e90(((struct s_14048acc0_0 *)(local_288)), 0, 127, ((struct s_140ba6090_0 *)(local_468)), ((uint64_t)(local_428)), 1, 0);
            sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 544, ((struct s_1401013c0_1 *)(local_288)), 1);
            sub_1452a2430(local_100);
            sub_1452a2430(local_2a0);
        }
    }
    return;
}

void sub_144b019d0(struct class_1466d3810 *a1)
{
    struct s_140da3ba0_0 *v1;
    uint32_t v2, v14, v15, v16, v18, v26;
    struct s_140da3ba0_0 *v3;
    uint64_t v4, v5, v7, v9, v12, v13, v20, v22, v24, v25;
    int32_t v6, v8, v11, v19, v21, v23;
    struct s_144b019d0_32 *v10;
    struct s_144b019d0_33 *v17;
    uint8_t local_148[304];

    v1 = (struct s_140da3ba0_0 *)a1->f0x10_64;
    v2 = a1->f0x768_32;
    if (v2 == 5 || v2 == 2) {
        v3 = (struct s_140da3ba0_0 *)sub_144f200a0(a1->f0x8d8_32);
        if (v3 == NULL) {
            v4 = sub_140da3ba0(v1, 0);
        } else {
            v5 = sub_140da3ba0(v3, 0);
            v4 = sub_140da3ba0(v1, 0);
            if ((uint8_t)v5 != 0) {
                if ((uint8_t)v4 != 0) {
                    return;
                }
                v6 = a1->f0x68_32;
                if (v6 < 1) {
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142d94d40(1, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 2224))))), 1); return;
                }
                v7 = (int64_t)v6 + 1;
                v8 = 0;
                do {
                    v9 = *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v8 << 3) + 40) = v9;
                        v8 = v8 + 1;
                    }
                    v7 = v7 - 1;
                } while (v7 > 1);
                if (v8 == 0) {
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142d94d40(1, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 2224))))), 1); return;
                }
                for (;;) {
                    v10 = ((struct s_14467d7f0_49 *)(*(ptr_u *)(local_148 + ((int64_t)v8 << 3) + 32)));
                    if ((v10->f0xd0_32 & 0x7ff) == 343) break;
                    v11 = v10->f0x68_32;
                    v8 = v8 - 1;
                    if (v11 < 1) goto continue_b18;
                    v12 = (int64_t)v11 + 1;
                    do {
                        v13 = *(uint64_u *)(((char *)((void *)v10)) + (v12 << 3) + 16);
                        if (v13 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v8 << 3) + 40) = v13;
                            v8 = v8 + 1;
                        }
                        v12 = v12 - 1;
                    } while (v12 > 1);
                continue_b18:
                    if (v8 == 0) {
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142d94d40(1, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 2224))))), 1); return;
                    }
                }
                v14 = v10->f0x128_32;
                if (((uint8_t)v14 & 1) != 0) {
                    return;
                }
                v15 = v14 | 1;
                v10->f0x128_32 = v15;
                return;
            }
        }
    } else {
        v4 = sub_140da3ba0(v1, 0);
    }
    v16 = a1->f0x120_32;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
    if ((~v18 & v17->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        return;
    }
    if ((((uint8_t)v4 ^ 1) | (v17->f0x0_64 == 0)) != 0) {
        return;
    }
    v19 = a1->f0x68_32;
    if (v19 < 1) {
        return;
    }
    v20 = (int64_t)v19 + 1;
    v21 = 0;
    do {
        v22 = *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3) + 16);
        if (v22 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v21 << 3) + 40) = v22;
            v21 = v21 + 1;
        }
        v20 = v20 - 1;
    } while (v20 > 1);
    if (v21 == 0) {
        return;
    }
    for (;;) {
        v10 = ((struct s_14467d7f0_49 *)(*(ptr_u *)(local_148 + ((int64_t)v21 << 3) + 32)));
        if ((v10->f0xd0_32 & 0x7ff) == 343) break;
        v23 = v10->f0x68_32;
        v21 = v21 - 1;
        if (v23 < 1) goto continue_b38;
        v24 = (int64_t)v23 + 1;
        do {
            v25 = *(uint64_u *)(((char *)((void *)v10)) + (v24 << 3) + 16);
            if (v25 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v21 << 3) + 40) = v25;
                v21 = v21 + 1;
            }
            v24 = v24 - 1;
        } while (v24 > 1);
    continue_b38:
        if (v21 == 0) {
            return;
        }
    }
    v26 = v10->f0x128_32;
    if (((uint8_t)v26 & 1) == 0) {
        return;
    }
    v15 = v26 & 0xfffffffe;
    v10->f0x128_32 = v15;
    return;
}

void sub_144b01c00(struct class_1466d3810 *a1)
{
    struct s_14004d4a0_0 *v1;
    uint8_t v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    local_21 = 0;
    sub_14004d4a0(v1, 0xaa0f41a2, &local_21);
    local_22 = 0;
    v2 = (uint8_t)sub_144b02a70(a1, &local_22);
    local_23 = v2;
    if (local_21 == v2) {
        return;
    }
    if (local_22 == 1) {
        v3 = a1->f0x268_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            v5 = *(uint32_u *)&g_14abbef40 + 750;
            a1->f0x268_32 = v5;
            v4 = v5;
        }
        if ((uint8_t)sub_144db7770(v4) == 0) {
            return;
        }
    }
    sub_140264ac0(v1, 0xaa0f41a2, &local_23, 0x8000);
    a1->f0x268_32 = 0;
    return;
}

void sub_144b01cb0(struct class_1466d3810 *a1)
{
    uint32_t v1;
    struct s_1402648b0_0 *v2;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    if ((uint8_t)sub_144b029f0(a1) == 0 || (a1->f0x762_8 & 2) != 0) {
        return;
    }
    v1 = a1->f0xadc_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 5000) {
            return;
        }
    }
    v2 = (struct s_1402648b0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v2 != NULL) {
        if ((uint32_t)sub_1402648b0(v2, 0x6e2a4a53) == 1) {
            sub_140437e10(((struct s_140437e10_0 *)(v2)), 0x6fddd1d5, 0);
            local_19 = 255;
            sub_140d454d0(v2, 0xe01f1598, ((uint64_t)(sub_144b013a0)), a1, ((uint64_t)(&local_19)));
            local_1a = 255;
            sub_140d454d0(v2, 0x6fddd1d5, ((uint64_t)(sub_144b013b0)), a1, ((uint64_t)(&local_1a)));
            local_1b = 1;
            sub_140264ac0(v2, 0x73030e66, &local_1b, 0x8000);
            a1->f0xadc_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_144b01da0(struct class_1466d3810 *a1)
{
    uint32_t v1, v3, v4, v16;
    struct s_144b01da0_32 *v2;
    void *v5, *v18, *v19, *v20;
    uint64_t v6, v9, v11, v12, v13, v14, v17;
    struct s_144ef6160_0 *v7;
    struct s_144b01da0_33 *v8;
    struct s_144b01da0_34 *v10;
    bool v15;
    struct class_146216120 *v21;
    uint8_t local_60[64];

    if (a1->f0x768_32 != 1) {
        return;
    }
    v1 = a1->f0x120_32;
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
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = (struct s_144ef6160_0 *)sub_1420580b0(*(uint32_u *)v6);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef6160(v7) == 0) {
        return;
    }
    v8 = (struct s_144b01da0_33 *)a1->f0x10_64;
    v9 = sub_1404c2d80(*(uint32_u *)v6, 65);
    if ((uint32_t)v9 == 0) {
        return;
    }
    if ((uint32_t)sub_144dc06c0((uint32_t)v9) > 3000) {
        return;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (__builtin_expect(!!(v11 == v14), 0)) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v19))->ctor_2(v7);
            v20 = ((char *)(v19)) + 843;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 8;
            v21 = (struct class_146216120 *)sub_140871a00();
            if (__builtin_expect(!!(v21 != NULL), 0)) {
                sub_145ca3af0(((struct s_1403315c0_1 *)(local_60)));
                ((struct class_146216120 *)(v21))->ctor(2, ((struct s_1400016d0_33 *)(v19)), 0, 405, ((uint64_t)(local_60)), 0, 0, 0);
                sub_140871790(v8->f0x9c_32, v21);
            }
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

void sub_144b01f60(struct class_1466d3810 *a1, struct s_140082c90_2 *a2)
{
    uint32_t v1, v10;
    struct s_144b01f60_33 *v2;
    struct s_145224ba0_1 *v3;
    struct s_144b01f60_34 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    void *v12, *v13, *v14;
    struct class_146216120 *v15;
    uint128_t v16;
    uint8_t local_70[60];

    v1 = a1->f0x768_32;
    if (v1 != 5 && v1 != 2) {
        return;
    }
    v2 = (struct s_144b01f60_33 *)a1->f0x10_64;
    if ((uint8_t)sub_140da3ba0(v2, 0) == 0) {
        return;
    }
    v3 = (struct s_145224ba0_1 *)sub_144b02840(a1->f0x8d8_32, a2);
    if (v3 == NULL) {
        return;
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
            ((struct class_14665f830 *)((struct class_14665f830 *)v13))->ctor_2(v3);
            v14 = ((char *)(v13)) + 843;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
            v15 = (struct class_146216120 *)sub_140871a00();
            if (v15 == NULL) {
                return;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v16 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v16;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v15))->ctor(2, ((struct s_1400016d0_33 *)(v13)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(v2->f0x9c_32, v15);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_144b02150(struct s_144b02150_0 *a1, struct s_144b02150_1 *a2)
{
    uint32_t v1, v3, v6, v7, v13, v22;
    struct s_144b02150_32 *v2;
    uint64_t v4, v10;
    struct s_144b02150_33 *v5;
    void *v8, *v9;
    uint8_t v11, v18;
    struct s_144b02150_34 *v12;
    struct s_144b02150_35 *v14;
    struct s_144b02150_36 *v15;
    struct s_144b02150_37 *v16;
    struct s_144b02150_38 *v17;
    uint128_t v19, v20, v21;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144b02150_32 *)sub_145226dc0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x670_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (__builtin_expect(!!(((v6 >> 17) & 0x3ff) != v3 >> 22), 0)) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    v10 = sub_144dc06c0(v2->f0x678_32);
    v11 = ((uint32_t)sub_144dc06c0(v2->f0x67c_32) > 3000) | ((uint32_t)v10 < 0x4e20);
    v12 = (struct s_144b02150_34 *)sub_141680e70(v1);
    if (v12 != NULL) {
        if (v11 == 0) {
            if ((uint8_t)sub_140b8ef90(v12->f0x13c_32) != 0) {
                sub_142d942d0(((struct s_142d942d0_0 *)(v12)), a2, ((struct s_14003d350_38 *)(v9)), (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    v13 = a2->f0x9c_32;
    v14 = (struct s_144b02150_35 *)sub_144da6540(v13);
    if (v14 != NULL) {
        v15 = (struct s_144b02150_36 *)v14->f0x1078_64;
        if (v15 != NULL && v15->f0x1a0_32 + v15->f0x1ac_32 != 0) {
            return;
        }
    }
    v16 = (struct s_144b02150_37 *)sub_144f68b80(v13);
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_144b02150_38 *)sub_1452fb8a0(v16->f0x56f0_32, 1);
    if (v17 == NULL) {
        return;
    }
    if ((v17->f0xb246_8 & 1) != 0) {
        return;
    }
    v18 = ((uint8_t (*)(FD_ANYARGS))VCALL(v17, 17))(v17);
    if ((v11 | v18) == 0 && (v16->f0x58cc_8 & 8) == 0) {
        sub_142d5b6a0(a1, a2); return;
    }
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v19 = v_fsub32x4(local_58, local_68);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if ((uint8_t)sub_144b023f0(a1, a2, ((struct s_1400016d0_33 *)(v9)), ((struct s_1400ea470_0 *)(v16)), v22) != 0) {
        sub_142d5b920(a1, a2, ((struct s_14003d350_38 *)(v9))); return;
    }
    if (v18 != 0) {
        sub_144b026a0(a1, a2, ((struct s_1401ee7c0_32 *)(v9)), ((struct s_140081a30_32 *)(v16)), v22);
    }
    return;
}

int32_t sub_144b023f0(struct s_144b023f0_0 *a1, struct s_144b023f0_1 *a2, struct s_144b023f0_2 *a3, struct s_144b023f0_3 *a4, uint32_t a5)
{
    uint8_t v1, v3, v6, v9;
    struct s_144b023f0_2 *v2, *v4, *v8;
    uint64_t v5;
    struct s_144b023f0_32 *v7;
    struct s_144ffa120_0 *v10;
    struct s_144b023f0_33 *v11;
    struct s_144b023f0_34 *v12;
    struct s_144b023f0_35 *v13;
    uint32_t v14, v19;
    struct s_144b023f0_36 *v15;
    void *v16;
    struct s_144b023f0_37 *v17;
    struct s_144b023f0_38 *v18;
    struct s_144e40a00_0 *v20;
    uint128_t v21, v22, v23, v24;
    float v25, v26, v28;
    bool v27;
    uint32_t local_5c;
    uint128_t local_58;

    sub_140019da0(a4->f0xcc00_32, &local_5c);
    if ((uint8_t)sub_141cc7a70(a4, local_5c, 1, 1) == 0) {
        return 0;
    }
    v1 = a3->f0x30_8;
    if (!(v1 == 2)) {
        if (v1 != 3) {
            return 0;
        }
        v7 = (struct s_144b023f0_32 *)sub_144dd7540(a3->f0x9c_32);
        if (v7 == NULL) {
            v3 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a3, 0);
            v5 = 0;
            v6 = 0;
        } else {
            v8 = (struct s_144b023f0_2 *)v7->f0x898_64;
            v9 = (v7->f0x10_8 & 0x20) == 0;
            v3 = (uint8_t)sub_144ebbed0(a3);
            if (__builtin_expect(!!(((v8 == NULL) | v9) == 0), 1)) {
                v5 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v8, 0);
                v6 = 1;
            } else {
                v5 = 0;
                v6 = 0;
            }
        }
    } else {
        v2 = (struct s_144b023f0_2 *)sub_144eb3750(a3->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v2, 0);
        v4 = v2;
        v5 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a3, 0);
        a3 = v4;
        v6 = 1;
    }
    if (v3 == 0 && (uint8_t)v5 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140263e20(a3, a2) != 0), 0)) {
        return 0;
    }
    v10 = (struct s_144ffa120_0 *)sub_144f20050(a3->f0x9c_32);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_144b023f0_33 *)sub_144ffa120(v10, a2);
    if (v11 == NULL) {
        return 0;
    }
    if ((v11->f0x215_8 & 2) == 0 || (int32_t)v11->f0x208_32 > 2) {
        return 0;
    }
    v12 = (struct s_144b023f0_34 *)sub_144dd7540(a1->f0x9c_32);
    if (v12 == NULL || (v12->f0x10_8 & 0x20) == 0) {
        v13 = NULL;
    } else {
        v13 = (struct s_144b023f0_35 *)v12->f0x898_64;
    }
    v14 = a2->f0x9c_32;
    v15 = (struct s_144b023f0_36 *)sub_144dd7540(v14);
    if (v15 == NULL || (v15->f0x10_8 & 0x20) == 0) {
        v16 = NULL;
    } else {
        v16 = (void *)v15->f0x898_64;
    }
    if (__builtin_expect(!!(v13 != v16), 1)) {
        return 0;
    }
    if (v13 == NULL) {
        v17 = (struct s_144b023f0_37 *)sub_144d9f7c0(v14);
        if (v17 != NULL) {
            v18 = (struct s_144b023f0_38 *)sub_144edcaf0(v17);
            v19 = v18->f0xc_32;
            if (v19 == 0 || v19 - 2 < 3) {
                return 0;
            }
            if (__builtin_expect(!!(v19 != 1), 0)) {
                if ((uint8_t)sub_140a422f0(sub_144e2d5a0(v18, ((struct s_1400016d0_33 *)(v17->f0x8_64 & 0xfffffffffffffff0)), &local_58, 0, 0)) != 1) {
                    return 0;
                }
            }
        }
    } else {
        v20 = (struct s_144e40a00_0 *)sub_1450bb780(v13->f0x9c_32);
        if (v20 != NULL) {
            ((void (*)(FD_ANYARGS))sub_140a71480)(v13,   &v21);
            sub_144e40a00(v20, &local_58);
            v22 = local_58;
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            if (v25 > as_f32((uint32_t)v21) * as_f32((uint32_t)v21)) {
                return 0;
            }
            if (1.0f > v25) {
                return 0;
            }
        }
    }
    v26 = as_f32(a5);
    v27 = v13 != NULL;
    if (v6 != 0) {
        v28 = 625.0f;
    } else {
        v28 = *(float_u *)(g_146184488 + ((uint64_t)v27 << 2));
    }
    return (uint32_t)!(v26 > v28);
}

void sub_144b026a0(struct s_144b026a0_0 *a1, struct s_140c28fd0_1 *a2, struct s_144b026a0_2 *a3, struct s_144b026a0_3 *a4, uint32_t a5)
{
    struct s_144b026a0_32 *v1;
    struct s_144b026a0_33 *v2;
    uint32_t v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7, v8;
    float v9, v12;
    uint8_t v10;
    struct s_144b026a0_34 *v11;
    struct s_144b026a0_35 *v13;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_144b026a0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144b026a0_33 *)v1->f0x898_64;
        if (((v2 != NULL) & (v1->f0x10_8 >> 5)) == 1) {
            v3 = v2->f0x9c_32;
            if (sub_144eb3750(v3) != (uint64_t)a2) {
                return;
            }
            v4 = (struct s_144e40a00_0 *)sub_1450bb780(v3);
            if (v4 != NULL) {
                ((void (*)(FD_ANYARGS))sub_140a71480)(v2,   &v5);
                sub_144e40a00(v4, &local_58);
                v6 = local_58;
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                if (v9 > as_f32((uint32_t)v5) * as_f32((uint32_t)v5)) {
                    return;
                }
                if (1.0f > v9) {
                    return;
                }
            }
        }
    }
    sub_140019da0(a4->f0xcc00_32, &local_5c);
    if ((uint8_t)sub_140c28fd0(local_5c, a2, 0x1ffff) == 0) {
        return;
    }
    v10 = a3->f0x30_8;
    if (v10 == 3) {
        v11 = (struct s_144b026a0_34 *)sub_144dd7540(a3->f0x9c_32);
        if (v11 == NULL) {
            v12 = 900.0f;
        } else {
            v13 = (struct s_144b026a0_35 *)v11->f0x898_64;
            if (((v13 != NULL) & (v11->f0x10_8 >> 5)) != 1) {
                v12 = 900.0f;
            } else {
                if (v13->f0xfa_8 != 0) {
                    return;
                }
                v12 = 2025.0f;
            }
        }
    } else if (v10 != 2) {
        v12 = 900.0f;
    } else {
        if (a3->f0xfa_8 != 0) {
            return;
        }
        if (sub_144eb3750(a3->f0x9c_32) == 0) {
            return;
        }
        v12 = 2025.0f;
    }
    if (as_f32(a5) > v12) {
        return;
    }
    sub_142d5bab0(a1, a2, a3);
    return;
}

void *sub_144b02840(uint32_t a1, struct s_140082c90_2 *a2)
{
    struct s_144b02840_32 *v1;
    struct s_144f02e30_0 *v2;
    struct s_144b02840_33 *v3;
    int32_t v4;
    void *v5, *v12;
    uint64_t v6;
    uint8_t v7;
    uint32_t v8, v10, v11;
    struct s_144b02840_34 *v9;

    v1 = (struct s_144b02840_32 *)sub_144f200a0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_144b02950(v1, a2) != 0) {
        return (void *)v1;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_144b02840_33 *)sub_144f02e30(v2, 0);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x1004_32;
    if (v4 < 1) {
        return NULL;
    }
    v5 = ((char *)((void *)v3)) + 48;
    v6 = 0;
    do {
        v7 = *(uint8_t *)(((char *)((void *)v3)) + v6 + 4080);
        if (v7 > 19) break;
        v8 = *(uint32_u *)(((char *)(v5)) + ((uint32_t)((uint64_t)v7 * 3) << 6) + 16);
        if (v8 == 0x1ffff) goto continue_b12;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) goto continue_b12;
        if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b12;
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v1 = ((struct s_1400016d0_33 *)(((char *)(v12)) + v10 * v9->f0x8_32));
            if ((uint8_t)sub_144b02950(v1, a2) != 0) {
                return (void *)v1;
            }
        }
    continue_b12:
        v6 = v6 + 1;
    } while ((uint64_t)v4 != v6);
    return NULL;
}

int8_t sub_144b02950(struct s_144b02950_0 *a1, struct s_140082c90_2 *a2)
{
    uint32_t v1, v3;
    struct s_144b02950_32 *v2;
    struct s_144b02950_33 *v4;
    uint64_t v5;

    if (__builtin_expect(!!((uint8_t)sub_144ef6160(a1) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144b02950_32 *)sub_144ef6110(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if (sub_144f81f90(v2->f0x128_32) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_144b02950_33 *)sub_144e59150(v3);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        if (((uint32_t)*(uint16_u *)(((char *)(sub_144ef6450(v4->f0x15c_16))) + 116) & 0x1e0) != 0) {
            return 0;
        }
    }
    v5 = sub_140082c90(a1, 146, a2);
    if ((uint32_t)v5 != 0) {
        return 1;
    }
    return sub_1450a0e20(a1, 0);
}

int8_t sub_144b029f0(struct class_1466d3810 *a1)
{
    struct s_144b029f0_32 *v1;
    struct s_144b029f0_33 *v2;
    uint64_t v3;
    uint8_t local_29[1];

    if (2.5f >= a1->f0xd4_f32) {
        return 0;
    }
    v1 = (struct s_144b029f0_32 *)a1->f0x10_64;
    v2 = (struct s_144b029f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL && !(2.5f >= v2->f0x1630_f32)) {
        if ((uint8_t)sub_144b02a70(a1, local_29) == 0) {
            v3 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0))));
            return (uint32_t)v3 != 4;
        }
    }
    return 0;
}

int32_t sub_144b02a70(struct class_1466d3810 *a1, void *a2)
{
    uint64_t rdi;
    uint32_t v1, v4, v5, v6, v8;
    struct s_144b02a70_33 *v2;
    struct s_144b02a70_32 *v3;
    uint64_t v7, v11;
    struct s_144b02a70_34 *v9;
    struct s_144ef6160_0 *v10;

    v1 = a1->f0x120_32;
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
            v2 = (struct s_144b02a70_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x768_32;
    if (v6 != 1) {
        if (v6 != 4) {
            return 0;
        }
        v7 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0))));
        if (v2 != NULL) {
            if ((uint32_t)v7 == 4) {
                return 0;
            }
            v7 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v2, 0, 0))));
        }
        return (rdi & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 != 4);
    }
    if (v2 == NULL) {
        return 0;
    }
    v8 = v2->f0x9c_32;
    v9 = (struct s_144b02a70_34 *)sub_144fa1860(v8);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if ((v9->f0xe48_8 & 1) != 0) {
            *(uint8_t *)a2 = 1;
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
    }
    v10 = (struct s_144ef6160_0 *)sub_1420580b0(v8);
    if (v10 != NULL) {
        if ((uint8_t)sub_144ef6160(v10) != 0) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0)))) == 4) {
        return 0;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v2, 0, 0)))) == 4) {
        return 0;
    }
    v11 = sub_144da10f0(v2->f0x9c_32);
    if (v11 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v11 + 288)), 40) != -1) {
            return 1;
        }
    }
    return 0;
}

void sub_144b02bf0(void *a1, struct s_144b02bf0_1 *a2, int8_t a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14;
    uint32_t v12;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = sub_140566f90((uint32_t)a3, a2, 0, 0, 0);
    if ((uint32_t)v1 == -1) {
        *(uint128_t *)a1 = 0;
    } else {
        sub_14096c770(local_98, a2, (uint32_t)v1, 0, 0);
        if (a3 != 1) {
            v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)&local_98[48]);
            v3 = v_fmul32x4(v2, v2);
        } else {
            v4 = *(uint128_t *)&local_98[16];
            v3 = v_fmul32x4(v4, v4);
            v2 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v5 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2), 0x3f80000000000000);
        VCALL(a2, 142)(a2, &local_a8, 0, 0.0078125);
        if (__builtin_expect(!!(*(int32_u *)&g_14a9452f4 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
            v10 = *(uint32_u *)&g_14a9452f0;
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9, *(uint128_u *)&local_98[48]);
            return;
        }
        v11 = v_fmul32x4(v9, local_a8);
        sub_1455db8cc(&g_14a9452f4);
        if (*(uint32_u *)&g_14a9452f4 != -1) {
            v10 = *(uint32_u *)&g_14a9452f0;
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9, *(uint128_u *)&local_98[48]);
            return;
        }
        if (a3 == 1) {
            v12 = 0x3e6b851f;
        } else {
            v13 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v12 = v_select32x4(insert128(0x3f6e147b, (uint32_t)-(int32_t)(0.93f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), 0, 32), u128(0x3f8b851e3f8b851e, 0x3f8b851e3f8b851e), u128(0x3f451eb83f451eb8, 0x3f451eb83f451eb8));
        }
        *(uint32_u *)&g_14a9452f0 = v12;
        sub_1455db934(&g_14a9452f4);
        v10 = *(uint32_u *)&g_14a9452f0;
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v9, *(uint128_u *)&local_98[48]);
    }
    return;
}

void sub_144b02dd0(struct s_144b02dd0_0 *a1)
{
    struct s_144b02dd0_32 *v1;
    struct s_144b02dd0_33 *v2;

    if ((uint8_t)sub_1406ceb60(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_144b02dd0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144b02dd0_33 *)v1->f0x1dc0_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x918dbd5a)   != 0) {
                sub_142fd77f0(((struct s_1400778c0_32 *)(v2)), 0, 0); return;
            }
        }
    }
    return;
}

void sub_144b02e30(struct class_1466d3810 *a1)
{
    sub_14139ebd0(((struct class_1466d3da0 *)(((char *)((void *)a1)) + 2688)));
    ((struct class_1464770c0 *)((struct class_1464770c0 *)((uint64_t)a1 + 2320)))->vf6(); return;
}

void sub_144b02e60(uint32_t a1, struct s_144b02e60_1 *a2)
{
    struct s_144b02e60_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_143c963f0_0 *v6;
    struct s_142fd77f0_0 *v7;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = sub_1406ceb60(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
        if ((uint8_t)v5 != (uint8_t)sub_1406ceb60(a2->f0x9c_32)) {
            v6 = (struct s_143c963f0_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v6 != NULL) {
                v7 = (struct s_142fd77f0_0 *)sub_143c963f0(v6);
                sub_142fd77f0(v7, (uint8_t)v5, 0); return;
            }
        }
    }
    return;
}

void sub_144b02f10(struct class_1466d3810 *a1)
{
    if ((uint8_t)sub_144b03a30(a1) == 0) {
        return;
    }
    sub_1414455f0(((struct class_1464770c0 *)(((char *)((void *)a1)) + 2320))); return;
}

int8_t sub_144b02f40(int32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1436003b0(a2, 2);
    if ((uint8_t)v1 == (uint8_t)(a1 < 0)) {
        v2 = 1;
    } else {
        v3 = sub_1436003b0(a2, 3);
        v2 = !(((uint32_t)a1 >> 30) & 1) ^ (uint8_t)v3;
    }
    return v2;
}

void sub_144b02f90(uint32_t a1)
{
    struct s_144b02f90_32 *v1;
    struct s_144b02f90_33 *v2;
    uint64_t v3;

    v1 = (struct s_144b02f90_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144b02f90_33 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 221);
        if (v2 != NULL) {
            v3 = sub_143600340(a1);
            if (v2->f0x760_32 != (uint32_t)v3) {
                sub_144b34870(v2, (uint32_t)v3); return;
            }
        }
    }
    return;
}

int8_t sub_144b02ff0(struct class_1466d3810 *a1, struct s_144afbe10_1 *a2)
{
    uint128_t local_28;

    if ((uint8_t)sub_144afbe10(a1->f0x120_32, a2) != 0) {
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144b03880(a1, &local_28);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1856))) & 7) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 11);
            return 1;
        }
    }
    return 0;
}

int32_t sub_144b03060(struct class_1466d3810 *a1, struct s_144ae8f20_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v3;
    uint32_t v2, v5;
    struct s_144b03060_32 *v4;

    v1 = sub_144ae8f20(a1, a2, a3, a4, a5);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    v2 = a1->f0x120_32;
    if (v2 == 0x1ffff) {
        v3 = 10;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
        return (uint64_t)(uint32_t)v1;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000) && v4->f0x0_64 != 0) {
            if ((uint8_t)sub_144afda70(v2) != 0) {
                v3 = 9;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                return (uint64_t)(uint32_t)v1;
            }
        }
    }
    v3 = 10;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
    return (uint64_t)(uint32_t)v1;
}

void sub_144b030f0(struct class_1466d3810 *a1, struct s_144b030f0_1 *a2)
{
    struct s_144b030f0_32 *v1;
    uint32_t v2, v3, v6;
    struct s_1403e5eb0_0 *v4;
    uint64_t v5;

    v1 = (struct s_144b030f0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 221) {
        if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x9d0_8) != 0) {
            a1->f0x794_32 = 0;
            return;
        }
        v2 = v1->f0xa44_32;
        if (v2 != 0) {
            v3 = v2;
            a1->f0x794_32 = v3;
            return;
        }
    }
    v4 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_14197a540(v4);
    v6 = a1->f0x794_32;
    if ((uint8_t)v5 == 0) {
        if (v6 == 0) {
            return;
        }
        if ((uint8_t)sub_144b2aa00(a2->f0x9c_32) != 0) {
            return;
        }
        a1->f0x794_32 = 0;
        return;
    }
    if (v6 != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    a1->f0x794_32 = v3;
    return;
}

void sub_144b031a0(struct class_1466d3810 *a1, struct s_144b031a0_1 *a2)
{
    struct s_144b031a0_32 *v1;
    struct s_144b031a0_33 *v2;
    uint32_t v3, v5, v6, v10, v12, v13;
    struct s_144b031a0_34 *v4;
    uint8_t v7;
    uint64_t v8;
    struct s_144b031a0_35 *v9;
    struct s_144b031a0_36 *v11;

    v1 = (struct s_144b031a0_32 *)a1->f0x10_64;
    if (sub_1452e6fb0(v1, 1, 1) != 0) {
        return;
    }
    v2 = (struct s_144b031a0_33 *)sub_1452e6fb0(a2, 1, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x188_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000) && (uint64_t)v2 == v5 * v4->f0x8_32 + v4->f0x0_64) {
            return;
        }
    }
    if ((uint8_t)sub_144ae99e0(a1, 0, v2, 1) != 0) {
        return;
    }
    if ((uint8_t)sub_14385e800(a2, v1, 1, 0) == 0) {
        return;
    }
    v7 = v2->f0xfa_8;
    if ((((v7 & 0xfe) == 10) | ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v7) - 12) < 253)) == 0) {
        if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v2->f0x20_64)), v7) == 0) {
            return;
        }
    }
    v8 = sub_144eb3780(v2->f0x9c_32);
    if (v8 == 0) {
        return;
    }
    if ((int32_t)sub_14575ed60(((struct s_14575ed60_0 *)(v8 + 64)), 1, 1, v1, 1, 0, 0, 1) >= 1) {
        v9 = (struct s_144b031a0_35 *)sub_144dd7540(v1->f0x9c_32);
        if (v9 == NULL) {
            a1->f0x184_32 = 0;
            return;
        }
        if ((uint8_t)sub_1417e38a0(((struct s_14096a6c0_0 *)(((char *)((void *)v9)) + 2744))) != 0) {
            a1->f0x184_32 = 0;
            return;
        }
        v10 = a1->f0x184_32;
        if (v10 == 0) {
            a1->f0x184_32 = v9->f0xb00_32;
            return;
        }
        v11 = (struct s_144b031a0_36 *)sub_144dd7540(a2->f0x9c_32);
        if (v11 == NULL || (v11->f0x54c_8 & 0x10) == 0) {
            v12 = v10;
        } else {
            v13 = *(uint32_u *)&g_14abbef40;
            a1->f0x184_32 = v13;
            v12 = v13;
        }
        if ((uint32_t)sub_144dc06c0(v12) < 7000) {
            return;
        }
        if ((uint32_t)sub_144dc06c0(v9->f0xb00_32) > 1000) {
            return;
        }
    }
    if ((uint8_t)sub_142d598a0(v1, a2, v2, 0) != 0) {
        a1->f0x188_32 = 0x1ffff;
    }
    return;
}

void sub_144b033a0(struct class_1466d3810 *a1, struct s_144b033a0_1 *a2, struct s_144b033a0_2 *a3)
{
    uint64_t v1, v4, v6, v7, v12, v23, v27, v33, v34, v40, v42, v43;
    uint32_t v2, v3, v11, v14, v15, v22, v25, v26, v30, v31, v39, v41;
    void *v5, *v9, *v10, *v16, *v28, *v32;
    struct s_140373390_0 *v8;
    struct s_144b033a0_32 *v13;
    uint128_t v17, v19, v20, v21;
    struct s_144b033a0_34 *v18;
    struct s_144b033a0_35 *v24;
    struct s_144b033a0_36 *v29;
    uint8_t v35, v36, v37;
    struct s_144b033a0_33 *v38;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_260[24];
    uint8_t local_248[228];
    uint8_t local_128[20];

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return;
    }
    if (5.0f > a1->f0xd4_f32) {
        return;
    }
    if ((uint8_t)sub_1452e9060(61) == 0) {
        return;
    }
    v1 = sub_1452e9060(73);
    if (((uint8_t)sub_1452e9060(74) | (uint8_t)v1) != 1) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140ad67e0(a2) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_144db7770(a1->f0x15c_32) == 0) {
        return;
    }
    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v2 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            return;
        }
    }
    if ((~a3->f0xa4_32 & 0x7ffe) != 0) {
        v3 = a3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
            return;
        }
    }
    v4 = sub_144f3aef0(a2->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    v5 = (void *)(v4 + 16);
    v6 = sub_1450e52e0(v5, 54);
    v7 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 54);
    if ((uint32_t)v6 != 0 && (uint32_t)v7 < 0x15f90) {
        return;
    }
    v8 = (struct s_140373390_0 *)sub_144f20050(a2->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    sub_140373390(v8, ((struct s_140064f50_2 *)(local_260)));
    v9 = *(ptr_u *)&local_260[8];
    v10 = *(ptr_u *)&local_260[16];
    while (v9 != v10) {
        v11 = *(uint32_u *)v9;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_b21;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) goto continue_b21;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b21;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_b21;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b21;
        *(ptr_u *)local_260 = v9;
        v17 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v18 = ((struct s_140001440_32 *)(((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32));
        for (;;) {
            if (sub_144eb3750(v18->f0x9c_32) == 0) {
                local_288 = v17;
                sub_144dc3790(&local_288, local_248);
                local_298 = *(uint128_t *)(((char *)((void *)v18)) + 112);
                sub_144dc3790(&local_298, &local_278);
                v19 = v_fsub32x4(*(uint128_t *)local_248, local_278);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                if (900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
                    return;
                }
            }
            v9 = ((char *)(v9)) + 4;
            for (;;) {
                if (v9 == v10) goto break_b22;
                v22 = *(uint32_u *)v9;
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 != 0x1ffff) {
                    v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                    if (v24 != NULL) {
                        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                        if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                            v26 = v24->f0x30_32;
                            if ((v25 & v26) != v26) {
                                v27 = 0;
                                goto continue_b41;
                            }
                            v27 = v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64;
                            goto continue_b41;
                        }
                    }
                }
                v27 = 0;
            continue_b41:
                v28 = ((char *)(v9)) + 4;
                if (v27 != 0) {
                    if ((uint32_t)v23 == 0x1ffff) {
                        v9 = v28;
                        goto break_b22;
                    }
                    v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                    if (v29 == NULL) {
                        v9 = v28;
                        goto break_b22;
                    }
                    v30 = *(uint32_u *)(v29->f0x28_64 + (v23 << 2));
                    if (((v30 >> 17) & 0x3ff) != v22 >> 22) {
                        v9 = v28;
                        goto break_b22;
                    }
                    v31 = v29->f0x30_32;
                    if ((v30 & v31) == v31) break;
                    v9 = v28;
                    goto break_b22;
                }
                v9 = v28;
            }
            v32 = (void *)v29->f0x0_64;
            if (v32 == NULL) goto break_b22;
            v18 = ((struct s_140001440_32 *)(((char *)(v32)) + v29->f0x8_32 * (uint32_t)v23));
        }
    continue_b21:
        v9 = ((char *)(v9)) + 4;
    }
break_b22:
    v33 = sub_1450e52e0(v5, 250);
    v34 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v33, 250);
    v35 = a1->f0x168_8;
    if (__builtin_expect(!!((((uint32_t)v34 < 0x61a9) | (((uint32_t)v33 == 0) | (v35 ^ 1))) != 0), 0)) {
        v36 = v35;
    } else {
        a1->f0x168_8 = 0;
        v36 = 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_248)));
    *(uint32_u *)&local_128[16] = v36 != 0 ? (uint32_t)0x77573ea7 : 0xe957b7c8;
    v37 = a3->f0x30_8;
    v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3))));
    v39 = (uint32_t)(((uint64_t)a3 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_248[56] = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_248[23] = 1;
    *(uint8_t *)&local_248[17] = 1;
    if ((uint8_t)sub_141774370(a2, ((struct s_140fbd330_1 *)(local_248)), 0) != 0) {
        v40 = *(uint64_u *)&g_146df5b88;
        v41 = *(uint32_u *)&g_14abbef40;
        v42 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
        *(uint64_u *)&g_146df5b88 = v42;
        a1->f0x15c_32 = v41 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v42 & 0x7fff) * 0.22888184f) + 7500;
        a1->f0x168_8 = v36 ^ 1;
        sub_145478af0(v5, 250, v41);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
    if (*(uint16_u *)&local_248[226] != 0) {
        v43 = *(uint64_u *)&local_248[216];
        if (__builtin_expect(!!(v43 != 0), 0)) {
            sub_144d9c130(v43);
        }
    }
    return;
}

void sub_144b03880(struct class_1466d3810 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_144b03880_32 *v2;
    void *v5, *v7;
    uint128_t v6, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x120_32;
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
            v6 = *(uint128_t *)a2;
            v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
            local_68 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = v6;
            sub_144dc3790(&local_78, &local_58);
            v8 = v_fsub32x4(local_58, local_48);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 900.0f)) {
                sub_144b03990(((struct s_140001440_32 *)(v7)), ((char *)((void *)a1)) + 1856, ((char *)((void *)a1)) + 1872); return;
            }
        }
    }
    return;
}

void sub_144b03990(struct s_144b03990_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    struct s_144b03990_32 *v2;
    void *v3;
    struct s_1450cb0e0_0 *v4;
    uint8_t local_98[21];
    uint64_t local_78;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    v2 = (struct s_144b03990_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x10c0_64;
    if (v3 == NULL) {
        return;
    }
    sub_142831820(((struct s_14013ffb0_0 *)(((char *)(v3)) + 352)), ((struct s_142831820_1 *)(local_98)), a1);
    if (*(uint8_t *)&local_98[20] == 1) {
        *(uint128_t *)a2 = *(uint128_t *)local_98;
        *(uint32_u *)a3 = *(uint32_u *)&local_98[16];
    }
    v4 = (struct s_1450cb0e0_0 *)local_78;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_78);
    }
    return;
}

int32_t sub_144b03a30(struct class_1466d3810 *a1)
{
    uint32_t v1, v3, v5, v6, v9;
    struct s_144b03a30_33 *v2;
    struct s_144b03a30_34 *v4;
    void *v7, *v8;
    uint64_t v10, v11, v12;

    if ((a1->f0x761_8 & 2) == 0) {
    L_b13:
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_1404b7040(v1) != 0) {
        return 0;
    }
    v2 = (struct s_144b03a30_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (10.0f >= v2->f0x1630_f32) {
        return 0;
    }
    v3 = a1->f0x120_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    if (sub_1402eb370(((struct s_1400016d0_33 *)(v8)), 0) != 0) {
        v9 = 0;
    } else {
        v10 = sub_144e6ea40(*(uint32_u *)(((char *)(v8)) + 156));
        if (v10 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v10))))), 0xf95c0205) != 0) goto L_b13;
        }
        v11 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v11 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v11))))), 0xf95c0205) != 0) goto L_b13;
        }
        v12 = sub_144b03b70(((struct s_144ae92d0_35 *)(a1->f0x20_64)), a1->f0x68_32);
        v9 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
    }
    return v9;
}

uint64_t sub_144b03b70(struct s_144b03b70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (((a1 == NULL) | (a2 == 0)) == 0) {
        v1 = a1->f0xd0_32;
        if ((v1 & 0x7ff) == 221) {
            v2 = (int32_t)(v1 << 7) >> 25;
            if (v2 <= 20) {
                v3 = (uint32_t)0x180004 >> ((uint8_t)v2 & 0x1f);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
