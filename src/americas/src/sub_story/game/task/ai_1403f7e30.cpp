#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14012a2a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/camera/camera_1403869d0.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140408540.h"
#include "americas/src/sub_story/game/task/ai_140408f90.h"
#include "americas/src/sub_story/game/task/ai_14040a6b0.h"
#include "americas/src/sub_story/game/task/ai_14040a820.h"
#include "americas/src/sub_story/game/task/ai_14040b390.h"
#include "americas/src/sub_story/game/task/ai_14040b420.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/camera/camera_14078c050.h"
#include "americas/src/sub_story/game/task/ai_14079e950.h"
#include "americas/src/sub_story/game/peds/peds_1407bf2c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1408fc8e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140999f30.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e80f90.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3780.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee6190.h"
#include "americas/src/sub_story/game/task/ai_140ee63d0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140f2f640.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/task/ai_1410ed660.h"
#include "americas/src/sub_story/game/streaming/streaming_1410edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc390.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/network/network_1411ccac0.h"
#include "americas/src/sub_story/game/network/network_1411ccaf0.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_1412e64d0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141348410.h"
#include "americas/src/sub_story/game/animation/animation_1413712d0.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/renderer/renderer_141415580.h"
#include "americas/src/sub_story/game/task/ai_141444640.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/audio/audio_14149de60.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/task/ai_1414f4cb0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/scene/scene_1415977a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b3400.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4280.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/physics/physics_1416ce740.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/task/ai_14172d6a0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418322e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832460.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141985e70.h"
#include "americas/src/sub_story/game/script/script_1419fd580.h"
#include "americas/src/sub_story/game/camera/camera_141a41cd0.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/task/ai_142023950.h"
#include "americas/src/sub_story/game/task/ai_142023e70.h"
#include "americas/src/sub_story/game/task/ai_1420242c0.h"
#include "americas/src/sub_story/game/audio/audio_1420ce9a0.h"
#include "americas/src/sub_story/game/audio/audio_1420ceae0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/script/script_142aaa9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd8400.h"
#include "americas/src/sub_story/game/task/ai_142cfad60.h"
#include "americas/src/sub_story/game/task/ai_143411290.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"
#include "americas/src/sub_story/game/task/ai_1434215d0.h"
#include "americas/src/sub_story/game/task/ai_143422dd0.h"
#include "americas/src/sub_story/game/task/ai_143423510.h"
#include "americas/src/sub_story/game/task/FleeGoal.h"
#include "americas/src/sub_story/game/task/ai_1434284b0.h"
#include "americas/src/sub_story/game/task/ai_143428fe0.h"
#include "americas/src/sub_story/game/task/ai_1434291e0.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_143439dd0.h"
#include "americas/src/sub_story/game/task/ai_143439e30.h"
#include "americas/src/sub_story/game/task/ai_14344ea10.h"
#include "americas/src/sub_story/game/task/ai_14344ea50.h"
#include "americas/src/sub_story/game/frontend/frontend_1435382f0.h"
#include "americas/src/sub_story/game/task/ai_1438a76e0.h"
#include "americas/src/sub_story/game/task/ai_143a91a10.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/audio/audio_1440b32d0.h"
#include "americas/src/sub_story/game/system/system_1443bb840.h"
#include "americas/src/sub_story/game/system/system_1443bb8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda060.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee28e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/audio/audio_144f20110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/task/ai_145255c30.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a2e50.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_145311e50.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145359a10.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8900.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bd2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0900.h"
#include "americas/src/sub_story/game/task/ai_145d58b40.h"
#include "americas/src/sub_story/game/task/ai_145d58ec0.h"
#include "americas/src/sub_story/game/network/network_145dedb20.h"
#include "americas/src/sub_story/game/task/ai_145edcb60.h"
#include "americas/src/sub_story/game/task/ai_145edcee0.h"
#include "americas/src/sub_story/game/task/ai_145edcf10.h"

void sub_1403f7e30(struct s_1403f7e30_0 *a1, struct s_1403f7e30_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v17, v19, v20, v23, v82, v83, v160;
    void *v2, *v13, *v15, *v33, *v34, *v45, *v46, *v57, *v58, *v73, *v74, *v93, *v94, *v109, *v110, *v121,
        *v122, *v133, *v134;
    struct s_1403f7e30_33 *v3;
    struct s_1403f7e30_34 *v4, *v6, *v10, *v12, *v14, *v16;
    uint32_t v5, v8, v9, v11, v21, v22, v31, v43, v55, v71, v91, v107, v119, v131;
    struct s_1403f7e30_35 *v7;
    struct s_1403f7e30_39 *v18;
    uint128_t v24, v36, v48, v60, v64, v76, v84, v96, v100, v112, v124, v136, v140, v144, v148, v152,
        v156, v161;
    struct s_1403f7e30_36 *v25;
    uint64_t v26, v27, v28, v29, v32, v38, v39, v40, v41, v44, v50, v51, v52, v53, v56, v66, v67, v68,
        v69, v72, v80, v81, v86, v87, v88, v89, v92, v102, v103, v104, v105, v108, v114, v115, v116, v117,
        v120, v126, v127, v128, v129, v132;
    bool v30, v42, v54, v70, v90, v106, v118, v130;
    int32_t v35, v47, v59, v63, v75, v79, v95, v99, v111, v123, v135, v139, v143, v147, v151, v155, v159,
        v164;
    struct s_1403f7e30_37 *v37;
    struct s_1403f7e30_46 *v49;
    struct s_1403f7e30_54 *v61;
    struct class_146402720 *v62;
    struct s_1403f7e30_44 *v65;
    struct s_1403f7e30_52 *v77;
    struct class_1464025a0 *v78;
    struct s_1403f7e30_42 *v85;
    struct s_1403f7e30_43 *v97;
    struct class_146402660 *v98;
    struct s_1403f7e30_40 *v101;
    struct s_1403f7e30_38 *v113;
    struct s_1403f7e30_41 *v125;
    struct s_1403f7e30_45 *v137;
    struct class_146402350 *v138;
    struct s_1403f7e30_47 *v141;
    struct class_1464027e0 *v142;
    struct s_1403f7e30_50 *v145;
    struct class_1464023b0 *v146;
    struct s_1403f7e30_48 *v149;
    struct class_1464024e0 *v150;
    struct s_1403f7e30_49 *v153;
    struct class_146402540 *v154;
    struct s_1403f7e30_51 *v157;
    struct class_146402600 *v158;
    struct s_1403f7e30_53 *v162;
    struct class_1464026c0 *v163;

    v1 = a5;
    if (__builtin_expect(!!(a2->f0x0_64 == 0), 1)) {
        return;
    }
    sub_1403f91b0(a1);
    a1->f0x44d_8 = v1;
    a1->f0x90_64 = a2->f0x0_64;
    v2 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)v2;
    a1->f0xad_64 = a2->f0x1d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 184)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)));
    a1->f0xd0_64 = a2->f0x40_64;
    memcpy(((char *)((void *)a1)) + 224, ((char *)((void *)a2)) + 80, 200);
    sub_1403fb880(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
    if (a1->f0x44e_8 == 1) {
        a1->f0x1a5_8 = a1->f0x1a5_8 | 1;
        a1->f0x44e_8 = 0;
    }
    v3 = (struct s_1403f7e30_33 *)sub_144f20110(((struct s_1400016d0_33 *)(a1->f0x90_64)));
    v4 = (struct s_1403f7e30_34 *)sub_1403f8f70(((struct s_1400016d0_33 *)(a1->f0x90_64)));
    if (v4 != NULL) {
        v5 = v4->f0x800_32;
        if (v5 == 0x1ffff) {
            v6 = (struct s_1403f7e30_34 *)sub_1403f9db0(v3->f0x4_32, ((struct s_1401013c0_1 *)(v2)));
            ((void (*)(FD_ANYARGS))sub_1403f97f0)(v4, v6,   &v4);
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v5 ^ v9) > 0x1ffff) {
                v10 = (struct s_1403f7e30_34 *)sub_1403f9db0(v3->f0x4_32, ((struct s_1401013c0_1 *)(v2)));
                ((void (*)(FD_ANYARGS))sub_1403f97f0)(v4, v10,   &v4);
            } else {
                v11 = v7->f0x30_32;
                if ((v9 & v11) != v11) {
                    v12 = (struct s_1403f7e30_34 *)sub_1403f9db0(v3->f0x4_32, ((struct s_1401013c0_1 *)(v2)));
                    ((void (*)(FD_ANYARGS))sub_1403f97f0)(v4, v12,   &v4);
                } else {
                    v13 = (void *)v7->f0x0_64;
                    if (v13 == NULL) {
                        v14 = (struct s_1403f7e30_34 *)sub_1403f9db0(v3->f0x4_32, ((struct s_1401013c0_1 *)(v2)));
                        ((void (*)(FD_ANYARGS))sub_1403f97f0)(v4, v14,   &v4);
                    } else {
                        v15 = ((char *)(v13)) + v8 * v7->f0x8_32;
                        v16 = (struct s_1403f7e30_34 *)sub_1403f9db0(v3->f0x4_32, ((struct s_1401013c0_1 *)(v2)));
                        if (v16 == v15) {
                            v4 = v16;
                        } else {
                            sub_140999f30(v4);
                            ((void (*)(FD_ANYARGS))sub_1403f97f0)(v4, v16,   &v4);
                        }
                    }
                }
            }
        }
    }
    v17 = a1->f0x424_8;
    if ((v17 & 1) == 0) {
        v18 = (struct s_1403f7e30_39 *)sub_1403f9480(((char *)((void *)a1)) + 412);
        if (!(v18->f0xc0_f32 > 0.0f)) {
            v19 = a1->f0x424_8 | 1;
            a1->f0x424_8 = v19;
            v20 = v19;
        } else {
            v20 = a1->f0x424_8;
            a1->f0x44c_8 = 1;
        }
    } else {
        v20 = v17;
    }
    v21 = *(uint32_u *)&g_14abbef40;
    a1->f0x434_32 = v21;
    a1->f0x438_32 = v21;
    a1->f0x43c_32 = (v20 & 1) != 0 ? a3 : a3 + 1000;
    a1->f0x440_32 = a4;
    sub_1403fc330(a1, ((struct s_1400016d0_33 *)(a1->f0x90_64)), __noarg);
    v22 = a1->f0x1a0_32;
    if (v22 != 0) {
        if (__builtin_expect(!!(((uint8_t)v22 & 2) == 0), 0)) {
            v23 = 0;
        } else if ((uint8_t)sub_1403f9950(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144))) == 0) {
            v23 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 24,   &v24);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v24) > 0.0f)), 0)) {
                v23 = 0;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_148764cc8)));
                v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9d8));
                if ((int32_t)(v25->f0xc_32 - v25->f0x10_32) < 1) {
                    v23 = 0;
                } else {
                    v26 = v25->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v26 == 0xfffffe) {
                            __trap("bp");
                        }
                        v27 = (uint64_t)(uint32_t)v26 << 2;
                        v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0xffffff) | (v26 & 0xffffffff00000000);
                        v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
                        v30 = v26 == v29;
                        if (v26 != v29) {
                            v26 = v30 ? v26 : v29;
                        } else {
                            break;
                        }
                    }
                    v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
                    v32 = v25->f0x28_64 + v27;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
                    v33 = (void *)v25->f0x0_64;
                    if (v33 == NULL) {
                        __trap("bp");
                    }
                    v34 = ((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26;
                    if (v25->f0x18_64 != 0) {
                        sub_14004c030(v25, v34);
                    }
                    *(uint64_u *)(((char *)(v34)) + 13) = 0;
                    *(uint64_u *)(((char *)(v34)) + 8) = 0;
                    *(ptr_u *)v34 = (void *)&g_14640a7d0;
                    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)(v34)) + 24)));
                    *(uint128_t *)(((char *)(v34)) + 64) = 0;
                    *(uint64_u *)(((char *)(v34)) + 77) = 0;
                    v35 = a1->f0x88_32;
                    a1->f0x88_32 = v35 + 1;
                    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v35 << 3)) = v34;
                    v23 = (uint8_t)sub_1403f9020(((struct class_146402540 *)(v34)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764cc8)));
            }
        }
        if ((a1->f0x1a0_8 & 1) != 0) {
            if ((uint8_t)sub_1403f8f80(((struct s_1400016d0_33 *)(a1->f0x90_64))) != 0) {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 0,   &v36);
                if (as_f32((uint32_t)v36) > 0.0f) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764cc8)));
                    v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9d8));
                    if ((int32_t)(v37->f0xc_32 - v37->f0x10_32) >= 1) {
                        v38 = v37->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v38 == 0xfffffe) {
                                __trap("bp");
                            }
                            v39 = (uint64_t)(uint32_t)v38 << 2;
                            v40 = (*(uint32_u *)(v37->f0x28_64 + v39) & 0xffffff) | (v38 & 0xffffffff00000000);
                            v41 = atomic_cas64((uint64_t)&v37->f0x20_64, v38, v40);
                            v42 = v38 == v41;
                            if (v38 != v41) {
                                v38 = v42 ? v38 : v41;
                            } else {
                                break;
                            }
                        }
                        v43 = atomic_add32((uint64_t)&v37->f0x10_32, 1);
                        v44 = v37->f0x28_64 + v39;
                        *(uint32_u *)v44 = *(uint32_u *)v44 | v37->f0x30_32;
                        v45 = (void *)v37->f0x0_64;
                        if (v45 == NULL) {
                            __trap("bp");
                        }
                        v46 = ((char *)(v45)) + v37->f0x8_32 * (uint32_t)v38;
                        if (v37->f0x18_64 != 0) {
                            sub_14004c030(v37, v46);
                        }
                        *(uint128_u *)(((char *)(v46)) + 8) = 0;
                        *(ptr_u *)v46 = (void *)&g_14640a830;
                        v47 = a1->f0x88_32;
                        a1->f0x88_32 = v47 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v47 << 3)) = v46;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v46)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764cc8)));
                }
            }
        }
        if ((a1->f0x1a0_8 & 4) != 0) {
            if ((uint8_t)sub_1403f98d0(*(uint32_u *)(a1->f0x90_64 + 156)) != 0) {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 72,   &v48);
                if (as_f32((uint32_t)v48) > 0.0f) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764cc8)));
                    v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9d8));
                    if ((int32_t)(v49->f0xc_32 - v49->f0x10_32) >= 1) {
                        v50 = v49->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v50 == 0xfffffe) {
                                __trap("bp");
                            }
                            v51 = (uint64_t)(uint32_t)v50 << 2;
                            v52 = (*(uint32_u *)(v49->f0x28_64 + v51) & 0xffffff) | (v50 & 0xffffffff00000000);
                            v53 = atomic_cas64((uint64_t)&v49->f0x20_64, v50, v52);
                            v54 = v50 == v53;
                            if (v50 != v53) {
                                v50 = v54 ? v50 : v53;
                            } else {
                                break;
                            }
                        }
                        v55 = atomic_add32((uint64_t)&v49->f0x10_32, 1);
                        v56 = v49->f0x28_64 + v51;
                        *(uint32_u *)v56 = *(uint32_u *)v56 | v49->f0x30_32;
                        v57 = (void *)v49->f0x0_64;
                        if (__builtin_expect(!!(v57 == NULL), 1)) {
                            __trap("bp");
                        }
                        v58 = ((char *)(v57)) + v49->f0x8_32 * (uint32_t)v50;
                        if (v49->f0x18_64 != 0) {
                            sub_14004c030(v49, v58);
                        }
                        *(uint128_u *)(((char *)(v58)) + 8) = 0;
                        *(ptr_u *)v58 = (void *)&g_14640a890;
                        v59 = a1->f0x88_32;
                        a1->f0x88_32 = v59 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v59 << 3)) = v58;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v58)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764cc8)));
                }
            }
        }
        if (__builtin_expect(!!((a1->f0x1a1_8 & 0x10) != 0), 0)) {
            if ((uint8_t)sub_1403f9850(*(uint32_u *)(a1->f0x90_64 + 156), a1->f0x424_8) != 0) {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 360,   &v60);
                if (as_f32((uint32_t)v60) > 0.0f) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764cc8)));
                    v61 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875f9d8));
                    if ((int32_t)(v61->f0xc_32 - v61->f0x10_32) >= 1) {
                        v62 = (struct class_146402720 *)sub_143427a70();
                        if (v62 != NULL) {
                            ((struct class_146402720 *)(v62))->ctor();
                        }
                        v63 = a1->f0x88_32;
                        a1->f0x88_32 = v63 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v63 << 3)) = v62;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v62)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764cc8)));
                }
            }
        }
        if ((a1->f0x1a1_8 & 0x20) != 0) {
            if ((uint8_t)sub_1403f9670(*(uint32_u *)(a1->f0x90_64 + 156)) != 0) {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 384,   &v64);
                if (as_f32((uint32_t)v64) > 0.0f) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764cc8)));
                    v65 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9d8));
                    if ((int32_t)(v65->f0xc_32 - v65->f0x10_32) >= 1) {
                        v66 = v65->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v66 == 0xfffffe) {
                                __trap("bp");
                            }
                            v67 = (uint64_t)(uint32_t)v66 << 2;
                            v68 = (*(uint32_u *)(v65->f0x28_64 + v67) & 0xffffff) | (v66 & 0xffffffff00000000);
                            v69 = atomic_cas64((uint64_t)&v65->f0x20_64, v66, v68);
                            v70 = v66 == v69;
                            if (v66 != v69) {
                                v66 = v70 ? v66 : v69;
                            } else {
                                break;
                            }
                        }
                        v71 = atomic_add32((uint64_t)&v65->f0x10_32, 1);
                        v72 = v65->f0x28_64 + v67;
                        *(uint32_u *)v72 = *(uint32_u *)v72 | v65->f0x30_32;
                        v73 = (void *)v65->f0x0_64;
                        if (v73 == NULL) {
                            __trap("bp");
                        }
                        v74 = ((char *)(v73)) + v65->f0x8_32 * (uint32_t)v66;
                        if (v65->f0x18_64 != 0) {
                            sub_14004c030(v65, v74);
                        }
                        ((struct class_146402780 *)((struct class_146402780 *)v74))->ctor();
                        v75 = a1->f0x88_32;
                        a1->f0x88_32 = v75 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v75 << 3)) = v74;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v74)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764cc8)));
                }
            }
        }
        if ((a1->f0x1a1_8 & 1) != 0) {
            if ((uint8_t)sub_1403f9a70(((struct s_1400016d0_33 *)(a1->f0x90_64)), a1->f0x424_8) != 0) {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 264,   &v76);
                if (as_f32((uint32_t)v76) > 0.0f) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764cc8)));
                    v77 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875f9d8));
                    if ((int32_t)(v77->f0xc_32 - v77->f0x10_32) >= 1) {
                        v78 = (struct class_1464025a0 *)sub_143427a70();
                        if (v78 != NULL) {
                            ((struct class_1464025a0 *)(v78))->ctor();
                        }
                        v79 = a1->f0x88_32;
                        a1->f0x88_32 = v79 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v79 << 3)) = v78;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v78)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764cc8)));
                }
            }
        }
        if ((a1->f0x1a0_8 & 0x40) == 0) {
            v80 = __clobbered_rdx;
            v81 = __clobbered_rcx;
        } else {
            v82 = a1->f0x424_8;
            v81 = (__clobbered_rcx & 0xffffffffffffff00) | v82;
            v83 = a1->f0x426_8;
            v80 = (__clobbered_rdx & 0xffffffffffffff00) | v83;
            if ((uint8_t)sub_1403f9000(v82, v83) != 0) {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, v83, 192,   &v84);
                if (!(as_f32((uint32_t)v84) > 0.0f)) {
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v85 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
                    if ((int32_t)(v85->f0xc_32 - v85->f0x10_32) >= 1) {
                        v86 = v85->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v86 == 0xfffffe) {
                                __trap("bp");
                            }
                            v87 = (uint64_t)(uint32_t)v86 << 2;
                            v88 = (*(uint32_u *)(v85->f0x28_64 + v87) & 0xffffff) | (v86 & 0xffffffff00000000);
                            v89 = atomic_cas64((uint64_t)&v85->f0x20_64, v86, v88);
                            v90 = v86 == v89;
                            if (v86 != v89) {
                                v86 = v90 ? v86 : v89;
                            } else {
                                break;
                            }
                        }
                        v91 = atomic_add32((uint64_t)&v85->f0x10_32, 1);
                        v92 = v85->f0x28_64 + v87;
                        *(uint32_u *)v92 = *(uint32_u *)v92 | v85->f0x30_32;
                        v93 = (void *)v85->f0x0_64;
                        if (v93 == NULL) {
                            __trap("bp");
                        }
                        v94 = ((char *)(v93)) + v85->f0x8_32 * (uint32_t)v86;
                        if (v85->f0x18_64 != 0) {
                            sub_14004c030(v85, v94);
                        }
                        ((struct class_146402480 *)((struct class_146402480 *)v94))->ctor();
                        v95 = a1->f0x88_32;
                        a1->f0x88_32 = v95 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v95 << 3)) = v94;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v94)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                }
            }
        }
        if ((a1->f0x1a1_8 & 4) != 0) {
            if ((uint8_t)sub_1403fb000(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144))) == 0) {
                v80 = __clobbered_rdx;
                v81 = __clobbered_rcx;
            } else {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 312,   &v96);
                if (!(as_f32((uint32_t)v96) > 0.0f)) {
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v97 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875f9e0));
                    if ((int32_t)(v97->f0xc_32 - v97->f0x10_32) >= 1) {
                        v98 = (struct class_146402660 *)sub_14040b390();
                        if (v98 != NULL) {
                            ((struct class_146402660 *)(v98))->ctor();
                        }
                        v99 = a1->f0x88_32;
                        a1->f0x88_32 = v99 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v99 << 3)) = v98;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v98)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                }
            }
        }
        if ((int8_t)a1->f0x1a1_8 < 0) {
            if ((uint8_t)sub_1403f9430(a1->f0x404_32) == 0) {
                v80 = __clobbered_rdx;
                v81 = __clobbered_rcx;
            } else {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 432,   &v100);
                if (!(as_f32((uint32_t)v100) > 0.0f)) {
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v101 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
                    if ((int32_t)(v101->f0xc_32 - v101->f0x10_32) >= 1) {
                        v102 = v101->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v102 == 0xfffffe) {
                                __trap("bp");
                            }
                            v103 = (uint64_t)(uint32_t)v102 << 2;
                            v104 = (*(uint32_u *)(v101->f0x28_64 + v103) & 0xffffff) | (v102 & 0xffffffff00000000);
                            v105 = atomic_cas64((uint64_t)&v101->f0x20_64, v102, v104);
                            v106 = v102 == v105;
                            if (v102 != v105) {
                                v102 = v106 ? v102 : v105;
                            } else {
                                break;
                            }
                        }
                        v107 = atomic_add32((uint64_t)&v101->f0x10_32, 1);
                        v108 = v101->f0x28_64 + v103;
                        *(uint32_u *)v108 = *(uint32_u *)v108 | v101->f0x30_32;
                        v109 = (void *)v101->f0x0_64;
                        if (v109 == NULL) {
                            __trap("bp");
                        }
                        v110 = ((char *)(v109)) + v101->f0x8_32 * (uint32_t)v102;
                        if (v101->f0x18_64 != 0) {
                            sub_14004c030(v101, v110);
                        }
                        ((struct class_146402840 *)((struct class_146402840 *)v110))->ctor();
                        v111 = a1->f0x88_32;
                        a1->f0x88_32 = v111 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v111 << 3)) = v110;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v110)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                }
            }
        }
        if ((a1->f0x1a2_8 & 1) != 0) {
            if ((uint8_t)sub_1403f9ed0(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144))) == 0) {
                v80 = __clobbered_rdx;
                v81 = __clobbered_rcx;
            } else {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 456,   &v112);
                if (!(as_f32((uint32_t)v112) > 0.0f)) {
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v113 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
                    if ((int32_t)(v113->f0xc_32 - v113->f0x10_32) >= 1) {
                        v114 = v113->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v114 == 0xfffffe) {
                                __trap("bp");
                            }
                            v115 = (uint64_t)(uint32_t)v114 << 2;
                            v116 = (*(uint32_u *)(v113->f0x28_64 + v115) & 0xffffff) | (v114 & 0xffffffff00000000);
                            v117 = atomic_cas64((uint64_t)&v113->f0x20_64, v114, v116);
                            v118 = v114 == v117;
                            if (v114 != v117) {
                                v114 = v118 ? v114 : v117;
                            } else {
                                break;
                            }
                        }
                        v119 = atomic_add32((uint64_t)&v113->f0x10_32, 1);
                        v120 = v113->f0x28_64 + v115;
                        *(uint32_u *)v120 = *(uint32_u *)v120 | v113->f0x30_32;
                        v121 = (void *)v113->f0x0_64;
                        if (v121 == NULL) {
                            __trap("bp");
                        }
                        v122 = ((char *)(v121)) + v113->f0x8_32 * (uint32_t)v114;
                        if (v113->f0x18_64 != 0) {
                            sub_14004c030(v113, v122);
                        }
                        ((struct class_1464022f0 *)((struct class_1464022f0 *)v122))->ctor();
                        v123 = a1->f0x88_32;
                        a1->f0x88_32 = v123 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v123 << 3)) = v122;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v122)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                }
            }
        }
        if ((a1->f0x1a0_8 & 0x20) != 0) {
            if ((uint8_t)sub_1403fa070(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144))) != 0) {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 168,   &v124);
                if (!(as_f32((uint32_t)v124) > 0.0f)) {
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v125 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
                    if ((int32_t)(v125->f0xc_32 - v125->f0x10_32) >= 1) {
                        v126 = v125->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v126 == 0xfffffe) {
                                __trap("bp");
                            }
                            v127 = (uint64_t)(uint32_t)v126 << 2;
                            v128 = (*(uint32_u *)(v125->f0x28_64 + v127) & 0xffffff) | (v126 & 0xffffffff00000000);
                            v129 = atomic_cas64((uint64_t)&v125->f0x20_64, v126, v128);
                            v130 = v126 == v129;
                            if (v126 != v129) {
                                v126 = v130 ? v126 : v129;
                            } else {
                                break;
                            }
                        }
                        v131 = atomic_add32((uint64_t)&v125->f0x10_32, 1);
                        v132 = v125->f0x28_64 + v127;
                        *(uint32_u *)v132 = *(uint32_u *)v132 | v125->f0x30_32;
                        v133 = (void *)v125->f0x0_64;
                        if (v133 == NULL) {
                            __trap("bp");
                        }
                        v134 = ((char *)(v133)) + v125->f0x8_32 * (uint32_t)v126;
                        if (v125->f0x18_64 != 0) {
                            sub_14004c030(v125, v134);
                        }
                        ((struct class_146402420 *)((struct class_146402420 *)v134))->ctor();
                        v135 = a1->f0x88_32;
                        a1->f0x88_32 = v135 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v135 << 3)) = v134;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v134)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                }
            } else {
                v80 = __clobbered_rdx;
                v81 = __clobbered_rcx;
            }
        }
        if ((a1->f0x1a0_8 & 8) != 0) {
            if ((uint8_t)sub_1403f92b0(((struct s_1400016d0_33 *)(a1->f0x90_64))) != 0) {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 120,   &v136);
                if (!(as_f32((uint32_t)v136) > 0.0f)) {
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v137 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875f9e0));
                    if ((int32_t)(v137->f0xc_32 - v137->f0x10_32) >= 1) {
                        v138 = (struct class_146402350 *)sub_14040b390();
                        if (v138 != NULL) {
                            ((struct class_146402350 *)(v138))->ctor();
                        }
                        v139 = a1->f0x88_32;
                        a1->f0x88_32 = v139 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v139 << 3)) = v138;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v138)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                }
            } else {
                v80 = __clobbered_rdx;
                v81 = __clobbered_rcx;
            }
        }
        if ((a1->f0x1a1_8 & 0x40) != 0) {
            if ((uint8_t)sub_1403f9400(((struct s_1400016d0_33 *)(a1->f0x90_64)), a1->f0x425_8) != 0) {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 408,   &v140);
                if (!(as_f32((uint32_t)v140) > 0.0f)) {
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v141 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875f9e0));
                    if ((int32_t)(v141->f0xc_32 - v141->f0x10_32) >= 1) {
                        v142 = (struct class_1464027e0 *)sub_14040b390();
                        if (v142 != NULL) {
                            ((struct class_1464027e0 *)(v142))->ctor();
                        }
                        v143 = a1->f0x88_32;
                        a1->f0x88_32 = v143 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v143 << 3)) = v142;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v142)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                }
            } else {
                v80 = __clobbered_rdx;
                v81 = __clobbered_rcx;
            }
        }
        if ((a1->f0x1a0_8 & 0x10) != 0) {
            if ((uint8_t)sub_143414f10(((struct s_1400016d0_33 *)(a1->f0x90_64))) == 0) {
                v80 = __clobbered_rdx;
                v81 = __clobbered_rcx;
            } else {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 144,   &v144);
                if (!(as_f32((uint32_t)v144) > 0.0f)) {
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v145 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875f9e0));
                    if ((int32_t)(v145->f0xc_32 - v145->f0x10_32) >= 1) {
                        v146 = (struct class_1464023b0 *)sub_14040b390();
                        if (v146 != NULL) {
                            ((struct class_1464023b0 *)(v146))->ctor(__noarg);
                        }
                        v147 = a1->f0x88_32;
                        a1->f0x88_32 = v147 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v147 << 3)) = v146;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v146)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v80 = __clobbered_rdx;
                    v81 = __clobbered_rcx;
                }
            }
        }
        if ((int8_t)a1->f0x1a0_8 < 0) {
            if ((uint8_t)sub_1456b9a70(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144))) == 0) {
                v81 = __clobbered_rcx;
                v80 = __clobbered_rdx;
            } else {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 216,   &v148);
                if (!(as_f32((uint32_t)v148) > 0.0f)) {
                    v81 = __clobbered_rcx;
                    v80 = __clobbered_rdx;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v149 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875f9e0));
                    if ((int32_t)(v149->f0xc_32 - v149->f0x10_32) >= 1) {
                        v150 = (struct class_1464024e0 *)sub_14040b390();
                        if (v150 != NULL) {
                            ((struct class_1464024e0 *)(v150))->ctor();
                        }
                        v151 = a1->f0x88_32;
                        a1->f0x88_32 = v151 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v151 << 3)) = v150;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v150)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v81 = __clobbered_rcx;
                    v80 = __clobbered_rdx;
                }
            }
        }
        if (__builtin_expect(!!((int8_t)a1->f0x1a0_8 < 0), 1)) {
            if ((uint8_t)sub_1456b8950((v81 & 0xffffffffffffff00) | a1->f0x426_8) != 0) {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, v80, 240,   &v152);
                if (as_f32((uint32_t)v152) > 0.0f) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v153 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875f9e0));
                    if ((int32_t)(v153->f0xc_32 - v153->f0x10_32) >= 1) {
                        v154 = (struct class_146402540 *)sub_14040b390();
                        if (v154 != NULL) {
                            ((struct class_146402540 *)(v154))->ctor();
                        }
                        v155 = a1->f0x88_32;
                        a1->f0x88_32 = v155 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v155 << 3)) = v154;
                        v23 = v23 | (uint8_t)sub_1403f9020(v154, ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                }
            }
        }
        if ((a1->f0x1a1_8 & 2) != 0) {
            if ((uint8_t)sub_1403f9780(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144))) != 0) {
                ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 288,   &v156);
                if (as_f32((uint32_t)v156) > 0.0f) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v157 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875f9e0));
                    if ((int32_t)(v157->f0xc_32 - v157->f0x10_32) >= 1) {
                        v158 = (struct class_146402600 *)sub_14040b390();
                        if (v158 != NULL) {
                            ((struct class_146402600 *)(v158))->ctor();
                        }
                        v159 = a1->f0x88_32;
                        a1->f0x88_32 = v159 + 1;
                        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v159 << 3)) = v158;
                        v23 = v23 | (uint8_t)sub_1403f9020(((struct class_146402540 *)(v158)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)));
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                }
            }
        }
        if ((a1->f0x1a1_8 & 8) == 0) {
            v160 = v23;
        } else if ((uint8_t)sub_1403f9cf0(((struct s_1400016d0_33 *)(a1->f0x90_64))) != 0) {
            ((void (*)(FD_ANYARGS))sub_1403f8f90)(((char *)((void *)a1)) + 144, __noarg, 336,   &v161);
            if (!(as_f32((uint32_t)v161) > 0.0f)) {
                v160 = v23;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_148764ce8)));
                v162 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875f9e0));
                if ((int32_t)(v162->f0xc_32 - v162->f0x10_32) < 1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                    v160 = v23;
                } else {
                    v163 = (struct class_1464026c0 *)sub_14040b390();
                    if (v163 != NULL) {
                        ((struct class_1464026c0 *)(v163))->ctor();
                    }
                    v164 = a1->f0x88_32;
                    a1->f0x88_32 = v164 + 1;
                    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v164 << 3)) = v163;
                    v160 = (uint8_t)sub_1403f9020(((struct class_146402540 *)(v163)), ((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144))) | v23;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764ce8)));
                }
            }
        } else {
            v160 = v23;
        }
        if ((v160 & 1) != 0) {
            a1->f0x430_32 = 1;
            return;
        }
    }
    a1->f0x430_32 = 2;
    a1->f0x438_32 = a1->f0x434_32;
    return;
}

uint64_t sub_1403f8f70(struct s_140d4a330_0 *a1)
{
    return ((uint64_t)(sub_140d4a330(a1)));
}

int8_t sub_1403f8f80(struct s_1403e5c10_0 *a1)
{
    return sub_1403e5c10(a1);
}

void sub_1403f8f90(struct s_1403f8f90_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a1->f0x10c_32 != 0) {
        v1 = ((uint64_t)(sub_1403f9480(((char *)((void *)a1)) + 268)));
        sub_1403f92e0(((struct s_1403f92e0_0 *)(a3 + v1)), a1->f0xf8_32, (a1->f0x396_8 & 4) >> 2);
    }
    return;
}

int8_t sub_1403f9000(uint8_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a1 & 2) != 0 || (a1 & 1) == 0), 0)) {
        if ((a2 & 4) != 0 || (a2 & 1) == 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1403f9020(struct s_1403f9020_0 *a1, struct s_1403f8f90_0 *a2)
{
    float v1;

    sub_1403f90b0(a1);
    sub_1403f9120(a1, a2);
    v1 = a1->f0x10_f32;
    if (v1 > 0.0f) {
        a1->f0x8_32 = 1;
        VCALL(a1, 4)(a1, a2);
        sub_1403f9090(a1);
    }
    return v1 > 0.0f;
}

void sub_1403f9090(struct s_1403f9090_0 *a1)
{
    if (a1->f0x8_32 != 1) {
        return;
    }
    VCALL(a1, 5)(a1); return;
}

uint64_t sub_1403f90b0(struct s_1403f90b0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x8_32 == 1), 0)) {
        sub_1403fa620(a1);
    }
    v1 = VCALL(a1, 9)(a1);
    a1->f0x8_64 = 0;
    a1->f0x14_8 = 0;
    return v1;
}

int8_t class_14640a7d0::vf9()
{
    uint64_t v1;

    this->f0x50_32 = 0;
    v1 = sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 24)));
    this->f0x54_8 = 0;
    return v1;
}

void sub_1403f9120(struct s_1403f9120_0 *a1, struct s_1403f8f90_0 *a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = VCALL(a1, 11)(a1);
    VCALL(a1, 3)(a1);
    ((void (*)(FD_ANYARGS))sub_1403f8f90)(a2, __noarg, (uint32_t)v1,   &v2);
    a1->f0x10_32 = v2;
    return;
}

uint64_t class_14640a7d0__vf3(void)
{
    return (uint64_t)&g_14875fa30;
}

int32_t sub_1403f9170(void)
{
    return 24;
}

uint64_t class_14640a830__vf3(void)
{
    return (uint64_t)&g_14875f9e8;
}

int32_t sub_1403f9190(void)
{
    return 456;
}

uint64_t class_1464022f0__vf3(void)
{
    return (uint64_t)&g_14875fa78;
}

void sub_1403f91b0(struct s_1403f91b0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    sub_1403f9250(a1);
    v1 = a1->f0x88_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            sub_1403f90b0(((struct class_146402540 *)(*(uint64_u *)(((char *)((void *)a1)) + v3))));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    a1->f0x430_32 = 0;
    sub_1403f9200(a1); return;
}

void sub_1403f9200(struct s_1403f9200_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x88_32;
    if (v1 == 0) {
        a1->f0x88_32 = 0;
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)((void *)a1)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    a1->f0x88_32 = 0;
    return;
}

void sub_1403f9250(struct s_1403f9250_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0x430_32 != 1), 1)) {
        return;
    }
    v1 = a1->f0x88_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            sub_1403fa620(((struct class_146402540 *)(*(uint64_u *)(((char *)((void *)a1)) + v3))));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    a1->f0x430_32 = 2;
    a1->f0x438_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_1403f92b0(struct s_1403f92b0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

float sub_1403f92e0(struct s_1403f92e0_0 *a1, float a2, uint8_t a3)
{
    uint16_t v1;
    struct s_1403f92e0_32 *v2;
    float v3, v4, v7, v9, v11, v12, v13, v15;
    void *v5, *v10;
    uint64_t v6, v8, v14;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return a1->f0x0_f32;
    }
    v2 = (struct s_1403f92e0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(!(a2 > v2->f0x0_f32)), 0)) {
        if (a3 != 0) {
            v3 = v2->f0x8_f32;
            if (v3 >= 0.0f) {
                return v3 * a1->f0x0_f32;
            }
        }
        v4 = as_f32(v2->f0x4_32);
    } else {
        if (v1 != 1) {
            v5 = ((char *)((void *)v2)) + 12;
            v6 = 1;
            do {
                v7 = *(float_u *)v5;
                if (!(v7 >= a2)) goto continue_1403f9313;
                v8 = (uint32_t)v6 - 1;
                if (a3 == 0) {
                    v9 = *(float_u *)(((char *)((void *)v2)) + v8 * 12 + 4);
                } else {
                    v10 = ((char *)((void *)v2)) + v8 * 12;
                    v9 = *(float_u *)(((char *)(v10)) + 8);
                    if (!(v9 >= 0.0f)) {
                        v9 = *(float_u *)(((char *)(v10)) + 4);
                    }
                    v11 = *(float_u *)(((char *)(v5)) + 8);
                    if (v11 >= 0.0f) {
                        v12 = v11;
                        v13 = *(float_u *)(((char *)((void *)v2)) + v8 * 12);
                        return f32_fma(f32_min_x86(f32_max_x86((a2 - v13) / (v7 - v13), 0.0f), 1.0f), v12 - v9, v9) * a1->f0x0_f32;
                    }
                }
                v12 = *(float_u *)(((char *)(v5)) + 4);
                v13 = *(float_u *)(((char *)((void *)v2)) + v8 * 12);
                return f32_fma(f32_min_x86(f32_max_x86((a2 - v13) / (v7 - v13), 0.0f), 1.0f), v12 - v9, v9) * a1->f0x0_f32;
            continue_1403f9313:
                v6 = v6 + 1;
                v5 = ((char *)(v5)) + 12;
            } while (v1 != v6);
        }
        v14 = (uint32_t)v1 - 1;
        if (a3 != 0) {
            v15 = *(float_u *)(((char *)((void *)v2)) + v14 * 12 + 8);
            if (v15 >= 0.0f) {
                return v15 * a1->f0x0_f32;
            }
        }
        v4 = *(float_u *)(((char *)((void *)v2)) + v14 * 12 + 4);
    }
    return v4 * a1->f0x0_f32;
}

int8_t sub_1403f9400(struct s_1403f9400_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a2 & 8) != 0 || a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_1403f9430(uint32_t a1)
{
    bool v1;

    v1 = sub_1403f9450(a1) != 0;
    return v1;
}

uint64_t sub_1403f9450(uint32_t a1)
{
    struct s_1403f9450_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_1403f9450_32 *)sub_144f1f810(a1);
        if (v1 != NULL) {
            return ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 80)));
        }
    }
    return 0;
}

void *sub_1403f9480(void *a1)
{
    struct s_1403f9480_34 *v1;
    uint64_t v2, v6, v9;
    uint16_t v3;
    void *v4, *v7;
    uint32_t v5;
    int64_t v8;

    if (__builtin_expect(!!(*(int32_u *)&g_1487600f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1487600f0);
        if (*(uint32_u *)&g_1487600f0 == -1) {
            *(uint64_u *)&g_14875ff08 = 0;
            *(uint32_u *)&g_14875ff10 = 0;
            *(uint64_u *)&g_14875ff20 = 0;
            *(uint32_u *)&g_14875ff28 = 0;
            *(uint64_u *)&g_14875ff38 = 0;
            *(uint32_u *)&g_14875ff40 = 0;
            *(uint64_u *)&g_14875ff50 = 0;
            *(uint32_u *)&g_14875ff58 = 0;
            *(uint64_u *)&g_14875ff68 = 0;
            *(uint32_u *)&g_14875ff70 = 0;
            *(uint64_u *)&g_14875ff80 = 0;
            *(uint32_u *)&g_14875ff88 = 0;
            *(uint64_u *)&g_14875ff98 = 0;
            *(uint32_u *)&g_14875ffa0 = 0;
            *(uint64_u *)&g_14875ffb0 = 0;
            *(uint32_u *)&g_14875ffb8 = 0;
            *(uint64_u *)&g_14875ffc8 = 0;
            *(uint32_u *)&g_14875ffd0 = 0;
            *(uint64_u *)&g_14875ffe0 = 0;
            *(uint32_u *)&g_14875ffe8 = 0;
            *(uint64_u *)&g_14875fff8 = 0;
            *(uint32_u *)&g_148760000 = 0;
            *(uint64_u *)&g_148760010 = 0;
            *(uint32_u *)&g_148760018 = 0;
            *(uint64_u *)&g_148760028 = 0;
            *(uint32_u *)&g_148760030 = 0;
            *(uint64_u *)&g_148760040 = 0;
            *(uint32_u *)&g_148760048 = 0;
            *(uint64_u *)&g_148760058 = 0;
            *(uint32_u *)&g_148760060 = 0;
            *(uint64_u *)&g_148760070 = 0;
            *(uint32_u *)&g_148760078 = 0;
            *(uint64_u *)&g_148760088 = 0;
            *(uint32_u *)&g_148760090 = 0;
            *(uint64_u *)&g_1487600a0 = 0;
            *(uint32_u *)&g_1487600a8 = 0;
            *(uint64_u *)&g_1487600b8 = 0;
            *(uint32_u *)&g_1487600c0 = 0;
            *(uint64_u *)&g_1487600d0 = 0;
            *(uint32_u *)&g_1487600d8 = 0;
            atexit(sub_143411290);
            sub_1455db934(&g_1487600f0);
        }
    }
    v1 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_14875fef8));
    if (v1 == NULL) {
        v2 = 0;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_14875ff00);
    }
    v3 = v1->f0x10_16;
    if (v3 == 0) {
        v2 = 0;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_14875ff00);
    }
    v5 = *(uint32_u *)a1;
    v4 = (void *)v1->f0x8_64;
    v6 = v3;
    v7 = v4;
    v8 = v3;
    do {
        v6 = v6 >> 1;
        v9 = v6 * 504;
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v7)) + v9) < v5), 0)) {
            v6 = ~v6 + v8;
            v7 = ((char *)(v7)) + 504 + v9;
        }
        v8 = v6;
    } while (v8 > 0);
    if ((uint64_t)v7 != (uint64_t)v4 + (uint64_t)v3 * 504 && *(uint32_u *)v7 == v5) {
        v2 = (uint64_t)v7 + 8;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_14875ff00);
    }
    v2 = 0;
    return (void *)(v2 != 0 ? v2 : (uint64_t)&g_14875ff00);
}

int8_t sub_1403f9670(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;
    uint64_t v2;
    uint8_t v3;

    if (__builtin_expect(!!((uint8_t)sub_144e72530(a1) != 0), 0)) {
        v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
        if (v1 != NULL) {
            v2 = ((uint64_t)(sub_1406b8d70(v1)));
            if (*(uint8_t *)(v2 + 56) != 1 || (*(uint8_t *)(v2 + 52) & 1) != 0) {
                return 0;
            }
            v1 = NULL;
        }
        v3 = 1;
    } else {
        v3 = 0;
    }
    return v3;
}

void class_14640a7d0::vf4(struct s_1403f96c0_1 *a2)
{
    struct s_1403f96c0_32 *v1;
    uint128_t local_28;

    this->f0x50_32 = 0;
    v1 = (struct s_1403f96c0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        if (sub_144e58980(v1->f0x9c_32) == 0) {
            local_28 = 0;
            sub_145255c30(((struct s_1403f8f90_0 *)(a2)), &local_28);
            if (__builtin_expect(!!((a2->f0x340_8 & 0x20) != 0), 0)) {
                this->f0x54_8 = 1;
            }
        }
    }
    return;
}

void class_14640a830::vf5(struct s_1403f9730_1 *a2)
{
    if ((a2->f0x394_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_1403e5c10(((struct s_1400016d0_33 *)(a2->f0x0_64))) == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), 0.001f); return;
}

int8_t sub_1403f9780(struct s_1403f9780_0 *a1)
{
    struct s_1403f9780_32 *v1;
    uint32_t v2, v5;
    struct s_1403f9780_33 *v3;
    uint64_t v4;
    uint8_t v6;

    v1 = (struct s_1403f9780_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1413719b0(v2) != 0) {
        return 0;
    }
    v3 = (struct s_1403f9780_33 *)sub_144fab120(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x1e9_8);
        if ((uint8_t)v4 != 0) {
            v5 = a1->f0x114_32;
            v6 = 1;
            if (((uint8_t)v5 & 0x20) == 0) {
                return v6;
            }
            a1->f0x114_32 = v5 | 0x80;
            return v6;
        }
    }
    return 0;
}

void sub_1403f97f0(struct s_1403f97f0_0 *a1, struct s_1403f9a00_0 *a2)
{
    struct s_1403f97f0_32 *v1;
    uint32_t v2;

    if (a2 != NULL) {
        sub_1403f9a00(a2, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149099b08));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x800_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    return;
}

int8_t sub_1403f9850(uint32_t a1, uint8_t a2)
{
    struct s_1406b8d70_0 *v1;
    uint8_t v2;
    struct s_1403f9850_32 *v3;
    uint64_t v4, v5;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = ~(uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(v1)));
    if ((v2 & ((a2 & 2) >> 1)) != 0) {
        return 0;
    }
    v3 = ((struct s_140225460_33 *)(*(ptr_u *)&g_14a945380));
    v4 = sub_1403fb850(v3);
    if ((v2 & ((int32_t)v4 < (int32_t)v3->f0xbc_32)) != 0) {
        return 0;
    }
    v5 = ((uint64_t)(sub_1406b8d70(v1)));
    if (__builtin_expect(!!(*(uint8_t *)(v5 + 23) != 1 || *(uint8_t *)(v5 + 56) == 1), 1)) {
        return *(uint8_t *)(v5 + 24);
    }
    return 1;
}

int8_t sub_1403f98d0(uint32_t a1)
{
    struct s_1403f98d0_32 *v1;
    struct s_1403f98d0_33 *v2;
    struct s_144ee72e0_0 *v3;

    v1 = (struct s_1403f98d0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eada70(v1->f0x14_32, v1->f0x40_8, 4) != 0) {
        return 0;
    }
    v2 = (struct s_1403f98d0_33 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((v2->f0x11_8 & 8) == 0 || v2->f0x8e8_64 == 0) {
        if ((uint8_t)sub_14501bf10(((struct s_1402ee3f0_37 *)(v2))) == 0) {
            return 0;
        }
    }
    v3 = (struct s_144ee72e0_0 *)sub_144dd7510(a1);
    if (v3 != NULL) {
        v3 = (struct s_144ee72e0_0 *)sub_144ee72e0(v3);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1403f9950(struct s_1403f9950_0 *a1)
{
    uint8_t v1;
    uint16_t v2;
    uint32_t v3;
    struct s_1403f9950_33 *v4;
    struct s_1403f9950_34 *v5;

    v1 = a1->f0x394_8;
    if (__builtin_expect(!!(((((v1 & 2) == 0) | ~v1) & 1) == 0), 0)) {
        v2 = a1->f0x114_32;
        if (!((v2 >> 13) & 1) && (((v1 & 4) == 0) | !((v2 >> 14) & 1)) != 0) {
            return 0;
        }
    }
    v3 = *(uint32_u *)(a1->f0x0_64 + 156);
    v4 = (struct s_1403f9950_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eada70(v4->f0x14_32, v4->f0x40_8, 4) != 0) {
        return 0;
    }
    v5 = (struct s_1403f9950_34 *)sub_144fab120(v3);
    if (v5 == NULL) {
        return 1;
    }
    v5 = (struct s_1403f9950_34 *)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x1e9_8);
    if ((uint8_t)(uint64_t)v5 != 0 && (a1->f0x114_8 & 0x20) == 0) {
        v5 = (struct s_1403f9950_34 *)sub_1413719b0(v3);
        if ((uint8_t)(uint64_t)v5 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_1403f9a00(struct s_1403f9a00_0 *a1, struct s_1450caf90_0 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    void *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148760750)));
    v1 = a1->f0x60_32;
    v2 = a1->f0x64_32;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        sub_143428fe0(a1);
        v3 = a1->f0x64_32;
        v4 = a1->f0x60_32;
    } else {
        v3 = v2;
        v4 = v1;
    }
    if ((uint32_t)v3 != v4) {
        a1->f0x64_32 = v3 + 1;
        v5 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 3) + 104;
        *(ptr_u *)v5 = a2;
        if (a2 != NULL) {
            sub_1450caf90(a2, v5);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148760750))); return;
}

int32_t sub_1403f9a70(struct s_1403f9a70_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_1406b8d70_0 *v2;
    struct s_1403f9a70_33 *v3;
    uint8_t v5;
    uint64_t v6, v7, v8, v9;

    if (__builtin_expect(!!((a2 & 2) != 0), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(v2))) + 52) != 1) {
        return 0;
    }
    v3 = (struct s_1403f9a70_33 *)sub_144d9f7c0(v1);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        v5 = 1;
    } else {
        v6 = sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4);
        v5 = (uint8_t)v6 ^ 1;
    }
    v7 = sub_144f3aef0(v1);
    if (v7 == 0) {
        return v4;
    }
    v8 = sub_1450e52e0(((void *)(v7 + 16)), 84);
    if (((v5 ^ 1) | ((uint32_t)v8 == 0)) != 0) {
        return v4;
    }
    v9 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v8, 84);
    if ((uint32_t)v9 >= *(uint32_u *)&g_14875fcfc) {
        return v4;
    }
    return 0;
}

uint64_t class_14640a9d0::vf9()
{
    uint32_t v1, v5, v8;
    void *v2, *v6, *v9;
    uint64_t v3, v4, v7;

    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 80;
            v4 = v3 - 80;
            if (v3 == 80) break;
            v3 = v4;
        }
    }
    this->f0x24_32 = 0;
    this->f0x2d8_32 = 0;
    v5 = this->f0x360_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)this)) + 784;
        v7 = 0;
        v8 = v5;
        do {
            *(uint64_u *)v6 = 0;
            v9 = *(ptr_u *)(((char *)(v6)) - 8);
            if (v9 != NULL) {
                VCALL(v9, 3)(v9);
                v8 = this->f0x360_32;
            }
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 64;
        } while (v7 < v8);
    }
    this->f0x36c_64 = 0xff7fffff00000000;
    this->f0x374_16 = 0;
    return 0xff7fffff00000000;
}

uint64_t class_14640aa30::vf3()
{
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 8)));
    this->f0x28_32 = 0;
    this->f0x60_32 = 0;
    this->f0x50_64 = 0xffffffffffffffff;
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 44)));
    this->f0x4c_32 = 0;
    this->f0x64_64 = 0x200000001;
    this->f0x58_64 = 0xffffffffffffffff;
    return 0x200000001;
}

struct class_14640a7d0 *class_14640a7d0::vf0(uint32_t a2)
{
    struct s_1403f9c10_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->vt = ((struct class_14640a7d0_vtbl *)((void *)&g_14640a7d0));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 24)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9d8));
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

int8_t sub_1403f9cf0(struct s_1403f9cf0_0 *a1)
{
    uint32_t v1;
    struct s_1406b8d70_0 *v2;
    float v3;
    uint64_t v4, v5;
    uint8_t v6;
    struct s_1403f9cf0_34 *v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(v2))) + 78) == 0) {
        if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(v2))) == 0) {
            return 0;
        }
    }
    v3 = *(float_u *)(((char *)(sub_1406b8d70(v2))) + 208);
    v4 = sub_144dd11b0(v1);
    if ((uint8_t)v4 == 0) {
        v5 = ((uint64_t)(sub_144f99da0(v1)));
        if (1.0f > v3) {
            if (v5 != 0) {
                return 1;
            }
        }
    } else {
        v6 = 1;
        if (1.0f > v3) {
            return v6;
        }
    }
    v7 = (struct s_1403f9cf0_34 *)sub_1406b8d70(v2);
    if (v7->f0x17_8 != 1) {
        return 1;
    }
    return 0;
}

void *sub_1403f9db0(uint32_t a1, struct s_143427ee0_2 *a2)
{
    struct s_1403f9db0_32 *v1;
    uint32_t v2, v3, v4, v6, v14;
    void *v5, *v7, *v16;
    struct s_1403f9db0_33 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148760788)));
    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_149099b08));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = v2 - 1;
        do {
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
                v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
                if ((uint8_t)sub_143427ee0(((struct s_143427ee0_0 *)(v7)), a1, a2) != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148760788)));
                    return v7;
                }
            }
            v4 = v4 - 1;
        } while (v4 != -1);
        v3 = v1->f0xc_32;
    }
    if (v3 == v1->f0x10_32) {
        v7 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148760788)));
        return v7;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099b08));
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
            v7 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v7);
            }
            ((struct class_1464032b0 *)((struct class_1464032b0 *)v7))->ctor_2(a1, a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148760788)));
            return v7;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

int32_t sub_1403f9ed0(struct s_1403f9ed0_0 *a1)
{
    uint32_t v1, v4;
    struct s_1403f9ed0_32 *v2;
    struct s_1453fb7b0_0 *v3;
    struct s_1403f9ed0_34 *v5;
    struct s_1403f9ed0_35 *v6;

    if ((a1->f0x394_8 & 2) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1403f9ed0_32 *)a1->f0x0_64;
        if (v2 == NULL) {
            v1 = 0;
        } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_1453fb7b0_0 *)sub_144dd7540(v2->f0x9c_32);
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                v4 = a1->f0x114_32;
                if ((int16_t)v4 < 0) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                return (v4 >> 9) & 1;
            }
            v5 = (struct s_1403f9ed0_34 *)sub_1453fb7b0(v3);
            if (v5 == NULL) {
                v4 = a1->f0x114_32;
                if ((int16_t)v4 < 0) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                return (v4 >> 9) & 1;
            }
            v6 = (struct s_1403f9ed0_35 *)sub_144eb3780(v5->f0x9c_32);
            if (v6 == NULL) {
                v4 = a1->f0x114_32;
                if ((int16_t)v4 < 0) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                }
                return (v4 >> 9) & 1;
            }
            if (sub_144eb37f0(((char *)((void *)v6)) + 64) != 0) {
                return 0;
            }
            if (sub_14506c510(((char *)((void *)v6)) + 64, (uint32_t)(int8_t)v6->f0x40_8) != 0) {
                return 0;
            }
            v4 = a1->f0x114_32;
            if ((int16_t)v4 < 0) {
                v1 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            } else {
                v1 = (v4 >> 9) & 1;
            }
        }
    }
    return v1;
}

uint64_t sub_1403f9f80(uint64_t a1, uint32_t a2)
{
    struct s_1403f9f80_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9d8));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

struct class_146402780 *class_146402780::ctor()
{
    this->f0xd_64 = 0;
    this->f0x8_64 = 0;
    this->vt = ((struct class_146402780_vtbl *)((void *)&g_146402780));
    return this;
}

int32_t sub_1403fa070(struct s_1403fa070_0 *a1)
{
    struct s_1403fa070_32 *v1;
    uint8_t v2;
    uint64_t v3, v7;
    uint32_t v4, v8;
    struct s_1403fa070_34 *v5;
    uint16_t v6;
    uint128_t local_28;

    if ((a1->f0x395_8 & 4) != 0) {
        return 0;
    }
    v1 = (struct s_1403fa070_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v2 = a1->f0x396_8;
    if ((v2 & 4) != 0) {
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) == 4) {
            return 0;
        }
        v3 = *(uint32_u *)(a1->f0x0_64 + 156);
    } else {
        if ((v2 & 1) != 0) {
            return 0;
        }
        v4 = v1->f0x9c_32;
        if ((uint8_t)sub_140d12ed0(v4) != 0) {
            return 0;
        }
        v3 = v4;
    }
    v5 = (struct s_1403fa070_34 *)sub_144dd7540((uint32_t)v3);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x10_32;
        if (((v6 >> 11) & 1 && v5->f0x8e8_64 != 0) || (((uint8_t)v6 & 0x20) != 0 && v5->f0x898_64 != 0)) {
            return 0;
        }
    }
    if ((a1->f0x396_8 & 4) == 0) {
        if ((uint8_t)sub_1403fad60(a1) != 0) {
            return 0;
        }
        v3 = *(uint32_u *)(a1->f0x0_64 + 156);
    }
    v7 = sub_144ef6280((uint32_t)v3);
    if (v7 != 0) {
        if ((*(uint8_t *)(v7 + 54) & 8) != 0 || (*(uint8_t *)(v7 + 194) & 8) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140d4dcb0(a1->f0x38_32) != 0) {
        local_28 = 0;
        sub_145255c30(a1, &local_28);
        if ((a1->f0x340_8 & 0x44) == 0) {
            v8 = (v3 & 0xffffffffffffff00) | (uint8_t)(sub_1403f9450(a1->f0x374_32) == 0);
            return v8;
        }
    }
    return 0;
}

void class_14640a7d0::vf5(struct s_1403fa1c0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v20, v24;
    struct s_1403fa1c0_33 *v6;
    uint32_t v7, v9, v10, v11, v13, v18, v28;
    struct s_1403fa1c0_34 *v8;
    void *v12, *v14;
    bool v15;
    struct s_1403fa1c0_32 *v16;
    uint64_t v17;
    int32_t v19;
    float v21, v22;
    struct s_1403fa1c0_36 *v23;
    struct s_1403fa1c0_37 *v25;
    struct s_1403fa1c0_38 *v26;
    struct s_14057b010_0 *v27;
    uint128_t local_f78;
    uint128_t local_f68;
    uint8_t local_f58[12];
    uint128_t local_f48;
    uint8_t local_f38[3796];

    if (__builtin_expect(!!((a2->f0x394_8 & 1) == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(this->f0x54_8 == 1), 0)) {
        v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)(((char *)((void *)a2)) + 128));
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        *(uint128_t *)(((char *)((void *)this)) + 64) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f800000);
        sub_1403fa5c0(((struct class_146402540 *)(this)), 1.0f); return;
    }
    v6 = (struct s_1403fa1c0_33 *)sub_145252a20(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v6 != NULL) {
        v7 = v6->f0x800_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v7 ^ v10) <= 0x1ffff) {
                v11 = v8->f0x30_32;
                if (__builtin_expect(!!((v10 & v11) == v11), 1)) {
                    v12 = (void *)v8->f0x0_64;
                    if (__builtin_expect(!!(v12 != NULL), 0)) {
                        v13 = *(uint32_u *)(((char *)(v12)) + v9 * v8->f0x8_32 + 0x67f4);
                        if (v13 != 0) {
                            if ((uint8_t)sub_143a91a10(v13) == 0) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v14 = ((char *)((void *)this)) + 24;
    if (__builtin_expect(!!((this->f0x34_8 & 4) == 0), 0)) {
        *(uint32_u *)&local_f38[24] = 0x47c34f80;
        *(uint8_t *)&local_f38[29] = 1;
        *(uint32_u *)&local_f38[30] = 1;
        *(uint16_u *)&local_f38[35] = 1;
        local_f48 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        *(uint64_u *)&local_f38[16] = 0;
        *(uint128_t *)local_f38 = *(uint128_t *)(((char *)((void *)a2)) + 128);
        *(ptr_u *)local_f58 = (void *)sub_1403fb7f0;
        *(uint8_t *)&local_f38[28] = 0;
        *(uint8_t *)&local_f38[34] = 1;
        v15 = this->f0x50_32 != 0;
        *(uint8_t *)&local_f38[37] = v15;
        if (v15) {
            v16 = (struct s_1403fa1c0_32 *)a2->f0x0_64;
            if (v16 == NULL) {
                v17 = 0;
            } else {
                v17 = ((int8_t (*)(FD_ANYARGS))sub_144ead9e0)(*(uint32_u *)(v16->f0x20_64 + 612), 240);
            }
        } else {
            v17 = 0;
        }
        *(uint8_t *)&local_f38[33] = v17;
        sub_1403fb050(((struct s_1403fb050_0 *)(v14)), a2, ((struct s_1403fb050_2 *)(local_f58)));
    } else {
        *(uint64_u *)local_f58 = 0xffffffff;
        *(uint32_u *)&local_f58[8] = 0;
        local_f48 = 0;
        *(uint32_u *)&local_f38[1536] = 64;
        *(v256_u *)&local_f38[1556] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f38[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f38[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f38[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(uint32_u *)&local_f38[1552] = 1;
        *(uint32_u *)&local_f38[1684] = 0;
        *(uint32_u *)&local_f38[3792] = 0;
        if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v14)), ((struct s_1411dd820_1 *)(local_f58))) == 0) {
            return;
        }
        v18 = *(uint32_u *)&local_f58[4];
        if (__builtin_expect(!!(v18 == 1), 0)) {
            v19 = *(uint32_u *)&local_f38[1536];
            if (v19 >= 2) {
                sub_1403fa640(&local_f68, local_f38, (uint32_t)v19, 2.0f);
                *(uint128_t *)(((char *)((void *)this)) + 64) = v_fsub32x4(local_f68, *(uint128_u *)local_f38);
                local_f78 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v20 = sub_1403fa7e0(this, a2, &local_f78);
                v21 = *(float_u *)&local_f58[8];
                v22 = f32_min_x86(f32_max_x86(v21 * 0.1f, 0.0f), 1.0f) * as_f32((uint32_t)v20);
                if (__builtin_expect(!!((int8_t)a2->f0x114_8 < 0), 0)) {
                    v23 = (struct s_1403fa1c0_36 *)sub_144e23c00(*(uint32_u *)(a2->f0x0_64 + 156));
                    if (v23 == NULL) {
                        v24 = (uint128_t)as_u32(v22);
                    } else {
                        v25 = (struct s_1403fa1c0_37 *)sub_1452efd90(v23->f0x48_32);
                        if (v25 == NULL) {
                            v24 = (uint128_t)as_u32(v22);
                        } else {
                            v26 = (struct s_1403fa1c0_38 *)v25->f0x28_64;
                            v27 = (struct s_14057b010_0 *)sub_140578fe0(v26->f0x10_32, ((struct s_14012d550_32 *)(v26->f0x48_64)));
                            if (v27 == NULL) {
                                v24 = (uint128_t)as_u32(v22);
                            } else {
                                if ((uint8_t)sub_14057b010(v27, &local_f48) != 0) {
                                    v24 = (uint128_t)as_u32(v22);
                                } else {
                                    v24 = (uint128_t)as_u32(v22 * 50.0f);
                                }
                                v21 = *(float_u *)&local_f58[8];
                            }
                        }
                    }
                } else {
                    v24 = (uint128_t)as_u32(v22);
                }
                v28 = this->f0x50_32;
                if (__builtin_expect(!!(2.0f > v21), 0)) {
                    if (v28 == 0) {
                        this->sub_1456b8940();
                        return;
                    }
                    sub_1403fcd10(((struct class_146402540 *)(this)));
                    return;
                }
                if ((!(0.5f > as_f32((uint32_t)v24)) | (v28 != 0)) == 0) {
                    this->sub_1456b8940();
                    return;
                }
                sub_1403fa5c0(((struct class_146402540 *)(this)), v24);
                return;
            }
        }
        if (__builtin_expect(!!(v18 == 2), 1)) {
            if (this->f0x50_32 != 0) {
                sub_1403fcd10(((struct class_146402540 *)(this)));
            } else {
                this->sub_1456b8940();
            }
        }
    }
    return;
}

void sub_1403fa5c0(struct s_1403fa5c0_0 *a1, float a2)
{
    if (!(a2 > 0.0f)) {
        sub_1403fcd10(a1); return;
    }
    if (a1->f0x8_32 == 1) {
        sub_1403fa620(a1);
        a1->f0xc_f32 = a2;
        a1->f0x8_32 = 3;
    }
    return;
}

void sub_1403fa620(struct s_1403fa620_0 *a1)
{
    if (a1->f0x8_32 != 1) {
        return;
    }
    a1->f0x8_32 = 2;
    VCALL(a1, 6)(a1); return;
}

void sub_1403fa640(void *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v3, v15, v16;
    bool v2;
    float v4, v9, v10, v11, v12, v19, v20;
    uint128_t v5, v7, v8, v13, v18;
    void *v6, *v14, *v17;

    v1 = (uint32_t)(a3 - 2);
    v2 = !(as_f32((uint32_t)a4) > 0.0f);
    v3 = (uint32_t)a3 - 1;
    v4 = as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    *(uint128_t *)a1 = *(uint128_t *)(((char *)(a2)) + ((v2 ? v1 : 1) << 4));
    if (v2) {
        do {
            v5 = *(uint128_t *)(((char *)(a2)) + ((uint64_t)(uint32_t)v3 << 4));
            v6 = ((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 4);
            v7 = v_fsub32x4(*(uint128_t *)v6, v5);
            v8 = v_fmul32x4(v7, v7);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9) & (uint32_t)-(int32_t)(1.1754944e-38f <= v9));
            if (!(v11 > 0.0f)) goto continue_b11;
            if (!(v4 > v11)) {
                v12 = v4;
                v13 = (uint128_t)as_u32(v12 / v11);
                *(uint128_t *)a1 = v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5);
                return;
            }
            *(uint128_t *)a1 = *(uint128_t *)v6;
            v4 = v4 - v11;
        continue_b11:
            v3 = v3 - 1;
            v1 = (uint32_t)v1 - 1;
        } while (v3 != 0);
    } else {
        v14 = ((char *)(a2)) + 16;
        v15 = v3 << 4;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            v5 = *(uint128_t *)(((char *)(v17)) - 16);
            v7 = v_fsub32x4(*(uint128_t *)v17, v5);
            v18 = v_fmul32x4(v7, v7);
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v11 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19) & (uint32_t)-(int32_t)(1.1754944e-38f <= v19));
            if (!(v11 > 0.0f)) goto continue_b5;
            if (!(v4 > v11)) {
                v12 = v4;
                v13 = (uint128_t)as_u32(v12 / v11);
                *(uint128_t *)a1 = v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5);
                return;
            }
            *(uint128_t *)a1 = *(uint128_t *)v17;
            v4 = v4 - v11;
        continue_b5:
            v16 = v16 + 16;
        } while (v15 != v16);
    }
    return;
}

float sub_1403fa7e0(void *a1, void *a2, void *a3)
{
    struct s_1403fa7e0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v21, v22, v24;
    float v8, v16, v18, v23, v25;

    v1 = (struct s_1403fa7e0_32 *)VCALL(a1, 3)(a1);
    v2 = *(uint128_t *)(((char *)(a2)) + 80);
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32(rsqrtss((uint32_t)v7));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v7), 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32);
    v10 = sub_1403fa9d0(v9, v1->f0x14_32, v1->f0x18_32);
    v11 = *(uint128_t *)(((char *)(a2)) + 128);
    v12 = v_fsub32x4(v11, v2);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32(rsqrtss((uint32_t)v15));
    v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v15), 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32);
    v18 = as_f32((uint32_t)v10) * as_f32((uint32_t)sub_1403faa30(v9, v17, v1->f0x1c_32));
    v19 = v_fsub32x4(v11, v3);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32(rsqrtss((uint32_t)v22));
    v24 = sub_1403faa00(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32), v1->f0x20_32, v1->f0x24_32);
    v25 = v18 * (as_f32((uint32_t)v24) * as_f32((uint32_t)sub_1403faa70(v17, v1->f0x28_32, v1->f0x2c_32, v1->f0x30_32, v1->f0x34_32)));
    return v25;
}

float sub_1403fa9d0(float a1, float a2, float a3)
{
    bool v1;

    v1 = f32_unordered(a3, a2);
    if (__builtin_expect(!!(f32_lessgreater(a3, a2) || v1), 0)) {
        return f32_min_x86(f32_max_x86((a1 - a3) / (a2 - a3), 0.0f), 1.0f);
    }
    return 1.0f;
}

float sub_1403faa00(float a1, float a2, float a3)
{
    bool v1;

    v1 = f32_unordered(a2, a3);
    if (__builtin_expect(!!(f32_lessgreater(a2, a3) || v1), 0)) {
        return f32_min_x86(f32_max_x86((a1 - a2) / (a3 - a2), 0.0f), 1.0f);
    }
    return 1.0f;
}

float sub_1403faa30(float a1, uint128_t a2, float a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(!(a1 > 0.0f)), 1)) {
        v1 = 0x3f800000;
    } else if (a3 > 0.0f) {
        v1 = as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)a2) / (a3 * a1), 0.0f), 1.0f));
    } else {
        v1 = 0x3f800000;
    }
    return as_f32(v1);
}

float sub_1403faa70(float a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(a4 > v1), 0)) {
        return f32_fma(f32_min_x86(f32_max_x86((a1 - a2) / (a3 - a2), 0.0f), 1.0f), v1 - a4, a4);
    }
    return 1.0f;
}

void class_146402420::vf5(struct s_140015330_32 *a2)
{
    uint32_t v1, v2, v7, v8, v14;
    v256_t v3, v4, v5;
    uint64_t v6, v10, v11, v12;
    void *v9, *v15;
    uint128_t v13;
    uint8_t local_988[32];
    uint8_t local_968[2320];

    v1 = this->f0x920_32;
    if (v1 != 0) {
        v2 = (uint32_t)sub_140b8fe70(v1, 3);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            v3 = *(v256_t *)&g_14615d280;
            v4 = *(v256_t *)&g_14615d2a0;
            v5 = *(v256_t *)&g_14615d2c0;
            *(v256_u *)&local_968[1088] = v3;
            *(v256_u *)&local_968[1056] = v4;
            *(v256_u *)&local_968[1024] = v5;
            *(v256_u *)&local_968[1184] = v3;
            *(v256_u *)&local_968[1152] = v4;
            *(v256_u *)&local_968[1120] = v5;
            *(v256_u *)&local_968[1280] = v3;
            *(v256_u *)&local_968[1248] = v4;
            *(v256_u *)&local_968[1216] = v5;
            *(v256_u *)&local_968[1376] = v3;
            *(v256_u *)&local_968[1344] = v4;
            *(v256_u *)&local_968[1312] = v5;
            *(v256_u *)&local_968[1472] = v3;
            *(v256_u *)&local_968[1440] = v4;
            *(v256_u *)&local_968[1408] = v5;
            *(v256_u *)&local_968[1568] = v3;
            *(v256_u *)&local_968[1536] = v4;
            *(v256_u *)&local_968[1504] = v5;
            *(v256_u *)&local_968[1664] = v3;
            *(v256_u *)&local_968[1632] = v4;
            *(v256_u *)&local_968[1600] = v5;
            *(v256_u *)&local_968[1760] = v3;
            *(v256_u *)&local_968[1728] = v4;
            *(v256_u *)&local_968[1696] = v5;
            *(uint64_u *)&local_968[2304] = 0;
            *(uint64_u *)&local_968[2311] = 0;
            *(uint8_t *)&local_968[2319] = 1;
            v6 = sub_1414f4cb0(this->f0x920_32, ((struct s_1414f4cc0_1 *)(local_968)));
            this->f0x920_32 = 0;
            if ((uint32_t)v6 != 0) {
                if (this->f0x24_32 != 0) goto L_b16;
                sub_1403fcd10(((struct class_146402540 *)(this)));
                return;
            }
            v7 = *(uint32_u *)&local_968[2304];
            if (v7 == 0) {
                v8 = this->f0x24_32;
            } else {
                v9 = ((char *)((void *)this)) + 48;
                v10 = (uint64_t)v7 << 2;
                v11 = 0;
                for (;;) {
                    v12 = (uint64_t)local_988 + (v11 << 2) + 32;
                    v13 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v12, *(uint128_u *)(((char *)((void *)a2)) + 128)), (uint128_t)a2->f0xb0_64);
                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) goto continue_b12;
                    v14 = this->f0x24_32;
                    if (v14 == this->f0x20_32) {
                        v8 = v14;
                        break;
                    }
                    this->f0x24_32 = v14 + 1;
                    v15 = ((char *)(v9)) + (uint64_t)v14 * 96;
                    ((struct class_146402410 *)((struct class_146402410 *)v15))->ctor_2();
                    *(uint128_t *)(((char *)(v15)) + 16) = *(uint128_t *)v12;
                    *(uint64_u *)(((char *)(v15)) + 72) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)(v15)) + 64) = 0;
                    *(uint8_t *)(((char *)(v15)) + 88) = *(uint8_t *)(local_988 + v11 + 2080) & 1;
                continue_b12:
                    v11 = v11 + 4;
                    if (v10 == v11) {
                        v8 = this->f0x24_32;
                        break;
                    }
                }
            }
            if (v8 == 0) {
                sub_1403fcd10(((struct class_146402540 *)(this)));
                return;
            }
        } else if (v2 == 2) {
            sub_1403fcd10(((struct class_146402540 *)(this))); return;
        }
        if (this->f0x920_32 != 0) {
            return;
        }
    }
L_b16:
    if ((uint8_t)sub_141444690(this, a2) == 0) {
        return;
    }
    if (this->f0x638_32 == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this))); return;
    }
    sub_1403fa5c0(((struct class_146402540 *)(this)), this->f0x910_32); return;
}

int32_t sub_1403fad60(struct s_1403fad60_0 *a1)
{
    uint64_t v1, v6;
    struct s_1403fad60_32 *v2;
    struct s_140447980_0 *v3;
    int32_t v4, v5;
    void *v7;
    struct s_1403fad60_33 *v8;
    uint128_t v9, v10, v11;
    uint8_t local_98[32];
    uint128_t local_78;

    if ((a1->f0x395_8 & 8) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1403fad60_32 *)a1->f0x0_64;
    v3 = (struct s_140447980_0 *)sub_144fe0500(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_140447980(v3) != 0) {
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = (struct s_1403fad60_32 *)a1->f0x0_64;
    }
    local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_78, local_98);
    v4 = *(uint32_u *)&g_14ab76970;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = v4;
    v6 = 0;
    v7 = (void *)&g_14ab767f0;
    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    for (;;) {
        if (v6 >= v5) goto continue_b7;
        v8 = ((struct s_1403fad60_33 *)(*(ptr_u *)v7));
        if (v8 == NULL) goto continue_b7;
        if ((uint8_t)sub_140083270(v8->f0x18c_32) == 0) goto continue_b7;
        sub_141408820(((void *)(v8->f0x1d8_64)));
        v9 = v_fsub32x4(*(uint128_t *)&local_98[16], *(uint128_u *)local_98);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (900.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v5 = *(uint32_u *)&g_14ab76970;
    continue_b7:
        v6 = v6 + 1;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v6 < v4);
        if (v4 == v6) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v7 = ((char *)(v7)) + 8;
    }
}

struct class_1464022f0 *class_1464022f0::vf0(uint32_t a2)
{
    int32_t v1, v6, v8, v9, v10, v12;
    void *v2;
    uint64_t v3, v4, v7, v11, v13;
    struct s_1403faeb0_32 *v5;
    bool v14;

    this->vt = ((struct class_1464022f0_vtbl *)((void *)&g_1464022f0));
    this->f0x380_64 = (uint64_t)&g_14640aa30;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 940)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 904)));
    this->vt = ((struct class_1464022f0_vtbl *)((void *)&g_14640a9d0));
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 80;
            v4 = v3 - 80;
            if (v3 == 80) break;
            v3 = v4;
        }
    }
    this->f0x20_64 = 6;
    if (a2 == 0) {
        return this;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
    v6 = ((uint64_t)this - v5->f0x0_64) / v5->f0x8_32;
    v7 = v5->f0x20_64;
    v8 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
    v9 = (v8 & 0x7f000000) != 0 ? v8 : (v6 & 0xffffff) | 0x1000000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v12 = v9 & 0x7f000000;
    v11 = v9 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v7 & 0xffffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v7 == v13;
        if (v7 != v13) {
            v7 = v14 ? v7 : v13;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v5->f0x18_64 != 0), 0)) {
        sub_140189080(v5, this);
    }
    return this;
}

int32_t sub_1403fb000(struct s_1403fb000_0 *a1)
{
    struct s_1403fb000_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(sub_1403f9450(a1->f0x374_32) == 0), 0)) {
        v1 = (struct s_1403fb000_32 *)a1->f0x0_64;
        if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
            v2 = v1->f0xa0_32;
            return sub_144d9d7a0((uint16_t)v2, v2 >> 16);
        }
    }
    return 0;
}

void sub_1403fb050(struct s_1403fb050_0 *a1, struct s_1403fb050_1 *a2, struct s_1403fb050_2 *a3)
{
    uint64_t v1, v7, v14;
    uint32_t v2, v8, v16, v19, v20, v22, v24, v25, v31, v35;
    struct s_140a8fd70_0 *v3;
    struct s_1453a7e30_0 *v4;
    struct s_1403fb050_37 *v5;
    struct s_1453a7e30_0 *v6;
    uint128_t v9, v10, v11;
    float v12, v13;
    struct s_1403fb050_36 *v15;
    uint8_t v17, v29, v33;
    struct s_1403fb050_38 *v18;
    struct s_1403fb050_39 *v21;
    struct s_1403fb050_43 *v23;
    void *v26;
    struct s_1403fb050_42 *v27;
    struct s_1403fb050_40 *v28;
    struct s_1403fb050_45 *v30;
    struct s_1403fb050_41 *v32;
    struct s_1403fb050_44 *v34;
    int32_t v36;
    uint8_t local_d78[48];
    uint8_t local_d48[15];
    uint32_t local_d38;
    uint8_t local_d34[12];
    uint128_t local_d28;
    uint128_t local_d18;
    uint8_t local_d08[152];
    uint8_t local_c58[15];
    uint8_t local_bf8[56];
    uint8_t local_b98[96];
    uint8_t local_b38[96];
    uint8_t local_ad8[96];
    uint8_t local_a78[96];
    uint8_t local_a18[96];
    uint8_t local_9b8[96];
    uint8_t local_958[96];
    uint8_t local_8f8[96];
    uint8_t local_898[96];
    uint8_t local_838[96];
    uint8_t local_7d8[96];
    uint8_t local_778[96];
    uint8_t local_718[96];
    uint8_t local_6b8[96];
    uint8_t local_658[96];
    uint8_t local_5f8[96];
    uint8_t local_598[96];
    uint8_t local_538[96];
    uint8_t local_4d8[96];
    uint8_t local_478[96];
    uint8_t local_418[96];
    uint8_t local_3b8[96];
    uint8_t local_358[96];
    uint8_t local_2f8[96];
    uint8_t local_298[96];
    uint8_t local_238[96];
    uint8_t local_1d8[96];
    uint8_t local_178[96];
    uint8_t local_118[96];
    uint8_t local_b8[96];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        *(uint64_u *)&local_d48[7] = 0;
        *(uint64_u *)local_d48 = 0;
    }
    v2 = a2->f0x390_32;
    if (v2 != 0) {
        v3 = (struct s_140a8fd70_0 *)sub_1403fb7d0(v2);
        if (v3 != NULL) {
            *(uint32_u *)&local_c58[8] = 0;
            *(ptr_u *)local_c58 = (void *)&g_1465f67f8;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)v1 == 0) {
                *(uint64_u *)&local_bf8[48] = 0;
            }
            v4 = (struct s_1453a7e30_0 *)sub_144dd79f0(*(uint32_u *)(a2->f0x0_64 + 156));
            if (v4 != NULL) {
                v5 = (struct s_1403fb050_37 *)sub_1453a7e30(v4, 0);
                memcpy(&local_c58[8], ((char *)((void *)v5)) + 8, 136);
                *(uint64_u *)&local_bf8[48] = v5->f0x90_64;
            }
            sub_140a8fd70(v3, ((struct class_1465f67f8 *)(local_c58)));
            sub_1453a7f50(((struct s_1453a7f50_0 *)(local_c58)), ((struct s_1453a7f50_1 *)(local_d48)));
            goto L_b11;
        }
    }
    v6 = (struct s_1453a7e30_0 *)sub_144dd79f0(*(uint32_u *)(a2->f0x0_64 + 156));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1453a7f50(((struct s_1453a7f50_0 *)(sub_1453a7e30(v6, 0))), ((struct s_1453a7f50_1 *)(local_c58)));
        v7 = *(uint64_u *)local_c58;
        *(uint64_u *)&local_d48[7] = *(uint64_u *)&local_c58[7];
        *(uint64_u *)local_d48 = v7;
        sub_1453a7ea0(((struct s_1453a7ea0_0 *)(((char *)((void *)v6)) + 160)), local_d48);
    }
L_b11:
    if (a3->f0x41_8 == 0) {
        *(uint8_t *)local_d48 = *(uint8_t *)local_d48 | 4;
    }
    if (a3->f0x3f_8 == 1) {
        *(uint8_t *)&local_d48[5] = *(uint8_t *)&local_d48[5] | 0x80;
    }
    if (a3->f0x40_8 != 0 || (a2->f0x115_8 & 8) != 0) {
        *(uint8_t *)&local_d48[5] = *(uint8_t *)&local_d48[5] | 0x40;
    }
    if (a3->f0x3c_8 == 0) {
        *(uint8_t *)&local_d48[9] = *(uint8_t *)&local_d48[9] | 0x20;
        *(uint8_t *)&local_d48[10] = *(uint8_t *)&local_d48[10] | 8;
    }
    if (__builtin_expect(!!(a3->f0x3e_8 != 1), 0)) {
        if (__builtin_expect(!!(a3->f0x43_8 != 1), 0)) {
            if (a3->f0x44_8 != 1) {
                v8 = 0x47c34f80;
            } else {
                *(uint8_t *)&local_d48[1] = *(uint8_t *)&local_d48[1] | 0x40;
                a1->f0x8_32 = 0;
                v8 = 0x47c34f80;
            }
        } else {
            v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 16), *(uint128_u *)(((char *)((void *)a3)) + 32));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            a1->f0x8_f32 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)), 2.5f, 5.0f);
            v8 = 0x47c34f80;
        }
    } else {
        *(uint8_t *)local_d48 = *(uint8_t *)local_d48 | 0x20;
        a1->f0x8_32 = 0;
        v8 = a3->f0x38_32;
    }
    if (a3->f0x45_8 == 1) {
        *(uint8_t *)&local_d48[2] = *(uint8_t *)&local_d48[2] | 2;
    }
    local_d38 = 0;
    sub_1454cd600(((struct s_1454cd600_0 *)(local_c58)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_bf8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b98)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b38)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_ad8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_a78)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_a18)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_9b8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_958)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_8f8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_898)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_838)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_7d8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_778)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_718)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_6b8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_658)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_5f8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_598)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_538)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_4d8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_478)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_418)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_3b8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_358)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_2f8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_298)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_238)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_1d8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_178)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_118)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b8)));
    v14 = a3->f0x0_64;
    v15 = (struct s_1403fb050_36 *)a2->f0x0_64;
    if (v14 != 0) {
        ((fn_t)v14)(local_c58, 32, &local_d38, v15, ((char *)((void *)a2)) + 16);
        v15 = (struct s_1403fb050_36 *)a2->f0x0_64;
    }
    *(uint64_u *)local_d34 = 0x1ffff0001ffff;
    *(uint32_u *)&local_d34[8] = 0x1ffff;
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        v16 = 0;
    } else {
        v17 = v15->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v15 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_d34 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        v20 = v15->f0x9c_32;
        v21 = (struct s_1403fb050_39 *)sub_144f03110(v20);
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            v22 = v21->f0x50_32;
            if (__builtin_expect(!!(v22 != 0x1ffff), 0)) {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v24 = v22 & 0x1ffff;
                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                if ((~v25 & v23->f0x30_32) == 0) {
                    if ((v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                        v26 = (void *)v23->f0x0_64;
                        if (v26 != NULL) {
                            v27 = ((struct s_14003d350_38 *)(((char *)(v26)) + v24 * v23->f0x8_32));
                            goto L_b53;
                        }
                    }
                }
            }
            v27 = (struct s_1403fb050_42 *)sub_14296bb30(v21->f0x8_64);
            if (v27 == NULL || *(uint32_u *)&g_14abbef40 - v21->f0x58_32 > 4999) {
                v16 = 1;
                goto L_b26;
            }
        } else {
            v28 = (struct s_1403fb050_40 *)sub_144dd7540(v20);
            if (v28 == NULL) {
                v16 = 1;
                goto L_b26;
            }
            v27 = (struct s_1403fb050_42 *)v28->f0x8e8_64;
            if (((v27 == NULL) | ((v28->f0x11_8 & 8) == 0)) == 1) {
                v27 = (struct s_1403fb050_42 *)v28->f0x8f8_64;
                if (v27 == NULL || *(uint32_u *)&g_14abbef40 - v28->f0x900_32 > 4999) {
                    v16 = 1;
                    goto L_b26;
                }
            }
        }
    L_b53:
        v29 = v27->f0x30_8;
        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
        v31 = (uint32_t)(((uint64_t)v27 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_d34[4] = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
        v16 = 2;
    L_b26:
        v32 = (struct s_1403fb050_41 *)a3->f0x30_64;
        if (v32 != NULL) {
            v33 = v32->f0x30_8;
            v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
            v35 = (uint32_t)(((uint64_t)v32 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
            *(uint32_u *)(local_d78 + ((uint64_t)v16 << 2) + 68) = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
            v16 = v16 + 1;
        }
    }
    if (__builtin_expect(!!((a2->f0x114_8 & 0x20) != 0), 0)) {
        a1->f0x1c_8 = a1->f0x1c_8 | 2;
        v15 = (struct s_1403fb050_36 *)a2->f0x0_64;
    }
    local_d18 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    local_d28 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    sub_140eda650(((struct s_140eda650_0 *)(local_d08)), v15, &local_d28, &local_d18);
    *(ptr_u *)&local_d08[56] = local_d48;
    v36 = local_d38;
    *(uint32_u *)&local_d08[64] = v36;
    *(uint64_u *)&local_d08[72] = v36 > 0 ? (uint64_t)local_c58 : 0;
    *(uint32_u *)&local_d08[80] = v8;
    *(ptr_u *)&local_d08[104] = local_d34;
    *(uint32_u *)&local_d08[112] = v16;
    if (a3->f0x42_8 == 1) {
        *(uint128_t *)&local_d08[128] = *(uint128_t *)(((char *)((void *)a2)) + 224);
        *(uint64_u *)&local_d08[144] = a2->f0xf0_64;
    }
    sub_140edb250(a1, ((struct s_140edb250_1 *)(local_d08)));
    return;
}

uint64_t sub_1403fb7d0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1403fb800(a1);
    return ((uint64_t)(sub_141322050((uint32_t)v1)));
}

void sub_1403fb7f0(uint64_t a1, int32_t a2, uint64_t a3, struct s_1411ee800_3 *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    if (v1 != 0) {
        sub_1411ee800(a1, (uint32_t)a2, a3, a4, v1); return;
    }
    return;
}

int32_t sub_1403fb800(uint64_t a1)
{
    uint32_t v1;
    struct s_1403fb800_32 *v2;

    if (__builtin_expect(!!((uint32_t)a1 == 0x8451f94f), 0)) {
        a1 = 0x8451f94f;
    } else {
        v1 = *(uint32_u *)&g_148766bb0;
        if (v1 == 0) {
            a1 = (uint32_t)a1 != 0xf853cacd ? 0x8451f94f : (uint32_t)a1;
            return a1;
        }
        v2 = ((struct s_1403fb800_32 *)(*(ptr_u *)(*(uint64_u *)&g_148766ba8 + ((uint64_t)((uint32_t)a1 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1403fb800_32 *)(v2->f0x10_64))) {
            if (v2->f0x0_32 == (uint32_t)a1) {
                return a1;
            }
        }
        a1 = (uint32_t)a1 != 0xf853cacd ? 0x8451f94f : (uint32_t)a1;
    }
    return a1;
}

uint64_t sub_1403fb850(void *a1)
{
    return sub_144ee29a0(((struct s_1410ca6d0_0 *)(((char *)(a1)) + 8))) / 48;
}

void sub_1403fb880(struct s_1403fb880_0 *a1)
{
    void *r14;
    void *v1, *v3, *v9, *v16, *v29, *v35, *v55, *v62;
    uint128_t v2, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21;
    uint8_t v22, v23, v31, v32, v33, v37, v41, v42, v43, v44, v45, v47, v50, v54, v56, v57, v60, v61,
        v63, v64, v68;
    uint32_t v24, v27, v28, v34, v65;
    uint64_t v25, v36, v38, v40, v46, v49, v52, v58, v66, v69;
    struct s_1403fb880_32 *v26;
    struct s_1403fb880_33 *v30;
    struct s_1403fb880_34 *v39, *v48, *v51, *v53, *v59, *v67, *v70;
    struct s_1403fb880_35 *v71;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 128), *(uint128_u *)v1);
    v3 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v3 = v2;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    a1->f0xf8_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)) & as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v6));
    v9 = ((char *)((void *)a1)) + 176;
    a1->f0xb8_32 = 0;
    *(uint128_t *)v9 = *(uint128_t *)v3;
    *(uint128_t *)v3 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v8, v2), 0x3f800000);
    v10 = *(uint128_t *)v9;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    *(uint128_t *)v9 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0x3f800000);
    a1->f0x395_8 = a1->f0x395_8 & 0xfe;
    a1->f0x340_32 = 0;
    a1->f0x370_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 848) = v256(0, 0, 0, 0);
    local_b8 = 0;
    sub_145255c30(a1, &local_b8);
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0), 0)) {
        v16 = ((char *)((void *)a1)) + 208;
        *(uint128_t *)v16 = v_fsub32x4(v15, *(uint128_u *)v1);
        a1->f0xd8_32 = 0;
        v17 = *(uint128_t *)v16;
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        *(uint128_t *)v16 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), 0x3f800000);
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    }
    v22 = a1->f0x394_8 & 0xa7;
    v23 = v22;
    a1->f0x394_8 = v22;
    v24 = a1->f0x38_32;
    v25 = (uint64_t)v24 & 0x1ffff;
    if (v25 != 0x1ffff) {
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v26 != NULL) {
            v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
            if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                v28 = v26->f0x30_32;
                if ((v27 & v28) == v28) {
                    r14 = (void *)v26->f0x0_64;
                    if (r14 != NULL) {
                        v29 = ((char *)(r14)) + (uint32_t)v25 * v26->f0x8_32;
                        if (*(uint8_t *)(((char *)(v29)) + 48) == 3) {
                            v30 = (struct s_1403fb880_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v29)) + 156));
                            if (v30 == NULL) {
                                v31 = 0;
                            } else {
                                v32 = v22 | (((v30->f0x8e8_64 != 0) & (uint8_t)(v30->f0x10_32 >> 11)) << 3);
                                a1->f0x394_8 = v32;
                                v23 = v32;
                                v31 = ((v30->f0x898_64 != 0) & (v30->f0x10_8 >> 5)) << 4;
                            }
                            v33 = v23 | v31;
                            a1->f0x394_8 = v33;
                            if (__builtin_expect(!!((~*(uint32_u *)(((char *)(v29)) + 164) & 0x7ffe) == 0), 1)) {
                                v23 = v33 | 0x40;
                                a1->f0x394_8 = v23;
                            } else {
                                v34 = *(uint32_u *)(((char *)(v29)) + 160);
                                if ((uint8_t)sub_144d9d7a0((uint16_t)v34, v34 >> 16) != 0) {
                                    v35 = ((char *)((void *)a1)) + 16;
                                    sub_145071840(((struct s_1400ff690_0 *)(&local_a8)));
                                    v36 = sub_1418e26e0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1401013c0_1 *)(v35)), ((struct s_14048a690_39 *)(&local_a8)), 0.0);
                                    if (__builtin_expect(!!((uint8_t)v36 == 0), 1)) {
                                        v37 = 64;
                                    } else {
                                        v38 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(&local_a8)))));
                                        v37 = ((uint8_t)v38 ^ 1) << 6;
                                    }
                                    v23 = (a1->f0x394_8 & 0xbf) | v37;
                                    a1->f0x394_8 = v23;
                                } else {
                                    v23 = v33 | 0x40;
                                    a1->f0x394_8 = v23;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v39 = (struct s_1403fb880_34 *)a1->f0x0_64;
    a1->f0x394_8 = (v23 & 0xdf) | ((uint8_t)sub_140b7dc00(v39, 0, -1.0f) << 5);
    v40 = sub_1403fc1f0(v39);
    v41 = a1->f0x395_8;
    a1->f0x38c_32 = v40;
    v42 = (v41 & 0xfd) | (((uint32_t)v40 > 1) << 1);
    a1->f0x395_8 = v42;
    if ((uint32_t)v40 < 2) {
        v43 = v42;
        v44 = 0;
        v45 = 64;
    } else {
        v46 = sub_1403fc2a0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
        v43 = a1->f0x395_8;
        v44 = ((uint8_t)v46 ^ 1) << 2;
        v45 = (a1->f0x38c_32 < 3) << 6;
    }
    v47 = (v43 & 0xfb) | v44;
    a1->f0x395_8 = v47;
    v48 = (struct s_1403fb880_34 *)a1->f0x0_64;
    a1->f0x395_8 = (v47 & 0x9f) | (uint8_t)((uint8_t)sub_1403fc1a0(v48) != 0 ? 0 : (uint32_t)v45);
    v49 = sub_1403fc150(v48);
    v50 = (a1->f0x395_8 & 0xef) | ((uint8_t)v49 << 4);
    a1->f0x395_8 = v50;
    v51 = (struct s_1403fb880_34 *)a1->f0x0_64;
    a1->f0x395_8 = (v50 & 0xf7) | ((uint8_t)sub_144eb1320(v51->f0x9c_32) << 3);
    v52 = sub_1410ed9f0(v51);
    a1->f0x395_8 = (a1->f0x395_8 & 0x7f) | ((uint8_t)v52 << 7);
    a1->f0x394_8 = a1->f0x394_8 & 0x7f;
    a1->f0x330_32 = 0;
    sub_1403fc100(&local_a8, *(uint32_u *)(a1->f0x0_64 + 156));
    a1->f0x390_32 = local_a8;
    v53 = (struct s_1403fb880_34 *)a1->f0x0_64;
    if (v53 == NULL) {
        v54 = a1->f0x396_8 & 0xfe;
        v55 = ((char *)((void *)a1)) + 918;
        v56 = v54 & 0xfd;
        *(uint8_t *)v55 = v56;
        v57 = v56;
    } else {
        v58 = sub_1403e5c80(v53);
        v59 = (struct s_1403fb880_34 *)a1->f0x0_64;
        v60 = (a1->f0x396_8 & 0xfe) | (uint8_t)v58;
        a1->f0x396_8 = v60;
        if (v59 == NULL) {
            v61 = v60;
            v62 = ((char *)((void *)a1)) + 918;
            v63 = v61 & 0xfd;
            *(uint8_t *)v62 = v63;
            v64 = v63;
            *(uint8_t *)v62 = v64 & 0xfb;
            a1->f0x388_8 = a1->f0x388_8 | 4;
            return;
        }
        v65 = v59->f0x9c_32;
        local_c8 = *(uint128_t *)(((char *)((void *)v59)) + 112);
        v66 = sub_1403e6c50(&local_c8, v65);
        v67 = (struct s_1403fb880_34 *)a1->f0x0_64;
        v68 = (a1->f0x396_8 & 0xfd) | ((uint8_t)v66 << 1);
        a1->f0x396_8 = v68;
        if (v67 != NULL) {
            v69 = sub_1403fbdf0(v67);
            v70 = (struct s_1403fb880_34 *)a1->f0x0_64;
            a1->f0x396_8 = (a1->f0x396_8 & 0xfb) | ((uint8_t)v69 << 2);
            if (v70 == NULL) {
                a1->f0x388_8 = a1->f0x388_8 | 4;
                return;
            }
            v71 = (struct s_1403fb880_35 *)sub_144dd79f0(v70->f0x9c_32);
            if (v71 == NULL) {
                a1->f0x388_8 = a1->f0x388_8 | 4;
                return;
            }
            a1->f0x388_8 = a1->f0x388_8 | 4;
            a1->f0x388_32 = v71->f0x15ec_32;
            return;
        }
        v57 = v68;
        v55 = ((char *)((void *)a1)) + 918;
    }
    *(uint8_t *)v55 = v57 & 0xfb;
    a1->f0x388_8 = a1->f0x388_8 | 4;
    return;
}

int8_t sub_1403fbdf0(struct s_1403fbdf0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_9[1];

    v1 = sub_1403fbe30(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = sub_1403fbe50(((struct s_1403e6660_0 *)(v1 + 944)), a1, local_9);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1403fbe30(uint32_t a1)
{
    return sub_1403fbe40(a1);
}

uint64_t sub_1403fbe40(uint32_t a1)
{
    return ((uint64_t)(sub_145252a20(a1)));
}

int32_t sub_1403fbe50(struct s_1403fbe50_0 *a1, struct s_1403fbe50_1 *a2, void *a3)
{
    uint64_t rbp;
    void *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1403fbe50_32 *v4;
    uint16_t v7;
    struct s_1403fbe50_33 *v8;
    uint8_t v9;
    uint128_t v10;
    uint128_t local_68;
    uint8_t local_58[16];

    *(uint8_t *)a3 = 1;
    v1 = ((char *)((void *)a1)) + 144;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_58);
    sub_145255c30(((struct s_1403f8f90_0 *)(v1)), local_58);
    v2 = a1->f0x3d0_32;
    if ((v2 >> 8) & 1) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1403fbe50_32 *)sub_145238d70(v3);
    if (__builtin_expect(!!(v4 == NULL || v4->f0x58_32 == -1 || v4->f0x5c_32 == 0xffff), 0)) {
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 >> 7);
    } else {
        v6 = v4->f0x74_32;
        v7 = v4->f0x78_16;
        if (__builtin_expect(!!((int8_t)v6 < 0), 0)) {
            v8 = (struct s_1403fbe50_33 *)sub_144dd1230(v3);
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v9 = (v8->f0x14_32 == 1) & v8->f0x10_8;
            }
        } else {
            v9 = 0;
        }
        v10 = insert128((uint128_t)v6, v7, 32, 16);
        if ((uint64_t)(v_shuffle16x8(v10, v10, 0, 1, 2, 1, 4, 5, 6, 7) & 0x1000000100800021) != 0 || v9 != 0) {
            return 0;
        }
        if ((uint8_t)sub_1403fbfb0(a2, 0) != 0) {
            return 0;
        }
        if (((uint8_t)v6 & 0x42) != 0 && (int8_t)a1->f0x3d0_8 >= 0) {
            return 0;
        }
        if (((uint8_t)v6 & 0x10) == 0) {
            if ((int8_t)a1->f0x3d0_8 < 0) {
                return 1;
            }
        } else if (a1->f0x188_f32 > 30.0f) {
            return 0;
        }
        *(uint8_t *)a3 = 0;
        v5 = 0;
    }
    return v5;
}

int32_t sub_1403fbfb0(struct s_1403fbfb0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1403fbfb0_32 *v4;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[21];
    uint8_t local_98[104];

    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0), 0)) {
            return 0;
        }
    }
    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_d8, &local_e8);
    sub_1402c1010(((struct s_1400095e0_35 *)(local_c8)));
    *(uint128_t *)local_c8 = local_e8;
    *(uint8_t *)&local_c8[20] = *(uint8_t *)&local_c8[20] | 3;
    if ((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_c8))) != 0) {
        return ((uint64_t)&local_e8 & 0xffffffffffffff00) | 1;
    }
    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_98)));
    *(uint128_t *)local_98 = local_e8;
    *(uint32_u *)&local_98[16] = 0x41f00000;
    *(uint32_u *)&local_98[100] = 0x40400000;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_98)), 0);
    v2 = ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_98, 0);
    v3 = ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        if (0.0f > *(float_u *)&local_98[96]) {
            return v3;
        }
    }
    v4 = (struct s_1403fbfb0_32 *)sub_145238d70(a1->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL || v4->f0x58_32 == -1 || v4->f0x5c_32 == 0xffff), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if ((v4->f0x74_8 & 0x20) != 0) {
            return v3;
        }
        return 0;
    }
    if ((v4->f0x78_8 & 1) == 0) {
        return 0;
    }
    return v3;
}

void sub_1403fc0d0(struct s_1403fc0d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x14_32;
    v2 = a1->f0x1c_32;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3 = v1 | 8;
        v4 = v2 & 0xfffffff7;
    } else {
        v3 = v1 & 0xfffffff7;
        v4 = v2 | 8;
    }
    a1->f0x14_32 = v3;
    a1->f0x1c_32 = v4;
    return;
}

void sub_1403fc100(void *a1, uint32_t a2)
{
    struct s_1403fc100_32 *v1;
    struct s_140401cf0_0 *v2;

    v1 = (struct s_1403fc100_32 *)sub_144da10f0(a2);
    if (v1 != NULL) {
        v2 = (struct s_140401cf0_0 *)sub_1452e3580(((struct class_146628a10 *)(v1->f0x650_64)));
        if (v2 != NULL) {
            sub_140401cf0(v2, a1); return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}

int32_t sub_1403fc150(struct s_1403fc150_0 *a1)
{
    struct s_1403fc150_32 *v1;
    struct s_140d4b950_0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1403fc150_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140d4b950_0 *)sub_1452e3580(((struct class_146628a10 *)(v1->f0x650_64)));
            if (v2 != NULL) {
                return sub_140d4b950(v2, a1);
            }
        }
    }
    return 0;
}

int8_t sub_1403fc1a0(struct s_1403fc1a0_0 *a1)
{
    struct s_1403fc1a0_32 *v1;
    struct s_1403fc1a0_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1403fc1a0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1403fc1a0_33 *)sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 207, 1);
            if (v2 != NULL) {
                return (v2->f0xa30_8 & 0x10) >> 4;
            }
        }
    }
    return 0;
}

int32_t sub_1403fc1f0(struct s_1403fc1f0_0 *a1)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2;
    struct s_1403fc1f0_32 *v3;
    uint32_t v4, v5, v7, v9;
    void *v6;
    struct s_1403fc1f0_33 *v8;
    uint8_t local_30[16];

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_144f02e30(v1, 0);
        if (v2 != 0) {
            return sub_1412e64d0(((void *)(v2 + 32)));
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_30)), a1);
    v3 = (struct s_1403fc1f0_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_30)));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
        return v4;
    }
    v5 = v3->f0xc_32;
    if (v5 == 0) {
        v4 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
        return v4;
    }
    v6 = (void *)v3->f0x10_64;
    v7 = 0;
    v4 = 0;
    do {
        v8 = (struct s_1403fc1f0_33 *)sub_144f92f40(v5, v6, v7);
        if (v8 != NULL) {
            v4 = v4 + ((uint8_t)sub_144e23920(v8->f0x9c_32) ^ 1);
        }
        v9 = v7 + 1;
        v7 = v9;
    } while (v5 != v7);
    sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
    return v4;
}

int32_t sub_1403fc2a0(struct s_1403fc2a0_0 *a1)
{
    uint64_t rbx;
    struct s_144f02e30_0 *v1;
    struct s_144f02e90_0 *v2;
    uint64_t v3, v6;
    struct s_1403fc2a0_32 *v4;
    uint8_t v5;
    uint32_t v7;
    uint8_t local_28[16];

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144f02e90_0 *)sub_144f02e30(v1, 0);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_144f02e90(v2)));
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 == (uint64_t)a1);
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_28)), a1);
    v4 = (struct s_1403fc2a0_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_28)));
    if (v4 == NULL) {
        v5 = (uint8_t)(uint64_t)v4;
    } else {
        v6 = ((uint64_t)(sub_144f92f40(v4->f0xc_32, ((void *)(v4->f0x10_64)), v4->f0x1c_32)));
        v5 = v6 == (uint64_t)a1;
    }
    v7 = (rbx & 0xffffffffffffff00) | ((v4 != NULL) & v5);
    sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
    return v7;
}

void sub_1403fc330(struct s_1403fc330_0 *a1, struct s_1403fc330_1 *a2, uint64_t a3)
{
    struct s_144fb8950_0 *v1;
    uint64_t v2, v23, v30;
    uint128_t v3, v6, v12, v14, v18, v19, v28;
    uint32_t v4, v7, v11, v21, v24, v26, v27, v29, v32, v33, v40;
    float v5, v13, v16, v17;
    uint8_t v8, v9, v10, v25, v31, v37, v38, v39, v41;
    uint16_t v15;
    bool v20;
    void *v22;
    v256_t v34, v35, v36;
    uint8_t local_9a9;
    uint128_t local_9a8;
    uint128_t local_998;
    uint128_t local_988;
    uint8_t local_978[2320];

    if (a1->f0x44f_8 == 1) {
        sub_1403fca00(a1); return;
    }
    v1 = (struct s_144fb8950_0 *)sub_144fab120(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144fb8930(v1) != 0) {
            sub_1403fca00(a1); return;
        }
        if ((uint8_t)sub_144eadaa0(v1) != 0) {
            sub_1403fca00(a1); return;
        }
        a3 = __clobbered_r8;
    }
    v2 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1403d56d0)(a2, 0, (a3 & 0xffffffffffffff00) | 1,   &v3)));
    if (v2 != 0) {
        sub_1403fca00(a1); return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = ((float)(int64_t)(uint64_t)v4 - (float)(int64_t)(uint64_t)a1->f0x414_32) * 0.001f;
    v6 = insert128(v3, as_u32(v5), 0, 32);
    local_998 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_998, &local_9a8);
    if ((uint8_t)sub_1403fc990(a1, &local_9a8) != 0) {
        sub_143427b70(a1, a2, v6); return;
    }
    if ((uint8_t)sub_1403fc9d0(a1, &local_9a8) != 0) {
        sub_1403fca00(a1); return;
    }
    v7 = a1->f0x444_32;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        v8 = a1->f0x44c_8;
        v9 = v8;
        if (v8 == 0) {
            if (v5 > 0.0f) {
                v10 = a1->f0x424_8;
                v11 = (uint32_t)v10 & 6;
                if (v11 == 2) {
                    v12 = sub_145255c10(a2->f0xf8_16, 0.0f, 2.0f);
                    v13 = as_f32((uint32_t)v12) + 25.5f;
                } else {
                    if (v11 != 6) goto L_b10;
                    v14 = sub_145255c10(a2->f0xf8_16, 0.0f, 2.0f);
                    v13 = as_f32((uint32_t)v14) + 5.0f;
                }
                if (v5 > v13) goto L_b19;
            L_b10:
                if ((v10 & 2) == 0) {
                    v15 = a2->f0xf8_16;
                    v16 = as_f32((uint32_t)sub_145255c10(v15, 0.0f, 30.0f)) + 100.0f;
                    v17 = as_f32((uint32_t)sub_145255c10(v15, 0.0f, 20.0f)) + 45.0f;
                    if (v5 > v16 || v5 > v17) {
                        sub_144f2b0e0(local_978);
                        v18 = v_fsub32x4(*(uint128_t *)local_978, local_9a8);
                        v19 = v_fmul32x4(v18, v18);
                        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 1600.0f;
                        v21 = !(v5 > v16) ? (uint32_t)v8 : (v20 ? 1 : (uint32_t)v8);
                        v9 = v20 ? v21 : (!(v5 > v17) ? v21 : 1);
                    }
                }
            }
        }
        if ((v9 & 1) == 0) {
            return;
        }
    L_b19:
        v22 = ((char *)((void *)a1)) + 144;
        local_988 = 0;
        sub_145255c30(((struct s_1403f8f90_0 *)(v22)), &local_988);
        local_9a9 = 0;
        a1->f0x426_8 = a1->f0x426_8 & 0xfb;
        if ((uint8_t)sub_1403fbe50(a1, a2, &local_9a9) != 0) {
            a1->f0x426_8 = a1->f0x426_8 | 4;
            a1->f0x424_8 = a1->f0x424_8 | 1;
            v23 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        } else {
            if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
                v24 = a2->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v24, v24 >> 16) != 0) {
                    sub_1403fca00(a1);
                    return;
                }
            }
            v23 = 0;
        }
        v25 = local_9a9;
        if (__builtin_expect(!!(v25 == 0), 0)) {
            v26 = a1->f0x3d0_32;
            if ((v26 >> 9) & 1) {
                v23 = (v23 & 0xffffffffffffff00) | 1;
            } else {
                v27 = (v26 >> 10) & 1;
                if (__builtin_expect(!!((v25 | (uint8_t)v27) != 1), 0)) {
                    v28 = local_9a8;
                    *(uint64_u *)local_978 = 0;
                    *(uint128_t *)&local_978[16] = v28;
                    *(uint32_u *)&local_978[32] = 0x42700000;
                    *(uint128_u *)&local_978[36] = 0;
                    *(uint32_u *)&local_978[52] = 0xffffffff;
                    *(uint16_u *)&local_978[56] = 0xffc7;
                    *(uint128_t *)&local_978[64] = 0;
                    *(uint64_u *)&local_978[80] = 0;
                    *(uint8_t *)&local_978[88] = 1;
                    *(v256_u *)&local_978[112] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_978[144] = 1166;
                    *(uint8_t *)&local_978[146] = 0;
                    *(uint32_u *)&local_978[108] = 0x40a00000;
                    *(uint64_u *)&local_978[92] = 0x43c80000;
                    *(uint64_u *)&local_978[100] = 0xbf80000000000000;
                    sub_140402cc0(((struct s_1403f8f90_0 *)(v22)), ((struct s_140402cc0_1 *)(local_978)), *(uint32_u *)(g_14616c988 + ((uint64_t)(a1->f0x448_32 > v4) << 2)));
                    *(uint32_u *)&local_978[40] = a1->f0x418_32;
                    *(uint8_t *)&local_978[144] = (*(uint8_t *)&local_978[144] & 0x7e) + 1;
                    v29 = (uint32_t)sub_14172d6a0(((struct s_14172d6b0_0 *)(local_978)));
                    a1->f0x444_32 = v29;
                    a1->f0x44c_8 = 0;
                    if (v29 != 0) {
                        v30 = v29;
                        goto L_b34;
                    }
                    return;
                }
                v23 = v27 == 0 ? (uint32_t)(uint8_t)v23 : 0;
            }
        }
        if (a1->f0x444_32 != 0) {
            sub_140255b70();
            a1->f0x444_32 = 0;
        }
        a1->f0x44c_8 = 0;
        v31 = (a1->f0x424_8 & 0xf8) | (uint8_t)(v23 << 1);
        if ((uint8_t)v23 != 0) {
            v32 = 0x43fa0000;
        } else {
            v32 = 0x447a0000;
        }
        a1->f0x410_32 = v32;
        a1->f0x424_8 = v31 + 1;
        a1->f0x414_32 = v4;
        return;
    }
    v30 = v7;
L_b34:
    v33 = (uint32_t)sub_140b8fe70(v30, 3);
    if (v33 == 1) {
        v34 = *(v256_t *)&g_14615d280;
        v35 = *(v256_t *)&g_14615d2a0;
        v36 = *(v256_t *)&g_14615d2c0;
        *(v256_u *)&local_978[1088] = v34;
        *(v256_u *)&local_978[1056] = v35;
        *(v256_u *)&local_978[1024] = v36;
        *(v256_u *)&local_978[1184] = v34;
        *(v256_u *)&local_978[1152] = v35;
        *(v256_u *)&local_978[1120] = v36;
        *(v256_u *)&local_978[1280] = v34;
        *(v256_u *)&local_978[1248] = v35;
        *(v256_u *)&local_978[1216] = v36;
        *(v256_u *)&local_978[1376] = v34;
        *(v256_u *)&local_978[1344] = v35;
        *(v256_u *)&local_978[1312] = v36;
        *(v256_u *)&local_978[1472] = v34;
        *(v256_u *)&local_978[1440] = v35;
        *(v256_u *)&local_978[1408] = v36;
        *(v256_u *)&local_978[1568] = v34;
        *(v256_u *)&local_978[1536] = v35;
        *(v256_u *)&local_978[1504] = v36;
        *(v256_u *)&local_978[1664] = v34;
        *(v256_u *)&local_978[1632] = v35;
        *(v256_u *)&local_978[1600] = v36;
        *(v256_u *)&local_978[1760] = v34;
        *(v256_u *)&local_978[1728] = v35;
        *(v256_u *)&local_978[1696] = v36;
        *(uint128_t *)&local_978[2304] = 0;
        sub_1414f4cb0(a1->f0x444_32, ((struct s_1414f4cc0_1 *)(local_978)));
        v37 = *(uint8_t *)&local_978[2316];
        v38 = a1->f0x424_8;
        v39 = *(uint8_t *)&local_978[2317];
        v40 = (uint8_t)((*(uint8_t *)&local_978[2318] << 1) ^ 2);
        a1->f0x414_32 = v4;
        a1->f0x410_32 = *(uint32_u *)&local_978[2308];
        v41 = v39 != 0 ? 0 : v40;
        a1->f0x424_8 = ((v38 & 0xf8) | v41 | (uint8_t)(v41 == 0 ? 0 : (uint32_t)(uint8_t)(v37 << 2))) + 1;
        a1->f0x444_32 = 0;
        return;
    }
    if (v33 != 2) {
        return;
    }
    a1->f0x444_32 = 0;
    a1->f0x414_32 = v4;
    return;
}

int8_t sub_1403fc990(struct s_1403fc990_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_145255c30(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)), &local_18);
    return (a1->f0x3d0_8 & 0x40) >> 6;
}

int8_t sub_1403fc9d0(struct s_1403fc9d0_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_145255c30(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)), &local_18);
    return a1->f0x3d0_8 & 1;
}

void sub_1403fca00(struct s_1403fca00_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x444_32 != 0), 0)) {
        sub_140255b70();
        a1->f0x444_32 = 0;
    }
    a1->f0x44c_8 = 0;
    v1 = a1->f0x424_8;
    a1->f0x410_32 = 0x447a0000;
    a1->f0x424_8 = (v1 & 0xf8) + 1;
    return;
}

void class_1464022f0::vf4(struct s_1403fca50_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v6, v7, v9, v14, v15, v16, v23, v27, v28;
    uint64_t v3, v4, v8, v18, v20, v21;
    struct s_1403fca50_33 *v5;
    void *v10, *v11, *v12, *v19, *v22, *v24, *v25, *v26;
    struct s_1403fca50_35 *v13;
    struct s_1403fca50_34 *v17;
    uint8_t local_2e8[48];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint128_t local_288;
    uint8_t local_274[20];
    uint8_t local_260[8];

    sub_1403fcd40(((struct s_140196350_32 *)(local_274)), *(uint32_u *)(a2->f0x0_64 + 156));
    v1 = a2->f0x114_32;
    *(uint64_u *)local_260 = 64;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 16)), local_298);
    v2 = a2->f0x38_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    v8 = ((uint64_t)(sub_1403fee40(((struct s_1400016d0_33 *)(a2->f0x0_64)), v4, local_298, (uint8_t)((uint32_t)v1 >> 15), ((uint64_t)(local_274)), ((uint64_t)(local_260)))));
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if ((int16_t)v1 < 0) {
            v9 = this->f0x24_32;
            if (v9 != this->f0x20_32) {
                this->f0x24_32 = v9 + 1;
                v10 = ((char *)((void *)this)) + (uint64_t)v9 * 80;
                v11 = ((char *)(v10)) + 64;
                *(uint128_t *)v11 = 0;
                *(uint64_u *)(((char *)(v10)) + 80) = 0x3f80000000000000;
                *(uint128_u *)(((char *)(v10)) + 88) = 0;
                *(ptr_u *)(((char *)(v10)) + 48) = (void *)&g_14640aa50;
                v12 = ((char *)(v10)) + 112;
                *(uint32_u *)v12 = 0x1ffff;
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v14 = (uint32_t)((v8 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                *(uint32_u *)v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                local_288 = *(uint128_t *)(v8 + 112);
                sub_144dc3790(&local_288, &local_2b8);
                *(uint128_t *)v11 = local_2b8;
            }
        } else {
            v15 = *(uint32_u *)&local_260[4];
            if (v15 == 0) {
                return;
            }
            v16 = this->f0x20_32;
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v18 = (uint64_t)v15 << 3;
            v19 = ((char *)((void *)this)) + 48;
            v20 = this->f0x24_32;
            v21 = 0;
            do {
                if (v16 == (uint32_t)v20) {
                    return;
                }
                v22 = *(ptr_u *)(local_2e8 + v21 + 144);
                v23 = v20 + 1;
                this->f0x24_32 = v23;
                v24 = ((char *)(v19)) + (uint64_t)(uint32_t)v20 * 80;
                v25 = ((char *)(v24)) + 16;
                *(uint128_t *)v25 = 0;
                *(uint64_u *)(((char *)(v24)) + 32) = 0x3f80000000000000;
                *(uint128_u *)(((char *)(v24)) + 40) = 0;
                *(ptr_u *)v24 = (void *)&g_14640aa50;
                v26 = ((char *)(v24)) + 64;
                *(uint32_u *)v26 = 0x1ffff;
                if (v22 == NULL) {
                    v27 = 0x1ffff;
                } else {
                    v28 = (uint32_t)(((uint64_t)v22 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                    v27 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                }
                *(uint32_u *)v26 = v27;
                local_2a8 = *(uint128_t *)(((char *)(v22)) + 112);
                sub_144dc3790(&local_2a8, &local_2b8);
                v21 = v21 + 8;
                *(uint128_t *)v25 = local_2b8;
                v20 = v23;
            } while (v18 != v21);
        }
    } else {
        sub_1403fcd10(((struct class_146402540 *)(this)));
    }
    return;
}

void sub_1403fcd10(struct s_1403fcd10_0 *a1)
{
    if (a1->f0x8_32 == 1) {
        sub_1403fa620(a1);
        a1->f0x8_64 = 2;
    }
    return;
}

void sub_1403fcd40(struct s_1403fcd40_0 *a1, uint32_t a2)
{
    struct s_1403fcd40_32 *v1;
    struct s_1403fcdd0_0 *v2;
    uint32_t v3, v4;
    uint8_t local_2c[8];
    uint8_t local_24[12];

    a1->f0x0_64 = 3;
    v1 = (struct s_1403fcd40_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1403fcdd0_0 *)sub_14034ba60(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)));
    if (v2 == NULL) {
        return;
    }
    sub_1403fcdd0(v2, ((struct s_140196350_32 *)(local_2c)));
    if ((void *)local_2c != a1) {
        v3 = *(uint32_u *)&local_2c[4];
        v4 = *(uint32_u *)local_2c;
        if (((v4 > 3) | (v3 == 0)) == 0) {
            memcpy(((char *)((void *)a1)) + 8, local_24, (uint64_t)v3 << 2);
        }
        a1->f0x0_32 = v4;
        a1->f0x4_32 = v3;
    }
    return;
}

void sub_1403fcdd0(struct s_1403fcdd0_0 *a1, struct s_1403fcdd0_1 *a2)
{
    int32_t v1, v3, v5, v8, v11, v12, v16, v17;
    void *v2, *v7;
    uint64_t v4, v9, v10, v13, v14, v15;
    struct s_1403fcdd0_32 *v6;

    a2->f0x0_64 = 3;
    v1 = a1->f0x8bc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 2240;
        if (v1 < 4) {
            v3 = 3;
        } else {
            a2->f0x0_32 = v1;
            v3 = v1;
        }
        memcpy(((char *)((void *)a2)) + 8, v2, (uint64_t)v1 << 2);
        a2->f0x4_32 = v1;
        v4 = v1;
    } else {
        v3 = 3;
        v4 = 0;
    }
    v5 = a1->f0x7f0_32;
    if (__builtin_expect(!!(v5 == 0x1ffff), 1)) {
        return;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = (void *)v6->f0x28_64;
    v8 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)(v5 & 0x1ffff) << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v9 = v6->f0x0_64;
    if (__builtin_expect(!!(v9 == 0 || v1 == v3), 0)) {
        return;
    }
    v10 = ((uint64_t)(sub_144f8cb60(v5)));
    if (v10 == 0) {
        v11 = 0x1ffff;
    } else {
        v12 = (uint32_t)((v10 - v9) / v6->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    if (v1 != 0) {
        v13 = (uint64_t)v1 << 2;
        v14 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)a2)) + v14 + 8) == v11) {
                return;
            }
            v14 = v14 + 4;
        } while (v13 != v14);
    }
    v15 = ((uint64_t)(sub_144f8cb60(v5)));
    a2->f0x4_32 = v4 + 1;
    if (v15 == 0) {
        v16 = 0x1ffff;
    } else {
        v17 = (uint32_t)((v15 - v9) / v6->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    }
    *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v4 << 2) + 8) = v16;
    return;
}

struct class_1464022f0 *class_1464022f0::ctor()
{
    struct class_1464022f0 *self = this;
    uint128_t v1, v5, v11;
    int32_t v2, v8;
    uint64_t v3, v6, v7, v9, v12, v13;
    uint32_t v4, v10;
    uint64_t local_60;
    uint8_t local_58[32];

    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 6;
    self->f0x2a0_32 = 0;
    self->f0x2d8_32 = 0;
    self->f0x2e0_64 = 0;
    self->f0x2f0_64 = 0;
    self->f0x300_32 = 0x3f800000;
    self->f0x320_64 = 0;
    self->f0x330_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 776) = 0;
    self->f0x315_64 = 0;
    self->f0x340_32 = 0x3f800000;
    self->f0x360_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 840) = 0;
    self->f0x355_64 = 0;
    self->f0x368_64 = 0x3f800000;
    self->f0x370_32 = 0xff7fffff;
    self->f0x374_16 = 0;
    self->f0x376_8 = 0;
    self->vt = ((struct class_1464022f0_vtbl *)((void *)&g_1464022f0));
    self->f0x380_64 = (uint64_t)&g_14640aa30;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 904)));
    ((struct s_140cf22d0_0 * (*)(FD_ANYARGS))sub_140cf22d0)(((char *)((void *)self)) + 940,   &v1);
    *(uint128_t *)(((char *)((void *)self)) + 976) = v_eq32x4(v1, v1);
    self->f0x3e0_64 = 0x100000000;
    self->f0x3e8_32 = 2;
    local_60 = (uint64_t)sub_1403c0740;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), self, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v2 = self->f0x360_32;
    if (v2 != 2) {
        self->f0x360_32 = v2 + 1;
        v3 = (uint64_t)&self->f0x2e0_64 + ((int64_t)v2 << 6);
        *(v256_u *)v3 = *(v256_u *)local_58;
        *(uint32_u *)(v3 + 32) = 0x3f800000;
        *(uint128_u *)(v3 + 40) = 0;
        *(uint64_u *)(v3 + 53) = 0;
        v4 = self->f0x360_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = (uint64_t)v4 << 6;
            v5 = 0;
            v7 = 0;
            do {
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)(((char *)((void *)self)) + v7 + 768)), 0, 32);
                v7 = v7 + 64;
            } while (v6 != v7);
        }
        self->f0x368_32 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v5)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_60 = (uint64_t)sub_1403be6d0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), self, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v8 = self->f0x360_32;
    if (v8 == 2) {
        return self;
    }
    self->f0x360_32 = v8 + 1;
    v9 = (uint64_t)&self->f0x2e0_64 + ((int64_t)v8 << 6);
    *(v256_u *)v9 = *(v256_u *)local_58;
    *(uint32_u *)(v9 + 32) = 0x42c80000;
    *(ptr_u *)(v9 + 40) = ((char *)((void *)self)) + 896;
    *(uint64_u *)(v9 + 48) = 0;
    *(uint32_u *)(v9 + 56) = 0;
    *(uint8_t *)(v9 + 60) = 0;
    v10 = self->f0x360_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (uint64_t)v10 << 6;
        v11 = 0;
        v13 = 0;
        do {
            v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)(((char *)((void *)self)) + v13 + 768)), 0, 32);
            v13 = v13 + 64;
        } while (v12 != v13);
    }
    self->f0x368_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}

void sub_1403fd1f0(struct class_146404bd0 *a1, struct s_1403fd1f0_1 *a2, uint32_t a3)
{
    struct s_1403fd1f0_32 *v1;
    uint32_t v2, v3, v5;
    struct s_1403fd1f0_33 *v4;

    if (sub_140d4a2b0(a2, __noarg, a3) != 0) {
        a1->f0xa2c_8 = a1->f0xa2c_8 & 0xdf;
    }
    v1 = (struct s_1403fd1f0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x234_8 = v1->f0x234_8 & 0xf7;
    }
    a1->f0xa32_8 = a1->f0xa32_8 & 0xfb;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 != 1 && v2 != 6) {
        return;
    }
    v3 = a1->f0x7f0_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
            a1->f0x7f0_32 = 0x1ffff;
        }
    }
    return;
}

int32_t sub_1403fd2a0(struct s_1403fd2a0_0 *a1)
{
    struct s_1403fd2a0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1411bc390(a1) == 0), 1)) {
        v1 = (struct s_1403fd2a0_32 *)sub_144f3a1d0(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(((char *)((void *)v1)) + 5136)), 0, 1) == 0) {
                return 0;
            }
            v2 = sub_141415ba0(((void *)(v1->f0x1488_64)), v1->f0x1490_16);
            return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
    }
    return 0;
}

void sub_1403fd310(struct class_146404bd0 *a1, struct s_1403fd310_1 *a2)
{
    uint32_t v1, v4;
    struct s_1403fd310_32 *v2;
    struct s_1403fd310_33 *v3;
    uint64_t v5;
    struct s_1403797b0_0 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0xb68_32 = a1->f0xb68_32 & 0xffffcbf9;
    a1->f0xa28_64 = a1->f0xa28_64 & 0xfdf7ffffffffffff;
    v1 = a2->f0x9c_32;
    v2 = (struct s_1403fd310_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_1403fd310_33 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140402a90(v1, v3) == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x3c0000), 0)) {
        v4 = v3->f0x9c_32;
        v5 = sub_144eb3750(v4);
        if (((v5 != 0) & (v5 != (uint64_t)a2)) == 0) {
            v6 = (struct s_1403797b0_0 *)sub_144fe39f0(v4);
            if (v6 != NULL) {
                sub_1456b8b70(v6, 1);
                sub_1403797b0(v6);
            }
        }
    }
    sub_140407710(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

struct class_146402840 *class_146402840::ctor()
{
    struct class_146402840 *self = this;
    int32_t v1, v8;
    uint32_t v2, v4, v10;
    uint64_t v3, v6, v7, v9, v12, v13;
    uint128_t v5, v11;
    uint64_t local_60;
    uint8_t local_58[32];

    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 12;
    self->f0x510_32 = 0;
    self->f0x578_32 = 0;
    self->f0x580_64 = 0;
    self->f0x590_64 = 0;
    self->f0x5a0_32 = 0x3f800000;
    self->f0x5c0_64 = 0;
    self->f0x5d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1448) = 0;
    self->f0x5b5_64 = 0;
    self->f0x5e0_32 = 0x3f800000;
    self->f0x600_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1512) = 0;
    self->f0x5f5_64 = 0;
    self->f0x608_64 = 0x3f800000;
    self->f0x610_32 = 0xff7fffff;
    self->f0x614_16 = 0;
    self->f0x616_8 = 0;
    self->vt = ((struct class_146402840_vtbl *)((void *)&g_146402840));
    self->f0x620_64 = (uint64_t)&g_14640abf0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 1576)));
    *(uint64_u *)(((char *)((void *)self)) + 1612) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 1620) = 0x100000000;
    local_60 = (uint64_t)sub_1403c3890;
    self->f0x616_8 = 1;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), self, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v1 = self->f0x600_32;
    if (v1 == 2) {
        v2 = 0;
    } else {
        v3 = (uint64_t)&self->f0x580_64 + ((int64_t)v1 << 6);
        self->f0x600_32 = v1 + 1;
        *(v256_u *)v3 = *(v256_u *)local_58;
        *(uint32_u *)(v3 + 32) = 0x40a00000;
        *(uint128_u *)(v3 + 40) = 0;
        *(uint64_u *)(v3 + 53) = 0;
        v4 = self->f0x600_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = (uint64_t)v4 << 6;
            v5 = 0;
            v7 = 0;
            do {
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)(((char *)((void *)self)) + v7 + 1440)), 0, 32);
                v7 = v7 + 64;
            } while (v6 != v7);
        }
        self->f0x608_32 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v5)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v2 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    }
    local_60 = (uint64_t)sub_1403c03a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), self, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v8 = self->f0x600_32;
    if (v8 == 2) {
        return self;
    }
    self->f0x600_32 = v8 + 1;
    v9 = (uint64_t)&self->f0x580_64 + ((int64_t)v8 << 6);
    *(v256_u *)v9 = *(v256_u *)local_58;
    *(uint32_u *)(v9 + 32) = 0;
    *(uint128_u *)(v9 + 40) = 0;
    *(uint32_u *)(v9 + 56) = v2;
    *(uint8_t *)(v9 + 60) = 0;
    v10 = self->f0x600_32;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (uint64_t)v10 << 6;
        v11 = 0;
        v13 = 0;
        do {
            v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + *(float_u *)(((char *)((void *)self)) + v13 + 1440)), 0, 32);
            v13 = v13 + 64;
        } while (v12 != v13);
    }
    self->f0x608_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v11)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}

void sub_1403fd6a0(struct class_146404bd0 *a1, struct s_1403fd6a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v9, v12, v17, v27, v35, v43, v45, v47, v51;
    uint32_t v2, v4, v14, v15, v23, v36, v37, v41, v52;
    struct s_1403fd6a0_33 *v3;
    void *v5, *v19;
    uint8_t v6, v18, v31, v42, v50;
    bool v7;
    struct s_1453c85c0_0 *v8;
    struct s_1403fd6a0_34 *v10;
    struct s_1403fd6a0_44 *v11;
    struct s_1403fd6a0_35 *v13;
    struct s_1416cebe0_0 *v16;
    struct s_1403fd6a0_36 *v20;
    int32_t v21;
    struct s_1403fd6a0_45 *v22;
    struct s_1452cd0d0_0 *v24;
    struct s_1403fd6a0_43 *v25;
    struct s_140d15620_1 *v26;
    struct s_1403fdff0_0 *v28;
    struct s_14040a820_0 *v29;
    struct s_1403fd6a0_37 *v30;
    struct s_1403fd6a0_46 *v32;
    uint128_t v33, v34;
    struct s_1403fd6a0_47 *v38;
    struct s_1408fc8e0_0 *v39;
    struct s_1403fd6a0_38 *v40;
    float v44, v46;
    struct s_1403f91b0_0 *v48;
    struct s_1403fd6a0_40 *v49;
    struct s_1403fd6a0_42 *v53;
    struct s_1419fd580_0 *v54;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xb74_8 & 1) == 0) {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v1 = sub_1403fe120(&local_88);
        a1->f0xb73_8 = (a1->f0xb73_8 & 0x7f) | ((uint8_t)v1 << 7);
        a1->f0xb74_8 = a1->f0xb74_8 | 1;
        a3 = __clobbered_r8;
    }
    v2 = a2->f0x9c_32;
    v3 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(v2) + 2344)));
    if (__builtin_expect(!!(v3 == NULL || v3->f0xc_8 != 3), 1)) {
        v4 = v2;
    } else {
        a1->f0xa2a_8 = a1->f0xa2a_8 | 8;
        v4 = a2->f0x9c_32;
    }
    v5 = (void *)sub_144fdf400(v4);
    v6 = (uint8_t)sub_144e72530(v4);
    v7 = v5 == NULL;
    if (__builtin_expect(!!((v7 | (v6 ^ 1)) == 0), 0)) {
        if ((uint8_t)sub_141121c80(v5, 32) == 0) {
            a3 = __clobbered_r8;
        } else {
            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_98, local_58);
            sub_1434399a0(a1, local_58);
            v4 = a2->f0x9c_32;
            a3 = __clobbered_r8;
        }
    }
    v8 = (struct s_1453c85c0_0 *)sub_144e591d0(v4);
    if (v8 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140548080(v8) != 0), 0)) {
            v9 = a1->f0x7b8_64;
            if (!((v9 >> 55) & 1)) {
                a1->f0x7b8_64 = v9 | 0x80000000000000;
            }
        }
    }
    v10 = (struct s_1403fd6a0_34 *)sub_144e23c00(a2->f0x9c_32);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = (struct s_1403fd6a0_44 *)sub_1452efd90(v10->f0x48_32);
        if (v11 == NULL || v11->f0x40_64 == 0) {
            a3 = __clobbered_r8;
        } else {
            v12 = a1->f0x7b8_64;
            if ((v12 >> 35) & 1) {
                a3 = __clobbered_r8;
            } else {
                a1->f0x7b8_64 = v12 | 0x800000000;
                a3 = __clobbered_r8;
            }
        }
    }
    if (__builtin_expect(!!(v7), 0)) {
        v13 = NULL;
    } else {
        v13 = (struct s_1403fd6a0_35 *)sub_145359a10(((char *)(v5)) + 816);
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            a3 = __clobbered_r8;
            v13 = NULL;
        } else {
            v14 = v13->f0x40_32;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1328))) & 7) != 0), 0)) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1344))) & 7) != 0) {
                    a3 = __clobbered_r8;
                    goto L_b15;
                }
            }
            if (__builtin_expect(!!(v14 != 165), 1)) {
                v15 = v14 - 201;
                if (v15 <= 59) {
                    if (((uint64_t)0xc00000002000001 >> ((uint64_t)v15 & 0x3f)) & 1) goto L_b64;
                }
                if (v14 != 504) {
                    a3 = __clobbered_r8;
                    goto L_b15;
                }
            }
        L_b64:
            local_f8 = *(uint128_t *)(((char *)((void *)v13)) + 176);
            sub_1415b3dc0(((struct s_1403fd6a0_0 *)(a1)), ((struct s_1400016d0_33 *)(sub_1405e46f0(v13->f0x58_32))), &local_f8);
            a3 = __clobbered_r8;
        }
    }
L_b15:
    v16 = (struct s_1416cebe0_0 *)sub_141169b70(a2->f0x9c_32);
    if (v16 != NULL) {
        sub_1416cebe0(v16);
        a3 = __clobbered_r8;
    }
    if (a1->f0xa98_32 == -1) {
        a1->f0xa98_32 = (uint32_t)sub_1403fe840(a2);
        a3 = __clobbered_r8;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_f8);
    sub_1451b9ca0(((char *)((void *)a1)) + 1792, &local_f8);
    v17 = sub_144f3aef0(a2->f0x9c_32);
    if (__builtin_expect(!!(v17 == 0), 0)) {
        if (v13 == NULL) {
            v18 = 0;
            goto L_b33;
        }
        v18 = 0;
    } else {
        v19 = (void *)(v17 + 16);
        v18 = (uint32_t)sub_1450e52e0(v19, 179) != 0;
        sub_145478af0(v19, 179, *(uint32_u *)&g_14abbef40);
        if (v13 == NULL) {
            a3 = __clobbered_r8;
            goto L_b33;
        }
        v20 = (struct s_1403fd6a0_36 *)((void * (*)(FD_ANYARGS))sub_140b5c2a0)(v13->f0x70_32, 179);
        if (v20 != NULL) {
            if ((uint8_t)sub_144e52860(v20->f0x9c_32) != 0) {
                sub_1414029f0(a2, 108, v20);
            }
        }
    }
    sub_1403fe5b0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), v13);
    v21 = v13->f0x40_32;
    if (v21 > 258) {
        if (v21 == 326) {
            v22 = (struct s_1403fd6a0_45 *)sub_140b5c2a0(v13->f0x70_32);
            if (v22 == NULL) {
                a3 = __clobbered_r8;
                goto L_b33;
            }
            v23 = v22->f0x9c_32;
            if ((uint8_t)sub_144e52850(v23) != 0) {
                a3 = __clobbered_r8;
                goto L_b33;
            }
            v24 = (struct s_1452cd0d0_0 *)sub_145311e50(v23);
            if (v24 == NULL) {
                a3 = __clobbered_r8;
                goto L_b33;
            }
            v25 = (struct s_1403fd6a0_43 *)sub_1404c2c70(v24);
        } else {
            if ((uint32_t)(v21 - 259) >= 2) {
                a3 = __clobbered_r8;
                goto L_b33;
            }
            v25 = (struct s_1403fd6a0_43 *)sub_140b5c2a0(v13->f0x70_32);
        }
    } else {
        if (__builtin_expect(!!(v21 != 165), 1)) {
            if (v21 != 32) {
                a3 = __clobbered_r8;
                goto L_b33;
            }
            v26 = (struct s_140d15620_1 *)sub_1405e46f0(v13->f0x58_32);
            if (v26 == NULL) {
                a3 = __clobbered_r8;
                goto L_b33;
            }
            if ((uint8_t)sub_14003eee0(a2->f0x9c_32, v26) == 0) {
                a3 = __clobbered_r8;
                goto L_b33;
            }
            v27 = a1->f0x7b8_64;
            if ((v27 >> 33) & 1) {
                a3 = __clobbered_r8;
                goto L_b33;
            }
            a1->f0x7b8_64 = v27 | 0x200000000;
            a3 = __clobbered_r8;
            goto L_b33;
        }
        v25 = (struct s_1403fd6a0_43 *)sub_140b5c2a0(v13->f0x70_32);
    }
    if (v25 == NULL) {
        a3 = __clobbered_r8;
    } else if ((uint8_t)sub_144e52850(v25->f0x9c_32) == 0) {
        a3 = __clobbered_r8;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(&local_f8)), v25);
        sub_140d17a40(((struct class_1463ca1c0 *)(a1)), ((struct s_1401013c0_1 *)(&local_f8)), -1.0f, 0);
        a3 = __clobbered_r8;
    }
L_b33:
    if ((a1->f0x378_8 & 1) != 0) {
        v28 = (struct s_1403fdff0_0 *)sub_144fab120(a2->f0x9c_32);
        if (__builtin_expect(!!(v28 != NULL), 0)) {
            sub_1403fdff0(v28);
        }
    }
    v29 = (struct s_14040a820_0 *)sub_140d4a2b0(a2, __noarg, a3);
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        sub_14040a820(v29, 5, 0);
    }
    v30 = (struct s_1403fd6a0_37 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v31 = a1->f0x378_8;
    if (__builtin_expect(!!((v31 & 1) != 0), 0)) {
        if (sub_144e58980(a2->f0x9c_32) == 0 && (v30->f0xf9_8 & 0x10) != 0) {
            v32 = (struct s_1403fd6a0_46 *)sub_144f200a0(a1->f0x328_32);
            if (__builtin_expect(!!((((v31 & 0x14) == 0) | (v32 == NULL)) == 0), 1)) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v32->f0x9c_32))), local_108);
                v33 = *(uint128_t *)local_108;
                v34 = v_fmul32x4(v33, v33);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 1.0f) {
                    local_b8 = *(uint128_t *)(((char *)((void *)v32)) + 112);
                    sub_144dc3790(&local_b8, &local_68);
                    local_78 = v_fmuladd32x4(v33, u128(0x4000000040000000, 0x4000000040000000), local_68);
                    sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_f8)), &local_78);
                    sub_140d17a40(((struct class_1463ca1c0 *)(a1)), ((struct s_1401013c0_1 *)(&local_f8)), 2.0f, 0);
                }
            }
        }
    }
    a1->f0x2ec_8 = (a1->f0x2ec_8 & 0xf7) | ((uint8_t)(a1->f0x7b8_32 >> 17) & 8);
    v35 = sub_1403e5c80(a2);
    a1->f0xb72_8 = (a1->f0xb72_8 & 0xef) | ((uint8_t)v35 << 4);
    sub_1403fe320(a1);
    v36 = a2->f0x9c_32;
    if (sub_144dd7510(v36) != 0) {
        a1->f0xa31_8 = a1->f0xa31_8 | 8;
        v37 = a2->f0x9c_32;
    } else {
        v37 = v36;
    }
    if (__builtin_expect(!!((a1->f0x7b9_8 & 8) != 0), 0)) {
        v38 = (struct s_1403fd6a0_47 *)sub_144da10f0(v37);
        v39 = (struct s_1408fc8e0_0 *)sub_1400febc0(((void *)(v38->f0x650_64)), ((void *)(v38->f0x660_64)), 123, 1);
        if (v39 != NULL) {
            sub_1408fc8e0(v39);
            v37 = a2->f0x9c_32;
        }
    }
    v40 = (struct s_1403fd6a0_38 *)sub_144dd7540(v37);
    if (v40 != NULL) {
        v41 = v40->f0x10_32;
        if (((uint8_t)v41 & 0x20) == 0) {
            v42 = (v40->f0x8e8_64 != 0) & (uint8_t)(v41 >> 11);
        } else {
            v42 = 1;
            if (v40->f0x898_64 == 0) {
                v42 = (v40->f0x8e8_64 != 0) & (uint8_t)(v41 >> 11);
            }
        }
    } else {
        v42 = 0;
    }
    v43 = a1->f0x7b8_64;
    if (!((v43 >> 56) & 1)) {
        if ((v42 | ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) ^ 1)) == 0) {
            v44 = a1->f0x988_f32;
            v45 = *(uint64_u *)&g_146df5b88;
            v46 = (a1->f0x98c_f32 - v44) * 3.051851e-5f;
            v47 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
            *(uint64_u *)&g_146df5b88 = v47;
            a1->f0x984_f32 = f32_fma((float)(int32_t)((uint32_t)v47 & 0x7fff), v46, v44);
        }
    }
    if ((a2->f0xe8_32 & 0x380000) != 0x180000) {
        sub_1403fe280(a2, 5, 1);
        v43 = a1->f0x7b8_64;
    }
    if (__builtin_expect(!!((v43 >> 47) & 1), 0)) {
        v48 = (struct s_1403f91b0_0 *)sub_140d4a300(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v48 != NULL) {
            sub_1403f91b0(v48);
        }
    } else if ((uint8_t)sub_1403eabe0(((struct class_1463ca1c0 *)(a1)), a2) == 0) {
        v49 = (struct s_1403fd6a0_40 *)a1->f0x10_64;
        if ((uint8_t)sub_1403fe040(v49) == 0) {
            if ((uint8_t)sub_1403fe0a0(v49) == 0) {
                v50 = (*(uint32_u *)(sub_140d48a30(a1->f0x224_32) + 96) >> 8) & 1;
                *(uint32_u *)local_108 = 0x17bef;
                sub_1403e6850(((struct class_1463ca1c0 *)(a1)), &local_f8, a2, local_108);
                sub_1403ea3e0(((struct class_1463ca1c0 *)(a1)), a2, ((uint64_t)(&local_f8)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, v50, 5000, 0);
            }
        }
    }
    v51 = a1->f0xa28_64;
    if (((uint8_t)v51 & 0x40) == 0) {
        v52 = a1->f0x328_32;
        if (__builtin_expect(!!(sub_14041e240(v52) != 0), 0)) {
            if (a1->f0x658_32 != 0) {
                a1->f0xa28_64 = v51 | 0x40;
                sub_1404071b0(a2, ((struct s_14003d350_38 *)(sub_14041e240(v52))), ((struct s_1403feb80_0 *)(((char *)((void *)a1)) + 1624)));
            }
        }
    }
    v53 = (struct s_1403fd6a0_42 *)sub_1403fe0d0(a2->f0x9c_32);
    if (v53 != NULL) {
        v53->f0x10_8 = v53->f0x10_8 | 4;
    }
    if (v6 != 0) {
        a1->f0xa2e_8 = a1->f0xa2e_8 | 0x80;
    }
    sub_140403080(a1, a2);
    if ((a1->f0xa28_8 & 0x40) == 0) {
        sub_1403fe180(a1);
    }
    sub_1403fe200(a1);
    if (__builtin_expect(!!((a1->f0x7bf_8 & 8) != 0), 0)) {
        v54 = (struct s_1419fd580_0 *)sub_144dd0bd0(a1->f0x328_32);
        if (v54 != NULL) {
            sub_1419fd580(v54, *(uint32_u *)(a1->f0x10_64 + 156));
        }
    }
    sub_1403fe000(a1, a2->f0xf8_16);
    sub_1403fe070(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v18 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1403fe450(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x7b8_64) != 0), 0)) {
            a1->f0xa2f_8 = a1->f0xa2f_8 | 0x40;
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_1403fdff0(struct s_1403fdff0_0 *a1)
{
    a1->f0x10_8 = a1->f0x10_8 | 4;
    return;
}

void sub_1403fe000(struct class_146404bd0 *a1, uint16_t a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1403fe020)(a2,   &v1);
    a1->f0xa64_32 = v1;
    return;
}

void sub_1403fe020(uint16_t a1)
{
    sub_1451e9e50(a1, 5.0f, 10.0f, 0xce5c93fe); return;
}

int32_t sub_1403fe040(struct s_1410ec390_0 *a1)
{
    struct s_1403e6660_0 *v1;

    v1 = (struct s_1403e6660_0 *)sub_1410ec380(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1403e6660(v1);
}

void sub_1403fe070(struct s_1403fe070_0 *a1)
{
    struct s_140ee63d0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140ee63d0_0 *)sub_144e23bb0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_140ee63d0(v1); return;
        }
    }
    return;
}

int8_t sub_1403fe0a0(struct s_1410ec390_0 *a1)
{
    struct s_1403fe0a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1403fe0a0_32 *)sub_1410ec380(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x430_32 == 1;
    }
    return v2;
}

void *sub_1403fe0d0(uint32_t a1)
{
    uint16_t v1;
    struct s_1403fe0d0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 36) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_1403fe0d0_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x248_64 + v2->f0x240_64);
        }
    }
    return NULL;
}

uint64_t sub_1403fe120(void *a1)
{
    struct s_1403fe120_32 *v1;
    uint128_t v2;
    void *v3;
    uint64_t v4;
    uint8_t local_28[16];
    uint128_t local_18;

    v1 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_14875c030));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    if (*(uint8_t *)&g_148764ef8 != 0 || *(uint8_t *)&g_148764efa == 1) {
        local_18 = v2;
        sub_144dc3790(&local_18, local_28);
        v3 = (void *)v1->f0x18_64;
        if (v3 != NULL) {
            v4 = VCALL(v3, 8)(v3, local_28);
            return v4;
        }
    }
    return 0;
}

void sub_1403fe180(struct class_146404bd0 *a1)
{
    struct s_1403fe180_32 *v1;
    struct s_1404071b0_1 *v2;

    if ((a1->f0xa28_8 & 0x40) != 0) {
        return;
    }
    if ((a1->f0xa32_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_1403fe180_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144fb28c0(v1->f0x9c_32) == 0), 1)) {
        return;
    }
    if (a1->f0x68c_32 == 0) {
        return;
    }
    a1->f0x69f_8 = a1->f0x69f_8 | 0x10;
    v2 = (struct s_1404071b0_1 *)sub_14041e240(a1->f0x328_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1404071b0(v1, v2, ((struct s_1403feb80_0 *)(((char *)((void *)a1)) + 1676)));
    } else {
        sub_1403feae0(v1, ((struct s_1403feb80_0 *)(((char *)((void *)a1)) + 1676)));
    }
    a1->f0xa32_8 = a1->f0xa32_8 | 8;
    return;
}

void sub_1403fe200(struct class_146404bd0 *a1)
{
    struct s_1403fe200_32 *v1;
    struct s_1403fe200_34 *v2;

    v1 = (struct s_1403fe200_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL && a1->f0x480_8 == 1), 0)) {
        v2 = ((struct s_1401a3360_32 *)(*(ptr_u *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 112)));
        if (v2 != NULL) {
            a1->f0x288_32 = (uint32_t)sub_1451e9e50(v1->f0xf8_16, v2->f0x8_32, v2->f0xc_32, 0x78ba9447);
            a1->f0xb28_32 = *(uint32_u *)&g_14abbef40;
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
        }
    }
    return;
}

void sub_1403fe280(struct s_140af88f0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_58[13];
    uint8_t local_48[32];

    sub_144f92f00(((struct s_140d885d0_0 *)(local_48)), a1);
    v1 = sub_144f93220(((struct s_140d885d0_0 *)(local_48)));
    sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
    if ((uint8_t)v1 != 0) {
        if (sub_140af88c0(a1) == 0) {
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_1438a76e0;
            *(ptr_u *)local_58 = a1;
            *(uint32_u *)&local_58[8] = a2;
            *(uint8_t *)&local_58[12] = a3;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
    }
    return;
}

void sub_1403fe320(struct class_146404bd0 *a1)
{
    struct s_1403fe320_33 *v1;
    struct s_1403fe320_34 *v2;
    struct s_1454ba180_0 *v3;
    struct s_1403fe320_35 *v4;
    struct s_1403fe320_36 *v5;
    int32_t v6;
    uint8_t local_48[24];

    v1 = (struct s_1403fe320_33 *)a1->f0x10_64;
    v2 = (struct s_1403fe320_34 *)sub_144dd7510(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (v2->f0xfa_8 != 1) {
        return;
    }
    v3 = (struct s_1454ba180_0 *)sub_14515d910(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1454ba180(v3) == 0) {
        return;
    }
    v4 = (struct s_1403fe320_35 *)sub_144eb3780(v2->f0x9c_32);
    v5 = (struct s_1403fe320_36 *)sub_14546c4e0(v4->f0x8_64);
    if ((uint8_t)sub_14176f360(((struct s_14176f360_0 *)(sub_144fa1860(v1->f0x9c_32)))) == 0 || (v5 != NULL && (v5->f0x48_8 & 2) != 0)) {
        a1->f0xa28_8 = a1->f0xa28_8 | 1;
        return;
    }
    v6 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 64)), v1);
    if (v6 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)local_48 = 0x100000000000000;
        *(uint128_u *)&local_48[8] = 0;
        if ((int32_t)sub_141bab670(v1, ((struct s_1400016d0_33 *)(v2)), 6, (uint32_t)v6, 0, ((uint64_t)(local_48)), 0) > -1) {
            return;
        }
    }
    a1->f0xa28_8 = a1->f0xa28_8 | 1;
    return;
}

int8_t sub_1403fe450(struct s_1403fe450_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1403fe450_32 *v2;
    struct s_140079270_0 *v3;
    uint64_t v4, v5, v7;
    struct s_1403fe450_33 *v6;

    if ((a2 >> 24) & 1) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) != 0 || (a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v2 = (struct s_1403fe450_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        return 0;
    }
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(v1);
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eea730(v3, 1, 2) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1403fe580(a1->f0x9c_32) != 0) {
        return 0;
    }
    v4 = sub_144f3aef0(a1->f0x9c_32);
    if (v4 != 0) {
        v5 = sub_1450e52e0(((void *)(v4 + 16)), 96);
        if ((uint32_t)v5 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 96)   < 2000) {
                return 0;
            }
        }
    }
    v6 = (struct s_1403fe450_33 *)sub_144eda700(a1->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_140ee3780(v6->f0x10854_32, 2000) != 0) {
            return 0;
        }
    }
    v7 = sub_145126de0(((struct s_140030170_0 *)(((char *)((void *)v3)) + 8144)));
    if ((uint8_t)v7 != 0) {
        v7 = sub_140611b30(v3, 0.1f, 6.2831855f);
        if ((uint8_t)v7 != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1403fe580(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144d9f7c0(a1)));
    if (v1 == 0) {
        return 0;
    }
    return sub_141445f30(((struct s_140030170_0 *)(v1 + 8144)));
}

void sub_1403fe5b0(struct s_1403fe5b0_0 *a1, struct s_1403fe5b0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8;
    uint64_t v2, v9, v10, v11, v12;
    struct s_1403fe5b0_32 *v3;
    uint128_t v7;
    uint8_t local_238[8];
    uint8_t local_230[24];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[400];

    v1 = a1->f0xf4_32;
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
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a2->f0x40_32;
    if (__builtin_expect(!!(v6 == 32), 0)) {
        local_1f8 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_1f8, local_1d8);
        v7 = *(uint128_t *)local_1d8;
        v8 = a2->f0x100_32;
        sub_140216c50(((struct s_140216c50_0 *)(local_1d8)), a2->f0xe8_32);
        *(uint64_u *)local_238 = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_230)), 0);
        sub_1407bf2c0(((struct s_14003be70_32 *)(local_238)), local_1d8, v8);
        *(uint32_u *)&local_1d8[388] = 0;
        v9 = *(uint64_u *)&local_1d8[392];
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)&local_1d8[384] = 0;
        *(uint64_u *)&local_1d8[392] = 0;
        *(uint32_u *)&local_1d8[356] = 0;
        v10 = *(uint64_u *)&local_1d8[360];
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        v11 = (uint32_t)sub_1452f70d0(*(uint32_u *)local_238, *(uint32_u *)&local_238[4], 0, 0);
    } else {
        if (__builtin_expect(!!(v6 - 259 < 2), 0)) {
            local_208 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_208, local_1d8);
            local_218 = *(uint128_t *)local_1d8;
            sub_1456bb070(a2, local_238, &local_218);
            v12 = (uint64_t)local_238;
        } else {
            sub_1403fe7a0(a2, local_1d8);
            v12 = (uint64_t)local_1d8;
        }
        v7 = *(uint128_t *)v12;
        v11 = 0;
    }
    local_1e8 = v7;
    sub_141597dd0(a1, v6, &local_1e8, v11);
    return;
}

void sub_1403fe7a0(struct s_1403fe7a0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1403fe7a0_32 *v3;
    void *v6;
    uint128_t local_18;

    v1 = a1->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            local_18 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
            sub_144dc3790(&local_18, a2);
            return;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    return;
}

int32_t sub_1403fe840(struct s_1403fe840_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9, v11, v14, v15, v17, v20, v21, v23, v25, v26;
    uint8_t v2;
    struct s_1403fe840_32 *v3;
    uint64_t v6, v10, v12, v16, v18, v22, v27, v28, v29;
    void *v7, *v13, *v19;
    struct s_144ef63d0_1 *v24;
    uint8_t local_88[64];
    uint8_t local_48[40];

    v1 = a1->f0x9c_32;
    v2 = (uint8_t)sub_1403dc100(v1);
    if (v2 != 0) {
        v3 = (struct s_1403fe840_32 *)sub_14149de60(v1);
        if (v3 != NULL) {
            v4 = v3->f0x50_32;
            if (v4 != -1) {
                return v4;
            }
        }
    }
    sub_140c182c0(((struct s_140081f60_0 *)(local_88)));
    v5 = *(uint32_u *)&local_88[20];
    if (v5 != *(uint32_u *)&local_88[16]) {
        v6 = v5;
        v7 = *(ptr_u *)&local_88[24];
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v9 = *(uint32_u *)&local_88[20];
        if (v9 != 0) {
            memcpy(v7, ((void *)(*(uint64_u *)&local_88[24])), (uint64_t)v9 << 2);
        }
        v10 = *(uint64_u *)&local_88[24];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(ptr_u *)&local_88[24] = v7;
        *(uint32_u *)&local_88[16] = v8;
        v6 = *(uint32_u *)&local_88[20];
    }
    *(uint32_u *)&local_88[20] = v6 + 1;
    *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 2)) = 0xe67af088;
    v11 = *(uint32_u *)&local_88[20];
    if (v11 != *(uint32_u *)&local_88[16]) {
        v12 = v11;
        v13 = *(ptr_u *)&local_88[24];
    } else {
        v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = *(uint32_u *)&local_88[20];
        if (v15 != 0) {
            memcpy(v13, ((void *)(*(uint64_u *)&local_88[24])), (uint64_t)v15 << 2);
        }
        v16 = *(uint64_u *)&local_88[24];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(ptr_u *)&local_88[24] = v13;
        *(uint32_u *)&local_88[16] = v14;
        v12 = *(uint32_u *)&local_88[20];
    }
    *(uint32_u *)&local_88[20] = v12 + 1;
    *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 2)) = 0x175c8bbe;
    v17 = *(uint32_u *)&local_88[20];
    if (v17 != *(uint32_u *)&local_88[16]) {
        v18 = v17;
        v19 = *(ptr_u *)&local_88[24];
    } else {
        v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
        v21 = *(uint32_u *)&local_88[20];
        if (v21 != 0) {
            memcpy(v19, ((void *)(*(uint64_u *)&local_88[24])), (uint64_t)v21 << 2);
        }
        v22 = *(uint64_u *)&local_88[24];
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        *(ptr_u *)&local_88[24] = v19;
        *(uint32_u *)&local_88[16] = v20;
        v18 = *(uint32_u *)&local_88[20];
    }
    *(uint32_u *)&local_88[20] = v18 + 1;
    *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 2)) = 0xb2bddcfc;
    v23 = a1->f0x9c_32;
    v24 = (struct s_144ef63d0_1 *)sub_144e59150(v23);
    if (v24 == NULL) {
        v25 = v23;
    } else {
        sub_144ef63d0(((struct s_144ef63d0_0 *)(local_48)), v24);
        if ((uint8_t)sub_140081f60(((struct s_140081f60_0 *)(local_88)), ((struct s_140081f60_1 *)(local_48))) != 0) {
            v26 = 9;
            goto L_b28;
        }
        v25 = a1->f0x9c_32;
    }
    v26 = (uint8_t)sub_140d6c680(v25, 1, 0, 1) == 0 ? (uint32_t)(((uint64_t)v2 << 1) + 2) : 7;
L_b28:
    *(uint32_u *)&local_88[52] = 0;
    v27 = *(uint64_u *)&local_88[56];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_88[48] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(uint32_u *)&local_88[36] = 0;
    v28 = *(uint64_u *)&local_88[40];
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0;
    *(uint32_u *)&local_88[20] = 0;
    v29 = *(uint64_u *)&local_88[24];
    if (v29 == 0) {
        return v26;
    }
    sub_144d9c130(v29);
    return v26;
}

int8_t sub_1403feae0(struct s_1403feae0_0 *a1, struct s_1403feb80_0 *a2)
{
    struct s_140fbd490_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = (struct s_140fbd490_0 *)sub_144dd30d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = (uint32_t)sub_1403feb80(a2, __noarg, __noarg);
    sub_1403feba0(((struct s_1402246e0_0 *)(local_1f8)), a2, a1);
    v2 = (uint32_t)sub_140fbd490(v1, ((struct s_1400010f0_32 *)(local_1f8))) - 80;
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (__builtin_expect(!!(*(uint16_u *)&local_1f8[226] != 0), 0)) {
        v3 = *(uint64_u *)&local_1f8[216];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (v2 > 0xfffffffa) {
        return 1;
    }
    return 0;
}

int32_t sub_1403feb80(struct s_1403feb80_0 *a1, uint64_t a2, uint64_t a3)
{
    if ((int8_t)a1->f0x10_8 < 0) {
        return sub_142cd8400(a1->f0x0_32, a1->f0x20_8, a1->f0x21_8);
    }
    return a1->f0x0_32;
}

void sub_1403feba0(struct s_1403feba0_0 *a1, struct s_1403feba0_1 *a2, struct s_1403feba0_2 *a3)
{
    bool v1;
    uint32_t v2, v6, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23;
    struct s_1403feba0_32 *v3;
    struct s_1403feba0_33 *v4;
    struct s_1403feba0_35 *v5;
    uint64_t v7, v9, v20;
    uint8_t v11;
    struct s_1403feba0_34 *v21;
    struct s_140fbd4e0_2 *v24;

    a1->f0x130_32 = a2->f0x0_32;
    v1 = a3 == NULL;
    if (!v1) {
        v2 = a3->f0x9c_32;
        v3 = (struct s_1403feba0_32 *)sub_144f013e0(v2);
        v4 = (struct s_1403feba0_33 *)sub_144da6540(v2);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_1403feba0_35 *)v4->f0x1068_64;
            if (v5 != NULL) {
                v6 = v5->f0xc8_32;
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    v7 = v6;
                    sub_142a9e610(a1, v7);
                    goto L_b4;
                }
            }
        }
        if (v3 == NULL) goto L_b7;
        v8 = v3->f0x2e8_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = v8;
            sub_142a9e610(a1, v9);
        }
    L_b4:
        v10 = a2->f0x10_32;
        v11 = v3 == NULL;
        if ((v11 | !((v10 >> 9) & 1)) == 0) {
            v12 = v3->f0x36c_32;
            if (v12 != 0) {
                v13 = v12;
                a1->f0x130_32 = v13;
                goto L_b7;
            }
        }
        if ((!((v10 >> 10) & 1) | v11) == 0) {
            v14 = v3->f0x370_32;
            if (v14 != 0) {
                v15 = v14;
                a1->f0x130_32 = v15;
                goto L_b7;
            }
        }
        if ((!((v10 >> 17) & 1) | v11) == 0) {
            v16 = v3->f0x374_32;
            if (v16 != 0) {
                v17 = v16;
                a1->f0x130_32 = v17;
            }
        }
    }
L_b7:
    a1->f0x154_32 = a2->f0x8_32;
    a1->f0x160_32 = a2->f0xc_32;
    a1->f0x8c_32 = a2->f0x28_32;
    v18 = a2->f0x30_32;
    if (v18 != 0) {
        a1->f0x118_32 = v18;
    }
    a1->f0x84_32 = a2->f0x18_32;
    if (v1) {
        sub_1403fed70(((struct s_1403fed80_0 *)(a1)), a2); return;
    }
    v19 = a1->f0x38_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 != 0x1ffff) {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
        if (v21 != NULL) {
            v22 = v21->f0x30_32;
            v23 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
            v24 = (struct s_140fbd4e0_2 *)((((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64 : 0);
            sub_140fbd4e0(((struct class_1466e56c0 *)(a1)), a3->f0x9c_32, v24);
            sub_1403fed70(((struct s_1403fed80_0 *)(a1)), a2); return;
        }
    }
    v24 = NULL;
    sub_140fbd4e0(((struct class_1466e56c0 *)(a1)), a3->f0x9c_32, v24);
    sub_1403fed70(((struct s_1403fed80_0 *)(a1)), a2); return;
}

void sub_1403fed70(struct s_1403fed80_0 *a1, void *a2)
{
    sub_1403fed80(a1, ((struct s_140005030_32 *)(((char *)(a2)) + 16))); return;
}

void sub_1403fed80(struct s_1403fed80_0 *a1, struct s_1403fed80_1 *a2)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = a2->f0x0_32;
    if (((uint8_t)v1 & 4) == 0) {
        v2 = v1;
    } else {
        sub_1415b4390(((struct s_1415b4390_0 *)(((char *)((void *)a1)) + 16)));
        v2 = a2->f0x0_32;
    }
    if (((uint8_t)v2 & 8) != 0) {
        a1->f0x10_8 = 1;
    }
    if ((v2 >> 11) & 1) {
        a1->f0x12_8 = 1;
    }
    if ((v2 >> 8) & 1) {
        a1->f0x19b_8 = 1;
    }
    if ((int16_t)v2 <= -1) {
        a1->f0x196_16 = 0;
    }
    if ((v2 >> 23) & 1) {
        a1->f0x20_8 = 1;
    }
    if (__builtin_expect(!!((v2 >> 25) & 1), 0)) {
        sub_145ce0900(((struct s_141799f00_1 *)(a1)), 0xffffffff);
        v2 = a2->f0x0_32;
    }
    if ((v2 >> 26) & 1) {
        sub_142aaa9b0(((struct class_1466e56c0 *)(a1)));
        v2 = a2->f0x0_32;
    }
    if ((v2 >> 28) & 1) {
        a1->f0x16_8 = 1;
    }
    if ((v2 >> 29) & 1) {
        a1->f0x17_8 = 1;
    }
    if ((int32_t)v2 <= -1) {
        a1->f0x19_8 = 1;
    }
    v3 = a2->f0x4_32;
    if ((v3 & 4) != 0) {
        a1->f0x1b8_8 = 0;
    }
    if ((v3 & 8) != 0) {
        a1->f0x80_8 = 0;
    }
    return;
}

void *sub_1403fee40(struct s_1403fee40_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1403fee40_32 *v1;
    struct s_1403ff520_2 *v2;
    uint32_t v3, v7, v14, v17, v18, v26, v29, v33, v36, v37, v44, v47, v49, v52, v53, v55, v58, v59;
    uint64_t v4, v13, v15, v19, v22, v23, v24, v25, v34, v42, v50, v54, v56;
    struct s_1403fee40_39 *v5;
    void *v6, *v16, *v31, *v32, *v38, *v41, *v60;
    uint128_t v8, v9, v10, v11, v12, v21;
    struct s_144ef63d0_1 *v20;
    uint8_t v27, v45;
    struct s_1403ff520_1 *v28;
    struct s_140373390_0 *v30;
    struct s_1403fee40_33 *v35;
    struct s_1403fee40_34 *v39;
    float v40, v48;
    struct s_1403ff520_1 *v43;
    struct s_1403fee40_37 *v46;
    struct s_1403fee40_35 *v51;
    struct s_1403fee40_36 *v57;
    uint8_t local_155;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[72];
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1403fee40_32 *)a6;
    local_148 = a2;
    if (__builtin_expect(!!((uint8_t)sub_1403e6c00(a1, __noarg, ((uint32_t)(a3))) != 0), 0)) {
        v2 = (struct s_1403ff520_2 *)sub_140d4a2b0(a1, __noarg, __noarg);
        v3 = *(uint32_u *)(((char *)((void *)v2)) + 156);
        if (__builtin_expect(!!((uint8_t)sub_144dc1de0(v3) != 0), 1)) {
            return NULL;
        }
        if ((uint8_t)sub_141556190(v3) == 0) {
            return NULL;
        }
        if ((uint8_t)sub_14003eee0(v3, a1) == 0) {
            return NULL;
        }
        v4 = sub_144eb3780(*(uint32_u *)(((char *)((void *)v2)) + 156));
        if (v4 == 0) {
            return NULL;
        }
        v5 = (struct s_1403fee40_39 *)sub_14528e870(((struct class_1465a9410 *)(v4 + 280)), 0);
        if (v5 == NULL || (v6 = ((void *)(v5->f0x10_64)), ((v6 != NULL) & (v6 != a1)) == 0)) {
            if ((uint8_t)sub_1403ffbd0(v2, ((struct s_1400016d0_33 *)(local_148)), 0xffffffff, 1, 0) != 0) {
                v7 = v1->f0x4_32;
                v1->f0x4_32 = v7 + 1;
                *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v7 << 3) + 8) = v2;
                return (void *)v2;
            }
        }
    } else {
        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_a8, &local_78);
        v8 = v_fsub32x4(*(uint128_t *)a3, local_78);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(rsqrtps(v11), v8);
        local_155 = (uint8_t)sub_1403e6bc0(a1);
        if (__builtin_expect(!!(a4 != 0), 0)) {
            v2 = (struct s_1403ff520_2 *)sub_1409df570(a1, 0, 1);
            local_154 = 0xffffffff;
            if (v2 == NULL) goto L_b19;
        } else {
            local_154 = (uint32_t)sub_1403fc1f0(a1);
            v2 = (struct s_1403ff520_2 *)sub_1409df570(a1, 0, 1);
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                v13 = sub_144f3aef0(a1->f0x9c_32);
                if (v13 != 0) {
                    if ((uint32_t)sub_1450e52e0(((void *)(v13 + 16)), 54) != 0) {
                        return NULL;
                    }
                }
                sub_140c182c0(((struct s_140081f60_0 *)(local_140)));
                v14 = *(uint32_u *)&local_140[36];
                if (v14 != *(uint32_u *)&local_140[32]) {
                    v15 = v14;
                    v16 = *(ptr_u *)&local_140[40];
                } else {
                    v17 = (v14 > 1 ? v14 >> 1 : 1) + v14;
                    v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
                    v18 = *(uint32_u *)&local_140[36];
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        memcpy(v16, ((void *)(*(uint64_u *)&local_140[40])), (uint64_t)v18 << 2);
                    }
                    v19 = *(uint64_u *)&local_140[40];
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        sub_144d9c130(v19);
                    }
                    *(ptr_u *)&local_140[40] = v16;
                    *(uint32_u *)&local_140[32] = v17;
                    v15 = *(uint32_u *)&local_140[36];
                }
                *(uint32_u *)&local_140[36] = v15 + 1;
                if (v16 != NULL) {
                    *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 2)) = 0xd1312fe3;
                }
                v20 = (struct s_144ef63d0_1 *)sub_144e59150(a1->f0x9c_32);
                if (v20 != NULL) {
                    sub_144ef63d0(((struct s_144ef63d0_0 *)(&local_d0)), v20);
                }
                v21 = sub_1451e9e50(a1->f0xf8_16, 0.0f, 1.0f, 0x5e6a5f3e);
                *(uint32_u *)&local_140[52] = 0;
                v22 = *(uint64_u *)&local_140[56];
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)&local_140[48] = 0;
                *(uint64_u *)&local_140[56] = 0;
                *(uint32_u *)&local_140[36] = 0;
                v23 = *(uint64_u *)&local_140[40];
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)&local_140[32] = 0;
                *(uint64_u *)&local_140[40] = 0;
                *(uint32_u *)&local_140[20] = 0;
                v24 = *(uint64_u *)&local_140[24];
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                if (!(as_f32((uint32_t)v21) > 1.0f)) goto L_b19;
                return NULL;
            }
        }
        local_88 = v12;
        v25 = a5;
        v26 = local_154;
        v27 = local_155;
        v28 = (struct s_1403ff520_1 *)local_148;
        local_98 = *(uint128_t *)a3;
        if ((uint8_t)sub_1403ff520(a1, v28, v2, 1, v27, v26, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), v25, ((uint64_t)(local_140))) != 0) {
            v29 = v1->f0x4_32;
            v1->f0x4_32 = v29 + 1;
            *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v29 << 3) + 8) = v2;
            return (void *)v2;
        }
    }
    return NULL;
L_b19:
    v30 = (struct s_140373390_0 *)sub_144f20050(a1->f0x9c_32);
    if (v30 == NULL) {
        return NULL;
    }
    sub_140373390(v30, ((struct s_140064f50_2 *)(local_140)));
    v31 = *(ptr_u *)&local_140[8];
    v32 = *(ptr_u *)&local_140[16];
    if (v31 == v32) {
        local_150 = 0;
    } else {
        *(ptr_u *)&local_140[64] = a3;
        for (;;) {
            v33 = *(uint32_u *)v31;
            v34 = (uint64_t)v33 & 0x1ffff;
            if (v34 != 0x1ffff) {
                v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
                if (v35 != NULL) {
                    v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                    if (((v36 >> 17) & 0x3ff) == v33 >> 22) {
                        v37 = v35->f0x30_32;
                        if ((v36 & v37) == v37) {
                            v38 = (void *)v35->f0x0_64;
                            if (v38 != NULL) {
                                *(ptr_u *)local_140 = v31;
                                local_150 = 0;
                                v39 = ((struct s_14003d350_38 *)(((char *)(v38)) + (uint32_t)v34 * v35->f0x8_32));
                                v40 = 3.4028235e38f;
                                do {
                                    if ((uint64_t)v39 != local_148 && v39->f0x30_8 == 2) {
                                        v41 = *(ptr_u *)&local_140[64];
                                        local_d0 = 0xbf800000;
                                        local_e8 = v12;
                                        v42 = a5;
                                        v43 = (struct s_1403ff520_1 *)local_148;
                                        v44 = local_154;
                                        v45 = local_155;
                                        local_f8 = *(uint128_t *)v41;
                                        if (__builtin_expect(!!((uint8_t)sub_1403ff520(a1, v43, ((struct s_1400016d0_33 *)(v39)), a4, v45, v44, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), v42, ((uint64_t)(&local_d0))) != 0), 0)) {
                                            v46 = (struct s_1403fee40_37 *)a6;
                                            v47 = v46->f0x4_32;
                                            v46->f0x4_32 = v47 + 1;
                                            *(ptr_u *)(((char *)((void *)v46)) + ((uint64_t)v47 << 3) + 8) = v39;
                                            v48 = as_f32(local_d0);
                                            if (v40 > v48) {
                                                local_150 = (uint64_t)v39;
                                                v40 = v48;
                                            }
                                        }
                                    }
                                    v31 = ((char *)(v31)) + 4;
                                    for (;;) {
                                        if (v31 == v32) {
                                            return (void *)local_150;
                                        }
                                        v49 = *(uint32_u *)v31;
                                        v50 = (uint64_t)v49 & 0x1ffff;
                                        if (v50 != 0x1ffff) {
                                            v51 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
                                            if (v51 != NULL) {
                                                v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                                                if (((v52 >> 17) & 0x3ff) == v49 >> 22) {
                                                    v53 = v51->f0x30_32;
                                                    if (__builtin_expect(!!((v52 & v53) != v53), 1)) {
                                                        v54 = 0;
                                                        goto continue_b38;
                                                    }
                                                    v54 = (uint32_t)v50 * v51->f0x8_32 + v51->f0x0_64;
                                                    goto continue_b38;
                                                }
                                            }
                                        }
                                        v54 = 0;
                                    continue_b38:
                                        if (v54 == 0) {
                                            v31 = ((char *)(v31)) + 4;
                                        } else {
                                            break;
                                        }
                                    }
                                    *(ptr_u *)local_140 = v31;
                                    v55 = *(uint32_u *)v31;
                                    v56 = (uint64_t)v55 & 0x1ffff;
                                    if (v56 == 0x1ffff) {
                                        return (void *)local_150;
                                    }
                                    v57 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                                    if (v57 == NULL) {
                                        return (void *)local_150;
                                    }
                                    v58 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                                    if (((v58 >> 17) & 0x3ff) != v55 >> 22 || (v59 = v57->f0x30_32, (v58 & v59) != v59)) {
                                        return (void *)local_150;
                                    }
                                    v60 = (void *)v57->f0x0_64;
                                    v39 = ((struct s_14003d350_38 *)(((char *)(v60)) + (uint32_t)v56 * v57->f0x8_32));
                                } while (v60 != NULL);
                                break;
                            }
                        }
                    }
                }
            }
            v31 = ((char *)(v31)) + 4;
            local_150 = 0;
            if (v31 == v32) break;
        }
    }
    return (void *)local_150;
}

int32_t sub_1403ff520(struct s_1403ffb70_1 *a1, struct s_1403ff520_1 *a2, struct s_1403ff520_2 *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v11, *v12, *v13, *v49, *v51, *v61;
    bool v2, v8, v59, v60;
    uint32_t v3, v5, v6, v9, v10, v37, v47, v48, v52, v53, v54, v58;
    struct s_1403ff520_32 *v4;
    struct s_1403ff520_33 *v7;
    uint128_t v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v39, v40, v41;
    float v18, v34, v35, v36;
    struct s_1403ff520_34 *v38;
    uint64_t v42, v44, v50, v55;
    struct s_1403ff520_35 *v43;
    struct s_1403ff520_36 *v45;
    struct s_1403ff520_37 *v46;
    struct s_1403ff520_38 *v56;
    uint16_t v57;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[116];

    v1 = (void *)a10;
    *(uint32_u *)v1 = 0xbf800000;
    v2 = a4 != 0;
    if (__builtin_expect(!!(!v2), 1)) {
        v3 = a3->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_1451bb750(v3) != 0 || a3->f0xfa_8 > 7), 0)) {
            return 0;
        }
        if (as_f32((uint32_t)sub_1451e9e50(a3->f0xf8_16, 0.0f, 1.0f, 0x3f68777a)) > 1.0f) {
            return 0;
        }
        v4 = (struct s_1403ff520_32 *)sub_144f855e0(v3);
        if (v4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1403ffb70(v4->f0x8_64, a1) == 0), 1)) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1403ffbd0(a3, a2, a6, 0, 0) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((a3->f0xe8_32 & 0x380000) == 0x180000), 0)) {
        v5 = ((uint64_t)(sub_1409df570(a1, 0, 1))) == (uint64_t)a3;
        return v5;
    }
    if (!v2) {
        v6 = a3->f0x9c_32;
        if ((uint8_t)sub_14510e7b0(v6) == 0) {
            if ((uint8_t)sub_1409f07a0(v6) == 0) {
                return 0;
            }
        }
    }
    v7 = (struct s_1403ff520_33 *)a3->f0x20_64;
    if (v7 == NULL || (v7->f0x407_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v7)), a3->f0x9c_32) != 0) {
        return 0;
    }
    if (((a5 ^ 1) | a4) == 0) {
        if ((uint8_t)sub_1440b32d0(a1, a3) == 0) {
            return 0;
        }
    }
    v8 = a2 == NULL;
    if (!v8) {
        if ((uint8_t)sub_1403eeae0(a2, a3, 1, __noarg) != 0) {
            return 0;
        }
    }
    v9 = a3->f0x9c_32;
    if ((uint8_t)sub_144dc1de0(v9) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14510e7b0(v9) != 0 && (int8_t)v7->f0x408_8 > -1) {
        return 0;
    }
    if (v8 || a2->f0x30_8 != 3) {
        v10 = v9;
    } else if (sub_144dd7510(a2->f0x9c_32) != 0) {
        v10 = v9;
    } else {
        v11 = (void *)a8;
        v12 = (void *)a7;
        local_148 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_148, local_118);
        v13 = ((char *)((void *)a1)) + 112;
        local_158 = *(uint128_t *)v13;
        sub_144dc3790(&local_158, &local_1a8);
        v14 = *(uint128_t *)local_118;
        v15 = v_fsub32x4(local_1a8, v14);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        *(float_u *)v1 = v18;
        v19 = *(uint128_t *)v13;
        local_168 = v19;
        sub_144dc3790(&local_168, &local_128);
        v20 = v_fsub32x4(v14, local_128);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(rsqrtps(v23), v20), *(uint128_u *)v11), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fsub32x4(*(uint128_t *)v12, v14);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (__builtin_expect(!!(v2), 1)) {
            if (__builtin_expect(!!(as_f32((uint32_t)v26) > 0.85f), 0)) {
                local_188 = v19;
                sub_144dc3790(&local_188, &local_1a8);
                v31 = v_fsub32x4(local_1a8, v14);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                v35 = as_f32(rsqrtss(as_u32(v34)));
                v36 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v34), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34), 0, 32))) + 3.0f;
                v18 = v36 * v36;
            }
        } else {
            v37 = a3->f0x9c_32;
            if ((uint8_t)sub_141556190(v37) != 0) {
                return 0;
            }
            v38 = (struct s_1403ff520_34 *)sub_144eb0080(v37);
            if (__builtin_expect(!!(v38 != NULL), 0)) {
                if (64.0f > as_f32((uint32_t)v30) || as_f32((uint32_t)v26) > 0.2f) {
                    return 0;
                }
                if (v38->f0x58_64 != 0) {
                    return 0;
                }
            } else {
                if (__builtin_expect(!!(as_f32((uint32_t)v26) > 0.2f), 1)) {
                    return 0;
                }
                if (64.0f > as_f32((uint32_t)v30)) {
                    return 0;
                }
            }
            local_178 = v19;
            sub_144dc3790(&local_178, &local_1a8);
            v39 = v_fsub32x4(local_1a8, v14);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) {
                return 0;
            }
        }
        if (v18 > as_f32((uint32_t)v30)) {
            return 0;
        }
        v10 = a3->f0x9c_32;
    }
    v42 = sub_144eb3780(v10);
    if (__builtin_expect(!!(v42 == 0), 1)) {
        return 0;
    }
    if (sub_144db6390(((void *)(v42 + 64)), 0) != 0) {
        return 0;
    }
    v43 = (struct s_1403ff520_35 *)sub_14528e870(((struct class_1465a9410 *)(v42 + 280)), 0);
    if (v43 != NULL && v43->f0x10_64 != 0) {
        return 0;
    }
    v44 = sub_14096c700(a3);
    if ((uint8_t)sub_1414e2040(a1, a3, (uint32_t)v44) == 0) {
        return 0;
    }
    v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v46 = (struct s_1403ff520_37 *)a9;
    v47 = ((uint64_t)a3 - v45->f0x0_64) / v45->f0x8_32;
    v48 = v46->f0x4_32;
    v49 = ((char *)((void *)v46)) + 8;
    v50 = (uint64_t)v48 << 2;
    v51 = ((char *)((void *)v46)) + v50 + 8;
    if (v48 != 0) {
        v52 = v47 & 0x1ffff;
        v53 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v52 << 2)) & 0xfffe0000) | v52;
        while (*(uint32_u *)v49 != v53) {
            if (v50 == 4) {
                v49 = v51;
                break;
            }
            v49 = ((char *)(v49)) + 4;
            v50 = v50 - 4;
        }
    }
    v5 = v49 == v51;
    if (v49 != v51 || v2) {
        return v5;
    }
    local_198 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_198, local_138);
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_118)), local_138, 20.0f);
    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_118))) == 0) {
        return 1;
    }
    v54 = *(uint32_u *)&local_118[112];
    v55 = (uint64_t)v54 & 0xffff;
    if (v55 == 0xffff || (uint32_t)v55 > 4799) {
        return 1;
    }
    v56 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v55 << 3) + 3120)));
    if (v56 == NULL) {
        return 1;
    }
    v57 = v56->f0x8_16;
    v58 = v54 >> 16;
    v59 = v57 != 0;
    v60 = v56->f0x48_16 != 0;
    if (v58 < v57 && (v59 | v60) != 0) {
        v61 = (void *)v56->f0x0_64;
        if (v61 != NULL && (*(uint8_t *)(((char *)(v61)) + (uint64_t)v58 * 52 + 49) & 1) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1403ffb70(uint64_t a1, struct s_1403ffb70_1 *a2)
{
    struct s_14078c060_1 *v1;
    bool v2;

    v1 = (struct s_14078c060_1 *)sub_144f94160(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        v1 = (struct s_14078c060_1 *)sub_1403ffbc0(a1, v1, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 | (uint8_t)(uint64_t)v1) & 1);
}

int8_t sub_1403ffbc0(uint64_t a1, struct s_14078c060_1 *a2, struct s_14078c060_2 *a3)
{
    return sub_14078c060(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156), a2, a3);
}

int32_t sub_1403ffbd0(struct s_1403ffbd0_0 *a1, struct s_1403ffbd0_1 *a2, int32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v16;
    struct s_1403ffbd0_32 *v2;
    uint32_t v3, v9;
    struct s_1403ffe60_0 *v4;
    uint64_t v5, v6, v7, v8, v10, v11;
    void *v12;
    struct s_1403ffbd0_34 *v13;
    float v14;
    struct s_1453fb7b0_0 *v15;
    struct s_1403ffbd0_33 *v17;

    v1 = a5;
    v2 = (struct s_1403ffbd0_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_1403ffe60_0 *)sub_144eb3780(v3);
    if ((uint8_t)sub_144dd0a60(v3) != 0) {
        return 0;
    }
    if ((uint8_t)(a1->f0xfa_8 - 7) >= 2) {
        if ((uint8_t)sub_1403ffe90(a1, 1) != 0) {
            return 0;
        }
    }
    v5 = sub_14502f040(a1, 0);
    if (v4 == NULL || (uint8_t)v5 != 0) {
        return 0;
    }
    v6 = sub_1403ffe60(v4);
    v7 = (uint32_t)v6;
    if ((uint8_t)v6 == 0 || v1 != 0) {
        return v7;
    }
    if ((v2->f0x409_8 & 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v8 = a1->f0x9c_32;
    } else {
        if ((v2->f0x404_8 & 0xa) != 0 || (v2->f0x418_8 & 1) != 0 || (v2->f0x414_8 & 0x20) != 0 || (int32_t)v2->f0x410_32 < 0) {
            return 0;
        }
        v9 = a1->f0x9c_32;
        if (a1->f0xfa_8 > 6) {
            v8 = v9;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1451bb750(v9) != 0), 0)) {
                return 0;
            }
            v8 = v9;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14510e7b0((uint32_t)v8) != 0), 0)) {
        v10 = ((uint64_t)(sub_144db7a10((uint32_t)v8)));
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v11 = __clobbered_r8;
        } else {
            v12 = (void *)(v10 + 784);
            v11 = (__clobbered_r8 & 0xffffffffffff0000) | 4000;
            if ((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v12)), 2, 4000, 0) != 0) {
                return 0;
            }
        }
        v13 = (struct s_1403ffbd0_34 *)sub_144f80af0((uint32_t)v8);
        v14 = v13->f0x688_f32;
        if (!(v14 > 0.0f)) {
            return 0;
        }
        if (5.0f > v14) {
            return 0;
        }
        if ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v13->f0x680_32) * 0.001f > 4.0f) {
            return 0;
        }
        v7 = 0;
    } else {
        v11 = __clobbered_r8;
    }
    if (a2 != NULL && a2->f0x30_8 == 3) {
        v15 = (struct s_1453fb7b0_0 *)sub_144dd7540(a2->f0x9c_32);
        if (v15 != NULL) {
            if (((uint64_t)(sub_1453fb7b0(v15))) == (uint64_t)a1) {
                return 0;
            }
            v11 = __clobbered_r8;
        }
        if (((uint64_t)(sub_140d4a2b0(a2, __noarg, v11))) == (uint64_t)a1) {
            return 0;
        }
    }
    v16 = a1->f0xfa_8;
    if ((uint8_t)(((v8 & 0xffffffffffffff00) | v16) - 7) < 2) {
        v17 = (struct s_1403ffbd0_33 *)sub_14515d910(a1->f0x9c_32);
        if (v17 != NULL) {
            if ((int32_t)sub_140400000(v17->f0x94_32, ((void *)(v17->f0x98_64))) >= (int32_t)((uint32_t)(v16 != 8) + 1)) {
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)sub_144facce0(v17) != 0), 0)) {
                return 0;
            }
        }
    }
    if (a3 >= 1) {
        if ((int32_t)sub_140d660f0(a1, 1) < a3) {
            return 0;
        }
    }
    return (v7 & 0xffffffffffffff00) | 1;
}

int8_t sub_1403ffe60(struct s_1403ffe60_0 *a1)
{
    uint64_t v1;

    if (a1->f0x40_8 != 255) {
        v1 = sub_144db6280(a1->f0x8_64);
        if ((uint32_t)v1 != 0) {
            return a1->f0xf4c_32 != 10;
        }
    }
    return 0;
}

int32_t sub_1403ffe90(struct s_1403ffe90_0 *a1, uint8_t a2)
{
    uint32_t v1, v4;
    struct s_1403ffe90_32 *v2;
    float v3;
    uint64_t v5;
    int32_t v6, v7;
    uint8_t v8;
    uint128_t v9, v10, v11;
    bool v12, v13;
    uint32_t local_5c;
    uint128_t local_58;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1403ffe90_32 *)sub_14515d910(v1);
    v3 = a1->f0x68_f32;
    if (v2 == NULL) {
        v4 = v1;
        v5 = 0;
        v6 = 0;
    } else {
        v5 = v2->f0x94_32;
        v6 = (uint32_t)sub_14519bff0(v2, 0);
        v4 = a1->f0x9c_32;
    }
    v7 = (int32_t)v5 > 1 ? (uint32_t)v5 : 1;
    if ((uint8_t)sub_144e67180(v4) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4))), &local_58);
    } else {
        v8 = a1->f0x30_8;
        v5 = (v5 & 0xffffffffffffff00) | v8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v8, v4, &local_5c) == 0), 0)) {
            local_58 = 0;
        } else {
            local_58 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 8) + ((uint64_t)local_5c << 4));
        }
    }
    v9 = local_58;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))), 0)) {
        return 0;
    }
    v12 = 0.3f > v3;
    v13 = v6 < v7;
    if (__builtin_expect(!!(0.0f > v3 || (v12 & v13) != 0), 0)) {
        if ((uint8_t)sub_14147a440(a1, 0, 0, 0, 0) != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_140400000(int32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a1 >= 1) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = v1 + 1;
            v2 = v2 + (1.0f > *(float_u *)(*(uint64_u *)(((char *)(a2)) + (v1 << 3)) + 4816));
            if ((uint32_t)a1 == v3) {
                return v2;
            }
            v1 = v3;
        }
    }
    return 0;
}

void sub_140400040(struct s_140400040_0 *a1, uint128_t a2, void *a3, uint8_t a4)
{
    struct s_140400040_32 *v1;
    uint8_t v2, v46, v64;
    void *v3, *v5, *v49, *v56, *v57;
    uint32_t v4, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v51, v52, v54, v55, v66, v68,
        v69, v71, v72, v77, v79, v82, v88, v92, v94, v113;
    uint128_t v6, v7, v14, v16, v18, v19, v23, v25, v26, v29, v58, v60, v61, v62, v107, v108, v109, v116,
        v119, v120, v124;
    float v8, v9, v10, v17, v20, v21, v28, v30, v31, v33, v34, v70, v80, v81;
    uint64_t v11, v12, v13, v32, v47, v53, v59, v63, v65, v73, v75, v76, v85, v89, v91, v95, v96, v97,
        v100, v101, v102, v103, v104, v105, v106, v110, v114, v121, v125;
    uint16_t v15, v22, v24, v27, v83;
    struct s_140400040_33 *v45;
    struct s_140400040_34 *v50;
    struct s_140400040_35 *v67;
    struct s_140400040_36 *v74;
    int32_t v78;
    struct s_140400040_42 *v84, *v86;
    int64_t v87, v90;
    struct s_140400040_41 *v93, *v98, *v99;
    struct s_140400040_37 *v111;
    struct s_140400040_38 *v112;
    struct s_140400040_39 *v115, *v122;
    bool v117;
    struct s_140400040_40 *v118, *v123;
    struct s_141710870_0 *v126;
    uint8_t local_351;
    uint32_t local_350;
    uint8_t local_34a;
    uint8_t local_349;
    uint32_t local_348;
    uint8_t local_344[44];
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint8_t local_258[228];
    uint8_t local_138[176];

    *(uint32_u *)a3 = 0xffffffff;
    v1 = (struct s_140400040_32 *)a1->f0x10_64;
    v2 = a1->f0x526_8;
    if ((v2 & 0x10) != 0) {
        if (v1 == NULL) {
            return;
        }
        if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf62() == 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v1, 1)   != 0), 0)) {
            return;
        }
    } else {
        if ((v2 & 8) == 0) {
            local_34a = a4;
            sub_142023e70(a1, a2);
            v3 = ((char *)((void *)v1)) + 112;
            v4 = *(uint32_u *)&g_14875f7cc + *(uint32_u *)&g_14875f7d0 + *(uint32_u *)&g_14875f7c8;
            local_2c8 = *(uint128_t *)v3;
            sub_144dc3790(&local_2c8, local_258);
            v5 = ((char *)((void *)a1)) + 848;
            v6 = v_fsub32x4(*(uint128_t *)local_258, *(uint128_u *)v5);
            v7 = v_fmul32x4(v6, v6);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
            v11 = sub_140d48a00(*(uint32_u *)(a1->f0x10_64 + 156));
            v12 = sub_1403fbdf0(v1);
            v13 = a1->f0xa28_64;
            if (__builtin_expect(!!((v13 >> 17) & 1), 0)) {
                v14 = 0x41a00000;
            } else if (v4 > 1) {
                if (v4 > 4) {
                    if (v4 > 9) {
                        v15 = v1->f0xf8_16;
                        v16 = insert128(0x3c888889, as_u32(f32_min_x86(f32_max_x86(f32_fma(v10, 0.016666668f, -0.33333334f), 0.0f), 1.0f)), 0, 32);
                        if (v4 > 19) {
                            v17 = as_f32((uint32_t)sub_145255c10(v15, 300.0f, 600.0f));
                            v18 = 0x42a00000;
                            v19 = 0x43340000;
                        } else {
                            v17 = as_f32((uint32_t)sub_145255c10(v15, 120.0f, 300.0f));
                            v18 = 0x42340000;
                            v19 = 0x42a00000;
                        }
                        v20 = as_f32((uint32_t)sub_145255c10(v15, v18, v19));
                        v21 = v17 - v20;
                        v14 = insert128(v16, as_u32(f32_fma(v21, as_f32((uint32_t)v16), v20)), 0, 32);
                        goto L_b23;
                    }
                    v22 = v1->f0xf8_16;
                    v23 = sub_145255c10(v22, 90.0f, 150.0f);
                    v24 = v22;
                    v25 = 0x41c80000;
                    v26 = 0x42340000;
                } else {
                    v27 = v1->f0xf8_16;
                    v23 = sub_145255c10(v27, 60.0f, 90.0f);
                    v24 = v27;
                    v25 = 0x41700000;
                    v26 = 0x41c80000;
                }
                v28 = as_f32((uint32_t)sub_145255c10(v24, v25, v26));
                v29 = insert128(v23, as_u32(as_f32((uint32_t)v23) - v28), 0, 32);
                v30 = f32_min_x86(f32_max_x86(f32_fma(v10, 0.016666668f, -0.33333334f), 0.0f), 1.0f);
                v14 = insert128(v29, as_u32(f32_fma(v30, as_f32((uint32_t)v29), v28)), 0, 32);
            } else {
                v14 = insert128(0x42340000, as_u32(f32_fma(f32_min_x86(f32_max_x86(f32_fma(v10, 0.016666668f, -0.33333334f), 0.0f), 1.0f), 45.0f, 15.0f)), 0, 32);
            }
        L_b23:
            v31 = a1->f0x648_f32;
            if (((uint8_t)v12 | (uint8_t)v11 | !(v31 > as_f32((uint32_t)v14))) == 0) {
                local_350 = 0;
                v32 = v13 & 0xfffffffffffdffff;
                a1->f0xa28_64 = v32;
                if (!((v13 >> 10) & 1)) {
                    a1->f0xa28_64 = v32 | 0x400;
                }
            } else {
                local_350 = 0;
                if (((uint32_t)v13 & 0x50000000) == 0) {
                    v33 = as_f32((uint32_t)v14) * as_f32((uint32_t)sub_145255c10(v1->f0xf8_16, 0.2f, 0.6f));
                    v34 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v33 < 3.0f), 0, 32), u128(0x4040000040400000, 0x4040000040400000), insert128(0x40e00000, as_u32(f32_min_x86(7.0f, v33)), 0, 32)));
                    if (v31 > v34 && v34 + 5.0f > v31) {
                        if (__builtin_expect(!!((uint8_t)sub_1420242c0(a1) != 0), 0)) {
                            v35 = a1->f0xb0c_32;
                            if ((v35 & 0x3fffff) == 0 && *(uint32_u *)&g_148763078 == v35) {
                                sub_140004b40(((struct s_140004b40_0 *)(&g_148764e08)));
                                *(uint128_u *)&g_148763070 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e08)));
                            }
                            a1->f0xb0c_32 = 0;
                            sub_140004b40(((struct s_140004b40_0 *)(&g_148764e08)));
                            v36 = *(uint32_u *)&g_14876307c;
                            if (v36 == -1 || (v36 != 0 && v36 > *(uint32_u *)&g_14abbef40)) {
                                v37 = 0;
                            } else {
                                v38 = *(uint32_u *)&g_148763088;
                                v39 = v38 + 1 + (v38 == -1);
                                *(uint32_u *)&g_148763088 = v39;
                                v40 = v39 << 22;
                                *(uint32_u *)&g_14876307c = 0xffffffff;
                                *(uint64_u *)&g_148763070 = 0;
                                *(uint32_u *)&g_148763078 = v40;
                                v37 = v40;
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e08)));
                            a1->f0xb0c_32 = v37;
                            sub_140004b40(((struct s_140004b40_0 *)(&g_148764e08)));
                            v41 = a1->f0xb0c_32;
                            if ((v41 & 0x3fffff) == 0) {
                                v42 = *(uint32_u *)&g_14876307c;
                                if (v42 != -1) {
                                    if (v42 == 0) goto L_1404004b5;
                                    if (v42 <= *(uint32_u *)&g_14abbef40) {
                                        *(uint32_u *)&g_14876307c = 0;
                                        *(uint64_u *)&g_148763070 = 0;
                                        goto L_1404004b5;
                                    }
                                }
                                if (*(uint32_u *)&g_148763078 == v41) {
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e08)));
                                    a1->f0xa2b_8 = a1->f0xa2b_8 | 0x50;
                                    local_350 = 0xafee7d0d;
                                    goto L_1404004fa;
                                }
                            }
                        L_1404004b5:
                            a1->f0xb0c_32 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e08)));
                            local_350 = 0;
                        }
                    }
                }
            }
        L_1404004fa:
            local_348 = 0;
            v43 = a1->f0x224_32;
            v44 = a1->f0x2cc_32;
            *(uint64_u *)&local_344[20] = a1->f0xa28_64;
            v45 = (struct s_140400040_33 *)sub_140d489f0(v43, v44);
            if ((v45->f0xfc_8 & 4) != 0) {
                a1->f0xa29_8 = a1->f0xa29_8 | 4;
            }
            v46 = (uint8_t)sub_141453a60(((struct s_141453ac0_0 *)(a1->f0x500_64)), a1->f0x520_32);
            local_349 = v46;
            if (v46 != 0) {
                v47 = a1->f0xa28_64;
                if (!((v47 >> 10) & 1)) {
                    a1->f0xa28_64 = v47 | 0x2004400;
                }
            }
            v48 = a1->f0x6f0_32;
            v49 = ((char *)((void *)a1)) + 1248;
            local_351 = v11;
            if (v48 != 0x1ffff) {
                v50 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
                v51 = v48 & 0x1ffff;
                v52 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
                if ((v48 ^ v52) > 0x1ffff) {
                    v53 = v52;
                } else {
                    v54 = v50->f0x30_32;
                    v55 = v52 & v54;
                    if (v55 != v54) {
                        v53 = v55;
                    } else {
                        v56 = (void *)v50->f0x0_64;
                        if (v56 != NULL) {
                            v57 = ((char *)(v56)) + v51 * v50->f0x8_32;
                            sub_141348cf0(v57, local_258);
                            v58 = v_fcmp_oeq32x4(0, *(uint128_u *)local_258);
                            *(uint64_u *)&local_344[12] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((~(uint8_t)movemask32x4(v58) & 7) != 0) {
                                v59 = sub_141348cf0(v57, &local_298);
                                v60 = v_fsub32x4(local_298, *(uint128_u *)v49);
                                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                *(uint64_u *)&local_344[4] = (v59 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 25.0f);
                                v53 = __clobbered_r8;
                                goto L_b46;
                            }
                            *(uint64_u *)&local_344[4] = 0;
                            v53 = __clobbered_r8;
                            goto L_b46;
                        }
                        v53 = v55;
                    }
                }
            } else {
                v53 = __clobbered_r8;
            }
            *(uint64_u *)&local_344[12] = 0;
            *(uint64_u *)&local_344[4] = 0;
            v57 = NULL;
        L_b46:
            *(ptr_u *)&local_344[36] = v57;
            v63 = a1->f0xa28_64;
            v64 = local_351;
            v65 = ((uint64_t)v57 & 0xffffffffffffff00) | v64;
            *(ptr_u *)&local_344[28] = v49;
            if (v64 == 0) {
                if (!((v63 >> 10) & 1)) {
                    local_2d8 = *(uint128_t *)v49;
                    if ((uint8_t)sub_140f30160(&local_2d8) == 0) {
                        v66 = a1->f0x510_32;
                        if (__builtin_expect(!!(v66 != 0x1ffff), 0)) {
                            v67 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                            v53 = v67->f0x28_64;
                            v68 = *(uint32_u *)(v53 + ((uint64_t)(v66 & 0x1ffff) << 2));
                            if ((v66 ^ v68) <= 0x1ffff) {
                                v69 = v67->f0x30_32;
                                if ((v68 & v69) == v69 && v67->f0x0_64 != 0 && (a1->f0x526_8 & 2) != 0) goto L_b78;
                            }
                        } else {
                            v53 = __clobbered_r8;
                        }
                        if (__builtin_expect(!!((a1->f0x500_64 == 0 || (a1->f0x527_8 & 0x10) == 0) && ((a1->f0x526_8 & 1) == 0 || (a1->f0x527_8 & 8) == 0)), 0)) {
                            if (a1->f0xac8_32 != 0) {
                                v70 = 40.0f;
                                v71 = 0;
                                v72 = 0xffffffff;
                                goto L_b98;
                            }
                            v73 = v63 | 0x2004400;
                            v70 = 40.0f;
                            v71 = 0;
                            v72 = 0xffffffff;
                            a1->f0xa28_64 = v73;
                            goto L_b98;
                        }
                    L_b78:
                        v74 = ((struct s_140400040_36 *)(*(ptr_u *)&local_344[36]));
                        if ((a1->f0x6e9_8 & *(uint8_t *)&local_344[12]) != 1 || v74->f0x12de_8 != 1) {
                            if ((v63 >> 17) & 1) {
                                if (a1->f0xd4_f32 > 65.0f) {
                                    v75 = v63 & 0xfffffffffffdfbff;
                                    v76 = v75 | 0x400;
                                    a1->f0xa28_64 = v76;
                                    goto L_b97;
                                }
                            }
                            if (a1->f0x998_8 == 1) {
                                if (a1->f0x999_8 == 0) {
                                    v77 = a1->f0x990_32;
                                    v78 = *(uint32_u *)&g_14abbef40;
                                } else {
                                    v79 = *(uint32_u *)&g_14abbef40;
                                    a1->f0x990_32 = v79;
                                    a1->f0x999_8 = 0;
                                    v77 = v79;
                                    v78 = v79;
                                }
                                if ((int32_t)(v77 + a1->f0x994_32) <= v78) {
                                    sub_140408130(a1);
                                    if ((uint8_t)sub_1418e26e0(v1, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), 0, 0.0) == 0) {
                                        v53 = __clobbered_r8;
                                        v70 = 40.0f;
                                        v71 = 0;
                                        v72 = 0xffffffff;
                                        goto L_b98;
                                    }
                                    v53 = __clobbered_r8;
                                    a1->f0xa28_64 = a1->f0xa28_64 | 0x2000400;
                                    v70 = 40.0f;
                                    v71 = 0;
                                    v72 = 0xffffffff;
                                    goto L_b98;
                                }
                            }
                            if (*(uint8_t *)&local_344[4] == 0) {
                                if (__builtin_expect(!!((int8_t)a1->f0x526_8 <= -1), 1)) {
                                    v80 = a1->f0x62c_f32;
                                    v81 = a1->f0x64c_f32;
                                    if ((uint8_t)v12 != 0) {
                                        if (v81 > 0.0f && v80 > 0.0f) {
                                            if (a1->f0x51c_f32 > v10) goto L_140400e98;
                                        }
                                        if ((a1->f0x527_8 & 2) == 0) goto L_b97;
                                        if (!(v80 > 0.0f)) goto L_b97;
                                        goto L_140401064;
                                    }
                                    if (v81 > 0.0f) {
                                        if (__builtin_expect(!!((*(uint32_u *)&local_344[20] >> 11) & 1 && !(v80 > 0.0f)), 0)) {
                                            if (a1->f0x51c_f32 > v10) goto L_140400e98;
                                        } else if (v80 > 0.0f) goto L_140400e98;
                                    }
                                    if ((a1->f0x527_8 & 2) != 0) {
                                        if (v80 > 0.0f) goto L_140401064;
                                    }
                                    v82 = *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(f32_max_x86(as_f32((uint32_t)a2) * 1000.0f, 1.0f));
                                    if (a1->f0x5b8_32 < v82) goto L_b97;
                                    v83 = a1->f0x5a0_16;
                                    if (v83 == 0) goto L_b97;
                                    v84 = (struct s_140400040_42 *)a1->f0x598_64;
                                    v85 = v83;
                                    v86 = v84;
                                    v87 = v83;
                                    do {
                                        v85 = v85 >> 1;
                                        v65 = v85 * 208;
                                        if (*(int32_u *)(((char *)((void *)v86)) + v65) <= 259) {
                                            v85 = ~v85 + v87;
                                            v86 = ((struct s_1403e77b0_32 *)(((char *)((void *)v86)) + 208 + v65));
                                        }
                                        v87 = v85;
                                    } while (v87 > 0);
                                    v53 = (uint64_t)v83 * 208 + (uint64_t)v84;
                                    if ((uint64_t)v86 != v53 && v86->f0x0_32 == 260) {
                                        v88 = v86->f0x18_32;
                                        if (v88 != 0 && v88 >= v82) goto L_b186;
                                    }
                                    v89 = v83;
                                    v90 = v83;
                                    do {
                                        v89 = v89 >> 1;
                                        v91 = v89 * 208;
                                        if (*(int32_u *)(((char *)((void *)v84)) + v91) <= 258) {
                                            v89 = ~v89 + v90;
                                            v84 = ((struct s_1403e77b0_32 *)(((char *)((void *)v84)) + 208 + v91));
                                        }
                                        v90 = v89;
                                    } while (v90 > 0);
                                    if (__builtin_expect(!!((uint64_t)v84 != v53 && v84->f0x0_32 == 259), 1)) {
                                        v92 = v84->f0x18_32;
                                        if (v92 != 0) {
                                            v65 = (v65 & 0xffffffffffffff00) | local_351;
                                            if (v92 < v82) goto L_b97;
                                            goto L_b186;
                                        }
                                    }
                                    v65 = (v65 & 0xffffffffffffff00) | local_351;
                                    goto L_b97;
                                L_b186:
                                    a1->f0xa28_64 = v63 | 0x2000400;
                                    v93 = (struct s_140400040_41 *)v45->f0xc0_64;
                                    if (v93 == NULL) {
                                        v71 = 0;
                                    } else {
                                        v94 = v93->f0x30_32;
                                        local_348 = v94;
                                        v71 = v94;
                                    }
                                    if ((v63 >> 28) & 1) {
                                        v95 = sub_143439ae0(v1);
                                        local_350 = (uint8_t)v95 != 0 ? 0x75ba9b27 : local_350;
                                    }
                                    v96 = sub_145d58ec0(a1, a1->f0x51c_32);
                                    v70 = -1.0f;
                                    v53 = __clobbered_r8;
                                    v72 = v96;
                                    v65 = (v65 & 0xffffffffffffff00) | local_351;
                                    goto L_b98;
                                L_140400e98:
                                    v97 = v63 | 0x400;
                                    a1->f0xa28_64 = v97;
                                    if (a1->f0x624_f32 > 0.0f) {
                                        v97 = v63 | 0x2000400;
                                        a1->f0xa28_64 = v97;
                                    }
                                    v98 = (struct s_140400040_41 *)v45->f0xc0_64;
                                    if (v98 == NULL) {
                                        v71 = 0;
                                    } else {
                                        v71 = v98->f0x2c_32;
                                        local_348 = v71;
                                        goto L_b197;
                                    L_140401064:
                                        v97 = v63 | 0x400;
                                        a1->f0xa28_64 = v97;
                                        if (a1->f0x624_f32 > 0.0f) {
                                            v97 = v63 | 0x2000400;
                                            a1->f0xa28_64 = v97;
                                        }
                                        v99 = (struct s_140400040_41 *)v45->f0xc0_64;
                                        if (v99 == NULL) {
                                            v71 = 0;
                                        } else {
                                            v71 = v99->f0x34_32;
                                            local_348 = v71;
                                        }
                                    }
                                L_b197:
                                    if (!((v97 >> 28) & 1)) {
                                        v100 = sub_145d58ec0(a1, a1->f0x51c_32);
                                        v70 = 30.0f;
                                        v53 = __clobbered_r8;
                                        v72 = v100;
                                        v65 = (v65 & 0xffffffffffffff00) | local_351;
                                        goto L_b98;
                                    }
                                    v101 = sub_143439ae0(v1);
                                    local_350 = (uint8_t)v101 != 0 ? 0x75ba9b27 : local_350;
                                    v102 = sub_145d58ec0(a1, a1->f0x51c_32);
                                    v70 = 30.0f;
                                    v53 = __clobbered_r8;
                                    v72 = v102;
                                    v65 = (v65 & 0xffffffffffffff00) | local_351;
                                    goto L_b98;
                                }
                            } else {
                                v103 = v63 | 0x400;
                                a1->f0xa28_64 = v103;
                            }
                        } else {
                            v104 = v63 | 0x2004400;
                            a1->f0xa28_64 = v104;
                        }
                    } else if (a1->f0xac8_32 != 0) {
                        v53 = __clobbered_r8;
                    } else {
                        v53 = __clobbered_r8;
                        v105 = v63 | 0x2004400;
                        a1->f0xa28_64 = v105;
                    }
                }
            L_b97:
                v70 = 40.0f;
                v71 = 0;
                v72 = 0xffffffff;
            } else if ((v63 >> 10) & 1 || (int8_t)a1->f0x526_8 > -1) {
                v70 = 40.0f;
                v71 = 0;
                v72 = 0xffffffff;
            } else {
                if (!(a1->f0x64c_f32 > 0.0f)) {
                    if ((a1->f0x527_8 & 2) == 0) {
                        v70 = 40.0f;
                        v71 = 0;
                        v72 = 0xffffffff;
                        goto L_b98;
                    }
                    if (!(a1->f0x62c_f32 > 0.0f)) {
                        v70 = 40.0f;
                        v71 = 0;
                        v72 = 0xffffffff;
                        goto L_b98;
                    }
                } else if (!(a1->f0x62c_f32 > 0.0f)) {
                    v70 = 40.0f;
                    v71 = 0;
                    v72 = 0xffffffff;
                    goto L_b98;
                }
                a1->f0xa28_64 = v63 | 0x400;
                if (!(a1->f0x624_f32 > 0.0f)) {
                    v70 = 40.0f;
                    v71 = 0;
                    v72 = 0xffffffff;
                } else {
                    v106 = v63 | 0x2000400;
                    v70 = 40.0f;
                    v71 = 0;
                    v72 = 0xffffffff;
                    a1->f0xa28_64 = v106;
                }
            }
        L_b98:
            if ((uint8_t)sub_1403e61b0(a1, __noarg, v53) != 0) {
                *(uint32_u *)a3 = 44;
                return;
            }
            if (v71 != 0) {
                if (!(0.0f > v70)) {
                    local_2e8 = *(uint128_t *)v3;
                    sub_144dc3790(&local_2e8, local_258);
                    v107 = v_fsub32x4(*(uint128_t *)local_258, *(uint128_u *)v5);
                    v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    if (!(v70 * v70 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))))) goto L_b107;
                }
                sub_1415b4280(a1, ((struct s_1415b4280_1 *)(local_258)), 0, 0, 0);
                sub_1415b43c0(a1, &local_348, ((struct s_1408b1e60_1 *)(local_258)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
                if (*(uint16_u *)&local_258[226] != 0) {
                    v110 = *(uint64_u *)&local_258[216];
                    if (v110 != 0) {
                        sub_144d9c130(v110);
                    }
                }
            }
        L_b107:
            if (local_350 != 0) {
                v111 = (struct s_140400040_37 *)sub_144f200a0(a1->f0x328_32);
                if (v111 != NULL) {
                    if ((uint8_t)sub_14506d5a0(v111->f0x9c_32) != 0) {
                        v112 = (struct s_140400040_38 *)sub_140871a00();
                        if (v112 != NULL) {
                            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v112))->ctor(0, 64, 0, 0, 0xffffffff);
                            v113 = local_350;
                            v112->f0xec_8 = 1;
                            v112->f0xc4_32 = v113;
                            sub_140871790(v111->f0x9c_32, v112);
                        }
                    }
                }
            }
            v114 = a1->f0xa28_64;
            if ((v114 >> 10) & 1) {
                if (local_34a != 0) {
                    *(uint32_u *)a3 = 44;
                    return;
                }
                if (a1->f0x6ea_8 == 1) {
                    if (*(uint8_t *)&local_344[4] != 0) {
                        *(uint32_u *)a3 = 7;
                        return;
                    }
                    if (*(uint8_t *)&local_344[12] == 0) {
                        return;
                    }
                    sub_145dedb20(((struct s_140400040_36 *)(*(uint64_u *)&local_344[36])), 1);
                    return;
                }
                if (__builtin_expect(!!(local_349 == 0 && a1->f0x6e9_8 == 0), 1)) {
                    if ((uint8_t)sub_1403eb560(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_258, v72) != 0) {
                        *(uint32_u *)a3 = 13;
                        return;
                    }
                }
                if (a1->f0xac8_32 != 0) {
                    return;
                }
                sub_1403e64f0(a1, 0x17bef, 0, 3000, 0, 0, 1);
                return;
            }
            if (local_34a != 0) {
                return;
            }
            if ((a1->f0xb73_8 & 8) != 0) {
                if ((*(uint32_u *)&local_344[20] >> 11) & 1) {
                    v115 = (struct s_140400040_39 *)a1->f0xa00_64;
                    v116 = sub_143439b40(v115, 2);
                    v117 = 12.0f > v10;
                    if (v117 || !(as_f32((uint32_t)v116) > 1.0f)) {
                        if (v115->f0x4c_32 != 1) {
                            sub_1403f3830(a1);
                            return;
                        }
                        v118 = (struct s_140400040_40 *)a1->f0x9f8_64;
                        if (v118->f0x4c_32 != 1) {
                            sub_1403f3830(a1);
                            return;
                        }
                        v119 = sub_145edcee0(v118->f0x40_32, v118->f0x48_8);
                        v120 = sub_143439b40(v115, 1);
                        if (v117 || !(as_f32((uint32_t)v120) > as_f32((uint32_t)v119))) {
                            sub_1403f3830(a1);
                            return;
                        }
                    }
                    *(uint32_u *)local_344 = 0xd485dc43;
                    v121 = v114 & 0xfffffffffffff3ff;
                } else {
                    if ((uint8_t)v65 != 0) {
                        sub_1403f3830(a1);
                        return;
                    }
                    v122 = (struct s_140400040_39 *)a1->f0xa00_64;
                    if (v122->f0x4c_32 != 1) goto L_b115;
                    v123 = (struct s_140400040_40 *)a1->f0x9f8_64;
                    if (v123->f0x4c_32 != 2) goto L_b115;
                    v124 = sub_145edcee0(v123->f0x40_32, v123->f0x48_8);
                    if (!(as_f32((uint32_t)sub_143439b40(v122, 1)) > as_f32((uint32_t)v124))) goto L_b115;
                    *(uint32_u *)local_344 = 0x2269a656;
                    v121 = v114 | 0x800;
                }
                local_2f8 = *(uint128_t *)v5;
                a1->f0xa28_64 = v121;
                sub_145edcb60(((struct s_145edcb60_0 *)(*(uint64_u *)&local_344[28])), local_2a8, &local_2f8);
                sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_298)), local_2a8);
                sub_140afa170(((struct s_140afa170_0 *)(local_258)), local_344, 9, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 768)), 0);
                sub_1411ca5b0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1888)), ((struct s_14007cb10_16 *)(local_258)));
                if (*(uint16_u *)&local_258[130] != 0) {
                    v125 = *(uint64_u *)&local_258[120];
                    if (v125 != 0) {
                        sub_144d9c130(v125);
                    }
                }
            }
        L_b115:
            if ((~(uint8_t)v65 & !((*(uint32_u *)&local_344[20] >> 11) & 1)) == 0) {
                sub_1403f3830(a1);
                return;
            }
            v126 = (struct s_141710870_0 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v126 == NULL) {
                return;
            }
            local_308 = *(uint128_t *)v5;
            sub_1434115b0(((struct s_140406bd0_0 *)(*(uint64_u *)&local_344[28])), &local_2b8, &local_308);
            local_318 = local_2b8;
            sub_141710870(v126, &local_318, 1);
            return;
        }
        if (v1 == NULL) {
            return;
        }
        if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf62() == 0) {
            return;
        }
    }
    sub_14124ce80(((struct s_140405da0_33 *)(sub_144e59150(v1->f0x9c_32))), 1);
    *(uint32_u *)a3 = 44;
    return;
}

void sub_1404010f0(struct class_146404bd0 *a1)
{
    struct s_1404010f0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1404010f0_33 *v4;
    struct s_1404010f0_34 *v5;
    struct s_1404010f0_35 *v6;
    uint128_t v7, v8, v9;
    void *v10;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[132];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1404010f0_32 *)a1->f0x10_64;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x580000) {
        sub_14040a6b0(a1, 0);
        if (__builtin_expect(!!((a1->f0xa29_8 & 8) != 0), 0)) {
            local_dc = 0x63034c6e;
            sub_140afa170(((struct s_140afa170_0 *)(local_b8)), &local_dc, 7, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 768)), 0);
            v2 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)&local_b8[104] = v2;
            *(uint32_u *)&local_b8[108] = v2;
            *(uint32_u *)&local_b8[100] = 200;
            sub_1411ca5b0(v1->f0x9c_32, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1936)), ((struct s_14007cb10_16 *)(local_b8)));
            a1->f0xa29_8 = a1->f0xa29_8 & 0xf7;
            if (*(uint16_u *)&local_b8[130] != 0) {
                v3 = *(uint64_u *)&local_b8[120];
                if (v3 != 0) {
                    sub_144d9c130(v3);
                }
            }
        }
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x340000) {
            v4 = (struct s_1404010f0_33 *)sub_144dd79f0(v1->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_1404010f0_34 *)v4->f0x11e8_64;
                if (v5 != NULL) {
                    v6 = (struct s_1404010f0_35 *)v4->f0x13b0_64;
                    if (v6 != NULL) {
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
                        if ((uint8_t)sub_145156580(v5->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v5->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0 && (int8_t)v6->f0x2030_8 <= -1) {
                            sub_1409188a0(((struct s_140280e60_34 *)(v5)), local_b8);
                            if (3.0f > *(float_u *)local_b8) {
                                local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                sub_144dc3790(&local_d8, local_b8);
                                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), &local_c8);
                                v7 = v_fsub32x4(*(uint128_t *)local_b8, local_c8);
                                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                                if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                                    a1->f0xb73_8 = a1->f0xb73_8 | 4;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x7dc_8 = a1->f0x7dc_8 & 0xfe;
    if ((uint8_t)sub_140d48a10(a1->f0x224_32, a1->f0x7b8_64) != 0) {
        v10 = (void *)sub_144e591d0(v1->f0x9c_32);
        if (v10 != NULL) {
            sub_1403f1d70(v10, 0, 5000, 0);
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_140401310(struct class_146404bd0 *a1)
{
    struct s_140401310_33 *v1;
    uint32_t v2, v6, v7, v12;
    struct s_140401310_34 *v3;
    struct s_14529f360_0 *v4;
    uint64_t v5, v8, v13;
    void *v9;
    struct s_140401310_35 *v10;
    struct s_140401310_36 *v11;
    uint8_t local_b8[92];

    if (__builtin_expect(!!((a1->f0xa33_8 & 0x20) != 0), 0)) {
        v1 = (struct s_140401310_33 *)a1->f0x10_64;
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) != 4) {
            if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 1, 0)))) != 4) {
                sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
                a1->f0xa33_8 = a1->f0xa33_8 & 0xdf;
                return;
            }
        }
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_140401310_34 *)sub_144da10f0(v2);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
        if (v4 != NULL) {
            v5 = sub_1403fbe40(v2);
            if (v5 != 0) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor(((struct class_1461bf888 *)(v5 + 2056)));
                if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) {
                    if ((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(local_b8))) == 0) {
                        if ((uint8_t)sub_140d49890(v4, ((struct class_1461bf888 *)(local_b8))) == 0) {
                            return;
                        }
                    }
                }
            }
        }
        if (a1->f0xb5c_32 == 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v6 = *(uint32_u *)(a1->f0x10_64 + 156);
            } else {
                v6 = v2;
            }
            *(uint32_u *)local_b8 = 10;
            if ((uint8_t)sub_1452d9960(v6, 3, local_b8) == 0) {
                a1->f0xb5c_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140401570(a1) != 0), 0)) {
            v7 = (int32_t)a1->f0xd0_32 >> 25;
            if (v7 == 43 || v7 == 0) {
                v8 = 1;
            } else {
                v8 = v7;
            }
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v8);
        }
        v9 = (void *)v3->f0x660_64;
        v10 = (struct s_140401310_35 *)sub_145203a10(v9, 436);
        if (v10 != NULL) {
            if ((uint8_t)sub_141259a20(v10->f0x1d4_8, 2) != 0) goto L_b20;
            return;
        }
        v11 = (struct s_140401310_36 *)sub_145203a10(v9, 435);
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1404ec520(((struct s_140aa1750_0 *)(v11)), 2) != 0), 0)) {
                return;
            }
            if ((v11->f0x5e4_8 & 8) == 0) goto L_b20;
            return;
        }
    }
    if (8.0f >= a1->f0xd4_f32) {
        return;
    }
L_b20:
    v12 = (int32_t)a1->f0xd0_32 >> 25;
    if (v12 == 0 || v12 == 43) {
        v13 = 1;
    } else {
        v13 = v12;
    }
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v13);
    return;
}

int8_t sub_140401570(struct class_146404bd0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v7;
    struct s_144ffa120_0 *v3;
    struct s_140401570_33 *v5;
    float v6, v8;

    v1 = a1->f0xb5c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_144dc06c0(v1);
    if (__builtin_expect(!!((uint32_t)v2 < (uint32_t)f32_to_i64_trunc(*(float_u *)&g_148763244 * 1000.0f)), 1)) {
        return 0;
    }
    if ((a1->f0xa33_8 & 4) != 0) {
        return 0;
    }
    v3 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_140401570_33 *)sub_144ffa120(v3, ((void *)(v4)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x1f4_f32;
    if (__builtin_expect(!!(!(v6 >= 1.0f)), 0)) {
        if (v6 > 0.0f) {
            a1->f0xa33_8 = a1->f0xa33_8 | 4;
            return (1.0f - v6) * v5->f0x200_f32 > *(float_u *)&g_148763240;
        }
        v7 = sub_144fd5390(v5->f0x50_32);
        if ((uint8_t)v7 == 0) {
            v8 = v5->f0x1e8_f32;
            if (!(v8 >= 1.0f)) {
                if (!(v8 > 0.0f)) {
                    return 1;
                }
            }
        }
    } else {
        a1->f0xa33_8 = a1->f0xa33_8 | 4;
    }
    return 0;
}

void sub_140401680(struct class_146404bd0 *a1, struct s_140401680_1 *a2, void *a3)
{
    struct s_144e2d5a0_1 *v1;
    uint32_t v2, v3, v4, v5, v11, v12, v13, v16, v17, v18, v21, v23, v24, v25, v32;
    float v6, v8, v9, v14, v15, v31;
    uint64_t v7, v20, v26, v28, v29, v33, v34, v35, v36, v38;
    bool v10;
    struct s_140d4a2b0_0 *v19;
    void *v22, *v37;
    int8_t v27;
    struct s_140401680_32 *v30;
    uint8_t local_1a5;
    uint8_t local_1a4[28];
    uint8_t local_184[4];
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[21];
    uint8_t local_130[85];
    uint8_t local_d8[109];

    v1 = (struct s_144e2d5a0_1 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x224_32;
    v3 = a1->f0x2cc_32;
    *(uint64_u *)&local_1a4[4] = a1->f0xa28_64;
    *(uint64_u *)&local_1a4[20] = sub_140d489f0(v2, v3);
    sub_140401cf0(((struct class_1463ca1c0 *)(a1)), &local_17c);
    v4 = local_17c;
    if (v4 != 0) {
        sub_140401e00(((struct s_140401e00_0 *)(a2)), v4);
    }
    *(ptr_u *)&local_1a4[12] = v1;
    *(uint32_u *)local_1a4 = 0;
    sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 2408)), v1, local_1a4, 0, 0);
    local_180 = 0;
    local_158 = 0;
    *(uint128_t *)local_168 = 0;
    local_1a5 = a1->f0xb72_8 & 1;
    local_178 = *(uint128_t *)a3;
    sub_140402060(((struct class_1463ca1c0 *)(a1)), &local_178, &local_158, ((struct s_140014c20_0 *)(local_168)), ((uint64_t)(&local_180)), ((uint64_t)(local_184)), ((uint64_t)(&local_1a5)));
    a1->f0xb72_8 = (a1->f0xb72_8 & 0xfe) | local_1a5;
    *(uint128_t *)(((char *)((void *)a2)) + 816) = local_158;
    v5 = local_180;
    a2->f0x468_64 = *(uint64_u *)local_168;
    a2->f0x470_32 = v5;
    a2->f0x474_32 = 0x42c80000;
    v6 = a1->f0x734_f32;
    v7 = a2->f0x3d0_64;
    a2->f0x364_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), (uint128_t)as_u32(v6 + 20.0f), u128(0x47c34f8047c34f80, 0x47c34f8047c34f80));
    v8 = a1->f0x968_f32;
    v9 = a2->f0x60_f32;
    v10 = f32_unordered(v8, v9);
    if (!f32_lessgreater(v8, v9) && !v10) {
        v11 = a1->f0x974_32;
        if (v11 == a2->f0x6c_32) {
            v12 = a1->f0x970_32;
            if (v12 == a2->f0x68_32) {
                v13 = *(uint64_u *)&local_1a4[4];
                if ((void *)&a2->f0x60_32 == &a1->f0x968_32) goto L_b14;
                v14 = a1->f0x96c_f32;
                v15 = a2->f0x64_f32;
                if (f32_lessgreater(v14, v15)) {
                    v16 = as_u32(v14);
                    v17 = v11;
                    v18 = v12;
                    goto L_b13;
                }
                if (!f32_unordered(v14, v15)) goto L_b14;
                v16 = as_u32(v14);
                v17 = v11;
                v18 = v12;
                goto L_b13;
            }
        }
    }
    v13 = *(uint64_u *)&local_1a4[4];
    if ((void *)&a2->f0x60_32 != &a1->f0x968_32) {
        v17 = a1->f0x974_32;
        v16 = a1->f0x96c_32;
        v18 = a1->f0x970_32;
    L_b13:
        a2->f0x60_f32 = v8;
        a2->f0x64_32 = v16;
        a2->f0x6c_32 = v17;
        a2->f0x68_32 = v18;
    }
L_b14:
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a4[12]));
    v20 = ((uint32_t)(*(uint32_u *)local_1a4 < 3) << 24) | (v7 & 0xfffffffefeffffff);
    a2->f0x3d0_64 = v20;
    a2->f0x3d0_64 = ((uint32_t)((a1->f0xd0_32 & 0xfe000000) == 0x8000000) << 17) | (v20 & 0xfffffffefffdffff);
    if ((int8_t)a1->f0xa31_8 < 0) {
        v21 = 0;
    } else if ((uint8_t)sub_1410edbd0(((struct class_1463ca1c0 *)(a1))) != 0) {
        v21 = 0x40000;
    } else {
        v21 = (uint32_t)(uint8_t)sub_1410edb00(((struct class_1463ca1c0 *)(a1))) << 18;
    }
    v22 = ((char *)((void *)a2)) + 112;
    v23 = (a2->f0x3d8_32 & 0xfffbffff) | v21;
    a2->f0x3d8_32 = v23;
    v24 = a1->f0x7b8_64;
    v25 = ((uint32_t)((uint8_t)((v24 >> 12) & 1) | ((a1->f0xb72_8 & 0x10) == 0)) << 5) | (v23 & 0xffffffdf);
    a2->f0x3d8_32 = v25;
    v26 = ((v24 & 8) << 17) | (a2->f0x3d0_64 & 0xffffffffffefffef) | (((uint32_t)a1->f0xb72_8 >> 1) & 0x10);
    a2->f0x3d0_64 = (((uint32_t)a1->f0xb72_8 & 1) << 7) | (v26 & 0xffffffffffffff7f);
    a2->f0x3d0_64 = v26;
    a2->f0x3d8_32 = ((v24 >> 2) & 0x80) | (v25 & 0xffffff7f);
    sub_140402630(((struct s_1401bd0b0_0 *)(v22)), 24, 1);
    if ((a1->f0x7b9_8 & 4) != 0) {
        sub_140402630(((struct s_1401bd0b0_0 *)(v22)), 20, 1);
    }
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x100000), 0)) {
        sub_140402630(((struct s_1401bd0b0_0 *)(v22)), 5, 0);
        sub_140402630(((struct s_1401bd0b0_0 *)(v22)), 7, 0);
    }
    v27 = a1->f0x7b8_64;
    if (__builtin_expect(!!((v27 & 2) != 0), 0)) {
        sub_1435382f0(((struct s_1401bd0b0_0 *)(v22)), 1);
        v27 = a1->f0x7b8_64;
    }
    if (v27 < 0) {
        sub_1405c22a0(((struct s_1401bd0b0_0 *)(v22)), 0);
    }
    if ((v13 >> 27) & 1) {
        a2->f0x38c_8 = 1;
        a1->f0xa2b_8 = a1->f0xa2b_8 & 0xf7;
    }
    v28 = sub_140401ea0(((struct class_1463ca1c0 *)(a1)), v19, __noarg);
    if ((uint8_t)v28 != 0) {
        if (__builtin_expect(!!((a1->f0xa30_8 & 1) != 0), 0)) {
            v29 = (v28 & 0xffffffffffffff00) | 1;
        } else {
            v29 = sub_140401fc0(v19, __noarg, __noarg);
        }
        sub_140402500(a2, (uint8_t)v29);
    }
    v30 = (struct s_140401680_32 *)sub_140d48a30(a1->f0x224_32);
    v31 = v30->f0x2c_f32;
    if (v31 > 0.0f) {
        a2->f0x378_f32 = v31;
        a2->f0x3d0_64 = (a2->f0x3d0_64 & 0xfeffff7fffffdfff) | 0x8000002000;
    }
    if ((a1->f0x7ba_8 & 0x20) != 0 || (*(uint8_t *)(*(uint64_u *)&local_1a4[20] + 250) & 0x20) != 0 || a1->f0xabc_32 > *(uint32_u *)&g_14abbef40) {
        sub_140402630(((struct s_1401bd0b0_0 *)(v22)), 4, 1);
    }
    v32 = a1->f0xaec_32;
    if (v32 != 0) {
        a2->f0x45d_16 = 1;
        a2->f0x460_32 = v32;
    }
    if ((int8_t)v30->f0x60_8 < 0) {
        a2->f0x3da_8 = a2->f0x3da_8 | 8;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_d8)));
    *(uint64_u *)&local_d8[80] = 0x3f00000000000000;
    *(uint64_u *)&local_d8[88] = 0;
    *(uint32_u *)&local_d8[72] = 0x40400000;
    *(uint8_t *)&local_d8[96] = 0;
    sub_145118560(((struct s_1401013c0_1 *)(local_d8)));
    *(uint64_u *)&local_d8[64] = 0x3f33333341700000;
    *(uint64_u *)&local_d8[72] = 0x3f80000040400000;
    *(uint16_u *)&local_d8[96] = 256;
    *(uint8_t *)&local_d8[98] = 0;
    *(uint8_t *)&local_d8[108] = 1;
    *(uint64_u *)&local_d8[100] = 0x3f33333300000000;
    sub_140401d60(a1, ((struct s_140401d60_1 *)(local_d8)), 0);
    sub_145072400(((struct s_1400ff690_0 *)(local_148)), ((struct s_1404e9720_34 *)(local_d8)));
    v33 = *(uint64_u *)&local_d8[96];
    v34 = *(uint64_u *)&local_d8[101];
    v35 = *(uint64_u *)&local_d8[80];
    v36 = *(uint64_u *)&local_d8[88];
    v37 = ((char *)((void *)a2)) + 992;
    *(uint128_t *)&local_130[40] = *(uint128_t *)&local_d8[64];
    *(uint128_t *)&local_130[56] = *(uint128_t *)&local_d8[80];
    *(uint64_u *)&local_130[72] = v33;
    *(uint64_u *)&local_130[77] = v34;
    *(uint128_t *)v37 = *(uint128_t *)local_148;
    a2->f0x3ed_64 = *(uint64_u *)&local_148[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 1016)), ((struct s_1400028d0_0 *)(local_130)));
    a2->f0x410_64 = *(uint64_u *)&local_130[24];
    *(uint128_t *)(((char *)((void *)a2)) + 1056) = *(uint128_t *)&local_d8[64];
    if ((void *)v37 != local_148) {
        *(uint64_u *)(((char *)((void *)a2)) + 1072) = v35;
        *(uint64_u *)(((char *)((void *)a2)) + 1080) = v36;
    }
    v38 = *(uint64_u *)&local_d8[96];
    a2->f0x445_64 = *(uint64_u *)&local_d8[101];
    a2->f0x440_64 = v38;
    return;
}

uint64_t sub_140401cf0(struct s_140401cf0_0 *a1, void *a2)
{
    struct s_140401cf0_33 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_140401cf0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return (uint64_t)v1;
    }
    if ((int8_t)a1->f0xa31_8 < 0) {
        v2 = 0x1c9450a4;
        *(uint32_u *)a2 = v2;
        return (uint64_t)v1;
    }
    v1 = ((struct s_140005030_32 *)(*(ptr_u *)(((uint64_t (*)(FD_ANYARGS))sub_14525f2c0)(a1, v1, 164)   + 232)));
    if (v1 != NULL) {
        if ((a1->f0xa2b_8 & 8) != 0) {
            v3 = v1->f0x4_32;
            if (v3 != 0) {
                v2 = v3;
                *(uint32_u *)a2 = v2;
                return (uint64_t)v1;
            }
        }
        v4 = v1->f0x0_32;
        if (v4 != 0) {
            v2 = v4;
            *(uint32_u *)a2 = v2;
            return (uint64_t)v1;
        }
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return (uint64_t)v1;
}

void sub_140401d60(struct class_146404bd0 *a1, struct s_140401d60_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    a2->f0xd_64 = a1->f0x30d_64;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 768);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 792)));
    a2->f0x30_64 = a1->f0x330_64;
    a2->f0x61_8 = 0;
    a2->f0x44_32 = 0x3f800000;
    if (a3 == 0) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v2;
        a2->f0x40_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 9.155553e-5f, 5.0f);
    }
    return;
}

void sub_140401e00(struct s_140401e00_0 *a1, uint32_t a2)
{
    struct s_140401e00_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = (struct s_140401e00_32 *)sub_141322050(0xf853cacd);
        if (v1 == NULL) {
            a1->f0x300_8 = 1;
            return;
        }
        v2 = 0xf853cacd;
    } else {
        v1 = (struct s_140401e00_32 *)sub_1403fb7d0(a2);
        if (v1 == NULL) {
            a1->f0x300_8 = 1;
            return;
        }
        v2 = sub_1403fb800(a2);
    }
    a1->f0x304_32 = v2;
    memcpy(((char *)((void *)a1)) + 120, ((char *)((void *)v1)) + 8, 136);
    a1->f0x100_32 = v1->f0x90_32;
    a1->f0x104_64 = v1->f0x94_64;
    a1->f0x10c_64 = v1->f0x9c_64;
    a1->f0x114_8 = v1->f0xa4_8;
    a1->f0x300_8 = 1;
    return;
}

int8_t sub_140401ea0(struct s_140401ea0_0 *a1, struct s_140d4a2b0_0 *a2, uint32_t a3)
{
    uint64_t rax;
    struct s_1403e6cb0_0 *v1;
    struct s_140401ea0_32 *v2;
    uint64_t v3;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int8_t)a1->f0xa31_8 >= 0), 1)) {
        if (a2 == NULL) {
            return 0;
        }
        v1 = (struct s_1403e6cb0_0 *)sub_1410ec390(a2);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_140401ea0_32 *)sub_140d4a2b0(a2, __noarg, a3);
        if (v2 != NULL) {
            if (sub_144eb3750(v2->f0x9c_32) == (uint64_t)a2) {
                return 0;
            }
        }
        if (__builtin_expect(!!((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 249) & 4) == 0), 0)) {
            local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_28, local_48);
            if ((uint8_t)sub_1403e6cb0(v1, local_48) == 0) {
                return 0;
            }
        }
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, local_48);
        v3 = sub_140401f80(v1, local_48);
        return v3;
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_140401f80(struct s_140401f80_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_145255c30(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)), &local_18);
    return (a1->f0x3d0_8 & 8) >> 3;
}

int32_t sub_140401fc0(struct s_140d4a2b0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140402020_0 *v1;
    uint64_t v2;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_140402020_0 *)sub_1410ec390(a1);
    if (v1 != NULL) {
        if (sub_140d4a2b0(a1, __noarg, a3) == 0) {
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_38, local_28);
            v2 = sub_140402020(v1, local_28);
            return v2;
        }
    }
    return 0;
}

int8_t sub_140402020(struct s_140402020_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_145255c30(((struct s_1403f8f90_0 *)(((char *)((void *)a1)) + 144)), &local_18);
    return (a1->f0x3d1_8 & 8) >> 3;
}

void sub_140402060(struct s_140402060_0 *a1, void *a2, void *a3, struct s_140402060_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v13, *v34, *v46, *v52;
    struct s_140402060_32 *v3, *v49;
    struct s_140402060_33 *v4;
    uint64_t v5, v8, v14, v32, v33, v47, v50;
    uint8_t v6;
    struct s_140402060_35 *v7;
    int32_t v9, v11, v12, v41, v43, v44, v45, v48, v51;
    struct s_140402060_36 *v10;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v35, v36, v37, v38, v39;
    float v27, v28, v29, v30, v31;
    struct s_140402060_37 *v40;
    struct s_140402060_38 *v42;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a7;
    v2 = (void *)a6;
    *(uint8_t *)v1 = 0;
    v3 = (struct s_140402060_32 *)a1->f0x10_64;
    v4 = (struct s_140402060_33 *)sub_144fab120(v3->f0x9c_32);
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1411ccac0(a1) == 0), 0)) {
            if ((uint8_t)sub_1411ccaf0(a1) != 0) {
                return;
            }
        } else {
            v5 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
            if (v5 != 0) {
                v6 = a1->f0xb73_8;
                local_98 = *(uint128_t *)(v5 + 64);
                sub_14342ec80(v6, local_e8, &local_98);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_e8)) & 7) == 0) {
                    return;
                }
                *(uint128_t *)a3 = *(uint128_t *)local_e8;
                *(uint8_t *)v1 = 1;
                return;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v4))))) + 53) == 1), 0)) {
            v7 = (struct s_140402060_35 *)sub_14073f790(((struct s_140001140_16 *)(v4->f0x160_64)));
            if (v7 != NULL && v7->f0x18_16 > 1) {
                v8 = a5;
                local_78 = *(uint128_t *)(((char *)((void *)a1)) + 960);
                sub_145d58b40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x224_32, v7, &local_78, ((uint64_t)(a3)), ((uint64_t)(a4)), v8, ((uint64_t)(v2)));
                *(uint8_t *)v1 = 1;
                return;
            }
        }
    }
    if (a1->f0x6ea_8 == 1) {
        v9 = a1->f0x6f4_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = v11 * v10->f0x8_32;
                        local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                        sub_144dc3790(&local_a8, local_e8);
                        local_b8 = *(uint128_t *)(((char *)(v13)) + v14 + 112);
                        sub_144dc3790(&local_b8, &local_88);
                        v15 = *(uint128_t *)a2;
                        v16 = v_shuffle32x4(v_fsub32x4(local_88, v15), 0, 0, 1, 6, 3);
                        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        v20 = rsqrtps(v19);
                        v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
                        v22 = *(uint128_t *)local_e8;
                        v23 = v_fmul32x4(v21, v_fsub32x4(v22, v15));
                        v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fsub32x4(v15, v22));
                        v26 = v_fmul32x4(v25, v25);
                        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                        v28 = as_f32(rsqrtss(as_u32(v27)));
                        v29 = f32_sqrt((float)(int64_t)(uint64_t)a1->f0x6ec_32 * 0.31830987f);
                        v30 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27)) - v29;
                        if (!(v30 > 0.0f)) {
                            v31 = 0.0f;
                        } else {
                            v32 = *(uint64_u *)&g_146df5b88;
                            v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                            *(uint64_u *)&g_146df5b88 = v33;
                            v31 = f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fff), v29 * 6.103702e-5f, v30);
                        }
                        v34 = (void *)a5;
                        *(uint128_t *)a3 = v21;
                        *(uint32_u *)v2 = 0x41c80000;
                        *(float_u *)v34 = v31;
                        *(uint128_t *)a4 = v25;
                        a4->f0x8_32 = 0;
                        v35 = *(uint128_t *)a4;
                        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v39 = rsqrtps(v38);
                        *(uint128_t *)a4 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
                        return;
                    }
                }
            }
        }
    }
    v40 = (struct s_140402060_37 *)sub_1403fbe40(v3->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_142023950(a1->f0x224_32, a1->f0x2cc_32) != 0 && v40 != NULL), 0)) {
        v41 = v40->f0x800_32;
        if (v41 != 0x1ffff) {
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
            v43 = v41 & 0x1ffff;
            v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
            if ((v41 ^ v44) <= 0x1ffff && (v45 = v42->f0x30_32, (v44 & v45) == v45)) {
                v46 = (void *)v42->f0x0_64;
                if (v46 != NULL) {
                    v47 = v43 * v42->f0x8_32;
                    *(uint32_u *)local_e8 = 0;
                    if ((uint8_t)sub_1434291e0(((struct s_1434291e0_0 *)(((char *)(v46)) + v47)), v3->f0x9c_32, local_e8) != 0) {
                        v48 = *(uint32_u *)local_e8;
                        v49 = (struct s_140402060_32 *)a1->f0x10_64;
                        v50 = a5;
                        local_c8 = *(uint128_t *)a2;
                        sub_1418322e0(v49, &local_c8, v48, a3, ((uint64_t)(a4)), v50, ((uint64_t)(v2)));
                        return;
                    }
                }
            }
        }
    }
    v51 = v3->f0x9c_32;
    v52 = (void *)a5;
    local_d8 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    sub_141832460(&local_d8, v51, a4, v52, ((uint64_t)(v2)));
    return;
}

uint64_t sub_140402500(struct s_140402500_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 112;
    sub_140402630(((struct s_1401bd0b0_0 *)(v1)), 0, 1);
    sub_140402630(((struct s_1401bd0b0_0 *)(v1)), 1, 1);
    sub_140402630(((struct s_1401bd0b0_0 *)(v1)), 2, 1);
    sub_140402630(((struct s_1401bd0b0_0 *)(v1)), 3, 1);
    sub_140402630(((struct s_1401bd0b0_0 *)(v1)), 24, 1);
    a1->f0x3d8_32 = a1->f0x3d8_32 & 0xfffbffdf;
    a1->f0x3d2_8 = a1->f0x3d2_8 & 0xef;
    sub_1405c22a0(((struct s_1401bd0b0_0 *)(v1)), 4);
    sub_1404026b0(((struct s_1401bd0b0_0 *)(v1)), 4);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1405c26a0(((struct s_1401bd0b0_0 *)(v1)), ((char *)((void *)a1)) + 128, 10.0f);
        sub_1405c26a0(((struct s_1401bd0b0_0 *)(v1)), ((char *)((void *)a1)) + 152, 0.0f);
        sub_140402690(((struct s_1401bd0b0_0 *)(v1)), 1);
        sub_1404026a0(((struct s_1401bd0b0_0 *)(v1)), 1);
        return sub_140402630(((struct s_1401bd0b0_0 *)(v1)), 36, 1);
    }
    sub_1405c26a0(((struct s_1401bd0b0_0 *)(v1)), ((char *)((void *)a1)) + 152, 0.5f);
    sub_140402690(((struct s_1401bd0b0_0 *)(v1)), 2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404026a0)(((struct s_1401bd0b0_0 *)(v1)), 2)));
}

int32_t sub_140402630(struct s_140402630_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v7;
    void *v3, *v4, *v5;

    v1 = a3;
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v3 = ((char *)((void *)a1)) + ((uint64_t)(a2 >> 5) << 2);
    v4 = ((char *)(v3)) + 148;
    v5 = ((char *)(v3)) + 156;
    v6 = ~((uint32_t)1 << (a2 & 0x1f));
    v7 = ((v1 - 1) & v2) | (*(uint32_u *)v5 & v6);
    *(uint32_u *)v4 = (-v1 & v2) | (*(uint32_u *)v4 & v6);
    *(uint32_u *)v5 = v7;
    a1->f0xa4_8 = 1;
    return v7;
}

void sub_140402690(struct s_140402690_0 *a1, uint32_t a2)
{
    a1->f0x7c_32 = a2;
    a1->f0xa4_8 = 1;
    return;
}

void sub_1404026a0(struct s_1404026a0_0 *a1, uint32_t a2)
{
    a1->f0x80_32 = a2;
    a1->f0xa4_8 = 1;
    return;
}

void sub_1404026b0(struct s_1404026b0_0 *a1, int32_t a2)
{
    int32_t v1;

    a1->f0x68_32 = a2;
    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!(((v1 <= a2) | (v1 == -1)) == 0), 0)) {
        a1->f0x6c_32 = a2;
    }
    a1->f0xa4_8 = 1;
    return;
}

struct class_1466ca4b0 *class_1466ca4b0::ctor(struct s_1404e9720_34 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_1466ca4b0_vtbl *)((void *)&g_1466ca4b0));
    *(ptr_u *)v1 = (void *)&g_1466ca8d0;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x108_64 = (uint64_t)&g_1466dff70;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 304)), a2);
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 368)));
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    this->f0x1ef_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 504)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x17f;
    if (__builtin_expect(!!(*(int64_u *)&g_14a955038 > -1), 0)) {
        v2 = atomic_or64((uint64_t)&g_14a955038, 0x8000000000000000);
    }
    if (__builtin_expect(!!(*(int64_u *)&g_14a9550b8 > -1), 0)) {
        v3 = atomic_or64((uint64_t)&g_14a9550b8, 0x8000000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

void sub_1404027f0(struct s_1404027f0_0 *a1, uint64_t a2)
{
    struct s_1404027f0_32 *v1;
    struct s_1404027f0_33 *v2;
    struct s_1404027f0_34 *v3;
    uint32_t v4;
    struct s_1404027f0_35 *v5;

    if ((a2 >> 51) & 1) {
        return;
    }
    v1 = (struct s_1404027f0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        return;
    }
    v2 = (struct s_1404027f0_33 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1404027f0_34 *)sub_144e24670(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x10_32;
    if (__builtin_expect(!!((v4 >> 9) & 1), 0)) {
        v3->f0x10_32 = v4 & 0xfffffdff;
        if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
            ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 9);
        }
    }
    v5 = (struct s_1404027f0_35 *)sub_144fe39f0(v2->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (sub_1408a3b20(((struct class_146628a10 *)(v5->f0x90_64)), 556) != 0) {
            sub_1403797b0(v5); return;
        }
    }
    return;
}

int32_t sub_1404028b0(struct s_1404028b0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1404028b0_32 *v1;
    uint32_t v2, v6;
    struct s_1404028b0_33 *v3;
    struct s_1434284b0_0 *v4;
    float v5, v11;
    struct s_1404028b0_35 *v7;
    uint16_t v8;
    uint128_t v9, v10, v12, v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0xa29_8 & 4) != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1404028b0_32 *)a1->f0x10_64;
        if (__builtin_expect(!!((uint8_t)sub_140401ea0(a1, v1, a3) != 0), 0)) {
            v2 = v1->f0x9c_32;
            if ((uint8_t)sub_144e72530(v2) != 0) {
                v1 = NULL;
            } else {
                v3 = (struct s_1404028b0_33 *)sub_144e59150(v2);
                if (v3 == NULL) {
                    v1 = NULL;
                } else {
                    v4 = (struct s_1434284b0_0 *)sub_140d4a300(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    if (v4 == NULL) {
                        v1 = NULL;
                    } else {
                        v5 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0xb3c_32) * 0.001f;
                        v6 = *(uint32_u *)(((char *)(sub_144ef6450(v3->f0x15c_16))) + 28);
                        v7 = (struct s_1404028b0_35 *)sub_140d4ef90(v6);
                        if (v7 == NULL) {
                            if (4.0f > v5) {
                                return 0;
                            }
                        } else {
                            if (v7->f0x20_f32 > v5) {
                                return 0;
                            }
                            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 768)), &local_68);
                            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_88, &local_78);
                            v8 = v1->f0xf8_16;
                            v9 = v_fsub32x4(local_68, local_78);
                            v10 = v_fmul32x4(v9, v9);
                            v11 = as_f32((uint32_t)sub_1451e9e50(v8, v7->f0x10_32, v7->f0x14_32, 0x42f3be52));
                            if (!(v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
                                v12 = sub_1451e9e50(v8, v7->f0x18_32, v7->f0x1c_32, 0xe49b969d);
                                v13 = sub_1451e9e50(v8, 0.0f, 1.0f, 0xeac4db3e);
                                v1 = (struct s_1404028b0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                                if (!(as_f32((uint32_t)v12) >= as_f32((uint32_t)v13))) {
                                    return (uint64_t)v1;
                                }
                                if (__builtin_expect(!!(!(v5 >= as_f32((uint32_t)sub_1451e9e50(v8, v7->f0x20_32, v7->f0x24_32, 0xaee8684b)))), 1)) {
                                    return (uint64_t)v1;
                                }
                            }
                        }
                        a1->f0xa29_8 = a1->f0xa29_8 | 0x44;
                        sub_1434284b0(v4);
                        a1->f0xa30_8 = a1->f0xa30_8 | 1;
                        v1 = (struct s_1404028b0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                    }
                }
            }
        } else {
            v1 = NULL;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_140402a90(uint32_t a1, void *a2)
{
    struct s_140402a90_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_140402a90_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0x3a_8 & 4) != 0), 1)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!((v1->f0x10_8 & 0x20) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x898_64;
    }
    if (v2 != (uint64_t)a2) {
        return 0;
    }
    v3 = sub_144e6ea40(a1);
    if (v3 != 0) {
        return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x7ee525df);
    }
    return 0;
}

void sub_140402b00(struct class_146404bd0 *a1)
{
    struct s_140402b00_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11;
    bool v6;
    uint32_t v7, v14;
    void *v9, *v10;
    struct s_140402b00_34 *v12;
    struct s_140402b00_33 *v13;
    int64_t v15;

    sub_140402cb0(a1);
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
            ((struct class_146405970 *)((struct class_146405970 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_14040a6b0(a1, 1);
            v11 = a1->f0x7b8_64;
            if ((v11 >> 43) & 1) {
                a1->f0x7b8_64 = v11 & 0xfffff7ffffffffff;
            }
            v12 = (struct s_140402b00_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v12 != NULL) {
                v12->f0x16e_8 = v12->f0x16e_8 | 0x10;
            }
            sub_1403e8780(a1);
            v13 = (struct s_140402b00_33 *)a1->f0x10_64;
            if ((~v13->f0xa4_32 & 0x7ffe) != 0) {
                v14 = v13->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v14, v14 >> 16) != 0) {
                    return;
                }
            }
            if ((uint8_t)sub_1403f1e50(a1, v13) == 0) {
                return;
            }
            v15 = f32_to_i64_trunc(f32_fma(f32_min_x86(f32_max_x86(f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14875f864 + *(uint32_u *)&g_14875f7d0 + *(uint32_u *)&g_14875f7cc + *(uint32_u *)&g_14875f860 + *(uint32_u *)&g_14875f7c8 + *(uint32_u *)&g_14875f85c), 0.05f, -0.25f), 0.0f), 1.0f), -15000.0f, 30000.0f));
            sub_1403f1ce0(a1, v13, v15); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140402cb0(struct class_146404bd0 *a1)
{
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), 0, 0); return;
}

void sub_140402cc0(struct s_140402cc0_0 *a1, struct s_140402cc0_1 *a2, uint128_t a3)
{
    struct s_140402cc0_32 *v1;
    uint8_t v2, v3, v4, v5, v6, v7, v8, v10, v11;
    uint128_t v9;

    v1 = (struct s_140402cc0_32 *)sub_1403f9480(((char *)((void *)a1)) + 268);
    if (as_f32((uint32_t)a3) >= 0.0f) {
        sub_140402df0(a1, ((struct s_140402df0_1 *)(a2)), a3);
    }
    v2 = a2->f0x38_8 | 3;
    v3 = a2->f0x90_8 | 6;
    a2->f0x38_8 = v2;
    v4 = (v2 & 0xfb) | (v1->f0x1ea_8 << 2);
    a2->f0x38_8 = v4;
    v5 = (v4 & 0xf7) | (v1->f0x1ec_8 << 3);
    v6 = (v5 & 0xef) | (v1->f0x1ed_8 << 4);
    a2->f0x38_8 = v5;
    a2->f0x38_8 = v6;
    a2->f0x90_8 = v3;
    v7 = (v3 & 0xf7) | (v1->f0x1ea_8 << 3);
    a2->f0x90_8 = v7;
    v8 = (v7 & 0xef) | (v1->f0x1ec_8 << 4);
    a2->f0x90_8 = v8;
    a2->f0x90_8 = (v8 & 0xdf) | (v1->f0x1ed_8 << 5);
    v9 = v1->f0x1e0_64;
    a2->f0x2c_64 = v_shuffle32x4(v9, v9, 1, 0, 6, 7);
    v10 = (v6 & 0xdf) | (v1->f0x1eb_8 << 5);
    a2->f0x38_8 = v10;
    v11 = v1->f0x1ee_8 == 0 ? (uint32_t)((a1->f0x114_8 << 1) & 0x40) : 64;
    a2->f0x38_8 = (v10 & 0xbf) | v11;
    a2->f0x39_8 = (a2->f0x39_8 & 0xfe) | (v11 >> 6);
    a2->f0x0_64 = a1->f0x0_64;
    return;
}

void sub_140402df0(struct s_140402df0_0 *a1, struct s_140402df0_1 *a2, float a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140402df0_33 *v3;
    void *v6, *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint8_t *)(((char *)(sub_1403f9480(((char *)((void *)a1)) + 268))) + 489) != 0) {
        return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16))) == 0) {
        return;
    }
    v1 = a1->f0x38_32;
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
    local_88 = *(uint128_t *)(((char *)(v7)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v8 = local_68;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
        return;
    }
    if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v7)) + 32) + 612)) != 0) {
            if ((uint8_t)sub_140668f60(((struct s_1400016d0_33 *)(v7)), 0) == 0) {
                return;
            }
        }
    }
    local_98 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_98, &local_78);
    v9 = v_fsub32x4(v8, local_78);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (__builtin_expect(!!(36.0f > as_f32((uint32_t)v12)), 0)) {
        v13 = *(uint128_t *)(((char *)(v7)) + 80);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(rsqrtps(v12), v9), v13)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.0f) {
            return;
        }
    }
    *(uint128_t *)(((char *)((void *)a2)) + 64) = v_fadd32x4(v8, u128(0x80000000bf800000, 0x8000000080000000));
    a2->f0x50_32 = as_u32(a3);
    a2->f0x54_32 = 0x3f800000;
    a2->f0x58_8 = 0;
    return;
}

struct s_140403010_0 *sub_140403010(struct s_140403010_0 *a1)
{
    sub_145071840(((struct s_1400ff690_0 *)(a1)));
    a1->f0x50_64 = 0x3f00000000000000;
    a1->f0x58_64 = 0;
    a1->f0x48_32 = 0x40400000;
    a1->f0x60_8 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(a1)));
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x3f33333341700000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f80000040400000;
    a1->f0x60_16 = 256;
    a1->f0x62_8 = 0;
    a1->f0x6c_8 = 1;
    a1->f0x64_64 = 0x3f33333300000000;
    return a1;
}

void sub_140403080(struct class_146404bd0 *a1, struct s_140403080_1 *a2)
{
    uint64_t v1, v2, v7, v8, v9, v40, v43, v44, v45, v100, v102, v111, v112, v113, v118, v121, v123, v124,
        v129, v130, v131, v132, v134, v135, v144, v145, v146;
    void *v3, *v4, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v48, *v51, *v54, *v57,
        *v60, *v63, *v66, *v69, *v72, *v75, *v78, *v81, *v84, *v87, *v90, *v93, *v96, *v99, *v107, *v108,
        *v127, *v140;
    struct s_140403080_46 *v5;
    uint16_t v6, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v42, v47, v50, v53, v56, v59, v62,
        v65, v68, v71, v74, v77, v80, v83, v86, v89, v92, v95, v98, v110, v117, v120, v122, v128;
    struct s_14542dfb0_0 *v10;
    struct s_14542dfb0_0 *v13;
    struct s_14542dfb0_0 *v16;
    struct s_14542dfb0_0 *v19;
    struct s_14542dfb0_0 *v22;
    struct s_14542dfb0_0 *v25;
    struct s_14542dfb0_0 *v28;
    struct s_14542dfb0_0 *v31;
    struct s_14542dfb0_0 *v34;
    struct s_14542dfb0_0 *v37, *v97;
    struct s_140403080_37 *v41;
    struct s_14542dfb0_0 *v46;
    struct s_14542dfb0_0 *v49;
    struct s_14542dfb0_0 *v52;
    struct s_14542dfb0_0 *v55;
    struct s_14542dfb0_0 *v58;
    struct s_14542dfb0_0 *v61;
    struct s_14542dfb0_0 *v64;
    struct s_14542dfb0_0 *v67;
    struct s_14542dfb0_0 *v70;
    struct s_14542dfb0_0 *v73;
    struct s_14542dfb0_0 *v76;
    struct s_14542dfb0_0 *v79;
    struct s_14542dfb0_0 *v82;
    struct s_14542dfb0_0 *v85;
    struct s_14542dfb0_0 *v88;
    struct s_14542dfb0_0 *v91;
    struct s_14542dfb0_0 *v94;
    uint32_t v101, v105, v106, v125, v133, v136, v139;
    struct s_1408b0940_1 *v103;
    struct s_140403080_33 *v104;
    struct s_140403080_35 *v109;
    struct s_140403080_41 *v114;
    struct s_140403080_42 *v115;
    struct s_140403080_43 *v116;
    struct s_140403080_36 *v119;
    struct s_14542dfb0_0 *v126;
    struct s_140404320_0 *v137;
    struct s_140403080_38 *v138;
    struct s_140404320_3 *v141;
    struct s_140403080_39 *v142;
    uint8_t v143;
    struct s_140403080_34 *v147;
    struct s_140403080_44 *v148;
    uint8_t local_f2[2];
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_140404880(a1->f0x328_32, a2);
    v1 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    v2 = a1->f0x6d8_64;
    v3 = ((char *)((void *)a1)) + 1728;
    v4 = ((char *)((void *)a1)) + 256;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v5 = (struct s_140403080_46 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
            if (v5 != NULL) {
                v6 = a1->f0x6d0_16;
                if (v6 != 0) {
                    v7 = 0;
                    do {
                        sub_1453b5fd0(v5->f0x1790_32, ((void *)(v5->f0x1798_64)), *(uint32_u *)(a1->f0x6c8_64 + (v7 << 2)), a1->f0x6d8_64);
                        v7 = v7 + 1;
                    } while (v6 != v7);
                }
            }
        }
        a1->f0x6d0_16 = 0;
        a1->f0x6e0_64 = (uint64_t)a2;
        a1->f0x6d8_64 = (uint64_t)v4;
        if (a1->f0x6d2_16 <= 9) {
            v8 = a1->f0x6c8_64;
            v9 = sub_144d9c140(4, 40);
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_144d9c130(v8);
            }
            a1->f0x6d2_16 = 10;
            a1->f0x6c8_64 = v9;
            if (a1->f0x6d8_64 == 0) goto L_b59;
        }
        v10 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            v12 = (void *)a1->f0x6c8_64;
            v11 = a1->f0x6d0_16;
            a1->f0x6d0_16 = v11 + 1;
            *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2)) = 54;
            sub_1453b9a10(v10, 54, a1->f0x6d8_64);
        }
        if (a1->f0x6d8_64 != 0) {
            v13 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
            if (v13 != NULL) {
                v15 = (void *)a1->f0x6c8_64;
                v14 = a1->f0x6d0_16;
                a1->f0x6d0_16 = v14 + 1;
                *(uint32_u *)(((char *)(v15)) + ((uint64_t)v14 << 2)) = 160;
                sub_1453b9a10(v13, 160, a1->f0x6d8_64);
            }
            if (a1->f0x6d8_64 != 0) {
                v16 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                if (v16 != NULL) {
                    v18 = (void *)a1->f0x6c8_64;
                    v17 = a1->f0x6d0_16;
                    a1->f0x6d0_16 = v17 + 1;
                    *(uint32_u *)(((char *)(v18)) + ((uint64_t)v17 << 2)) = 39;
                    sub_1453b9a10(v16, 39, a1->f0x6d8_64);
                }
                if (a1->f0x6d8_64 != 0) {
                    v19 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                    if (v19 != NULL) {
                        v21 = (void *)a1->f0x6c8_64;
                        v20 = a1->f0x6d0_16;
                        a1->f0x6d0_16 = v20 + 1;
                        *(uint32_u *)(((char *)(v21)) + ((uint64_t)v20 << 2)) = 161;
                        sub_1453b9a10(v19, 161, a1->f0x6d8_64);
                    }
                    if (a1->f0x6d8_64 != 0) {
                        v22 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                        if (v22 != NULL) {
                            v24 = (void *)a1->f0x6c8_64;
                            v23 = a1->f0x6d0_16;
                            a1->f0x6d0_16 = v23 + 1;
                            *(uint32_u *)(((char *)(v24)) + ((uint64_t)v23 << 2)) = 165;
                            sub_1453b9a10(v22, 165, a1->f0x6d8_64);
                        }
                        if (a1->f0x6d8_64 != 0) {
                            v25 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                            if (v25 != NULL) {
                                v27 = (void *)a1->f0x6c8_64;
                                v26 = a1->f0x6d0_16;
                                a1->f0x6d0_16 = v26 + 1;
                                *(uint32_u *)(((char *)(v27)) + ((uint64_t)v26 << 2)) = 259;
                                sub_1453b9a10(v25, 259, a1->f0x6d8_64);
                            }
                            if (a1->f0x6d8_64 != 0) {
                                v28 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                if (v28 != NULL) {
                                    v30 = (void *)a1->f0x6c8_64;
                                    v29 = a1->f0x6d0_16;
                                    a1->f0x6d0_16 = v29 + 1;
                                    *(uint32_u *)(((char *)(v30)) + ((uint64_t)v29 << 2)) = 260;
                                    sub_1453b9a10(v28, 260, a1->f0x6d8_64);
                                }
                                if (a1->f0x6d8_64 != 0) {
                                    v31 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                    if (v31 != NULL) {
                                        v33 = (void *)a1->f0x6c8_64;
                                        v32 = a1->f0x6d0_16;
                                        a1->f0x6d0_16 = v32 + 1;
                                        *(uint32_u *)(((char *)(v33)) + ((uint64_t)v32 << 2)) = 226;
                                        sub_1453b9a10(v31, 226, a1->f0x6d8_64);
                                    }
                                    if (a1->f0x6d8_64 != 0) {
                                        v34 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                        if (v34 != NULL) {
                                            v36 = (void *)a1->f0x6c8_64;
                                            v35 = a1->f0x6d0_16;
                                            a1->f0x6d0_16 = v35 + 1;
                                            *(uint32_u *)(((char *)(v36)) + ((uint64_t)v35 << 2)) = 201;
                                            sub_1453b9a10(v34, 201, a1->f0x6d8_64);
                                        }
                                        if (a1->f0x6d8_64 != 0) {
                                            v37 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                            if (v37 != NULL) {
                                                v39 = (void *)a1->f0x6c8_64;
                                                v38 = a1->f0x6d0_16;
                                                a1->f0x6d0_16 = v38 + 1;
                                                *(uint32_u *)(((char *)(v39)) + ((uint64_t)v38 << 2)) = 504;
                                                v40 = 504;
                                                sub_1453b9a10(v37, v40, a1->f0x6d8_64);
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
    } else {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v41 = (struct s_140403080_37 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
            if (v41 != NULL) {
                v42 = a1->f0x6d0_16;
                if (v42 != 0) {
                    v43 = 0;
                    do {
                        sub_1453b5fd0(v41->f0x1790_32, ((void *)(v41->f0x1798_64)), *(uint32_u *)(a1->f0x6c8_64 + (v43 << 2)), a1->f0x6d8_64);
                        v43 = v43 + 1;
                    } while (v42 != v43);
                }
            }
        }
        a1->f0x6d0_16 = 0;
        a1->f0x6e0_64 = (uint64_t)a2;
        a1->f0x6d8_64 = (uint64_t)v4;
        if (a1->f0x6d2_16 <= 17) {
            v44 = a1->f0x6c8_64;
            v45 = sub_144d9c140(4, 72);
            if (__builtin_expect(!!(v44 != 0), 0)) {
                sub_144d9c130(v44);
            }
            a1->f0x6d2_16 = 18;
            a1->f0x6c8_64 = v45;
            if (a1->f0x6d8_64 == 0) goto L_b59;
        }
        v46 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
        if (v46 != NULL) {
            v48 = (void *)a1->f0x6c8_64;
            v47 = a1->f0x6d0_16;
            a1->f0x6d0_16 = v47 + 1;
            *(uint32_u *)(((char *)(v48)) + ((uint64_t)v47 << 2)) = 211;
            sub_1453b9a10(v46, 211, a1->f0x6d8_64);
        }
        if (a1->f0x6d8_64 != 0) {
            v49 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
            if (v49 != NULL) {
                v51 = (void *)a1->f0x6c8_64;
                v50 = a1->f0x6d0_16;
                a1->f0x6d0_16 = v50 + 1;
                *(uint32_u *)(((char *)(v51)) + ((uint64_t)v50 << 2)) = 160;
                sub_1453b9a10(v49, 160, a1->f0x6d8_64);
            }
            if (a1->f0x6d8_64 != 0) {
                v52 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                if (v52 != NULL) {
                    v54 = (void *)a1->f0x6c8_64;
                    v53 = a1->f0x6d0_16;
                    a1->f0x6d0_16 = v53 + 1;
                    *(uint32_u *)(((char *)(v54)) + ((uint64_t)v53 << 2)) = 39;
                    sub_1453b9a10(v52, 39, a1->f0x6d8_64);
                }
                if (a1->f0x6d8_64 != 0) {
                    v55 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                    if (v55 != NULL) {
                        v57 = (void *)a1->f0x6c8_64;
                        v56 = a1->f0x6d0_16;
                        a1->f0x6d0_16 = v56 + 1;
                        *(uint32_u *)(((char *)(v57)) + ((uint64_t)v56 << 2)) = 161;
                        sub_1453b9a10(v55, 161, a1->f0x6d8_64);
                    }
                    if (a1->f0x6d8_64 != 0) {
                        v58 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                        if (v58 != NULL) {
                            v60 = (void *)a1->f0x6c8_64;
                            v59 = a1->f0x6d0_16;
                            a1->f0x6d0_16 = v59 + 1;
                            *(uint32_u *)(((char *)(v60)) + ((uint64_t)v59 << 2)) = 147;
                            sub_1453b9a10(v58, 147, a1->f0x6d8_64);
                        }
                        if (a1->f0x6d8_64 != 0) {
                            v61 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                            if (v61 != NULL) {
                                v63 = (void *)a1->f0x6c8_64;
                                v62 = a1->f0x6d0_16;
                                a1->f0x6d0_16 = v62 + 1;
                                *(uint32_u *)(((char *)(v63)) + ((uint64_t)v62 << 2)) = 165;
                                sub_1453b9a10(v61, 165, a1->f0x6d8_64);
                            }
                            if (a1->f0x6d8_64 != 0) {
                                v64 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                if (v64 != NULL) {
                                    v66 = (void *)a1->f0x6c8_64;
                                    v65 = a1->f0x6d0_16;
                                    a1->f0x6d0_16 = v65 + 1;
                                    *(uint32_u *)(((char *)(v66)) + ((uint64_t)v65 << 2)) = 259;
                                    sub_1453b9a10(v64, 259, a1->f0x6d8_64);
                                }
                                if (a1->f0x6d8_64 != 0) {
                                    v67 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                    if (v67 != NULL) {
                                        v69 = (void *)a1->f0x6c8_64;
                                        v68 = a1->f0x6d0_16;
                                        a1->f0x6d0_16 = v68 + 1;
                                        *(uint32_u *)(((char *)(v69)) + ((uint64_t)v68 << 2)) = 260;
                                        sub_1453b9a10(v67, 260, a1->f0x6d8_64);
                                    }
                                    if (a1->f0x6d8_64 != 0) {
                                        v70 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                        if (v70 != NULL) {
                                            v72 = (void *)a1->f0x6c8_64;
                                            v71 = a1->f0x6d0_16;
                                            a1->f0x6d0_16 = v71 + 1;
                                            *(uint32_u *)(((char *)(v72)) + ((uint64_t)v71 << 2)) = 226;
                                            sub_1453b9a10(v70, 226, a1->f0x6d8_64);
                                        }
                                        if (a1->f0x6d8_64 != 0) {
                                            v73 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                            if (v73 != NULL) {
                                                v75 = (void *)a1->f0x6c8_64;
                                                v74 = a1->f0x6d0_16;
                                                a1->f0x6d0_16 = v74 + 1;
                                                *(uint32_u *)(((char *)(v75)) + ((uint64_t)v74 << 2)) = 201;
                                                sub_1453b9a10(v73, 201, a1->f0x6d8_64);
                                            }
                                            if (a1->f0x6d8_64 != 0) {
                                                v76 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                if (v76 != NULL) {
                                                    v78 = (void *)a1->f0x6c8_64;
                                                    v77 = a1->f0x6d0_16;
                                                    a1->f0x6d0_16 = v77 + 1;
                                                    *(uint32_u *)(((char *)(v78)) + ((uint64_t)v77 << 2)) = 504;
                                                    sub_1453b9a10(v76, 504, a1->f0x6d8_64);
                                                }
                                                if (a1->f0x6d8_64 != 0) {
                                                    v79 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                    if (v79 != NULL) {
                                                        v80 = a1->f0x6d0_16;
                                                        v81 = (void *)a1->f0x6c8_64;
                                                        a1->f0x6d0_16 = v80 + 1;
                                                        *(uint32_u *)(((char *)(v81)) + ((uint64_t)v80 << 2)) = 271;
                                                        sub_1453b9a10(v79, 271, a1->f0x6d8_64);
                                                    }
                                                    if (a1->f0x6d8_64 != 0) {
                                                        v82 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                        if (v82 != NULL) {
                                                            v83 = a1->f0x6d0_16;
                                                            v84 = (void *)a1->f0x6c8_64;
                                                            a1->f0x6d0_16 = v83 + 1;
                                                            *(uint32_u *)(((char *)(v84)) + ((uint64_t)v83 << 2)) = 24;
                                                            sub_1453b9a10(v82, 24, a1->f0x6d8_64);
                                                        }
                                                        if (a1->f0x6d8_64 != 0) {
                                                            v85 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                            if (v85 != NULL) {
                                                                v86 = a1->f0x6d0_16;
                                                                v87 = (void *)a1->f0x6c8_64;
                                                                a1->f0x6d0_16 = v86 + 1;
                                                                *(uint32_u *)(((char *)(v87)) + ((uint64_t)v86 << 2)) = 32;
                                                                sub_1453b9a10(v85, 32, a1->f0x6d8_64);
                                                            }
                                                            if (a1->f0x6d8_64 != 0) {
                                                                v88 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                                if (v88 != NULL) {
                                                                    v89 = a1->f0x6d0_16;
                                                                    v90 = (void *)a1->f0x6c8_64;
                                                                    a1->f0x6d0_16 = v89 + 1;
                                                                    *(uint32_u *)(((char *)(v90)) + ((uint64_t)v89 << 2)) = 245;
                                                                    sub_1453b9a10(v88, 245, a1->f0x6d8_64);
                                                                }
                                                                if (a1->f0x6d8_64 != 0) {
                                                                    v91 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                                    if (v91 != NULL) {
                                                                        v92 = a1->f0x6d0_16;
                                                                        v93 = (void *)a1->f0x6c8_64;
                                                                        a1->f0x6d0_16 = v92 + 1;
                                                                        *(uint32_u *)(((char *)(v93)) + ((uint64_t)v92 << 2)) = 47;
                                                                        sub_1453b9a10(v91, 47, a1->f0x6d8_64);
                                                                    }
                                                                    if (a1->f0x6d8_64 != 0) {
                                                                        v94 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                                        if (v94 != NULL) {
                                                                            v95 = a1->f0x6d0_16;
                                                                            v96 = (void *)a1->f0x6c8_64;
                                                                            a1->f0x6d0_16 = v95 + 1;
                                                                            *(uint32_u *)(((char *)(v96)) + ((uint64_t)v95 << 2)) = 326;
                                                                            sub_1453b9a10(v94, 326, a1->f0x6d8_64);
                                                                        }
                                                                        if (a1->f0x6d8_64 != 0) {
                                                                            v97 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                                            if (v97 != NULL) {
                                                                                v98 = a1->f0x6d0_16;
                                                                                v99 = (void *)a1->f0x6c8_64;
                                                                                a1->f0x6d0_16 = v98 + 1;
                                                                                *(uint32_u *)(((char *)(v99)) + ((uint64_t)v98 << 2)) = 465;
                                                                                v100 = 465;
                                                                                sub_1453b9a10(v97, v100, a1->f0x6d8_64);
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
        }
    }
L_b59:
    v101 = a1->f0x328_32;
    v102 = (uint64_t)v101 & 0x1ffff;
    if (v102 == 0x1ffff) {
        v103 = NULL;
    } else {
        v104 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v101 >> 17) & 0x1f) << 3))));
        if (v104 == NULL) {
            v103 = NULL;
        } else {
            v105 = v104->f0x30_32;
            v106 = *(uint32_u *)(v104->f0x28_64 + (v102 << 2));
            v103 = (struct s_1408b0940_1 *)((((v101 >> 22) ^ ((v106 >> 17) & 0x3ff)) | ((v106 & v105) ^ v105)) == 0 ? v104->f0x8_32 * (uint32_t)v102 + v104->f0x0_64 : 0);
        }
    }
    sub_140404b90(a1, v103);
    local_e8 = (uint64_t)a1;
    local_f0 = (uint64_t)a1;
    a1->f0x600_16 = 0;
    a1->f0x5f0_8 = 1;
    v107 = ((char *)((void *)a1)) + 1472;
    v108 = ((char *)((void *)a1)) + 1480;
    if (a1->f0x5e0_64 != 0) {
        v109 = (struct s_140403080_35 *)sub_1453b9a20(((struct class_1466dff70 *)(v108)));
        if (v109 != NULL) {
            v110 = a1->f0x5d8_16;
            if (v110 != 0) {
                v111 = 0;
                do {
                    sub_1453b5fd0(v109->f0x1790_32, ((void *)(v109->f0x1798_64)), *(uint32_u *)(a1->f0x5d0_64 + (v111 << 2)), a1->f0x5e0_64);
                    v111 = v111 + 1;
                } while (v110 != v111);
            }
        }
    }
    a1->f0x5d8_16 = 0;
    a1->f0x5e8_64 = (uint64_t)a2;
    a1->f0x5e0_64 = (uint64_t)v107;
    if (a1->f0x5da_16 <= 31) {
        v112 = a1->f0x5d0_64;
        v113 = sub_144d9c140(4, 128);
        if (__builtin_expect(!!(v112 != 0), 0)) {
            sub_144d9c130(v112);
        }
        a1->f0x5da_16 = 32;
        a1->f0x5d0_64 = v113;
    }
    *(ptr_u *)local_60 = &local_e8;
    *(ptr_u *)&local_60[8] = (void *)sub_14344ea10;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1404043e0(((struct class_14640b320 *)(v107)), 165, ((struct s_140007b80_0 *)(local_60)));
    *(ptr_u *)local_80 = &local_e8;
    *(ptr_u *)&local_80[8] = (void *)sub_14344ea10;
    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_1404043e0(((struct class_14640b320 *)(v107)), 47, ((struct s_140007b80_0 *)(local_80)));
    *(ptr_u *)local_a0 = &local_e8;
    *(ptr_u *)&local_a0[8] = (void *)sub_14344ea10;
    *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_1404043e0(((struct class_14640b320 *)(v107)), 271, ((struct s_140007b80_0 *)(local_a0)));
    *(ptr_u *)local_c0 = &local_e8;
    *(ptr_u *)&local_c0[8] = (void *)sub_14344ea10;
    *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    sub_1404043e0(((struct class_14640b320 *)(v107)), 32, ((struct s_140007b80_0 *)(local_c0)));
    sub_140405190(((struct class_14640b320 *)(v107)), 9, 0);
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0), 0)) {
        if ((*(uint8_t *)(sub_144f20110(a2) + 96) & 0x40) != 0) {
            v114 = (struct s_140403080_41 *)sub_144e23c00(a2->f0x9c_32);
            if (v114 != NULL) {
                v115 = (struct s_140403080_42 *)sub_1452efd90(v114->f0x48_32);
                if (v115 != NULL) {
                    v116 = (struct s_140403080_43 *)v115->f0x28_64;
                    if (sub_140578fe0(v116->f0x10_32, ((struct s_14012d550_32 *)(v116->f0x48_64))) != 0) {
                        *(ptr_u *)local_e0 = &local_f0;
                        *(ptr_u *)&local_e0[8] = (void *)sub_14344ea50;
                        *(ptr_u *)&local_e0[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
                        sub_1404043e0(((struct class_14640b320 *)(v107)), 226, ((struct s_140007b80_0 *)(local_e0)));
                    }
                }
            }
        }
    } else {
        sub_140405190(((struct class_14640b320 *)(v107)), 260, 0);
        sub_140405190(((struct class_14640b320 *)(v107)), 259, 0);
        sub_140405190(((struct class_14640b320 *)(v107)), 226, 0);
        sub_140405190(((struct class_14640b320 *)(v107)), 482, 0);
        sub_140405190(((struct class_14640b320 *)(v107)), 201, 0);
        sub_140405190(((struct class_14640b320 *)(v107)), 504, 0);
        sub_140405190(((struct class_14640b320 *)(v107)), 211, 0);
        sub_140405190(((struct class_14640b320 *)(v107)), 160, 0);
        sub_140405190(((struct class_14640b320 *)(v107)), 39, 0);
        sub_140405190(((struct class_14640b320 *)(v107)), 161, 0);
    }
    if (a1->f0x5f0_8 == 0) {
        v117 = a1->f0x600_16;
        if (v117 != 0) {
            v118 = a1->f0x5f8_64;
            sub_140405790(v118, (uint64_t)v117 * 208 + v118, v117);
        }
        a1->f0x5f0_8 = 1;
    }
    if (__builtin_expect(!!(a1->f0x5e0_64 != 0), 0)) {
        v119 = (struct s_140403080_36 *)sub_1453b9a20(((struct class_1466dff70 *)(v108)));
        if (v119 != NULL) {
            v120 = a1->f0x5d8_16;
            if (v120 != 0) {
                v121 = 0;
                do {
                    sub_1453b5fd0(v119->f0x1790_32, ((void *)(v119->f0x1798_64)), *(uint32_u *)(a1->f0x5d0_64 + (v121 << 2)), a1->f0x5e0_64);
                    v121 = v121 + 1;
                } while (v120 != v121);
            }
        }
    }
    a1->f0x5d8_16 = 0;
    v122 = a1->f0x600_16;
    if (v122 != 0) {
        v123 = 0;
        do {
            v124 = a1->f0x5f8_64 + v123 * 208;
            if ((*(uint8_t *)(v124 + 200) & 1) == 0 || a1->f0x5e0_64 == 0) goto continue_b85;
            v125 = *(uint32_u *)v124;
            v126 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v108)));
            if (v126 == NULL) goto continue_b85;
            v127 = (void *)a1->f0x5d0_64;
            v128 = a1->f0x5d8_16;
            if (v128 != 0) {
                v129 = (uint64_t)v128 << 2;
                v130 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v127)) + v130) == v125) goto continue_b85;
                    v130 = v130 + 4;
                } while (v129 != v130);
            }
            if (v128 == a1->f0x5da_16) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)a1)) + 1488)), (uint64_t)v128 + 16, v128);
                v131 = a1->f0x5d8_16;
                v127 = (void *)a1->f0x5d0_64;
                v132 = v131;
            } else {
                v131 = v128;
                v132 = v128;
            }
            a1->f0x5d8_16 = (uint32_t)v131 + 1;
            *(uint32_u *)(((char *)(v127)) + (v132 << 2)) = v125;
            sub_1453b9a10(v126, v125, a1->f0x5e0_64);
        continue_b85:
            v123 = v123 + 1;
        } while (v123 != v122);
    }
    a1->f0x608_64 = a1->f0x5e8_64;
    v133 = a2->f0x9c_32;
    v134 = ((uint64_t)(sub_144fdf400(v133)));
    if (v134 != 0) {
        v135 = sub_144f3ad10(((void *)(v134 + 816)));
        if ((uint8_t)sub_140404220(v133, (uint32_t)v135) == 0) {
            v136 = a2->f0x9c_32;
            v137 = (struct s_140404320_0 *)sub_140d4a3a0(v136);
            if (v137 != NULL) {
                v138 = (struct s_140403080_38 *)sub_144f01400(v136);
                if (v138 == NULL) {
                    sub_140404810(v137, 1, 165, 10.0f);
                } else {
                    sub_140133280(local_f2, 1, 1);
                    v139 = v138->f0x550_32;
                    v140 = ((char *)((void *)v138)) + 16;
                    v141 = (struct s_140404320_3 *)sub_145456240(((struct s_1402112f0_0 *)(v140)));
                    v142 = (struct s_140403080_39 *)sub_144f01450(((struct s_1402112f0_0 *)(v140)));
                    if (v142 != NULL) {
                        v143 = v142->f0x124c_32 == 11;
                    } else {
                        v143 = 0;
                    }
                    sub_140133500(*(uint8_t *)local_f2, *(uint8_t *)&local_f2[1]);
                    if ((uint8_t)sub_1415b3a40(v139, v141, 0) != 0) {
                        sub_140404320(v137, 1, v139, v141);
                        if (v143 != 0) {
                            sub_140404320(v137, 1, 165, v141);
                        }
                    } else if (v143 != 0) {
                        sub_140404320(v137, 1, 165, v141);
                    } else {
                        sub_140404810(v137, 1, 165, 10.0f);
                    }
                }
            }
        }
    }
    v144 = sub_144f3aef0(a2->f0x9c_32);
    if (v144 != 0) {
        v145 = sub_1450e52e0(((void *)(v144 + 16)), 105);
        if (__builtin_expect(!!((uint32_t)v145 != 0), 0)) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v145, 105)   <= 3999) {
                v146 = sub_14068e100(((void *)(v144 + 1232)), 90);
                if ((uint32_t)v146 == 0) {
                    a1->f0x2bc_8 = a1->f0x2bc_8 | 1;
                } else if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v146, 90)   >= 5001) {
                    a1->f0x2bc_8 = a1->f0x2bc_8 | 1;
                }
            }
        }
    }
    v147 = (struct s_140403080_34 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v147 == NULL), 1)) {
        return;
    }
    if ((v147->f0x10_8 & 0x20) != 0) {
        v148 = (struct s_140403080_44 *)v147->f0x898_64;
        if (v148 != NULL) goto L_b156;
    }
    v148 = (struct s_140403080_44 *)v147->f0x8a8_64;
    if (__builtin_expect(!!(v148 == NULL), 1)) {
        return;
    }
L_b156:
    if ((uint8_t)sub_140512e20(*(uint32_u *)(v148->f0x20_64 + 92)) != 0) {
        a1->f0xa32_8 = a1->f0xa32_8 | 2;
    }
    return;
}

int32_t sub_140404220(uint32_t a1, uint32_t a2)
{
    struct s_140404320_0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    struct s_140404320_3 *v5;
    struct s_1415b3a40_2 *v6;

    v1 = (struct s_140404320_0 *)sub_140d4a3a0(a1);
    v2 = ((uint64_t)(sub_144fdf400(a1)));
    if (__builtin_expect(!!(v1 == NULL || v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2 + 816;
        v5 = (struct s_140404320_3 *)sub_1404042a0(v4);
        v6 = (struct s_1415b3a40_2 *)sub_1404042b0(v4);
        if ((uint8_t)sub_1415b3a40(a2, v5, v6) == 0) {
            v3 = 0;
        } else {
            sub_140404320(v1, 1, a2, v5);
            v3 = 1;
        }
    }
    return v3;
}

uint64_t sub_1404042a0(uint64_t a1)
{
    return sub_1404042c0(a1 + 64);
}

uint64_t sub_1404042b0(uint64_t a1)
{
    return sub_1404042f0(a1 + 64);
}

uint64_t sub_1404042c0(uint64_t a1)
{
    struct s_1404042c0_32 *v1;

    v1 = (struct s_1404042c0_32 *)sub_144f3ad50(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1405e46f0(v1->f0x58_32)));
}

uint64_t sub_1404042f0(uint64_t a1)
{
    struct s_1404042f0_32 *v1;

    v1 = (struct s_1404042f0_32 *)sub_144f3ad50(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140b5c2a0(v1->f0x70_32)));
}

__regs_t sub_140404320(struct s_140404320_0 *a1, uint8_t a2, uint32_t a3, struct s_140404320_3 *a4)
{
    struct s_140404320_32 *rax;
    uint128_t xmm0;
    uint32_t v1;
    uint128_t v2;
    uint64_t v3, v4;

    a1->f0x8a4_8 = a2;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_140404850)(a3,   &rax,   &xmm0);
        a1->f0x898_32 = xmm0;
        if (a4 == NULL) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        if (a3 == 326 || a3 == 163) {
            rax = (struct s_140404320_32 *)sub_145252a20(a4->f0x9c_32);
            if (rax == NULL) {
                return __regs(  (uint64_t)rax,   xmm0);
            }
            v1 = rax->f0x89c_32;
            a1->f0x89c_32 = v1;
            ((void (*)(FD_ANYARGS))sub_140404850)(v1,   &v2);
            a1->f0x898_32 = v2;
            v3 = rax->f0x8a0_32;
        } else {
            a1->f0x89c_32 = a3;
            v4 = sub_1415b3950(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a3);
            v3 = (uint32_t)v4 + *(uint32_u *)&g_14abbef40;
        }
        return __tailcall(sub_1415b3940(a1, v3));
    }
    a1->f0x898_32 = 0xbf800000;
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_1404043e0(struct s_1404043e0_0 *a1, int32_t a2, struct s_1404043e0_2 *a3)
{
    struct s_1404043e0_32 *v1;
    uint16_t v2, v4;
    uint64_t v3, v6, v7, v9, v10, v17, v19, v20, v22, v23, v24, v28, v30, v31, v32;
    void *v5, *v11, *v12, *v13, *v14, *v16, *v18, *v25, *v26, *v27, *v29;
    int64_t v8;
    uint32_t v15;
    uint128_t v21;
    uint128_t local_148;
    uint8_t local_138;
    uint8_t local_130[24];
    uint8_t local_109[154];
    uint8_t local_68[32];

    if (__builtin_expect(!!(a1->f0x20_64 != 0), 0)) {
        v1 = (struct s_1404043e0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 8)));
        if (v1 != NULL) {
            v2 = a1->f0x18_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x10_64 + (v3 << 2)), a1->f0x20_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x18_16 = 0;
    v4 = a1->f0x40_16;
    if (__builtin_expect(!!(a1->f0x30_8 != 0), 0)) {
        if (v4 == 0) goto L_b6;
        v5 = (void *)a1->f0x38_64;
        v6 = v4;
        v7 = (uint64_t)v5;
        v8 = v4;
        do {
            v6 = v6 >> 1;
            v9 = v6 * 208;
            if (*(int32_u *)(v7 + v9) < a2) {
                v6 = ~v6 + v8;
                v7 = v7 + 208 + v9;
            }
            v8 = v6;
        } while (v8 > 0);
        if (v7 == (uint64_t)v4 * 208 + (uint64_t)v5 || *(uint32_u *)v7 != (uint32_t)a2) goto L_b6;
        v10 = (v7 - (uint64_t)v5) / 208;
    } else {
        if (v4 == 0) goto L_b6;
        v5 = (void *)a1->f0x38_64;
        v11 = v5;
        v10 = 0;
        while (*(uint32_u *)v11 != (uint32_t)a2) {
            v10 = v10 + 1;
            if (v4 == v10) goto L_b6;
            v11 = ((char *)(v11)) + 208;
        }
    }
    if ((uint32_t)v10 != -1) {
        v12 = ((char *)(v5)) + (uint64_t)(uint32_t)v10 * 208;
        v13 = ((char *)(v12)) + 8;
        v14 = ((char *)(v12)) + 28;
        v15 = *(uint32_u *)v13;
        local_138 = *(uint8_t *)v14;
        v16 = ((char *)(v12)) + 12;
        *(v256_u *)local_68 = *(v256_u *)a3;
        local_148 = *(uint128_u *)v16;
        sub_145edcf10(((struct s_145edcf10_0 *)(local_130)), ((struct s_1400548c0_2 *)(local_68)));
        *(uint128_u *)v13 = *(uint128_u *)local_130;
        *(uint64_u *)(((char *)(v12)) + 24) = *(uint64_u *)&local_130[16];
        if (__builtin_expect(!!((void *)local_130 == v13), 1)) {
            v17 = *(uint64_u *)&local_109[145];
        } else {
            v18 = ((char *)(v12)) + 192;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                ((fn_t)v19)(((uint64_t)v12 + 47) & 0xfffffffffffffff0);
            }
            v20 = *(uint64_u *)&local_109[137];
            if (v20 != 0) {
                ((fn_t)v20)(((uint64_t)v12 + 47) & 0xfffffffffffffff0, (uint64_t)local_109 & 0xfffffffffffffff0);
            }
            *(uint64_u *)(((char *)(v12)) + 176) = *(uint64_u *)&local_109[129];
            *(uint64_u *)(((char *)(v12)) + 184) = v20;
            v17 = *(uint64_u *)&local_109[145];
            *(uint64_u *)v18 = v17;
        }
        *(uint8_t *)(((char *)(v12)) + 200) = *(uint8_t *)&local_109[153];
        if (__builtin_expect(!!(v17 != 0), 0)) {
            ((fn_t)v17)((uint64_t)local_109 & 0xfffffffffffffff0);
        }
        *(uint32_u *)v13 = v15;
        *(uint8_t *)v14 = local_138;
        *(uint128_u *)v16 = local_148;
        return;
    }
L_b6:
    v21 = *(uint128_u *)(((char *)((void *)a3)) + 16);
    v22 = a3->f0x0_64;
    v23 = a3->f0x8_64;
    *(uint64_u *)local_130 = 0x1ffff0001ffff;
    *(uint64_u *)&local_130[8] = 0;
    *(uint64_u *)&local_130[13] = 0;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        if (v23 == 0) {
            *(uint128_u *)&local_109[129] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_109 & 0xfffffffffffffff0) = v23;
            *(ptr_u *)&local_109[129] = (void *)sub_14095eb60;
            *(ptr_u *)&local_109[137] = (void *)sub_145220e00;
        }
        *(uint64_u *)&local_109[145] = 0;
        v24 = v4;
    } else {
        ((fn_t)(uint64_t)v21)((uint64_t)local_109 & 0xfffffffffffffff0, v22);
        *(uint64_u *)&local_109[129] = v23;
        *(uint128_u *)&local_109[137] = v21;
        v24 = a1->f0x40_16;
    }
    *(uint8_t *)&local_109[153] = (*(uint8_t *)&local_109[153] & 0xf8) + 1;
    a1->f0x30_8 = 0;
    if (__builtin_expect(!!((uint16_t)v24 == a1->f0x42_16), 0)) {
        sub_140405570(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 56)), (uint64_t)(uint16_t)v24 + 16, (uint16_t)v24);
        v24 = a1->f0x40_16;
    }
    v25 = (void *)a1->f0x38_64;
    a1->f0x40_16 = v24 + 1;
    v26 = ((char *)(v25)) + (uint64_t)(uint16_t)v24 * 208;
    v27 = ((char *)(v26)) + 8;
    *(uint32_u *)v26 = a2;
    *(uint128_u *)v27 = *(uint128_u *)local_130;
    v28 = *(uint64_u *)&local_130[16];
    *(uint64_u *)(((char *)(v26)) + 24) = v28;
    if ((void *)v27 != local_130) {
        v29 = ((char *)(v26)) + 192;
        v30 = *(uint64_u *)v29;
        if (v30 != 0) {
            ((fn_t)v30)(((uint64_t)v26 + 47) & 0xfffffffffffffff0, v30, local_130, v28);
        }
        v31 = *(uint64_u *)&local_109[137];
        if (v31 != 0) {
            ((fn_t)v31)(((uint64_t)v26 + 47) & 0xfffffffffffffff0, (uint64_t)local_109 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v26)) + 176) = *(uint64_u *)&local_109[129];
        *(uint64_u *)(((char *)(v26)) + 184) = v31;
        *(uint64_u *)v29 = *(uint64_u *)&local_109[145];
    }
    *(uint8_t *)(((char *)(v26)) + 200) = *(uint8_t *)&local_109[153];
    v32 = *(uint64_u *)&local_109[145];
    if (v32 == 0) {
        return;
    }
    ((fn_t)v32)((uint64_t)local_109 & 0xfffffffffffffff0);
    return;
}

void sub_140404810(struct s_140404810_0 *a1, uint8_t a2, uint32_t a3, float a4)
{
    float v1;
    uint128_t v2;

    a1->f0x8a5_8 = a2;
    if (!(!(0.0f > a4))) {
        ((void (*)(FD_ANYARGS))sub_140404850)(a3,   &v2);
        v1 = as_f32((uint32_t)v2);
    } else {
        v1 = a4;
    }
    a1->f0x898_f32 = v1;
    a1->f0x89c_32 = a3;
    return;
}

void sub_140404850(uint32_t a1)
{
    if (a1 == 160) {
        return;
    }
    return;
}

void sub_140404880(uint32_t a1, struct s_140404880_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v17;
    struct s_144f02e30_0 *v2;
    uint64_t v3, v4, v12, v15, v18;
    struct s_140404880_34 *v6;
    void *v9, *v10;
    struct s_140404880_32 *v13;
    int32_t v14;
    struct s_140404880_33 *v16;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) != 0) {
        return;
    }
    local_50 = ((uint64_t)(sub_14041e240(a1)));
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = sub_144f02e30(v2, 0);
        if (v3 != 0) {
            v4 = 64;
            do {
                v5 = *(uint32_u *)(v3 + v4);
                if (v5 == 0x1ffff) goto continue_b19;
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) goto continue_b19;
                if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b19;
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) goto continue_b19;
                v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                if (v10 == a2) goto continue_b19;
                v11 = *(uint32_u *)(((char *)(v10)) + 156);
                if ((uint8_t)sub_144e72530(v11) != 0) goto continue_b19;
                v12 = ((uint64_t)(sub_144fdf400(v11)));
                if (v12 != 0) {
                    local_48 = (uint32_t)sub_144f3ad10(((void *)(v12 + 816)));
                    sub_140404a50(((struct s_140001440_32 *)(v10)), a2, &local_50, &local_48);
                }
            continue_b19:
                v4 = v4 + 192;
            } while (v4 != 3904);
            return;
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(&local_48)), a2);
    v13 = (struct s_140404880_32 *)sub_145042180(((struct s_140d885d0_0 *)(&local_48)));
    if (v13 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(&local_48)));
        return;
    }
    v14 = v13->f0xc_32;
    if (v14 < 0) {
        sub_1450422a0(((struct s_140d885d0_0 *)(&local_48)));
        return;
    }
    v15 = (uint32_t)v14;
    for (;;) {
        v16 = (struct s_140404880_33 *)sub_144f92f40(v13->f0xc_32, ((void *)(v13->f0x10_64)), (uint32_t)v15);
        if ((((void *)v16 == a2) | (v16 == NULL)) != 0) goto continue_b9;
        v17 = v16->f0x9c_32;
        if ((uint8_t)sub_144e72530(v17) != 0) goto continue_b9;
        v18 = ((uint64_t)(sub_144fdf400(v17)));
        if (v18 != 0) {
            local_54 = (uint32_t)sub_144f3ad10(((void *)(v18 + 816)));
            sub_140404a50(v16, a2, &local_50, &local_54);
        }
    continue_b9:
        if ((int32_t)v15 > 0) {
            v15 = (uint32_t)(v15 - 1);
        } else {
            break;
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(&local_48)));
    return;
}

void sub_140404a50(struct s_140404a50_0 *a1, struct s_140404a50_1 *a2, void *a3, void *a4)
{
    struct class_1462215f0 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_140404a50_32 *v4;
    uint32_t v5;

    v1 = (struct class_1462215f0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        ((struct class_1462215f0 *)(v1))->ctor((((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000), ((struct s_14003d350_38 *)(*(uint64_u *)a3)), *(uint32_u *)a4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

struct class_1462215f0 *class_1462215f0::ctor(uint32_t a2, struct s_14003d350_38 *a3, uint32_t a4)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_140404af0_32 *v3;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_1462215f0_vtbl *)((void *)&g_1462215f0));
    this->f0xb8_32 = a2;
    this->f0xbc_32 = 0x1ffff;
    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a3->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0xbc_32 = v1;
    this->f0xc0_32 = a4;
    this->f0x10_32 = 480;
    return this;
}

void sub_140404b90(struct class_146404bd0 *a1, struct s_1408b0940_1 *a2)
{
    struct s_140404b90_33 *v1;
    bool v2, v38;
    struct s_140404b90_41 *v3;
    uint16_t v4, v11, v15, v18, v20, v26;
    uint64_t v5, v6, v7, v12, v13, v14, v16, v19, v21, v22, v27, v28, v29, v30, v34, v35, v36, v37, v40;
    void *v8, *v9, *v25, *v41;
    struct s_140404b90_39 *v10;
    struct s_140404b90_40 *v17;
    uint32_t v23, v39;
    struct s_14542dfb0_0 *v24;
    struct s_140404b90_35 *v31, *v32, *v42;
    struct s_140404b90_36 *v33;
    uint64_t local_48;

    v1 = (struct s_140404b90_33 *)a1->f0x10_64;
    v2 = a2 == NULL;
    if (v2) {
        if (__builtin_expect(!!(a1->f0x580_64 != 0), 0)) {
            v3 = (struct s_140404b90_41 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 1384)));
            if (v3 != NULL) {
                v4 = a1->f0x578_16;
                if (v4 != 0) {
                    v5 = 0;
                    do {
                        sub_1453b5fd0(v3->f0x1790_32, ((void *)(v3->f0x1798_64)), *(uint32_u *)(a1->f0x570_64 + (v5 << 2)), a1->f0x580_64);
                        v5 = v5 + 1;
                    } while (v4 != v5);
                }
            }
        }
        a1->f0x578_16 = 0;
        a1->f0x588_64 = 0;
        a1->f0x5a0_16 = 0;
        a1->f0x590_8 = 1;
        v6 = 0;
        v7 = 1456;
    } else {
        a1->f0x5a0_16 = 0;
        a1->f0x590_8 = 1;
        v8 = ((char *)((void *)a1)) + 1376;
        v9 = ((char *)((void *)a1)) + 1384;
        if (__builtin_expect(!!(a1->f0x580_64 != 0), 0)) {
            v10 = (struct s_140404b90_39 *)sub_1453b9a20(((struct class_1466dff70 *)(v9)));
            if (v10 != NULL) {
                v11 = a1->f0x578_16;
                if (v11 != 0) {
                    v12 = 0;
                    do {
                        sub_1453b5fd0(v10->f0x1790_32, ((void *)(v10->f0x1798_64)), *(uint32_u *)(a1->f0x570_64 + (v12 << 2)), a1->f0x580_64);
                        v12 = v12 + 1;
                    } while (v11 != v12);
                }
            }
        }
        a1->f0x578_16 = 0;
        a1->f0x588_64 = (uint64_t)v1;
        a1->f0x580_64 = (uint64_t)v8;
        if (a1->f0x57a_16 <= 31) {
            v13 = a1->f0x570_64;
            v14 = sub_144d9c140(4, 128);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x57a_16 = 32;
            a1->f0x570_64 = v14;
        }
        a1->f0x5b0_64 = (uint64_t)a2;
        sub_140405190(((struct class_14640b320 *)(v8)), 260, 1);
        sub_140405190(((struct class_14640b320 *)(v8)), 259, 1);
        sub_140405190(((struct class_14640b320 *)(v8)), 165, 1);
        sub_140405190(((struct class_14640b320 *)(v8)), 47, 1);
        sub_140405190(((struct class_14640b320 *)(v8)), 271, 1);
        sub_140405190(((struct class_14640b320 *)(v8)), 32, 1);
        sub_140405190(((struct class_14640b320 *)(v8)), 245, 1);
        sub_140405190(((struct class_14640b320 *)(v8)), 226, 1);
        if (a1->f0x590_8 == 0) {
            v15 = a1->f0x5a0_16;
            if (v15 != 0) {
                v16 = a1->f0x598_64;
                sub_140405790(v16, (uint64_t)v15 * 208 + v16, v15);
            }
            a1->f0x590_8 = 1;
        }
        if (__builtin_expect(!!(a1->f0x580_64 != 0), 0)) {
            v17 = (struct s_140404b90_40 *)sub_1453b9a20(((struct class_1466dff70 *)(v9)));
            if (v17 != NULL) {
                v18 = a1->f0x578_16;
                if (v18 != 0) {
                    v19 = 0;
                    do {
                        sub_1453b5fd0(v17->f0x1790_32, ((void *)(v17->f0x1798_64)), *(uint32_u *)(a1->f0x570_64 + (v19 << 2)), a1->f0x580_64);
                        v19 = v19 + 1;
                    } while (v18 != v19);
                }
            }
        }
        a1->f0x578_16 = 0;
        v20 = a1->f0x5a0_16;
        if (v20 != 0) {
            v21 = 0;
            do {
                v22 = a1->f0x598_64 + v21 * 208;
                if ((*(uint8_t *)(v22 + 200) & 1) == 0 || a1->f0x580_64 == 0) goto continue_b22;
                v23 = *(uint32_u *)v22;
                v24 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v9)));
                if (v24 == NULL) goto continue_b22;
                v25 = (void *)a1->f0x570_64;
                v26 = a1->f0x578_16;
                if (v26 != 0) {
                    v27 = (uint64_t)v26 << 2;
                    v28 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v25)) + v28) == v23) goto continue_b22;
                        v28 = v28 + 4;
                    } while (v27 != v28);
                }
                if (v26 == a1->f0x57a_16) {
                    local_48 = (uint64_t)v24;
                    sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)a1)) + 1392)), (uint64_t)v26 + 16, v26);
                    v29 = a1->f0x578_16;
                    v25 = (void *)a1->f0x570_64;
                    v30 = v29;
                } else {
                    v29 = v26;
                    v30 = v26;
                }
                a1->f0x578_16 = (uint32_t)v29 + 1;
                *(uint32_u *)(((char *)(v25)) + (v30 << 2)) = v23;
                sub_1453b9a10(v24, v23, a1->f0x580_64);
            continue_b22:
                v21 = v21 + 1;
            } while (v21 != v20);
        }
        v6 = a1->f0x588_64;
        v7 = 1448;
    }
    *(uint64_u *)(((char *)((void *)a1)) + v7) = v6;
    if (v2) {
        v31 = (struct s_140404b90_35 *)a1->f0x8d0_64;
        if (__builtin_expect(!!(v31 != NULL), 0)) {
            sub_14048ab40(((struct s_14011c6a0_32 *)(v31))); return;
        }
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        v31 = (struct s_140404b90_35 *)a1->f0x8d0_64;
        if (v31 != NULL) {
            sub_14048ab40(((struct s_14011c6a0_32 *)(v31))); return;
        }
        return;
    }
    if ((uint8_t)sub_144eda060(v1->f0x9c_32) == 0) {
        v31 = (struct s_140404b90_35 *)a1->f0x8d0_64;
        if (v31 != NULL) {
            sub_14048ab40(((struct s_14011c6a0_32 *)(v31))); return;
        }
        return;
    }
    v32 = (struct s_140404b90_35 *)a1->f0x8d0_64;
    if (v32 == NULL) {
        v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v34 = v33->f0x20_64;
        for (;;) {
            if ((uint32_t)v34 == 0x1fffe) break;
            v35 = (uint64_t)(uint32_t)v34 << 2;
            v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
            v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
            v38 = v34 == v37;
            if (v34 == v37) {
                v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
                v40 = v33->f0x28_64 + v35;
                *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
                v41 = (void *)v33->f0x0_64;
                if (v41 == NULL) break;
                v32 = ((struct s_14010fb80_33 *)(((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34));
                if (v33->f0x18_64 != 0) {
                    sub_14004c030(v33, v32);
                }
                v32->f0x0_64 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v32->f0x8_32 = 0;
                }
                v32->f0xc_64 = 0x1ffff0001ffff;
                v32->f0x14_32 = 0x1ffff;
                v32->f0x18_8 = v32->f0x18_8 & 0xfc;
                a1->f0x8d0_64 = (uint64_t)v32;
                goto L_b38;
            }
            v34 = v38 ? v34 : v37;
        }
        __trap("bp");
    }
L_b38:
    sub_1452a2e50(v32, 9);
    v42 = (struct s_140404b90_35 *)a1->f0x8d0_64;
    if (__builtin_expect(!!(v42 != NULL), 1)) {
        sub_14048b180(v42, a2, v1->f0x9c_32, 13); return;
    }
    v42 = (struct s_140404b90_35 *)sub_141551060();
    if (__builtin_expect(!!(v42 == NULL), 0)) {
        a1->f0x8d0_64 = (uint64_t)v42;
        sub_14048b180(v42, a2, v1->f0x9c_32, 13); return;
    }
    v42->f0x0_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v42->f0x8_32 = 0;
    }
    v42->f0xc_64 = 0x1ffff0001ffff;
    v42->f0x14_32 = 0x1ffff;
    v42->f0x18_8 = v42->f0x18_8 & 0xfc;
    a1->f0x8d0_64 = (uint64_t)v42;
    sub_14048b180(v42, a2, v1->f0x9c_32, 13); return;
}

void sub_140405190(struct s_140405190_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_140405190_32 *v1;
    uint16_t v2, v4;
    uint64_t v3, v6, v7, v9, v10, v19, v21, v22, v24, v26, v30, v32, v34, v35;
    void *v5, *v11, *v12, *v13, *v14, *v16, *v20, *v23, *v27, *v28, *v29, *v31, *v33;
    int64_t v8;
    uint32_t v15;
    uint128_t v17;
    uint8_t v18, v25;
    uint128_t local_118;
    uint8_t local_108;
    uint8_t local_100[24];
    uint8_t local_d9[154];

    if (__builtin_expect(!!(a1->f0x20_64 != 0), 0)) {
        v1 = (struct s_140405190_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 8)));
        if (v1 != NULL) {
            v2 = a1->f0x18_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x10_64 + (v3 << 2)), a1->f0x20_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x18_16 = 0;
    v4 = a1->f0x40_16;
    if (__builtin_expect(!!(a1->f0x30_8 != 0), 0)) {
        if (v4 == 0) goto L_b6;
        v5 = (void *)a1->f0x38_64;
        v6 = v4;
        v7 = (uint64_t)v5;
        v8 = v4;
        do {
            v6 = v6 >> 1;
            v9 = v6 * 208;
            if (__builtin_expect(!!(*(int32_u *)(v7 + v9) < a2), 0)) {
                v6 = ~v6 + v8;
                v7 = v7 + 208 + v9;
            }
            v8 = v6;
        } while (v8 > 0);
        if (v7 == (uint64_t)v4 * 208 + (uint64_t)v5 || *(uint32_u *)v7 != (uint32_t)a2) goto L_b6;
        v10 = (v7 - (uint64_t)v5) / 208;
    } else {
        if (v4 == 0) goto L_b6;
        v5 = (void *)a1->f0x38_64;
        v11 = v5;
        v10 = 0;
        while (*(uint32_u *)v11 != (uint32_t)a2) {
            v10 = v10 + 1;
            if (v4 == v10) goto L_b6;
            v11 = ((char *)(v11)) + 208;
        }
    }
    if ((uint32_t)v10 != -1) {
        v12 = ((char *)(v5)) + (uint64_t)(uint32_t)v10 * 208;
        v13 = ((char *)(v12)) + 8;
        v14 = ((char *)(v12)) + 28;
        v15 = *(uint32_u *)v13;
        local_108 = *(uint8_t *)v14;
        v16 = ((char *)(v12)) + 12;
        v17 = *(uint128_u *)v16;
        *(uint64_u *)local_100 = 0x1ffff0001ffff;
        v18 = (((a3 & 0xfffffffd) == 1) << 1) + 1;
        *(uint64_u *)&local_100[13] = 0;
        *(uint64_u *)&local_100[8] = 0;
        *(uint64_u *)&local_d9[145] = 0;
        local_118 = v17;
        *(uint128_u *)&local_d9[129] = 0;
        *(uint8_t *)&local_d9[153] = v18;
        *(uint128_u *)v13 = *(uint128_u *)local_100;
        v19 = *(uint64_u *)&local_100[16];
        *(uint64_u *)(((char *)(v12)) + 24) = v19;
        if (__builtin_expect(!!((void *)local_100 == v13), 1)) {
            *(uint8_t *)(((char *)(v12)) + 200) = v18;
        } else {
            v20 = ((char *)(v12)) + 192;
            v21 = *(uint64_u *)v20;
            if (v21 == 0) {
                v22 = 0;
            } else {
                v23 = (void *)(((uint64_t)v12 + 47) & 0xfffffffffffffff0);
                ((fn_t)v21)(v23, v21, v19, local_100);
                v22 = *(uint64_u *)&local_d9[137];
                if (v22 != 0) {
                    ((fn_t)v22)(v23, (uint64_t)local_d9 & 0xfffffffffffffff0);
                }
            }
            *(uint64_u *)(((char *)(v12)) + 176) = *(uint64_u *)&local_d9[129];
            *(uint64_u *)(((char *)(v12)) + 184) = v22;
            v24 = *(uint64_u *)&local_d9[145];
            *(uint64_u *)v20 = v24;
            *(uint8_t *)(((char *)(v12)) + 200) = *(uint8_t *)&local_d9[153];
            if (v24 != 0) {
                ((fn_t)v24)((uint64_t)local_d9 & 0xfffffffffffffff0);
            }
        }
        *(uint32_u *)v13 = v15;
        *(uint8_t *)v14 = local_108;
        *(uint128_u *)v16 = local_118;
        return;
    }
L_b6:
    *(uint64_u *)local_100 = 0x1ffff0001ffff;
    *(uint64_u *)&local_100[8] = 0;
    *(uint64_u *)&local_100[13] = 0;
    *(uint128_u *)&local_d9[129] = 0;
    *(uint64_u *)&local_d9[145] = 0;
    v25 = (((a3 & 0xfffffffd) == 1) << 1) + 1;
    *(uint8_t *)&local_d9[153] = v25;
    a1->f0x30_8 = 0;
    if (__builtin_expect(!!(v4 == a1->f0x42_16), 0)) {
        sub_140405570(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 56)), (uint64_t)v4 + 16, v4);
        v26 = a1->f0x40_16;
    } else {
        v26 = v4;
    }
    v27 = (void *)a1->f0x38_64;
    a1->f0x40_16 = v26 + 1;
    v28 = ((char *)(v27)) + (uint64_t)(uint16_t)v26 * 208;
    v29 = ((char *)(v28)) + 8;
    *(uint32_u *)v28 = a2;
    *(uint128_u *)v29 = *(uint128_u *)local_100;
    v30 = *(uint64_u *)&local_100[16];
    *(uint64_u *)(((char *)(v28)) + 24) = v30;
    if ((void *)v29 == local_100) {
        *(uint8_t *)(((char *)(v28)) + 200) = v25;
        return;
    }
    v31 = ((char *)(v28)) + 192;
    v32 = *(uint64_u *)v31;
    if (__builtin_expect(!!(v32 != 0), 0)) {
        v33 = (void *)(((uint64_t)v28 + 47) & 0xfffffffffffffff0);
        ((fn_t)v32)(v33, v32, local_100, v30);
        v34 = *(uint64_u *)&local_d9[137];
        if (v34 != 0) {
            ((fn_t)v34)(v33, (uint64_t)local_d9 & 0xfffffffffffffff0);
        }
    } else {
        v34 = 0;
    }
    *(uint64_u *)(((char *)(v28)) + 176) = *(uint64_u *)&local_d9[129];
    *(uint64_u *)(((char *)(v28)) + 184) = v34;
    v35 = *(uint64_u *)&local_d9[145];
    *(uint64_u *)v31 = v35;
    *(uint8_t *)(((char *)(v28)) + 200) = *(uint8_t *)&local_d9[153];
    if (v35 != 0) {
        ((fn_t)v35)((uint64_t)local_d9 & 0xfffffffffffffff0);
    }
    return;
}

void sub_140405570(struct s_140405570_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v8, *v10, *v11, *v18;
    uint64_t v2, v3, v4, v5, v9, v12, v13, v15, v17, v19, v20;
    struct s_140405570_32 *v14;
    uint16_t v16;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 208;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 * 208;
        v6 = ((char *)(v1)) + 47;
        v7 = (void *)(v3 + 47);
        v8 = ((char *)(v1)) + 200;
        local_50 = (uint64_t)v6;
        local_58 = (uint64_t)v7;
        local_48 = v5;
        v9 = 0;
        for (;;) {
            local_68 = v3;
            v10 = (void *)(v3 + v9);
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = ((char *)(v8)) + v9;
                *(uint32_u *)v10 = *(uint32_u *)(((char *)(v11)) - 200);
                *(uint32_u *)(((char *)(v10)) + 8) = *(uint32_u *)(((char *)(v11)) - 192);
                *(uint8_t *)(((char *)(v10)) + 28) = *(uint8_t *)(((char *)(v11)) - 172);
                *(uint128_u *)(((char *)(v10)) + 12) = *(uint128_u *)(((char *)(v11)) - 188);
                v12 = *(uint64_u *)(((char *)(v11)) - 16);
                local_60 = v12;
                if (v12 != 0) {
                    ((fn_t)v12)(((uint64_t)v7 + v9) & 0xfffffffffffffff0, ((uint64_t)v6 + v9) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v10)) + 176) = *(uint64_u *)(((char *)(v11)) - 24);
                *(uint64_u *)(((char *)(v10)) + 184) = v12;
                *(uint64_u *)(((char *)(v10)) + 192) = *(uint64_u *)(((char *)(v11)) - 8);
                *(uint8_t *)(((char *)(v10)) + 200) = *(uint8_t *)v11;
            }
            v9 = v9 + 208;
            if (v5 == v9) break;
        }
    }
    if (a3 != a2) {
        v13 = v4 * 208;
        v14 = (struct s_140405570_32 *)(v3 + v13);
        v15 = v2 - v13;
        do {
            if (v14 != NULL) {
                v14->f0x10_64 = 0;
                v14->f0x8_64 = 0x1ffff0001ffff;
                v14->f0x18_32 = 0;
                v14->f0x1c_8 = v14->f0x1c_8 & 0xe0;
                *(uint128_u *)(((char *)((void *)v14)) + 176) = 0;
                v14->f0xc0_64 = 0;
                v14->f0xc8_8 = (v14->f0xc8_8 & 0xf8) + 1;
            }
            v14 = ((struct s_140405570_32 *)(((char *)((void *)v14)) + 208));
            v15 = v15 - 208;
        } while (v15 != 0);
    }
    v16 = a1->f0xa_16;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = (uint64_t)v16 * 208;
        v18 = ((char *)(v1)) + 47;
        v19 = 0;
        for (;;) {
            v20 = *(uint64_u *)(((char *)(v1)) + v19 + 192);
            if (v20 != 0) {
                ((fn_t)v20)(((uint64_t)v18 + v19) & 0xfffffffffffffff0);
            }
            v19 = v19 + 208;
            if (v17 == v19) break;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

void sub_140405790(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v25, v30, v32, v33, v34, v39,
        v40, v45, v46, v47, v48, v49;
    struct s_14342f250_1 *v3;
    void *v14, *v15, *v18, *v21, *v23, *v27, *v28, *v29, *v31, *v35, *v36, *v38, *v44;
    int64_t v17;
    struct s_140405790_32 *v19, *v20, *v43;
    uint32_t v24;
    int32_t v26, v42;
    struct s_140405790_33 *v37;
    struct s_140405790_35 *v41;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[24];
    uint8_t local_e1[154];

    local_138 = a2;
    v1 = a2 - a1;
    local_140 = a1;
    if (__builtin_expect(!!((int64_t)v1 > 6863), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = local_138;
            do {
                v3 = (struct s_14342f250_1 *)local_140;
                sub_14342f250(((uint64_t)(local_110)), v3, ((void *)(local_138)));
                v4 = *(uint64_u *)local_110;
                v5 = *(uint64_u *)local_108;
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v4 - (uint64_t)v3) >= (int64_t)(v2 - v5)) {
                    sub_140405790(v5, local_138, a3);
                    local_138 = v4;
                    v2 = v4;
                } else {
                    sub_140405790(local_140, v4, a3);
                    v2 = local_138;
                    local_140 = v5;
                }
                v1 = v2 - local_140;
                if ((int64_t)v1 < 6864) goto L_b1;
            } while (a3 != 0);
        }
        v6 = (uint64_t)local_e1 & 0xfffffffffffffff0;
        v7 = v1 / 416;
        v8 = v1 / 208;
        v9 = local_140 - 161;
        v10 = v7 * 208;
        v11 = v7 + 1;
        do {
            v12 = local_140 + v10;
            *(uint32_u *)local_110 = *(uint32_u *)(v12 - 208);
            *(uint32_u *)local_108 = *(uint32_u *)(v12 - 200);
            *(uint8_t *)&local_108[20] = *(uint8_t *)(v12 - 180);
            *(uint128_u *)&local_108[4] = *(uint128_u *)(v12 - 196);
            v13 = *(uint64_u *)(v12 - 24);
            if (v13 != 0) {
                ((fn_t)v13)(v6, (v9 + v10) & 0xfffffffffffffff0);
            }
            v14 = (void *)local_140;
            v15 = ((char *)(v14)) + v10;
            *(uint64_u *)&local_e1[129] = *(uint64_u *)(((char *)(v15)) - 32);
            *(uint64_u *)&local_e1[137] = v13;
            *(uint64_u *)&local_e1[145] = *(uint64_u *)(((char *)(v15)) - 16);
            *(uint8_t *)&local_e1[153] = *(uint8_t *)(((char *)(v15)) - 8);
            sub_14342ed50(v14, v11 - 2, v8, ((struct s_14342ed50_3 *)(local_110)));
            v16 = *(uint64_u *)&local_e1[145];
            if (v16 != 0) {
                ((fn_t)v16)(v6);
            }
            v11 = v11 - 1;
            v10 = v10 - 208;
        } while (v11 > 1);
        v17 = local_138 - local_140;
        if (v17 < 209) {
            return;
        }
        for (;;) {
            v18 = (void *)local_138;
            sub_14342f0d0(((struct s_14342ed50_3 *)(local_140)), v18);
            v17 = v17 - 208;
            local_138 = (uint64_t)v18 - 208;
            if (v17 <= 208) {
                return;
            }
        }
    }
L_b1:
    if (local_140 == local_138) {
        return;
    }
    v19 = (struct s_140405790_32 *)(local_140 + 208);
    if ((uint64_t)v19 == local_138) {
        return;
    }
    v20 = (struct s_140405790_32 *)local_140;
    local_130 = (uint64_t)local_e1 & 0xfffffffffffffff0;
    local_118 = (uint64_t)v20 + 8;
    local_120 = (uint64_t)&v20->f0xc8_8;
    local_128 = ((uint64_t)v20 + 47) & 0xfffffffffffffff0;
    v21 = ((char *)((void *)v20)) + 255;
    v22 = 0xffffffffffffff30;
    v23 = ((char *)((void *)v20)) + 408;
    for (;;) {
        v24 = v20->f0xd0_32;
        *(uint32_u *)local_110 = v24;
        *(uint32_u *)local_108 = v20->f0xd8_32;
        *(uint8_t *)&local_108[20] = v20->f0xec_8;
        *(uint128_u *)&local_108[4] = *(uint128_u *)(((char *)((void *)v20)) + 220);
        v25 = v20->f0x188_64;
        if (__builtin_expect(!!(v25 != 0), 0)) {
            ((fn_t)v25)(local_130, ((uint64_t)v20 + 255) & 0xfffffffffffffff0);
            v26 = *(uint32_u *)local_110;
        } else {
            v26 = v24;
        }
        v27 = (void *)local_140;
        *(uint64_u *)&local_e1[129] = v20->f0x180_64;
        *(uint64_u *)&local_e1[137] = v25;
        *(uint64_u *)&local_e1[145] = v20->f0x190_64;
        *(uint8_t *)&local_e1[153] = v20->f0x198_8;
        if (v26 < *(int32_u *)v27) {
            v28 = v23;
            v29 = v21;
            v30 = v22;
            do {
                *(uint32_u *)(((char *)(v28)) - 200) = *(uint32_u *)(((char *)(v28)) - 408);
                *(uint128_u *)(((char *)(v28)) - 192) = *(uint128_u *)(((char *)(v28)) - 400);
                *(uint64_u *)(((char *)(v28)) - 176) = *(uint64_u *)(((char *)(v28)) - 384);
                v31 = ((char *)(v28)) - 8;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    ((fn_t)v32)((uint64_t)v29 & 0xfffffffffffffff0);
                }
                v33 = *(uint64_u *)(((char *)(v28)) - 224);
                if (v33 != 0) {
                    ((fn_t)v33)((uint64_t)v29 & 0xfffffffffffffff0, ((uint64_t)v29 - 208) & 0xfffffffffffffff0);
                }
                v34 = *(uint64_u *)(((char *)(v28)) - 216);
                *(uint64_u *)(((char *)(v28)) - 24) = *(uint64_u *)(((char *)(v28)) - 232);
                *(uint64_u *)(((char *)(v28)) - 16) = v33;
                *(uint64_u *)v31 = v34;
                v35 = ((char *)(v28)) - 208;
                *(uint8_t *)v28 = *(uint8_t *)v35;
                v28 = v35;
                v29 = ((char *)(v29)) - 208;
                v30 = v30 + 208;
            } while (v30 != 0);
            v36 = (void *)local_140;
            v37 = (struct s_140405790_33 *)local_118;
            v38 = (void *)local_120;
            *(uint32_u *)v36 = *(uint32_u *)local_110;
            v37->f0x10_64 = *(uint64_u *)&local_108[16];
            *(uint128_u *)v37 = *(uint128_u *)local_108;
            if ((void *)local_110 != v36) {
                v39 = *(uint64_u *)(local_140 + 192);
                if (v39 != 0) {
                    ((fn_t)v39)(local_128, local_108, v37);
                }
                v40 = *(uint64_u *)&local_e1[137];
                if (v40 != 0) {
                    ((fn_t)v40)(local_128, local_130);
                }
                v41 = (struct s_140405790_35 *)local_140;
                v38 = (void *)local_120;
                v41->f0xb0_64 = *(uint64_u *)&local_e1[129];
                v41->f0xb8_64 = v40;
                v41->f0xc0_64 = *(uint64_u *)&local_e1[145];
            }
        } else {
            v42 = *(uint32_u *)(((char *)((void *)v19)) - 208);
            v43 = v19;
            v44 = v21;
            for (;;) {
                if (v26 >= v42) break;
                v43->f0x0_32 = v42;
                *(uint128_u *)(((char *)((void *)v43)) + 8) = *(uint128_u *)(((char *)((void *)v43)) - 200);
                v43->f0x18_64 = *(uint64_u *)(((char *)((void *)v43)) - 184);
                v45 = v43->f0xc0_64;
                if (v45 != 0) {
                    ((fn_t)v45)((uint64_t)v44 & 0xfffffffffffffff0, v27);
                }
                v46 = *(uint64_u *)(((char *)((void *)v43)) - 24);
                if (v46 != 0) {
                    ((fn_t)v46)((uint64_t)v44 & 0xfffffffffffffff0, ((uint64_t)v44 - 208) & 0xfffffffffffffff0);
                }
                v43->f0xb0_64 = *(uint64_u *)(((char *)((void *)v43)) - 32);
                v43->f0xb8_64 = v46;
                v43->f0xc0_64 = *(uint64_u *)(((char *)((void *)v43)) - 16);
                v43->f0xc8_8 = *(uint8_t *)(((char *)((void *)v43)) - 8);
                v26 = *(uint32_u *)local_110;
                v42 = *(uint32_u *)(((char *)((void *)v43)) - 416);
                v43 = ((struct s_140405790_32 *)(((char *)((void *)v43)) - 208));
                v44 = ((char *)(v44)) - 208;
                v27 = (void *)0xffffffffffffff30;
            }
            v43->f0x0_32 = v26;
            *(uint128_u *)(((char *)((void *)v43)) + 8) = *(uint128_u *)local_108;
            v43->f0x18_64 = *(uint64_u *)&local_108[16];
            if ((void *)local_110 != v43) {
                v47 = v43->f0xc0_64;
                if (v47 != 0) {
                    ((fn_t)v47)(((uint64_t)v43 + 47) & 0xfffffffffffffff0, local_108);
                }
                v48 = *(uint64_u *)&local_e1[137];
                if (v48 != 0) {
                    ((fn_t)v48)(((uint64_t)v43 + 47) & 0xfffffffffffffff0, local_130);
                }
                v43->f0xb0_64 = *(uint64_u *)&local_e1[129];
                v43->f0xb8_64 = v48;
                v43->f0xc0_64 = *(uint64_u *)&local_e1[145];
            }
            v38 = ((char *)((void *)v43)) + 200;
        }
        *(uint8_t *)v38 = *(uint8_t *)&local_e1[153];
        v49 = *(uint64_u *)&local_e1[145];
        if (v49 != 0) {
            ((fn_t)v49)(local_130);
        }
        if ((uint64_t)&v19->f0xd0_32 != local_138) {
            v20 = v19;
            v21 = ((char *)(v21)) + 208;
            v22 = v22 - 208;
            v23 = ((char *)(v23)) + 208;
            v19 = ((struct s_140405790_32 *)(((char *)((void *)v19)) + 208));
        } else {
            break;
        }
    }
    return;
}

int32_t sub_140405da0(struct class_146404bd0 *a1, struct s_140405da0_1 *a2, uint32_t a3)
{
    uint32_t v1, v8;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5, v6;
    struct s_140405da0_33 *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(sub_1405295a0(a2->f0x9c_32))) + 1460) != 0x8451f94f), 1)) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = ((uint64_t)(sub_140d4a2b0(a2, __noarg, a3)));
    if (__builtin_expect(!!((int8_t)a1->f0xa31_8 < 0), 1)) {
        if (v2 != 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
    } else {
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if (v2 != 0) {
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 5);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((uint8_t)class_14664a3b0__vf4() != 0) {
            v3 = *(ptr_u *)&g_14ab56e38;
            if (v3 != NULL) {
                local_58 = *(uint128_t *)(((char *)(v3)) + 112);
                sub_144dc3790(&local_58, &local_38);
                local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_68, &local_48);
                v4 = v_fsub32x4(local_38, local_48);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 22500.0f) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 1)   == 0) {
                        v7 = (struct s_140405da0_33 *)sub_144e59150(a2->f0x9c_32);
                        if ((uint8_t)sub_1404c8910(v7->f0x8_64, 0, 1, 0, 0, 0, 0) != 0) {
                            sub_14124ce80(v7, 1);
                            v1 = 1;
                            sub_144ecf9b0();
                            return v1;
                        }
                    }
                }
            }
        }
    }
    v8 = (uint8_t)sub_1403eabe0(((struct class_1463ca1c0 *)(a1)), a2) != 0 ? (uint32_t)28 : 6;
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v8);
    a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_140405f30(struct class_1466e1680 *a1, struct s_140405f30_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 992;
    a1->f0x3ed_64 = a2->f0xd_64;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1016)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0x410_64 = a2->f0x30_64;
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    if (v1 != a2) {
        a1->f0x430_64 = a2->f0x50_64;
        a1->f0x438_64 = a2->f0x58_64;
    }
    v2 = a2->f0x60_64;
    a1->f0x445_64 = a2->f0x65_64;
    a1->f0x440_64 = v2;
    return;
}

void sub_140405fc0(struct class_146404bd0 *a1, void *a2, uint32_t a3)
{
    struct s_140405fc0_32 *v1;
    uint64_t v2, v5, v6, v7, v15, v17, v21, v24, v25, v27, v29, v31, v32, v33, v37, v38, v39, v40, v44;
    struct s_140405fc0_33 *v3;
    int8_t v4, v35;
    uint128_t v8, v9, v10, v41, v42, v43;
    float v11, v14;
    bool v12;
    void *v13;
    uint32_t v16, v18, v26, v30, v34;
    uint16_t v19;
    struct s_140405fc0_35 *v20, *v22;
    int64_t v23, v28;
    struct s_1453c85c0_0 *v36;
    uint8_t local_89[1];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140405fc0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1403e61b0(((struct class_1463ca1c0 *)(a1)), __noarg, a3) != 0) {
        v2 = 44;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1403e5700(a1, v1, __noarg) != 0) {
        v2 = 44;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if (sub_144dd7510(v1->f0x9c_32) != 0) {
        v2 = 15;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!(a1->f0x68_32 == 0), 1)) {
        v2 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_140405fc0_33 *)a1->f0x20_64;
    if (v3 == NULL) {
        v2 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v2 = 1;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if (0.33f > as_f32((uint32_t)sub_1451e9e50(v1->f0xf8_16, 0.0f, 1.0f, 0x4a973ed5))) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1403e6c00)(v1, __noarg, __noarg, 213)   != 0) {
            a1->f0xa31_8 = a1->f0xa31_8 | 0x21;
            v2 = 13;
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_1403eb560(((struct class_1463ca1c0 *)(a1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_89, 0xffffffff) != 0) {
        v2 = 13;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        v4 = 0;
    } else {
        if (sub_140d4a2b0(v1, __noarg, __noarg) != 0) {
            if ((uint8_t)sub_1403e57c0(a1, __noarg, __noarg) != 0) {
                sub_144ecf9b0(); return;
            }
        }
        v5 = a1->f0xa28_64;
        v6 = sub_1403e6c00(v1, __noarg, __noarg);
        v4 = v6;
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            v7 = a1->f0xa28_64 | 0x200000000;
            a1->f0xa28_64 = v7;
        } else {
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_88);
            v8 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 848));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            if (!(400.0f > v11)) {
                v12 = (v5 & 0x200000000) == 0;
                v13 = (void *)&g_146170ba8;
            } else if ((uint8_t)sub_140406530(((struct class_1463ca1c0 *)(a1))) != 0) {
                v12 = (v5 & 0x200000000) == 0;
                v13 = (void *)&g_146170bb0;
            } else {
                v12 = (v5 & 0x200000000) == 0;
                v13 = (void *)&g_146170ba8;
            }
            v14 = *(float_u *)(((char *)(v13)) + ((uint64_t)v12 << 2));
            if (!(v14 * v14 > v11)) {
                v15 = v5 & 0x200000000;
                v16 = *(uint32_u *)&g_14abbef40;
                v17 = (uint32_t)(v15 == 0) << 2;
                v18 = v16 - (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_145255c10(v1->f0xf8_16, *(uint32_u *)(g_146170bc0 + v17), *(uint32_u *)(g_146170bb8 + v17))) * 1000.0f);
                if (__builtin_expect(!!(a1->f0x618_32 >= v18), 0)) {
                    v19 = a1->f0x600_16;
                    if (v19 != 0) {
                        v20 = (struct s_140405fc0_35 *)a1->f0x5f8_64;
                        v21 = v19;
                        v22 = v20;
                        v23 = v19;
                        do {
                            v21 = v21 >> 1;
                            v24 = v21 * 208;
                            if (*(int32_u *)(((char *)((void *)v22)) + v24) <= 259) {
                                v21 = ~v21 + v23;
                                v22 = ((struct s_1403eb560_42 *)(((char *)((void *)v22)) + 208 + v24));
                            }
                            v23 = v21;
                        } while (v23 > 0);
                        v25 = (uint64_t)v19 * 208 + (uint64_t)v20;
                        if ((uint64_t)v22 != v25 && v22->f0x0_32 == 260) {
                            v26 = v22->f0x18_32;
                            if (v26 != 0 && v26 >= v18) goto L_b59;
                        }
                        v27 = v19;
                        v28 = v19;
                        do {
                            v27 = v27 >> 1;
                            v29 = v27 * 208;
                            if (*(int32_u *)(((char *)((void *)v20)) + v29) <= 258) {
                                v27 = ~v27 + v28;
                                v20 = ((struct s_1403eb560_42 *)(((char *)((void *)v20)) + 208 + v29));
                            }
                            v28 = v27;
                        } while (v28 > 0);
                        if ((uint64_t)v20 != v25 && v20->f0x0_32 == 259) {
                            v30 = v20->f0x18_32;
                            if (v30 != 0 && v30 >= v18) goto L_b59;
                        }
                    }
                }
                if (v15 == 0) {
                    v4 = 0;
                    goto L_b19;
                }
                v31 = a1->f0xa28_64 & 0xfffffffdffffffff;
                a1->f0xa28_64 = v31;
                goto L_b19;
            }
        L_b59:
            if ((v5 & 0x200000000) != 0) {
                v4 = 0;
            } else {
                v32 = a1->f0xa28_64 | 0x200000000;
                a1->f0xa28_64 = v32;
            }
        }
    }
L_b19:
    v33 = sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v34 = *(uint32_u *)(v33 + ((uint64_t)((a1->f0xa28_64 & 0x200000000) != 0) << 2) + 160);
    v35 = (v3->f0x14c_8 & 0xfd) | ((v3->f0x188_32 != v34) << 1);
    v3->f0x14c_8 = v35;
    v3->f0x188_32 = v34;
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1403e6210)(a1, v35)   != 0), 1)) {
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403e6370(a1) != 0), 0)) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0xb64_32 + 1 >= 2) {
        a1->f0xb64_32 = 0xffffffff;
        v36 = (struct s_1453c85c0_0 *)sub_144e591d0(v1->f0x9c_32);
        if (v36 != NULL) {
            if ((uint8_t)sub_140548080(v36) != 0) {
                sub_1403f1ce0(a1, v1, 0x3a98);
            }
        }
    }
    v37 = a1->f0xa28_64;
    if (!((v37 >> 10) & 1)) {
        v38 = sub_1403e5bc0(a1);
        v37 = a1->f0xa28_64;
        if (__builtin_expect(!!((v4 | !(a1->f0xd4_f32 > 3.0f)) == 0), 0)) {
            v39 = v37 | 0x400;
            a1->f0xa28_64 = v39;
            if ((uint8_t)v38 != 0) {
                v37 = v39;
            } else {
                v40 = v37 | 0x4400;
                a1->f0xa28_64 = v40;
                if ((uint8_t)sub_140b7dc00(v1, 1, -1.0f) == 0) {
                    v37 = v40;
                } else {
                    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_78, &local_88);
                    v41 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 848));
                    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    if (!(625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) {
                        v37 = v40;
                    } else {
                        v37 = v37 | 0x2004400;
                        a1->f0xa28_64 = v37;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(!((v37 >> 10) & 1)), 0)) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        v44 = 0x17bcf;
    } else {
        v44 = ((uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_1403e6b00)(v1, 207)   << 7) | 3;
    }
    sub_1403e64f0(((struct class_1463ca1c0 *)(a1)), v44, 0, 3000, 0, 0, 1);
    sub_144ecf9b0(); return;
}

int8_t sub_140406530(struct s_140406530_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_140406530_32 *v6;

    v1 = a1->f0x39c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x3a0_64;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v5 = 0;
        for (;;) {
            v6 = (struct s_140406530_32 *)sub_144f200a0(*(uint32_u *)(((char *)(v3)) + v5 + 56));
            if (v6 == NULL) goto continue_140406568;
            v7 = sub_14342e5e0(((void *)(a1->f0x10_64)), v6->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
                v2 = 1;
                break;
            }
        continue_140406568:
            v5 = v5 + 144;
            if (__builtin_expect(!!(v4 == v5), 1)) {
                v2 = 0;
                break;
            }
        }
    }
    return v2;
}

int8_t class_146402420::vf8(void *a2, void *a3)
{
    uint64_t rax;
    struct s_1404065a0_32 *v1;
    struct s_1404068c0_0 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v29, v30, v31, v32;
    uint32_t v27;
    uint64_t v28;
    uint8_t local_b8[76];

    if (this->f0x638_32 == 0) {
        return (uint8_t)rax & 0;
    }
    v1 = (struct s_1404065a0_32 *)this->f0x5d8_64;
    if (v1 == NULL) {
        return (uint8_t)rax & 0;
    }
    rax = sub_1404068c0(((struct s_1404068c0_0 *)(v1->f0x40_64)), v1->f0x4c_32);
    if ((uint8_t)rax == 0) {
        return (uint8_t)rax & 0;
    }
    v2 = (struct s_1404068c0_0 *)v1->f0x40_64;
    if (v2 != NULL) {
        rax = sub_140406af0(*(uint32_u *)(*(uint64_u *)a2 + 156), v2);
        if ((uint8_t)rax == 0) {
            return (uint8_t)rax & 0;
        }
    }
    *(uint32_u *)&local_b8[64] = 0;
    *(uint64_u *)&local_b8[68] = 0x4270000042700000;
    v3 = ((char *)((void *)v1)) + 16;
    *(uint128_t *)&local_b8[16] = *(uint128_t *)v3;
    v4 = v1->f0x30_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
    v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
    v18 = v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 7), 0x3f800000);
    v21 = v_fadd32x4(v18, v20);
    *(uint128_t *)&local_b8[32] = v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 6, 5), v_fsub32x4(v20, v18), 5, 1, -1, 3);
    *(uint128_t *)&local_b8[48] = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 128), *(uint128_u *)v3);
    *(uint32_u *)&local_b8[56] = 0;
    v22 = *(uint128_t *)&local_b8[48];
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    *(uint128_t *)&local_b8[48] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), 0x3f800000);
    if (v2 == NULL) {
        v27 = v1->f0x50_32;
        v28 = *(uint64_u *)atan2f;
        *(uint32_u *)&local_b8[64] = v27;
        v29 = v_shuffle32x4((uint128_t)v27, (uint128_t)v1->f0x54_32, -1, 4, -1, -1);
        v30 = v_fadd32x4(v29, 0x80000000bfcccccd);
        v31 = v_fadd32x4(v29, 0x3fcccccd);
        v32 = ((fn_t)v28)(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v30, v30, 1, 1, 3, 3), v30, v26, v2);
        *(uint64_u *)&local_b8[68] = v_shuffle32x4(v32, ((fn_t)v28)(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v31, v31, 1, 1, 3, 3)), 0, 4, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    rax = VCALL(a3, 6)(a3, local_b8);
    return (uint8_t)rax & 1;
}

int8_t sub_1404068c0(struct s_1404068c0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 1;
    }
    if (((a1->f0x50_32 << 16) | a1->f0x54_32) == a2) {
        if (a1->f0x130_16 != 0xffff) {
            v1 = sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 32)));
            if (v1 != 0) {
                return a1->f0x130_16 != 0xffff;
            }
        }
    }
    return 0;
}

int8_t sub_140406910(struct s_140406910_0 *a1, struct s_140406910_1 *a2)
{
    void *v1, *v3, *v6, *v18, *v21;
    struct s_140406910_32 *v2;
    uint64_t v4, v13, v19;
    struct s_140408360_1 *v5;
    uint32_t v7, v10, v11, v12, v15, v16;
    uint8_t v8, v17, v20;
    struct s_140406910_33 *v9;
    struct s_140406910_34 *v14;

    v1 = ((char *)((void *)a1)) - 248;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    v3 = ((char *)((void *)a1)) + 984;
    a1->f0x400_64 = (uint64_t)v2;
    v4 = sub_1403fbdf0(v2);
    v5 = (struct s_140408360_1 *)a2->f0x0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_140408360(((struct s_140406bd0_0 *)(v3)), v5, ((char *)((void *)a2)) + 16);
    } else {
        v6 = ((char *)((void *)a2)) + 16;
        sub_140406bd0(((struct s_140406bd0_0 *)(v3)), v6, a2->f0x40_32, a2->f0x44_32, a2->f0x48_32);
    }
    v7 = a1->f0x408_32;
    v8 = 1;
    if (v7 != 0x1ffff) {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if (__builtin_expect(!!((v7 ^ v10) <= 0x1ffff), 0)) {
            v11 = v9->f0x30_32;
            if ((v10 & v11) == v11) {
                v8 = v9->f0x0_64 == 0;
            }
        }
    }
    if (v8 != 0 && a1->f0x3f8_64 == 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0), 0)) {
            v12 = a1->f0x418_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 == 0x1ffff) {
                return 0;
            }
            v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                return 0;
            }
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
                return 0;
            }
            v16 = v14->f0x30_32;
            if ((v15 & v16) != v16) {
                return 0;
            }
            if (v14->f0x0_64 == 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t)v4 | (uint8_t)sub_140d48a00(*(uint32_u *)(*(uint64_u *)v1 + 156))) == 1), 0)) {
        a1->f0x414_32 = 0x40400000;
    }
    v17 = a1->f0x41f_8;
    v18 = ((char *)((void *)a1)) - 264;
    if ((v17 & 2) == 0 && (v17 & 1) != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(v18)), 4);
    }
    v19 = sub_1403e9fc0(((struct class_1463ca1c0 *)(v18)), 21);
    v20 = 1;
    if ((uint8_t)v19 == 0) {
        v21 = ((char *)((void *)a1)) - 68;
        *(uint8_t *)v21 = *(uint8_t *)v21 | 1;
    }
    return v20;
}

int8_t sub_140406af0(uint32_t a1, struct s_140406af0_1 *a2)
{
    struct s_140406af0_32 *v1;
    uint16_t v2;
    struct s_140406af0_33 *v3;
    uint64_t v4, v6;
    uint32_t v5;

    v1 = (struct s_140406af0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        if (__builtin_expect(!!((((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) || ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0)), 0)) {
            return 0;
        }
    }
    v3 = (struct s_140406af0_33 *)sub_14523d920(a2->f0x130_16);
    if (v3 == NULL) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
    v4 = v3->f0x178_64;
    v5 = v3->f0x1fc_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78)));
    if (v5 == 0 || v4 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140c4d3f0(v3->f0x160_32, v3->f0x1fc_32) != 0) {
        return 0;
    }
    if (a2->f0x130_16 == 0xffff) {
        return 0;
    }
    v6 = sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)a2)) + 32)));
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return 0;
    }
    return a2->f0x130_16 != 0xffff;
}

void sub_140406bd0(struct s_140406bd0_0 *a1, void *a2, float a3, uint128_t a4, uint32_t a5)
{
    int32_t v1;
    uint8_t v2, v4;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = a5;
    sub_1413a0250(a1, ((void *)(a1->f0x28_64)), 1);
    v2 = a1->f0x47_8;
    v3 = (uint128_t)as_u32(a3);
    v4 = a1->f0x46_8 | 1;
    a1->f0x46_8 = v4;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x3c_32 = 0x41480000;
    a1->f0x46_8 = (v4 & 7) | 0xe0;
    v5 = (uint128_t)as_u32(a3 * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v19 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 7), 0x3f800000);
    v20 = v_fadd32x4(v18, v19);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 6, 5), v_fsub32x4(v19, v18), 5, 1, -1, 3);
    a1->f0x34_32 = (uint32_t)as_u128(cosf(v1));
    a1->f0x38_32 = (uint32_t)as_u128(cosf(a4));
    a1->f0x47_8 = (v2 & 0xfc) + 1;
    return;
}

struct class_146405970 *class_146405970::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146405970_vtbl *)((void *)&g_146405970));
    this->f0x100_64 = (uint64_t)"pH";
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 272)));
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 348) = 0;
    this->f0x16c_8 = this->f0x16c_8 | 7;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    this->f0x190_16 = 0;
    sub_140406f40(((struct s_140406f40_0 *)(((char *)((void *)this)) + 416)));
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    this->f0x230_8 = 0;
    this->f0x240_64 = (uint64_t)"pH";
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 608)));
    this->f0x2a0_32 = 0;
    this->f0x2a8_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 688)));
    this->f0x2f0_64 = 0xffffffff1f18bb9e;
    this->f0x300_64 = 0;
    this->f0x308_16 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 784)))->ctor_5();
    this->f0x3a0_32 = 0;
    this->f0x3a3_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd0;
    if ((*(uint8_t *)&g_14a95502a & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x10000);
    }
    if ((*(uint8_t *)&g_14a9550aa & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x10000);
    }
    sub_140d17a10(((struct class_1463fa7c0 *)(this)));
    return this;
}

struct s_140406f40_0 *sub_140406f40(struct s_140406f40_0 *a1)
{
    sub_140cf22c0(((struct s_1401013c0_1 *)(a1)));
    a1->f0x8_32 = 0x1ffff;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x4c_32 = 0;
    a1->f0x3c_64 = 0;
    a1->f0x44_32 = 0;
    a1->f0x54_32 = 0xbf800000;
    a1->f0x58_64 = 0;
    a1->f0x60_8 = 0;
    a1->f0x64_32 = 0;
    a1->f0x68_16 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x30_64 = 0xffffffffffff;
    a1->f0x38_32 = 0;
    return a1;
}

void sub_140406fb0(struct class_146404bd0 *a1)
{
    struct s_140406fb0_33 *v1;
    struct s_140406fb0_34 *v2;
    struct s_140406fb0_35 *v3;
    struct s_140406fb0_36 *v4;
    struct s_1456b8e40_0 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140406fb0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 0x20) == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_140406fb0_34 *)v1->f0x898_64;
        }
        if ((uint8_t)sub_14501bf10(v1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1456b8980(v2) == 0), 1)) {
                v3 = (struct s_140406fb0_35 *)sub_144fe39f0(v2->f0x9c_32);
                if (v3 == NULL) {
                    sub_14040b420(a1, v2, 1);
                } else {
                    v4 = (struct s_140406fb0_36 *)sub_1451a56d0(((struct class_146628a10 *)(v3->f0x78_64)));
                    if (v4 == NULL) {
                        sub_14040b420(a1, v2, 1);
                    } else if ((v4->f0xd0_32 & 0x7ff) != 466) {
                        sub_14040b420(a1, v2, 1);
                    } else {
                        sub_140408270(a1, v2);
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_144fc6490(*(uint32_u *)(v2->f0x20_64 + 92)) != 0), 0)) {
                    v5 = (struct s_1456b8e40_0 *)sub_1406ca280(v2);
                    if (v5 != NULL) {
                        sub_1456b8e40(v5, 1);
                    }
                }
            }
        }
    }
    a1->f0xb40_32 = *(uint32_u *)&g_14abbef40;
    sub_1403e5ab0(((struct class_1463ca1c0 *)(a1)));
    sub_144ecf9b0(); return;
}

int32_t sub_140407090(struct s_140407090_0 *a1, uint8_t a2, uint8_t a3, struct s_140407090_3 *a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint128_t v4;
    uint8_t local_a8[40];
    uint32_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[28];
    uint8_t local_48[32];

    if (a4->f0x8_32 != 0) {
        if ((*(uint8_t *)(((char *)(sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 72) & 0x30) != 0) {
            return 0;
        }
    }
    if (a2 == 0) {
        if (a3 == 0) {
            return 0;
        }
        v1 = 0;
        *(uint32_u *)(local_a8 + ((uint64_t)v1 << 2) + 40) = 1;
        v2 = v1 + 1;
    } else {
        local_80 = 0;
        if (a3 != 0) {
            v3 = 1;
            *(uint32_u *)(local_a8 + ((uint64_t)v3 << 2) + 40) = 1;
            v2 = v3 + 1;
        } else {
            v2 = 1;
        }
    }
    if (a4->f0x3_8 == 1) {
        sub_141a41cd0(a1, 0, a4->f0xc_32);
    }
    *(uint64_u *)local_78 = a1->f0x10_64;
    *(uint32_u *)&local_78[8] = 2;
    memcpy(local_68, &local_80, (uint32_t)(v2 << 2));
    *(uint32_u *)&local_78[12] = v2;
    *(uint8_t *)&local_68[8] = a2;
    v4 = *(uint128_u *)a4;
    *(ptr_u *)local_48 = local_78;
    *(ptr_u *)&local_48[8] = (void *)sub_14255d4f0;
    *(ptr_u *)&local_48[16] = (void *)sub_14255d5b0;
    *(ptr_u *)&local_48[24] = (void *)sub_14255d610;
    *(uint128_u *)&local_68[12] = v4;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    return (v2 & 0xffffffffffffff00) | 1;
}

void sub_1404071a0(struct class_146404bd0 *a1, void *a2)
{
    sub_1413a0250(((struct s_140406bd0_0 *)(((char *)((void *)a1)) + 1248)), a2, 1); return;
}

int32_t sub_1404071b0(struct s_1403feba0_2 *a1, struct s_1404071b0_1 *a2, struct s_1404071b0_2 *a3)
{
    uint8_t v1, v6;
    struct s_1404071b0_33 *v2;
    uint32_t v3, v5, v9, v10, v11;
    uint64_t v4, v12;
    struct s_1451dc190_0 *v7;
    struct s_1404071b0_36 *v8;
    uint64_t local_248;
    uint8_t local_238[52];
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    sub_1403feba0(((struct s_1402246e0_0 *)(local_1f8)), a3, a1);
    *(uint32_u *)&local_d8[16] = (uint32_t)sub_1403feb80(a3, __noarg, __noarg);
    v4 = ((uint64_t)(sub_140a60af0(a1, 0)));
    if (v4 == 0) {
        v5 = 0;
    } else {
        sub_140438820(&local_248);
        sub_140e80f90(((void *)(v4)), &local_248, ((struct s_141799f00_1 *)(local_1f8)));
        if (__builtin_expect(!!(sub_1451dc190(((struct s_1403222f0_0 *)(local_248))) != 0), 0)) {
            *(uint128_t *)local_238 = *(uint128_u *)a3;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_238[16] = a3->f0x10_64;
                if (v6 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint64_u *)&local_238[16] = a3->f0x10_64;
            }
            v7 = (struct s_1451dc190_0 *)local_248;
            *(uint32_u *)&local_238[24] = a3->f0x18_32;
            *(uint128_u *)&local_238[28] = *(uint128_u *)(((char *)((void *)a3)) + 28);
            *(uint64_u *)&local_238[44] = a3->f0x2c_64;
            v8 = ((struct s_1403d98b0_34 *)(*(ptr_u *)(((char *)(sub_1451dc190(v7))) + 456)));
            if (v8 == NULL) {
                *(uint32_u *)local_238 = 0;
                v9 = 0;
            } else {
                v10 = v8->f0xa3c_32;
                *(uint32_u *)local_238 = v10;
                if (v10 == 0) {
                    v9 = 0;
                } else {
                    v11 = v10 * 9;
                    v9 = ((v11 >> 11) ^ v11) * 0x8001;
                }
            }
            *(uint32_u *)&local_238[4] = v9;
            sub_1404073c0(a1, ((struct s_1400016d0_33 *)(a2)), ((struct s_1403feb80_0 *)(local_238)));
            sub_14068ade0(((struct s_140322280_0 *)(&local_248)));
            v5 = ((uint64_t)&local_248 & 0xffffffffffffff00) | 1;
        } else {
            sub_14068ade0(((struct s_140322280_0 *)(&local_248)));
            v5 = 0;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v12 = *(uint64_u *)&local_1f8[216];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return v5;
}

void sub_1404073c0(struct s_1404073e0_0 *a1, struct s_1404073e0_1 *a2, struct s_1404073e0_2 *a3)
{
    sub_1404073e0(a1, a2, a3, 0, 1);
    return;
}

void sub_1404073e0(struct s_1404073e0_0 *a1, struct s_1404073e0_1 *a2, struct s_1404073e0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v17, v18, v21, v22, v25;
    struct s_1404073e0_33 *v2;
    bool v3;
    uint64_t v4, v9, v19, v32;
    struct s_1404073e0_34 *v5;
    uint32_t v6, v7, v8, v10, v11, v13, v14, v15, v26, v29;
    struct s_1404073e0_36 *v12;
    struct s_1404073e0_37 *v16;
    struct s_1404073e0_40 *v20;
    void *v23;
    struct s_1404073e0_41 *v24;
    uint128_t v27, v28, v31;
    struct s_1404073e0_38 *v30;
    uint8_t local_e8[64];
    uint8_t local_a8[72];
    uint8_t local_58[32];

    v1 = a5;
    v2 = (struct s_1404073e0_33 *)sub_144fa1860(a1->f0x9c_32);
    *(uint32_u *)&local_e8[8] = 0;
    *(uint64_u *)local_e8 = 0;
    v3 = v1 == 0;
    if (v3) {
        sub_1420ce9a0(((struct s_14005d3e0_1 *)(a4)), a1, a3);
    } else if (a4 == 0) {
        a4 = (uint64_t)local_e8;
        sub_1420ce9a0(((struct s_14005d3e0_1 *)(a4)), a1, a3);
    }
    v4 = sub_1403feb80(a3, __noarg, __noarg);
    sub_142cfb160(a1, a2, a3->f0x2c_32, (uint32_t)v4, ((uint64_t)(((char *)((void *)a3)) + 16)));
    if (!v3) {
        sub_1420ceae0(a1, a2, ((struct s_140005a50_0 *)(a4)));
    }
    if (v2 != NULL) {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000;
        *(uint128_t *)local_58 = *(uint128_u *)a3;
        v8 = v7 | v6;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v9 = a3->f0x10_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v9 = a3->f0x10_64;
        }
        v10 = a3->f0x18_32;
        *(uint64_u *)&local_a8[16] = a3->f0x2c_64;
        v11 = *(uint32_u *)&g_14abbef40;
        *(uint128_t *)local_a8 = *(uint128_u *)(((char *)((void *)a3)) + 28);
        v2->f0x15ec_32 = v8;
        *(uint128_u *)(((char *)((void *)v2)) + 5616) = *(uint128_t *)local_58;
        v2->f0x1600_64 = v9;
        v2->f0x1608_32 = v10;
        *(uint128_u *)(((char *)((void *)v2)) + 5644) = *(uint128_t *)local_a8;
        v2->f0x161c_64 = *(uint64_u *)&local_a8[16];
        v2->f0x1624_32 = v11;
    }
    if ((a3->f0x10_8 & 0x10) != 0) {
        return;
    }
    if ((uint8_t)sub_144ecebe0(a2->f0x9c_32) == 0) {
        return;
    }
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
    *(uint128_t *)&local_e8[48] = *(uint128_u *)a3;
    v15 = v14 | v13;
    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v17 = v16->f0x8_8;
    v18 = v17;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        sub_1455db994();
        v19 = a3->f0x10_64;
        v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v21 = v20->f0x8_8;
        if (__builtin_expect(!!(v21 != 0), 0)) {
            v18 = v21;
            v22 = 0;
        } else {
            sub_1455db994();
            v23 = (void *)*(uint64_t __seg_gs *)0x58;
            v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v25 = v24->f0x8_8;
            v22 = v25 == 0;
            v18 = v25;
        }
    } else {
        v19 = a3->f0x10_64;
        v22 = 0;
    }
    v26 = a3->f0x18_32;
    v27 = *(uint128_t *)&local_e8[48];
    *(uint64_u *)&local_e8[32] = a3->f0x2c_64;
    v28 = *(uint128_u *)(((char *)((void *)a3)) + 28);
    v29 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)local_a8 = v15;
    *(uint128_u *)&local_a8[4] = v27;
    *(uint128_t *)&local_e8[16] = v28;
    if (v22 != 0) {
        sub_1455db994();
        v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v18 = v30->f0x8_8;
    }
    *(uint64_u *)&local_a8[20] = v19;
    if (v18 == 0) {
        sub_1455db994();
    }
    v31 = *(uint128_t *)&local_e8[16];
    *(uint32_u *)&local_a8[28] = v26;
    v32 = *(uint64_u *)&local_e8[32];
    *(ptr_u *)local_58 = local_a8;
    *(ptr_u *)&local_58[8] = (void *)sub_1443bb840;
    *(ptr_u *)&local_58[16] = (void *)sub_1443bb8b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(uint64_u *)&local_a8[48] = v32;
    *(uint128_u *)&local_a8[32] = v31;
    *(uint32_u *)&local_a8[56] = v29;
    *(ptr_u *)&local_a8[64] = a2;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    return;
}

uint64_t sub_140407710(struct s_140407710_0 *a1, struct s_140407710_1 *a2)
{
    uint64_t v1;
    struct s_140407710_32 *v2;
    uint32_t v3, v4;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = sub_1403869d0(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0 && a1->f0x39c_32 != 0), 1)) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(uint32_u *)local_40 = v4 | v3;
        *(ptr_u *)&local_40[8] = a1;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_14342e9c0;
        *(ptr_u *)&local_30[16] = (void *)sub_142254ff0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)))));
    }
    return v1;
}

int8_t sub_1404077b0(struct s_1404077b0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(!((a2 >> 17) & 1)), 1)) {
        return 0;
    }
    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 123) & 0x10) != 0 || (*(uint8_t *)(v1 + 263) & 0x10) != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_1404077f0(struct class_146404bd0 *a1)
{
    struct s_1404077f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14, v16, v17, v19, v24, v25;
    bool v6;
    uint32_t v7, v18;
    void *v9, *v10, *v11;
    struct s_1403f1ce0_1 *v12;
    float v15, v26;
    uint128_t v20, v21, v22;
    uint8_t v23;
    int64_t v27;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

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
            v11 = (void *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 160);
            ((struct class_146403f00 *)((struct class_146403f00 *)v10))->ctor(0xffffffff, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x328_32))), v11);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v12 = (struct s_1403f1ce0_1 *)a1->f0x10_64;
            a1->f0xb64_32 = 0;
            if ((uint8_t)sub_1403e6370(a1) != 0 && *(uint8_t *)&g_148764efb == 1) {
                v13 = *(uint64_u *)&g_146df5b88;
                v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                *(uint64_u *)&g_146df5b88 = v14;
                v15 = (float)(int32_t)((uint32_t)v14 & 0x7fff) * 3.051851e-5f;
                if (!(0.5f > v15)) {
                    v16 = *(uint32_u *)&g_14abbef40;
                    v17 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                    *(uint64_u *)&g_146df5b88 = v17;
                    v18 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v17 & 0x7fff) * 1.8310547f) + v16 + 0xea60;
                } else {
                    v19 = ((uint64_t)(sub_14041e240(a1->f0x328_32)));
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        local_68 = *(uint128_t *)(v19 + 112);
                        sub_144dc3790(&local_68, &local_48);
                        local_78 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                        sub_144dc3790(&local_78, &local_58);
                        v20 = v_fsub32x4(local_58, local_48);
                        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v23 = !(225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))));
                    } else {
                        v23 = 0;
                    }
                    v24 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                    v25 = *(uint32_u *)&g_14abbef40;
                    *(uint64_u *)&g_146df5b88 = v24;
                    v26 = (float)(int32_t)((uint32_t)v24 & 0x7fff);
                    if (__builtin_expect(!!(0.25f > v15 || v23 != 0), 1)) {
                        v18 = v25 + f32_to_i32_trunc(v26 * 0.36621094f) + 3000;
                    } else {
                        v18 = v25 + f32_to_i32_trunc(v26 * 0.45776367f) + 0x3a98;
                    }
                }
                a1->f0xb64_32 = v18;
            }
            if ((uint8_t)sub_1403f1e50(a1, v12) != 0) {
                v27 = f32_to_i64_trunc(f32_fma(f32_min_x86(f32_max_x86(f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14875f864 + *(uint32_u *)&g_14875f7d0 + *(uint32_u *)&g_14875f7cc + *(uint32_u *)&g_14875f860 + *(uint32_u *)&g_14875f7c8 + *(uint32_u *)&g_14875f85c), 0.05f, -0.25f), 0.0f), 1.0f), -15000.0f, 30000.0f));
                sub_1403f1ce0(a1, v12, v27);
            }
            sub_1403e9c10(a1, 1);
            a1->f0xa2a_8 = a1->f0xa2a_8 | 1;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146403f00 *class_146403f00::ctor(uint32_t a2, struct s_1400016d0_33 *a3, void *a4)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146403f00_vtbl *)((void *)&g_146403f00));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x124_64 = 0x422000003f800000;
    this->f0x118_64 = 0;
    this->f0x120_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = a2;
    this->f0x148_32 = a2;
    this->f0x14c_8 = this->f0x14c_8 & 0xf0;
    this->f0x158_64 = (uint64_t)a3;
    if (a3 != NULL) {
        this->f0x150_16 = (uint16_t)sub_1450caf90(a3, ((char *)((void *)this)) + 344);
    }
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x180_32 = 0xffffffff;
    this->f0x188_32 = *(uint32_u *)a4;
    this->f0x18c_16 = 0xffff;
    this->f0x190_64 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 408)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x82;
    if ((*(uint8_t *)&g_14a955020 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 4);
    }
    if ((*(uint8_t *)&g_14a9550a0 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 4);
    }
    return this;
}

void sub_140407c30(struct class_146404bd0 *a1, struct s_140407c30_1 *a2)
{
    uint32_t v1, v3, v6, v8, v9, v10, v14, v20, v22;
    struct s_140f204e0_0 *v2;
    struct s_140407c30_32 *v4;
    struct s_140407c30_33 *v5;
    struct s_140407c30_34 *v7;
    uint64_t v11, v12, v13;
    struct s_140767660_0 *v15;
    uint128_t v16, v17;
    float v18, v19;
    uint8_t v21;
    struct class_14666b350 *v23, *v24;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1403e5ab0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_140f204e0_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140f204e0(v2);
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_140407c30_32 *)sub_144dd7540(v3);
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 0x20) != 0) {
            v5 = (struct s_140407c30_33 *)v4->f0x898_64;
            if (v5 != NULL) {
                v6 = a1->f0x8bc_32;
                if (v6 != a1->f0x8b8_32) {
                    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v8 = ((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32;
                    if (v6 != 0) {
                        v9 = v8 & 0x1ffff;
                        v10 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                        v11 = (uint64_t)v6 << 2;
                        v12 = 0;
                        do {
                            if (*(uint32_u *)(((char *)((void *)a1)) + v12 + 2240) == v10) goto L_b9;
                            v12 = v12 + 4;
                        } while (v11 != v12);
                    }
                    a1->f0x8bc_32 = v6 + 1;
                    v13 = (uint64_t)a1 + ((uint64_t)v6 << 2) + 2240;
                    *(uint32_u *)v13 = 0x1ffff;
                    v14 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                    *(uint32_u *)v13 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                }
            L_b9:
                v15 = (struct s_140767660_0 *)sub_1450572a0(v5->f0x9c_32);
                if (v15 != NULL) {
                    sub_140407ee0(v15, 1, 0, -1.0f);
                }
                sub_144fe3470(&local_38, v5, 0);
                v16 = local_38;
                v17 = v_fmul32x4(v16, v16);
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                v19 = as_f32(rsqrtss(as_u32(v18)));
                if (__builtin_expect(!!(!(2.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32)))) && (a1->f0xa2e_8 & 4) == 0), 0)) {
                    a1->f0xa30_64 = (a1->f0xa30_64 & 0xffffffffffffffb7) | 0x40;
                } else {
                    v20 = a2->f0x9c_32;
                    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    if ((uint8_t)sub_1403e6c50(&local_48, v20) != 0) {
                        a1->f0xa30_8 = a1->f0xa30_8 & 0xf7;
                    } else {
                        v21 = v5->f0xfa_8;
                        if (v21 <= 11) {
                            if (((uint32_t)3586 >> ((uint32_t)v21 & 0x1f)) & 1) {
                                a1->f0xa30_8 = a1->f0xa30_8 & 0xf7;
                                goto L_b17;
                            }
                        }
                        if ((uint8_t)sub_140407f10(((struct class_1463ca1c0 *)(a1))) != 0) {
                            a1->f0xa30_8 = a1->f0xa30_8 & 0xf7;
                        } else {
                            a1->f0xa30_8 = a1->f0xa30_8 | 8;
                        }
                    }
                }
            L_b17:
                if (__builtin_expect(!!((v4->f0x15_8 & 0x20) != 0), 1)) {
                    v22 = v5->f0x9c_32;
                    if (__builtin_expect(!!((uint8_t)sub_144e24610(v22, 68) == 0), 1)) {
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14525ef70)(v22, 68)   != 0) {
                            sub_14040b420(a1, v5, 0);
                            goto L_b21;
                        }
                    }
                }
                v23 = (struct class_14666b350 *)sub_14130ca10();
                if (__builtin_expect(!!(v23 == NULL), 1)) {
                    v24 = NULL;
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v24)), 0);
                } else {
                    ((struct class_14666b350 *)(v23))->ctor(v5, 0, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v23)), 0);
                }
            }
        }
    }
L_b21:
    sub_1403e8780(a1);
    sub_144ecf9b0();
    return;
}

void sub_140407ee0(struct s_140767660_0 *a1, uint8_t a2, uint8_t a3, float a4)
{
    uint8_t local_8[8];

    *(uint8_t *)&local_8[3] = 0;
    *(uint8_t *)local_8 = a2;
    *(uint8_t *)&local_8[1] = 1;
    *(uint8_t *)&local_8[2] = a3;
    *(float_u *)&local_8[4] = a4;
    sub_140767660(a1, ((struct s_140767660_1 *)(local_8)));
    return;
}

int8_t sub_140407f10(struct s_140407f10_0 *a1)
{
    uint8_t v1;
    struct s_140407f10_32 *v2;

    if (__builtin_expect(!!((a1->f0x7bf_8 & 0x10) != 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_140407f10_32 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
        v1 = (v2->f0xfd_8 & 2) >> 1;
    }
    return v1;
}

void sub_140407f50(struct class_146404bd0 *a1)
{
    struct s_140407f50_32 *v1;
    uint64_t v2, v5, v8, v9, v10;
    uint32_t v3, v6, v7;
    int64_t v4;
    uint32_t local_bc;
    uint8_t local_b8[132];

    sub_140408130(((struct class_1463ca1c0 *)(a1)));
    sub_14040a6b0(a1, 1);
    sub_140408150(a1);
    v1 = (struct s_140407f50_32 *)a1->f0x10_64;
    local_bc = 0xd485dc43;
    v2 = a1->f0xa28_64;
    a1->f0xa28_64 = v2 & 0xfffffffffffff7ff;
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_140d48a00(v3) == 0) {
        if (sub_140c5ad30(v3, a1->f0x7a0_32) != 0) {
            local_bc = 0x2269a656;
            a1->f0xa28_64 = v2 | 0x800;
        }
    }
    sub_140afa170(((struct s_140afa170_0 *)(local_b8)), &local_bc, 9, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 768)), 0);
    sub_1411ca5b0(v1->f0x9c_32, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1888)), ((struct s_14007cb10_16 *)(local_b8)));
    if ((uint8_t)sub_1403f1e50(a1, v1) != 0) {
        v4 = f32_to_i64_trunc(f32_fma(f32_min_x86(f32_max_x86(f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14875f864 + *(uint32_u *)&g_14875f7d0 + *(uint32_u *)&g_14875f7cc + *(uint32_u *)&g_14875f860 + *(uint32_u *)&g_14875f7c8 + *(uint32_u *)&g_14875f85c), 0.05f, -0.25f), 0.0f), 1.0f), -15000.0f, 30000.0f));
        sub_1403f1ce0(a1, v1, v4);
    }
    v5 = a1->f0xa28_64 & 0xffffffffefffffff;
    a1->f0xa28_64 = v5;
    v6 = a1->f0x8cc_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        a1->f0xa28_64 = v5 | 0x800000000000000;
        v7 = v6 & 0x3fffff;
        if (v7 < 8) {
            v8 = (uint64_t)v7 * 24;
            if (*(uint32_u *)(g_148761718 + v8) == v6) {
                v9 = v8 + (uint64_t)g_148761710;
                sub_140004b40(((struct s_140004b40_0 *)(&g_148764d88)));
                *(uint128_u *)v9 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d88)));
            }
        }
        a1->f0x8cc_32 = 0;
    }
    if (__builtin_expect(!!(*(uint16_u *)&local_b8[130] != 0), 0)) {
        v10 = *(uint64_u *)&local_b8[120];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return;
}

int32_t sub_140408130(struct s_140408130_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x990_32 = v1;
    a1->f0x994_32 = 1000;
    a1->f0x998_8 = 1;
    return v1;
}

void sub_140408150(struct class_146404bd0 *a1)
{
    void *v1;
    uint128_t v2;

    *(v256_u *)(((char *)((void *)a1)) + 1592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1568) = v256(0, 0, 0, 0);
    v1 = (void *)sub_1451585e0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_145158630(v1, 1, 0);
    }
    a1->f0x650_32 = v2;
    a1->f0x654_32 = v2;
    return;
}

void sub_1404081b0(struct class_146404bd0 *a1)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v4, v7, v8;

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
    return;
}

void sub_140408270(void *a1, struct s_140408270_1 *a2)
{
    uint32_t v1, v4;
    struct s_140408270_32 *v2;
    struct s_140408270_33 *v3;
    void *v5, *v6;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = a2->f0x9c_32;
    v2 = (struct s_140408270_32 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140408270_33 *)sub_144fe39f0(v1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_143439dd0(a2) != 0) {
        return;
    }
    v4 = v2->f0x10_32;
    if (!((v4 >> 9) & 1)) {
        v2->f0x10_32 = v4 | 0x200;
        if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
            ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 9);
        }
    }
    if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v3->f0x90_64)), 556) == 0) {
        v5 = ((char *)(a1)) + 220;
        *(uint8_t *)v5 = *(uint8_t *)v5 + 1;
        v6 = ((char *)(a1)) + 2606;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 8;
        *(ptr_u *)local_58 = a1;
        *(ptr_u *)&local_58[8] = a2;
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_143439e30;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    }
    return;
}

void sub_140408360(struct s_140408360_0 *a1, struct s_140408360_1 *a2, void *a3)
{
    uint8_t v1, v10;
    struct s_140408360_32 *v2;
    uint32_t v3, v12, v13, v14;
    uint128_t v4, v5, v6, v7, v8;
    struct s_140408360_33 *v9;
    struct s_140408360_34 *v11;
    uint128_t local_48;

    sub_1413a0250(a1, ((void *)(a1->f0x28_64)), 1);
    *(uint128_t *)a1 = *(uint128_t *)a3;
    a1->f0x20_64 = (uint64_t)a2;
    v1 = a1->f0x46_8;
    a1->f0x3c_32 = 0x41480000;
    a1->f0x46_8 = (v1 & 7) | 0xe0;
    v2 = (struct s_140408360_32 *)sub_14523d920(a2->f0x130_16);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_140302130(a2, &local_48);
        *(uint128_t *)(((char *)((void *)a1)) + 16) = local_48;
        v3 = 0x1ffff;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1405788f0(v2, 10) != 0), 0)) {
            if ((uint8_t)sub_143bd9d80(v2) == 0) {
                local_48 = 0;
                sub_14057b8e0(a2, ((struct s_140005a50_0 *)(&local_48)));
                v4 = v_shuffle32x4(v_fsub32x4(local_48, *(uint128_u *)a3), 0, 0, 1, 6, 3);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = rsqrtps(v7);
                *(uint128_t *)(((char *)((void *)a1)) + 16) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
                goto L_1404083eb;
            }
        }
        sub_140302130(a2, &local_48);
        *(uint128_t *)(((char *)((void *)a1)) + 16) = local_48;
    L_1404083eb:
        v9 = (struct s_140408360_33 *)sub_144eae890(v2->f0x160_32);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v3 = 0x1ffff;
        } else {
            v10 = v9->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v3 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
    }
    a1->f0x40_32 = v3;
    v13 = a2->f0x10c_32;
    v14 = a2->f0x144_32;
    a1->f0x38_32 = v13;
    a1->f0x38_32 = (uint32_t)as_u128(cosf(v13));
    a1->f0x34_32 = (uint32_t)as_u128(cosf(v14));
    a1->f0x47_8 = (a1->f0x47_8 & 0xfc) | (a1->f0x46_8 >> 7);
    return;
}
