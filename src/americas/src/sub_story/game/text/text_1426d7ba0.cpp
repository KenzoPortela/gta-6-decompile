#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1402ea320.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/control/control_1403d5710.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/audio/audio_140456e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/task/ai_1404c7f50.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc900.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140a580f0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/peds/peds_140b7d9d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/physics/physics_140dbf850.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/renderer/renderer_140ef1de0.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/text/text_140f1f4e0.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14102a1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/peds/peds_1410c8420.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/streaming/streaming_141289e10.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/audio/audio_1413adb80.h"
#include "americas/src/sub_story/game/stats/stats_1413c3c90.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b400.h"
#include "americas/src/sub_story/game/network/network_141634fc0.h"
#include "americas/src/sub_story/game/scene/scene_141670830.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/network/network_1416e7390.h"
#include "americas/src/sub_story/game/frontend/frontend_141700f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab9f0.h"
#include "americas/src/sub_story/game/script/script_1417dc4c0.h"
#include "americas/src/sub_story/game/task/ai_14185f780.h"
#include "americas/src/sub_story/game/network/network_14191d340.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/renderer/renderer_14197c930.h"
#include "americas/src/sub_story/game/task/ai_1419ef4f0.h"
#include "americas/src/sub_story/game/audio/audio_141a21570.h"
#include "americas/src/sub_story/game/network/network_141a99690.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa6eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acee60.h"
#include "americas/src/sub_story/game/frontend/frontend_141b24970.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141b93300.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97540.h"
#include "americas/src/sub_story/game/frontend/frontend_141b975d0.h"
#include "americas/src/sub_story/game/text/text_141bec680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/scene/scene_141bfc6f0.h"
#include "americas/src/sub_story/game/system/system_141c06840.h"
#include "americas/src/sub_story/game/peds/peds_141c2ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c4b0.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/system/system_141e85ed0.h"
#include "americas/src/sub_story/game/task/ai_141f9e720.h"
#include "americas/src/sub_story/game/scene/scene_141f9ecd0.h"
#include "americas/src/sub_story/game/scene/scene_141f9ee30.h"
#include "americas/src/sub_story/game/scene/scene_141f9f620.h"
#include "americas/src/sub_story/game/weapons/weapons_141faab00.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7a40.h"
#include "americas/src/sub_story/game/streaming/streaming_142019360.h"
#include "americas/src/sub_story/game/task/ai_142068e30.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/peds/peds_1424aeb50.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/vfx/vfx_142510310.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f51b0.h"
#include "americas/src/sub_story/game/text/text_1426e3550.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4230.h"
#include "americas/src/sub_story/game/task/ai_14283ff70.h"
#include "americas/src/sub_story/game/peds/peds_142840c60.h"
#include "americas/src/sub_story/game/peds/peds_142840cc0.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/scene/scene_1432eeb20.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_1437fde90.h"
#include "americas/src/sub_story/game/peds/peds_1437fe1e0.h"
#include "americas/src/sub_story/game/peds/peds_1437ff0d0.h"
#include "americas/src/sub_story/game/physics/physics_143bb6550.h"
#include "americas/src/sub_story/game/physics/physics_143bb6760.h"
#include "americas/src/sub_story/game/physics/physics_143bb67d0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc260.h"
#include "americas/src/sub_story/game/camera/camera_1440fb6a0.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523d110.h"
#include "americas/src/sub_story/game/task/ai_1452471c0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452bbea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145359a10.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/audio/audio_1457c3de0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145912c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d300.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65b90.h"
#include "americas/src/sub_story/game/audio/audio_145cc6b50.h"
#include "americas/src/sub_story/game/vfx/vfx_145d98150.h"
#include "americas/src/sub_story/game/renderer/renderer_145e54d00.h"
#include "americas/src/sub_story/game/scene/scene_145eb9870.h"
#include "americas/src/sub_story/game/animation/animation_145ebc4d0.h"

void sub_1426d7ba0(struct s_1426d7ba0_0 *a1, struct s_1426d7ba0_1 *a2, struct s_1426d7ba0_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1426d7ba0_33 *v1;
    uint32_t v2, v4, v7, v9, v12, v14, v17, v18, v20, v22, v23, v24, v25, v31, v34, v35, v41, v50, v73,
        v74, v89, v90, v93, v96, v119, v150, v154, v157, v158, v184, v191, v193, v208, v209, v210, v211,
        v213, v214, v222, v231, v232, v251, v260, v270, v278, v279, v282, v284, v286, v306, v307, v309,
        v310, v311, v313, v314, v322, v331, v332, v333, v339, v352, v353, v362, v372, v379, v380, v383,
        v385, v387, v396, v399, v400, v410, v418, v419, v422, v424, v437, v452, v455, v458;
    struct s_1426d7ba0_34 *v3;
    uint64_t v5, v15, v28, v38, v40, v43, v44, v46, v51, v52, v53, v65, v66, v72, v79, v81, v82, v83,
        v84, v85, v88, v112, v138, v149, v152, v153, v161, v169, v171, v172, v173, v175, v180, v181, v182,
        v185, v186, v189, v195, v196, v197, v200, v201, v202, v204, v205, v206, v207, v217, v221, v224,
        v235, v240, v243, v244, v245, v246, v247, v256, v259, v261, v262, v263, v265, v266, v267, v268,
        v272, v275, v276, v281, v294, v298, v300, v304, v305, v317, v321, v324, v336, v342, v344, v345,
        v346, v347, v348, v358, v361, v363, v364, v365, v367, v368, v369, v370, v373, v376, v377, v382,
        v394, v395, v401, v404, v406, v412, v414, v417, v430, v433, v435, v443, v446, v459;
    void *v6, *v21, *v33, *v97, *v98, *v124, *v163, *v215, *v220, *v277, *v295, *v296, *v297, *v301, *v302,
        *v303, *v315, *v320, *v378, *v403, *v413, *v431, *v439, *v456;
    struct s_1426d7ba0_35 *v8;
    uint8_t v10, v26, v29, v30, v36, v37, v47, v59, v71, v75, v80, v176, v177, v178, v183, v194, v229,
        v230, v236, v237, v249, v250, v254, v255, v299, v329, v330, v337, v338, v350, v351, v356, v357,
        v408, v409, v426, v427, v434, v440, v447, v448, v450, v451, v454;
    struct s_1426d7ba0_36 *v11;
    struct s_1426d7ba0_37 *v13;
    bool v16, v49, v212, v219, v223, v225, v228, v234, v239, v248, v253, v258, v264, v269, v274, v280,
        v283, v288, v292, v308, v312, v319, v323, v325, v328, v335, v341, v349, v355, v360, v366, v371,
        v375, v381, v384, v389, v393, v398, v438;
    struct s_1426d7ba0_43 *v19;
    struct s_1426d7ba0_38 *v27;
    struct s_1426d7ba0_41 *v32;
    struct s_1426d7ba0_44 *v39;
    struct s_1426d7ba0_46 *v42;
    struct class_1466228f0 *v45;
    struct s_1426d7ba0_47 *v48, *v76;
    struct s_1426d7ba0_48 *v54;
    struct s_1426d7ba0_45 *v55, *v57, *v68;
    uint16_t v56, v69, v91, v103, v104, v129, v130, v170, v190, v199, v233, v238, v241, v242, v252, v257,
        v271, v273, v334, v340, v343, v354, v359, v374, v405, v407, v411, v420, v444;
    struct class_14651c7e0 *v58;
    struct s_1426d7ba0_55 *v60;
    struct s_1426d7ba0_50 *v61;
    struct s_141f9ecd0_0 *v62;
    struct s_1426d7ba0_54 *v63;
    struct s_1426d7ba0_53 *v64;
    struct s_1426d7ba0_51 *v67;
    struct class_14651c7e0 *v70;
    uint128_t v77, v95, v99, v102, v105, v106, v107, v108, v109, v110, v111, v113, v114, v115, v116, v117,
        v118, v120, v121, v122, v123, v125, v128, v131, v132, v133, v134, v135, v136, v137, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v155, v156, v160, v162, v164, v165, v166, v167,
        v168, v179, v441, v442, v445;
    int64_t v78, v216, v218, v226, v227, v285, v287, v289, v290, v291, v316, v318, v326, v327, v386, v388,
        v390, v391, v392;
    struct s_1426d7ba0_56 *v86;
    struct s_1426d7ba0_58 *v87, *v92;
    struct class_14651c7e0 *v94;
    struct s_1426d7ba0_59 *v100;
    struct s_1426d7ba0_61 *v101;
    struct s_1426d7ba0_62 *v126;
    struct s_1426d7ba0_64 *v127;
    struct s_1426d7ba0_65 *v151;
    struct s_1426d7ba0_68 *v159;
    struct s_143bb6630_0 *v174;
    struct s_1426d7ba0_69 *v187;
    struct s_1426d7ba0_71 *v188;
    struct class_14651c7e0 *v192;
    struct s_1426d7ba0_73 *v198;
    struct s_1426d7ba0_74 *v203, *v293;
    struct s_1426d7ba0_75 *v397;
    struct class_1466228f0 *v402;
    struct s_1426d7ba0_82 *v415;
    struct s_1426d7ba0_84 *v416, *v421;
    struct s_141634fc0_0 *v423;
    struct s_1426d7ba0_76 *v425;
    struct s_1426d7ba0_77 *v428;
    struct s_1426d7ba0_78 *v429;
    struct s_1426d7ba0_79 *v432;
    float v436, v449;
    struct s_1426d7ba0_80 *v453;
    struct s_1426d7ba0_81 *v457;
    uint8_t local_242;
    uint8_t local_241;
    uint64_t local_240;
    uint8_t local_238[4];
    uint8_t local_234[4];
    uint64_t local_230;
    uint64_t local_228;
    uint8_t local_21c[4];
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[96];
    uint8_t local_1a8[128];
    uint8_t local_128[16];
    uint128_t local_118;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (*(uint8_t *)&g_14875a000 != 0) {
        return;
    }
    v1 = (struct s_1426d7ba0_33 *)sub_14167ee90(a1->f0x64_32);
    sub_141bfc6f0(((struct s_141bfc6f0_0 *)(local_1a8)));
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v5 = a8;
    v6 = (void *)a7;
    *(uint32_u *)local_1a8 = v2;
    if (v1 == NULL) {
        *(uint32_u *)&local_1a8[4] = 0x1ffff;
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1a8[4] = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        v10 = v1->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1a8[8] = v7;
    v13 = (struct s_1426d7ba0_37 *)a9;
    *(uint128_t *)&local_1a8[48] = *(uint128_t *)v6;
    if ((uint32_t)v5 == 0) {
        if (v13 == NULL) {
            v5 = 0xffff00000000;
            v14 = 0;
            v15 = 0xffff000000000000;
        } else {
            v5 = v13->f0x1c8_64;
            v14 = v5;
            v15 = v5 & 0xffff000000000000;
        }
    } else {
        v14 = v5;
        v15 = v5 & 0xffff000000000000;
    }
    sub_142019360(((struct s_140cf4200_0 *)(local_1a8)), v14 | (v5 & 0xffff00000000) | v15);
    v16 = v13 == NULL;
    if (__builtin_expect(!!(v16), 1)) {
        v17 = 0x1ffff;
    } else {
        v18 = v13->f0x234_32;
        if (v18 != 0x1ffff) {
            v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
            v20 = v18 & 0x1ffff;
            v21 = (void *)v19->f0x28_64;
            v22 = *(uint32_u *)(((char *)(v21)) + ((uint64_t)v20 << 2));
            if ((v18 ^ v22) > 0x1ffff) {
                v17 = 0x1ffff;
            } else {
                v23 = v19->f0x30_32;
                if ((v22 & v23) != v23) {
                    v17 = 0x1ffff;
                } else if (v19->f0x0_64 == 0) {
                    v17 = 0x1ffff;
                } else {
                    v24 = v19->f0x8_32;
                    v25 = (v20 * v24 / v24) & 0x1ffff;
                    v17 = (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                }
            }
        } else {
            v17 = 0x1ffff;
        }
    }
    *(uint32_u *)&local_1a8[12] = v17;
    *(uint8_t *)&local_1a8[109] = 1;
    local_240 = (uint64_t)a1;
    *(uint8_t *)&local_1a8[110] = ((uint8_t)(a3->f0x9_8 << 4) >> 7) & a3->f0xd_8;
    if (v16) {
        v26 = *(uint8_t *)a4 & 2;
        local_210 = 0;
        if (v26 == 0) goto L_b44;
        v27 = NULL;
    } else {
        if ((v13->f0x230_8 & 0x10) != 0) {
            sub_1406b8080(((struct s_1406b7ae0_0 *)(((char *)((void *)v13)) + 576)), local_208);
            *(uint128_t *)&local_1a8[64] = *(uint128_t *)local_208;
        }
        v28 = ((uint64_t)(sub_1452f7180(v13->f0x194_32)));
        v29 = *(uint8_t *)a4 & 2;
        local_210 = v28;
        if (v29 == 0) goto L_b44;
        v27 = (struct s_1426d7ba0_38 *)sub_1413d7da0(v13->f0xf0_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v27 == NULL) {
        v30 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = v27->f0xc4_32;
        v32 = (struct s_1426d7ba0_41 *)local_210;
        if (v32 == NULL) {
            v30 = v31;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v32 = (struct s_1426d7ba0_41 *)local_210;
            }
            v33 = (void *)v32->f0x10_64;
            if ((*(uint8_t *)(((char *)(v33)) + 842) & 0xf) == 0) {
                if ((*(uint8_t *)(((char *)(v33)) + 870) & 4) == 0) {
                    v30 = v31;
                    goto L_b43;
                }
                if ((v31 & 4) != 0) {
                    v30 = v31;
                    goto L_b43;
                }
            } else if (((uint8_t)v31 & 4) != 0) {
                v30 = v31;
                goto L_b43;
            }
            if (((uint8_t)v31 & 2) != 0) {
                v30 = v31 | 4;
            } else if (((uint8_t)v31 & 1) != 0) {
                v30 = v31 | 2;
            } else {
                v30 = v31 | 1;
            }
        }
    }
L_b43:
    local_c8 = *(uint128_t *)&local_1a8[48];
    sub_1433a8c30(((struct s_141e6d1d0_1 *)(local_1a8)), &local_100);
    sub_1437b69c0(a2, local_100, &local_c8, v30, ((uint64_t)(v1)));
L_b44:
    v34 = a2->f0x9c_32;
    *(ptr_u *)&local_208[72] = v1;
    local_230 = (uint64_t)a2;
    if ((uint8_t)sub_144e52850(v34) != 0) {
        v35 = 0;
    } else if ((uint8_t)sub_144e725b0(v34) == 0) {
        v35 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        v35 = 0;
    }
    v36 = a3->f0x8_8 & 0x14;
    *(uint32_u *)local_238 = v35;
    v37 = v36 != 0;
    v38 = sub_144e23920(v34);
    v39 = (struct s_1426d7ba0_44 *)local_230;
    v40 = sub_141365d70(v39);
    v41 = v39->f0x9c_32;
    v42 = (struct s_1426d7ba0_46 *)sub_144db7b80(v41);
    *(uint64_u *)&local_208[80] = ((uint64_u)(sub_144eda820(v41)));
    v43 = sub_1414fd870(v41);
    if (v42 == NULL) {
        *(uint32_u *)local_234 = 0;
    } else {
        *(uint32_u *)local_234 = (__clobbered_rcx & 0xffffffffffffff00) | ((v42->f0x1c_8 & 4) >> 2);
    }
    v44 = *(uint64_u *)a4;
    v45 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    v46 = a3->f0x48_64;
    local_228 = (uint64_t)a4;
    local_218 = (uint64_t)a3;
    local_242 = (uint8_t)v40 | (uint8_t)v38;
    *(uint64_u *)&local_208[88] = v44;
    v47 = !((v44 >> 36) & 1);
    v48 = (struct s_1426d7ba0_47 *)(((uint64_t)v39 & 0xffffffffffffff00) | v47);
    v49 = (int32_t)v43 > 4;
    v50 = v46 >> 48;
    v51 = (uint32_t)(uint16_t)v46 << 4;
    v52 = v45->f0x28_64 + v51;
    if (__builtin_expect(!!(*(uint16_u *)(v52 + 8) != (uint16_t)(v46 >> 16)), 0)) {
        v53 = 0;
    } else {
        v54 = ((struct s_1426d7ba0_48 *)(*(ptr_u *)v52));
        if (v54 == NULL) {
            v53 = 0;
        } else {
            v55 = ((struct class_1463e5de0 *)(*(ptr_u *)(v54->f0x8_64 + 32)));
            if (v55 == NULL) {
                v53 = 0;
            } else if ((uint16_t)(v46 >> 32) == 0xfffe) {
                VCALL(v55, 9)(v55, v50 != 0xffff ? v50 : 0,   &v53);
            } else if (v55->f0x10_8 != 6) {
                VCALL(v55, 9)(v55, v50 != 0xffff ? v50 : 0,   &v53);
            } else {
                v56 = (uint16_t)sub_1403dc2f0(v54, (uint16_t)(uint32_t)(v46 >> 32));
                if (__builtin_expect(!!(v56 == 0xffff), 1)) {
                    v53 = 0;
                } else if (v56 >= v55->f0x9a_16) {
                    v53 = 0;
                } else {
                    v57 = ((struct class_1463e5de0 *)(*(ptr_u *)(v55->f0x70_64 + ((uint64_t)v56 << 3))));
                    if (v57 == NULL) {
                        v53 = 0;
                    } else {
                        VCALL(v57, 9)(v57, v50 != 0xffff ? v50 : 0,   &v53);
                    }
                }
            }
        }
    }
    v58 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    local_242 = local_242 | v37;
    v59 = v49 & v47;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v58->vt->vf13)(v58, v53, 0x9f385242)   == 0), 1)) {
        v60 = (struct s_1426d7ba0_55 *)local_218;
        v61 = (struct s_1426d7ba0_50 *)local_230;
        v62 = (struct s_141f9ecd0_0 *)a9;
        v63 = (struct s_1426d7ba0_54 *)local_240;
        v64 = (struct s_1426d7ba0_53 *)local_228;
        *(uint32_u *)local_234 = 0;
    } else {
        v65 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v51;
        if (__builtin_expect(!!(*(uint16_u *)(v65 + 8) != (uint16_t)(v46 >> 16)), 1)) {
            v61 = (struct s_1426d7ba0_50 *)local_230;
            v62 = (struct s_141f9ecd0_0 *)a9;
            v66 = 0;
            v63 = (struct s_1426d7ba0_54 *)local_240;
            v64 = (struct s_1426d7ba0_53 *)local_228;
        } else {
            v61 = (struct s_1426d7ba0_50 *)local_230;
            v62 = (struct s_141f9ecd0_0 *)a9;
            v67 = ((struct s_1426d7ba0_51 *)(*(ptr_u *)v65));
            if (v67 == NULL) {
                v66 = 0;
                v63 = (struct s_1426d7ba0_54 *)local_240;
                v64 = (struct s_1426d7ba0_53 *)local_228;
            } else {
                v64 = (struct s_1426d7ba0_53 *)local_228;
                v68 = ((struct class_1463e5de0 *)(*(ptr_u *)(v67->f0x8_64 + 32)));
                if (v68 == NULL) {
                    v63 = (struct s_1426d7ba0_54 *)local_240;
                    v66 = 0;
                } else if ((uint16_t)(v46 >> 32) == 0xfffe) {
                    v63 = (struct s_1426d7ba0_54 *)local_240;
                    VCALL(v68, 9)(v68, v50 != 0xffff ? v50 : 0,   &v66);
                } else {
                    if (v68->f0x10_8 == 6) {
                        v69 = (uint16_t)sub_1403dc2f0(v67, (uint16_t)(uint32_t)(v46 >> 32));
                        if (v69 == 0xffff) {
                            v63 = (struct s_1426d7ba0_54 *)local_240;
                        } else if (v69 >= v68->f0x9a_16) {
                            v63 = (struct s_1426d7ba0_54 *)local_240;
                        } else {
                            v63 = (struct s_1426d7ba0_54 *)local_240;
                            v68 = ((struct class_1463e5de0 *)(*(ptr_u *)(v68->f0x70_64 + ((uint64_t)v69 << 3))));
                            if (v68 != NULL) goto L_b76;
                        }
                        v66 = 0;
                        goto L_b77;
                    }
                    v63 = (struct s_1426d7ba0_54 *)local_240;
                L_b76:
                    VCALL(v68, 9)(v68, v50 != 0xffff ? v50 : 0,   &v66);
                }
            }
        }
    L_b77:
        v70 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v71 = !((*(uint32_u *)&local_208[88] >> 23) & 1);
        v72 = v70->vt->vf13(v70, v66, 0xf534a97e);
        v73 = *(uint32_u *)local_234;
        v60 = (struct s_1426d7ba0_55 *)local_218;
        *(uint32_u *)local_234 = ((uint64_t)v73 & 0xffffffffffffff00) | (((uint8_t)v73 | v71) & ((uint8_t)v72 ^ 1));
    }
    v74 = a5;
    v75 = v59 & local_242;
    v76 = (struct s_1426d7ba0_47 *)(((uint64_t)(uint32_t)v40 & 0xffffffffffffff00) | v75);
    ((__regs_t (*)(FD_ANYARGS))sub_1426dffe0)(v63->f0x28_64, v63->f0x7c_32, v61, v60->f0x8_8, v62,   &v77);
    if (v75 != 1) {
        v78 = __clobbered_r8;
        v79 = __clobbered_r9;
        v80 = 0;
    } else {
        v81 = *(uint64_u *)&g_146df5b88;
        v82 = (uint64_t)(uint32_t)v81 * 0x5cdcfaa7 + (v81 >> 32);
        *(uint64_u *)&g_146df5b88 = v82;
        if (as_f32((uint32_t)v77) > (float)(int32_t)((uint32_t)v82 & 0x7fff) * 3.051851e-5f) {
            v83 = v60->f0x48_64;
            v84 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v83 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v84 + 8) != (uint16_t)(v83 >> 16)), 0)) {
                v85 = 0;
            } else {
                v86 = ((struct s_141700f30_0 *)(*(ptr_u *)v84));
                if (v86 == NULL) {
                    v85 = 0;
                } else {
                    v87 = ((struct s_140443a80_39 *)(*(ptr_u *)(v86->f0x8_64 + 32)));
                    if (v87 == NULL) {
                        v85 = 0;
                    } else {
                        v88 = v83 >> 32;
                        if ((uint16_t)(v83 >> 32) == 0xfffe) {
                            v89 = v83 >> 48;
                            VCALL(v87, 9)(v87, v89 != 0xffff ? v89 : 0,   &v85);
                        } else if (v87->f0x10_8 != 6) {
                            v90 = v83 >> 48;
                            VCALL(v87, 9)(v87, v90 != 0xffff ? v90 : 0,   &v85);
                        } else {
                            v91 = (uint16_t)sub_1403dc2f0(v86, v88);
                            if (v91 == 0xffff) {
                                v85 = 0;
                            } else if (v91 >= v87->f0x9a_16) {
                                v85 = 0;
                            } else {
                                v92 = ((struct s_140443a80_39 *)(*(ptr_u *)(v87->f0x70_64 + ((uint64_t)v91 << 3))));
                                if (v92 == NULL) {
                                    v85 = 0;
                                } else {
                                    v93 = v83 >> 48;
                                    VCALL(v92, 9)(v92, v93 != 0xffff ? v93 : 0,   &v85);
                                }
                            }
                        }
                    }
                }
            }
            v94 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v94->vt->vf13)(v94, v85, 0x169c62d9)   == 0) {
                sub_1433a8d00(((struct s_14031ff90_0 *)(local_1a8)), v60->f0x48_64, 0, 1);
            } else {
                v95 = *(uint128_t *)&local_1a8[64];
                sub_14016a100(((struct s_14016a100_0 *)(local_208)), v61, 0xd1bd2d01);
                sub_14016a100(((struct s_14016a100_0 *)(local_128)), v61, 0xaf6f89c0);
                v96 = *(uint32_u *)local_208;
                v97 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v98 = ((char *)(v97)) + ((uint32_t)(uint16_t)v96 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v98)) + 8) != (uint16_t)(v96 >> 16)), 0)) {
                    v99 = 0;
                } else {
                    v100 = ((struct s_1426d7ba0_59 *)(*(ptr_u *)v98));
                    if (v100 == NULL) {
                        v99 = 0;
                    } else {
                        v101 = ((struct s_1410d3290_38 *)(*(ptr_u *)(v100->f0x8_64 + 32)));
                        if (__builtin_expect(!!(v101 == NULL), 0)) {
                            v102 = 0;
                        } else if (v101->f0x10_8 != 6) {
                            v102 = 0;
                        } else {
                            v103 = *(uint16_u *)&local_208[4];
                            if (__builtin_expect(!!(v103 == 0xfffe), 0)) {
                                v102 = 0;
                            } else {
                                v104 = (uint16_t)sub_1403dc2f0(v100, v103);
                                if (v104 == 0xffff || v104 >= v101->f0x9a_16) {
                                    v102 = 0;
                                } else {
                                    v102 = *(uint128_t *)(v101->f0x78_64 + ((uint32_t)v104 << 6) + 48);
                                }
                            }
                        }
                        v105 = *(uint128_t *)(((char *)((void *)v100)) + 128);
                        v106 = (uint32_t)v102;
                        v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v105, v105, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v108 = v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v105);
                        v109 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v110 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v109), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v109, v109);
                        v111 = v_fround_rtz32x4(v_fmul32x4(v108, v110));
                        v112 = v_truncsats32to16x4(v_ftosi_rtz32x4(v111));
                        v113 = ((uint128_t)v112 << 64) | v112;
                        v114 = v_shuffle32x4(v_shuffle32x4(v108, v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), v108), 4, 5, 2, 3), v113, 0, 1, 2, 4);
                        v115 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v100)) + 112), 4, 5, 6, 3), v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v100)) + 96), 4, 5, 6, 3), v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v100)) + 80), v114)));
                        v116 = v_shuffle32x4(v115, v113, 0, 1, 2, 4);
                        v117 = v_fround_rtz32x4(v_fmul32x4(v116, v110));
                        v118 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v117));
                        v99 = v_shuffle32x4(v_shuffle32x4(v115, v_fmuladd32x4(v_fneg32x4(v117), u128(0x4200000042000000, 0x4200000042000000), v116), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v114), 0, 1, 2, 7);
                        v97 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    }
                }
                v119 = *(uint32_u *)local_128;
                v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v121 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v120, v120, 1, 3), 0x4200000042000000, v99), v95);
                v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                v124 = ((char *)(v97)) + ((uint32_t)(uint16_t)v119 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v124)) + 8) != (uint16_t)(v119 >> 16)), 0)) {
                    v125 = 0;
                } else {
                    v126 = ((struct s_1426d7ba0_62 *)(*(ptr_u *)v124));
                    if (v126 == NULL) {
                        v125 = 0;
                    } else {
                        v127 = ((struct s_1426d7ba0_64 *)(*(ptr_u *)(v126->f0x8_64 + 32)));
                        if (__builtin_expect(!!(v127 == NULL), 0)) {
                            v128 = 0;
                        } else if (v127->f0x10_8 != 6) {
                            v128 = 0;
                        } else {
                            v129 = *(uint16_u *)&local_128[4];
                            if (__builtin_expect(!!(v129 == 0xfffe), 0)) {
                                v128 = 0;
                            } else {
                                v130 = (uint16_t)sub_1403dc2f0(v126, v129);
                                if (v130 == 0xffff || v130 >= v127->f0x9a_16) {
                                    v128 = 0;
                                } else {
                                    v128 = *(uint128_t *)(v127->f0x78_64 + ((uint32_t)v130 << 6) + 48);
                                }
                            }
                        }
                        v131 = *(uint128_t *)(((char *)((void *)v126)) + 128);
                        v132 = (uint32_t)v128;
                        v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v131, v131, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v134 = v_fmuladd32x4(v_shuffle64x2(v133, v133, 1, 3), 0x4200000042000000, v131);
                        v135 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v136 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v135), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v135, v135);
                        v137 = v_fround_rtz32x4(v_fmul32x4(v134, v136));
                        v138 = v_truncsats32to16x4(v_ftosi_rtz32x4(v137));
                        v139 = ((uint128_t)v138 << 64) | v138;
                        v140 = v_shuffle32x4(v_shuffle32x4(v134, v_fmuladd32x4(v_fneg32x4(v137), u128(0x4200000042000000, 0x4200000042000000), v134), 4, 5, 2, 3), v139, 0, 1, 2, 4);
                        v141 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v126)) + 112), 4, 5, 6, 3), v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v126)) + 96), 4, 5, 6, 3), v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v126)) + 80), v140)));
                        v142 = v_shuffle32x4(v141, v139, 0, 1, 2, 4);
                        v143 = v_fround_rtz32x4(v_fmul32x4(v142, v136));
                        v144 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v143));
                        v125 = v_shuffle32x4(v_shuffle32x4(v141, v_fmuladd32x4(v_fneg32x4(v143), u128(0x4200000042000000, 0x4200000042000000), v142), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v140), 0, 1, 2, 7);
                    }
                }
                v145 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v146 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v145, v145, 1, 3), 0x4200000042000000, v125), v95);
                v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
                v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                sub_141b77b50(local_1a8, ((uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)))) << 1) + 19);
            }
        }
        if (*(uint8_t *)local_238 == 0) {
            v48 = NULL;
        } else {
            v149 = sub_1426e0130(v62);
            v76 = (struct s_1426d7ba0_47 *)(uint64_t)(uint32_t)v149;
            sub_141f9ecd0(v62);
            v150 = (uint32_t)sub_141a99690(v60->f0x48_64);
            if (((*(uint64_u *)&local_208[80] == 0) | (v150 == -1)) == 0) {
                v151 = (struct s_1426d7ba0_65 *)sub_1452f7100(v63->f0x78_32, v63->f0x7c_32);
                if (v151 == NULL) {
                    v152 = 0;
                } else {
                    v152 = sub_1417ab9f0(((struct s_1417ab9f0_0 *)(v151->f0x68_64)), v74);
                }
                v153 = *(uint64_u *)&local_208[80] + ((uint64_t)v150 << 2) + 280;
                v154 = (uint32_t)v152 + *(uint32_u *)v153;
                *(uint32_u *)v153 = v154;
                if (*(int32_u *)&g_1477b1674 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_1477b1674);
                    if (*(uint32_u *)&g_1477b1674 == -1) {
                        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbc5858fb, 100.0f,   &v155);
                        *(uint32_u *)&g_1477b1670 = f32_to_i32_trunc(as_f32((uint32_t)v155));
                        sub_1455db934(&g_1477b1674);
                    }
                }
                if (*(int32_u *)&g_1477b167c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_1477b167c);
                    if (*(uint32_u *)&g_1477b167c == -1) {
                        ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xbd9934ff, 100.0f,   &v156);
                        *(uint32_u *)&g_1477b1678 = f32_to_i32_trunc(as_f32((uint32_t)v156));
                        sub_1455db934(&g_1477b167c);
                    }
                }
                v60->f0xc_8 = (v60->f0xc_8 & 0xfe) | (v154 >= *(uint32_u *)(v150 - 5 < 2 ? (uint64_t)&g_1477b1670 : (uint64_t)&g_1477b1678));
            }
            v157 = v63->f0x7c_32;
            if (__builtin_expect(!!((v64->f0x4_8 & 8) == 0), 0)) {
                v158 = v157;
                v48 = NULL;
            } else if ((uint8_t)sub_141670830(v63->f0x78_32, v157) == 0) {
                v158 = v157;
                v48 = NULL;
            } else {
                v159 = (struct s_1426d7ba0_68 *)sub_143bb67d0();
                if (v159 != NULL) {
                    v160 = sub_143bb6760(((void *)(v159->f0x0_64)), v159->f0x8_16, a6);
                    if (as_f32((uint32_t)v160) > 0.0f) {
                        v161 = sub_144e72540(v61->f0x9c_32);
                        v162 = *(uint128_t *)(((char *)((void *)v61)) + 64);
                        v163 = (void *)a7;
                        *(uint32_u *)local_238 = v161;
                        v164 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                        v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                        v167 = rsqrtps(v166);
                        v168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v_fmul32x4(v162, (uint128_t)*(uint64_u *)v163));
                        v169 = ((uint32_t)!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)))) << 4) + (uint64_t)v159;
                        v170 = *(uint16_u *)(v169 + 24);
                        if (v170 == 0) {
                            v63 = (struct s_1426d7ba0_54 *)local_240;
                            v158 = v157;
                            v48 = (struct s_1426d7ba0_47 *)(uint64_t)*(uint32_u *)local_238;
                            goto L_b132;
                        }
                        *(uint8_t *)local_21c = v149;
                        v171 = *(uint64_u *)(v169 + 16);
                        v172 = (uint32_t)v170 << 3;
                        v173 = 0;
                        do {
                            v174 = ((struct s_143bb6630_0 *)(*(ptr_u *)(v171 + v173)));
                            local_118 = *(uint128_t *)v163;
                            sub_143bb6630(v174, v61, v160, &local_118, v74, ((uint64_t)(local_1a8)));
                            v173 = v173 + 8;
                        } while (v172 != v173);
                        v63 = (struct s_1426d7ba0_54 *)local_240;
                        v158 = v63->f0x7c_32;
                        v76 = (struct s_1426d7ba0_47 *)((v171 & 0xffffffffffffff00) | *(uint8_t *)local_21c);
                        v64 = (struct s_1426d7ba0_53 *)local_228;
                        v48 = (struct s_1426d7ba0_47 *)(uint64_t)*(uint32_u *)local_238;
                        v62 = (struct s_141f9ecd0_0 *)a9;
                        goto L_b132;
                    }
                }
                v63 = (struct s_1426d7ba0_54 *)local_240;
                v158 = v157;
                v48 = NULL;
            }
        L_b132:
            v175 = sub_14150b400(v63->f0x78_32, v158);
            v176 = v60->f0xc_8;
            if ((uint8_t)v175 == 0) {
                v177 = v176;
            } else {
                v178 = v176 | 1;
                v60->f0xc_8 = v178;
                v177 = v178;
            }
            if ((v177 & 1) == 0) {
                ((void (*)(FD_ANYARGS))sub_141acee60)(*(uint64_u *)&local_208[72], ((char *)((void *)v63)) + 120, v74,   &v179);
            } else {
                v179 = 0x3f800000;
            }
            v180 = *(uint64_u *)&g_146df5b88;
            v181 = a8;
            v182 = (uint64_t)(uint32_t)v180 * 0x5cdcfaa7 + (v180 >> 32);
            v183 = *(uint8_t *)&local_1a8[110];
            *(uint64_u *)&g_146df5b88 = v182;
            if (v183 == 0) {
                if (__builtin_expect(!!(as_f32((uint32_t)v179) > 0.0f), 0)) {
                    if (as_f32((uint32_t)v179) >= (float)(int32_t)((uint32_t)v182 & 0x7fff) * 3.051851e-5f) goto L_b140;
                }
                v184 = v61->f0x9c_32;
                goto L_b172;
            }
        L_b140:
            if ((*(uint8_t *)local_234 != 0 || (v60->f0x9_8 & 8) != 0) && ((uint8_t)(uint64_t)v76 == 0 || (v60->f0xc_8 & 1) != 0)) {
                v76 = (struct s_1426d7ba0_47 *)(((uint64_t)v76 & 0xffffffffffffff00) | 1);
            } else {
                v76 = NULL;
            }
            v185 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v181 << 4);
            if (*(uint16_u *)(v185 + 8) != (uint16_t)(v181 >> 16)) {
                v186 = 0;
            } else {
                v187 = ((struct s_1426d7ba0_69 *)(*(ptr_u *)v185));
                if (v187 == NULL) {
                    v186 = 0;
                } else {
                    v188 = ((struct s_1413adcd0_40 *)(*(ptr_u *)(v187->f0x8_64 + 32)));
                    if (v188 == NULL) {
                        v186 = 0;
                    } else {
                        v189 = v181 >> 32;
                        if ((uint16_t)(v181 >> 32) != 0xfffe && v188->f0x10_8 == 6) {
                            v190 = (uint16_t)sub_1403dc2f0(v187, v189);
                            if (v190 == 0xffff) {
                                v186 = 0;
                                goto L_b157;
                            }
                            if (v190 >= v188->f0x9a_16) {
                                v186 = 0;
                                goto L_b157;
                            }
                            v188 = ((struct s_1413adcd0_40 *)(*(ptr_u *)(v188->f0x70_64 + ((uint64_t)v190 << 3))));
                            if (v188 == NULL) {
                                v186 = 0;
                                goto L_b157;
                            }
                        }
                        v191 = v181 >> 48;
                        VCALL(v188, 9)(v188, v191 != 0xffff ? v191 : 0, v181,   &v186);
                    }
                }
            }
        L_b157:
            v192 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v192->vt->vf13)(v192, v186, 0x9f385242)   == 0) {
                sub_1433a8d00(((struct s_14031ff90_0 *)(local_1a8)), v181, 0, 0);
                if ((uint8_t)(uint64_t)v76 == 0) goto L_b160;
            }
            local_d8 = *(uint128_t *)a7;
            sub_1426e0180(v61, &local_d8, v74, local_1a8);
        L_b160:
            v193 = v61->f0x9c_32;
            if ((uint8_t)sub_144e72540(v193) == 0) {
                v76 = (struct s_1426d7ba0_47 *)(uint64_t)(uint32_t)(uint64_t)v48;
                v194 = v60->f0xa_8;
                if ((v194 & 1) != 0) {
                    sub_141b77b50(local_1a8, 3);
                }
                v62 = (struct s_141f9ecd0_0 *)a9;
                if ((v194 & 2) != 0) {
                    sub_141b77b50(local_1a8, 6);
                }
                if ((v194 & 4) != 0) {
                    sub_141b77b50(local_1a8, 9);
                }
                if ((v194 & 8) == 0) {
                    v184 = v193;
                    v48 = v76;
                } else {
                    sub_141b77b50(local_1a8, 12);
                    v184 = v193;
                    v48 = v76;
                }
            } else {
                v184 = v193;
                v48 = (struct s_1426d7ba0_47 *)(((uint64_t)v48 & 0xffffffffffffff00) | 1);
                v62 = (struct s_141f9ecd0_0 *)a9;
            }
        L_b172:
            if ((uint8_t)sub_1426e0370(v63->f0x78_32, v63->f0x7c_32, v184) != 0) {
                v195 = 0xffffffffffff8007;
                sub_1424aeb50(((struct s_14031ff90_0 *)(local_1a8)), v195 & *(uint64_u *)&local_1a8[96]);
            } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1426e03d0)(v63, 7)   != 0) {
                v196 = 0xffffffffffff924f;
                sub_1424aeb50(((struct s_14031ff90_0 *)(local_1a8)), v196 & *(uint64_u *)&local_1a8[96]);
            } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1426e03e0)(v63, 79)   == 0) {
                v197 = 0xffffffffffffb6df;
                sub_1424aeb50(((struct s_14031ff90_0 *)(local_1a8)), v197 & *(uint64_u *)&local_1a8[96]);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v198 = ((struct s_1426d7ba0_73 *)(*(ptr_u *)&g_14ab56d88));
        if (v198 != NULL && *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003) != 0) {
            v199 = v198->f0x22_16;
            v76 = (struct s_1426d7ba0_47 *)(((uint64_t)v76 & 0xffffffffffffff00) | 1);
            *(uint32_u *)local_238 = (uint32_t)(uint64_t)v48;
            v200 = (uint64_t)v199 & 0xff;
            if (v200 != 255) {
                v201 = (uint64_t)((uint32_t)v200 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v201 + 5008) >> ((uint64_t)v199 & 0x3f)) & 1) goto L_b188;
                v202 = (uint64_t)1 << ((uint8_t)v199 & 0x3f);
                v203 = ((struct s_1426d7ba0_74 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v204 = *(uint64_u *)(((char *)((void *)v203)) + v201 + 5016);
                if ((v204 & v202) != 0) {
                    *(uint64_u *)(((char *)((void *)v203)) + 5016 + v201) = ~v202 & v204;
                    v205 = (uint8_t)v198->f0x22_16;
                    v206 = v205 * 24;
                    v207 = v206 + (uint64_t)g_14a9b3708;
                    v208 = atomic_add32(v207, 0xffffffff);
                    v209 = v208 - 1;
                    if ((uint8_t)v209 == 0) {
                        if ((v209 & 0xff0000) == 0) {
                            if ((v209 & 0xff00) != 0) {
                                v210 = *(uint32_u *)v207;
                                for (;;) {
                                    v211 = atomic_cas32(v207, v210, v210 & 0xffff00ff);
                                    v212 = v210 == v211;
                                    v213 = v212 ? (uint64_t)v210 : (uint64_t)v211;
                                    if (v210 != v211) {
                                        v210 = v213;
                                    } else {
                                        break;
                                    }
                                }
                                v214 = (v213 >> 8) & 0xff;
                                if (v214 != 0) {
                                    v215 = ((char *)((void *)g_14a9b3710)) + v206;
                                    v216 = *(uint64_u *)v215;
                                    v217 = (uint64_t)v214 << 32;
                                    *(uint64_u *)local_208 = v216;
                                    for (;;) {
                                        if (v216 < 0) {
                                            if ((uint8_t)sub_1400062d0(v215, v214, local_208) != 0) break;
                                            v216 = *(uint64_u *)local_208;
                                        } else {
                                            v218 = atomic_cas64((uint64_t)v215, (uint64_t)v216, v216 + v217);
                                            v219 = v216 == v218;
                                            v216 = v219 ? v216 : v218;
                                            if (*(uint64_u *)local_208 == (uint64_t)v216) break;
                                            *(uint64_u *)local_208 = v216;
                                        }
                                    }
                                }
                            }
                        } else {
                            v220 = ((char *)((void *)g_14a9b3718)) + v206;
                            v221 = v209;
                            for (;;) {
                                if (((uint32_t)v221 & 0xff0000) == 0) break;
                                v222 = atomic_cas32(v207, (uint32_t)v221, (uint32_t)(v221 - 0x10000));
                                v223 = (uint32_t)v221 == v222;
                                v224 = v223 ? (uint64_t)(uint32_t)v221 : (uint64_t)v222;
                                v225 = (uint32_t)v221 != v222;
                                if (v225) {
                                    v221 = v224;
                                } else {
                                    v226 = *(uint64_u *)v220;
                                    for (;;) {
                                        *(uint64_u *)local_208 = v226;
                                        for (;;) {
                                            if (v226 > -1) {
                                                v227 = atomic_cas64((uint64_t)v220, (uint64_t)v226, (uint64_t)(v226 + 4294967296));
                                                v228 = v226 == v227;
                                                v226 = v228 ? v226 : v227;
                                                if (*(uint64_u *)local_208 == (uint64_t)v226) goto break_b330;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v220, 1, local_208) != 0) goto break_b330;
                                            v226 = *(uint64_u *)local_208;
                                        }
                                    }
                                }
                            break_b330:
                                if (!v225) break;
                            }
                        }
                    }
                    v229 = v198->f0x23_8;
                    v230 = v198->f0x22_8;
                    v231 = (uint64_t)v229 - 1;
                    v232 = ((uint32_t)v229 << 8) | v230;
                    v233 = atomic_cas16((uint64_t)&v198->f0x22_8, (uint16_t)v232, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v231 == 0) | v230) | ((uint32_t)(uint8_t)v231 << 8)));
                    v234 = (uint16_t)v232 == v233;
                    v235 = v234 ? (uint64_t)v232 : ((uint64_t)v232 & 0xffffffffffff0000) | v233;
                    if (v234) {
                        v236 = v231;
                    } else {
                        for (;;) {
                            v237 = (uint8_t)(v235 >> 8) - 1;
                            v238 = atomic_cas16((uint64_t)&v198->f0x22_8, (uint16_t)v235, (uint16_t)(((uint8_t)(v235 >> 8) == 1 ? 255 : (uint32_t)v235 & 0xff) | ((uint32_t)v237 << 8)));
                            v239 = (uint16_t)v235 == v238;
                            if ((uint16_t)v235 != v238) {
                                v235 = v239 ? v235 : (v235 & 0xffffffffffff0000) | v238;
                            } else {
                                v236 = v237;
                                break;
                            }
                        }
                    }
                    if (v236 == 0) {
                        v240 = v205 << 32;
                        v241 = *(uint16_u *)&g_14a9b3dac;
                        v242 = *(uint16_u *)&g_14a9b3dae;
                        v243 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v244 = v241;
                            *(uint16_u *)(g_14a9b3d20 + (v205 << 1)) = v241;
                            v245 = (uint32_t)v243;
                            v246 = (v244 << 32) | ((uint64_t)v242 << 48) | v245;
                            v247 = atomic_cas64((uint64_t)&g_14a9b3da8, v246, (v244 << 48) | v240 | v245);
                            v248 = v246 == v247;
                            v243 = v248 ? v246 : v247;
                            v241 = v243 >> 32;
                            v242 = v243 >> 48;
                        } while (v246 != v247);
                    }
                    v76 = NULL;
                }
            }
            v249 = v198->f0x23_8;
            v250 = v198->f0x22_8;
            v251 = ((uint32_t)v249 << 8) | v250;
            v252 = atomic_cas16((uint64_t)&v198->f0x22_8, (uint16_t)v251, (uint16_t)(((uint32_t)(uint8_t)(v249 + 1) << 8) | v250));
            v253 = (uint16_t)v251 == v252;
            if (__builtin_expect(!!(v253), 0)) {
                v254 = v249;
                v255 = v250;
            } else {
                v256 = v253 ? (uint64_t)v251 : ((uint64_t)v251 & 0xffffffffffff0000) | v252;
                for (;;) {
                    v257 = atomic_cas16((uint64_t)&v198->f0x22_8, (uint16_t)v256, (uint16_t)((uint32_t)v256 + 256));
                    v258 = (uint16_t)v256 == v257;
                    if (__builtin_expect(!!((uint16_t)v256 != v257), 1)) {
                        v256 = v258 ? v256 : (v256 & 0xffffffffffff0000) | v257;
                    } else {
                        break;
                    }
                }
                v254 = (uint32_t)v256 >> 8;
                v255 = v256;
            }
            *(uint32_u *)local_21c = (uint32_t)(uint64_t)v76;
            if (v254 == 0) {
                for (;;) {
                continue_1426d8da6:
                    v259 = *(uint64_u *)&g_14a9b3da8;
                    v260 = v259 >> 32;
                    if ((uint16_t)(v259 >> 32) == 64) continue;
                    v261 = v259 >> 48;
                    v262 = (uint32_t)(v259 + 1) | ((v261 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v261 << 1)) << 48));
                    v263 = atomic_cas64((uint64_t)&g_14a9b3da8, v259, v262);
                    v264 = v259 == v263;
                    if (!v264) {
                        v265 = v264 ? v259 : v263;
                        for (;;) {
                            v260 = v265 >> 32;
                            if ((uint16_t)(v265 >> 32) == 64) goto continue_1426d8da6;
                            v266 = v265 >> 48;
                            v267 = (uint32_t)(v265 + 1) | ((v266 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v266 << 1)) << 48));
                            v268 = atomic_cas64((uint64_t)&g_14a9b3da8, v265, v267);
                            v269 = v265 == v268;
                            if (v265 != v268) {
                                v265 = v269 ? v265 : v268;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v260 <= 63) break;
                }
                v270 = (uint8_t)v260;
                v271 = v270 | 0x100;
                v272 = (uint32_t)v255 | 0x100;
                for (;;) {
                    v273 = atomic_cas16((uint64_t)&v198->f0x22_8, (uint16_t)v272, v271);
                    v274 = (uint16_t)v272 == v273;
                    v272 = v274 ? v272 : (v272 & 0xffffffffffff0000) | v273;
                    if (v274) break;
                    v271 = ((uint32_t)v272 & 0xffffff00) | v270;
                }
                v255 = v260;
            } else {
                for (; v255 == 255; v255 = v198->f0x22_16) {
                }
            }
            v275 = (uint64_t)v255 * 24;
            v276 = v275 + (uint64_t)g_14a9b3708;
            v277 = ((char *)((void *)g_14a9b3718)) + v275;
            v278 = *(uint32_u *)v276;
            for (;;) {
            continue_b216:
                if ((v278 & 0x10000ff) == 0) {
                    v279 = atomic_cas32(v276, v278, v278 | 0x1000000);
                    v280 = v278 == v279;
                    if (v278 == v279) break;
                    v278 = v280 ? (uint64_t)v278 : (uint64_t)v279;
                } else {
                    v281 = v278;
                    v282 = atomic_cas32(v276, v278, v278 + 0x10000);
                    v283 = v278 == v282;
                    if (__builtin_expect(!!(v278 != v282), 0)) {
                        v278 = v283 ? v281 : (uint64_t)v282;
                        continue;
                    }
                    v284 = ((uint32_t)*(uint64_u *)v277 >> 7) & 0xffffff;
                    v285 = *(uint64_u *)v277;
                    v286 = v284;
                    while (v286 != 0) {
                        if (__builtin_expect(!!(v285 < 4294967296), 1)) {
                            pause();
                            v285 = *(uint64_u *)v277;
                        } else {
                            v287 = atomic_cas64((uint64_t)v277, (uint64_t)v285, (uint64_t)(v285 + -4294967296));
                            v288 = v285 == v287;
                            v289 = v288 ? v285 : v287;
                            if (__builtin_expect(!!(v285 == v289), 0)) {
                                v278 = v281;
                                goto continue_b216;
                            }
                            v285 = v289;
                        }
                        v286 = v286 - 1;
                    }
                    v290 = *(uint64_u *)v277;
                    do {
                        *(uint64_u *)local_208 = v290;
                        for (; v290 <= 4294967295; v290 = *(uint64_u *)local_208) {
                            if ((uint8_t)sub_140006180(v277, 1, local_208) != 0) {
                                v278 = v281;
                                goto continue_b216;
                            }
                        }
                        v291 = atomic_cas64((uint64_t)v277, (uint64_t)v290, (uint64_t)(v290 + -4294967296));
                        v292 = v290 == v291;
                        v290 = v292 ? v290 : v291;
                    } while (*(uint64_u *)local_208 != (uint64_t)v290);
                    v278 = v281;
                }
            }
            v293 = ((struct s_1426d7ba0_74 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(ptr_u *)&local_1a8[120] = ((char *)((void *)v293)) + 5016;
            v294 = (uint64_t)1 << (v255 & 0x3f);
            v295 = ((char *)((void *)v293)) + ((uint32_t)v255 >> 6 << 3);
            v296 = ((char *)(v295)) + 5016;
            *(uint64_u *)v296 = *(uint64_u *)v296 | v294;
            v297 = ((char *)(v295)) + 5008;
            *(uint64_u *)v297 = *(uint64_u *)v297 | v294;
            v298 = sub_1433a8e00(v198, ((struct s_141adbd10_1 *)(local_1a8)));
            v299 = v198->f0x22_16;
            local_241 = v298;
            v300 = rol64(0xfffffffffffffffe, v299 & 0x3f);
            v301 = ((char *)((void *)v293)) + ((uint32_t)v299 >> 6 << 3);
            v302 = ((char *)(v301)) + 5016;
            *(uint64_u *)v302 = *(uint64_u *)v302 & v300;
            v303 = ((char *)(v301)) + 5008;
            *(uint64_u *)v303 = *(uint64_u *)v303 & v300;
            v76 = (struct s_1426d7ba0_47 *)(uint64_t)(uint8_t)v198->f0x22_16;
            v304 = (uint64_t)v76 * 24;
            v305 = v304 + (uint64_t)g_14a9b3708;
            v306 = *(uint32_u *)v305;
            for (;;) {
                v307 = atomic_cas32(v305, v306, v306 & 0xfeffffff);
                v308 = v306 == v307;
                v309 = v308 ? (uint64_t)v306 : (uint64_t)v307;
                if (__builtin_expect(!!(v306 != v307), 1)) {
                    v306 = v309;
                } else {
                    break;
                }
            }
            if ((v309 & 0xff0000) == 0) {
                if ((v309 & 0xff00) != 0) {
                    v310 = *(uint32_u *)v305;
                    for (;;) {
                        v311 = atomic_cas32(v305, v310, v310 & 0xffff00ff);
                        v312 = v310 == v311;
                        v313 = v312 ? (uint64_t)v310 : (uint64_t)v311;
                        if (v310 != v311) {
                            v310 = v313;
                        } else {
                            break;
                        }
                    }
                    v314 = (v313 >> 8) & 0xff;
                    if (v314 != 0) {
                        v315 = ((char *)((void *)g_14a9b3710)) + v304;
                        v316 = *(uint64_u *)v315;
                        v317 = (uint64_t)v314 << 32;
                        *(uint64_u *)local_208 = v316;
                        for (;;) {
                            if (v316 < 0) {
                                if ((uint8_t)sub_1400062d0(v315, v314, local_208) != 0) break;
                                v316 = *(uint64_u *)local_208;
                            } else {
                                v318 = atomic_cas64((uint64_t)v315, (uint64_t)v316, v316 + v317);
                                v319 = v316 == v318;
                                v316 = v319 ? v316 : v318;
                                if (*(uint64_u *)local_208 == (uint64_t)v316) break;
                                *(uint64_u *)local_208 = v316;
                            }
                        }
                    }
                }
            } else {
                v320 = ((char *)((void *)g_14a9b3718)) + v304;
                v321 = v309 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v321 & 0xff0000) == 0) break;
                    v322 = atomic_cas32(v305, (uint32_t)v321, (uint32_t)(v321 - 0x10000));
                    v323 = (uint32_t)v321 == v322;
                    v324 = v323 ? (uint64_t)(uint32_t)v321 : (uint64_t)v322;
                    v325 = (uint32_t)v321 != v322;
                    if (v325) {
                        v321 = v324;
                    } else {
                        v326 = *(uint64_u *)v320;
                        for (;;) {
                            *(uint64_u *)local_208 = v326;
                            for (;;) {
                                if (v326 > -1) {
                                    v327 = atomic_cas64((uint64_t)v320, (uint64_t)v326, (uint64_t)(v326 + 4294967296));
                                    v328 = v326 == v327;
                                    v326 = v328 ? v326 : v327;
                                    if (*(uint64_u *)local_208 == (uint64_t)v326) goto break_b246;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v320, 1, local_208) != 0) goto break_b246;
                                v326 = *(uint64_u *)local_208;
                            }
                        }
                    }
                break_b246:
                    if (!v325) break;
                }
            }
            v329 = v198->f0x23_8;
            v330 = v198->f0x22_8;
            v331 = (uint64_t)v329 - 1;
            v332 = ((uint32_t)v329 << 8) | v330;
            v333 = (uint8_t)(-(int32_t)((uint8_t)v331 == 0) | v330) | ((uint32_t)(uint8_t)v331 << 8);
            v334 = atomic_cas16((uint64_t)&v198->f0x22_8, (uint16_t)v332, (uint16_t)v333);
            v335 = (uint16_t)v332 == v334;
            v336 = v335 ? (uint64_t)v332 : ((uint64_t)v332 & 0xffffffffffff0000) | v334;
            if (v335) {
                v337 = v331;
                v79 = __clobbered_r9;
                v78 = v333;
            } else {
                for (;;) {
                    v338 = (uint8_t)(v336 >> 8) - 1;
                    v339 = ((uint8_t)(v336 >> 8) == 1 ? 255 : (uint32_t)v336 & 0xff) | ((uint32_t)v338 << 8);
                    v340 = atomic_cas16((uint64_t)&v198->f0x22_8, (uint16_t)v336, (uint16_t)v339);
                    v341 = (uint16_t)v336 == v340;
                    if ((uint16_t)v336 != v340) {
                        v336 = v341 ? v336 : (v336 & 0xffffffffffff0000) | v340;
                    } else {
                        v337 = v338;
                        v79 = v338;
                        v78 = v339;
                        break;
                    }
                }
            }
            v63 = (struct s_1426d7ba0_54 *)local_240;
            v64 = (struct s_1426d7ba0_53 *)local_228;
            v48 = (struct s_1426d7ba0_47 *)(uint64_t)*(uint32_u *)local_238;
            if (v337 == 0) {
                v342 = (uint64_t)v76 << 32;
                v343 = *(uint16_u *)&g_14a9b3dac;
                v79 = *(uint16_u *)&g_14a9b3dae;
                v344 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v345 = v343;
                    *(uint16_u *)(g_14a9b3d20 + ((uint64_t)v76 << 1)) = v343;
                    v346 = (uint32_t)v344;
                    v347 = (v345 << 32) | ((uint64_t)(uint16_t)v79 << 48) | v346;
                    v348 = atomic_cas64((uint64_t)&g_14a9b3da8, v347, (v345 << 48) | v342 | v346);
                    v349 = v347 == v348;
                    v344 = v349 ? v347 : v348;
                    v79 = v344 >> 48;
                    v343 = v344 >> 32;
                } while (v347 != v348);
                v78 = (uint64_t)g_14a9b3d20;
            }
            if (*(uint8_t *)local_21c != 0) {
                v60 = (struct s_1426d7ba0_55 *)local_218;
                v61 = (struct s_1426d7ba0_50 *)local_230;
                v62 = (struct s_141f9ecd0_0 *)a9;
                if (local_241 != 0) goto L_b189;
                goto L_b310;
            }
            v350 = v198->f0x23_8;
            v351 = v198->f0x22_8;
            v352 = ((uint32_t)v350 << 8) | v351;
            v353 = ((uint32_t)(uint8_t)(v350 + 1) << 8) | v351;
            v354 = atomic_cas16((uint64_t)&v198->f0x22_8, (uint16_t)v352, (uint16_t)v353);
            v355 = (uint16_t)v352 == v354;
            if (v355) {
                v356 = v350;
                v357 = v351;
            } else {
                v358 = v355 ? (uint64_t)v352 : ((uint64_t)v352 & 0xffffffffffff0000) | v354;
                for (;;) {
                    v359 = atomic_cas16((uint64_t)&v198->f0x22_8, (uint16_t)v358, (uint16_t)((uint32_t)v358 + 256));
                    v360 = (uint16_t)v358 == v359;
                    if ((uint16_t)v358 != v359) {
                        v358 = v360 ? v358 : (v358 & 0xffffffffffff0000) | v359;
                    } else {
                        break;
                    }
                }
                v356 = (uint32_t)v358 >> 8;
                v357 = v358;
            }
            if (v356 == 0) {
                for (;;) {
                continue_1426d938e:
                    v361 = *(uint64_u *)&g_14a9b3da8;
                    v362 = v361 >> 32;
                    if ((uint16_t)(v361 >> 32) == 64) continue;
                    v363 = v361 >> 48;
                    v364 = (uint32_t)(v361 + 1) | ((v363 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v363 << 1)) << 48));
                    v365 = atomic_cas64((uint64_t)&g_14a9b3da8, v361, v364);
                    v366 = v361 == v365;
                    if (!v366) {
                        v367 = v366 ? v361 : v365;
                        for (;;) {
                            v362 = v367 >> 32;
                            if ((uint16_t)(v367 >> 32) == 64) goto continue_1426d938e;
                            v368 = v367 >> 48;
                            v369 = (uint32_t)(v367 + 1) | ((v368 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v368 << 1)) << 48));
                            v370 = atomic_cas64((uint64_t)&g_14a9b3da8, v367, v369);
                            v371 = v367 == v370;
                            if (v367 != v370) {
                                v367 = v371 ? v367 : v370;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v362 <= 63) break;
                }
                v372 = (uint8_t)v362;
                v78 = v372 | 0x100;
                v373 = (uint32_t)v357 | 0x100;
                for (;;) {
                    v374 = atomic_cas16((uint64_t)&v198->f0x22_8, (uint16_t)v373, (uint16_t)v78);
                    v375 = (uint16_t)v373 == v374;
                    v373 = v375 ? v373 : (v373 & 0xffffffffffff0000) | v374;
                    if (v375) break;
                    v78 = ((uint32_t)v373 & 0xffffff00) | v372;
                }
                v357 = v362;
                v79 = (uint8_t)v362;
            } else {
                for (; v357 == 255; v357 = v198->f0x22_16) {
                }
                v78 = v353;
            }
            v376 = (uint64_t)v357 * 24;
            v377 = v376 + (uint64_t)g_14a9b3708;
            v378 = ((char *)((void *)g_14a9b3710)) + v376;
            v61 = (struct s_1426d7ba0_50 *)local_230;
            v379 = *(uint32_u *)v377;
            for (;;) {
            continue_b293:
                if ((v379 & 0x1ff0000) == 0) {
                    v380 = atomic_cas32(v377, v379, v379 + 1);
                    v381 = v379 == v380;
                    if (v379 == v380) break;
                    v379 = v381 ? (uint64_t)v379 : (uint64_t)v380;
                } else {
                    v382 = v379;
                    v383 = atomic_cas32(v377, v379, v379 + 256);
                    v384 = v379 == v383;
                    if (v379 != v383) {
                        v379 = v384 ? v382 : (uint64_t)v383;
                        continue;
                    }
                    v385 = ((uint32_t)*(uint64_u *)v378 >> 7) & 0xffffff;
                    v386 = *(uint64_u *)v378;
                    v387 = v385;
                    while (v387 != 0) {
                        if (__builtin_expect(!!(v386 < 4294967296), 0)) {
                            pause();
                            v386 = *(uint64_u *)v378;
                        } else {
                            v78 = v386 + -4294967296;
                            v388 = atomic_cas64((uint64_t)v378, (uint64_t)v386, (uint64_t)v78);
                            v389 = v386 == v388;
                            v390 = v389 ? v386 : v388;
                            if (__builtin_expect(!!(v386 == v390), 0)) {
                                v379 = v382;
                                goto continue_b293;
                            }
                            v386 = v390;
                        }
                        v387 = v387 - 1;
                    }
                    v391 = *(uint64_u *)v378;
                    do {
                        *(uint64_u *)local_208 = v391;
                        for (; v391 <= 4294967295; v391 = *(uint64_u *)local_208, v79 = __clobbered_r9, v78 = __clobbered_r8) {
                            if ((uint8_t)sub_140006180(v378, 1, local_208) != 0) {
                                v79 = __clobbered_r9;
                                v78 = __clobbered_r8;
                                v379 = v382;
                                goto continue_b293;
                            }
                        }
                        v392 = atomic_cas64((uint64_t)v378, (uint64_t)v391, (uint64_t)(v391 + -4294967296));
                        v393 = v391 == v392;
                        v391 = v393 ? v391 : v392;
                    } while (*(uint64_u *)local_208 != (uint64_t)v391);
                    v379 = v382;
                }
            }
            v60 = (struct s_1426d7ba0_55 *)local_218;
            v62 = (struct s_141f9ecd0_0 *)a9;
            v63 = (struct s_1426d7ba0_54 *)local_240;
            v64 = (struct s_1426d7ba0_53 *)local_228;
            v48 = (struct s_1426d7ba0_47 *)(uint64_t)*(uint32_u *)local_238;
            v76 = (struct s_1426d7ba0_47 *)(uint64_t)((uint32_t)v357 >> 6);
            v394 = *(uint64_u *)&local_1a8[120] + ((uint64_t)v76 << 3);
            *(uint64_u *)v394 = *(uint64_u *)v394 | ((uint64_t)1 << (v357 & 0x3f));
            if (local_241 != 0) goto L_b189;
            goto L_b310;
        }
    L_b188:
        v395 = sub_1433a8e00(v198, ((struct s_141adbd10_1 *)(local_1a8)));
        v61 = (struct s_1426d7ba0_50 *)local_230;
        if ((uint8_t)v395 != 0) {
            v78 = __clobbered_r8;
            v79 = __clobbered_r9;
        L_b189:
            v396 = *(uint64_u *)&local_1a8[96];
            v397 = ((struct s_1426d7ba0_75 *)(*(ptr_u *)&local_208[80]));
            if (v397 != NULL) {
                if ((v396 & 0x1c0) != 0) {
                    v397->f0x11c_32 = 0;
                }
                if (((uint8_t)v396 & 0x38) != 0) {
                    v397->f0x118_32 = 0;
                }
                if ((v396 & 0x7000) != 0) {
                    v397->f0x124_32 = 0;
                }
                if ((v396 & 0xe00) != 0) {
                    v397->f0x120_32 = 0;
                }
            }
            if ((v396 & 0x1f8) != 0) {
                sub_1430455a0(v61->f0x9c_32);
                v396 = *(uint64_u *)&local_1a8[96];
                v79 = __clobbered_r9;
                v78 = __clobbered_r8;
            }
            if (((uint8_t)v396 & 1) != 0) {
                sub_145eb9870(v62);
                v78 = __clobbered_r8;
                v79 = __clobbered_r9;
                v80 = 1;
                v60->f0xc_8 = v60->f0xc_8 | 0x80;
                v61 = (struct s_1426d7ba0_50 *)local_230;
                goto L_b349;
            }
            v80 = 1;
            if ((v396 & 0x4920) != 0) {
                v60->f0xc_8 = v60->f0xc_8 | 0x80;
                v61 = (struct s_1426d7ba0_50 *)local_230;
                goto L_b349;
            }
            if (((((uint8_t)v396 & 0x18) != 0) & (((uint8_t)v396 & 0xc0) != 0)) != 0) {
                v60->f0xc_8 = v60->f0xc_8 | 0x80;
                v61 = (struct s_1426d7ba0_50 *)local_230;
                goto L_b349;
            }
            if ((v396 & 0x200c0) == 0) {
                if ((v396 & 0x8018) == 0) {
                    if ((v396 & 0x203000) == 0) {
                        if ((v396 & 0x80600) == 0) {
                            v60->f0xc_8 = v60->f0xc_8 | 0x80;
                            v61 = (struct s_1426d7ba0_50 *)local_230;
                            goto L_b349;
                        }
                        v398 = (v396 & 0x80400) == 0;
                        v399 = 0xaf6f89c0;
                        v400 = 0x3ec3bb37;
                    } else {
                        v398 = (v396 & 0x202000) == 0;
                        v399 = 0xd1bd2d01;
                        v400 = 0xafce3373;
                    }
                } else {
                    v398 = (v396 & 0x8010) == 0;
                    v399 = 0x52ea8fa;
                    v400 = 0xa49bbd43;
                }
            } else {
                v398 = (v396 & 0x20080) == 0;
                v399 = 0xb409b89d;
                v400 = 0xb35aba83;
            }
            sub_14016a100(((struct s_14016a100_0 *)(local_208)), v61, v398 ? v400 : v399);
            v401 = *(uint64_u *)local_208;
            if ((uint32_t)v401 == 0) {
                v78 = __clobbered_r8;
                v79 = __clobbered_r9;
                v60->f0xc_8 = v60->f0xc_8 | 0x80;
                v61 = (struct s_1426d7ba0_50 *)local_230;
                goto L_b349;
            }
            v402 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            *(uint128_t *)local_208 = 0;
            v76 = (struct s_1426d7ba0_47 *)(uint64_t)((uint32_t)v401 >> 16);
            v48 = (struct s_1426d7ba0_47 *)(uint64_t)((uint32_t)(uint16_t)v401 << 4);
            *(uint64_u *)&local_208[16] = 0x3f80000000000000;
            *(uint64_u *)&local_208[24] = 0;
            *(uint32_u *)&local_208[56] = 2;
            v403 = (void *)v402->f0x28_64;
            v404 = (uint64_t)v403 + (uint64_t)v48;
            v405 = *(uint16_u *)(v404 + 8);
            if (v405 != (uint16_t)(v401 >> 16)) {
                v406 = 0;
                v407 = 0xffff;
                v408 = 255;
                v409 = 0;
                v410 = __clobbered_r10;
                v411 = v405;
            } else {
                v412 = *(uint64_u *)v404;
                if (v412 == 0) {
                    *(uint64_u *)&local_208[32] = 0;
                    *(uint32_u *)&local_208[40] = 0xffffff;
                    goto L_b410;
                }
                v413 = (void *)local_230;
                VCALL(v413, 34)(v413, local_128, v412, v401);
                v403 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v406 = *(uint64_u *)local_128;
                v407 = *(uint16_u *)&local_128[8];
                v408 = *(uint8_t *)&local_128[10];
                v409 = *(uint8_t *)&local_128[11];
                v410 = *(uint32_u *)&local_128[12];
                v411 = *(uint16_u *)(((char *)(v403)) + (uint64_t)v48 + 8);
            }
            *(uint64_u *)&local_208[32] = v406;
            *(uint16_u *)&local_208[40] = v407;
            *(uint8_t *)&local_208[42] = v408;
            *(uint8_t *)&local_208[43] = v409;
            *(uint32_u *)&local_208[44] = v410;
            if (v411 != (uint16_t)(v401 >> 16)) {
                v48 = (struct s_1426d7ba0_47 *)(uint64_t)(uint16_t)v401;
                v414 = 0;
                goto L_b413;
            }
        L_b410:
            v415 = ((struct s_1426d7ba0_82 *)(*(ptr_u *)(((char *)(v403)) + (uint64_t)v48)));
            if (v415 == NULL) {
                v414 = 0;
            } else {
                v416 = ((struct s_1426d7ba0_84 *)(*(ptr_u *)(v415->f0x8_64 + 32)));
                if (v416 != NULL) {
                    v417 = v401 >> 32;
                    if ((uint16_t)(v401 >> 32) == 0xfffe) {
                        v418 = v401 >> 48;
                        v414 = VCALL(v416, 9)(v416, v418 != 0xffff ? v418 : 0);
                    } else if (v416->f0x10_8 != 6) {
                        v419 = v401 >> 48;
                        v414 = VCALL(v416, 9)(v416, v419 != 0xffff ? v419 : 0);
                    } else {
                        v420 = (uint16_t)sub_1403dc2f0(v415, v417);
                        if (v420 == 0xffff) {
                            v414 = 0;
                        } else if (v420 >= v416->f0x9a_16) {
                            v60 = (struct s_1426d7ba0_55 *)local_218;
                            v64 = (struct s_1426d7ba0_53 *)local_228;
                            v63 = (struct s_1426d7ba0_54 *)local_240;
                            v414 = 0;
                        } else {
                            v60 = (struct s_1426d7ba0_55 *)local_218;
                            v63 = (struct s_1426d7ba0_54 *)local_240;
                            v64 = (struct s_1426d7ba0_53 *)local_228;
                            v421 = ((struct s_1426d7ba0_84 *)(*(ptr_u *)(v416->f0x70_64 + ((uint64_t)v420 << 3))));
                            if (v421 == NULL) {
                                v414 = 0;
                            } else {
                                v422 = v401 >> 48;
                                v414 = VCALL(v421, 9)(v421, v422 != 0xffff ? v422 : 0);
                            }
                        }
                    }
                } else {
                    v414 = 0;
                }
            }
        L_b413:
            v423 = (struct s_141634fc0_0 *)local_230;
            *(uint64_u *)&local_208[48] = v414;
            sub_145912c60(v423, ((struct s_14133cb30_33 *)(local_208)), v60, 0);
            v78 = __clobbered_r8;
            v79 = __clobbered_r9;
            v80 = 0;
            v60->f0xc_8 = v60->f0xc_8 | 0x80;
            v61 = (struct s_1426d7ba0_50 *)local_230;
            goto L_b349;
        }
        v78 = __clobbered_r8;
        v79 = __clobbered_r9;
    L_b310:
        if ((uint8_t)(uint64_t)v48 != 0) {
            v80 = 1;
        } else if ((v64->f0x4_8 & 8) != 0) {
            v80 = 0.5f >= as_f32((uint32_t)sub_145255c10(v61->f0xf8_16, 0.0f, 1.0f));
        } else {
            v80 = 0;
        }
    }
L_b349:
    v424 = v61->f0x9c_32;
    v425 = (struct s_1426d7ba0_76 *)sub_144dd7540(v424);
    v426 = 1;
    if (v425 != NULL) {
        v48 = (struct s_1426d7ba0_47 *)v425->f0x898_64;
        if (((v48 == NULL) | ((v425->f0x10_8 & 0x20) == 0)) == 0) {
            if ((uint32_t)sub_144ebf770(v48->f0x9c_32, 1) != 2) {
                if ((uint8_t)sub_1403311a0(((struct class_1463e5de0 *)(v48->f0x20_64)), v48->f0xfa_8) == 0) goto L_b394;
            }
            v78 = __clobbered_r8;
            v426 = 0;
        }
    }
    if ((v60->f0xc_8 & 0x20) != 0) {
        if (*(uint8_t *)local_234 == 0) {
            v427 = 0;
        } else {
            v427 = ((v60->f0x8_8 & 4) >> 2) & (uint8_t)((uint32_t)*(uint64_u *)&local_208[88] >> 30);
        }
        v428 = (struct s_1426d7ba0_77 *)sub_144fa1860(v424);
        if (v428 == NULL || (~v427 & ((v428->f0xe6e_8 & 4) >> 2)) == 0) {
            v429 = (struct s_1426d7ba0_78 *)a9;
            if (v429 == NULL) {
                v430 = 1;
            } else {
                v430 = sub_1452f70d0(v429->f0x190_32, v429->f0x194_32, 0, v64->f0x0_64);
            }
            v431 = (void *)a7;
            v432 = (struct s_1426d7ba0_79 *)local_210;
            if (v432 == NULL) {
                v433 = 0;
            } else {
                v433 = v432->f0x20_32;
            }
            v434 = (v60->f0x8_8 & 4) >> 2;
            local_f8 = *(uint128_t *)v431;
            sub_1426e0420(v61, *(uint64_u *)&local_208[72], &local_f8, v433, v74, ((uint32_t)v430 & 0xfffffffd) == 4, v434);
            v78 = __clobbered_r8;
            v79 = __clobbered_r9;
        }
    }
    if (v426 != 0) {
        if ((uint8_t)sub_140456e10(v61, 0xd7c6badd) != 0) {
            if ((uint8_t)sub_144e52750(v61, ((void *)(__noarg)), v78, v79) == 0) {
                v435 = v64->f0x0_64;
                if ((v435 >> 35) & 1) {
                    if ((uint8_t)sub_141670830(v63->f0x78_32, v63->f0x7c_32) == 0) {
                        v436 = as_f32((uint32_t)v77);
                    } else {
                        v436 = f32_max_x86(as_f32((uint32_t)v77), 1.0f);
                    }
                } else {
                    v436 = as_f32((uint32_t)v77);
                }
                v437 = *(uint64_u *)&local_1a8[96];
                v438 = (v437 & 0x287e00) == 0;
                v439 = (void *)sub_1450a16e0(v61->f0x9c_32);
                if (v439 == NULL) {
                    v440 = local_242;
                    v441 = 0;
                } else {
                    v442 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v438, (uint128_t)v438, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3ee666663e99999a, 0x3f3333333ee66666);
                    if ((uint8_t)sub_1414fb640(v439, 0xd8ab67, 0x6f2a5fb7) == 0) {
                        v443 = sub_1414fb640(v439, 0xd8ab67, 0x99dab5c7);
                        v440 = local_242;
                        if ((uint8_t)v443 != 0) {
                            v441 = v_fmul32x4(v442, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        } else {
                            v441 = 0;
                        }
                    } else {
                        v440 = local_242;
                        v441 = v_fadd32x4(v442, v442);
                    }
                }
                v444 = v61->f0xf8_16;
                v445 = ((float (*)(FD_ANYARGS))sub_145255c10)(v444, 0.0f, 1.0f,   &v446);
                if (v440 == 0) {
                    v447 = 0;
                    v448 = 0;
                } else {
                    if (as_f32((uint32_t)v441) * v436 > as_f32((uint32_t)v445)) {
                        v448 = 1;
                        v447 = 1;
                        goto L_b388;
                    }
                    v449 = as_f32((uint32_t)v_shuffle32x4(v441, v441, 1, 1, 3, 3)) * v436;
                    v450 = (v437 & 0x207000) != 0;
                    v451 = !(v449 > as_f32((uint32_t)v445)) | v450;
                    v447 = (v449 > as_f32((uint32_t)v445)) & v450;
                    v448 = v451 ^ 1;
                    if ((v437 & 0x80e00) == 0 && v451 == 0) {
                        v452 = (uint32_t)v444 & 1;
                        v447 = v452;
                        v448 = v452 == 0;
                    }
                }
                if (v447 == 0 && v448 == 0) goto L_b394;
            L_b388:
                v453 = (struct s_1426d7ba0_80 *)a9;
                if (v453 == NULL) {
                    v454 = 0;
                } else {
                    v455 = (uint32_t)sub_1452f70d0(v453->f0x190_32, v453->f0x194_32, 0, v435) & 0xfffffffd;
                    v454 = v455 == 4;
                }
                v456 = (void *)a7;
                v457 = (struct s_1426d7ba0_81 *)local_210;
                if (v457 == NULL) {
                    v458 = 0;
                } else {
                    v458 = v457->f0x20_32;
                }
                v459 = *(uint64_u *)&local_208[72];
                local_e8 = *(uint128_t *)v456;
                sub_1414fdb70(v61, v459, &local_e8, v458, v74, v454, v447, v448);
            }
        }
    }
L_b394:
    if (v80 == 0) {
        if ((int8_t)v60->f0xc_8 <= -1) {
            if ((uint8_t)sub_141365d70(((struct class_1462e6510 *)(v61))) != 0) {
                v60->f0xc_8 = v60->f0xc_8 | 0x40;
            }
        }
    } else {
        if ((v60->f0x9_8 & 4) == 0) {
            if ((uint8_t)sub_144e3fa30(v61->f0x9c_32) == 0) {
                sub_14191d9b0(v61, 0.0, 0);
            }
        }
        v60->f0x8_8 = (v60->f0x8_8 & 0xeb) | 4;
    }
    v60->f0x60_64 = *(uint64_u *)&local_1a8[96];
    return;
}

void sub_1426d9d90(void *a1, struct s_1426d9d90_1 *a2, uint32_t a3, struct s_1426d9d90_3 *a4, uint8_t a5, uint64_t a6)
{
    bool v1, v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_80[32];
    uint8_t local_60[56];

    v1 = (a3 & 0x3ff9) != 0;
    v2 = (a3 & 0x3f8000) != 0;
    if (a2 != NULL) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            v3 = v1 & a5;
            v4 = a6;
            *(ptr_u *)local_60 = a1;
            *(ptr_u *)&local_60[8] = a2;
            *(uint8_t *)&local_60[16] = v3;
            *(uint8_t *)&local_60[17] = v2;
            *(uint128_u *)&local_60[24] = *(uint128_u *)a4;
            *(uint64_u *)&local_60[40] = a4->f0x10_64;
            *(uint64_u *)&local_60[48] = v4;
            *(ptr_u *)local_80 = local_60;
            *(ptr_u *)&local_80[8] = (void *)sub_1426dfa90;
            *(ptr_u *)&local_80[16] = (void *)sub_1422f5220;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
        }
    }
    return;
}

void sub_1426d9e50(struct s_1426d9e50_0 *a1, struct s_1426d9e50_1 *a2, struct s_1426d9e50_2 *a3, struct s_1426d9e50_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v2, v5;
    uint64_t v3, v7;
    uint32_t v4;
    struct s_1426d9e50_32 *v6;
    uint8_t local_58[24];

    v1 = a4->f0xc_8;
    if ((v1 & 0x40) == 0) {
        return;
    }
    v2 = a4->f0x8_8;
    if ((v2 & 4) != 0 || (a4->f0xd_8 & 8) != 0) {
        a4->f0xc_8 = v1 & 0xbf;
        return;
    }
    v3 = a5;
    if ((v3 >> 19) & 1 || (v3 >> 36) & 1 || (v2 & 0x10) == 0) {
        a4->f0xc_8 = v1 & 0xbf;
        return;
    }
    v4 = a2->f0x9c_32;
    v5 = a6;
    v6 = (struct s_1426d9e50_32 *)sub_145049640(v4);
    if (v6 == NULL) {
        return;
    }
    if ((v6->f0x14_8 & 4) == 0) {
        v7 = sub_144f3aef0(v4);
        if (v7 != 0) {
            sub_145478af0(((void *)(v7 + 16)), 90, *(uint32_u *)&g_14abbef40);
        }
        sub_1437fde90(((struct s_1415923d0_35 *)(v6)));
        if (((v5 ^ 1) | (a3 == NULL)) == 0) {
            if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
                sub_140c4abf0(a3, 0xf69e42cf, a2);
            }
        }
    }
    v6->f0x14_8 = v6->f0x14_8 | 4;
    sub_142b830f0(a2, a4->f0x58_32);
    if (a3 != NULL) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            v6->f0x16_8 = v6->f0x16_8 | 0x80;
            sub_141b97540(*(uint32_u *)&g_14a9adae4, a2->f0x9c_32, a3);
        }
        *(uint64_u *)&local_58[16] = a1->f0x88_64;
        *(uint128_t *)local_58 = *(uint128_u *)(((char *)((void *)a1)) + 120);
        sub_142b82f60(a2, a3, ((struct s_140001830_35 *)(local_58)));
    }
    sub_141634fc0(a2); return;
}

void sub_1426d9fc0(void *a1, uint8_t a2, uint128_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint128_t local_18;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    local_18 = *(uint128_t *)a1;
    sub_1425f51b0(&local_18, a3, a4, v3, v2, v1);
    if (a2 != 0) {
        sub_140b2cb00(0x78dd526, 0, 0, 1.0f, 0);
    }
    return;
}

void sub_1426da030(struct s_1426da030_0 *a1, struct s_1426da030_1 *a2, struct s_1426da030_2 *a3, struct s_1426da030_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint32_t v1, v4, v6, v7, v9, v21, v25, v26, v27, v28, v30, v31, v39, v48, v49, v68, v77, v87, v95,
        v97, v99, v101, v103, v125, v126, v128, v129, v131, v132, v139, v148, v149, v169, v178, v188,
        v196, v197, v199, v201, v203, v211, v218, v223, v232, v233, v234, v235, v237, v238, v246, v255,
        v256, v275, v284, v294, v302, v303, v306, v308, v310, v330, v331, v333, v334, v335, v337, v338,
        v346, v355, v356, v377, v386, v396, v404, v405, v408, v410, v412, v424, v434, v435, v436, v437,
        v439, v440, v448, v457, v458, v477, v486, v496, v503, v504, v506, v508, v510, v523, v528, v529,
        v535, v536, v537, v540, v542, v544, v545, v547, v551, v553, v555, v557, v558, v567, v571, v572,
        v575, v577, v592, v593, v595, v596, v598, v599, v606, v615, v616, v636, v645, v655, v663, v664,
        v666, v668, v670, v682, v683, v685, v694, v695, v696, v697, v699, v700, v708, v717, v718, v737,
        v746, v756, v764, v765, v768, v770, v772, v795, v796, v798, v799, v800, v802, v803, v811, v820,
        v821, v841, v850, v860, v868, v869, v872, v874, v876, v885;
    uint64_t v2, v14, v16, v17, v18, v20, v22, v23, v24, v34, v38, v41, v52, v57, v60, v61, v62, v63,
        v64, v73, v76, v78, v79, v80, v82, v83, v84, v85, v89, v92, v93, v96, v110, v111, v118, v122,
        v123, v124, v135, v141, v152, v158, v161, v162, v163, v164, v165, v174, v177, v179, v180, v181,
        v183, v184, v185, v186, v190, v193, v194, v210, v214, v215, v217, v224, v225, v226, v228, v229,
        v230, v231, v241, v245, v248, v259, v264, v267, v268, v269, v270, v271, v280, v283, v285, v286,
        v287, v289, v290, v291, v292, v296, v299, v300, v305, v317, v323, v327, v328, v329, v341, v345,
        v348, v359, v366, v369, v370, v371, v372, v373, v382, v385, v387, v388, v389, v391, v392, v393,
        v394, v398, v401, v402, v407, v420, v422, v426, v427, v428, v430, v431, v432, v433, v443, v447,
        v450, v461, v466, v469, v470, v471, v472, v473, v482, v485, v487, v488, v489, v491, v492, v493,
        v494, v498, v501, v502, v517, v518, v521, v525, v534, v539, v548, v552, v562, v563, v566, v574,
        v578, v585, v589, v590, v591, v602, v608, v619, v625, v628, v629, v630, v631, v632, v641, v644,
        v646, v647, v648, v650, v651, v652, v653, v657, v660, v661, v677, v686, v687, v688, v690, v691,
        v692, v693, v703, v707, v710, v721, v726, v729, v730, v731, v732, v733, v742, v745, v747, v748,
        v749, v751, v752, v753, v754, v758, v761, v762, v767, v779, v780, v784, v785, v788, v792, v793,
        v794, v806, v810, v813, v824, v830, v833, v834, v835, v836, v837, v846, v849, v851, v852, v853,
        v855, v856, v857, v858, v862, v865, v866, v871, v883, v884;
    struct s_1426da030_33 *v3;
    struct s_1426da030_34 *v5;
    void *v8, *v32, *v37, *v94, *v112, *v113, *v119, *v120, *v121, *v133, *v138, *v195, *v239, *v244,
        *v301, *v319, *v320, *v321, *v324, *v325, *v326, *v339, *v344, *v403, *v441, *v446, *v519, *v520,
        *v524, *v546, *v550, *v565, *v576, *v586, *v587, *v588, *v600, *v605, *v662, *v701, *v706, *v763,
        *v781, *v782, *v789, *v790, *v791, *v804, *v809, *v867;
    struct s_1426da030_36 *v10, *v19, *v116, *v227, *v318, *v429, *v583, *v689, *v786;
    uint8_t v11, v46, v47, v53, v54, v66, v67, v71, v72, v115, v117, v146, v147, v153, v154, v157, v167,
        v168, v172, v173, v220, v253, v254, v260, v261, v273, v274, v278, v279, v322, v353, v354, v360,
        v361, v365, v375, v376, v380, v381, v421, v455, v456, v462, v463, v475, v476, v480, v481, v533,
        v538, v568, v569, v570, v579, v580, v581, v582, v584, v613, v614, v620, v621, v624, v634, v635,
        v639, v640, v679, v681, v715, v716, v722, v723, v735, v736, v740, v741, v783, v787, v818, v819,
        v825, v826, v829, v839, v840, v844, v845;
    struct s_1426da030_37 *v12;
    bool v13, v29, v36, v40, v42, v45, v51, v56, v65, v70, v75, v81, v86, v91, v98, v100, v105, v109,
        v127, v130, v137, v140, v142, v145, v151, v156, v166, v171, v176, v182, v187, v192, v198, v200,
        v205, v209, v236, v243, v247, v249, v252, v258, v263, v272, v277, v282, v288, v293, v298, v304,
        v307, v312, v316, v332, v336, v343, v347, v349, v352, v358, v363, v374, v379, v384, v390, v395,
        v400, v406, v409, v414, v418, v438, v445, v449, v451, v454, v460, v465, v474, v479, v484, v490,
        v495, v500, v505, v507, v512, v516, v556, v594, v597, v604, v607, v609, v612, v618, v623, v633,
        v638, v643, v649, v654, v659, v665, v667, v672, v676, v698, v705, v709, v711, v714, v720, v725,
        v734, v739, v744, v750, v755, v760, v766, v769, v774, v778, v797, v801, v808, v812, v814, v817,
        v823, v828, v838, v843, v848, v854, v859, v864, v870, v873, v878, v882;
    uint16_t v15, v50, v55, v58, v59, v69, v74, v88, v90, v150, v155, v159, v160, v170, v175, v189, v191,
        v222, v257, v262, v265, v266, v276, v281, v295, v297, v357, v362, v367, v368, v378, v383, v397,
        v399, v425, v459, v464, v467, v468, v478, v483, v497, v499, v617, v622, v626, v627, v637, v642,
        v656, v658, v684, v719, v724, v727, v728, v738, v743, v757, v759, v822, v827, v831, v832, v842,
        v847, v861, v863;
    int64_t v33, v35, v43, v44, v102, v104, v106, v107, v108, v134, v136, v143, v144, v202, v204, v206,
        v207, v208, v240, v242, v250, v251, v309, v311, v313, v314, v315, v340, v342, v350, v351, v411,
        v413, v415, v416, v417, v442, v444, v452, v453, v509, v511, v513, v514, v515, v601, v603, v610,
        v611, v669, v671, v673, v674, v675, v702, v704, v712, v713, v771, v773, v775, v776, v777, v805,
        v807, v815, v816, v875, v877, v879, v880, v881;
    uint128_t v114, v532, v549, v564, v573;
    struct s_144fb8950_0 *v212;
    struct s_1426da030_38 *v213;
    struct s_1426da030_39 *v216;
    struct s_1426da030_41 *v219;
    struct s_1426da030_43 *v221;
    struct s_1426da030_2 *v364, *v419;
    struct s_1426da030_45 *v423;
    float v522;
    struct s_1426da030_48 *v526;
    struct s_1426da030_47 *v527;
    struct s_1426da030_49 *v530;
    struct s_14146d7d0_0 *v531;
    struct s_1426da030_50 *v541;
    struct s_1426da030_51 *v543;
    struct s_1426da030_0 *v554;
    struct s_1426da030_55 *v559;
    struct s_1426da030_59 *v560;
    int32_t v561;
    struct s_1426da030_56 *v678;
    struct s_1426da030_58 *v680;
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint8_t local_13a;
    uint8_t local_139;
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_121;
    uint8_t local_120[104];
    uint8_t local_b8[24];
    uint8_t local_9c[20];
    uint64_t local_80;
    uint8_t local_78[24];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146904bb0)), 1, 3225, 0xf6ca4f8b); return;
    }
    *(uint64_u *)&local_120[88] = a8;
    local_121 = a7;
    local_13a = a6;
    local_139 = a5;
    if (a3 == NULL) {
        *(uint32_u *)local_138 = 0;
        *(uint32_u *)local_150 = 0;
    } else {
        v1 = a3->f0x9c_32;
        v2 = sub_144da28f0(v1);
        if ((uint8_t)v2 == 0) {
            v3 = (struct s_1426da030_33 *)sub_144f03110(v1);
            if (v3 == NULL) {
                *(uint32_u *)local_138 = 0;
            } else {
                v4 = v3->f0x50_32;
                if (v4 == 0x1ffff) {
                    *(uint32_u *)local_138 = 0;
                } else {
                    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v6 = v4 & 0x1ffff;
                    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                    if ((~v7 & v5->f0x30_32) != 0) {
                        *(uint32_u *)local_138 = 0;
                    } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                        *(uint32_u *)local_138 = 0;
                    } else {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 == NULL) {
                            *(uint32_u *)local_138 = 0;
                        } else {
                            *(uint32_u *)local_138 = (uint32_t)sub_144da28f0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
                        }
                    }
                }
            }
            *(uint32_u *)local_150 = 0;
        } else {
            *(uint32_u *)local_150 = (v2 & 0xffffffffffffff00) | 1;
            *(uint32_u *)local_138 = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = a2->f0x9c_32;
    v10 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v11 = v10->f0x138b_8;
    *(ptr_u *)&local_120[64] = v10;
    v12 = (struct s_1426da030_37 *)sub_145049640(v9);
    *(uint32_u *)&local_120[96] = 0;
    *(ptr_u *)&local_120[80] = a4;
    local_130 = (uint64_t)a2;
    *(ptr_u *)&local_120[72] = a1;
    *(ptr_u *)local_148 = a3;
    v13 = v12 == NULL;
    if (v13) {
        v14 = 0;
    } else if (v11 == 0) {
        v14 = 0;
    } else {
        v15 = v12->f0x2be_16;
        v16 = (uint64_t)v15 & 0xff;
        if (v16 != 255) {
            v17 = (uint64_t)((uint32_t)v16 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v17 + 5008) >> ((uint64_t)v15 & 0x3f)) & 1) {
                *(uint32_u *)&local_120[96] = 0;
                v14 = 0;
                goto L_b54;
            }
            v18 = (uint64_t)1 << ((uint8_t)v15 & 0x3f);
            v19 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v20 = *(uint64_u *)(((char *)((void *)v19)) + v17 + 5016);
            if ((v20 & v18) == 0) {
                v21 = 1;
            } else {
                *(uint64_u *)(((char *)((void *)v19)) + 5016 + v17) = ~v18 & v20;
                v22 = (uint8_t)v12->f0x2be_16;
                v23 = v22 * 24;
                v24 = v23 + (uint64_t)g_14a9b3708;
                v25 = atomic_add32(v24, 0xffffffff);
                v26 = v25 - 1;
                if ((uint8_t)v26 == 0) {
                    if (__builtin_expect(!!((v26 & 0xff0000) == 0), 1)) {
                        if ((v26 & 0xff00) != 0) {
                            v27 = *(uint32_u *)v24;
                            for (;;) {
                                v28 = atomic_cas32(v24, v27, v27 & 0xffff00ff);
                                v29 = v27 == v28;
                                v30 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                                if (v27 != v28) {
                                    v27 = v30;
                                } else {
                                    break;
                                }
                            }
                            v31 = (v30 >> 8) & 0xff;
                            if (v31 != 0) {
                                v32 = ((char *)((void *)g_14a9b3710)) + v23;
                                v33 = *(uint64_u *)v32;
                                v34 = (uint64_t)v31 << 32;
                                *(uint64_u *)local_120 = v33;
                                for (;;) {
                                    if (v33 < 0) {
                                        if ((uint8_t)sub_1400062d0(v32, v31, local_120) != 0) break;
                                        v33 = *(uint64_u *)local_120;
                                    } else {
                                        v35 = atomic_cas64((uint64_t)v32, (uint64_t)v33, v33 + v34);
                                        v36 = v33 == v35;
                                        v33 = v36 ? v33 : v35;
                                        if (*(uint64_u *)local_120 == (uint64_t)v33) break;
                                        *(uint64_u *)local_120 = v33;
                                    }
                                }
                            }
                        }
                    } else {
                        v37 = ((char *)((void *)g_14a9b3718)) + v23;
                        v38 = v26;
                        for (;;) {
                            if (((uint32_t)v38 & 0xff0000) == 0) break;
                            v39 = atomic_cas32(v24, (uint32_t)v38, (uint32_t)(v38 - 0x10000));
                            v40 = (uint32_t)v38 == v39;
                            v41 = v40 ? (uint64_t)(uint32_t)v38 : (uint64_t)v39;
                            v42 = (uint32_t)v38 != v39;
                            if (v42) {
                                v38 = v41;
                            } else {
                                v43 = *(uint64_u *)v37;
                                for (;;) {
                                    *(uint64_u *)local_120 = v43;
                                    for (;;) {
                                        if (v43 > -1) {
                                            v44 = atomic_cas64((uint64_t)v37, (uint64_t)v43, (uint64_t)(v43 + 4294967296));
                                            v45 = v43 == v44;
                                            v43 = v45 ? v43 : v44;
                                            if (*(uint64_u *)local_120 == (uint64_t)v43) goto break_b252;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v37, 1, local_120) != 0) goto break_b252;
                                        v43 = *(uint64_u *)local_120;
                                    }
                                }
                            }
                        break_b252:
                            if (!v42) break;
                        }
                    }
                }
                v46 = v12->f0x2bf_8;
                v47 = v12->f0x2be_8;
                v48 = (uint64_t)v46 - 1;
                v49 = ((uint32_t)v46 << 8) | v47;
                v50 = atomic_cas16((uint64_t)&v12->f0x2be_8, (uint16_t)v49, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v48 == 0) | v47) | ((uint32_t)(uint8_t)v48 << 8)));
                v51 = (uint16_t)v49 == v50;
                v52 = v51 ? (uint64_t)v49 : ((uint64_t)v49 & 0xffffffffffff0000) | v50;
                if (v51) {
                    v53 = v48;
                } else {
                    for (;;) {
                        v54 = (uint8_t)(v52 >> 8) - 1;
                        v55 = atomic_cas16((uint64_t)&v12->f0x2be_8, (uint16_t)v52, (uint16_t)(((uint8_t)(v52 >> 8) == 1 ? 255 : (uint32_t)v52 & 0xff) | ((uint32_t)v54 << 8)));
                        v56 = (uint16_t)v52 == v55;
                        if ((uint16_t)v52 != v55) {
                            v52 = v56 ? v52 : (v52 & 0xffffffffffff0000) | v55;
                        } else {
                            v53 = v54;
                            break;
                        }
                    }
                }
                if (v53 == 0) {
                    v57 = v22 << 32;
                    v58 = *(uint16_u *)&g_14a9b3dac;
                    v59 = *(uint16_u *)&g_14a9b3dae;
                    v60 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v61 = v58;
                        *(uint16_u *)(g_14a9b3d20 + (v22 << 1)) = v58;
                        v62 = (uint32_t)v60;
                        v63 = (v61 << 32) | ((uint64_t)v59 << 48) | v62;
                        v64 = atomic_cas64((uint64_t)&g_14a9b3da8, v63, (v61 << 48) | v57 | v62);
                        v65 = v63 == v64;
                        v60 = v65 ? v63 : v64;
                        v58 = v60 >> 32;
                        v59 = v60 >> 48;
                    } while (v63 != v64);
                }
                v21 = 0;
            }
        } else {
            v21 = 1;
        }
        v66 = v12->f0x2bf_8;
        v67 = v12->f0x2be_8;
        v68 = ((uint32_t)v66 << 8) | v67;
        v69 = atomic_cas16((uint64_t)&v12->f0x2be_8, (uint16_t)v68, (uint16_t)(((uint32_t)(uint8_t)(v66 + 1) << 8) | v67));
        v70 = (uint16_t)v68 == v69;
        if (v70) {
            v71 = v66;
            v72 = v67;
        } else {
            v73 = v70 ? (uint64_t)v68 : ((uint64_t)v68 & 0xffffffffffff0000) | v69;
            for (;;) {
                v74 = atomic_cas16((uint64_t)&v12->f0x2be_8, (uint16_t)v73, (uint16_t)((uint32_t)v73 + 256));
                v75 = (uint16_t)v73 == v74;
                if ((uint16_t)v73 != v74) {
                    v73 = v75 ? v73 : (v73 & 0xffffffffffff0000) | v74;
                } else {
                    break;
                }
            }
            v71 = (uint32_t)v73 >> 8;
            v72 = v73;
        }
        *(uint32_u *)&local_120[96] = v21;
        if (v71 == 0) {
            for (;;) {
            continue_1426da28c:
                v76 = *(uint64_u *)&g_14a9b3da8;
                v77 = v76 >> 32;
                if ((uint16_t)(v76 >> 32) == 64) continue;
                v78 = v76 >> 48;
                v79 = (uint32_t)(v76 + 1) | ((v78 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v78 << 1)) << 48));
                v80 = atomic_cas64((uint64_t)&g_14a9b3da8, v76, v79);
                v81 = v76 == v80;
                if (!v81) {
                    v82 = v81 ? v76 : v80;
                    for (;;) {
                        v77 = v82 >> 32;
                        if ((uint16_t)(v82 >> 32) == 64) goto continue_1426da28c;
                        v83 = v82 >> 48;
                        v84 = (uint32_t)(v82 + 1) | ((v83 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v83 << 1)) << 48));
                        v85 = atomic_cas64((uint64_t)&g_14a9b3da8, v82, v84);
                        v86 = v82 == v85;
                        if (v82 != v85) {
                            v82 = v86 ? v82 : v85;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v77 <= 63) break;
            }
            v87 = (uint8_t)v77;
            v88 = v87 | 0x100;
            v89 = (uint32_t)v72 | 0x100;
            for (;;) {
                v90 = atomic_cas16((uint64_t)&v12->f0x2be_8, (uint16_t)v89, v88);
                v91 = (uint16_t)v89 == v90;
                v89 = v91 ? v89 : (v89 & 0xffffffffffff0000) | v90;
                if (v91) break;
                v88 = ((uint32_t)v89 & 0xffffff00) | v87;
            }
            v72 = v77;
        } else {
            for (; v72 == 255; v72 = v12->f0x2be_16) {
            }
        }
        v92 = (uint64_t)v72 * 24;
        v93 = v92 + (uint64_t)g_14a9b3708;
        v94 = ((char *)((void *)g_14a9b3718)) + v92;
        v95 = *(uint32_u *)v93;
        for (;;) {
        continue_b37:
            v96 = v95;
            if ((v95 & 0x10000ff) == 0) {
                v97 = atomic_cas32(v93, v95, v95 | 0x1000000);
                v98 = v95 == v97;
                if (v95 == v97) break;
                v95 = v98 ? v96 : (uint64_t)v97;
            } else {
                v99 = atomic_cas32(v93, v95, v95 + 0x10000);
                v100 = v95 == v99;
                if (v95 != v99) {
                    v95 = v100 ? v96 : (uint64_t)v99;
                    continue;
                }
                v101 = ((uint32_t)*(uint64_u *)v94 >> 7) & 0xffffff;
                v102 = *(uint64_u *)v94;
                v103 = v101;
                while (v103 != 0) {
                    if (__builtin_expect(!!(v102 < 4294967296), 0)) {
                        pause();
                        v102 = *(uint64_u *)v94;
                    } else {
                        v104 = atomic_cas64((uint64_t)v94, (uint64_t)v102, (uint64_t)(v102 + -4294967296));
                        v105 = v102 == v104;
                        v106 = v105 ? v102 : v104;
                        if (v102 == v106) {
                            v95 = v96;
                            goto continue_b37;
                        }
                        v102 = v106;
                    }
                    v103 = v103 - 1;
                }
                v107 = *(uint64_u *)v94;
                do {
                    *(uint64_u *)local_120 = v107;
                    for (; v107 <= 4294967295; v107 = *(uint64_u *)local_120) {
                        if ((uint8_t)sub_140006180(v94, 1, local_120) != 0) {
                            v95 = v96;
                            goto continue_b37;
                        }
                    }
                    v108 = atomic_cas64((uint64_t)v94, (uint64_t)v107, (uint64_t)(v107 + -4294967296));
                    v109 = v107 == v108;
                    v107 = v109 ? v107 : v108;
                } while (*(uint64_u *)local_120 != (uint64_t)v107);
                v95 = v96;
            }
        }
        a2 = (struct s_1426da030_1 *)local_130;
        a1 = ((struct s_14128f0b0_0 *)(*(ptr_u *)&local_120[72]));
        a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_148));
        v110 = (uint64_t)1 << (v72 & 0x3f);
        v111 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v72 >> 6 << 3);
        v112 = (void *)(v111 + 5016);
        *(uint64_u *)v112 = *(uint64_u *)v112 | v110;
        v113 = (void *)(v111 + 5008);
        *(uint64_u *)v113 = *(uint64_u *)v113 | v110;
        a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
        v14 = (v96 & 0xffffffffffffff00) | 1;
    }
L_b54:
    if (a4->f0x10_f32 > 0.0f) {
        if (*(uint8_t *)local_150 == 0) {
            if (*(uint8_t *)local_138 != 0) {
                v114 = *(uint128_u *)&a1->f0x78_32;
                v12->f0x510_64 = a1->f0x88_64;
                *(uint128_u *)(((char *)((void *)v12)) + 1280) = v114;
                if ((uint8_t)v14 == 0) goto L_b136;
                goto L_b61;
            }
        } else {
            *(uint64_u *)&local_78[16] = a1->f0x88_64;
            *(uint128_t *)local_78 = *(uint128_u *)&a1->f0x78_32;
            sub_1437fe1e0(((struct s_1437fe1e0_0 *)(v12)), ((struct s_14003be70_32 *)(local_78)), a3);
        }
    }
    v115 = ((uint8_t)v14 ^ 1) | v13;
    if (v115 != 0) {
        v14 = (v14 & 0xffffffffffffff00) | v115;
    } else {
    L_b61:
        v116 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v117 = v12->f0x2be_16;
        v118 = rol64(0xfffffffffffffffe, v117 & 0x3f);
        v119 = ((char *)((void *)v116)) + ((uint32_t)v117 >> 6 << 3);
        v120 = ((char *)(v119)) + 5016;
        *(uint64_u *)v120 = *(uint64_u *)v120 & v118;
        v121 = ((char *)(v119)) + 5008;
        *(uint64_u *)v121 = *(uint64_u *)v121 & v118;
        *(ptr_u *)local_138 = ((char *)((void *)v116)) + 5016;
        v122 = (uint8_t)v12->f0x2be_16;
        v123 = v122 * 24;
        v124 = v123 + (uint64_t)g_14a9b3708;
        v125 = *(uint32_u *)v124;
        for (;;) {
            v126 = atomic_cas32(v124, v125, v125 & 0xfeffffff);
            v127 = v125 == v126;
            v14 = v127 ? (uint64_t)v125 : (uint64_t)v126;
            if (v125 != v126) {
                v125 = v14;
            } else {
                break;
            }
        }
        if (((uint32_t)v14 & 0xff0000) == 0) {
            if (((uint32_t)v14 & 0xff00) != 0) {
                v128 = *(uint32_u *)v124;
                for (;;) {
                    v129 = atomic_cas32(v124, v128, v128 & 0xffff00ff);
                    v130 = v128 == v129;
                    v131 = v130 ? (uint64_t)v128 : (uint64_t)v129;
                    if (v128 != v129) {
                        v128 = v131;
                    } else {
                        break;
                    }
                }
                v132 = (v131 >> 8) & 0xff;
                if (v132 == 0) {
                    v14 = v132;
                } else {
                    v133 = ((char *)((void *)g_14a9b3710)) + v123;
                    v134 = *(uint64_u *)v133;
                    v135 = (uint64_t)v132 << 32;
                    *(uint64_u *)local_120 = v134;
                    for (;;) {
                        if (v134 < 0) {
                            if ((uint8_t)sub_1400062d0(v133, v132, local_120) != 0) {
                                v14 = v132;
                                break;
                            }
                            v134 = *(uint64_u *)local_120;
                        } else {
                            v136 = atomic_cas64((uint64_t)v133, (uint64_t)v134, v134 + v135);
                            v137 = v134 == v136;
                            v134 = v137 ? v134 : v136;
                            if (*(uint64_u *)local_120 == (uint64_t)v134) {
                                v14 = v132;
                                break;
                            }
                            *(uint64_u *)local_120 = v134;
                        }
                    }
                }
            }
        } else {
            v138 = ((char *)((void *)g_14a9b3718)) + v123;
            v14 = (uint32_t)v14 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v14 & 0xff0000) == 0) break;
                v139 = atomic_cas32(v124, (uint32_t)v14, (uint32_t)(v14 - 0x10000));
                v140 = (uint32_t)v14 == v139;
                v141 = v140 ? (uint64_t)(uint32_t)v14 : (uint64_t)v139;
                v142 = (uint32_t)v14 != v139;
                if (v142) {
                    v14 = v141;
                } else {
                    v143 = *(uint64_u *)v138;
                    for (;;) {
                        *(uint64_u *)local_120 = v143;
                        for (;;) {
                            if (v143 > -1) {
                                v144 = atomic_cas64((uint64_t)v138, (uint64_t)v143, (uint64_t)(v143 + 4294967296));
                                v145 = v143 == v144;
                                v143 = v145 ? v143 : v144;
                                if (*(uint64_u *)local_120 == (uint64_t)v143) goto break_b75;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v138, 1, local_120) != 0) goto break_b75;
                            v143 = *(uint64_u *)local_120;
                        }
                    }
                }
            break_b75:
                if (!v142) break;
            }
        }
        v146 = v12->f0x2bf_8;
        v147 = v12->f0x2be_8;
        v148 = (uint64_t)v146 - 1;
        v149 = ((uint32_t)v146 << 8) | v147;
        v150 = atomic_cas16((uint64_t)&v12->f0x2be_8, (uint16_t)v149, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v148 == 0) | v147) | ((uint32_t)(uint8_t)v148 << 8)));
        v151 = (uint16_t)v149 == v150;
        v152 = v151 ? (uint64_t)v149 : ((uint64_t)v149 & 0xffffffffffff0000) | v150;
        a2 = (struct s_1426da030_1 *)local_130;
        a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_148));
        if (v151) {
            v153 = v148;
        } else {
            for (;;) {
                v154 = (uint8_t)(v152 >> 8) - 1;
                v155 = atomic_cas16((uint64_t)&v12->f0x2be_8, (uint16_t)v152, (uint16_t)(((uint8_t)(v152 >> 8) == 1 ? 255 : (uint32_t)v152 & 0xff) | ((uint32_t)v154 << 8)));
                v156 = (uint16_t)v152 == v155;
                if ((uint16_t)v152 != v155) {
                    v152 = v156 ? v152 : (v152 & 0xffffffffffff0000) | v155;
                } else {
                    v153 = v154;
                    break;
                }
            }
        }
        a1 = ((struct s_14128f0b0_0 *)(*(ptr_u *)&local_120[72]));
        v157 = *(uint32_u *)&local_120[96];
        if (v153 == 0) {
            v158 = v122 << 32;
            v159 = *(uint16_u *)&g_14a9b3dac;
            v160 = *(uint16_u *)&g_14a9b3dae;
            v161 = *(uint32_u *)&g_14a9b3da8;
            do {
                v162 = v159;
                *(uint16_u *)(g_14a9b3d20 + (v122 << 1)) = v159;
                v163 = (uint32_t)v161;
                v164 = (v162 << 32) | ((uint64_t)v160 << 48) | v163;
                v165 = atomic_cas64((uint64_t)&g_14a9b3da8, v164, (v162 << 48) | v158 | v163);
                v166 = v164 == v165;
                v161 = v166 ? v164 : v165;
                v159 = v161 >> 32;
                v160 = v161 >> 48;
            } while (v164 != v165);
        }
        if (v157 != 0) {
            a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
        } else {
            v167 = v12->f0x2bf_8;
            v168 = v12->f0x2be_8;
            v169 = ((uint32_t)v167 << 8) | v168;
            v170 = atomic_cas16((uint64_t)&v12->f0x2be_8, (uint16_t)v169, (uint16_t)(((uint32_t)(uint8_t)(v167 + 1) << 8) | v168));
            v171 = (uint16_t)v169 == v170;
            if (v171) {
                v172 = v167;
                v173 = v168;
            } else {
                v174 = v171 ? (uint64_t)v169 : ((uint64_t)v169 & 0xffffffffffff0000) | v170;
                for (;;) {
                    v175 = atomic_cas16((uint64_t)&v12->f0x2be_8, (uint16_t)v174, (uint16_t)((uint32_t)v174 + 256));
                    v176 = (uint16_t)v174 == v175;
                    if ((uint16_t)v174 != v175) {
                        v174 = v176 ? v174 : (v174 & 0xffffffffffff0000) | v175;
                    } else {
                        break;
                    }
                }
                v172 = (uint32_t)v174 >> 8;
                v173 = v174;
            }
            if (v172 != 0) {
                for (; v173 == 255; v173 = v12->f0x2be_16) {
                }
            } else {
                for (;;) {
                continue_1426da7b0:
                    v177 = *(uint64_u *)&g_14a9b3da8;
                    v178 = v177 >> 32;
                    if ((uint16_t)(v177 >> 32) == 64) continue;
                    v179 = v177 >> 48;
                    v180 = (uint32_t)(v177 + 1) | ((v179 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v179 << 1)) << 48));
                    v181 = atomic_cas64((uint64_t)&g_14a9b3da8, v177, v180);
                    v182 = v177 == v181;
                    if (!v182) {
                        v183 = v182 ? v177 : v181;
                        for (;;) {
                            v178 = v183 >> 32;
                            if ((uint16_t)(v183 >> 32) == 64) goto continue_1426da7b0;
                            v184 = v183 >> 48;
                            v185 = (uint32_t)(v183 + 1) | ((v184 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v184 << 1)) << 48));
                            v186 = atomic_cas64((uint64_t)&g_14a9b3da8, v183, v185);
                            v187 = v183 == v186;
                            if (v183 != v186) {
                                v183 = v187 ? v183 : v186;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v178 <= 63) break;
                }
                v188 = (uint8_t)v178;
                v189 = v188 | 0x100;
                v190 = (uint32_t)v173 | 0x100;
                for (;;) {
                    v191 = atomic_cas16((uint64_t)&v12->f0x2be_8, (uint16_t)v190, v189);
                    v192 = (uint16_t)v190 == v191;
                    v190 = v192 ? v190 : (v190 & 0xffffffffffff0000) | v191;
                    if (v192) break;
                    v189 = ((uint32_t)v190 & 0xffffff00) | v188;
                }
                v173 = v178;
            }
            v193 = (uint64_t)v173 * 24;
            v194 = v193 + (uint64_t)g_14a9b3708;
            v195 = ((char *)((void *)g_14a9b3710)) + v193;
            v196 = *(uint32_u *)v194;
            for (;;) {
            continue_b112:
                v14 = v196;
                if ((v196 & 0x1ff0000) == 0) {
                    v197 = atomic_cas32(v194, v196, v196 + 1);
                    v198 = v196 == v197;
                    if (v196 == v197) break;
                    v196 = v198 ? v14 : (uint64_t)v197;
                } else {
                    v199 = atomic_cas32(v194, v196, v196 + 256);
                    v200 = v196 == v199;
                    if (v196 != v199) {
                        v196 = v200 ? v14 : (uint64_t)v199;
                        continue;
                    }
                    v201 = ((uint32_t)*(uint64_u *)v195 >> 7) & 0xffffff;
                    v202 = *(uint64_u *)v195;
                    v203 = v201;
                    while (v203 != 0) {
                        if (__builtin_expect(!!(v202 < 4294967296), 0)) {
                            pause();
                            v202 = *(uint64_u *)v195;
                        } else {
                            v204 = atomic_cas64((uint64_t)v195, (uint64_t)v202, (uint64_t)(v202 + -4294967296));
                            v205 = v202 == v204;
                            v206 = v205 ? v202 : v204;
                            if (v202 == v206) {
                                v196 = v14;
                                goto continue_b112;
                            }
                            v202 = v206;
                        }
                        v203 = v203 - 1;
                    }
                    v207 = *(uint64_u *)v195;
                    do {
                        *(uint64_u *)local_120 = v207;
                        for (; v207 <= 4294967295; v207 = *(uint64_u *)local_120) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(v195, 1, local_120) != 0), 1)) {
                                v196 = v14;
                                goto continue_b112;
                            }
                        }
                        v208 = atomic_cas64((uint64_t)v195, (uint64_t)v207, (uint64_t)(v207 + -4294967296));
                        v209 = v207 == v208;
                        v207 = v209 ? v207 : v208;
                    } while (*(uint64_u *)local_120 != (uint64_t)v207);
                    v196 = v14;
                }
            }
            a2 = (struct s_1426da030_1 *)local_130;
            a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_148));
            v210 = *(uint64_u *)local_138 + ((uint64_t)((uint32_t)v173 >> 6) << 3);
            *(uint64_u *)v210 = *(uint64_u *)v210 | ((uint64_t)1 << (v173 & 0x3f));
            a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
        }
    }
    if (__builtin_expect(!!((((uint8_t)*(uint32_u *)local_150 ^ 1) | ((void *)a2 == a3)) == 0), 1)) {
        sub_141aa6f70(a3, a2, ((struct s_140001550_33 *)(((char *)((void *)a1)) + 120)), a4->f0x10_32, *(uint64_u *)&local_120[88], a4->f0x50_32);
        v211 = a2->f0x9c_32;
        v212 = (struct s_144fb8950_0 *)sub_144fab120(v211);
        if (v212 == NULL) {
            v14 = v211;
        } else if ((uint8_t)sub_144fb8930(v212) == 0) {
            v14 = v211;
        } else {
            v213 = (struct s_1426da030_38 *)sub_144d9f7c0(v211);
            if (v213 == NULL) {
                v14 = v211;
            } else {
                v214 = sub_144eada70(v213->f0x14_32, v213->f0x40_8, 4);
                v215 = sub_140905200(v212);
                a1 = ((struct s_14128f0b0_0 *)(*(ptr_u *)&local_120[72]));
                if (((uint8_t)v215 & (uint8_t)v214) != 1) {
                    v14 = v211;
                } else {
                    v216 = (struct s_1426da030_39 *)sub_144fa1860(v211);
                    if (v216 == NULL) {
                        v14 = v211;
                    } else {
                        v216->f0xe4c_8 = v216->f0xe4c_8 | 0x40;
                        v14 = v211;
                    }
                }
            }
        }
    }
L_b136:
    v217 = *(uint64_u *)&local_120[64] + 5003;
    *(uint64_u *)&local_120[96] = v217;
    if (a3 != NULL) {
        if (a4->f0x10_f32 > 0.0f) {
            v218 = a2->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v218) == 0) {
                v14 = v218;
            } else {
                v219 = (struct s_1426da030_41 *)sub_1451e6790(v218);
                if (v219 == NULL) {
                    v14 = 0;
                } else {
                    v14 = ((uint64_t)v218 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_1437ff0d0(((struct s_1400b2cf0_35 *)(v219->f0x10_64)), a3) < 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v220 = *(uint8_t *)v217;
                v221 = (struct s_1426da030_43 *)sub_145049640(a3->f0x9c_32);
                if (__builtin_expect(!!(v221 == NULL || v220 == 0), 0)) {
                    if (v221 != NULL) {
                        v221->f0x494_8 = 1;
                        a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
                        sub_143330cb0(((struct s_14003be70_32 *)(((char *)((void *)a1)) + 120)), a4->f0x10_32, a3, (uint8_t)v14);
                        v217 = *(uint64_u *)&local_120[96];
                    } else {
                        a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
                        sub_143330cb0(((struct s_14003be70_32 *)(((char *)((void *)a1)) + 120)), a4->f0x10_32, a3, (uint8_t)v14);
                        v217 = *(uint64_u *)&local_120[96];
                    }
                } else {
                    v222 = v221->f0x2be_16;
                    v223 = (v217 & 0xffffffffffffff00) | 1;
                    *(uint32_u *)local_150 = v14;
                    v224 = (uint64_t)v222 & 0xff;
                    if (v224 != 255) {
                        v225 = (uint64_t)((uint32_t)v224 >> 6) << 3;
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v225 + 5008) >> ((uint64_t)v222 & 0x3f)) & 1) {
                            v221->f0x494_8 = 1;
                            a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
                            sub_143330cb0(((struct s_14003be70_32 *)(((char *)((void *)a1)) + 120)), a4->f0x10_32, a3, (uint8_t)v14);
                            v217 = *(uint64_u *)&local_120[96];
                            goto L_b283;
                        }
                        v226 = (uint64_t)1 << ((uint8_t)v222 & 0x3f);
                        v227 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v228 = *(uint64_u *)(((char *)((void *)v227)) + v225 + 5016);
                        if ((v228 & v226) != 0) {
                            *(uint64_u *)(((char *)((void *)v227)) + 5016 + v225) = ~v226 & v228;
                            v229 = (uint8_t)v221->f0x2be_16;
                            v230 = v229 * 24;
                            v231 = v230 + (uint64_t)g_14a9b3708;
                            v232 = atomic_add32(v231, 0xffffffff);
                            v233 = v232 - 1;
                            if ((uint8_t)v233 == 0) {
                                if ((v233 & 0xff0000) == 0) {
                                    if (__builtin_expect(!!((v233 & 0xff00) != 0), 1)) {
                                        v234 = *(uint32_u *)v231;
                                        for (;;) {
                                            v235 = atomic_cas32(v231, v234, v234 & 0xffff00ff);
                                            v236 = v234 == v235;
                                            v237 = v236 ? (uint64_t)v234 : (uint64_t)v235;
                                            if (v234 != v235) {
                                                v234 = v237;
                                            } else {
                                                break;
                                            }
                                        }
                                        v238 = (v237 >> 8) & 0xff;
                                        if (v238 != 0) {
                                            v239 = ((char *)((void *)g_14a9b3710)) + v230;
                                            v240 = *(uint64_u *)v239;
                                            v241 = (uint64_t)v238 << 32;
                                            *(uint64_u *)local_120 = v240;
                                            for (;;) {
                                                if (v240 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v239, v238, local_120) != 0) break;
                                                    v240 = *(uint64_u *)local_120;
                                                } else {
                                                    v242 = atomic_cas64((uint64_t)v239, (uint64_t)v240, v240 + v241);
                                                    v243 = v240 == v242;
                                                    v240 = v243 ? v240 : v242;
                                                    if (*(uint64_u *)local_120 == (uint64_t)v240) break;
                                                    *(uint64_u *)local_120 = v240;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v244 = ((char *)((void *)g_14a9b3718)) + v230;
                                    v245 = v233;
                                    for (;;) {
                                        if (((uint32_t)v245 & 0xff0000) == 0) break;
                                        v246 = atomic_cas32(v231, (uint32_t)v245, (uint32_t)(v245 - 0x10000));
                                        v247 = (uint32_t)v245 == v246;
                                        v248 = v247 ? (uint64_t)(uint32_t)v245 : (uint64_t)v246;
                                        v249 = (uint32_t)v245 != v246;
                                        if (__builtin_expect(!!(v249), 1)) {
                                            v245 = v248;
                                        } else {
                                            v250 = *(uint64_u *)v244;
                                            for (;;) {
                                                *(uint64_u *)local_120 = v250;
                                                for (;;) {
                                                    if (__builtin_expect(!!(v250 > -1), 0)) {
                                                        v251 = atomic_cas64((uint64_t)v244, (uint64_t)v250, (uint64_t)(v250 + 4294967296));
                                                        v252 = v250 == v251;
                                                        v250 = v252 ? v250 : v251;
                                                        if (*(uint64_u *)local_120 == (uint64_t)v250) goto break_b700;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(v244, 1, local_120) != 0) goto break_b700;
                                                    v250 = *(uint64_u *)local_120;
                                                }
                                            }
                                        }
                                    break_b700:
                                        if (!v249) break;
                                    }
                                }
                            }
                            v253 = v221->f0x2bf_8;
                            v254 = v221->f0x2be_8;
                            v255 = (uint64_t)v253 - 1;
                            v256 = ((uint32_t)v253 << 8) | v254;
                            v257 = atomic_cas16((uint64_t)&v221->f0x2be_8, (uint16_t)v256, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v255 == 0) | v254) | ((uint32_t)(uint8_t)v255 << 8)));
                            v258 = (uint16_t)v256 == v257;
                            v259 = v258 ? (uint64_t)v256 : ((uint64_t)v256 & 0xffffffffffff0000) | v257;
                            if (v258) {
                                v260 = v255;
                            } else {
                                for (;;) {
                                    v261 = (uint8_t)(v259 >> 8) - 1;
                                    v262 = atomic_cas16((uint64_t)&v221->f0x2be_8, (uint16_t)v259, (uint16_t)(((uint8_t)(v259 >> 8) == 1 ? 255 : (uint32_t)v259 & 0xff) | ((uint32_t)v261 << 8)));
                                    v263 = (uint16_t)v259 == v262;
                                    if ((uint16_t)v259 != v262) {
                                        v259 = v263 ? v259 : (v259 & 0xffffffffffff0000) | v262;
                                    } else {
                                        v260 = v261;
                                        break;
                                    }
                                }
                            }
                            if (v260 == 0) {
                                v264 = v229 << 32;
                                v265 = *(uint16_u *)&g_14a9b3dac;
                                v266 = *(uint16_u *)&g_14a9b3dae;
                                v267 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v268 = v265;
                                    *(uint16_u *)(g_14a9b3d20 + (v229 << 1)) = v265;
                                    v269 = (uint32_t)v267;
                                    v270 = (v268 << 32) | ((uint64_t)v266 << 48) | v269;
                                    v271 = atomic_cas64((uint64_t)&g_14a9b3da8, v270, (v268 << 48) | v264 | v269);
                                    v272 = v270 == v271;
                                    v267 = v272 ? v270 : v271;
                                    v265 = v267 >> 32;
                                    v266 = v267 >> 48;
                                } while (v270 != v271);
                            }
                            v223 = 0;
                        }
                    }
                    v273 = v221->f0x2bf_8;
                    v274 = v221->f0x2be_8;
                    v275 = ((uint32_t)v273 << 8) | v274;
                    v276 = atomic_cas16((uint64_t)&v221->f0x2be_8, (uint16_t)v275, (uint16_t)(((uint32_t)(uint8_t)(v273 + 1) << 8) | v274));
                    v277 = (uint16_t)v275 == v276;
                    if (__builtin_expect(!!(v277), 0)) {
                        v278 = v273;
                        v279 = v274;
                    } else {
                        v280 = v277 ? (uint64_t)v275 : ((uint64_t)v275 & 0xffffffffffff0000) | v276;
                        for (;;) {
                            v281 = atomic_cas16((uint64_t)&v221->f0x2be_8, (uint16_t)v280, (uint16_t)((uint32_t)v280 + 256));
                            v282 = (uint16_t)v280 == v281;
                            if ((uint16_t)v280 != v281) {
                                v280 = v282 ? v280 : (v280 & 0xffffffffffff0000) | v281;
                            } else {
                                break;
                            }
                        }
                        v278 = (uint32_t)v280 >> 8;
                        v279 = v280;
                    }
                    *(uint32_u *)&local_120[64] = v223;
                    if (__builtin_expect(!!(v278 == 0), 1)) {
                        for (;;) {
                        continue_1426dacea:
                            v283 = *(uint64_u *)&g_14a9b3da8;
                            v284 = v283 >> 32;
                            if ((uint16_t)(v283 >> 32) == 64) continue;
                            v285 = v283 >> 48;
                            v286 = (uint32_t)(v283 + 1) | ((v285 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v285 << 1)) << 48));
                            v287 = atomic_cas64((uint64_t)&g_14a9b3da8, v283, v286);
                            v288 = v283 == v287;
                            if (!v288) {
                                v289 = v288 ? v283 : v287;
                                for (;;) {
                                    v284 = v289 >> 32;
                                    if ((uint16_t)(v289 >> 32) == 64) goto continue_1426dacea;
                                    v290 = v289 >> 48;
                                    v291 = (uint32_t)(v289 + 1) | ((v290 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v290 << 1)) << 48));
                                    v292 = atomic_cas64((uint64_t)&g_14a9b3da8, v289, v291);
                                    v293 = v289 == v292;
                                    if (v289 != v292) {
                                        v289 = v293 ? v289 : v292;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v284 <= 63) break;
                        }
                        v294 = (uint8_t)v284;
                        v295 = v294 | 0x100;
                        v296 = (uint32_t)v279 | 0x100;
                        for (;;) {
                            v297 = atomic_cas16((uint64_t)&v221->f0x2be_8, (uint16_t)v296, v295);
                            v298 = (uint16_t)v296 == v297;
                            v296 = v298 ? v296 : (v296 & 0xffffffffffff0000) | v297;
                            if (v298) break;
                            v295 = ((uint32_t)v296 & 0xffffff00) | v294;
                        }
                        v279 = v284;
                    } else {
                        for (; v279 == 255; v279 = v221->f0x2be_16) {
                        }
                    }
                    v299 = (uint64_t)v279 * 24;
                    v300 = v299 + (uint64_t)g_14a9b3708;
                    v301 = ((char *)((void *)g_14a9b3718)) + v299;
                    v302 = *(uint32_u *)v300;
                    for (;;) {
                    continue_b177:
                        if ((v302 & 0x10000ff) == 0) {
                            v303 = atomic_cas32(v300, v302, v302 | 0x1000000);
                            v304 = v302 == v303;
                            if (v302 == v303) break;
                            v302 = v304 ? (uint64_t)v302 : (uint64_t)v303;
                        } else {
                            v305 = v302;
                            v306 = atomic_cas32(v300, v302, v302 + 0x10000);
                            v307 = v302 == v306;
                            if (__builtin_expect(!!(v302 != v306), 0)) {
                                v302 = v307 ? v305 : (uint64_t)v306;
                                continue;
                            }
                            v308 = ((uint32_t)*(uint64_u *)v301 >> 7) & 0xffffff;
                            v309 = *(uint64_u *)v301;
                            v310 = v308;
                            while (v310 != 0) {
                                if (__builtin_expect(!!(v309 < 4294967296), 0)) {
                                    pause();
                                    v309 = *(uint64_u *)v301;
                                } else {
                                    v311 = atomic_cas64((uint64_t)v301, (uint64_t)v309, (uint64_t)(v309 + -4294967296));
                                    v312 = v309 == v311;
                                    v313 = v312 ? v309 : v311;
                                    if (__builtin_expect(!!(v309 == v313), 0)) {
                                        v302 = v305;
                                        goto continue_b177;
                                    }
                                    v309 = v313;
                                }
                                v310 = v310 - 1;
                            }
                            v314 = *(uint64_u *)v301;
                            do {
                                *(uint64_u *)local_120 = v314;
                                for (; v314 <= 4294967295; v314 = *(uint64_u *)local_120) {
                                    if ((uint8_t)sub_140006180(v301, 1, local_120) != 0) {
                                        v302 = v305;
                                        goto continue_b177;
                                    }
                                }
                                v315 = atomic_cas64((uint64_t)v301, (uint64_t)v314, (uint64_t)(v314 + -4294967296));
                                v316 = v314 == v315;
                                v314 = v316 ? v314 : v315;
                            } while (*(uint64_u *)local_120 != (uint64_t)v314);
                            v302 = v305;
                        }
                    }
                    v317 = (uint64_t)1 << (v279 & 0x3f);
                    v318 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v319 = ((char *)((void *)v318)) + ((uint32_t)v279 >> 6 << 3);
                    v320 = ((char *)(v319)) + 5016;
                    *(uint64_u *)v320 = *(uint64_u *)v320 | v317;
                    v321 = ((char *)(v319)) + 5008;
                    *(uint64_u *)v321 = *(uint64_u *)v321 | v317;
                    v221->f0x494_8 = 1;
                    v322 = v221->f0x2be_16;
                    v323 = rol64(0xfffffffffffffffe, v322 & 0x3f);
                    v324 = ((char *)((void *)v318)) + ((uint32_t)v322 >> 6 << 3);
                    v325 = ((char *)(v324)) + 5016;
                    *(uint64_u *)v325 = *(uint64_u *)v325 & v323;
                    v326 = ((char *)(v324)) + 5008;
                    *(uint64_u *)v326 = *(uint64_u *)v326 & v323;
                    *(ptr_u *)local_138 = ((char *)((void *)v318)) + 5016;
                    v327 = (uint8_t)v221->f0x2be_16;
                    v328 = v327 * 24;
                    v329 = v328 + (uint64_t)g_14a9b3708;
                    v330 = *(uint32_u *)v329;
                    for (;;) {
                        v331 = atomic_cas32(v329, v330, v330 & 0xfeffffff);
                        v332 = v330 == v331;
                        v333 = v332 ? (uint64_t)v330 : (uint64_t)v331;
                        if (v330 != v331) {
                            v330 = v333;
                        } else {
                            break;
                        }
                    }
                    if ((v333 & 0xff0000) == 0) {
                        if ((v333 & 0xff00) != 0) {
                            v334 = *(uint32_u *)v329;
                            for (;;) {
                                v335 = atomic_cas32(v329, v334, v334 & 0xffff00ff);
                                v336 = v334 == v335;
                                v337 = v336 ? (uint64_t)v334 : (uint64_t)v335;
                                if (v334 != v335) {
                                    v334 = v337;
                                } else {
                                    break;
                                }
                            }
                            v338 = (v337 >> 8) & 0xff;
                            if (v338 != 0) {
                                v339 = ((char *)((void *)g_14a9b3710)) + v328;
                                v340 = *(uint64_u *)v339;
                                v341 = (uint64_t)v338 << 32;
                                *(uint64_u *)local_120 = v340;
                                for (;;) {
                                    if (v340 < 0) {
                                        if ((uint8_t)sub_1400062d0(v339, v338, local_120) != 0) break;
                                        v340 = *(uint64_u *)local_120;
                                    } else {
                                        v342 = atomic_cas64((uint64_t)v339, (uint64_t)v340, v340 + v341);
                                        v343 = v340 == v342;
                                        v340 = v343 ? v340 : v342;
                                        if (*(uint64_u *)local_120 == (uint64_t)v340) break;
                                        *(uint64_u *)local_120 = v340;
                                    }
                                }
                            }
                        }
                    } else {
                        v344 = ((char *)((void *)g_14a9b3718)) + v328;
                        v345 = v333 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v345 & 0xff0000) == 0) break;
                            v346 = atomic_cas32(v329, (uint32_t)v345, (uint32_t)(v345 - 0x10000));
                            v347 = (uint32_t)v345 == v346;
                            v348 = v347 ? (uint64_t)(uint32_t)v345 : (uint64_t)v346;
                            v349 = (uint32_t)v345 != v346;
                            if (v349) {
                                v345 = v348;
                            } else {
                                v350 = *(uint64_u *)v344;
                                for (;;) {
                                    *(uint64_u *)local_120 = v350;
                                    for (;;) {
                                        if (v350 > -1) {
                                            v351 = atomic_cas64((uint64_t)v344, (uint64_t)v350, (uint64_t)(v350 + 4294967296));
                                            v352 = v350 == v351;
                                            v350 = v352 ? v350 : v351;
                                            if (*(uint64_u *)local_120 == (uint64_t)v350) goto break_b206;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v344, 1, local_120) != 0) goto break_b206;
                                        v350 = *(uint64_u *)local_120;
                                    }
                                }
                            }
                        break_b206:
                            if (!v349) break;
                        }
                    }
                    v353 = v221->f0x2bf_8;
                    v354 = v221->f0x2be_8;
                    v355 = (uint64_t)v353 - 1;
                    v356 = ((uint32_t)v353 << 8) | v354;
                    v357 = atomic_cas16((uint64_t)&v221->f0x2be_8, (uint16_t)v356, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v355 == 0) | v354) | ((uint32_t)(uint8_t)v355 << 8)));
                    v358 = (uint16_t)v356 == v357;
                    v359 = v358 ? (uint64_t)v356 : ((uint64_t)v356 & 0xffffffffffff0000) | v357;
                    if (v358) {
                        v360 = v355;
                    } else {
                        for (;;) {
                            v361 = (uint8_t)(v359 >> 8) - 1;
                            v362 = atomic_cas16((uint64_t)&v221->f0x2be_8, (uint16_t)v359, (uint16_t)(((uint8_t)(v359 >> 8) == 1 ? 255 : (uint32_t)v359 & 0xff) | ((uint32_t)v361 << 8)));
                            v363 = (uint16_t)v359 == v362;
                            if ((uint16_t)v359 != v362) {
                                v359 = v363 ? v359 : (v359 & 0xffffffffffff0000) | v362;
                            } else {
                                v360 = v361;
                                break;
                            }
                        }
                    }
                    a1 = ((struct s_14128f0b0_0 *)(*(ptr_u *)&local_120[72]));
                    v364 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_148));
                    v14 = *(uint32_u *)local_150;
                    v365 = *(uint32_u *)&local_120[64];
                    if (v360 == 0) {
                        v366 = v327 << 32;
                        v367 = *(uint16_u *)&g_14a9b3dac;
                        v368 = *(uint16_u *)&g_14a9b3dae;
                        v369 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v370 = v367;
                            *(uint16_u *)(g_14a9b3d20 + (v327 << 1)) = v367;
                            v371 = (uint32_t)v369;
                            v372 = (v370 << 32) | ((uint64_t)v368 << 48) | v371;
                            v373 = atomic_cas64((uint64_t)&g_14a9b3da8, v372, (v370 << 48) | v366 | v371);
                            v374 = v372 == v373;
                            v369 = v374 ? v372 : v373;
                            v367 = v369 >> 32;
                            v368 = v369 >> 48;
                        } while (v372 != v373);
                    }
                    if (v365 != 0) {
                        a2 = (struct s_1426da030_1 *)local_130;
                        a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
                        sub_143330cb0(((struct s_14003be70_32 *)(((char *)((void *)a1)) + 120)), a4->f0x10_32, v364, (uint8_t)v14);
                        v217 = *(uint64_u *)&local_120[96];
                    } else {
                        v375 = v221->f0x2bf_8;
                        v376 = v221->f0x2be_8;
                        v377 = ((uint32_t)v375 << 8) | v376;
                        v378 = atomic_cas16((uint64_t)&v221->f0x2be_8, (uint16_t)v377, (uint16_t)(((uint32_t)(uint8_t)(v375 + 1) << 8) | v376));
                        v379 = (uint16_t)v377 == v378;
                        if (__builtin_expect(!!(v379), 1)) {
                            v380 = v375;
                            v381 = v376;
                        } else {
                            v382 = v379 ? (uint64_t)v377 : ((uint64_t)v377 & 0xffffffffffff0000) | v378;
                            for (;;) {
                                v383 = atomic_cas16((uint64_t)&v221->f0x2be_8, (uint16_t)v382, (uint16_t)((uint32_t)v382 + 256));
                                v384 = (uint16_t)v382 == v383;
                                if ((uint16_t)v382 != v383) {
                                    v382 = v384 ? v382 : (v382 & 0xffffffffffff0000) | v383;
                                } else {
                                    break;
                                }
                            }
                            v380 = (uint32_t)v382 >> 8;
                            v381 = v382;
                        }
                        if (v380 == 0) {
                            for (;;) {
                            continue_1426db34a:
                                v385 = *(uint64_u *)&g_14a9b3da8;
                                v386 = v385 >> 32;
                                if ((uint16_t)(v385 >> 32) == 64) continue;
                                v387 = v385 >> 48;
                                v388 = (uint32_t)(v385 + 1) | ((v387 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v387 << 1)) << 48));
                                v389 = atomic_cas64((uint64_t)&g_14a9b3da8, v385, v388);
                                v390 = v385 == v389;
                                if (!v390) {
                                    v391 = v390 ? v385 : v389;
                                    for (;;) {
                                        v386 = v391 >> 32;
                                        if ((uint16_t)(v391 >> 32) == 64) goto continue_1426db34a;
                                        v392 = v391 >> 48;
                                        v393 = (uint32_t)(v391 + 1) | ((v392 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v392 << 1)) << 48));
                                        v394 = atomic_cas64((uint64_t)&g_14a9b3da8, v391, v393);
                                        v395 = v391 == v394;
                                        if (v391 != v394) {
                                            v391 = v395 ? v391 : v394;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v386 <= 63) break;
                            }
                            v396 = (uint8_t)v386;
                            v397 = v396 | 0x100;
                            v398 = (uint32_t)v381 | 0x100;
                            for (;;) {
                                v399 = atomic_cas16((uint64_t)&v221->f0x2be_8, (uint16_t)v398, v397);
                                v400 = (uint16_t)v398 == v399;
                                v398 = v400 ? v398 : (v398 & 0xffffffffffff0000) | v399;
                                if (v400) break;
                                v397 = ((uint32_t)v398 & 0xffffff00) | v396;
                            }
                            v381 = v386;
                        } else {
                            for (; v381 == 255; v381 = v221->f0x2be_16) {
                            }
                        }
                        v401 = (uint64_t)v381 * 24;
                        v402 = v401 + (uint64_t)g_14a9b3708;
                        v403 = ((char *)((void *)g_14a9b3710)) + v401;
                        v404 = *(uint32_u *)v402;
                        for (;;) {
                        continue_b265:
                            if ((v404 & 0x1ff0000) == 0) {
                                v405 = atomic_cas32(v402, v404, v404 + 1);
                                v406 = v404 == v405;
                                if (v404 == v405) break;
                                v404 = v406 ? (uint64_t)v404 : (uint64_t)v405;
                            } else {
                                v407 = v404;
                                v408 = atomic_cas32(v402, v404, v404 + 256);
                                v409 = v404 == v408;
                                if (v404 != v408) {
                                    v404 = v409 ? v407 : (uint64_t)v408;
                                    continue;
                                }
                                v410 = ((uint32_t)*(uint64_u *)v403 >> 7) & 0xffffff;
                                v411 = *(uint64_u *)v403;
                                v412 = v410;
                                while (v412 != 0) {
                                    if (v411 < 4294967296) {
                                        pause();
                                        v411 = *(uint64_u *)v403;
                                    } else {
                                        v413 = atomic_cas64((uint64_t)v403, (uint64_t)v411, (uint64_t)(v411 + -4294967296));
                                        v414 = v411 == v413;
                                        v415 = v414 ? v411 : v413;
                                        if (v411 == v415) {
                                            v404 = v407;
                                            goto continue_b265;
                                        }
                                        v411 = v415;
                                    }
                                    v412 = v412 - 1;
                                }
                                v416 = *(uint64_u *)v403;
                                do {
                                    *(uint64_u *)local_120 = v416;
                                    for (; v416 <= 4294967295; v416 = *(uint64_u *)local_120) {
                                        if ((uint8_t)sub_140006180(v403, 1, local_120) != 0) {
                                            v404 = v407;
                                            goto continue_b265;
                                        }
                                    }
                                    v417 = atomic_cas64((uint64_t)v403, (uint64_t)v416, (uint64_t)(v416 + -4294967296));
                                    v418 = v416 == v417;
                                    v416 = v418 ? v416 : v417;
                                } while (*(uint64_u *)local_120 != (uint64_t)v416);
                                v404 = v407;
                            }
                        }
                        v419 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_148));
                        v14 = *(uint32_u *)local_150;
                        v420 = *(uint64_u *)local_138 + ((uint64_t)((uint32_t)v381 >> 6) << 3);
                        *(uint64_u *)v420 = *(uint64_u *)v420 | ((uint64_t)1 << (v381 & 0x3f));
                        a2 = (struct s_1426da030_1 *)local_130;
                        a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
                        sub_143330cb0(((struct s_14003be70_32 *)(((char *)((void *)a1)) + 120)), a4->f0x10_32, v419, (uint8_t)v14);
                        v217 = *(uint64_u *)&local_120[96];
                    }
                }
            }
        }
    }
L_b283:
    *(uint32_u *)local_148 = (uint32_t)sub_1452f70d0(a1->f0x78_32, a1->f0x7c_32, 0, *(uint64_u *)*(uint64_u *)&local_120[88]);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v421 = *(uint8_t *)v217;
    v422 = (v217 & 0xffffffffffffff00) | v421;
    v423 = (struct s_1426da030_45 *)sub_145049640(a2->f0x9c_32);
    if (v423 == NULL) {
        *(uint32_u *)&local_120[64] = 0;
        v424 = 0;
    } else {
        *(uint32_u *)&local_120[64] = 0;
        if (v421 == 0) {
            v424 = 0;
        } else {
            v425 = v423->f0x2be_16;
            v14 = (v14 & 0xffffffffffffff00) | 1;
            v426 = (uint64_t)v425 & 0xff;
            if (v426 != 255) {
                v427 = (uint64_t)((uint32_t)v426 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v427 + 5008) >> ((uint64_t)v425 & 0x3f)) & 1) {
                    *(uint32_u *)&local_120[64] = 0;
                    v424 = 0;
                    goto L_b325;
                }
                v428 = (uint64_t)1 << ((uint8_t)v425 & 0x3f);
                v429 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v430 = *(uint64_u *)(((char *)((void *)v429)) + v427 + 5016);
                if ((v430 & v428) != 0) {
                    *(uint64_u *)(((char *)((void *)v429)) + 5016 + v427) = ~v428 & v430;
                    v431 = (uint8_t)v423->f0x2be_16;
                    v432 = v431 * 24;
                    v433 = v432 + (uint64_t)g_14a9b3708;
                    v434 = atomic_add32(v433, 0xffffffff);
                    v435 = v434 - 1;
                    if ((uint8_t)v435 == 0) {
                        if ((v435 & 0xff0000) == 0) {
                            if ((v435 & 0xff00) != 0) {
                                v436 = *(uint32_u *)v433;
                                for (;;) {
                                    v437 = atomic_cas32(v433, v436, v436 & 0xffff00ff);
                                    v438 = v436 == v437;
                                    v439 = v438 ? (uint64_t)v436 : (uint64_t)v437;
                                    if (v436 != v437) {
                                        v436 = v439;
                                    } else {
                                        break;
                                    }
                                }
                                v440 = (v439 >> 8) & 0xff;
                                if (v440 != 0) {
                                    v441 = ((char *)((void *)g_14a9b3710)) + v432;
                                    v442 = *(uint64_u *)v441;
                                    v443 = (uint64_t)v440 << 32;
                                    *(uint64_u *)local_120 = v442;
                                    for (;;) {
                                        if (v442 < 0) {
                                            if ((uint8_t)sub_1400062d0(v441, v440, local_120) != 0) break;
                                            v442 = *(uint64_u *)local_120;
                                        } else {
                                            v444 = atomic_cas64((uint64_t)v441, (uint64_t)v442, v442 + v443);
                                            v445 = v442 == v444;
                                            v442 = v445 ? v442 : v444;
                                            if (*(uint64_u *)local_120 == (uint64_t)v442) break;
                                            *(uint64_u *)local_120 = v442;
                                        }
                                    }
                                }
                            }
                        } else {
                            v446 = ((char *)((void *)g_14a9b3718)) + v432;
                            v447 = v435;
                            for (;;) {
                                if (((uint32_t)v447 & 0xff0000) == 0) break;
                                v448 = atomic_cas32(v433, (uint32_t)v447, (uint32_t)(v447 - 0x10000));
                                v449 = (uint32_t)v447 == v448;
                                v450 = v449 ? (uint64_t)(uint32_t)v447 : (uint64_t)v448;
                                v451 = (uint32_t)v447 != v448;
                                if (v451) {
                                    v447 = v450;
                                } else {
                                    v452 = *(uint64_u *)v446;
                                    for (;;) {
                                        *(uint64_u *)local_120 = v452;
                                        for (;;) {
                                            if (v452 > -1) {
                                                v453 = atomic_cas64((uint64_t)v446, (uint64_t)v452, (uint64_t)(v452 + 4294967296));
                                                v454 = v452 == v453;
                                                v452 = v454 ? v452 : v453;
                                                if (*(uint64_u *)local_120 == (uint64_t)v452) goto break_b402;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v446, 1, local_120) != 0) goto break_b402;
                                            v452 = *(uint64_u *)local_120;
                                        }
                                    }
                                }
                            break_b402:
                                if (!v451) break;
                            }
                        }
                    }
                    v455 = v423->f0x2bf_8;
                    v456 = v423->f0x2be_8;
                    v457 = (uint64_t)v455 - 1;
                    v458 = ((uint32_t)v455 << 8) | v456;
                    v459 = atomic_cas16((uint64_t)&v423->f0x2be_8, (uint16_t)v458, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v457 == 0) | v456) | ((uint32_t)(uint8_t)v457 << 8)));
                    v460 = (uint16_t)v458 == v459;
                    v461 = v460 ? (uint64_t)v458 : ((uint64_t)v458 & 0xffffffffffff0000) | v459;
                    if (v460) {
                        v462 = v457;
                    } else {
                        for (;;) {
                            v463 = (uint8_t)(v461 >> 8) - 1;
                            v464 = atomic_cas16((uint64_t)&v423->f0x2be_8, (uint16_t)v461, (uint16_t)(((uint8_t)(v461 >> 8) == 1 ? 255 : (uint32_t)v461 & 0xff) | ((uint32_t)v463 << 8)));
                            v465 = (uint16_t)v461 == v464;
                            if ((uint16_t)v461 != v464) {
                                v461 = v465 ? v461 : (v461 & 0xffffffffffff0000) | v464;
                            } else {
                                v462 = v463;
                                break;
                            }
                        }
                    }
                    if (v462 == 0) {
                        v466 = v431 << 32;
                        v467 = *(uint16_u *)&g_14a9b3dac;
                        v468 = *(uint16_u *)&g_14a9b3dae;
                        v469 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v470 = v467;
                            *(uint16_u *)(g_14a9b3d20 + (v431 << 1)) = v467;
                            v471 = (uint32_t)v469;
                            v472 = (v470 << 32) | ((uint64_t)v468 << 48) | v471;
                            v473 = atomic_cas64((uint64_t)&g_14a9b3da8, v472, (v470 << 48) | v466 | v471);
                            v474 = v472 == v473;
                            v469 = v474 ? v472 : v473;
                            v467 = v469 >> 32;
                            v468 = v469 >> 48;
                        } while (v472 != v473);
                    }
                    v14 = 0;
                }
            }
            v475 = v423->f0x2bf_8;
            v476 = v423->f0x2be_8;
            v477 = ((uint32_t)v475 << 8) | v476;
            v478 = atomic_cas16((uint64_t)&v423->f0x2be_8, (uint16_t)v477, (uint16_t)(((uint32_t)(uint8_t)(v475 + 1) << 8) | v476));
            v479 = (uint16_t)v477 == v478;
            if (v479) {
                v480 = v475;
                v481 = v476;
            } else {
                v482 = v479 ? (uint64_t)v477 : ((uint64_t)v477 & 0xffffffffffff0000) | v478;
                for (;;) {
                    v483 = atomic_cas16((uint64_t)&v423->f0x2be_8, (uint16_t)v482, (uint16_t)((uint32_t)v482 + 256));
                    v484 = (uint16_t)v482 == v483;
                    if ((uint16_t)v482 != v483) {
                        v482 = v484 ? v482 : (v482 & 0xffffffffffff0000) | v483;
                    } else {
                        break;
                    }
                }
                v480 = (uint32_t)v482 >> 8;
                v481 = v482;
            }
            *(uint32_u *)&local_120[64] = v14;
            if (v480 == 0) {
                for (;;) {
                continue_1426db63d:
                    v485 = *(uint64_u *)&g_14a9b3da8;
                    v486 = v485 >> 32;
                    if ((uint16_t)(v485 >> 32) == 64) continue;
                    v487 = v485 >> 48;
                    v488 = (uint32_t)(v485 + 1) | ((v487 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v487 << 1)) << 48));
                    v489 = atomic_cas64((uint64_t)&g_14a9b3da8, v485, v488);
                    v490 = v485 == v489;
                    if (!v490) {
                        v491 = v490 ? v485 : v489;
                        for (;;) {
                            v486 = v491 >> 32;
                            if ((uint16_t)(v491 >> 32) == 64) goto continue_1426db63d;
                            v492 = v491 >> 48;
                            v493 = (uint32_t)(v491 + 1) | ((v492 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v492 << 1)) << 48));
                            v494 = atomic_cas64((uint64_t)&g_14a9b3da8, v491, v493);
                            v495 = v491 == v494;
                            if (v491 != v494) {
                                v491 = v495 ? v491 : v494;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v486 <= 63) break;
                }
                v496 = (uint8_t)v486;
                v497 = v496 | 0x100;
                v498 = (uint32_t)v481 | 0x100;
                for (;;) {
                    v499 = atomic_cas16((uint64_t)&v423->f0x2be_8, (uint16_t)v498, v497);
                    v500 = (uint16_t)v498 == v499;
                    v498 = v500 ? v498 : (v498 & 0xffffffffffff0000) | v499;
                    if (v500) break;
                    v497 = ((uint32_t)v498 & 0xffffff00) | v496;
                }
                v481 = v486;
            } else {
                for (; v481 == 255; v481 = v423->f0x2be_16) {
                }
            }
            v501 = (uint64_t)v481 * 24;
            v502 = v501 + (uint64_t)g_14a9b3708;
            v422 = v501 + (uint64_t)g_14a9b3718;
            v503 = *(uint32_u *)v502;
            for (;;) {
            continue_b308:
                v14 = v503;
                if ((v503 & 0x10000ff) == 0) {
                    v504 = atomic_cas32(v502, v503, v503 | 0x1000000);
                    v505 = v503 == v504;
                    if (v503 == v504) break;
                    v503 = v505 ? v14 : (uint64_t)v504;
                } else {
                    v506 = atomic_cas32(v502, v503, v503 + 0x10000);
                    v507 = v503 == v506;
                    if (v503 != v506) {
                        v503 = v507 ? v14 : (uint64_t)v506;
                        continue;
                    }
                    v508 = ((uint32_t)*(uint64_u *)v422 >> 7) & 0xffffff;
                    v509 = *(uint64_u *)v422;
                    v510 = v508;
                    while (v510 != 0) {
                        if (v509 < 4294967296) {
                            pause();
                            v509 = *(uint64_u *)v422;
                        } else {
                            v511 = atomic_cas64(v422, (uint64_t)v509, (uint64_t)(v509 + -4294967296));
                            v512 = v509 == v511;
                            v513 = v512 ? v509 : v511;
                            if (v509 == v513) {
                                v503 = v14;
                                goto continue_b308;
                            }
                            v509 = v513;
                        }
                        v510 = v510 - 1;
                    }
                    v514 = *(uint64_u *)v422;
                    do {
                        *(uint64_u *)local_120 = v514;
                        for (; v514 <= 4294967295; v514 = *(uint64_u *)local_120) {
                            if ((uint8_t)sub_140006180(((void *)(v422)), 1, local_120) != 0) {
                                v503 = v14;
                                goto continue_b308;
                            }
                        }
                        v515 = atomic_cas64(v422, (uint64_t)v514, (uint64_t)(v514 + -4294967296));
                        v516 = v514 == v515;
                        v514 = v516 ? v514 : v515;
                    } while (*(uint64_u *)local_120 != (uint64_t)v514);
                    v503 = v14;
                }
            }
            a2 = (struct s_1426da030_1 *)local_130;
            a1 = ((struct s_14128f0b0_0 *)(*(ptr_u *)&local_120[72]));
            v517 = (uint64_t)1 << (v481 & 0x3f);
            v518 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v481 >> 6 << 3);
            v519 = (void *)(v518 + 5016);
            *(uint64_u *)v519 = *(uint64_u *)v519 | v517;
            v520 = (void *)(v518 + 5008);
            *(uint64_u *)v520 = *(uint64_u *)v520 | v517;
            a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
            v424 = (v502 & 0xffffffffffffff00) | 1;
        }
    }
L_b325:
    if (local_139 == 0) {
        if (local_13a != 0 && (a4->f0x8_8 & 4) == 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                if ((uint8_t)sub_140dbc1b0(*(uint32_u *)local_148, 0) != 0) {
                    v423->f0x4d8_16 = v423->f0x4d8_16 + 1;
                    *(uint64_u *)local_150 = 0;
                    v521 = 0;
                    v522 = 0.0f;
                    goto L_b421;
                }
                if (v423 != NULL) {
                    *(uint64_u *)local_150 = 0;
                    v521 = 0;
                    v522 = 0.0f;
                    goto L_b421;
                }
                return;
            }
        }
        v523 = a1->f0x60_32;
        v524 = ((char *)((void *)a1)) + 120;
        *(uint32_u *)local_138 = v424;
        v525 = (uint64_t)v523 & 0x1ffff;
        if (v525 == 0x1ffff) {
            v526 = NULL;
        } else {
            v527 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v523 >> 17) & 0x1f) << 3))));
            if (v527 == NULL) {
                v526 = NULL;
            } else {
                v528 = v527->f0x30_32;
                v529 = *(uint32_u *)(v527->f0x28_64 + (v525 << 2));
                v526 = (struct s_1426da030_48 *)((((v523 >> 22) ^ ((v529 >> 17) & 0x3ff)) | ((v529 & v528) ^ v528)) == 0 ? v527->f0x8_32 * (uint32_t)v525 + v527->f0x0_64 : 0);
            }
        }
        *(uint64_u *)&local_b8[16] = a1->f0x88_64;
        *(uint128_t *)local_b8 = *(uint128_u *)v524;
        v522 = a4->f0x14_f32 + a4->f0x10_f32;
        if (v522 > 0.0f || (a4->f0x8_8 & 4) != 0) {
            if ((uint8_t)sub_1426df380(a1, a2, v526, ((struct s_140b79aa0_1 *)(local_b8)), v522, ((uint64_t)(a4)), *(uint64_u *)&local_120[88]) != 0) {
                v530 = (struct s_1426da030_49 *)sub_1451e6790(a2->f0x9c_32);
                if (v530 == NULL) {
                    *(uint64_u *)local_120 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_120[8])), 0);
                    v526 = NULL;
                } else {
                    v531 = (struct s_14146d7d0_0 *)v530->f0x10_64;
                    v526 = (struct s_1426da030_48 *)sub_14146d7d0(v531);
                    sub_14146d8a0(v531, ((struct s_140001830_35 *)(local_120)));
                }
                v532 = *(uint128_u *)local_120;
                *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_120[16];
                *(uint128_t *)local_b8 = v532;
            }
            v533 = v526 != NULL;
            if (v522 > 0.0f && v526 != NULL) {
                v534 = sub_144da28f0(a2->f0x9c_32);
                v533 = 1;
                if ((uint8_t)v534 == 0) {
                    v535 = *(uint32_u *)local_148;
                    if (v535 == 17) {
                        sub_14191d340(a2->f0xf8_16, v526);
                    } else if (v535 == 7) {
                        sub_140019da0(*(uint32_u *)&local_b8[4], local_120);
                        sub_14111f7e0(v526, a2, *(uint32_u *)local_120, v522);
                    }
                }
            }
        } else {
            v533 = v526 != NULL;
        }
        if (v423->f0x4c0_64 == 0) {
            v536 = *(uint32_u *)&g_14abbef44;
            sub_145206a00(&local_80, 0);
            v423->f0x4c0_64 = local_80;
            v423->f0x490_32 = v536;
            a1 = ((struct s_14128f0b0_0 *)(*(ptr_u *)&local_120[72]));
        }
        if (v533 == 0 || v526->f0x30_8 != 3) {
            v537 = a1->f0x7c_32;
            sub_140019da0(v537, local_120);
            if (*(uint32_u *)local_120 != 0xa7c6fe59) {
                sub_140019da0(v537, local_9c);
                if ((uint8_t)sub_140c75890(*(uint32_u *)local_9c) == 0) goto L_b376;
            }
            if ((v423->f0x14_32 >> 23) & 1) {
                v423->f0x4c8_f32 = v522 + v423->f0x4c8_f32;
                *(uint64_u *)local_150 = 0;
                v538 = 1;
                v14 = v537;
                v539 = *(uint32_u *)local_148;
                goto L_b408;
            }
        L_b376:
            sub_140019da0(v537, local_120);
            if (*(uint32_u *)local_120 != 0x4c9ef866) {
                *(uint64_u *)local_150 = 0;
                v538 = 1;
                v14 = v537;
                v539 = *(uint32_u *)local_148;
            } else {
                v539 = *(uint32_u *)local_148;
                v538 = 1;
                if ((v423->f0x2bc_8 & 4) != 0) {
                    v423->f0x4c8_f32 = v522 + v423->f0x4c8_f32;
                }
                *(uint64_u *)local_150 = 0;
                v14 = v537;
            }
        } else {
            v540 = v526->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v540) == 0) {
                v541 = (struct s_1426da030_50 *)sub_144f03110(v540);
                if (v541 == NULL) {
                    v423->f0x4d0_f32 = v522 + v423->f0x4d0_f32;
                    v14 = v540;
                    v423->f0x2bc_8 = v423->f0x2bc_8 & 0xfb;
                    goto L_b406;
                }
                v542 = v541->f0x50_32;
                if (v542 == 0x1ffff) {
                    v14 = v540;
                    *(ptr_u *)local_150 = v526;
                    v538 = 0;
                    v539 = *(uint32_u *)local_148;
                    goto L_b408;
                }
                v543 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v544 = v542 & 0x1ffff;
                v545 = *(uint32_u *)(v543->f0x28_64 + ((uint64_t)v544 << 2));
                if ((~v545 & v543->f0x30_32) != 0) {
                    v14 = v540;
                    *(ptr_u *)local_150 = v526;
                    v538 = 0;
                    v539 = *(uint32_u *)local_148;
                    goto L_b408;
                }
                if ((v545 & 0x7fe0000) != (v542 & 0xfffe0000)) {
                    v14 = v540;
                    *(ptr_u *)local_150 = v526;
                    v538 = 0;
                    v539 = *(uint32_u *)local_148;
                    goto L_b408;
                }
                v546 = (void *)v543->f0x0_64;
                if (v546 == NULL) {
                    v14 = v540;
                    *(ptr_u *)local_150 = v526;
                    v538 = 0;
                    v539 = *(uint32_u *)local_148;
                    goto L_b408;
                }
                v547 = *(uint32_u *)(((char *)(v546)) + v544 * v543->f0x8_32 + 156);
                if ((uint8_t)sub_144e52850(v547) == 0) {
                    v14 = v547;
                    *(ptr_u *)local_150 = v526;
                    v538 = 0;
                    v539 = *(uint32_u *)local_148;
                    goto L_b408;
                }
                v548 = v547;
                v14 = v547;
            } else {
                v548 = v540;
                v14 = v540;
            }
            if ((uint8_t)sub_144da28f0(v548) == 0) {
                v423->f0x4cc_f32 = v522 + v423->f0x4cc_f32;
                v423->f0x2bc_8 = v423->f0x2bc_8 & 0xfb;
                *(ptr_u *)local_150 = v526;
                v538 = 0;
                v539 = *(uint32_u *)local_148;
                goto L_b408;
            }
            v423->f0x4c8_64 = v_fadd32x4((uint128_t)v423->f0x4c8_64, v_shuffle32x4((uint128_t)as_u32(v522), (uint128_t)as_u32(v522), 0, 0, 0, 0));
            v423->f0x2bc_8 = v423->f0x2bc_8 | 4;
        L_b406:
            *(ptr_u *)local_150 = v526;
            v538 = 0;
            v539 = *(uint32_u *)local_148;
        }
    L_b408:
        if ((uint8_t)sub_140dbc1b0(v539, 0) != 0) {
            v423->f0x4d8_16 = v423->f0x4d8_16 + 1;
        }
        if ((a4->f0x8_8 & 4) == 0) {
            if ((uint8_t)sub_144e3fa30(*(uint32_u *)(local_130 + 156)) == 0) {
                a2 = (struct s_1426da030_1 *)local_130;
                if ((a4->f0x9_8 & 8) == 0) {
                    v424 = *(uint32_u *)local_138;
                    v521 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    goto L_b421;
                }
                if ((v423->f0x14_8 & 4) == 0) {
                    v424 = *(uint32_u *)local_138;
                    v521 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    goto L_b421;
                }
                v549 = *(uint128_t *)local_b8;
                v550 = *(ptr_u *)&local_120[88];
                *(uint64_u *)&local_120[40] = *(uint64_u *)&local_b8[16];
                *(uint128_u *)&local_120[24] = v549;
                v551 = a4->f0x10_32;
                v552 = v423->f0x520_64;
                *(ptr_u *)local_120 = a2;
                *(ptr_u *)&local_120[8] = v526;
                *(uint64_u *)&local_120[16] = *(uint64_u *)v550;
                *(uint64_u *)&local_120[48] = v552;
                *(uint32_u *)&local_120[56] = v551;
                *(uint8_t *)&local_120[60] = (*(uint8_t *)&local_120[60] & 0xf0) + 1;
                sub_141b24970(a2, ((struct s_14084ab70_1 *)(v423)));
                sub_141b93300(((struct s_141b93300_0 *)(local_120)));
                v14 = (uint64_t)local_120;
                v424 = *(uint32_u *)local_138;
                v521 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                goto L_b421;
            }
        }
        v553 = *(uint32_u *)&local_b8[4];
        v554 = (struct s_1426da030_0 *)(uint64_t)*(uint32_u *)local_b8;
        *(uint128_t *)&local_9c[4] = *(uint128_u *)&local_b8[8];
        sub_140019da0(v553, local_120);
        v555 = *(uint32_u *)local_120;
        sub_140019da0(v553, local_120);
        v556 = v555 == 0xa7c6fe59;
        if (v556 || *(uint32_u *)local_120 == 0x4c9ef866) {
            if ((uint8_t)sub_1436284c0(((struct s_1400016d0_33 *)(local_130)), 1) == 0) {
                v557 = v553;
            } else {
                if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(((char *)((void *)v423)) + 1256))) == 0) {
                    v557 = v553;
                } else {
                    v554 = (struct s_1426da030_0 *)(uint64_t)v423->f0x4e8_32;
                    v557 = v423->f0x4ec_32;
                    *(uint128_t *)&local_9c[4] = *(uint128_u *)(((char *)((void *)v423)) + 1264);
                }
                v526 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            }
        } else {
            v557 = v553;
        }
        a2 = (struct s_1426da030_1 *)local_130;
        if ((v538 | (*(uint64_u *)local_150 == (uint64_t)a2)) == 0) {
            if ((uint8_t)sub_140e21510(*(uint32_u *)(*(uint64_u *)local_150 + 156)) == 0) {
                v14 = (uint64_t)local_120;
            } else if (!(5.0f > *(float_u *)(*(uint64_u *)&local_120[72] + 64))) {
                v14 = (uint64_t)local_120;
            } else {
                v558 = a2->f0x9c_32;
                v559 = (struct s_1426da030_55 *)sub_144db7b80(v558);
                if (v559 == NULL || (v559->f0x13_8 & 0x18) == 0) {
                    v560 = (struct s_1426da030_59 *)sub_144da10f0(v558);
                    if (v560 == NULL || (v560->f0x3c5_8 & 0x40) == 0) {
                        v14 = v558;
                        goto L_b419;
                    }
                    v561 = v560->f0x3b8_32;
                    if (v561 < 1) {
                        v14 = v558;
                        goto L_b419;
                    }
                    v562 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v560)) + (v562 << 2) + 850) << 16 == 0x16e0000) break;
                        v562 = v562 + 1;
                        if ((uint64_t)v561 == v562) {
                            v14 = v558;
                            goto L_b419;
                        }
                    }
                    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
                        v14 = v558;
                        goto L_b419;
                    }
                    v14 = a2->f0x9c_32;
                } else {
                    v14 = v558;
                }
                v563 = sub_144f3aef0((uint32_t)v14);
                if (v563 != 0) {
                    sub_1414a6cf0(((void *)(v563 + 1232)), 113, *(uint32_u *)&g_14abbef40, ((struct s_1400016d0_33 *)(*(uint64_u *)local_150)), 0xffffffff);
                }
            }
        } else {
            v14 = (uint64_t)local_120;
        }
    L_b419:
        v564 = *(uint128_t *)&local_9c[4];
        a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
        v565 = *(ptr_u *)&local_120[88];
        v566 = v423->f0x520_64;
        v567 = a4->f0x10_32;
        v568 = a4->f0x9_8;
        v569 = a4->f0xb_8;
        *(uint32_u *)&local_120[24] = (uint32_t)(uint64_t)v554;
        *(uint32_u *)&local_120[28] = v557;
        *(uint128_u *)&local_120[32] = v564;
        *(ptr_u *)local_120 = a2;
        *(ptr_u *)&local_120[8] = v526;
        *(uint64_u *)&local_120[16] = *(uint64_u *)v565;
        *(uint64_u *)&local_120[48] = v566;
        *(uint32_u *)&local_120[56] = v567;
        v570 = *(uint8_t *)&local_120[60] & 0xf0;
        *(uint8_t *)&local_120[60] = (v556 << 2) | ((v569 >> 2) & 2) | ((v568 >> 3) & 1) | v570;
        ((void (*)(FD_ANYARGS))sub_1426de510)(local_120, v570, __noarg, __noarg);
        v424 = *(uint32_u *)local_138;
        v521 = ((uint64_t)v554 & 0xffffffffffffff00) | 1;
    } else {
        v571 = v423->f0x4ec_32;
        v572 = v423->f0x4e8_32;
        *(uint128_t *)local_b8 = *(uint128_u *)(((char *)((void *)v423)) + 1264);
        sub_140019da0(v571, local_120);
        if (*(uint32_u *)local_120 != 0) {
            if ((uint8_t)sub_1436284c0(a2, 1) != 0) {
                sub_140019da0(v571, local_120);
                v573 = *(uint128_t *)local_b8;
                v574 = *(uint64_u *)&g_14ab56e38;
                v575 = a4->f0x10_32;
                v576 = *(ptr_u *)&local_120[88];
                v577 = *(uint32_u *)local_120;
                v578 = v423->f0x520_64;
                v579 = a4->f0x9_8;
                v580 = a4->f0xb_8;
                *(uint32_u *)&local_120[24] = v572;
                *(uint32_u *)&local_120[28] = v571;
                v581 = (v580 >> 2) & 2;
                v582 = (v579 >> 3) & 1;
                *(uint128_u *)&local_120[32] = v573;
                *(ptr_u *)local_120 = a2;
                *(uint64_u *)&local_120[8] = v574;
                *(uint64_u *)&local_120[16] = *(uint64_u *)v576;
                *(uint64_u *)&local_120[48] = v578;
                *(uint32_u *)&local_120[56] = v575;
                *(uint8_t *)&local_120[60] = ((v577 == 0xa7c6fe59) << 2) | v581 | v582 | (*(uint8_t *)&local_120[60] & 0xf0);
                ((void (*)(FD_ANYARGS))sub_1426de510)(local_120, v582, v581);
            }
        }
        if ((uint8_t)sub_140dbc1b0(*(uint32_u *)local_148, 0) == 0) {
            v14 = (uint64_t)local_120;
            *(uint64_u *)local_150 = 0;
            v521 = 0;
            v522 = 0.0f;
        } else {
            v14 = (uint64_t)local_120;
            v423->f0x4d8_16 = v423->f0x4d8_16 + 1;
            *(uint64_u *)local_150 = 0;
            v521 = 0;
            v522 = 0.0f;
        }
    }
L_b421:
    if ((uint8_t)v424 != 0) {
        v583 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v584 = v423->f0x2be_16;
        v585 = rol64(0xfffffffffffffffe, v584 & 0x3f);
        v586 = ((char *)((void *)v583)) + ((uint32_t)v584 >> 6 << 3);
        v587 = ((char *)(v586)) + 5016;
        *(uint64_u *)v587 = *(uint64_u *)v587 & v585;
        v588 = ((char *)(v586)) + 5008;
        *(uint64_u *)v588 = *(uint64_u *)v588 & v585;
        *(ptr_u *)local_138 = ((char *)((void *)v583)) + 5016;
        v589 = (uint8_t)v423->f0x2be_16;
        v590 = v589 * 24;
        v591 = v590 + (uint64_t)g_14a9b3708;
        v592 = *(uint32_u *)v591;
        for (;;) {
            v593 = atomic_cas32(v591, v592, v592 & 0xfeffffff);
            v594 = v592 == v593;
            v14 = v594 ? (uint64_t)v592 : (uint64_t)v593;
            if (v592 != v593) {
                v592 = v14;
            } else {
                break;
            }
        }
        *(uint64_u *)&local_120[72] = v521;
        if (((uint32_t)v14 & 0xff0000) == 0) {
            if (((uint32_t)v14 & 0xff00) != 0) {
                v595 = *(uint32_u *)v591;
                for (;;) {
                    v596 = atomic_cas32(v591, v595, v595 & 0xffff00ff);
                    v597 = v595 == v596;
                    v598 = v597 ? (uint64_t)v595 : (uint64_t)v596;
                    if (v595 != v596) {
                        v595 = v598;
                    } else {
                        break;
                    }
                }
                v599 = (v598 >> 8) & 0xff;
                if (v599 == 0) {
                    v14 = v599;
                } else {
                    v600 = ((char *)((void *)g_14a9b3710)) + v590;
                    v601 = *(uint64_u *)v600;
                    v602 = (uint64_t)v599 << 32;
                    *(uint64_u *)local_120 = v601;
                    for (;;) {
                        if (v601 < 0) {
                            if ((uint8_t)sub_1400062d0(v600, v599, local_120) != 0) {
                                v14 = v599;
                                break;
                            }
                            v601 = *(uint64_u *)local_120;
                        } else {
                            v603 = atomic_cas64((uint64_t)v600, (uint64_t)v601, v601 + v602);
                            v604 = v601 == v603;
                            v601 = v604 ? v601 : v603;
                            if (*(uint64_u *)local_120 == (uint64_t)v601) {
                                v14 = v599;
                                break;
                            }
                            *(uint64_u *)local_120 = v601;
                        }
                    }
                }
            }
        } else {
            v605 = ((char *)((void *)g_14a9b3718)) + v590;
            v14 = (uint32_t)v14 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v14 & 0xff0000) == 0) break;
                v606 = atomic_cas32(v591, (uint32_t)v14, (uint32_t)(v14 - 0x10000));
                v607 = (uint32_t)v14 == v606;
                v608 = v607 ? (uint64_t)(uint32_t)v14 : (uint64_t)v606;
                v609 = (uint32_t)v14 != v606;
                if (v609) {
                    v14 = v608;
                } else {
                    v610 = *(uint64_u *)v605;
                    for (;;) {
                        *(uint64_u *)local_120 = v610;
                        for (;;) {
                            if (v610 > -1) {
                                v611 = atomic_cas64((uint64_t)v605, (uint64_t)v610, (uint64_t)(v610 + 4294967296));
                                v612 = v610 == v611;
                                v610 = v612 ? v610 : v611;
                                if (*(uint64_u *)local_120 == (uint64_t)v610) goto break_b436;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v605, 1, local_120) != 0) goto break_b436;
                            v610 = *(uint64_u *)local_120;
                        }
                    }
                }
            break_b436:
                if (!v609) break;
            }
        }
        v613 = v423->f0x2bf_8;
        v614 = v423->f0x2be_8;
        v615 = (uint64_t)v613 - 1;
        v616 = ((uint32_t)v613 << 8) | v614;
        v617 = atomic_cas16((uint64_t)&v423->f0x2be_8, (uint16_t)v616, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v615 == 0) | v614) | ((uint32_t)(uint8_t)v615 << 8)));
        v618 = (uint16_t)v616 == v617;
        v619 = v618 ? (uint64_t)v616 : ((uint64_t)v616 & 0xffffffffffff0000) | v617;
        a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
        v521 = *(uint64_u *)&local_120[72];
        if (v618) {
            v620 = v615;
        } else {
            for (;;) {
                v621 = (uint8_t)(v619 >> 8) - 1;
                v622 = atomic_cas16((uint64_t)&v423->f0x2be_8, (uint16_t)v619, (uint16_t)(((uint8_t)(v619 >> 8) == 1 ? 255 : (uint32_t)v619 & 0xff) | ((uint32_t)v621 << 8)));
                v623 = (uint16_t)v619 == v622;
                if ((uint16_t)v619 != v622) {
                    v619 = v623 ? v619 : (v619 & 0xffffffffffff0000) | v622;
                } else {
                    v620 = v621;
                    break;
                }
            }
        }
        v624 = *(uint32_u *)&local_120[64];
        if (v620 == 0) {
            v625 = v589 << 32;
            v626 = *(uint16_u *)&g_14a9b3dac;
            v627 = *(uint16_u *)&g_14a9b3dae;
            v628 = *(uint32_u *)&g_14a9b3da8;
            do {
                v629 = v626;
                *(uint16_u *)(g_14a9b3d20 + (v589 << 1)) = v626;
                v630 = (uint32_t)v628;
                v631 = (v629 << 32) | ((uint64_t)v627 << 48) | v630;
                v632 = atomic_cas64((uint64_t)&g_14a9b3da8, v631, (v629 << 48) | v625 | v630);
                v633 = v631 == v632;
                v628 = v633 ? v631 : v632;
                v626 = v628 >> 32;
                v627 = v628 >> 48;
            } while (v631 != v632);
        }
        if (v624 != 0) {
            a2 = (struct s_1426da030_1 *)local_130;
        } else {
            v634 = v423->f0x2bf_8;
            v635 = v423->f0x2be_8;
            v636 = ((uint32_t)v634 << 8) | v635;
            v637 = atomic_cas16((uint64_t)&v423->f0x2be_8, (uint16_t)v636, (uint16_t)(((uint32_t)(uint8_t)(v634 + 1) << 8) | v635));
            v638 = (uint16_t)v636 == v637;
            if (v638) {
                v639 = v634;
                v640 = v635;
            } else {
                v641 = v638 ? (uint64_t)v636 : ((uint64_t)v636 & 0xffffffffffff0000) | v637;
                for (;;) {
                    v642 = atomic_cas16((uint64_t)&v423->f0x2be_8, (uint16_t)v641, (uint16_t)((uint32_t)v641 + 256));
                    v643 = (uint16_t)v641 == v642;
                    if ((uint16_t)v641 != v642) {
                        v641 = v643 ? v641 : (v641 & 0xffffffffffff0000) | v642;
                    } else {
                        break;
                    }
                }
                v639 = (uint32_t)v641 >> 8;
                v640 = v641;
            }
            if (v639 == 0) {
                for (;;) {
                continue_1426dc489:
                    v644 = *(uint64_u *)&g_14a9b3da8;
                    v645 = v644 >> 32;
                    if ((uint16_t)(v644 >> 32) == 64) continue;
                    v646 = v644 >> 48;
                    v647 = (uint32_t)(v644 + 1) | ((v646 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v646 << 1)) << 48));
                    v648 = atomic_cas64((uint64_t)&g_14a9b3da8, v644, v647);
                    v649 = v644 == v648;
                    if (!v649) {
                        v650 = v649 ? v644 : v648;
                        for (;;) {
                            v645 = v650 >> 32;
                            if ((uint16_t)(v650 >> 32) == 64) goto continue_1426dc489;
                            v651 = v650 >> 48;
                            v652 = (uint32_t)(v650 + 1) | ((v651 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v651 << 1)) << 48));
                            v653 = atomic_cas64((uint64_t)&g_14a9b3da8, v650, v652);
                            v654 = v650 == v653;
                            if (v650 != v653) {
                                v650 = v654 ? v650 : v653;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v645 <= 63) break;
                }
                v655 = (uint8_t)v645;
                v656 = v655 | 0x100;
                v657 = (uint32_t)v640 | 0x100;
                for (;;) {
                    v658 = atomic_cas16((uint64_t)&v423->f0x2be_8, (uint16_t)v657, v656);
                    v659 = (uint16_t)v657 == v658;
                    v657 = v659 ? v657 : (v657 & 0xffffffffffff0000) | v658;
                    if (v659) break;
                    v656 = ((uint32_t)v657 & 0xffffff00) | v655;
                }
                v640 = v645;
            } else {
                for (; v640 == 255; v640 = v423->f0x2be_16) {
                }
            }
            v660 = (uint64_t)v640 * 24;
            v661 = v660 + (uint64_t)g_14a9b3708;
            v662 = ((char *)((void *)g_14a9b3710)) + v660;
            v663 = *(uint32_u *)v661;
            for (;;) {
            continue_b481:
                v14 = v663;
                if ((v663 & 0x1ff0000) == 0) {
                    v664 = atomic_cas32(v661, v663, v663 + 1);
                    v665 = v663 == v664;
                    if (v663 == v664) break;
                    v663 = v665 ? v14 : (uint64_t)v664;
                } else {
                    v666 = atomic_cas32(v661, v663, v663 + 256);
                    v667 = v663 == v666;
                    if (v663 != v666) {
                        v663 = v667 ? v14 : (uint64_t)v666;
                        continue;
                    }
                    v668 = ((uint32_t)*(uint64_u *)v662 >> 7) & 0xffffff;
                    v669 = *(uint64_u *)v662;
                    v670 = v668;
                    while (v670 != 0) {
                        if (v669 < 4294967296) {
                            pause();
                            v669 = *(uint64_u *)v662;
                        } else {
                            v671 = atomic_cas64((uint64_t)v662, (uint64_t)v669, (uint64_t)(v669 + -4294967296));
                            v672 = v669 == v671;
                            v673 = v672 ? v669 : v671;
                            if (v669 == v673) {
                                v663 = v14;
                                goto continue_b481;
                            }
                            v669 = v673;
                        }
                        v670 = v670 - 1;
                    }
                    v674 = *(uint64_u *)v662;
                    do {
                        *(uint64_u *)local_120 = v674;
                        for (; v674 <= 4294967295; v674 = *(uint64_u *)local_120) {
                            if ((uint8_t)sub_140006180(v662, 1, local_120) != 0) {
                                v663 = v14;
                                goto continue_b481;
                            }
                        }
                        v675 = atomic_cas64((uint64_t)v662, (uint64_t)v674, (uint64_t)(v674 + -4294967296));
                        v676 = v674 == v675;
                        v674 = v676 ? v674 : v675;
                    } while (*(uint64_u *)local_120 != (uint64_t)v674);
                    v663 = v14;
                }
            }
            a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
            v677 = *(uint64_u *)local_138 + ((uint64_t)((uint32_t)v640 >> 6) << 3);
            *(uint64_u *)v677 = *(uint64_u *)v677 | ((uint64_t)1 << (v640 & 0x3f));
            a2 = (struct s_1426da030_1 *)local_130;
        }
    }
    v678 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
    if ((uint8_t)v521 == 0) {
        return;
    }
    if (v678 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v679 = *(uint8_t *)*(uint64_u *)&local_120[96];
        v680 = (struct s_1426da030_58 *)sub_144f3aef0(v678->f0x9c_32);
        v681 = (v680 != NULL) & v679;
        v682 = (v521 & 0xffffffffffffff00) | v681;
        if (v681 != 1) {
            v683 = 0;
        } else {
            v684 = v680->f0xab4_16;
            v685 = (v14 & 0xffffffffffffff00) | 1;
            v686 = (uint64_t)v684 & 0xff;
            if (v686 != 255) {
                v687 = (uint64_t)((uint32_t)v686 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v687 + 5008) >> ((uint64_t)v684 & 0x3f)) & 1) {
                    v682 = 0;
                    v683 = 0;
                    goto L_b550;
                }
                v688 = (uint64_t)1 << ((uint8_t)v684 & 0x3f);
                v689 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v690 = *(uint64_u *)(((char *)((void *)v689)) + v687 + 5016);
                if ((v690 & v688) != 0) {
                    *(uint32_u *)&local_120[64] = v682;
                    *(uint64_u *)(((char *)((void *)v689)) + 5016 + v687) = ~v688 & v690;
                    v691 = (uint8_t)v680->f0xab4_16;
                    v692 = v691 * 24;
                    v693 = v692 + (uint64_t)g_14a9b3708;
                    v694 = atomic_add32(v693, 0xffffffff);
                    v695 = v694 - 1;
                    if ((uint8_t)v695 == 0) {
                        if ((v695 & 0xff0000) == 0) {
                            if ((v695 & 0xff00) != 0) {
                                v696 = *(uint32_u *)v693;
                                for (;;) {
                                    v697 = atomic_cas32(v693, v696, v696 & 0xffff00ff);
                                    v698 = v696 == v697;
                                    v699 = v698 ? (uint64_t)v696 : (uint64_t)v697;
                                    if (v696 != v697) {
                                        v696 = v699;
                                    } else {
                                        break;
                                    }
                                }
                                v700 = (v699 >> 8) & 0xff;
                                if (v700 != 0) {
                                    v701 = ((char *)((void *)g_14a9b3710)) + v692;
                                    v702 = *(uint64_u *)v701;
                                    v703 = (uint64_t)v700 << 32;
                                    *(uint64_u *)local_120 = v702;
                                    for (;;) {
                                        if (v702 < 0) {
                                            if ((uint8_t)sub_1400062d0(v701, v700, local_120) != 0) break;
                                            v702 = *(uint64_u *)local_120;
                                        } else {
                                            v704 = atomic_cas64((uint64_t)v701, (uint64_t)v702, v702 + v703);
                                            v705 = v702 == v704;
                                            v702 = v705 ? v702 : v704;
                                            if (*(uint64_u *)local_120 == (uint64_t)v702) break;
                                            *(uint64_u *)local_120 = v702;
                                        }
                                    }
                                }
                            }
                        } else {
                            v706 = ((char *)((void *)g_14a9b3718)) + v692;
                            v707 = v695;
                            for (;;) {
                                if (((uint32_t)v707 & 0xff0000) == 0) break;
                                v708 = atomic_cas32(v693, (uint32_t)v707, (uint32_t)(v707 - 0x10000));
                                v709 = (uint32_t)v707 == v708;
                                v710 = v709 ? (uint64_t)(uint32_t)v707 : (uint64_t)v708;
                                v711 = (uint32_t)v707 != v708;
                                if (v711) {
                                    v707 = v710;
                                } else {
                                    v712 = *(uint64_u *)v706;
                                    for (;;) {
                                        *(uint64_u *)local_120 = v712;
                                        for (;;) {
                                            if (v712 > -1) {
                                                v713 = atomic_cas64((uint64_t)v706, (uint64_t)v712, (uint64_t)(v712 + 4294967296));
                                                v714 = v712 == v713;
                                                v712 = v714 ? v712 : v713;
                                                if (*(uint64_u *)local_120 == (uint64_t)v712) goto break_b686;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v706, 1, local_120) != 0) goto break_b686;
                                            v712 = *(uint64_u *)local_120;
                                        }
                                    }
                                }
                            break_b686:
                                if (!v711) break;
                            }
                        }
                    }
                    v715 = v680->f0xab5_8;
                    v716 = v680->f0xab4_8;
                    v717 = (uint64_t)v715 - 1;
                    v718 = ((uint32_t)v715 << 8) | v716;
                    v719 = atomic_cas16((uint64_t)&v680->f0xab4_8, (uint16_t)v718, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v717 == 0) | v716) | ((uint32_t)(uint8_t)v717 << 8)));
                    v720 = (uint16_t)v718 == v719;
                    v721 = v720 ? (uint64_t)v718 : ((uint64_t)v718 & 0xffffffffffff0000) | v719;
                    if (v720) {
                        v722 = v717;
                    } else {
                        for (;;) {
                            v723 = (uint8_t)(v721 >> 8) - 1;
                            v724 = atomic_cas16((uint64_t)&v680->f0xab4_8, (uint16_t)v721, (uint16_t)(((uint8_t)(v721 >> 8) == 1 ? 255 : (uint32_t)v721 & 0xff) | ((uint32_t)v723 << 8)));
                            v725 = (uint16_t)v721 == v724;
                            if ((uint16_t)v721 != v724) {
                                v721 = v725 ? v721 : (v721 & 0xffffffffffff0000) | v724;
                            } else {
                                v722 = v723;
                                break;
                            }
                        }
                    }
                    v682 = *(uint32_u *)&local_120[64];
                    if (v722 == 0) {
                        v726 = v691 << 32;
                        v727 = *(uint16_u *)&g_14a9b3dac;
                        v728 = *(uint16_u *)&g_14a9b3dae;
                        v729 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v730 = v727;
                            *(uint16_u *)(g_14a9b3d20 + (v691 << 1)) = v727;
                            v731 = (uint32_t)v729;
                            v732 = (v730 << 32) | ((uint64_t)v728 << 48) | v731;
                            v733 = atomic_cas64((uint64_t)&g_14a9b3da8, v732, (v730 << 48) | v726 | v731);
                            v734 = v732 == v733;
                            v729 = v734 ? v732 : v733;
                            v727 = v729 >> 32;
                            v728 = v729 >> 48;
                        } while (v732 != v733);
                    }
                    v685 = 0;
                }
            }
            v735 = v680->f0xab5_8;
            v736 = v680->f0xab4_8;
            v737 = ((uint32_t)v735 << 8) | v736;
            v738 = atomic_cas16((uint64_t)&v680->f0xab4_8, (uint16_t)v737, (uint16_t)(((uint32_t)(uint8_t)(v735 + 1) << 8) | v736));
            v739 = (uint16_t)v737 == v738;
            if (v739) {
                v740 = v735;
                v741 = v736;
            } else {
                v742 = v739 ? (uint64_t)v737 : ((uint64_t)v737 & 0xffffffffffff0000) | v738;
                for (;;) {
                    v743 = atomic_cas16((uint64_t)&v680->f0xab4_8, (uint16_t)v742, (uint16_t)((uint32_t)v742 + 256));
                    v744 = (uint16_t)v742 == v743;
                    if ((uint16_t)v742 != v743) {
                        v742 = v744 ? v742 : (v742 & 0xffffffffffff0000) | v743;
                    } else {
                        break;
                    }
                }
                v740 = (uint32_t)v742 >> 8;
                v741 = v742;
            }
            *(uint32_u *)&local_120[72] = v685;
            *(uint32_u *)&local_120[64] = v682;
            if (v740 != 0) {
                for (; v741 == 255; v741 = v680->f0xab4_16) {
                }
            } else {
                for (;;) {
                continue_1426dc718:
                    v745 = *(uint64_u *)&g_14a9b3da8;
                    v746 = v745 >> 32;
                    if ((uint16_t)(v745 >> 32) == 64) continue;
                    v747 = v745 >> 48;
                    v748 = (uint32_t)(v745 + 1) | ((v747 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v747 << 1)) << 48));
                    v749 = atomic_cas64((uint64_t)&g_14a9b3da8, v745, v748);
                    v750 = v745 == v749;
                    if (!v750) {
                        v751 = v750 ? v745 : v749;
                        for (;;) {
                            v746 = v751 >> 32;
                            if ((uint16_t)(v751 >> 32) == 64) goto continue_1426dc718;
                            v752 = v751 >> 48;
                            v753 = (uint32_t)(v751 + 1) | ((v752 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v752 << 1)) << 48));
                            v754 = atomic_cas64((uint64_t)&g_14a9b3da8, v751, v753);
                            v755 = v751 == v754;
                            if (v751 != v754) {
                                v751 = v755 ? v751 : v754;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v746 <= 63) break;
                }
                v756 = (uint8_t)v746;
                v757 = v756 | 0x100;
                v758 = (uint32_t)v741 | 0x100;
                for (;;) {
                    v759 = atomic_cas16((uint64_t)&v680->f0xab4_8, (uint16_t)v758, v757);
                    v760 = (uint16_t)v758 == v759;
                    v758 = v760 ? v758 : (v758 & 0xffffffffffff0000) | v759;
                    if (v760) break;
                    v757 = ((uint32_t)v758 & 0xffffff00) | v756;
                }
                v741 = v746;
            }
            v761 = (uint64_t)v741 * 24;
            v762 = v761 + (uint64_t)g_14a9b3708;
            v763 = ((char *)((void *)g_14a9b3718)) + v761;
            v764 = *(uint32_u *)v762;
            for (;;) {
            continue_b532:
                if ((v764 & 0x10000ff) == 0) {
                    v765 = atomic_cas32(v762, v764, v764 | 0x1000000);
                    v766 = v764 == v765;
                    if (v764 == v765) break;
                    v764 = v766 ? (uint64_t)v764 : (uint64_t)v765;
                } else {
                    v767 = v764;
                    v768 = atomic_cas32(v762, v764, v764 + 0x10000);
                    v769 = v764 == v768;
                    if (v764 != v768) {
                        v764 = v769 ? v767 : (uint64_t)v768;
                        continue;
                    }
                    v770 = ((uint32_t)*(uint64_u *)v763 >> 7) & 0xffffff;
                    v771 = *(uint64_u *)v763;
                    v772 = v770;
                    while (v772 != 0) {
                        if (v771 < 4294967296) {
                            pause();
                            v771 = *(uint64_u *)v763;
                        } else {
                            v773 = atomic_cas64((uint64_t)v763, (uint64_t)v771, (uint64_t)(v771 + -4294967296));
                            v774 = v771 == v773;
                            v775 = v774 ? v771 : v773;
                            if (v771 == v775) {
                                v764 = v767;
                                goto continue_b532;
                            }
                            v771 = v775;
                        }
                        v772 = v772 - 1;
                    }
                    v776 = *(uint64_u *)v763;
                    do {
                        *(uint64_u *)local_120 = v776;
                        for (; v776 <= 4294967295; v776 = *(uint64_u *)local_120) {
                            if ((uint8_t)sub_140006180(v763, 1, local_120) != 0) {
                                v764 = v767;
                                goto continue_b532;
                            }
                        }
                        v777 = atomic_cas64((uint64_t)v763, (uint64_t)v776, (uint64_t)(v776 + -4294967296));
                        v778 = v776 == v777;
                        v776 = v778 ? v776 : v777;
                    } while (*(uint64_u *)local_120 != (uint64_t)v776);
                    v764 = v767;
                }
            }
            v678 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
            v683 = *(uint32_u *)&local_120[72];
            v682 = *(uint32_u *)&local_120[64];
            v779 = (uint64_t)1 << (v741 & 0x3f);
            v780 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v741 >> 6 << 3);
            v781 = (void *)(v780 + 5016);
            *(uint64_u *)v781 = *(uint64_u *)v781 | v779;
            v782 = (void *)(v780 + 5008);
            *(uint64_u *)v782 = *(uint64_u *)v782 | v779;
            a2 = (struct s_1426da030_1 *)local_130;
        }
        if (v680 != NULL) {
        L_b550:
            v783 = *(uint8_t *)(*(uint64_u *)&local_120[80] + 8);
            if ((v783 & 4) != 0) {
                sub_145478af0(((char *)((void *)v680)) + 16, 94, *(uint32_u *)&g_14abbef40);
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14041bb10)(v678->f0x9c_32, 94)   == 0) goto L_b558;
                v784 = ((int8_t (*)(FD_ANYARGS))sub_1403dc100)(a2->f0x9c_32, 94);
                v785 = 68;
            } else {
                if ((v783 & 0x20) == 0) goto L_b558;
                sub_145478af0(((char *)((void *)v680)) + 16, 193, *(uint32_u *)&g_14abbef40);
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14041bb10)(v678->f0x9c_32, 193)   == 0) goto L_b558;
                v784 = ((int8_t (*)(FD_ANYARGS))sub_1403dc100)(a2->f0x9c_32, 193);
                v785 = 69;
            }
            if ((uint8_t)v784 != 0) {
                sub_1414a6cf0(((char *)((void *)v680)) + 1232, v785, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
            }
        L_b558:
            if ((uint8_t)v682 != 0) {
                *(uint32_u *)&local_120[72] = v683;
                v786 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v787 = v680->f0xab4_16;
                v788 = rol64(0xfffffffffffffffe, v787 & 0x3f);
                v789 = ((char *)((void *)v786)) + ((uint32_t)v787 >> 6 << 3);
                v790 = ((char *)(v789)) + 5016;
                *(uint64_u *)v790 = *(uint64_u *)v790 & v788;
                v791 = ((char *)(v789)) + 5008;
                *(uint64_u *)v791 = *(uint64_u *)v791 & v788;
                *(ptr_u *)&local_120[64] = ((char *)((void *)v786)) + 5016;
                v792 = (uint8_t)v680->f0xab4_16;
                v793 = v792 * 24;
                v794 = v793 + (uint64_t)g_14a9b3708;
                v795 = *(uint32_u *)v794;
                for (;;) {
                    v796 = atomic_cas32(v794, v795, v795 & 0xfeffffff);
                    v797 = v795 == v796;
                    v798 = v797 ? (uint64_t)v795 : (uint64_t)v796;
                    if (v795 != v796) {
                        v795 = v798;
                    } else {
                        break;
                    }
                }
                if ((v798 & 0xff0000) == 0) {
                    if ((v798 & 0xff00) != 0) {
                        v799 = *(uint32_u *)v794;
                        for (;;) {
                            v800 = atomic_cas32(v794, v799, v799 & 0xffff00ff);
                            v801 = v799 == v800;
                            v802 = v801 ? (uint64_t)v799 : (uint64_t)v800;
                            if (v799 != v800) {
                                v799 = v802;
                            } else {
                                break;
                            }
                        }
                        v803 = (v802 >> 8) & 0xff;
                        if (v803 != 0) {
                            v804 = ((char *)((void *)g_14a9b3710)) + v793;
                            v805 = *(uint64_u *)v804;
                            v806 = (uint64_t)v803 << 32;
                            *(uint64_u *)local_120 = v805;
                            for (;;) {
                                if (v805 < 0) {
                                    if ((uint8_t)sub_1400062d0(v804, v803, local_120) != 0) break;
                                    v805 = *(uint64_u *)local_120;
                                } else {
                                    v807 = atomic_cas64((uint64_t)v804, (uint64_t)v805, v805 + v806);
                                    v808 = v805 == v807;
                                    v805 = v808 ? v805 : v807;
                                    if (*(uint64_u *)local_120 == (uint64_t)v805) break;
                                    *(uint64_u *)local_120 = v805;
                                }
                            }
                        }
                    }
                } else {
                    v809 = ((char *)((void *)g_14a9b3718)) + v793;
                    v810 = v798 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v810 & 0xff0000) == 0) break;
                        v811 = atomic_cas32(v794, (uint32_t)v810, (uint32_t)(v810 - 0x10000));
                        v812 = (uint32_t)v810 == v811;
                        v813 = v812 ? (uint64_t)(uint32_t)v810 : (uint64_t)v811;
                        v814 = (uint32_t)v810 != v811;
                        if (v814) {
                            v810 = v813;
                        } else {
                            v815 = *(uint64_u *)v809;
                            for (;;) {
                                *(uint64_u *)local_120 = v815;
                                for (;;) {
                                    if (v815 > -1) {
                                        v816 = atomic_cas64((uint64_t)v809, (uint64_t)v815, (uint64_t)(v815 + 4294967296));
                                        v817 = v815 == v816;
                                        v815 = v817 ? v815 : v816;
                                        if (*(uint64_u *)local_120 == (uint64_t)v815) goto break_b573;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v809, 1, local_120) != 0) goto break_b573;
                                    v815 = *(uint64_u *)local_120;
                                }
                            }
                        }
                    break_b573:
                        if (!v814) break;
                    }
                }
                v818 = v680->f0xab5_8;
                v819 = v680->f0xab4_8;
                v820 = (uint64_t)v818 - 1;
                v821 = ((uint32_t)v818 << 8) | v819;
                v822 = atomic_cas16((uint64_t)&v680->f0xab4_8, (uint16_t)v821, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v820 == 0) | v819) | ((uint32_t)(uint8_t)v820 << 8)));
                v823 = (uint16_t)v821 == v822;
                v824 = v823 ? (uint64_t)v821 : ((uint64_t)v821 & 0xffffffffffff0000) | v822;
                v678 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
                if (v823) {
                    v825 = v820;
                } else {
                    for (;;) {
                        v826 = (uint8_t)(v824 >> 8) - 1;
                        v827 = atomic_cas16((uint64_t)&v680->f0xab4_8, (uint16_t)v824, (uint16_t)(((uint8_t)(v824 >> 8) == 1 ? 255 : (uint32_t)v824 & 0xff) | ((uint32_t)v826 << 8)));
                        v828 = (uint16_t)v824 == v827;
                        if ((uint16_t)v824 != v827) {
                            v824 = v828 ? v824 : (v824 & 0xffffffffffff0000) | v827;
                        } else {
                            v825 = v826;
                            break;
                        }
                    }
                }
                a2 = (struct s_1426da030_1 *)local_130;
                v829 = *(uint32_u *)&local_120[72];
                if (v825 == 0) {
                    v830 = v792 << 32;
                    v831 = *(uint16_u *)&g_14a9b3dac;
                    v832 = *(uint16_u *)&g_14a9b3dae;
                    v833 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v834 = v831;
                        *(uint16_u *)(g_14a9b3d20 + (v792 << 1)) = v831;
                        v835 = (uint32_t)v833;
                        v836 = (v834 << 32) | ((uint64_t)v832 << 48) | v835;
                        v837 = atomic_cas64((uint64_t)&g_14a9b3da8, v836, (v834 << 48) | v830 | v835);
                        v838 = v836 == v837;
                        v833 = v838 ? v836 : v837;
                        v831 = v833 >> 32;
                        v832 = v833 >> 48;
                    } while (v836 != v837);
                }
                if (v829 == 0) {
                    v839 = v680->f0xab5_8;
                    v840 = v680->f0xab4_8;
                    v841 = ((uint32_t)v839 << 8) | v840;
                    v842 = atomic_cas16((uint64_t)&v680->f0xab4_8, (uint16_t)v841, (uint16_t)(((uint32_t)(uint8_t)(v839 + 1) << 8) | v840));
                    v843 = (uint16_t)v841 == v842;
                    if (v843) {
                        v844 = v839;
                        v845 = v840;
                    } else {
                        v846 = v843 ? (uint64_t)v841 : ((uint64_t)v841 & 0xffffffffffff0000) | v842;
                        for (;;) {
                            v847 = atomic_cas16((uint64_t)&v680->f0xab4_8, (uint16_t)v846, (uint16_t)((uint32_t)v846 + 256));
                            v848 = (uint16_t)v846 == v847;
                            if ((uint16_t)v846 != v847) {
                                v846 = v848 ? v846 : (v846 & 0xffffffffffff0000) | v847;
                            } else {
                                break;
                            }
                        }
                        v844 = (uint32_t)v846 >> 8;
                        v845 = v846;
                    }
                    if (v844 == 0) {
                        for (;;) {
                        continue_1426dce70:
                            v849 = *(uint64_u *)&g_14a9b3da8;
                            v850 = v849 >> 32;
                            if ((uint16_t)(v849 >> 32) == 64) continue;
                            v851 = v849 >> 48;
                            v852 = (uint32_t)(v849 + 1) | ((v851 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v851 << 1)) << 48));
                            v853 = atomic_cas64((uint64_t)&g_14a9b3da8, v849, v852);
                            v854 = v849 == v853;
                            if (!v854) {
                                v855 = v854 ? v849 : v853;
                                for (;;) {
                                    v850 = v855 >> 32;
                                    if ((uint16_t)(v855 >> 32) == 64) goto continue_1426dce70;
                                    v856 = v855 >> 48;
                                    v857 = (uint32_t)(v855 + 1) | ((v856 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v856 << 1)) << 48));
                                    v858 = atomic_cas64((uint64_t)&g_14a9b3da8, v855, v857);
                                    v859 = v855 == v858;
                                    if (v855 != v858) {
                                        v855 = v859 ? v855 : v858;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v850 <= 63) break;
                        }
                        v860 = (uint8_t)v850;
                        v861 = v860 | 0x100;
                        v862 = (uint32_t)v845 | 0x100;
                        for (;;) {
                            v863 = atomic_cas16((uint64_t)&v680->f0xab4_8, (uint16_t)v862, v861);
                            v864 = (uint16_t)v862 == v863;
                            v862 = v864 ? v862 : (v862 & 0xffffffffffff0000) | v863;
                            if (v864) break;
                            v861 = ((uint32_t)v862 & 0xffffff00) | v860;
                        }
                        v845 = v850;
                    } else {
                        for (; v845 == 255; v845 = v680->f0xab4_16) {
                        }
                    }
                    v865 = (uint64_t)v845 * 24;
                    v866 = v865 + (uint64_t)g_14a9b3708;
                    v867 = ((char *)((void *)g_14a9b3710)) + v865;
                    v868 = *(uint32_u *)v866;
                    for (;;) {
                    continue_b618:
                        if ((v868 & 0x1ff0000) == 0) {
                            v869 = atomic_cas32(v866, v868, v868 + 1);
                            v870 = v868 == v869;
                            if (v868 == v869) break;
                            v868 = v870 ? (uint64_t)v868 : (uint64_t)v869;
                        } else {
                            v871 = v868;
                            v872 = atomic_cas32(v866, v868, v868 + 256);
                            v873 = v868 == v872;
                            if (v868 != v872) {
                                v868 = v873 ? v871 : (uint64_t)v872;
                                continue;
                            }
                            v874 = ((uint32_t)*(uint64_u *)v867 >> 7) & 0xffffff;
                            v875 = *(uint64_u *)v867;
                            v876 = v874;
                            while (v876 != 0) {
                                if (v875 < 4294967296) {
                                    pause();
                                    v875 = *(uint64_u *)v867;
                                } else {
                                    v877 = atomic_cas64((uint64_t)v867, (uint64_t)v875, (uint64_t)(v875 + -4294967296));
                                    v878 = v875 == v877;
                                    v879 = v878 ? v875 : v877;
                                    if (v875 == v879) {
                                        v868 = v871;
                                        goto continue_b618;
                                    }
                                    v875 = v879;
                                }
                                v876 = v876 - 1;
                            }
                            v880 = *(uint64_u *)v867;
                            do {
                                *(uint64_u *)local_120 = v880;
                                for (; v880 <= 4294967295; v880 = *(uint64_u *)local_120) {
                                    if ((uint8_t)sub_140006180(v867, 1, local_120) != 0) {
                                        v868 = v871;
                                        goto continue_b618;
                                    }
                                }
                                v881 = atomic_cas64((uint64_t)v867, (uint64_t)v880, (uint64_t)(v880 + -4294967296));
                                v882 = v880 == v881;
                                v880 = v882 ? v880 : v881;
                            } while (*(uint64_u *)local_120 != (uint64_t)v880);
                            v868 = v871;
                        }
                    }
                    v678 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
                    v883 = *(uint64_u *)&local_120[64] + ((uint64_t)((uint32_t)v845 >> 6) << 3);
                    *(uint64_u *)v883 = *(uint64_u *)v883 | ((uint64_t)1 << (v845 & 0x3f));
                    a2 = (struct s_1426da030_1 *)local_130;
                }
            }
        }
        v884 = sub_144e52850(v678->f0x9c_32);
        a4 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_120[80]));
        if ((uint8_t)v884 != 0) {
            if ((uint8_t)sub_1450a0e20(v678, 0) != 0) {
                sub_140dd3000(v678->f0x9c_32, 15);
            }
            if ((*(uint32_u *)local_148 > 15 || !(((uint32_t)0x8404 >> (*(uint32_u *)local_148 & 0x1f)) & 1)) && (*(uint8_t *)*(uint64_u *)&local_120[88] & 2) == 0) {
                sub_1414029f0(a2, 26, v678);
            }
        }
    }
    v885 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v885) != 0) {
        if (v522 > 0.0f || (a4->f0x8_8 & 4) != 0 || (a4->f0xa_8 & 0x10) != 0) {
            if ((uint8_t)sub_144e52860(v885) != 0) {
                sub_140dd3000(v885, 21);
            }
        }
    }
    if (v678 == NULL || (void *)v678 == a2) {
        return;
    }
    if (!(a4->f0x2c_f32 > 0.0f)) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v678->f0x9c_32) != 0) {
        sub_145e54d00(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), a2, a4, local_13a, local_121, local_139);
    }
    return;
}

void sub_1426dd4a0(struct s_1426dd960_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1426dd960(a1, ((struct s_140005a50_0 *)(((char *)(a2)) + 120))); return;
    }
    return;
}

int8_t class_1466e3500::vf2(struct s_140003340_34 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2->f0x10_32 == this->f0x10_32), 0)) {
        v1 = memcmp(((char *)((void *)a2)) + 160, ((char *)((void *)this)) + 160, 128);
        v2 = (uint32_t)v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t class_1466e3090::vf7(void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v9, v12, v13, v17;
    uint64_t v2, v10;
    struct s_1426dd4f0_32 *v3;
    void *v6, *v7, *v8, *v14, *v15, *v16;
    struct s_1426dd4f0_33 *v11;
    v256_t v18, v19, v20;

    v1 = this->f0x120_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)((void *)this)) + 160;
                    v8 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v8)), ((struct s_14007c4d0_32 *)(v7)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    v9 = this->f0x124_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    v15 = ((char *)((void *)this)) + 176;
                    v16 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v16)), ((struct s_14007c4d0_32 *)(v15)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    if (a2 == NULL) {
        v17 = 1;
    } else if ((uint32_t)a3 != 128) {
        v17 = 2;
    } else {
        v18 = *(v256_u *)(((char *)((void *)this)) + 160);
        v19 = *(v256_u *)(((char *)((void *)this)) + 192);
        v20 = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)(a2)) + 96) = *(v256_u *)(((char *)((void *)this)) + 256);
        *(v256_u *)(((char *)(a2)) + 64) = v20;
        *(v256_u *)(((char *)(a2)) + 32) = v19;
        *(v256_u *)a2 = v18;
        v17 = 0;
    }
    return v17;
}

struct class_1466e3500 *class_1466e3500::vf1()
{
    struct class_1466e3500 *v1;
    v256_t v2, v3, v4;

    v1 = (struct class_1466e3500 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1466e3500_vtbl *)((void *)&g_1466e3500));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        v3 = *(v256_u *)(((char *)((void *)this)) + 224);
        v4 = *(v256_u *)(((char *)((void *)this)) + 256);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 256) = v4;
        v1->f0x10_32 = 698;
    }
    return v1;
}

int8_t class_1466e27b0::vf2(struct s_1426dd700_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2->f0x10_32 == this->f0x10_32 && this->f0x120_32 == a2->f0x120_32), 0)) {
        v1 = this->f0xf0_32;
        v2 = v1 == a2->f0xf0_32;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t class_1466e27b0::vf7(void *a2, uint64_t a3)
{
    uint8_t v1, v2;
    uint32_t v3, v6, v7, v11, v14, v15, v19;
    uint64_t v4, v12;
    struct s_1426dd730_32 *v5;
    void *v8, *v9, *v10, *v16, *v17, *v18;
    struct s_1426dd730_33 *v13;
    v256_t v20, v21, v22;

    v1 = this->f0x128_8;
    v2 = v1;
    if ((v1 & 1) != 0) {
        v3 = this->f0x120_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)((void *)this)) + 160;
                        v10 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                        sub_1402a6520(((struct s_1400016d0_33 *)(v10)), ((struct s_14007c4d0_32 *)(v9)), 2);
                        v2 = this->f0x128_8;
                        a3 = (uint32_t)a3;
                    }
                }
            }
        }
    }
    if ((v2 & 2) != 0) {
        v11 = this->f0x124_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22 && (v15 = v13->f0x30_32, (v14 & v15) == v15)) {
                    v16 = (void *)v13->f0x0_64;
                    if (v16 != NULL) {
                        v17 = ((char *)((void *)this)) + 176;
                        v18 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
                        sub_1402a6520(((struct s_1400016d0_33 *)(v18)), ((struct s_14007c4d0_32 *)(v17)), 2);
                        a3 = (uint32_t)a3;
                    }
                }
            }
        }
    }
    if (a2 == NULL) {
        v19 = 1;
    } else if ((uint32_t)a3 != 128) {
        v19 = 2;
    } else {
        v20 = *(v256_u *)(((char *)((void *)this)) + 160);
        v21 = *(v256_u *)(((char *)((void *)this)) + 192);
        v22 = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)(a2)) + 96) = *(v256_u *)(((char *)((void *)this)) + 256);
        *(v256_u *)(((char *)(a2)) + 64) = v22;
        *(v256_u *)(((char *)(a2)) + 32) = v21;
        *(v256_u *)a2 = v20;
        v19 = 0;
    }
    return v19;
}

struct class_1466e2c20 *class_1466e2c20::vf1()
{
    struct class_1466e2c20 *v1;
    v256_t v2, v3, v4;

    v1 = (struct class_1466e2c20 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1466e2c20_vtbl *)((void *)&g_1466e2c20));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        v3 = *(v256_u *)(((char *)((void *)this)) + 224);
        v4 = *(v256_u *)(((char *)((void *)this)) + 256);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 256) = v4;
        v1->f0x10_32 = 275;
    }
    return v1;
}

void sub_1426dd960(struct s_1426dd960_0 *a1, struct s_1426dd960_1 *a2)
{
    a1->f0x68_32 = a2->f0x0_32;
    a1->f0x6c_32 = a2->f0x4_32;
    a1->f0x70_32 = a2->f0x8_32;
    return;
}

void class_146218940::vf93(struct s_1400016d0_33 *a2, void *a3)
{
    struct class_146218940 *self = this;
    uint128_t v1;
    struct s_1426dd980_33 *v2;
    uint32_t v3, v6, v7, v15, v30, v31, v39, v40, v43, v45, v47, v61, v62, v63, v64, v66, v67, v75, v84,
        v85, v102, v105, v106;
    int8_t v4, v8, v18, v56, v82, v83, v89, v90;
    struct s_1426dd980_34 *v5;
    struct s_1426dd980_37 *v9;
    bool v10, v17, v24, v29, v33, v41, v44, v49, v53, v65, v72, v76, v78, v81, v87, v92, v101;
    uint16_t v11, v13, v16, v19, v32, v35, v86, v91, v94, v95;
    uint64_t v12, v14, v20, v21, v22, v23, v25, v26, v27, v28, v34, v36, v37, v42, v55, v57, v58, v59,
        v60, v70, v74, v77, v88, v93, v96, v97, v98, v99, v100, v109;
    void *v38, *v68, *v73, *v107, *v108, *v110;
    int64_t v46, v48, v50, v51, v52, v69, v71, v79, v80;
    struct s_1426dd980_36 *v54;
    struct s_1426ddfd0_0 *v103;
    struct s_1426dd980_38 *v104;
    uint8_t local_88[32];
    uint8_t local_68[28];

    v1 = *(uint128_u *)a3;
    *(uint128_u *)&local_68[12] = *(uint128_u *)(((char *)(a3)) + 12);
    *(uint128_t *)local_68 = v1;
    v2 = (struct s_1426dd980_33 *)self->vt->vf61(self, v1);
    if (v2 == NULL || v2->f0x30_8 != 3) {
        v3 = 0x1ffff;
        v4 = 1;
        v2 = NULL;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v4 = 0;
    }
    *(uint32_u *)&local_68[24] = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v4 != 0) {
        v7 = 0;
    } else {
        v8 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v9 = (struct s_1426dd980_37 *)sub_144f3aef0(v2->f0x9c_32);
        v10 = v9 == NULL;
        if (v10 || v8 == 0) {
            if (v10) {
                v7 = 0;
            } else {
                v7 = (uint32_t)sub_1450e52e0(((char *)((void *)v9)) + 16, 45);
            }
        } else {
            v11 = v9->f0xab4_16;
            v12 = (uint64_t)v11 & 0xff;
            if (v12 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016) >> ((uint64_t)v11 & 0x3f)) & 1) {
                    v7 = (uint32_t)sub_1450e52e0(((char *)((void *)v9)) + 16, 45);
                    goto L_b52;
                }
            }
            v13 = ((uint32_t)v11 & 0xffffff00) + v12 + 256;
            v14 = v11;
            v15 = v11;
            for (;;) {
                v16 = atomic_cas16((uint64_t)&v9->f0xab4_8, (uint16_t)v14, v13);
                v17 = (uint16_t)v14 == v16;
                v14 = v17 ? v14 : (v14 & 0xffffffffffff0000) | v16;
                if (v17) break;
                v13 = (uint32_t)v14 + 256;
                v15 = v14;
            }
            *(ptr_u *)&local_88[24] = a2;
            *(ptr_u *)&local_88[16] = self;
            *(ptr_u *)&local_88[8] = v2;
            if ((uint16_t)v15 > 255) {
                if ((uint8_t)v15 != 255) {
                    v18 = v15;
                } else {
                    do {
                        v19 = v9->f0xab4_16;
                    } while ((uint8_t)v19 == 255);
                    v18 = v19;
                }
            } else {
                for (;;) {
                continue_1426ddafd:
                    v20 = *(uint64_u *)&g_14a9b3da8;
                    v18 = v20 >> 32;
                    if ((uint16_t)(v20 >> 32) == 64) continue;
                    v21 = v20 >> 48;
                    v22 = (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48));
                    v23 = atomic_cas64((uint64_t)&g_14a9b3da8, v20, v22);
                    v24 = v20 == v23;
                    if (__builtin_expect(!!(!v24), 0)) {
                        v25 = v24 ? v20 : v23;
                        for (;;) {
                            v18 = v25 >> 32;
                            if ((uint16_t)(v25 >> 32) == 64) goto continue_1426ddafd;
                            v26 = v25 >> 48;
                            v27 = (uint32_t)(v25 + 1) | ((v26 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v26 << 1)) << 48));
                            v28 = atomic_cas64((uint64_t)&g_14a9b3da8, v25, v27);
                            v29 = v25 == v28;
                            if (v25 != v28) {
                                v25 = v29 ? v25 : v28;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v18 <= 63) break;
                }
                v30 = v18;
                v31 = v15 | 0x100;
                v32 = atomic_cas16((uint64_t)&v9->f0xab4_8, (uint16_t)v31, (uint16_t)(v30 | 0x100));
                v33 = (uint16_t)v31 == v32;
                v34 = v33 ? (uint64_t)v31 : ((uint64_t)v31 & 0xffffffffffff0000) | v32;
                while (!v33) {
                    v35 = atomic_cas16((uint64_t)&v9->f0xab4_8, (uint16_t)v34, (uint16_t)(((uint32_t)v34 & 0xffffff00) | v30));
                    v33 = (uint16_t)v34 == v35;
                    v34 = v33 ? v34 : (v34 & 0xffffffffffff0000) | v35;
                }
            }
            v36 = (uint64_t)v18 * 24;
            v37 = v36 + (uint64_t)g_14a9b3708;
            v38 = ((char *)((void *)g_14a9b3710)) + v36;
            v39 = *(uint32_u *)v37;
            for (;;) {
            continue_b29:
                if (__builtin_expect(!!((v39 & 0x1ff0000) == 0), 0)) {
                    v40 = atomic_cas32(v37, v39, v39 + 1);
                    v41 = v39 == v40;
                    if (v39 == v40) break;
                    v39 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                } else {
                    v42 = v39;
                    v43 = atomic_cas32(v37, v39, v39 + 256);
                    v44 = v39 == v43;
                    if (__builtin_expect(!!(v39 != v43), 1)) {
                        v39 = v44 ? v42 : (uint64_t)v43;
                        continue;
                    }
                    v45 = ((uint32_t)*(uint64_u *)v38 >> 7) & 0xffffff;
                    v46 = *(uint64_u *)v38;
                    v47 = v45;
                    while (v47 != 0) {
                        if (__builtin_expect(!!(v46 < 4294967296), 0)) {
                            pause();
                            v46 = *(uint64_u *)v38;
                        } else {
                            v48 = atomic_cas64((uint64_t)v38, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                            v49 = v46 == v48;
                            v50 = v49 ? v46 : v48;
                            if (v46 == v50) {
                                v39 = v42;
                                goto continue_b29;
                            }
                            v46 = v50;
                        }
                        v47 = v47 - 1;
                    }
                    v51 = *(uint64_u *)v38;
                    do {
                        *(uint64_u *)local_88 = v51;
                        for (; v51 <= 4294967295; v51 = *(uint64_u *)local_88) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(v38, 1, local_88) != 0), 1)) {
                                v39 = v42;
                                goto continue_b29;
                            }
                        }
                        v52 = atomic_cas64((uint64_t)v38, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                        v53 = v51 == v52;
                        v51 = v53 ? v51 : v52;
                    } while (*(uint64_u *)local_88 != (uint64_t)v51);
                    v39 = v42;
                }
            }
            v54 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v55 = (uint64_t)v54 + ((uint64_t)((uint32_t)v18 >> 6) << 3) + 5016;
            *(uint64_u *)v55 = *(uint64_u *)v55 | ((uint64_t)1 << (v18 & 0x3f));
            v7 = (uint32_t)sub_1450e52e0(((char *)((void *)v9)) + 16, 45);
            v56 = v9->f0xab4_16;
            v57 = (uint64_t)v54 + ((uint64_t)((uint32_t)v56 >> 6) << 3) + 5016;
            *(uint64_u *)v57 = *(uint64_u *)v57 & rol64(0xfffffffffffffffe, v56 & 0x3f);
            v58 = (uint8_t)v9->f0xab4_16;
            v59 = v58 * 24;
            v60 = v59 + (uint64_t)g_14a9b3708;
            v61 = atomic_add32(v60, 0xffffffff);
            v62 = v61 - 1;
            if ((uint8_t)v62 == 0) {
                if ((v62 & 0xff0000) == 0) {
                    if ((v62 & 0xff00) != 0) {
                        v63 = *(uint32_u *)v60;
                        for (;;) {
                            v64 = atomic_cas32(v60, v63, v63 & 0xffff00ff);
                            v65 = v63 == v64;
                            v66 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                            if (v63 != v64) {
                                v63 = v66;
                            } else {
                                break;
                            }
                        }
                        v67 = (v66 >> 8) & 0xff;
                        if (v67 != 0) {
                            v68 = ((char *)((void *)g_14a9b3710)) + v59;
                            v69 = *(uint64_u *)v68;
                            v70 = (uint64_t)v67 << 32;
                            *(uint64_u *)local_88 = v69;
                            for (;;) {
                                if (v69 < 0) {
                                    if ((uint8_t)sub_1400062d0(v68, v67, local_88) != 0) break;
                                    v69 = *(uint64_u *)local_88;
                                } else {
                                    v71 = atomic_cas64((uint64_t)v68, (uint64_t)v69, v69 + v70);
                                    v72 = v69 == v71;
                                    v69 = v72 ? v69 : v71;
                                    if (*(uint64_u *)local_88 == (uint64_t)v69) break;
                                    *(uint64_u *)local_88 = v69;
                                }
                            }
                        }
                    }
                } else {
                    v73 = ((char *)((void *)g_14a9b3718)) + v59;
                    v74 = v62;
                    for (;;) {
                        if (((uint32_t)v74 & 0xff0000) == 0) break;
                        v75 = atomic_cas32(v60, (uint32_t)v74, (uint32_t)(v74 - 0x10000));
                        v76 = (uint32_t)v74 == v75;
                        v77 = v76 ? (uint64_t)(uint32_t)v74 : (uint64_t)v75;
                        v78 = (uint32_t)v74 != v75;
                        if (v78) {
                            v74 = v77;
                        } else {
                            v79 = *(uint64_u *)v73;
                            for (;;) {
                                *(uint64_u *)local_88 = v79;
                                for (;;) {
                                    if (v79 > -1) {
                                        v80 = atomic_cas64((uint64_t)v73, (uint64_t)v79, (uint64_t)(v79 + 4294967296));
                                        v81 = v79 == v80;
                                        v79 = v81 ? v79 : v80;
                                        if (*(uint64_u *)local_88 == (uint64_t)v79) goto break_b77;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v73, 1, local_88) != 0) goto break_b77;
                                    v79 = *(uint64_u *)local_88;
                                }
                            }
                        }
                    break_b77:
                        if (!v78) break;
                    }
                }
            }
            v82 = v9->f0xab5_8;
            v83 = v9->f0xab4_8;
            v84 = (uint64_t)v82 - 1;
            v85 = ((uint32_t)v82 << 8) | v83;
            v86 = atomic_cas16((uint64_t)&v9->f0xab4_8, (uint16_t)v85, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v84 == 0) | v83) | ((uint32_t)(uint8_t)v84 << 8)));
            v87 = (uint16_t)v85 == v86;
            v88 = v87 ? (uint64_t)v85 : ((uint64_t)v85 & 0xffffffffffff0000) | v86;
            if (__builtin_expect(!!(v87), 0)) {
                v89 = v84;
            } else {
                for (;;) {
                    v90 = (uint8_t)(v88 >> 8) - 1;
                    v91 = atomic_cas16((uint64_t)&v9->f0xab4_8, (uint16_t)v88, (uint16_t)(((uint8_t)(v88 >> 8) == 1 ? 255 : (uint32_t)v88 & 0xff) | ((uint32_t)v90 << 8)));
                    v92 = (uint16_t)v88 == v91;
                    if ((uint16_t)v88 != v91) {
                        v88 = v92 ? v88 : (v88 & 0xffffffffffff0000) | v91;
                    } else {
                        v89 = v90;
                        break;
                    }
                }
            }
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_88[24]));
            self = ((struct class_146218940 *)(*(ptr_u *)&local_88[16]));
            v2 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_88[8]));
            if (v89 == 0) {
                v93 = v58 << 32;
                v94 = *(uint16_u *)&g_14a9b3dac;
                v95 = *(uint16_u *)&g_14a9b3dae;
                v96 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v97 = v94;
                    *(uint16_u *)(g_14a9b3d20 + (v58 << 1)) = v94;
                    v98 = (uint32_t)v96;
                    v99 = (v97 << 32) | ((uint64_t)v95 << 48) | v98;
                    v100 = atomic_cas64((uint64_t)&g_14a9b3da8, v99, (v97 << 48) | v93 | v98);
                    v101 = v99 == v100;
                    v96 = v101 ? v99 : v100;
                    v94 = v96 >> 32;
                    v95 = v96 >> 48;
                } while (v99 != v100);
            }
        }
    }
L_b52:
    v102 = self->f0xb8_32;
    if (v102 == 0x1ffff) {
        v103 = NULL;
    } else {
        v104 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v105 = v102 & 0x1ffff;
        v106 = *(uint32_u *)(v104->f0x28_64 + ((uint64_t)v105 << 2));
        if ((~v106 & v104->f0x30_32) != 0) {
            v103 = NULL;
        } else if ((v106 & 0x7fe0000) != (v102 & 0xfffe0000)) {
            v103 = NULL;
        } else {
            v103 = (struct s_1426ddfd0_0 *)(v105 * v104->f0x8_32 + v104->f0x0_64);
        }
    }
    if ((uint8_t)sub_1426ddfd0(v103) == 0) {
        if ((uint8_t)sub_1426ddfd0(v2) == 0) {
            v107 = (void *)&g_1477b1a10;
            *(uint32_u *)&local_68[12] = *(uint32_u *)v107;
            sub_1408710a0(self, a2, ((struct s_1408710a0_2 *)(local_68)));
            return;
        }
    }
    if (v7 == 0) {
        v108 = (void *)&g_1477b1a18;
        *(uint32_u *)&local_68[12] = *(uint32_u *)v108;
        sub_1408710a0(self, a2, ((struct s_1408710a0_2 *)(local_68)));
        return;
    }
    v109 = sub_144dc06c0(v7);
    if ((uint32_t)v109 > *(uint32_u *)&g_1477b1a14) {
        v110 = (void *)&g_1477b1a18;
        *(uint32_u *)&local_68[12] = *(uint32_u *)v110;
        sub_1408710a0(self, a2, ((struct s_1408710a0_2 *)(local_68)));
        return;
    }
    sub_1408710a0(self, a2, ((struct s_1408710a0_2 *)(local_68)));
    return;
}

int32_t sub_1426ddfd0(struct s_1426ddfd0_0 *a1)
{
    struct s_1426ddfd0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1426ddfd0_32 *)sub_144f3a1d0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_140d140b0(v1->f0x8_64);
        }
    }
    return 0;
}

int32_t class_146218dc0::vf2(struct s_14102a5b0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v14, v15, v16, v18, v19;
    struct s_14123ce20_1 *v2;
    struct s_1426de000_32 *v3;
    struct s_14123ce20_0 *v7;
    struct s_1426de000_33 *v8;
    struct s_14123ce20_1 *v12;
    struct s_1426de000_34 *v13;
    struct s_1426de000_35 *v17;
    struct s_14123ce20_0 *v20;

    if (a2->f0x10_32 != this->f0x10_32) {
        return 0;
    }
    v1 = a2->f0xb8_32;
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
            v2 = (struct s_14123ce20_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = this->f0xb8_32;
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
            v7 = (struct s_14123ce20_0 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    if ((uint8_t)sub_14123ce20(v7, v2) == 0) {
        return 0;
    }
    v11 = a2->f0xbc_32;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = NULL;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = (struct s_14123ce20_1 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
        }
    }
    v16 = this->f0xbc_32;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) == 0) {
            if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                v20 = (struct s_14123ce20_0 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                return sub_14123ce20(v20, v12);
            }
        }
    }
    v20 = NULL;
    return sub_14123ce20(v20, v12);
}

int32_t class_146218dc0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v13, v15;
    uint32_t v2, v5, v6, v7, v9, v10, v11;
    struct s_1426de170_33 *v3;
    struct s_1426de170_32 *v4;
    struct s_1426de170_34 *v8;
    void *v12, *v14;
    struct s_1426de170_37 *v16;

    v1 = ((struct class_146218940 *)((struct class_146218940 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = this->f0xbc_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1426de170_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = this->f0xb8_32;
    if (v7 == 0x1ffff) {
        return 241;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    v11 = ~v10 & v8->f0x30_32;
    if (v11 != 0) {
        return 241;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return 241;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return 241;
    }
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return 65;
    }
    v13 = v9 * v8->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_144fe0120(a2, v3, 1, ((uint64_t)v11 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
        return 91;
    }
    v14 = ((char *)(v12)) + v13;
    if (v14 == a2) {
        v1 = 242;
    } else if ((void *)v3 == a2) {
        v1 = 66;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)(v14)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0), 1)) {
            v15 = sub_144ef6280(a2->f0x9c_32);
            if (__builtin_expect(!!(v15 == 0), 0)) {
                return 243;
            }
            if ((*(uint8_t *)(v15 + 20) & 0x40) == 0 && (*(uint8_t *)(v15 + 160) & 0x40) == 0) {
                return 243;
            }
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v14)) + 32) + 612)) == 0), 1)) {
                return 244;
            }
        }
        v16 = (struct s_1426de170_37 *)sub_144db7b80(*(uint32_u *)(((char *)(v14)) + 156));
        if (v16 != NULL) {
            if ((v16->f0x14_32 & 0x8000800) != 0) {
                return 245;
            }
        }
        v1 = (uint8_t)sub_14523d110(a2, ((struct s_1400016d0_33 *)(v14))) != 0 ? (uint32_t)250 : 1;
    }
    return v1;
}

int32_t class_146218dc0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426de360_32 *v1;
    int32_t v2;
    uint64_t v3, v6, v8;
    struct s_140625430_1 *v4;
    uint32_t v5, v7, v11, v12, v13;
    struct s_141289e10_2 *v9;
    struct s_1426de360_33 *v10;
    struct s_140625430_0 *v14;
    struct s_141289e10_0 *v15;

    v1 = (struct s_1426de360_32 *)sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!((v1->f0x3c1_8 & 0x40) == 0), 1)) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x18e0000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 398) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v4 = (struct s_140625430_1 *)sub_1408866d0(this);
    v5 = a2->f0x9c_32;
    v6 = sub_1452647c0(v5, v4);
    v7 = this->f0xb8_32;
    if (v7 == 0x1ffff) {
        v8 = __clobbered_r9;
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v7 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        v13 = ~v12 & v10->f0x30_32;
        if (v13 != 0) {
            v8 = v13;
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = v13;
            v9 = NULL;
        } else {
            v8 = v13;
            v9 = (struct s_141289e10_2 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    if (__builtin_expect(!!(v6 == 0), 1)) {
        v14 = (struct s_140625430_0 *)sub_144fa1860(v5);
        if ((uint8_t)sub_144fe0120(a2, v9, 1, (v8 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            if ((uint8_t)sub_140625430(v14, v4) != 0) {
                sub_140e5b7d0(a2, v4, 0, 0);
            }
        }
    }
    v15 = (struct s_141289e10_0 *)sub_144f20050(a2->f0x9c_32);
    if (v15 == NULL) {
        return 449;
    }
    sub_141289e10(v15, v4, v9);
    return 449;
}

struct class_146218dc0 *class_146218dc0::vf140()
{
    struct class_146218dc0 *v1;

    v1 = (struct class_146218dc0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146218dc0 *)(v1))->ctor(this->f0xb8_32, this->f0xbc_32);
    }
    return v1;
}

void sub_1426de510(struct s_1426de510_0 *a1)
{
    uint64_t rdi;
    uint64_t rbp;
    struct s_1426de510_33 *v1, *v15, *v22, *v135;
    uint32_t v2, v5, v8, v11, v14, v19, v20, v24, v25, v35, v37, v46, v47, v48, v49, v51, v52, v60, v69,
        v70, v89, v98, v108, v116, v117, v120, v122, v124, v145, v146, v148, v149, v150, v152, v153, v161,
        v170, v171, v192, v201, v211, v219, v220, v223, v225, v227;
    struct s_1426de510_34 *v3;
    struct s_1426de510_35 *v4, *v7, *v31;
    struct s_1426de510_36 *v6;
    uint64_t v9, v10, v21, v28, v30, v38, v39, v40, v42, v43, v44, v45, v55, v59, v62, v73, v78, v81,
        v82, v83, v84, v85, v94, v97, v99, v100, v101, v103, v104, v105, v106, v110, v113, v114, v119,
        v131, v132, v138, v142, v143, v144, v156, v160, v163, v174, v181, v184, v185, v186, v187, v188,
        v197, v200, v202, v203, v204, v206, v207, v208, v209, v213, v216, v217, v222, v235;
    struct s_1426de510_37 *v12;
    uint128_t v13;
    struct s_1426de510_39 *v16, *v179, *v234;
    struct s_1426de510_38 *v17;
    uint8_t v18, v27, v32, v34, v67, v68, v74, v75, v87, v88, v92, v93, v137, v168, v169, v175, v176,
        v180, v190, v191, v195, v196;
    struct s_144ef62d0_0 *v23;
    struct s_1426de510_41 *v26;
    struct s_1427f4230_0 *v29;
    struct s_1426de510_45 *v33;
    uint16_t v36, v71, v76, v79, v80, v90, v95, v109, v111, v172, v177, v182, v183, v193, v198, v212,
        v214;
    struct s_1426de510_44 *v41, *v136;
    bool v50, v57, v61, v63, v66, v72, v77, v86, v91, v96, v102, v107, v112, v118, v121, v126, v130, v147,
        v151, v158, v162, v164, v167, v173, v178, v189, v194, v199, v205, v210, v215, v221, v224, v229,
        v233;
    void *v53, *v58, *v115, *v133, *v134, *v139, *v140, *v141, *v154, *v159, *v218;
    int64_t v54, v56, v64, v65, v123, v125, v127, v128, v129, v155, v157, v165, v166, v226, v228, v230,
        v231, v232;
    uint32_t local_134;
    uint8_t local_130[48];
    uint8_t local_100[16];
    uint8_t local_f0[5];
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_a8;
    uint8_t local_90[41];
    uint8_t local_60[32];

    v1 = (struct s_1426de510_33 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1426de510_34 *)sub_145049640(v2);
        if (v3 != NULL) {
            if ((v3->f0x13_8 & 2) == 0) {
                if ((uint8_t)sub_144e238f0(v2) != 0) {
                    v4 = (struct s_1426de510_35 *)a1->f0x8_64;
                    if (v4 == NULL) {
                        rdi = 0;
                    } else {
                        rdi = (uint32_t)(v4->f0x30_8 == 2) << 2;
                    }
                    sub_140019da0(a1->f0x1c_32, local_d8);
                    v5 = a1->f0x10_64;
                    sub_1426dfa60(((uint8_t)v5 & 2) == 0 ? ((v5 >> 30) & 1 ? 2 : (*(uint32_u *)local_d8 != 0x4c9ef866 ? (uint32_t)rdi : 1)) : 3);
                    sub_1445314f0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
                    v6 = ((struct s_14042c020_36 *)(*(ptr_u *)&g_14ab5cdf8));
                    sub_14245fae0(v6->f0xfa0_32, ((void *)(v6->f0xfa8_64)));
                }
                *(ptr_u *)&local_130[32] = v3;
                v7 = (struct s_1426de510_35 *)a1->f0x8_64;
                if (v7 == NULL || v7->f0x30_8 != 3) {
                    v8 = 0;
                    v9 = 0;
                    v7 = NULL;
                    v10 = 0;
                } else {
                    v11 = v7->f0x9c_32;
                    v10 = sub_144fa1860(v11);
                    v8 = (uint32_t)sub_144da28f0(v11);
                    rbp = v11;
                    v9 = (rdi & 0xffffffffffffff00) | 1;
                }
                v12 = (struct s_1426de510_37 *)sub_141fc7a40(((struct s_1400016d0_33 *)(a1->f0x0_64)));
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v12)) + 16)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
                v13 = *(uint128_u *)&a1->f0x18_32;
                v12->f0x30_64 = a1->f0x28_64;
                *(uint128_u *)(((char *)((void *)v12)) + 32) = v13;
                v14 = (uint32_t)sub_144fd53c0();
                v12->f0x40_32 = v14 + (v14 == 0);
                local_e8 = *(uint128_t *)(a1->f0x0_64 + 112);
                sub_144dc3790(&local_e8, &local_a8);
                *(uint128_t *)v12 = local_a8;
                v12->f0x38_64 = a1->f0x10_64;
                sub_1451acce0(((struct s_14012ea30_0 *)(local_60)));
                sub_140e4fdb0(local_60);
                v12->f0x44_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(local_60)), 1970);
                v15 = (struct s_1426de510_33 *)a1->f0x0_64;
                if (v15 == NULL) {
                    v16 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_130[32]));
                } else {
                    v17 = (struct s_1426de510_38 *)sub_14526f780(v15->f0x9c_32);
                    if (__builtin_expect(!!(v17 == NULL), 1)) {
                        v16 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_130[32]));
                    } else {
                        v16 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_130[32]));
                        if (v17->f0x1880_64 != 0) {
                            *(ptr_u *)local_90 = v15;
                            *(ptr_u *)local_d8 = local_90;
                            *(ptr_u *)&local_d8[8] = (void *)sub_140004380;
                            *(ptr_u *)&local_90[8] = v17;
                            *(ptr_u *)&local_d8[16] = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
                            v15 = (struct s_1426de510_33 *)a1->f0x0_64;
                        }
                    }
                }
                *(uint64_u *)&local_d8[8] = 0x500000000;
                *(ptr_u *)local_d8 = (void *)&g_1462b0900;
                *(ptr_u *)&local_d8[16] = v15;
                sub_14041acb0(((struct s_1401a3360_32 *)(local_d8)));
                v18 = v8;
                if ((uint8_t)v9 != 0) {
                    v19 = v7->f0x9c_32;
                    if ((uint8_t)sub_144ed25d0(v19) == 0) {
                        rbp = v19;
                    } else {
                        v20 = *(uint32_u *)(((char *)(sub_144f03110(v19))) + 80);
                        v21 = sub_14296bbb0(v20);
                        v18 = (uint8_t)v21 | (uint8_t)v8;
                        rbp = v19;
                    }
                }
                *(uint64_u *)&local_90[8] = 0x500000003;
                *(uint64_u *)&local_90[16] = 0;
                *(uint8_t *)&local_90[24] = 0;
                *(uint64_u *)&local_90[32] = a1->f0x0_64;
                *(ptr_u *)local_90 = (void *)&g_1462b0950;
                *(uint8_t *)&local_90[40] = v18;
                sub_14041acb0(((struct s_1401a3360_32 *)(local_90)));
                v22 = (struct s_1426de510_33 *)a1->f0x0_64;
                if (__builtin_expect(!!((((uint8_t)v9 ^ 1) | (v10 == 0)) == 0), 1)) {
                    if ((uint8_t)sub_144e238f0(v7->f0x9c_32) != 0 && a1->f0x8_64 != (uint64_t)v22) {
                        v23 = (struct s_144ef62d0_0 *)sub_144e59150(v22->f0x9c_32);
                        sub_144ef62d0(v23, 0);
                        if ((uint8_t)v8 != 0) {
                            sub_143ddc260(((struct s_140001550_33 *)(((char *)((void *)a1)) + 24)));
                            v24 = a1->f0x18_32;
                            v25 = a1->f0x1c_32;
                            v26 = (struct s_1426de510_41 *)sub_140f177d0(v24, v25);
                            if (v26 == NULL) {
                                v27 = 0;
                            } else {
                                v27 = (*(uint8_t *)(v26->f0x10_64 + 365) & 4) >> 2;
                            }
                            if ((a1->f0x3c_8 & 4) != 0) {
                                rbp = v24;
                            } else {
                                v28 = sub_1452f70d0(v24, v25, 0, 0);
                                if (__builtin_expect(!!((uint8_t)sub_1413c3c90(v7->f0x9c_32, (uint32_t)v28, v27) != 0), 0)) {
                                    v29 = (struct s_1427f4230_0 *)sub_140353470();
                                    sub_1427f4230(v29, v7->f0x9c_32, ((void *)(a1->f0x0_64)), a1->f0x18_32, a1->f0x1c_32);
                                    sub_145ebc4d0(((struct s_14128f420_37 *)(sub_140353470())), 1);
                                    rbp = v24;
                                } else {
                                    rbp = v24;
                                }
                            }
                        }
                    }
                }
                if (((v22 != NULL) & (uint8_t)v9) == 1) {
                    v30 = sub_141b975d0(v22->f0x9c_32);
                    sub_140019da0(a1->f0x1c_32, local_f0);
                    *(ptr_u *)local_100 = v7;
                    *(ptr_u *)&local_100[8] = v22;
                    *(uint8_t *)&local_f0[4] = v30;
                    *(ptr_u *)local_130 = local_100;
                    *(ptr_u *)&local_130[8] = (void *)sub_1426dfa70;
                    *(ptr_u *)&local_130[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_130[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_130)));
                    rbp = (uint32_t)v30;
                }
                sub_141b24970(v22, ((struct s_14084ab70_1 *)(v16)));
                if ((uint8_t)v9 == 0) {
                    v31 = (struct s_1426de510_35 *)a1->f0x8_64;
                    if (v31 == NULL) {
                        v16->f0x13_8 = v16->f0x13_8 | 2;
                        goto L_b159;
                    }
                    if (v31->f0x30_8 != 2) {
                        v16->f0x13_8 = v16->f0x13_8 | 2;
                        goto L_b159;
                    }
                    v7 = (struct s_1426de510_35 *)sub_144eb3750(v31->f0x9c_32);
                }
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v16->f0x13_8 = v16->f0x13_8 | 2;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v32 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                    v33 = (struct s_1426de510_45 *)sub_144da6540(v7->f0x9c_32);
                    v34 = (v33 != NULL) & v32;
                    v35 = (rbp & 0xffffffffffffff00) | v34;
                    if (__builtin_expect(!!(v34 != 1), 0)) {
                        local_134 = 0;
                    } else {
                        v36 = v33->f0x33ba_16;
                        v37 = (v9 & 0xffffffffffffff00) | 1;
                        v38 = (uint64_t)v36 & 0xff;
                        if (v38 != 255) {
                            v39 = (uint64_t)((uint32_t)v38 >> 6) << 3;
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v39 + 5008) >> ((uint64_t)v36 & 0x3f)) & 1) {
                                local_134 = 0;
                                v35 = 0;
                                goto L_b78;
                            }
                            v40 = (uint64_t)1 << ((uint8_t)v36 & 0x3f);
                            v41 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v42 = *(uint64_u *)(((char *)((void *)v41)) + v39 + 5016);
                            if ((v42 & v40) != 0) {
                                *(uint32_u *)&local_130[40] = v35;
                                *(uint64_u *)(((char *)((void *)v41)) + 5016 + v39) = ~v40 & v42;
                                v43 = (uint8_t)v33->f0x33ba_16;
                                v44 = v43 * 24;
                                v45 = v44 + (uint64_t)g_14a9b3708;
                                v46 = atomic_add32(v45, 0xffffffff);
                                v47 = v46 - 1;
                                if ((uint8_t)v47 == 0) {
                                    if ((v47 & 0xff0000) == 0) {
                                        if ((v47 & 0xff00) != 0) {
                                            v48 = *(uint32_u *)v45;
                                            for (;;) {
                                                v49 = atomic_cas32(v45, v48, v48 & 0xffff00ff);
                                                v50 = v48 == v49;
                                                v51 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                                                if (v48 != v49) {
                                                    v48 = v51;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v52 = (v51 >> 8) & 0xff;
                                            if (v52 != 0) {
                                                v53 = ((char *)((void *)g_14a9b3710)) + v44;
                                                v54 = *(uint64_u *)v53;
                                                v55 = (uint64_t)v52 << 32;
                                                *(uint64_u *)local_130 = v54;
                                                for (;;) {
                                                    if (v54 < 0) {
                                                        if ((uint8_t)sub_1400062d0(v53, v52, local_130) != 0) break;
                                                        v54 = *(uint64_u *)local_130;
                                                    } else {
                                                        v56 = atomic_cas64((uint64_t)v53, (uint64_t)v54, v54 + v55);
                                                        v57 = v54 == v56;
                                                        v54 = v57 ? v54 : v56;
                                                        if (*(uint64_u *)local_130 == (uint64_t)v54) break;
                                                        *(uint64_u *)local_130 = v54;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v58 = ((char *)((void *)g_14a9b3718)) + v44;
                                        v59 = v47;
                                        for (;;) {
                                            if (((uint32_t)v59 & 0xff0000) == 0) break;
                                            v60 = atomic_cas32(v45, (uint32_t)v59, (uint32_t)(v59 - 0x10000));
                                            v61 = (uint32_t)v59 == v60;
                                            v62 = v61 ? (uint64_t)(uint32_t)v59 : (uint64_t)v60;
                                            v63 = (uint32_t)v59 != v60;
                                            if (v63) {
                                                v59 = v62;
                                            } else {
                                                v64 = *(uint64_u *)v58;
                                                for (;;) {
                                                    *(uint64_u *)local_130 = v64;
                                                    for (;;) {
                                                        if (v64 > -1) {
                                                            v65 = atomic_cas64((uint64_t)v58, (uint64_t)v64, (uint64_t)(v64 + 4294967296));
                                                            v66 = v64 == v65;
                                                            v64 = v66 ? v64 : v65;
                                                            if (*(uint64_u *)local_130 == (uint64_t)v64) goto break_b174;
                                                            break;
                                                        }
                                                        if ((uint8_t)sub_1400062d0(v58, 1, local_130) != 0) goto break_b174;
                                                        v64 = *(uint64_u *)local_130;
                                                    }
                                                }
                                            }
                                        break_b174:
                                            if (!v63) break;
                                        }
                                    }
                                }
                                v67 = v33->f0x33bb_8;
                                v68 = v33->f0x33ba_8;
                                v69 = (uint64_t)v67 - 1;
                                v70 = ((uint32_t)v67 << 8) | v68;
                                v71 = atomic_cas16((uint64_t)&v33->f0x33ba_8, (uint16_t)v70, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v69 == 0) | v68) | ((uint32_t)(uint8_t)v69 << 8)));
                                v72 = (uint16_t)v70 == v71;
                                v73 = v72 ? (uint64_t)v70 : ((uint64_t)v70 & 0xffffffffffff0000) | v71;
                                if (__builtin_expect(!!(v72), 0)) {
                                    v74 = v69;
                                } else {
                                    for (;;) {
                                        v75 = (uint8_t)(v73 >> 8) - 1;
                                        v76 = atomic_cas16((uint64_t)&v33->f0x33ba_8, (uint16_t)v73, (uint16_t)(((uint8_t)(v73 >> 8) == 1 ? 255 : (uint32_t)v73 & 0xff) | ((uint32_t)v75 << 8)));
                                        v77 = (uint16_t)v73 == v76;
                                        if ((uint16_t)v73 != v76) {
                                            v73 = v77 ? v73 : (v73 & 0xffffffffffff0000) | v76;
                                        } else {
                                            v74 = v75;
                                            break;
                                        }
                                    }
                                }
                                v35 = *(uint32_u *)&local_130[40];
                                if (v74 == 0) {
                                    v78 = v43 << 32;
                                    v79 = *(uint16_u *)&g_14a9b3dac;
                                    v80 = *(uint16_u *)&g_14a9b3dae;
                                    v81 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v82 = v79;
                                        *(uint16_u *)(g_14a9b3d20 + (v43 << 1)) = v79;
                                        v83 = (uint32_t)v81;
                                        v84 = (v82 << 32) | ((uint64_t)v80 << 48) | v83;
                                        v85 = atomic_cas64((uint64_t)&g_14a9b3da8, v84, (v82 << 48) | v78 | v83);
                                        v86 = v84 == v85;
                                        v81 = v86 ? v84 : v85;
                                        v79 = v81 >> 32;
                                        v80 = v81 >> 48;
                                    } while (v84 != v85);
                                }
                                v37 = 0;
                            }
                        }
                        v87 = v33->f0x33bb_8;
                        v88 = v33->f0x33ba_8;
                        v89 = ((uint32_t)v87 << 8) | v88;
                        v90 = atomic_cas16((uint64_t)&v33->f0x33ba_8, (uint16_t)v89, (uint16_t)(((uint32_t)(uint8_t)(v87 + 1) << 8) | v88));
                        v91 = (uint16_t)v89 == v90;
                        if (__builtin_expect(!!(v91), 0)) {
                            v92 = v87;
                            v93 = v88;
                        } else {
                            v94 = v91 ? (uint64_t)v89 : ((uint64_t)v89 & 0xffffffffffff0000) | v90;
                            for (;;) {
                                v95 = atomic_cas16((uint64_t)&v33->f0x33ba_8, (uint16_t)v94, (uint16_t)((uint32_t)v94 + 256));
                                v96 = (uint16_t)v94 == v95;
                                if ((uint16_t)v94 != v95) {
                                    v94 = v96 ? v94 : (v94 & 0xffffffffffff0000) | v95;
                                } else {
                                    break;
                                }
                            }
                            v92 = (uint32_t)v94 >> 8;
                            v93 = v94;
                        }
                        local_134 = v37;
                        *(uint32_u *)&local_130[40] = v35;
                        if (v92 == 0) {
                            for (;;) {
                            continue_1426dea49:
                                v97 = *(uint64_u *)&g_14a9b3da8;
                                v98 = v97 >> 32;
                                if ((uint16_t)(v97 >> 32) == 64) continue;
                                v99 = v97 >> 48;
                                v100 = (uint32_t)(v97 + 1) | ((v99 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v99 << 1)) << 48));
                                v101 = atomic_cas64((uint64_t)&g_14a9b3da8, v97, v100);
                                v102 = v97 == v101;
                                if (!v102) {
                                    v103 = v102 ? v97 : v101;
                                    for (;;) {
                                        v98 = v103 >> 32;
                                        if ((uint16_t)(v103 >> 32) == 64) goto continue_1426dea49;
                                        v104 = v103 >> 48;
                                        v105 = (uint32_t)(v103 + 1) | ((v104 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v104 << 1)) << 48));
                                        v106 = atomic_cas64((uint64_t)&g_14a9b3da8, v103, v105);
                                        v107 = v103 == v106;
                                        if (v103 != v106) {
                                            v103 = v107 ? v103 : v106;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v98 <= 63) break;
                            }
                            v108 = (uint8_t)v98;
                            v110 = (uint32_t)v93 | 0x100;
                            v109 = v108 | 0x100;
                            for (;;) {
                                v111 = atomic_cas16((uint64_t)&v33->f0x33ba_8, (uint16_t)v110, v109);
                                v112 = (uint16_t)v110 == v111;
                                v110 = v112 ? v110 : (v110 & 0xffffffffffff0000) | v111;
                                if (v112) break;
                                v109 = ((uint32_t)v110 & 0xffffff00) | v108;
                            }
                            v93 = v98;
                        } else {
                            for (; v93 == 255; v93 = v33->f0x33ba_16) {
                            }
                        }
                        v113 = (uint64_t)v93 * 24;
                        v114 = v113 + (uint64_t)g_14a9b3708;
                        v115 = ((char *)((void *)g_14a9b3718)) + v113;
                        v116 = *(uint32_u *)v114;
                        for (;;) {
                        continue_b60:
                            if ((v116 & 0x10000ff) == 0) {
                                v117 = atomic_cas32(v114, v116, v116 | 0x1000000);
                                v118 = v116 == v117;
                                if (v116 == v117) break;
                                v116 = v118 ? (uint64_t)v116 : (uint64_t)v117;
                            } else {
                                v119 = v116;
                                v120 = atomic_cas32(v114, v116, v116 + 0x10000);
                                v121 = v116 == v120;
                                if (v116 != v120) {
                                    v116 = v121 ? v119 : (uint64_t)v120;
                                    continue;
                                }
                                v122 = ((uint32_t)*(uint64_u *)v115 >> 7) & 0xffffff;
                                v123 = *(uint64_u *)v115;
                                v124 = v122;
                                while (v124 != 0) {
                                    if (__builtin_expect(!!(v123 < 4294967296), 0)) {
                                        pause();
                                        v123 = *(uint64_u *)v115;
                                    } else {
                                        v125 = atomic_cas64((uint64_t)v115, (uint64_t)v123, (uint64_t)(v123 + -4294967296));
                                        v126 = v123 == v125;
                                        v127 = v126 ? v123 : v125;
                                        if (v123 == v127) {
                                            v116 = v119;
                                            goto continue_b60;
                                        }
                                        v123 = v127;
                                    }
                                    v124 = v124 - 1;
                                }
                                v128 = *(uint64_u *)v115;
                                do {
                                    *(uint64_u *)local_130 = v128;
                                    for (; v128 <= 4294967295; v128 = *(uint64_u *)local_130) {
                                        if ((uint8_t)sub_140006180(v115, 1, local_130) != 0) {
                                            v116 = v119;
                                            goto continue_b60;
                                        }
                                    }
                                    v129 = atomic_cas64((uint64_t)v115, (uint64_t)v128, (uint64_t)(v128 + -4294967296));
                                    v130 = v128 == v129;
                                    v128 = v130 ? v128 : v129;
                                } while (*(uint64_u *)local_130 != (uint64_t)v128);
                                v116 = v119;
                            }
                        }
                        v16 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_130[32]));
                        v35 = *(uint32_u *)&local_130[40];
                        v132 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v93 >> 6 << 3);
                        v131 = (uint64_t)1 << (v93 & 0x3f);
                        v133 = (void *)(v132 + 5016);
                        *(uint64_u *)v133 = *(uint64_u *)v133 | v131;
                        v134 = (void *)(v132 + 5008);
                        *(uint64_u *)v134 = *(uint64_u *)v134 | v131;
                    }
                    if (v33 == NULL) {
                        v16->f0x13_8 = v16->f0x13_8 | 2;
                        goto L_b159;
                    }
                L_b78:
                    v135 = (struct s_1426de510_33 *)a1->f0x0_64;
                    if ((uint8_t)sub_142840c60(v135->f0x9c_32) != 0) {
                        sub_142840cc0(((struct s_142840cc0_0 *)(((char *)((void *)v33)) + 160)), v135);
                    }
                    if ((uint8_t)v35 == 0) {
                        v16->f0x13_8 = v16->f0x13_8 | 2;
                    } else {
                        v136 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v137 = v33->f0x33ba_16;
                        v138 = rol64(0xfffffffffffffffe, v137 & 0x3f);
                        v139 = ((char *)((void *)v136)) + ((uint32_t)v137 >> 6 << 3);
                        v140 = ((char *)(v139)) + 5016;
                        *(uint64_u *)v140 = *(uint64_u *)v140 & v138;
                        v141 = ((char *)(v139)) + 5008;
                        *(uint64_u *)v141 = *(uint64_u *)v141 & v138;
                        *(ptr_u *)&local_130[40] = ((char *)((void *)v136)) + 5016;
                        v142 = (uint8_t)v33->f0x33ba_16;
                        v143 = v142 * 24;
                        v144 = v143 + (uint64_t)g_14a9b3708;
                        v145 = *(uint32_u *)v144;
                        for (;;) {
                            v146 = atomic_cas32(v144, v145, v145 & 0xfeffffff);
                            v147 = v145 == v146;
                            v148 = v147 ? (uint64_t)v145 : (uint64_t)v146;
                            if (__builtin_expect(!!(v145 != v146), 1)) {
                                v145 = v148;
                            } else {
                                break;
                            }
                        }
                        if ((v148 & 0xff0000) == 0) {
                            if ((v148 & 0xff00) != 0) {
                                v149 = *(uint32_u *)v144;
                                for (;;) {
                                    v150 = atomic_cas32(v144, v149, v149 & 0xffff00ff);
                                    v151 = v149 == v150;
                                    v152 = v151 ? (uint64_t)v149 : (uint64_t)v150;
                                    if (v149 != v150) {
                                        v149 = v152;
                                    } else {
                                        break;
                                    }
                                }
                                v153 = (v152 >> 8) & 0xff;
                                if (v153 != 0) {
                                    v154 = ((char *)((void *)g_14a9b3710)) + v143;
                                    v155 = *(uint64_u *)v154;
                                    v156 = (uint64_t)v153 << 32;
                                    *(uint64_u *)local_130 = v155;
                                    for (;;) {
                                        if (v155 < 0) {
                                            if ((uint8_t)sub_1400062d0(v154, v153, local_130) != 0) break;
                                            v155 = *(uint64_u *)local_130;
                                        } else {
                                            v157 = atomic_cas64((uint64_t)v154, (uint64_t)v155, v155 + v156);
                                            v158 = v155 == v157;
                                            v155 = v158 ? v155 : v157;
                                            if (*(uint64_u *)local_130 == (uint64_t)v155) break;
                                            *(uint64_u *)local_130 = v155;
                                        }
                                    }
                                }
                            }
                        } else {
                            v159 = ((char *)((void *)g_14a9b3718)) + v143;
                            v160 = v148 & 0xfeffffff;
                            for (;;) {
                                if (((uint32_t)v160 & 0xff0000) == 0) break;
                                v161 = atomic_cas32(v144, (uint32_t)v160, (uint32_t)(v160 - 0x10000));
                                v162 = (uint32_t)v160 == v161;
                                v163 = v162 ? (uint64_t)(uint32_t)v160 : (uint64_t)v161;
                                v164 = (uint32_t)v160 != v161;
                                if (v164) {
                                    v160 = v163;
                                } else {
                                    v165 = *(uint64_u *)v159;
                                    for (;;) {
                                        *(uint64_u *)local_130 = v165;
                                        for (;;) {
                                            if (v165 > -1) {
                                                v166 = atomic_cas64((uint64_t)v159, (uint64_t)v165, (uint64_t)(v165 + 4294967296));
                                                v167 = v165 == v166;
                                                v165 = v167 ? v165 : v166;
                                                if (*(uint64_u *)local_130 == (uint64_t)v165) goto break_b95;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v159, 1, local_130) != 0) goto break_b95;
                                            v165 = *(uint64_u *)local_130;
                                        }
                                    }
                                }
                            break_b95:
                                if (!v164) break;
                            }
                        }
                        v168 = v33->f0x33bb_8;
                        v169 = v33->f0x33ba_8;
                        v170 = (uint64_t)v168 - 1;
                        v171 = ((uint32_t)v168 << 8) | v169;
                        v172 = atomic_cas16((uint64_t)&v33->f0x33ba_8, (uint16_t)v171, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v170 == 0) | v169) | ((uint32_t)(uint8_t)v170 << 8)));
                        v173 = (uint16_t)v171 == v172;
                        v174 = v173 ? (uint64_t)v171 : ((uint64_t)v171 & 0xffffffffffff0000) | v172;
                        if (__builtin_expect(!!(v173), 0)) {
                            v175 = v170;
                        } else {
                            for (;;) {
                                v176 = (uint8_t)(v174 >> 8) - 1;
                                v177 = atomic_cas16((uint64_t)&v33->f0x33ba_8, (uint16_t)v174, (uint16_t)(((uint8_t)(v174 >> 8) == 1 ? 255 : (uint32_t)v174 & 0xff) | ((uint32_t)v176 << 8)));
                                v178 = (uint16_t)v174 == v177;
                                if ((uint16_t)v174 != v177) {
                                    v174 = v178 ? v174 : (v174 & 0xffffffffffff0000) | v177;
                                } else {
                                    v175 = v176;
                                    break;
                                }
                            }
                        }
                        v179 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_130[32]));
                        v180 = local_134;
                        if (v175 == 0) {
                            v181 = v142 << 32;
                            v182 = *(uint16_u *)&g_14a9b3dac;
                            v183 = *(uint16_u *)&g_14a9b3dae;
                            v184 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v185 = v182;
                                *(uint16_u *)(g_14a9b3d20 + (v142 << 1)) = v182;
                                v186 = (uint32_t)v184;
                                v187 = (v185 << 32) | ((uint64_t)v183 << 48) | v186;
                                v188 = atomic_cas64((uint64_t)&g_14a9b3da8, v187, (v185 << 48) | v181 | v186);
                                v189 = v187 == v188;
                                v184 = v189 ? v187 : v188;
                                v182 = v184 >> 32;
                                v183 = v184 >> 48;
                            } while (v187 != v188);
                        }
                        if (v180 != 0) {
                            v179->f0x13_8 = v179->f0x13_8 | 2;
                        } else {
                            v190 = v33->f0x33bb_8;
                            v191 = v33->f0x33ba_8;
                            v192 = ((uint32_t)v190 << 8) | v191;
                            v193 = atomic_cas16((uint64_t)&v33->f0x33ba_8, (uint16_t)v192, (uint16_t)(((uint32_t)(uint8_t)(v190 + 1) << 8) | v191));
                            v194 = (uint16_t)v192 == v193;
                            if (__builtin_expect(!!(v194), 0)) {
                                v195 = v190;
                                v196 = v191;
                            } else {
                                v197 = v194 ? (uint64_t)v192 : ((uint64_t)v192 & 0xffffffffffff0000) | v193;
                                for (;;) {
                                    v198 = atomic_cas16((uint64_t)&v33->f0x33ba_8, (uint16_t)v197, (uint16_t)((uint32_t)v197 + 256));
                                    v199 = (uint16_t)v197 == v198;
                                    if ((uint16_t)v197 != v198) {
                                        v197 = v199 ? v197 : (v197 & 0xffffffffffff0000) | v198;
                                    } else {
                                        break;
                                    }
                                }
                                v195 = (uint32_t)v197 >> 8;
                                v196 = v197;
                            }
                            if (v195 != 0) {
                                for (; v196 == 255; v196 = v33->f0x33ba_16) {
                                }
                            } else {
                                for (;;) {
                                continue_1426def05:
                                    v200 = *(uint64_u *)&g_14a9b3da8;
                                    v201 = v200 >> 32;
                                    if ((uint16_t)(v200 >> 32) == 64) continue;
                                    v202 = v200 >> 48;
                                    v203 = (uint32_t)(v200 + 1) | ((v202 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v202 << 1)) << 48));
                                    v204 = atomic_cas64((uint64_t)&g_14a9b3da8, v200, v203);
                                    v205 = v200 == v204;
                                    if (!v205) {
                                        v206 = v205 ? v200 : v204;
                                        for (;;) {
                                            v201 = v206 >> 32;
                                            if ((uint16_t)(v206 >> 32) == 64) goto continue_1426def05;
                                            v207 = v206 >> 48;
                                            v208 = (uint32_t)(v206 + 1) | ((v207 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v207 << 1)) << 48));
                                            v209 = atomic_cas64((uint64_t)&g_14a9b3da8, v206, v208);
                                            v210 = v206 == v209;
                                            if (v206 != v209) {
                                                v206 = v210 ? v206 : v209;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    if ((uint8_t)v201 <= 63) break;
                                }
                                v211 = (uint8_t)v201;
                                v213 = (uint32_t)v196 | 0x100;
                                v212 = v211 | 0x100;
                                for (;;) {
                                    v214 = atomic_cas16((uint64_t)&v33->f0x33ba_8, (uint16_t)v213, v212);
                                    v215 = (uint16_t)v213 == v214;
                                    v213 = v215 ? v213 : (v213 & 0xffffffffffff0000) | v214;
                                    if (v215) break;
                                    v212 = ((uint32_t)v213 & 0xffffff00) | v211;
                                }
                                v196 = v201;
                            }
                            v216 = (uint64_t)v196 * 24;
                            v217 = v216 + (uint64_t)g_14a9b3708;
                            v218 = ((char *)((void *)g_14a9b3710)) + v216;
                            v219 = *(uint32_u *)v217;
                            for (;;) {
                            continue_b141:
                                if (__builtin_expect(!!((v219 & 0x1ff0000) == 0), 1)) {
                                    v220 = atomic_cas32(v217, v219, v219 + 1);
                                    v221 = v219 == v220;
                                    if (v219 == v220) break;
                                    v219 = v221 ? (uint64_t)v219 : (uint64_t)v220;
                                } else {
                                    v222 = v219;
                                    v223 = atomic_cas32(v217, v219, v219 + 256);
                                    v224 = v219 == v223;
                                    if (__builtin_expect(!!(v219 != v223), 0)) {
                                        v219 = v224 ? v222 : (uint64_t)v223;
                                        continue;
                                    }
                                    v225 = ((uint32_t)*(uint64_u *)v218 >> 7) & 0xffffff;
                                    v226 = *(uint64_u *)v218;
                                    v227 = v225;
                                    while (v227 != 0) {
                                        if (__builtin_expect(!!(v226 < 4294967296), 0)) {
                                            pause();
                                            v226 = *(uint64_u *)v218;
                                        } else {
                                            v228 = atomic_cas64((uint64_t)v218, (uint64_t)v226, (uint64_t)(v226 + -4294967296));
                                            v229 = v226 == v228;
                                            v230 = v229 ? v226 : v228;
                                            if (v226 == v230) {
                                                v219 = v222;
                                                goto continue_b141;
                                            }
                                            v226 = v230;
                                        }
                                        v227 = v227 - 1;
                                    }
                                    v231 = *(uint64_u *)v218;
                                    do {
                                        *(uint64_u *)local_130 = v231;
                                        for (; v231 <= 4294967295; v231 = *(uint64_u *)local_130) {
                                            if ((uint8_t)sub_140006180(v218, 1, local_130) != 0) {
                                                v219 = v222;
                                                goto continue_b141;
                                            }
                                        }
                                        v232 = atomic_cas64((uint64_t)v218, (uint64_t)v231, (uint64_t)(v231 + -4294967296));
                                        v233 = v231 == v232;
                                        v231 = v233 ? v231 : v232;
                                    } while (*(uint64_u *)local_130 != (uint64_t)v231);
                                    v219 = v222;
                                }
                            }
                            v234 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_130[32]));
                            v235 = *(uint64_u *)&local_130[40] + ((uint64_t)((uint32_t)v196 >> 6) << 3);
                            *(uint64_u *)v235 = *(uint64_u *)v235 | ((uint64_t)1 << (v196 & 0x3f));
                            v234->f0x13_8 = v234->f0x13_8 | 2;
                        }
                    }
                }
            }
        }
    }
L_b159:
    if ((a1->f0x3c_8 & 8) == 0) {
        sub_141b93300(a1);
    }
    return;
}

int32_t sub_1426df380(struct s_1426df380_0 *a1, struct s_1426df380_1 *a2, struct s_1426df380_1 *a3, struct s_1426df380_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v3, v8, v11, v12, v13, v14, v19, v24, v25, v31, v33, v37, v39;
    struct s_1426df380_32 *v2;
    float v4;
    uint8_t v5, v6, v7, v10, v16, v29, v52;
    bool v9, v15, v49;
    struct s_140d6ce60_0 *v17, *v20;
    uint128_t v18, v28;
    struct s_1426df380_1 *v21, *v30, *v51, *v53;
    struct s_1426df380_36 *v22;
    uint64_t v23, v32, v35, v40, v42, v43, v44, v46, v47, v48, v50;
    struct s_1426df380_37 *v26;
    struct s_1426df380_38 *v27;
    struct s_1426df380_33 *v34;
    struct s_1426df380_34 *v36;
    struct s_1426df380_35 *v38;
    void *v41, *v45;
    uint8_t local_2c8[88];
    uint8_t local_270[60];
    uint8_t local_230[60];
    uint8_t local_1f0[400];

    v1 = a2->f0x9c_32;
    *(uint32_u *)&local_2c8[64] = v1;
    v2 = (struct s_1426df380_32 *)sub_1451e6790(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_140d6ce60(((struct s_140160640_32 *)(v2->f0x10_64)));
    }
    v4 = as_f32(a5);
    if (a3 == NULL) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a3->f0x30_8;
        v5 = v7 == 3;
        v6 = v7 == 2;
    }
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = f32_lessgreater(v4, 0.0f);
    v10 = ((v5 | v6) ^ 1) | (v9 | f32_unordered(v4, 0.0f));
    if (v10 != 0) {
        v11 = v8;
    } else {
        *(ptr_u *)&local_2c8[80] = v2;
        v12 = a1->f0x7c_32;
        *(ptr_u *)&local_2c8[72] = a3;
        *(uint32_u *)&local_2c8[60] = v8;
        sub_140019da0(v12, local_1f0);
        if (*(uint32_u *)local_1f0 == 0x4c9ef866) {
            return 0;
        }
        sub_140019da0(v12, local_270);
        if (*(uint32_u *)local_270 == 0x402a95e0) {
            return 0;
        }
        sub_140019da0(v12, local_230);
        if (*(uint32_u *)local_230 == 0x27f25c0e) {
            return 0;
        }
        v11 = *(uint32_u *)&local_2c8[60];
        a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[72]));
        v2 = ((struct s_1401b0df0_42 *)(*(ptr_u *)&local_2c8[80]));
    }
    v13 = v11 - v3;
    if (a3 == NULL || (!v9 && !f32_unordered(v4, 0.0f))) {
        if (__builtin_expect(!!(!(v4 > 0.0f)), 0)) {
            return 0;
        }
        v14 = *(uint32_u *)&local_2c8[64];
        v15 = v2 == NULL;
        v16 = (uint8_t)sub_144e3fa30(v14);
        if (((v16 ^ 1) | v15) != 0) {
            if (v16 == 0) {
                return 0;
            }
            a3 = NULL;
        } else {
            if (v13 > 1000) {
                if ((uint8_t)sub_144da28f0(v14) == 0 || *(uint8_t *)&g_1485687f6 != 1) {
                    a3 = NULL;
                    goto L_b85;
                }
            }
            v17 = (struct s_140d6ce60_0 *)v2->f0x10_64;
            a3 = (struct s_1426df380_1 *)sub_14146d7d0(v17);
            sub_14146d8a0(v17, ((struct s_140001830_35 *)(local_1f0)));
            a4->f0x10_64 = *(uint64_u *)&local_1f0[16];
            v18 = *(uint128_u *)local_1f0;
            *(uint128_u *)a4 = v18;
        }
    } else {
        v19 = a1->f0x7c_32;
        *(uint32_u *)&local_2c8[60] = v13;
        sub_140019da0(v19, local_1f0);
        if (0.1f >= v4 && *(uint32_u *)local_1f0 == 0x4c9ef866) {
            return 0;
        }
        if (!(v6 == 0)) {
            v29 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0xf820aaa9, v10);
            v30 = v29 != 0 ? a3 : NULL;
            sub_140019da0(a1->f0x7c_32, local_1f0);
            if (*(uint32_u *)local_1f0 == 0x27f25c0e) {
                v31 = a2->f0x9c_32;
                *(ptr_u *)&local_2c8[64] = a4;
                v32 = sub_144dd7510(v31);
                if (((v29 ^ 1) | (v32 == 0)) != 0) {
                    a4 = ((struct s_140b79aa0_1 *)(*(ptr_u *)&local_2c8[64]));
                } else {
                    v33 = v30->f0x9c_32;
                    v34 = (struct s_1426df380_33 *)sub_144eb3750(v33);
                    if (v34 == NULL) {
                        a4 = ((struct s_140b79aa0_1 *)(*(ptr_u *)&local_2c8[64]));
                    } else {
                        v35 = sub_144e238f0(v34->f0x9c_32);
                        if (v32 == (uint64_t)v30) {
                            a4 = ((struct s_140b79aa0_1 *)(*(ptr_u *)&local_2c8[64]));
                        } else {
                            a4 = ((struct s_140b79aa0_1 *)(*(ptr_u *)&local_2c8[64]));
                            if ((uint8_t)v35 != 0) {
                                v36 = (struct s_1426df380_34 *)sub_144eb3750(v33);
                                v37 = v36->f0x9c_32;
                                *(ptr_u *)&local_2c8[72] = v36;
                                v38 = (struct s_1426df380_35 *)sub_144f3a1d0(v37);
                                if (v38 != NULL) {
                                    v39 = v38->f0x14c0_32;
                                    if (v39 != -1) {
                                        *(uint64_u *)&local_2c8[80] = v39;
                                        v40 = ((uint64_t)(sub_14518cf10(v33)));
                                        if (v40 == 0) {
                                            a4 = ((struct s_140b79aa0_1 *)(*(ptr_u *)&local_2c8[64]));
                                        } else {
                                            *(uint32_u *)&local_230[56] = 0;
                                            v41 = (void *)(v40 + 24);
                                            *(uint32_u *)&local_270[56] = 0;
                                            v42 = sub_144eb3780(v33);
                                            v43 = sub_1450e1d80(((struct s_1404e0980_0 *)(v42 + 64)), ((void *)(*(uint64_u *)&local_2c8[72])));
                                            sub_142510310(((struct s_140971430_0 *)(v41)), (uint32_t)v43, ((struct s_140060340_1 *)(local_270)), ((struct s_140060340_1 *)(local_230)));
                                            v44 = *(uint64_u *)&local_2c8[80];
                                            a4 = ((struct s_140b79aa0_1 *)(*(ptr_u *)&local_2c8[64]));
                                            if ((uint32_t)v44 < *(uint32_u *)&local_270[56]) {
                                                v45 = *(ptr_u *)(local_2c8 + (v44 << 3) + 88);
                                                v46 = VCALL(v45, 27)(v45);
                                                sub_140216c50(((struct s_140216c50_0 *)(local_1f0)), (uint32_t)v46);
                                                sub_140887c30(((struct s_14003be70_32 *)(a4)), local_1f0);
                                                *(uint32_u *)&local_1f0[388] = 0;
                                                v47 = *(uint64_u *)&local_1f0[392];
                                                if (v47 != 0) {
                                                    sub_144d9c130(v47);
                                                }
                                                *(uint32_u *)&local_1f0[384] = 0;
                                                *(uint64_u *)&local_1f0[392] = 0;
                                                *(uint32_u *)&local_1f0[356] = 0;
                                                v48 = *(uint64_u *)&local_1f0[360];
                                                if (v48 != 0) {
                                                    sub_144d9c130(v48);
                                                }
                                                a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2c8[72]));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v49 = v2 == NULL;
            if (v49) {
                *(uint64_u *)local_1f0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_1f0[8])), 0);
            } else {
                sub_14146d8a0(((struct s_140160640_32 *)(v2->f0x10_64)), ((struct s_140001830_35 *)(local_1f0)));
            }
            sub_140019da0(a1->f0x7c_32, local_270);
            if (*(uint32_u *)&local_2c8[60] <= 1000 && *(uint32_u *)local_270 == 0x2335d2e1) {
                v50 = sub_140b7d9d0(((struct s_14003be70_32 *)(((char *)((void *)a1)) + 120)), ((struct s_14003be70_32 *)(local_1f0)));
                if (!v49 && (uint8_t)v50 != 0) {
                    v51 = (struct s_1426df380_1 *)sub_14146d7d0(((struct s_140160640_32 *)(v2->f0x10_64)));
                    if (v51 != NULL) {
                        v52 = v51->f0x30_8;
                        if (v52 == 2) {
                            a3 = v51;
                        } else if (v52 == 3) {
                            if (sub_144dd7510(v51->f0x9c_32) != 0) {
                                a3 = v51;
                            }
                        }
                    }
                }
            }
            v53 = (struct s_1426df380_1 *)sub_144eb3750(v30->f0x9c_32);
            if (v53 == NULL) {
                v53 = (struct s_1426df380_1 *)sub_140ef1e30(v30, a2);
            }
            a3 = v53 != NULL ? v53 : a3;
        } else {
            if (v5 == 0) {
                if (*(uint32_u *)&local_2c8[60] > 5000) {
                    if ((uint8_t)sub_144da28f0(*(uint32_u *)&local_2c8[64]) == 0 || v2 == NULL || (*(uint8_t *)&g_1485687f6 & 1) == 0) {
                        a3 = a2;
                        goto L_b85;
                    }
                } else if (v2 == NULL) {
                    a3 = a2;
                    goto L_b85;
                }
                v20 = (struct s_140d6ce60_0 *)v2->f0x10_64;
                v21 = (struct s_1426df380_1 *)sub_14146d7d0(v20);
                if (v21 == NULL) {
                    a3 = a2;
                    goto L_b85;
                }
            } else {
                sub_140019da0(v19, local_1f0);
                if (*(uint32_u *)local_1f0 != 0x4c9ef866) goto L_b85;
                v22 = (struct s_1426df380_36 *)sub_144dd7510(*(uint32_u *)&local_2c8[64]);
                v23 = sub_144e58980(a3->f0x9c_32);
                if (v22 == NULL) {
                    v24 = *(uint32_u *)&local_2c8[60];
                } else if (v23 != 0) {
                    v24 = *(uint32_u *)&local_2c8[60];
                } else {
                    v25 = v22->f0x9c_32;
                    v26 = (struct s_1426df380_37 *)sub_1450572a0(v25);
                    v27 = (struct s_1426df380_38 *)sub_144eb34d0(v25);
                    if (((v26 == NULL) | ((uint8_t)sub_14525ef70(v25) ^ 1)) != 0) {
                        v24 = *(uint32_u *)&local_2c8[60];
                    } else {
                        v24 = *(uint32_u *)&local_2c8[60];
                        if ((v26->f0x10_8 & 4) != 0) {
                            if (v27 == NULL || (v27->f0x10_8 & 2) == 0) {
                                a3 = a2;
                            }
                        }
                    }
                }
                if (v2 == NULL) goto L_b85;
                if (v24 > 5000) goto L_b85;
                v20 = (struct s_140d6ce60_0 *)v2->f0x10_64;
                v21 = (struct s_1426df380_1 *)sub_14146d7d0(v20);
                if (v21 == NULL) goto L_b85;
            }
            sub_14146d8a0(v20, ((struct s_140001830_35 *)(local_1f0)));
            a4->f0x10_64 = *(uint64_u *)&local_1f0[16];
            v28 = *(uint128_u *)local_1f0;
            *(uint128_u *)a4 = v28;
            a3 = v21;
        }
    }
L_b85:
    sub_141a21570(a1, a2, a4, a3, a6, a7);
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
}

void sub_1426dfa60(uint32_t a1)
{
    *(uint32_u *)&g_14aac1a90 = a1;
    return;
}

void sub_1426dfa70(struct s_1426dfa70_0 *a1)
{
    sub_141c2c4b0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x14_8); return;
}

void sub_1426dfa90(struct s_1426dfa90_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_120[48];
    uint8_t local_f0[216];

    sub_1426dfb00(((struct s_1426dfb00_0 *)(local_120)), ((struct s_140005030_32 *)(((char *)((void *)a1)) + 24)), a1->f0x30_64, a1->f0x10_8, a1->f0x11_8);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146226ef0 *)((struct class_146226ef0 *)local_f0))->ctor(((struct s_14003d350_38 *)(a1->f0x0_64)), a1->f0x8_64, local_120);
    v1->vt->vf1(v1, local_f0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
    return;
}

struct s_1426dfb00_0 *sub_1426dfb00(struct s_1426dfb00_0 *a1, struct s_1426dfb00_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t local_24;

    v1 = a5;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_8 = a4;
    a1->f0x21_8 = v1;
    sub_140019da0(a2->f0x4_32, &local_24);
    a1->f0x24_32 = local_24;
    a1->f0x28_32 = (uint32_t)sub_1452f70d0(a2->f0x0_32, a2->f0x4_32, 0, a3);
    a1->f0x2c_32 = 0;
    sub_14111f350(((char *)((void *)a1)) + 44, a2->f0x0_32, a2->f0x4_32, a3, 0);
    return a1;
}

struct class_146226ef0 *class_146226ef0::ctor(struct s_14003d350_38 *a2, uint64_t a3, void *a4)
{
    v256_t v1;
    uint32_t v2, v5, v6, v8;
    uint8_t v3;
    struct s_1426dfb90_32 *v4;
    struct s_1426dfb90_33 *v7;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146226ef0_vtbl *)((void *)&g_1462b8d90));
    v1 = *(v256_u *)(((char *)(a4)) + 16);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)this)) + 176) = v1;
    this->f0x10_32 = 579;
    this->vt = ((struct class_146226ef0_vtbl *)((void *)&g_146226ef0));
    this->f0xd0_32 = 0x1ffff;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0xd0_32 = v2;
    this->f0xd4_32 = 0x1ffff;
    if (a3 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (uint32_t)((a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    this->f0xd4_32 = v6;
    return this;
}

struct class_146226ef0 *class_146226ef0::vf1()
{
    struct class_146226ef0 *v1;
    uint32_t v2, v5, v6, v7, v11, v12;
    uint64_t v3, v9;
    struct s_1426dfca0_32 *v4;
    void *v8;
    struct s_1426dfca0_33 *v10;
    struct s_1426dfb90_1 *v13;

    v1 = (struct class_146226ef0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xd4_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0xd0_32;
    v8 = ((char *)((void *)this)) + 160;
    v9 = (uint64_t)v7 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v13 = (struct s_1426dfb90_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0);
            ((struct class_146226ef0 *)(v1))->ctor(v13, v3, v8);
            return v1;
        }
    }
    v13 = NULL;
    ((struct class_146226ef0 *)(v1))->ctor(v13, v3, v8);
    return v1;
}

int8_t sub_1426dfda0(struct s_1426dfda0_0 *a1, struct s_1426dfda0_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return eq1_256(or256(xor256(*(v256_u *)(((char *)((void *)a2)) + 160), *(v256_u *)(((char *)((void *)a1)) + 160)), xor256(zext256_128(*(uint128_u *)(((char *)((void *)a2)) + 192)), zext256_128(*(uint128_u *)(((char *)((void *)a1)) + 192)))), v256(0, 0, 0, 0));
}

int32_t class_146226ef0::vf7(void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v9, v11, v12, v16;
    uint64_t v2;
    struct s_1426dfde0_32 *v3;
    void *v6, *v7, *v8, *v13, *v14, *v15;
    struct s_1426dfde0_33 *v10;
    v256_t v17;

    v1 = this->f0xd0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = ((char *)((void *)this)) + 160;
                    v8 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v8)), ((struct s_14007c4d0_32 *)(v7)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    v9 = this->f0xd4_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if (__builtin_expect(!!((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)), 1)) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                v14 = ((char *)((void *)this)) + 176;
                v15 = ((char *)(v13)) + v11 * v10->f0x8_32;
                sub_1402a6520(((struct s_1400016d0_33 *)(v15)), ((struct s_14007c4d0_32 *)(v14)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v16 = 1;
    } else if ((uint32_t)a3 != 48) {
        v16 = 2;
    } else {
        v17 = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)a2 = v17;
        v16 = 0;
    }
    return v16;
}

struct class_1462b8d90 *class_1462b8d90::vf1()
{
    struct class_1462b8d90 *v1;
    v256_t v2;

    v1 = (struct class_1462b8d90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b8d90_vtbl *)((void *)&g_1462b8d90));
        v2 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v2;
        v1->f0x10_32 = 579;
    }
    return v1;
}

int32_t sub_1426dffa0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 48) {
        v1 = 2;
    } else {
        v2 = *(v256_u *)(((char *)(a1)) + 160);
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)(a1)) + 176);
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}

__regs_t sub_1426dffe0(struct s_1426dffe0_0 *a1, uint32_t a2, struct s_1426dffe0_2 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t rax;
    uint32_t v1, v4;
    struct s_1426dffe0_32 *v2;
    struct s_1426dffe0_33 *v3;
    uint8_t v5;
    float v6, v7;
    uint32_t local_3c;

    if (a1 == NULL) {
        if ((a4 & 0x34) == 0) {
            return __regs(  rax,   0);
        }
    } else if ((a1->f0x230_8 & 0xe) == 0) {
        return __regs(  rax,   0);
    }
    v1 = a3->f0x9c_32;
    v2 = (struct s_1426dffe0_32 *)sub_144db7b80(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144eb1320(v1) != 0) {
            rax = sub_1401781c0(v2->f0x14_32);
            if ((uint8_t)rax != 0) {
                return __regs(  rax,   0);
            }
        }
    }
    v3 = (struct s_1426dffe0_33 *)a5;
    sub_140019da0(a2, &local_3c);
    v4 = local_3c;
    if (!(v4 == 0xcef2385b || v4 == 0x2335d2e1)) {
        v5 = v4 != 0x4c9ef866;
        rax = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        if (((v3 == NULL) | v5) != 0) {
            return __regs(  rax,   0);
        }
    } else {
        if (v3 == NULL) {
            rax = v4;
            return __regs(  rax,   0);
        }
        rax = v4;
    }
    if (1.0f >= v3->f0x1f8_f32 || (v3->f0x230_8 & 0x10) == 0) {
        return __regs(  rax,   0);
    }
    rax = ((uint64_t)(sub_1450f21c0(v1)));
    if (rax == 0) {
        return __regs(  rax,   0);
    }
    v6 = v3->f0x324_f32;
    if (!(v6 > 35.0f)) {
        return __regs(  rax,   0x3e800000);
    }
    v7 = f32_fma(v6, 0.0021505377f, -0.07526882f);
    return __regs(  rax,   v_select32x4(insert128(0x3b0cf009, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3ee66666, as_u32(f32_fma(f32_min_x86(1.0f, v7), 0.45f, 0.5f)), 0, 32)));
}

int8_t sub_1426e0130(struct s_1426e0130_0 *a1)
{
    uint8_t v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4, v6;

    if (a1 == NULL || (int8_t)a1->f0x160_8 >= 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x218_64;
        v3 = a1->f0x214_32;
        v4 = (uint64_t)v3 << 3;
        v5 = ((char *)(v2)) + v4;
        if (v3 == 0) {
            return v2 != v5;
        }
        v6 = a1->f0x228_64;
        do {
            if (*(uint64_u *)v2 == v6) {
                return v2 != v5;
            }
            v2 = ((char *)(v2)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        v2 = v5;
        v1 = v2 != v5;
    }
    return v1;
}

void sub_1426e0180(struct s_1426e0180_0 *a1, void *a2, float a3, void *a4)
{
    struct s_1426e0180_32 *v1;
    uint32_t v2;
    struct s_1426e0180_33 *v3;
    bool v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21;
    float v14, v15, v16;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    *(uint32_u *)a4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    sub_141b77b50(a4, 0);
    v3 = (struct s_1426e0180_33 *)sub_145049640(a1->f0x9c_32);
    v4 = v3 == NULL;
    if (v4 || (v3->f0x18_8 & 2) == 0) {
        v5 = *(uint128_t *)a2;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = (uint128_t)as_u32(f32_max_x86(1.0f, f32_fma(a3, -3.3999999f, 85.0f)));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(rsqrtps(v9), v5), u128(0x3f800000, 0x0)), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
        v11 = v_shuffle32x4(v10, 0, 0, 1, 6, 3);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14));
        v17 = v_shuffle64x2(v10, v10, 1, 2);
        v18 = (uint128_t)as_u32(f32_min_x86(85.0f, v16) * as_f32((uint32_t)-(int32_t)(v16 != 0.0f) & as_u32(1.0f / v16)));
        v19 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11);
        v20 = v_shuffle32x4(insert128(v19, (uint64_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 12.0f), 0, 32), u128(0x4140000041400000, 0x4140000041400000), insert128(0x41800000, as_u32(f32_min_x86(16.0f, as_f32((uint32_t)v17))), 0, 32)), 64, 64), v19, 0, 1, 2, 4);
        v21 = v_fmul32x4(v20, 0x3e4ccccd);
        *(uint128_t *)(((char *)(a4)) + 16) = v_fmul32x4(v20, u128(0x3d23d70b3d23d70b, 0x3d23d70b3d23d70b));
        *(uint128_t *)(((char *)(a4)) + 32) = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)), u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v21, v21, 2, 0, 5, 7));
        if (!v4) {
            v3->f0x18_8 = v3->f0x18_8 | 2;
        }
    }
    return;
}

int8_t sub_1426e0370(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1426e0370_32 *v1;
    struct s_1426e0370_33 *v2;
    uint64_t v3;

    v1 = (struct s_1426e0370_32 *)sub_144dd7540(a3);
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0) {
        if (v1->f0x898_64 != 0) {
            return 1;
        }
    }
    v2 = (struct s_1426e0370_33 *)sub_1452f7100(a1, a2);
    if (v2 != NULL) {
        v3 = sub_1432eeb20(((struct s_1432eeb20_0 *)(v2->f0x30_64)));
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1426e03d0(struct s_141700f30_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141700f30(a1) ^ 1;
    return v1;
}

int32_t sub_1426e03e0(struct s_1426e03e0_0 *a1)
{
    struct s_1426e03e0_32 *v1;

    v1 = (struct s_1426e03e0_32 *)sub_140f177d0(a1->f0x78_32, a1->f0x7c_32);
    if (__builtin_expect(!!(v1 == NULL || (*(uint8_t *)(v1->f0x10_64 + 366) & 0x40) == 0), 1)) {
        return sub_141700f30(a1);
    }
    return 0;
}

uint64_t sub_1426e0420(void *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21;
    uint8_t v2, v3;
    float v4, v13, v14, v15;
    uint8_t local_88[32];
    uint8_t local_68[56];

    v1 = *(uint128_t *)a3;
    v2 = a6;
    v3 = a7;
    v4 = f32_fma(as_f32(a5), -3.3999999f, 85.0f);
    *(ptr_u *)local_68 = a1;
    *(uint64_u *)&local_68[8] = a2;
    *(ptr_u *)local_88 = local_68;
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = (uint128_t)as_u32(f32_max_x86(1.0f, v4));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(rsqrtps(v8), v1), u128(0x3f800000, 0x0)), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    v10 = v_shuffle32x4(v9, 0, 0, 1, 6, 3);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13));
    v16 = v_shuffle64x2(v9, v9, 1, 2);
    v17 = (uint128_t)as_u32(f32_min_x86(85.0f, v15) * as_f32((uint32_t)-(int32_t)(v15 != 0.0f) & as_u32(1.0f / v15)));
    v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10);
    v19 = v_shuffle32x4(insert128(v18, (uint64_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 12.0f), 0, 32), u128(0x4140000041400000, 0x4140000041400000), insert128(0x41800000, as_u32(f32_min_x86(16.0f, as_f32((uint32_t)v16))), 0, 32)), 64, 64), v18, 0, 1, 2, 4);
    v20 = v_fmul32x4(v19, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
    v21 = v_fmul32x4(v19, 0x3e4ccccd);
    *(uint128_t *)&local_68[16] = v20;
    *(uint128_t *)&local_68[32] = v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v21, v21, 2, 0, 5, 7));
    *(uint8_t *)&local_68[48] = v2;
    *(uint8_t *)&local_68[49] = v3;
    *(uint32_u *)&local_68[52] = a4;
    *(ptr_u *)&local_88[8] = (void *)sub_1426e0810;
    *(ptr_u *)&local_88[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)))));
}

void sub_1426e0600(struct s_1426e0600_0 *a1)
{
    struct s_1426e0600_32 *v1;
    bool v2;
    uint32_t v3, v5, v7, v10;
    struct s_1426e0600_33 *v4;
    struct s_1426e0600_34 *v6;
    uint8_t v8;
    struct s_1426e0600_35 *v9;
    void *v11, *v12;
    uint8_t local_d8[68];
    uint8_t local_90[25];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = (struct s_1426e0600_32 *)a1->f0x0_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    *(uint32_u *)&local_d8[8] = v3;
    *(uint32_u *)&local_d8[48] = 0xffff;
    *(uint64_u *)&local_d8[56] = 0;
    *(uint32_u *)&local_d8[64] = 0;
    *(uint128_u *)local_90 = 0;
    *(uint32_u *)&local_90[15] = 0;
    *(uint32_u *)&local_90[20] = 0;
    *(uint8_t *)&local_90[19] = 1;
    *(uint8_t *)&local_90[24] = 0;
    *(uint128_t *)&local_d8[16] = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint128_t *)&local_d8[32] = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v6 = (struct s_1426e0600_34 *)a1->f0x8_64;
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v6->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_d8[12] = v7;
    *(uint8_t *)&local_90[20] = 1;
    *(uint8_t *)&local_90[21] = a1->f0x30_8;
    *(uint8_t *)&local_90[22] = a1->f0x31_8;
    *(uint32_u *)&local_d8[52] = a1->f0x34_32;
    if (v2 || v1->f0x30_8 != 3) {
        sub_140155cf0(((struct s_140155cf0_0 *)(local_90)));
        return;
    }
    *(uint8_t *)&local_90[16] = 1;
    if (__builtin_expect(!!(a1->f0x38_8 != 1), 0)) {
        v11 = *(ptr_u *)&g_14ab56d70;
        *(v256_u *)local_28 = v256(0, 0, 0, 0);
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_1427aebe0(v11, ((struct s_141d81d60_1 *)(local_d8)), local_68, ((struct s_140007b80_0 *)(local_48)), ((uint64_t)(local_28)));
    } else {
        v12 = *(ptr_u *)&g_14ab56d70;
        if (a1->f0x39_8 == 1) {
            *(v256_u *)local_28 = v256(0, 0, 0, 0);
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            sub_145b65b90(v12, ((struct s_141d81d60_1 *)(local_d8)), local_68, ((struct s_140007b80_0 *)(local_48)), ((uint64_t)(local_28)));
        } else {
            *(v256_u *)local_28 = v256(0, 0, 0, 0);
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            sub_1427aec80(v12, ((struct s_141d81d60_1 *)(local_d8)), local_68, ((struct s_140007b80_0 *)(local_48)), ((uint64_t)(local_28)));
        }
    }
    sub_140155cf0(((struct s_140155cf0_0 *)(local_90)));
    return;
}

void sub_1426e0810(struct s_1426e0810_0 *a1)
{
    struct s_1426e0810_32 *v1;
    bool v2;
    uint32_t v3, v5, v7, v10;
    struct s_1426e0810_33 *v4;
    struct s_1426e0810_34 *v6;
    uint8_t v8;
    struct s_1426e0810_35 *v9;
    struct s_141faab00_0 *v11;
    uint8_t local_d8[68];
    uint8_t local_90[25];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = (struct s_1426e0810_32 *)a1->f0x0_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    *(uint32_u *)&local_d8[8] = v3;
    *(uint32_u *)&local_d8[48] = 0xffff;
    *(uint64_u *)&local_d8[56] = 0;
    *(uint32_u *)&local_d8[64] = 0;
    *(uint128_u *)local_90 = 0;
    *(uint32_u *)&local_90[15] = 0;
    *(uint32_u *)&local_90[20] = 0;
    *(uint8_t *)&local_90[19] = 1;
    *(uint8_t *)&local_90[24] = 0;
    *(uint128_t *)&local_d8[16] = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint128_t *)&local_d8[32] = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v6 = (struct s_1426e0810_34 *)a1->f0x8_64;
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v6->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_d8[12] = v7;
    *(uint8_t *)&local_90[20] = 1;
    *(uint8_t *)&local_90[21] = a1->f0x30_8;
    *(uint8_t *)&local_90[22] = a1->f0x31_8;
    *(uint32_u *)&local_d8[52] = a1->f0x34_32;
    if (!v2 && v1->f0x30_8 == 3) {
        v11 = ((struct s_14000cce0_41 *)(*(ptr_u *)&g_14ab56d70));
        *(uint8_t *)&local_90[16] = 1;
        *(v256_u *)local_28 = v256(0, 0, 0, 0);
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_1427ada50(v11, ((struct s_1427ad370_2 *)(local_d8)), ((uint64_t)(local_68)), ((uint64_t)(local_48)), ((uint64_t)(local_28)));
    }
    sub_140155cf0(((struct s_140155cf0_0 *)(local_90)));
    return;
}

int32_t sub_1426e0980(uint32_t a1, struct s_1426e0980_1 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3, v6;
    struct s_1426e0980_32 *v4;
    struct s_1426e0980_33 *v5;
    uint32_t local_2c;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v1 + 33) & 8) != 0 || (*(uint8_t *)(v1 + 173) & 8) != 0) {
            return v2;
        }
    }
    sub_1400c0340(&local_2c, a1);
    v3 = local_2c;
    v2 = ((uint64_t)&local_2c & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v3 >> 8) & 1), 0)) {
        return v2;
    }
    v4 = (struct s_1426e0980_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v4 != NULL && ((v4->f0x17_8 >> 2) & !((v3 >> 16) & 1)) != 0), 0)) {
        return v2;
    }
    if (__builtin_expect(!!(a3 != 0xcef2385b), 1)) {
        if (((a2 != NULL) & (a3 == 0x2335d2e1)) == 0) {
            return 0;
        }
    } else if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(a2->f0x9c_32) == 0), 1)) {
        return 0;
    }
    v5 = (struct s_1426e0980_33 *)sub_144dd7540(a1);
    if (v5 == NULL || v5->f0x8f8_64 != (uint64_t)a2) {
        return 0;
    }
    v6 = v5->f0x900_32;
    if (v6 == 0) {
        return 0;
    }
    if ((uint32_t)sub_144dc06c0(v6) > 5000) {
        return 0;
    }
    return v2;
}

int32_t sub_1426e0a70(struct s_1426e0a70_0 *a1, struct s_1417dc4c0_1 *a2)
{
    struct s_1426e0a70_32 *v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a945300)));
    v1 = (struct s_1426e0a70_32 *)sub_1457c3de0(((struct s_1414a32c0_0 *)(a1->f0x8_64)), a2);
    if (!(v1 == NULL)) {
        if (v1->f0x2f_8 != 1) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v1->f0x20_32 != 2);
        }
        *(uint8_t *)a1->f0x0_64 = v2;
    } else {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)a1->f0x0_64;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1426e0ae0(struct s_1426e0ae0_0 *a1, struct s_1426e0ae0_1 *a2)
{
    struct s_1426e0ae0_32 *v1;
    uint32_t v2;
    struct s_1426e0ae0_33 *v3;

    if (__builtin_expect(!!(((a1 == NULL) | (a2 == NULL)) != 0 || a1->f0x30_8 != 3), 0)) {
        return 0;
    }
    v1 = (struct s_1426e0ae0_32 *)sub_1451e6790(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (uint32_t)sub_1456e7f40(((struct s_140327dc0_0 *)(v1->f0x10_64)), a1);
        if (v2 != 0) {
            v3 = (struct s_1426e0ae0_33 *)sub_144f68b80(a1->f0x9c_32);
            if (v3 != NULL) {
                return v3->f0x5d2c_32 > v2;
            }
        }
    }
    return 0;
}

uint64_t class_146209ce0::vf15()
{
    return this->f0xf4_f32 + this->f0xf0_f32 >= 10.0f;
}

uint64_t class_146209ce0::vf50(struct s_1400016d0_33 *a2, struct s_141188200_2 *a3)
{
    struct class_146209ce0 *self = this;
    uint32_t v1, v5, v9, v10, v18, v24, v27, v28, v32, v48, v54, v68, v77, v89, v97, v103, v104;
    uint64_t v2, v3, v4, v6, v12, v21, v29, v34, v35, v37, v43, v45, v49, v50, v51, v52, v55, v59, v62,
        v63, v64, v65, v66, v69, v70, v72, v73, v74, v75, v78, v80, v81, v82, v84, v85, v86, v87, v90,
        v92, v93, v94, v95, v98, v101;
    struct s_1426e0b70_34 *v7, *v41;
    struct s_1426e0b70_33 *v8;
    uint8_t v11, v23, v25, v26, v31, v36, v38, v39, v40, v42;
    struct s_1426e1d90_1 *v13;
    struct s_1426e0b70_39 *v14;
    bool v15, v17, v53, v67, v76, v88, v96;
    struct s_1426e0b70_35 *v16;
    struct s_1426e0b70_36 *v19;
    struct s_1426e0b70_38 *v20;
    void *v22, *v46, *v56, *v58, *v79, *v91, *v99;
    float v30;
    int32_t v33;
    uint128_t v44, v100;
    struct s_1426e0b70_40 *v47;
    struct class_1463ba0c0 *v57;
    struct s_1426e0b70_45 *v60;
    struct s_1426e0b70_42 *v61;
    struct s_1426e0b70_46 *v71;
    struct s_1426e0b70_43 *v83;
    struct s_1426e0b70_48 *v102;
    struct s_1426e0b70_49 *v105;
    uint8_t local_148[16];
    uint8_t local_122;
    uint8_t local_121;
    uint64_t local_120;
    uint32_t local_114;
    uint8_t local_110[32];
    uint8_t local_e8[20];
    uint8_t local_d4[8];
    uint64_t local_c8;
    uint8_t local_c0[32];
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[24];

    v1 = a2->f0x9c_32;
    v2 = sub_144e71090(v1);
    v3 = sub_144eb1320(v1);
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v1) != 0 && (self->f0xe8_8 & 4) == 0), 0)) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if (((uint8_t)v2 != 0 && (self->f0xe8_8 & 0x24) == 0) || ((uint8_t)v3 != 0 && (self->f0xe8_8 & 0x34) == 0)) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v5 = self->f0xb8_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_1426e0b70_34 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        }
    }
    *(uint64_u *)&local_110[24] = self->f0xd8_64;
    *(uint128_t *)&local_110[8] = *(uint128_u *)&self->f0xc8_32;
    if ((self->f0xb3_8 & 1) == 0) {
        if ((self->f0x180_8 & 0x10) != 0) {
            v11 = 0;
        } else {
            v12 = ((uint64_t)(sub_144fdf400(v1)));
            if (v12 == 0) {
                v11 = 0;
            } else {
                v13 = (struct s_1426e1d90_1 *)sub_145359a10(((void *)(v12 + 816)));
                if (v13 == NULL) {
                    v11 = 0;
                } else {
                    v11 = (uint8_t)sub_1426e1d90(self, v13);
                }
            }
        }
        v14 = (struct s_1426e0b70_39 *)sub_144e238f0(v1);
        if (((v7 == NULL) | v11 | (uint8_t)(uint64_t)v14) == 0 && v7->f0x30_8 == 3) {
            self->vf144(a2, a3, (uint64_t)(&v14));
        }
    } else {
        v15 = v7 == NULL;
        if (!v15 && v7->f0x30_8 == 2) {
            if (sub_144dd7510(v1) == (uint64_t)v7) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
        v16 = (struct s_1426e0b70_35 *)sub_1452f7180(self->f0xcc_32);
        v17 = v16 == NULL;
        if (v17 || v16->f0x118_16 == 0) {
            v18 = v1;
        } else {
            v19 = ((struct s_1426e0b70_36 *)(*(ptr_u *)v16->f0x110_64));
            if (v19 == NULL || v15 || (*(uint32_u *)(v19->f0x10_64 + 28) & 0xfffffffe) != 2 || v7->f0x30_8 != 3) {
                v18 = v1;
            } else {
                if ((uint8_t)sub_144da28f0(v7->f0x9c_32) == 0) {
                    v18 = v1;
                } else {
                    sub_140c4abf0(v7, 0xe12b8e6e, a2);
                    v18 = a2->f0x9c_32;
                }
                if ((uint8_t)sub_144da28f0(v18) != 0) {
                    sub_140c4abf0(a2, 0xbc22f2f0, v7);
                    v18 = a2->f0x9c_32;
                }
            }
        }
        v20 = (struct s_1426e0b70_38 *)sub_144da6540(v18);
        if (v20 != NULL) {
            v21 = sub_14283ff70(v20->f0x230_8, 8);
            if (!v17 && (uint8_t)v21 != 0) {
                v22 = (void *)v16->f0x10_64;
                if ((*(uint8_t *)(((char *)(v22)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v22)) + 844) & 0x20) != 0) {
                    *(ptr_u *)local_c0 = local_e8;
                    *(ptr_u *)&local_c0[8] = (void *)sub_1426e1ef0;
                    *(ptr_u *)local_e8 = a2;
                    *(ptr_u *)&local_e8[8] = v7;
                    *(ptr_u *)&local_c0[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c0)));
                    v18 = a2->f0x9c_32;
                }
            }
        }
        v23 = self->f0xe8_8;
        v24 = ((uint64_t)v16 & 0xffffffffffffff00) | v23;
        v25 = self->f0xb3_8;
        local_122 = 1;
        v26 = ((v23 & 4) >> 2) & v25;
        local_121 = v26;
        if (v26 == 0) {
            local_122 = (uint8_t)sub_144e3fa30(v18);
        }
        local_120 = (uint64_t)a3;
        if ((uint8_t)sub_14185f9f0(v25, v24, v18) == 0) {
            v27 = self->f0xcc_32;
            sub_140019da0(v27, local_c0);
            v28 = *(uint32_u *)local_c0;
            v29 = sub_1452f70d0(self->f0xc8_32, v27, 0, 0);
            v30 = self->f0xf4_f32 + self->f0xf0_f32;
            *(ptr_u *)local_e8 = v7;
            *(ptr_u *)&local_e8[8] = a2;
            *(uint32_u *)&local_e8[16] = v28;
            *(uint32_u *)local_d4 = v29;
            *(ptr_u *)local_c0 = local_e8;
            *(ptr_u *)&local_c0[8] = (void *)sub_1426e1f40;
            *(ptr_u *)&local_c0[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
            *(float_u *)&local_d4[4] = v30;
            v14 = (struct s_1426e0b70_39 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c0)));
            if ((self->f0x180_8 & 0x10) != 0) {
                v31 = 0;
            } else {
                v14 = (struct s_1426e0b70_39 *)sub_144fdf400(a2->f0x9c_32);
                if (v14 == NULL) {
                    v31 = 0;
                } else {
                    v14 = (struct s_1426e0b70_39 *)sub_145359a10(((char *)((void *)v14)) + 816);
                    if (v14 == NULL) {
                        v31 = 0;
                    } else {
                        v14 = (struct s_1426e0b70_39 *)sub_1426e1d90(self, ((struct s_1426e1d90_1 *)(v14)));
                        v31 = (uint8_t)(uint64_t)v14;
                    }
                }
            }
            if ((self->f0xb3_8 & 1) != 0) {
                if (__builtin_expect(!!(0.0f >= self->f0xf4_f32 + self->f0xf0_f32), 0)) {
                    v32 = a2->f0x9c_32;
                    v14 = (struct s_1426e0b70_39 *)sub_144da10f0(v32);
                    if (__builtin_expect(!!((int8_t)v14->f0x3c5_8 < 0), 1)) {
                        v33 = v14->f0x3b8_32;
                        if (v33 >= 1) {
                            v34 = 0;
                            for (;;) {
                                if ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v34 << 2) + 850) << 16 == 0x6f0000) break;
                                v34 = v34 + 1;
                                if ((uint64_t)v33 == v34) goto L_b57;
                            }
                            v35 = sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 111);
                            a3 = (struct s_1426e0b70_2 *)local_120;
                            v36 = v35 == 0;
                            v14 = (struct s_1426e0b70_39 *)((v35 & 0xffffffffffffff00) | v36);
                            if ((v36 & v31) == 0) {
                                v37 = v32;
                                goto L_b59;
                            }
                            a3->f0x16_8 = 0;
                            goto L_b131;
                        }
                    }
                }
            }
        L_b57:
            a3 = (struct s_1426e0b70_2 *)local_120;
            if (v31 != 0) {
                a3->f0x16_8 = 0;
                goto L_b131;
            }
            v37 = a2->f0x9c_32;
        L_b59:
            if ((uint8_t)sub_144e238f0(v37) == 0) {
                v14 = (struct s_1426e0b70_39 *)class_146209ce0__vf57(self);
                if (v14 == NULL) {
                    a3->f0x16_8 = 0;
                } else {
                    self->vf144(a2, a3, (uint64_t)(&v14));
                    a3->f0x16_8 = 0;
                }
            } else {
                v14 = (struct s_1426e0b70_39 *)sub_141188200(((struct class_14620c0a0 *)(self)), a2, a3);
                a3->f0x16_8 = 0;
            }
        } else {
            v38 = ((v23 & 0x10) >> 4) & v25;
            v39 = ((v23 & 0x20) >> 5) & v25;
            v40 = self->f0x180_8;
            if (v15) {
                if (local_122 == 0) goto L_b51;
            } else {
                v41 = v7->f0x30_8 == 3 ? v7 : NULL;
                if (local_122 == 0) goto L_b51;
                if (v41 != NULL) {
                    v42 = (v40 >> 1) & 1;
                    sub_140019da0(self->f0xcc_32, local_d4);
                    *(ptr_u *)&local_c0[8] = (void *)sub_1426e1f10;
                    *(ptr_u *)local_c0 = local_e8;
                    *(ptr_u *)local_e8 = v41;
                    *(ptr_u *)&local_e8[8] = a2;
                    *(uint8_t *)&local_e8[16] = v42;
                    *(ptr_u *)&local_c0[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c0)));
                }
            }
            v43 = ((uint64_t)(uint8_t)v2 << 34) + ((uint32_t)((self->f0xea_8 & 0x20) >> 5) << 20) + 256;
            goto L_b64;
        L_b51:
            if (v39 == 0) {
                if (v38 == 0) {
                    v43 = 0;
                } else {
                    sub_142b82c80(a2, 3);
                    v43 = 0;
                }
            } else {
                v44 = *(uint128_t *)&local_110[8];
                v45 = self->f0x128_64;
                *(uint64_u *)&local_58[16] = *(uint64_u *)&local_110[24];
                *(uint128_t *)local_58 = v44;
                *(uint128_u *)local_148 = 0;
                sub_141c2ba20(a2, v7, ((struct s_14003be70_32 *)(local_58)), 0.0, v45, (v40 & 2) >> 1, *(uint64_u *)local_148, *(uint64_u *)&local_148[8]);
                v43 = 192;
            }
        L_b64:
            local_c8 = 0;
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)local_110 = 0;
            if (__builtin_expect(!!((uint8_t)sub_141f9f620(self, a2, local_e8, local_110, ((uint64_t)(&local_c8))) != 0 && *(uint64_u *)local_110 != 0), 1)) {
                v46 = (void *)local_c8;
                if (v46 != NULL && *(uint64_u *)local_e8 != 0) {
                    v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v48 = *(uint32_u *)v46;
                    v49 = v47->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v49 == 0x1fffe) break;
                        v50 = (uint64_t)(uint32_t)v49 << 2;
                        v51 = (*(uint32_u *)(v47->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
                        v52 = atomic_cas64((uint64_t)&v47->f0x20_64, v49, v51);
                        v53 = v49 == v52;
                        if (v49 == v52) {
                            v54 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
                            v55 = v47->f0x28_64 + v50;
                            *(uint32_u *)v55 = *(uint32_u *)v55 | v47->f0x30_32;
                            v56 = (void *)v47->f0x0_64;
                            if (v56 == NULL) break;
                            v57 = ((struct class_1463ba0c0 *)(((char *)(v56)) + v47->f0x8_32 * (uint32_t)v49));
                            if (v47->f0x18_64 != 0) {
                                sub_14004c030(v47, v57);
                            }
                            ((struct class_1463ba0c0 *)(v57))->ctor(((void *)(*(uint64_u *)local_110)));
                            local_114 = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                local_114 = 0;
                            }
                            sub_141675010(((struct s_1408fe640_0 *)(v57)), ((struct s_1400016d0_33 *)(*(uint64_u *)local_e8)), v48, 0, 0, 0, 0, ((uint64_t)(&local_114)), 1, 0);
                            v58 = ((char *)((void *)v57)) + 2472;
                            v59 = *(uint64_u *)v58;
                            if (!((v59 >> 13) & 1)) {
                                v59 = v59 | 0x2000;
                                *(uint64_u *)v58 = v59;
                            }
                            v60 = ((struct s_140003340_34 *)(*(ptr_u *)local_110));
                            if (((v60 != NULL) & local_122) == 1 && v60->f0x10_32 == 1) {
                                if ((v59 & 0x200000000) == 0) {
                                    *(uint64_u *)v58 = v59 | 0x200000000;
                                }
                            }
                            if (local_122 != 0) {
                                if (((uint8_t (*)(FD_ANYARGS))v57->vt->vf57)(v57)   != 0) {
                                    a3 = (struct s_1426e0b70_2 *)local_120;
                                    goto L_b126;
                                }
                            }
                            if ((v38 | v39) == 1) {
                                if (((uint8_t (*)(FD_ANYARGS))v57->vt->vf58)(v57)   != 0) {
                                    a3 = (struct s_1426e0b70_2 *)local_120;
                                    goto L_b126;
                                }
                            }
                            v57->vt->vf0_deleting_dtor(v57, 1);
                            if ((v39 | local_122) == 1) {
                                v61 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                a3 = (struct s_1426e0b70_2 *)local_120;
                                v62 = v61->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v62 == 0x1fffe) {
                                        __trap("bp");
                                    }
                                    v63 = (uint32_t)v62;
                                    v64 = v63 << 2;
                                    v65 = (*(uint32_u *)(v61->f0x28_64 + v64) & 0x1ffff) | (v62 & 0xffffffff00000000);
                                    v66 = atomic_cas64((uint64_t)&v61->f0x20_64, v62, v65);
                                    v67 = v62 == v66;
                                    if (v62 != v66) {
                                        v62 = v67 ? v62 : v66;
                                    } else {
                                        break;
                                    }
                                }
                                v68 = atomic_add32((uint64_t)&v61->f0x10_32, 1);
                                v69 = v61->f0x28_64 + v64;
                                *(uint32_u *)v69 = *(uint32_u *)v69 | v61->f0x30_32;
                                goto L_b111;
                            }
                            v70 = sub_144e238f0(a2->f0x9c_32);
                            a3 = (struct s_1426e0b70_2 *)local_120;
                            if ((uint8_t)v70 != 0) {
                                v57 = NULL;
                                goto L_b126;
                            }
                            v71 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v72 = v71->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v72 == 0x1fffe) {
                                    __trap("bp");
                                }
                                v73 = (uint64_t)(uint32_t)v72 << 2;
                                v74 = (*(uint32_u *)(v71->f0x28_64 + v73) & 0x1ffff) | (v72 & 0xffffffff00000000);
                                v75 = atomic_cas64((uint64_t)&v71->f0x20_64, v72, v74);
                                v76 = v72 == v75;
                                if (v72 != v75) {
                                    v72 = v76 ? v72 : v75;
                                } else {
                                    break;
                                }
                            }
                            v77 = atomic_add32((uint64_t)&v71->f0x10_32, 1);
                            v78 = v71->f0x28_64 + v73;
                            *(uint32_u *)v78 = *(uint32_u *)v78 | v71->f0x30_32;
                            v79 = (void *)v71->f0x0_64;
                            if (v79 == NULL) {
                                __trap("bp");
                            }
                            v57 = ((struct class_1463ba0c0 *)(((char *)(v79)) + v71->f0x8_32 * (uint32_t)v72));
                            if (v71->f0x18_64 != 0) {
                                sub_14004c030(v71, v57);
                            }
                            v80 = *(uint64_u *)&local_110[24];
                            v81 = (uint64_t)local_98;
                            goto L_b123;
                        }
                        v49 = v53 ? v49 : v52;
                    }
                    __trap("bp");
                }
            }
            if ((v39 | local_122) != 1) {
                v82 = sub_144e238f0(a2->f0x9c_32);
                a3 = (struct s_1426e0b70_2 *)local_120;
                if ((uint8_t)v82 != 0) {
                    v57 = NULL;
                    goto L_b126;
                }
                v83 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v84 = v83->f0x20_64;
                for (;;) {
                    if (__builtin_expect(!!((uint32_t)v84 == 0x1fffe), 1)) {
                        __trap("bp");
                    }
                    v85 = (uint64_t)(uint32_t)v84 << 2;
                    v86 = (*(uint32_u *)(v83->f0x28_64 + v85) & 0x1ffff) | (v84 & 0xffffffff00000000);
                    v87 = atomic_cas64((uint64_t)&v83->f0x20_64, v84, v86);
                    v88 = v84 == v87;
                    if (v84 != v87) {
                        v84 = v88 ? v84 : v87;
                    } else {
                        break;
                    }
                }
                v89 = atomic_add32((uint64_t)&v83->f0x10_32, 1);
                v90 = v83->f0x28_64 + v85;
                *(uint32_u *)v90 = *(uint32_u *)v90 | v83->f0x30_32;
                v91 = (void *)v83->f0x0_64;
                if (v91 == NULL) {
                    __trap("bp");
                }
                v57 = ((struct class_1463ba0c0 *)(((char *)(v91)) + v83->f0x8_32 * (uint32_t)v84));
                if (v83->f0x18_64 != 0) {
                    sub_14004c030(v83, v57);
                }
                v80 = *(uint64_u *)&local_110[24];
                v81 = (uint64_t)local_78;
                goto L_b123;
            }
            v61 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            a3 = (struct s_1426e0b70_2 *)local_120;
            v92 = v61->f0x20_64;
            for (;;) {
                if ((uint32_t)v92 == 0x1fffe) {
                    __trap("bp");
                }
                v63 = (uint32_t)v92;
                v93 = v63 << 2;
                v94 = (*(uint32_u *)(v61->f0x28_64 + v93) & 0x1ffff) | (v92 & 0xffffffff00000000);
                v95 = atomic_cas64((uint64_t)&v61->f0x20_64, v92, v94);
                v96 = v92 == v95;
                if (v92 != v95) {
                    v92 = v96 ? v92 : v95;
                } else {
                    break;
                }
            }
            v97 = atomic_add32((uint64_t)&v61->f0x10_32, 1);
            v98 = v61->f0x28_64 + v93;
            *(uint32_u *)v98 = *(uint32_u *)v98 | v61->f0x30_32;
        L_b111:
            v99 = (void *)v61->f0x0_64;
            if (v99 == NULL) {
                __trap("bp");
            }
            v57 = ((struct class_1463ba0c0 *)(((char *)(v99)) + v61->f0x8_32 * (uint32_t)v63));
            if (v61->f0x18_64 != 0) {
                sub_14004c030(v61, v57);
            }
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v57))->ctor(v43, 0);
            goto L_b126;
        L_b123:
            v100 = *(uint128_t *)&local_110[8];
            *(uint64_u *)(v81 + 16) = v80;
            *(uint128_t *)v81 = v100;
            ((struct class_146516590 *)((struct class_146516590 *)v57))->ctor(v7, ((struct s_140001830_35 *)(v81)));
        L_b126:
            v101 = self->vf3();
            sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v57)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = v101;
            *(ptr_u *)local_c0 = &local_a0;
            *(ptr_u *)&local_c0[8] = (void *)sub_1426e1f30;
            local_a0 = (uint64_t)a2;
            *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
            sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_c0)));
            v14 = ((struct s_1426e0b70_39 *)(*(ptr_u *)(sub_144da10f0(a2->f0x9c_32) + 1616)));
            v102 = (struct s_1426e0b70_48 *)v14->f0x20_64;
            if (v102 != NULL) {
                if ((uint32_t)sub_1452f70d0(self->f0xc8_32, self->f0xcc_32, 0, 0) == 12) {
                    v103 = v102->f0xd0_32 & 0x7ff;
                    if (v103 == 40) {
                        v14 = (struct s_1426e0b70_39 *)(uint64_t)v103;
                        goto L_b131;
                    }
                }
                v14 = (struct s_1426e0b70_39 *)VCALL(v102, 6)(v102, 0, self, local_c0);
                if ((uint8_t)(uint64_t)v14 == 0) {
                    v14 = (struct s_1426e0b70_39 *)VCALL(v102, 6)(v102, 0, 0, local_c0);
                }
            }
        }
    L_b131:
        if (local_121 != 0) {
            v104 = a2->f0x9c_32;
            v105 = (struct s_1426e0b70_49 *)sub_145049640(v104);
            v14 = (struct s_1426e0b70_39 *)sub_144dd7540(v104);
            if (((v14 == NULL) | (v105 == NULL)) == 0 && (v14->f0x11_8 & 8) != 0) {
                v105->f0x15_8 = v105->f0x15_8 | 0x40;
            }
        }
    }
    v4 = ((uint64_t)v14 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void class_146209ce0::vf144(struct s_1400016d0_33 *a2, struct s_141188200_2 *a3, uint64_t x1)
{
    struct s_1426e1770_32 *v1;
    struct s_1426e1770_33 *v2;
    uint32_t v3, v5, v13, v16, v17;
    struct s_1426e1770_34 *v4;
    struct s_1426e1770_36 *v6;
    int32_t v7, v9, v12;
    uint64_t v8, v11, v14, v21, v22, v24;
    void *v10, *v18, *v19;
    struct s_1426e1770_37 *v15;
    struct s_1426e1770_38 *v20;
    struct s_1426e1770_35 *v23, *v25;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = (struct s_1426e1770_32 *)class_146209ce0__vf57(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1426e1770_33 *)sub_144fdf400(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451d0330(v2->f0x8_64, (uint8_t)v2->f0x10_32) != 0), 0)) {
        return;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1426e1770_34 *)sub_144eda820(v3);
    if (v4 == NULL || (v4->f0x10_8 & 8) != 0 || (void *)v1 == a2) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    local_60 = (uint64_t)v1;
    v5 = this->f0xcc_32;
    sub_140019da0(v5, local_58);
    if (*(uint32_u *)local_58 != 0x4c9ef866) {
        sub_140019da0(v5, local_58);
        if (*(uint32_u *)local_58 != 0xcef2385b) {
            sub_140019da0(v5, local_68);
            if (*(uint32_u *)local_68 != 0x2335d2e1) goto L_b41;
        }
        v6 = (struct s_1426e1770_36 *)sub_144da10f0(v3);
        if (v6 != NULL && (v6->f0x3c1_8 & 0x40) != 0) {
            v7 = v6->f0x3b8_32;
            if (v7 >= 1) {
                v8 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 850) << 16 == 0x18e0000) break;
                    v8 = v8 + 1;
                    if ((uint64_t)v7 == v8) goto L_b41;
                }
                v9 = v6->f0x1a4_32;
                if (v9 >= 1) {
                    v10 = ((char *)((void *)v6)) + 424;
                    v11 = v9;
                    for (;;) {
                        v12 = *(uint32_u *)(((char *)(v10)) + 4);
                        if (((uint32_t)v12 & 0x7fffffff) == 0x6f175677) break;
                        if (v11 == 1) goto L_b41;
                        v10 = ((char *)(v10)) + 16;
                        v11 = v11 - 1;
                    }
                    if (v12 >= 0) {
                        v13 = *(uint32_u *)(((char *)(v10)) + 8);
                        v14 = (uint64_t)v13 & 0x1ffff;
                        if (v14 != 0x1ffff) {
                            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                            if (v15 != NULL) {
                                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                                if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                                    v17 = v15->f0x30_32;
                                    if ((v16 & v17) == v17) {
                                        v18 = (void *)v15->f0x0_64;
                                        if (v18 != NULL) {
                                            v19 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
                                            if (*(uint8_t *)(((char *)(v19)) + 48) == 3) {
                                                if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v19)) + 156)) != 0) {
                                                    if ((uint8_t)sub_145068190(((struct class_1463e5de0 *)(a2->f0x20_64)), v3) == 0) {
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
                }
            }
        }
    L_b41:
        v20 = (struct s_1426e1770_38 *)sub_1452f7180(v5);
        v21 = sub_144e52850(v1->f0x9c_32);
        if (__builtin_expect(!!(v20 == NULL || (uint8_t)v21 == 0 || (*(uint8_t *)(v20->f0x10_64 + 853) & 0x10) == 0), 1)) {
            sub_141188200(((struct class_14620c0a0 *)(this)), a2, a3);
            return;
        }
        *(uint32_u *)local_58 = 22;
        sub_145cc6b50(a2, &local_60, local_58);
    } else {
        v22 = ((uint64_t)(sub_144dd30d0(v3)));
        if (v22 != 0) {
            *(ptr_u *)local_58 = local_68;
            *(ptr_u *)&local_58[8] = (void *)sub_1426e1aa0;
            *(uint64_u *)local_68 = v22;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        }
    }
    v23 = (struct s_1426e1770_35 *)a3->f0x0_64;
    if (v23 != NULL) {
        v24 = a3->f0x8_64;
        if (v24 != 0) {
            VCALL(v23, 60)(v23, v24);
            v23 = (struct s_1426e1770_35 *)a3->f0x0_64;
            if (v23 == NULL) goto L_b11;
        }
        VCALL(v23, 0)(v23, 1);
        if (a3->f0x0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v25 = (struct s_1426e1770_35 *)a3->f0x0_64;
            if (v25 != NULL) {
                sub_1452dfd90(v25, a3);
            }
            a3->f0x0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
L_b11:
    a3->f0x18_8 = 0;
    a3->f0x10_64 = 0;
    return;
}

void sub_1426e1aa0(void *a1)
{
    struct s_1426e1aa0_32 *v1;
    struct s_1452e2b10_0 *v2;
    uint8_t local_48[33];

    sub_142aa7000(local_48);
    *(uint8_t *)&local_48[32] = 0;
    *(uint32_u *)&local_48[16] = 0x3faccccd;
    *(uint32_u *)&local_48[24] = 0;
    v1 = ((struct s_1410cabd0_44 *)(*(ptr_u *)a1));
    sub_142068e30(v1->f0x8_64, v1->f0x60_64, ((struct s_140a60cd0_1 *)(local_48)));
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_48[8]));
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)local_48);
    }
    return;
}

__regs_t sub_1426e1b00(struct s_1426e1b00_0 *a1)
{
    uint128_t xmm0;
    struct s_1413f9e10_0 *v1;

    v1 = (struct s_1413f9e10_0 *)sub_14197ca00(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    return __tailcall(sub_1413f9e10(v1, a1->f0x0_32));
}

void sub_1426e1b40(struct s_1426e1b40_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9;
    struct s_1426e1b40_32 *v2;
    void *v4, *v7;
    struct s_142d944a0_0 *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v5 = v2->f0x30_32;
    v4 = (void *)v2->f0x28_64;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x4_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v8 & 0x1ffff) << 2));
    if ((~v9 & v5) == 0) {
        if ((v9 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v10 = (struct s_142d944a0_0 *)sub_141680e70(*(uint32_u *)(((char *)(v7)) + v3 * v2->f0x8_32 + 156));
            if (v10 != NULL) {
                sub_142d944a0(v10); return;
            }
        }
    }
    return;
}

void sub_1426e1bf0(struct s_1426e1bf0_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v11;
    struct s_1426e1bf0_32 *v2;
    void *v4, *v7;
    struct s_142d94390_0 *v12;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x4_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = v8 & 0x1ffff;
    v10 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2));
    if ((~v10 & v5) == 0) {
        if ((v10 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v11 = v2->f0x8_32;
            v12 = (struct s_142d94390_0 *)sub_141680e70(*(uint32_u *)(((char *)(v7)) + v3 * v11 + 156));
            if (v12 != NULL) {
                sub_142d94390(v12, ((struct s_1400016d0_33 *)(((char *)(v7)) + v11 * v9))); return;
            }
        }
    }
    return;
}

int8_t class_146211010::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3, v5, v8;
    struct s_1426e1cb0_32 *v4;

    v1 = a3->f0x40_32;
    if (v1 != 265) {
        if (__builtin_expect(!!(v1 != 271 || a3->f0xe8_32 != 0x5595784f), 1)) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        v2 = a3->f0x58_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = v4->f0x30_32;
                v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        } else {
            v5 = 0;
        }
        v8 = ((uint64_t)(sub_145a4d300(((struct class_14620ae90 *)(this)))));
        if (__builtin_expect(!!(v5 == v8), 0)) {
            return 1;
        }
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    return 0;
}

int8_t sub_1426e1d90(struct class_146209ce0 *a1, struct s_1426e1d90_1 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v14;
    uint64_t v2, v4, v8, v9;
    struct s_1426e1d90_33 *v3;
    struct s_1426e1d90_32 *v10;
    uint8_t v15;
    uint32_t local_24;

    if (__builtin_expect(!!(a2->f0x40_32 != 32), 1)) {
        return 0;
    }
    v1 = a2->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = a1->f0xb8_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0;
        }
    }
    if (v4 == v9) {
        v13 = a1->f0xcc_32;
        v14 = a2->f0xe8_32;
        sub_140019da0(v13, &local_24);
        if (v14 == local_24) {
            v15 = 1;
            if (a2->f0x100_32 == a1->f0xc8_32) {
                return v15;
            }
        }
    }
    return 0;
}

int32_t sub_1426e1ef0(struct s_1426e1ef0_0 *a1)
{
    return sub_140a60570(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
}

void sub_1426e1f10(struct s_1426e1f10_0 *a1)
{
    sub_141c2c4b0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_8); return;
}

void sub_1426e1f30(void *a1)
{
    sub_140dbf850(29, ((void *)(*(uint64_u *)a1))); return;
}

void sub_1426e1f40(struct s_1426e1f40_0 *a1)
{
    sub_1407d1750(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, a1->f0x14_32, ((uint64_t)(((char *)((void *)a1)) + 24)));
    return;
}

void sub_1426e1f70(uint32_t a1, struct s_1426e1f70_1 *a2, void *a3, void *a4)
{
    struct s_1426e1f70_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v7, v9, v10, v13, v15, v16, v17, v18;
    struct s_1426e1f70_36 *v4;
    void *v6, *v11, *v14;
    uint128_t v8, v12;

    v1 = (struct s_1426e1f70_32 *)sub_1452f7180(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_145049640(a2->f0x9c_32) + 1304;
    if (*(uint32_u *)&g_14abbef40 < *(uint32_u *)v2 && (*(uint8_t *)(v1->f0x10_64 + 840) & 0x10) != 0) {
        return;
    }
    v3 = *(uint32_u *)(a2->f0x20_64 + 236);
    *(uint32_u *)a3 = v3;
    if (v3 == 0) {
        return;
    }
    v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v5 = v4->f0x20_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v4->f0x28_64;
    v7 = v5 - 1;
    v8 = (uint8_t)v3 & 0x7f;
    v9 = v3 >> 7;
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
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != v3) goto continue_1426e203d;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20)), a4, 1) == 0) {
                    return;
                }
                *(uint32_u *)v2 = *(uint32_u *)&g_14abbef40 + 500;
                return;
            continue_1426e203d:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_1426e20b0(struct class_146209ce0 *a1, struct s_1426e20b0_1 *a2, struct s_1426e20b0_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v3, v16, v24, v26, v54, v62, v63, v66, v72, v73, v76, v82, v83, v86, v92, v93, v96, v100,
        v102, v105, v109, v110, v111, v112, v120, v123;
    struct s_1426e20b0_32 *v2;
    struct s_1426e20b0_33 *v4;
    float v5, v6, v23, v51;
    struct s_1426e20b0_36 *v7;
    int64_t v8, v25, v27, v55, v57, v58, v59, v68, v69, v78, v79, v88, v89, v104, v106, v116;
    struct s_1426e20b0_37 *v9;
    struct s_1426e20b0_38 *v10;
    void *v11, *v12, *v15, *v52, *v53, *v99, *v122;
    uint32_t v13, v14;
    struct s_1426e20b0_39 *v17;
    bool v18;
    uint8_t v19;
    struct s_1426e20b0_42 *v20;
    struct s_1426e20b0_43 *v21;
    struct s_1426e20b0_44 *v22;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50;
    struct class_1466228f0 *v56;
    struct s_1426e20b0_45 *v60;
    struct s_1426e20b0_47 *v61, *v65;
    uint16_t v64, v74, v84, v94, v98;
    struct class_14651c7e0 *v67;
    struct s_1426e20b0_50 *v70;
    struct s_1426e20b0_52 *v71, *v75;
    struct class_14651c7e0 *v77;
    struct s_1426e20b0_53 *v80;
    struct s_1426e20b0_55 *v81, *v85;
    struct class_14651c7e0 *v87;
    struct s_1426e20b0_56 *v90;
    struct s_1426e20b0_58 *v91, *v95;
    struct class_14651c7e0 *v97;
    struct s_1426e20b0_48 *v101;
    struct s_1426e20b0_59 *v103;
    struct s_1426e20b0_61 *v107;
    struct s_1426e20b0_60 *v108;
    struct s_1426e20b0_62 *v113;
    struct s_1426e20b0_63 *v114;
    struct s_1440fb6a0_0 *v115;
    struct s_1453d8250_0 *v117;
    struct s_1426e20b0_64 *v118;
    struct s_1426e20b0_40 *v119;
    struct s_1426e20b0_41 *v121;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[48];
    uint8_t local_88[12];
    uint128_t local_78;

    v1 = a1->f0xcc_32;
    v2 = (struct s_1426e20b0_32 *)sub_1452f7180(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1426e20b0_33 *)sub_145049640(v3);
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 < v4->f0x518_32), 1)) {
        if (__builtin_expect(!!((*(uint8_t *)(v2->f0x10_64 + 840) & 0x10) != 0), 0)) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3) != 0), 1)) {
            sub_140019da0(v1, local_c8);
            if (*(uint32_u *)local_c8 != 0) {
                return;
            }
        }
    }
    v5 = as_f32((uint32_t)a4) + 0.7853982f;
    v6 = as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), insert128(a4, as_u32(as_f32((uint32_t)a4) + 7.0685835f), 0, 32), insert128(a4, as_u32(v5), 0, 32))) * 0.63661975f;
    v7 = (struct s_1426e20b0_36 *)sub_144e63cf0(((struct class_1463e5de0 *)(a2->f0x20_64)), v3);
    local_e8 = 9;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
    } else if (v7->f0xc_8 != 4) {
        v8 = 0;
    } else {
        v9 = (struct s_1426e20b0_37 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v3))));
        v10 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_14abbef18));
        if ((void *)v10 == v9) {
            v11 = (void *)v9->f0x18_64;
        } else {
            v12 = (void *)v9->f0x18_64;
            if (__builtin_expect(!!(v12 != NULL), 1)) {
                v8 = !((*(uint32_u *)v12 >> 13) & 1);
                local_e8 = (v8 << 2) + 9;
                goto L_b18;
            }
            v13 = v9->f0x88_32;
            v14 = 0;
            for (;;) {
                if (v14 >= v13) break;
                v9 = (struct s_1426e20b0_37 *)v9->f0x80_64;
                if (v9 == NULL) break;
                v15 = (void *)v9->f0x18_64;
                v14 = v14 + 1;
                if (v15 != NULL) {
                    v8 = !((*(uint32_u *)v15 >> 13) & 1);
                    local_e8 = (v8 << 2) + 9;
                    goto L_b18;
                }
            }
            v11 = (void *)v10->f0x18_64;
        }
        if (v11 == NULL) {
            v8 = 0;
        } else {
            v8 = !((*(uint32_u *)v11 >> 13) & 1);
            local_e8 = (v8 << 2) + 9;
        }
    }
L_b18:
    v16 = a2->f0x9c_32;
    local_e4 = f32_to_i32_trunc(v6);
    v17 = (struct s_1426e20b0_39 *)sub_144dd7540(v16);
    v18 = v17 == NULL;
    if (v18) {
        v19 = v8;
    } else {
        v19 = (uint8_t)v8 | ((v17->f0x10_8 & 0x20) >> 5);
    }
    if (v19 == 0) {
        local_d8 = (uint64_t)v4;
        v20 = (struct s_1426e20b0_42 *)sub_144fa1050(v16);
        sub_145225c60(((char *)((void *)v20)) + 16, local_88, 0);
        v21 = (struct s_1426e20b0_43 *)sub_144da10f0(v16);
        if (v21 == NULL) {
            v22 = NULL;
        } else {
            v22 = (struct s_1426e20b0_44 *)sub_1405c7460(((struct class_146628a10 *)(v21->f0x650_64)));
        }
        v23 = *(float_u *)&local_88[8];
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_78, local_c8, 0);
        if (__builtin_expect(!!(*(float_u *)&local_c8[8] > v23), 1)) {
            if ((uint8_t)sub_144e238f0(v16) == 0) {
                v24 = a1->f0xcc_32;
                ((void (*)(FD_ANYARGS))sub_140019da0)(v24, &local_cc, 0);
                if (local_cc != 0xb903927) {
                    v25 = sub_1452f70d0(a1->f0xc8_32, v24, 0, 0);
                    if (v22 != NULL && (uint32_t)v25 != 15) {
                        v26 = v22->f0xd0_32;
                        if ((v26 & 0x7ff) != 36) {
                            if ((int32_t)(v26 << 21) >> 21 != 34) goto L_b33;
                            if ((uint8_t)sub_144b0a240(((struct s_1400016d0_33 *)(v22->f0x10_64)), a1) == 0) goto L_b33;
                        }
                        v27 = sub_140a580f0(v20);
                        *(uint32_u *)a7 = (uint32_t)v27 == 2 ? (uint32_t)0xcea2c6ce : 0x6c3cb5b2;
                        if ((uint8_t)sub_140a8d6a0(v20->f0x8_64, 0x6686685c, ((struct s_140066da0_32 *)(local_c8))) != 0) {
                            v28 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                            v29 = *(uint128_t *)&local_c8[32];
                            v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = rsqrtps(v32);
                            v34 = v_fmul32x4(v29, v29);
                            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v28);
                            v36 = v_fmul32x4(v35, v35);
                            v37 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))));
                            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                            v39 = rsqrtps(v38);
                            v40 = v_fmul32x4(v35, v29);
                            v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            v42 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7))));
                            v43 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v_shuffle32x4(v41, v41, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v44 = v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v45 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44);
                            v46 = rsqrtps(v45);
                            v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
                            v48 = v_fmul32x4(v43, v43);
                            v49 = v_fmuladd32x4(v_fmul32x4(v48, v48), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v50 = v_select32x4(v43, v_fmuladd32x4(v_fneg32x4(v49), v47, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v47, v49));
                            v51 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v42, v42, 1, 3), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            if (!(-0.7853982f > v51)) {
                                if (v51 > 0.7853982f) {
                                    v52 = (void *)&g_1463ce7b4;
                                    *(uint32_u *)a7 = *(uint32_u *)v52;
                                }
                            } else {
                                v53 = (void *)&g_1463ce7ac;
                                *(uint32_u *)a7 = *(uint32_u *)v53;
                            }
                        }
                        *(uint32_u *)a6 = *(uint32_u *)(a2->f0x20_64 + 228);
                        *(uint8_t *)a8 = 1;
                        return;
                    }
                }
            }
        }
    L_b33:
        if (a3 == NULL || a3->f0x30_8 != 3) {
            a3 = NULL;
        }
        v54 = a1->f0xc8_32;
        if ((uint8_t)sub_1410a74d0(v54, a1->f0xcc_32) != 0) {
            if ((uint8_t)sub_1416e7390(a2->f0x9c_32, a3) != 0) {
                v55 = a5;
                v56 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                local_e0 = v55 >> 48;
                v57 = (uint32_t)(uint16_t)v55 << 4;
                v58 = v56->f0x28_64 + v57;
                if (*(uint16_u *)(v58 + 8) != (uint16_t)(v55 >> 16)) {
                    v59 = 0;
                } else {
                    v60 = ((struct s_1426e20b0_45 *)(*(ptr_u *)v58));
                    if (v60 == NULL) {
                        v59 = 0;
                    } else {
                        v61 = ((struct s_1426e20b0_47 *)(*(ptr_u *)(v60->f0x8_64 + 32)));
                        if (v61 == NULL) {
                            v59 = 0;
                        } else if ((uint16_t)(v55 >> 32) == 0xfffe) {
                            v62 = local_e0;
                            VCALL(v61, 9)(v61, v62 != 0xffff ? v62 : 0,   &v59);
                        } else if (v61->f0x10_8 != 6) {
                            v63 = local_e0;
                            VCALL(v61, 9)(v61, v63 != 0xffff ? v63 : 0,   &v59);
                        } else {
                            v64 = (uint16_t)sub_1403dc2f0(v60, (uint16_t)(uint32_t)(v55 >> 32));
                            if (v64 == 0xffff) {
                                v59 = 0;
                            } else if (v64 >= v61->f0x9a_16) {
                                v59 = 0;
                            } else {
                                v65 = ((struct s_1426e20b0_47 *)(*(ptr_u *)(v61->f0x70_64 + ((uint64_t)v64 << 3))));
                                if (v65 == NULL) {
                                    v59 = 0;
                                } else {
                                    v66 = local_e0;
                                    VCALL(v65, 9)(v65, v66 != 0xffff ? v66 : 0,   &v59);
                                }
                            }
                        }
                    }
                }
                v67 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v67->vt->vf13)(v67, v59, 0x169c62d9)   != 0) {
                    *(uint8_t *)a8 = 1;
                    goto L_b95;
                }
                v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v57;
                if (*(uint16_u *)(v68 + 8) != (uint16_t)(v55 >> 16)) {
                    v69 = 0;
                } else {
                    v70 = ((struct s_1426e20b0_50 *)(*(ptr_u *)v68));
                    if (v70 == NULL) {
                        v69 = 0;
                    } else {
                        v71 = ((struct s_1426e20b0_52 *)(*(ptr_u *)(v70->f0x8_64 + 32)));
                        if (v71 == NULL) {
                            v69 = 0;
                        } else if ((uint16_t)(v55 >> 32) == 0xfffe) {
                            v72 = local_e0;
                            VCALL(v71, 9)(v71, v72 != 0xffff ? v72 : 0,   &v69);
                        } else if (v71->f0x10_8 != 6) {
                            v73 = local_e0;
                            VCALL(v71, 9)(v71, v73 != 0xffff ? v73 : 0,   &v69);
                        } else {
                            v74 = (uint16_t)sub_1403dc2f0(v70, (uint16_t)(uint32_t)(v55 >> 32));
                            if (v74 == 0xffff) {
                                v69 = 0;
                            } else if (v74 >= v71->f0x9a_16) {
                                v69 = 0;
                            } else {
                                v75 = ((struct s_1426e20b0_52 *)(*(ptr_u *)(v71->f0x70_64 + ((uint64_t)v74 << 3))));
                                if (v75 == NULL) {
                                    v69 = 0;
                                } else {
                                    v76 = local_e0;
                                    VCALL(v75, 9)(v75, v76 != 0xffff ? v76 : 0,   &v69);
                                }
                            }
                        }
                    }
                }
                v77 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v77->vt->vf13)(v77, v69, 0xdee0669f)   != 0), 0)) {
                    *(uint8_t *)a8 = 1;
                    goto L_b95;
                }
                v78 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v57;
                if (*(uint16_u *)(v78 + 8) != (uint16_t)(v55 >> 16)) {
                    v79 = 0;
                } else {
                    v80 = ((struct s_1426e20b0_53 *)(*(ptr_u *)v78));
                    if (v80 == NULL) {
                        v79 = 0;
                    } else {
                        v81 = ((struct s_140443a80_39 *)(*(ptr_u *)(v80->f0x8_64 + 32)));
                        if (v81 == NULL) {
                            v79 = 0;
                        } else if ((uint16_t)(v55 >> 32) == 0xfffe) {
                            v82 = local_e0;
                            VCALL(v81, 9)(v81, v82 != 0xffff ? v82 : 0,   &v79);
                        } else if (v81->f0x10_8 != 6) {
                            v83 = local_e0;
                            VCALL(v81, 9)(v81, v83 != 0xffff ? v83 : 0,   &v79);
                        } else {
                            v84 = (uint16_t)sub_1403dc2f0(v80, (uint16_t)(uint32_t)(v55 >> 32));
                            if (v84 == 0xffff) {
                                v79 = 0;
                            } else if (v84 >= v81->f0x9a_16) {
                                v79 = 0;
                            } else {
                                v85 = ((struct s_140443a80_39 *)(*(ptr_u *)(v81->f0x70_64 + ((uint64_t)v84 << 3))));
                                if (__builtin_expect(!!(v85 == NULL), 1)) {
                                    v79 = 0;
                                } else {
                                    v86 = local_e0;
                                    VCALL(v85, 9)(v85, v86 != 0xffff ? v86 : 0,   &v79);
                                }
                            }
                        }
                    }
                }
                v87 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v87->vt->vf13)(v87, v79, 0xb8ee372b)   != 0) {
                    *(uint8_t *)a8 = 1;
                    goto L_b95;
                }
                v88 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v57;
                if (*(uint16_u *)(v88 + 8) != (uint16_t)(v55 >> 16)) {
                    v89 = 0;
                } else {
                    v90 = ((struct s_1426e20b0_56 *)(*(ptr_u *)v88));
                    if (v90 == NULL) {
                        v89 = 0;
                    } else {
                        v91 = ((struct s_14010e990_37 *)(*(ptr_u *)(v90->f0x8_64 + 32)));
                        if (v91 == NULL) {
                            v89 = 0;
                        } else if ((uint16_t)(v55 >> 32) == 0xfffe) {
                            v92 = local_e0;
                            VCALL(v91, 9)(v91, v92 != 0xffff ? v92 : 0,   &v89);
                        } else if (v91->f0x10_8 != 6) {
                            v93 = local_e0;
                            VCALL(v91, 9)(v91, v93 != 0xffff ? v93 : 0,   &v89);
                        } else {
                            v94 = (uint16_t)sub_1403dc2f0(v90, (uint16_t)(uint32_t)(v55 >> 32));
                            if (v94 == 0xffff) {
                                v89 = 0;
                            } else if (v94 >= v91->f0x9a_16) {
                                v89 = 0;
                            } else {
                                v95 = ((struct s_14010e990_37 *)(*(ptr_u *)(v91->f0x70_64 + ((uint64_t)v94 << 3))));
                                if (v95 == NULL) {
                                    v89 = 0;
                                } else {
                                    v96 = local_e0;
                                    VCALL(v95, 9)(v95, v96 != 0xffff ? v96 : 0,   &v89);
                                }
                            }
                        }
                    }
                }
                v97 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v97->vt->vf13)(v97, v89, 0xf5cfb709)   == 0) goto L_b95;
                *(uint8_t *)a8 = 1;
                goto L_b95;
            }
        }
        v98 = v2->f0x118_16;
        v99 = (void *)v2->f0x110_64;
        v100 = (uint32_t)sub_140540ca0(v99, v98, v54);
        if (((v100 < v98) & (v100 != -1)) == 1) {
            v101 = ((struct s_1426e20b0_48 *)(*(ptr_u *)(((char *)(v99)) + ((uint64_t)v100 << 3))));
            if (v101 != NULL) {
                if (*(uint32_u *)(v101->f0x10_64 + 28) == 7) {
                    *(uint8_t *)a8 = 1;
                }
            }
        }
    L_b95:
        v102 = a2->f0x9c_32;
        v103 = (struct s_1426e20b0_59 *)sub_144d9f7c0(v102);
        v104 = sub_144ef6280(v102);
        if (v104 != 0) {
            if ((*(uint8_t *)(v104 + 42) & 4) != 0) {
                *(uint8_t *)a8 = 0;
                goto L_b102;
            }
            if ((*(uint8_t *)(v104 + 182) & 4) != 0) {
                *(uint8_t *)a8 = 0;
                goto L_b102;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v102) != 0), 0)) {
            *(uint8_t *)a8 = 0;
        } else if (v103 != NULL) {
            if ((uint8_t)sub_144f14c70(v103->f0x14_32, 1) != 0) {
                *(uint8_t *)a8 = 0;
            }
        }
    L_b102:
        v105 = a1->f0xb8_32;
        v4 = (struct s_1426e20b0_33 *)local_d8;
        v106 = (uint64_t)v105 & 0x1ffff;
        if (v106 == 0x1ffff) {
            v107 = NULL;
        } else {
            v108 = ((struct s_1426e20b0_60 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v105 >> 17) & 0x1f) << 3))));
            if (v108 == NULL) {
                v107 = NULL;
            } else {
                v109 = v108->f0x30_32;
                v110 = *(uint32_u *)(v108->f0x28_64 + (v106 << 2));
                v107 = (struct s_1426e20b0_61 *)((((v105 >> 22) ^ ((v110 >> 17) & 0x3ff)) | ((v110 & v109) ^ v109)) == 0 ? v108->f0x8_32 * (uint32_t)v106 + v108->f0x0_64 : 0);
            }
        }
        sub_140019da0(a1->f0xcc_32, local_c8);
        if (v107 != NULL && *(uint32_u *)local_c8 == 0x4c9ef866 && v107->f0x30_8 == 4) {
            *(uint8_t *)a8 = 1;
        }
        v111 = a2->f0x9c_32;
        if (a3 == NULL) {
            v112 = v111;
        } else {
            v113 = (struct s_1426e20b0_62 *)sub_144e63d10(v111);
            v114 = (struct s_1426e20b0_63 *)sub_144da6540(a3->f0x9c_32);
            if (v114 == NULL) {
                v115 = NULL;
            } else {
                v115 = (struct s_1440fb6a0_0 *)v114->f0x10a8_64;
            }
            sub_140019da0(a1->f0xcc_32, local_c8);
            if (v113 == NULL || *(uint32_u *)local_c8 != 0x56ab8bd || (v113->f0xb7a_8 & 8) == 0) {
                if (v115 == NULL) {
                    v112 = v111;
                    v4 = (struct s_1426e20b0_33 *)local_d8;
                } else {
                    v116 = sub_1440fb6a0(v115, *(uint32_u *)(v2->f0x10_64 + 44));
                    v4 = (struct s_1426e20b0_33 *)local_d8;
                    if ((uint8_t)v116 != 0) {
                        v112 = a2->f0x9c_32;
                        *(uint8_t *)a8 = 1;
                    } else {
                        v112 = v111;
                    }
                }
            } else {
                v4 = (struct s_1426e20b0_33 *)local_d8;
                *(uint8_t *)a8 = 1;
                v112 = a2->f0x9c_32;
            }
        }
        v117 = (struct s_1453d8250_0 *)sub_144eda820(v112);
        if (v117 != NULL) {
            if ((uint8_t)sub_1453d8250(v117, 0, 0, 1) != 0) {
                *(uint8_t *)a8 = 0;
            }
        }
        if (*(uint8_t *)a8 != 0) {
            return;
        }
        v118 = (struct s_1426e20b0_64 *)sub_1451cc460(a2->f0x9c_32);
        if (v118 != NULL) {
            if ((uint8_t)sub_1452471c0(((struct s_1400c9040_32 *)(v118->f0xa0_64)), local_e8) != 0) {
                return;
            }
        }
    } else {
        v119 = (struct s_1426e20b0_40 *)sub_1451cc460(v16);
        if (v119 == NULL) {
            v120 = v16;
        } else {
            if ((uint8_t)sub_1452471c0(((struct s_1400c9040_32 *)(v119->f0xa0_64)), local_e8) != 0) {
                return;
            }
            v120 = a2->f0x9c_32;
        }
        v121 = (struct s_1426e20b0_41 *)sub_144e59150(v120);
        if (!v18) {
            if ((v121->f0x2b_8 & 8) != 0) {
                if ((uint8_t)sub_14501bf10(v17) != 0) {
                    v122 = (void *)&g_1463ce7a4;
                    goto L_b132;
                }
            }
        }
    }
    v123 = local_e4 - 1;
    if (__builtin_expect(!!(v123 > 2), 0)) {
        v122 = (void *)&g_1463ce7a4;
    } else {
        v122 = *(ptr_u *)(g_1462e3da0 + ((uint64_t)v123 << 3));
    }
L_b132:
    *(uint32_u *)a7 = *(uint32_u *)v122;
    *(uint32_u *)a6 = *(uint32_u *)(a2->f0x20_64 + 232);
    v4->f0x518_32 = *(uint32_u *)&g_14abbef40 + 500;
    return;
}

struct class_14620a170 *class_14620a170::ctor(uint8_t a2, struct s_14026d4b0_1 *a3)
{
    struct class_14620a170 *self = this;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    self->vt = ((struct class_14620a170_vtbl *)((void *)&g_14620a170));
    *(uint128_u *)(((char *)((void *)self)) + 160) = 0;
    self->f0xb0_8 = a2;
    self->f0xb1_16 = 0;
    *(v256_u *)&self->f0xb8_64 = *(v256_u *)a3;
    self->f0xe8_64 = a3->f0x30_64;
    *(uint128_u *)(((char *)((void *)self)) + 216) = *(uint128_u *)(((char *)((void *)a3)) + 32);
    self->f0xf0_32 = a3->f0x38_32;
    self->f0xb8_64 = (uint64_t)&self->f0xb8_64;
    self->f0xf8_64 = 0;
    self->f0x10_32 = 33;
    self->f0xac_32 = *(uint32_u *)&g_14abbef40;
    return self;
}

struct class_14620a170 *class_14620a170::deleting_dtor(uint32_t a2)
{
    struct s_1426e2c50_32 *v1;
    int32_t v2, v6;
    uint64_t v3, v5, v7;
    uint8_t v4;
    bool v8;

    sub_1426e3550(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    v4 = atomic_and8(v3, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v5;
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v2) + 0x100000000);
        v8 = v5 == v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_14620a170 *class_14620a170::vf1()
{
    struct s_1426e2d00_16 *v1;
    uint32_t v2, v4;
    void *v3, *v5, *v7;
    struct s_1452dfc40_1 *v6;

    v1 = (struct s_1426e2d00_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xac_32;
    v3 = ((char *)((void *)this)) + 184;
    ((struct class_14620a170 *)((struct class_14620a170 *)v1))->ctor_2(this->f0xb0_8, v2, ((struct s_14026d4b0_1 *)(v3)));
    if (this->f0xb1_8 == 1) {
        v1->f0xb1_8 = 1;
    }
    v1->f0xa0_64 = this->f0xa0_64;
    v4 = this->f0xa8_32;
    v1->f0xa8_32 = v4;
    v1->f0xb2_8 = this->f0xb2_8;
    v5 = (void *)this->f0xf8_64;
    if (v5 != NULL) {
        v6 = (struct s_1452dfc40_1 *)VCALL(v5, 4)(v5, __noarg, v2, v3);
        v7 = (void *)v1->f0xf8_64;
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
        }
        sub_1452dfc40(((char *)((void *)v1)) + 248, v6);
    }
    return v1;
}

int32_t class_14620a170::vf3()
{
    return (this->f0xf0_8 & 1) == 0 ? ((uint32_t)this->f0xb1_8 & 1) | 0x1d2 : 468;
}

int8_t class_14620a170::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_1426e2de0_32 *v3;
    struct s_1426e2de0_33 *v4;

    if (a3->f0x40_32 != 45) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144fdf400(v1)));
    if (v2 == 0) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v3 = (struct s_1426e2de0_32 *)sub_140c60ea0(((struct s_140be7c60_0 *)(v2 + 880)));
    if (v3 == NULL || v3->f0x10_32 != 45) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v4 = (struct s_1426e2de0_33 *)v3->f0xb0_64;
    if (v4 == NULL || (v4->f0xd0_32 & 0x7ff) != 2) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v5 = sub_144da10f0(v1);
    if (v5 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v5 + 848)), 2) != -1) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 136))(v4)   != 0) {
        return 1;
    }
    return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
}

int8_t class_14620a170::vf50(struct s_1400016d0_33 *a2, struct s_140f1f540_32 *a3)
{
    bool v1, v9, v23;
    void *v2, *v12, *v14, *v26, *v27, *v29, *v31;
    struct s_1426e2ea0_33 *v3;
    uint32_t v4, v10, v24, v32, v35;
    uint64_t v5, v6, v7, v8, v11, v15, v18, v19, v20, v21, v22, v25, v28, v30;
    struct class_1463ba0c0 *v13;
    struct s_1426e2ea0_37 *v16;
    struct s_1426e2ea0_35 *v17;
    struct s_1426e2ea0_38 *v33;
    struct s_1426e2ea0_39 *v34;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = sub_144dd7510(a2->f0x9c_32) == 0;
    local_68 = 0;
    local_70 = 0;
    local_60 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1426e32b0(a2, &local_68, &local_70, &local_60) != 0 && local_70 != 0), 1)) {
        v2 = (void *)local_60;
        if (v2 != NULL && local_68 != 0) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v4 = *(uint32_u *)v2;
            v5 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v3->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (__builtin_expect(!!(v5 == v8), 0)) {
                    v10 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v11 = v3->f0x28_64 + v6;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v3->f0x30_32;
                    v12 = (void *)v3->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((struct class_1463ba0c0 *)(((char *)(v12)) + v3->f0x8_32 * (uint32_t)v5));
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v13);
                    }
                    ((struct class_1463ba0c0 *)(v13))->ctor(((void *)(local_70)));
                    local_74 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        local_74 = 0;
                    }
                    sub_141675010(((struct s_1408fe640_0 *)(v13)), ((struct s_1400016d0_33 *)(local_68)), v4, 0, 0, 0, 0, ((uint64_t)(&local_74)), 1, 0);
                    v14 = ((char *)((void *)v13)) + 2472;
                    v15 = *(uint64_u *)v14;
                    if (!((v15 >> 13) & 1)) {
                        v15 = v15 | 0x2000;
                        *(uint64_u *)v14 = v15;
                    }
                    v16 = (struct s_1426e2ea0_37 *)local_70;
                    if (v16 == NULL || v16->f0x10_32 != 1) goto L_b35;
                    if ((v15 & 0x200000000) != 0) goto L_b35;
                    *(uint64_u *)v14 = v15 | 0x200000000;
                    goto L_b35;
                }
                v5 = v9 ? v5 : v8;
            }
            __trap("bp");
        }
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v18 = ((uint64_t)v1 << 1) + 256;
    v19 = v17->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = (*(uint32_u *)(v17->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
        v22 = atomic_cas64((uint64_t)&v17->f0x20_64, v19, v21);
        v23 = v19 == v22;
        if (v19 == v22) {
            v24 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
            v25 = v17->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v17->f0x30_32;
            v26 = (void *)v17->f0x0_64;
            if (v26 == NULL) break;
            v13 = ((struct class_1463ba0c0 *)(((char *)(v26)) + v17->f0x8_32 * (uint32_t)v19));
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v13);
            }
            ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v13))->ctor(v18, this->f0xac_32);
            if (this->f0xb1_8 == 1) {
                v27 = ((char *)((void *)v13)) + 304;
                v28 = *(uint64_u *)v27;
                if (!((v28 >> 28) & 1)) {
                    *(uint64_u *)v27 = v28 | 0x10000000;
                }
            }
            if (this->f0xb2_8 == 1) {
                v29 = ((char *)((void *)v13)) + 304;
                v30 = *(uint64_u *)v29;
                if (!((v30 >> 18) & 1)) {
                    *(uint64_u *)v29 = v30 | 0x40000;
                }
            }
            v31 = ((char *)((void *)v13)) + 392;
            *(v256_u *)v31 = *(v256_u *)(((char *)((void *)this)) + 184);
            *(uint128_u *)(((char *)((void *)v13)) + 424) = *(uint128_u *)(((char *)((void *)this)) + 216);
            *(uint64_u *)(((char *)((void *)v13)) + 440) = this->f0xe8_64;
            *(uint32_u *)(((char *)((void *)v13)) + 448) = this->f0xf0_32;
            *(ptr_u *)v31 = v31;
            goto L_b35;
        }
        v19 = v23 ? v19 : v22;
    }
    __trap("bp");
L_b35:
    v32 = a2->f0x9c_32;
    v33 = (struct s_1426e2ea0_38 *)sub_144dd7540(v32);
    if (__builtin_expect(!!(v33 != NULL && (v33->f0x11_8 & 8) != 0), 0)) {
        v34 = (struct s_1426e2ea0_39 *)sub_145049640(v32);
        if (v34 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v34 = (struct s_1426e2ea0_39 *)sub_145049640(a2->f0x9c_32);
        }
        v34->f0x15_8 = v34->f0x15_8 | 0x40;
    }
    *(ptr_u *)local_50 = &local_58;
    local_58 = (uint64_t)a2;
    *(ptr_u *)&local_50[8] = (void *)sub_1426e33c0;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    v35 = (this->f0xf0_8 & 1) == 0 ? ((uint32_t)this->f0xb1_8 & 1) | 0x1d2 : 468;
    sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v13)));
    a3->f0x15_8 = 0;
    a3->f0x10_32 = v35;
    return 1;
}

struct s_1426e3290_16 *class_14620a170__vf95(uint64_t a1, struct s_1426e3290_1 *a2)
{
    struct s_1426e3290_16 *v1;

    v1 = (struct s_1426e3290_16 *)sub_144e371c0(a2->f0x9c_32);
    v1->f0x62_8 = 1;
    return v1;
}

int8_t sub_1426e32b0(struct s_1426e32b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_1426e32b0_32 *v2;
    struct s_1426e32b0_33 *v3;
    uint8_t v4;
    uint64_t v5, v8, v10;
    struct s_140e3f450_2 *v6;
    struct s_1426e32b0_34 *v7;
    struct s_1426e32b0_35 *v9;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1426e32b0_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
            return 0;
        }
    }
    v3 = (struct s_1426e32b0_33 *)sub_144eda820(v1);
    if (v3 == NULL || (int8_t)v3->f0x11_8 >= 0) {
        if ((uint8_t)sub_14530eff0(a1, 4) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14303e220(a1) == 0), 1)) {
                return 0;
            }
        }
        if ((uint8_t)sub_140f64a00(a1->f0x9c_32, 4) != 0) {
            v4 = 0;
        } else {
            v5 = sub_144fe47a0(a1);
            if (v5 == 0) {
                v4 = 0;
            } else {
                v6 = (struct s_140e3f450_2 *)sub_14546d520(a1);
                v7 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
                v8 = sub_140e3f450(((struct s_1400262f0_0 *)(v7->f0x8_64)), v7->f0x10_16, v6);
                if (v8 == 0) {
                    v4 = 0;
                } else {
                    v9 = (struct s_1426e32b0_35 *)sub_14038fb50(a1->f0x9c_32);
                    v10 = ((uint64_t)(sub_1408fe800(v9->f0x40_32, v9->f0x58_8)));
                    if (v10 == 0) {
                        v4 = 0;
                    } else {
                        *(uint64_u *)a2 = v5;
                        *(uint64_u *)a3 = v8;
                        *(uint64_u *)a4 = v10;
                        v4 = 1;
                    }
                }
            }
        }
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_1426e33c0(void *a1)
{
    struct s_1426e33c0_32 *v1, *v6;
    struct s_1426e33c0_33 *v2;
    uint32_t v3, v4;
    struct s_1426e0ae0_0 *v5;
    uint64_t v7, v8, v9;
    uint128_t v10, v11;
    uint128_t local_88;
    uint8_t local_78[61];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = (struct s_1426e33c0_33 *)sub_144db7b80(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x4ec_32;
        v4 = v2->f0x4e8_32;
        local_88 = *(uint128_u *)(((char *)((void *)v2)) + 1264);
        sub_140019da0(v3, local_78);
        if (*(uint32_u *)local_78 != 0) {
            if ((uint8_t)sub_1436284c0(v1, 1) != 0) {
                v5 = ((struct s_140051d40_34 *)(*(ptr_u *)&g_14ab56e38));
                v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
                v7 = sub_1426e0ae0(v5, v6);
                v8 = v2->f0x520_64;
                v9 = (uint32_t)(uint8_t)v7 << 11;
                ((void * (*)(FD_ANYARGS))sub_14062de50)(v6,   &v10);
                v11 = local_88;
                *(uint32_u *)&local_78[24] = v4;
                *(uint128_u *)&local_78[32] = v11;
                *(uint32_u *)&local_78[28] = v3;
                *(uint64_u *)local_78 = *(uint64_u *)a1;
                *(ptr_u *)&local_78[8] = v5;
                *(uint64_u *)&local_78[16] = v9;
                *(uint64_u *)&local_78[48] = v8;
                *(uint32_u *)&local_78[56] = v10;
                *(uint8_t *)&local_78[60] = 4;
                sub_1426de510(((struct s_141b93300_0 *)(local_78)));
            }
        }
    }
    return;
}

struct class_14620a170 *class_14620a170::ctor_2(uint8_t a2, uint32_t a3, struct s_14026d4b0_1 *a4)
{
    struct class_14620a170 *self = this;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    self->vt = ((struct class_14620a170_vtbl *)((void *)&g_14620a170));
    self->f0xa0_64 = 0;
    self->f0xa8_32 = 0;
    self->f0xac_32 = a3;
    self->f0xb0_8 = a2;
    self->f0xb1_16 = 0;
    *(v256_u *)&self->f0xb8_64 = *(v256_u *)a4;
    self->f0xe8_64 = a4->f0x30_64;
    *(uint128_u *)(((char *)((void *)self)) + 216) = *(uint128_u *)(((char *)((void *)a4)) + 32);
    self->f0xf0_32 = a4->f0x38_32;
    self->f0xb8_64 = (uint64_t)&self->f0xb8_64;
    self->f0xf8_64 = 0;
    self->f0x10_32 = 33;
    return self;
}
