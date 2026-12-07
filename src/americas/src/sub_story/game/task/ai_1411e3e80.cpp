#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/animation/animation_1403719f0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140485c60.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/task/ai_14078c340.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/task/ai_140823e20.h"
#include "americas/src/sub_story/game/peds/peds_140824790.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc610.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092d890.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963260.h"
#include "americas/src/sub_story/game/scene/scene_1409c8630.h"
#include "americas/src/sub_story/game/physics/physics_1409eaef0.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a51a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/system/system_140b62480.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/camera/camera_140bec1e0.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c29e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ec50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d26940.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/animation/animation_140e766b0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_140ef02b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/text/text_140f21460.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/task/ai_141037c20.h"
#include "americas/src/sub_story/game/peds/peds_1410382a0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/streaming/streaming_1410984c0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/peds/peds_141154fd0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccba0.h"
#include "americas/src/sub_story/game/task/ai_1411dda40.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141263ea0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ded20.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414d6ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/scene/scene_14157ec90.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/text/text_141960aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a540.h"
#include "americas/src/sub_story/game/renderer/renderer_14198b800.h"
#include "americas/src/sub_story/game/text/text_141993580.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/network/network_141a96350.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/audio/audio_142026f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14202b080.h"
#include "americas/src/sub_story/game/renderer/renderer_14202be60.h"
#include "americas/src/sub_story/game/renderer/renderer_14202bf10.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/physics/physics_143009d60.h"
#include "americas/src/sub_story/game/task/ai_143458690.h"
#include "americas/src/sub_story/game/task/ai_143468480.h"
#include "americas/src/sub_story/game/task/ai_143469600.h"
#include "americas/src/sub_story/game/task/ai_14346a8a0.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/task/ai_143477990.h"
#include "americas/src/sub_story/game/task/ai_143478230.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_1434e3510.h"
#include "americas/src/sub_story/game/task/ai_1434e6d30.h"
#include "americas/src/sub_story/game/audio/audio_1434e8fb0.h"
#include "americas/src/sub_story/game/task/ai_1434e9540.h"
#include "americas/src/sub_story/game/task/ai_1434e9590.h"
#include "americas/src/sub_story/game/task/ai_1434e95a0.h"
#include "americas/src/sub_story/game/task/ai_1434e97a0.h"
#include "americas/src/sub_story/game/task/ai_1434e97c0.h"
#include "americas/src/sub_story/game/task/ai_1434e9990.h"
#include "americas/src/sub_story/game/task/ai_1434e9bf0.h"
#include "americas/src/sub_story/game/task/ai_1434eaa30.h"
#include "americas/src/sub_story/game/task/ai_1434f2e60.h"
#include "americas/src/sub_story/game/task/ai_1434f4220.h"
#include "americas/src/sub_story/game/task/ai_143500400.h"
#include "americas/src/sub_story/game/task/ai_14353f980.h"
#include "americas/src/sub_story/game/frontend/frontend_143549e70.h"
#include "americas/src/sub_story/game/camera/camera_143832900.h"
#include "americas/src/sub_story/game/peds/peds_14399d430.h"
#include "americas/src/sub_story/game/peds/peds_143a48130.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_143a91900.h"
#include "americas/src/sub_story/game/physics/physics_143d470a0.h"
#include "americas/src/sub_story/game/peds/peds_1440e5660.h"
#include "americas/src/sub_story/game/camera/camera_1440e85b0.h"
#include "americas/src/sub_story/game/scene/scene_1440e8ae0.h"
#include "americas/src/sub_story/game/peds/peds_144695990.h"
#include "americas/src/sub_story/game/peds/peds_144695a60.h"
#include "americas/src/sub_story/game/peds/peds_144697880.h"
#include "americas/src/sub_story/game/peds/peds_144707400.h"
#include "americas/src/sub_story/game/peds/peds_144713a90.h"
#include "americas/src/sub_story/game/peds/peds_144713ba0.h"
#include "americas/src/sub_story/game/task/ai_144b11ce0.h"
#include "americas/src/sub_story/game/task/ai_144b14440.h"
#include "americas/src/sub_story/game/task/ai_144b59080.h"
#include "americas/src/sub_story/game/task/ai_144b85c30.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e2ed90.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e360.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145091bf0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_145246850.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/control/control_145282fc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145311020.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/streaming/streaming_145418c40.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/physics/physics_1454190d0.h"
#include "americas/src/sub_story/game/physics/physics_145419b90.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/task/ai_145485740.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/task/ai_1455be840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"
#include "americas/src/sub_story/game/animation/animation_145742050.h"
#include "americas/src/sub_story/game/animation/animation_145742080.h"
#include "americas/src/sub_story/game/animation/animation_145742180.h"
#include "americas/src/sub_story/game/animation/animation_1457422b0.h"
#include "americas/src/sub_story/game/animation/animation_145742500.h"
#include "americas/src/sub_story/game/animation/animation_145742830.h"
#include "americas/src/sub_story/game/animation/animation_145742840.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"
#include "americas/src/sub_story/game/task/ai_145edd1e0.h"

uint64_t class_146415e10::vf27(uint32_t a2, uint64_t a3)
{
    struct s_1411e5fb0_1 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    if (this->f0x450_8 != 1) {
        if ((a2 & 0xfffffff8) != 16) {
            return ((struct class_146415300 *)((struct class_146415300 *)this))->vf27(a2, a3);
        }
        v1 = (struct s_1411e5fb0_1 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 != 16), 0)) {
            v2 = a2 - 17;
            if (v2 > 6) {
                return 1;
            }
            switch ((uint64_t)v2) {
            case 0:
                if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                    sub_1411ea870(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    if ((uint32_t)a3 != 0) {
                        return 0;
                    }
                    sub_1411ebae0(this, ((struct s_1401906a0_34 *)(v1)));
                    return 0;
                }
                v3 = 0;
                break;
            case 1:
                if ((uint32_t)a3 == 1) {
                    sub_1411ea870(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                        return 0;
                    }
                    sub_145742050(this);
                    return 0;
                }
                v3 = 0;
                break;
            case 2:
                return 1;
            case 3:
                if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    sub_1434f4b60(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_1434f4a10(this, v1);
                return 0;
            case 4:
                if ((uint32_t)a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    sub_1434f4e90(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_1434f4db0(this, v1);
                return 0;
            case 5:
                if ((uint32_t)a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    sub_1434f4fc0(this, v1);
                    return 0;
                }
                if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                    return 0;
                }
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            case 6:
                if ((uint32_t)a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    return sub_1434f5180(((struct class_1463fa7c0 *)(this)));
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_1434f50b0(this);
                return 0;
            default:
                __unreachable();
            }
        } else {
            if ((uint32_t)a3 == 1) {
                sub_1411ea150(this, v1);
                return 0;
            }
            if (((uint32_t)a3 & 0xfffffffd) != 0) {
                return 0;
            }
            v3 = 0;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v3;
    }
    this->f0x450_8 = 0;
    if (sub_1401d6090(((struct class_146413570 *)(this))) == 0) {
        v4 = 15;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), v4);
    } else {
        v5 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), v5);
    }
    return 0;
}

uint64_t class_146415300::vf27(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 15), 0)) {
            return 1;
        }
        v1 = this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 0), 1)) {
                return this->vt->vf154(this);
            }
            if (a3 == 1) {
                return this->vt->vf155(this, v1);
            }
            break;
        case 1:
            if (a3 != 1) goto L_1411e41d0;
            return this->vt->vf156(this, v1);
        case 2:
            if (a3 == 0) {
                return this->vt->vf157(this, v1);
            }
            if (a3 == 2) {
                return this->vt->vf159(this);
            }
            if (a3 != 1) {
                return 0;
            }
            return this->vt->vf158(this);
        case 3:
            if (a3 == 1) {
                return this->vt->vf161(this, v1);
            }
            if (a3 == 2) {
                return this->vt->vf162(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return this->vt->vf160(this, v1);
        case 4:
            if (a3 == 1) {
                return this->vt->vf164(this, v1);
            }
            if (a3 == 0) {
                return this->vt->vf163(this, v1);
            }
            break;
        case 5:
            if (a3 != 1) goto L_1411e41d0;
            return this->vt->vf165(this, v1);
        case 6:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return this->vt->vf167(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return this->vt->vf166(this);
        case 7:
            if (a3 == 1) {
                return this->vt->vf169(this, v1);
            }
            if (a3 == 0) {
                return this->vt->vf168(this, v1);
            }
            if (a3 != 2) {
                return 0;
            }
            return this->vt->vf170(this);
        case 8:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return this->vt->vf172(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return this->vt->vf171(this);
        case 9:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return this->vt->vf174(this);
            }
            if (a3 != 0) {
                return 0;
            }
            return this->vt->vf173(this);
        case 10:
            if (a3 == 2) {
                return this->vt->vf177(this);
            }
            if (a3 == 1) {
                return this->vt->vf176(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            return this->vt->vf175(this);
        case 11:
            if (a3 == 1) {
                return this->vt->vf179(this, v1);
            }
            if (a3 == 2) {
                return this->vt->vf180(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            return this->vt->vf178(this);
        case 12:
            if (a3 == 2) {
                return this->vt->vf183(this);
            }
            if (a3 == 1) {
                return this->vt->vf182(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            return this->vt->vf181(this, v1);
        case 13:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return this->vt->vf188(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            return this->vt->vf187(this);
        case 14:
            if (a3 == 2) {
                return this->vt->vf186(this);
            }
            if (a3 == 1) {
                return this->vt->vf185(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            return this->vt->vf184(this);
        case 15:
            goto L_1411e41d0;
        default:
            __unreachable();
        }
        if (a3 != 2) {
            return 0;
        }
        v2 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v2;
    }
L_1411e41d0:
    if ((a3 & 0xfffffffd) == 0) {
        v2 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v2;
    }
    return 0;
}

int32_t sub_1411e43a0(struct s_144ecf9d0_0 *a1)
{
    sub_144ecf9d0(a1);
    sub_144ecf9b0();
    return 0;
}

int32_t class_146415300::vf159()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x2b3_8 = this->f0x2b3_8 & 0xfb;
    sub_144ecf9b0();
    return 0;
}

int32_t class_146415300::vf158()
{
    uint64_t rdx;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->vt->vf198(this, rdx);
    sub_144ecf9b0();
    return 0;
}

uint64_t class_146415e10::vf198(struct s_1400016d0_33 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1411e4460(this, a2) != 0), 0)) {
        return sub_14546c910(((struct class_1463ca1c0 *)(this)), 21);
    }
    return ((struct class_146415300 *)((struct class_146415300 *)this))->vf198(a2);
}

int32_t sub_1411e4460(struct class_146415e10 *a1, struct s_1411e4460_1 *a2)
{
    struct s_1411e4460_36 *v1;
    struct s_1411e4460_37 *v2;
    struct s_1411e4460_38 *v3;

    if (*(uint8_t *)&g_148765799 != 0) {
        return 0;
    }
    if (*(int8_t *)(((char *)(sub_1401d6090(((struct class_146413570 *)(a1))))) + 984) > -1) {
        return 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1408) + 201) & 4) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1411e4460_36 *)sub_144d9f7c0(a2->f0x9c_32);
    if ((uint8_t)sub_144eea730(v1, 1, 0) == 0) {
        return 0;
    }
    v2 = (struct s_1411e4460_37 *)v1->f0xed0_64;
    if (v2 != NULL) {
        v3 = (struct s_1411e4460_38 *)v2->f0x48_64;
        if (v3 != NULL && v3->f0x1b_8 != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t class_146415300::vf155(struct s_140001440_32 *a2)
{
    struct s_1411e44f0_34 *v1;
    uint64_t v2, v5, v8;
    uint32_t v3, v4;
    struct s_1411e44f0_32 *v6;
    struct s_1411e44f0_33 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (__builtin_expect(!!(this->f0x2f0_64 != 0), 0)) {
        v1 = (struct s_1411e44f0_34 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_144eada70(v1->f0x14_32, v1->f0x40_8, 4) != 0) {
                if ((uint8_t)sub_145126de0(((struct s_140030170_0 *)(((char *)((void *)v1)) + 8144))) != 0) {
                    sub_144ecf9b0();
                    return 0;
                }
            }
        }
    }
    v2 = sub_1411e45f0(((struct s_140001440_32 *)(this->f0x10_64)));
    v3 = this->f0x2b0_32;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v4 = v3 | 0x20000000;
        v5 = 1;
    } else {
        v4 = v3 & 0xdfffffff;
        v5 = 2;
    }
    this->f0x2b0_32 = v4;
    sub_14546c910(((struct class_1463ca1c0 *)(this)), v5);
    v6 = (struct s_1411e44f0_32 *)sub_140a69640(((struct s_1403e5eb0_0 *)(sub_144dd79f0(a2->f0x9c_32))));
    if (v6 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v7 = (struct s_1411e44f0_33 *)sub_1401d6090(((struct class_146413570 *)(this)));
    v8 = v7->f0x374_64;
    v6->f0x2af8_64 = ((uint64_t)(uint32_t)v8 << 32) | (uint32_t)(v8 >> 32);
    v6->f0x2b00_32 = v7->f0x2f0_32;
    sub_144ecf9b0();
    return 0;
}

int8_t sub_1411e45f0(struct s_1411e45f0_0 *a1)
{
    uint32_t v1, v5;
    struct s_1411e45f0_32 *v2;
    uint64_t v3;
    struct s_1411e45f0_34 *v4;
    struct s_141154fd0_0 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1411e45f0_32 *)sub_144dd7510(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ee78d0(v2, 0) == 0), 1)) {
        v3 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 2);
        return v3 == 0;
    }
    v4 = (struct s_1411e45f0_34 *)sub_1408a1820(v2->f0x9c_32);
    if (v4 == NULL) {
        v5 = v1;
    } else {
        v4->f0x11_8 = v4->f0x11_8 | 8;
        v5 = a1->f0x9c_32;
    }
    v6 = (struct s_141154fd0_0 *)sub_144fa1860(v5);
    if (v6 != NULL) {
        sub_141154fd0(v6);
    }
    return 0;
}

int32_t class_146415300::vf156(struct s_1400016d0_33 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_1411e9ff0(a2);
    if (__builtin_expect(!!((uint8_t)sub_1411e45f0(((struct s_140001440_32 *)(this->f0x10_64))) == 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 2);
    }
    sub_144ecf9b0();
    return 0;
}

int32_t class_146415300::vf179(struct s_140001440_32 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3684) & 4) == 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 7);
    }
    sub_144ecf9b0();
    return 0;
}

int32_t class_146415300::vf168(struct s_140001440_32 *a2)
{
    struct s_1411e4720_32 *v1;
    struct s_1411e4720_34 *v2;
    uint64_t v3, v4, v5, v6, v7;
    struct s_1450bc1b0_1 *v8;
    struct s_1452e2b10_0 *v9;
    uint8_t local_348[764];
    uint8_t local_38[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1411e4720_32 *)sub_141038460(((struct class_1465f5630 *)(this)));
    v2 = ((struct s_1411e4720_34 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = v1->f0x3d0_64;
    } else {
        sub_1405bda70(((struct s_1405bda70_0 *)(v2)), ((struct class_1466e16d8 *)(((char *)((void *)v1)) + 496)));
        v3 = v1->f0x3d0_64;
        v4 = v2->f0x28e0_64;
        if (__builtin_expect(!!((v3 >> 45) & 1), 0)) {
            v5 = v4 | 0x400000000;
        } else {
            v5 = v4 & 0xfffffffbffffffff;
        }
        v6 = ((uint32_t)v1->f0x2fc_8 << 4) | (((uint64_t)v1->f0x2fd_8 ^ 1) | (v5 & 0xffffffffffffffee));
        if (__builtin_expect(!!((int32_t)this->f0x2b0_32 < 0), 0)) {
            v7 = v6 | 0x800000000000;
        } else {
            v7 = v6 & 0xffff7fffffffffff;
        }
        v2->f0x28e0_64 = v7;
    }
    ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_348))->ctor(v1);
    if (!((v3 >> 37) & 1)) {
        *(uint32_u *)&local_348[756] = (uint32_t)sub_1411e48f0(this, a2->f0x9c_32);
        v3 = v1->f0x3d0_64;
    }
    if ((v3 >> 36) & 1) {
        *(uint32_u *)&local_348[760] = v1->f0x2f8_32;
    }
    v1->f0x3d0_64 = v3 & 0xffffffefffffffff;
    v8 = (struct s_1450bc1b0_1 *)v1->f0x3b8_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        if ((void *)local_38 != &v1->f0x3b8_64) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(local_38)), v8);
        }
    }
    this->f0x3a4_32 = 0;
    sub_1411e4a00(((struct class_1465f5630 *)(this)), ((struct s_14014da20_46 *)(local_348)));
    *(ptr_u *)local_348 = (void *)&g_1466dfa90;
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_38[8]));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_1452e2b10(v9, *(uint16_u *)local_38);
    }
    sub_144ecf9b0();
    return 0;
}

struct class_1466dfa90 *class_1466dfa90::ctor(struct s_140f21460_2 *a2)
{
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor(a2);
    this->vt = ((struct class_1466dfa90_vtbl *)((void *)&g_1466dfa90));
    this->f0x318_64 = 0;
    return this;
}

uint128_t sub_1411e48f0(struct class_146415300 *a1, uint32_t a2)
{
    uint128_t v1, v2;
    float v3;

    v1 = sub_1411e4990(a2);
    v2 = a1->vt->vf140(a1);
    v3 = a1->f0x3a0_f32;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < as_f32((uint32_t)v1)), insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v1) - v3)), 0, 32), v2);
}

uint64_t class_1465f5630::vf140(uint64_t x1)
{
    struct s_1411e4940_32 *v1;

    v1 = (struct s_1411e4940_32 *)sub_1401d6140(((struct class_1466d7820 *)(this)));
    if (v1 != NULL) {
        v1 = (struct s_1411e4940_32 *)VCALL(v1, 5)(v1);
    }
    return (uint64_t)v1;
}

float sub_1411e4990(uint32_t a1)
{
    struct s_1411e4990_32 *v1;
    struct s_1411e4990_35 *v2;
    uint32_t v3;
    struct s_1411e4990_34 *v4;

    v1 = (struct s_1411e4990_32 *)sub_1450b03f0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1411e4990_35 *)v1->f0x20_64;
        v3 = as_u32(f32_fma(v2->f0x44_f32 - v2->f0x34_f32, 0.5f, 0.25f));
    } else {
        v4 = ((struct s_1411e4990_34 *)(*(ptr_u *)(sub_144e63d10(a1) + 2344)));
        if (__builtin_expect(!!(v4->f0xc_8 == 4), 0)) {
            v3 = as_u32(v4->f0xd8_f32 + 0.90000004f + v4->f0xf4_f32);
        } else {
            v3 = 0x3e800000;
        }
    }
    return as_f32(v3);
}

void sub_1411e4a00(struct class_1465f5630 *a1, struct s_1411e4a00_1 *a2)
{
    void *v1, *v11, *v12, *v14;
    struct class_14641c4c0 *v2;
    struct s_1411e4a00_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    struct s_1450caf90_0 *v13;
    uint8_t local_380[756];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_3();
    v2 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_380[72]));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->vt->vf0(v2, 1);
        *(uint64_u *)&local_380[72] = 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_380[752] != 29), 0)) {
        *(uint32_u *)&local_380[752] = 29;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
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
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v12))->ctor(((struct s_140f21460_2 *)(a2)));
            *(ptr_u *)v12 = (void *)&g_1466dfa90;
            v13 = (struct s_1450caf90_0 *)a2->f0x318_64;
            v14 = ((char *)(v12)) + 792;
            *(ptr_u *)v14 = v13;
            if (v13 != NULL) {
                *(uint16_u *)(((char *)(v12)) + 784) = (uint16_t)sub_1450caf90(v13, v14);
            }
            if (*(uint64_u *)&local_380[72] != (uint64_t)v12) {
                *(ptr_u *)&local_380[72] = v12;
                *(uint8_t *)&local_380[80] = 0;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_380)), 0))), 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

uint64_t sub_1411e4b80(void *a1, struct s_1411e4e50_1 *a2, struct s_1411e4e50_2 *a3, uint8_t a4)
{
    return sub_1411e4e50(((struct s_1411e4e50_0 *)(((char *)(a1)) + 1120)), a2, a3, a4);
}

struct class_14641c4c0 *class_14641c4c0::ctor(struct s_140f21460_2 *a2)
{
    v256_t v1, v2, v3;
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    ((struct class_1466dff80 *)((struct class_1466dff80 *)this))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a2)) + 96)), &local_28);
    this->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_14641c4c0));
    this->f0x70_64 = (uint64_t)&g_14666d4b8;
    memcpy(((char *)((void *)this)) + 120, ((char *)((void *)a2)) + 120, 136);
    this->f0x70_64 = (uint64_t)&g_14666d4a8;
    this->f0x100_32 = a2->f0x100_32;
    this->f0x104_64 = a2->f0x104_64;
    this->f0x10c_64 = a2->f0x10c_64;
    this->f0x114_8 = a2->f0x114_8;
    this->f0x120_64 = (uint64_t)&g_1466e16e8;
    this->f0x130_32 = a2->f0x130_32;
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)this)) + 320)), ((struct s_1411e4d50_1 *)(((char *)((void *)a2)) + 320)));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 452);
    *(v256_u *)(((char *)((void *)this)) + 432) = *(v256_u *)(((char *)((void *)a2)) + 432);
    *(v256_u *)(((char *)((void *)this)) + 452) = v1;
    this->f0x120_64 = (uint64_t)&g_1466e16e8;
    this->f0x1f0_64 = (uint64_t)&g_1466e16e8;
    this->f0x200_32 = a2->f0x200_32;
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)this)) + 528)), ((struct s_1411e4d50_1 *)(((char *)((void *)a2)) + 528)));
    v2 = *(v256_u *)(((char *)((void *)a2)) + 660);
    *(v256_u *)(((char *)((void *)this)) + 640) = *(v256_u *)(((char *)((void *)a2)) + 640);
    *(v256_u *)(((char *)((void *)this)) + 660) = v2;
    this->f0x1f0_64 = (uint64_t)&g_1466e16d8;
    v3 = *(v256_u *)(((char *)((void *)a2)) + 720);
    *(v256_u *)(((char *)((void *)this)) + 704) = *(v256_u *)(((char *)((void *)a2)) + 704);
    *(v256_u *)(((char *)((void *)this)) + 720) = v3;
    this->f0x2f0_64 = a2->f0x2f0_64;
    this->f0x2f8_32 = a2->f0x2f8_32;
    this->f0x2fc_32 = a2->f0x2fc_32;
    this->f0x300_8 = a2->f0x300_8;
    this->f0x301_8 = a2->f0x301_8;
    this->f0x304_32 = a2->f0x304_32;
    return this;
}

struct s_1411e4d50_0 *sub_1411e4d50(struct s_1411e4d50_0 *a1, struct s_1411e4d50_1 *a2)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 32)));
    a1->f0x60_8 = a2->f0x60_8;
    return a1;
}

struct class_1466dff80 *class_1466dff80::ctor(struct s_140007b80_0 *a2, void *a3)
{
    uint128_t v1, v3;
    void *v2;
    uint128_t local_28;

    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_1466dff80_vtbl *)((void *)&g_1466dff80));
    v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)this)) + 48;
    *(uint128_t *)v2 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v1;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = a2->f0x0_64;
    this->f0x68_64 = a2->f0x8_64;
    v3 = *(uint128_t *)a3;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, *(uint128_u *)&g_14a9d6090) & v_fcmp_ole32x4(*(uint128_t *)&g_14a9d6080, v3)) & 7) != 0), 0)) {
        local_28 = 0;
        sub_1451b9ca0(v2, &local_28);
    }
    return this;
}

struct class_14641c470 *class_14641c470::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c470_vtbl *)((void *)&g_14641c470));
    return this;
}

uint64_t sub_1411e4e50(struct s_1411e4e50_0 *a1, struct s_1411e4e50_1 *a2, struct s_1411e4e50_2 *a3, uint8_t a4)
{
    uint8_t v1, v2, v6, v10, v11;
    struct s_1411e5080_0 *v3;
    int32_t v4;
    uint32_t v5;
    struct s_140481550_2 *v7;
    uint64_t v8, v13;
    struct s_1411e4e50_32 *v9;
    void *v12;
    uint8_t local_5c0[137];
    uint8_t local_530[137];
    uint64_t local_4a0;
    uint8_t local_470[1080];

    v1 = a2->f0x88_8;
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(a2->f0x40_32, a2->f0x58_32) == 0), 0)) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_5c0))->ctor(a2);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if ((v1 & 4) == 0) {
            v2 = *(uint8_t *)&local_5c0[136];
            if ((v2 & 4) == 0) {
                *(uint8_t *)&local_5c0[136] = v2 | 4;
            }
            ((struct class_1461bf888 *)(local_5c0))->sub_1411e5070(0xffffffff);
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_4a0))->ctor_3((uint64_t)(255));
            sub_140f206e0(((struct s_140f206e0_0 *)(((char *)((void *)a1)) + 2312)), ((struct class_1461bf888 *)(local_5c0)), ((struct class_14641c458 *)(&local_4a0)));
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_4a0))->dtor();
        }
    }
    v3 = (struct s_1411e5080_0 *)sub_145418c40(((struct s_145418cb0_0 *)(a1)), ((struct class_1461bf888 *)(local_5c0)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)&local_5c0[88];
    if (v4 > 2) {
        return 0;
    }
    v5 = v4 + 1;
    v6 = (v1 & 4) >> 2;
    v7 = (struct s_140481550_2 *)sub_14047f650(a3, 0xffffffff);
    v8 = sub_1411e5080(v3, v5, a3->f0x2f0_32, v7);
    v9 = (struct s_1411e4e50_32 *)sub_14047f620(a3);
    if (v9 != NULL && (v9->f0x300_8 != 0 || (v9->f0x114_8 & 1) != 0)) {
        sub_140a8f5d0(*(uint32_u *)(a1->f0x30_64 + 156), v9);
    }
    v10 = a4 | v6;
    a3->f0x358_8 = 1;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_530))->ctor(((struct class_1461bf888 *)(local_5c0)));
    ((struct class_1461bf888 *)(local_530))->sub_1411e5070(v5);
    if (*(uint32_u *)&local_530[112] != (uint32_t)v8) {
        *(uint32_u *)&local_530[112] = v8;
    }
    v11 = *(uint8_t *)&local_530[136];
    if (__builtin_expect(!!(v10 != (v11 & 4) >> 2), 0)) {
        *(uint8_t *)&local_530[136] = (v10 << 2) | (v11 & 0xfb);
    }
    v12 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v12 != NULL) {
        sub_140481550(v12, ((struct class_1461bf888 *)(local_530)), v7);
    }
    ((struct class_14641c460 *)((struct class_14641c460 *)&local_4a0))->ctor();
    sub_140f206e0(((struct s_140f206e0_0 *)(&local_4a0)), ((struct class_1461bf888 *)(local_530)), a3);
    v13 = sub_1411e6680(((struct s_14047f350_1 *)(&local_4a0)));
    local_4a0 = (uint64_t)&g_14641c460;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_470))->dtor();
    return v13;
}

void class_1461bf888::sub_1411e5070(uint32_t a2)
{
    if (this->f0x58_32 != a2) {
        this->f0x58_32 = a2;
    }
    return;
}

int32_t sub_1411e5080(struct s_1411e5080_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    int32_t v1, v11, v12;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v15, *v16, *v17;
    uint64_t v3, v5, v13, v14;
    uint32_t v4, v18;

    v1 = a1->f0x8c_32;
    if (__builtin_expect(!!(v1 > a2), 0)) {
        v2 = ((char *)((void *)a1)) + 144;
        v3 = (uint32_t)a2;
        v4 = v3;
        do {
            v5 = v4;
            v6 = ((char *)(v2)) + ((v5 << 7) + (v5 << 3));
            v7 = ((char *)(v6)) + 104;
            if (*(uint32_u *)v7 != 0) {
                *(uint32_u *)v7 = 0;
            }
            v8 = ((char *)(v6)) + 72;
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
                *(uint64_u *)v8 = 0;
            }
            v10 = ((char *)(v6)) + 128;
            if (*(uint32_u *)v10 != -1) {
                *(uint32_u *)v10 = 0xffffffff;
            }
            v11 = a1->f0x8c_32;
            v12 = v4 + 1;
            v4 = v12;
        } while ((int32_t)v4 < v11);
        sub_1411e51f0(((struct s_140001550_33 *)(((char *)((void *)a1)) + 136)), ((struct s_140f206e0_32 *)(((char *)(v2)) + ((v3 << 7) + (v3 << 3)))), ((struct s_140f206e0_32 *)(((char *)(v2)) + (((uint64_t)(uint32_t)v11 << 7) + ((uint64_t)(uint32_t)v11 << 3)))));
        v13 = a1->f0x8c_32;
    } else {
        v13 = (uint32_t)v1;
    }
    a1->f0x8c_32 = v13 + 1;
    v14 = (uint32_t)v13;
    v15 = ((char *)((void *)a1)) + ((v14 << 7) + (v14 << 3));
    *(v256_u *)(((char *)(v15)) + 152) = v256(0, 0, 0, 0);
    *(uint32_u *)(((char *)(v15)) + 184) = 0;
    *(ptr_u *)(((char *)(v15)) + 144) = (void *)&g_14641cc18;
    *(uint128_u *)(((char *)(v15)) + 200) = 0;
    *(uint128_u *)(((char *)(v15)) + 209) = 0;
    *(ptr_u *)(((char *)(v15)) + 192) = (void *)&g_1463545f8;
    *(uint128_u *)(((char *)(v15)) + 232) = 0;
    v16 = ((char *)(v15)) + 248;
    *(uint32_u *)v16 = 0;
    *(uint128_u *)(((char *)(v15)) + 256) = 0;
    v17 = ((char *)(v15)) + 272;
    *(uint32_u *)v17 = 0xffffffff;
    if (a4 != NULL) {
        *(ptr_u *)(((char *)(v15)) + 216) = a4;
    }
    if (a3 != 0) {
        *(uint32_u *)v16 = a3;
    }
    v18 = a1->f0x338_32;
    if (v18 != -1) {
        *(uint32_u *)v17 = v18;
    }
    a1->f0x338_32 = v18 + 1;
    return v18;
}

void sub_1411e51f0(struct s_1411e51f0_0 *a1, struct s_1411e51f0_1 *a2, struct s_1411e51f0_2 *a3)
{
    uint64_t v1, v2, v5, v6, v10, v11, v12;
    struct s_1411e51f0_1 *v3;
    struct s_1411e51f0_2 *v4;
    uint8_t v7;
    uint32_t v8, v9;
    void *v13;

    if ((void *)a2 == a3) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = (uint64_t)a1 + ((v1 << 7) + (v1 << 3)) + 8;
    if (__builtin_expect(!!(v2 != (uint64_t)a3), 0)) {
        v3 = a2;
        v4 = a3;
        for (;;) {
            if ((void *)v3 != v4) {
                v5 = v4->f0x48_64;
                v6 = v3->f0x48_64;
                if (v6 != v5) {
                    v7 = v4->f0x50_8;
                    if (v7 == 1) {
                        if (__builtin_expect(!!(v5 != 0), 0)) {
                            v4->f0x48_64 = 0;
                            v6 = v3->f0x48_64;
                        }
                        v4->f0x50_8 = 0;
                    }
                    if (v6 != v5) {
                        v3->f0x48_64 = v5;
                    }
                    v3->f0x50_8 = v7;
                }
            }
            v8 = v4->f0x68_32;
            if (v8 != v3->f0x68_32) {
                v3->f0x68_32 = v8;
            }
            v9 = v4->f0x80_32;
            if (v9 != v3->f0x80_32) {
                v3->f0x80_32 = v9;
            }
            v3 = ((struct s_140f206e0_32 *)(((char *)((void *)v3)) + 136));
            v4 = ((struct s_140f206e0_32 *)(((char *)((void *)v4)) + 136));
            if ((uint64_t)v4 == v2) break;
        }
    }
    v10 = ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -1085102592571150095;
    v11 = v10 & 0xffffffff;
    if (v11 != 0) {
        v12 = v11 * 0xffffffffffffff78;
        do {
            v13 = (void *)(v2 + v12);
            VCALL(v13, 0)(v13, 0);
            v12 = v12 + 136;
        } while (v12 != 0);
        v1 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v1 - (uint32_t)v10;
    return;
}

struct class_14641cc18 *class_14641cc18::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_14641cc18_vtbl *)((void *)&g_14641cc18));
    if (this->f0x68_32 != 0) {
        this->f0x68_32 = 0;
    }
    v1 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
        a2 = (uint32_t)a2;
    }
    if (this->f0x80_32 != -1) {
        this->f0x80_32 = 0xffffffff;
    }
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

struct class_1466dfa90 *class_1466dfa90::vf0(uint64_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_1411e5390_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    this->vt = ((struct class_1466dfa90_vtbl *)((void *)&g_1466dfa90));
    v1 = (struct s_1452e2b10_0 *)this->f0x318_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452e2b10(v1, this->f0x310_16);
        a2 = (uint32_t)a2;
    }
    this->f0x318_64 = 0;
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, this);
    }
    return this;
}

int32_t class_146415300::vf157(struct s_1400016d0_33 *a2)
{
    struct s_1411e54a0_33 *v1;
    struct s_1411e54a0_32 *v2;
    uint32_t v3, v5, v6;
    uint8_t v4;
    int32_t v7;
    void *v8;
    uint8_t local_29;
    uint128_t local_28;

    sub_140f1af80(&local_29, ((struct class_1463fa7c0 *)(this)), (this->f0xd0_32 & 0x7ff) == 238);
    if (__builtin_expect(!!(this->f0x2c0_64 == 0), 0)) {
        v1 = (struct s_1411e54a0_33 *)sub_1434e7970();
        if (v1 != NULL) {
            v1->f0x965_8 = 0;
            v1->f0x966_32 = 0;
        }
        this->f0x2c0_64 = (uint64_t)v1;
    }
    this->vt->vf199(this);
    v2 = (struct s_1411e54a0_32 *)sub_1401d6090(((struct class_146413570 *)(this)));
    v3 = this->f0x2b0_32;
    v4 = (uint8_t)v3 & 1;
    if (v4 != 0) {
        v5 = v3;
    } else {
        v6 = v3 | 1;
        this->f0x2b0_32 = v6;
        v7 = v2->f0x384_32;
        if (__builtin_expect(!!(v7 > 0), 0)) {
            this->f0x2e0_32 = *(uint32_u *)&g_14abbef40;
            this->f0x2e4_32 = v7;
            this->f0x2e8_8 = 1;
            v5 = v6;
        } else {
            v5 = v6;
        }
    }
    if (!((v5 >> 25) & 1)) {
        sub_1411e5fb0(this, a2);
    }
    sub_1411e5670(this);
    v8 = (void *)this->f0x2b8_64;
    if (v8 != NULL && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)this)) + 608) = *(uint128_t *)v8;
    }
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 608);
    this->vt->vf189(this, a2, &local_28, v4 == 0, 0, 0);
    this->f0x2b0_32 = this->f0x2b0_32 & 0xf7ffffbf;
    this->sub_1411e5d80(a2, 0.0);
    sub_140f1af60(local_29);
    return 0;
}

uint64_t class_146415300::vf199()
{
    uint32_t v1;

    v1 = this->f0x2d8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(v1);
        this->f0x2dc_32 = this->f0x2d8_32;
        this->f0x2d8_32 = 0;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1411e5660)(((char *)((void *)this)) + 688)));
}

void sub_1411e5660(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)a1 & 0x6498001;
    return;
}

void sub_1411e5670(struct class_146415300 *a1)
{
    struct s_1411e5670_32 *v1;
    struct s_1450cb0e0_0 *v2, *v3;

    v1 = (struct s_1411e5670_32 *)a1->f0x2b8_64;
    if (a1->f0x2f8_64 != 0) {
        if (v1 == NULL) {
            sub_1434e95a0(a1);
            v1 = (struct s_1411e5670_32 *)a1->f0x2b8_64;
            if (v1 == NULL) {
                return;
            }
        }
        if ((uint8_t)sub_1434e97a0(v1) != 0) {
            sub_1434e97c0(a1); return;
        }
        v2 = (struct s_1450cb0e0_0 *)v1->f0x20_64;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, ((char *)((void *)v1)) + 32);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        a1->f0x2b8_64 = 0;
        sub_1434e95a0(a1); return;
    }
    if (v1 != NULL) {
        v3 = (struct s_1450cb0e0_0 *)v1->f0x20_64;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)v1)) + 32);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
        a1->f0x2b8_64 = 0;
    }
    return;
}

int32_t class_146415300::vf161(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v4, v7, v12, v14, v15, v16, v17, v18;
    struct s_1411e9410_0 *v2;
    struct s_1411e5740_36 *v3;
    uint32_t v5, v6;
    uint128_t v8, v9;
    v256_t v10, v11;
    void *v13;
    uint8_t local_8e8[2244];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = sub_144e63d10(a2->f0x9c_32) + 565;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    if ((*(uint8_t *)(((char *)(sub_1401d6090(((struct class_146413570 *)(this))))) + 983) & 8) != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    }
    v2 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    if (v2 != NULL && this->f0x68_32 != 0) {
        v3 = (struct s_1411e5740_36 *)this->f0x20_64;
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 255) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            sub_1411e9410(v2, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1411e5910(this, a2) != 0), 0)) {
        sub_1405aed50(((struct s_1400016d0_33 *)(this->f0x10_64)), 0.0);
        v4 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), v4);
        v5 = 0;
    } else {
        v6 = this->f0x2d8_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_140b8fe70)(v6, 0,   &v8,   &v9);
            if ((uint32_t)v7 == 1) {
                v10 = concat256_128(v8, v9);
                v11 = v_eq32x8(v10, v10);
                *(v256_u *)&local_8e8[100] = v11;
                *(v256_u *)&local_8e8[68] = v11;
                *(v256_u *)&local_8e8[36] = v11;
                *(v256_u *)&local_8e8[4] = v11;
                *(uint32_u *)local_8e8 = 1;
                *(uint32_u *)&local_8e8[132] = 0;
                *(uint32_u *)&local_8e8[2240] = 0;
                v12 = sub_1411eae30(this, ((struct s_1411eae30_1 *)(local_8e8)), a2, ((struct s_1411e8160_48 *)(this->f0x2c0_64)));
                v13 = (void *)(uint64_t)this->vt;
                if ((uint8_t)v12 == 0) {
                    v5 = ((uint32_t (*)(FD_ANYARGS))((struct class_146415300_vtbl *)v13)->vf191)(this, a2);
                    sub_144ecf9b0();
                    return v5;
                }
                if (((uint8_t (*)(FD_ANYARGS))((struct class_146415300_vtbl *)v13)->vf190)(this, a2)   == 0) {
                    v14 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(this)), v14);
                    v5 = 0;
                    sub_144ecf9b0();
                    return v5;
                }
                v15 = 7;
                sub_14546c910(((struct class_1463ca1c0 *)(this)), v15);
                v5 = 0;
                sub_144ecf9b0();
                return v5;
            }
        }
        if ((this->f0xca_8 & 1) != 0) {
            v16 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(this)), v16);
            v5 = 0;
        } else if (this->f0x68_32 == 0) {
            v17 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(this)), v17);
            v5 = 0;
        } else if (this->f0x20_64 == 0) {
            v18 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(this)), v18);
            v5 = 0;
        } else {
            v5 = 0;
        }
    }
    sub_144ecf9b0();
    return v5;
}

int32_t sub_1411e5910(struct class_146415300 *a1, struct s_1411e5910_1 *a2)
{
    struct s_1411e5910_32 *v1;
    uint128_t v2, v4;
    float v3;
    uint32_t v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x68_32 != 0) {
        v1 = (struct s_1411e5910_32 *)a1->f0x20_64;
        if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 255 && a1->f0x2f0_64 == 0) {
            local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_38, &local_28);
            v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 640), local_28);
            v3 = a1->f0x38c_f32 + 2.0f;
            v4 = v_fmul32x4(v2, v2);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v3 * v3) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v5 = a2->f0x9c_32;
    v6 = *(uint32_u *)(((char *)(sub_144e371c0(v5))) + 16);
    if ((uint8_t)sub_144def740(v6, 4) != 0) {
        v1 = (struct s_1411e5910_32 *)((void * (*)(FD_ANYARGS))sub_145238d70)(v5, 4);
        if (v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return ((int32_t (*)(FD_ANYARGS))sub_1411e6450)(a2, 4);
}

int32_t class_146415e10::vf190(struct s_1400016d0_33 *a2)
{
    struct s_1411e59e0_32 *v1;
    void *v2, *v8;
    bool v3;
    struct s_1411e59e0_33 *v4;
    uint64_t v5;
    struct s_1411e59e0_34 *v6, *v10;
    struct s_1411e59e0_35 *v7;
    uint128_t v9, v11, v12, v13;
    float v14, v15;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1411e59e0_32 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (void *)v1->f0x11e8_64;
    v3 = v2 == NULL;
    if (!v3) {
        sub_140b62480(((struct s_140b62480_0 *)(((char *)(v2)) + 2016)));
    }
    this->f0x3b8_8 = 0;
    v4 = (struct s_1411e59e0_33 *)sub_141038460(((struct class_1465f5630 *)(this)));
    v4->f0x3d9_8 = v4->f0x3d9_8 & 0xaf;
    v5 = ((struct class_146415300 *)((struct class_146415300 *)this))->vf190(a2);
    this->f0x3b9_8 = 0;
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    if (!v3) {
        sub_1411e5b70(((struct s_1411e5b70_0 *)(((char *)(v2)) + 2400)), a2, ((struct s_1411e5b70_2 *)(((char *)((void *)v4)) + 992)));
    }
    v6 = (struct s_1411e59e0_34 *)v1->f0x13b0_64;
    if (v6 != NULL) {
        v7 = (struct s_1411e59e0_35 *)sub_141038460(((struct class_1465f5630 *)(this)));
        if (__builtin_expect(!!(v7 != NULL && v7->f0x390_8 == 1), 0)) {
            v6->f0x2031_8 = v6->f0x2031_8 | 0x40;
        }
    }
    if (__builtin_expect(!!(v4->f0x350_f32 > 0.0f), 0)) {
        v8 = ((char *)((void *)this)) + 576;
        v9 = *(uint128_t *)v8;
        v10 = (struct s_1411e59e0_34 *)v1->f0x13b0_64;
        local_68 = *(uint128_t *)v8;
        sub_145311020(v10, &local_58, &local_68, 0);
        v11 = v_fsub32x4(local_58, v9);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        if (v4->f0x350_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32)))) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1411e5b70(struct s_1411e5b70_0 *a1, struct s_1411e5b70_1 *a2, struct s_1411e5b70_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v14, v15, v17, v18;
    void *v2;
    uint32_t v7;
    uint8_t v8, v10;
    struct s_1411e5b70_33 *v9;
    struct s_144f3ea40_0 *v11;
    struct s_1411e5b70_34 *v12;
    struct s_1411e5b70_35 *v13;
    uint128_t v16;

    v1 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(a3)))));
    v2 = ((char *)((void *)a1)) + 6480;
    v3 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v2)))));
    v4 = (uint32_t)v3;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        if ((uint8_t)v3 == 0) {
            v4 = (v4 & 0xffffffffffffff00) | 1;
        } else {
            v5 = sub_1451ab600(((struct s_1401013c0_1 *)(a3)), ((struct s_1401013c0_1 *)(v2)), 1.1920929e-7f);
            v4 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        }
        v6 = ((uint64_t)(sub_144f200a0(a3->f0x28_32)));
        if (v6 != 0) {
            v7 = a2->f0x9c_32;
            if (__builtin_expect(!!(v6 == (uint64_t)a2), 0)) {
                v8 = 0;
            } else if ((uint8_t)sub_14078c340(v7, ((void *)(v6))) != 0) {
                v8 = 0;
            } else {
                v8 = 1;
            }
            if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v7) + 3657) & 1) != 0), 0)) {
                v9 = (struct s_1411e5b70_33 *)sub_144da10f0(v7);
                if (v9 == NULL) {
                    v10 = v8;
                } else {
                    v11 = (struct s_144f3ea40_0 *)v9->f0x650_64;
                    v12 = (struct s_1411e5b70_34 *)sub_144f3ea40(v11, 222);
                    if (__builtin_expect(!!(v12 == NULL), 0)) {
                        v13 = (struct s_1411e5b70_35 *)sub_144f3ea40(v11, 221);
                        if (v13 == NULL) {
                            v10 = v8;
                        } else {
                            v14 = v13->f0x510_32;
                            v10 = (v6 != ((uint64_t)(sub_144f3a220(v14)))) & v8;
                        }
                    } else {
                        v15 = v12->f0x128_32;
                        v10 = (v6 != ((uint64_t)(sub_144f3a220(v15)))) & v8;
                    }
                }
            } else {
                v10 = v8;
            }
            if (__builtin_expect(!!(v10 == 0), 0)) {
                sub_145118560(((struct s_1401013c0_1 *)(v2)));
                v16 = u128(0x3f80000040400000, 0x3f33333341700000);
                v17 = 0x3f33333300000000;
                v4 = 0;
                goto L_b13;
            }
        }
        a1->f0x195d_64 = a3->f0xd_64;
        *(uint128_t *)v2 = *(uint128_t *)a3;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 6504)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
        a1->f0x1980_64 = a3->f0x30_64;
        *(uint128_t *)(((char *)((void *)a1)) + 6544) = *(uint128_t *)(((char *)((void *)a3)) + 64);
        if (v2 != a3) {
            a1->f0x19a0_64 = a3->f0x50_64;
            a1->f0x19a8_64 = a3->f0x58_64;
        }
        v18 = a3->f0x60_64;
        a1->f0x19b5_64 = a3->f0x65_64;
        a1->f0x19b0_64 = v18;
        return v4;
    }
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    v16 = u128(0x3f80000040400000, 0x3f33333341700000);
    v17 = 0x3f33333300000000;
L_b13:
    *(uint128_t *)(((char *)((void *)a1)) + 6544) = v16;
    a1->f0x19b0_16 = 256;
    a1->f0x19b2_8 = 0;
    a1->f0x19bc_8 = 1;
    a1->f0x19b4_64 = v17;
    return v4;
}

int8_t class_146415300::sub_1411e5d80(struct s_1400016d0_33 *a2, uint128_t a3)
{
    uint128_t xmm1;
    uint32_t v1, v2, v5, v18;
    uint64_t v3, v16;
    struct s_1411e5d80_33 *v4;
    struct s_1411e5d80_32 *v6;
    uint128_t v7, v8, v12, v14;
    float v9, v10, v11, v13, v15;
    bool v17;
    uint8_t v19;
    uint8_t local_5cb8[193];

    __chkstk();
    v1 = this->f0x2b0_32;
    if ((v1 >> 25) & 1) {
        v2 = v1;
    } else {
        sub_1411e5fb0(this, a2);
        v2 = this->f0x2b0_32;
        xmm1 = __clobbered_xmm1;
    }
    if (__builtin_expect(!!((v2 >> 20) & 1), 1)) {
        this->f0x2b0_32 = v2 & 0xffefffff;
        v3 = this->f0x2d0_64;
        if (v3 != 0) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
            sub_14551cc70(v4, ((void *)(v3)));
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, ((void *)(v3)));
                xmm1 = __clobbered_xmm1;
            }
            this->f0x2d0_64 = 0;
        }
        if (this->f0x2d8_32 != 0) {
            sub_140255b70();
            this->f0x2d8_32 = 0;
            xmm1 = __clobbered_xmm1;
        }
    } else if (this->f0x2d8_32 != 0) {
        v5 = v2 & 0xffeffff7;
        this->f0x2b0_32 = v5;
        return 1;
    }
    sub_140edc170(((struct s_140edc170_0 *)(local_5cb8)), xmm1);
    this->vt->vf149__purecall(this, a2, local_5cb8, a3);
    v6 = (struct s_1411e5d80_32 *)sub_141038460(((struct class_1465f5630 *)(this)));
    if (v6 != NULL) {
        v6->f0x301_8 = 0;
    }
    if (__builtin_expect(!!((this->f0x2b3_8 & 2) != 0 && (*(uint8_t *)&local_5cb8[192] & 0x60) == 0), 0)) {
        v7 = v_fsub32x4(*(uint128_t *)&local_5cb8[16], *(uint128_u *)&local_5cb8[32]);
        v8 = v_fmul32x4(v7, v7);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v11 = f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10);
        v12 = insert128(0xbf000000, as_u32(v11 * v9), 0, 32);
        v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & v12));
        v14 = this->vt->vf140(this, v12, 1.1754944e-38f, insert128(0xbf000000, as_u32(v11), 0, 32));
        if (__builtin_expect(!!(as_f32((uint32_t)v14) * 1.5f > v13), 0)) {
            v15 = *(float_u *)&local_5cb8[24] - *(float_u *)&local_5cb8[40];
            if (2.0f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15)) {
                this->f0x2b3_8 = this->f0x2b3_8 | 8;
                return 1;
            }
        }
    }
    v16 = sub_140edb980(((struct s_140edcaa0_0 *)(local_5cb8)));
    this->f0x2d8_32 = v16;
    v17 = (uint32_t)v16 == 0;
    v18 = (this->f0x2b0_32 & 0xfffffff7) + ((uint64_t)v17 << 3);
    this->f0x2b0_32 = v18;
    if (__builtin_expect(!!(v17), 0)) {
        this->f0x2b0_32 = v18 & 0xffefffff;
        v19 = 0;
    } else {
        v19 = 1;
    }
    return v19;
}

void sub_1411e5fb0(struct class_146415300 *a1, struct s_1411e5fb0_1 *a2)
{
    struct s_1411e5fb0_32 *v1, *v4;
    struct s_145302dc0_1 *v2;
    struct s_1411e5fb0_33 *v3;
    uint128_t local_38;

    v1 = (struct s_1411e5fb0_32 *)a1->f0x2f0_64;
    if (__builtin_expect(!!(a1->f0x2f8_64 != 0), 0)) {
        v2 = (struct s_145302dc0_1 *)sub_140edb990(a2->f0x9c_32);
        if (v2 == NULL) {
            local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v2 = (struct s_145302dc0_1 *)sub_1434e7a00(&local_38);
            v1 = (struct s_1411e5fb0_32 *)a1->f0x2f0_64;
        }
        if (v1 == NULL) {
            sub_145302dc0(((char *)((void *)a1)) + 752, v2);
            v1 = (struct s_1411e5fb0_32 *)a1->f0x2f0_64;
        }
        v3 = (struct s_1411e5fb0_33 *)a1->f0x2f8_64;
        if ((void *)v1 == v3) {
            return;
        }
        if (v1 == NULL) {
            sub_145302dc0(((char *)((void *)a1)) + 760, 0);
            v2 = NULL;
            sub_145302dc0(((char *)((void *)a1)) + 752, v2); return;
        }
        if (v1->f0x30_8 != 2 || v3->f0x30_8 != 2) {
            sub_145302dc0(((char *)((void *)a1)) + 760, 0);
            v2 = NULL;
            sub_145302dc0(((char *)((void *)a1)) + 752, v2); return;
        }
        if ((uint8_t)(v1->f0xfa_8 - 12) <= 2) {
            if ((uint8_t)(v3->f0xfa_8 - 12) <= 2) {
                if ((uint8_t)sub_14138ba40(v1, v3) != 0) {
                    sub_145302dc0(((char *)((void *)a1)) + 752, v2); return;
                }
            }
        }
        sub_145302dc0(((char *)((void *)a1)) + 760, 0);
        v2 = NULL;
        sub_145302dc0(((char *)((void *)a1)) + 752, v2); return;
    }
    if (v1 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1411e5fb0_32 *)a1->f0x2f0_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, ((char *)((void *)a1)) + 752);
        }
        a1->f0x2f0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

int32_t class_146415300::vf163(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v3, v4;
    struct s_1411e60e0_32 *v5;
    struct s_1411e60e0_34 *v6;
    struct s_1411e60e0_33 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x2b0_32;
    v2 = v1 & 0xffcdffff;
    this->f0x2b0_32 = v2;
    v3 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_144dd7510(v3) != 0), 0)) {
        if ((uint8_t)sub_1450b03d0(v3) != 0) {
            v4 = v1 & 0xfecdffff;
        } else {
            v4 = v2 | 0x1000000;
        }
    } else {
        v4 = v1 & 0xfecdffff;
    }
    this->f0x2b0_32 = v4;
    v5 = (struct s_1411e60e0_32 *)this->f0x20_64;
    if (__builtin_expect(!!(((v5 == NULL) | (this->f0x68_32 == 0)) == 0), 0)) {
        if ((v5->f0xd0_32 & 0x7ff) != 46) {
            sub_1411e61f0(((struct class_1465f5630 *)(this)), 0xffffffff);
        } else {
            v6 = (struct s_1411e60e0_34 *)sub_140fc34e0(((struct class_1465f5630 *)(this)));
            if (v6 == NULL) {
                sub_1411e61f0(((struct class_1465f5630 *)(this)), 0xffffffff);
            } else {
                v6->f0x140_32 = 0xffffffff;
            }
        }
    } else {
        sub_1411e61f0(((struct class_1465f5630 *)(this)), 0xffffffff);
    }
    this->f0x3c0_32 = *(uint32_u *)&g_14abbef40;
    v7 = (struct s_1411e60e0_33 *)this->f0x2c0_64;
    if (v7 != NULL) {
        v7->f0x965_8 = 0;
        v7->f0x966_16 = 0;
    }
    if (__builtin_expect(!!((this->f0x2b0_8 & 8) != 0 && this->f0x2d8_32 == 0), 0)) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    }
    sub_144ecf9b0();
    return 0;
}

void sub_1411e61f0(struct class_1465f5630 *a1, uint32_t a2)
{
    void *v1;
    uint8_t local_380[864];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(6, a2, 0);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_380)), 0))), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

int32_t class_146415300::vf154()
{
    struct class_146415300 *self = this;
    struct s_1411e6270_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6, v15;
    uint32_t v7, v16, v17, v20, v21, v22;
    void *v9, *v10, *v12;
    struct s_1411e6270_33 *v11;
    float v13, v14, v18, v19;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(self)));
    if (self->f0x2c0_64 == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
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
                *(uint8_t *)(((char *)(v10)) + 2405) = 0;
                *(uint32_u *)(((char *)(v10)) + 2406) = 0;
                self->f0x2c0_64 = (uint64_t)v10;
                v11 = (struct s_1411e6270_33 *)sub_1401d6090(((struct class_146413570 *)(self)));
                VCALL(v11, 6)(v11, &local_28);
                v12 = ((char *)((void *)self)) + 576;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v12, local_28)) & 7) != 0), 0)) {
                    *(uint128_t *)v12 = local_28;
                }
                *(uint128_t *)(((char *)((void *)self)) + 608) = *(uint128_t *)v12;
                self->vt->vf137(self, ((char *)((void *)v11)) + 96);
                v13 = v11->f0x60_f32;
                v14 = self->f0x378_f32;
                v15 = f32_unordered(v13, v14);
                if (!f32_lessgreater(v13, v14) && !v15) {
                    v16 = v11->f0x6c_32;
                    if (v16 == self->f0x384_32) {
                        v17 = v11->f0x68_32;
                        if (v17 == self->f0x380_32) {
                            if ((void *)&self->f0x378_32 == &v11->f0x60_32) goto L_b20;
                            v18 = v11->f0x64_f32;
                            v19 = self->f0x37c_f32;
                            if (__builtin_expect(!!(f32_lessgreater(v18, v19)), 0)) {
                                v20 = as_u32(v18);
                                v21 = v16;
                                v22 = v17;
                                goto L_b19;
                            }
                            if (!f32_unordered(v18, v19)) goto L_b20;
                            v20 = as_u32(v18);
                            v21 = v16;
                            v22 = v17;
                            goto L_b19;
                        }
                    }
                }
                if ((void *)&self->f0x378_32 == &v11->f0x60_32) goto L_b20;
                v21 = v11->f0x6c_32;
                v20 = v11->f0x64_32;
                v22 = v11->f0x68_32;
            L_b19:
                self->f0x378_f32 = v13;
                self->f0x37c_32 = v20;
                self->f0x384_32 = v21;
                self->f0x380_32 = v22;
                goto L_b20;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b20:
    if ((self->f0x2b0_8 & 1) == 0) {
        self->f0x3b9_8 = *(uint8_t *)(((char *)(sub_1401d6090(((struct class_146413570 *)(self))))) + 908);
    }
    sub_144ecf9b0();
    return 0;
}

void *sub_1411e6440(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 64);
    return a2;
}

int32_t sub_1411e6450(struct s_1411e6450_0 *a1)
{
    uint64_t v1;
    struct s_1411e6450_32 *v2;
    uint128_t v3, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_1411e6450_33 *v4;
    uint8_t v5;
    struct s_1411e6450_34 *v6;
    uint32_t v7, v8;
    uint8_t local_c58[16];
    uint128_t local_c48;
    uint128_t local_c38;
    uint128_t local_c28;
    uint8_t local_c18[24];
    uint8_t local_6f8[1680];

    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_c18)), a1);
    v1 = *(uint64_u *)local_c18;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ee9de0(v1, *(uint32_u *)&local_c18[20]) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1401ef030(a1->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    sub_1406d8a30(&local_c28, a1->f0x9c_32);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6f8)), ((struct class_1461bf888 *)(local_c18)), 0);
    *(ptr_u *)local_c58 = local_6f8;
    *(uint64_u *)&local_c58[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c58)));
    v2 = ((struct s_1411e6450_32 *)(*(ptr_u *)local_c58));
    if (v2 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
        return 0;
    }
    v3 = local_c28;
    for (;;) {
        v4 = (struct s_1411e6450_33 *)sub_1451f53e0(v2->f0x664_32);
        if (__builtin_expect(!!(v4 != NULL && !(0.0f > v2->f0x66c_f32)), 0)) {
            v5 = v4->f0x30_8;
            if (v5 == 4) {
                v6 = (struct s_1411e6450_34 *)sub_144fbbe70(v4->f0x9c_32);
                if (v6 != NULL && (v7 = *(uint32_u *)(v6->f0x40_64 + 52), (((v7 & 0x280000) == 0x80000) | (((uint8_t)v7 & 1) == 0)) != 0)) goto L_b11;
            } else if (v5 != 2) goto L_b11;
            v8 = v2->f0x674_32;
            local_c48 = *(uint128_t *)(((char *)((void *)v2)) + 1424);
            sub_140aa8120(&local_c48, v8, &local_c38);
            v9 = local_c38;
            v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v15 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7)), v3), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (-0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
                return ((uint64_t)local_c58 & 0xffffffffffffff00) | 1;
            }
        }
    L_b11:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c58)));
        v2 = ((struct s_1411e6450_32 *)(*(ptr_u *)local_c58));
        if (v2 == NULL) break;
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
    return 0;
}

uint64_t sub_1411e6680(struct s_1411e6680_0 *a1)
{
    uint32_t v1, v10, v19, v29, v38, v47, v57, v64, v73, v82, v91, v100, v109, v119, v128, v137, v146,
        v155;
    struct s_1411e6680_33 *v2;
    void *v3, *v12, *v21, *v31, *v40, *v49, *v59, *v66, *v75, *v84, *v93, *v102, *v111, *v121, *v130,
        *v139, *v148, *v157;
    struct s_1411e6680_36 *v4;
    uint64_t v5, v6, v7, v8, v11, v14, v15, v16, v17, v20, v24, v25, v26, v27, v30, v33, v34, v35, v36,
        v39, v42, v43, v44, v45, v48, v52, v53, v54, v55, v58, v60, v61, v62, v65, v68, v69, v70, v71,
        v74, v77, v78, v79, v80, v83, v86, v87, v88, v89, v92, v95, v96, v97, v98, v101, v104, v105, v106,
        v107, v110, v112, v114, v115, v116, v117, v120, v123, v124, v125, v126, v129, v132, v133, v134,
        v135, v138, v141, v142, v143, v144, v147, v150, v151, v152, v153, v156;
    bool v9, v18, v28, v37, v46, v56, v63, v72, v81, v90, v99, v108, v118, v127, v136, v145, v154;
    struct s_1411e6680_35 *v13;
    struct s_1411e6680_45 *v22;
    struct s_1411e6680_46 *v23;
    struct s_1411e6680_32 *v32;
    struct s_1411e6680_42 *v41;
    struct s_1411e6680_38 *v50;
    struct s_1411e6680_39 *v51;
    struct s_1411e6680_48 *v67;
    struct s_1411e6680_44 *v76;
    struct s_1411e6680_43 *v85;
    struct s_1411e6680_47 *v94;
    struct s_1411e6680_49 *v103;
    struct s_1411e6680_34 *v113;
    struct s_1411e6680_50 *v122;
    struct s_1411e6680_41 *v131;
    struct s_1411e6680_40 *v140;
    struct s_1411e6680_37 *v149;
    struct s_1411e6680_51 *v158;
    uint8_t v159, v160, v161, v162;
    struct s_1411e6680_52 *v163;

    v1 = a1->f0x320_32 - 1;
    if (__builtin_expect(!!(v1 > 47), 1)) {
        v2 = NULL;
    } else {
        v3 = ((char *)((void *)a1)) + 48;
        switch ((uint64_t)v1) {
        case 0:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_14640c790 *)((struct class_14640c790 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 1:
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v5 = v4->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v5 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (v5 != v8) {
                    v5 = v9 ? v5 : v8;
                } else {
                    break;
                }
            }
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v2);
            }
            ((struct class_14640cc30 *)((struct class_14640cc30 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 4:
            if (__builtin_expect(!!(a1->f0x430_32 != 261), 1)) {
                v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v14 = v13->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v14 == 0x1fffe), 1)) {
                        __trap("bp");
                    }
                    v15 = (uint64_t)(uint32_t)v14 << 2;
                    v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                    v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                    v18 = v14 == v17;
                    if (v14 != v17) {
                        v14 = v18 ? v14 : v17;
                    } else {
                        break;
                    }
                }
                v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                v20 = v13->f0x28_64 + v15;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                v21 = (void *)v13->f0x0_64;
                if (v21 == NULL) {
                    __trap("bp");
                }
                v2 = ((struct class_14640b970 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
                if (v13->f0x18_64 != 0) {
                    sub_14004c030(v13, v2);
                }
                ((struct class_146415e10 *)((struct class_146415e10 *)v2))->deleting_dtor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
                goto L_b9;
            }
        case 2:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_14640d0d0 *)((struct class_14640d0d0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 3:
            v22 = (struct s_1411e6680_45 *)sub_14047f650(((struct class_14641c458 *)(v3)), 0xffffffff);
            if (v22 == NULL) goto L_b128;
            if (__builtin_expect(!!(v22->f0x318_64 != 0), 0)) {
                v2 = (struct s_1411e6680_33 *)sub_14130ca10();
                if (v2 == NULL) goto L_b128;
                ((struct class_1466db980 *)((struct class_1466db980 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
                goto L_b9;
            }
            if (__builtin_expect(!!(v22->f0x338_32 != 0), 0)) {
                v2 = (struct s_1411e6680_33 *)sub_14130ca10();
                if (v2 == NULL) goto L_b128;
                ((struct class_1466db4d0 *)((struct class_1466db4d0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
                goto L_b9;
            }
            v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v24 = v23->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v24 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v25 = (uint64_t)(uint32_t)v24 << 2;
                v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
                v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
                v28 = v24 == v27;
                if (v24 != v27) {
                    v24 = v28 ? v24 : v27;
                } else {
                    break;
                }
            }
            v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v30 = v23->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
            v31 = (void *)v23->f0x0_64;
            if (v31 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24));
            if (v23->f0x18_64 != 0) {
                sub_14004c030(v23, v2);
            }
            ((struct class_1466db020 *)((struct class_1466db020 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 5:
            v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v33 = v32->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v33 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v34 = (uint64_t)(uint32_t)v33 << 2;
                v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
                v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
                v37 = v33 == v36;
                if (v33 != v36) {
                    v33 = v37 ? v33 : v36;
                } else {
                    break;
                }
            }
            v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
            v39 = v32->f0x28_64 + v34;
            *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
            v40 = (void *)v32->f0x0_64;
            if (v40 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33));
            if (v32->f0x18_64 != 0) {
                sub_14004c030(v32, v2);
            }
            ((struct class_1466d9ae0 *)((struct class_1466d9ae0 *)v2))->ctor();
            goto L_b9;
        case 6:
            v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v42 = v41->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v42 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v43 = (uint64_t)(uint32_t)v42 << 2;
                v44 = (*(uint32_u *)(v41->f0x28_64 + v43) & 0x1ffff) | (v42 & 0xffffffff00000000);
                v45 = atomic_cas64((uint64_t)&v41->f0x20_64, v42, v44);
                v46 = v42 == v45;
                if (v42 != v45) {
                    v42 = v46 ? v42 : v45;
                } else {
                    break;
                }
            }
            v47 = atomic_add32((uint64_t)&v41->f0x10_32, 1);
            v48 = v41->f0x28_64 + v43;
            *(uint32_u *)v48 = *(uint32_u *)v48 | v41->f0x30_32;
            v49 = (void *)v41->f0x0_64;
            if (v49 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v49)) + v41->f0x8_32 * (uint32_t)v42));
            if (v41->f0x18_64 != 0) {
                sub_14004c030(v41, v2);
            }
            ((struct class_14640dfd0 *)((struct class_14640dfd0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 7:
            v50 = (struct s_1411e6680_38 *)sub_14047f650(((struct class_14641c458 *)(v3)), 0xffffffff);
            if (v50 == NULL) goto L_b128;
            v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v52 = v51->f0x20_64;
            if (v50->f0x494_8 == 0) {
                for (;;) {
                    if ((uint32_t)v52 == 0x1fffe) {
                        __trap("bp");
                    }
                    v53 = (uint64_t)(uint32_t)v52 << 2;
                    v54 = (*(uint32_u *)(v51->f0x28_64 + v53) & 0x1ffff) | (v52 & 0xffffffff00000000);
                    v55 = atomic_cas64((uint64_t)&v51->f0x20_64, v52, v54);
                    v56 = v52 == v55;
                    if (v52 != v55) {
                        v52 = v56 ? v52 : v55;
                    } else {
                        break;
                    }
                }
                v57 = atomic_add32((uint64_t)&v51->f0x10_32, 1);
                v58 = v51->f0x28_64 + v53;
                *(uint32_u *)v58 = *(uint32_u *)v58 | v51->f0x30_32;
                v59 = (void *)v51->f0x0_64;
                if (v59 == NULL) {
                    __trap("bp");
                }
                v2 = ((struct class_14640b970 *)(((char *)(v59)) + v51->f0x8_32 * (uint32_t)v52));
                if (v51->f0x18_64 != 0) {
                    sub_14004c030(v51, v2);
                }
                ((struct class_146413570 *)((struct class_146413570 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
                goto L_b9;
            }
            for (;;) {
                if ((uint32_t)v52 == 0x1fffe) {
                    __trap("bp");
                }
                v60 = (uint64_t)(uint32_t)v52 << 2;
                v61 = (*(uint32_u *)(v51->f0x28_64 + v60) & 0x1ffff) | (v52 & 0xffffffff00000000);
                v62 = atomic_cas64((uint64_t)&v51->f0x20_64, v52, v61);
                v63 = v52 == v62;
                if (v52 != v62) {
                    v52 = v63 ? v52 : v62;
                } else {
                    break;
                }
            }
            v64 = atomic_add32((uint64_t)&v51->f0x10_32, 1);
            v65 = v51->f0x28_64 + v60;
            *(uint32_u *)v65 = *(uint32_u *)v65 | v51->f0x30_32;
            v66 = (void *)v51->f0x0_64;
            if (v66 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v66)) + v51->f0x8_32 * (uint32_t)v52));
            if (v51->f0x18_64 != 0) {
                sub_14004c030(v51, v2);
            }
            ((struct class_146414080 *)((struct class_146414080 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 8:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_146413bc0 *)((struct class_146413bc0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 9:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_14640d590 *)((struct class_14640d590 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 10:
            v67 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v68 = v67->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v68 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v69 = (uint64_t)(uint32_t)v68 << 2;
                v70 = (*(uint32_u *)(v67->f0x28_64 + v69) & 0x1ffff) | (v68 & 0xffffffff00000000);
                v71 = atomic_cas64((uint64_t)&v67->f0x20_64, v68, v70);
                v72 = v68 == v71;
                if (v68 != v71) {
                    v68 = v72 ? v68 : v71;
                } else {
                    break;
                }
            }
            v73 = atomic_add32((uint64_t)&v67->f0x10_32, 1);
            v74 = v67->f0x28_64 + v69;
            *(uint32_u *)v74 = *(uint32_u *)v74 | v67->f0x30_32;
            v75 = (void *)v67->f0x0_64;
            if (v75 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v75)) + v67->f0x8_32 * (uint32_t)v68));
            if (v67->f0x18_64 != 0) {
                sub_14004c030(v67, v2);
            }
            ((struct class_14640ee90 *)((struct class_14640ee90 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 11:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_146417fb0 *)((struct class_146417fb0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 12:
            v76 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v77 = v76->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v77 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v78 = (uint64_t)(uint32_t)v77 << 2;
                v79 = (*(uint32_u *)(v76->f0x28_64 + v78) & 0x1ffff) | (v77 & 0xffffffff00000000);
                v80 = atomic_cas64((uint64_t)&v76->f0x20_64, v77, v79);
                v81 = v77 == v80;
                if (v77 != v80) {
                    v77 = v81 ? v77 : v80;
                } else {
                    break;
                }
            }
            v82 = atomic_add32((uint64_t)&v76->f0x10_32, 1);
            v83 = v76->f0x28_64 + v78;
            *(uint32_u *)v83 = *(uint32_u *)v83 | v76->f0x30_32;
            v84 = (void *)v76->f0x0_64;
            if (v84 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v84)) + v76->f0x8_32 * (uint32_t)v77));
            if (v76->f0x18_64 != 0) {
                sub_14004c030(v76, v2);
            }
            ((struct class_146537e10 *)((struct class_146537e10 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 13:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_14665ef00 *)((struct class_14665ef00 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 14:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_1466687e0 *)((struct class_1466687e0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 15:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_14640be10 *)((struct class_14640be10 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 16:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_146668ca0 *)((struct class_146668ca0 *)v2))->ctor_2(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 17:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_146667ae0 *)((struct class_146667ae0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 18:
            v2 = (struct s_1411e6680_33 *)((struct class_1466e0310 * (*)(FD_ANYARGS))sub_144b86790)(((char *)((void *)a1)) + 912, 160);
            break;
        case 19:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_1466d6180 *)((struct class_1466d6180 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 20:
            v85 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v86 = v85->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v86 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v87 = (uint64_t)(uint32_t)v86 << 2;
                v88 = (*(uint32_u *)(v85->f0x28_64 + v87) & 0x1ffff) | (v86 & 0xffffffff00000000);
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
            v2 = ((struct class_14640b970 *)(((char *)(v93)) + v85->f0x8_32 * (uint32_t)v86));
            if (v85->f0x18_64 != 0) {
                sub_14004c030(v85, v2);
            }
            ((struct class_1466d6640 *)((struct class_1466d6640 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 21:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_1466d6b00 *)((struct class_1466d6b00 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 22:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_146410fe0 *)((struct class_146410fe0 *)v2))->ctor_2(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 23:
            v2 = (struct s_1411e6680_33 *)((struct class_1463b60c0 * (*)(FD_ANYARGS))sub_14300a1f0)(((char *)((void *)a1)) + 912, 160);
            break;
        case 24:
            v94 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v95 = v94->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v95 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v96 = (uint64_t)(uint32_t)v95 << 2;
                v97 = (*(uint32_u *)(v94->f0x28_64 + v96) & 0x1ffff) | (v95 & 0xffffffff00000000);
                v98 = atomic_cas64((uint64_t)&v94->f0x20_64, v95, v97);
                v99 = v95 == v98;
                if (v95 != v98) {
                    v95 = v99 ? v95 : v98;
                } else {
                    break;
                }
            }
            v100 = atomic_add32((uint64_t)&v94->f0x10_32, 1);
            v101 = v94->f0x28_64 + v96;
            *(uint32_u *)v101 = *(uint32_u *)v101 | v94->f0x30_32;
            v102 = (void *)v94->f0x0_64;
            if (v102 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v102)) + v94->f0x8_32 * (uint32_t)v95));
            if (v94->f0x18_64 != 0) {
                sub_14004c030(v94, v2);
            }
            ((struct class_146411980 *)((struct class_146411980 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 25:
            return 0;
        case 26:
            v103 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v104 = v103->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v104 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v105 = (uint64_t)(uint32_t)v104 << 2;
                v106 = (*(uint32_u *)(v103->f0x28_64 + v105) & 0x1ffff) | (v104 & 0xffffffff00000000);
                v107 = atomic_cas64((uint64_t)&v103->f0x20_64, v104, v106);
                v108 = v104 == v107;
                if (v104 != v107) {
                    v104 = v108 ? v104 : v107;
                } else {
                    break;
                }
            }
            v109 = atomic_add32((uint64_t)&v103->f0x10_32, 1);
            v110 = v103->f0x28_64 + v105;
            *(uint32_u *)v110 = *(uint32_u *)v110 | v103->f0x30_32;
            v111 = (void *)v103->f0x0_64;
            if (v111 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v111)) + v103->f0x8_32 * (uint32_t)v104));
            if (v103->f0x18_64 != 0) {
                sub_14004c030(v103, v2);
            }
            ((struct class_1466d7cc0 *)((struct class_1466d7cc0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 27:
            v112 = ((uint64_t)(sub_14047f650(((struct class_14641c458 *)(v3)), 0xffffffff)));
            if (v112 == 0) goto L_b128;
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            ((struct class_14640e550 *)((struct class_14640e550 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            sub_1434780b0(((struct class_14640e550 *)(v2)), ((void *)(v112 + 784)), 1);
            goto L_b9;
        case 28:
            v113 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v114 = v113->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v114 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v115 = (uint64_t)(uint32_t)v114 << 2;
                v116 = (*(uint32_u *)(v113->f0x28_64 + v115) & 0x1ffff) | (v114 & 0xffffffff00000000);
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
            v2 = ((struct class_14640b970 *)(((char *)(v121)) + v113->f0x8_32 * (uint32_t)v114));
            if (v113->f0x18_64 != 0) {
                sub_14004c030(v113, v2);
            }
            ((struct class_1466d7820 *)((struct class_1466d7820 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 29:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_14640e9f0 *)((struct class_14640e9f0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 30:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_1465a5c30 *)((struct class_1465a5c30 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 31:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_1465a6a30 *)((struct class_1465a6a30 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 32:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_1465a6570 *)((struct class_1465a6570 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 33:
            v122 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v123 = v122->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v123 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v124 = (uint64_t)(uint32_t)v123 << 2;
                v125 = (*(uint32_u *)(v122->f0x28_64 + v124) & 0x1ffff) | (v123 & 0xffffffff00000000);
                v126 = atomic_cas64((uint64_t)&v122->f0x20_64, v123, v125);
                v127 = v123 == v126;
                if (v123 != v126) {
                    v123 = v127 ? v123 : v126;
                } else {
                    break;
                }
            }
            v128 = atomic_add32((uint64_t)&v122->f0x10_32, 1);
            v129 = v122->f0x28_64 + v124;
            *(uint32_u *)v129 = *(uint32_u *)v129 | v122->f0x30_32;
            v130 = (void *)v122->f0x0_64;
            if (v130 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v130)) + v122->f0x8_32 * (uint32_t)v123));
            if (v122->f0x18_64 != 0) {
                sub_14004c030(v122, v2);
            }
            ((struct class_1465a60d0 *)((struct class_1465a60d0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 34:
            v2 = (struct s_1411e6680_33 *)((struct class_146522550 * (*)(FD_ANYARGS))sub_143a484c0)(((char *)((void *)a1)) + 912, 160);
            break;
        case 35:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_1466e0c20 *)((struct class_1466e0c20 *)v2))->ctor_2(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 36:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_146416460 *)((struct class_146416460 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 37:
            v131 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v132 = v131->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v132 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v133 = (uint64_t)(uint32_t)v132 << 2;
                v134 = (*(uint32_u *)(v131->f0x28_64 + v133) & 0x1ffff) | (v132 & 0xffffffff00000000);
                v135 = atomic_cas64((uint64_t)&v131->f0x20_64, v132, v134);
                v136 = v132 == v135;
                if (v132 != v135) {
                    v132 = v136 ? v132 : v135;
                } else {
                    break;
                }
            }
            v137 = atomic_add32((uint64_t)&v131->f0x10_32, 1);
            v138 = v131->f0x28_64 + v133;
            *(uint32_u *)v138 = *(uint32_u *)v138 | v131->f0x30_32;
            v139 = (void *)v131->f0x0_64;
            if (v139 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v139)) + v131->f0x8_32 * (uint32_t)v132));
            if (v131->f0x18_64 != 0) {
                sub_14004c030(v131, v2);
            }
            ((struct class_14640b970 *)((struct class_14640b970 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 38:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_146415950 *)((struct class_146415950 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 39:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_1464062c0 *)((struct class_1464062c0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)), ((struct s_14343f670_1 *)(sub_14047f650(((struct class_14641c458 *)(v3)), 0xffffffff))));
            goto L_b9;
        case 40:
            v140 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v141 = v140->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v141 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v142 = (uint64_t)(uint32_t)v141 << 2;
                v143 = (*(uint32_u *)(v140->f0x28_64 + v142) & 0x1ffff) | (v141 & 0xffffffff00000000);
                v144 = atomic_cas64((uint64_t)&v140->f0x20_64, v141, v143);
                v145 = v141 == v144;
                if (v141 != v144) {
                    v141 = v145 ? v141 : v144;
                } else {
                    break;
                }
            }
            v146 = atomic_add32((uint64_t)&v140->f0x10_32, 1);
            v147 = v140->f0x28_64 + v142;
            *(uint32_u *)v147 = *(uint32_u *)v147 | v140->f0x30_32;
            v148 = (void *)v140->f0x0_64;
            if (v148 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v148)) + v140->f0x8_32 * (uint32_t)v141));
            if (v140->f0x18_64 != 0) {
                sub_14004c030(v140, v2);
            }
            ((struct class_14640f810 *)((struct class_14640f810 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 41:
            v149 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v150 = v149->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v150 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v151 = (uint64_t)(uint32_t)v150 << 2;
                v152 = (*(uint32_u *)(v149->f0x28_64 + v151) & 0x1ffff) | (v150 & 0xffffffff00000000);
                v153 = atomic_cas64((uint64_t)&v149->f0x20_64, v150, v152);
                v154 = v150 == v153;
                if (v150 != v153) {
                    v150 = v154 ? v150 : v153;
                } else {
                    break;
                }
            }
            v155 = atomic_add32((uint64_t)&v149->f0x10_32, 1);
            v156 = v149->f0x28_64 + v151;
            *(uint32_u *)v156 = *(uint32_u *)v156 | v149->f0x30_32;
            v157 = (void *)v149->f0x0_64;
            if (v157 == NULL) {
                __trap("bp");
            }
            v2 = ((struct class_14640b970 *)(((char *)(v157)) + v149->f0x8_32 * (uint32_t)v150));
            if (v149->f0x18_64 != 0) {
                sub_14004c030(v149, v2);
            }
            ((struct class_14640fce0 *)((struct class_14640fce0 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 42:
            v158 = (struct s_1411e6680_51 *)sub_14047f650(((struct class_14641c458 *)(v3)), 0xffffffff);
            if (v158 == NULL) goto L_b128;
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            ((struct class_146660a50 *)((struct class_146660a50 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            sub_141711060(v2, ((struct s_1400028d0_0 *)(((char *)((void *)v158)) + 48)));
            *(uint128_t *)(((char *)((void *)v2)) + 768) = *(uint128_t *)(((char *)((void *)v158)) + 336);
            v159 = v2->f0x33c_8 & 0xf7;
            v160 = (v2->f0x33d_8 & 0xfd) | ((v158->f0x160_8 & 1) << 1);
            v161 = v159 | ((v158->f0x160_8 << 2) & 8);
            v2->f0x33d_8 = v160;
            v162 = (v161 & 0xbf) | ((v158->f0x160_8 << 3) & 0x40);
            v2->f0x33c_8 = v161;
            v2->f0x33c_8 = (v162 & 0xdf) | ((v158->f0x160_8 << 3) & 0x20);
            v2->f0x33c_8 = v162;
            v2->f0x33d_8 = (v160 & 0xfe) | ((v158->f0x160_8 >> 4) & 1);
            goto L_b9;
        case 43:
            v163 = (struct s_1411e6680_52 *)sub_14047f650(((struct class_14641c458 *)(v3)), 0xffffffff);
            if (v163 == NULL) goto L_b128;
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            ((struct class_14665d8f0 *)((struct class_14665d8f0 *)v2))->ctor_2(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            v2->f0x208_8 = v163->f0x30_8 & 1;
            v2->f0x20a_8 = (v163->f0x30_8 >> 2) & 1;
            v2->f0x209_8 = (v163->f0x30_8 >> 1) & 1;
            v2->f0x20c_32 = v163->f0x34_32;
            goto L_b9;
        case 44:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_146414600 *)((struct class_146414600 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 45:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_146417250 *)((struct class_146417250 *)v2))->ctor(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 46:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_146412310 *)((struct class_146412310 *)v2))->ctor_2(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        case 47:
            v2 = (struct s_1411e6680_33 *)sub_14130ca10();
            if (v2 == NULL) goto L_b128;
            ((struct class_14665e1c0 *)((struct class_14665e1c0 *)v2))->ctor_2(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
            goto L_b9;
        default:
            __unreachable();
        }
        if (v2 == NULL) goto L_b128;
    L_b9:
        sub_1411e7630(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)));
        if ((a1->f0x418_8 & 4) == 0) goto L_b129;
        v2->f0xc5_8 = v2->f0xc5_8 | 8;
        goto L_b129;
    L_b128:
        v2 = NULL;
    }
L_b129:
    if (a1->f0x350_8 != 0) {
        return (uint64_t)v2;
    }
    a1->f0x350_8 = 1;
    return (uint64_t)v2;
}

void sub_1411e7630(void *a1, struct s_140f20b70_1 *a2)
{
    sub_140f20b70(((struct class_1461bf888 *)(((char *)(a1)) + 312)), a2); return;
}

struct class_1466d9ae0 *class_1466d9ae0::ctor()
{
    uint64_t v1, v2;
    uint128_t local_20;

    local_20 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_20)));
    this->vt = ((struct class_1466d9ae0_vtbl *)((void *)&g_1466d9ae0));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    this->f0x1e4_64 = 0xbf80000000000000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x2e;
    if (__builtin_expect(!!((*(uint8_t *)&g_14a955015 & 0x40) == 0), 0)) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x400000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x400000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x400000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_1465f5630 *class_1465f5630::ctor(struct s_140007b80_0 *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1465f5630_vtbl *)((void *)&g_1465f5630));
    this->f0x100_64 = 0xffffffff00000000;
    this->f0x108_64 = a2->f0x0_64;
    this->f0x110_64 = a2->f0x8_64;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    this->f0x12c_64 = 0x3f000000;
    this->f0x134_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 312)))->ctor_5();
    return this;
}

struct class_1466d7820 *class_1466d7820::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1466d7820_vtbl *)((void *)&g_1466d7820));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 497) = v256(0, 0, 0, 0);
    this->f0x214_32 = 0xffffffff;
    this->f0x220_64 = 0;
    this->f0x228_8 = 0;
    this->f0x238_64 = 0;
    this->f0x240_16 = 0;
    this->f0x244_64 = 0;
    this->f0x24c_16 = 0;
    this->f0x250_64 = 0xffffffff;
    this->f0x258_16 = 1;
    this->f0x25a_8 = 0;
    this->f0x25c_32 = 0;
    this->f0x2bc_64 = 0;
    this->f0x2b8_32 = 0;
    this->f0x2d8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2dc_64 = 0xffffffff;
    this->f0x2e4_32 = 0xffffffff;
    this->f0x2f8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 744) = 0;
    v1 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 768)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 816)));
    this->f0x360_64 = 0;
    this->f0x368_32 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 880)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 904)));
    this->f0x3a0_64 = 0;
    sub_1411e7980(this);
    return this;
}

struct s_1411e78c0_0 *sub_1411e78c0(struct s_1411e78c0_0 *a1)
{
    a1->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x20_64 = 0x1ffffffff;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = 0;
    a1->f0x0_8 = 0;
    return a1;
}

struct class_1465f5630 *class_1465f5630::ctor_2(struct class_1461bf888 *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1465f5630_vtbl *)((void *)&g_1465f5630));
    this->f0x100_64 = 0xffffffff00000000;
    this->f0x108_64 = 0x3f00000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 272) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 284) = 0;
    this->f0x12c_64 = 0x3f000000;
    this->f0x134_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 312)))->ctor(a2);
    return this;
}

void sub_1411e7980(struct class_1466d7820 *a1)
{
    uint64_t v1, v2;

    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) | 0xff;
    if (__builtin_expect(!!(*(int64_u *)&g_14a955028 > -1), 0)) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x8000000000000000);
    }
    if (*(int64_u *)&g_14a9550a8 > -1) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x8000000000000000);
    }
    a1->f0xc4_32 = a1->f0xc4_32 | 0x350;
    return;
}

struct class_146415e10 *class_146415e10::deleting_dtor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_146415300 *)((struct class_146415300 *)this))->ctor(a2);
    this->vt = ((struct class_146415e10_vtbl *)((void *)&g_146415e10));
    this->f0x3e8_8 = 0;
    this->f0x404_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 976) = 0;
    this->f0x3e0_8 = 0;
    this->f0x3f8_64 = 0;
    this->f0x400_16 = 0;
    this->f0x410_64 = 0;
    this->f0x418_16 = 0;
    sub_1411e7ae0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1056)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xee;
    if (__builtin_expect(!!((*(uint8_t *)&g_14a95502d & 0x40) == 0), 0)) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x400000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x400000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x400000000000);
    }
    this->f0x3f0_64 = 0;
    this->f0x408_64 = 0;
    this->f0x41c_32 = 1;
    this->f0x3b8_16 = 0;
    this->f0x450_8 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 16);
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct s_1411e7ae0_0 *sub_1411e7ae0(struct s_1411e7ae0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x2c_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 27) = 0;
    return a1;
}

struct class_146415300 *class_146415300::ctor(struct class_1461bf888 *a2)
{
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146415300_vtbl *)((void *)&g_146415300));
    this->f0x1c8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 472) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 592) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 600) = 0x7f7fffff7f7fffff;
    this->f0x340_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 714) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 872) = 0;
    this->f0x378_32 = 0;
    this->f0x37c_64 = 0x3f000000;
    this->f0x384_32 = 0;
    this->f0x388_64 = 0x4080000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 912) = 0;
    this->f0x3a0_32 = 0x40ff0000;
    *(uint128_u *)(((char *)((void *)this)) + 932) = 0;
    this->f0x3b6_64 = 0xff000000000000;
    this->f0x3c0_32 = 0;
    this->f0x2b0_32 = 0;
    this->f0x360_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 848) = 0;
    return this;
}

int32_t class_146415300::vf164(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v10, v11, v20;
    struct s_144ee72e0_0 *v2;
    uint8_t v3;
    uint64_t v4, v5, v12, v17, v19;
    void *v6, *v9, *v18;
    float v7;
    bool v8;
    uint128_t v13, v14;
    v256_t v15, v16;
    uint8_t local_8f8[2244];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_144ee72e0_0 *)sub_144dd7510(v1);
    v3 = (v2 == NULL) | (uint8_t)sub_144ee72e0(v2);
    if (v3 != 1) {
        sub_1411e9ff0(a2);
    } else {
        v4 = sub_144e63d10(v1) + 565;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
    }
    if (__builtin_expect(!!(!(this->f0xd4_f32 > 4.0f) || this->f0x2d8_32 != 0), 1)) {
        v5 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v5 == 0) {
            sub_1401d6090(((struct class_146413570 *)(this)));
        } else {
            v6 = (void *)(v5 + 375);
            *(uint8_t *)v6 = *(uint8_t *)v6 | 8;
            v7 = *(float_u *)(((char *)(sub_1401d6090(((struct class_146413570 *)(this))))) + 880);
            v8 = f32_unordered(v7, 40000.0f);
            if ((f32_lessgreater(v7, 40000.0f) || v8) && (this->f0x2b2_8 & 4) == 0) {
                sub_140fc3480(((struct s_1400016d0_33 *)(this->f0x10_64)), v7);
                v9 = (void *)(v5 + 366);
                *(uint8_t *)v9 = *(uint8_t *)v9 | 0x10;
            }
        }
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(this->f0x3c0_32) == 0), 1)) {
            v10 = 0;
            sub_144ecf9b0();
            return v10;
        }
        v11 = this->f0x2d8_32;
        if (v11 != 0) {
            v12 = ((uint64_t (*)(FD_ANYARGS))sub_140b8fe70)(v11, 0,   &v13,   &v14);
            if (__builtin_expect(!!((uint32_t)v12 == 1), 1)) {
                v15 = concat256_128(v13, v14);
                v16 = v_eq32x8(v15, v15);
                *(v256_u *)&local_8f8[100] = v16;
                *(v256_u *)&local_8f8[68] = v16;
                *(v256_u *)&local_8f8[36] = v16;
                *(v256_u *)&local_8f8[4] = v16;
                *(uint32_u *)local_8f8 = 1;
                *(uint32_u *)&local_8f8[132] = 0;
                *(uint32_u *)&local_8f8[2240] = 0;
                v17 = sub_1411eae30(this, ((struct s_1411eae30_1 *)(local_8f8)), a2, ((struct s_1411e8160_48 *)(this->f0x2c0_64)));
                v18 = (void *)(uint64_t)this->vt;
                if ((uint8_t)v17 == 0) {
                    v10 = ((uint32_t (*)(FD_ANYARGS))((struct class_146415300_vtbl *)v18)->vf191)(this, a2);
                    sub_144ecf9b0();
                    return v10;
                }
                if (((uint8_t (*)(FD_ANYARGS))((struct class_146415300_vtbl *)v18)->vf190)(this, a2)   == 0) {
                    v10 = 0;
                    sub_144ecf9b0();
                    return v10;
                }
                if (v3 == 0) {
                    v19 = 5;
                } else if ((*(uint8_t *)(sub_144fa1860(a2->f0x9c_32) + 3684) & 4) != 0) {
                    v19 = 11;
                } else {
                    v19 = 7;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(this)), v19);
                v10 = 0;
                sub_144ecf9b0();
                return v10;
            }
            if (__builtin_expect(!!((uint32_t)v12 == 2), 0)) {
                this->f0x2d8_32 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 6);
                v10 = 0;
                sub_144ecf9b0();
                return v10;
            }
        }
        v20 = this->f0xd0_32;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf194)(this, a2)   != 0) {
            if (((v20 ^ this->f0xd0_32) & 0x1fc0000) != 0) {
                v10 = 0;
            } else {
                this->f0xc4_8 = this->f0xc4_8 | 1;
                v10 = 0;
            }
        } else {
            this->f0x3c0_32 = *(uint32_u *)&g_14abbef40;
            v10 = 0;
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 6);
        v10 = 0;
    }
    sub_144ecf9b0();
    return v10;
}

int32_t class_146415300::vf190(struct s_1400016d0_33 *a2)
{
    struct s_1411e7e90_33 *v1;
    struct s_1411e7e90_34 *v2;
    struct s_1411e7e90_32 *v3, *v8;
    uint128_t v4, v6, v7;
    uint64_t v5, v11, v14;
    uint16_t v9;
    uint32_t v10, v15;
    struct s_1411e7e90_36 *v12;
    struct s_14060a5a0_0 *v13;
    struct s_1411e7e90_37 *v16;
    struct s_1411e7e90_38 *v17;
    uint8_t v18;
    uint8_t local_dc[4];
    uint8_t local_d8[129];

    if (*(uint8_t *)(this->f0x2c0_64 + 2405) > 1) {
        this->f0x3b4_16 = 0;
        this->f0x3bb_8 = 0;
        sub_1411ea140(this);
        v1 = (struct s_1411e7e90_33 *)this->f0x1c8_64;
        v2 = (struct s_1411e7e90_34 *)sub_1401d6090(((struct class_146413570 *)(this)));
        v3 = (struct s_1411e7e90_32 *)this->f0x2c0_64;
        v1->f0xc30_32 = (uint32_t)sub_1455be840(v3, ((struct s_1402c1040_0 *)(v1)), local_dc, 0, v3->f0x965_8, 0x461c3c00, 128);
        if ((v2->f0x3d4_8 & 0x20) != 0) {
            v4 = v2->f0x2f4_32;
        } else {
            v4 = sub_1411e48f0(this, a2->f0x9c_32);
            if (as_f32((uint32_t)v4) > v2->f0x2f4_f32 && v2->f0x2fc_8 == 1) {
                v5 = ((uint64_t)(((char *)(sub_141038460(((struct class_1465f5630 *)(this))))) + 976));
                *(uint64_u *)v5 = *(uint64_u *)v5 | 0x4080000000;
            }
        }
        sub_141a88a50(((struct s_141a88a50_0 *)(local_d8)));
        ((void * (*)(FD_ANYARGS))sub_1411f4940)(this, a2,   &v6);
        v7 = (uint32_t)v4;
        *(uint32_u *)&local_d8[16] = v6;
        *(uint128_t *)&local_d8[48] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v8 = (struct s_1411e7e90_32 *)this->f0x2c0_64;
        v9 = v8->f0x968_16;
        *(uint8_t *)&local_d8[128] = ((uint8_t)v9 & 1) | (*(uint8_t *)&local_d8[128] & 0xfe);
        v10 = this->f0x2b0_32;
        if ((~v2->f0x3d0_32 & 0x4000400) != 0 || !((v10 >> 28) & 1) || ((uint32_t)v9 & 1) == 0) {
            if ((v10 & 0x80002) != 0x80000) {
                v11 = ((uint32_t)v8->f0x965_8 << 4) + (uint64_t)v8 - 16;
            } else {
                v11 = (uint64_t)this + 576;
            }
        } else {
            v11 = ((uint32_t)v8->f0x965_8 << 4) + (uint64_t)v8 - 16;
        }
        *(uint128_t *)local_d8 = *(uint128_t *)v11;
        *(uint32_u *)&local_d8[84] = 0x3d800000;
        v12 = (struct s_1411e7e90_36 *)sub_144dd79f0(a2->f0x9c_32);
        v13 = (struct s_14060a5a0_0 *)sub_1414cc750(v12);
        v14 = sub_14060a5a0(v13, v1, v1->f0xc30_32, ((struct s_14060a5a0_3 *)(local_d8)));
        v15 = v14;
        if ((uint8_t)v14 != 0) {
            sub_1434e7fa0(this, a2, 1);
            v16 = (struct s_1411e7e90_37 *)v12->f0x11e8_64;
            if (v16 != NULL) {
                v17 = (struct s_1411e7e90_38 *)sub_1453a7e30(v12, 0);
                ((uint64_t (*)(FD_ANYARGS))sub_140a6a910)(v16, 0);
                sub_1414d6ba0(v16, v2->f0x3d0_64);
                sub_1414c9f30(v16, v17->f0x90_32, v17->f0x94_32);
                v18 = (uint8_t)sub_140fe2040(v12, 34);
                sub_1414cbb70(v16, ((struct class_1461bf888 *)(((char *)((void *)this)) + 312)), ((struct s_14047f840_33 *)(v12->f0x13b0_64)), ((struct s_1409027d0_1 *)(((char *)((void *)v2)) + 96)), 0, 0, v18);
                *(uint128_t *)(((char *)((void *)v16)) + 0x2850) = *(uint128_t *)(((char *)((void *)this)) + 576);
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v16)) + 16)), ((struct s_1400016d0_33 *)(this->f0x2f0_64)));
                sub_143549e70(((struct s_1405a6680_0 *)(((char *)((void *)v16)) + 2016)), this->f0x3b9_8);
                v16->f0x2b94_32 = v2->f0x480_32;
            }
        }
    } else {
        v15 = 0;
    }
    return v15;
}

int32_t class_146415300::vf169(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v15, v16, v17, v31, v50, v57, v58, v60, v61, v62, v68, v69, v73, v85, v87, v88, v90,
        v91;
    struct s_1411e8160_33 *v2;
    struct s_1411e8160_34 *v3;
    struct s_1411e8160_35 *v4;
    struct s_1411e8160_36 *v5, *v56;
    uint16_t v6;
    bool v7, v30, v80, v81;
    uint8_t v8;
    struct s_1411e8160_37 *v9, *v99;
    uint128_t v10, v11, v12, v19, v20, v39, v40, v41, v42, v43, v44, v45, v46, v47, v70, v76;
    struct s_1411e8160_47 *v13;
    struct s_1411e8160_40 *v14;
    uint64_t v18, v21, v26, v27, v28, v29, v32, v34, v53, v54, v55, v65, v67, v71, v74, v75, v82, v83,
        v94, v95, v96, v98, v100;
    v256_t v22, v23;
    struct s_1411e8160_48 *v24;
    struct s_1411e8160_49 *v25;
    void *v33, *v36, *v48, *v49, *v63, *v64, *v78, *v79, *v84, *v92;
    struct s_1411e8160_50 *v35;
    float v37, v38, v66, v93;
    struct s_1411e8160_42 *v51;
    struct s_1411e8160_43 *v52;
    struct s_1411e8160_44 *v59;
    int32_t v72;
    struct s_1411e8160_46 *v77;
    struct s_1411e8160_52 *v86;
    struct s_1411e8160_54 *v89;
    struct s_1411e8160_56 *v97;
    uint8_t local_a38[48];
    uint8_t local_a08[16];
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint8_t local_9a8[16];
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint8_t local_958[2244];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (__builtin_expect(!!(this->f0x2c0_64 == 0), 0)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_1411e8160_33 *)sub_1401d6090(((struct class_146413570 *)(this)));
    if (v2 == NULL) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v3 = (struct s_1411e8160_34 *)sub_144dd79f0(a2->f0x9c_32);
    v4 = (struct s_1411e8160_35 *)v3->f0x11e8_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if (this->f0x68_32 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1411e8160_36 *)this->f0x20_64;
    }
    v7 = v5 == NULL;
    v6 = this->f0xca_16;
    *(uint16_u *)&local_a38[42] = v6;
    v8 = (uint8_t)v6 | v7;
    *(uint8_t *)&local_a38[41] = v8;
    if ((v8 & 1) == 0) {
        if (this->f0x2d8_32 == 0) {
            if ((uint32_t)sub_144dc06c0(this->f0x3ac_32) != 0) {
                v4->f0x28e0_64 = (~v2->f0x2fd_8 & !((this->f0x2b0_32 >> 30) & 1)) | (v4->f0x28e0_64 & 0xfffffffffffffffe);
            }
        }
        sub_1411e9340(this, ((struct s_1411e9340_1 *)(v3)), v4);
        v9 = (struct s_1411e8160_37 *)this->f0x2b8_64;
        if (v9 != NULL && v9->f0x18_32 != v9->f0x14_32) {
            v4->f0x28e0_8 = v4->f0x28e0_8 | 1;
        }
        if (v2->f0x396_8 == 1 && this->f0x2d8_32 == 0 && v4->f0x24a0_8 == 1) {
            sub_14022bfc0(((char *)((void *)v4)) + 9104, local_958);
            v10 = v_fsub32x4(*(uint128_t *)local_958, *(uint128_u *)(((char *)((void *)this)) + 576));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 2.25f) {
                v4->f0x28e0_8 = v4->f0x28e0_8 & 0xfe;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1411e9410(v4, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
        if (__builtin_expect(!!(v2->f0x300_8 == 1 && (v2->f0x3db_8 & 0x40) != 0), 0)) {
            v13 = (struct s_1411e8160_47 *)sub_1411e98d0(this);
            if (v13 != NULL) {
                memcpy(((char *)((void *)v13)) + 120, ((char *)((void *)v2)) + 120, 136);
                v13->f0x100_32 = v2->f0x100_32;
                v13->f0x104_64 = v2->f0x104_64;
                v13->f0x10c_64 = v2->f0x10c_64;
                v13->f0x114_8 = v2->f0x114_8;
                v13->f0x300_8 = 1;
            }
        }
    }
    v14 = (struct s_1411e8160_40 *)sub_144e63d10(a2->f0x9c_32);
    v14->f0x235_8 = v14->f0x235_8 | 4;
    if ((v2->f0x3d1_8 & 1) != 0) {
        v3->f0x14_8 = v3->f0x14_8 | 8;
    }
    v15 = this->f0x2b0_32 | 0x40000;
    this->f0x2b0_32 = v15;
    if (v2->f0x301_8 == 1) {
        this->vt->vf153(this);
        v16 = this->f0x2b0_32;
    } else {
        v16 = v15;
    }
    if (__builtin_expect(!!(!((v16 >> 12) & 1)), 0)) {
        if (__builtin_expect(!!((v16 >> 23) & 1), 1)) {
            this->f0x2b0_32 = v16 & 0xff7fefff;
            this->f0xc4_8 = this->f0xc4_8 | 1;
        } else {
            if ((v16 >> 20) & 1) {
                v17 = this->f0x2d8_32;
                if (v17 != 0) {
                    v18 = ((uint64_t (*)(FD_ANYARGS))sub_140b8fe70)(v17, 0,   &v19,   &v20);
                    if (__builtin_expect(!!((uint32_t)v18 != 1), 0)) {
                        if ((uint32_t)v18 == 2) {
                            this->f0x2b2_8 = this->f0x2b2_8 & 0xef;
                            v21 = 4;
                            sub_14546c910(((struct class_1463ca1c0 *)(this)), v21);
                            v1 = 0;
                            sub_144ecf9b0();
                            return v1;
                        }
                    } else {
                        v22 = concat256_128(v19, v20);
                        v23 = v_eq32x8(v22, v22);
                        this->f0x2b2_8 = this->f0x2b2_8 & 0xef;
                        *(v256_u *)&local_958[100] = v23;
                        *(v256_u *)&local_958[68] = v23;
                        *(v256_u *)&local_958[36] = v23;
                        *(v256_u *)&local_958[4] = v23;
                        *(uint32_u *)local_958 = 1;
                        *(uint32_u *)&local_958[132] = 0;
                        v24 = (struct s_1411e8160_48 *)this->f0x2d0_64;
                        *(uint32_u *)&local_958[2240] = 0;
                        if (v24 == NULL) {
                            v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
                            v26 = v25->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v26 == 0xfffffe) break;
                                v27 = (uint64_t)(uint32_t)v26 << 2;
                                v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0xffffff) | (v26 & 0xffffffff00000000);
                                v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
                                v30 = v26 == v29;
                                if (__builtin_expect(!!(v26 == v29), 0)) {
                                    v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
                                    v32 = v25->f0x28_64 + v27;
                                    *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
                                    v33 = (void *)v25->f0x0_64;
                                    if (v33 == NULL) break;
                                    v24 = ((struct s_1411e8160_48 *)(((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26));
                                    if (v25->f0x18_64 != 0) {
                                        sub_14004c030(v25, v24);
                                    }
                                    v24->f0x965_8 = 0;
                                    *(uint32_u *)&v24->f0x966_16 = 0;
                                    this->f0x2d0_64 = (uint64_t)v24;
                                    goto L_b106;
                                }
                                v26 = v30 ? v26 : v29;
                            }
                            __trap("bp");
                        }
                        v24->f0x965_8 = 0;
                        v24->f0x966_16 = 0;
                    L_b106:
                        if (__builtin_expect(!!((uint8_t)sub_1411eae30(this, ((struct s_1411eae30_1 *)(local_958)), a2, v24) == 0), 1)) {
                            v34 = this->f0x2d0_64;
                            if (v34 != 0) {
                                v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
                                sub_14551cc70(v35, ((void *)(v34)));
                                if (__builtin_expect(!!(v35->f0x18_64 != 0), 0)) {
                                    sub_140189080(v35, ((void *)(v34)));
                                }
                            }
                            this->f0x2d0_64 = 0;
                            v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf191)(this, a2);
                            sub_144ecf9b0();
                            return v1;
                        }
                    }
                }
            }
            if (this->f0x2d0_64 == 0) {
                v36 = ((char *)((void *)a2)) + 112;
                local_9c8 = *(uint128_t *)v36;
                sub_144dc3790(&local_9c8, local_a08);
                if ((v14->f0x234_8 & 0x40) == 0 && (*(uint8_t *)(v14->f0x928_64 + 12) & 0xfe) != 2) {
                    v37 = v4->f0x27b8_f32;
                    *(uint128_t *)(((char *)((void *)this)) + 624) = *(uint128_t *)(((char *)((void *)v4)) + 0x27b0);
                    if (v37 - *(float_u *)&local_a08[8] > 6.0f) {
                        this->f0x2b2_8 = this->f0x2b2_8 | 0x40;
                        goto L_b138;
                    }
                }
                if (__builtin_expect(!!(v7 && (this->f0x2b2_8 & 8) != 0), 0)) {
                    v38 = v2->f0x2f4_f32;
                    v39 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 576), *(uint128_u *)local_a08);
                    v40 = (uint128_t)as_u32(v38 * v38);
                    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                    if ((v2->f0x3d3_8 & 2) != 0) {
                        v42 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v41);
                    } else {
                        if ((v14->f0x234_8 & 0x40) != 0) {
                            v45 = u128(0x4180000041800000, 0x4180000041800000);
                        } else {
                            v45 = u128(0x4010000040100000, 0x4010000040100000);
                        }
                        v46 = v_fmul32x4(v39, v39);
                        v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v44 = v_fcmp_olt32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v45) & v_fcmp_olt32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v41);
                    }
                    if ((v_shl32x4(v44, 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v48 = (void *)this->f0x2c0_64;
                        this->f0x3b6_16 = (uint32_t)*(uint8_t *)(((char *)(v48)) + 2405) - 1;
                        v49 = ((char *)(v48)) + 2408;
                        *(uint8_t *)v49 = *(uint8_t *)v49 | 1;
                        goto L_b92;
                    }
                }
                v50 = a2->f0x9c_32;
                *(uint32_u *)&local_a38[44] = v4->f0x108_32;
                v51 = (struct s_1411e8160_42 *)sub_144fdf400(v50);
                if (v51 != NULL) {
                    v52 = (struct s_1411e8160_43 *)sub_144dd1230(v50);
                    v53 = sub_1406d87b0(v51->f0x6080_16);
                    if ((int32_t)v53 > 4) {
                        if (__builtin_expect(!!((v14->f0x234_8 & 0x40) != 0 || (v52 != NULL && (v52->f0x10_8 & 1) != 0)), 0)) {
                            if ((*(uint8_t *)(this->f0x2c0_64 + ((int64_t)(int16_t)this->f0x3b6_16 << 3) + 1041) & 2) == 0) {
                                local_968 = *(uint128_t *)local_a08;
                                if (__builtin_expect(!!((uint8_t)sub_1434e8fb0(this, a2, ((struct s_140008a30_3 *)(&local_968))) != 0), 0)) {
                                    v54 = 8;
                                    sub_14546c910(((struct class_1463ca1c0 *)(this)), v54);
                                    v1 = 0;
                                    sub_144ecf9b0();
                                    return v1;
                                }
                                v53 = sub_1406d87b0(v51->f0x6080_16);
                            }
                        }
                        if ((int32_t)v53 >= 30 && (v51->f0x60a0_8 & 2) == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf200)(this)   != 0) {
                                sub_141a96bc0(((struct s_141a96bc0_0 *)(((char *)((void *)v51)) + 0x6080)));
                                v1 = 0;
                                sub_144ecf9b0();
                                return v1;
                            }
                            if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
                                *(uint32_u *)local_958 = (int32_t)(this->f0xd0_32 << 21) >> 21;
                                sub_1434763f0(a2, local_958, ((void *)(&g_1466e0c10)));
                            }
                        }
                    }
                }
                if (__builtin_expect(!!((v2->f0x3d0_8 & 0x40) != 0 && (this->f0x2b1_8 & 8) != 0 && *(uint32_u *)&g_14abbef40 - this->f0x3ac_32 >= 5000), 0)) {
                    v55 = ((uint64_t)(((char *)(sub_141038460(((struct class_1465f5630 *)(this))))) + 976));
                    *(uint8_t *)v55 = *(uint8_t *)v55 & 0xbf;
                    local_978 = *(uint128_t *)(((char *)((void *)this)) + 608);
                    this->vt->vf144(this, a2, &local_978, 0);
                    *(uint8_t *)v55 = *(uint8_t *)v55 | 0x40;
                }
                if (this->f0x68_32 != 0) {
                    v56 = (struct s_1411e8160_36 *)this->f0x20_64;
                    if (v56 != NULL && (v56->f0xd0_32 & 0x1fc07ff) == 0x400ff) {
                        if (v56->f0xd4_f32 > 15.0f) {
                            this->f0x2b0_8 = this->f0x2b0_8 | 0x40;
                        }
                    }
                }
                v57 = this->f0xd0_32;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf194)(this, a2)   != 0), 0)) {
                    this->f0x2b1_8 = this->f0x2b1_8 & 0xdf;
                    if (((v57 ^ this->f0xd0_32) & 0x1fc0000) != 0) {
                        v1 = 0;
                        sub_144ecf9b0();
                        return v1;
                    }
                }
                if (v4->f0x2767_8 == 1) {
                    if (v7) goto L_b138;
                    v58 = v5->f0xd0_32;
                    if ((v58 & 0x7ff) != 255 || (v58 & 0x1fc0000) != 0x40000) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5, 0, 0, local_958)   != 0) goto L_b138;
                    }
                } else if (v7) goto L_b39;
                if ((v5->f0xd0_32 & 0x7ff) == 255) {
                    v59 = (struct s_1411e8160_44 *)sub_144fa1860(a2->f0x9c_32);
                    if (v59 != NULL && (v59->f0xe40_8 & 0x10) != 0) {
                        v60 = this->f0x2b0_32 | 0x4000000;
                        this->f0x2b0_32 = v60;
                        v61 = v60;
                        goto L_b40;
                    }
                }
            L_b39:
                v62 = this->f0x2b0_32;
                if ((v62 >> 26) & 1) {
                    if (((uint8_t)v62 & 0x40) == 0) goto L_b138;
                    v63 = ((char *)((void *)this)) + 576;
                    this->f0x2b0_32 = v62 & 0xffffffbf;
                    v64 = ((char *)((void *)this)) + 608;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v63, *(uint128_u *)v64)) & 7) != 0) {
                        *(uint128_t *)v63 = *(uint128_t *)v64;
                    }
                    v65 = ((uint64_t)(sub_141038460(((struct class_1465f5630 *)(this)))));
                    if (v65 == 0) goto L_b138;
                    local_988 = *(uint128_t *)v63;
                    sub_1451b9ca0(((void *)(v65 + 48)), &local_988);
                    goto L_b138;
                }
                v61 = v62;
            L_b40:
                if (this->f0x2d8_32 == 0 && this->f0x2d0_64 == 0 && (v61 & 0x100000) == 0) {
                    if (v4->f0x87c_8 == 1) {
                        if (v4->f0x882_8 != 1) goto L_b138;
                        v4->f0x2af4_32 = *(uint32_u *)&g_14abbef40;
                        goto L_b138;
                    }
                    if (v4->f0x878_8 != 0) {
                        v1 = 0;
                        sub_144ecf9b0();
                        return v1;
                    }
                    if (v4->f0x87a_8 == 1) {
                        if (v4->f0x882_8 == 1) {
                            v4->f0x2af4_32 = *(uint32_u *)&g_14abbef40;
                        }
                        this->sub_1411e5d80(a2, v4->f0x894_32);
                        this->f0x2b2_8 = this->f0x2b2_8 | 0x10;
                    }
                    if (v4->f0x87b_8 == 1) {
                        sub_140b62480(((struct s_140b62480_0 *)(((char *)((void *)v4)) + 2016)));
                        goto L_b138;
                    }
                    if ((v2->f0x3d6_8 & 0x20) != 0) {
                        if (this->f0xd4_f32 > 0.5f && v4->f0x2af0_32 == 2) {
                            this->sub_1411e5d80(a2, 0.0);
                            this->f0x2b2_8 = this->f0x2b2_8 | 0x10;
                        }
                    }
                    if (v4->f0x283_8 == 1) {
                        if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0 && v4->f0x264_8 == 1 && v4->f0x26d_8 == 1), 0)) {
                            v66 = v4->f0x250_f32;
                            if (0.4f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v66) ^ u128(0x8000000080000000, 0x8000000080000000))), v66)) {
                                v67 = 12;
                                sub_14546c910(((struct class_1463ca1c0 *)(this)), v67);
                                v1 = 0;
                                sub_144ecf9b0();
                                return v1;
                            }
                        }
                        v4->f0x284_8 = 1;
                        local_9d8 = *(uint128_t *)v36;
                        sub_144dc3790(&local_9d8, &local_998);
                        *(uint128_t *)(((char *)((void *)v4)) + 512) = local_998;
                        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf197)(this)   != 0) {
                            if (v4->f0x2b0_8 == 1 && *(uint8_t *)&g_148765741 == 1) {
                                v68 = v4->f0x1a8_32;
                                v69 = v4->f0x1ac_32;
                                v70 = *(uint128_t *)(((char *)((void *)v4)) + 480);
                                v71 = v4->f0x1a0_64;
                                sub_1411ea140(this);
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v70, 0)) & 7) != 0) {
                                    *(uint64_u *)local_9a8 = v71;
                                    *(uint32_u *)&local_9a8[8] = v68;
                                    *(uint32_u *)&local_9a8[12] = v69;
                                    sub_1411eba70(this, ((struct s_14001b020_1 *)(local_9a8)), 1.0f);
                                    local_9b8 = v70;
                                    sub_1411eba70(this, ((struct s_14001b020_1 *)(&local_9b8)), 1.0f);
                                    local_9e8 = insert128(insert128((uint128_t)v71, v68, 64, 32), v69, 96, 32);
                                    sub_1405a6a80(((struct s_140513ef0_0 *)(((char *)((void *)v4)) + 2400)), ((struct s_1405a6a00_1 *)(local_958)), &local_9e8, 1);
                                    v72 = *(uint32_u *)&local_958[4];
                                    if (v72 >= 3) {
                                        v73 = v72 - 3;
                                        v74 = (uint64_t)((uint32_t)(v73 < 3 ? (uint64_t)v73 : 3) << 4) + 16;
                                        v75 = 0;
                                        do {
                                            v76 = *(uint64_u *)(local_a38 + v75 + 256);
                                            local_9f8 = v_shuffle32x4(v_shuffle32x4(v76, (uint128_t)v68, 0, 1, 4, 3), v76, 0, 1, 2, 4);
                                            sub_1411eba70(this, ((struct s_14001b020_1 *)(&local_9f8)), 1.0f);
                                            v75 = v75 + 16;
                                        } while (v74 != v75);
                                    }
                                }
                            }
                            this->sub_1411e5d80(a2, 0.0);
                            this->f0x2b2_8 = this->f0x2b2_8 | 0x10;
                        }
                    }
                    if (!v7 && (v5->f0xd0_32 & 0x1fc07ff) == 0xc00ff && v5->f0x68_32 != 0) {
                        v77 = (struct s_1411e8160_46 *)v5->f0x20_64;
                        if (v77 != NULL && (v77->f0xd0_32 & 0x7ff) == 51 && v77->f0x24c_8 == 1) {
                            this->sub_1411e5d80(a2, 0.0);
                            this->f0x2b2_8 = this->f0x2b2_8 | 0x10;
                        }
                    }
                }
                v78 = (void *)this->f0x2c0_64;
                if ((v78 == NULL || (*(uint8_t *)(((char *)(v78)) + 2408) & 1) == 0 || (v2->f0x3d8_8 & 1) != 0) && (this->f0x2b2_8 & 0x10) == 0) {
                    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
                }
                if (__builtin_expect(!!((*(uint8_t *)&local_a38[41] & 1) != 0), 0)) {
                    v79 = (void *)this->f0x2c0_64;
                    if (v79 == NULL) {
                        v80 = (*(uint8_t *)&local_a38[44] & 5) != 0;
                        if (!v7 && ((uint8_t)*(uint16_u *)&local_a38[42] & v80) == 0) goto L_b56;
                    } else {
                        v81 = (*(uint8_t *)&local_a38[44] & 5) != 0;
                        if (*(uint8_t *)(((char *)(v79)) + 2405) > (int32_t)(int16_t)this->f0x3b6_16 && !v7) {
                            if (((uint8_t)*(uint16_u *)&local_a38[42] & v81) == 0) goto L_b56;
                        }
                        if ((*(uint8_t *)(((char *)(v79)) + 2408) & 1) != 0) goto L_b92;
                    }
                    if (this->f0x2d0_64 != 0) goto L_b175;
                    this->sub_1411e5d80(a2, 0.0);
                    *(uint8_t *)local_958 = 1;
                    this->f0x2b2_8 = this->f0x2b2_8 | 2;
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf193)(this, a2, local_958)   == 0) {
                        v82 = 4;
                    } else {
                        this->f0x2b0_32 = ((uint32_t)*(uint8_t *)local_958 << 17) | (this->f0x2b0_32 & 0xfffdffff);
                        v82 = 3;
                    }
                    sub_14546c910(((struct class_1463ca1c0 *)(this)), v82);
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
            L_b56:
                if (__builtin_expect(!!((uint8_t)this->sub_140d26bb0(0) != 0 && this->f0x2d8_32 == 0 && this->f0x2d0_64 == 0), 0)) {
                    if (((this->f0x2b0_32 & 0x100000) | (*(uint32_u *)&local_a38[44] & 2)) == 0 && (v5->f0xd0_32 & 0x1fc07ff) != 0xc00ff) {
                        this->sub_1411e5d80(a2, 1.0f);
                        v83 = 3;
                        sub_14546c910(((struct class_1463ca1c0 *)(this)), v83);
                        v1 = 0;
                        sub_144ecf9b0();
                        return v1;
                    }
                }
                v84 = (void *)this->f0x2f0_64;
                if (v84 == NULL) {
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
                if (*(uint8_t *)(((char *)(v84)) + 48) != 2 || (uint8_t)(*(uint8_t *)(((char *)(v84)) + 250) - 9) > 2) {
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
                v85 = a2->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)sub_144f874e0(v85) != 0), 0)) {
                    v1 = 1;
                    sub_144ecf9b0();
                    return v1;
                }
                v86 = (struct s_1411e8160_52 *)sub_144e63d10(v85);
                if (v86 == NULL) {
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
                v87 = *(uint32_u *)(((char *)(sub_144e371c0(v85))) + 16);
                if ((uint8_t)sub_144def740(v87, 4) != 0) {
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
                v88 = v86->f0x984_32;
                if (v88 != 0x1ffff) {
                    v89 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v90 = v88 & 0x1ffff;
                    v91 = *(uint32_u *)(v89->f0x28_64 + ((uint64_t)v90 << 2));
                    if ((~v91 & v89->f0x30_32) == 0) {
                        if ((v91 & 0x7fe0000) == (v88 & 0xfffe0000)) {
                            v92 = (void *)v89->f0x0_64;
                            if (v92 != NULL) {
                                if (__builtin_expect(!!((uint64_t)v92 + v90 * v89->f0x8_32 == (uint64_t)v84), 0)) {
                                    this->f0x3a4_32 = 0;
                                    v1 = 0;
                                    sub_144ecf9b0();
                                    return v1;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v93 = this->f0x3a4_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                this->f0x3a4_f32 = v93;
                if (!(v93 > 4.0f)) {
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
                v1 = 1;
                sub_144ecf9b0();
                return v1;
            }
        L_b175:
            sub_1411f3d20(this);
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf190)(this, a2)   == 0) {
                v94 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(this)), v94);
            } else {
                this->f0xc4_8 = this->f0xc4_8 | 1;
            }
        }
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
L_b138:
    v95 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(this)), v95);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
L_b92:
    if ((this->f0x2b2_8 & 0x10) != 0) {
        v96 = this->f0x2d0_64;
        if (v96 != 0) {
            v97 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
            sub_14551cc70(v97, ((void *)(v96)));
            if (v97->f0x18_64 != 0) {
                sub_140189080(v97, ((void *)(v96)));
            }
        }
        this->f0x2d0_64 = 0;
        v98 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), v98);
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v99 = (struct s_1411e8160_37 *)this->f0x2b8_64;
    if (v99 == NULL || v99->f0x18_32 == v99->f0x14_32) {
        sub_140bb08f0(this);
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v100 = 10;
    sub_14546c910(((struct class_1463ca1c0 *)(this)), v100);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int32_t class_146415e10::vf194(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3;

    if ((int32_t)(this->f0xd0_32 << 7) <= 536870911) {
        return ((struct class_146415300 *)((struct class_146415300 *)this))->vf194(a2);
    }
    v1 = this->f0x2b0_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) == 0 || this->f0x2d8_32 != 0), 1)) {
        return 0;
    }
    this->f0x2b0_32 = v1 & 0xffffffbf;
    v2 = ((char *)((void *)this)) + 576;
    v3 = ((char *)((void *)this)) + 608;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v2, *(uint128_u *)v3)) & 7) != 0) {
        *(uint128_t *)v2 = *(uint128_t *)v3;
    }
    ((struct class_146415300 *)(this))->sub_1411e5d80(a2, 0.0);
    v4 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if ((uint32_t)(((int32_t)(this->f0xd0_32 << 7) >> 25) - 17) <= 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 4);
    }
    return v4;
}

void sub_1411e9340(struct class_146415300 *a1, struct s_1411e9340_1 *a2, struct s_1411e9340_2 *a3)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint8_t local_30[16];

    if (__builtin_expect(!!((a3->f0x28e4_8 & 0x40) == 0 || a1->f0x18_64 != 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 4672;
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_30)));
    sub_1414c7040(((struct s_1414c7040_0 *)(v1)), ((struct s_14040bfb0_1 *)(local_30)));
    sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a2)) + 4720)));
    v2 = ((char *)((void *)a2)) + ((uint32_t)(uint8_t)sub_1409ec6f0((uint8_t)a2->f0x12a0_32, a2->f0x12b8_32) << 5);
    v3 = *(uint64_u *)(((char *)(v2)) + 4864);
    *(uint64_u *)local_30 = v3;
    v4 = *(uint64_u *)(((char *)(v2)) + 4872);
    *(uint64_u *)&local_30[8] = v4;
    if ((uint32_t)(v4 >> 32) != 0) {
        if (__builtin_expect(!!((uint32_t)(v4 >> 32) == 5), 0)) {
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3))) {
                return;
            }
        }
        sub_140904a20(a3, ((struct s_1409027d0_1 *)(local_30)), 1);
    }
    return;
}

void sub_1411e9410(struct s_1411e9410_0 *a1, uint128_t a2)
{
    struct s_1411e9410_33 *v1;
    uint64_t v2, v8;
    uint32_t v3;
    int32_t v4, v5;
    uint128_t v6, v7;
    void *v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_140a6a930(a1);
    v1 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    if ((uint8_t)sub_140902f00(v1) != 0) {
        v2 = sub_14090ce00(a1, v1);
        a1->f0x28f8_16 = v2;
        sub_140902f10(a1);
        sub_140904270(a1, (uint32_t)v2);
        local_48 = *(uint128_u *)&g_14aaf3f98;
        sub_140903a00(a1, (uint32_t)v2, ((struct s_140341340_1 *)(&local_48)), a2);
        sub_140919890(a1, (uint32_t)v2, ((struct s_140341340_1 *)(&local_48)));
        sub_1411f2ab0(a1, v1);
        sub_140c4ec50(a1, v1);
        a1->f0x2768_8 = a1->f0x2af0_32 != 2;
        v3 = *(uint32_u *)(a1->f0x0_64 + 156);
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        sub_14202be60(v3, &local_78);
        sub_140903020(a1, ((struct s_140341340_1 *)(&local_48)), 1, 0);
        sub_140915cd0(a1, ((struct s_140903910_1 *)(&local_48)));
        sub_1409c8630(a1, v1, ((struct s_140903910_1 *)(&local_48)), a2, (uint32_t)v2, 0);
        sub_14353fa70(a1);
        sub_140903880(a1);
        sub_140efc330(a1, ((struct s_140341340_1 *)(&local_48)));
        sub_140902f30(a1, ((struct s_1409027d0_1 *)(&local_48)));
        v5 = v1->f0x14_32 - 1;
        v4 = (uint32_t)v2 + 1;
        v6 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)(v4 < v5 ? v4 : v5) << 6) + 44);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)a1)) + 0x27f0) = v7;
        local_88 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_88, local_58);
        local_68 = v7;
        a1->f0x2765_8 = (uint8_t)sub_1413ded20(a1, v1, (uint32_t)v2, &local_68, ((uint64_t)(local_58)));
        v8 = sub_144dc06c0(a1->f0x28e8_32);
        a1->f0x2767_8 = (uint32_t)v8 > a1->f0x28ec_32;
        sub_14202b080(a1, 0);
        sub_140ef02b0(((struct s_1405a6680_0 *)(((char *)((void *)a1)) + 2016)), ((struct s_140ef0520_1 *)(a1->f0x8_64)));
        sub_14202bf10(a1);
        sub_141037c20(a1);
        sub_14353fe60(a1);
        v9 = ((char *)((void *)a1)) + 9392;
        sub_140cfc9d0(((struct s_140901ee0_0 *)(v9)));
        sub_140904220(((struct s_140901ee0_0 *)(v9)));
        sub_14092d890(a1);
        a1->f0x2761_8 = 0;
        a1->f0x2763_8 = 0;
        a1->f0x2b14_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int8_t class_146415300::vf194(struct s_1400016d0_33 *a2)
{
    void *v1, *v3;
    uint128_t v2;
    uint64_t v4, v8, v11, v12, v13, v14, v15;
    struct s_1411e9640_32 *v5;
    uint8_t v6;
    struct s_1411e9640_33 *v7;
    uint32_t v9;
    float v10;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((this->f0x2b0_8 & 0x40) == 0), 1)) {
        return 0;
    }
    if (this->f0x2d8_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1405bd380(a2) == 0) {
        return 0;
    }
    v1 = ((char *)((void *)this)) + 576;
    v2 = *(uint128_t *)v1;
    this->f0x2b0_8 = this->f0x2b0_8 & 0xbf;
    v3 = ((char *)((void *)this)) + 608;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v3)) & 7) != 0) {
        *(uint128_t *)v1 = *(uint128_t *)v3;
    }
    v4 = ((uint64_t)(sub_141038460(((struct class_1465f5630 *)(this)))));
    if (v4 != 0) {
        local_48 = *(uint128_t *)v1;
        sub_1451b9ca0(((void *)(v4 + 48)), &local_48);
    }
    v5 = (struct s_1411e9640_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_1411e9640_33 *)v5->f0x11e8_64;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            v6 = 0;
        } else if (v7->f0x2a70_8 == 1) {
            if ((int32_t)v7->f0x2a20_32 > -1 && v7->f0x2a28_8 != 1) {
                v6 = 0;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 0x2a30))) & 7) == 0 || (int32_t)v7->f0x2a4c_32 < 0 || (int32_t)v7->f0x2a44_32 <= -1 || v7->f0x2a50_8 == 1) {
                v6 = v7->f0x2a88_8;
            } else {
                v6 = 0;
            }
        } else {
            v6 = 0;
        }
    }
    if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) != 0x1c0000 || v6 != 0), 0)) {
        v8 = this->sub_1411e5d80(a2, 0.0);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    } else {
        v9 = this->f0x2b0_32 | 0x20004;
        local_59 = 1;
        this->f0x2b0_32 = v9;
        v10 = this->f0x398_f32;
        if (__builtin_expect(!!(v10 > 0.0f), 1)) {
            v11 = this->sub_1411e5d80(a2, v10);
            if ((uint8_t)v11 != 0) {
                this->f0x2b2_8 = this->f0x2b2_8 | 0x10;
                return 1;
            }
        } else {
            v12 = this->vt->vf193(this, a2, &local_59);
            v13 = this->sub_1411e5d80(a2, 0.0);
            if ((uint8_t)v12 == 0) {
                if ((uint8_t)v13 != 0) {
                    v14 = 4;
                    ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(this, v14,   &v11);
                    return 1;
                }
            } else if ((uint8_t)v13 != 0) {
                this->f0x2b0_32 = ((uint32_t)local_59 << 17) | (this->f0x2b0_32 & 0xfffdffff);
                v14 = 3;
                ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(this, v14,   &v11);
                return 1;
            }
        }
    }
    this->f0x2b0_8 = this->f0x2b0_8 | 0x40;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)v1 = v2;
    }
    v15 = ((uint64_t)(sub_141038460(((struct class_1465f5630 *)(this)))));
    if (v15 != 0) {
        local_58 = *(uint128_t *)v1;
        sub_1451b9ca0(((void *)(v15 + 48)), &local_58);
    }
    return 0;
}

void *sub_1411e98d0(struct class_146415300 *a1)
{
    struct s_1411e98d0_32 *v1;
    struct s_14529f360_0 *v2;
    struct s_1411e98d0_33 *v3;
    int32_t v4;
    struct s_1411e98d0_34 *v5;
    void *v6;

    v1 = (struct s_1411e98d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1411e98d0_33 *)sub_145418c10(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = a1->f0x190_32 + 1;
    if ((int32_t)v3->f0x8c_32 > v4) {
        v5 = (struct s_1411e98d0_34 *)sub_145091bf0(v3, (uint32_t)v4);
        if (v5->f0x68_32 == 29) {
            v6 = (void *)v5->f0x48_64;
            if (v6 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x68ba8060)   != 0) {
                    return v6;
                }
            }
        }
    }
    return NULL;
}

uint64_t class_146415300::vf198(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v9, v43, v44, v45, v46, v48, v49, v50, v51, v52;
    struct s_1411e9950_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v34, v35, v36, v37, v38, v39;
    uint8_t v12, v15, v33;
    uint64_t v13, v16, v40, v42, v47;
    void *v14, *v17, *v18, *v41;
    struct s_1411e9950_33 *v19, *v32;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = this->f0x2b0_32;
    if (__builtin_expect(!!((v1 >> 27) & 1), 0)) {
        v2 = (struct s_1411e9950_32 *)this->f0x2c0_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v2 = (struct s_1411e9950_32 *)sub_1434e7970();
            if (v2 != NULL) {
                v2->f0x965_8 = 0;
                v2->f0x966_32 = 0;
            }
            this->f0x2c0_64 = (uint64_t)v2;
        }
        v2->f0x965_8 = 0;
        v2->f0x966_16 = 0;
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, local_88);
        v3 = *(uint128_t *)(((char *)((void *)this)) + 576);
        v4 = *(uint128_t *)local_88;
        v5 = v_fsub32x4(v3, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v8) > 1e-6f)) {
            v9 = 0;
        } else {
            v10 = rsqrtps(v8);
            v11 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
            v9 = (uint32_t)as_u128(atan2f(v_shuffle32x4(v11, v11, 1, 1, 7, 7), v11));
        }
        v12 = v2->f0x965_8;
        if (v12 <= 64) {
            *(uint128_t *)(((char *)((void *)v2)) + ((uint32_t)v12 << 4)) = v4;
            *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)v2->f0x965_8 << 3) + 1040) = 0;
            v13 = v2->f0x965_8;
            v14 = ((char *)((void *)v2)) + (v13 << 2);
            *(uint32_u *)(((char *)(v14)) + 1560) = v9;
            *(uint32_u *)(((char *)(v14)) + 1820) = 0x3f000000;
            *(uint32_u *)(((char *)(v14)) + 2080) = 0x3f000000;
            *(uint8_t *)(((char *)((void *)v2)) + v13 + 2340) = 0;
            v2->f0x965_8 = v2->f0x965_8 + 1;
            v2 = (struct s_1411e9950_32 *)this->f0x2c0_64;
            v15 = v2->f0x965_8;
            if (v15 <= 64) {
                *(uint128_t *)(((char *)((void *)v2)) + ((uint32_t)v15 << 4)) = v3;
                *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)v2->f0x965_8 << 3) + 1040) = 0;
                v16 = v2->f0x965_8;
                v17 = ((char *)((void *)v2)) + (v16 << 2);
                *(uint32_u *)(((char *)(v17)) + 1560) = v9;
                *(uint32_u *)(((char *)(v17)) + 1820) = 0x3f000000;
                *(uint32_u *)(((char *)(v17)) + 2080) = 0x3f000000;
                *(uint8_t *)(((char *)((void *)v2)) + v16 + 2340) = 0;
                v2->f0x965_8 = v2->f0x965_8 + 1;
                v2 = (struct s_1411e9950_32 *)this->f0x2c0_64;
            }
        }
        v2->f0x968_16 = 1;
        v18 = (void *)this->f0x2f0_64;
        if (v18 != NULL) {
            v19 = (struct s_1411e9950_33 *)this->f0x2c8_64;
            if (__builtin_expect(!!(v19 == NULL), 0)) {
                v19 = (struct s_1411e9950_33 *)sub_1434e7970();
                if (v19 != NULL) {
                    v19->f0x965_8 = 0;
                    v19->f0x966_32 = 0;
                }
                this->f0x2c8_64 = (uint64_t)v19;
                v18 = (void *)this->f0x2f0_64;
            }
            v19->f0x965_8 = 0;
            v19->f0x966_16 = 0;
            v20 = *(uint128_t *)(((char *)(v18)) + 80);
            v21 = *(uint128_t *)(((char *)(v18)) + 112);
            v22 = *(uint128_t *)(((char *)(v18)) + 64);
            v23 = *(uint128_t *)(((char *)(v18)) + 96);
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v21);
            v26 = v_fsub32x4(v4, v25);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v22), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v26, v20), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v26, v23), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
            *(uint128_t *)v19 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
            v19->f0x410_64 = 0;
            v19->f0x618_32 = v9;
            v19->f0x71c_32 = 0x3f000000;
            v19->f0x820_32 = 0x3f000000;
            v19->f0x924_8 = 0;
            v19->f0x965_8 = 1;
            v32 = (struct s_1411e9950_33 *)this->f0x2c8_64;
            v33 = v32->f0x965_8;
            if (v33 <= 64) {
                v34 = v_fsub32x4(v3, v25);
                v35 = v_shuffle32x4(v_fmul32x4(v34, v22), 0, 0, 1, 2, 7);
                v36 = v_shuffle32x4(v_fmul32x4(v34, v23), 0, 0, 1, 2, 7);
                v37 = v_shuffle32x4(v_fmul32x4(v34, v20), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v35, v37, 0, 2, 4, 6), v_shuffle32x4(v35, v37, 1, 3, 5, 7));
                *(uint128_t *)(((char *)((void *)v32)) + ((uint32_t)v33 << 4)) = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
                *(uint64_u *)(((char *)((void *)v32)) + ((uint64_t)v32->f0x965_8 << 3) + 1040) = 0;
                v40 = v32->f0x965_8;
                v41 = ((char *)((void *)v32)) + (v40 << 2);
                *(uint32_u *)(((char *)(v41)) + 1560) = v9;
                *(uint32_u *)(((char *)(v41)) + 1820) = 0x3f000000;
                *(uint32_u *)(((char *)(v41)) + 2080) = 0x3f000000;
                *(uint8_t *)(((char *)((void *)v32)) + v40 + 2340) = 0;
                v32->f0x965_8 = v32->f0x965_8 + 1;
                v32 = (struct s_1411e9950_33 *)this->f0x2c8_64;
            }
            v32->f0x968_16 = 1;
        }
        this->vt->vf190(this, a2);
        v42 = 7;
    } else {
        v43 = v1 | 0x20000;
        *(uint8_t *)local_88 = 1;
        this->f0x2b0_32 = v43;
        v44 = a2->f0x9c_32;
        if (sub_144dd7510(v44) != 0) {
            if ((uint8_t)sub_1450b03d0(v44) == 0) {
                v45 = v43;
                v46 = v45 & 0xf9be7fff;
                v42 = 4;
                this->f0x2b0_32 = v46;
                return sub_14546c910(((struct class_1463ca1c0 *)(this)), v42);
            }
        }
        v47 = this->vt->vf193(this, a2, local_88);
        v48 = this->f0x2b0_32;
        if ((uint8_t)v47 != 0) {
            v49 = v48 & 0xf9bc7fff;
            v50 = *(uint8_t *)local_88 == 0 ? v49 : v49 + 0x20000;
            v42 = 3;
            this->f0x2b0_32 = v50;
        } else {
            v51 = v48;
            v52 = v51 & 0xf9be7fff;
            v42 = 4;
            this->f0x2b0_32 = v52;
        }
    }
    return sub_14546c910(((struct class_1463ca1c0 *)(this)), v42);
}

int32_t class_146415e10::vf193(struct s_1400016d0_33 *a2, void *a3)
{
    uint64_t r14;
    struct s_1411e9d90_33 *v1;
    struct s_1411e9d90_34 *v2;
    uint8_t v3;
    struct s_1411e9d90_35 *v4;
    void *v5;
    bool v6;
    struct s_1411e9d90_36 *v7;
    uint32_t v8;

    *(uint8_t *)a3 = 1;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_1401d6090(((struct class_146413570 *)(this))))) + 985) & 0x40) != 0), 0)) {
        r14 = (r14 & 0xffffffffffffff00) | 1;
        return r14;
    }
    if (a2 == NULL) {
        v1 = NULL;
        r14 = 0;
    } else {
        v1 = (struct s_1411e9d90_33 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v1 == NULL) {
            r14 = 0;
        } else {
            r14 = (r14 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((v1->f0x170_8 & 4) != 0), 0)) {
                return r14;
            }
        }
    }
    if (this->f0x3b8_8 != 0) {
        r14 = 0;
        return r14;
    }
    if ((uint8_t)((struct class_146415300 *)((struct class_146415300 *)this))->vf192(a2) == 0) {
        r14 = 0;
        return r14;
    }
    v2 = (struct s_1411e9d90_34 *)this->f0x18_64;
    if (v2 != NULL) {
        v3 = ((uint8_t)r14 ^ 1) | ((v2->f0xd0_32 & 0x7ff) != 138);
        r14 = (r14 & 0xffffffffffffff00) | v3;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v4 = (struct s_1411e9d90_35 *)v1->f0x2688_64;
            if (((v4 != NULL) & ((v1->f0x2680_64 != 0) & (v1->f0x2678_64 != 0))) == 1 && (v4->f0x31_8 & 0x41) != 0) {
                r14 = 0;
                return r14;
            }
        }
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return ((struct class_146415300 *)((struct class_146415300 *)this))->vf193(a2, a3);
    }
    v5 = (void *)this->f0x2c0_64;
    v6 = v5 == NULL;
    if (__builtin_expect(!!(!v6 && (*(uint8_t *)(((char *)(v5)) + 2408) & 1) == 0 && *(uint8_t *)(((char *)(v5)) + 2405) == (uint32_t)(int16_t)this->f0x3b6_16), 0)) {
        r14 = (r14 & 0xffffffffffffff00) | 1;
        return r14;
    }
    v7 = (struct s_1411e9d90_36 *)this->f0x20_64;
    if (((v7 == NULL) | (this->f0x68_32 == 0)) != 0) {
        return ((struct class_146415300 *)((struct class_146415300 *)this))->vf193(a2, a3);
    }
    v8 = v7->f0xd0_32 & 0x7ff;
    if (v8 == 200) {
        r14 = (r14 & 0xffffffffffffff00) | 1;
        return r14;
    }
    if (v8 == 199 && !v6) {
        if ((uint32_t)*(uint8_t *)(((char *)(v5)) + 2405) - 1 == (uint32_t)(int16_t)this->f0x3b6_16) {
            r14 = (r14 & 0xffffffffffffff00) | 1;
            return r14;
        }
    }
    return ((struct class_146415300 *)((struct class_146415300 *)this))->vf193(a2, a3);
}

struct class_14640fce0 *class_14640fce0::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14640fce0_vtbl *)((void *)&g_14640fce0));
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1d4_8 = 0;
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1b4;
    if (__builtin_expect(!!((*(uint8_t *)&g_14a955046 & 0x10) == 0), 1)) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x10000000000000);
    }
    if (__builtin_expect(!!((*(uint64_u *)&g_14a9550c0 & 0x10000000000000) == 0), 0)) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x10000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

void sub_1411e9ff0(struct s_1411e9ff0_0 *a1)
{
    uint32_t v1;
    struct s_1411e9ff0_33 *v2;
    struct s_1411e9ff0_35 *v3;
    struct s_1411e9ff0_38 *v4;
    struct s_1411e9ff0_39 *v5;
    struct s_1410deb00_0 *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1411e9ff0_33 *)sub_144dd7510(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1411e9ff0_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 2);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x1c1_8 & 0x10) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        v4 = (struct s_1411e9ff0_38 *)sub_145d97130(v2, a1);
        if (v4 == NULL) {
            return;
        }
        v4->f0x5c_8 = (v4->f0x5c_8 & 0xf8) | 3;
        v5 = (struct s_1411e9ff0_39 *)sub_144ed8740(v2->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        if ((v5->f0x5c_8 & 2) != 0) {
            sub_145461e90(v2, 1, 0);
        }
        if ((uint8_t)sub_144ffea40(v5->f0x54_32) != 0) {
            sub_140a9ae40(v2, 1, 1, 0);
            v6 = (struct s_1410deb00_0 *)sub_144f1bf10(v2->f0x9c_32);
            if (v6 != NULL) {
                sub_1410deb00(v6); return;
            }
        }
    } else {
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)a1;
        *(ptr_u *)&local_38[8] = (void *)sub_1434e9590;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

void sub_1411ea140(struct class_146415300 *a1)
{
    a1->f0x340_32 = 0;
    return;
}

void sub_1411ea150(struct class_146415e10 *a1, struct s_1411ea150_1 *a2)
{
    struct s_1411ea150_32 *v1;
    uint32_t v2, v4, v9, v22;
    struct s_1411ea150_33 *v3;
    struct s_1411ea150_34 *v5;
    uint8_t v6, v21, v58;
    uint64_t v7, v16, v17;
    struct s_1411ea150_37 *v8, *v11, *v13, *v25;
    void *v10, *v12, *v14, *v26, *v27;
    uint128_t v15, v19, v24, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    float v18;
    struct s_1411ea150_35 *v20;
    struct s_1411ea150_36 *v23;
    struct s_1411ea150_38 *v57;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1411ea150_32 *)sub_1453a7e30(((struct s_1403e5eb0_0 *)(sub_144dd79f0(a2->f0x9c_32))), 0);
    if (a1->f0x3e8_8 == 0) {
        v2 = v1->f0x90_32;
        v3 = (struct s_1411ea150_33 *)((void * (*)(FD_ANYARGS))sub_141038460)(a1, 0);
        VCALL(v3, 6)(v3, local_a8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&a1->f0x240_32, *(uint128_u *)local_a8)) & 7) != 0) {
            *(uint128_t *)&a1->f0x240_32 = *(uint128_t *)local_a8;
        }
        a1->f0x3e8_8 = 1;
        v4 = a2->f0x9c_32;
        v5 = (struct s_1411ea150_34 *)sub_144e63d10(v4);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = 0;
        } else {
            v7 = ((uint64_t)(sub_1450021f0(v5->f0x234_32, v5->f0xb30_32)));
            v6 = v7 != 0;
        }
        if (__builtin_expect(!!((v2 >> 25) & 1 || v6 != 0), 0)) {
            v8 = (struct s_1411ea150_37 *)v3->f0x3b0_64;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                if (v8->f0x30_8 == 2) {
                    v9 = v8->f0x9c_32;
                    if ((uint8_t)sub_14041de50(v9) != 0) {
                        if (*(uint32_u *)(((char *)(sub_144ff6d00(v9))) + 24) != -1) {
                            if ((void *)&a1->f0x2f8_64 != &v3->f0x3b0_64) {
                                v10 = ((char *)((void *)a1)) + 760;
                                sub_145302dc0(v10, ((struct s_1400016d0_33 *)(v8)));
                            }
                        }
                    }
                }
            } else if (v3->f0x393_8 != 1) {
                v11 = NULL;
                v12 = ((char *)((void *)a1)) + 760;
                sub_145302dc0(v12, ((struct s_1400016d0_33 *)(v11)));
            } else {
                local_88 = *(uint128_t *)&a1->f0x240_32;
                v13 = (struct s_1411ea150_37 *)sub_1411ea910(&local_88);
                v14 = ((char *)((void *)a1)) + 760;
                sub_145302dc0(v14, ((struct s_1400016d0_33 *)(v13)));
            }
        } else {
            if (__builtin_expect(!!(v3->f0x391_8 == 1), 0)) {
                v15 = *(uint128_t *)(((char *)((void *)v3)) + 800);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
                    v16 = v15;
                    v17 = v_shuffle64x2(v15, v15, 1, 2);
                    goto L_b19;
                }
            }
            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_98, local_a8);
            v18 = *(float_u *)&local_a8[8];
            v19 = *(uint32_u *)&local_a8[12];
            v16 = *(uint64_u *)local_a8;
            v20 = (struct s_1411ea150_35 *)sub_144d9f7c0(v4);
            if (v20 == NULL) {
                v21 = 0;
            } else {
                v22 = v20->f0x14_32;
                if ((uint8_t)sub_144f14c70(v22, 1) != 0) {
                    v21 = 1;
                } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14526a040)(v20->f0x8_64, 1)   != 0) {
                    v21 = 1;
                } else if ((uint8_t)sub_144f14c70(v22, 2) != 0) {
                    v21 = 1;
                } else if ((uint8_t)sub_144f14c70(v22, 3) != 0) {
                    v21 = 1;
                } else {
                    v21 = 0;
                }
            }
            v23 = (struct s_1411ea150_36 *)sub_144dd1230(v4);
            if (v23 != NULL) {
                v21 = v21 | v23->f0x10_8;
            }
            if ((v21 & 1) == 0) {
                v24 = (uint128_t)as_u32(v18);
            } else {
                v24 = (uint128_t)as_u32(v18 + -0.5f);
            }
            v17 = v_shuffle32x4(v24, v19, 0, 4, 2, 3);
        L_b19:
            *(uint64_u *)local_78 = v16;
            *(uint64_u *)&local_78[8] = v17;
            v25 = (struct s_1411ea150_37 *)sub_1411ea910(local_78);
            if (__builtin_expect(!!(v25 != NULL), 0)) {
                v26 = ((char *)((void *)a1)) + 760;
                sub_145302dc0(v26, ((struct s_1400016d0_33 *)(v25)));
            }
        }
        v27 = (void *)a1->f0x2f8_64;
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            v28 = *(uint128_t *)(((char *)(v27)) + 112);
            v29 = *(uint128_t *)(((char *)(v27)) + 80);
            v30 = *(uint128_t *)(((char *)(v27)) + 64);
            v31 = *(uint128_t *)(((char *)(v27)) + 96);
            v32 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
            v33 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v28);
            v38 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
            v39 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
            v40 = v_fmuladd32x4(v_fneg32x4(v33), v39, v_fmul32x4(v32, v38));
            v41 = v_fmuladd32x4(v_fneg32x4(v38), v35, v_fmul32x4(v34, v39));
            v42 = v_fmuladd32x4(v_fneg32x4(v34), v32, v_fmul32x4(v35, v33));
            v43 = v_shuffle32x4(v_fmul32x4(v40, v31), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rcpps(v45);
            v47 = v_shuffle32x4(v42, v40, 0, 4, 1, 5);
            v48 = a1->f0x248_32;
            v49 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46);
            v50 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
            v51 = (uint32_t)v37;
            v52 = v_fmul32x4(v49, v_shuffle32x4(v47, v50, 0, 4, 1, 5));
            v53 = v_fmul32x4(v49, v_shuffle32x4(v47, v50, 2, 6, 3, 7));
            v54 = v_fmul32x4(v49, v_shuffle32x4(v_shuffle32x4(v42, v40, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v55 = a1->f0x240_32;
            v56 = a1->f0x244_32;
            *(uint128_t *)(((char *)((void *)a1)) + 592) = v_fmuladd32x4(v54, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v52)))))));
        }
    }
    v57 = (struct s_1411ea150_38 *)sub_141038460(((struct class_1465f5630 *)(a1)));
    sub_1411ea580(a1, (uint16_t)v57->f0x388_32);
    v58 = v57->f0x390_8;
    v57->f0x3d8_32 = (v57->f0x3d8_32 & 0xfffffffe) | v58;
    a1->f0x2b0_32 = (a1->f0x2b0_32 & 0xfff7ffff) | ((uint32_t)(v58 ^ 1) << 19);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0();
    return;
}

void sub_1411ea580(struct class_146415e10 *a1, int16_t a2)
{
    struct s_1411ea580_32 *v1;
    void *v2;
    struct s_140a8fc00_0 *v3;

    v1 = (struct s_1411ea580_32 *)sub_141038460(((struct class_1465f5630 *)(a1)));
    if (((uint8_t)a2 & 1) != 0) {
        v1->f0x2fd_8 = 0;
    }
    if (((uint16_t)a2 >> 11) & 1) {
        v1->f0x2fd_8 = 0;
    }
    if (((uint8_t)a2 & 2) != 0) {
        v1->f0x3d8_8 = v1->f0x3d8_8 | 2;
    }
    if (((uint8_t)a2 & 4) != 0) {
        v1->f0x3da_8 = v1->f0x3da_8 | 4;
    }
    if (__builtin_expect(!!(((uint8_t)a2 & 8) != 0), 0)) {
        v2 = ((char *)((void *)v1)) + 112;
        sub_140402630(((struct s_1401bd0b0_0 *)(v2)), 5, 0);
        v3 = (struct s_140a8fc00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(*(uint32_u *)(a1->f0x10_64 + 156), 5);
        if (v3 != NULL) {
            sub_140a8fc00(v3, ((struct s_140401e00_32 *)(v2)), v1->f0x304_32);
        }
    }
    if (((uint8_t)a2 & 0x20) != 0) {
        v1->f0x2fc_8 = 0;
    }
    if (__builtin_expect(!!(((uint8_t)a2 & 0x10) != 0), 0)) {
        v1->f0x3d0_64 = v1->f0x3d0_64 | 0x10000000000004;
    }
    if (__builtin_expect(!!((int8_t)a2 < 0), 0)) {
        v1->f0x3d2_8 = v1->f0x3d2_8 | 0x80;
    }
    if (((uint16_t)a2 >> 8) & 1) {
        v1->f0x3d3_8 = v1->f0x3d3_8 | 2;
    }
    if (((uint16_t)a2 >> 9) & 1) {
        v1->f0x3d0_64 = (v1->f0x3d0_64 & 0xffffffbf7fffffff) | 0x80000000;
    }
    if (((uint16_t)a2 >> 10) & 1) {
        v1->f0x3da_8 = v1->f0x3da_8 | 0x80;
    }
    if (((uint16_t)a2 >> 13) & 1) {
        v1->f0x3d4_8 = v1->f0x3d4_8 | 0x20;
    }
    if (((uint16_t)a2 >> 14) & 1) {
        v1->f0x3d5_8 = v1->f0x3d5_8 | 0x20;
    }
    if (a2 < 0) {
        v1->f0x3d6_8 = v1->f0x3d6_8 | 4;
    }
    return;
}

struct class_14640cc30 *class_14640cc30::ctor(struct class_1461bf888 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14640cc30_vtbl *)((void *)&g_14640cc30));
    this->f0x1e0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 488)));
    v1 = ((char *)((void *)this)) + 576;
    this->f0x200_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 520) = 0;
    this->f0x218_8 = 0;
    this->f0x220_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->f0x220_64 = (uint64_t)&g_1466e16e8;
    this->f0x230_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0x2b0_8 = 0;
    this->f0x2c8_64 = *(uint64_u *)&g_14a955128;
    this->f0x2b8_64 = 0;
    this->f0x2e0_32 = 0xbf800000;
    this->f0x2d8_32 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)this)) + 544)), 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc9;
    if ((*(uint8_t *)&g_14a955029 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955028, 512);
    }
    if ((*(uint8_t *)&g_14a9550a9 & 2) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a8, 512);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

void sub_1411ea870(struct class_146415e10 *a1, struct s_1411e5fb0_1 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((a1->f0xca_8 & 1) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    } else {
        ((struct class_146415e10 *)(a1))->vf194(a2);
    }
    sub_1411ea8c0(((struct class_146415300 *)(a1)));
    sub_144ecf9b0(); return;
}

void sub_1411ea8c0(struct class_146415300 *a1)
{
    uint128_t v1;

    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_1401d6090(((struct class_146413570 *)(a1))))) + 981) & 8) != 0), 0)) {
        ((void * (*)(FD_ANYARGS))sub_1411f4940)(a1, a1->f0x10_64,   &v1);
        if (f32_lessgreater(as_f32((uint32_t)v1), 40000.0f) || f32_unordered(as_f32((uint32_t)v1), 40000.0f)) {
            sub_140fc3480(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1); return;
        }
    }
    return;
}

void *sub_1411ea910(void *a1)
{
    struct s_1407e7cc0_0 *v1;
    int32_t v2;
    uint64_t v3, v10, v20, v25, v26, v28, v33;
    struct s_1411ea910_32 *v4;
    struct s_1411ea910_33 *v5;
    uint128_t v6, v7, v17;
    float v8;
    uint32_t v9, v27, v29, v31;
    v256_t v11, v12, v13, v14, v15, v16;
    void *v18, *v22;
    uint16_t v19;
    struct s_1411ea910_35 *v21, *v23;
    struct s_1411ea910_38 *v24;
    struct s_1411ea910_39 *v30;
    struct s_1411ea910_40 *v32;
    uint8_t local_2e58[72];
    uint32_t local_2e10;
    uint32_t local_2e0c;
    uint128_t local_2e08;
    uint128_t local_2df8;
    uint8_t local_2de8[32];
    uint8_t local_2dc8[40];
    uint8_t local_2da0[1240];
    uint8_t local_28c8[40];
    uint8_t local_28a0[1133];
    uint8_t local_2428[400];
    uint8_t local_2298[572];
    uint8_t local_2058[8192];

    __chkstk();
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_2e0c = 128;
    local_2e10 = 0;
    local_2e08 = *(uint128_t *)a1;
    v2 = (uint32_t)sub_1453e2820(v1, &local_2e08, 30.0f, ((uint64_t)(local_2058)), 1024, ((uint64_t)(&local_2e0c)), ((uint64_t)(&local_2e10)), 0);
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v4 = (struct s_1411ea910_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2e58 + (v3 << 3) + 3584) - 1780));
            v5 = (struct s_1411ea910_33 *)sub_144ff6d00(v4->f0x9c_32);
            if (v5 != NULL && v5->f0x18_32 != -1) {
                VCALL(v4, 65)(v4, local_28c8);
                v6 = v_fsub32x4(*(uint128_t *)local_28c8, *(uint128_u *)a1);
                v7 = v_fmul32x4(v6, v6);
                v8 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 66))(v4)) + 2.0f;
                if (v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) break;
            }
            v3 = v3 + 1;
            if ((uint32_t)v2 == v3) {
                return NULL;
            }
        }
    }
    if ((uint32_t)v3 == (uint32_t)v2) {
        return NULL;
    }
    *(uint32_u *)&local_2428[368] = 0;
    *(uint128_u *)&local_2428[376] = 0;
    *(ptr_u *)&local_2428[392] = local_2298;
    *(uint32_u *)&local_2428[384] = 6;
    *(uint64_u *)&local_2298[48] = 128;
    *(uint32_u *)&local_2298[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_2dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_2dc8 + 30) != 3) {
        memcpy(local_28c8, local_2dc8, 1280);
    } else {
        v9 = *(uint32_u *)&local_2dc8[36];
        *(v256_u *)local_28c8 = *(v256_u *)local_2dc8;
        *(uint64_u *)&local_28c8[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_28c8[32] = v9;
            }
            memcpy(local_28a0, local_2da0, v10);
            *(uint32_u *)&local_28c8[36] = v9;
        }
        v11 = *(v256_u *)&local_2da0[1024];
        v12 = *(v256_u *)&local_2da0[1101];
        v13 = *(v256_u *)&local_2da0[1088];
        *(v256_u *)&local_28a0[1056] = *(v256_u *)&local_2da0[1056];
        v14 = *(v256_u *)&local_2da0[1144];
        *(v256_u *)&local_28a0[1101] = v12;
        *(v256_u *)&local_28a0[1088] = v13;
        *(v256_u *)&local_28a0[1024] = v11;
        v15 = *(v256_u *)&local_2da0[1176];
        *(v256_u *)local_2428 = v14;
        v16 = *(v256_u *)&local_2da0[1208];
        *(v256_u *)&local_2428[32] = v15;
        *(v256_u *)&local_2428[64] = v16;
    }
    *(uint64_u *)&local_2dc8[16] = 0;
    *(uint128_t *)local_2dc8 = 0;
    *(uint64_u *)&local_2dc8[24] = 0x20ffffffff;
    *(uint32_u *)&local_2dc8[32] = 0;
    *(ptr_u *)local_28c8 = local_2428;
    *(uint8_t *)&local_2dc8[36] = 0;
    v17 = *(uint128_t *)a1;
    v18 = (void *)sub_144febb80(local_28c8);
    *(uint128_t *)local_2de8 = v_fadd32x4(v17, u128(0x3f000000, 0x0));
    *(uint128_t *)&local_2de8[16] = v_fadd32x4(v17, u128(0x80000000c0000000, 0x8000000080000000));
    local_2df8 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
    sub_1453159b0(v18, local_2de8, &local_2df8);
    *(uint64_u *)&local_28a0[1096] = 160;
    *(ptr_u *)&local_2428[376] = local_2dc8;
    sub_144ec6720();
    v19 = *(uint16_u *)&local_2dc8[28];
    v20 = (uint32_t)v19 << 6;
    v21 = (struct s_1411ea910_35 *)sub_144f97130(v20);
    if (__builtin_expect(!!(v19 != 0 && v21 != NULL), 1)) {
        v22 = ((char *)((void *)v21)) + v20;
        v23 = v21;
        do {
            *(v256_u *)(((char *)((void *)v23)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v23 = v256(0, 0, 0, 0);
            v23->f0x20_64 = 0xffffffff00000000;
            v23->f0x28_16 = 0xffff;
            v23 = ((struct s_1400dd220_37 *)(((char *)((void *)v23)) + 64));
        } while (v23 != v22);
    }
    *(ptr_u *)local_2dc8 = v21;
    sub_144ec6670();
    *(uint8_t *)&local_2dc8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_28c8)), ((void *)(*(uint64_u *)local_2dc8)), *(uint16_u *)&local_2dc8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_28c8 + 16) = local_2dc8;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_28c8)), 0) == 0) {
        v24 = NULL;
    } else if (*(uint16_u *)&local_2dc8[30] == 0) {
        v24 = NULL;
    } else {
        v25 = 0;
        for (;;) {
            v26 = *(uint64_u *)local_2dc8 + (v25 << 6) + 32;
            v27 = *(uint32_u *)v26;
            v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v27 << 4);
            if (*(uint16_u *)(v28 + 8) != (uint16_t)(v27 >> 16) || *(uint64_u *)v28 == 0) goto continue_b33;
            v24 = (struct s_1411ea910_38 *)sub_14540d1f0(v27);
            if (v24 == NULL) goto continue_b33;
            if (v24->f0x30_8 != 2) {
                v24 = (struct s_1411ea910_38 *)sub_14540d1f0(*(uint32_u *)v26);
                for (;;) {
                    v29 = v24->f0x9c_32;
                    v30 = (struct s_1411ea910_39 *)sub_144de6230(v29);
                    if (v30 != NULL) {
                        v24 = (struct s_1411ea910_38 *)v30;
                    } else {
                        break;
                    }
                }
                if (v24->f0x30_8 != 2) goto continue_b33;
                v31 = v29;
            } else {
                v31 = v24->f0x9c_32;
            }
            v32 = (struct s_1411ea910_40 *)sub_144ff6d00(v31);
            if (v32 != NULL && v32->f0x18_32 != -1) break;
        continue_b33:
            v25 = v25 + 1;
            if (v25 >= *(uint16_u *)&local_2dc8[30]) {
                v24 = NULL;
                break;
            }
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_2dc8)));
    *(uint64_u *)&local_2298[48] = 128;
    *(uint32_u *)&local_2428[388] = 0;
    v33 = *(uint64_u *)&local_2428[392];
    if (__builtin_expect(!!((uint64_t)local_2298 != v33 && v33 != 0), 0)) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_2428[384] = 6;
    *(uint64_u *)&local_2428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_28c8)));
    return (void *)v24;
}

int32_t sub_1411eae30(struct class_146415300 *a1, struct s_1411eae30_1 *a2, struct s_1411eae30_2 *a3, struct s_1411eae30_3 *a4)
{
    struct s_1411eae30_32 *v1;
    uint8_t v2, v12, v14, v17, v20, v21, v34, v49, v54, v77, v78, v82, v84;
    int32_t v3, v11;
    uint64_t v4, v15, v18, v22, v23, v24, v25, v28, v45, v48, v51, v52, v56, v66, v69, v70, v71, v72,
        v75, v80, v83, v89;
    uint16_t v5;
    uint32_t v6, v7, v50, v55, v74, v86, v87, v88;
    struct s_1411eae30_34 *v8, *v91;
    struct s_143d470a0_0 *v9;
    uint128_t v10, v26, v29, v30, v35, v36, v37, v38, v41, v42, v43, v44, v47, v53, v57, v59, v60, v61,
        v62, v63;
    int64_t v13;
    void *v16, *v76, *v85, *v90;
    float v19, v31, v32, v33, v39, v40, v58, v64, v65;
    bool v27, v73;
    struct s_1411eae30_38 *v46;
    struct s_1411eae30_36 *v67, *v81;
    struct s_1411eae30_37 *v68;
    struct s_1411eae30_3 *v79;
    v256_t v92;
    uint8_t local_748[76];
    uint32_t local_6fc;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint8_t local_690[520];
    uint8_t local_488[1040];

    if (a4 == NULL) {
        return 0;
    }
    local_6fc = 0;
    a1->f0x3bc_8 = (uint8_t)sub_1411dda40(a1->f0x2d8_32, &local_6fc, local_488, local_690, ((uint64_t)(a2)));
    v1 = (struct s_1411eae30_32 *)sub_1401d6090(((struct class_146413570 *)(a1)));
    v2 = a1->f0x3bc_8;
    if (v2 == 20 || v2 == 0) {
        a4->f0x965_8 = 0;
        a4->f0x966_16 = 0;
        if ((v1->f0x3d8_8 & 1) == 0 || (a2->f0x1_8 & 1) == 0) {
            a1->f0x2b3_8 = a1->f0x2b3_8 & 0xbf;
        } else {
            a1->f0x2b3_8 = a1->f0x2b3_8 | 0x40;
        }
        v3 = local_6fc;
        v4 = ((struct class_146415300 *)(a1))->sub_14157ec90(a2->f0x0_32, local_488, (uint32_t)v3);
        v5 = 1;
        if ((uint8_t)v4 == 0 && ((~v1->f0x3d0_32 & 0x4000400) != 0 || (a2->f0x0_32 & 0x25) != 4)) {
            v5 = (uint32_t)*(uint16_u *)(a1->f0x2c0_64 + 2408) & 0xfffffffe;
        }
        a4->f0x968_16 = v5;
        v6 = ((a2->f0x0_32 & 4) << 26) | (a1->f0x2b0_32 & 0xefffffff);
        a1->f0x2b0_32 = v6;
        v7 = (v6 & 0xffffffef) | (a2->f0x0_32 & 0x10);
        a1->f0x2b0_32 = v7;
        a1->f0x2b0_32 = ((a2->f0x0_32 << 22) & 0x80000000) | (v7 & 0x7fffffff);
        v8 = (struct s_1411eae30_34 *)a1->f0x2f0_64;
        if (v8 != NULL) {
            v9 = (struct s_143d470a0_0 *)sub_1409eaef0(v8->f0x9c_32);
            if (v9 != NULL) {
                if (v3 == 0) {
                    v10 = 0;
                } else if (*(int8_t *)(local_748 + ((int64_t)v3 << 3) + 177) > -1) {
                    v10 = 0;
                } else {
                    v10 = *(uint128_t *)(local_748 + (((int64_t)v3 - 1) << 4) + 704);
                    local_6a8 = v10;
                    sub_143d470a0(v9, &local_6a8);
                }
                *(uint128_t *)(((char *)((void *)a1)) + 672) = v10;
            }
        }
        v11 = v3 < 65 ? v3 : 65;
        a1->f0x3a0_f32 = a2->f0x8c0_f32 + 0.25f;
        a1->f0x39c_32 = 0;
        if (v3 == 0 || a1->f0x3bc_8 == 20) {
            v12 = a4->f0x965_8;
            if (v12 > 64) {
                v13 = __clobbered_rdx;
                v14 = v12;
            } else {
                *(uint128_t *)(((char *)((void *)a4)) + ((uint32_t)v12 << 4)) = *(uint128_t *)(((char *)((void *)a1)) + 576);
                *(uint64_u *)(((char *)((void *)a4)) + ((uint64_t)a4->f0x965_8 << 3) + 1040) = 0;
                v15 = a4->f0x965_8;
                v16 = ((char *)((void *)a4)) + (v15 << 2);
                *(uint32_u *)(((char *)(v16)) + 1560) = 0;
                *(uint32_u *)(((char *)(v16)) + 1820) = 0;
                *(uint32_u *)(((char *)(v16)) + 2080) = 0;
                *(uint8_t *)(((char *)((void *)a4)) + v15 + 2340) = 0;
                v17 = a4->f0x965_8 + 1;
                a4->f0x965_8 = v17;
                v13 = __clobbered_rdx;
                v14 = v17;
            }
        } else {
            v18 = a1->f0x2f0_64;
            v19 = (float)(int32_t)(uint32_t)v1->f0x465_8 * 0.039215688f;
            if (v18 == 0) {
                v20 = (v3 > 65) | ((a2->f0x0_8 & 1) == 0);
                *(uint8_t *)&local_748[75] = v20;
                if (v20 == 0) {
                    v21 = *(uint32_u *)(local_748 + ((int64_t)v11 << 3) + 176);
                    v22 = ((int64_t)v11 - 1) << 4;
                    v23 = (uint64_t)local_748 + v22;
                    v24 = *(uint64_u *)(v23 + 708);
                    v25 = v23 + 704;
                    v26 = *(uint32_u *)v25;
                    v27 = (v1->f0x3d0_8 & 4) == 0;
                    local_6b8 = v_shuffle32x4(v_shuffle32x4(insert128(v26, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v26, 0, 1, 2, 4);
                    sub_1434e9540(a1, v21, ((struct s_140005a50_0 *)(&local_6b8)), v27);
                    v28 = v1->f0x3d0_64;
                    if (((uint8_t)v28 & 4) != 0) {
                        v29 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 576), *(uint128_u *)v25);
                        v30 = v_fmul32x4(v29, v29);
                        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                        v32 = as_f32(rsqrtss(as_u32(v31)));
                        v33 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32)));
                        if (__builtin_expect(!!(!(0.05f > v33)), 0)) {
                            if (__builtin_expect(!!((!((v28 >> 42) & 1) | (v19 > v33)) == 0), 0)) {
                                a1->f0x3bc_8 = 24;
                                goto L_b65;
                            }
                            a1->f0x2b0_8 = a1->f0x2b0_8 & 0xfd;
                            v34 = 1;
                            goto L_b27;
                        }
                    }
                }
                v34 = 0;
            L_b27:
                v18 = a1->f0x2f0_64;
            } else {
                *(uint8_t *)&local_748[75] = 1;
                v34 = 0;
            }
            sub_142026f30(a4, (uint32_t)v3, local_488, local_690, ((uint64_t)(a2)), ((uint64_t)(a3)), (uint8_t)((v1->f0x3d0_32 >> 20) & 1), v18);
            if (__builtin_expect(!!(v34 != 0), 0)) {
                v35 = *(uint128_t *)(((char *)((void *)a1)) + 576);
                v36 = *(uint128_t *)(((char *)((void *)a4)) + ((uint32_t)a4->f0x965_8 << 4) - 16);
                v37 = v_fsub32x4(v35, v36);
                v38 = v_fmul32x4(v37, v37);
                v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                v40 = as_f32(rsqrtss(as_u32(v39)));
                if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39)) > v19) {
                    v41 = v_shuffle32x4(v38, 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = rsqrtps(v43);
                    v35 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v37), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v36);
                }
                v45 = v1->f0x3d0_64;
                if ((v45 >> 20) & 1) {
                    local_6e8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_144dc3790(&local_6e8, &local_6c8);
                    v35 = v_shuffle32x4(v35, local_6c8, 0, 1, 6, 3);
                } else if ((v45 >> 52) & 1) {
                    v46 = (struct s_1411eae30_38 *)sub_144e63d10(a3->f0x9c_32);
                    v47 = v_shuffle64x2(v35, v35, 1, 2);
                    v35 = v_shuffle32x4(v35, insert128(v47, as_u32(as_f32((uint32_t)v47) + *(float_u *)(v46->f0x928_64 + 40)), 0, 32), 0, 1, 4, 3);
                }
                local_6f8 = v35;
                v48 = sub_145edd1e0(a4, &local_6f8);
                v49 = *(uint8_t *)&local_748[75] | (uint8_t)v48;
                *(uint8_t *)&local_748[75] = v49;
                if (v49 != 0) {
                    v13 = __clobbered_rdx;
                } else {
                    v50 = *(uint32_u *)(local_748 + ((int64_t)v11 << 3) + 176);
                    v51 = (uint64_t)local_748 + (((int64_t)v11 - 1) << 4);
                    v52 = *(uint64_u *)(v51 + 708);
                    v53 = *(uint32_u *)(v51 + 704);
                    local_6d8 = v_shuffle32x4(v_shuffle32x4(insert128(v53, v52, 64, 64), (uint128_t)v52, 0, 2, 5, 7), v53, 0, 1, 2, 4);
                    sub_1434e9540(a1, (uint8_t)v50, ((struct s_140005a50_0 *)(&local_6d8)), 1);
                    v13 = v50;
                }
            } else {
                v13 = __clobbered_rdx;
            }
            v54 = a4->f0x965_8;
            if (v54 < 2) {
                v55 = 0;
            } else {
                v56 = (uint32_t)v54 << 4;
                v13 = 16;
                v57 = *(uint128_t *)a4;
                v58 = 0.0f;
                do {
                    v59 = *(uint128_t *)(((char *)((void *)a4)) + v13);
                    v13 = v13 + 16;
                    v60 = v_fsub32x4(v59, v57);
                    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = as_f32(rsqrtss((uint32_t)v63));
                    v65 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v63)), 0, 32) & insert128(v63, as_u32(f32_fma(f32_fma(-0.5f, v64 * v64 * as_f32((uint32_t)v63), 0.5f), v64, v64) * as_f32((uint32_t)v63)), 0, 32)));
                    v58 = v65 + v58;
                    v57 = v59;
                } while (v56 != (uint64_t)v13);
                v55 = as_u32(v58);
            }
            a1->f0x39c_32 = v55;
            v14 = v54;
        }
        if (a1->f0x2f0_64 != 0) {
            if ((a2->f0x0_8 & 8) == 0) {
                a1->f0x2dc_32 = a1->f0x2d8_32;
                a1->f0x2d8_32 = 0;
                v66 = ((uint64_t)(((char *)(sub_141038460(((struct class_1465f5630 *)(a1))))) + 976));
                *(uint8_t *)v66 = *(uint8_t *)v66 & 0xfe;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                return 0;
            }
            v67 = (struct s_1411eae30_36 *)a1->f0x2c8_64;
            if (v67 == NULL) {
                v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
                v69 = v68->f0x20_64;
                for (;;) {
                    if ((uint32_t)v69 == 0xfffffe) break;
                    v13 = (uint32_t)v69;
                    v70 = v13 << 2;
                    v71 = (*(uint32_u *)(v68->f0x28_64 + v70) & 0xffffff) | (v69 & 0xffffffff00000000);
                    v72 = atomic_cas64((uint64_t)&v68->f0x20_64, v69, v71);
                    v73 = v69 == v72;
                    if (v69 == v72) {
                        v74 = atomic_add32((uint64_t)&v68->f0x10_32, 1);
                        v75 = v68->f0x28_64 + v70;
                        *(uint32_u *)v75 = *(uint32_u *)v75 | v68->f0x30_32;
                        v76 = (void *)v68->f0x0_64;
                        if (v76 == NULL) break;
                        v67 = ((struct s_1411e60e0_33 *)(((char *)(v76)) + v68->f0x8_32 * (uint32_t)v69));
                        if (v68->f0x18_64 != 0) {
                            sub_14004c030(v68, v67);
                            v13 = __clobbered_rdx;
                        }
                        v67->f0x965_8 = 0;
                        *(uint32_u *)&v67->f0x966_16 = 0;
                        a1->f0x2c8_64 = (uint64_t)v67;
                        goto L_b46;
                    }
                    v69 = v73 ? v69 : v72;
                }
                __trap("bp");
            }
            v67->f0x965_8 = 0;
            v67->f0x966_16 = 0;
        L_b46:
            v77 = a4->f0x965_8;
            v78 = v77;
            if (v77 != 0) {
                if (v67->f0x965_8 <= 64) {
                    v79 = a4;
                    v80 = 0;
                    do {
                        v81 = (struct s_1411eae30_36 *)a1->f0x2c8_64;
                        v82 = v81->f0x965_8;
                        if (v82 <= 64) {
                            v83 = *(uint64_u *)(((char *)((void *)a4)) + (v80 << 3) + 1040);
                            v84 = *(uint8_t *)(((char *)((void *)a4)) + v80 + 2340);
                            v85 = ((char *)((void *)a4)) + (v80 << 2);
                            v86 = *(uint32_u *)(((char *)(v85)) + 1560);
                            v87 = *(uint32_u *)(((char *)(v85)) + 1820);
                            v88 = *(uint32_u *)(((char *)(v85)) + 2080);
                            *(uint128_t *)(((char *)((void *)v81)) + ((uint32_t)v82 << 4)) = *(uint128_t *)v79;
                            *(uint64_u *)(((char *)((void *)v81)) + ((uint64_t)v81->f0x965_8 << 3) + 1040) = v83;
                            v89 = v81->f0x965_8;
                            v90 = ((char *)((void *)v81)) + (v89 << 2);
                            *(uint32_u *)(((char *)(v90)) + 1560) = v86;
                            *(uint32_u *)(((char *)(v90)) + 1820) = v87;
                            *(uint32_u *)(((char *)(v90)) + 2080) = v88;
                            *(uint8_t *)(((char *)((void *)v81)) + v89 + 2340) = v84;
                            v81->f0x965_8 = v81->f0x965_8 + 1;
                            v81->f0x966_16 = v81->f0x966_16 | (uint16_t)v83;
                            v78 = a4->f0x965_8;
                        }
                        v80 = v80 + 1;
                        v79 = ((struct s_1411e8160_48 *)(((char *)((void *)v79)) + 16));
                    } while (v80 < v78);
                }
            }
            v91 = (struct s_1411eae30_34 *)a1->f0x2f0_64;
            v92 = *(v256_u *)(((char *)((void *)v91)) + 96);
            *(v256_u *)(((char *)((void *)a1)) + 464) = *(v256_u *)(((char *)((void *)v91)) + 64);
            *(v256_u *)(((char *)((void *)a1)) + 496) = v92;
            a1->f0x3b6_16 = 0;
            v14 = a4->f0x965_8;
        }
        a1->f0x2dc_32 = a1->f0x2d8_32;
        a1->f0x2d8_32 = 0;
        return ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(v14 != 0);
    }
L_b65:
    a1->f0x2dc_32 = a1->f0x2d8_32;
    a1->f0x2d8_32 = 0;
    return 0;
}

struct class_146414080 *class_146414080::ctor(struct class_1461bf888 *a2)
{
    float v1;
    uint64_t v2, v3, v4, v5;

    ((struct class_14640da50 *)((struct class_14640da50 *)this))->ctor(a2);
    this->vt = ((struct class_146414080_vtbl *)((void *)&g_146414080));
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_8 = 0;
    v1 = *(float_u *)&g_14908fd28;
    this->f0x34c_f32 = v1;
    this->f0x350_f32 = v1;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    this->f0x348_f32 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (v1 - v1) * 3.051851e-5f, v1);
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 852)));
    this->f0x35c_64 = 0;
    this->f0x364_16 = 0;
    this->f0x390_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 880) = v256(0, 0, 0, 0);
    sub_1411e7630(this, a2);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xf0;
    if (__builtin_expect(!!((*(uint8_t *)&g_14a95502e & 1) == 0), 0)) {
        v4 = atomic_or64((uint64_t)&g_14a955028, 0x1000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x1000000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a8, 0x1000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_14640da50 *class_14640da50::ctor(struct class_1461bf888 *a2)
{
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14640da50_vtbl *)((void *)&g_14640da50));
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 464)));
    *(uint128_u *)(((char *)((void *)this)) + 520) = 0;
    this->f0x21c_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    this->f0x2a8_8 = 0;
    this->f0x2b0_64 = 0xbf8000003f000000;
    this->f0x310_64 = 0;
    this->f0x318_16 = 0;
    this->f0x31c_64 = 0;
    this->f0x324_16 = 0;
    sub_1411eb870(this);
    return this;
}

void sub_1411eb870(struct class_14640da50 *a1)
{
    a1->f0x218_32 = 0;
    a1->f0x2b8_32 = 0;
    a1->f0x1c8_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 576) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a1->f0x290_8 != 0), 0)) {
        a1->f0x290_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x278_8 != 0), 0)) {
        a1->f0x278_8 = 0;
    }
    a1->f0x1c9_16 = 0;
    a1->f0x2bd_16 = 0;
    a1->f0x328_8 = 0;
    a1->f0x300_64 = 0;
    a1->f0x2c0_64 = 0;
    a1->f0x2c8_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 716) = 0;
    a1->f0x2dc_32 = 0;
    if (a1->f0x2a8_8 == 0) {
        a1->f0x2a8_8 = 1;
    }
    a1->f0x260_32 = 0;
    a1->f0x308_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 544) = 0;
    a1->f0x230_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 736) = v256(0, 0, 0, 0);
    a1->f0x329_32 = 0x1000000;
    return;
}

int32_t class_146415300::vf165(struct s_140001440_32 *a2)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = a2->f0x9c_32;
    if (sub_144dd7510(v1) != 0) {
        if ((uint8_t)sub_140b2f3a0(v1) == 0) {
            sub_144ecf9b0();
            return 0;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 7);
    sub_144ecf9b0();
    return 0;
}

struct class_14640dfd0 *class_14640dfd0::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_14640da50 *)((struct class_14640da50 *)this))->ctor(a2);
    this->vt = ((struct class_14640dfd0_vtbl *)((void *)&g_14640dfd0));
    this->f0x385_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 868) = v256(0, 0, 0, 0);
    this->f0x388_32 = 0xffffffff;
    this->f0x390_64 = 0;
    this->f0x398_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 944) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x101;
    if ((*(uint8_t *)&g_14a955030 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 2);
    }
    if (__builtin_expect(!!((*(uint8_t *)&g_14a9550b0 & 2) == 0), 0)) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 2);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

void sub_1411eba70(struct class_146415300 *a1, struct s_1411eba70_1 *a2, uint128_t a3)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = a1->f0x340_32;
    if (v1 <= 3) {
        v2 = a2->f0x0_64;
        a1->f0x340_32 = v1 + 1;
        v3 = a2->f0x8_32;
        v4 = ((char *)((void *)a1)) + ((int64_t)v1 << 4);
        *(uint64_u *)(((char *)(v4)) + 768) = v2;
        *(uint32_u *)(((char *)(v4)) + 776) = v3;
        *(uint32_u *)(((char *)(v4)) + 780) = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32);
    }
    return;
}

void sub_1411ebae0(struct class_146415e10 *a1, struct s_1411ebae0_1 *a2)
{
    int16_t v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint16_u *)(((char *)(sub_1401d6090(((struct class_146413570 *)(a1))))) + 910);
    v2 = (uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a2->f0x20_64))) == 0 ? (int32_t)v1 : (v1 < 250 ? (int32_t)v1 : 250);
    sub_1411e61f0(((struct class_1465f5630 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

uint64_t class_146415e10::vf149(struct s_1400016d0_33 *a2, struct s_1411ebb40_2 *a3, uint128_t a4)
{
    struct class_146415e10 *self = this;
    struct s_1411ebb40_32 *v1;
    struct s_1411ed930_1 *v2;
    struct s_1411ebb40_33 *v3;
    uint64_t v4, v5, v17, v26, v55, v57, v83, v88, v90, v94, v103, v108, v113, v119, v124, v133, v143,
        v145;
    void *v6, *v11, *v16, *v29, *v30, *v53, *v58, *v59, *v60, *v74, *v101, *v104, *v120, *v134, *v135,
        *v136;
    uint32_t v7, v9, v15, v19, v20, v25, v32, v37, v44, v50, v76, v79, v96, v97, v98, v121, v122, v127,
        v138;
    uint8_t v8, v24, v27, v28, v52, v54, v77, v85, v86, v87, v89, v91, v111, v112;
    float v10, v34, v126, v131, v132;
    struct s_1453a7f50_0 *v12;
    struct s_1411ebb40_60 *v13;
    struct s_1411ebb40_59 *v14;
    struct s_1411ebb40_52 *v18, *v95;
    struct s_1411ebb40_35 *v21;
    struct s_1411edba0_0 *v22;
    struct s_1411ebb40_36 *v23;
    uint128_t v31, v35, v38, v39, v40, v41, v42, v49, v51, v56, v61, v62, v65, v66, v67, v68, v69, v70,
        v71, v100, v102, v125, v128, v129, v130, v139, v140;
    struct s_1411ebb40_37 *v33;
    struct s_1411ebb40_40 *v36;
    struct s_1411ebb40_41 *v43, *v46, *v47;
    struct s_1411ebb40_62 *v45, *v48;
    uint16_t v63, v93, v105, v109;
    struct s_1411ebb40_43 *v64;
    struct s_1411ebb40_56 *v72;
    uint32_t v73, v114, v116, v117, v137, v142, v144;
    struct s_1411ebb40_57 *v75;
    struct s_1411ebb40_58 *v78;
    struct s_1411ebb40_44 *v80;
    struct s_144f02e70_0 *v81;
    struct s_144f02e70_0 *v82;
    struct s_1411ebb40_45 *v84;
    struct s_1411ebb40_46 *v92;
    struct s_1411ebb40_48 *v99;
    struct s_1411ebb40_49 *v106;
    struct s_1411ebb40_50 *v107;
    struct s_1411ed8d0_1 *v110;
    struct s_1411ebb40_53 *v115;
    struct s_1411ebb40_54 *v118;
    struct s_1411ebb40_51 *v123;
    v256_t v141;
    uint8_t local_1e8[72];
    uint8_t local_19c[16];
    uint32_t local_18c;
    uint8_t local_188[16];
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[128];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, local_b8);
    v1 = (struct s_1411ebb40_32 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_1411ed930_1 *)sub_1453a7e30(v1, 0);
    v3 = (struct s_1411ebb40_33 *)((void * (*)(FD_ANYARGS))sub_141038460)(self, 0);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return (uint64_t)v3;
    }
    sub_1411ed930(((struct s_1411ed930_0 *)(a3)), v2);
    if (v3->f0x391_8 == 1) {
        v4 = (uint64_t)v3 + 800;
        v5 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) != 0 ? v4 : (uint64_t)local_b8;
    } else {
        v5 = (uint64_t)local_b8;
    }
    v6 = ((char *)((void *)self)) + 544;
    *(uint128_t *)local_178 = *(uint128_t *)v5;
    v7 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6));
    v8 = (uint8_t)v7 & 7;
    *(uint32_u *)&local_19c[12] = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
    if (v8 == 7) {
        sub_1451b9ca0(((char *)((void *)self)) + 528, local_178);
    }
    *(uint128_t *)a3 = *(uint128_t *)v6;
    sub_140edbd60(a2, ((struct s_140ddc830_2 *)(a3)), v3->f0x36c_32);
    if (v3->f0x397_8 == 1) {
        a3->f0xcd_8 = a3->f0xcd_8 | 0x40;
        a3->f0xc0_8 = a3->f0xc0_8 | 2;
    }
    v9 = self->f0x2b0_32;
    if ((v9 >> 24) & 1) {
        a3->f0x1c28_32 = 0x40c00000;
        self->f0x2b0_32 = v9 & 0xfeffffff;
    }
    v10 = v3->f0x37c_f32;
    *(ptr_u *)&local_19c[4] = v2;
    if (v10 > 0.0f) {
        a3->f0x1c28_f32 = v10;
    }
    if ((v3->f0x3d8_8 & 1) != 0) {
        a3->f0xc7_8 = a3->f0xc7_8 & 0xef;
    }
    v11 = ((char *)((void *)v3)) + 976;
    *(ptr_u *)&local_178[40] = v11;
    sub_1411ee0a0(v11, ((struct s_1411ee0a0_1 *)(local_138)));
    v12 = ((struct s_1453a7f50_0 *)(*(ptr_u *)&local_19c[4]));
    a3->f0xc0_64 = a3->f0xc0_64 | *(uint64_u *)local_138;
    a3->f0xc8_32 = a3->f0xc8_32 | *(uint32_u *)&local_138[8];
    a3->f0xcc_8 = a3->f0xcc_8 | *(uint8_t *)&local_138[12];
    a3->f0xcd_8 = a3->f0xcd_8 | *(uint8_t *)&local_138[13];
    a3->f0xce_8 = a3->f0xce_8 | *(uint8_t *)&local_138[14];
    sub_1453a7f50(v12, ((struct s_1453a7f50_1 *)(local_138)));
    a3->f0xc0_64 = a3->f0xc0_64 | *(uint64_u *)local_138;
    a3->f0xc8_32 = a3->f0xc8_32 | *(uint32_u *)&local_138[8];
    a3->f0xcc_8 = a3->f0xcc_8 | *(uint8_t *)&local_138[12];
    a3->f0xcd_8 = a3->f0xcd_8 | *(uint8_t *)&local_138[13];
    a3->f0xce_8 = a3->f0xce_8 | *(uint8_t *)&local_138[14];
    sub_1411edd90(((char *)((void *)v3)) + 984, ((struct s_1411edd90_1 *)(local_138)));
    a3->f0xc0_64 = a3->f0xc0_64 | *(uint64_u *)local_138;
    a3->f0xc8_32 = a3->f0xc8_32 | *(uint32_u *)&local_138[8];
    a3->f0xcc_8 = a3->f0xcc_8 | *(uint8_t *)&local_138[12];
    a3->f0xcd_8 = a3->f0xcd_8 | *(uint8_t *)&local_138[13];
    a3->f0xce_8 = a3->f0xce_8 | *(uint8_t *)&local_138[14];
    if (v3->f0x304_32 == 0x3b8f078a) {
        v13 = (struct s_1411ebb40_60 *)sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (v13 != NULL) {
            if ((uint8_t)sub_144ff6c80(v13->f0x30_8, v13->f0x9c_32) == 0) {
                a3->f0xce_8 = a3->f0xce_8 | 0x10;
            }
        }
    }
    if ((a3->f0xcb_8 & 0x60) != 0) {
        sub_1402c1010(((struct s_1400095e0_35 *)(local_138)));
        *(uint128_t *)local_138 = *(uint128_t *)local_178;
        *(uint8_t *)&local_138[20] = *(uint8_t *)&local_138[20] | 3;
        if ((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_138))) != 0) {
            a3->f0xcb_8 = a3->f0xcb_8 & 0x9f;
        }
    }
    if ((*(uint8_t *)(*(uint64_u *)&local_178[40] + 7) & 8) != 0) {
        v14 = (struct s_1411ebb40_59 *)v1->f0x11e8_64;
        if (v14 != NULL) {
            if ((uint8_t)sub_14047f810(v14->f0x2748_32, v14->f0x2760_8, 100) != 0) {
                if (v14->f0x2810_f32 > 3.0f) {
                    a3->f0xc9_8 = a3->f0xc9_8 | 0x10;
                }
            }
        }
    }
    if ((a3->f0xcc_8 & 2) != 0) {
        *(uint128_t *)(((char *)((void *)a3)) + 128) = *(uint128_t *)(((char *)((void *)self)) + 672);
    }
    v15 = a2->f0x9c_32;
    *(ptr_u *)&local_178[24] = ((char *)((void *)a3)) + 192;
    v16 = (void *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(v15))));
    if (v16 != NULL) {
        VCALL(v16, 148)(v16, local_138);
        a3->f0xc0_64 = a3->f0xc0_64 | *(uint64_u *)local_138;
        a3->f0xc8_32 = a3->f0xc8_32 | *(uint32_u *)&local_138[8];
        a3->f0xcc_8 = a3->f0xcc_8 | *(uint8_t *)&local_138[12];
        a3->f0xcd_8 = a3->f0xcd_8 | *(uint8_t *)&local_138[13];
        a3->f0xce_8 = a3->f0xce_8 | *(uint8_t *)&local_138[14];
    }
    v17 = sub_144dd79f0(a2->f0x9c_32);
    sub_1453a7ea0(((struct s_1453a7ea0_0 *)(v17 + 160)), ((void *)(*(uint64_u *)&local_178[24])));
    if ((v3->f0x3da_8 & 4) != 0) {
        v18 = (struct s_1411ebb40_52 *)self->f0x18_64;
        if (v18 != NULL) {
            v19 = v18->f0xd0_32;
            if ((v19 & 0x7ff) != 240) {
                if ((int32_t)(v19 << 21) >> 21 == 257) {
                    sub_1411ee4b0(((struct s_1411ee4b0_0 *)(v18)), ((struct s_1411eec00_0 *)(a3)));
                }
            } else {
                sub_1411ee4b0(((struct s_1411ee4b0_0 *)(v18)), ((struct s_1411eec00_0 *)(a3)));
            }
        }
    }
    v20 = a2->f0x9c_32;
    *(ptr_u *)&local_1e8[64] = v3;
    *(ptr_u *)&local_178[32] = v1;
    v21 = (struct s_1411ebb40_35 *)sub_144fa1860(v20);
    v22 = (struct s_1411edba0_0 *)sub_144dd79f0(v20);
    v23 = (struct s_1411ebb40_36 *)sub_145238d70(v20);
    *(ptr_u *)&local_1e8[56] = ((char *)((void *)v3)) + 984;
    v24 = v3->f0x3d8_32;
    if ((v24 & 1) != 0) {
        if (((a2->f0xe8_32 >> 18) & 0xf) - 1 <= 4 && v23->f0x58_32 != -1 && v23->f0x5c_32 != 0xffff && (v23->f0x74_8 & 1) != 0 && (~a2->f0xa4_32 & 0x7ffe) != 0) {
            v25 = a2->f0xa0_32;
            v26 = sub_144d9d7a0((uint16_t)v25, v25 >> 16);
            if ((v24 & 0xc) != 0 && (uint8_t)v26 != 0) {
                a3->f0xc5_8 = a3->f0xc5_8 | 4;
            }
        }
    }
    a3->f0xc1_8 = a3->f0xc1_8 | 0x20;
    v27 = (a3->f0xca_8 & 0xdf) | ((v21->f0xe58_8 >> 1) & 0x20);
    a3->f0xca_8 = v27;
    v28 = self->f0x3b9_8;
    if (v28 == 1) {
        a3->f0xc2_8 = a3->f0xc2_8 | 2;
        v29 = *(ptr_u *)&local_1e8[56];
    } else {
        v29 = *(ptr_u *)&local_1e8[56];
        if (v28 == 2) {
            a3->f0xc2_8 = a3->f0xc2_8 | 0x22;
        } else if (v28 == 3) {
            a3->f0xc2_8 = a3->f0xc2_8 | 0x22;
            a3->f0xca_8 = v27 | 1;
            a3->f0xc3_8 = a3->f0xc3_8 | 4;
            a3->f0xce_8 = a3->f0xce_8 | 0x10;
            a3->f0xca_8 = v27 | 0x41;
            a3->f0x1c38_32 = v3->f0x354_32;
            if ((v3->f0x3db_8 & 2) != 0) {
                v30 = *(ptr_u *)&local_178[24];
                *(uint8_t *)v30 = *(uint8_t *)v30 & 0xf9;
            }
        }
    }
    a3->f0x1c30_32 = (uint32_t)sub_1405a6990(self->f0x3b9_8);
    if ((uint8_t)sub_1411edaa0(a2->f0x9c_32, a2->f0xe8_32) == 0 && self->f0x3b9_8 < 3) {
        a3->f0xc0_8 = a3->f0xc0_8 | 6;
        a3->f0xcd_8 = a3->f0xcd_8 | 0x40;
    }
    ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, *(uint64_u *)&local_1e8[64] + 96,   &v31);
    if (1.501f > as_f32((uint32_t)v31)) {
        a3->f0xc5_8 = a3->f0xc5_8 | 2;
    }
    if (0.1f >= as_f32((uint32_t)v31)) {
        v32 = 0;
    } else if (1.5f >= as_f32((uint32_t)v31)) {
        v32 = 1;
    } else {
        v32 = (uint32_t)!(2.5f >= as_f32((uint32_t)v31)) + 2;
    }
    v33 = ((struct s_1401a8010_41 *)(*(ptr_u *)&local_19c[4]));
    a3->f0x1bf8_32 = v32;
    if ((int8_t)v33->f0x91_8 < 0) {
        a3->f0x1c00_32 = 0;
        v34 = 0.0f;
    } else {
        a3->f0x1c00_f32 = 0.017453292f * *(float_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(v22)), 0))) + 28);
        v34 = 0.017453292f * *(float_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(v22)), 0))) + 32);
    }
    a3->f0x1c04_f32 = v34;
    a3->f0xd0_32 = v3->f0x360_32;
    ((void (*)(FD_ANYARGS))sub_1411edba0)(v22,   &v35);
    a3->f0x1bfc_f32 = as_f32((uint32_t)v35) * 0.017453292f;
    a3->f0x1c08_f32 = (float)(int32_t)(uint32_t)v3->f0x466_8;
    a3->f0x1c0c_32 = v3->f0x358_32;
    a3->f0x1c10_64 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v3->f0x464_32)), u128(0x3d20a0a13d20a0a1, 0x3d20a0a13d20a0a1));
    a3->f0xb0_64 = v3->f0x364_64;
    v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v37 = (uint32_t)(((uint64_t)a2 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
    a3->f0xce0_32 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
    *(uint128_t *)(((char *)((void *)a3)) + 64) = v_shuffle32x4(*(uint128_u *)&self->f0x35c_32, (uint128_t)self->f0x35c_32, 0, 1, 5, 4);
    a3->f0xce8_64 = 0;
    if ((v3->f0x3d9_8 & 0x10) != 0) {
        v38 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        *(uint128_t *)(((char *)((void *)a3)) + 80) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
    }
    if (v3->f0x395_8 == 1) {
        a3->f0xcb_8 = a3->f0xcb_8 | 0x80;
    }
    v43 = (struct s_1411ebb40_41 *)self->f0x2f0_64;
    if (v43 != NULL) {
        if (v43->f0x30_8 == 2) {
            v44 = v43->f0x9c_32;
            if ((uint8_t)sub_14041de50(v44) != 0) {
                if (*(uint32_u *)(((char *)(sub_144ff6d00(v44))) + 24) != -1) {
                    a3->f0xce8_64 = (uint64_t)v43;
                    a3->f0xc1_8 = a3->f0xc1_8 | 1;
                }
            }
        }
        v45 = (struct s_1411ebb40_62 *)self->f0x2f8_64;
        v29 = *(ptr_u *)&local_1e8[56];
        if (v45 != NULL) {
            v46 = (struct s_1411ebb40_41 *)self->f0x2f0_64;
            if ((void *)v45 != v46) {
                if (v46->f0x30_8 != 2) {
                    v47 = NULL;
                } else {
                    v47 = (uint8_t)(v46->f0xfa_8 - 12) < 3 ? v46 : NULL;
                }
                if (v45->f0x30_8 != 2) {
                    v48 = NULL;
                } else {
                    v48 = (uint8_t)(v45->f0xfa_8 - 12) < 3 ? v45 : NULL;
                }
                v29 = *(ptr_u *)&local_1e8[56];
                if ((void *)v47 != v48) {
                    if ((uint8_t)sub_14138ba40(v47, v48) != 0) {
                        a3->f0xc1_8 = a3->f0xc1_8 | 2;
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)v29 & 1) != 0) {
        if ((uint8_t)sub_1401ef030(a2->f0x9c_32, 0, 0) == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v49);
            a4 = insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4), f32_min_x86(as_f32((uint32_t)v49), 2.0f))), 0, 32);
        }
    }
    v50 = a2->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v50) != 0) {
        if ((uint8_t)sub_1401ef030(v50, 0, 0) == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v51);
            a4 = insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4), f32_min_x86(as_f32((uint32_t)v51), 1.2f))), 0, 32);
        }
    }
    if (as_f32((uint32_t)a4) > 0.0f) {
        sub_1411f0a40(a4, a2, a3);
        v52 = 0;
    } else {
        if ((self->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
            v53 = (void *)self->f0x2c0_64;
            if (v53 != NULL && (*(uint8_t *)(((char *)(v53)) + 2408) & 1) == 0) {
                v54 = *(uint8_t *)(((char *)(v53)) + 2405);
                if (v54 != 0) {
                    if (v54 == (uint32_t)(int16_t)self->f0x3b6_16) {
                        *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)(((char *)(v53)) + ((uint32_t)v54 << 4) - 16);
                        v52 = 0;
                        goto L_b39;
                    }
                }
            }
        }
        v55 = sub_1411edc60(*(uint32_u *)(self->f0x10_64 + 156), local_138);
        v56 = *(uint128_t *)v23;
        v52 = v55;
        local_a8 = *(uint128_t *)local_178;
        local_98 = v56;
        v57 = sub_140255db0(&local_98, &local_a8);
        v58 = ((char *)((void *)a3)) + 16;
        if ((uint8_t)v57 == 0) {
            *(uint128_t *)v58 = *(uint128_t *)local_178;
        } else if (a3->f0xce8_64 != 0) {
            *(uint128_t *)v58 = *(uint128_t *)local_178;
        } else {
            *(uint128_t *)v58 = *(uint128_t *)v23;
            a3->f0xa8_32 = v23->f0x60_32;
            a3->f0xa0_64 = v23->f0x58_64;
        }
    }
L_b39:
    if (v23->f0x58_32 == -1 || v23->f0x5c_32 == 0xffff) {
        if ((uint8_t)sub_140afc540(v23) != 0 && a3->f0xce8_64 == 0) {
            v59 = ((char *)((void *)a3)) + 16;
            v60 = ((char *)((void *)v23)) + 16;
            v61 = v_fsub32x4(*(uint128_t *)v59, *(uint128_u *)v60);
            v62 = v_fmul32x4(v61, v61);
            if (0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) {
                a3->f0x18_f32 = a3->f0x18_f32 + 1.0f;
                *(uint128_t *)v59 = *(uint128_t *)v60;
            }
        }
    }
    *(uint128_t *)local_188 = *(uint128_t *)(((char *)((void *)self)) + 576);
    v63 = *(uint32_u *)v29;
    v64 = ((struct s_140051bc0_1 *)(*(ptr_u *)&local_19c[4]));
    if (((uint8_t)v63 & 1) != 0) {
        if ((v63 >> 11) & 1) {
            v65 = *(uint128_t *)local_188;
            v66 = v_fsub32x4(v65, *(uint128_u *)local_178);
            v67 = v_fmul32x4(v66, v66);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > 1e-6f) {
                v68 = v_shuffle32x4(v67, 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = rsqrtps(v70);
                *(uint128_t *)local_188 = v_fadd32x4(v_fcmp_olt32x4(0, v70) & v_fmul32x4(v_fmul32x4(v66, u128(0x41a0000041a00000, 0x41a0000041a00000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71)), v65);
                a3->f0xb0_f32 = a3->f0xb0_f32 + 20.0f;
            }
        } else {
            v72 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(a2->f0x9c_32) + 1616)));
            v73 = v72->f0x10_32;
            if (v73 >= 0) {
                v74 = *(ptr_u *)(((char *)((void *)v72)) + ((int64_t)v73 << 3) + 32);
                if (v74 != NULL) {
                    v75 = (struct s_1411ebb40_57 *)VCALL(v74, 61)(v74);
                    if (v75 == NULL) {
                        v76 = 0x1ffff;
                    } else {
                        v77 = v75->f0x30_8;
                        v78 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v77 << 3))));
                        v79 = (uint32_t)(((uint64_t)v75 - v78->f0x0_64) / v78->f0x8_32) & 0x1ffff;
                        v76 = (((uint32_t)v77 & 0x1f) << 17) | v79 | ((*(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2)) << 5) & 0xffc00000);
                    }
                    a3->f0xce4_32 = v76;
                }
            }
            if ((!(3.0f > as_f32((uint32_t)a4)) | v52) == 0) {
                a3->f0xc4_8 = a3->f0xc4_8 | 8;
            }
        }
    }
    if (self->f0x41f_8 == 1 && (uint8_t)(self->f0x3b9_8 - 1) <= 1) {
        if ((uint8_t)sub_140afc540(v23) != 0) {
            *(uint32_u *)&local_188[8] = v23->f0x18_32;
        }
    }
    v80 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v80 != NULL) {
        v81 = (struct s_144f02e70_0 *)sub_144f02de0(a2->f0x9c_32);
        v82 = (struct s_144f02e70_0 *)sub_144f02de0(v80->f0x9c_32);
        if ((void *)v80 == a2) {
            a3->f0xc4_8 = a3->f0xc4_8 | 1;
        } else if (v81 != NULL) {
            v83 = sub_144f02e70(v81, 0);
            if (v82 != NULL) {
                if ((uint32_t)v83 != 255) {
                    if ((uint32_t)v83 == (uint32_t)sub_144f02e70(v82, 0)) {
                        a3->f0xc4_8 = a3->f0xc4_8 | 1;
                    }
                }
            }
        }
    }
    v84 = ((struct s_1411ebb40_45 *)(*(ptr_u *)&local_178[40]));
    a3->f0x1c34_32 = a4;
    v85 = a3->f0xc8_8;
    v86 = ((((v84->f0x2_8 & 1) - 1) ^ v85) & 4) ^ ((v85 & 0xf7) | ((((v84->f0x0_32 >> 15) & 1) - 1) & 8));
    a3->f0xc8_8 = v86;
    v87 = (((uint8_t)(v84->f0x0_64 >> 49) ^ v85) & 0x20) ^ v86;
    a3->f0xc8_8 = v87;
    a3->f0xc8_8 = (((uint8_t)(v84->f0x0_64 >> 51) ^ v85) & 0x40) ^ v87;
    if ((v64->f0x90_8 & 0x20) == 0) {
        a3->f0xc6_8 = a3->f0xc6_8 | 1;
    }
    v88 = class_146415300__vf145(((uint64_t)((struct class_146415300 *)__noarg)), a2);
    v89 = a3->f0xc7_8;
    v90 = *(uint64_u *)&local_1e8[64];
    v91 = (~((uint8_t)v88 ^ v89) & 1) ^ v89;
    a3->f0xc7_8 = v91;
    if (*(uint8_t *)&g_14a94f9c0 == 1) {
        v92 = ((struct s_1400f9670_36 *)(*(ptr_u *)&local_19c[4]));
        a3->f0xc6_8 = a3->f0xc6_8 | 4;
        v93 = v92->f0x90_32;
        v94 = ((uint64_t)(sub_1450b03f0(a2->f0x9c_32)));
        if ((v93 >> 12) & 1 || v94 != 0) {
            v95 = (struct s_1411ebb40_52 *)self->f0x18_64;
            if (v95 == NULL) {
                a3->f0xc7_8 = v91 | 8;
            } else {
                v96 = v95->f0xd0_32;
                if ((v96 & 0x7ff) == 242) {
                    if ((v96 & 0x1fc0000) != 0x80000) {
                        a3->f0xc7_8 = v91 | 8;
                    }
                } else {
                    a3->f0xc7_8 = v91 | 8;
                }
            }
        }
    }
    v97 = a2->f0x9c_32;
    if ((uint8_t)sub_144f474a0(v97, 0) != 0) {
        a3->f0xcb_8 = a3->f0xcb_8 | 0x10;
        v98 = a2->f0x9c_32;
    } else {
        v98 = v97;
    }
    v99 = (struct s_1411ebb40_48 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v98) + 1616))), 207);
    if (*(uint8_t *)&local_19c[12] != 7 && v99 != NULL) {
        if ((uint8_t)sub_1411edcc0(v99->f0xd0_32) != 0) {
            v100 = *(uint128_t *)local_188;
            *(uint128_t *)local_138 = 0;
            local_18c = 0;
            *(uint32_u *)local_19c = 0;
            v101 = ((char *)((void *)v3)) + 816;
            v102 = *(uint128_t *)v101;
            local_78 = v100;
            local_148 = v102;
            sub_1411ef910(((struct class_1463ca1c0 *)(v99)), &local_78, &local_148, ((struct s_140014c20_0 *)(local_138)), ((uint64_t)(&local_18c)), ((uint64_t)(local_19c)));
            v90 = *(uint64_u *)&local_1e8[64];
            *(uint128_t *)v101 = local_148;
            *(uint128_u *)&v3->f0x468_32 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_138, (uint128_t)local_18c, 0, 1, 4, 3), (uint128_t)*(uint32_u *)local_19c, 0, 1, 2, 4);
            v3->f0x3d4_8 = v3->f0x3d4_8 & 0xfe;
        }
    }
    v103 = self->f0x2b8_64;
    v104 = ((char *)((void *)a3)) + 32;
    *(uint128_t *)v104 = *(uint128_t *)(v103 == 0 ? (uint64_t)local_188 : (self->f0x2f0_64 == 0 ? (uint64_t)local_188 : v103));
    *(uint128_t *)(((char *)((void *)a3)) + 48) = *(uint128_t *)(((char *)((void *)v3)) + 816);
    *(uint128_t *)(((char *)((void *)a3)) + 112) = *(uint128_t *)(((char *)((void *)v3)) + 832);
    a3->f0x98_32 = v3->f0x458_32;
    a3->f0x90_64 = v3->f0x450_64;
    a3->f0x9c_8 = v3->f0x45c_8;
    sub_1411ed8d0(((struct s_1411ee470_0 *)(a3)), a2);
    v105 = v3->f0x3c8_16;
    v106 = ((struct s_1403e5eb0_0 *)(*(ptr_u *)&local_178[32]));
    v107 = ((struct s_1411ebb40_50 *)(*(ptr_u *)&local_1e8[56]));
    *(uint64_u *)&local_1e8[64] = v90 + 960;
    if (__builtin_expect(!!(v105 != 0), 0)) {
        v108 = 0;
        v109 = v105;
        for (;;) {
            v110 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_1e8[64] + (v108 << 3))));
            if (v110 != NULL) {
                sub_1411ed8d0(((struct s_1411ee470_0 *)(a3)), v110);
                v109 = v3->f0x3c8_16;
            }
            v108 = v108 + 1;
            if (v108 >= v109) break;
        }
    }
    sub_1411edcd0(self, a2, ((struct s_1411ee470_0 *)(a3)));
    sub_1400f9050(((struct s_1400f9050_0 *)(local_138)), a2);
    if (__builtin_expect(!!(*(uint32_u *)local_138 != 0 || *(uint32_u *)&local_138[4] != 0 || *(uint64_u *)&local_138[16] != 0), 1)) {
        v111 = 0;
    } else {
        v111 = *(uint32_u *)&local_138[8] == 0;
    }
    if (__builtin_expect(!!(v111 == 0 || *(uint32_u *)&local_138[24] != 0 || *(uint32_u *)&local_138[28] != 0 || *(uint64_u *)&local_138[32] != 0 || *(uint32_u *)&local_138[40] != 0), 1)) {
        v112 = 0;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_138[48])) & 7) != 0) {
        v112 = 0;
    } else {
        v112 = *(uint8_t *)&local_138[64] == 0;
    }
    if (v112 == 0) {
        if (v3->f0x3a0_64 == 0) {
            v3->f0x3a0_64 = (uint64_t)sub_1411eda80;
        }
    }
    sub_1411ee230(((struct class_146415300 *)(self)), a2, v106, a3);
    v113 = v3->f0x3a0_64;
    if (__builtin_expect(!!(v113 != 0), 1)) {
        v114 = a3->f0x1c64_32;
        ((fn_t)v113)(a3, 48, a2);
        if ((v107->f0x3_8 & 0x10) != 0) {
            v115 = (struct s_1411ebb40_53 *)self->f0x408_64;
            if (v115 == NULL) {
                v115 = (struct s_1411ebb40_53 *)sub_144f97130(0x3f10);
                if (v115 == NULL) {
                    self->f0x408_64 = 0;
                    goto L_1411ecd7b;
                }
                v115->f0x146_16 = 0xffff;
                *(uint128_t *)(((char *)((void *)v115)) + 32) = 0;
                v115->f0x130_64 = 0;
                v115->f0x144_8 = 0;
                v115->f0x296_16 = 0xffff;
                *(uint128_t *)(((char *)((void *)v115)) + 368) = 0;
                v115->f0x280_64 = 0;
                v115->f0x294_8 = 0;
                v115->f0x3e6_16 = 0xffff;
                *(uint128_t *)(((char *)((void *)v115)) + 704) = 0;
                v115->f0x3d0_64 = 0;
                v115->f0x3e4_8 = 0;
                v115->f0x536_16 = 0xffff;
                *(uint128_t *)(((char *)((void *)v115)) + 1040) = 0;
                v115->f0x520_64 = 0;
                v115->f0x534_8 = 0;
                v115->f0x686_16 = 0xffff;
                *(uint128_t *)(((char *)((void *)v115)) + 1376) = 0;
                v115->f0x684_8 = 0;
                v115->f0x670_64 = 0;
                v115->f0x7d6_16 = 0xffff;
                *(uint128_t *)(((char *)((void *)v115)) + 1712) = 0;
                v115->f0x7c0_64 = 0;
                v115->f0x7d4_8 = 0;
                v115->f0x926_16 = 0xffff;
                *(uint128_t *)(((char *)((void *)v115)) + 2048) = 0;
                v115->f0x910_64 = 0;
                v115->f0x924_8 = 0;
                v115->f0xa76_16 = 0xffff;
                *(uint128_t *)(((char *)((void *)v115)) + 2384) = 0;
                v115->f0xa60_64 = 0;
                v115->f0xa74_8 = 0;
                v115->f0xbc6_16 = 0xffff;
                *(uint128_t *)(((char *)((void *)v115)) + 2720) = 0;
                v115->f0xbb0_64 = 0;
                v115->f0xd16_16 = 0xffff;
                v115->f0xbc4_8 = 0;
                v115->f0xd04_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 3056) = 0;
                v115->f0xd00_32 = 0;
                v115->f0xd14_8 = 0;
                v115->f0xe66_16 = 0xffff;
                v115->f0xe54_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 3392) = 0;
                v115->f0xe50_32 = 0;
                v115->f0xe64_8 = 0;
                v115->f0xfb6_16 = 0xffff;
                v115->f0xfa4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 3728) = 0;
                v115->f0xfa0_32 = 0;
                v115->f0xfb4_8 = 0;
                v115->f0x1106_16 = 0xffff;
                v115->f0x10f4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 4064) = 0;
                v115->f0x10f0_32 = 0;
                v115->f0x1104_8 = 0;
                v115->f0x1256_16 = 0xffff;
                v115->f0x1244_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 4400) = 0;
                v115->f0x1240_32 = 0;
                v115->f0x1254_8 = 0;
                v115->f0x13a6_16 = 0xffff;
                v115->f0x1394_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 4736) = 0;
                v115->f0x1390_32 = 0;
                v115->f0x13a4_8 = 0;
                v115->f0x14f6_16 = 0xffff;
                v115->f0x14e4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 5072) = 0;
                v115->f0x14e0_32 = 0;
                v115->f0x14f4_8 = 0;
                v115->f0x1646_16 = 0xffff;
                v115->f0x1634_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 5408) = 0;
                v115->f0x1630_32 = 0;
                v115->f0x1644_8 = 0;
                v115->f0x1796_16 = 0xffff;
                v115->f0x1784_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 5744) = 0;
                v115->f0x1780_32 = 0;
                v115->f0x1794_8 = 0;
                v115->f0x18e6_16 = 0xffff;
                v115->f0x18d4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 6080) = 0;
                v115->f0x18d0_32 = 0;
                v115->f0x18e4_8 = 0;
                v115->f0x1a36_16 = 0xffff;
                v115->f0x1a24_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 6416) = 0;
                v115->f0x1a20_32 = 0;
                v115->f0x1a34_8 = 0;
                v115->f0x1b86_16 = 0xffff;
                v115->f0x1b74_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 6752) = 0;
                v115->f0x1b70_32 = 0;
                v115->f0x1b84_8 = 0;
                v115->f0x1cd6_16 = 0xffff;
                v115->f0x1cc4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 7088) = 0;
                v115->f0x1cc0_32 = 0;
                v115->f0x1cd4_8 = 0;
                v115->f0x1e26_16 = 0xffff;
                v115->f0x1e14_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 7424) = 0;
                v115->f0x1e10_32 = 0;
                v115->f0x1e24_8 = 0;
                v115->f0x1f76_16 = 0xffff;
                v115->f0x1f64_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 7760) = 0;
                v115->f0x1f60_32 = 0;
                v115->f0x1f74_8 = 0;
                v115->f0x20c6_16 = 0xffff;
                v115->f0x20b4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 8096) = 0;
                v115->f0x20b0_32 = 0;
                v115->f0x20c4_8 = 0;
                v115->f0x2216_16 = 0xffff;
                v115->f0x2204_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 8432) = 0;
                v115->f0x2200_32 = 0;
                v115->f0x2214_8 = 0;
                v115->f0x2366_16 = 0xffff;
                v115->f0x2354_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 8768) = 0;
                v115->f0x2350_32 = 0;
                v115->f0x2364_8 = 0;
                v115->f0x24b6_16 = 0xffff;
                v115->f0x24a4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 9104) = 0;
                v115->f0x24a0_32 = 0;
                v115->f0x24b4_8 = 0;
                v115->f0x2606_16 = 0xffff;
                v115->f0x25f4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 9440) = 0;
                v115->f0x25f0_32 = 0;
                v115->f0x2604_8 = 0;
                v115->f0x2756_16 = 0xffff;
                v115->f0x2744_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 9776) = 0;
                v115->f0x2740_32 = 0;
                v115->f0x2754_8 = 0;
                v115->f0x28a6_16 = 0xffff;
                v115->f0x2894_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x2780) = 0;
                v115->f0x2890_32 = 0;
                v115->f0x28a4_8 = 0;
                v115->f0x29f6_16 = 0xffff;
                v115->f0x29e4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x28d0) = 0;
                v115->f0x29e0_32 = 0;
                v115->f0x29f4_8 = 0;
                v115->f0x2b46_16 = 0xffff;
                v115->f0x2b34_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x2a20) = 0;
                v115->f0x2b30_32 = 0;
                v115->f0x2b44_8 = 0;
                v115->f0x2c96_16 = 0xffff;
                v115->f0x2c84_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x2b70) = 0;
                v115->f0x2c80_32 = 0;
                v115->f0x2c94_8 = 0;
                v115->f0x2de6_16 = 0xffff;
                v115->f0x2dd4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x2cc0) = 0;
                v115->f0x2dd0_32 = 0;
                v115->f0x2de4_8 = 0;
                v115->f0x2f36_16 = 0xffff;
                v115->f0x2f24_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x2e10) = 0;
                v115->f0x2f20_32 = 0;
                v115->f0x2f34_8 = 0;
                v115->f0x3086_16 = 0xffff;
                v115->f0x3074_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x2f60) = 0;
                v115->f0x3070_32 = 0;
                v115->f0x3084_8 = 0;
                v115->f0x31d6_16 = 0xffff;
                v115->f0x31c4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x30b0) = 0;
                v115->f0x31c0_32 = 0;
                v115->f0x31d4_8 = 0;
                v115->f0x3326_16 = 0xffff;
                v115->f0x3314_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x3200) = 0;
                v115->f0x3310_32 = 0;
                v115->f0x3324_8 = 0;
                v115->f0x3476_16 = 0xffff;
                v115->f0x3464_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x3350) = 0;
                v115->f0x3460_32 = 0;
                v115->f0x3474_8 = 0;
                v115->f0x35c6_16 = 0xffff;
                v115->f0x35b4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x34a0) = 0;
                v115->f0x35b0_32 = 0;
                v115->f0x35c4_8 = 0;
                v115->f0x3716_16 = 0xffff;
                v115->f0x3704_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x35f0) = 0;
                v115->f0x3700_32 = 0;
                v115->f0x3714_8 = 0;
                v115->f0x3866_16 = 0xffff;
                v115->f0x3854_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x3740) = 0;
                v115->f0x3850_32 = 0;
                v115->f0x3864_8 = 0;
                v115->f0x39b6_16 = 0xffff;
                v115->f0x39a4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x3890) = 0;
                v115->f0x39a0_32 = 0;
                v115->f0x39b4_8 = 0;
                v115->f0x3b06_16 = 0xffff;
                v115->f0x3af4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x39e0) = 0;
                v115->f0x3af0_32 = 0;
                v115->f0x3b04_8 = 0;
                v115->f0x3c56_16 = 0xffff;
                v115->f0x3c44_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x3b30) = 0;
                v115->f0x3c40_32 = 0;
                v115->f0x3c54_8 = 0;
                v115->f0x3da6_16 = 0xffff;
                v115->f0x3d94_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x3c80) = 0;
                v115->f0x3d90_32 = 0;
                v115->f0x3da4_8 = 0;
                v115->f0x3ef6_16 = 0xffff;
                v115->f0x3ee4_32 = 0;
                *(uint128_t *)(((char *)((void *)v115)) + 0x3dd0) = 0;
                v115->f0x3ee0_32 = 0;
                v115->f0x3ef4_8 = 0;
                v115->f0x0_32 = 0;
                self->f0x408_64 = (uint64_t)v115;
            }
            v116 = a3->f0x1c64_32;
            v115->f0x0_32 = 0;
            if (v114 < v116) {
                v117 = 0;
                v118 = ((struct s_14001b020_1 *)(((char *)((void *)a3)) + (int64_t)v114 * 336 + 7592));
                v119 = v116 - (int64_t)v114;
                do {
                    v120 = ((char *)((void *)v115)) + (int64_t)v117 * 336;
                    memcpy(((char *)(v120)) + 16, ((char *)((void *)v118)) - 312, 309);
                    *(uint16_u *)(((char *)(v120)) + 326) = *(uint16_u *)(((char *)((void *)v118)) - 2);
                    *(uint32_u *)(((char *)(v120)) + 336) = v118->f0x8_32;
                    *(uint64_u *)(((char *)(v120)) + 328) = v118->f0x0_64;
                    v115 = (struct s_1411ebb40_53 *)self->f0x408_64;
                    v121 = v115->f0x0_32 + 1;
                    v115->f0x0_32 = v121;
                    v117 = v121;
                    v118 = ((struct s_14001b020_1 *)(((char *)((void *)v118)) + 336));
                    v119 = v119 - 1;
                } while (v119 != 0);
            }
        L_1411ecd7b:
            v122 = v3->f0x47c_32;
            v106 = ((struct s_1403e5eb0_0 *)(*(ptr_u *)&local_178[32]));
            v107 = ((struct s_1411ebb40_50 *)(*(ptr_u *)&local_1e8[56]));
            self->f0x410_32 = *(uint32_u *)&g_14abbef40;
            self->f0x414_32 = v122;
            self->f0x418_8 = 1;
        }
    }
    if (v106->f0x440_8 == 0 && (v107->f0x2_8 & 8) == 0 && v106->f0x446_8 == 0) {
        v123 = (struct s_1411ebb40_51 *)v106->f0x11e8_64;
        if (v123 != NULL) {
            sub_1411f0d90(self, a3, insert128(0x3f800000, as_u32(f32_max_x86(1.0f, (float)(int64_t)(uint64_t)v123->f0x93c_32 * 0.001f)), 0, 32), *(uint64_u *)&local_1e8[64]);
        }
    }
    *(uint128_t *)(((char *)((void *)a3)) + 96) = v_shuffle32x4((uint128_t)v3->f0x468_64, (uint128_t)v3->f0x468_32, 0, 1, 5, 4);
    v124 = v3->f0x470_64;
    a3->f0xb8_64 = ((uint64_t)(uint32_t)v124 << 32) | (uint32_t)(v124 >> 32);
    ((void (*)(FD_ANYARGS))sub_1411edc00)(a2->f0x9c_32, v106,   &v125);
    v126 = v3->f0x380_f32;
    if (!(as_f32((uint32_t)v125) > 0.0f)) {
        v125 = (uint128_t)as_u32(v126);
    } else if (v126 > 0.0f) {
        v125 = insert128(v125, as_u32(f32_min_x86(as_f32((uint32_t)v125), v126)), 0, 32);
    }
    a3->f0x1c50_32 = v125;
    v127 = v107->f0x0_32;
    if ((v127 >> 23) & 1) {
        v128 = v_fsub32x4(*(uint128_t *)v104, *(uint128_u *)(((char *)((void *)a3)) + 16));
        v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v131 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)));
        v132 = as_f32(rsqrtss(as_u32(v131)));
        a3->f0xd0_f32 = f32_max_x86(a3->f0xd0_f32, f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v131) & as_u32(f32_fma(f32_fma(v132 * v132 * v131, -0.5f, 0.5f), v132, v132) * v131)) + -10.0f, 0.0f));
    }
    v133 = v3->f0x398_64;
    if ((v112 | (v133 != 0)) == 0) {
        if ((v127 >> 24) & 1) {
            a3->f0xd8_32 = 0;
            goto L_b87;
        }
        v3->f0x398_64 = (uint64_t)sub_1411ede60;
        a3->f0xd8_32 = 0;
        v134 = ((char *)((void *)a3)) + 216;
        v133 = (uint64_t)sub_1411ede60;
    } else {
        a3->f0xd8_32 = 0;
        if (v133 == 0) goto L_b87;
        v134 = ((char *)((void *)a3)) + 216;
    }
    v135 = ((char *)((void *)a3)) + 224;
    ((fn_t)v133)(v135, 32, v134, a2);
    if ((v107->f0x1_8 & 0x20) != 0) {
        v136 = (void *)self->f0x3f0_64;
        if (v136 == NULL) {
            v136 = (void *)sub_144f97130(3088);
            if (v136 == NULL) {
                self->f0x3f0_64 = 0;
                goto L_b150;
            }
            memset(v136, 0, 3088);
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 16)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 112)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 208)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 304)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 400)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 496)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 592)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 688)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 784)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 880)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 976)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 1072)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 1168)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 1264)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 1360)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 1456)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 1552)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 1648)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 1744)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 1840)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 1936)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 2032)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 2128)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 2224)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 2320)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 2416)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 2512)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 2608)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 2704)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 2800)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 2896)));
            sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v136)) + 2992)));
            self->f0x3f0_64 = (uint64_t)v136;
        }
        v137 = *(uint32_u *)v134;
        *(uint32_u *)v136 = v137;
        memcpy(((char *)(v136)) + 16, v135, ((int64_t)v137 << 5) + ((int64_t)v137 << 6));
    L_b150:
        v138 = v3->f0x478_32;
        self->f0x3f8_32 = *(uint32_u *)&g_14abbef40;
        self->f0x3fc_32 = v138;
        self->f0x400_8 = 1;
    }
L_b87:
    ((void (*)(FD_ANYARGS))sub_1411eece0)(a2, a3,   &v139);
    v3 = (struct s_1411ebb40_33 *)v3->f0x3a8_64;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v140 = v_eq32x4(v139, v139);
    local_18c = 0;
    *(uint32_u *)local_19c = 0;
    local_148 = v140;
    v141 = v_eq32x8(zext256_128(v140), zext256_128(v140));
    *(v256_u *)&local_138[96] = v141;
    *(v256_u *)&local_138[64] = v141;
    *(v256_u *)&local_138[32] = v141;
    *(v256_u *)local_138 = v141;
    v3 = (struct s_1411ebb40_33 *)((fn_t)v3)(a2, &local_148, 8, &local_18c, local_138, 64, local_19c);
    v142 = local_18c;
    if (__builtin_expect(!!(v142 > 0), 0)) {
        v143 = 0;
        for (;;) {
            v3 = (struct s_1411ebb40_33 *)sub_143a91900(((struct s_143a91900_0 *)(a3)), *(uint16_u *)(local_1e8 + (v143 << 1) + 160));
            v143 = v143 + 1;
            if ((uint32_t)v142 == v143) break;
        }
    }
    v144 = *(uint32_u *)local_19c;
    if (v144 >= 1) {
        v145 = 0;
        for (;;) {
            v3 = (struct s_1411ebb40_33 *)sub_1411ee470(((struct s_1411ee470_0 *)(a3)), *(uint16_u *)(local_1e8 + (v145 << 1) + 176));
            v145 = v145 + 1;
            if ((uint32_t)v144 == v145) break;
        }
    }
    return (uint64_t)v3;
}

void sub_1411ed8d0(struct s_1411ee470_0 *a1, struct s_1411ed8d0_1 *a2)
{
    uint32_t v1, v2;
    uint16_t local_2a;

    v1 = 0;
    for (;;) {
        v2 = a2->f0x9c_32;
        if ((int32_t)v1 >= (int32_t)sub_145485740(v2)) break;
        sub_145310610(v2, &local_2a, v1);
        if ((uint8_t)sub_1411ee470(a1, local_2a) == 0) break;
        v1 = v1 + 1;
    }
    return;
}

void sub_1411ed930(struct s_1411ed930_0 *a1, struct s_1411ed930_1 *a2)
{
    a1->f0x1c40_8 = 1;
    sub_1411ed960(((struct s_1411ed960_0 *)(((char *)((void *)a1)) + 0x5b70)), ((struct s_1411ed960_1 *)(a2)));
    a1->f0x5bd4_32 = a2->f0x8_32;
    return;
}

void sub_1411ed960(struct s_1411ed960_0 *a1, struct s_1411ed960_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11;
    v256_t v3;
    int32_t v12;

    *(uint128_u *)a1 = *(uint128_u *)(((char *)((void *)a2)) + 124);
    a1->f0x10_32 = a2->f0x8c_32;
    v1 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    v2 = v_shuffle32x4(v_shuffle64x2(v1, *(uint128_u *)(((char *)((void *)a2)) + 12), 0, 2), v1, 2, 0, 5, 7);
    v3 = *(v256_t *)&g_146163840;
    __unknown("unlifted vpermps mem=read",   a2,   trunc128_256(v3),   extract128_256(v3, 128),   &v4,   &v5);
    *(v256_u *)(((char *)((void *)a1)) + 20) = v_shuffle32x8(concat256_128(v4, v5), zext256_128(v2), 8, 9, 10, 3, 4, 5, 6, 7);
    a1->f0x3c_32 = a2->f0x54_32;
    a1->f0x34_64 = a2->f0x24_64;
    ((void (*)(FD_ANYARGS))sub_1411eda70)(a2, 0,   &v6);
    a1->f0x40_32 = v6;
    ((void (*)(FD_ANYARGS))sub_1411eda70)(a2, 1,   &v7);
    a1->f0x44_32 = v7;
    ((void (*)(FD_ANYARGS))sub_1411eda70)(a2, 2,   &v8);
    a1->f0x48_32 = v8;
    ((void (*)(FD_ANYARGS))sub_1411eda70)(a2, 3,   &v9);
    a1->f0x4c_32 = v9;
    ((void (*)(FD_ANYARGS))sub_1411eda70)(a2, 4,   &v10);
    a1->f0x50_32 = v10;
    v11 = a2->f0x68_64;
    a1->f0x54_64 = v_shuffle32x4(v11, v11, 1, 0, 6, 7);
    v12 = a2->f0x90_32;
    a1->f0x5c_8 = (uint8_t)(v12 >> 11) & 1;
    a1->f0x5d_8 = a2->f0x95_8 & 1;
    a1->f0x5e_8 = (uint8_t)(v12 >> 16) & 1;
    a1->f0x5f_8 = a2->f0x70_32 == 0;
    a1->f0x60_8 = (uint8_t)(v12 >> 24) & 1;
    return;
}

void sub_1411eda70(void *a1, uint64_t a2)
{
    return;
}

int32_t sub_1411eda80(struct s_1411ef970_0 *a1, uint64_t a2, struct s_1400f9050_1 *a3)
{
    return sub_1411ef970(a1, a3, 0, 0, 0);
}

int32_t sub_1411edaa0(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1411edaa0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 0x380000) != 0x180000) {
        v2 = (struct s_1411edaa0_32 *)sub_144e59150(a1);
        if (__builtin_expect(!!(v2 != NULL && (int32_t)v2->f0x148_32 > 3), 0)) {
            v1 = 0;
        }
    }
    return v1;
}

int8_t class_146415300__vf145(uint64_t a1, struct s_1411edae0_1 *a2)
{
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(sub_144dd79f0(a2->f0x9c_32))), 0))) + 144) & 0x10) == 0), 0)) {
        return ((int8_t (*)(FD_ANYARGS))sub_140edba10)(a2, 0);
    }
    return 1;
}

int32_t sub_1411edb20(struct s_1411ef970_0 *a1, uint64_t a2, struct s_1400f9050_1 *a3)
{
    return sub_1411ef970(a1, a3, 0, 1, 0);
}

struct s_1411edb40_1 *sub_1411edb40(uint64_t a1, struct s_1411edb40_1 *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x7_64 = 0;
        a2->f0x0_64 = 0;
    }
    return a2;
}

void sub_1411edba0(struct s_1411edba0_0 *a1)
{
    float v1, v2;
    bool v3;

    v1 = a1->f0xc0_f32;
    v2 = *(float_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(a1)), 0))) + 24);
    if (!(v1 > 0.0f) || !(v2 > 0.0f)) {
        v3 = !(v1 > v2);
    } else {
        v3 = !(v2 > v1);
    }
    return;
}

void sub_1411edc00(uint32_t a1, struct s_1453a7e30_0 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_14078c390(a1) == 0), 1)) {
        v1 = *(uint32_u *)(((char *)(sub_1453a7e30(a2, 0))) + 144);
    }
    return;
}

int8_t sub_1411edc60(uint32_t a1, void *a2)
{
    void *v1;
    uint128_t local_28;

    v1 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 138))(v1)   != 0) {
            VCALL(v1, 139)(v1, &local_28);
            *(uint128_t *)a2 = local_28;
            return 1;
        }
    }
    return 0;
}

int8_t sub_1411edcc0(uint32_t a1)
{
    return (a1 & 0x1fc0000) == 0x180000;
}

void sub_1411edcd0(struct class_146415e10 *a1, struct s_1411edcd0_1 *a2, struct s_1411ee470_0 *a3)
{
    struct s_1411ed8d0_1 *v1;
    struct s_1411edcd0_32 *v2;
    uint32_t v3, v4, v6;
    struct s_1411ed8d0_1 *v5;

    v1 = (struct s_1411ed8d0_1 *)sub_1450b03f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1411ed8d0(a3, v1);
        sub_1411f0bf0(a2, v1, a3);
    }
    v2 = (struct s_1411edcd0_32 *)a1->f0x2f0_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (v2->f0x30_8 != 2) {
        return;
    }
    sub_1411ed8d0(a3, v2);
    if ((uint8_t)(v2->f0xfa_8 - 12) > 2) {
        return;
    }
    v3 = (uint32_t)sub_14582c9f0(v2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = (struct s_1411ed8d0_1 *)sub_143832900(((struct s_140001440_32 *)(sub_140830a10(v2))), (uint8_t)v4);
        if ((((void *)v5 == v2) | (v5 == NULL)) == 0) {
            sub_1411ed8d0(a3, v5);
        }
        v6 = v4 + 1;
        v4 = v6;
    } while (v3 != v4);
    return;
}

void sub_1411edd90(void *a1, struct s_1411edd90_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x7_64 = 0;
        a2->f0x0_64 = 0;
    }
    v1 = *(uint32_u *)a1;
    if (((uint8_t)v1 & 1) != 0) {
        a2->f0x0_8 = a2->f0x0_8 | 0x20;
    }
    if (((uint8_t)v1 & 2) != 0) {
        a2->f0x1_8 = a2->f0x1_8 | 0x10;
    }
    if (((uint8_t)v1 & 4) != 0) {
        a2->f0x0_8 = a2->f0x0_8 | 1;
    }
    if (((uint8_t)v1 & 8) != 0) {
        a2->f0x3_8 = a2->f0x3_8 | 0x40;
        a2->f0xb_8 = a2->f0xb_8 | 8;
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        a2->f0x2_8 = a2->f0x2_8 | 0x10;
    }
    if (((uint8_t)v1 & 0x20) != 0) {
        a2->f0x2_8 = a2->f0x2_8 | 0x40;
    }
    if ((int16_t)v1 < 0) {
        a2->f0x5_8 = a2->f0x5_8 | 4;
    }
    if ((v1 >> 17) & 1) {
        a2->f0x7_8 = a2->f0x7_8 | 4;
    }
    if ((v1 >> 18) & 1) {
        a2->f0x0_8 = a2->f0x0_8 | 8;
    }
    if ((v1 >> 27) & 1) {
        a2->f0xb_8 = a2->f0xb_8 | 4;
    }
    return;
}

void sub_1411ede60(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1411ef220_3 *a4)
{
    uint128_t local_48;
    uint8_t local_38[16];

    local_48 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_1411edec0(a1, a2, a3, a4, ((uint64_t)(local_38)));
    return;
}

void sub_1411edec0(uint64_t a1, int32_t a2, uint64_t a3, struct s_1411ef220_3 *a4, uint64_t a5)
{
    sub_1411ef220(((void *)(a1)), (uint32_t)a2, ((void *)(a3)), a4, a5, 0x42fa0000, 1, 1, 1, 0, 0, 1);
    return;
}

void sub_1411edf10(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1411edf10_3 *a4)
{
    struct s_1411edf10_33 *v1;
    void *v2;
    struct s_145311e80_0 *v3;

    v1 = (struct s_1411edf10_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a4->f0x9c_32) + 1616))), 207);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = NULL;
    } else {
        v3 = (struct s_145311e80_0 *)v1->f0xa10_64;
        if (!(v3 != NULL)) {
            v2 = ((char *)((void *)v1)) + 768;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_145311e80(v3) == 0), 0)) {
                v2 = ((char *)((void *)v1)) + 768;
            } else {
                v2 = NULL;
            }
        }
    }
    sub_1411edfa0(a1, a2, a3, a4, ((uint64_t)(v2)));
    return;
}

void sub_1411edfa0(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1411edfa0_3 *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1411edfa0_32 *v3;
    struct s_1411edfa0_33 *v4;
    struct s_1411edfa0_34 *v5;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = a5;
    if (v1 != 0) {
        sub_1411ee800(a1, a2, a3, a4, v1);
    }
    v2 = a4->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v2) == 0), 1)) {
        v3 = (struct s_1411edfa0_32 *)sub_144da10f0(v2);
        v4 = (struct s_1411edfa0_33 *)sub_14034ba60(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)));
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1411edfa0_34 *)sub_14525f2c0(v4, a4);
        if ((v4->f0xd0_32 & 0x1fc0000) == 0x5c0000 || (int32_t)v5->f0xf8_32 > -1) {
            return;
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_58, local_48);
    sub_1411ef220(((void *)(a1)), a2, ((void *)(a3)), a4, ((uint64_t)(local_48)), 0x42fa0000, 0, 1, 0, 1, 1, 0);
    return;
}

void sub_1411ee0a0(void *a1, struct s_1411ee0a0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x7_64 = 0;
        a2->f0x0_64 = 0;
    }
    v1 = *(uint64_u *)a1;
    if (((uint8_t)v1 & 8) != 0) {
        a2->f0x2_8 = a2->f0x2_8 | 1;
    }
    if (__builtin_expect(!!((v1 >> 17) & 1), 0)) {
        a2->f0x4_8 = a2->f0x4_8 | 1;
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        a2->f0x1_8 = a2->f0x1_8 | 0x40;
    }
    if ((v1 >> 14) & 1) {
        a2->f0x2_8 = a2->f0x2_8 | 0x80;
    }
    if ((v1 >> 60) & 1) {
        a2->f0x3_8 = a2->f0x3_8 | 1;
    }
    if ((v1 >> 22) & 1) {
        a2->f0x4_8 = a2->f0x4_8 | 4;
    }
    if ((v1 >> 23) & 1) {
        a2->f0x5_8 = a2->f0x5_8 | 1;
    }
    if ((v1 >> 24) & 1) {
        a2->f0x5_8 = a2->f0x5_8 | 2;
    }
    if ((v1 >> 26) & 1) {
        a2->f0x4_8 = a2->f0x4_8 | 0x40;
    }
    if ((v1 >> 28) & 1) {
        a2->f0x7_8 = a2->f0x7_8 | 0x40;
    }
    if ((v1 >> 29) & 1) {
        a2->f0x9_8 = a2->f0x9_8 | 2;
    }
    if ((v1 >> 30) & 1) {
        a2->f0x9_8 = a2->f0x9_8 | 4;
    }
    if ((int8_t)v1 < 0) {
        a2->f0x9_8 = a2->f0x9_8 | 0x80;
    }
    if ((v1 >> 32) & 1) {
        a2->f0xa_8 = a2->f0xa_8 | 4;
    }
    if ((v1 >> 33) & 1) {
        a2->f0xa_8 = a2->f0xa_8 | 8;
    }
    if ((v1 >> 46) & 1) {
        a2->f0x6_8 = a2->f0x6_8 | 0x20;
    }
    if ((v1 >> 47) & 1) {
        a2->f0x6_8 = a2->f0x6_8 | 0x40;
    }
    return;
}

void sub_1411ee230(struct class_146415300 *a1, struct s_1411ee230_1 *a2, struct s_1411ee230_2 *a3, struct s_1411ee230_3 *a4)
{
    struct s_1411ee230_32 *v1;
    struct s_1411ee230_33 *v2;
    uint8_t v3;
    void *v4;
    int64_t v5;
    uint128_t v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    a4->f0x1c44_32 = (uint32_t)sub_140edbb20(a3->f0x8_64);
    v1 = (struct s_1411ee230_32 *)a3->f0x11e8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x87a_8 != 0 || v1->f0x87c_8 == 1) {
            sub_1411f6010(a1, a2, a4);
        }
        if (v1->f0x283_8 != 0 || v1->f0x2b0_8 != 0 || v1->f0x288_8 == 1) {
            sub_1411f6ff0(a1, a2, a4);
            v1->f0x284_16 = 257;
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_48);
            *(uint128_t *)(((char *)((void *)v1)) + 512) = local_48;
        }
    }
    v2 = (struct s_1411ee230_33 *)sub_144e63d10(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = (v2->f0x234_8 >> 3) & 8;
    }
    a4->f0xce_8 = (a4->f0xce_8 & 0xf7) | v3;
    if (__builtin_expect(!!(a1->f0x2f0_64 != 0), 0)) {
        a4->f0xc2_8 = a4->f0xc2_8 | 0x22;
    } else if ((int32_t)a1->f0x340_32 > 0) {
        v4 = ((char *)((void *)a1)) + 780;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)v4;
            local_68 = *(uint128_t *)(((char *)(v4)) - 12);
            sub_1411f1a40(((struct s_1411f1a40_0 *)(a4)), ((struct s_14001b020_1 *)(&local_68)), v6);
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 16;
            if (v5 >= (int32_t)a1->f0x340_32) break;
        }
    }
    a4->f0x1c54_32 = a4->f0x1c34_32;
    v7 = sub_1411ee400(a2, ((struct s_1405a3a60_2 *)(v1)));
    a4->f0x1c54_f32 = as_f32((uint32_t)v7) + a4->f0x1c54_f32;
    sub_1411ee560(a1, a2, ((struct s_1411ee560_2 *)(a4))); return;
}

uint128_t sub_1411ee400(struct s_145418ed0_0 *a1, struct s_1411ee400_1 *a2)
{
    uint128_t v1, v2;
    uint32_t v3;

    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1,   &v1);
    if (a2 == NULL) {
        v2 = 0x40000000;
    } else {
        v3 = a2->f0x2790_32;
        if (v3 == 2) {
            v2 = 0x40400000;
        } else {
            v2 = *(uint32_u *)(g_1461715e0 + ((uint64_t)(v3 == 1) << 2));
        }
    }
    return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v1))), 0, 32));
}

int8_t sub_1411ee470(struct s_1411ee470_0 *a1, uint16_t a2)
{
    uint8_t v1;
    int32_t v2;

    v1 = 1;
    if (a2 <= 2047) {
        v2 = a1->f0x5c74_32;
        if (__builtin_expect(!!(v2 == 64), 0)) {
            v1 = 0;
        } else {
            a1->f0x5c74_32 = v2 + 1;
            *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)v2 << 1) + 0x5bf4) = a2;
            a1->f0x5bdc_32 = a1->f0x5bdc_32 + 1;
        }
    }
    return v1;
}

void sub_1411ee4b0(struct s_1411ee4b0_0 *a1, struct s_1411eec00_0 *a2)
{
    struct s_1411ee4b0_32 *v1;
    int32_t v2, v5;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_78;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_1411ee4b0_32 *)a1->f0x200_64;
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            v3 = a1->f0x218_32;
            local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_58, local_48);
            local_78 = 0;
            v4 = sub_145419b90(v1, ((struct s_140642130_1 *)(local_48)), v3, 0, __unset(stack_28), __unset(stack_30), 0xffffffff, 0);
            v5 = a1->f0x210_32 + 3;
            sub_1411eec00(a2, (uint32_t)v4, (uint32_t)(v5 >= v2 ? v2 : v5), v1);
            a1->f0x218_32 = v4;
        }
    }
    return;
}

void sub_1411ee560(struct class_146415300 *a1, struct s_1411ee560_1 *a2, struct s_1411ee560_2 *a3)
{
    struct s_1411ee560_32 *v1;
    struct s_1411ee560_34 *v2;
    struct s_1411ee560_35 *v3;
    uint32_t v4, v5, v7, v8, v9, v12, v20, v21, v24, v25, v29, v30;
    bool v6, v10;
    int32_t v11, v17, v18, v31;
    void *v13, *v15, *v22;
    uint64_t v14, v23, v26, v28;
    int64_t v16;
    struct s_1411ee560_33 *v19;
    struct s_1411ee560_36 *v27;
    uint32_t local_3c;

    v1 = (struct s_1411ee560_32 *)a1->f0x2f0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1411ee560_34 *)sub_144ff6d00(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1411ee560_35 *)v1->f0x20_64;
            v4 = (v3->f0x44_f32 - v3->f0x34_f32) * 0.5f >= 15.0f ? (uint32_t)0x4e20 : 5000;
            v5 = atomic_cas32((uint64_t)&v2->f0x130_32, 0, 1);
            v6 = v5 == 0;
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1) {
                v7 = 8;
                do {
                    local_3c = 0;
                    v8 = 0;
                    for (;;) {
                        if (v8 >= v7) break;
                        v8 = v8 + 1;
                        local_3c = v8;
                    }
                    v9 = atomic_cas32((uint64_t)&v2->f0x130_32, 0, 1);
                    v10 = v9 == 0;
                    v7 = shl32(v7, (uint8_t)(v7 < 1024));
                } while ((uint32_t)(v10 ? 0 : (uint64_t)v9) == 1);
            }
            v11 = v2->f0x120_32;
            if (v11 >= 1) {
                v12 = *(uint32_u *)&g_14abbef40;
                v13 = ((char *)((void *)a3)) + 7008;
                v14 = *(uint64_u *)&g_146df5b88;
                v15 = ((char *)((void *)v2)) + 48;
                v16 = 0;
                v17 = v11;
                do {
                    v14 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                    if (v12 - *(uint32_u *)v15 >= v4 - f32_to_i32_trunc((float)(int32_t)((uint32_t)v14 & 0x7fff) * 0.030517578f)) goto continue_b25;
                    v18 = a3->f0x1be0_32;
                    if (v18 != 8) {
                        a3->f0x1be0_32 = v18 + 1;
                        *(uint128_t *)(((char *)(v13)) + ((int64_t)v18 << 4)) = *(uint128_t *)(((char *)(v15)) - 16);
                        v17 = v2->f0x120_32;
                    }
                continue_b25:
                    v16 = v16 + 1;
                    v15 = ((char *)(v15)) + 32;
                } while (v16 < v17);
                *(uint64_u *)&g_146df5b88 = v14;
            }
            v2->f0x130_32 = 0;
        }
    }
    v19 = (struct s_1411ee560_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v19 == NULL), 1)) {
        return;
    }
    v20 = v19->f0x1644_32;
    if (v20 == 0) {
        return;
    }
    v21 = *(uint32_u *)&g_14abbef40;
    v22 = ((char *)((void *)v19)) + 5732;
    v23 = 0;
    v24 = v20;
    for (;;) {
        v25 = *(uint32_u *)(((char *)(v22)) - 4);
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 != 0x1ffff) {
            v27 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v29 = v27->f0x30_32;
                v30 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                if ((((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) != 0) {
                    v28 = 0;
                } else {
                    v28 = (uint32_t)v26 * v27->f0x8_32 + v27->f0x0_64;
                }
            }
        } else {
            v28 = 0;
        }
        if (v28 == a1->f0x2f0_64 && v21 - *(uint32_u *)v22 <= 0x4e1f) {
            v31 = a3->f0x1be0_32;
            if (__builtin_expect(!!(v31 != 8), 0)) {
                a3->f0x1be0_32 = v31 + 1;
                *(uint128_t *)(((char *)((void *)a3)) + ((int64_t)v31 << 4) + 7008) = *(uint128_t *)(((char *)(v22)) - 20);
                v24 = v19->f0x1644_32;
            }
        }
        v23 = v23 + 1;
        v22 = ((char *)(v22)) + 32;
        if (v23 >= v24) break;
    }
    return;
}

uint64_t sub_1411ee800(uint64_t a1, int32_t a2, uint64_t a3, struct s_1411ee800_3 *a4, uint64_t a5)
{
    uint32_t v1, v7, v11, v12, v15, v19, v23, v24;
    struct s_1411ee800_32 *v2;
    int32_t v3;
    struct s_1411ee800_34 *v4;
    bool v5;
    uint64_t v6, v8, v16, v17, v18, v20, v21;
    void *v9, *v13;
    struct s_1411ee800_35 *v10;
    struct s_1411f0810_1 *v14;
    struct s_1411ee800_36 *v22;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_c8 = a1;
    v1 = a4->f0x9c_32;
    v2 = (struct s_1411ee800_32 *)a5;
    local_c0 = a3;
    v3 = a2 < 4 ? a2 : 4;
    v4 = (struct s_1411ee800_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 207);
    v5 = v4 == NULL;
    if (__builtin_expect(!!(v5 || (v4->f0xc0_8 & 1) == 0), 0)) {
        v6 = 0;
    } else {
        v6 = sub_14525f2c0(v4, a4);
    }
    v7 = v2->f0x28_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 0)) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v9 = NULL;
        } else {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            if (((v11 >> 17) & 0x3ff) != v7 >> 22) {
                v9 = NULL;
            } else {
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    v9 = NULL;
                } else {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 == NULL) {
                        v9 = NULL;
                    } else {
                        v9 = ((char *)(v13)) + (uint32_t)v8 * v10->f0x8_32;
                        local_78 = *(uint128_t *)(((char *)(v9)) + 112);
                        sub_144dc3790(&local_78, &local_58);
                        local_88 = local_58;
                        v8 = sub_1411eeab0(&local_88, ((void *)(local_c8)), ((void *)(local_c0)), (uint32_t)v3, v6);
                    }
                }
            }
        }
    }
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v14 != NULL && v14 != v9), 1)) {
        v8 = sub_1411f0810(a4, v14);
        if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
            local_98 = *(uint128_t *)(((char *)((void *)v14)) + 112);
            sub_144dc3790(&local_98, &local_68);
            local_a8 = local_68;
            v8 = sub_1411eeb60(&local_a8, ((void *)(local_c8)), ((void *)(local_c0)), (uint32_t)v3);
        }
    }
    if (v5) {
        return v8;
    }
    v15 = v4->f0x39c_32;
    if (v15 == 0) {
        return v15;
    }
    v17 = 0;
    v16 = 96;
    v8 = v15;
    do {
        v18 = v4->f0x3a0_64 + v16;
        v19 = *(uint32_u *)(v18 - 40);
        v20 = (uint64_t)v19 & 0x1ffff;
        if (__builtin_expect(!!(v20 == 0x1ffff), 1)) {
            v21 = 0;
        } else {
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) {
                v21 = 0;
            } else {
                v23 = *(uint32_u *)(v22->f0x28_64 + (v20 << 2));
                v24 = v22->f0x30_32;
                v21 = (((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v24) ^ v24)) != 0 ? 0 : v22->f0x8_32 * (uint32_t)v20 + v22->f0x0_64;
            }
        }
        if (v21 != (uint64_t)v9 && v21 != (uint64_t)a4 && v21 != 0 && v21 != (uint64_t)v14) {
            local_b8 = *(uint128_t *)v18;
            sub_1411eeb60(&local_b8, ((void *)(local_c8)), ((void *)(local_c0)), (uint32_t)v3);
            v8 = v4->f0x39c_32;
        }
        v17 = v17 + 1;
        v16 = v16 + 144;
    } while (v17 < (uint32_t)v8);
    return v8;
}

uint64_t sub_1411eeab0(void *a1, void *a2, void *a3, int32_t a4, uint64_t a5)
{
    struct s_1411eeab0_33 *v1;
    uint128_t v2, v3, v8;
    struct s_1411eeab0_32 *v4;
    bool v5;
    float v6;
    int32_t v7, v9;
    int32_t v10;

    v1 = (struct s_1411eeab0_33 *)a5;
    v2 = *(uint128_t *)a1;
    if (v1 == NULL) {
        v3 = 0x4296000042c80000;
    } else {
        v4 = (struct s_1411eeab0_32 *)v1->f0xe8_64;
        if (v4 == NULL) {
            v3 = 0x4296000042c80000;
        } else {
            v3 = v_fmul32x4((uint128_t)v4->f0x8_64, u128(0x42c8000042c80000, 0x42c8000042c80000));
            v5 = f32_unordered(as_f32((uint32_t)v3), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v3), 0.0f) && !v5) {
                v6 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
                if (v6 == 0.0f) {
                    return (uint64_t)v4;
                }
            }
        }
    }
    v7 = *(uint32_u *)a3;
    if (v7 >= a4) {
        return v7;
    }
    v8 = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
    *(uint128_t *)(((char *)(a2)) + (int64_t)v7 * 96) = v2;
    v9 = *(uint32_u *)a3;
    v10 = v9 + 1;
    *(uint128_u *)(((char *)(a2)) + (int64_t)v9 * 96 + 36) = insert128(0x42c8000041200000, (uint64_t)v_select32x4(v_fcmp_olt32x4(v8, u128(0xc3480000c3480000, 0xc3480000c3480000)), u128(0xc3480000c3480000, 0xc3480000c3480000), v_fmin_x86_32x4(u128(0x4348000043480000, 0x4348000043480000), v8)), 64, 64);
    *(uint32_u *)a3 = v10;
    return v10;
}

int32_t sub_1411eeb60(void *a1, void *a2, void *a3, int32_t a4)
{
    uint128_t v1, v5, v6, v7;
    int32_t v2, v11;
    void *v3, *v8;
    uint64_t v4;
    float v9;
    uint32_t v10, v12;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)a3;
    if (v2 >= 1) {
        v3 = a2;
        v4 = v2;
        do {
            v5 = v_fsub32x4(*(uint128_t *)v3, v1);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                v8 = ((char *)(v3)) + 36;
                v9 = f32_max_x86(*(float_u *)v8, 10.0f);
                *(float_u *)v8 = v9;
                *(float_u *)(((char *)(v3)) + 40) = v9 * v9;
                return v2;
            }
            v3 = ((char *)(v3)) + 96;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (v2 >= a4) {
        v10 = v2;
    } else {
        *(uint128_t *)(((char *)(a2)) + (int64_t)v2 * 96) = v1;
        v11 = *(uint32_u *)a3;
        v12 = v11 + 1;
        *(uint64_u *)(((char *)(a2)) + (int64_t)v11 * 96 + 36) = 0x42c8000041200000;
        *(uint64_u *)(((char *)(a2)) + (int64_t)v11 * 96 + 44) = 0x42c8000042200000;
        *(uint32_u *)a3 = v12;
        v10 = v12;
    }
    return v10;
}

void sub_1411eec00(struct s_1411eec00_0 *a1, int32_t a2, int32_t a3, struct s_1411eec00_3 *a4)
{
    int32_t v1, v2, v3, v12;
    void *v4, *v11;
    uint32_t v5;
    uint64_t v6, v7;
    v256_t v8, v9, v10;
    uint8_t local_b8[112];

    v2 = ~(a2 >> 31) & a2;
    v1 = a4->f0x14_32;
    v3 = a3 < v1 ? a3 : v1;
    if (v2 < v3) {
        v4 = ((char *)((void *)a1)) + 3328;
        v5 = v3 - 1;
        v6 = (uint32_t)v2;
        v7 = a1->f0x1b00_32;
        for (;;) {
            sub_1452e7790(a4, (uint32_t)v6, local_b8, &local_b8[16], 0);
            a1->f0x1b00_32 = v7 + 1;
            v8 = *(v256_u *)local_b8;
            v9 = *(v256_u *)&local_b8[32];
            v10 = *(v256_u *)&local_b8[64];
            v11 = ((char *)(v4)) + (int64_t)(int32_t)v7 * 112;
            *(v256_u *)(((char *)(v11)) + 80) = *(v256_u *)&local_b8[80];
            *(v256_u *)(((char *)(v11)) + 64) = v10;
            *(v256_u *)(((char *)(v11)) + 32) = v9;
            *(v256_u *)v11 = v8;
            v12 = a1->f0x1b00_32;
            if (v12 > 31) break;
            if (v5 != (uint32_t)v6) {
                v6 = (uint32_t)(v6 + 1);
                v7 = (uint32_t)v12;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_1411eece0(struct s_1411eece0_0 *a1, struct s_1411eece0_1 *a2)
{
    uint64_t v1, v12;
    int32_t v2, v18;
    uint8_t v3, v10;
    void *v4, *v17, *v19;
    uint128_t v5, v6, v7, v8, v14, v15, v16;
    float v9;
    struct s_1411eece0_32 *v11;
    uint32_t v13;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[312];

    v1 = sub_144ef6280(a1->f0x9c_32);
    v2 = a2->f0xd8_32;
    if (__builtin_expect(!!(v2 > 31), 0)) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            if ((*(uint8_t *)(v1 + 52) & 1) != 0 || (*(uint8_t *)(v1 + 192) & 1) != 0) {
                v4 = *(ptr_u *)&g_14ab56e38;
                if (((v4 == a1) | (v4 == NULL)) != 0) {
                    v3 = 0;
                    goto L_b10;
                }
                local_1f8 = *(uint128_t *)(((char *)(v4)) + 112);
                sub_144dc3790(&local_1f8, &local_238);
                local_208 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_208, local_1b8);
                v5 = local_238;
                v6 = v_fsub32x4(*(uint128_t *)local_1b8, v5);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                if (!(625.0f > v9)) {
                    v3 = 0;
                    goto L_b10;
                }
                local_1c8 = local_238;
                sub_141960aa0(((struct s_1414cab20_0 *)(((char *)((void *)a2)) + (int64_t)v2 * 96 + 224)), &local_1c8, 1.0f, 100.0f, 0x42480000, 0x40200000);
                v10 = (*(uint32_u *)(sub_144fa1860(a1->f0x9c_32) + 3672) >> 12) & 1;
                *(uint16_u *)&local_1b8[310] = 0xffff;
                *(uint128_t *)&local_1b8[16] = 0;
                *(uint64_u *)&local_1b8[288] = 0;
                *(uint8_t *)&local_1b8[308] = 0;
                local_1d8 = v_fadd32x4(v5, u128(0x80000000bfc00000, 0x8000000080000000));
                v3 = (36.0f > v9) | v10;
                sub_1411f7980(((struct s_140824790_0 *)(local_1b8)), &local_1d8, 0.65f, 2.0f, 7);
                sub_1411f0150(a2, ((struct s_1411f0150_1 *)(local_1b8)));
                a2->f0xd8_32 = a2->f0xd8_32 + 1;
                goto L_b10;
            }
        }
        v11 = ((struct s_1400cb5a0_35 *)(*(ptr_u *)&g_14ab56e38));
        v12 = sub_1411ef060(a1, v11);
        if (__builtin_expect(!!((void *)v11 == a1), 1)) {
            v3 = 0;
        } else if ((uint8_t)v12 == 0 || v11 == NULL) {
            v3 = 0;
        } else if ((~v11->f0xa4_32 & 0x7ffe) == 0) {
            v3 = 0;
        } else {
            v13 = v11->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v13, v13 >> 16) != 0) {
                if ((uint8_t)sub_1401ef030(v11->f0x9c_32, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) == 0) {
                    v3 = 0;
                } else {
                    local_218 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                    sub_144dc3790(&local_218, local_1b8);
                    local_228 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_228, &local_238);
                    v14 = v_fsub32x4(local_238, *(uint128_u *)local_1b8);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    if (!(144.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) {
                        v3 = 0;
                    } else {
                        v17 = ((char *)((void *)a2)) + (int64_t)(int32_t)a2->f0xd8_32 * 96 + 224;
                        local_1e8 = *(uint128_t *)local_1b8;
                        sub_141960aa0(((struct s_1414cab20_0 *)(v17)), &local_1e8, 0.6f, 100.0f, 0x42480000, 0x40200000);
                        v18 = a2->f0xd8_32;
                        if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
                            a2->f0xd8_32 = v18 + 1;
                        } else {
                            *(uint32_u *)(((char *)((void *)a2)) + 224 + (int64_t)v18 * 96 + 60) = 0x3dcccccd;
                            a2->f0xd8_32 = v18 + 1;
                        }
                        v3 = 0;
                    }
                }
            } else {
                v3 = 0;
            }
        }
    }
L_b10:
    if (v1 != 0 && v3 == 0) {
        v19 = (void *)(v1 + 52);
        *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfe;
    }
    return;
}

int8_t sub_1411ef060(struct s_1411ef060_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1411ef060_32 *v2;
    struct s_1411ef060_33 *v3;
    bool v4;
    uint64_t v5;
    void *v6;
    struct s_1411ef060_34 *v7;
    struct s_1411ef060_35 *v8;
    uint128_t v9, v10, v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1411ef060_32 *)sub_144dd79f0(v1);
    v3 = (struct s_1411ef060_33 *)v2->f0x11e8_64;
    v4 = v3 == NULL;
    if (!v4 && (int8_t)v3->f0x28e2_8 < 0) {
        return 1;
    }
    v5 = sub_144fa1860(v1);
    if ((*(uint8_t *)(v5 + 3673) & 0x10) != 0) {
        return 0;
    }
    if (!v4) {
        v6 = (void *)sub_1411ef1a0(((struct s_1411ef1a0_0 *)(v3)));
        if (v6 == a2) {
            if ((*(uint8_t *)(v5 + 3657) & 1) == 0) {
                return 0;
            }
            v7 = (struct s_1411ef060_34 *)sub_144da10f0(a1->f0x9c_32);
            if (v7 == NULL) {
                return 0;
            }
            v8 = (struct s_1411ef060_35 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 222);
            if (v8 == NULL) {
                return 0;
            }
            v5 = ((uint64_t)(sub_144f3a220(v8->f0x128_32)));
            if (v5 != (uint64_t)a2) {
                return 0;
            }
        } else {
            v5 = (uint64_t)v6;
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v9 = v_fsub32x4(local_38, local_48);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return 10.240001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
}

void *sub_1411ef1a0(struct s_1411ef1a0_0 *a1)
{
    struct s_1411ef1a0_33 *v1;
    uint8_t v2;

    v1 = (struct s_1411ef1a0_33 *)sub_1410ad830(((struct class_1462e6510 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return (void *)v1;
    }
    v2 = v1->f0x30_8;
    if (v2 == 2 && (v1->f0xfa_8 & 0xfe) == 12) {
        return NULL;
    }
    if (a1->f0x2790_32 != 1) {
        return (void *)v1;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 612)) == 0 || v2 != 3) {
        return (void *)v1;
    }
    if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
        return (void *)v1;
    }
    return NULL;
}

void sub_1411ef220(void *a1, int32_t a2, void *a3, struct s_1411ef220_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    uint32_t v1, v2, v6, v11, v12, v23, v27, v31, v35, v38, v47, v51, v55, v59, v62;
    uint64_t v3, v5, v20, v28, v42, v46, v52, v66, v70;
    struct s_1411ef220_33 *v4;
    uint8_t v7, v34, v39, v40, v43, v44, v45, v58, v63, v64, v68, v69, v71;
    struct s_1411ef220_34 *v8;
    void *v9, *v19, *v48, *v67;
    struct s_1411ef220_35 *v10;
    struct s_1411ef220_36 *v13;
    struct s_1411ef220_37 *v14;
    uint128_t v15, v16, v30, v33, v36, v37, v41, v54, v57, v60, v61, v65;
    float v17, v18;
    int32_t v21, v24, v25, v26, v49, v50;
    struct s_1411ef220_38 *v22;
    struct s_1403d42b0_3 *v29;
    struct s_1411ef220_40 *v32;
    struct s_1403d42b0_3 *v53;
    struct s_1411ef220_42 *v56;
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[72];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[72];
    uint8_t local_c8[72];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a4->f0x9c_32;
    local_1a8 = (uint64_t)a1;
    local_1b0 = (uint64_t)a3;
    v2 = a2;
    v3 = sub_14526f770(v1);
    if (v3 != 0) {
        v4 = (struct s_1411ef220_33 *)sub_145451d80(((void *)(v3)));
        if (v4 != NULL && (v4->f0x36_8 & 4) != 0) {
            return;
        }
    }
    v5 = sub_144ef6280(v1);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 148) & 0x20) != 0 || (*(uint8_t *)(v5 + 288) & 0x20) != 0) {
            return;
        }
    }
    sub_1400f9050(((struct s_1400f9050_0 *)(local_198)), a4);
    v6 = *(uint32_u *)local_198;
    local_1b4 = v6;
    if (v6 != 0 || *(uint32_u *)&local_198[4] != 0 || *(uint64_u *)&local_198[16] != 0) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)&local_198[8] == 0;
    }
    if (__builtin_expect(!!(v7 != 0 && *(uint32_u *)&local_198[24] == 0 && *(uint32_u *)&local_198[28] == 0 && *(uint64_u *)&local_198[32] == 0 && *(uint32_u *)&local_198[40] == 0), 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_198[48])) & 7) == 0 && *(uint8_t *)&local_198[64] == 0) {
            return;
        }
    }
    if (__builtin_expect(!!(((a7 ^ 1) | (*(int32_u *)local_1b0 >= a2)) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1450a0e20(a4, 0) == 0), 1)) {
            v8 = (struct s_1411ef220_34 *)sub_144f3aef0(a4->f0x9c_32);
            if (v8 != NULL) {
                v9 = (void *)v8->f0xa50_64;
                if (v9 != NULL) {
                    v10 = (struct s_1411ef220_35 *)sub_1408fc620(v9, 3);
                    if (v10 == NULL) {
                        v10 = (struct s_1411ef220_35 *)sub_1408fc610(v9);
                        if (v10 == NULL || v10->f0x30_8 != 3) goto L_b39;
                        v11 = v10->f0x9c_32;
                        if ((uint8_t)sub_144db7b20(v11) == 0) {
                            if ((uint8_t)sub_144eb1320(v11) == 0) goto L_b39;
                        }
                    } else if (v10->f0x30_8 != 3) goto L_b30;
                    v12 = v10->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v12) != 0) {
                        v13 = (struct s_1411ef220_36 *)sub_144fa1860(a4->f0x9c_32);
                        if (v13 != NULL && (v13->f0xe48_8 & 0x40) != 0) goto L_b39;
                    }
                    if ((uint8_t)sub_144db7b20(v12) != 0) {
                        v14 = (struct s_1411ef220_37 *)sub_1414fc240(v12, 0);
                        if (v14 != NULL && v14->f0x30_8 == 3) {
                            if ((uint8_t)sub_141235c50(a4, v14, 1, __noarg) != 0) goto L_b39;
                        }
                    }
                L_b30:
                    local_128 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                    sub_144dc3790(&local_128, &local_148);
                    local_138 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                    sub_144dc3790(&local_138, &local_68);
                    v15 = v_fsub32x4(local_148, local_68);
                    v16 = v_fmul32x4(v15, v15);
                    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                    if (400.0f > v17 && v17 > 0.001f) {
                        v18 = f32_sqrt(v17);
                        v19 = (void *)local_1b0;
                        v20 = *(int32_u *)v19;
                        local_78 = local_148;
                        sub_1414cab20(((struct s_1414cab20_0 *)(v20 * 96 + local_1a8)), &local_78, v18, 100.0f, 0x42480000);
                        v21 = *(uint32_u *)v19;
                        if (v18 > 0.0f) {
                            *(float_u *)(local_1a8 + (int64_t)v21 * 96 + 60) = f32_min_x86(0.0f, f32_max_x86(0.0f, v18 + -0.25f));
                        }
                        *(uint32_u *)local_1b0 = v21 + 1;
                    }
                }
            }
        }
    }
L_b39:
    v22 = ((struct s_1407f8fb0_32 *)(*(ptr_u *)&g_1492def88));
    v23 = a6;
    v24 = v22->f0x4_32;
    local_1a0 = v24;
    v25 = *(uint32_u *)local_1b0;
    if (__builtin_expect(!!(((v25 < a2) & (v24 > 0)) != 1), 0)) {
        v26 = v25;
    } else {
        v27 = *(uint32_u *)&local_198[44];
        v28 = 1;
        for (;;) {
            v29 = ((struct s_1400f8e20_32 *)(*(ptr_u *)(v22->f0x8_64 + (v28 << 3) - 8)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v30 = *(uint128_u *)&local_198[4];
                v31 = *(uint32_u *)&local_198[20];
                v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)local_c8 = local_1b4;
                *(uint128_u *)&local_c8[4] = v30;
                v33 = *(uint128_u *)&local_198[24];
                v34 = v32->f0x8_8;
                v35 = *(uint32_u *)&local_198[40];
                *(uint32_u *)&local_c8[20] = v31;
                *(uint32_u *)&local_c8[40] = v35;
                *(uint128_u *)&local_c8[24] = v33;
                if (v34 == 0) {
                    sub_1455db994();
                }
            } else {
                v36 = *(uint128_u *)&local_198[4];
                v37 = *(uint128_u *)&local_198[24];
                *(uint32_u *)local_c8 = local_1b4;
                *(uint32_u *)&local_c8[20] = *(uint32_u *)&local_198[20];
                v38 = *(uint32_u *)&local_198[40];
                *(uint128_u *)&local_c8[4] = v36;
                *(uint128_u *)&local_c8[24] = v37;
                *(uint32_u *)&local_c8[40] = v38;
            }
            v39 = a12;
            v40 = a11;
            v41 = *(uint128_t *)&local_198[48];
            v42 = *(uint64_u *)&local_198[64];
            *(uint32_u *)&local_c8[44] = v27;
            v43 = a10;
            v44 = a9;
            *(uint64_u *)&local_c8[64] = v42;
            v45 = a8;
            v46 = a5;
            *(uint128_t *)&local_c8[48] = v41;
            v47 = v2;
            v48 = (void *)local_1b0;
            sub_1403d42b0(((void *)(local_1a8)), v2, v48, v29, v46, v23, ((uint64_t)(local_c8)), v45, v44, v43, v40, v39);
            v49 = *(uint32_u *)v48;
            if (v28 >= local_1a0) break;
            if (v49 < (int32_t)v2) {
                v28 = v28 + 1;
                v2 = v47;
            } else {
                break;
            }
        }
        v22 = ((struct s_1407f8fb0_32 *)(*(ptr_u *)&g_1492def88));
        v26 = v49;
        v2 = v47;
    }
    v50 = v22->f0x14_32;
    if (((v26 < (int32_t)v2) & (v50 > 0)) != 1) {
        return;
    }
    v51 = *(uint32_u *)&local_198[44];
    v52 = 1;
    for (;;) {
        v53 = ((struct s_1400f8e20_32 *)(*(ptr_u *)(v22->f0x18_64 + (v52 << 3) - 8)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v54 = *(uint128_u *)&local_198[4];
            v55 = *(uint32_u *)&local_198[20];
            v56 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)local_118 = local_1b4;
            *(uint128_u *)&local_118[4] = v54;
            v57 = *(uint128_u *)&local_198[24];
            v58 = v56->f0x8_8;
            v59 = *(uint32_u *)&local_198[40];
            *(uint32_u *)&local_118[20] = v55;
            *(uint32_u *)&local_118[40] = v59;
            *(uint128_u *)&local_118[24] = v57;
            if (v58 == 0) {
                sub_1455db994();
            }
        } else {
            v60 = *(uint128_u *)&local_198[4];
            v61 = *(uint128_u *)&local_198[24];
            *(uint32_u *)local_118 = local_1b4;
            *(uint32_u *)&local_118[20] = *(uint32_u *)&local_198[20];
            v62 = *(uint32_u *)&local_198[40];
            *(uint128_u *)&local_118[4] = v60;
            *(uint128_u *)&local_118[24] = v61;
            *(uint32_u *)&local_118[40] = v62;
        }
        v63 = a11;
        v64 = a12;
        v65 = *(uint128_t *)&local_198[48];
        v66 = *(uint64_u *)&local_198[64];
        *(uint32_u *)&local_118[44] = v51;
        v67 = (void *)local_1b0;
        v68 = a9;
        v69 = a10;
        *(uint64_u *)&local_118[64] = v66;
        v70 = a5;
        v71 = a8;
        *(uint128_t *)&local_118[48] = v65;
        sub_1403d42b0(((void *)(local_1a8)), v2, v67, v53, v70, v23, ((uint64_t)(local_118)), v71, v68, v69, v63, v64);
        if (v52 >= (uint64_t)v50) {
            return;
        }
        if (*(int32_u *)local_1b0 >= (int32_t)v2) {
            return;
        }
        v52 = v52 + 1;
    }
}

void sub_1411ef880(void *a1, int32_t a2, void *a3, struct s_1411ef220_3 *a4)
{
    uint128_t local_48;
    uint8_t local_38[16];

    sub_1411f3040(a1, (uint32_t)a2, a3, a4);
    local_48 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_1411ef220(a1, (uint32_t)a2, a3, a4, ((uint64_t)(local_38)), 0x42fa0000, 0, 1, 0, 1, 1, 0);
    return;
}

void sub_1411ef910(struct s_1411ef910_0 *a1, void *a2, void *a3, struct s_140402060_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint128_t local_48;
    uint8_t local_29;
    uint128_t local_28;

    v1 = ((uint128_t)a6 << 64) | a5;
    *(uint128_t *)a3 = 0;
    local_29 = a1->f0xb72_8 & 1;
    local_28 = *(uint128_t *)a2;
    local_48 = v1;
    sub_140402060(a1, &local_28, a3, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(&local_29)));
    a1->f0xb72_8 = (a1->f0xb72_8 & 0xfe) | local_29;
    return;
}

int32_t sub_1411ef970(struct s_1411ef970_0 *a1, struct s_1400f9050_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    int32_t v1, v9;
    uint8_t v2, v4, v5, v6;
    uint32_t v3, v7;
    uint64_t v8, v10, v11;
    uint32_t local_3f5c;
    uint128_t local_3f58;
    uint8_t local_3f48[16];
    uint8_t local_3f38[16104];

    __chkstk();
    local_3f58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_3f58, local_3f48);
    v1 = a1->f0x1c64_32;
    if (v1 > 47) {
        return 0x3f80;
    }
    v2 = a5;
    v3 = 48 - v1;
    v4 = a1->f0xcd_8;
    v5 = v4;
    if (__builtin_expect(!!((v4 & 0x20) != 0), 0)) {
        v6 = v4 | 0x10;
        a1->f0xcd_8 = v6;
        v5 = v6;
        v7 = 0x40e00000;
    } else {
        v7 = 0xbf800000;
    }
    *(uint16_u *)&local_3f38[310] = 0xffff;
    *(uint128_t *)&local_3f38[16] = 0;
    *(uint64_u *)&local_3f38[288] = 0;
    *(uint8_t *)&local_3f38[308] = 0;
    *(uint16_u *)&local_3f38[646] = 0xffff;
    *(uint128_t *)&local_3f38[352] = 0;
    *(uint64_u *)&local_3f38[624] = 0;
    *(uint8_t *)&local_3f38[644] = 0;
    *(uint16_u *)&local_3f38[982] = 0xffff;
    *(uint128_t *)&local_3f38[688] = 0;
    *(uint64_u *)&local_3f38[960] = 0;
    *(uint8_t *)&local_3f38[980] = 0;
    *(uint16_u *)&local_3f38[1318] = 0xffff;
    *(uint128_t *)&local_3f38[1024] = 0;
    *(uint64_u *)&local_3f38[1296] = 0;
    *(uint8_t *)&local_3f38[1316] = 0;
    *(uint16_u *)&local_3f38[1654] = 0xffff;
    *(uint32_u *)&local_3f38[1636] = 0;
    *(uint32_u *)&local_3f38[1632] = 0;
    *(uint128_t *)&local_3f38[1360] = 0;
    *(uint8_t *)&local_3f38[1652] = 0;
    *(uint16_u *)&local_3f38[1990] = 0xffff;
    *(uint128_t *)&local_3f38[1696] = 0;
    *(uint64_u *)&local_3f38[1968] = 0;
    *(uint8_t *)&local_3f38[1988] = 0;
    *(uint16_u *)&local_3f38[2326] = 0xffff;
    *(uint128_t *)&local_3f38[2032] = 0;
    *(uint64_u *)&local_3f38[2304] = 0;
    *(uint8_t *)&local_3f38[2324] = 0;
    *(uint16_u *)&local_3f38[2662] = 0xffff;
    *(uint128_t *)&local_3f38[2368] = 0;
    *(uint64_u *)&local_3f38[2640] = 0;
    *(uint8_t *)&local_3f38[2660] = 0;
    *(uint16_u *)&local_3f38[2998] = 0xffff;
    *(uint128_t *)&local_3f38[2704] = 0;
    *(uint64_u *)&local_3f38[2976] = 0;
    *(uint8_t *)&local_3f38[2996] = 0;
    *(uint16_u *)&local_3f38[3334] = 0xffff;
    *(uint128_t *)&local_3f38[3040] = 0;
    *(uint64_u *)&local_3f38[3312] = 0;
    *(uint8_t *)&local_3f38[3332] = 0;
    *(uint16_u *)&local_3f38[3670] = 0xffff;
    *(uint128_t *)&local_3f38[3376] = 0;
    *(uint64_u *)&local_3f38[3648] = 0;
    *(uint8_t *)&local_3f38[3668] = 0;
    *(uint16_u *)&local_3f38[4006] = 0xffff;
    *(uint128_t *)&local_3f38[3712] = 0;
    *(uint64_u *)&local_3f38[3984] = 0;
    *(uint8_t *)&local_3f38[4004] = 0;
    *(uint16_u *)&local_3f38[4342] = 0xffff;
    *(uint128_t *)&local_3f38[4048] = 0;
    *(uint64_u *)&local_3f38[4320] = 0;
    *(uint8_t *)&local_3f38[4340] = 0;
    *(uint16_u *)&local_3f38[4678] = 0xffff;
    *(uint128_t *)&local_3f38[4384] = 0;
    *(uint64_u *)&local_3f38[4656] = 0;
    *(uint8_t *)&local_3f38[4676] = 0;
    *(uint16_u *)&local_3f38[5014] = 0xffff;
    *(uint32_u *)&local_3f38[4996] = 0;
    *(uint128_t *)&local_3f38[4720] = 0;
    *(uint32_u *)&local_3f38[4992] = 0;
    *(uint8_t *)&local_3f38[5012] = 0;
    *(uint16_u *)&local_3f38[5350] = 0xffff;
    *(uint32_u *)&local_3f38[5332] = 0;
    *(uint128_t *)&local_3f38[5056] = 0;
    *(uint32_u *)&local_3f38[5328] = 0;
    *(uint8_t *)&local_3f38[5348] = 0;
    *(uint16_u *)&local_3f38[5686] = 0xffff;
    *(uint32_u *)&local_3f38[5668] = 0;
    *(uint128_t *)&local_3f38[5392] = 0;
    *(uint32_u *)&local_3f38[5664] = 0;
    *(uint8_t *)&local_3f38[5684] = 0;
    *(uint16_u *)&local_3f38[6022] = 0xffff;
    *(uint32_u *)&local_3f38[6004] = 0;
    *(uint128_t *)&local_3f38[5728] = 0;
    *(uint32_u *)&local_3f38[6000] = 0;
    *(uint8_t *)&local_3f38[6020] = 0;
    *(uint16_u *)&local_3f38[6358] = 0xffff;
    *(uint32_u *)&local_3f38[6340] = 0;
    *(uint128_t *)&local_3f38[6064] = 0;
    *(uint32_u *)&local_3f38[6336] = 0;
    *(uint8_t *)&local_3f38[6356] = 0;
    *(uint16_u *)&local_3f38[6694] = 0xffff;
    *(uint32_u *)&local_3f38[6676] = 0;
    *(uint128_t *)&local_3f38[6400] = 0;
    *(uint32_u *)&local_3f38[6672] = 0;
    *(uint8_t *)&local_3f38[6692] = 0;
    *(uint16_u *)&local_3f38[7030] = 0xffff;
    *(uint32_u *)&local_3f38[7012] = 0;
    *(uint128_t *)&local_3f38[6736] = 0;
    *(uint32_u *)&local_3f38[7008] = 0;
    *(uint8_t *)&local_3f38[7028] = 0;
    *(uint16_u *)&local_3f38[7366] = 0xffff;
    *(uint32_u *)&local_3f38[7348] = 0;
    *(uint128_t *)&local_3f38[7072] = 0;
    *(uint32_u *)&local_3f38[7344] = 0;
    *(uint8_t *)&local_3f38[7364] = 0;
    *(uint16_u *)&local_3f38[7702] = 0xffff;
    *(uint32_u *)&local_3f38[7684] = 0;
    *(uint128_t *)&local_3f38[7408] = 0;
    *(uint32_u *)&local_3f38[7680] = 0;
    *(uint8_t *)&local_3f38[7700] = 0;
    *(uint16_u *)&local_3f38[8038] = 0xffff;
    *(uint32_u *)&local_3f38[8020] = 0;
    *(uint128_t *)&local_3f38[7744] = 0;
    *(uint32_u *)&local_3f38[8016] = 0;
    *(uint8_t *)&local_3f38[8036] = 0;
    *(uint16_u *)&local_3f38[8374] = 0xffff;
    *(uint32_u *)&local_3f38[8356] = 0;
    *(uint128_t *)&local_3f38[8080] = 0;
    *(uint32_u *)&local_3f38[8352] = 0;
    *(uint8_t *)&local_3f38[8372] = 0;
    *(uint16_u *)&local_3f38[8710] = 0xffff;
    *(uint32_u *)&local_3f38[8692] = 0;
    *(uint128_t *)&local_3f38[8416] = 0;
    *(uint32_u *)&local_3f38[8688] = 0;
    *(uint8_t *)&local_3f38[8708] = 0;
    *(uint16_u *)&local_3f38[9046] = 0xffff;
    *(uint32_u *)&local_3f38[9028] = 0;
    *(uint128_t *)&local_3f38[8752] = 0;
    *(uint32_u *)&local_3f38[9024] = 0;
    *(uint8_t *)&local_3f38[9044] = 0;
    *(uint16_u *)&local_3f38[9382] = 0xffff;
    *(uint32_u *)&local_3f38[9364] = 0;
    *(uint128_t *)&local_3f38[9088] = 0;
    *(uint32_u *)&local_3f38[9360] = 0;
    *(uint8_t *)&local_3f38[9380] = 0;
    *(uint16_u *)&local_3f38[9718] = 0xffff;
    *(uint32_u *)&local_3f38[9700] = 0;
    *(uint128_t *)&local_3f38[9424] = 0;
    *(uint32_u *)&local_3f38[9696] = 0;
    *(uint8_t *)&local_3f38[9716] = 0;
    *(uint16_u *)&local_3f38[10054] = 0xffff;
    *(uint32_u *)&local_3f38[10036] = 0;
    *(uint128_t *)&local_3f38[9760] = 0;
    *(uint32_u *)&local_3f38[10032] = 0;
    *(uint8_t *)&local_3f38[10052] = 0;
    *(uint16_u *)&local_3f38[10390] = 0xffff;
    *(uint32_u *)&local_3f38[10372] = 0;
    *(uint128_t *)&local_3f38[10096] = 0;
    *(uint32_u *)&local_3f38[10368] = 0;
    *(uint8_t *)&local_3f38[10388] = 0;
    *(uint16_u *)&local_3f38[10726] = 0xffff;
    *(uint32_u *)&local_3f38[10708] = 0;
    *(uint128_t *)&local_3f38[10432] = 0;
    *(uint32_u *)&local_3f38[10704] = 0;
    *(uint8_t *)&local_3f38[10724] = 0;
    *(uint16_u *)&local_3f38[11062] = 0xffff;
    *(uint32_u *)&local_3f38[11044] = 0;
    *(uint128_t *)&local_3f38[10768] = 0;
    *(uint32_u *)&local_3f38[11040] = 0;
    *(uint8_t *)&local_3f38[11060] = 0;
    *(uint16_u *)&local_3f38[11398] = 0xffff;
    *(uint32_u *)&local_3f38[11380] = 0;
    *(uint128_t *)&local_3f38[11104] = 0;
    *(uint32_u *)&local_3f38[11376] = 0;
    *(uint8_t *)&local_3f38[11396] = 0;
    *(uint16_u *)&local_3f38[11734] = 0xffff;
    *(uint32_u *)&local_3f38[11716] = 0;
    *(uint128_t *)&local_3f38[11440] = 0;
    *(uint32_u *)&local_3f38[11712] = 0;
    *(uint8_t *)&local_3f38[11732] = 0;
    *(uint16_u *)&local_3f38[12070] = 0xffff;
    *(uint32_u *)&local_3f38[12052] = 0;
    *(uint128_t *)&local_3f38[11776] = 0;
    *(uint32_u *)&local_3f38[12048] = 0;
    *(uint8_t *)&local_3f38[12068] = 0;
    *(uint16_u *)&local_3f38[12406] = 0xffff;
    *(uint32_u *)&local_3f38[12388] = 0;
    *(uint128_t *)&local_3f38[12112] = 0;
    *(uint32_u *)&local_3f38[12384] = 0;
    *(uint8_t *)&local_3f38[12404] = 0;
    *(uint16_u *)&local_3f38[12742] = 0xffff;
    *(uint32_u *)&local_3f38[12724] = 0;
    *(uint128_t *)&local_3f38[12448] = 0;
    *(uint32_u *)&local_3f38[12720] = 0;
    *(uint8_t *)&local_3f38[12740] = 0;
    *(uint16_u *)&local_3f38[13078] = 0xffff;
    *(uint32_u *)&local_3f38[13060] = 0;
    *(uint128_t *)&local_3f38[12784] = 0;
    *(uint32_u *)&local_3f38[13056] = 0;
    *(uint8_t *)&local_3f38[13076] = 0;
    *(uint16_u *)&local_3f38[13414] = 0xffff;
    *(uint32_u *)&local_3f38[13396] = 0;
    *(uint128_t *)&local_3f38[13120] = 0;
    *(uint32_u *)&local_3f38[13392] = 0;
    *(uint8_t *)&local_3f38[13412] = 0;
    *(uint16_u *)&local_3f38[13750] = 0xffff;
    *(uint32_u *)&local_3f38[13732] = 0;
    *(uint128_t *)&local_3f38[13456] = 0;
    *(uint32_u *)&local_3f38[13728] = 0;
    *(uint8_t *)&local_3f38[13748] = 0;
    *(uint16_u *)&local_3f38[14086] = 0xffff;
    *(uint32_u *)&local_3f38[14068] = 0;
    *(uint128_t *)&local_3f38[13792] = 0;
    *(uint32_u *)&local_3f38[14064] = 0;
    *(uint8_t *)&local_3f38[14084] = 0;
    *(uint16_u *)&local_3f38[14422] = 0xffff;
    *(uint32_u *)&local_3f38[14404] = 0;
    *(uint128_t *)&local_3f38[14128] = 0;
    *(uint32_u *)&local_3f38[14400] = 0;
    *(uint8_t *)&local_3f38[14420] = 0;
    *(uint16_u *)&local_3f38[14758] = 0xffff;
    *(uint32_u *)&local_3f38[14740] = 0;
    *(uint128_t *)&local_3f38[14464] = 0;
    *(uint32_u *)&local_3f38[14736] = 0;
    *(uint8_t *)&local_3f38[14756] = 0;
    *(uint16_u *)&local_3f38[15094] = 0xffff;
    *(uint32_u *)&local_3f38[15076] = 0;
    *(uint128_t *)&local_3f38[14800] = 0;
    *(uint32_u *)&local_3f38[15072] = 0;
    *(uint8_t *)&local_3f38[15092] = 0;
    *(uint16_u *)&local_3f38[15430] = 0xffff;
    *(uint32_u *)&local_3f38[15412] = 0;
    *(uint128_t *)&local_3f38[15136] = 0;
    *(uint32_u *)&local_3f38[15408] = 0;
    *(uint8_t *)&local_3f38[15428] = 0;
    *(uint16_u *)&local_3f38[15766] = 0xffff;
    *(uint32_u *)&local_3f38[15748] = 0;
    *(uint128_t *)&local_3f38[15472] = 0;
    *(uint32_u *)&local_3f38[15744] = 0;
    *(uint8_t *)&local_3f38[15764] = 0;
    *(uint32_u *)&local_3f38[16084] = 0;
    *(uint16_u *)&local_3f38[16102] = 0xffff;
    *(uint128_t *)&local_3f38[15808] = 0;
    *(uint32_u *)&local_3f38[16080] = 0;
    *(uint8_t *)&local_3f38[16100] = 0;
    local_3f5c = 0;
    v8 = sub_1411f0200(((uint64_t)(local_3f38)), v3, ((uint64_t)(&local_3f5c)), a2, ((uint64_t)(local_3f48)), 0x43160000, (uint32_t)((uint64_t)((v5 & 0x10) >> 4) * 5), v7, a3, a4, v2);
    v9 = local_3f5c;
    if (v9 >= 1) {
        v10 = (uint64_t)local_3f38;
        v11 = v9;
        do {
            v8 = sub_1411f0150(a1, ((struct s_1411f0150_1 *)(v10)));
            v10 = v10 + 336;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    return v8;
}

int8_t sub_1411f0150(struct s_1411f0150_0 *a1, struct s_1411f0150_1 *a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;

    v1 = a1->f0x1c64_32;
    if (__builtin_expect(!!(v1 <= 47), 1)) {
        if (!(a2->f0x124_f32 > 0.0f)) {
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 16))) & 7) == 0), 0)) {
                return 0;
            }
        }
        v2 = ((char *)((void *)a1)) + (int64_t)v1 * 336;
        memcpy(((char *)(v2)) + 7280, a2, 309);
        *(uint16_u *)(((char *)(v2)) + 7590) = a2->f0x136_16;
        *(uint32_u *)(((char *)(v2)) + 7600) = a2->f0x140_32;
        *(uint64_u *)(((char *)(v2)) + 7592) = a2->f0x138_64;
        v3 = v1 + 1;
        a1->f0x1c64_32 = v3;
        return 1;
    }
    return 0;
}

int32_t sub_1411f0200(uint64_t a1, int32_t a2, uint64_t a3, struct s_1400f9050_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint8_t v1, v2, v3, v4, v6;
    uint32_t v5, v9;
    uint64_t v7;
    int32_t v8;
    uint8_t local_14f;
    uint8_t local_14e;
    uint8_t local_14d;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[65];
    uint8_t local_e0[80];
    uint8_t local_90[88];

    v1 = a10;
    v2 = a11;
    v3 = a9;
    local_148 = a1;
    local_14c = a2;
    local_14d = v2;
    local_14e = v1;
    local_14f = v3;
    sub_1400f9050(((struct s_1400f9050_0 *)(local_138)), a4);
    if (__builtin_expect(!!(*(uint32_u *)local_138 != 0 || *(uint32_u *)&local_138[4] != 0 || *(uint64_u *)&local_138[16] != 0), 1)) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)&local_138[8] == 0;
    }
    if (__builtin_expect(!!(v4 != 0 && *(uint32_u *)&local_138[24] == 0 && *(uint32_u *)&local_138[28] == 0 && *(uint64_u *)&local_138[32] == 0 && *(uint32_u *)&local_138[40] == 0), 0)) {
        v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_138[48]));
        v6 = (((~(uint8_t)v5 & 7) | *(uint8_t *)&local_138[64]) != 0) | v2;
        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        if (v6 != 1) {
            return v7;
        }
    }
    *(uint64_u *)local_90 = a3;
    *(uint64_u *)local_e0 = a3;
    *(ptr_u *)&local_90[8] = &local_14c;
    *(ptr_u *)&local_90[16] = &a7;
    *(ptr_u *)&local_90[24] = &a8;
    *(ptr_u *)&local_90[40] = &local_14d;
    *(ptr_u *)&local_90[32] = &a5;
    *(ptr_u *)&local_90[48] = local_138;
    *(ptr_u *)&local_90[56] = &local_14f;
    *(ptr_u *)&local_e0[8] = &local_14c;
    *(ptr_u *)&local_e0[16] = &a7;
    *(ptr_u *)&local_e0[24] = &local_14d;
    *(ptr_u *)&local_e0[32] = local_138;
    *(ptr_u *)&local_e0[40] = &a5;
    *(ptr_u *)&local_e0[48] = &local_14f;
    *(ptr_u *)&local_90[64] = &local_14e;
    *(ptr_u *)&local_90[72] = &local_148;
    *(ptr_u *)&local_e0[56] = &local_14e;
    *(ptr_u *)&local_e0[64] = &local_148;
    *(ptr_u *)&local_90[80] = &a6;
    *(ptr_u *)&local_e0[72] = &a6;
    local_13c = 0;
    v8 = a2 / 2;
    local_140 = 0;
    v9 = a2 - v8;
    sub_1411f05c0(((struct s_1411f05c0_0 *)(local_90)), &local_13c, (uint32_t)v8);
    sub_1411f03d0(((struct s_1411f03d0_0 *)(local_e0)), &local_140, v9);
    sub_1411f05c0(((struct s_1411f05c0_0 *)(local_90)), &local_13c, local_14c);
    v7 = sub_1411f03d0(((struct s_1411f03d0_0 *)(local_e0)), &local_140, local_14c);
    return v7;
}

int32_t sub_1411f03d0(struct s_1411f03d0_0 *a1, void *a2, int32_t a3)
{
    struct s_1411f03d0_32 *v1;
    int32_t v2, v3, v6, v22;
    uint32_t v4, v5, v9;
    struct s_1411f03d0_33 *v7;
    struct s_1411f03d0_34 *v8;
    void *v10, *v13, *v14, *v20;
    uint8_t v11, v12;
    uint64_t v15;
    struct s_1411f03d0_35 *v16, *v21;
    uint128_t v17, v18, v19;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_1492def88));
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x14_32;
    if (__builtin_expect(!!(v2 >= v3), 0)) {
        return v2;
    }
    v4 = *(uint32_u *)a1->f0x0_64;
    v5 = v2;
    for (;;) {
        v6 = *(uint32_u *)a1->f0x0_64;
        if (v6 >= *(int32_u *)a1->f0x8_64 || (int32_t)(v6 - v4) >= a3) break;
        v7 = ((struct s_1400f8e20_32 *)(*(ptr_u *)(v1->f0x18_64 + ((uint64_t)v5 << 3))));
        v8 = (struct s_1411f03d0_34 *)v7->f0x8_64;
        if (v8 == NULL) goto continue_b22;
        if (v8->f0x18_64 == 0) goto continue_b22;
        v9 = *(uint32_u *)a1->f0x10_64;
        if (v9 != 0 && v7->f0x9c_32 == v9) goto continue_b22;
        v10 = (void *)a1->f0x18_64;
        v11 = *(uint8_t *)v10;
        v12 = v11;
        if (__builtin_expect(!!(v11 != 1), 1)) {
            if ((uint8_t)sub_145246850(v7, ((struct s_1400f8c10_1 *)(a1->f0x20_64))) == 0) goto continue_b22;
            v13 = (void *)a1->f0x18_64;
            v12 = *(uint8_t *)v13;
        } else if (v7->f0x9c_32 != 5) goto continue_b22;
        v14 = (void *)a1->f0x28_64;
        if ((v12 & 1) != 0) {
            v15 = *(uint64_u *)v14;
            if (v15 == 0) goto L_b20;
            v16 = (struct s_1411f03d0_35 *)v8->f0x18_64;
            local_90 = v15;
            VCALL(v16, 4)(v16, &local_78);
            v17 = v_fsub32x4(*(uint128_t *)local_90, local_78);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 225.0f) goto continue_b22;
            v14 = (void *)a1->f0x28_64;
        }
        v20 = *(ptr_u *)v14;
        if (v20 != NULL) {
            v21 = (struct s_1411f03d0_35 *)v8->f0x18_64;
            local_88 = *(uint128_t *)v20;
            if (v21 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 8))(v21, &local_88)   != 0) goto continue_b22;
            }
        }
    L_b20:
        if ((uint8_t)sub_1403d48c0(v7, *(uint8_t *)a1->f0x30_64, *(uint8_t *)a1->f0x38_64) != 0) {
            sub_14198b800(((void *)(*(uint64_u *)a1->f0x40_64)), *(uint32_u *)a1->f0x8_64, ((void *)(a1->f0x0_64)), ((struct s_1403d46f0_33 *)(v8->f0x18_64)), *(uint64_u *)a1->f0x28_64, *(uint32_u *)a1->f0x48_64, ((v7->f0x98_32 << 8) & 0x20000) | 0x10);
        }
    continue_b22:
        v22 = *(uint32_u *)a2 + 1;
        *(uint32_u *)a2 = v22;
        if (v22 >= v3) {
            v5 = v22;
            break;
        }
        v5 = v22;
    }
    return v5;
}

void sub_1411f05c0(struct s_1411f05c0_0 *a1, void *a2, int32_t a3)
{
    struct s_1411f05c0_32 *v1;
    int32_t v2, v3, v5, v22;
    uint32_t v4, v8;
    struct s_1411f05c0_33 *v6;
    struct s_1411f05c0_34 *v7;
    uint128_t v9, v10, v11, v18, v19, v20;
    void *v12, *v15, *v16, *v17, *v21;
    uint8_t v13, v14;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_1492def88));
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x4_32;
    if (v2 >= v3) {
        return;
    }
    local_ac = *(uint32_u *)a1->f0x0_64;
    v4 = v2;
    do {
        v5 = *(uint32_u *)a1->f0x0_64;
        if (v5 >= *(int32_u *)a1->f0x8_64 || (int32_t)(v5 - local_ac) >= a3) break;
        v6 = ((struct s_1400f8e20_32 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v4 << 3))));
        v7 = (struct s_1411f05c0_34 *)v6->f0x10_64;
        if (v7 == NULL) goto continue_b23;
        v8 = *(uint32_u *)a1->f0x10_64;
        if (v8 != 0 && v6->f0x9c_32 == v8) {
            if (0.0f > *(float_u *)a1->f0x18_64) goto continue_b23;
            if (*(uint64_u *)a1->f0x20_64 == 0) goto continue_b23;
            VCALL(v7, 15)(v7, &local_88);
            v9 = v_fsub32x4(local_88, *(uint128_u *)*(uint64_u *)a1->f0x20_64);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (*(float_u *)a1->f0x18_64 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) goto continue_b23;
        }
        v12 = (void *)a1->f0x28_64;
        v13 = *(uint8_t *)v12;
        v14 = v13;
        if (__builtin_expect(!!(v13 != 1), 1)) {
            if ((uint8_t)sub_145246850(v6, ((struct s_1400f8c10_1 *)(a1->f0x30_64))) == 0) goto continue_b23;
            v15 = (void *)a1->f0x28_64;
            v14 = *(uint8_t *)v15;
        } else if (v6->f0x9c_32 != 5) goto continue_b23;
        v16 = (void *)a1->f0x20_64;
        if ((v14 & 1) != 0) {
            v17 = *(ptr_u *)v16;
            if (v17 == NULL) goto L_b21;
            VCALL(v7, 15)(v7, &local_98);
            v18 = v_fsub32x4(*(uint128_t *)v17, local_98);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 225.0f) goto continue_b23;
            v16 = (void *)a1->f0x20_64;
        }
        v21 = *(ptr_u *)v16;
        if (v21 != NULL) {
            local_a8 = *(uint128_t *)v21;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 22))(v7, &local_a8)   != 0) goto continue_b23;
        }
    L_b21:
        if ((uint8_t)sub_1403d48c0(v6, *(uint8_t *)a1->f0x38_64, *(uint8_t *)a1->f0x40_64) != 0) {
            sub_140823e20(((void *)(*(uint64_u *)a1->f0x48_64)), *(uint32_u *)a1->f0x8_64, ((void *)(a1->f0x0_64)), v7, *(uint64_u *)a1->f0x20_64, *(uint32_u *)a1->f0x50_64, ((v6->f0x98_32 << 8) & 0x20000) | 0x10);
        }
    continue_b23:
        v22 = *(uint32_u *)a2 + 1;
        *(uint32_u *)a2 = v22;
        v4 = v22;
    } while ((int32_t)v4 < v3);
    return;
}

int32_t sub_1411f0810(struct s_1411f0810_0 *a1, struct s_1411f0810_1 *a2)
{
    uint64_t r14;
    uint32_t v1, v3;
    uint64_t v2, v5, v8;
    struct s_1411f0810_32 *v4;
    bool v6;
    struct s_1411f0810_33 *v7;
    uint128_t v9, v10, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) == 0), 1)) {
        v2 = sub_144dd7510(v1);
        v3 = a2->f0x9c_32;
        v4 = (struct s_1411f0810_32 *)sub_144dd7540(v3);
        if (v4 == NULL) {
            v5 = sub_1411f09b0(a1, a2);
        } else {
            v5 = v4->f0x898_64;
            if (((v5 == 0) | ((v4->f0x10_8 & 0x20) == 0)) == 1) {
                v5 = sub_1411f09b0(a1, a2);
            }
        }
        r14 = (r14 & 0xffffffffffffff00) | 1;
        v6 = v5 == 0;
        if (__builtin_expect(!!(!v6 && v2 != 0 && v2 == v5), 0)) {
            return r14;
        }
        v7 = (struct s_1411f0810_33 *)sub_144f68b80(v3);
        if (__builtin_expect(!!(v7 != NULL && !v6 && (int32_t)v7->f0x5f2c_32 > 0), 1)) {
            return r14;
        }
        if (__builtin_expect(!!((uint8_t)sub_1401b0c90(((struct class_1463e5de0 *)(a2->f0x20_64)), v3) == 0 || (uint16_t)a2->f0xa0_32 != (uint16_t)a1->f0xa0_32), 0)) {
            r14 = 0;
            return r14;
        }
        if ((uint8_t)sub_144e238f0(v3) == 0) {
            v8 = sub_144da10f0(v1);
            if (v8 == 0) {
                r14 = 0;
                return r14;
            }
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v8 + 288)), 398) == -1) {
                r14 = 0;
                return r14;
            }
        }
    }
    if ((uint8_t)sub_1411f0cb0(a1, a2) == 0) {
        r14 = 0;
        return r14;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v9 = v_fsub32x4(local_58, local_48);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x45fd200045fd2000, 0x45fd200045fd2000), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            r14 = 0;
            return r14;
        }
    }
    r14 = (r14 & 0xffffffffffffff00) | 1;
    return r14;
}

uint64_t sub_1411f09b0(struct s_1411f09b0_0 *a1, struct s_144efd1d0_0 *a2)
{
    struct s_1411f09b0_32 *v1;
    struct s_1411f09b0_33 *v2;
    struct s_1411f09b0_35 *v3;

    v1 = (struct s_1411f09b0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x54c_8 & 0x20) != 0) {
        return 0;
    }
    v2 = (struct s_1411f09b0_33 *)sub_1409ebac0(a2);
    if (v2 != NULL && v1 != NULL && v2->f0x30_8 == 2 && (uint64_t)v2 == v1->f0x898_64) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1411f09b0_33 *)sub_145478e80(a1, 1, 0);
    if (v2->f0x30_8 == 2) {
        v3 = (struct s_1411f09b0_35 *)sub_145478e80(a2, 1, 0);
        if ((void *)v2 == v3 && v3->f0x30_8 == 2) {
            return (uint64_t)v2;
        }
    }
    return 0;
}

void sub_1411f0a40(uint128_t a1, struct s_1411f0a40_1 *a2, void *a3)
{
    struct s_1411f0a40_33 *v1;
    uint128_t v2, v6, v7, v8;
    struct s_144e2ed90_0 *v3;
    int32_t v4, v5;
    uint128_t local_118;
    uint8_t local_100[4];
    uint8_t local_fc[4];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[92];

    v1 = ((struct s_1411f0a40_33 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, &local_118);
    if (v1 == NULL) {
        v2 = local_118;
        *(uint128_t *)(((char *)(a3)) + 16) = v2;
        return;
    }
    if (v1->f0x87a_8 == 1) {
        if (v1->f0x886_8 == 0) {
            if (v1->f0x882_8 != 1) {
                v2 = local_118;
                *(uint128_t *)(((char *)(a3)) + 16) = v2;
                return;
            }
            if (v1->f0x887_8 != 1) {
                v2 = local_118;
                *(uint128_t *)(((char *)(a3)) + 16) = v2;
                return;
            }
        }
        a1 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32);
    }
    if (v1->f0x2af0_32 == 2) {
        v2 = local_118;
        *(uint128_t *)(((char *)(a3)) + 16) = v2;
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
    if ((uint8_t)sub_145156580(v1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) == 0) {
        v2 = local_118;
        *(uint128_t *)(((char *)(a3)) + 16) = v2;
        return;
    }
    v3 = (struct s_144e2ed90_0 *)v1->f0x1700_64;
    if (v3 != NULL) {
        v4 = v1->f0x16a0_32;
        v5 = v1->f0x1624_32;
        *(uint128_t *)local_c8 = local_118;
        if ((uint8_t)sub_144e2ed90(v3, v5, v4, a1, ((uint64_t)(local_c8)), ((uint64_t)(local_d8)), ((uint64_t)(local_100)), ((uint64_t)(local_fc))) != 0) {
            v6 = v_fsub32x4(*(uint128_t *)local_c8, local_118);
            sub_1406d8a30(&local_e8, a2->f0x9c_32);
            v7 = v_shuffle32x4(v_fmul32x4(v6, local_e8), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f) {
                v2 = *(uint128_t *)local_c8;
                *(uint128_t *)(((char *)(a3)) + 16) = v2;
                return;
            }
        }
    }
    v2 = local_118;
    *(uint128_t *)(((char *)(a3)) + 16) = v2;
    return;
}

void sub_1411f0bf0(struct s_1411f0bf0_0 *a1, void *a2, struct s_1411ee470_0 *a3)
{
    struct s_144f02e30_0 *v1;
    struct s_1411f0bf0_32 *v2;
    struct s_1411f0bf0_33 *v3;
    void *v4;
    int32_t v5;
    uint32_t v6, v9;
    struct s_1411f0bf0_34 *v7;
    struct s_1411ed8d0_1 *v8;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1411f0bf0_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1411f0bf0_33 *)v2->f0x1250_64;
    if (v3 == NULL || v3->f0x480_32 != 13) {
        return;
    }
    v4 = ((char *)((void *)v2)) + 32;
    v5 = (uint32_t)sub_145264d00(((struct class_1465ad8c0 *)(v4)));
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    for (;;) {
        v7 = (struct s_1411f0bf0_34 *)sub_145264c40(((struct class_1465ad8c0 *)(v4)), v6);
        if ((void *)v7 != a1) {
            v8 = (struct s_1411ed8d0_1 *)sub_1450b03f0(v7->f0x9c_32);
            if (v8 != NULL) {
                if ((uint8_t)sub_1457422b0(a2, v8) != 0) {
                    sub_1411ed8d0(a3, v8);
                }
            }
        }
        v9 = v6 + 1;
        if ((uint32_t)v5 == v9) break;
        v6 = v9;
    }
    return;
}

int32_t sub_1411f0cb0(struct s_1411f0cb0_0 *a1, struct s_1411f0cb0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_1411f0cb0_32 *v3;
    struct s_1411f0cb0_34 *v4;
    struct s_1411f0cb0_35 *v5;
    struct s_1411f0cb0_36 *v6;
    struct s_1411f0cb0_37 *v7;
    struct s_1411f0cb0_38 *v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140cad6d0(a1, a2, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1411f0cb0_32 *)sub_144fa1860(v2);
    if (v3 != NULL && (v3->f0xe80_8 & 2) != 0) {
        return v1;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v4 = (struct s_1411f0cb0_34 *)sub_1450e1520(v2);
    if (v4 != NULL) {
        v5 = (struct s_1411f0cb0_35 *)v4->f0x88_64;
        if (v5 != NULL) {
            v6 = (struct s_1411f0cb0_36 *)v5->f0x20_64;
            if (v6 != NULL) {
                v7 = (struct s_1411f0cb0_37 *)v6->f0x28_64;
                if (v7 != NULL) {
                    v8 = (struct s_1411f0cb0_38 *)v7->f0x10_64;
                    if ((int8_t)v8->f0x351_8 >= 0 && (v8->f0x34c_32 & 0x20001000) == 0) {
                        return v1;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) != 0), 0)) {
        if ((uint8_t)sub_144efb370(v2) != 0) {
            return v1;
        }
    }
    return 0;
}

void sub_1411f0d90(struct class_146415e10 *a1, void *a2, uint128_t a3, uint64_t a4)
{
    struct s_1411f0d90_32 *v1, *v10;
    uint128_t v2, v29, v39, v40, v41, v75, v80, v81, v82, v83, v90, v91, v92, v93, v94;
    struct s_1411f0d90_34 *v3;
    uint64_t v4, v16, v23, v32, v33, v37, v45, v48, v56, v60, v65, v70, v96, v100;
    uint32_t v5, v8, v11, v13, v14, v19, v22, v25, v26, v43, v46, v52, v53, v55, v58, v59, v62, v63, v69,
        v72, v73, v77, v85, v86, v88, v95, v98, v99, v102, v103;
    struct s_1411f0d90_35 *v6, *v7;
    struct s_1411f0d90_37 *v9;
    struct s_1411f0d90_38 *v12;
    void *v15, *v20, *v21, *v27, *v36, *v47, *v64, *v67, *v68, *v74, *v79, *v104;
    struct s_140373390_0 *v17;
    float v18, v28, v38, v42, v84;
    struct s_1411f0d90_39 *v24;
    struct s_1411f0d90_42 *v30;
    struct s_1411f0d90_43 *v31;
    struct s_1411f0d90_44 *v34;
    uint16_t v35, v54, v89;
    struct s_1411f0d90_46 *v44;
    struct s_1411f0d90_47 *v49;
    struct s_144fe0ba0_0 *v50;
    uint8_t v51;
    struct s_1411f0d90_50 *v57;
    struct s_1411f0d90_51 *v61;
    struct s_1411f0d90_40 *v66;
    struct s_1411f0d90_41 *v71;
    struct s_1411f0d90_53 *v76;
    struct s_1411f0d90_54 *v78;
    struct s_1411f0d90_56 *v87;
    struct s_1411f0d90_58 *v97;
    struct s_1411f0d90_59 *v101;
    uint32_t local_848;
    uint8_t local_842[90];
    uint128_t local_7e8;
    uint8_t local_7d0[24];
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint8_t local_728[16];
    uint8_t local_718[280];
    uint8_t local_5e8[312];

    v1 = (struct s_1411f0d90_32 *)a1->f0x10_64;
    local_738 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_738, &local_7e8);
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_5e8)));
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v1, local_5e8,   &v2);
    v3 = ((struct s_1411f0d90_34 *)(*(ptr_u *)(sub_144dd79f0(v1->f0x9c_32) + 4584)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = ((uint64_t)(sub_1411ef1a0(((struct s_1411ef1a0_0 *)(v3)))));
    v5 = v1->f0x9c_32;
    v6 = (struct s_1411f0d90_35 *)sub_145282fc0(v5);
    v7 = (struct s_1411f0d90_35 *)a1->f0x2f0_64;
    if (v7 == NULL) {
        if (v6 == NULL) {
            v7 = NULL;
        } else if (v6->f0x30_8 != 2) {
            v7 = NULL;
        } else {
            *(uint64_u *)&local_842[10] = v4;
            v8 = v6->f0x9c_32;
            if ((uint8_t)sub_14041de50(v8) == 0) {
                v4 = *(uint64_u *)&local_842[10];
                v7 = NULL;
            } else {
                v7 = *(uint32_u *)(((char *)(sub_144ff6d00(v8))) + 24) != -1 ? v6 : NULL;
                v4 = *(uint64_u *)&local_842[10];
            }
        }
    }
    *(ptr_u *)&local_842[74] = v6;
    v9 = (struct s_1411f0d90_37 *)sub_144f03110(v5);
    if (v9 == NULL) {
        v10 = v1;
    } else {
        v11 = v9->f0x50_32;
        if (v11 == 0x1ffff) {
            v10 = v1;
        } else {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v10 = v1;
            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v10 = v1;
            } else {
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) {
                    v10 = v1;
                } else {
                    v10 = ((struct s_1400016d0_33 *)(((char *)(v15)) + v13 * v12->f0x8_32));
                }
            }
        }
    }
    if (v7 == NULL || v7->f0x30_8 != 2) {
        *(uint64_u *)&local_842[34] = 0;
    } else {
        *(uint64_u *)&local_842[34] = (uint8_t)(v7->f0xfa_8 - 12) < 3 ? (uint64_t)v7 : 0;
    }
    v16 = v3->f0x950_64;
    if (v16 == 0) {
        if (v3->f0x87a_8 != 0 || v3->f0x87b_8 == 1) {
            v16 = v3->f0x8c8_64;
        } else {
            v16 = 0;
        }
    }
    *(uint64_u *)&local_842[18] = v16;
    *(ptr_u *)&local_842[82] = v10;
    *(ptr_u *)&local_842[66] = a2;
    v17 = (struct s_140373390_0 *)sub_144f20050(v5);
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 2376)), 0);
        return;
    }
    *(uint64_u *)&local_842[10] = v4;
    *(uint64_u *)&local_842[58] = a4;
    v18 = as_f32((uint32_t)v2) * as_f32((uint32_t)a3);
    v19 = as_u32(v18);
    *(ptr_u *)&local_842[42] = v17;
    sub_140373390(v17, ((struct s_140064f50_2 *)(local_7d0)));
    v20 = *(ptr_u *)&local_7d0[8];
    v21 = *(ptr_u *)&local_7d0[16];
    while (v20 != v21) {
        v22 = *(uint32_u *)v20;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) goto continue_b31;
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) goto continue_b31;
        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
        if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto continue_b31;
        v26 = v24->f0x30_32;
        if ((v25 & v26) != v26) goto continue_b31;
        v27 = (void *)v24->f0x0_64;
        if (v27 == NULL) goto continue_b31;
        *(ptr_u *)local_7d0 = v20;
        v28 = f32_max_x86(v18, 15.0f);
        v29 = local_7e8;
        v30 = ((struct s_1400016d0_33 *)(((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32));
        for (;;) {
            if (__builtin_expect(!!(*(uint8_t *)&g_148765778 == 0), 0)) {
                v31 = (struct s_1411f0d90_43 *)sub_144ed8740(v30->f0x9c_32);
                if (v31 == NULL) goto L_b98;
                if ((uint8_t)sub_144ffea40(v31->f0x54_32) == 0) goto L_b98;
            }
            if (*(uint64_u *)&local_842[18] != (uint64_t)v30) {
                if ((uint8_t)(v30->f0xfa_8 - 7) <= 1) {
                    if ((uint8_t)sub_144f1bdb0(v30->f0x48_32) != 0) {
                        v32 = sub_144ee78d0(v30, 0);
                        if ((void *)v30 == v7 || (uint64_t)v30 == *(uint64_u *)&local_842[10]) goto L_b98;
                        if ((uint8_t)v32 != 0) goto L_b57;
                        goto L_b98;
                    }
                }
            }
            if ((uint64_t)v30 != *(uint64_u *)&local_842[10] && (void *)v30 != v7) {
            L_b57:
                if (*(uint64_u *)&local_842[34] != 0) {
                    if ((uint8_t)(v30->f0xfa_8 - 12) <= 2) {
                        if ((uint8_t)sub_14138ba40(v30, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_842[34]))) != 0) goto L_b98;
                    }
                }
                if ((uint8_t)sub_144f4e360(v30) != 0) {
                    if (((uint64_t)(sub_1450b03f0(v1->f0x9c_32))) != (uint64_t)v30) {
                        v33 = sub_144eb3750(v30->f0x9c_32);
                        if (*(uint64_u *)&local_842[18] != (uint64_t)v30 && v33 != 0) {
                            v34 = (struct s_1411f0d90_44 *)sub_1401d6090(((struct class_146413570 *)(a1)));
                            if (v34 != NULL && (v34->f0x3d6_8 & 0x40) != 0) {
                                if ((uint8_t)sub_144ee7100(v30) != 0) goto L_b98;
                            }
                        }
                        v35 = *(uint16_u *)(*(uint64_u *)&local_842[58] + 8);
                        if (v35 != 0) {
                            v36 = *(ptr_u *)*(uint64_u *)&local_842[58];
                            v37 = 0;
                            do {
                                if (*(uint64_u *)(((char *)(v36)) + (v37 << 3)) == (uint64_t)v30) goto L_b98;
                                v37 = v37 + 1;
                            } while (v35 != v37);
                        }
                        if (__builtin_expect(!!(*(uint64_u *)&local_842[18] != (uint64_t)v30), 0)) {
                            if (__builtin_expect(!!((v30->f0xfa_8 & 0xfe) == 12), 1)) {
                                v38 = v28;
                            } else {
                                v38 = as_f32(v19);
                            }
                            local_798 = *(uint128_t *)(((char *)((void *)v30)) + 112);
                            sub_144dc3790(&local_798, &local_748);
                            v39 = v_fsub32x4(v29, local_748);
                            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            v42 = v38 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v30, 66))(v30, &local_748));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > v42 * v42) goto L_b98;
                        }
                        v43 = v30->f0x9c_32;
                        *(uint32_u *)&local_842[30] = v43;
                        v44 = (struct s_1411f0d90_46 *)sub_144eb3780(v43);
                        if (v44 == NULL) {
                            local_848 = 0;
                        } else {
                            v45 = v44->f0x8_64;
                            *(ptr_u *)&local_842[2] = v44;
                            v46 = (uint32_t)sub_144db6280(v45);
                            *(uint32_u *)&local_842[54] = v46;
                            if (__builtin_expect(!!(v46 == 0), 1)) {
                                local_848 = 0;
                            } else {
                                v47 = (void *)(*(uint64_u *)&local_842[2] + 64);
                                *(ptr_u *)&local_842[2] = v47;
                                v48 = 0;
                                do {
                                    local_848 = v48;
                                    v49 = (struct s_1411f0d90_47 *)sub_144db6390(v47, v48);
                                    if (v49 == NULL) goto continue_1411f1411;
                                    v50 = (struct s_144fe0ba0_0 *)sub_144f02de0(v49->f0x9c_32);
                                    if (v50 == NULL) goto continue_1411f1411;
                                    if ((uint8_t)sub_144fe0ba0(v50, *(uint32_u *)(*(uint64_u *)&local_842[82] + 156)) == 0) goto continue_1411f1411;
                                    v51 = *(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3676) & 0x40;
                                    local_848 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                    if (v51 != 0) goto L_b83;
                                    goto L_b98;
                                continue_1411f1411:
                                    v52 = local_848 + 1;
                                    v48 = v52;
                                    v47 = *(ptr_u *)&local_842[2];
                                } while (*(uint32_u *)&local_842[54] != v52);
                                local_848 = 0;
                            }
                        }
                    L_b83:
                        if ((int32_t)sub_145485740(*(uint32_u *)&local_842[30]) < 1) {
                            if (v7 != NULL || *(uint64_u *)&local_842[74] != 0 || *(uint8_t *)&g_148765778 == 0) goto L_b98;
                            sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5e8)), v1);
                            if (*(uint64_u *)local_5e8 == 0) goto L_b98;
                            sub_140acc3f0(((struct s_140acc3f0_0 *)(local_5e8)), ((struct s_1404610f0_1 *)(local_718)), 0);
                            v53 = *(uint32_u *)&local_718[276];
                            if (__builtin_expect(!!(((*(uint32_u *)&local_718[272] != 0) & (v53 != 0)) == 0), 0)) {
                                sub_1451f5440(((struct s_1404610f0_1 *)(local_718)));
                                goto L_b98;
                            }
                            *(uint64_u *)&local_842[2] = ((uint64_u)(sub_1451f53e0(v53)));
                            sub_1451f5440(((struct s_1404610f0_1 *)(local_718)));
                            if (*(uint64_u *)&local_842[2] != (uint64_t)v30) goto L_b98;
                        } else {
                            sub_145310610(*(uint32_u *)&local_842[30], local_5e8, 0);
                            v54 = *(uint16_u *)local_5e8;
                            if (v54 > 2047) goto L_b98;
                            if ((*(uint8_t *)(((char *)(sub_1453105f0(v54))) + 1667) & 0x20) == 0) {
                                if ((v30->f0xfa_8 & 0xfe) != 12) {
                                    if (*(uint64_u *)&local_842[18] != (uint64_t)v30) goto L_b98;
                                    if ((uint8_t)sub_144ee78d0(v30, 0) == 0) goto L_b98;
                                }
                            }
                        }
                        sub_141b8be10(a1, ((struct s_1411ebb40_2 *)(*(uint64_u *)&local_842[66])), a3, v30, (uint8_t)local_848, *(uint64_u *)&local_842[18]);
                    }
                }
            }
        L_b98:
            v20 = ((char *)(v20)) + 4;
            for (;;) {
                if (v20 == v21) goto break_b32;
                v55 = *(uint32_u *)v20;
                v56 = (uint64_t)v55 & 0x1ffff;
                if (v56 != 0x1ffff) {
                    v57 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                    if (v57 != NULL) {
                        v58 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                        if (((v58 >> 17) & 0x3ff) == v55 >> 22) {
                            v59 = v57->f0x30_32;
                            if ((v58 & v59) != v59) {
                                v60 = 0;
                                goto continue_b106;
                            }
                            v60 = v57->f0x8_32 * (uint32_t)v56 + v57->f0x0_64;
                            goto continue_b106;
                        }
                    }
                }
                v60 = 0;
            continue_b106:
                if (v60 != 0) {
                    if ((uint32_t)v56 == 0x1ffff) goto break_b32;
                    v61 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                    if (v61 == NULL) goto break_b32;
                    v62 = *(uint32_u *)(v61->f0x28_64 + (v56 << 2));
                    if (((v62 >> 17) & 0x3ff) != v55 >> 22) goto break_b32;
                    v63 = v61->f0x30_32;
                    if ((v62 & v63) != v63) goto break_b32;
                    break;
                }
                v20 = ((char *)(v20)) + 4;
            }
            v64 = (void *)v61->f0x0_64;
            if (v64 == NULL) goto break_b32;
            v30 = ((struct s_1400016d0_33 *)(((char *)(v64)) + v61->f0x8_32 * (uint32_t)v56));
        }
    continue_b31:
        v20 = ((char *)(v20)) + 4;
    }
break_b32:
    v65 = sub_144ed25d0(v1->f0x9c_32);
    v66 = ((struct s_1411f0d90_40 *)(*(ptr_u *)&local_842[42]));
    if ((uint8_t)v65 != 0 || (v66->f0x10a0_8 & 4) == 0) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 2376)), 0);
        return;
    }
    sub_145454950(((struct s_145454950_0 *)(v66)), ((struct s_140cac2c0_32 *)(local_7d0)));
    v67 = *(ptr_u *)&local_7d0[8];
    v68 = *(ptr_u *)&local_7d0[16];
    if (v67 == v68) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 2376)), 0);
        return;
    }
    do {
        v69 = *(uint32_u *)v67;
        v70 = (uint64_t)v69 & 0x1ffff;
        if (v70 == 0x1ffff) goto continue_b41;
        v71 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v69 >> 17) & 0x1f) << 3))));
        if (v71 == NULL) goto continue_b41;
        v72 = *(uint32_u *)(v71->f0x28_64 + (v70 << 2));
        if (((v72 >> 17) & 0x3ff) != v69 >> 22) goto continue_b41;
        v73 = v71->f0x30_32;
        if ((v72 & v73) != v73) goto continue_b41;
        v74 = (void *)v71->f0x0_64;
        if (v74 == NULL) goto continue_b41;
        *(ptr_u *)local_7d0 = v67;
        v75 = local_7e8;
        v76 = ((struct class_1462e6510 *)(((char *)(v74)) + (uint32_t)v70 * v71->f0x8_32));
        do {
            v77 = v76->f0x9c_32;
            v78 = (struct s_1411f0d90_54 *)sub_144ed8740(v77);
            if (__builtin_expect(!!(v78 != NULL), 1)) {
                if ((uint8_t)sub_144ffea40(v78->f0x54_32) != 0) {
                    if ((uint8_t)sub_144ed25d0(v77) != 0) {
                        if ((uint8_t)sub_144eacc20(v77) != 0) {
                            v79 = ((char *)((void *)v76)) + 112;
                            local_7a8 = *(uint128_t *)v79;
                            sub_144dc3790(&local_7a8, &local_758);
                            v80 = v_fsub32x4(v75, local_758);
                            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v76,   &v83);
                            v84 = as_f32((uint32_t)v83) + v18;
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > v84 * v84)) {
                                v85 = v76->f0x9c_32;
                                *(uint64_u *)&local_842[42] = ((uint64_u)(sub_144f02de0(v85)));
                                v86 = *(uint32_u *)(((char *)(sub_144f03110(v85))) + 80);
                                if (v86 != 0x1ffff) {
                                    v87 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                                    v88 = *(uint32_u *)(v87->f0x28_64 + ((uint64_t)(v86 & 0x1ffff) << 2));
                                    if ((~v88 & v87->f0x30_32) == 0) {
                                        if ((v88 & 0x7fe0000) == (v86 & 0xfffe0000) && *(uint64_u *)&local_842[42] != 0 && v87->f0x0_64 != 0) {
                                            if ((uint8_t)sub_144fe0ba0(((struct s_140003730_35 *)(*(uint64_u *)&local_842[42])), v1->f0x9c_32) != 0) goto L_b132;
                                        }
                                    }
                                }
                                if ((int32_t)sub_145485740(v85) >= 1) {
                                    sub_145310610(v85, local_842, 0);
                                    v89 = *(uint16_u *)local_842;
                                    if (v89 <= 2047) {
                                        if ((*(uint8_t *)(((char *)(sub_1453105f0(v89))) + 1667) & 0x20) != 0) {
                                            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v76->f0x9c_32))), local_728);
                                            local_7b8 = *(uint128_t *)v79;
                                            sub_144dc3790(&local_7b8, &local_768);
                                            class_1462e6510__vf70((struct class_1462e6510 *)v76, local_718);
                                            v90 = *(uint128_t *)&local_718[16];
                                            *(uint16_u *)&local_5e8[310] = 0xffff;
                                            *(uint128_t *)&local_5e8[16] = 0;
                                            *(uint64_u *)&local_5e8[288] = 0;
                                            *(uint8_t *)&local_5e8[308] = 0;
                                            v91 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v90, *(uint128_u *)local_718), v90);
                                            v92 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v91, insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v91)), 0, 32), 4, 5, 2, 3), insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v_shuffle32x4(v91, v91, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3), 0x40800000, 0, 1, 4, 3);
                                            v93 = atan2f(v76->f0x44_32, v76->f0x54_32);
                                            v94 = v_fadd32x4(u128(0xbe800000, 0x0), local_768);
                                            local_778 = v_fadd32x4(v92, u128(0x3f000000, 0x0));
                                            local_788 = v94;
                                            sub_140824790(((struct s_140824790_0 *)(local_5e8)), &local_788, ((struct s_140008a30_3 *)(&local_778)), v93, 7);
                                            if ((uint8_t)sub_1411f0150(((struct s_1411ebb40_2 *)(*(uint64_u *)&local_842[66])), ((struct s_1411f0150_1 *)(local_5e8))) == 0) {
                                                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 2376)), 0);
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
        L_b132:
            v67 = ((char *)(v67)) + 4;
            for (;;) {
                if (v67 == v68) {
                    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 2376)), 0);
                    return;
                }
                v95 = *(uint32_u *)v67;
                v96 = (uint64_t)v95 & 0x1ffff;
                if (v96 != 0x1ffff) {
                    v97 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v95 >> 17) & 0x1f) << 3))));
                    if (v97 != NULL) {
                        v98 = *(uint32_u *)(v97->f0x28_64 + (v96 << 2));
                        if (((v98 >> 17) & 0x3ff) == v95 >> 22) {
                            v99 = v97->f0x30_32;
                            if ((v98 & v99) != v99) {
                                v100 = 0;
                                goto continue_b140;
                            }
                            v100 = v97->f0x8_32 * (uint32_t)v96 + v97->f0x0_64;
                            goto continue_b140;
                        }
                    }
                }
                v100 = 0;
            continue_b140:
                if (v100 == 0) {
                    v67 = ((char *)(v67)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v96 == 0x1ffff) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 2376)), 0);
                return;
            }
            v101 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v95 >> 17) & 0x1f) << 3))));
            if (v101 == NULL) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 2376)), 0);
                return;
            }
            v102 = *(uint32_u *)(v101->f0x28_64 + (v96 << 2));
            if (((v102 >> 17) & 0x3ff) != v95 >> 22) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 2376)), 0);
                return;
            }
            v103 = v101->f0x30_32;
            if ((v102 & v103) != v103) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 2376)), 0);
                return;
            }
            v104 = (void *)v101->f0x0_64;
            v76 = ((struct class_1462e6510 *)(((char *)(v104)) + v101->f0x8_32 * (uint32_t)v96));
        } while (v104 != NULL);
        break;
    continue_b41:
        v67 = ((char *)(v67)) + 4;
    } while (v67 != v68);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v3)) + 2376)), 0);
    return;
}

void sub_1411f1a40(struct s_1411f1a40_0 *a1, struct s_1411f1a40_1 *a2, uint128_t a3)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = a1->f0x1b50_32;
    if (v1 <= 3) {
        v2 = a2->f0x0_64;
        a1->f0x1b50_32 = v1 + 1;
        v3 = a2->f0x8_32;
        v4 = ((char *)((void *)a1)) + ((int64_t)v1 << 4);
        *(uint64_u *)(((char *)(v4)) + 6928) = v2;
        *(uint32_u *)(((char *)(v4)) + 6936) = v3;
        *(uint32_u *)(((char *)(v4)) + 6940) = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32);
    }
    return;
}

struct class_1466d6640 *class_1466d6640::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1466d6640_vtbl *)((void *)&g_1466d6640));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0x1ffffffff;
    this->f0x200_32 = 0;
    this->f0x204_8 = 0;
    this->f0x268_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 552) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 584) = v256(0, 0, 0, 0);
    this->f0x270_64 = *(uint64_u *)&g_14a94bb48;
    *(uint128_u *)(((char *)((void *)this)) + 641) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 677) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 664) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe2;
    if ((*(uint8_t *)&g_14a95502c & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x400000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x400000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x400000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

int32_t class_146415300::vf160(struct s_140001440_32 *a2)
{
    struct class_146415300 *self = this;
    uint32_t v1, v2, v8, v10, v21, v30, v32, v34, v39, v56, v67, v97, v116, v125, v132;
    struct s_1411f1bc0_32 *v3;
    struct s_1411f1bc0_33 *v4;
    uint64_t v5, v14, v15, v16, v20, v27, v28, v122, v123;
    struct s_1411f1bc0_34 *v6;
    uint8_t v7, v9, v13;
    struct s_1411f1bc0_36 *v11;
    struct s_1411f1bc0_37 *v12;
    bool v17, v26, v113;
    uint128_t v18, v22, v23, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v55, v57, v59, v60, v61, v62, v63, v64, v65, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v98, v99, v100, v101, v102, v103, v104, v106, v107, v108, v109, v114, v117, v118, v119, v124,
        v126, v127, v128, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v162;
    struct s_1411f1bc0_38 *v19;
    float v24, v25, v33, v35, v58, v110, v111, v112, v115, v120, v121, v129, v130, v131;
    struct s_1452e2b10_0 *v29;
    struct s_1411f1bc0_39 *v31;
    struct s_1411f1bc0_44 *v38;
    struct s_1411f1bc0_40 *v54;
    struct s_1411f1bc0_45 *v66;
    struct s_1411f1bc0_42 *v96;
    struct s_1411f1bc0_43 *v105;
    struct s_145302dc0_1 *v133, *v161;
    struct s_1450cb0e0_0 *v163;
    struct s_1450cb0e0_0 *v164;
    uint64_t local_678;
    uint8_t local_670[8];
    uint128_t local_668;
    uint8_t local_658[32];
    uint8_t local_638[68];
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint8_t local_518[260];
    uint8_t local_408[766];
    uint8_t local_f8[8];
    uint8_t local_f0[21];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(self)));
    v1 = self->f0x2b0_32;
    v2 = self->f0x2d8_32;
    self->f0x2b0_32 = v1 & 0xfecfffff;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0 && v2 == 0), 0)) {
        sub_1451ba480(((struct class_1463ca1c0 *)(self)), 4);
    }
    v3 = (struct s_1411f1bc0_32 *)self->f0x2c0_64;
    if (v3 != NULL) {
        v3->f0x965_8 = 0;
        v3->f0x966_16 = 0;
    }
    local_5a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_5a8, &local_668);
    v4 = (struct s_1411f1bc0_33 *)sub_144dd79f0(a2->f0x9c_32);
    v5 = v4->f0x11e8_64;
    v6 = (struct s_1411f1bc0_34 *)sub_1401d6090(((struct class_146413570 *)(self)));
    v7 = v6->f0x3d2_8 & 8;
    v8 = a2->f0x9c_32;
    local_678 = (uint64_t)a2;
    if (v7 != 0) {
        v9 = 1;
    } else {
        v10 = *(uint32_u *)(((char *)(sub_144e371c0(v8))) + 16);
        v9 = (uint8_t)sub_144def740(v10, 4);
    }
    v11 = (struct s_1411f1bc0_36 *)sub_144fa1860(v8);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = (struct s_1411f1bc0_37 *)sub_144d9f7c0(v8);
    } else {
        v13 = v11->f0xe48_8;
        v12 = (struct s_1411f1bc0_37 *)sub_144d9f7c0(v8);
        if (__builtin_expect(!!((v13 & 0x40) != 0), 0)) {
            v14 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
            *(uint64_u *)local_670 = v14;
            goto L_b11;
        }
    }
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        *(uint64_u *)local_670 = 0;
    } else {
        v15 = sub_144f14c70(v12->f0x14_32, 1);
        if (__builtin_expect(!!((uint8_t)v15 != 0), 0)) {
            v16 = (v15 & 0xffffffffffffff00) | (uint8_t)(1.501f >= v12->f0x14a0_f32);
            *(uint64_u *)local_670 = v16;
        } else {
            *(uint64_u *)local_670 = 0;
        }
    }
L_b11:
    *(ptr_u *)&local_658[24] = v6;
    v17 = v5 == 0;
    if (__builtin_expect(!!(v17), 0)) {
        v18 = 0;
    } else {
        v19 = (struct s_1411f1bc0_38 *)v4->f0x13b0_64;
        v20 = sub_140effd30(*(uint32_u *)(v5 + 0x2744), *(uint8_t *)(v5 + 0x2760), 1);
        if (v19 == NULL || (uint8_t)v20 == 0) {
            v18 = 0;
        } else {
            v21 = v19->f0x14_32;
            if ((int32_t)v21 < 2 || self->f0x2f0_64 != 0 || self->f0x2f8_64 != 0) {
                v18 = 0;
            } else {
                v22 = self->f0x38c_32;
                v23 = local_668;
                v24 = as_f32((uint32_t)*(uint128_u *)&self->f0x38c_32);
                local_528 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                local_538 = v23;
                if (((uint8_t)sub_1453110b0(v19, &local_538, &local_528, local_518, ((uint64_t)(local_638)), ((uint64_t)(local_658)), 0, 0xffffffff, 0, 0, 0, 0, 0, 0) | v9) != 1) {
                    v18 = 0;
                } else {
                    v25 = *(float_u *)local_638;
                    v26 = v25 > 0.25f;
                    if (((v25 >= v24) | v9) != 0 || (v26 & *(uint8_t *)local_670) != 0) {
                        v27 = v5 + 0x28e0;
                        v28 = *(uint64_u *)v27;
                        if (!((v28 >> 24) & 1)) {
                            *(uint32_u *)(((char *)((void *)v19)) + ((uint64_t)(v21 - 1) << 6) + 44) = 0;
                            v19->f0x202c_32 = 0;
                            sub_1411f2ab0(((void *)(v5)), v19);
                            v28 = *(uint64_u *)v27;
                        }
                        *(uint64_u *)v27 = v28 & 0xffffffffffffbfff;
                        ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_408))->ctor_2(((struct s_140007b80_0 *)(((char *)((void *)self)) + 888)));
                        *(uint32_u *)&local_408[756] = 0x3e800000;
                        *(uint8_t *)&local_408[765] = 0;
                        sub_1411e4a00(((struct class_1465f5630 *)(self)), ((struct s_14014da20_46 *)(local_408)));
                        *(uint128_t *)(((char *)((void *)self)) + 640) = local_668;
                        *(ptr_u *)local_408 = (void *)&g_1466dfa90;
                        v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f0));
                        if (v29 != NULL) {
                            sub_1452e2b10(v29, *(uint16_u *)local_f8);
                        }
                        sub_144ecf9b0();
                        return 0;
                    }
                    v30 = *(uint32_u *)local_658;
                    if (__builtin_expect(!!(v30 >= v21), 0)) {
                        v18 = 0;
                    } else {
                        v18 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(((char *)((void *)v19)) + ((uint64_t)v30 << 6) + 78))), u128(0x3d8000003d800000, 0x3d8000003d800000));
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v31 = (struct s_1411f1bc0_39 *)sub_144edcaf0(v12);
        v32 = v31->f0xc_32;
        if (__builtin_expect(!!(v32 != 0), 0)) {
            if (v32 != 5) goto L_b30;
            v33 = v31->f0x0_f32;
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v33) ^ u128(0x8000000080000000, 0x8000000080000000))), v33))) goto L_b30;
        }
        v34 = v12->f0x149c_32;
        if (__builtin_expect(!!(v34 != 0), 1)) {
            if (v34 == 5) {
                v35 = v12->f0x1490_f32;
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000))), v35))) {
                    v9 = v9 | (v12->f0x16f0_32 == 0xee717723);
                }
            } else {
                v9 = v9 | (v12->f0x16f0_32 == 0xee717723);
            }
        }
    L_b30:
        if ((uint32_t)sub_144dc06c0(v4->f0x1614_32) < 3000) {
            sub_145404590(v8, &local_548);
            v36 = local_548;
            v37 = v_fmul32x4(v36, v36);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 0.040000003f) {
                v38 = (struct s_1411f1bc0_44 *)sub_144ecfea0(v12);
                local_5b8 = *(uint128_t *)v38;
                v39 = v38->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_5b8, v39, 1,   &v40);
                if (f32_lessgreater(as_f32((uint32_t)v40), 0.0f) || f32_unordered(as_f32((uint32_t)v40), 0.0f)) {
                    v41 = cosf(v40);
                    v42 = as_u128(sinf(v40)) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v43 = v_shuffle32x4(v_shuffle32x4(v42, v41, 0, 4, -1, -1), v42, 0, 1, -1, 4);
                } else {
                    sub_145404590(*(uint32_u *)(local_678 + 156), local_408);
                    v43 = *(uint128_t *)local_408;
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    if (0.040000003f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) {
                        v46 = *(uint128_t *)(local_678 + 80);
                        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = rsqrtps(v49);
                        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
                    }
                }
                v51 = self->f0x38c_32;
                v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                v53 = local_668;
                v54 = (struct s_1411f1bc0_40 *)local_678;
                v55 = v_fmuladd32x4(v43, v52, v53);
                goto L_b42;
            }
        }
    }
    if (v9 != 0) {
        sub_1411e61f0(((struct class_1465f5630 *)(self)), 0x4e20);
        sub_144ecf9b0();
        return 0;
    }
    v54 = (struct s_1411f1bc0_40 *)local_678;
    v56 = v54->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1450b03d0(v56) != 0), 0)) {
        v57 = self->f0x38c_32;
        sub_1406d8a30(&local_558, v56);
        v53 = local_668;
        v55 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), local_558, v53);
        v5 = (uint64_t)&local_558;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144db68c0(v12->f0x1708_32) != 0), 0)) {
            v58 = v12->f0x14a0_f32;
            if (__builtin_expect(!!(v58 * v58 > 0.1f), 0)) {
                sub_141083180(v12->f0x8_64, ((struct s_140008a30_3 *)(local_408)), ((struct s_140341340_1 *)(((char *)((void *)v12)) + 5264)), v12->f0x1318_32);
                v59 = v_shuffle32x4((uint128_t)*(uint64_u *)local_408, (uint128_t)*(uint32_u *)local_408, 0, 1, 5, 4);
                v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = rsqrtps(v62);
                v64 = self->f0x38c_32;
                v65 = v_fmul32x4(v_fcmp_olt32x4(0, v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59), v_shuffle32x4(v64, v64, 0, 0, 0, 0));
                v66 = (struct s_1411f1bc0_45 *)sub_144ecfea0(v12);
                local_5d8 = *(uint128_t *)v66;
                v67 = v66->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_5d8, v67, 1,   &v68);
                v69 = (uint32_t)v68;
                v70 = (uint128_t)as_u32(as_f32((uint32_t)v68) * 0.63661975f);
                v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                v72 = (v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v73 = v_ftosi_rtz32x4(v_fadd32x4(v71, v72));
                v74 = v_sitof32x4(v73);
                v75 = v73 & u128(0x100000001, 0x100000001);
                v76 = v_fmuladd32x4(v74, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v74, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v69, v69, 0, 0, 0, 0)));
                v77 = v_fmul32x4(v76, v76);
                v78 = v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v79 = v_fmuladd32x4(v_fmul32x4(v76, v77), v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v76);
                v80 = v_select32x4(v_eq32x4(v75, 0), v79, v78);
                v81 = v_select32x4(v_sub32x4(0, v75), v79, v78);
                v82 = v_select32x4(v_eq32x4(v_sub32x4(v73, v_eq32x4(v72, v72)) & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000));
                v83 = v_select32x4(v_eq32x4(v73 & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000));
                v84 = v_fmul32x4(v82, 0x3f800000);
                v85 = v_fmul32x4(v83, 0x3f800000);
                v86 = v_shuffle32x4(v82, v82, 1, 0, 7, 7);
                v87 = v_fmul32x4(v86, 0x3f800000);
                v88 = v_fmul32x4(v86, 0);
                v89 = (uint32_t)v65;
                v90 = v_shuffle32x4(v84, v84, 1, 0, 7, 7);
                v91 = v_fadd32x4(v85, v90);
                v92 = v_fmul32x4(v83, 0x3f80000000000000);
                v93 = v_fmul32x4(v83, u128(0x3f800000, 0x0));
                v94 = v_fadd32x4(v92, v87);
                v95 = v_fadd32x4(v93, v88);
                v53 = local_668;
                v55 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v88, v93), v95, 0, 4, 1, 5), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 0, 6, 5), v_fsub32x4(v87, v92), 5, 1, -1, 3), v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v91, v91, 0, 0, 6, 5), v_fsub32x4(v90, v85), 5, 1, -1, 3), v_shuffle32x4(v89, v89, 0, 0, 0, 0), v53)));
                goto L_b42;
            }
        }
        if ((((*(uint8_t *)(*(uint64_u *)&local_658[24] + 983) >> 5) | *(uint8_t *)local_670) & 1) != 0) {
            v96 = (struct s_1411f1bc0_42 *)sub_144e2c880(v12);
        } else if (v12->f0x16f0_32 != 0xee717723) {
            v96 = (struct s_1411f1bc0_42 *)sub_144e2c880(v12);
        } else if (v17) {
            v96 = (struct s_1411f1bc0_42 *)sub_144edcb10(v12);
        } else if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v5)), 4096) != 0) {
            v96 = (struct s_1411f1bc0_42 *)sub_144e2c880(v12);
        } else if ((uint8_t)sub_1450b0480(((struct s_140280e60_34 *)(v5)), 128) != 0) {
            v96 = (struct s_1411f1bc0_42 *)sub_144e2c880(v12);
        } else {
            v96 = (struct s_1411f1bc0_42 *)sub_144edcb10(v12);
        }
        local_5c8 = *(uint128_t *)v96;
        v97 = v96->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_5c8, v97, 1,   &v98);
        v99 = cosf(v98);
        v100 = sinf(v98);
        v101 = self->f0x38c_32;
        v102 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
        v103 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
        v104 = v_shuffle32x4(v_shuffle32x4(v102, v99, 0, 4, -1, -1), v102, 0, 1, -1, 4);
        v53 = local_668;
        v55 = v_fmuladd32x4(v104, v103, v53);
    }
L_b42:
    *(uint64_u *)local_638 = 0;
    *(uint64_u *)&local_638[8] = 0xffffffffffff;
    *(uint32_u *)&local_638[16] = 0;
    *(uint32_u *)&local_518[256] = 0;
    *(uint8_t *)&local_518[101] = 0;
    *(uint8_t *)&local_518[133] = 0;
    *(uint8_t *)&local_518[165] = 0;
    *(uint8_t *)&local_518[197] = 0;
    *(uint8_t *)&local_518[229] = 0;
    *(v256_u *)local_518 = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_518[48] = 0xffffffff;
    *(v256_u *)&local_638[24] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_638[56] = 0;
    *(uint8_t *)&local_638[60] = 1;
    *(uint32_u *)&local_638[64] = 0xffffffff;
    *(v256_u *)&local_518[64] = v256(0, 0, 0, 0);
    v105 = (struct s_1411f1bc0_43 *)sub_145238d70(v54->f0x9c_32);
    if (v105->f0x58_32 == -1 || v105->f0x5c_32 == 0xffff) {
        v106 = v53;
    } else {
        v106 = *(uint128_t *)(((char *)((void *)v105)) + 16);
        *(uint32_u *)&local_638[16] = v105->f0x60_32;
        *(uint64_u *)&local_638[8] = v105->f0x58_64;
    }
    v107 = v_fsub32x4(v55, v53);
    local_568 = v106;
    local_5e8 = v107;
    v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)));
    v111 = as_f32(rsqrtss(as_u32(v110)));
    v112 = f32_fma(f32_fma(-0.5f, v111 * v111 * v110, 0.5f), v111, v111) * v110;
    v113 = 1.1754944e-38f <= v110;
    if ((uint32_t)sub_1411f2c80(&local_568, &local_5e8, ((struct s_1403aba90_2 *)(local_638)), ((struct s_1403aba90_3 *)(local_518))) == 0) {
        v114 = *(uint128_t *)local_518;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v114)) & 7) == 0) {
            v115 = as_f32((uint32_t)-(int32_t)v113 & as_u32(v112));
            v116 = 0;
        } else {
            v117 = v_fsub32x4(v114, v53);
            v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v120 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
            v121 = as_f32(rsqrtss(as_u32(v120)));
            v55 = v114;
            v115 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v120) & as_u32(f32_fma(f32_fma(-0.5f, v121 * v121 * v120, 0.5f), v121, v121) * v120));
            v116 = (v5 & 0xffffffffffffff00) | 1;
        }
    } else {
        v115 = as_f32((uint32_t)-(int32_t)v113 & as_u32(v112));
        v116 = 0;
    }
    v122 = (uint32_t)(self->f0x2f0_64 == 0) + 6;
    v123 = ((uint64_t)(sub_1450b03f0(v54->f0x9c_32)));
    local_578 = v55;
    local_588 = v106;
    if (__builtin_expect(!!((uint8_t)sub_1411f6720(v54, &local_588, &local_578, v122, ((uint64_t)(local_658)), v123) == 0), 0)) {
        v124 = *(uint128_t *)local_658;
        v125 = (v122 & 0xffffffffffffff00) | 1;
        v126 = v_fsub32x4(v124, v53);
        v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)));
        v130 = as_f32(rsqrtss(as_u32(v129)));
        if (__builtin_expect(!!(v115 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v129) & as_u32(f32_fma(f32_fma(v130 * v130 * v129, -0.5f, 0.5f), v130, v130) * v129))), 1)) {
            v131 = as_f32((uint32_t)sub_1411e4990(v54->f0x9c_32)) + 0.25f;
            v55 = v124;
            v116 = v125;
            goto L_b50;
        }
    }
    if ((uint8_t)v116 != 0) {
        v132 = v116;
        v131 = as_f32((uint32_t)sub_1411e4990(v54->f0x9c_32)) + 0.25f;
        v116 = v132;
    } else {
        v131 = 0.5f;
    }
L_b50:
    if (self->f0x2f0_64 != 0) {
        v133 = (struct s_145302dc0_1 *)self->f0x2f8_64;
        v134 = *(uint128_t *)(((char *)((void *)v133)) + 112);
        v135 = *(uint128_t *)(((char *)((void *)v133)) + 80);
        v136 = *(uint128_t *)(((char *)((void *)v133)) + 64);
        v137 = *(uint128_t *)(((char *)((void *)v133)) + 96);
        v138 = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
        v139 = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
        v140 = v_shuffle32x4(v137, v137, 1, 2, 4, 7);
        v141 = v_shuffle32x4(v137, v137, 2, 0, 5, 7);
        v142 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v143 = v_fmuladd32x4(v_shuffle64x2(v142, v142, 1, 3), 0x4200000042000000, v134);
        v144 = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
        v145 = v_shuffle32x4(v136, v136, 2, 0, 5, 7);
        v146 = v_fmuladd32x4(v_fneg32x4(v139), v145, v_fmul32x4(v138, v144));
        v147 = v_fmuladd32x4(v_fneg32x4(v144), v141, v_fmul32x4(v140, v145));
        v148 = v_fmuladd32x4(v_fneg32x4(v140), v138, v_fmul32x4(v141, v139));
        v149 = v_shuffle32x4(v_fmul32x4(v146, v137), 0, 0, 1, 2, 7);
        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v152 = rcpps(v151);
        v153 = v_shuffle32x4(v148, v146, 0, 4, 1, 5);
        v154 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v152, v151, u128(0xbf800000bf800000, 0xbf800000bf800000))), v152, v152);
        v155 = v_shuffle32x4(v147, 0, 0, 4, 1, 5);
        v156 = (uint32_t)v143;
        v157 = v_fmul32x4(v154, v_shuffle32x4(v153, v155, 0, 4, 1, 5));
        v158 = v_fmul32x4(v154, v_shuffle32x4(v153, v155, 2, 6, 3, 7));
        v159 = v_fmul32x4(v154, v_shuffle32x4(v_shuffle32x4(v148, v146, 2, 6, 3, 7), v_shuffle32x4(v147, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v160 = (uint32_t)v55;
        v55 = v_fmuladd32x4(v159, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v158), v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v157), v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmuladd32x4(v159, v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v157)))))));
    }
    local_598 = v55;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_408))->ctor(((struct s_140007b80_0 *)(((char *)((void *)self)) + 888)), &local_598);
    *(float_u *)&local_408[756] = v131;
    v161 = (struct s_145302dc0_1 *)self->f0x2f8_64;
    if (v161 != NULL) {
        sub_145302dc0(local_f0, v161);
    }
    *(uint8_t *)&local_408[765] = v116;
    v162 = v_fcmp_olt32x4(0, v18);
    if ((v_shuffle32x4(v162, v162, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        *(uint64_u *)&local_f0[12] = v18;
        *(uint8_t *)&local_f0[20] = 1;
    }
    sub_1411f2d00(((struct class_1465f5630 *)(self)), ((struct s_1411f3b50_1 *)(local_408)), 0);
    self->f0x2b2_8 = self->f0x2b2_8 & 0xfd;
    *(ptr_u *)local_408 = (void *)&g_1466e5460;
    v163 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f0));
    if (__builtin_expect(!!(v163 != NULL), 0)) {
        sub_1450cb0e0(v163, local_f0);
    }
    *(uint64_u *)local_f0 = 0;
    v164 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f8));
    if (v164 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    sub_1450cb0e0(v164, local_f8);
    sub_144ecf9b0();
    return 0;
}

struct class_1466dfa90 *class_1466dfa90::ctor_2(struct s_140007b80_0 *a2)
{
    uint128_t local_18;

    local_18 = 0;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a2, &local_18);
    this->vt = ((struct class_1466dfa90_vtbl *)((void *)&g_1466dfa90));
    this->f0x318_64 = 0;
    return this;
}

void sub_1411f2ab0(void *a1, struct s_1411f2ab0_1 *a2)
{
    void *v1;

    *(uint8_t *)(((char *)(a1)) + 9376) = a2->f0x2030_8 >> 7;
    if (*(uint8_t *)(((char *)(a1)) + 9264) == 0) {
        v1 = ((char *)((void *)a2)) + ((uint64_t)(a2->f0x14_32 - 1) << 6);
        *(uint8_t *)(((char *)(a1)) + 9377) = (uint8_t)((uint32_t)*(uint16_u *)(((char *)(v1)) + 72) >> 12) & 1;
        sub_1411f2b40(((struct class_1466e16d8 *)(((char *)(a1)) + 9120)), *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(((char *)(v1)) + 81) << 4)));
        *(uint8_t *)(((char *)(a1)) + 9328) = (uint8_t)(a2->f0x2030_32 >> 12) & 1;
    }
    *(uint128_t *)(((char *)(a1)) + 9104) = *(uint128_t *)(((char *)((void *)a2)) + 8224);
    return;
}

int32_t sub_1411f2b40(struct s_1411f2b40_0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2, v4;
    uint32_t v5;
    uint64_t v6;

    if (f32_lessgreater(as_f32((uint32_t)a2), 40000.0f) || f32_unordered(as_f32((uint32_t)a2), 40000.0f)) {
        v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v2 = fmodf(v1 + as_f32((uint32_t)a2), 6.2831855f);
        v3 = as_f32((uint32_t)v2) - v1;
        v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
        v5 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a2)), a2, v4), v4);
    } else {
        v5 = 0x471c4000;
    }
    a1->f0x10_32 = v5;
    v6 = sub_1411f2c10(((struct class_1464029b0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x90_8 = 0;
    return v6;
}

int32_t sub_1411f2c10(struct s_1411f2c10_0 *a1)
{
    uint32_t v1, v3;
    struct s_1411f2c10_32 *v2;
    uint64_t v4;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                a1->f0x10_32 = 0x1ffff;
            }
        }
    }
    v4 = sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)));
    a1->f0x60_8 = 0;
    return v4;
}

int32_t sub_1411f2c80(void *a1, void *a2, struct s_1403aba90_2 *a3, struct s_1403aba90_3 *a4)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    local_28 = v1;
    return sub_1403aba90(((struct s_1403785b0_1 *)(&local_18)), &local_28, a3, a4);
}

struct class_1466e5460 *class_1466e5460::ctor(struct s_140007b80_0 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a2, &local_18);
    this->vt = ((struct class_1466e5460_vtbl *)((void *)&g_1466e5460));
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    sub_1411f2f40(this);
    return this;
}

void sub_1411f2d00(struct class_1465f5630 *a1, struct s_1411f3b50_1 *a2, uint8_t a3)
{
    void *v1;
    uint8_t local_388[864];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
        ((struct class_14641c458 *)(local_388))->sub_1411f3b50(a2);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_388)), a3))), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    }
    return;
}

struct class_1466db020 *class_1466db020::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1466db020_vtbl *)((void *)&g_1466db020));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc7;
    if (*(int8_t *)&g_14a955028 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 128);
    }
    if (*(int8_t *)&g_14a9550a8 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 128);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

int32_t class_146415300::vf180(struct s_140001440_32 *a2)
{
    struct s_1411f2e10_32 *v1;
    struct s_1414cbb70_0 *v2;
    uint8_t local_30[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1411f2e10_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    if ((this->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        if ((this->f0xc0_8 & 4) == 0) {
            v2 = (struct s_1414cbb70_0 *)v1->f0x11e8_64;
            if (v2 != NULL) {
                sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_30)));
                sub_1414cbb70(v2, ((struct class_1461bf888 *)(((char *)((void *)this)) + 312)), ((struct s_14047f840_33 *)(v1->f0x13b0_64)), ((struct s_1409027d0_1 *)(local_30)), 0, 0, 0);
                *(uint128_t *)(((char *)((void *)v2)) + 0x2850) = *(uint128_t *)(((char *)((void *)this)) + 576);
            }
        }
    }
    v1->f0x1624_32 = *(uint32_u *)&g_14abbef40;
    sub_144ecf9b0();
    return 0;
}

int8_t class_146413570::vf193(struct s_1400016d0_33 *a2, void *a3)
{
    struct s_1411f2ed0_33 *v1;

    *(uint8_t *)a3 = 1;
    v1 = (struct s_1411f2ed0_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))), 12);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x220_64 == 0), 1)) {
        return ((struct class_146415300 *)((struct class_146415300 *)this))->vf193(a2, a3);
    }
    *(uint8_t *)a3 = (this->f0x3e8_8 & 0x10) == 0;
    return 1;
}

void sub_1411f2f40(struct class_1466e5460 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;

    if (__builtin_expect(!!(a1->f0x310_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x310_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 784);
        }
        a1->f0x310_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (__builtin_expect(!!(a1->f0x318_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x318_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 792);
        }
        a1->f0x318_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x338_32 = 0;
    a1->f0x334_8 = 0;
    a1->f0x32d_32 = 0;
    a1->f0x331_16 = 0;
    a1->f0x320_32 = *(uint32_u *)&g_14a94f99c;
    a1->f0x324_64 = 0x3f0000003f000000;
    a1->f0x32c_8 = 0;
    a1->f0x33c_32 = 0x4e20;
    return;
}

uint64_t sub_1411f3040(void *a1, int32_t a2, void *a3, struct s_1411f3040_3 *a4)
{
    uint32_t v1, v5, v9, v13, v17, v20, v21, v24, v38, v40, v41, v44, v45, v46;
    uint64_t v2, v4, v11, v18, v42;
    uint8_t v3, v12;
    int32_t v6;
    struct s_1411f3040_33 *v7;
    struct s_1411f3040_34 *v8;
    void *v10, *v14, *v15, *v16, *v22, *v34, *v47;
    struct s_1411f3040_35 *v19;
    struct s_1411f3040_36 *v23;
    struct s_1411f3040_37 *v25;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37;
    struct s_1411f3040_38 *v39;
    struct s_1411f3040_39 *v43;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[24];
    uint8_t local_b0[24];

    v1 = a4->f0x9c_32;
    v2 = sub_14526f770(v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)(sub_145451d80(((void *)(v2)))));
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v3 = 0;
        } else {
            if (__builtin_expect(!!((*(uint8_t *)(v4 + 54) & 4) != 0), 1)) {
                return v4;
            }
            v3 = (*(uint8_t *)(v4 + 67) & 4) >> 2;
        }
    }
    if ((~a4->f0xa4_32 & 0x7ffe) != 0) {
        v5 = a4->f0xa0_32;
        v4 = sub_144d9d7a0((uint16_t)v5, v5 >> 16);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return v4;
        }
    }
    v4 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 398);
    if (v4 != 0) {
        v6 = *(uint32_u *)a3;
        if (v6 < a2) {
            v7 = (struct s_1411f3040_33 *)sub_145311de0(((struct class_1463ca1c0 *)(v4)));
            v8 = (struct s_1411f3040_34 *)sub_144f200a0(v7->f0x48_32);
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v9 = *(uint32_u *)&g_14a95088c;
                v10 = ((char *)(a1)) + (int64_t)v6 * 96;
                v4 = sub_144ff9ee0(v7, local_c8, 0);
                sub_1414cab20(((struct s_1414cab20_0 *)(v10)), local_c8, v9, 100.0f, 0x42480000);
                *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
            } else {
                v11 = sub_144e238f0(v8->f0x9c_32);
                v12 = ~(uint8_t)v11 | v3;
                if ((v12 & 1) != 0) {
                    v13 = *(uint32_u *)&g_14a95088c;
                    v14 = ((char *)(a1)) + (int64_t)v6 * 96;
                    sub_144ff9ee0(v7, local_c8, 0);
                    sub_1414cab20(((struct s_1414cab20_0 *)(v14)), local_c8, v13, 100.0f, 0x42480000);
                    v4 = sub_144e63d10(v8->f0x9c_32);
                    if (__builtin_expect(!!(v4 == 0), 0)) {
                        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
                    } else {
                        v4 = sub_1405cc8e0(((struct s_1405cc8e0_0 *)(v4)));
                        if ((uint8_t)v4 != 0) {
                            v4 = (int64_t)*(int32_u *)a3 * 96;
                            *(uint32_u *)(((char *)(a1)) + v4 + 60) = 0x40000000;
                            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
                        } else {
                            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
                        }
                    }
                } else {
                    v4 = (v11 & 0xffffffffffffff00) | v12;
                }
            }
        }
    }
    if (*(uint8_t *)&g_14a95082b != 1) {
        return v4;
    }
    v4 = ((uint64_t)(sub_144f20050(a4->f0x9c_32)));
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return v4;
    }
    v4 = ((uint64_t)(sub_145454950(((struct s_145454950_0 *)(v4)), ((struct s_140cac2c0_32 *)(local_b0)))));
    v15 = *(ptr_u *)&local_b0[8];
    v16 = *(ptr_u *)&local_b0[16];
    if (v15 == v16) {
        return v4;
    }
    do {
        v17 = *(uint32_u *)v15;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 == 0x1ffff) goto continue_1411f3267;
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) goto continue_1411f3267;
        v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
        if (((v20 >> 17) & 0x3ff) != v17 >> 22) goto continue_1411f3267;
        v21 = v19->f0x30_32;
        if ((v20 & v21) != v21) goto continue_1411f3267;
        v22 = (void *)v19->f0x0_64;
        if (v22 == NULL) goto continue_1411f3267;
        *(ptr_u *)local_b0 = v15;
        if (__builtin_expect(!!(*(int32_u *)a3 >= a2), 1)) {
            return 0x1ffff;
        }
        v23 = ((struct s_1400016d0_33 *)(((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32));
        v4 = 0x1ffff;
        do {
            if (__builtin_expect(!!((void *)v23 != a4), 0)) {
                v4 = sub_144e238f0(v23->f0x9c_32);
                if ((uint8_t)v4 != 0) {
                    v4 = sub_144fe0120(a4, v23, 1, ((uint64_t)v19 & 0xffffffffffffff00) | 1, 1, 1);
                    if ((uint8_t)v4 != 0) {
                        v24 = v23->f0x9c_32;
                        local_fc = v24;
                        v25 = (struct s_1411f3040_37 *)sub_1450bd950(v24);
                        if (v25 == NULL || (v25->f0x2249_8 & 1) == 0) {
                            v26 = *(uint128_t *)(((char *)((void *)v23)) + 80);
                            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            v30 = rsqrtps(v29);
                            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
                        } else {
                            v31 = *(uint128_t *)(((char *)((void *)v25)) + 8544);
                        }
                        sub_1406e5a30(((struct s_1406e5a30_0 *)(sub_144e63d10(local_fc) + 1600)), &local_d8);
                        v32 = *(uint32_u *)&g_14a95083c;
                        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                        v34 = ((char *)(a1)) + (int64_t)*(int32_u *)a3 * 96;
                        v35 = v_fmuladd32x4(v31, v33, local_d8);
                        local_e8 = v35;
                        sub_1414cab20(((struct s_1414cab20_0 *)(v34)), &local_e8, v33, 100.0f, 0x42c80000);
                        v4 = (int64_t)*(int32_u *)a3 + 1;
                        *(uint32_u *)a3 = v4;
                        if ((int32_t)v4 < a2) {
                            v36 = *(uint32_u *)&g_14a95083c;
                            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                            local_f8 = v_fmuladd32x4(v37, v31, v35);
                            sub_1414cab20(((struct s_1414cab20_0 *)(((char *)(a1)) + v4 * 96)), &local_f8, v37, 100.0f, 0x42c80000);
                            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
                        }
                    }
                }
            }
            v15 = ((char *)(v15)) + 4;
            for (;;) {
                if (__builtin_expect(!!(v15 == v16), 1)) {
                    return v4;
                }
                v38 = *(uint32_u *)v15;
                v4 = (uint64_t)v38 & 0x1ffff;
                if (v4 != 0x1ffff) {
                    v39 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
                    if (v39 != NULL) {
                        v40 = *(uint32_u *)(v39->f0x28_64 + (v4 << 2));
                        if (((v40 >> 17) & 0x3ff) == v38 >> 22) {
                            v41 = v39->f0x30_32;
                            if ((v40 & v41) != v41) {
                                v42 = 0;
                                goto continue_b39;
                            }
                            v42 = v39->f0x8_32 * (uint32_t)v4 + v39->f0x0_64;
                            goto continue_b39;
                        }
                    }
                }
                v42 = 0;
            continue_b39:
                if (v42 == 0) {
                    v15 = ((char *)(v15)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v4 == 0x1ffff) {
                return v4;
            }
            v43 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
            if (v43 == NULL) {
                return v4;
            }
            v44 = *(uint32_u *)(v43->f0x28_64 + (v4 << 2));
            v45 = (v44 >> 17) & 0x3ff;
            if (v45 != v38 >> 22) {
                return v4;
            }
            v46 = v43->f0x30_32;
            if ((v44 & v46) != v46) {
                return v4;
            }
            v47 = (void *)v43->f0x0_64;
            if (v47 == NULL) {
                return v4;
            }
            v23 = ((struct s_1400016d0_33 *)(((char *)(v47)) + v43->f0x8_32 * (uint32_t)v4));
            v19 = (struct s_1411f3040_35 *)(uint64_t)v45;
        } while (*(int32_u *)a3 < a2);
        return v4;
    continue_1411f3267:
        v15 = ((char *)(v15)) + 4;
    } while (v15 != v16);
    return 0x1ffff;
}

struct class_146537e10 *class_146537e10::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146537e10_vtbl *)((void *)&g_146537e10));
    this->f0x1e0_32 = 0;
    this->f0x200_8 = 0;
    this->f0x204_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    this->f0x208_16 = 1;
    this->f0x20a_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xf1;
    if ((*(uint8_t *)&g_14a95502e & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x2000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x2000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x2000000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 3;
    return this;
}

struct class_14640f810 *class_14640f810::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14640f810_vtbl *)((void *)&g_14640f810));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 529) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 597) = v256(0, 0, 0, 0);
    this->f0x278_64 = 2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (__builtin_expect(!!(*(uint64_u *)v1 != 0), 0)) {
        v2 = this->f0x27c_32 | 1;
    } else {
        v2 = 1;
    }
    this->f0x27c_32 = v2;
    v3 = ((char *)((void *)this)) + 704;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_64 = 0x3f00000000000000;
    this->f0x298_8 = 2;
    this->f0x2a0_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v3)));
    this->f0x2a0_64 = (uint64_t)&g_1466e16d8;
    this->f0x370_8 = 0;
    this->f0x374_32 = 0x3f800000;
    this->f0x380_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 912) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 920) = 0x4234000041a00000;
    this->f0x2b0_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v3)));
    this->f0x330_8 = 0;
    this->f0x348_64 = *(uint64_u *)&g_14a955128;
    this->f0x338_64 = 0;
    this->f0x360_32 = 0xbf800000;
    this->f0x358_32 = 0;
    this->f0x370_8 = 0;
    this->f0x380_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)this)) + 672)), 1);
    *(v256_u *)(((char *)((void *)this)) + 944) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 928) = v256(0, 0, 0, 0);
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 976)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1000)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1024)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1048)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1072)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1096)));
    this->f0x480_32 = 0x1ffff;
    this->f0x484_8 = 0;
    this->f0x488_64 = 6;
    this->f0x490_32 = 0;
    this->f0x49c_64 = 0x3f00000000000000;
    this->f0x4a4_64 = 0;
    this->f0x558_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1200) = 0;
    this->f0x4c0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1224) = 0;
    this->f0x4d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1248) = 0;
    this->f0x4f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1272) = 0;
    this->f0x508_32 = 0;
    this->f0x520_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1296) = 0;
    this->f0x538_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1320) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1344) = 0;
    this->f0x550_32 = 0;
    this->f0x560_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 1380) = 0;
    this->f0x571_64 = 0;
    this->f0x57c_64 = 0xe4df46d5e4df46d5;
    this->f0x590_64 = 0;
    this->f0x598_32 = 0;
    this->f0x5a0_64 = 0;
    this->f0x588_64 = (uint64_t)&g_1466dff70;
    *(v256_u *)(((char *)((void *)this)) + 1448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1468) = v256(0, 0, 0, 0);
    this->f0x5c0_32 = *(uint32_u *)&g_14abbef40;
    this->f0x5dc_64 = 0x3f80000000000000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0x5e4_32 = 0;
    }
    this->f0x5f8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1512) = 0;
    this->f0x600_64 = 0x3f000000;
    this->f0x607_32 = 0;
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 1552)));
    this->f0x640_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1b3;
    if ((*(uint8_t *)&g_14a955046 & 8) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955040, 0x8000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x8000000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550c0, 0x8000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

int32_t class_146413570::vf191()
{
    uint8_t v1;

    this->f0x439_8 = 0;
    v1 = this->f0x3b8_8;
    this->f0x3b9_8 = 1;
    if (__builtin_expect(!!(v1 > 7), 0)) {
        this->f0x3b8_8 = 0;
        this->f0x438_8 = 1;
    } else {
        if (__builtin_expect(!!(this->f0x438_8 == 1), 0)) {
            this->f0x414_32 = (uint32_t)sub_14503ff50(-3.1415927f, 3.1415927f);
        }
        sub_1411f3c90(this);
        this->f0x3b8_8 = this->f0x3b8_8 + 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 16);
    return 0;
}

struct class_1466d7cc0 *class_1466d7cc0::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1466d7cc0_vtbl *)((void *)&g_1466d7cc0));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_8 = 2;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x100;
    if ((*(uint8_t *)&g_14a955030 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 1);
    }
    if ((*(uint8_t *)&g_14a9550b0 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 1);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

uint64_t class_14641c458::sub_1411f3b50(struct s_1411f3b50_1 *a2)
{
    struct s_1411f3b50_32 *v1, *v11;
    struct s_1411f3b50_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v14;
    bool v7;
    uint32_t v8;
    void *v10, *v13, *v16;
    struct s_1450caf90_0 *v12;
    struct s_1450caf90_0 *v15;

    v1 = (struct s_1411f3b50_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 4) {
        this->f0x2f0_32 = 4;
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
            v11 = ((struct class_14641c4c0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v11))->ctor(((struct s_140f21460_2 *)(a2)));
            v11->f0x0_64 = (uint64_t)&g_1466e5460;
            v12 = (struct s_1450caf90_0 *)a2->f0x310_64;
            v13 = ((char *)((void *)v11)) + 784;
            *(ptr_u *)v13 = v12;
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v14 = sub_1450caf90(v12, v13);
            } else {
                v14 = (uint64_t)&g_1466e5460;
            }
            v15 = (struct s_1450caf90_0 *)a2->f0x318_64;
            v16 = ((char *)((void *)v11)) + 792;
            *(ptr_u *)v16 = v15;
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                v14 = sub_1450caf90(v15, v16);
            }
            *(v256_u *)(((char *)((void *)v11)) + 800) = *(v256_u *)(((char *)((void *)a2)) + 800);
            if (this->f0x48_64 != (uint64_t)v11) {
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
            }
            return v14;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1411f3c90(struct class_146413570 *a1)
{
    float v1, v2, v3;

    if (__builtin_expect(!!(a1->f0x3b8_8 != 0), 0)) {
        v1 = a1->f0x420_f32;
        if (v1 > 0.0f) {
            v2 = as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000)));
        } else {
            v3 = as_f32(as_u32(v1) ^ 0x80000000);
            v2 = (-0.3926991f - f32_max_x86(v3, v1)) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v3), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == v3) & 0x3f800000));
        }
    } else {
        v2 = 0.3926991f;
    }
    a1->f0x420_f32 = v2;
    return;
}

void sub_1411f3d20(struct class_146415300 *a1)
{
    struct s_1411f3d20_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v17, v23, v28, v29, v30, v36, v39, v42, v46, v48, v50, v53, v57,
        v59;
    bool v6, v49, v60;
    uint32_t v7, v13, v14, v20, v21, v22, v33, v34, v35, v41, v43, v44, v45, v47, v52, v54, v55, v56,
        v58;
    void *v9, *v11, *v19, *v24, *v32, *v37;
    struct s_1411f3d20_33 *v10, *v12;
    uint8_t v15, v18, v25, v27, v31, v38;
    struct s_1411f3d20_34 *v26;
    struct s_1411f3d20_35 *v40;
    struct s_1411f3d20_36 *v51;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct s_1405be620_42 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
                v1 = (struct s_1411f3d20_32 *)__clobbered_rcx;
            }
            v10->f0x965_8 = 0;
            v11 = ((char *)((void *)v10)) + 2406;
            *(uint32_u *)v11 = 0;
            if (__builtin_expect(!!((a1->f0x2b2_8 & 0x20) != 0), 0)) {
                v12 = (struct s_1411f3d20_33 *)a1->f0x2c0_64;
                v13 = *(uint32_u *)(a1->f0x1c8_64 + (int64_t)(int16_t)a1->f0x3b4_16 * 48 + 16);
                v14 = (int32_t)v13 > 1 ? v13 : 1;
                if (v14 >= v12->f0x965_8) {
                    v1 = (struct s_1411f3d20_32 *)(uint64_t)v13;
                } else {
                    v15 = v10->f0x965_8;
                    v16 = (uint64_t)v14 << 4;
                    v1 = (struct s_1411f3d20_32 *)((uint64_t)v14 - 1);
                    do {
                        if (v15 <= 64) {
                            v17 = *(uint64_u *)(((char *)((void *)v12)) + ((uint64_t)v1 << 3) + 1040);
                            v18 = *(uint8_t *)(((char *)((void *)v12)) + (uint64_t)v1 + 2340);
                            v19 = ((char *)((void *)v12)) + ((uint64_t)v1 << 2);
                            v20 = *(uint32_u *)(((char *)(v19)) + 1560);
                            v21 = *(uint32_u *)(((char *)(v19)) + 1820);
                            v22 = *(uint32_u *)(((char *)(v19)) + 2080);
                            *(uint128_t *)(((char *)((void *)v10)) + ((uint32_t)v15 << 4)) = *(uint128_t *)(((char *)((void *)v12)) + v16 - 16);
                            *(uint64_u *)(((char *)((void *)v10)) + ((uint64_t)v10->f0x965_8 << 3) + 1040) = v17;
                            v23 = v10->f0x965_8;
                            v24 = ((char *)((void *)v10)) + (v23 << 2);
                            *(uint32_u *)(((char *)(v24)) + 1560) = v20;
                            *(uint32_u *)(((char *)(v24)) + 1820) = v21;
                            *(uint32_u *)(((char *)(v24)) + 2080) = v22;
                            *(uint8_t *)(((char *)((void *)v10)) + v23 + 2340) = v18;
                            v25 = v10->f0x965_8 + 1;
                            v10->f0x965_8 = v25;
                            *(uint16_u *)v11 = *(uint16_u *)v11 | (uint16_t)v17;
                            v12 = (struct s_1411f3d20_33 *)a1->f0x2c0_64;
                            v15 = v25;
                        }
                        v1 = ((struct class_146628a10 *)(((char *)((void *)v1)) + 1));
                        v16 = v16 + 16;
                    } while ((int64_t)v1 < (int64_t)((uint64_t)v12->f0x965_8 - 1));
                }
            }
            v26 = (struct s_1411f3d20_34 *)a1->f0x2d0_64;
            v27 = v10->f0x965_8;
            if (v26->f0x965_8 != 0) {
                v28 = 0;
                v29 = 0;
                do {
                    if (v27 > 64) break;
                    v30 = *(uint64_u *)(((char *)((void *)v26)) + (v29 << 3) + 1040);
                    v31 = *(uint8_t *)(((char *)((void *)v26)) + v29 + 2340);
                    v32 = ((char *)((void *)v26)) + (v29 << 2);
                    v33 = *(uint32_u *)(((char *)(v32)) + 1560);
                    v34 = *(uint32_u *)(((char *)(v32)) + 1820);
                    v35 = *(uint32_u *)(((char *)(v32)) + 2080);
                    v29 = v29 + 1;
                    *(uint128_t *)(((char *)((void *)v10)) + ((uint32_t)v27 << 4)) = *(uint128_t *)(((char *)((void *)v26)) + v28);
                    *(uint64_u *)(((char *)((void *)v10)) + ((uint64_t)v10->f0x965_8 << 3) + 1040) = v30;
                    v36 = v10->f0x965_8;
                    v37 = ((char *)((void *)v10)) + (v36 << 2);
                    *(uint32_u *)(((char *)(v37)) + 1560) = v33;
                    *(uint32_u *)(((char *)(v37)) + 1820) = v34;
                    *(uint32_u *)(((char *)(v37)) + 2080) = v35;
                    *(uint8_t *)(((char *)((void *)v10)) + v36 + 2340) = v31;
                    v38 = v10->f0x965_8 + 1;
                    v27 = v38;
                    v10->f0x965_8 = v38;
                    *(uint16_u *)v11 = *(uint16_u *)v11 | (uint16_t)v30;
                    v26 = (struct s_1411f3d20_34 *)a1->f0x2d0_64;
                    v28 = v28 + 16;
                } while (v29 < v26->f0x965_8);
            }
            if (v27 == 65 && (*(uint32_u *)(((char *)((void *)v10)) + 1552) & 0x1006f) != 0) {
                v10->f0x965_8 = 64;
            }
            *(uint16_u *)(((char *)((void *)v10)) + 2408) = v26->f0x968_16;
            v39 = a1->f0x2c0_64;
            if (v39 != 0) {
                v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
                v41 = (v39 - v40->f0x0_64) / v40->f0x8_32;
                v42 = v40->f0x20_64;
                v43 = ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0x7f000000) | v41) + 0x1000000;
                v44 = (v43 & 0x7f000000) != 0 ? v43 : (v41 & 0xffffff) | 0x1000000;
                v45 = atomic_add32((uint64_t)&v40->f0x10_32, 0xffffffff);
                v47 = v44 & 0x7f000000;
                v46 = v44 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v40->f0x28_64 + (v46 << 2)) = ((uint32_t)v42 & 0xffffff) | v47;
                    v48 = atomic_cas64((uint64_t)&v40->f0x20_64, v42, ((v42 & 0xffffffff00000000) + 0x100000000) | v46);
                    v49 = v42 == v48;
                    if (v42 != v48) {
                        v42 = v49 ? v42 : v48;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!(v40->f0x18_64 != 0), 0)) {
                    sub_140189080(v40, ((void *)(v39)));
                }
            }
            v50 = a1->f0x2d0_64;
            if (v50 != 0) {
                v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
                v52 = (v50 - v51->f0x0_64) / v51->f0x8_32;
                v53 = v51->f0x20_64;
                v54 = ((*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2)) & 0x7f000000) | v52) + 0x1000000;
                v55 = (v54 & 0x7f000000) != 0 ? v54 : (v52 & 0xffffff) | 0x1000000;
                v56 = atomic_add32((uint64_t)&v51->f0x10_32, 0xffffffff);
                v58 = v55 & 0x7f000000;
                v57 = v55 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v51->f0x28_64 + (v57 << 2)) = ((uint32_t)v53 & 0xffffff) | v58;
                    v59 = atomic_cas64((uint64_t)&v51->f0x20_64, v53, ((v53 & 0xffffffff00000000) + 0x100000000) | v57);
                    v60 = v53 == v59;
                    if (v53 != v59) {
                        v53 = v60 ? v53 : v59;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!(v51->f0x18_64 != 0), 0)) {
                    sub_140189080(v51, ((void *)(v50)));
                }
            }
            a1->f0x2c0_64 = (uint64_t)v10;
            a1->f0x2d0_64 = 0;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146415e10::vf191(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v4;
    void *v2, *v7;
    uint32_t v3;
    uint8_t v5, v6, v8, v9;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_141038460(((struct class_1465f5630 *)(this)))));
    v2 = (void *)(v1 + 985);
    this->f0x3b8_8 = this->f0x3b8_8 + 1;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xbf;
    v3 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_144dd7510(v3) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1450b03d0(v3) == 0), 1)) {
            this->f0x3b9_8 = 0;
            v4 = 18;
            sub_14546c910(((struct class_1463ca1c0 *)(this)), v4);
            return 0;
        }
    }
    v5 = this->f0x3bc_8;
    v6 = this->f0x3b9_8 + 1;
    this->f0x3b9_8 = v6;
    if (v5 == 10) {
        return 1;
    }
    if (__builtin_expect(!!(v6 <= *(uint8_t *)(v1 + 909)), 1)) {
        v4 = 17;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), v4);
        return 0;
    }
    this->f0x3b9_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    if ((*(uint8_t *)v2 & 1) != 0) {
        return 1;
    }
    v7 = *(ptr_u *)(((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(a2->f0x9c_32, 17)   + 4584);
    if (v7 != NULL) {
        sub_14160e5b0(((struct s_1405b0910_0 *)(((char *)(v7)) + 384)), a2);
    }
    if ((uint8_t)sub_1434f4510(this, a2) == 0 || this->f0x2f0_64 != 0 || this->f0x2f8_64 != 0) {
        if ((uint8_t)sub_1434f4220(((struct class_146413570 *)(this)), 0, 0) != 0) {
            v4 = 20;
            sub_14546c910(((struct class_1463ca1c0 *)(this)), v4);
            return 0;
        }
        v4 = 18;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), v4);
        return 0;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v8 = sub_1434e7a00(&local_38) == 0;
    v9 = (uint8_t)sub_1434f4220(((struct class_146413570 *)(this)), (uint32_t)((v1 & 0xffffffffffffff00) | v8), 0);
    if ((v8 | v9) != 0) {
        v4 = v9 != 0 ? (uint32_t)20 : 9;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), v4);
        return 0;
    }
    v4 = 18;
    sub_14546c910(((struct class_1463ca1c0 *)(this)), v4);
    return 0;
}

struct class_14640b970 *class_14640b970::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2, v5, v15, v25;
    struct s_1411f42e0_32 *v3;
    uint32_t v4, v14, v24;
    v256_t v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v26, v27, v28, v29, v30,
        v31;
    struct s_1411f42e0_34 *v13;
    struct s_1411f42e0_36 *v23;
    uint8_t local_538[40];
    uint8_t local_510[1256];

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14640b970_vtbl *)((void *)&g_14640b970));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_64 = 0x1ffff;
    this->f0x228_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 572) = v256(0, 0, 0, 0);
    this->f0x25c_64 = 0x3f000000;
    this->f0x264_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 2;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0xffffffff;
    this->f0x290_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 909) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 896) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 864) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 832) = v256(0, 0, 0, 0);
    sub_140e7df20(((struct s_140e7e080_0 *)(((char *)((void *)this)) + 948)));
    *(uint128_u *)(((char *)((void *)this)) + 1048) = 0;
    this->f0x428_64 = 0;
    this->f0x430_64 = 0x20ffffffff;
    this->f0x438_32 = 0;
    this->f0x43c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1096) = 0;
    this->f0x458_64 = 0;
    this->f0x460_64 = 0x20ffffffff;
    this->f0x468_32 = 0;
    this->f0x46c_8 = 0;
    this->f0x470_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x490_64 = 0;
    this->f0x498_64 = 0x20ffffffff;
    this->f0x4a0_32 = 0;
    this->f0x4a4_8 = 0;
    this->f0x4b8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1192) = 0;
    this->f0x4c0_64 = 0x20ffffffff;
    this->f0x4c8_32 = 0;
    this->f0x4cc_8 = 0;
    this->f0x4d0_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 1240) = 0;
    this->f0x4e8_64 = 0;
    this->f0x4f0_64 = 0x20ffffffff;
    this->f0x4f8_32 = 0;
    this->f0x4fc_8 = 0;
    this->f0x500_8 = 1;
    this->f0x530_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1344) = 0;
    this->f0x560_16 = 0;
    this->f0x564_32 = 0;
    this->f0x568_8 = 1;
    this->f0x56c_32 = 0;
    this->f0x570_64 = 0;
    this->f0x580_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc6;
    if ((*(uint8_t *)&g_14a955028 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 64);
    }
    if ((*(uint8_t *)&g_14a9550a8 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 64);
    }
    v3 = (struct s_1411f42e0_32 *)sub_144f97130(2160);
    if (v3 != NULL) {
        v3->f0x610_32 = 0;
        *(uint128_u *)(((char *)((void *)v3)) + 1560) = 0;
        v3->f0x628_64 = (uint64_t)v3 + 1584;
        v3->f0x620_32 = 6;
        v3->f0x660_64 = 128;
        v3->f0x868_32 = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_538)));
        if (*(uint8_t *)(*(uint64_u *)local_538 + 30) != 3) {
            memcpy(v3, local_538, 1296);
        } else {
            v4 = *(uint32_u *)&local_538[36];
            *(v256_u *)v3 = *(v256_u *)local_538;
            v3->f0x20_64 = 256;
            if (v4 != 0) {
                v5 = (uint64_t)v4 << 2;
                if (v4 >= 257) {
                    v3->f0x20_32 = v4;
                }
                memcpy(((char *)((void *)v3)) + 40, local_510, v5);
                v3->f0x24_32 = v4;
            }
            v6 = *(v256_u *)&local_510[1056];
            v7 = *(v256_u *)&local_510[1088];
            v8 = *(v256_u *)&local_510[1024];
            v9 = *(v256_u *)&local_510[1144];
            *(v256_u *)(((char *)((void *)v3)) + 1141) = *(v256_u *)&local_510[1101];
            *(v256_u *)(((char *)((void *)v3)) + 1128) = v7;
            *(v256_u *)(((char *)((void *)v3)) + 1096) = v6;
            v10 = *(v256_u *)&local_510[1176];
            v11 = *(v256_u *)&local_510[1208];
            v12 = *(v256_u *)&local_510[1224];
            *(v256_u *)(((char *)((void *)v3)) + 1064) = v8;
            *(v256_u *)(((char *)((void *)v3)) + 1184) = v9;
            *(v256_u *)(((char *)((void *)v3)) + 1248) = v11;
            *(v256_u *)(((char *)((void *)v3)) + 1216) = v10;
            *(v256_u *)(((char *)((void *)v3)) + 1264) = v12;
        }
        v3->f0x0_64 = (uint64_t)v3 + 1184;
    }
    this->f0x410_64 = (uint64_t)v3;
    v13 = (struct s_1411f42e0_34 *)sub_144f97130(2160);
    if (v13 != NULL) {
        v13->f0x610_32 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 1560) = 0;
        v13->f0x628_64 = (uint64_t)v13 + 1584;
        v13->f0x620_32 = 6;
        v13->f0x660_64 = 128;
        v13->f0x868_32 = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_538)));
        if (*(uint8_t *)(*(uint64_u *)local_538 + 30) != 3) {
            memcpy(v13, local_538, 1296);
        } else {
            v14 = *(uint32_u *)&local_538[36];
            *(v256_u *)v13 = *(v256_u *)local_538;
            v13->f0x20_64 = 256;
            if (v14 != 0) {
                v15 = (uint64_t)v14 << 2;
                if (v14 >= 257) {
                    v13->f0x20_32 = v14;
                }
                memcpy(((char *)((void *)v13)) + 40, local_510, v15);
                v13->f0x24_32 = v14;
            }
            v16 = *(v256_u *)&local_510[1056];
            v17 = *(v256_u *)&local_510[1088];
            v18 = *(v256_u *)&local_510[1024];
            v19 = *(v256_u *)&local_510[1144];
            *(v256_u *)(((char *)((void *)v13)) + 1141) = *(v256_u *)&local_510[1101];
            *(v256_u *)(((char *)((void *)v13)) + 1128) = v17;
            *(v256_u *)(((char *)((void *)v13)) + 1096) = v16;
            v20 = *(v256_u *)&local_510[1176];
            v21 = *(v256_u *)&local_510[1208];
            v22 = *(v256_u *)&local_510[1224];
            *(v256_u *)(((char *)((void *)v13)) + 1064) = v18;
            *(v256_u *)(((char *)((void *)v13)) + 1184) = v19;
            *(v256_u *)(((char *)((void *)v13)) + 1248) = v21;
            *(v256_u *)(((char *)((void *)v13)) + 1216) = v20;
            *(v256_u *)(((char *)((void *)v13)) + 1264) = v22;
        }
        v13->f0x0_64 = (uint64_t)v13 + 1184;
    }
    this->f0x440_64 = (uint64_t)v13;
    v23 = (struct s_1411f42e0_36 *)sub_144f97130(2160);
    if (__builtin_expect(!!(v23 == NULL), 0)) {
        this->f0x478_64 = (uint64_t)v23;
        return this;
    }
    v23->f0x610_32 = 0;
    *(uint128_u *)(((char *)((void *)v23)) + 1560) = 0;
    v23->f0x628_64 = (uint64_t)v23 + 1584;
    v23->f0x620_32 = 6;
    v23->f0x660_64 = 128;
    v23->f0x868_32 = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_538)));
    if (*(uint8_t *)(*(uint64_u *)local_538 + 30) != 3) {
        memcpy(v23, local_538, 1264);
    } else {
        v24 = *(uint32_u *)&local_538[36];
        *(v256_u *)v23 = *(v256_u *)local_538;
        v23->f0x20_64 = 256;
        if (v24 != 0) {
            v25 = (uint64_t)v24 << 2;
            if (v24 >= 257) {
                v23->f0x20_32 = v24;
            }
            memcpy(((char *)((void *)v23)) + 40, local_510, v25);
            v23->f0x24_32 = v24;
        }
        v26 = *(v256_u *)&local_510[1056];
        v27 = *(v256_u *)&local_510[1088];
        v28 = *(v256_u *)&local_510[1024];
        *(v256_u *)(((char *)((void *)v23)) + 1141) = *(v256_u *)&local_510[1101];
        *(v256_u *)(((char *)((void *)v23)) + 1128) = v27;
        *(v256_u *)(((char *)((void *)v23)) + 1096) = v26;
        v29 = *(v256_u *)&local_510[1144];
        v30 = *(v256_u *)&local_510[1176];
        v31 = *(v256_u *)&local_510[1192];
        *(v256_u *)(((char *)((void *)v23)) + 1064) = v28;
        *(v256_u *)(((char *)((void *)v23)) + 1216) = v30;
        *(v256_u *)(((char *)((void *)v23)) + 1184) = v29;
        *(v256_u *)(((char *)((void *)v23)) + 1232) = v31;
    }
    v23->f0x0_64 = (uint64_t)v23 + 1184;
    this->f0x478_64 = (uint64_t)v23;
    return this;
}

void *sub_1411f4940(struct s_1401d6090_0 *a1, struct s_140913b10_1 *a2)
{
    void *v1;

    v1 = (void *)sub_1401d6090(a1);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(uint64_t)(sub_140913b10(((struct class_1466e16d8 *)(((char *)(v1)) + 496)), a2)).reg[0]);
}

int8_t class_146415300::vf193(struct s_1400016d0_33 *a2, void *a3)
{
    struct s_1411f4980_32 *v1, *v2;
    uint32_t v3, v8;
    int32_t v4;
    uint64_t v5, v7;
    uint128_t v6, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint8_t *)a3 = (this->f0x2b0_32 & 0x418000) == 0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf192)(this, a2)   == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1411f4980_32 *)sub_1401d6090(((struct class_146413570 *)(this)));
    if (__builtin_expect(!!(*(uint8_t *)&g_148765740 != 0), 0)) {
        v2 = v1;
    L_b2:
        if (__builtin_expect(!!((this->f0x2b0_32 & 0x6418000) != 0), 0)) {
            return 1;
        }
        return v1->f0x3d0_8 & 1;
    }
    v3 = a2->f0x9c_32;
    if ((v1->f0x3d8_8 & 1) == 0) {
        v2 = (struct s_1411f4980_32 *)sub_144da10f0(v3);
        if ((int8_t)v2->f0x3c1_8 > -1) {
            if ((this->f0x2b0_32 & 0x6418000) != 0) {
                return 1;
            }
            return v1->f0x3d0_8 & 1;
        }
        v4 = v2->f0x3b8_32;
        if (v4 < 1) {
            if ((this->f0x2b0_32 & 0x6418000) != 0) {
                return 1;
            }
            return v1->f0x3d0_8 & 1;
        }
        v5 = 0;
        while ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 2) + 850) << 16 != 0xcf0000) {
            v5 = v5 + 1;
            if ((uint64_t)v4 == v5) goto L_b2;
        }
    }
    v6 = *(uint128_t *)(((char *)((void *)this)) + 576);
    v7 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3) + 1616))), 207);
    if (v7 == 0) {
        v8 = v3;
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v7 + 768)), &local_68);
        v8 = a2->f0x9c_32;
        v6 = local_68;
    }
    sub_1406d8a30(&local_68, v8);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v9 = v_fmul32x4(v_fsub32x4(v6, local_48), local_68);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(0, v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = (struct s_1411f4980_32 *)__clobbered_rax;
        if ((this->f0x2b0_32 & 0x6418000) != 0) {
            return 1;
        }
        return v1->f0x3d0_8 & 1;
    }
    return 0;
}

int8_t class_146415300::vf192(struct s_1400016d0_33 *a2)
{
    return sub_1411f4b10(a2, this->f0x2f0_64);
}

int8_t sub_1411f4b10(struct s_1411f4b10_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v8, v11, v14;
    uint64_t v2, v6, v18, v21;
    struct s_1411f4b10_32 *v4;
    int32_t v5;
    struct s_1411f4b10_33 *v7;
    struct s_144e2d5a0_0 *v9;
    uint128_t v10, v16, v17, v19, v20;
    struct s_1411f4b10_34 *v12;
    struct s_1411f4b10_35 *v13;
    float v15;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v1) != 0) {
        v2 = sub_1401ef030(v1, 0, 0);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return 1;
        }
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_1411f4b10_32 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x16f0_32;
    if (v5 > -530525) {
        if (v5 > 834330131) {
            if (v5 == 834330132 || v5 == 898879241 || v5 == 1687431867) {
                v6 = (uint32_t)v5;
                return 1;
            }
        } else {
            if (v5 == -530524) {
                v6 = (uint32_t)v5;
                return 1;
            }
            if (v5 == 147004056) {
                v6 = (uint32_t)v5;
                return 1;
            }
        }
    } else if (v5 > -668482598) {
        if (v5 == -668482597) {
            v6 = (uint32_t)v5;
            return 1;
        }
        if (v5 == -590717633) {
            v6 = (uint32_t)v5;
            return 1;
        }
    } else {
        if (v5 == -1115154469) {
            v6 = (uint32_t)v5;
            return 1;
        }
        if (v5 == -762290521) {
            v6 = (uint32_t)v5;
            return 1;
        }
    }
    v7 = (struct s_1411f4b10_33 *)sub_144da10f0(v3);
    if (v7 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 330) != 0) {
            return 0;
        }
    }
    v6 = sub_144e6ea40(v3);
    if (v6 != 0) {
        v8 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x6e2a4a53);
        if ((int32_t)v8 > 4095) {
            if (__builtin_expect(!!(v8 == 4096), 1)) {
                v6 = 0;
                return 1;
            }
            if (v8 == 8192) {
                return 0;
            }
            if (v8 == 0x4000) {
                v9 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v4);
                v10 = sub_144e2d5a0(v9, ((struct s_1400016d0_33 *)(v4->f0x8_64 & 0xfffffffffffffff0)), &local_38, 0, 0);
                return as_f32((uint32_t)v10) > 0.101f;
            }
            v6 = 0;
        } else if (v8 > 4) {
            v6 = 0;
        } else {
            if (v8 != 3) {
                return 0;
            }
            v6 = 0;
        }
    }
    if (__builtin_expect(!!(v4->f0x14a0_f32 > 0.101f), 0)) {
        return 1;
    }
    v11 = a1->f0x9c_32;
    v12 = (struct s_1411f4b10_34 *)sub_144dd79f0(v11);
    if (v12 != NULL) {
        if ((uint32_t)sub_144dc06c0(v12->f0x1614_32) <= 2999) {
            v13 = (struct s_1411f4b10_35 *)v12->f0x11e8_64;
            if (v13 != NULL) {
                v14 = v13->f0x28ac_32;
                if (v14 != 0) {
                    if (v14 == 5) {
                        v15 = v13->f0x28a0_f32;
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15)) goto L_b41;
                    }
                    if ((uint8_t)sub_14047f810(v13->f0x2748_32, v13->f0x2760_8, 500) != 0) {
                        ((struct s_145404590_16 * (*)(FD_ANYARGS))sub_145404590)(v11, &local_38, 244);
                        v16 = local_38;
                        v17 = v_fmul32x4(v16, v16);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.0225f) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
L_b41:
    if ((v4->f0x170_8 & 0x10) != 0 && (v4->f0x16e_8 & 0x20) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_38);
        v18 = (uint64_t)&local_38;
    } else {
        sub_145404590(a1->f0x9c_32, &local_38);
        v18 = (uint64_t)&local_38;
    }
    v19 = *(uint128_t *)v18;
    v20 = v_fmul32x4(v19, v19);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.0225f) {
        v21 = sub_144f474e0(a1->f0x9c_32, 1);
        return (uint8_t)v21 ^ 1;
    }
    return 0;
}

struct class_146413570 *class_146413570::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_146415300 *)((struct class_146415300 *)this))->ctor(a2);
    this->vt = ((struct class_146413570_vtbl *)((void *)&g_146413570));
    this->f0x430_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 976) = 0;
    this->f0x3e0_8 = 0;
    this->f0x3e8_64 = 0;
    this->f0x3ee_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1024) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1037) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1088) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1101) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1120) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1133) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x490_8 = 0;
    this->f0x4a8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    this->f0x4c0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1200) = 0;
    sub_1411f4f00(this);
    sub_1411e7630(this, a2);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xef;
    if (*(int8_t *)&g_14a95502d >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x800000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x800000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x800000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

void sub_1411f4f00(struct class_146413570 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x414_32 = 0;
    a1->f0x420_32 = 0;
    a1->f0x3b8_16 = 0;
    a1->f0x42c_32 = 0;
    a1->f0x438_16 = 0;
    if (__builtin_expect(!!(a1->f0x430_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x430_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 1072);
        }
        a1->f0x430_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x42c_32 = 0;
    return;
}

struct class_1465a60d0 *class_1465a60d0::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465a60d0_vtbl *)((void *)&g_1465a60d0));
    this->f0x1e0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    this->f0x1e4_32 = 0x471c4000;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 629) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    *(v256_u *)(((char *)((void *)this)) + 580) = v256(0, 0, 0, 0);
    this->f0x264_8 = 0;
    this->f0x298_32 = 0xffffffff;
    this->f0x2a0_64 = 0x3f80000000000000;
    this->f0x2a8_32 = 0x7f7fffff;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_8 = 0;
    this->f0x2c4_32 = 0x3e800000;
    this->f0x2d0_8 = 0;
    this->f0x2c8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2e8_8 = 0;
    this->f0x2f0_8 = 1;
    this->f0x2f1_32 = 0;
    this->f0x2f5_16 = 1;
    this->f0x2f7_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xba;
    if ((*(uint8_t *)&g_14a955027 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 0x400000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x400000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 0x400000000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

struct class_146411980 *class_146411980::ctor(struct class_1461bf888 *a2)
{
    struct s_1411f5670_0 *v1;
    uint64_t v2, v3;
    uint8_t local_58[32];

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146411980_vtbl *)((void *)&g_146411980));
    sub_1411f5470(((struct s_140d67820_0 *)(((char *)((void *)this)) + 464)));
    this->f0x230_64 = 0;
    this->f0x238_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 572) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)this)) + 604) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(v256_u *)(((char *)((void *)this)) + 636) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    this->f0x29c_64 = 0xffffffff00000000;
    *(v256_u *)local_58 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint128_u *)(((char *)((void *)this)) + 676) = 0;
    sub_1411f54c0(((struct s_140df7910_0 *)(((char *)((void *)this)) + 696)));
    sub_1411f55a0(((struct s_1411f55a0_0 *)(((char *)((void *)this)) + 880)));
    this->f0x480_64 = 0;
    this->f0x488_32 = 0xffffffff;
    this->f0x48c_16 = 0;
    this->f0x48e_8 = 0;
    this->f0x490_64 = 0;
    this->f0x498_16 = 257;
    *(uint64_u *)(((char *)((void *)this)) + 1180) = 0xbf80000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 1188) = 0x7f7fffff;
    this->f0x4ac_64 = 0x40490fdbc0490fdb;
    this->f0x4bc_32 = 0;
    this->f0x4c0_16 = 257;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1224)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1248)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1272)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1296)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1320)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1344)));
    sub_1411f5570(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 1368)));
    this->f0x568_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1388) = 0;
    this->f0x57c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1408) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    this->f0x5a0_64 = 0xffffffff00000000;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1448)), 0.0f, 0.0f, 0.0f);
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 1472)), 0.0f, 0.0f, 0.0f);
    this->f0x5e4_16 = 0;
    this->f0x5e8_32 = 0;
    this->f0x5ec_16 = 0;
    this->f0x5f0_32 = 0xffffffff;
    this->f0x5f4_8 = 0;
    this->f0x5f8_64 = 0;
    sub_1411f5410(((struct s_140a51a00_0 *)(((char *)((void *)this)) + 1536)));
    this->f0x628_64 = 0;
    this->f0x630_32 = 0;
    this->f0x638_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_64 = 0;
    this->f0x6b0_32 = 5;
    this->f0x6a8_64 = 0x23f000000;
    *(v256_u *)(((char *)((void *)this)) + 1716) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1727) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 1760) = 0;
    this->f0x6f0_8 = 0;
    this->f0x6f4_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1788) = 0;
    this->f0x70c_32 = 0xbf800000;
    this->f0x710_64 = 0;
    this->f0x718_8 = 0;
    this->f0x71c_64 = 0;
    this->f0x724_8 = 0;
    this->f0x728_64 = 0xc2c60000c2c60000;
    this->f0x730_32 = 0;
    this->f0x733_32 = 0;
    this->f0x737_8 = 1;
    v1 = (struct s_1411f5670_0 *)sub_144f97130(4752);
    if (v1 != NULL) {
        sub_1411f5670(v1);
    }
    this->f0x5f8_64 = (uint64_t)v1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe;
    if ((*(uint8_t *)&g_14a955011 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 0x4000);
    }
    if ((*(uint8_t *)&g_14a955091 & 0x40) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 0x4000);
    }
    return this;
}

struct s_1411f5410_0 *sub_1411f5410(struct s_1411f5410_0 *a1)
{
    uint64_t v1;

    a1->f0x20_32 = 3;
    v1 = *(uint64_u *)&g_14a024588;
    a1->f0x10_64 = ((uint64_t)(uint32_t)v1 << 32) | (uint32_t)(v1 >> 32);
    a1->f0x18_32 = *(uint32_u *)&g_14a024590;
    sub_1411f5460(a1, 1.0f - as_f32((uint32_t)v1), (uint32_t)v1);
    return a1;
}

void sub_1411f5460(struct s_1411f5460_0 *a1, float a2, float a3)
{
    a1->f0x8_32 = as_u32(a2);
    a1->f0xc_32 = as_u32(a3);
    return;
}

struct s_1411f5470_0 *sub_1411f5470(struct s_1411f5470_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = a1->f0x8_8 & 0xf8;
    a1->f0x9_8 = 0;
    a1->f0xa_8 = a1->f0xa_8 & 0xfc;
    a1->f0xc_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x7f8000007f800000;
    a1->f0x30_32 = 0;
    a1->f0x40_32 = 0x59cb5e90;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)a1)) + 72)));
    return a1;
}

struct s_1411f54c0_0 *sub_1411f54c0(struct s_1411f54c0_0 *a1)
{
    sub_1411f5570(((struct s_1404d84a0_0 *)(a1)));
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x25_16 = 0;
    a1->f0x2a_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_16 = 4;
    *(uint128_u *)(((char *)((void *)a1)) + 76) = 0;
    a1->f0x60_8 = 1;
    a1->f0x62_32 = 0xffff;
    a1->f0x66_8 = 0;
    a1->f0x68_16 = 0xffff;
    a1->f0x84_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x86_16 = 0xffff;
    a1->f0x98_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    a1->f0x9a_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 156) = 0x4016cbd14016cbd1;
    *(uint64_u *)(((char *)((void *)a1)) + 164) = 0x4016cbd14016cbd1;
    a1->f0xac_8 = 0;
    a1->f0xb4_32 = 0;
    ((void (*)(FD_ANYARGS))sub_1411f5760)(a1, 255);
    return a1;
}

struct s_1411f5570_0 *sub_1411f5570(struct s_1411f5570_0 *a1)
{
    a1->f0x0_64 = 0x1ff01ff;
    a1->f0x8_16 = 0xffff;
    a1->f0xc_32 = 0;
    sub_1404d84c0(a1, 0);
    return a1;
}

struct s_1411f55a0_0 *sub_1411f55a0(struct s_1411f55a0_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 9) = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0x20ffffffff;
    a1->f0x40_32 = 0;
    a1->f0x44_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0x20ffffffff;
    a1->f0x68_32 = 0;
    a1->f0x6c_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0x20ffffffff;
    a1->f0x90_32 = 0;
    a1->f0x94_8 = 0;
    a1->f0xa8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = 0;
    a1->f0xb0_64 = 0x20ffffffff;
    a1->f0xb8_32 = 0;
    a1->f0xbc_8 = 0;
    a1->f0xd0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xd8_64 = 0x20ffffffff;
    a1->f0xe0_32 = 0;
    a1->f0xe4_8 = 0;
    a1->f0xf8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 232) = 0;
    a1->f0x100_64 = 0x20ffffffff;
    a1->f0x108_32 = 0;
    a1->f0x10c_8 = 0;
    return a1;
}

struct s_1411f5670_0 *sub_1411f5670(struct s_1411f5670_0 *a1)
{
    v256_t v1;

    sub_141993660(((struct s_141083140_0 *)(a1)));
    v1 = *(v256_t *)&g_146161f00;
    a1->f0x1140_32 = 0;
    a1->f0x1150_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4448) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 4512) = v1;
    a1->f0x11c4_32 = 0x3f800000;
    a1->f0x11d0_64 = 0;
    a1->f0x11d8_64 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 4580) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4588) = 0xffffffff;
    a1->f0x11f8_8 = 0;
    a1->f0x11f3_32 = 0;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)a1)) + 4608)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)a1)) + 4632)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)a1)) + 4656)));
    a1->f0x1258_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4680) = 0;
    a1->f0x1260_64 = 0x1ffffffff;
    a1->f0x1268_32 = 0;
    a1->f0x126c_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 4720) = 0;
    a1->f0x1280_32 = 0;
    return a1;
}

void sub_1411f5760(struct s_1411f5760_0 *a1)
{
    void *v1, *v3, *v4, *v15, *v16, *v17, *v19, *v28, *v29, *v30, *v31, *v33;
    int16_t v2;
    float v5, v7;
    uint32_t v6, v20;
    int64_t v8, v21;
    uint64_t v9, v10, v11, v12, v13, v14, v18, v22, v23, v24, v25, v26, v27, v32;
    uint16_t local_8a;

    v1 = (void *)a1->f0x30_64;
    a1->f0x38_64 = (uint64_t)v1;
    v2 = a1->f0x48_16;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (void *)a1->f0x40_64;
        v4 = v1;
    } else {
        v3 = (void *)a1->f0x40_64;
        local_8a = v2;
        v5 = 1.0f / (float)(int32_t)(uint32_t)v2;
        v6 = 0;
        v4 = v1;
        do {
            v7 = f32_fma(v5, (float)(int32_t)(uint32_t)(uint16_t)v6 * 6.2831855f, -3.1415927f);
            if (__builtin_expect(!!(v1 != v3), 0)) {
                if (v1 != NULL) {
                    *(float_u *)v1 = v7;
                }
                v1 = ((char *)(v1)) + 4;
                a1->f0x38_64 = (uint64_t)v1;
            } else {
                v8 = (uint64_t)v3 - (uint64_t)v4;
                v9 = v8 >> 2;
                v10 = v9 + 1;
                v11 = v9 >> 1;
                v12 = v11 + v9;
                v13 = v9 > 0x3fffffffffffffff - v11 ? 0x3fffffffffffffff : (v12 <= v10 ? v10 : v12);
                if (v13 > 0x3fffffffffffffff) {
                    sub_14220b8c0();
                }
                v14 = v13 << 2;
                if (v13 > 1023) {
                    v4 = (void *)((void * (*)(FD_ANYARGS))sub_1456e18f0)(v14, 255);
                } else {
                    if (v13 == 0) {
                        v4 = NULL;
                        goto L_b9;
                    }
                    v4 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v14, 255);
                }
                v8 = v8 + (uint64_t)v4;
                if (v4 != NULL) {
                    *(float_u *)v8 = v7;
                }
            L_b9:
                v15 = (void *)a1->f0x30_64;
                v16 = (void *)a1->f0x38_64;
                if (v16 != v3) {
                    sub_140963260(v15, v1, v4);
                    v15 = v1;
                    v16 = (void *)a1->f0x38_64;
                    v17 = (void *)(uint64_t)(v8 + 4);
                } else {
                    v17 = v4;
                }
                sub_140963260(v15, v16, v17);
                v18 = a1->f0x30_64;
                if (v18 != 0) {
                    if (__builtin_expect(!!(a1->f0x40_64 - v18 > 4095), 0)) {
                        v19 = (void *)(v18 - 8);
                        v18 = *(uint64_u *)v19;
                        if (__builtin_expect(!!((uint64_t)v19 - v18 > 31), 1)) {
                            _invalid_parameter_noinfo_noreturn();
                        }
                    }
                    sub_144d9c130(v18);
                }
                v1 = ((char *)(v4)) + (v10 << 2);
                v3 = ((char *)(v4)) + v14;
                a1->f0x30_64 = (uint64_t)v4;
                a1->f0x40_64 = (uint64_t)v3;
                a1->f0x38_64 = (uint64_t)v1;
            }
            v20 = v6 + 1;
            v6 = v20;
        } while (v2 != (uint16_t)v6);
    }
    if (__builtin_expect(!!(v1 != v3), 0)) {
        if (v1 != NULL) {
            *(uint32_u *)v1 = 0x40490fdb;
        }
        a1->f0x38_64 = (uint64_t)v1 + 4;
    } else {
        v21 = (uint64_t)v3 - (uint64_t)v4;
        v22 = v21 >> 2;
        v23 = v22 + 1;
        v24 = v22 >> 1;
        v25 = v24 + v22;
        v26 = v22 > 0x3fffffffffffffff - v24 ? 0x3fffffffffffffff : (v25 <= v23 ? v23 : v25);
        if (v26 > 0x3fffffffffffffff) {
            sub_14220b8c0();
        }
        v27 = v26 << 2;
        if (__builtin_expect(!!(v26 > 1023), 0)) {
            v28 = (void *)((void * (*)(FD_ANYARGS))sub_1456e18f0)(v27, 255);
        } else {
            if (v26 == 0) {
                v28 = NULL;
                goto L_b23;
            }
            v28 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v27, 255);
        }
        v21 = v21 + (uint64_t)v28;
        if (v28 != NULL) {
            *(uint32_u *)v21 = 0x40490fdb;
        }
    L_b23:
        v29 = (void *)a1->f0x30_64;
        v30 = (void *)a1->f0x38_64;
        if (__builtin_expect(!!(v30 != v3), 0)) {
            sub_140963260(v29, v1, v28);
            v29 = v1;
            v30 = (void *)a1->f0x38_64;
            v31 = (void *)(uint64_t)(v21 + 4);
        } else {
            v31 = v28;
        }
        sub_140963260(v29, v30, v31);
        v32 = a1->f0x30_64;
        if (__builtin_expect(!!(v32 != 0), 0)) {
            if (a1->f0x40_64 - v32 > 4095) {
                v33 = (void *)(v32 - 8);
                v32 = *(uint64_u *)v33;
                if (__builtin_expect(!!((uint64_t)v33 - v32 > 31), 1)) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v32);
        }
        a1->f0x30_64 = (uint64_t)v28;
        a1->f0x38_64 = (uint64_t)v28 + (v23 << 2);
        a1->f0x40_64 = (uint64_t)v28 + v27;
    }
    return;
}

struct class_14640ee90 *class_14640ee90::ctor(struct class_1461bf888 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v11;
    v256_t v5;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    v1 = ((char *)((void *)this)) + 800;
    this->vt = ((struct class_14640ee90_vtbl *)((void *)&g_14640ee90));
    this->f0x250_64 = 0;
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0x200_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d8_32 = 5;
    this->f0x2d0_64 = 0x23f000000;
    *(v256_u *)(((char *)((void *)this)) + 732) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 743) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0x390_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 992) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1013) = v256(0, 0, 0, 0);
    this->f0x448_64 = 0;
    this->f0x450_16 = 0;
    this->f0x454_64 = 0;
    this->f0x45c_16 = 0;
    this->f0x460_64 = 0;
    this->f0x468_16 = 0;
    this->f0x474_32 = 0x40a00000;
    v2 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    this->f0x46c_64 = 0x40a0000040a00000;
    this->f0x4e0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1200) = 0;
    this->f0x4c0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1224) = 0;
    this->f0x4d8_32 = 0;
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 1280)));
    this->f0x53c_32 = 0x3f800000;
    v3 = *(uint64_u *)&g_146df5b88;
    this->f0x534_64 = 0x3f8000003f800000;
    this->f0x564_32 = 0x3f800000;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(v256_u *)(((char *)((void *)this)) + 1348) = *(v256_t *)&g_146171120;
    v5 = *(v256_t *)&g_146171140;
    this->f0x60f_8 = 0;
    this->f0x580_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1392) = 0;
    this->f0x598_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1416) = 0;
    this->f0x5b0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1440) = 0;
    this->f0x5c8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1464) = 0;
    this->f0x5e8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1496) = 0;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(v256_u *)(((char *)((void *)this)) + 1572) = v5;
    this->f0x644_64 = 0;
    sub_1411f5de0(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 1612)));
    this->f0x670_64 = 0;
    this->f0x684_8 = 0;
    this->f0x694_64 = 0x3f00000000000000;
    this->f0x69c_64 = 0;
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 1712)));
    this->f0x6ec_32 = 0;
    this->f0x6f4_32 = 0;
    this->f0x6f7_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1788) = 0;
    this->f0x70c_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xfb;
    if ((*(uint8_t *)&g_14a95502f & 8) == 0) {
        v10 = atomic_or64((uint64_t)&g_14a955028, 0x800000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x800000000000000) == 0) {
        v11 = atomic_or64((uint64_t)&g_14a9550a8, 0x800000000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    sub_1411f5e00(this);
    return this;
}

struct s_1411f5de0_0 *sub_1411f5de0(struct s_1411f5de0_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x1ffff00000000;
    a1->f0x10_32 = 0x1ffff;
    a1->f0x1c_16 = 0;
    return a1;
}

void sub_1411f5e00(struct class_14640ee90 *a1)
{
    a1->f0x40c_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1048) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1056) = 0x4040000041a00000;
    a1->f0x428_64 = 0x3f99999a40400000;
    a1->f0x430_32 = 0x3f99999a;
    a1->f0x438_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 1552) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 928) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1168) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a1->f0x4c0_8 != 0), 0)) {
        a1->f0x4c0_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x4d8_32 != 0), 0)) {
        a1->f0x4d8_32 = 0;
    }
    a1->f0x540_8 = 0;
    a1->f0x568_8 = 0;
    if (__builtin_expect(!!(a1->f0x580_8 != 0), 0)) {
        a1->f0x580_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x598_8 != 0), 0)) {
        a1->f0x598_8 = 0;
    }
    if (a1->f0x5b0_8 == 0) {
        a1->f0x5b0_8 = 1;
    }
    if (a1->f0x5c8_8 == 0) {
        a1->f0x5c8_8 = 1;
    }
    a1->f0x5d0_8 = 0;
    if (a1->f0x5e8_8 != 0) {
        a1->f0x5e8_8 = 0;
    }
    a1->f0x5f0_64 = 0x10100000000;
    a1->f0x43c_64 = 0x3f8000003f800000;
    a1->f0x444_32 = 0x3f800000;
    a1->f0x434_32 = 0x41a00000;
    a1->f0x530_8 = 0;
    a1->f0x5f9_8 = 1;
    a1->f0x620_32 = 0;
    a1->f0x5fa_32 = 0;
    a1->f0x5fe_16 = 0;
    a1->f0x601_32 = 0;
    if ((uint64_t)a1 != 0x14a954804) {
        a1->f0x63c_64 = *(uint64_u *)&g_14a954e40;
        a1->f0x644_64 = *(uint64_u *)&g_14a954e48;
    }
    a1->f0x600_8 = 0;
    a1->f0x688_64 = 0;
    a1->f0x6a4_16 = 0;
    a1->f0x6a6_8 = 0;
    a1->f0x6a8_32 = 0;
    a1->f0x690_32 = 0;
    a1->f0x6e0_8 = 0;
    a1->f0x6f0_8 = 0;
    a1->f0x605_64 = 0;
    a1->f0x60d_8 = 0;
    a1->f0x678_64 = 0;
    a1->f0xc4_32 = a1->f0xc4_32 | 0x340;
    return;
}

void sub_1411f6010(struct class_146415300 *a1, struct s_1411f6010_1 *a2, struct s_1411f6010_2 *a3)
{
    uint32_t v1, v4, v13, v15, v24, v25, v44, v46;
    struct s_1411f6010_33 *v2;
    struct s_1411f6010_34 *v3, *v31, *v42;
    uint64_t v5, v7, v23;
    struct s_144f3ea40_0 *v6;
    int8_t v8, v10, v11, v16, v18, v22;
    struct s_1411f6010_42 *v9;
    uint128_t v12, v14, v26, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct s_145310650_0 *v17;
    uint16_t v19;
    bool v20;
    struct s_1411f6010_37 *v21;
    float v27;
    struct s_1411f6010_38 *v43;
    struct s_1411f6010_39 *v45;
    struct s_1411f6010_40 *v47;
    struct s_1411f6010_41 *v48;
    uint16_t local_2ca;
    uint8_t local_2c8[16];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[64];
    uint8_t local_238[104];
    uint8_t local_1c8[312];

    v1 = a2->f0x9c_32;
    v2 = ((struct s_1411f6010_33 *)(*(ptr_u *)(sub_144dd79f0(v1) + 4584)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1411f6010_34 *)v2->f0x8c8_64;
    if (v3 == NULL) {
        return;
    }
    local_2b8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_2b8, local_2c8);
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v1) == 0 && v3->f0x30_8 == 3), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612)) != 0), 1)) {
            v4 = v3->f0x9c_32;
            v5 = sub_144da28f0(v4);
            if (((uint8_t)sub_144f874e0(v1) & (uint8_t)v5) != 1) {
                if (__builtin_expect(!!((a2->f0xe8_32 & 0x380000) == 0x180000), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_1401ef030(v4, 0, 0) == 0), 1)) {
                        v6 = (struct s_144f3ea40_0 *)(uint64_t)v4;
                        v7 = 0;
                        v8 = 0;
                    } else if ((uint8_t)sub_1401ef030(a2->f0x9c_32, 0, 0) == 0) {
                        v6 = (struct s_144f3ea40_0 *)(uint64_t)v4;
                        v7 = 0;
                        v8 = 0;
                    } else {
                        v9 = (struct s_1411f6010_42 *)sub_144da10f0(a2->f0x9c_32);
                        if (v9 == NULL) {
                            v6 = (struct s_144f3ea40_0 *)(uint64_t)v4;
                            v7 = 0;
                            v8 = 0;
                        } else {
                            v6 = (struct s_144f3ea40_0 *)v9->f0x650_64;
                            if (__builtin_expect(!!(sub_144f3ea40(v6, 233) != 0), 0)) {
                                v7 = 0;
                                v8 = 1;
                            } else {
                                v7 = sub_144f3ea40(v6, 114) != 0;
                                v8 = 0;
                            }
                        }
                    }
                } else {
                    v6 = (struct s_144f3ea40_0 *)(uint64_t)v4;
                    v7 = 0;
                    v8 = 0;
                }
                if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
                    v10 = (uint8_t)v7 | v8 | v2->f0x890_8;
                } else {
                    v10 = 1;
                }
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                    v11 = (uint8_t)v5 ^ 1;
                    if ((v10 | (uint8_t)sub_1450b03d0(a2->f0x9c_32) | v11) != 1) goto L_b16;
                }
                if (__builtin_expect(!!(((uint8_t)v5 & (a1->f0x3b8_8 > 1)) == 0), 1)) {
                    if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
                        v12 = 0x3ecccccd;
                    } else {
                        v13 = a2->f0xa0_32;
                        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v13, v13 >> 16) != 0), 0)) {
                            if ((v2->f0x882_8 & v2->f0x887_8) != 0) {
                                v12 = 0x3eb33333;
                            } else {
                                v12 = 0x3e800000;
                            }
                        } else {
                            v12 = 0x3ecccccd;
                        }
                    }
                    *(uint16_u *)&local_1c8[310] = 0xffff;
                    *(uint128_t *)&local_1c8[16] = 0;
                    v14 = *(uint128_t *)local_2c8;
                    *(uint64_u *)&local_1c8[288] = 0;
                    *(uint8_t *)&local_1c8[308] = 0;
                    local_288 = v_fadd32x4(v14, u128(0x80000000bfc00000, 0x8000000080000000));
                    sub_1411f7980(((struct s_140824790_0 *)(local_1c8)), &local_288, v12, 2.0f, 7);
                    sub_1411f0150(a3, ((struct s_1411f0150_1 *)(local_1c8)));
                }
            L_b16:
                v2->f0x87e_8 = 1;
                if (((uint8_t)v5 & ((a2->f0xe8_32 & 0x380000) != 0x180000)) == 0) goto L_1411f6228;
                if (a1->f0x3b8_8 < 2) {
                    return;
                }
            }
            v2->f0x878_16 = 0;
            v2->f0x87a_8 = 0;
            v2->f0x894_64 = 0x7f7fffff;
            v2->f0x8d4_8 = 0;
            v2->f0x87b_32 = 0;
            v2->f0x88b_32 = 0;
            return;
        }
    }
    v15 = v3->f0x9c_32;
    if ((uint32_t)sub_145485740(v15) == 0) {
        local_2ca = 0xffff;
    } else {
        sub_145310610(v15, &local_2ca, 0);
        v3 = (struct s_1411f6010_34 *)v2->f0x8c8_64;
    }
    v16 = v3->f0x30_8;
    if (__builtin_expect(!!(v16 == 3), 0)) {
        v17 = (struct s_145310650_0 *)sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612));
        v18 = (uint8_t)(uint64_t)v17 ^ 1;
    } else {
        v18 = 0;
    }
    v19 = local_2ca;
    v20 = v19 > 2047;
    if ((~v18 & v20) == 0) {
        if (v20) {
            v21 = NULL;
        } else {
            v21 = (struct s_1411f6010_37 *)sub_1453105f0(v19);
        }
        v22 = a3->f0xc8_8;
        if (v16 != 2) {
            v23 = 0;
        } else {
            v23 = sub_144ee78d0(v3, 0);
        }
        if (v18 != 0) {
            v24 = 0;
            v25 = 0x3f000000;
        } else if (v21 == NULL) {
            if ((((uint8_t)v23 ^ 1) | ((v22 & 0x20) == 0)) != 0) goto L_1411f6228;
            v24 = 0x3dcccccd;
            v25 = 0;
        } else {
            if (((v22 >> 5) & (uint8_t)v23) == 0 && (v21->f0x680_64 & 0x120000000) != 0x120000000) goto L_1411f6228;
            v24 = 0x3dcccccd;
            v25 = 0;
        }
        *(uint32_u *)local_1c8 = v24;
        *(float_u *)local_278 = *(float_u *)&local_2c8[8] + -0.2f;
        sub_141b8c520(((struct s_14521eb60_0 *)(local_238)), v3, local_278, local_1c8, 1, 0);
        sub_14521e210(local_238, local_278);
        v26 = *(uint128_t *)local_278;
        v27 = *(float_u *)&local_238[96];
        *(uint16_u *)&local_1c8[310] = 0xffff;
        v28 = v_fsub32x4(v26, *(uint128_u *)&local_278[16]);
        v29 = v_fsub32x4(v26, *(uint128_u *)&local_278[48]);
        v30 = (uint128_t)as_u32(v27 - *(float_u *)&local_238[100]);
        *(uint128_t *)&local_1c8[16] = 0;
        *(uint64_u *)&local_1c8[288] = 0;
        *(uint8_t *)&local_1c8[308] = 0;
        v31 = (struct s_1411f6010_34 *)v2->f0x8c8_64;
        v32 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v38 = rsqrtps(v36);
        v39 = rsqrtps(v37);
        v40 = v_fmax_x86_32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fsub32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v37), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v36), 0, 4, -1, -1), v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0)));
        v41 = atan2f(v31->f0x44_32, v31->f0x54_32);
        local_298 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v40, v30, 0, 1, 4, 3), v40, 0, 1, 2, 4), u128(0x3f000000, 0x0));
        local_2a8 = v_fadd32x4(*(uint128_t *)local_238, u128(0xbe800000, 0x0));
        sub_140824790(((struct s_140824790_0 *)(local_1c8)), &local_2a8, ((struct s_140008a30_3 *)(&local_298)), v41, 7);
        sub_1411f0150(a3, ((struct s_1411f0150_1 *)(local_1c8)));
        v42 = (struct s_1411f6010_34 *)v2->f0x8c8_64;
        if (v42->f0x30_8 == 2) {
            v43 = (struct s_1411f6010_38 *)sub_144f01260(a2->f0x9c_32);
            if (v43 != NULL) {
                v44 = v42->f0x9c_32;
                v45 = (struct s_1411f6010_39 *)sub_144ed8740(v44);
                if (v45 == NULL) {
                    v46 = v44;
                } else {
                    sub_140424490((uint16_t)v43->f0x10_32, (uint16_t)v45->f0x10_32, 1.0f);
                    v46 = v42->f0x9c_32;
                }
                v47 = (struct s_1411f6010_40 *)sub_144eb3750(v46);
                if (v47 != NULL) {
                    v48 = (struct s_1411f6010_41 *)sub_144f01260(v47->f0x9c_32);
                    if (v48 != NULL) {
                        sub_140424490((uint16_t)v43->f0x10_32, (uint16_t)v48->f0x10_32, 1.0f);
                    }
                }
            }
        }
    }
L_1411f6228:
    v2->f0x878_32 = 0;
    v2->f0x87c_16 = 0;
    v2->f0x894_64 = 0x7f7fffff;
    v2->f0x88b_32 = 0;
    v2->f0x87e_8 = 0;
    v2->f0x8d4_8 = 0;
    return;
}

int32_t sub_1411f6720(struct s_1411f6720_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint32_t v1, v3, v13, v20, v23, v24, v27, v35;
    uint64_t v2, v14, v16, v17, v21, v40;
    struct s_140373390_0 *v4;
    uint128_t v5, v6, v7, v8, v28, v29, v30, v31, v42, v43, v44, v45;
    float v9, v10, v11, v15, v32, v33, v34, v36, v37, v38;
    bool v12;
    int32_t v18;
    int64_t v19;
    struct s_1411f6720_32 *v22;
    void *v25, *v26, *v39, *v41;
    uint8_t local_298[64];
    uint128_t local_258;
    uint8_t local_248[80];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[104];
    uint8_t local_138[24];
    uint8_t local_120[24];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint8_t local_d8[12];

    v1 = a1->f0x9c_32;
    *(uint32_u *)&local_298[60] = a4;
    v2 = sub_144ecebe0(v1);
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = (struct s_140373390_0 *)sub_144f20050(v1);
    if (v4 == NULL) {
        return v3;
    }
    v5 = *(uint128_t *)a2;
    *(ptr_u *)&local_298[40] = a2;
    *(ptr_u *)&local_298[48] = a3;
    v6 = v_fsub32x4(v5, *(uint128_u *)a3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9;
    v12 = 1.1754944e-38f <= v9;
    local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_e8, local_d8);
    sub_140373390(v4, ((struct s_140064f50_2 *)(local_138)));
    sub_1411f6c50(((struct s_140064f50_2 *)(local_120)), a1->f0x9c_32);
    sub_145454950(((struct s_145454950_0 *)(v4)), ((struct s_140cac2c0_32 *)(local_108)));
    v13 = *(uint32_u *)&local_d8[8];
    v14 = 0;
    v15 = 3.4028235e38f;
    do {
        if (!((*(uint32_u *)&local_298[60] >> ((uint32_t)v14 & 0x1f)) & 1)) goto continue_b21;
        v16 = (uint64_t)local_298 + v14 * 24;
        v17 = *(uint64_u *)(v16 + 360);
        v18 = (uint32_t)((*(uint64_u *)(v16 + 368) - v17) >> 2);
        if (v18 < 1) goto continue_b21;
        v19 = 0;
        do {
            v20 = *(uint32_u *)(v17 + (v19 << 2));
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 == 0x1ffff) goto continue_b16;
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) goto continue_b16;
            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            if (((v23 >> 17) & 0x3ff) != v20 >> 22) goto continue_b16;
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24) goto continue_b16;
            v25 = (void *)v22->f0x0_64;
            if (v25 == NULL) goto continue_b16;
            v26 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
            if ((uint64_t)v26 == a6) goto continue_b16;
            v27 = *(uint32_u *)(((char *)(v26)) + 156);
            if ((uint32_t)sub_145485740(v27) == 0) goto continue_b16;
            sub_145310610(v27, local_1a8, 0);
            if (*(uint16_u *)local_1a8 > 2047) goto continue_b16;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v26)) + 48) == 4), 0)) {
                if (*(uint16_u *)(((char *)(v26)) + 192) == 12) goto continue_b16;
                if (*(uint16_u *)(((char *)(v26)) + 194) == 12) goto continue_b16;
            }
            local_1f8 = *(uint128_t *)(((char *)(v26)) + 112);
            sub_144dc3790(&local_1f8, &local_1b8);
            v28 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_298[40], local_1b8);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32(rsqrtss((uint32_t)v31));
            v33 = f32_fma(f32_fma(-0.5f, v32 * v32 * as_f32((uint32_t)v31), 0.5f), v32, v32);
            v34 = v33 * as_f32((uint32_t)v31);
            v35 = -(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31));
            if (as_f32(v35 & as_u32(v34)) - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v26, 66))(v26, &local_1b8, insert128(v31, as_u32(v33), 0, 32))) > as_f32((uint32_t)-(int32_t)v12 & as_u32(v11))) goto continue_b16;
            *(uint128_t *)&local_1a8[80] = 0;
            *(uint64_u *)&local_248[24] = 0;
            *(uint32_u *)&local_248[32] = 0;
            *(uint64_u *)&local_248[40] = 0;
            *(uint32_u *)&local_248[48] = 0;
            *(uint64_u *)&local_248[56] = 0;
            *(uint32_u *)&local_248[64] = 0x40000000;
            *(uint64_u *)&local_248[72] = 0xffffffffffffffff;
            *(ptr_u *)local_248 = v26;
            *(uint32_u *)&local_248[12] = 0;
            *(uint32_u *)&local_248[8] = v13;
            *(uint8_t *)&local_248[16] = 1;
            sub_141b8c5a0(((struct s_14521eb60_0 *)(local_1a8)), ((struct s_140371ae0_1 *)(local_248)));
            v36 = *(float_u *)&local_1a8[100];
            v37 = *(float_u *)(*(uint64_u *)&local_298[40] + 8);
            if (__builtin_expect(!!(v36 > v37), 0)) {
                if (v36 > *(float_u *)(*(uint64_u *)&local_298[48] + 8)) goto continue_b16;
            }
            v38 = *(float_u *)&local_1a8[96];
            if (v37 > v38) {
                if (*(float_u *)(*(uint64_u *)&local_298[48] + 8) > v38) goto continue_b16;
            }
            v39 = *(ptr_u *)&local_298[40];
            local_1c8 = *(uint128_t *)v39;
            v40 = sub_1411f6ca0(local_1a8, &local_1c8);
            v3 = v40;
            if ((uint8_t)v40 != 0) {
                return v3;
            }
            local_1d8 = *(uint128_t *)*(uint64_u *)&local_298[48];
            local_1e8 = *(uint128_t *)v39;
            if ((uint8_t)sub_145742500(((struct s_145742500_0 *)(local_1a8)), &local_1e8, &local_1d8, &local_258) == 0) goto continue_b16;
            v41 = *(ptr_u *)&local_298[40];
            if (a5 == 0) {
                return v3;
            }
            v42 = v_fsub32x4(local_258, *(uint128_u *)v41);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if (v15 > as_f32((uint32_t)v45)) {
                *(uint128_t *)a5 = local_258;
                v15 = as_f32((uint32_t)v45);
            }
        continue_b16:
            v19 = v19 + 1;
        } while (v19 < v18);
    continue_b21:
        v14 = v14 + 1;
    } while (v14 != 3);
    return (uint32_t)(v15 == 3.4028235e38f);
}

void sub_1411f6c50(struct s_1411f6c50_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_1452cd0b0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = VCALL(v1, 1)(v1);
        v3 = VCALL(v1, 2)(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = v2;
    a1->f0x10_64 = v3;
    return;
}

uint64_t sub_1411f6ca0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint64_t v7;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)(a1)) + 80);
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        sub_1411f6dd0(a1, local_68, ((struct s_14007c4d0_32 *)(local_78)));
        local_88 = v1;
        ((void (*)(FD_ANYARGS))sub_1411f6d30)(&local_88, local_68, local_78,   &v7);
    } else {
        v7 = 0;
    }
    return v7;
}

void sub_1411f6d30(void *a1, void *a2, struct s_1411f6d30_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) + a3->f0x0_f32 > 0.0f) && (v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)(a2)) + 16)), 0, 0, 1, 2, 7), v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) + a3->f0x4_f32 > 0.0f)) && (v6 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)(a2)) + 32)), 0, 0, 1, 2, 7), v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) + a3->f0x8_f32 > 0.0f))) {
        v8 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)(a2)) + 48)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) + a3->f0xc_f32 > 0.0f)) {
            return;
        }
    }
    return;
}

void sub_1411f6dd0(void *a1, void *a2, struct s_1411f6dd0_2 *a3)
{
    void *v1, *v2, *v14, *v25;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44;

    v1 = ((char *)(a1)) + 16;
    v2 = ((char *)(a1)) + 64;
    v3 = *(uint128_t *)v2;
    v4 = v_fsub32x4(*(uint128_t *)v1, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = v_shuffle32x4(v_shuffle32x4(0, v9, 5, -1, -1, -1), v9 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, -1);
    *(uint128_t *)a2 = v_shuffle32x4(v10, v9, 0, 1, 2, 5);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    a3->f0x0_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)) ^ 0x80000000;
    v13 = *(uint128_t *)v1;
    v14 = ((char *)(a1)) + 32;
    v15 = v_fsub32x4(*(uint128_t *)v14, v13);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    v21 = v_shuffle32x4(v_shuffle32x4(0, v20, 5, -1, -1, -1), v20 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, -1);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v21, v20, 0, 1, 2, 5);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v13), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    a3->f0x4_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) ^ 0x80000000;
    v24 = *(uint128_t *)v14;
    v25 = ((char *)(a1)) + 48;
    v26 = v_fsub32x4(*(uint128_t *)v25, v24);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    v32 = v_shuffle32x4(v_shuffle32x4(0, v31, 5, -1, -1, -1), v31 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, -1);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v32, v31, 0, 1, 2, 5);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v24), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    a3->f0x8_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)) ^ 0x80000000;
    v35 = *(uint128_t *)v25;
    v36 = v_fsub32x4(*(uint128_t *)v2, v35);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    v42 = v_shuffle32x4(v_shuffle32x4(0, v41, 5, -1, -1, -1), v41 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, -1);
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v42, v41, 0, 1, 2, 5);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v35), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    a3->f0xc_32 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_1411f6ff0(struct class_146415300 *a1, struct s_1411f6ff0_1 *a2, struct s_1411f0150_0 *a3)
{
    struct s_1411f6ff0_33 *v1;
    int32_t v2, v5, v7, v8, v51, v53, v54;
    uint128_t v3, v4, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26, v28, v30, v32,
        v35, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v58, v59, v60, v61, v62,
        v63, v65, v66, v67, v69, v71, v73, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v96, v98, v99, v100, v101, v102;
    struct s_1411f6ff0_35 *v6;
    void *v9, *v10, *v11, *v29, *v31;
    struct s_1411f6ff0_36 *v20;
    float v22, v33, v36, v38, v64, v68, v70, v72, v74, v81, v94, v95, v97;
    uint64_t v27, v56;
    uint8_t v34, v57;
    struct s_1411f6ff0_34 *v52;
    struct s_1400d0320_1 *v55;
    uint32_t local_39c;
    uint128_t local_398;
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
    uint8_t local_2a8[12];
    uint8_t local_298[32];
    uint8_t local_278[312];
    uint8_t local_128[64];

    v1 = ((struct s_1411f6ff0_33 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x266_8 != 0 || v1->f0x265_8 != 0 || v1->f0x267_8 != 0) {
        return;
    }
    v2 = v1->f0x238_32;
    v3 = cosf(v2);
    v4 = sinf(v2);
    if (__builtin_expect(!!(v1->f0x264_8 == 1), 0)) {
        v5 = v1->f0x210_32;
        if (v5 == 0x1ffff) {
            return;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            return;
        }
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            return;
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) {
            return;
        }
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        v11 = *(ptr_u *)(((char *)(v10)) + 32);
        v12 = v_fsub32x4(*(uint128_t *)(((char *)(v11)) + 64), *(uint128_u *)(((char *)(v11)) + 48));
        v13 = *(uint128_t *)(((char *)(v10)) + 80);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        v19 = sub_144f7b090(v18, v_shuffle32x4(v18, v18, 1, 1, 3, 3));
        v20 = (struct s_1411f6ff0_36 *)sub_144fbbe70(*(uint32_u *)(((char *)(v10)) + 156));
        if (__builtin_expect(!!(v20 != NULL), 1)) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v20->f0x40_64 + 228),   &v21);
            if (!(0.0f > as_f32((uint32_t)v21))) {
                v22 = as_f32((uint32_t)v21);
            } else {
                v22 = as_f32((uint32_t)v21 ^ 0x80000000);
            }
            if (v22 > 0.95f || (v1->f0x26e_8 & 1) != 0) {
                *(uint128_t *)&local_278[80] = 0;
                sub_140372140(v20, ((struct s_140005a50_0 *)(local_298)));
                sub_144fbdf60(v20, local_128);
                local_338 = *(uint128_t *)(((char *)(v10)) + 112);
                sub_144dc3790(&local_338, local_2a8);
                v23 = *(uint128_t *)&local_298[16];
                v24 = *(uint128_t *)local_298;
                local_39c = as_u32(f32_fma(as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)), 0.5f, *(float_u *)&local_2a8[8]));
                local_358 = v23;
                local_348 = v24;
                sub_1403719f0(((struct s_14521eb60_0 *)(local_278)), &local_348, &local_358, ((struct s_142adf5c0_3 *)(local_128)), ((uint64_t)(&local_39c)), 0, 1);
                v25 = *(uint128_t *)local_278;
                goto L_b32;
            }
        }
        local_368 = *(uint128_t *)(((char *)(v10)) + 112);
        v26 = v_shuffle32x4(v12, v_fmul32x4(v_shuffle32x4(~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 1.5f), 0, 32) & 0x3e99999a, 0x4000000000000000, 0, 5, 6, 7), v12), 4, 5, 2, 3);
        sub_144dc3790(&local_368, local_278);
        v25 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), u128(0x3f000000, 0x0), *(uint128_u *)local_278);
        v12 = v_shuffle32x4(v26, v26, 0, 1, 6, 4);
    L_b32:
        *(uint16_u *)&local_278[310] = 0xffff;
        *(uint128_t *)&local_278[16] = 0;
        *(uint64_u *)&local_278[288] = 0;
        *(uint8_t *)&local_278[308] = 0;
        local_2b8 = v12;
        local_2c8 = v25;
        sub_140824790(((struct s_140824790_0 *)(local_278)), &local_2c8, ((struct s_140008a30_3 *)(&local_2b8)), v19, 7);
        v27 = (uint64_t)local_278;
    } else {
        v28 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = ((char *)((void *)v1)) + 432;
        v30 = *(uint128_t *)v29;
        v31 = ((char *)((void *)v1)) + 448;
        v32 = *(uint128_t *)v31;
        v33 = v1->f0x23c_f32;
        v34 = v1->f0x26a_8;
        v35 = v_shuffle32x4(v_shuffle32x4(v28, v3, 0, 4, -1, -1), v28, 0, 1, -1, 4);
        v36 = v1->f0x250_f32;
        if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36) > 0.3f || v1->f0x278_8 != 1), 1)) {
            v37 = v_shuffle64x2(v32, v32, 1, 2);
            v38 = as_f32((uint32_t)v37) * 0.5f;
            v39 = insert128(v37, as_u32(v38), 0, 32);
            v40 = v_fmuladd32x4(v35, u128(0x3f0000003f000000, 0x3f0000003f000000), v30);
            v41 = v_shuffle32x4(v40, insert128(v37, as_u32(v38 + as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2))), 0, 32), 0, 1, 4, 3);
            v42 = cosf(v33);
            v43 = as_u128(sinf(v33)) ^ u128(0x8000000080000000, 0x8000000080000000);
            local_378 = v32;
            local_398 = v41;
            v44 = v_shuffle32x4(v_shuffle32x4(v43, v42, 0, 4, -1, -1), v43, 0, 1, -1, 4);
            v45 = (uint32_t)v32;
            v46 = v_fmul32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0));
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            local_388 = v_fcmp_olt32x4(0, v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
            v51 = v1->f0x210_32;
            if (v51 != 0x1ffff) {
                v52 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v53 = v51 & 0x1ffff;
                v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
                if ((~v54 & v52->f0x30_32) == 0 && (v54 & 0x7fe0000) == (v51 & 0xfffe0000)) {
                    v55 = (struct s_1400d0320_1 *)(v53 * v52->f0x8_32 + v52->f0x0_64);
                    goto L_b11;
                }
            }
            v55 = NULL;
        L_b11:
            v56 = sub_1411f79e0(v55, &local_398, &local_388, ((struct s_140008a30_3 *)(&local_378)));
            v57 = (uint8_t)v56 ^ 1;
        } else {
            v58 = cosf(v33);
            v59 = sinf(v33);
            v37 = v_shuffle64x2(v32, v32, 1, 2);
            v60 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
            v44 = v_shuffle32x4(v_shuffle32x4(v60, v58, 0, 4, -1, -1), v60, 0, 1, -1, 4);
            v39 = insert128(v37, as_u32(as_f32((uint32_t)v37) * 0.5f), 0, 32);
            v57 = 0;
        }
        *(uint16_u *)&local_278[310] = 0xffff;
        v61 = v_fmax_x86_32x4(0x3d4ccccd3e19999a, v_fadd32x4(v_shuffle32x4(v32, insert128(0x3ee66666, as_u32(f32_min_x86(0.45f, as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3), 0xbeb33333be800000));
        v62 = (uint32_t)v61;
        v63 = v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v44);
        v64 = as_f32((uint32_t)v37) + 0.75f;
        v65 = insert128(v37, as_u32(v64), 0, 32);
        v66 = v_fmul32x4(v63, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v67 = v_fadd32x4(v66, v30);
        *(uint128_t *)&local_278[16] = 0;
        v68 = v33 + 1.5707964f;
        *(uint64_u *)&local_278[288] = 0;
        *(uint8_t *)&local_278[308] = 0;
        v69 = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v67, insert128(v39, as_u32(as_f32((uint32_t)v39) + as_f32((uint32_t)v_shuffle64x2(v67, v67, 1, 2))), 0, 32), 0, 1, 4, 3));
        v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v71 = fmodf(v70 + v68, 6.2831855f);
        v72 = as_f32((uint32_t)v71) - v70;
        local_2d8 = v_shuffle32x4(v_shuffle32x4(v32, v61, 4, 5, 2, 3), v65, 0, 1, 4, 3);
        local_2e8 = v69;
        sub_140824790(((struct s_140824790_0 *)(local_278)), &local_2e8, ((struct s_140008a30_3 *)(&local_2d8)), v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v71, as_u32(v72), 0, 32)), 7);
        sub_1411f0150(a3, ((struct s_1411f0150_1 *)(local_278)));
        ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, ((char *)((void *)v1)) + 0x28a0,   &v73);
        v74 = as_f32((uint32_t)v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f < as_f32((uint32_t)v73)), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd))) + f32_max_x86(0.2f, as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 3, 3)));
        v75 = v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0);
        if (v57 == 0 && a1->f0x3b9_8 == 0) {
            v76 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = rsqrtps(v78);
            v80 = v_fmul32x4(v75, v63);
            local_2f8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v80, v_fadd32x4(v69, v_fsub32x4(v66, v_shuffle32x4(v80, insert128(v37, as_u32(v64 * 0.5f), 0, 32), -1, -1, 4, -1))));
            sub_1411f7980(((struct s_140824790_0 *)(local_278)), &local_2f8, v74, v65, 7);
            sub_1411f0150(a3, ((struct s_1411f0150_1 *)(local_278)));
        }
        if (v34 == 0 || v1->f0x2b0_8 != 1) {
            return;
        }
        v81 = v1->f0x244_f32;
        v82 = *(uint128_t *)v31;
        v83 = cosf(v81);
        v84 = as_u128(sinf(v81)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v85 = v_shuffle64x2(v82, v82, 1, 2);
        v86 = (uint32_t)v82;
        v87 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v84, v83, 0, 4, -1, -1), v84, 0, 1, -1, 4), v_shuffle32x4(v86, v86, 0, 0, 0, 0));
        v88 = (uint128_t)as_u32(as_f32((uint32_t)v82) + as_f32((uint32_t)v82));
        v89 = v_fmul32x4(v87, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v90 = v_fadd32x4(v89, v_fmuladd32x4(v35, v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)v29));
        v91 = v_shuffle64x2(v90, v90, 1, 2);
        v92 = v_fmuladd32x4(v35, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_shuffle32x4(v90, insert128(v91, as_u32(f32_fma(as_f32((uint32_t)v85), 0.5f, as_f32((uint32_t)v91))), 0, 32), 0, 1, 4, 3));
        v93 = v_shuffle32x4(v82, insert128(v85, as_u32(as_f32((uint32_t)v85) + 0.75f), 0, 32), 0, 1, 4, 3);
        v94 = v81 + 1.5707964f;
        v95 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v94), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v96 = fmodf(v95 + v94, 6.2831855f);
        v97 = as_f32((uint32_t)v96) - v95;
        local_308 = v93;
        local_318 = v92;
        sub_140824790(((struct s_140824790_0 *)(local_278)), &local_318, ((struct s_140008a30_3 *)(&local_308)), v_select32x4(insert128(v96, (uint32_t)-(int32_t)(v97 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v96, as_u32(v97), 0, 32)), 7);
        sub_1411f0150(a3, ((struct s_1411f0150_1 *)(local_278)));
        if ((v57 | (a1->f0x3b9_8 != 0)) != 0) {
            return;
        }
        v98 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = rsqrtps(v100);
        v102 = v_fmul32x4(v87, v75);
        local_328 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v102, v_fadd32x4(v92, v_fsub32x4(v89, v_shuffle32x4(v102, insert128(v37, as_u32(v64 * 0.5f), 0, 32), -1, -1, 4, -1))));
        sub_1411f7980(((struct s_140824790_0 *)(local_278)), &local_328, v74, v65, 7);
        v27 = (uint64_t)local_278;
    }
    sub_1411f0150(a3, ((struct s_1411f0150_1 *)(v27)));
    return;
}

void sub_1411f7980(struct s_1411f7980_0 *a1, void *a2, float a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a5;
    if (a3 + a3 > 64.0f) {
        a1->f0x134_8 = 1;
    }
    v2 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.5f), 0, 32);
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v2, v2, -1, -1, 4, -1), *(uint128_u *)a2);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x12c_32 = 0;
    a1->f0x128_32 = a4;
    a1->f0x124_f32 = a3;
    a1->f0x120_32 = 0;
    a1->f0x130_32 = v1;
    return;
}

int32_t sub_1411f79e0(struct s_1400d0320_1 *a1, void *a2, void *a3, struct s_1411f79e0_3 *a4)
{
    uint32_t v1, v19, v23;
    uint64_t v2, v14, v18, v20, v22, v24, v28;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10, v11;
    void *v12, *v16;
    uint16_t v13;
    struct s_1411f79e0_33 *v15, *v17;
    struct s_1411f79e0_35 *v21;
    struct s_1411f79e0_36 *v25;
    uint8_t v26;
    struct s_1411f79e0_37 *v27;
    uint128_t local_e08;
    uint8_t local_df8[32];
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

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
        v1 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_db0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_db0[1024];
        v4 = *(v256_u *)&local_db0[1101];
        v5 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
        v6 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[64] = v8;
    }
    *(uint64_u *)&local_dd8[16] = 0;
    *(uint128_t *)local_dd8 = 0;
    *(uint64_u *)&local_dd8[24] = 0x20ffffffff;
    *(uint32_u *)&local_dd8[32] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(uint8_t *)&local_dd8[36] = 0;
    v9 = *(uint128_t *)a2;
    v10 = (uint128_t)as_u32(a4->f0x0_f32 + 0.6f + a4->f0x4_f32);
    v11 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a3, v9);
    v12 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_df8 = v9;
    *(uint128_t *)&local_df8[16] = v11;
    local_e08 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
    sub_1453159b0(v12, local_df8, &local_e08);
    *(uint64_u *)&local_8b0[1096] = 8196;
    *(ptr_u *)&local_438[376] = local_dd8;
    sub_144ec6720();
    v13 = *(uint16_u *)&local_dd8[28];
    v14 = (uint32_t)v13 << 6;
    v15 = (struct s_1411f79e0_33 *)sub_144f97130(v14);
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
    *(ptr_u *)local_dd8 = v15;
    sub_144ec6670();
    *(uint8_t *)&local_dd8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_dd8)), *(uint16_u *)&local_dd8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dd8;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, a1, 0, 0);
    v18 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    v19 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v18 != 0) {
        if (*(uint16_u *)&local_dd8[30] != 0) {
            v20 = 32;
            v21 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v22 = 0;
            do {
                v23 = *(uint32_u *)(*(uint64_u *)local_dd8 + v20);
                v24 = v21->f0x28_64 + ((uint32_t)(uint16_t)v23 << 4);
                if (*(uint16_u *)(v24 + 8) != (uint16_t)(v23 >> 16) || *(uint64_u *)v24 == 0) goto continue_b21;
                v25 = (struct s_1411f79e0_36 *)sub_14540d1f0(v23);
                if (v25 != NULL) {
                    v21 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    v26 = v25->f0x30_8;
                    if (v26 == 3) goto continue_b21;
                    if (v26 == 4) {
                        v27 = (struct s_1411f79e0_37 *)sub_144de6230(v25->f0x9c_32);
                        if (v27 != NULL && v27->f0x30_8 == 3) goto continue_b21;
                    }
                }
                v19 = 0;
                goto L_b24;
            continue_b21:
                v22 = v22 + 1;
                v20 = v20 + 64;
            } while (v22 < *(uint16_u *)&local_dd8[30]);
        }
    }
L_b24:
    sub_144e510e0(((struct class_1463708a0 *)(local_dd8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v28 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v28 && v28 != 0), 0)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v19;
}

void sub_1411f7dc0(struct s_1411f7dc0_0 *a1, int32_t a2, struct s_1411f7dc0_2 *a3)
{
    uint32_t v1, v10, v18, v23, v38;
    struct s_1403e5eb0_0 *v2;
    void *v3, *v14, *v24;
    struct s_1411f7dc0_34 *v4;
    uint64_t v5, v6;
    struct s_1411f7dc0_35 *v7;
    int32_t v8, v11;
    uint16_t v9;
    struct s_1411f7dc0_38 *v12;
    struct s_1411f7dc0_39 *v13;
    uint128_t v15, v16, v17, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v19, v20, v21, v22, v25, v26;
    uint64_t local_278;
    uint32_t local_26c;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[312];

    if (a3 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x1c64_32 >= a2) {
        return;
    }
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144f47580(v1, 0, 0) == 0) {
        return;
    }
    v2 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if ((uint8_t)sub_14197a540(v2) != 0) {
            return;
        }
    }
    v3 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = (struct s_1411f7dc0_34 *)sub_140613120(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a3);
    if (v4 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
    }
    v5 = v4->f0x0_64;
    local_278 = v5;
    if (v5 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
    }
    if (v4->f0x10_32 == 0x933ccbb) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
    }
    sub_140c29de0(local_238, a3->f0x9c_32);
    v6 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_238)));
    if (v6 != 0) {
        v7 = ((struct s_14008eee0_37 *)(*(ptr_u *)v6));
        if (v7 != NULL && v7->f0x178_8 != 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
        }
    }
    v8 = a1->f0x1c64_32;
    v9 = *(uint16_u *)(local_278 + 88);
    local_26c = v9;
    if (((v8 < a2) & (v9 != 0)) != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
    }
    v10 = 0;
    v11 = v8;
    do {
        v12 = (struct s_1411f7dc0_38 *)sub_1407abda0(((void *)(*(uint64_u *)(local_278 + 80))), v10);
        if ((((void *)v12 == v4) | (v12 == NULL)) != 0) goto continue_b29;
        v13 = (struct s_1411f7dc0_39 *)v12->f0x8_64;
        if (v13 == NULL) goto continue_b29;
        local_268 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        sub_144dc3790(&local_268, local_238);
        v14 = ((char *)((void *)v12)) + 32;
        v15 = v_fsub32x4(*(uint128_t *)local_238, *(uint128_u *)v14);
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (v12->f0x10_32 != 0x933ccbb) {
            if ((uint8_t)sub_1408d2580(((struct s_1408d1ce0_36 *)(local_278)), v12) == 0) {
                v18 = v12->f0x10_32;
                if (!(v18 == 0xdd676155)) {
                    if (v18 == 0x5891fda9) {
                        v11 = a1->f0x1c64_32;
                        goto continue_b29;
                    }
                    v19 = *(float_u *)&g_14a4a01c0;
                } else {
                    v19 = *(float_u *)&g_14a4a01c0;
                    if (as_f32((uint32_t)v17) > v19 * v19) {
                        v11 = a1->f0x1c64_32;
                        goto continue_b29;
                    }
                }
                v20 = 0.75f * v19;
                if (as_f32((uint32_t)v17) > v20 * v20) {
                    v11 = a1->f0x1c64_32;
                    goto continue_b29;
                }
            }
        }
        v21 = *(float_u *)&g_14a4a0194;
        if (v21 * v21 > as_f32((uint32_t)v17)) {
            v11 = a1->f0x1c64_32;
        } else {
            v22 = *(float_u *)&g_14a4a0198;
            if (as_f32((uint32_t)v17) > v22 * v22) {
                v11 = a1->f0x1c64_32;
            } else {
                v23 = v13->f0x9c_32;
                if (*(uint64_u *)(sub_144e63d10(v23) + 2344) == 0) {
                    v24 = (void *)&g_146663d78;
                } else {
                    v24 = (void *)(*(uint64_u *)(sub_144e63d10(v23) + 2344) + 44);
                }
                v25 = *(float_u *)v24;
                v26 = as_f32(rsqrtss((uint32_t)v17));
                v27 = v_shuffle64x2(v15, v15, 1, 2);
                v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                v29 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v25 + v25), insert128(0x3f400000, as_u32(0.75f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)) & as_u32(as_f32((uint32_t)v17) * f32_fma(f32_fma(as_f32((uint32_t)v17) * (v26 * v26), -0.5f, 0.5f), v26, v26)))), 0, 32), 0, 4, 2, 3), insert128(v28, as_u32(f32_max_x86(as_f32((uint32_t)v28), as_f32((uint32_t)v27))), 0, 32), 0, 1, 4, 3);
                v30 = v_shuffle32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)*(uint32_u *)(*(uint64_u *)&g_146dd5860 + 40), 4, 1, 2, 3);
                v31 = v_fmax_x86_32x4(v_shuffle32x4(v29, v29, 0, 1, 6, 4), v_shuffle32x4(v30, v30, 0, 1, 6, 4));
                v32 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                v36 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v_fmul32x4(v15, u128(0x3f0000003f000000, 0x3f0000003f000000))), v_shuffle32x4(v31, v31, 1, 1, 5, 5), *(uint128_u *)v14);
                *(uint16_u *)&local_238[310] = 0xffff;
                *(uint128_t *)&local_238[16] = 0;
                *(uint64_u *)&local_238[288] = 0;
                *(uint8_t *)&local_238[308] = 0;
                v37 = sub_144f7b090(v15, v_shuffle32x4(v15, v15, 1, 1, 3, 3));
                local_248 = v31;
                local_258 = v36;
                sub_140824790(((struct s_140824790_0 *)(local_238)), &local_258, ((struct s_140008a30_3 *)(&local_248)), v37, 7);
                sub_1411f0150(a1, ((struct s_1411f0150_1 *)(local_238)));
                v11 = a1->f0x1c64_32;
            }
        }
    continue_b29:
        v38 = v10 + 1;
        v10 = v38;
    } while (v10 < local_26c && v11 < a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v3))); return;
}

uint64_t class_146413570::vf149(struct s_1400016d0_33 *a2, struct s_1411f82c0_2 *a3, uint128_t a4)
{
    struct s_1411f82c0_51 *v1;
    void *v2, *v3, *v11, *v16, *v17, *v48, *v49, *v55, *v58, *v61;
    float v4, v5, v7, v45;
    uint64_t v6, v8, v15, v18, v21, v34, v36, v43, v44, v71;
    uint32_t v9, v24, v31, v32, v33, v40, v41, v51, v53, v57, v66, v70, v72, v73;
    struct s_14501ee50_0 *v10;
    bool v12;
    struct s_1453a7e30_0 *v13;
    struct s_1411ed930_1 *v14;
    struct s_1411f82c0_32 *v19;
    uint8_t v20, v23, v27, v28, v29, v30, v35, v37, v38, v39, v42, v65;
    struct s_1411f82c0_34 *v22;
    struct s_1411f82c0_35 *v25;
    struct s_1411f82c0_52 *v26;
    uint128_t v46, v47, v56, v59, v60, v62, v63, v75;
    struct s_1411f82c0_36 *v50;
    struct s_1411f82c0_37 *v52;
    struct s_1411f82c0_38 *v54;
    struct s_1411f82c0_40 *v64;
    struct s_1411f82c0_42 *v67;
    struct s_1411f82c0_43 *v68;
    struct s_1411f82c0_44 *v69;
    struct s_1411f82c0_50 *v74;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1411f82c0_51 *)sub_140e766f0(((struct class_1465f5630 *)(this)));
    local_110 = (uint64_t)v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)this)) + 544;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0), 1)) {
        v3 = ((char *)((void *)this)) + 528;
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, local_108);
        sub_1451b9ca0(v3, local_108);
    }
    *(uint128_t *)a3 = *(uint128_t *)v2;
    if (this->f0x438_8 != 0) {
        v4 = 2.0f;
    } else {
        v5 = this->f0x424_f32;
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (this->f0x428_f32 - v5) * 3.051851e-5f;
        v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        v4 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), v7, v5);
    }
    v9 = a2->f0x9c_32;
    local_128 = ((uint64_t)(sub_145238d70(v9)));
    v10 = (struct s_14501ee50_0 *)sub_144da10f0(v9);
    *(uint64_u *)&local_108[16] = sub_144dd79f0(v9);
    v11 = (void *)sub_14501ee50(v10);
    v12 = v11 == NULL;
    if (!v12) {
        VCALL(v11, 148)(v11, local_108);
        if ((*(uint8_t *)&local_108[1] & 8) != 0) {
            v4 = v4 * 3.0f;
        }
    }
    v13 = ((struct s_1403e5eb0_0 *)(*(ptr_u *)&local_108[16]));
    v14 = (struct s_1411ed930_1 *)sub_1453a7e30(v13, 0);
    sub_1411ed930(((struct s_1411ed930_0 *)(a3)), v14);
    local_120 = (uint64_t)v14;
    sub_1453a7f50(((struct s_1453a7f50_0 *)(v14)), ((struct s_1453a7f50_1 *)(local_108)));
    v15 = *(uint64_u *)local_108;
    a3->f0xc7_64 = *(uint64_u *)&local_108[7];
    v16 = (void *)local_110;
    a3->f0xc0_64 = v15;
    v17 = ((char *)(v16)) + 976;
    *(ptr_u *)&local_108[24] = v17;
    sub_1411ee0a0(v17, ((struct s_1411ee0a0_1 *)(local_108)));
    a3->f0xc0_64 = a3->f0xc0_64 | *(uint64_u *)local_108;
    a3->f0xc8_32 = a3->f0xc8_32 | *(uint32_u *)&local_108[8];
    a3->f0xcc_8 = a3->f0xcc_8 | *(uint8_t *)&local_108[12];
    a3->f0xcd_8 = a3->f0xcd_8 | *(uint8_t *)&local_108[13];
    a3->f0xce_8 = a3->f0xce_8 | *(uint8_t *)&local_108[14];
    sub_1411f8d30(((char *)((void *)this)) + 1000, ((struct s_1411f8d30_1 *)(local_108)));
    v18 = *(uint64_u *)local_108;
    local_118 = (uint64_t)&a3->f0xc0_8;
    a3->f0xc0_64 = a3->f0xc0_64 | v18;
    a3->f0xc8_32 = a3->f0xc8_32 | *(uint32_u *)&local_108[8];
    a3->f0xcc_8 = a3->f0xcc_8 | *(uint8_t *)&local_108[12];
    a3->f0xcd_8 = a3->f0xcd_8 | *(uint8_t *)&local_108[13];
    a3->f0xce_8 = a3->f0xce_8 | *(uint8_t *)&local_108[14];
    sub_1453a7ea0(((struct s_1453a7ea0_0 *)(((char *)((void *)v13)) + 160)), ((char *)((void *)a3)) + 192);
    if (!v12) {
        VCALL(v11, 148)(v11, local_108);
        a3->f0xc0_64 = a3->f0xc0_64 | *(uint64_u *)local_108;
        a3->f0xc8_32 = a3->f0xc8_32 | *(uint32_u *)&local_108[8];
        a3->f0xcc_8 = a3->f0xcc_8 | *(uint8_t *)&local_108[12];
        a3->f0xcd_8 = a3->f0xcd_8 | *(uint8_t *)&local_108[13];
        a3->f0xce_8 = a3->f0xce_8 | *(uint8_t *)&local_108[14];
    }
    if (__builtin_expect(!!((a2->f0xb1_8 & 4) != 0), 0)) {
        a3->f0xc3_8 = a3->f0xc3_8 | 0x80;
    }
    v19 = (struct s_1411f82c0_32 *)local_128;
    if (__builtin_expect(!!((this->f0x3e8_8 & 0x10) != 0), 0)) {
        a3->f0xc3_8 = a3->f0xc3_8 & 0xbf;
    }
    v20 = a3->f0xc0_8;
    a3->f0xc0_8 = v20 | 0x40;
    a3->f0xc1_8 = a3->f0xc1_8 | 0x20;
    v21 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    v22 = (struct s_1411f82c0_34 *)local_120;
    if (__builtin_expect(!!((uint8_t)v21 == 0), 1)) {
        v23 = 0;
    } else {
        v24 = a2->f0x9c_32;
        v25 = (struct s_1411f82c0_35 *)sub_144dd1230(v24);
        if (__builtin_expect(!!(v25 == NULL), 1)) {
            v23 = 0;
        } else if ((v25->f0x10_8 & 1) != 0) {
            v26 = (struct s_1411f82c0_52 *)sub_144e63d10(v24);
            if (v26 == NULL) {
                v23 = 0;
            } else {
                v23 = (v26->f0x234_8 & 0x40) >> 6;
            }
            v22 = (struct s_1411f82c0_34 *)local_120;
            v19 = (struct s_1411f82c0_32 *)local_128;
        } else {
            v23 = 0;
        }
    }
    if ((int32_t)v22->f0x6c_32 <= 0 && ((v23 | v22->f0x92_8) & 1) == 0) {
        v27 = v20 | 0xc0;
        *(uint8_t *)local_118 = v27;
    }
    v28 = this->f0x3b9_8;
    if (v28 == 1) {
        v29 = 2;
        a3->f0xc2_8 = a3->f0xc2_8 | v29;
    } else if (v28 == 2) {
        v30 = 32;
        a3->f0xc2_8 = a3->f0xc2_8 | v30;
    }
    v31 = a2->f0xe8_32;
    if ((v31 & 0x380000) == 0x180000) {
        v32 = a2->f0xe8_32;
        a3->f0xc3_8 = a3->f0xc3_8 | 2;
    } else {
        v32 = v31;
    }
    if (((v32 >> 18) & 0xf) - 3 <= 2) {
        a3->f0xc6_8 = a3->f0xc6_8 | 0x80;
    }
    v33 = a2->f0x9c_32;
    v34 = sub_144e238f0(v33);
    if ((uint8_t)v34 != 0) {
        v35 = 16;
        a3->f0xcc_8 = a3->f0xcc_8 | v35;
        v19 = (struct s_1411f82c0_32 *)local_128;
        v22 = (struct s_1411f82c0_34 *)local_120;
    } else {
        v36 = ((uint64_t)(sub_145226dc0(v33)));
        if (v36 != 0) {
            v37 = 32;
            a3->f0xcc_8 = a3->f0xcc_8 | v37;
            v19 = (struct s_1411f82c0_32 *)local_128;
            v22 = (struct s_1411f82c0_34 *)local_120;
        }
    }
    if (__builtin_expect(!!((uint8_t)class_146415300__vf145(((uint64_t)((struct class_146415300 *)__noarg)), a2) == 0), 0)) {
        a3->f0xc7_8 = a3->f0xc7_8 | 1;
    }
    v38 = a3->f0xc0_8 | 6;
    v39 = v38;
    a3->f0xc0_8 = v38;
    a3->f0xcd_8 = a3->f0xcd_8 | 0x40;
    if (__builtin_expect(!!(v19->f0x58_32 != -1 && v19->f0x5c_32 != 0xffff && (int8_t)v19->f0x76_8 <= -1), 0)) {
        v40 = a2->f0x9c_32;
        if ((uint8_t)sub_141609740(((struct s_1402af490_44 *)(sub_144dd79f0(v40)))) == 0) {
            v41 = v40;
        } else {
            v42 = v38 & 0xfd;
            *(uint8_t *)local_118 = v42;
            v41 = a2->f0x9c_32;
            v39 = v42;
        }
        v43 = sub_141609770(((struct s_1402af490_44 *)(sub_144dd79f0(v41))));
        v22 = (struct s_1411f82c0_34 *)local_120;
        v19 = (struct s_1411f82c0_32 *)local_128;
        if ((uint8_t)v43 != 0) {
            *(uint8_t *)local_118 = v39 & 0xfb;
        }
    }
    v44 = sub_144ef6280(a2->f0x9c_32);
    if (v44 != 0) {
        if (__builtin_expect(!!(*(int8_t *)(v44 + 18) <= -1 || *(int8_t *)(v44 + 158) < 0), 0)) {
            a3->f0xc3_8 = a3->f0xc3_8 | 0x20;
        }
        if ((*(uint8_t *)(v44 + 26) & 0x10) != 0 || (*(uint8_t *)(v44 + 166) & 0x10) != 0) {
            a3->f0xc4_8 = a3->f0xc4_8 | 0x20;
        }
    }
    v45 = this->f0x420_f32 + this->f0x414_f32;
    v46 = cosf(v45);
    v47 = as_u128(sinf(v45)) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1414c7a10(((char *)((void *)a3)) + 224, 32, ((char *)((void *)a3)) + 216, a2);
    sub_1411ee230(((struct class_146415300 *)(this)), a2, ((struct s_1403e5eb0_0 *)(*(uint64_u *)&local_108[16])), ((struct s_1411ebb40_2 *)(a3)));
    sub_1411edb20(((struct s_1411ebb40_2 *)(a3)), __noarg, a2);
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, local_108);
    v48 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v48 = *(uint128_t *)local_108;
    v49 = ((char *)((void *)a3)) + 32;
    *(uint128_t *)v49 = *(uint128_t *)local_108;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_shuffle32x4(v_shuffle32x4(v47, v46, 0, 4, -1, -1), v47, 0, 1, -1, 4);
    a3->f0xb0_f32 = v4;
    a3->f0xd0_32 = 0;
    v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v51 = (uint32_t)(((uint64_t)a2 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
    v52 = (struct s_1411f82c0_37 *)local_110;
    a3->f0xce0_32 = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
    a3->f0xce8_64 = 0;
    a3->f0x1c08_f32 = (float)(int32_t)(uint32_t)v52->f0x466_8;
    a3->f0x1c10_64 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v52->f0x464_32)), u128(0x3d20a0a13d20a0a1, 0x3d20a0a13d20a0a1));
    a3->f0x1c50_32 = v52->f0x380_32;
    sub_1403ac1a0(a2, ((char *)((void *)a3)) + 7200, ((char *)((void *)a3)) + 7204, ((char *)((void *)a3)) + 7208, ((uint64_t)(((char *)((void *)a3)) + 7212)));
    v53 = a2->f0x9c_32;
    v54 = (struct s_1411f82c0_38 *)sub_1450b03f0(v53);
    if (__builtin_expect(!!(v54 != NULL), 0)) {
        v55 = (void *)v54->f0x20_64;
        v56 = *(uint128_t *)(((char *)(v55)) + 48);
        local_c8 = *(uint128_t *)(((char *)(v55)) + 64);
        local_b8 = v56;
        v57 = (uint32_t)sub_1434e9990(&local_b8, &local_c8);
    } else {
        v58 = *(ptr_u *)(sub_144e63d10(v53) + 2344);
        VCALL(v58, 8)(v58,   &v59);
        v57 = v59;
    }
    a3->f0xac_32 = v57;
    local_e8 = *(uint128_t *)local_108;
    v60 = *(uint128_t *)v19;
    local_d8 = v60;
    if (__builtin_expect(!!((uint8_t)sub_140255db0(&local_d8, &local_e8) != 0), 0)) {
        a3->f0xa8_32 = v19->f0x60_32;
        *(uint128_t *)v48 = *(uint128_t *)v19;
        a3->f0xa0_64 = v19->f0x58_64;
        *(uint128_t *)v49 = *(uint128_t *)v19;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)a4) > 0.0f), 0)) {
        sub_1411f0a40(a4, a2, a3);
    }
    if (v19->f0x58_32 == -1 || v19->f0x5c_32 == 0xffff) {
        if ((uint8_t)sub_140afc540(v19) != 0) {
            v61 = ((char *)((void *)v19)) + 16;
            v62 = v_fsub32x4(*(uint128_t *)v48, *(uint128_u *)v61);
            v63 = v_fmul32x4(v62, v62);
            if (0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)))) {
                *(uint128_t *)v48 = *(uint128_t *)v61;
                a3->f0x18_f32 = a3->f0x18_f32 + 1.0f;
            }
        }
    }
    v64 = ((struct s_1411f82c0_40 *)(*(ptr_u *)&local_108[24]));
    v65 = a3->f0xc8_8;
    a3->f0xc8_8 = ((((v64->f0x2_8 & 1) - 1) ^ v65) & 4) ^ ((v65 & 0xf7) | ((((v64->f0x0_32 >> 15) & 1) - 1) & 8));
    if (__builtin_expect(!!((v22->f0x90_8 & 0x20) == 0), 0)) {
        a3->f0xc6_8 = a3->f0xc6_8 | 1;
    }
    if ((this->f0xc0_8 & 4) != 0 || (this->f0x2b2_8 & 4) == 0) {
        v66 = a2->f0x9c_32;
        v67 = (struct s_1411f82c0_42 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v66) + 1616))), 12);
        if (v67 != NULL) {
            v68 = (struct s_1411f82c0_43 *)v67->f0x220_64;
            v69 = (struct s_1411f82c0_44 *)sub_144dd7540(v66);
            if (v68 != NULL) {
                v70 = v66;
            } else if (v69 != NULL && (v69->f0xb09_8 & 0xf) != 0) {
                v68 = (struct s_1411f82c0_43 *)sub_14399d430(a2, __noarg, __noarg);
                v70 = a2->f0x9c_32;
            } else if ((*(uint8_t *)(sub_144fa1860(v66) + 3651) & 0x40) != 0) {
                v68 = (struct s_1411f82c0_43 *)sub_14399d430(a2, __noarg, __noarg);
                v70 = a2->f0x9c_32;
            } else {
                v70 = v66;
                v68 = NULL;
            }
            v71 = sub_144fa1860(v70) + 3651;
            *(uint8_t *)v71 = *(uint8_t *)v71 & 0xbf;
            if (__builtin_expect(!!(v68 != NULL), 0)) {
                if ((uint32_t)sub_145485740(v68->f0x9c_32) != 0) {
                    a3->f0xc2_8 = a3->f0xc2_8 | 2;
                    sub_143a91940(((struct s_143a91900_0 *)(a3)), v68);
                }
            }
        }
    }
    if (__builtin_expect(!!(((*(uint8_t *)local_118 & 1) != 0 || (a3->f0xc3_8 & 0x40) != 0) && v19->f0x58_32 != -1 && v19->f0x5c_32 != 0xffff && (v19->f0x74_8 & 0x41) == 0 && this->f0x3b8_8 <= *(uint8_t *)(local_110 + 909)), 0)) {
        a3->f0xb0_f32 = f32_max_x86(a3->f0xb0_f32, 40.0f);
    }
    if (*(uint8_t *)&g_14a94f9c0 == 1) {
        a3->f0xc6_8 = a3->f0xc6_8 | 4;
        v72 = *(uint32_u *)(this->f0x10_64 + 156);
        if (*(uint64_u *)(sub_144e63d10(v72) + 2344) == 0) {
            v73 = 0;
        } else {
            v74 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(v72) + 2344)));
            v73 = (v74 != NULL) & (v74->f0xc_8 == 4);
        }
        if (((sub_1450b03f0(a2->f0x9c_32) != 0) | v73) != 0) {
            a3->f0xc7_8 = a3->f0xc7_8 | 8;
        }
    }
    v1 = (struct s_1411f82c0_51 *)local_110;
    *(uint128_t *)(((char *)((void *)a3)) + 96) = v_shuffle32x4((uint128_t)v1->f0x468_64, (uint128_t)v1->f0x468_32, 0, 1, 5, 4);
    v75 = v1->f0x470_64;
    a3->f0xb8_64 = v_shuffle32x4(v75, v75, 1, 0, 6, 7);
    return (uint64_t)v1;
}

void sub_1411f8d30(void *a1, struct s_1411f8d30_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x7_64 = 0;
        a2->f0x0_64 = 0;
    }
    v1 = *(uint32_u *)a1;
    if ((v1 & 2) != 0) {
        a2->f0x0_8 = a2->f0x0_8 | 1;
        a2->f0x3_8 = a2->f0x3_8 | 0x40;
    }
    if ((v1 & 0x20) != 0) {
        a2->f0x0_8 = a2->f0x0_8 | 8;
    }
    return;
}

int32_t class_146413570::vf190(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v15, v16;
    struct s_1411f8db0_32 *v2;
    uint32_t v3, v4;
    struct s_1411f8db0_33 *v5;
    uint128_t v6, v8, v9, v12, v17, v19, v20, v21, v22, v23;
    float v7, v10, v11, v18, v24;
    uint8_t v13, v14;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_98);
    v1 = sub_145742830();
    v2 = (struct s_1411f8db0_32 *)this->f0x2c0_64;
    v3 = ~((int32_t)v1 >> 31) & (uint32_t)v1;
    v4 = 0;
    for (;;) {
        if (v3 == v4) break;
        v5 = (struct s_1411f8db0_33 *)sub_143a91870(v4);
        if (v5->f0x20_32 != 2) goto continue_b17;
        v6 = *(uint128_t *)v5;
        v7 = *(float_u *)local_98;
        v8 = *(uint128_t *)(((char *)((void *)v5)) + 16);
        v9 = v_fadd32x4(v6, 0x3f8000003f800000);
        if (!(as_f32((uint32_t)v9) > v7)) {
            v10 = *(float_u *)&local_98[4];
            if (!(as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) > v10)) {
                v11 = *(float_u *)&local_98[8];
                if (!(as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) > v11)) {
                    v12 = v_fadd32x4(v8, u128(0x80000000, 0xbf800000bf800000));
                    if (!(v7 >= as_f32((uint32_t)v12)) && !(v10 >= as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))) && !(v11 >= as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)))) goto continue_b17;
                }
            }
        }
        local_88 = v8;
        local_78 = v6;
        if ((uint8_t)sub_1434e7dd0(v2, &local_78, &local_88) != 0) {
            sub_1411f3c90(this);
            this->f0x3b8_8 = this->f0x3b8_8 + 1;
            return 0;
        }
    continue_b17:
        v4 = v4 + 1;
    }
    if ((uint8_t)sub_145742840(v2, this->f0x414_32) == 0) {
        v13 = 0;
    } else {
        v13 = 1;
    }
    this->f0x439_8 = v13;
    this->f0x420_32 = 0;
    this->f0x3b8_16 = 0;
    v14 = v2->f0x965_8;
    if (v14 < 2) {
        this->f0x3e8_8 = this->f0x3e8_8 & 0xef;
        return ((struct class_146415300 *)((struct class_146415300 *)this))->vf190(a2);
    }
    v15 = (uint32_t)v14 << 4;
    v16 = 16;
    v17 = *(uint128_t *)v2;
    v18 = 0.0f;
    do {
        v19 = *(uint128_t *)(((char *)((void *)v2)) + v16);
        v16 = v16 + 16;
        v20 = v_fsub32x4(v19, v17);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32(rsqrtss((uint32_t)v23));
        v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24) * as_f32((uint32_t)v23)), 0, 32))) + v18;
        v17 = v19;
    } while (v15 != v16);
    if (v18 > 2.0f) {
        this->f0x438_8 = 0;
    }
    this->f0x3e8_8 = this->f0x3e8_8 & 0xef;
    return ((struct class_146415300 *)((struct class_146415300 *)this))->vf190(a2);
}
