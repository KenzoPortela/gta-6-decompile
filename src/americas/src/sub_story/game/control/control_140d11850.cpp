#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/task/ai_1403b2c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/system/system_14047cb00.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_140637cf0.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c45120.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d19820.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/camera/camera_140e9d900.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_14136b2b0.h"
#include "americas/src/sub_story/game/control/control_1413937f0.h"
#include "americas/src/sub_story/game/control/control_141393830.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/peds/peds_141438670.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/task/ai_14178f240.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30a10.h"
#include "americas/src/sub_story/game/peds/peds_141a79ab0.h"
#include "americas/src/sub_story/game/peds/peds_141a79e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b686f0.h"
#include "americas/src/sub_story/game/network/network_141b87b50.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ece0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e640.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_1434580e0.h"
#include "americas/src/sub_story/game/audio/audio_143c705e0.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/physics/physics_14467a9b0.h"
#include "americas/src/sub_story/game/physics/physics_14467aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_14467ab10.h"
#include "americas/src/sub_story/game/physics/physics_14467abf0.h"
#include "americas/src/sub_story/game/audio/audio_14467ac40.h"
#include "americas/src/sub_story/game/physics/physics_14467ac70.h"
#include "americas/src/sub_story/game/physics/physics_14467ad30.h"
#include "americas/src/sub_story/game/physics/physics_14467b330.h"
#include "americas/src/sub_story/game/audio/audio_14467b4a0.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/vfx/vfx_144a4c2a0.h"
#include "americas/src/sub_story/game/vfx/vfx_144a4c7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144a4cd20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fcae50.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_145161000.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/control/control_1454b91b0.h"
#include "americas/src/sub_story/game/peds/peds_1454b9340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fb20.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fbe0.h"
#include "americas/src/sub_story/game/task/ai_145c1d1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e6dad0.h"
#include "americas/src/sub_story/game/animation/animation_145ebc4d0.h"

int32_t class_14665f830::vf27(uint32_t a2, uint32_t a3)
{
    struct s_140d119c0_1 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 6) {
            return 1;
        }
        v1 = (struct s_140d119c0_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_140d14670(this, v1);
                return 0;
            }
            if (a3 == 0) {
                sub_140d14c10(this);
                return 0;
            }
            v2 = 0;
            break;
        case 1:
            if (a3 != 1) goto L_140d1190e;
            sub_140d15e00(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_14570fa30(this, v1);
                return 0;
            }
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14570fbe0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_140d12050(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 1)) {
                sub_140d18570(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140d15100(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_140d119c0(this, v1);
                return 0;
            }
            if (a3 == 0) {
                sub_140d16650(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140d14830(this);
            return 0;
        case 5:
            if (a3 == 1) {
                return sub_140d11990(((struct class_1463fa7c0 *)(this)));
            }
            if (a3 == 0) {
                sub_140d16110(this, v1);
                return 0;
            }
            v2 = 0;
            break;
        case 6:
            if (a3 != 1) goto L_140d1190e;
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 1;
        default:
            __unreachable();
        }
        if (a3 != 2) {
            return v2;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v2;
    }
L_140d1190e:
    if ((a3 & 0xfffffffd) == 0) {
        v2 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v2;
    }
    return 0;
}

int32_t sub_140d11990(struct class_1463fa7c0 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (uint32_t)a1->f0xca_16 & 1;
    sub_144ecf9b0();
    return v1;
}

void sub_140d119c0(struct class_14665f830 *a1, struct s_140d119c0_1 *a2)
{
    uint128_t v1, v2, v4;
    float v3;
    uint64_t v5, v7, v9, v10;
    void *v6, *v13;
    struct s_140d119c0_32 *v8;
    struct s_140d119c0_33 *v11;
    struct s_140d11f10_1 *v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (a1->f0x314_f32 > 0.0f) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 352)), &local_38);
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_48);
            v1 = v_fsub32x4(local_38, local_48);
            v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v3 = a1->f0x314_f32;
            v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v3 * v3) {
                v5 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0(); return;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140d11e30(a1) != 0), 0)) {
        v6 = (void *)sub_144e591d0(a2->f0x9c_32);
        if (v6 != NULL) {
            sub_1403f1d70(v6, 0, 5000, 0);
        }
        v7 = 18;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140d11c30(a1) == 0), 1)) {
            if (a1->f0x68_32 != 0) {
                v8 = (struct s_140d119c0_32 *)a1->f0x20_64;
                if (v8 != NULL) {
                    v9 = v8->f0x7b8_64;
                    if (__builtin_expect(!!((v9 & 0x2000000020000) != 0), 0)) {
                        if ((uint8_t)sub_140d11db0(a1->f0x340_32, a1->f0x350_64, ((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32) == 0) {
                            v9 = v9 & 0xfffdfffffffdffff;
                            v8->f0x7b8_64 = v9;
                        }
                    }
                    if (!((v9 >> 38) & 1)) {
                        if (__builtin_expect(!!((uint8_t)sub_140d11d40(a1, a2) == 0), 0)) {
                            v10 = v8->f0x7b8_64;
                            if ((v10 & 0x4000000000) == 0) {
                                v8->f0x7b8_64 = v10 | 0x4000000000;
                            }
                        }
                    }
                }
            }
            v11 = (struct s_140d119c0_33 *)sub_144fa1860(a2->f0x9c_32);
            if (v11 != NULL && (a1->f0x268_8 & 2) != 0) {
                if (__builtin_expect(!!(5.0f > a1->f0xd4_f32), 0)) {
                    v11->f0xe5b_8 = v11->f0xe5b_8 | 4;
                    goto L_b15;
                }
            }
            if (__builtin_expect(!!(a1->f0x68_32 == 0 || a1->f0x20_64 == 0), 0)) {
                v5 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0(); return;
            }
            if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) != 0), 0)) {
                v5 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0(); return;
            }
        L_b15:
            v12 = (struct s_140d11f10_1 *)sub_144f200a0(a1->f0x188_32);
            if (v12 == NULL) {
                sub_144ecf9b0(); return;
            }
            sub_140d11ca0(a1, v12);
            sub_144ecf9b0(); return;
        }
        v13 = (void *)sub_144e591d0(a2->f0x9c_32);
        if (v13 != NULL) {
            sub_1403f1d70(v13, 0, 5000, 0);
        }
        v7 = 19;
    }
    sub_140d12a20(a1, v7);
    v5 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
    sub_144ecf9b0(); return;
}

int8_t sub_140d11c30(struct class_14665f830 *a1)
{
    struct s_140d11c30_33 *v1;

    if (__builtin_expect(!!((a1->f0x268_8 & 1) == 0 || a1->f0x300_32 != 6 || (a1->f0x35c_8 & 2) != 0), 1)) {
        return 0;
    }
    if (((*(uint32_u *)(a1->f0x10_64 + 232) >> 18) & 0xf) - 1 <= 4) {
        v1 = (struct s_140d11c30_33 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x188_32, 18);
        if (v1 != NULL) {
            v1 = (struct s_140d11c30_33 *)sub_144da28f0(v1->f0x9c_32);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_140d11ca0(struct class_14665f830 *a1, struct s_140d11f10_1 *a2)
{
    uint64_t v1;
    struct s_145c1d1f0_0 *v2;
    struct class_146673230 *v3;
    struct s_140d11ca0_33 *v4;
    void *v5;

    if (__builtin_expect(!!((uint8_t)sub_140d11f10(a1, a2) == 0), 1)) {
        return;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_145c1d1f0_0 *)sub_141169b70(*(uint32_u *)v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_145c1d1f0(v2, a2, 1) != 0) {
            v3 = (struct class_146673230 *)sub_14467ab10(a2);
            if (v3 != NULL) {
                v4 = (struct s_140d11ca0_33 *)sub_144da10f0(*(uint32_u *)v1);
                v5 = (void *)v4->f0x658_64;
                VCALL(v5, 8)(v5, v3, 1);
                VCALL(&v4->f0x640_64, 5)(((char *)((void *)v4)) + 1600);
                a1->f0x35c_8 = a1->f0x35c_8 | 8;
            }
        }
    }
    return;
}

uint64_t sub_140d11d40(struct class_14665f830 *a1, struct s_140d11d40_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_28[13];

    v1 = a1->f0x340_32;
    v2 = sub_140d11db0(v1, a1->f0x350_64, ((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else if ((v1 & 0x10020) == 32) {
        v3 = 0;
    } else {
        *(uint8_t *)&local_28[12] = 0;
        v4 = sub_140d13720(a1, a2, ((struct s_140d13720_2 *)(local_28)));
        v3 = (v4 & 0xffffffffffffff00) | (((uint8_t)v4 ^ 1) | *(uint8_t *)&local_28[12]);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_140d11db0(uint32_t a1, uint64_t a2, struct s_140d11db0_2 *a3, uint32_t a4)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        if ((~a1 & 0x800020) == 0) {
            return 1;
        }
    } else {
        v1 = sub_140d11e20(a3->f0x12c_32);
        v2 = 1;
        if ((uint8_t)v1 != 0 || (a1 & 0x800020) == 0x800020) {
            return v2;
        }
    }
    rax = sub_144e2dfb0(a4);
    if ((uint8_t)rax != 0) {
        if ((a2 >> 49) & 1) {
            return 1;
        }
    } else if ((a2 >> 17) & 1) {
        return 1;
    }
    return 0;
}

int8_t sub_140d11e20(uint32_t a1)
{
    return a1 == 0xae130f50;
}

int8_t sub_140d11e30(struct class_14665f830 *a1)
{
    struct s_140d11e30_32 *v1, *v3;
    struct s_140d11e30_33 *v2;
    uint128_t v4, v5, v7, v8;
    float v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x35c_8 & 2) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140d11e30_32 *)a1->f0x10_64;
    if (((v1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    if ((uint8_t)sub_1400825f0(v1) != 0) {
        v2 = (struct s_140d11e30_33 *)sub_144f200a0(a1->f0x188_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
                local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_48, &local_28);
                v3 = (struct s_140d11e30_32 *)a1->f0x10_64;
                local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_58, &local_38);
                v4 = v_fsub32x4(local_38, local_28);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = *(float_u *)&g_14a950840;
                v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v8 = (uint128_t)as_u32(v6 * v6);
                return (v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}

int8_t sub_140d11f10(struct class_14665f830 *a1, struct s_140d11f10_1 *a2)
{
    struct s_140d11f10_32 *v1;
    struct s_1451ad1b0_0 *v2;
    uint32_t v3;
    struct s_144ffa120_0 *v4;
    struct s_140d11f10_33 *v5;
    uint128_t v6;
    struct s_1407e7cc0_0 *v7;
    uint64_t v8;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint128_t local_48;
    uint8_t local_38[16];

    if (__builtin_expect(!!((a1->f0x342_8 & 0x20) == 0 || (a1->f0x35c_8 & 8) != 0), 1)) {
        return 0;
    }
    v1 = (struct s_140d11f10_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1454387b0(a2->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_1451ad1b0_0 *)sub_1402eb370(a2, 0);
    if (v2 != NULL) {
        if ((uint8_t)sub_1451ad1b0(v2) != 0) {
            return 0;
        }
    }
    v3 = v1->f0x9c_32;
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v3) + 288)), 451) != -1) {
        return 0;
    }
    v4 = (struct s_144ffa120_0 *)((void * (*)(FD_ANYARGS))sub_144f20050)(v3, 195);
    if (v4 != NULL) {
        v5 = (struct s_140d11f10_33 *)sub_144ffa120(v4, a2);
        if (v5 != NULL) {
            if ((uint8_t)sub_144fd5390(v5->f0x50_32) != 0) {
                v6 = *(uint32_u *)&g_149e4045c;
                local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_48, local_38);
                v7 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
                local_58 = 144;
                local_54 = 208;
                v8 = sub_1453e2820(v7, local_38, v6, ((uint64_t)(local_50)), 1, ((uint64_t)(&local_54)), ((uint64_t)(&local_58)), 0);
                return (uint32_t)v8 != 0;
            }
        }
    }
    return 0;
}

void sub_140d12050(struct class_14665f830 *a1, struct s_140d12050_1 *a2)
{
    int32_t v1, v3, v6, v31, v33, v38, v44, v46, v51;
    uint64_t v2, v4, v7, v8, v11, v12, v13, v17, v18, v19, v25, v30, v32, v34, v37, v39, v40, v45, v47,
        v50, v52, v53, v55;
    struct s_140d12050_33 *v5;
    uint32_t v9, v10, v14, v15, v16, v20, v22, v23, v26, v28, v29, v36, v43, v49;
    struct s_140d12f00_0 *v21;
    int8_t v24, v27;
    struct s_140d12050_36 *v35;
    struct s_140d12050_40 *v41;
    struct s_140d12050_37 *v42;
    struct s_140d12050_38 *v48;
    struct s_14501bf10_0 *v54;
    uint8_t local_168[36];
    uint8_t local_144[14];
    uint32_t local_134;
    uint32_t local_130;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_168 + ((int64_t)v3 << 3) + 56) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_168 + ((int64_t)v3 << 3) + 48)));
            if (__builtin_expect(!!((v5->f0xd0_32 & 0x7ff) == 2), 0)) {
                sub_140d14ea0(a1);
                sub_144ecf9b0(); return;
            }
            v6 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v6 < 1) continue;
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v3 << 3) + 56) = v8;
                    v3 = v3 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140d14080(a2->f0x9c_32) != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40600)));
        v9 = a1->f0x480_32;
        v10 = v9 & 0x3fffff;
        if (v10 <= 127) {
            v11 = (uint64_t)v10 * 24;
            v12 = v11 + (uint64_t)g_149e3f840;
            v13 = v11 + (uint64_t)g_149e3f84c;
            v14 = *(uint32_u *)v13;
            if (v14 != -1) {
                if (v14 == 0) goto L_140d1222f;
                if (v14 <= *(uint32_u *)&g_14abbef40) {
                    *(uint32_u *)v13 = 0;
                    *(uint64_u *)v12 = 0;
                    goto L_140d1222f;
                }
            }
            if (*(uint32_u *)(g_149e3f848 + v11) == v9) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
                if (*(uint8_t *)(g_149e3f854 + v11) != 0) goto L_b19;
                v15 = a1->f0x480_32;
                v16 = v15 & 0x3fffff;
                if (v16 <= 127) {
                    v17 = (uint64_t)v16 * 24;
                    if (*(uint32_u *)(g_149e3f848 + v17) == v15) {
                        v18 = v17 + (uint64_t)g_149e3f840;
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40600)));
                        *(uint128_u *)v18 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
                    }
                }
                a1->f0x480_32 = 0;
                v19 = sub_140d15f50(a1, a2);
                sub_140d16280(a1, 1, (uint32_t)v19);
                goto L_b19;
            }
        }
    L_140d1222f:
        a1->f0x480_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
    }
L_b19:
    v20 = a2->f0x9c_32;
    v21 = (struct s_140d12f00_0 *)sub_140d12720(v20);
    if (v21 != NULL) {
        sub_140d12f00(v21);
        v22 = a2->f0x9c_32;
    } else {
        v22 = v20;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d12f10(a1, v22) != 0), 0)) {
        v23 = a1->f0x318_32;
        *(uint32_u *)local_144 = 91;
        v24 = v21 == NULL;
        *(uint32_u *)&local_144[4] = v23;
        *(uint32_u *)&local_144[8] = 0;
        *(uint16_u *)&local_144[12] = 0;
        v25 = sub_140d13720(a1, a2, ((struct s_140d13720_2 *)(local_144)));
        if (__builtin_expect(!!((((uint8_t)v25 ^ 1) | v24) == 0), 0)) {
            sub_14570fae0(v21, ((struct s_14014ede0_38 *)(local_144)));
            v25 = sub_14570fb20(v21);
        }
        if (__builtin_expect(!!((uint8_t)v25 != 0), 1)) {
            v26 = *(uint32_u *)local_144;
            sub_140d12a20(a1, v26);
            v27 = *(uint8_t *)&local_144[13];
            sub_140d18530(a1->f0x46c_32, &local_130, v26, v27);
            a1->f0x470_32 = local_130;
            a1->f0x318_32 = *(uint32_u *)&local_144[4];
            a1->f0x474_32 = *(uint32_u *)&local_144[8];
            a1->f0x478_8 = 1;
            a1->f0x353_8 = a1->f0x353_8 | 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
                v28 = 0xffffffff;
            } else {
                v28 = 8;
            }
            local_134 = v28;
            v29 = a2->f0x9c_32;
            if ((uint8_t)sub_1452d9960(v29, 255, &local_134) != 0) {
                v30 = ((uint64_t)(sub_144edb7b0(v29)));
                if (v30 != 0) {
                    sub_14101fd30(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v30))))), 88);
                }
            } else {
                a1->f0x356_8 = a1->f0x356_8 | 1;
            }
            if (*(uint8_t *)&local_144[12] == 1) {
                a1->f0x350_64 = a1->f0x350_64 | 0x2000000028000;
            }
            if ((v27 & 1) != 0) {
                a1->f0x354_32 = a1->f0x354_32 | 0x63000200;
            } else {
                v31 = a1->f0x68_32;
                if (v31 >= 1) {
                    v32 = (int64_t)v31 + 1;
                    v33 = 0;
                    do {
                        v34 = *(uint64_u *)(((char *)((void *)a1)) + (v32 << 3) + 16);
                        if (v34 != 0) {
                            *(uint64_u *)(local_168 + ((int64_t)v33 << 3) + 56) = v34;
                            v33 = v33 + 1;
                        }
                        v32 = v32 - 1;
                    } while (v32 > 1);
                    for (;;) {
                        if (v33 == 0) break;
                        v35 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_168 + ((int64_t)v33 << 3) + 48)));
                        v36 = v35->f0xd0_32;
                        if ((v36 & 0x7ff) == 398) {
                            if ((v36 & 0x1fc0000) != 0x200000) break;
                            v37 = sub_144f3aef0(a2->f0x9c_32);
                            if (v37 == 0) break;
                            sub_145478af0(((void *)(v37 + 16)), 202, *(uint32_u *)&g_14abbef40);
                            break;
                        }
                        v38 = v35->f0x68_32;
                        v33 = v33 - 1;
                        if (v38 < 1) continue;
                        v39 = (int64_t)v38 + 1;
                        do {
                            v40 = *(uint64_u *)(((char *)((void *)v35)) + (v39 << 3) + 16);
                            if (v40 != 0) {
                                *(uint64_u *)(local_168 + ((int64_t)v33 << 3) + 56) = v40;
                                v33 = v33 + 1;
                            }
                            v39 = v39 - 1;
                        } while (v39 > 1);
                    }
                }
            }
            if (v26 == 89) {
                v41 = (struct s_140d12050_40 *)sub_141460980(a2->f0x9c_32);
                if (v41 != NULL) {
                    sub_14195f600(v41->f0x14_32, 86, 0);
                }
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_140d12770(a1, a2) != 0) {
            if ((uint8_t)sub_1408b2890(a1->f0xd0_32) == 0) {
                sub_144ecf9b0(); return;
            }
            a1->f0x353_8 = a1->f0x353_8 | 1;
            v42 = (struct s_140d12050_37 *)sub_144f200a0(a1->f0x188_32);
            if (v42 == NULL) {
                v43 = 4;
            } else {
                v43 = (uint32_t)(uint8_t)sub_140d14080(v42->f0x9c_32) | 4;
            }
            a1->f0x318_32 = v43;
            sub_140d18530(a1->f0x46c_32, &local_130, *(uint32_u *)local_144, *(uint8_t *)&local_144[13]);
            a1->f0x470_32 = local_130;
            v44 = a1->f0x68_32;
            if (v44 < 1) {
                sub_144ecf9b0(); return;
            }
            v45 = (int64_t)v44 + 1;
            v46 = 0;
            do {
                v47 = *(uint64_u *)(((char *)((void *)a1)) + (v45 << 3) + 16);
                if (v47 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v46 << 3) + 56) = v47;
                    v46 = v46 + 1;
                }
                v45 = v45 - 1;
            } while (v45 > 1);
            for (;;) {
                if (v46 == 0) break;
                v48 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_168 + ((int64_t)v46 << 3) + 48)));
                v49 = v48->f0xd0_32;
                if ((v49 & 0x7ff) == 398) {
                    if ((v49 & 0x1fc0000) != 0x200000) {
                        sub_144ecf9b0(); return;
                    }
                    v50 = sub_144f3aef0(a2->f0x9c_32);
                    if (v50 == 0) {
                        sub_144ecf9b0(); return;
                    }
                    sub_145478af0(((void *)(v50 + 16)), 202, *(uint32_u *)&g_14abbef40);
                    sub_144ecf9b0(); return;
                }
                v51 = v48->f0x68_32;
                v46 = v46 - 1;
                if (v51 < 1) continue;
                v52 = (int64_t)v51 + 1;
                do {
                    v53 = *(uint64_u *)(((char *)((void *)v48)) + (v52 << 3) + 16);
                    if (v53 != 0) {
                        *(uint64_u *)(local_168 + ((int64_t)v46 << 3) + 56) = v53;
                        v46 = v46 + 1;
                    }
                    v52 = v52 - 1;
                } while (v52 > 1);
            }
            sub_144ecf9b0(); return;
        }
    }
    sub_140d13440(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 398) != 0), 0)) {
        if ((a1->f0x341_8 & 1) != 0) {
            v54 = (struct s_14501bf10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(*(uint32_u *)(a1->f0x10_64 + 156), 142);
            if (v54 != NULL) {
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14501bf10)(v54, 142)   != 0) {
                    a1->f0x353_8 = a1->f0x353_8 | 0x21;
                    sub_140d12a20(a1, 41);
                    v55 = 4;
                    goto L_b38;
                }
            }
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1410976a0)(a2, 142)   == 0) {
            if ((uint8_t)sub_140d15e70(a2->f0x9c_32) == 0) {
                v55 = 6;
                goto L_b38;
            }
        }
        a1->f0xc4_8 = a1->f0xc4_8 | 8;
        v55 = 6;
    L_b38:
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v55);
    }
    sub_140d127d0(a1);
    sub_140d131a0(a1);
    sub_144ecf9b0(); return;
}

void *sub_140d12720(uint32_t a1)
{
    uint16_t v1;
    struct s_140d12720_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 59) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140d12720_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x3b8_64 + v2->f0x3b0_64);
        }
    }
    return NULL;
}

int8_t sub_140d12770(struct class_14665f830 *a1, struct s_140d12890_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint8_t v5;

    v1 = sub_140d12890(a1, a2);
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if ((uint32_t)v1 > 91) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(g_1462e3db8 + ((uint64_t)(uint32_t)v1 << 2));
    }
    v4 = (uint32_t)(v3 - 1) > 2 ? v2 : (uint32_t)v3 + 1;
    v5 = (v4 != -1) & (v4 != v2);
    if (__builtin_expect(!!(v5 == 1), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    }
    return v5;
}

void sub_140d127d0(struct class_14665f830 *a1)
{
    struct s_140d127d0_32 *v1;
    struct s_140d127d0_33 *v2;
    struct s_140d127d0_34 *v3;
    struct s_140d127d0_35 *v4;

    v1 = (struct s_140d127d0_32 *)sub_144f200a0(a1->f0x188_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_14534c870(v1) == 0) {
        return;
    }
    v2 = (struct s_140d127d0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_140a395a0(v2->f0x9c_32) == 0) {
        return;
    }
    if ((int32_t)sub_140baa060(v1) > 2) {
        return;
    }
    v3 = (struct s_140d127d0_34 *)sub_144efb270(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140d127d0_35 *)sub_144efb2c0(v3->f0x13c_32);
    if (v4 != NULL && v4->f0x294_32 == 0x64ec325b) {
        if ((uint8_t)sub_1414087e0(((void *)(v4->f0xf0_64)), v4->f0xf8_16, v1, 0) != 0) {
            sub_14156dcf0(((struct s_140a4e4b0_38 *)(v1)), 3, 0, v2, 0);
        }
    }
    return;
}

int32_t sub_140d12890(struct class_14665f830 *a1, struct s_140d12890_1 *a2)
{
    struct s_140b162f0_0 *v1;
    uint128_t v2, v3;
    uint32_t v4, v5, v6, v8, v10, v11, v18;
    void *v7, *v9;
    uint64_t v12, v13, v14, v15, v16;
    uint16_t v17;

    if (__builtin_expect(!!((a1->f0x35c_8 & 0x10) != 0), 0)) {
        v1 = (struct s_140b162f0_0 *)sub_144fa1860(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_14503ff50(0.0, 1.0f);
            ((void * (*)(FD_ANYARGS))sub_140b162f0)(v1, 67,   &v3);
            v4 = a1->f0x340_32;
            if ((uint8_t)(as_f32((uint32_t)v2) > as_f32((uint32_t)v3)) != (uint8_t)((v4 >> 10) & 1)) {
                if (as_f32((uint32_t)v2) > as_f32((uint32_t)v3)) {
                    v5 = v4;
                    v6 = 1024;
                    v7 = ((char *)((void *)a1)) + 832;
                    goto L_b19;
                }
                v8 = v4;
                v9 = ((char *)((void *)a1)) + 832;
                v10 = 0;
                *(uint32_u *)v9 = (v8 & 0xfffffbff) | v10;
            }
            a1->f0x35c_8 = a1->f0x35c_8 & 0xef;
            goto L_b1;
        }
        v11 = a1->f0x340_32;
        if (!((v11 >> 10) & 1)) {
            a1->f0x35c_8 = a1->f0x35c_8 & 0xef;
            goto L_b1;
        }
        v5 = v11;
        v7 = ((char *)((void *)a1)) + 832;
        v6 = 0;
    L_b19:
        *(uint32_u *)v7 = (v5 & 0xfffffbff) | v6;
        a1->f0x35c_8 = a1->f0x35c_8 & 0xef;
    }
L_b1:
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
        v12 = sub_14467a9b0(a1, a2);
        v13 = (uint32_t)v12;
    } else if ((uint8_t)sub_140d12a40(a1, a2) == 0) {
        sub_140d12bd0(a1, ((struct s_140d12bd0_1 *)(((char *)((void *)a1)) + 536)), a2);
        v14 = sub_141188600(a2, ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 352)), a1->f0x324_32, a1->f0x340_32, a1->f0x35c_16);
        v15 = sub_140d145f0(a1, a2, (uint32_t)v14);
        v16 = sub_140d148e0(a1, (uint32_t)v15);
        v13 = (uint32_t)v16;
    } else {
        v13 = a1->f0x240_32;
    }
    sub_140d12a20(a1, v13);
    v17 = a1->f0x35c_16;
    if (((uint8_t)v17 & 1) == 0) {
        a1->f0x35c_16 = v17 | 1;
    }
    v18 = a1->f0x340_32;
    if (__builtin_expect(!!(((uint8_t)v18 & 0x40) != 0), 0)) {
        a1->f0x340_32 = v18 & 0xffffffbf;
    }
    return a1->f0x240_32;
}

void sub_140d12a20(struct class_14665f830 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x240_32 != a2), 0)) {
        a1->f0x240_32 = a2;
    }
    return;
}

int8_t sub_140d12a40(struct class_14665f830 *a1, struct s_140d12bd0_2 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x240_32 > 90), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140d12a60(a1, a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_140d12a60(struct class_14665f830 *a1, struct s_140d12bd0_2 *a2)
{
    uint8_t v1, v2;
    int32_t v3, v4, v6, v9, v12;
    uint64_t v5, v7, v10, v11;
    struct s_140d12a60_32 *v8;
    uint8_t local_158[44];
    uint8_t local_12c[18];

    *(uint16_u *)local_12c = 0;
    *(uint8_t *)&local_12c[2] = 0;
    *(uint64_u *)&local_12c[4] = 0;
    *(uint64_u *)&local_12c[10] = 0;
    sub_140d12bd0(a1, ((struct s_140d12bd0_1 *)(local_12c)), a2);
    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)local_12c != a1->f0x218_8 || *(uint8_t *)&local_12c[1] != a1->f0x219_8 || *(uint8_t *)&local_12c[2] != a1->f0x21a_8), 1)) {
        return v1;
    }
    v2 = *(uint8_t *)&local_12c[12];
    if (v2 != a1->f0x224_8 || *(uint8_t *)&local_12c[13] != a1->f0x225_8 || *(uint8_t *)&local_12c[14] != a1->f0x226_8 || *(uint8_t *)&local_12c[15] != a1->f0x227_8 || *(uint8_t *)&local_12c[16] != a1->f0x228_8) {
        return v1;
    }
    if (v2 == 0 || *(uint8_t *)&local_12c[17] != 1 || a1->f0x229_8 == 1) {
        v3 = *(uint32_u *)&local_12c[4];
        if (v3 > (int32_t)a1->f0x21c_32) {
            if (v3 != 4) {
                return v1;
            }
            v4 = a1->f0x68_32;
            if (v4 < 1) {
                return v1;
            }
            v5 = (int64_t)v4 + 1;
            v6 = 0;
            do {
                v7 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 16);
                if (v7 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v6 << 3) + 64) = v7;
                    v6 = v6 + 1;
                }
                v5 = v5 - 1;
            } while (v5 > 1);
            if (v6 == 0) {
                return v1;
            }
            do {
                v8 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v6 << 3) + 56)));
                if ((v8->f0xd0_32 & 0x7ff) == 398) {
                    sub_14570f9b0(((struct s_14570f9b0_0 *)(v8)));
                    return 1;
                }
                v9 = v8->f0x68_32;
                v6 = v6 - 1;
                if (v9 < 1) {
                    v10 = v9;
                    goto continue_b30;
                }
                v10 = (int64_t)v9 + 1;
                do {
                    v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
                    if (v11 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v6 << 3) + 64) = v11;
                        v6 = v6 + 1;
                    }
                    v10 = v10 - 1;
                } while (v10 > 1);
            continue_b30:
                v1 = 1;
            } while (v6 != 0);
        } else {
            v12 = *(uint32_u *)&local_12c[8];
            v1 = v12 > (int32_t)a1->f0x220_32;
        }
    }
    return v1;
}

void sub_140d12bd0(struct class_14665f830 *a1, struct s_140d12bd0_1 *a2, struct s_140d12bd0_2 *a3)
{
    struct s_144edb730_0 *v1;
    uint64_t v2;
    struct s_140d12bd0_32 *v3;
    struct s_140d12bd0_33 *v4;
    uint8_t v5;
    uint32_t v6, v7, v8;

    a2->f0x0_8 = (uint8_t)sub_140d12e40(a3, (uint8_t)((a1->f0x340_32 >> 10) & 1));
    v1 = (struct s_144edb730_0 *)sub_144fa1860(a3->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = sub_144edb730(v1, 8);
    }
    a2->f0x1_8 = v2;
    a2->f0x2_8 = (uint8_t)sub_144f54fe0(a3);
    v3 = (struct s_140d12bd0_32 *)sub_144f200a0(a1->f0x188_32);
    a2->f0x4_32 = (uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v3, 0, 0))));
    a2->f0x8_32 = (uint32_t)sub_140d12d20(v3);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140d12bd0_33 *)sub_144f68b80(v3->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = *(uint8_t *)&g_149e40a60;
    } else {
        v6 = v4->f0x10_32;
        v7 = v4->f0x14_32;
        a2->f0xd_8 = ((v7 & 1) | (v6 & 0x40000)) != 0;
        a2->f0xe_8 = ((v4->f0x14_32 & 0x40) | (v6 & 0x8000000)) != 0;
        a2->f0xf_8 = ((v4->f0x14_32 & 2) | (v6 & 0x80000)) != 0;
        v8 = (v4->f0x14_32 & 8) | (v6 & 0x200000);
        a2->f0x10_8 = v8 != 0;
        if (__builtin_expect(!!(((v6 & 0x100000) | (v7 & 4)) != 0), 1)) {
            v5 = 1;
        } else {
            v5 = *(uint8_t *)&g_149e40a60;
        }
    }
    a2->f0xc_8 = v5;
    a2->f0x11_8 = ((a3->f0xe8_32 >> 18) & 0xf) - 1 < 5;
    return;
}

int32_t sub_140d12d20(struct s_140d12d20_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140d12d80_0 *v2;

    if (a1 == NULL) {
        v1 = 0;
        return v1;
    }
    v2 = (struct s_140d12d80_0 *)sub_144f3f020(a1->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
    } else {
        v3 = (uint32_t)sub_140d12d80(v2, 0xdc2c816);
        if (__builtin_expect(!!(v3 <= 3), 1)) {
            v4 = (uint32_t)sub_140d12d80(v2, 0x926b7841);
            return v3 > v4 ? v3 : v4;
        }
        v1 = 4;
    }
    return v1;
}

int32_t sub_140d12d80(struct s_140d12d80_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140d12d80_33 *v3;
    void *v6;
    struct s_140d12d80_34 *v7;
    struct s_140d12d80_35 *v8;
    struct s_140d12d80_36 *v9;
    struct s_140668f90_0 *v10;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(a1->f0x30_64)), ((void *)(a1->f0x40_64)), a2))) + 8);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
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
    v7 = (struct s_140d12d80_34 *)sub_144eaa5c0(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_140d12d80_35 *)v7->f0x1f08_64;
    if (v8 != NULL) {
        v9 = (struct s_140d12d80_36 *)v8->f0x28_64;
        if (v9 != NULL) {
            v10 = (struct s_140668f90_0 *)v9->f0x28_64;
            if (v10 != NULL) {
                return sub_140668f90(v10);
            }
        }
    }
    return 0;
}

int32_t sub_140d12e40(struct s_140d12e40_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = sub_140d12ec0(a1->f0x9c_32);
    v2 = (uint32_t)v1;
    if (__builtin_expect(!!((a2 | (uint8_t)v1) == 0), 0)) {
        local_19 = 0;
        local_1a = 0;
        if ((uint8_t)sub_140a37870(a1, &local_19, &local_1a, 0) != 0) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(sub_140d149e0(a1, local_19, local_1a, 1, 0, 0) != 0), 1)) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_140d12ec0(uint32_t a1)
{
    return sub_140d12ed0(a1);
}

int8_t sub_140d12ed0(uint32_t a1)
{
    struct s_140d12ed0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140d12ed0_32 *)sub_1450ab0d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x4d0_8 & 4) >> 2;
    }
    return v2;
}

void sub_140d12f00(struct s_140d12f00_0 *a1)
{
    a1->f0x116_8 = 0;
    return;
}

int8_t sub_140d12f10(struct class_14665f830 *a1, uint32_t a2)
{
    int32_t v1, v4, v8, v12, v16, v22, v25;
    bool v2;
    uint64_t v3, v5, v9, v10, v11, v13, v17, v18, v19, v21, v23, v26, v27;
    struct s_140d12f10_32 *v6;
    struct s_140d12f10_35 *v7;
    struct s_140d12f10_33 *v14;
    struct s_140d12f10_36 *v15;
    uint8_t v20;
    struct s_140d12f10_34 *v24;
    uint8_t local_148[304];

    if ((uint32_t)sub_140d13110(a2, (uint8_t)a1->f0x340_32) != 91) {
        return 0;
    }
    v1 = a1->f0x68_32;
    v2 = v1 < 1;
    if (!v2) {
        v3 = (int64_t)v1 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v4 << 3) + 40) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        while (v4 != 0) {
            v6 = ((struct s_140d12f10_32 *)(*(ptr_u *)(local_148 + ((int64_t)v4 << 3) + 32)));
            if (__builtin_expect(!!((v6->f0xd0_32 & 0x7ff) == 137), 0)) {
                v7 = (struct s_140d12f10_35 *)v6->f0x5c0_64;
                if (v7 == NULL || (v7->f0x7d_8 & 1) == 0) break;
                return 0;
            }
            v8 = v6->f0x68_32;
            v4 = v4 - 1;
            if (v8 < 1) continue;
            v9 = (int64_t)v8 + 1;
            do {
                v10 = *(uint64_u *)(((char *)((void *)v6)) + (v9 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v4 << 3) + 40) = v10;
                    v4 = v4 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
        }
    }
    if (!v2) {
        v11 = (int64_t)v1 + 1;
        v12 = 0;
        do {
            v13 = *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3) + 16);
            if (v13 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v12 << 3) + 40) = v13;
                v12 = v12 + 1;
            }
            v11 = v11 - 1;
        } while (v11 > 1);
        while (v12 != 0) {
            v14 = ((struct s_140d12f10_33 *)(*(ptr_u *)(local_148 + ((int64_t)v12 << 3) + 32)));
            if (__builtin_expect(!!((v14->f0xd0_32 & 0x7ff) == 139), 0)) {
                v15 = (struct s_140d12f10_36 *)v14->f0x128_64;
                if (v15 == NULL || (v15->f0x7d_8 & 1) == 0) break;
                return 0;
            }
            v16 = v14->f0x68_32;
            v12 = v12 - 1;
            if (v16 < 1) continue;
            v17 = (int64_t)v16 + 1;
            do {
                v18 = *(uint64_u *)(((char *)((void *)v14)) + (v17 << 3) + 16);
                if (v18 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v12 << 3) + 40) = v18;
                    v12 = v12 + 1;
                }
                v17 = v17 - 1;
            } while (v17 > 1);
        }
    }
    v19 = sub_144f47530(a2);
    if (__builtin_expect(!!((uint8_t)v19 != 0), 1)) {
        return 0;
    }
    v20 = 1;
    if (v2) {
        return v20;
    }
    v21 = (int64_t)v1 + 1;
    v22 = 0;
    do {
        v23 = *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3) + 16);
        if (v23 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v22 << 3) + 40) = v23;
            v22 = v22 + 1;
        }
        v21 = v21 - 1;
    } while (v21 > 1);
    if (v22 == 0) {
        return v20;
    }
    for (;;) {
        v24 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v22 << 3) + 32)));
        if ((v24->f0xd0_32 & 0x7ff) == 159) break;
        v25 = v24->f0x68_32;
        v22 = v22 - 1;
        if (v25 < 1) goto continue_b43;
        v26 = (int64_t)v25 + 1;
        do {
            v27 = *(uint64_u *)(((char *)((void *)v24)) + (v26 << 3) + 16);
            if (v27 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v22 << 3) + 40) = v27;
                v22 = v22 + 1;
            }
            v26 = v26 - 1;
        } while (v26 > 1);
    continue_b43:
        if (v22 == 0) {
            return v20;
        }
    }
    return v24 == NULL;
}

int32_t sub_140d13110(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140d13110_32 *v2;
    struct s_140d13110_33 *v3;
    struct s_140d13110_34 *v4;

    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        v1 = 20;
    } else {
        v2 = (struct s_140d13110_32 *)sub_144fa1860(a1);
        if (__builtin_expect(!!(v2 == NULL || (v2->f0x1580_8 & 2) == 0), 1)) {
            v3 = (struct s_140d13110_33 *)sub_144dd7540(a1);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = (struct s_140d13110_34 *)v3->f0x898_64;
                if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1401781c0(*(uint32_u *)(v4->f0x20_64 + 1036)) != 0), 0)) {
                        return 11;
                    }
                }
            }
            v1 = (uint8_t)sub_144e725b0(a1) != 0 ? (uint32_t)4 : 91;
        } else {
            v1 = 9;
        }
    }
    return v1;
}

void sub_140d131a0(struct class_14665f830 *a1)
{
    struct s_140d131a0_32 *v1;
    struct s_140d131a0_33 *v2;
    struct s_140d131a0_34 *v3;
    uint32_t v4, v10, v15, v16, v19, v20, v22;
    struct s_144ffa120_0 *v5;
    struct s_140d131a0_35 *v6;
    struct s_140d131a0_36 *v7;
    struct s_140d131a0_37 *v8;
    uint64_t v9, v12, v13, v14, v17;
    struct s_140d131a0_40 *v11;
    struct s_140d131a0_39 *v18;
    struct s_140d131a0_41 *v21;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = (struct s_140d131a0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        return;
    }
    v2 = (struct s_140d131a0_33 *)sub_144f200a0(a1->f0x188_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140d131a0_34 *)sub_144f68b80(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_140019da0(v3->f0xcc00_32, &local_64);
    v4 = *(uint32_u *)sub_140081740(v3, local_64);
    if (sub_1452fb8a0(v4, 0) != 0) {
        return;
    }
    v5 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140d131a0_35 *)sub_144ffa120(v5, v2);
    if (v6 != NULL) {
        v7 = (struct s_140d131a0_36 *)v6->f0x178_64;
        if (v7 != NULL) {
            v8 = (struct s_140d131a0_37 *)sub_144ed0b20(v7->f0xc_32);
            if (v8 != NULL) {
                if (__builtin_expect(!!((v8->f0x215_8 & 2) == 0 || (int32_t)v8->f0x208_32 > 2), 0)) {
                    sub_1401331f0(&local_68, v1);
                    return;
                }
                v9 = ((uint64_t)(sub_144ef4620(((struct class_1462ea990 *)(v8)))));
                goto L_b11;
            }
        }
    }
    v10 = v2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v10) == 0) {
        sub_1401331f0(&local_68, v1);
        return;
    }
    v11 = (struct s_140d131a0_40 *)sub_144f3aef0(v1->f0x9c_32);
    if (v11 == NULL) {
        sub_1401331f0(&local_68, v1);
        return;
    }
    sub_1453aaed0(local_50, v10);
    v12 = sub_1453aaea0(((void *)(v11->f0x4a8_64)), v11->f0x4b0_16, 35, *(uint8_t *)local_50);
    if ((uint32_t)v12 == 0) {
        sub_1401331f0(&local_68, v1);
        return;
    }
    v13 = sub_144f3aef0(v2->f0x9c_32);
    if (v13 == 0) {
        sub_1401331f0(&local_68, v1);
        return;
    }
    v14 = ((int32_t (*)(FD_ANYARGS))sub_1450e52e0)(v13 + 16, 54, 35);
    if ((uint32_t)v14 == 0) {
        sub_1401331f0(&local_68, v1);
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e3f230)((uint32_t)v14, (uint32_t)v12, 35)   == 0) {
        sub_1401331f0(&local_68, v1);
        return;
    }
    v9 = ((uint64_t)(sub_1409ebe80(v2->f0x9c_32)));
L_b11:
    sub_1401331f0(&local_68, v1);
    if (v9 == 0) {
        return;
    }
    v15 = local_68;
    v16 = *(uint32_u *)(((char *)(sub_140081740(v3, v15))) + 8);
    if (v16 == 0x1ffff) {
        v17 = 0;
    } else {
        v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v19 = v16 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v17 = 0;
        } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v17 = 0;
        } else {
            v17 = v19 * v18->f0x8_32 + v18->f0x0_64;
        }
    }
    if (v17 != v9) {
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v22 = (uint32_t)(((uint64_t)v2 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_60 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
        *(uint32_u *)&local_60[4] = v15;
        *(uint64_u *)&local_60[8] = v9;
        *(ptr_u *)local_50 = local_60;
        *(ptr_u *)&local_50[8] = (void *)sub_14467ac70;
        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    return;
}

uint64_t sub_140d13440(struct class_14665f830 *a1, struct s_140d13440_1 *a2)
{
    struct s_140d13440_33 *v1;
    struct s_140d13440_32 *v2;
    struct s_140baa060_0 *v3;
    struct s_145e6dad0_0 *v4;
    void *v5, *v8, *v9, *v18, *v19;
    struct s_140d13440_34 *v6;
    struct s_141b686f0_0 *v7;
    uint32_t v10, v13, v16, v17;
    uint8_t v11, v21;
    uint64_t v12, v14, v22;
    struct s_140d13440_37 *v15;
    bool v20;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_60[32];

    v1 = (struct s_140d13440_33 *)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 398);
    if (__builtin_expect(!!(a1->f0x68_32 <= (uint32_t)(uint64_t)v1), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140d13440_33 *)(uint64_t)(uint32_t)(uint64_t)v1;
    v2 = ((struct s_140d13440_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 32)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v3 = (struct s_140baa060_0 *)((void * (*)(FD_ANYARGS))sub_144f200a0)(a1->f0x188_32, 142);
    v1 = (struct s_140d13440_33 *)sub_144ef6160(a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        if (v2->f0xa43_8 != 0) {
            return (uint64_t)v1;
        }
    } else {
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v1 = (struct s_140d13440_33 *)sub_1411472d0(&local_78, v3);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_140d13440_33 *)sub_144da10f0(a2->f0x9c_32);
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v4 = (struct s_145e6dad0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 451);
            if (v4 == NULL) {
                v4 = (struct s_145e6dad0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x658_64)), 451);
                if (v4 == NULL) {
                    return (uint64_t)v4;
                }
            }
            v1 = (struct s_140d13440_33 *)sub_145e6dad0(v4, 1, 0, 0);
            v2->f0xa43_8 = 0;
            return (uint64_t)v1;
        }
        if (v2->f0xa43_8 != 0) {
            return (uint64_t)v1;
        }
        if (v3 == NULL) goto L_b17;
        if ((int32_t)sub_140baa060(v3) >= 3) goto L_b17;
    }
    v5 = ((char *)((void *)v2)) + 2627;
    v6 = (struct s_140d13440_34 *)sub_144da10f0(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_141b686f0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 451);
        if (v7 == NULL) {
            v7 = (struct s_141b686f0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x658_64)), 451);
            if (v7 == NULL) goto L_b17;
        }
        v1 = (struct s_140d13440_33 *)sub_141b686f0(v7);
        if ((uint8_t)(uint64_t)v1 == 0) {
            *(uint8_t *)v5 = 1;
            return (uint64_t)v1;
        }
    }
L_b17:
    v1 = (struct s_140d13440_33 *)sub_144edb7b0(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v8 = *(ptr_u *)(((char *)((void *)v1)) + 6280);
    if (v8 == NULL) {
        return (uint64_t)v1;
    }
    v9 = ((char *)(v8)) + 7600;
    local_88 = *(uint64_u *)&g_14ab56e38;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = sub_145211700(((struct class_1466d26b0 *)(v9)));
        if ((int32_t)v10 >= (int32_t)v12) break;
        v13 = *(uint32_u *)(((char *)(sub_1451c86c0(v9, v10))) + 104);
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_b29;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) goto continue_b29;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b29;
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17) goto continue_b29;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_b29;
        v19 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
        if (*(uint8_t *)(((char *)(v19)) + 48) != 3) goto continue_b29;
        v20 = (uint64_t)v19 == local_88;
        v1 = (struct s_140d13440_33 *)sub_140d18fb0(a1, a2, ((struct s_1400016d0_33 *)(v19)));
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
        v11 = v11 | v20;
    continue_b29:
        v10 = v10 + 1;
    }
    v21 = (local_88 == 0) | v11;
    v1 = (struct s_140d13440_33 *)((v12 & 0xffffffffffffff00) | v21);
    if ((v21 & 1) == 0) {
        if (a1->f0xd4_f32 > *(float_u *)&g_149e4047c) {
            v1 = (struct s_140d13440_33 *)sub_141146400(a1, a2, ((struct s_1400016d0_33 *)(local_88)));
            if ((uint8_t)(uint64_t)v1 != 0) {
                v22 = local_88;
                *(ptr_u *)local_60 = &local_80;
                *(ptr_u *)&local_60[8] = (void *)sub_14467ad30;
                *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                local_80 = v22;
                v1 = (struct s_140d13440_33 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            }
        }
    }
    return (uint64_t)v1;
}

int32_t sub_140d13720(struct class_14665f830 *a1, struct s_140d13720_1 *a2, struct s_140d13720_2 *a3)
{
    uint64_t rbp;
    uint8_t v1;
    struct s_140d13720_32 *v2;
    struct s_140d13720_33 *v3;
    struct s_140d13720_34 *v4;
    uint32_t v5, v18, v23, v33, v36, v37, v38, v44, v45, v46, v53;
    struct s_140d13720_35 *v6;
    int32_t v7, v9, v13, v39, v41, v48;
    uint64_t v8, v10, v12, v14, v15, v16, v17, v34, v35, v40, v42, v49, v50;
    struct s_140d13720_36 *v11;
    struct s_140b162f0_0 *v19;
    struct s_140d13720_37 *v20;
    struct s_140d13720_38 *v21;
    struct s_144ef62d0_0 *v22;
    struct s_140d14d60_0 *v24;
    struct s_140d13720_41 *v25;
    struct s_140d13720_51 *v26;
    uint128_t v27, v28, v29;
    float v30;
    struct s_140d13720_42 *v31;
    struct s_140f4bca0_0 *v32;
    struct s_140d13720_39 *v43;
    struct s_140d13720_50 *v47;
    struct s_140d13720_40 *v51;
    struct s_140d13720_44 *v52;
    struct s_144f3ea40_0 *v54;
    struct s_140d13720_47 *v55;
    struct s_140d13720_48 *v56;
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint32_t local_170;

    v1 = a1->f0x35c_16;
    if ((v1 & 2) == 0) {
        if (__builtin_expect(!!((v1 & 0x20) != 0), 1)) {
            sub_1400c0340(&local_170, a2->f0x9c_32);
            if ((local_170 >> 10) & 1) {
                a3->f0x0_32 = 47;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
        v2 = (struct s_140d13720_32 *)sub_144f200a0(a1->f0x188_32);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = (struct s_140d13720_33 *)sub_144da10f0(a2->f0x9c_32);
            v4 = (struct s_140d13720_34 *)sub_144dd7540(v2->f0x9c_32);
            if (v4 != NULL && (v4->f0x10_8 & 0x20) != 0 && v4->f0x898_64 != 0 && (*(uint8_t *)(v3->f0x580_64 + 198) & 0x10) != 0) {
                a3->f0x0_32 = 43;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            if ((uint8_t)sub_144f54fe0(a2) != 0) {
                a3->f0x0_32 = 40;
            }
            v5 = a2->f0x9c_32;
            v6 = (struct s_140d13720_35 *)sub_144db7b80(v5);
            if (__builtin_expect(!!(v6 != NULL && (v6->f0x14_8 & 0x10) != 0), 0)) {
                a3->f0x0_32 = 55;
                rbp = v5;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            v7 = a1->f0x68_32;
            if (v7 >= 1) {
                v8 = (int64_t)v7 + 1;
                v9 = 0;
                do {
                    v10 = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 16);
                    if (v10 != 0) {
                        *(uint64_u *)(local_1d8 + ((int64_t)v9 << 3) + 104) = v10;
                        v9 = v9 + 1;
                    }
                    v8 = v8 - 1;
                } while (v8 > 1);
                while (v9 != 0) {
                    v11 = ((struct s_140d13720_36 *)(*(ptr_u *)(local_1d8 + ((int64_t)v9 << 3) + 96)));
                    if (__builtin_expect(!!((v11->f0xd0_32 & 0x7ff) == 401), 0)) {
                        if ((uint8_t)sub_140c841e0(v11->f0x610_16) == 0) break;
                        v12 = 0x100000031;
                        rbp = v5;
                        a3->f0x0_64 = v12;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    }
                    v13 = v11->f0x68_32;
                    v9 = v9 - 1;
                    if (v13 < 1) continue;
                    v14 = (int64_t)v13 + 1;
                    do {
                        v15 = *(uint64_u *)(((char *)((void *)v11)) + (v14 << 3) + 16);
                        if (v15 != 0) {
                            *(uint64_u *)(local_1d8 + ((int64_t)v9 << 3) + 104) = v15;
                            v9 = v9 + 1;
                        }
                        v14 = v14 - 1;
                    } while (v14 > 1);
                }
            }
            if ((a1->f0x342_8 & 0x10) != 0) {
                if (sub_144da6540(v2->f0x9c_32) != 0) {
                    v16 = sub_144f3aef0(v5);
                    if (v16 != 0) {
                        v17 = sub_1450e52e0(((void *)(v16 + 16)), 35);
                        if ((uint32_t)v17 != 0) {
                            if (__builtin_expect(!!((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v17, 35)   <= 1999), 0)) {
                                a3->f0xc_8 = 1;
                                v12 = 0x500000027;
                                rbp = v5;
                                a3->f0x0_64 = v12;
                                rbp = (rbp & 0xffffffffffffff00) | 1;
                                return rbp;
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140d14300(a2, v2, ((struct s_140d14300_2 *)(sub_140d140f0(a2, v2))), a3) != 0), 0)) {
                a3->f0xd_8 = 1;
                rbp = v5;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            v18 = a2->f0x9c_32;
            v19 = (struct s_140b162f0_0 *)sub_144fa1860(v18);
            v20 = (struct s_140d13720_37 *)sub_144dd7540(v18);
            if (v20 != NULL) {
                v21 = (struct s_140d13720_38 *)v20->f0x898_64;
                if (__builtin_expect(!!(((v21 == NULL) | ((v20->f0x10_8 & 0x20) == 0)) == 0), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_144edb730(v19, 65) != 0), 0)) {
                        a3->f0xc_8 = 1;
                        v12 = 0x40000004a;
                        rbp = v18;
                        a3->f0x0_64 = v12;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    }
                    if ((v20->f0x15_8 & 0x20) == 0) goto L_b30;
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14525ef70)(v21->f0x9c_32, 65)   == 0) goto L_b30;
                    if ((uint8_t)sub_144edb730(v19, 18) != 0 || (a2->f0xe8_32 & 0x380000) == 0x180000) {
                        rbp = v18;
                    } else {
                        v22 = (struct s_144ef62d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e59150)(a2->f0x9c_32, 18);
                        if ((uint8_t)sub_144ef62d0(v22, 0) == 0 || (uint8_t)(v21->f0xfa_8 - 5) > 1) {
                            rbp = v18;
                        } else {
                            v23 = v21->f0x9c_32;
                            v24 = (struct s_140d14d60_0 *)sub_14518cf60(v23);
                            if (__builtin_expect(!!(v24 != NULL), 0)) {
                                if ((uint8_t)sub_140d14d60(v24) != 0) {
                                    rbp = v23;
                                    goto L_b67;
                                }
                                rbp = v21->f0x9c_32;
                            } else {
                                rbp = v23;
                            }
                            v25 = (struct s_140d13720_41 *)sub_144eb3780((uint32_t)rbp);
                            if (v25 != NULL) {
                                if (v25->f0x108_32 == 0) {
                                    if ((uint32_t)sub_1411f9eb0(((struct s_1404e0980_0 *)(((char *)((void *)v25)) + 64)), 0, 0, 0, 0) == 0) {
                                        a3->f0x0_32 = 46;
                                        rbp = (rbp & 0xffffffffffffff00) | 1;
                                        return rbp;
                                    }
                                }
                            }
                        }
                    }
                L_b67:
                    if (__builtin_expect(!!((uint8_t)sub_144edb730(v19, 64) != 0), 0)) {
                        v26 = (struct s_140d13720_51 *)((void * (*)(FD_ANYARGS))sub_144db7b80)(v21->f0x9c_32, 64);
                        if (v26 != NULL) {
                            ((void * (*)(FD_ANYARGS))sub_140b162f0)(v19, 65,   &v27);
                            ((void * (*)(FD_ANYARGS))sub_140b162f0)(v19, 63,   &v28);
                            ((void * (*)(FD_ANYARGS))sub_140b162f0)(v19, 64,   &v29);
                            v30 = v26->f0x70_f32;
                            if (__builtin_expect(!!(as_f32((uint32_t)v27) > 0.0f), 0)) {
                                if (v26->f0x68_f32 >= as_f32((uint32_t)v27)) goto L_140d14004;
                            }
                            if (!(as_f32((uint32_t)v28) > 0.0f) || !(v26->f0x6c_f32 >= as_f32((uint32_t)v28))) {
                                if (!(as_f32((uint32_t)v29) > 0.0f)) goto L_b68;
                                if (!(v30 >= as_f32((uint32_t)v29))) goto L_b68;
                            }
                        L_140d14004:
                            if ((uint8_t)(v21->f0xfa_8 - 5) < 2) {
                                sub_145ebc4d0(((struct s_14128f420_37 *)(sub_140353470())), 8);
                                sub_145ebc4d0(((struct s_14128f420_37 *)(sub_140353470())), 2);
                            }
                            a3->f0x0_32 = 75;
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            return rbp;
                        }
                    }
                L_b68:
                    if ((uint8_t)sub_144edb730(v19, 150) == 0) goto L_b30;
                    v31 = (struct s_140d13720_42 *)((void * (*)(FD_ANYARGS))sub_14502b780)(v21->f0x9c_32, 150);
                    if (v31 == NULL || (v31->f0x250_8 & 0x10) == 0) goto L_b30;
                    v32 = (struct s_140f4bca0_0 *)((void * (*)(FD_ANYARGS))sub_144fcdf30)(a2, 150);
                    if (v32 == NULL) {
                        a3->f0x0_32 = 75;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    }
                    if (*(uint8_t *)(sub_140f4bca0(v32) + 186) != 0) goto L_b30;
                    a3->f0x0_32 = 75;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            }
            v33 = v2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144e52850(v33) == 0), 0)) {
                if ((uint8_t)sub_144e72580(v33) == 0) goto L_b30;
            }
            v34 = sub_144f3aef0(v18);
            if (v34 == 0) {
                rbp = v18;
            } else if ((uint32_t)sub_1450e52e0(((void *)(v34 + 16)), 271) != 0 && ((a2->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144ef6160)(a2, 15)   == 0), 1)) {
                    rbp = v18;
                } else if ((int32_t)sub_140baa060(v2) < 3) {
                    rbp = v18;
                } else if ((uint8_t)sub_14467abf0(((struct s_14467abf0_0 *)(sub_14050d320(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, 0, 1, 1)))) != 0) {
                    rbp = v18;
                } else {
                    rbp = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)sub_14467abf0(((struct s_14467abf0_0 *)(sub_140d19820(a2, 1, 0, 0, 1)))) == 0) {
                        a3->f0x0_32 = 87;
                        if ((uint8_t)sub_140d14120(a2) != 0) {
                            return rbp;
                        }
                        a3->f0x4_32 = 8;
                        return rbp;
                    }
                }
            } else {
                rbp = v18;
            }
            if ((a1->f0x35d_8 & 2) != 0) {
                if ((uint8_t)sub_144edb730(v19, 161) != 0) {
                    v35 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(a2->f0x9c_32, 161);
                    if (v35 == 0) {
                        a3->f0x0_32 = 90;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    }
                    if ((*(uint8_t *)(v35 + 151) & 8) == 0 && (*(uint8_t *)(v35 + 291) & 8) == 0) {
                        a3->f0x0_32 = 90;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    }
                }
            }
        L_b30:
            v36 = a2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144f47580(v36, 0, 0) != 0), 1)) {
                v37 = v2->f0x9c_32;
                local_198 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                if ((uint8_t)sub_144f68bd0(&local_198, v37, 9) != 0) {
                    a3->f0x0_32 = 29;
                    rbp = v36;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            } else if ((uint8_t)sub_140d14080(v36) != 0) {
                v38 = v2->f0x9c_32;
                local_188 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                if ((uint8_t)sub_144f68bd0(&local_188, v38, 5) != 0) {
                    a3->f0x0_32 = 30;
                    rbp = v36;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            }
            v39 = a1->f0x68_32;
            if (v39 < 1) {
                rbp = v36;
            } else {
                v40 = (int64_t)v39 + 1;
                v41 = 0;
                do {
                    v42 = *(uint64_u *)(((char *)((void *)a1)) + (v40 << 3) + 16);
                    if (v42 != 0) {
                        *(uint64_u *)(local_1d8 + ((int64_t)v41 << 3) + 104) = v42;
                        v41 = v41 + 1;
                    }
                    v40 = v40 - 1;
                } while (v40 > 1);
                for (;;) {
                    if (v41 == 0) {
                        rbp = v36;
                        break;
                    }
                    v43 = ((struct s_140d13720_39 *)(*(ptr_u *)(local_1d8 + ((int64_t)v41 << 3) + 96)));
                    v44 = v43->f0xd0_32;
                    if (__builtin_expect(!!((v44 & 0x7ff) == 398), 0)) {
                        v45 = a1->f0x328_32;
                        if (v45 != 91 && (v43->f0x9fe_8 & 8) != 0) {
                            a3->f0x0_32 = v45;
                            rbp = v36;
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            return rbp;
                        }
                        if ((v44 & 0x1fc0000) == 0x280000) {
                            v46 = v2->f0x9c_32;
                            local_1a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                            if ((uint8_t)sub_144f68bd0(&local_1a8, v46, 9) != 0) {
                                a3->f0x0_32 = 29;
                                rbp = v36;
                                rbp = (rbp & 0xffffffffffffff00) | 1;
                                return rbp;
                            }
                        }
                        if ((v43->f0x9fc_8 & 0x10) == 0 || (v43->f0xd0_32 & 0x1fc0000) != 0x580000) {
                            rbp = v36;
                            break;
                        }
                        if (!(v43->f0xd4_f32 > *(float_u *)&g_14a950a34)) {
                            rbp = v36;
                            break;
                        }
                        v47 = (struct s_140d13720_50 *)sub_144d9f7c0(a2->f0x9c_32);
                        if (v47 == NULL) {
                            a3->f0x0_32 = 86;
                            rbp = v36;
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            return rbp;
                        }
                        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v47->f0xf45_8, 0) != 0) {
                            rbp = v36;
                            break;
                        }
                        a3->f0x0_32 = 86;
                        rbp = v36;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        return rbp;
                    }
                    v48 = v43->f0x68_32;
                    v41 = v41 - 1;
                    if (v48 < 1) continue;
                    v49 = (int64_t)v48 + 1;
                    for (;;) {
                        v50 = *(uint64_u *)(((char *)((void *)v43)) + (v49 << 3) + 16);
                        if (v50 != 0) {
                            *(uint64_u *)(local_1d8 + ((int64_t)v41 << 3) + 104) = v50;
                            v41 = v41 + 1;
                        }
                        v49 = v49 - 1;
                        if (v49 < 2) break;
                    }
                }
            }
        }
        v51 = (struct s_140d13720_40 *)sub_144ef6110(a2->f0x9c_32);
        if (v51 != NULL) {
            v52 = (struct s_140d13720_44 *)sub_144f81f90(v51->f0x128_32);
            if (v52 != NULL && (v52->f0x199bf_8 & 2) != 0) {
                a3->f0x0_64 = 0x1200000052;
                a3->f0x8_32 = 0x2710;
                a3->f0xc_8 = 1;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
        if ((uint8_t)sub_140d14120(a2) == 0) {
            rbp = 0;
            return rbp;
        }
        v53 = a2->f0x9c_32;
        if ((uint8_t)sub_144e2dfb0(v53) != 0) {
            rbp = 0;
            return rbp;
        }
        v54 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(v53) + 1616)));
        v55 = (struct s_140d13720_47 *)sub_144f3ea40(v54, 398);
        if (v55 == NULL || (v55->f0x9fd_8 & 0x40) == 0) {
            rbp = 0;
            return rbp;
        }
        v56 = (struct s_140d13720_48 *)sub_144f3ea40(v54, 82);
        if (v56 == NULL) {
            rbp = 0;
            return rbp;
        }
        if ((uint8_t)sub_144738e60(v56) != 0) {
            if ((uint8_t)sub_144738f30(*(uint32_u *)(v56->f0x10_64 + 156)) == 0 && (v56->f0xd0_32 & 0x1fc0000) != 0x5c0000) {
                a3->f0x0_32 = 89;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
        rbp = 0;
        return rbp;
    }
    a3->f0xc_8 = 1;
    v12 = 0x50000002a;
    a3->f0x0_64 = v12;
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}

int32_t sub_140d14080(uint32_t a1)
{
    struct s_140d14080_32 *v1;

    v1 = (struct s_140d14080_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140d140b0(v1->f0x8_64);
}

int8_t sub_140d140b0(uint64_t a1)
{
    uint64_t v1;
    struct s_140d140b0_32 *v2;
    uint8_t v3;
    struct s_140d140b0_33 *v4;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_140d140b0_32 *)sub_145161000(((struct class_1463e5de0 *)(*(uint64_u *)(v1 + 32))), *(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v4 = (struct s_140d140b0_33 *)v2->f0x10_64;
        v3 = (v4->f0x348_8 & 0x10) >> 4;
    }
    return v3;
}

void *sub_140d140f0(void *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_1454b91b0(a1, 3);
    if (v1 == NULL) {
        return sub_1454b91b0(a2, 3);
    }
    return v1;
}

int32_t sub_140d14120(struct s_140d14120_0 *a1)
{
    struct s_140d14120_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6, v8;
    bool v7;

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = (struct s_140d14120_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xdc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint64_t)v2 << 2;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)((void *)v1)) + v4 + 224) == 0xf053799e) break;
        v4 = v4 + 4;
        if (__builtin_expect(!!(v3 == v4), 1)) {
            return 0;
        }
    }
    v5 = v3 - 4;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(((char *)((void *)v1)) + v6 + 224) == 0xa947083a;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v7;
        if (v7) {
            return v4;
        }
        v8 = v6 + 4;
        if (v5 == v6) {
            return v4;
        }
        v6 = v8;
    }
}

void *sub_140d141a0(void *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)VCALL(a1, 43)(a1);
    return v1;
}

void *sub_140d141e0(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 0x2b10;
    *(uint128_t *)a2 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0 ? (uint64_t)v1 : (uint64_t)a1 + 0x2ad0);
    return v1;
}

int8_t sub_140d14220(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if (*(uint8_t *)(((char *)(a1)) + 0x2c7e) <= *(uint8_t *)(((char *)(a1)) + 0x2c8c) && *(uint8_t *)(((char *)(a1)) + 0x2c7f) <= *(uint8_t *)(((char *)(a1)) + 0x2c8d) && *(uint8_t *)(((char *)(a1)) + 0x2c80) <= *(uint8_t *)(((char *)(a1)) + 0x2c8e) && *(uint8_t *)(((char *)(a1)) + 0x2c81) <= *(uint8_t *)(((char *)(a1)) + 0x2c8f) && *(uint8_t *)(((char *)(a1)) + 0x2c82) <= *(uint8_t *)(((char *)(a1)) + 0x2c90) && *(uint8_t *)(((char *)(a1)) + 0x2c83) <= *(uint8_t *)(((char *)(a1)) + 0x2c91) && *(uint8_t *)(((char *)(a1)) + 0x2c84) <= *(uint8_t *)(((char *)(a1)) + 0x2c92) && *(uint8_t *)(((char *)(a1)) + 0x2c85) <= *(uint8_t *)(((char *)(a1)) + 0x2c93) && *(uint8_t *)(((char *)(a1)) + 0x2c86) <= *(uint8_t *)(((char *)(a1)) + 0x2c94) && *(uint8_t *)(((char *)(a1)) + 0x2c87) <= *(uint8_t *)(((char *)(a1)) + 0x2c95) && *(uint8_t *)(((char *)(a1)) + 0x2c88) <= *(uint8_t *)(((char *)(a1)) + 0x2c96) && *(uint8_t *)(((char *)(a1)) + 0x2c89) <= *(uint8_t *)(((char *)(a1)) + 0x2c97) && *(uint8_t *)(((char *)(a1)) + 0x2c8a) <= *(uint8_t *)(((char *)(a1)) + 0x2c98)) {
        v1 = *(uint8_t *)(((char *)(a1)) + 0x2c8b) > *(uint8_t *)(((char *)(a1)) + 0x2c99);
    }
    return v1;
}

int8_t sub_140d14300(struct s_140d14300_0 *a1, struct s_140d14300_1 *a2, struct s_140d14300_2 *a3, struct s_140d14300_3 *a4)
{
    struct s_140d14300_33 *v1;
    void *v2;
    uint8_t v3, v4;
    int16_t v5;
    uint32_t v6, v8;
    struct s_144edb730_0 *v7;
    uint64_t v9, v10, v11, v14, v15;
    bool v12;
    struct s_144ef6ee0_0 *v13;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((uint8_t)sub_140d14540(a1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = (struct s_140d14300_33 *)sub_140655950(a3->f0xb1f4_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_48, local_58);
            v2 = (void *)v1->f0x18_64;
            if (v2 == NULL) {
                v3 = 0;
                v4 = 0;
                goto L_b5;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, local_58)   == 0) {
                v4 = 0;
                v3 = 0;
                goto L_b5;
            }
        } else {
            v5 = a3->f0xac00_16;
            if ((uint8_t)sub_144d9d7a0(v5, a3->f0xac02_16) == 0) {
                v3 = 0;
                v4 = 0;
                goto L_b5;
            }
            if (a1->f0xa0_16 != v5) {
                v3 = 0;
                v4 = 0;
                goto L_b5;
            }
        }
        v6 = a1->f0x9c_32;
        v7 = (struct s_144edb730_0 *)sub_144fa1860(v6);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = v6;
            v4 = 0;
        } else {
            v9 = sub_144edb730(v7, 123);
            if (__builtin_expect(!!((uint8_t)sub_144edb730(v7, 124) != 0), 1)) {
                if ((uint8_t)v9 != 0) goto L_b35;
                v10 = a3->f0xb240_64;
                goto L_b24;
            }
            v8 = a1->f0x9c_32;
            v4 = v9;
        }
        v11 = ((uint64_t)(sub_144ef6110(v8)));
        if (v11 == 0) {
            v3 = 0;
        } else {
            v3 = (*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v11))))) + 10) & 0x40) >> 6;
        }
    } else {
        v3 = 0;
        v4 = 0;
    }
L_b5:
    v12 = v3 != 0;
    if (!v12 && v4 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144efb370(a2->f0x9c_32) != 0), 0)) {
            v13 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
            local_68 = 0;
            if ((uint32_t)sub_144ef66d0(v13, a2, 15, 0, __unset(stack_28), __unset(stack_30)) != 0) {
                v14 = 0x400000046;
                goto L_b15;
            }
        }
    }
    if (a3 == NULL) {
        return 0;
    }
    v10 = a3->f0xb240_64;
    v15 = sub_140377170(v10);
    if (v4 == 0) {
        if (!v12) {
            if ((uint8_t)v15 == 0) {
                return 0;
            }
            v14 = 0x400000038;
        L_b15:
            a4->f0x0_64 = v14;
            a4->f0x8_32 = 0x2710;
            return 1;
        }
    L_b24:
        if ((v10 >> 40) & 1) {
            v14 = 0x120000004d;
            goto L_b26;
        }
        return 0;
    }
L_b35:
    if ((uint8_t)sub_14136b3a0(a3->f0xb1b0_32, a3->f0xb1b4_32) == 0 || (a3->f0xb272_8 & 1) == 0) {
        return 0;
    }
    v14 = 0x120000004c;
L_b26:
    a4->f0x0_64 = v14;
    a4->f0x8_32 = 0x2710;
    a4->f0xc_8 = 1;
    return 1;
}

int32_t sub_140d14540(struct s_140d14540_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v7, v9;
    uint32_t v2, v3, v5;
    struct s_144edb730_0 *v4;
    struct s_140d14540_32 *v6;
    struct s_140d14540_33 *v8;

    v1 = sub_144ef6160(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_144edb730_0 *)sub_144fa1860(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_144edb730(v4, 43) != 0) {
            return v2;
        }
        v5 = a1->f0x9c_32;
    }
    v6 = (struct s_140d14540_32 *)sub_144ef6280(v5);
    if (v6 != NULL) {
        if ((int32_t)v6->f0x38_32 < 0 || (int32_t)v6->f0xc4_32 < 0) {
            return 0;
        }
    }
    v7 = ((uint64_t)(sub_144edb7b0(v5)));
    if (v7 != 0) {
        v8 = (struct s_140d14540_33 *)sub_145451d80(((void *)(v7)));
        if (v8 != NULL && (v8->f0x3b_8 & 4) != 0) {
            return v2;
        }
    }
    v9 = ((uint64_t)(sub_144ef6110(v5)));
    if (__builtin_expect(!!(v9 != 0), 0)) {
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v9))))) + 10) & 4) == 0) {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140d145f0(struct class_14665f830 *a1, struct s_140d145f0_1 *a2, uint32_t a3)
{
    uint64_t rbx;
    uint64_t v1, v3;
    uint32_t v2;

    v1 = a3;
    if (__builtin_expect(!!(((v1 - 1 < 23) & (a3 < 92)) != 1), 1)) {
        return v1;
    }
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (a3 <= 21) {
        if (((uint32_t)0x330780 >> (a3 & 0x1f)) & 1) {
            v2 = (uint32_t)sub_140d15f50(a1, a2);
        }
    }
    v3 = sub_140d14080(a2->f0x9c_32);
    v1 = (uint8_t)sub_140d16280(a1, (uint8_t)v3, v2) == 0 ? 0 : a3;
    return v1;
}

void sub_140d14670(struct class_14665f830 *a1, struct s_140d14670_1 *a2)
{
    uint64_t v1;
    uint16_t v2, v4;
    uint32_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) != 0 || a1->f0x250_64 != 0), 0)) {
        v1 = 5;
    } else {
        v2 = a1->f0x35c_16;
        if (((uint8_t)v2 & 1) != 0) {
            v3 = v2;
        } else if ((uint8_t)sub_140d14750(a1->f0x348_32) != 0) {
            v3 = v2;
        } else if ((uint8_t)sub_140d14760(a2->f0x9c_32) != 0) {
            v4 = a1->f0x35c_16;
            if (__builtin_expect(!!(*(float_u *)&g_149e40498 > a1->f0xd4_f32), 0)) {
                a1->f0x35c_16 = v4 | 0x40;
                sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
                sub_144ecf9b0(); return;
            }
            v3 = v4;
        } else {
            v3 = a1->f0x35c_16;
        }
        a1->f0x35c_16 = v3 & 0xffbf;
        if (__builtin_expect(!!((uint8_t)sub_140d12770(a1, a2) != 0), 1)) {
            sub_144ecf9b0(); return;
        }
        v1 = 6;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

int8_t sub_140d14750(uint32_t a1)
{
    return (~a1 & 0x22000) == 0;
}

int8_t sub_140d14760(uint32_t a1)
{
    struct s_140d14760_32 *v1;
    uint8_t v2, v4;
    struct s_140d14760_33 *v3;

    v1 = (struct s_140d14760_32 *)sub_1450ab0f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_140d14760_33 *)v1->f0x18_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = __clobbered_rcx;
        } else {
            v1 = (struct s_140d14760_32 *)sub_140d147a0(((struct s_1404dd080_0 *)(v3->f0x10_64)));
            v4 = (uint8_t)(uint64_t)v1;
        }
        v2 = (v3 != NULL) & v4;
    }
    return v2;
}

int32_t sub_140d147a0(struct s_140d147a0_0 *a1)
{
    void *v1, *v5;
    uint64_t v2;
    uint32_t v3, v4, v6, v7, v8, v11;
    bool v9;
    int8_t v10;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!((uint8_t)sub_140637cf0(a1) != 0), 1)) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = a1->f0x0_32;
    v5 = (void *)a1->f0x10_64;
    v6 = a1->f0x8_32;
    v7 = v3 - 1;
    for (;;) {
        v8 = v7 - 1;
        v9 = v7 != 0;
        v10 = *(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)(v6 - (v6 < v4 ? 0 : v4)) << 3)) + 333);
        v11 = ((uint64_t)a1 & 0xffffffffffffff00) | v10;
        if ((v10 & 1) == 0) break;
        if (v9) {
            v6 = v6 + 1;
            v7 = v8;
            a1 = (struct s_140d147a0_0 *)(uint64_t)v11;
        } else {
            break;
        }
    }
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (v10 ^ 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_140d14830(struct class_14665f830 *a1)
{
    struct s_140d14830_32 *v1;
    uint16_t v2;
    uint64_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x138_64 != 0), 0)) {
        v1 = (struct s_140d14830_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 288)));
        if (v1 != NULL) {
            v2 = a1->f0x130_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v3 << 2)), a1->f0x138_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x130_16 = 0;
    a1->f0x140_64 = 0;
    a1->f0x350_8 = a1->f0x350_8 & 0xfb;
    a1->f0x358_8 = a1->f0x358_8 & 0xf9;
    a1->f0x268_8 = a1->f0x268_8 & 0xfd;
    sub_144ecf9b0(); return;
}

int32_t sub_140d148e0(struct class_14665f830 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v8, v9;
    int32_t v2, v4, v7;
    struct s_140d148e0_32 *v6;
    uint8_t local_138[296];

    a1->f0x328_32 = 91;
    v1 = a2;
    if (((v1 - 24 < 67) & (a2 < 92)) != 1) {
        return v1;
    }
    if (__builtin_expect(!!(sub_144f200a0(a1->f0x188_32) == 0), 1)) {
        return v1;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        return v1;
    }
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        return v1;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if (v4 == 0) {
        return v1;
    }
    for (;;) {
        v6 = ((struct s_140439100_0 *)(*(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 24)));
        if ((v6->f0xd0_32 & 0x7ff) == 398) break;
        v7 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v7 < 1) goto continue_b17;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v9;
                v4 = v4 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b17:
        if (v4 == 0) {
            return v1;
        }
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14467aa90)(v6, 255)   != 0) {
        a1->f0x328_32 = a2;
        v1 = 23;
    }
    return v1;
}

uint64_t sub_140d149e0(struct s_140d149e0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    bool v3;
    uint64_t v4, v20;
    uint128_t v5;
    uint32_t v6, v8, v14, v15, v16, v17, v21, v23, v24;
    struct s_140d149e0_32 *v7;
    struct s_140d149e0_33 *v9;
    struct s_140d149e0_36 *v10;
    struct s_140d149e0_37 *v11;
    struct s_144edb730_0 *v12;
    struct s_140d149e0_38 *v13;
    uint16_t v18;
    struct s_140d149e0_34 *v19;
    struct s_140d149e0_35 *v22;

    v1 = a6;
    v2 = a5;
    if ((a2 | a3) != 1) {
        return 0;
    }
    v3 = a3 == 0;
    v4 = v3 ? (uint32_t)0 : 134;
    if (__builtin_expect(!!(v3 || v2 != 0), 0)) {
        v5 = 0;
    } else {
        v6 = a1->f0x9c_32;
        v7 = (struct s_140d149e0_32 *)sub_1450e1520(v6);
        v8 = (v4 & 0xffffffffffff0000) | 132;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            v4 = v8;
            v5 = 0;
        } else {
            v9 = (struct s_140d149e0_33 *)v7->f0x88_64;
            if (v9 != NULL) {
                v10 = (struct s_140d149e0_36 *)v9->f0x20_64;
                if (v10 == NULL) {
                    v4 = v8;
                    v5 = 0;
                } else {
                    v11 = (struct s_140d149e0_37 *)v10->f0x28_64;
                    if (__builtin_expect(!!(v11 == NULL), 1)) {
                        v4 = v8;
                        v5 = 0;
                    } else {
                        v12 = (struct s_144edb730_0 *)sub_144fa1860(v6);
                        if (v11->f0x118_16 != 0) {
                            v13 = ((struct s_140d149e0_38 *)(*(ptr_u *)v11->f0x110_64));
                            if (v13 != NULL) {
                                if ((*(uint32_u *)(v13->f0x10_64 + 28) & 0xfffffffe) == 2) {
                                    if (v12 != NULL) {
                                        if ((uint8_t)sub_144edb730(v12, 85) != 0) {
                                            v4 = (v4 & 0xffffffffffff0000) | 134;
                                            v5 = 0;
                                            goto L_b5;
                                        }
                                    }
                                    v4 = (uint16_t)((*(int8_t *)(v11->f0x10_64 + 849) > -1) + 132);
                                    v5 = 0;
                                    goto L_b5;
                                }
                            }
                        }
                        if (__builtin_expect(!!(((v1 ^ 1) | a2) != 0), 0)) {
                            v4 = v8;
                            v5 = 0;
                        } else {
                            v4 = (v4 & 0xffffffffffff0000) | 645;
                            v5 = *(uint32_u *)&g_14a950a80;
                        }
                    }
                }
            } else {
                v4 = v8;
                v5 = 0;
            }
        }
    }
L_b5:
    v14 = a2 == 0 ? (uint32_t)v4 : (a3 != 0 ? (uint32_t)v4 | 0x10 : 8);
    v16 = a4 == 0 ? v14 : v14 | 0x60;
    v15 = a1->f0x9c_32;
    v17 = (uint8_t)sub_145451d40(v15, 20) != 0 ? v16 : v16 | 0x400;
    v18 = ((uint8_t)sub_144e72580(v15) == 0 ? v17 : v17 | 0x2000) | 0x800;
    if ((uint8_t)sub_145451d40(v15, 75) != 0) {
        v5 = *(uint32_u *)&g_14a950a84;
    }
    v19 = (struct s_140d149e0_34 *)sub_14526f780(v15);
    if (__builtin_expect(!!(v19 == NULL), 1)) {
        v20 = 0;
        return ((uint64_t)(sub_1454b9340(a1, v18, v5, v20)));
    }
    v21 = v19->f0x1890_32;
    if (v21 != 0x1ffff) {
        v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v23 = v21 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) == 0 && (v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
            v20 = v23 * v22->f0x8_32 + v22->f0x0_64;
            return ((uint64_t)(sub_1454b9340(a1, v18, v5, v20)));
        }
    }
    v20 = 0;
    return ((uint64_t)(sub_1454b9340(a1, v18, v5, v20)));
}

void sub_140d14c10(struct class_14665f830 *a1)
{
    uint32_t v1, v2;
    struct s_140669080_0 *v3;
    uint64_t v4, v6, v7, v8;
    void *v5, *v9, *v11;
    uint8_t v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x340_32;
    if ((int8_t)v1 < 0) {
        sub_140d15250(a1);
        v2 = a1->f0x340_32;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((v2 >> 17) & 1), 0)) {
        sub_141189ff0(a1, 1);
    }
    v3 = (struct s_140669080_0 *)sub_144f200a0(a1->f0x188_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (a1->f0x1b0_8 == 1) {
            if ((a1->f0x342_8 & 4) != 0) {
                sub_1413937f0(((struct s_1406692d0_0 *)(a1)), 1);
            } else if ((uint8_t)sub_140668f60(v3, 0) != 0) {
                sub_1413937f0(((struct s_1406692d0_0 *)(a1)), 1);
            }
        }
    }
    v4 = sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 != 0) {
        v5 = (void *)(v4 + 16);
        v6 = sub_1450e52e0(v5, 155);
        if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 155)   <= 999) {
                a1->f0x324_32 = 60;
                a1->f0x318_32 = 4;
            }
        }
        v7 = sub_1450e52e0(v5, 156);
        if (__builtin_expect(!!((uint32_t)v7 != 0), 0)) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 156)   <= 999) {
                a1->f0x324_32 = 15;
            }
        }
    }
    v8 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
    v9 = (void *)(v8 + 4076);
    v10 = atomic_or8((uint64_t)v9, 4);
    v11 = (void *)(v8 + 3657);
    *(uint8_t *)v11 = *(uint8_t *)v11 | 0x80;
    sub_144ecf9b0(); return;
}

int8_t sub_140d14d60(struct s_140d14d60_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9;
    struct s_140d14d60_33 *v2;
    struct s_140d14e30_1 *v5;
    struct s_140d14d60_32 *v7;
    struct s_140d14e30_1 *v10;

    v1 = a1->f0x50_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_140d14e30_1 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v5 = NULL;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d14e30(((struct s_140007210_32 *)(a1)), v5) != 0), 0)) {
        return 1;
    }
    v6 = a1->f0x54_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0) {
            if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v10 = (struct s_140d14e30_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                return sub_140d14e30(((struct s_140007210_32 *)(a1)), v10);
            }
        }
    }
    v10 = NULL;
    return sub_140d14e30(((struct s_140007210_32 *)(a1)), v10);
}

int8_t sub_140d14e30(struct s_140d14e30_0 *a1, struct s_140d14e30_1 *a2)
{
    struct s_140d14e30_33 *v1;
    uint32_t v2;
    struct s_144fcae50_0 *v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = ((struct s_140d14e30_33 *)(*(ptr_u *)(((char *)(sub_1453c0100(a2->f0x9c_32))) + 24)));
    v2 = v1->f0x44_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = (struct s_144fcae50_0 *)v1->f0x48_64;
    v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 8);
    do {
        v5 = ((uint64_t)(sub_144fcae50(v3)));
        if (v5 != 0 && v5 != (a1->f0x8_64 & 0xfffffffffffffff0)) {
            return 1;
        }
        v3 = ((struct s_1400aff80_0 *)(((char *)((void *)v3)) + 288));
        v4 = v4 - 288;
    } while (v4 != 0);
    return 0;
}

void sub_140d14ea0(struct class_14665f830 *a1)
{
    struct s_140d14ea0_32 *v1;
    struct s_140d14ea0_33 *v2;
    uint32_t v3, v4, v14;
    uint128_t v5, v6, v7;
    struct s_140d14ea0_34 *v8;
    int32_t v9;
    uint64_t v10, v16;
    struct s_140d14ea0_35 *v11;
    uint8_t v12;
    struct s_140d14ea0_36 *v13;
    struct s_1419fd800_0 *v15;
    uint32_t local_23c;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[212];
    uint8_t local_e8[173];

    v1 = (struct s_140d14ea0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        return;
    }
    v2 = (struct s_140d14ea0_33 *)sub_144f200a0(a1->f0x188_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((int32_t)sub_140baa060(v2) >= 3) {
        return;
    }
    v3 = v1->f0x9c_32;
    if (sub_144e58980(v3) != 0) {
        return;
    }
    v4 = v2->f0x9c_32;
    if (sub_144e58980(v4) != 0) {
        return;
    }
    local_228 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_228, &local_208);
    local_238 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_238, &local_218);
    v5 = v_fsub32x4(local_208, local_218);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 16.0f) {
        return;
    }
    v8 = (struct s_140d14ea0_34 *)sub_144da10f0(v3);
    if (__builtin_expect(!!((v8->f0x3c2_8 & 4) != 0), 0)) {
        v9 = v8->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v10 << 2) + 850) << 16 == 0x520000) {
                    return;
                }
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    v11 = (struct s_140d14ea0_35 *)sub_144f3a1d0(v4);
    if (v11 == NULL) {
        return;
    }
    if ((uint8_t)sub_1401b0c90(((struct class_1463e5de0 *)(v2->f0x20_64)), v4) == 0) {
        return;
    }
    if ((uint8_t)sub_140c455c0(v11->f0x8_64) == 0) {
        return;
    }
    sub_14156dcf0(((struct s_140a4e4b0_38 *)(v2)), 3, 0, v1, 0);
    sub_1407d1e30(((struct class_1466e56c0 *)(&local_208)));
    v12 = v2->f0x30_8;
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
    v14 = (uint32_t)(((uint64_t)v2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[40] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    ((void (*)(FD_ANYARGS))sub_1415b4390)(local_1f8, 0);
    *(uint8_t *)local_1f8 = 1;
    *(uint8_t *)&local_e8[172] = 1;
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
        *(uint32_u *)&local_1f8[160] = 2;
    }
    v15 = (struct s_1419fd800_0 *)sub_144dd30d0(v1->f0x9c_32);
    if (v15 != NULL) {
        local_23c = 0x5bf7575f;
        sub_1419fd800(v15, &local_23c, ((struct s_1408b1e60_1 *)(&local_208)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_1f8[210] != 0) {
        v16 = *(uint64_u *)&local_1f8[200];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    return;
}

void sub_140d15100(struct class_14665f830 *a1)
{
    struct s_140d15100_32 *v1;
    int16_t v2;
    uint64_t v3, v6, v7;
    uint32_t v4, v5;
    struct s_140d15100_33 *v8;
    uint64_t local_48;
    uint8_t local_40[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x138_64 != 0) {
        v1 = (struct s_140d15100_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 288)));
        if (v1 != NULL) {
            v2 = a1->f0x130_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v3 << 2)), a1->f0x138_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x130_16 = 0;
    a1->f0x140_64 = 0;
    a1->f0x348_8 = a1->f0x348_8 & 0xfe;
    v4 = a1->f0x480_32;
    v5 = v4 & 0x3fffff;
    if (v5 <= 127) {
        v6 = (uint64_t)v5 * 24;
        if (*(uint32_u *)(g_149e3f848 + v6) == v4) {
            v7 = v6 + (uint64_t)g_149e3f840;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149e40600)));
            *(uint128_u *)v7 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
        }
    }
    a1->f0x480_32 = 0;
    a1->f0x46c_32 = 0;
    a1->f0x328_32 = 91;
    v8 = (struct s_140d15100_33 *)a1->f0x10_64;
    if ((uint8_t)sub_1403b2c80(v8->f0x9c_32) != 0) {
        *(ptr_u *)local_40 = &local_48;
        local_48 = (uint64_t)v8;
        *(ptr_u *)&local_40[8] = (void *)sub_14467ac40;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_40)));
    }
    sub_144ecf9b0();
    return;
}

void sub_140d15250(struct class_14665f830 *a1)
{
    struct s_140d15250_32 *v1;
    struct s_140d152e0_0 *v2;

    v1 = (struct s_140d15250_32 *)a1->f0x10_64;
    v2 = (struct s_140d152e0_0 *)sub_140c7ff90(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 53, 1, 1, 1, 1, 5);
        v2 = (struct s_140d152e0_0 *)sub_140c7ff90(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
    }
    sub_140d152e0(v2, ((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x188_32)))); return;
}

uint64_t sub_140d152e0(struct s_140d152e0_0 *a1, struct s_140d152e0_1 *a2)
{
    uint64_t v1;

    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 240)), a2);
    v1 = ((uint64_t)(sub_1403503d0(a1->f0x8_64)));
    if (__builtin_expect(!!(a2 == NULL || v1 == 0), 0)) {
        return v1;
    }
    return sub_140d15330(v1, a2->f0x9c_32);
}

uint64_t sub_140d15330(uint64_t a1, uint32_t a2)
{
    struct s_140d15330_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    if ((uint8_t)sub_144da28f0(a2) == 0) {
        v3 = sub_14154d7a0(v2);
        if ((int8_t)v3 < 0) {
            return v3;
        }
        v4 = sub_14154d7a0(v2);
        if ((int8_t)v4 < 0) {
            v5 = (uint32_t)v3;
        } else {
            v6 = ((uint64_t)(uint32_t)sub_144fe0900((uint8_t)v3, (uint8_t)v4) << 3) + (uint64_t)g_1492d85f0;
            (void)(atomic_xchg64(v6, 0));
            sub_144fe08e0((uint8_t)v3);
            v5 = (uint32_t)v4;
        }
        return sub_144fe08e0(v5);
    }
    v3 = v2;
    *(uint64_u *)(g_1492d9980 + (v3 << 3)) = 0;
    return v3;
}

int8_t sub_140d153c0(uint32_t a1, void *a2, struct s_140d15620_1 *a3)
{
    uint64_t v1;

    if (a3 != NULL) {
        if (a1 != 0 && a2 != NULL) {
            v1 = sub_140d15620(((struct s_140d15620_0 *)(((char *)(a2)) + (uint64_t)(a1 - 1) * 48)), a3);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140d15400(struct s_140d15400_0 *a1)
{
    uint32_t v1, v4;
    struct s_140d15400_32 *v2;
    struct s_140d15400_33 *v3;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(a1->f0x18_64))) == 0), 1)) {
        return 0;
    }
    sub_140d154f0(a1, &local_14);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140d15400_32 *)sub_1411ffe60(v1);
    if (v2 != NULL) {
        v3 = (struct s_140d15400_33 *)v2->f0x10_64;
        if ((v3->f0x362_8 & 0x20) == 0) {
            v4 = v3->f0x34c_32;
            if (!((v4 >> 12) & 1)) {
                return !((v4 >> 29) & 1);
            }
        }
    }
    return 0;
}

int8_t sub_140d15470(uint32_t a1, void *a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3, v7, v8, v9;
    uint8_t v5;
    struct s_140d15470_32 *v6;

    v1 = a1 - 1;
    if (__builtin_expect(!!(a1 == 0 || a2 == NULL), 0)) {
        return 0;
    }
    v2 = ((char *)(a2)) + v1 * 48;
    v3 = *(uint32_u *)(((char *)(v2)) + 16);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
        v5 = v3;
        return *(uint32_u *)(((char *)(v2)) + 24) != 0;
    }
    v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        v5 = v3;
    } else {
        v7 = v3 >> 22;
        v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
        if (((v8 >> 17) & 0x3ff) != v7) {
            v5 = v7;
        } else {
            v9 = v6->f0x30_32;
            if ((v8 & v9) != v9) {
                v5 = v9;
            } else {
                v5 = 1;
                if (v6->f0x0_64 != 0) {
                    return v5;
                }
            }
        }
    }
    return *(uint32_u *)(((char *)(v2)) + 24) != 0;
}

void sub_140d154f0(struct s_140d154f0_0 *a1, void *a2)
{
    struct s_14047cb10_0 *v1;
    uint32_t v2;
    struct s_141d3ece0_0 *v3;

    v1 = (struct s_14047cb10_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141d3ece0_0 *)sub_14047cb00(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_141d3ece0(v3, ((struct s_1400016d0_33 *)(sub_145310cd0(a1->f0x8_64))));
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}

int8_t sub_140d15540(struct s_140d15540_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_140d15540_33 *v2;
    uint64_t v4;
    struct s_140d15540_35 *v5;

    v1 = *(uint32_u *)(((char *)(sub_145310cd0(a1->f0x8_64))) + 156);
    v2 = (struct s_140d15540_33 *)sub_144eaa5a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(a2) == 0 && (a1->f0x2f_8 & 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(sub_140d15740(((struct s_1400b3550_1 *)(v2))) != 0), 0)) {
        v3 = *(uint32_u *)(((char *)(sub_140d15740(((struct s_1400b3550_1 *)(v2))))) + 32);
        v4 = sub_140d15bf0(v3);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return 1;
        }
    }
    v4 = sub_140d155e0(((struct s_140073c90_33 *)(a1->f0x18_64)));
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        return 1;
    }
    v5 = (struct s_140d15540_35 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v2->f0x10_32);
    if (v5 != NULL) {
        return v5->f0x19_8 & 1;
    }
    return 0;
}

int8_t sub_140d155e0(struct s_14047cb10_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        v1 = (uint8_t)(uint64_t)a1;
    } else {
        v1 = sub_140d15610(a1) != 0;
    }
    return (a1 != NULL) & v1;
}

uint64_t sub_140d15610(struct s_14047cb10_0 *a1)
{
    return ((uint64_t)(sub_14047cb10(a1, 0x40000)));
}

int32_t sub_140d15620(struct s_140d15620_0 *a1, struct s_140d15620_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v3;
    struct s_140d15620_32 *v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    v7 = (rbx & 0xffffffffffffff00) | 1;
    if (v3 == (uint64_t)a2) {
        return v7;
    }
    if (__builtin_expect(!!(a2->f0x30_8 != 3), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140d159c0(a2->f0x9c_32, a1->f0x18_32) != 0) {
        return v7;
    }
    if ((uint8_t)sub_140d15c90(a2, a1) != 0) {
        return v7;
    }
    if ((uint8_t)sub_140d15b10(a2, a1->f0x1c_32) != 0) {
        return v7;
    }
    if ((uint8_t)sub_140d15710(a2, a1->f0x1c_32) != 0) {
        return v7;
    }
    return 0;
}

int32_t sub_140d15710(struct s_1403e6d60_0 *a1, uint32_t a2)
{
    struct s_140d15710_32 *v1;

    v1 = (struct s_140d15710_32 *)sub_144f1f810(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1403e6d60(a1, v1->f0x24_32, ((void *)(v1->f0x28_64)));
    }
    return 0;
}

void *sub_140d15740(struct s_140d15740_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x1c4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = ((char *)((void *)a1)) + 456;
        v4 = (uint64_t)v1 << 3;
        for (;;) {
            if ((uint8_t)sub_140d157a0(((struct s_140531b60_38 *)(*(uint64_u *)v3)), *(uint32_u *)(a1->f0x28_64 + 112)) != 0) break;
            if (v4 == 8) {
                return NULL;
            }
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        }
        v2 = *(ptr_u *)v3;
    }
    return v2;
}

int8_t sub_140d157a0(struct s_140d157a0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_140d157d0(a1->f0x20_32, a2) != 0), 0)) {
        return 1;
    }
    return sub_140d157e0(a1);
}

int8_t sub_140d157d0(uint32_t a1, uint32_t a2)
{
    return a2 == a1;
}

int8_t sub_140d157e0(struct s_145220bc0_0 *a1)
{
    uint8_t local_30[32];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_4();
    return sub_145220bc0(a1, ((struct class_146300e48 *)(local_30)));
}

struct class_146300e48 *class_146300e48::ctor_4()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 15;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

int8_t sub_140d15840(struct s_14047cb10_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14047cb00(a1);
        v1 = v2 != 0;
    }
    return v1;
}

int32_t sub_140d15860(struct s_140d15860_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15, v16, v19;
    uint64_t v2, v17, v18;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint8_t local_e8[8];
    uint32_t local_dc;
    uint8_t local_d8[96];
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = sub_140b1ee10(((struct class_146393b60 *)(a1->f0x8_64)), a2, 0);
    } else {
        v3 = (void *)a1->f0x40_64;
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_140d158ce;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        v2 = sub_140b1ee10(((struct class_146393b60 *)(a1->f0x8_64)), a2, 0);
                        goto L_b11;
                    }
                    v2 = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    goto L_b11;
                continue_140d158ce:
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v2 = sub_140b1ee10(((struct class_146393b60 *)(a1->f0x8_64)), a2, 0);
    }
L_b11:
    v16 = *(uint32_u *)&g_1498f70b0;
    *(uint64_u *)local_e8 = v2;
    local_dc = v16;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_d8)), ((struct s_1405334e0_37 *)(a1->f0x8_64)), &local_dc, 0);
    v17 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v17 != 0) {
        *(ptr_u *)v17 = local_e8;
        *(uint32_u *)(v17 + 8) = a2;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_142ebe610;
    *(ptr_u *)&local_69[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_1408f7f20(((struct s_140609c80_0 *)(local_d8)), ((struct s_14005bce0_47 *)(local_78)), 0);
    v18 = *(uint64_u *)&local_69[81];
    if (v18 != 0) {
        ((fn_t)v18)(v17);
    }
    v19 = *(uint32_u *)local_e8;
    sub_144fa9760(((struct s_140609c80_0 *)(local_d8)));
    return v19;
}

int8_t sub_140d159c0(uint32_t a1, uint32_t a2)
{
    struct s_140d159c0_32 *v1;
    struct s_140d159c0_33 *v2;
    uint64_t v3, v8, v9;
    uint32_t v4;
    struct s_140d159c0_34 *v5;
    uint16_t v6;
    void *v7;
    bool v10;

    v1 = (struct s_140d159c0_32 *)sub_144e23c00(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d159c0_33 *)sub_1452efd90(v1->f0x48_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x50_64;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v4 == a2), 0)) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_140d159c0_34 *)sub_144fcd1c0(a2);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    v6 = v5->f0x50_16;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)v5->f0x48_64;
    v8 = ((uint64_t)v6 << 2) - 4;
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)(((char *)(v7)) + v9) == v4;
        v5 = (struct s_140d159c0_34 *)(((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v10);
        if (v10) {
            return (uint64_t)v5;
        }
        if (v8 != v9) {
            v9 = v9 + 4;
        } else {
            break;
        }
    }
    return (uint64_t)v5;
}

int8_t sub_140d15a40(struct s_140d15a40_0 *a1, struct s_140d0e1c0_1 *a2, struct s_140d15a40_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v6, v8;
    struct s_14333e640_0 *v2;
    struct s_140d15a40_32 *v3;
    uint32_t v4, v7;
    struct s_140d15a40_33 *v5;

    v1 = sub_143c705e0(a1->f0x9c_32, a2, ((struct s_140073c90_32 *)(a3->f0x20_64)), a4, a5);
    v2 = (struct s_14333e640_0 *)sub_140d0ef70(a3);
    if (v2 == NULL) {
        v3 = (struct s_140d15a40_32 *)a3->f0x18_64;
        if (v3 == NULL) {
            return 0;
        }
        if (v3->f0x114_32 == 0) {
            return 0;
        }
        v4 = 0;
        do {
            v5 = (struct s_140d15a40_33 *)sub_14047cb80(v3, v4);
            if (v5 == NULL) goto continue_b9;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 13))(v5)   != 1) goto continue_b9;
            v6 = sub_14333e640(((struct class_1463f90a0 *)(v5)), a2, a1, (uint8_t)v1);
            if ((int32_t)v6 > 0) {
                return 1;
            }
        continue_b9:
            v7 = v4 + 1;
            v4 = v7;
        } while (v4 < v3->f0x114_32);
    } else {
        v8 = sub_14333e640(v2, a2, a1, (uint8_t)v1);
        if ((int32_t)v8 > 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140d15b10(struct s_140d15b10_0 *a1, uint32_t a2)
{
    struct s_140d15b10_32 *v1;
    void *v2;
    uint128_t v3, v4;
    struct s_140d15b10_33 *v5;
    uint8_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140d15b10_32 *)sub_144f1f810(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_28, &local_78);
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 144);
    v4 = local_78;
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 160);
    local_38 = v3;
    local_58 = v4;
    local_68 = v4;
    if ((uint8_t)sub_144ea88c0(&local_38, &local_48, &local_58, &local_68) == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, &local_78, &local_58, &local_68)   == 0) {
        return 0;
    }
    v5 = (struct s_140d15b10_33 *)sub_144ef6110(a1->f0x9c_32);
    if (v5 != NULL && v5->f0x158_32 != 0) {
        v6 = 1;
        if (v5->f0x115_8 != 0) {
            return v6;
        }
    }
    return 0;
}

int8_t sub_140d15bf0(uint32_t a1)
{
    struct s_140d15bf0_33 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    bool v6;

    v1 = (struct s_140d15bf0_33 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = (uint64_t)v2 - 1;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)(v3)) + (v5 << 3)) == 0x3aa8cd12;
        v1 = (struct s_140d15bf0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v6);
        if (v6) {
            return (uint64_t)v1;
        }
        if (v4 != v5) {
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}

int8_t sub_140d15c50(struct s_140d15c50_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_140d15c50_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140d15c50_32 *)VCALL(&a1->f0x10_64, 1)(((char *)((void *)a1)) + 16, 0);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x10_64;
        }
        v1 = (v3 != (uint64_t)a2) & (v3 != 0);
    }
    return v1;
}

int8_t sub_140d15c90(struct s_140d15c90_0 *a1, struct s_140d15c90_1 *a2)
{
    uint32_t v1, v7;
    struct s_140d15c90_33 *v2;
    struct s_1440b12e0_0 *v3;
    uint64_t v4, v5, v9;
    struct s_140d15c90_35 *v6;
    uint128_t v8;
    uint32_t local_26c;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    if (a2->f0x20_32 == 0) {
        return 0;
    }
    sub_1401331f0(&local_26c, a1);
    if ((uint8_t)sub_1401337d0(local_26c, a2->f0x20_32) == 0) {
        return 0;
    }
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        v2 = (struct s_140d15c90_33 *)sub_144fe0500(a1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x20_32 == v1) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
        v3 = (struct s_1440b12e0_0 *)sub_140b43950(a1, 0, 0, 0);
        if (v3 != NULL) {
            v4 = sub_1440b12e0(v3);
            if ((uint32_t)v4 == a2->f0x1c_32) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
        }
        local_248 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_248, local_218);
        *(v256_u *)local_238 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_218[16] = 0;
        *(uint8_t *)&local_218[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)&g_14ab77418;
        *(uint32_u *)&local_218[56] = 109;
        *(uint128_u *)&local_218[40] = 0;
        *(uint128_u *)&local_218[28] = 0;
        *(uint32_u *)&local_218[44] = 0x40000;
        *(uint32_u *)&local_218[60] = 2;
        *(uint64_u *)&local_218[64] = v5;
        v6 = (struct s_140d15c90_35 *)sub_1452afc90(((struct s_140004850_16 *)(local_238)));
        if (v6 != NULL) {
            v7 = v6->f0x14_32;
            if (v7 == a2->f0x1c_32) {
                return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_258 = v8;
    local_268 = *(uint128_t *)a2;
    v9 = sub_1440b1330(&local_258, &local_268);
    return v9;
}

void sub_140d15e00(struct class_14665f830 *a1)
{
    uint64_t v1;
    uint8_t local_11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_11 = 0;
    v1 = sub_141438670(a1, &local_11);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    if (local_11 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    a1->f0x3c8_32 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 896)));
    *(uint128_t *)(((char *)((void *)a1)) + 880) = 0;
    sub_144ecf9b0(); return;
}

int8_t sub_140d15e70(uint32_t a1)
{
    struct s_140d15e70_32 *v1;
    struct s_140d15e70_33 *v2;
    uint32_t v3;
    bool v4, v5;
    void *v6, *v7, *v8, *v11;
    uint64_t v9, v10, v12, v13;

    v1 = (struct s_140d15e70_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140d15e70_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x100_32;
    v4 = v3 == 0x2a680852;
    v5 = v3 == 0xe6dcf84c;
    if (v5 || v4 || v2->f0xf0_32 != 0x981f195b) {
        v6 = (void *)v2->f0x20_64;
        v7 = (void *)v2->f0x48_64;
        if (((v7 != NULL) & (v6 != NULL) & (v4 | v5)) == 1) {
            v8 = ((char *)(v6)) + 24;
            v9 = sub_145272f60(v8, 2, 0);
            v10 = sub_145272f60(v8, 2, 19);
            v11 = ((char *)(v7)) + 24;
            v12 = sub_145272f60(v11, 2, 0);
            v13 = sub_145272f60(v11, 2, 19);
            return ((uint8_t)v13 ^ (uint8_t)v10) | ((uint8_t)v12 ^ (uint8_t)v9);
        }
    }
    return 0;
}

int32_t sub_140d15f50(struct class_14665f830 *a1, struct s_140d15f50_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v9, v11, v13, v14, v15;
    struct s_144edb730_0 *v3;
    struct s_144ef62d0_0 *v5;
    struct s_140d15f50_32 *v6;
    struct s_140d15f50_33 *v7;
    void *v8;
    uint64_t v10, v12;
    uint128_t v16, v17, v18;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x342_8 & 8) == 0), 0)) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_144edb730_0 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        if ((uint8_t)sub_144edb730(v3, 7) != 0) {
            return v1;
        }
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_144ef62d0_0 *)sub_144e59150(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_144ef62d0(v5, 0) != 0) {
            return v1;
        }
        v4 = a2->f0x9c_32;
    }
    v6 = (struct s_140d15f50_32 *)sub_144ef6110(v4);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if (sub_144f81f90(v6->f0x128_32) != 0) {
            return v1;
        }
    }
    v7 = (struct s_140d15f50_33 *)sub_144f200a0(a1->f0x188_32);
    if (v7 != NULL) {
        if ((uint8_t)sub_140d14080(v7->f0x9c_32) != 0) {
            return v1;
        }
    }
    v8 = ((char *)((void *)a1)) + 352;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40600)));
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = 12;
    v11 = 0;
    do {
        v12 = v10 + (uint64_t)g_149e3f840;
        v13 = *(uint32_u *)v12;
        if (__builtin_expect(!!(v13 == 0), 1)) {
            v14 = v13;
            goto continue_b13;
        }
        if (v13 != -1) {
            if (__builtin_expect(!!(v13 > v9), 0)) {
                v14 = 1;
            } else {
                *(uint32_u *)v12 = 0;
                *(uint64_u *)(g_149e3f834 + v10) = 0;
                v14 = 0;
            }
        } else {
            v14 = 1;
        }
    continue_b13:
        v15 = v11 + v14;
        v10 = v10 + 24;
        v11 = v15;
    } while (v10 != 3084);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149e40600, 64);
    if (v15 <= 9) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v8)), &local_38);
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v16 = v_fsub32x4(local_38, local_48);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), u128(0x4210000042100000, 0x4210000042100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return v1;
        }
    }
    return 0;
}

void sub_140d16110(struct class_14665f830 *a1, void *a2)
{
    struct s_140d16110_33 *v1;
    uint8_t v2, v7;
    void *v3;
    struct s_140d16110_34 *v4;
    uint32_t v5, v6, v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140d16110_33 *)a1->f0x20_64;
    v2 = (v1 == NULL) | (a1->f0x68_32 == 0);
    if (v2 == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 403) {
            sub_144ecf9b0(); return;
        }
    }
    v3 = (void *)a1->f0x250_64;
    if (v3 != NULL) {
        v4 = (struct s_140d16110_34 *)VCALL(v3, 4)(v3, v2);
        if (v4 != NULL) goto L_b3;
    }
    v4 = (struct s_140d16110_34 *)sub_14130ca10();
    if (v4 != NULL) {
        ((struct class_1466ca950 *)((struct class_1466ca950 *)v4))->ctor(((struct s_14048a690_39 *)(((char *)((void *)a1)) + 352)));
    }
    v5 = a1->f0x324_32;
    if (__builtin_expect(!!(v5 <= 91), 0)) {
        if ((uint64_t)v5 - 1 > 22) {
            if ((uint64_t)v5 - 24 <= 66) {
                sub_141a79ab0(v4, 3, 25);
                v6 = a1->f0x318_32;
                if (v6 != 0) {
                    v4->f0x6f0_32 = v6;
                }
            }
        } else {
            sub_141a79ab0(v4, 1, 51);
        }
    }
    v7 = a1->f0x1b0_8;
    if (v4->f0x610_8 != v7) {
        v4->f0x610_8 = v7;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4->f0x6c0_32 = a1->f0x348_32;
L_b3:
    v8 = a1->f0x260_32;
    if (v8 != -1) {
        sub_141a79ab0(v4, v8, a1->f0x264_32);
    }
    v4->f0x7bc_32 = a1->f0x314_32;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v4)), 0);
    sub_144ecf9b0(); return;
}

int8_t sub_140d16280(struct class_14665f830 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v7, v9, v11, v12, v14, v15, v19, v20, v21, v23, v25, v27, v28, v29, v30, v32,
        v33, v34, v38;
    uint64_t v3, v4, v5, v8, v16, v17, v22, v24, v26, v31, v35, v36, v37;
    struct s_140d16280_32 *v10;
    void *v13;
    uint8_t v18;
    uint8_t local_48[13];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40600)));
    v1 = a1->f0x480_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 127) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_149e3f840;
        v5 = v3 + (uint64_t)g_149e3f84c;
        v6 = *(uint32_u *)v5;
        if (v6 != -1) {
            if (v6 == 0) goto L_b3;
            if (v6 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)v4 = 0;
                goto L_b3;
            }
        }
        if (*(uint32_u *)(g_149e3f848 + v3) == v1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
            return 1;
        }
    }
L_b3:
    a1->f0x480_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
    v7 = a1->f0x188_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = 0x1ffff;
        } else {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            if (((v11 >> 17) & 0x3ff) != v7 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
                v9 = 0x1ffff;
            } else {
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    v9 = 0x1ffff;
                } else {
                    v9 = *(uint32_u *)(((char *)(v13)) + (uint32_t)v8 * v10->f0x8_32 + 156);
                }
            }
        }
    }
    sub_140d16630(((struct s_140268300_33 *)(local_48)), v9, a2 != 0 ? (uint32_t)10 : 3, a3);
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40600)));
    v14 = *(uint32_u *)&g_14abbef40;
    v15 = *(uint32_u *)g_149e3f84c;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        v16 = *(uint64_u *)local_48;
        v17 = 36;
        v18 = v15 == 0;
        v19 = 1;
        v20 = (*(uint64_u *)g_149e3f840 == v16) & (v15 != 0);
        v21 = 0;
        do {
            v22 = v17 + (uint64_t)g_149e3f840;
            v23 = *(uint32_u *)v22;
            if (v23 != 0) {
                if (v23 == -1 || v23 > v14) {
                    v20 = v20 + (*(uint64_u *)(g_149e3f834 + v17) == v16);
                    goto continue_b22;
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)(g_149e3f834 + v17) = 0;
            }
            if ((v18 & 1) == 0) {
                v18 = 1;
                v21 = v19;
            }
        continue_b22:
            v17 = v17 + 24;
            v19 = v19 + 1;
        } while (v17 != 3084);
    } else {
        v18 = 1;
        if (v15 != 0) {
            if (v15 != -1 && v15 <= v14) {
                *(uint32_u *)g_149e3f84c = 0;
                *(uint64_u *)g_149e3f840 = 0;
                v20 = 0;
            } else {
                v18 = 0;
                v20 = *(uint64_u *)g_149e3f840 == *(uint64_u *)local_48;
            }
        } else {
            v20 = v15;
        }
        v16 = *(uint64_u *)local_48;
        v24 = 36;
        v25 = 1;
        v21 = 0;
        do {
            v26 = v24 + (uint64_t)g_149e3f840;
            v27 = *(uint32_u *)v26;
            if (v27 != 0) {
                if (__builtin_expect(!!(v27 == -1 || v27 > v14), 0)) {
                    v20 = v20 + (*(uint64_u *)(g_149e3f834 + v24) == v16);
                    goto continue_b14;
                }
                *(uint32_u *)v26 = 0;
                *(uint64_u *)(g_149e3f834 + v24) = 0;
            }
            if ((v18 & 1) == 0) {
                v18 = 1;
                v21 = v25;
            }
        continue_b14:
            v24 = v24 + 24;
            v25 = v25 + 1;
        } while (v24 != 3084);
    }
    if ((v18 & 1) == 0 || (*(uint8_t *)&local_48[12] == 0 && *(uint32_u *)&local_48[8] <= v20)) {
        v28 = 0;
    } else {
        v29 = *(uint32_u *)&g_149e40440;
        v30 = v29 + 1 + (v29 == -1);
        *(uint32_u *)&g_149e40440 = v30;
        v31 = (uint64_t)v21 * 24;
        *(uint32_u *)(g_149e3f84c + v31) = 0xffffffff;
        *(uint64_u *)(g_149e3f840 + v31) = v16;
        v32 = (v30 << 22) | v21;
        *(uint32_u *)(g_149e3f848 + v31) = v32;
        v28 = v32;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
    a1->f0x480_32 = v28;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40600)));
    v33 = a1->f0x480_32;
    v34 = v33 & 0x3fffff;
    if (__builtin_expect(!!(v34 <= 127), 0)) {
        v35 = (uint64_t)v34 * 24;
        v36 = v35 + (uint64_t)g_149e3f840;
        v37 = v35 + (uint64_t)g_149e3f84c;
        v38 = *(uint32_u *)v37;
        if (v38 != -1) {
            if (v38 == 0) goto L_140d165ca;
            if (v38 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v37 = 0;
                *(uint64_u *)v36 = 0;
                goto L_140d165ca;
            }
        }
        if (*(uint32_u *)(g_149e3f848 + v35) == v33) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
            *(uint32_u *)(g_149e3f850 + v35) = v9;
            *(uint8_t *)(g_149e3f854 + v35) = a2;
            return 1;
        }
    }
L_140d165ca:
    a1->f0x480_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
    return 0;
}

struct s_140d16630_0 *sub_140d16630(struct s_140d16630_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_8 = a4;
    return a1;
}

void sub_140d16650(struct class_14665f830 *a1, struct s_140d16650_1 *a2)
{
    void *v1, *v16, *v17, *v19, *v21, *v29, *v30, *v40, *v43, *v46, *v49, *v52, *v55, *v58;
    uint64_t v2, v5, v9, v10, v11, v12, v15, v20, v27, v31, v34, v36, v37, v60;
    uint32_t v3, v7, v14, v22, v23, v24, v25, v28, v61, v62;
    struct s_140d16650_34 *v4;
    struct s_140d16f30_2 *v6;
    struct s_140d16650_35 *v8;
    bool v13;
    struct s_145224ba0_1 *v18;
    uint8_t v26;
    struct s_140d16650_37 *v32;
    uint16_t v33, v39, v42, v45, v48, v51, v54, v57;
    struct s_140d11f10_1 *v35;
    struct s_14542dfb0_0 *v38;
    struct s_14542dfb0_0 *v41;
    struct s_14542dfb0_0 *v44;
    struct s_14542dfb0_0 *v47;
    struct s_14542dfb0_0 *v50;
    struct s_14542dfb0_0 *v53;
    struct s_14542dfb0_0 *v56;
    struct s_140d16650_36 *v59;
    uint64_t local_d0;
    uint128_t local_c8;
    uint64_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[2];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 976;
    local_a8 = *(uint128_u *)v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = a1->f0x3e0_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = a1->f0x3e0_64;
    }
    v3 = a1->f0x3e8_32;
    local_b8 = a1->f0x3fc_64;
    local_c8 = *(uint128_u *)(((char *)((void *)a1)) + 1004);
    a1->f0x3e0_64 = 0;
    a1->f0x3e8_32 = 0;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xffffffff;
    a1->f0x3f0_16 = 0;
    a1->f0x3fc_32 = 0;
    a1->f0x3f4_64 = 0xffffffff;
    v4 = (struct s_140d16650_34 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v4 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        if ((v4->f0xd0_32 & 0x7ff) == 207) {
            sub_144ecf9b0();
            return;
        }
    }
    v5 = (uint64_t)a1 + 352;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) == 0) {
        sub_144ecf9b0();
        return;
    }
    v6 = (struct s_140d16f30_2 *)sub_144f200a0(a1->f0x188_32);
    v7 = a1->f0x240_32;
    if (__builtin_expect(!!(v7 - 29 < 2), 0)) {
        a1->f0x318_32 = 1;
    } else if (v7 == 74) {
        a1->f0x357_8 = a1->f0x357_8 | 0x10;
        a1->f0x318_32 = 4;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (__builtin_expect(!!(v9 == v12), 0)) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v17))->ctor(((struct s_1401013c0_1 *)(v5)), a1->f0x310_32, a1->f0x30c_32);
            *(uint32_u *)(((char *)(v17)) + 2920) = a1->f0x358_32;
            *(uint128_u *)(((char *)(v17)) + 1676) = local_a8;
            *(uint64_u *)(((char *)(v17)) + 1692) = v2;
            *(uint32_u *)(((char *)(v17)) + 1700) = v3;
            *(uint64_u *)(((char *)(v17)) + 1720) = local_b8;
            *(uint128_u *)(((char *)(v17)) + 1704) = local_c8;
            *(uint128_u *)(((char *)(v17)) + 1624) = *(uint128_u *)(((char *)((void *)a1)) + 1028);
            *(uint64_u *)(((char *)(v17)) + 1640) = a1->f0x414_64;
            *(uint32_u *)(((char *)(v17)) + 1648) = a1->f0x41c_32;
            *(uint64_u *)(((char *)(v17)) + 1668) = a1->f0x430_64;
            *(uint128_u *)(((char *)(v17)) + 1652) = *(uint128_u *)(((char *)((void *)a1)) + 1056);
            v18 = (struct s_145224ba0_1 *)a1->f0x258_64;
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), v18);
                sub_140d17a40(((struct class_1463ca1c0 *)(v17)), ((struct s_1401013c0_1 *)(local_98)), -1.0f, 0);
            }
            if (__builtin_expect(!!(a1->f0x240_32 == 87), 0)) {
                v19 = ((char *)(v17)) + 2931;
                *(uint8_t *)v19 = *(uint8_t *)v19 | 0x40;
            }
            v20 = ((uint64_t)((uint32_t)a1->f0x35c_16 & 0x100) << 43) | a1->f0x350_64;
            v21 = ((char *)(v17)) + 1976;
            if (*(uint64_u *)v21 != v20) {
                *(uint64_u *)v21 = v20;
            }
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                if ((uint8_t)sub_140d16f30(a1, a2, v6) != 0) {
                    sub_14342ad10(((struct class_1463ca1c0 *)(v17)), v6);
                    v22 = a1->f0x240_32;
                    *(uint64_u *)(((char *)(v17)) + 2728) = v22 == 67 ? 0x4000040 : (uint64_t)((uint32_t)(v22 != 90) << 3) | 0x4000040;
                }
            }
            if ((a1->f0x341_8 & 0x40) != 0) {
                sub_1434580e0(((struct s_1419131d0_47 *)(v17)), 1);
                v23 = a1->f0x340_32;
                if ((v23 >> 14) & 1) {
                    a1->f0x340_32 = v23 & 0xffffbfff;
                }
            }
            v24 = a1->f0x470_32;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                *(uint32_u *)(((char *)(v17)) + 1996) = v24;
            }
            v25 = a1->f0x474_32;
            if (__builtin_expect(!!(v25 != 0), 0)) {
                v26 = a1->f0x478_8;
                v27 = sub_140d4a090(a2->f0x9c_32);
                sub_14178f270(((struct class_146404bd0 *)(v17)), v25, (uint8_t)v27, v26);
            }
            v28 = a1->f0x318_32;
            local_d0 = (uint64_t)v6;
            sub_140d16ee0(((struct class_146404bd0 *)(v17)), v28 != 20 ? v28 : 0);
            if ((uint8_t)sub_1451565c0(a1->f0x2b0_32, a1->f0x2c8_32) != 0) {
                sub_140f20b70(((struct class_1461bf888 *)(((char *)(v17)) + 992)), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 624)));
                if (a1->f0x2b0_32 != -1) {
                    a1->f0x2b0_32 = 0xffffffff;
                }
            }
            if (__builtin_expect(!!((a1->f0x268_8 & 4) != 0), 0)) {
                sub_143439ac0(((struct class_146404bd0 *)(v17)), a2->f0xf8_16);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            a1->f0x3e0_64 = 0;
            a1->f0x3e8_32 = 0;
            *(uint64_u *)v1 = 0;
            *(uint64_u *)(((char *)(v1)) + 8) = 0xffffffff;
            a1->f0x3f0_16 = 0;
            a1->f0x3fc_32 = 0;
            v29 = ((char *)((void *)a1)) + 288;
            v30 = ((char *)((void *)a1)) + 256;
            a1->f0x3f4_64 = 0xffffffff;
            v31 = a1->f0x10_64;
            if (a1->f0x138_64 != 0) {
                v32 = (struct s_140d16650_37 *)sub_1453b9a20(((struct class_1466dff70 *)(v29)));
                if (v32 != NULL) {
                    v33 = a1->f0x130_16;
                    if (v33 != 0) {
                        v34 = 0;
                        do {
                            sub_1453b5fd0(v32->f0x1790_32, ((void *)(v32->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v34 << 2)), a1->f0x138_64);
                            v34 = v34 + 1;
                        } while (v33 != v34);
                    }
                }
            }
            a1->f0x130_16 = 0;
            a1->f0x140_64 = v31;
            a1->f0x138_64 = (uint64_t)v30;
            v35 = (struct s_140d11f10_1 *)local_d0;
            if (a1->f0x132_16 <= 6) {
                v36 = a1->f0x128_64;
                v37 = sub_144d9c140(4, 28);
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                a1->f0x132_16 = 7;
                a1->f0x128_64 = v37;
                if (a1->f0x138_64 == 0) goto L_b47;
            }
            v38 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v29)));
            if (v38 != NULL) {
                v40 = (void *)a1->f0x128_64;
                v39 = a1->f0x130_16;
                a1->f0x130_16 = v39 + 1;
                *(uint32_u *)(((char *)(v40)) + ((uint64_t)v39 << 2)) = 253;
                sub_1453b9a10(v38, 253, a1->f0x138_64);
            }
            if (a1->f0x138_64 != 0) {
                v41 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v29)));
                if (v41 != NULL) {
                    v43 = (void *)a1->f0x128_64;
                    v42 = a1->f0x130_16;
                    a1->f0x130_16 = v42 + 1;
                    *(uint32_u *)(((char *)(v43)) + ((uint64_t)v42 << 2)) = 245;
                    sub_1453b9a10(v41, 245, a1->f0x138_64);
                }
                if (a1->f0x138_64 != 0) {
                    v44 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v29)));
                    if (v44 != NULL) {
                        v46 = (void *)a1->f0x128_64;
                        v45 = a1->f0x130_16;
                        a1->f0x130_16 = v45 + 1;
                        *(uint32_u *)(((char *)(v46)) + ((uint64_t)v45 << 2)) = 140;
                        sub_1453b9a10(v44, 140, a1->f0x138_64);
                    }
                    if (a1->f0x138_64 != 0) {
                        v47 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v29)));
                        if (v47 != NULL) {
                            v49 = (void *)a1->f0x128_64;
                            v48 = a1->f0x130_16;
                            a1->f0x130_16 = v48 + 1;
                            *(uint32_u *)(((char *)(v49)) + ((uint64_t)v48 << 2)) = 185;
                            sub_1453b9a10(v47, 185, a1->f0x138_64);
                        }
                        if (a1->f0x138_64 != 0) {
                            v50 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v29)));
                            if (v50 != NULL) {
                                v52 = (void *)a1->f0x128_64;
                                v51 = a1->f0x130_16;
                                a1->f0x130_16 = v51 + 1;
                                *(uint32_u *)(((char *)(v52)) + ((uint64_t)v51 << 2)) = 186;
                                sub_1453b9a10(v50, 186, a1->f0x138_64);
                            }
                            if (a1->f0x138_64 != 0) {
                                v53 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v29)));
                                if (v53 != NULL) {
                                    v55 = (void *)a1->f0x128_64;
                                    v54 = a1->f0x130_16;
                                    a1->f0x130_16 = v54 + 1;
                                    *(uint32_u *)(((char *)(v55)) + ((uint64_t)v54 << 2)) = 180;
                                    sub_1453b9a10(v53, 180, a1->f0x138_64);
                                }
                                if (a1->f0x138_64 != 0) {
                                    v56 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v29)));
                                    if (v56 != NULL) {
                                        v58 = (void *)a1->f0x128_64;
                                        v57 = a1->f0x130_16;
                                        a1->f0x130_16 = v57 + 1;
                                        *(uint32_u *)(((char *)(v58)) + ((uint64_t)v57 << 2)) = 159;
                                        sub_1453b9a10(v56, 159, a1->f0x138_64);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b47:
            if (v35 == NULL) {
                sub_144ecf9b0();
                return;
            }
            v59 = (struct s_140d16650_36 *)sub_144f01400(a2->f0x9c_32);
            if (v59 != NULL) {
                sub_140133280(local_98, 1, 1);
                v60 = sub_145456240(((struct s_1402112f0_0 *)(((char *)((void *)v59)) + 16)));
                v61 = v59->f0x550_32;
                sub_140133500(*(uint8_t *)local_98, *(uint8_t *)&local_98[1]);
                if (v60 == (uint64_t)v35) {
                    if (__builtin_expect(!!((uint8_t)sub_141189fc0(v61) != 0), 0)) {
                        v62 = a1->f0x340_32;
                        if (!((v62 >> 21) & 1)) {
                            a1->f0x340_32 = v62 | 0x200000;
                        }
                    }
                }
            }
            sub_140d11ca0(a1, v35);
            sub_144ecf9b0();
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_140d16ee0(struct s_140d16ee0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x480_8 == 0), 0)) {
        a1->f0x480_8 = 1;
    }
    if (a1->f0x498_32 != a2) {
        a1->f0x498_32 = a2;
    }
    if (__builtin_expect(!!(a1->f0x4b0_32 != 0), 0)) {
        a1->f0x4b0_32 = 0;
    }
    a1->f0x4cc_32 = 0x3f800000;
    a1->f0x2cc_32 = a2;
    a1->f0x2c8_32 = a2;
    return;
}

int8_t sub_140d16f30(struct class_14665f830 *a1, struct s_140d16f30_1 *a2, struct s_140d16f30_2 *a3)
{
    uint32_t v1, v2, v3;
    struct s_140d16f30_32 *v4;
    uint64_t v5, v6;

    if ((a1->f0x343_8 & 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((int8_t)a1->f0x355_8 < 0), 1)) {
        return 1;
    }
    v1 = a1->f0x240_32;
    v2 = v1 - 67;
    if (v2 <= 23) {
        if (((uint32_t)0x802001 >> (v2 & 0x1f)) & 1) goto L_b4;
    }
    if (__builtin_expect(!!(v1 != 42 || a1->f0x47c_32 != 1), 1)) {
        return 0;
    }
L_b4:
    v3 = a3->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        return 0;
    }
    v4 = (struct s_140d16f30_32 *)sub_144f3aef0(a2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1403e99d0(((void *)(v4->f0x4a8_64)), v4->f0x4b0_16, 45, v3, 0x7fffffff) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403e99d0(((void *)(v4->f0x4a8_64)), v4->f0x4b0_16, 67, a3->f0x9c_32, 0x7fffffff) == 0) {
        if ((uint8_t)sub_1403e99d0(((void *)(v4->f0x4a8_64)), v4->f0x4b0_16, 14, a3->f0x9c_32, 0x7fffffff) == 0) {
            v5 = sub_14068e100(((char *)((void *)v4)) + 1232, 7);
            if (__builtin_expect(!!((uint32_t)v5 == 0), 0)) {
                return 0;
            }
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 7)   > 0x2710) {
                return 0;
            }
        }
    }
    if (a1->f0x240_32 != 90) {
        if ((uint8_t)sub_1403e99d0(((void *)(v4->f0x4a8_64)), v4->f0x4b0_16, 5, a3->f0x9c_32, 0x7530) != 0) {
            return 0;
        }
    }
    v6 = sub_144dd7510(a2->f0x9c_32);
    return v6 == 0;
}

struct class_146404bd0 *class_146404bd0::ctor(struct s_1401013c0_1 *a2, uint128_t a3, uint32_t a4)
{
    struct class_146404bd0 *self = this;
    void *v1, *v2, *v9;
    uint64_t v3, v5, v14, v15;
    uint32_t v4, v7, v8, v10, v16, v17;
    struct s_140d170d0_32 *v6;
    struct s_140d170d0_34 *v11;
    struct s_145224ba0_1 *v12;
    int32_t v13;
    uint128_t v18;
    float v19;
    uint128_t local_a8;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_146404bd0_vtbl *)((void *)&g_146404bd0));
    *(ptr_u *)v1 = (void *)&g_146404ff0;
    self->f0x108_64 = (uint64_t)&g_146405010;
    self->f0x128_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 272) = 0;
    self->f0x120_8 = 0;
    ((struct class_1464029b0 *)((struct class_1464029b0 *)((uint64_t)self + 304)))->ctor();
    v2 = ((char *)((void *)self)) + 768;
    *(uint128_t *)(((char *)((void *)self)) + 752) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    *(v256_u *)(((char *)((void *)self)) + 848) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 832) = v256(0, 0, 0, 0);
    self->f0x370_64 = 0x3f800000;
    self->f0x378_8 = 0;
    self->f0x379_8 = self->f0x379_8 & 0xf0;
    *(uint128_t *)(((char *)((void *)self)) + 960) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 896) = 0;
    self->f0x390_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 920) = v256(0, 0, 0, 0);
    self->f0x3d0_8 = self->f0x3d0_8 & 0xfe;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 992)))->ctor_5();
    *(uint128_t *)(((char *)((void *)self)) + 1136) = 0;
    self->f0x480_8 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 1160) = 0;
    self->f0x498_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1184) = 0;
    self->f0x4b0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1208) = 0;
    self->f0x4c8_32 = 0;
    self->f0x4cc_64 = 0x3f800000;
    self->f0x4d4_8 = 0;
    self->f0x4d8_32 = 0;
    self->f0x4dc_8 = self->f0x4dc_8 & 0xfe;
    *(v256_u *)(((char *)((void *)self)) + 1248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1264) = v256(0, 0, 0, 0);
    self->f0x510_32 = 0x1ffff;
    self->f0x51c_64 = 0x1ffff41480000;
    self->f0x524_16 = 0;
    self->f0x526_8 = self->f0x526_8 & 0x10;
    self->f0x527_8 = self->f0x527_8 & 0xc3;
    *(v256_u *)(((char *)((void *)self)) + 1328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1338) = v256(0, 0, 0, 0);
    self->f0x55c_8 = self->f0x55c_8 & 0xfe;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x560_64))->ctor();
    self->f0x560_64 = (uint64_t)&g_14640b320;
    self->f0x570_64 = 0;
    self->f0x578_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1408) = 0;
    self->f0x568_64 = (uint64_t)&g_1466dff70;
    self->f0x598_64 = 0;
    self->f0x5a0_32 = 0;
    self->f0x590_8 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 1448) = 0;
    self->f0x5b8_32 = 0;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x5c0_64))->ctor();
    self->f0x5c0_64 = (uint64_t)&g_14640b320;
    self->f0x5d0_64 = 0;
    self->f0x5d8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1504) = 0;
    self->f0x5c8_64 = (uint64_t)&g_1466dff70;
    self->f0x5f8_64 = 0;
    self->f0x600_32 = 0;
    self->f0x5f0_8 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 1544) = 0;
    self->f0x618_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1600) = v256(0, 0, 0, 0);
    self->f0x660_32 = 0xffffffff;
    self->f0x678_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1636) = 0;
    self->f0x67c_32 = 0xffffffff;
    self->f0x690_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)self)) + 1664) = 0;
    self->f0x6ac_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1688) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1712) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 1720) = 0;
    self->f0x6c8_64 = 0;
    self->f0x6d0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1752) = 0;
    self->f0x6c0_64 = (uint64_t)&g_1466dff70;
    self->f0x6ec_32 = 0;
    self->f0x6e7_32 = 0;
    self->f0x6f0_64 = 0x1ffff0001ffff;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1784)));
    *(v256_u *)(((char *)((void *)self)) + 1792) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1821) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 1856) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1869) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1888) = 0;
    self->f0x770_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)self)) + 1912) = 0;
    self->f0x788_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 1936) = 0;
    self->f0x7a0_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 1960) = v256(0, 0, 0, 0);
    self->f0x7c8_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1996) = 0;
    self->f0x7dc_8 = self->f0x7dc_8 & 0xfe;
    *(uint128_t *)(((char *)((void *)self)) + 2016) = 0;
    self->f0x7f0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 2036) = 0;
    self->f0x804_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2064) = 0;
    self->f0x820_32 = 5;
    *(uint128_u *)(((char *)((void *)self)) + 2088) = 0;
    self->f0x838_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2112) = 0;
    self->f0x850_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2136) = 0;
    self->f0x868_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2160) = 0;
    self->f0x880_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2184) = 0;
    self->f0x898_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2208) = 0;
    self->f0x8b0_32 = 0;
    self->f0x8b8_64 = 3;
    *(v256_u *)(((char *)((void *)self)) + 2288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2336) = v256(0, 0, 0, 0);
    self->f0x964_64 = 0x4000000000000000;
    self->f0x960_32 = a4;
    self->f0x970_64 = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)self)) + 2408)), 2.0f);
    self->f0x96c_32 = 0x3f000000;
    self->f0x978_64 = 0xfa00000000;
    self->f0x980_8 = self->f0x980_8 & 0xfe;
    self->f0x98c_32 = 0;
    v3 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    self->f0x984_64 = 0;
    self->f0x990_64 = 0;
    self->f0x998_16 = 0;
    self->f0x99c_64 = 0;
    self->f0x9a4_16 = 0;
    self->f0x9a8_64 = 0;
    self->f0x9b0_16 = 0;
    self->f0x9b4_64 = 0;
    self->f0x9bc_16 = 0;
    self->f0x9c0_64 = 0;
    self->f0x9c8_16 = 0;
    self->f0x9cc_64 = 0;
    self->f0x9d4_16 = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)self)) + 2520)));
    *(uint64_u *)(((char *)((void *)self)) + 2528) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 2536) = 0x1ffff0001ffff;
    *(v256_u *)(((char *)((void *)self)) + 2576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2588) = v256(0, 0, 0, 0);
    self->f0xa3c_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 2624) = v256(0, 0, 0, 0);
    self->f0xa60_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2660) = 0x3f00000041200000;
    *(uint64_u *)(((char *)((void *)self)) + 2668) = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)self)) + 2676) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2688) = 0;
    self->f0xa90_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)self)) + 2708) = 0xffffffff00000049;
    *(uint64_u *)(((char *)((void *)self)) + 2716) = 0;
    self->f0xaa4_32 = 0;
    self->f0xaa8_64 = 104;
    *(v256_u *)(((char *)((void *)self)) + 2736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2768) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2800) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 2840) = 0;
    self->f0xb28_32 = 0;
    self->f0xb54_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2868) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 2912) = 0;
    self->f0xb70_32 = 0x400000;
    self->f0xb74_8 = self->f0xb74_8 & 0xfc;
    sub_140d17a40(((struct class_1463ca1c0 *)(self)), a2, -1.0f, 0);
    v4 = a2->f0x28_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                v8 = v6->f0x30_32;
                if ((v7 & v8) == v8) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL && *(uint8_t *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32 + 48) == 4) {
                        v10 = *(uint32_u *)(sub_144dd0bd0(v4) + 156);
                        v11 = (struct s_140d170d0_34 *)sub_14536abf0(v10);
                        if (v11 != NULL) {
                            v12 = (struct s_145224ba0_1 *)sub_1407b2900(v11->f0x2c_32);
                            if (v12 != NULL) {
                                sub_145224aa0(((struct s_1400ff690_0 *)(&local_a8)), v12);
                                sub_140d17a40(((struct class_1463ca1c0 *)(self)), ((struct s_1401013c0_1 *)(&local_a8)), -1.0f, 0);
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145311e80(a2) != 0), 1)) {
        if ((uint8_t)sub_144fa06b0(a2, ((uint64_t)(&local_a8))) != 0) {
            *(uint128_t *)(((char *)((void *)self)) + 2272) = local_a8;
        }
    }
    sub_140d179e0(self, a3);
    v13 = self->f0x960_32;
    if (__builtin_expect(!!(v13 > 0), 0)) {
        self->f0x99c_32 = *(uint32_u *)&g_14abbef40;
        self->f0x9a0_32 = v13;
        self->f0x9a4_8 = 1;
    } else {
        self->f0x960_32 = 0xffffffff;
    }
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0xcf;
    if (*(int8_t *)&g_14a955029 > -1) {
        v14 = atomic_or64((uint64_t)&g_14a955028, 0x8000);
    }
    if (*(int8_t *)&g_14a9550a9 > -1) {
        v15 = atomic_or64((uint64_t)&g_14a9550a8, 0x8000);
    }
    sub_140d17a10(((struct class_1463fa7c0 *)(self)));
    v16 = *(uint32_u *)&g_14abbef40;
    self->f0xb30_32 = (uint32_t)sub_140e4d270(5000, 0x2710) + v16;
    self->f0x754_32 = (uint32_t)sub_14503ff50(5.0f, 10.0f);
    if (__builtin_expect(!!(self->f0x850_32 != 0), 0)) {
        self->f0x850_32 = 0;
    }
    if (__builtin_expect(!!(self->f0x8b0_32 != 0), 0)) {
        self->f0x8b0_32 = 0;
    }
    if (__builtin_expect(!!(self->f0x868_32 != 0), 0)) {
        self->f0x868_32 = 0;
    }
    v17 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(self->f0x880_32 != v17), 0)) {
        self->f0x880_32 = v17;
    }
    if (self->f0x898_32 != v17) {
        self->f0x898_32 = v17;
    }
    self->f0xa2c_8 = self->f0xa2c_8 & 0xef;
    v18 = sub_14503ff50(0.0, 20.0f);
    v19 = as_f32((uint32_t)sub_14503ff50(20.0f, 35.0f));
    self->f0x988_f32 = v19;
    self->f0x98c_f32 = v19 + as_f32((uint32_t)v18);
    self->f0xc5_8 = self->f0xc5_8 | 3;
    self->f0x3d0_8 = self->f0x3d0_8 & 0xfe;
    return self;
}

void sub_140d179e0(struct class_146404bd0 *a1, uint128_t a2)
{
    a1->f0x734_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), 10000.0f)), 0, 32));
    return;
}

void sub_140d17a10(struct class_1463fa7c0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0xe4_32;
    a1->f0xe4_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 12;
    *(uint64_u *)(((char *)(v2)) + 232) = 0x2001d;
    *(uint8_t *)(((char *)(v2)) + 240) = 0;
    a1->f0xc2_8 = a1->f0xc2_8 | 2;
    return;
}

int32_t sub_140d17a40(struct s_140d17a40_0 *a1, struct s_140d17a40_1 *a2, uint128_t a3, uint8_t a4)
{
    struct s_140d17a40_32 *v1;
    uint64_t v2, v3;
    struct s_1403fdff0_0 *v4;

    v1 = (struct s_140d17a40_32 *)a1->f0x10_64;
    v2 = sub_140d17c50(((struct s_140d17c50_0 *)(((char *)((void *)a1)) + 752)), a2, v1, a3, a4);
    if (((v1 == NULL) | ((uint8_t)v2 ^ 1)) != 0) {
        return v2;
    }
    v3 = ((uint64_t)(sub_145311e80(a2)));
    v2 = (uint32_t)v2;
    if ((uint8_t)v3 != 0) {
        if ((uint8_t)sub_140d4dcb0(a2->f0x28_32) != 0) {
            v4 = (struct s_1403fdff0_0 *)sub_144fab120(v1->f0x9c_32);
            if (v4 != NULL) {
                sub_1403fdff0(v4);
            }
        }
    }
    return v2;
}

struct class_1464029b0 *class_1464029b0::ctor()
{
    struct class_1464029b0 *self = this;
    v256_t v1;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)self))->ctor();
    ((struct class_1465304f0 *)((struct class_1465304f0 *)&self->f0x20_64))->ctor();
    self->vt = ((struct class_1464029b0_vtbl *)((void *)&g_1464029b0));
    self->f0x20_64 = (uint64_t)&g_1464029e0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 48)));
    v1 = *(v256_t *)&g_146170ae0;
    *(uint128_t *)(((char *)((void *)self)) + 112) = 0;
    self->f0x80_64 = 0;
    self->f0x88_64 = 0x1388000007d0;
    *(uint128_t *)(((char *)((void *)self)) + 144) = 0;
    *(v256_u *)(((char *)((void *)self)) + 160) = v1;
    self->f0xc0_32 = 5000;
    self->f0xc4_64 = 0x3f80000040400000;
    self->f0xcc_64 = 0x7d000000000;
    self->f0xd4_32 = 5000;
    self->f0xe0_32 = 0;
    self->f0xd8_64 = 0x3f0000003f000000;
    self->f0xe4_8 = self->f0xe4_8 & 0xfc;
    self->f0xe8_64 = 0x3f0000003f000000;
    self->f0xf0_64 = 0x1ffff41f00000;
    self->f0x100_64 = 0;
    self->f0x108_32 = 0;
    self->f0xf8_64 = (uint64_t)&g_1466dff70;
    self->f0x110_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
    self->f0x128_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 304) = 0;
    self->f0x140_64 = 0x3f00000000000000;
    *(v256_u *)(((char *)((void *)self)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 348) = v256(0, 0, 0, 0);
    self->f0x17c_64 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 392) = 0;
    self->f0x198_64 = 0;
    self->f0x1a0_64 = 20;
    self->f0x1a8_32 = 0;
    self->f0x1b0_64 = 0;
    self->f0x1b5_64 = 0;
    self->f0x1bd_8 = self->f0x1bd_8 & 0xf0;
    return self;
}

int8_t sub_140d17c50(struct s_140d17c50_0 *a1, struct s_140d17c50_1 *a2, struct s_140d4d870_0 *a3, float a4, uint8_t a5)
{
    uint32_t v1, v4, v5, v7, v12, v16, v17, v19, v42, v43, v46, v47;
    uint64_t v2, v6, v8, v9, v11, v13, v14, v21, v36, v39, v40, v44, v50, v52, v53;
    struct s_140d17c50_32 *v3;
    struct s_140d17c50_33 *v10, *v20, *v45, *v48;
    struct s_140d17c50_34 *v15;
    uint8_t v18, v41;
    void *v22, *v35, *v37, *v38, *v49, *v51, *v54, *v55;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[21];
    uint8_t local_d0[98];

    if ((uint8_t)sub_145311e80(a2) == 0) {
        return 0;
    }
    v1 = a2->f0x28_32;
    local_130 = (uint64_t)a3;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = v3->f0x0_64;
                    if (v6 != 0) {
                        v7 = a1->f0xac_32;
                        if (v7 != 0) {
                            v9 = v6 + (uint32_t)v2 * v3->f0x8_32;
                            v10 = (struct s_140d17c50_33 *)a1->f0xb0_64;
                            v8 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 7);
                            v11 = 0;
                            do {
                                v12 = *(uint32_u *)(((char *)((void *)v10)) + v11 + 56);
                                v13 = (uint64_t)v12 & 0x1ffff;
                                if (v13 == 0x1ffff) {
                                    v14 = 0;
                                } else {
                                    v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                                    if (v15 == NULL) {
                                        v14 = 0;
                                    } else {
                                        v16 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                                        v17 = v15->f0x30_32;
                                        v14 = (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v17) ^ v17)) != 0 ? 0 : v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64;
                                    }
                                    a3 = (struct s_140d4d870_0 *)local_130;
                                }
                                if (v14 == v9) {
                                    return 0;
                                }
                                v11 = v11 + 144;
                            } while (v8 != v11);
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140d4d870(a3, a2) == 0) {
        return 0;
    }
    v18 = a5;
    local_f8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_e8)));
    sub_145118560(((struct s_1401013c0_1 *)(local_e8)));
    *(v256_u *)&local_d0[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d0[40] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d0[88] = 0x3f800000;
    *(uint8_t *)&local_d0[96] = 0;
    *(uint8_t *)&local_d0[97] = *(uint8_t *)&local_d0[97] & 0xf0;
    if ((uint8_t)sub_1451ab600(a2, ((struct s_1401013c0_1 *)(local_e8)), 1.1920929e-7f) == 0) {
        *(uint64_u *)&local_e8[13] = a2->f0xd_64;
        *(uint128_t *)local_e8 = *(uint128_t *)a2;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_d0)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
        *(uint64_u *)&local_d0[24] = a2->f0x30_64;
    }
    if (((v18 ^ 1) | (a3 == NULL)) == 0) {
        *(uint8_t *)&local_d0[97] = (*(uint8_t *)&local_d0[97] & 0xfe) | v18;
        v19 = a1->f0xac_32;
        if (v19 != 0) {
            v20 = (struct s_140d17c50_33 *)a1->f0xb0_64;
            v21 = v19;
            for (;;) {
                if ((v20->f0x89_8 & 1) != 0) {
                    local_128 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_144dc3790(&local_128, &local_108);
                    v22 = ((char *)((void *)v20)) + 96;
                    v23 = *(uint128_t *)v22;
                    sub_144fa06a0(a2, &local_118);
                    v24 = local_108;
                    v25 = v_fsub32x4(v23, v24);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v_fsub32x4(local_118, v24);
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(rsqrtps(v32), v29), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(rsqrtps(v28), v25)), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) >= 0.8f), 1)) {
                        return 0;
                    }
                    v35 = ((char *)((void *)v20)) + 16;
                    v36 = a1->f0xb0_64 + (uint64_t)(a1->f0xac_32 - 1) * 144;
                    v37 = (void *)(v36 + 16);
                    if (__builtin_expect(!!((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v37)), ((struct s_1401013c0_1 *)(v35)), 1.1920929e-7f) == 0), 0)) {
                        v20->f0x1d_64 = *(uint64_u *)(v36 + 29);
                        *(uint128_t *)v35 = *(uint128_t *)v37;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v20)) + 40)), ((struct s_1400028d0_0 *)(v36 + 40)));
                        v20->f0x40_64 = *(uint64_u *)(v36 + 64);
                    }
                    v38 = (void *)(v36 + 96);
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v22, *(uint128_u *)v38)) & 7) != 0), 0)) {
                        *(uint128_t *)v22 = *(uint128_t *)v38;
                    }
                    *(uint128_u *)(((char *)((void *)v20)) + 122) = *(uint128_u *)(v36 + 122);
                    *(uint128_t *)(((char *)((void *)v20)) + 112) = *(uint128_t *)(v36 + 112);
                    a1->f0xac_32 = a1->f0xac_32 - 1;
                    break;
                }
                v20 = ((struct s_140d17c50_33 *)(((char *)((void *)v20)) + 144));
                v39 = v21 - 1;
                if (v21 == 1) break;
                v21 = v39;
            }
        }
    }
    v40 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(local_e8)))));
    v41 = *(uint8_t *)&local_e8[20];
    if (((uint8_t)v40 & v41) == 0) {
        *(uint8_t *)&local_e8[20] = v41 | 1;
    }
    v42 = a4 > 0.0f ? (uint32_t)f32_to_i64_trunc(a4 * 1000.0f) + *(uint32_u *)&g_14abbef40 : 0;
    *(uint32_u *)&local_d0[92] = v42;
    ((void (*)(FD_ANYARGS))sub_140d4da40)(&local_f8, (uint8_t)v42);
    v43 = a1->f0xac_32;
    if (__builtin_expect(!!(v43 != a1->f0xa8_32), 0)) {
        v44 = v43;
        v45 = (struct s_140d17c50_33 *)a1->f0xb0_64;
    } else {
        v46 = (v43 > 1 ? v43 >> 1 : 1) + v43;
        v45 = (struct s_140d17c50_33 *)sub_144d9c140(16, ((uint64_t)v46 << 4) + ((uint64_t)v46 << 7));
        v47 = a1->f0xac_32;
        if (v47 != 0) {
            v48 = v45;
            v49 = (void *)(a1->f0xb0_64 + 112);
            v50 = ((uint64_t)v47 << 4) + ((uint64_t)v47 << 7);
            for (;;) {
                if (v48 != NULL) {
                    v51 = ((char *)((void *)v48)) + 16;
                    *(uint128_u *)v48 = 0;
                    sub_145071840(((struct s_1400ff690_0 *)(v51)));
                    *(uint128_t *)v51 = *(uint128_t *)(((char *)(v49)) - 96);
                    v48->f0x1d_64 = *(uint64_u *)(((char *)(v49)) - 83);
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v48)) + 40)), ((struct s_1400028d0_0 *)(((char *)(v49)) - 72)));
                    v48->f0x40_64 = *(uint64_u *)(((char *)(v49)) - 48);
                    *(uint128_u *)(((char *)((void *)v48)) + 80) = 0;
                    *(uint128_t *)(((char *)((void *)v48)) + 96) = *(uint128_t *)(((char *)(v49)) - 16);
                    *(uint128_u *)(((char *)((void *)v48)) + 122) = *(uint128_u *)(((char *)(v49)) + 10);
                    *(uint128_t *)(((char *)((void *)v48)) + 112) = *(uint128_t *)v49;
                }
                v48 = ((struct s_140d17c50_33 *)(((char *)((void *)v48)) + 144));
                v49 = ((char *)(v49)) + 144;
                v52 = v50 - 144;
                if (v50 == 144) break;
                v50 = v52;
            }
        }
        v53 = a1->f0xb0_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
        a1->f0xb0_64 = (uint64_t)v45;
        a1->f0xa8_32 = v46;
        v44 = a1->f0xac_32;
    }
    a1->f0xac_32 = v44 + 1;
    if (v45 != NULL) {
        v54 = ((char *)((void *)v45)) + (uint64_t)(uint32_t)v44 * 144;
        v55 = ((char *)(v54)) + 16;
        *(uint128_u *)v54 = 0;
        sub_145071840(((struct s_1400ff690_0 *)(v55)));
        *(uint128_t *)v55 = *(uint128_t *)local_e8;
        *(uint64_u *)(((char *)(v54)) + 29) = *(uint64_u *)&local_e8[13];
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v54)) + 40)), ((struct s_1400028d0_0 *)(local_d0)));
        *(uint64_u *)(((char *)(v54)) + 64) = *(uint64_u *)&local_d0[24];
        *(uint128_u *)(((char *)(v54)) + 80) = 0;
        *(uint128_t *)(((char *)(v54)) + 96) = *(uint128_t *)&local_d0[56];
        *(uint128_u *)(((char *)(v54)) + 122) = *(uint128_u *)&local_d0[82];
        *(uint128_t *)(((char *)(v54)) + 112) = *(uint128_t *)&local_d0[72];
    }
    sub_140d4d350(a1, ((struct s_1400016d0_33 *)(local_130)));
    a1->f0xe0_8 = a1->f0xe0_8 | 1;
    return 1;
}

struct class_1466ca950 *class_1466ca950::vf4()
{
    struct s_140d18270_32 *v1, *v14, *v15, *v16, *v26;
    struct s_140d18270_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v18, v19, v20, v21, v24;
    bool v7, v22;
    uint32_t v8, v12, v13, v23, v27;
    void *v10, *v25;
    struct s_140d18270_16 *v11;
    struct s_140d18270_33 *v17;
    uint8_t v28;

    v1 = (struct s_140d18270_32 *)this->f0x6e8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v3 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_1466ca950 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_1466ca950 *)((struct class_1466ca950 *)v11))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 1376)));
    } else {
        v12 = v1->f0xd0_32;
        if (__builtin_expect(!!((v12 & 0x7ff) != 207), 0)) {
            v13 = (int32_t)(v12 << 21) >> 21;
            if (__builtin_expect(!!(v13 != 389), 0)) {
                if (v13 != 387) {
                    v11 = (struct s_140d18270_16 *)sub_14130ca10();
                    v14 = (struct s_140d18270_32 *)this->f0x6e8_64;
                    ((struct class_1466ca950 *)((struct class_1466ca950 *)v11))->ctor_3(((struct s_1410966e0_0 *)(VCALL(v14, 4)(v14))));
                } else {
                    v11 = (struct s_140d18270_16 *)sub_14130ca10();
                    v15 = (struct s_140d18270_32 *)this->f0x6e8_64;
                    ((struct class_1466ca950 *)((struct class_1466ca950 *)v11))->ctor_4(((struct s_144a4c7e0_1 *)(VCALL(v15, 4)(v15))));
                }
            } else {
                v11 = (struct s_140d18270_16 *)sub_14130ca10();
                v16 = (struct s_140d18270_32 *)this->f0x6e8_64;
                ((struct class_1466ca950 *)((struct class_1466ca950 *)v11))->ctor_5(((struct s_144a4cd20_1 *)(VCALL(v16, 4)(v16))));
            }
        } else {
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v18 = v17->f0x20_64;
            for (;;) {
                if ((uint32_t)v18 == 0x1fffe) {
                    __trap("bp");
                }
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                v22 = v18 == v21;
                if (v18 != v21) {
                    v18 = v22 ? v18 : v21;
                } else {
                    break;
                }
            }
            v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
            v24 = v17->f0x28_64 + v19;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
            v25 = (void *)v17->f0x0_64;
            if (v25 == NULL) {
                __trap("bp");
            }
            v11 = ((struct class_1466ca950 *)(((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18));
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v11);
            }
            v26 = (struct s_140d18270_32 *)this->f0x6e8_64;
            ((struct class_1466ca950 *)((struct class_1466ca950 *)v11))->ctor_2(((struct class_146404bd0 *)(VCALL(v26, 4)(v26))));
        }
    }
    v27 = this->f0x628_32;
    if (v27 != v11->f0x628_32) {
        v11->f0x628_32 = v27;
    }
    v11->f0x6e4_32 = this->f0x6e4_32;
    v11->f0x6c8_64 = this->f0x6c8_64;
    v11->f0x7a8_8 = this->f0x7a8_8;
    v11->f0x6f0_32 = this->f0x6f0_32;
    v11->f0x7a0_8 = this->f0x7a0_8;
    v11->f0x7a3_8 = this->f0x7a3_8;
    v11->f0x7a6_8 = this->f0x7a6_8;
    v28 = this->f0x610_8;
    if (v11->f0x610_8 != v28) {
        v11->f0x610_8 = v28;
    }
    v11->f0x6c0_32 = this->f0x6c0_32;
    v11->f0x6c4_32 = this->f0x6c4_32;
    v11->f0x7aa_8 = this->f0x7aa_8;
    v11->f0x7ae_8 = this->f0x7ae_8;
    v11->f0x7b9_8 = this->f0x7b9_8;
    v11->f0x7bc_32 = this->f0x7bc_32;
    return v11;
}

void sub_140d18530(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;

    if (a3 == 40 || a3 == 55) {
        v1 = 0;
    } else if (a1 != 0) {
        v1 = a1;
    } else if ((a4 & 1) != 0) {
        v1 = 0xd6b4feab;
    } else {
        v1 = a3 == 67 ? (uint32_t)0x57db58eb : 0xa9215d9d;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_140d18570(struct class_14665f830 *a1, struct s_140d18570_1 *a2)
{
    void *v1, *v8, *v13, *v14, *v24, *v27, *v30, *v33, *v36, *v39, *v42, *v45, *v48, *v51, *v54, *v57,
        *v69, *v77, *v78;
    struct s_140d18570_33 *v2;
    struct s_140d18570_42 *v3;
    uint8_t v4, v5, v9, v61, v65;
    struct s_140d18570_43 *v6;
    uint64_t v7, v15, v18, v20, v21, v67, v70, v71, v72, v73, v76, v82, v83;
    uint32_t v10, v59, v62, v64, v75, v79, v80, v81;
    struct s_140082c90_2 *v11;
    bool v12, v74;
    struct s_140d18570_41 *v16;
    uint16_t v17, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56;
    struct s_140d18570_34 *v19;
    struct s_14542dfb0_0 *v22;
    struct s_14542dfb0_0 *v25;
    struct s_14542dfb0_0 *v28;
    struct s_14542dfb0_0 *v31;
    struct s_14542dfb0_0 *v34;
    struct s_14542dfb0_0 *v37;
    struct s_14542dfb0_0 *v40;
    struct s_14542dfb0_0 *v43;
    struct s_14542dfb0_0 *v46;
    struct s_14542dfb0_0 *v49;
    struct s_14542dfb0_0 *v52;
    struct s_14542dfb0_0 *v55;
    struct s_140d18570_35 *v58;
    struct s_140d18570_36 *v60;
    struct s_140d18570_38 *v63;
    struct s_141b686f0_0 *v66;
    struct s_140d18570_39 *v68;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_12c[100];
    uint8_t local_c8[112];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 976;
    *(uint128_t *)&local_12c[84] = *(uint128_u *)v1;
    v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_150 = (uint64_t)a2;
    if (__builtin_expect(!!(v2->f0x8_8 == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
        local_138 = a1->f0x3e0_64;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_1455db994();
            v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v5 = v6->f0x8_8;
        }
        a2 = (struct s_140d18570_1 *)local_150;
    } else {
        v7 = a1->f0x3e0_64;
        local_138 = v7;
        v5 = 1;
    }
    local_144 = a1->f0x3e8_32;
    *(uint64_u *)&local_12c[52] = a1->f0x3fc_64;
    *(uint128_t *)&local_12c[36] = *(uint128_u *)(((char *)((void *)a1)) + 1004);
    a1->f0x3e0_64 = 0;
    a1->f0x3e8_32 = 0;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xffffffff;
    a1->f0x3f0_16 = 0;
    a1->f0x3fc_32 = 0;
    a1->f0x3f4_64 = 0xffffffff;
    v8 = ((char *)((void *)a1)) + 1080;
    *(uint128_t *)&local_12c[68] = *(uint128_u *)v8;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(255);
        v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_140 = a1->f0x448_64;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            sub_1455db994();
        }
        a2 = (struct s_140d18570_1 *)local_150;
    } else {
        local_140 = a1->f0x448_64;
    }
    v10 = a1->f0x450_32;
    *(uint64_u *)&local_12c[20] = a1->f0x464_64;
    local_148 = v10;
    *(uint128_t *)&local_12c[4] = *(uint128_u *)(((char *)((void *)a1)) + 1108);
    a1->f0x448_64 = 0;
    a1->f0x450_32 = 0;
    *(uint64_u *)v8 = 0;
    *(uint64_u *)(((char *)(v8)) + 8) = 0xffffffff;
    a1->f0x458_16 = 0;
    a1->f0x464_32 = 0;
    a1->f0x45c_64 = 0xffffffff;
    a1->f0x35c_8 = a1->f0x35c_8 & 0xfd;
    sub_141189f80(a1, 0);
    a1->f0x47c_32 = 0;
    v11 = (struct s_140082c90_2 *)sub_144f200a0(a1->f0x188_32);
    v12 = v11 == NULL;
    if (!v12 && a1->f0x1f8_8 == 0 && a1->f0x1b0_8 == 0) {
        if ((uint8_t)sub_1401b0c90(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32) != 0) {
            sub_141393830(((struct s_1406692d0_0 *)(a1)), 1);
        }
    }
    a1->f0x268_8 = a1->f0x268_8 & 0xfe;
    v13 = ((char *)((void *)a1)) + 288;
    v14 = ((char *)((void *)a1)) + 256;
    v15 = a1->f0x10_64;
    if (a1->f0x138_64 != 0) {
        v16 = (struct s_140d18570_41 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            v17 = a1->f0x130_16;
            if (v17 != 0) {
                v18 = 0;
                do {
                    sub_1453b5fd0(v16->f0x1790_32, ((void *)(v16->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v18 << 2)), a1->f0x138_64);
                    v18 = v18 + 1;
                } while (v17 != v18);
            }
        }
    }
    a1->f0x130_16 = 0;
    a1->f0x140_64 = v15;
    a1->f0x138_64 = (uint64_t)v14;
    v19 = (struct s_140d18570_34 *)local_150;
    if (a1->f0x132_16 <= 11) {
        v20 = a1->f0x128_64;
        v21 = sub_144d9c140(4, 48);
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x132_16 = 12;
        a1->f0x128_64 = v21;
        if (a1->f0x138_64 == 0) goto L_b48;
    }
    v22 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
    if (v22 != NULL) {
        v24 = (void *)a1->f0x128_64;
        v23 = a1->f0x130_16;
        a1->f0x130_16 = v23 + 1;
        *(uint32_u *)(((char *)(v24)) + ((uint64_t)v23 << 2)) = 165;
        sub_1453b9a10(v22, 165, a1->f0x138_64);
    }
    if (a1->f0x138_64 != 0) {
        v25 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
        if (v25 != NULL) {
            v27 = (void *)a1->f0x128_64;
            v26 = a1->f0x130_16;
            a1->f0x130_16 = v26 + 1;
            *(uint32_u *)(((char *)(v27)) + ((uint64_t)v26 << 2)) = 260;
            sub_1453b9a10(v25, 260, a1->f0x138_64);
        }
        if (a1->f0x138_64 != 0) {
            v28 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
            if (v28 != NULL) {
                v30 = (void *)a1->f0x128_64;
                v29 = a1->f0x130_16;
                a1->f0x130_16 = v29 + 1;
                *(uint32_u *)(((char *)(v30)) + ((uint64_t)v29 << 2)) = 259;
                sub_1453b9a10(v28, 259, a1->f0x138_64);
            }
            if (a1->f0x138_64 != 0) {
                v31 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
                if (v31 != NULL) {
                    v33 = (void *)a1->f0x128_64;
                    v32 = a1->f0x130_16;
                    a1->f0x130_16 = v32 + 1;
                    *(uint32_u *)(((char *)(v33)) + ((uint64_t)v32 << 2)) = 47;
                    sub_1453b9a10(v31, 47, a1->f0x138_64);
                }
                if (a1->f0x138_64 != 0) {
                    v34 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
                    if (v34 != NULL) {
                        v36 = (void *)a1->f0x128_64;
                        v35 = a1->f0x130_16;
                        a1->f0x130_16 = v35 + 1;
                        *(uint32_u *)(((char *)(v36)) + ((uint64_t)v35 << 2)) = 247;
                        sub_1453b9a10(v34, 247, a1->f0x138_64);
                    }
                    if (a1->f0x138_64 != 0) {
                        v37 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
                        if (v37 != NULL) {
                            v39 = (void *)a1->f0x128_64;
                            v38 = a1->f0x130_16;
                            a1->f0x130_16 = v38 + 1;
                            *(uint32_u *)(((char *)(v39)) + ((uint64_t)v38 << 2)) = 436;
                            sub_1453b9a10(v37, 436, a1->f0x138_64);
                        }
                        if (a1->f0x138_64 != 0) {
                            v40 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
                            if (v40 != NULL) {
                                v42 = (void *)a1->f0x128_64;
                                v41 = a1->f0x130_16;
                                a1->f0x130_16 = v41 + 1;
                                *(uint32_u *)(((char *)(v42)) + ((uint64_t)v41 << 2)) = 141;
                                sub_1453b9a10(v40, 141, a1->f0x138_64);
                            }
                            if (a1->f0x138_64 != 0) {
                                v43 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
                                if (v43 != NULL) {
                                    v45 = (void *)a1->f0x128_64;
                                    v44 = a1->f0x130_16;
                                    a1->f0x130_16 = v44 + 1;
                                    *(uint32_u *)(((char *)(v45)) + ((uint64_t)v44 << 2)) = 199;
                                    sub_1453b9a10(v43, 199, a1->f0x138_64);
                                }
                                if (a1->f0x138_64 != 0) {
                                    v46 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
                                    if (v46 != NULL) {
                                        v48 = (void *)a1->f0x128_64;
                                        v47 = a1->f0x130_16;
                                        a1->f0x130_16 = v47 + 1;
                                        *(uint32_u *)(((char *)(v48)) + ((uint64_t)v47 << 2)) = 465;
                                        sub_1453b9a10(v46, 465, a1->f0x138_64);
                                    }
                                    if (a1->f0x138_64 != 0) {
                                        v49 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
                                        if (v49 != NULL) {
                                            v51 = (void *)a1->f0x128_64;
                                            v50 = a1->f0x130_16;
                                            a1->f0x130_16 = v50 + 1;
                                            *(uint32_u *)(((char *)(v51)) + ((uint64_t)v50 << 2)) = 270;
                                            sub_1453b9a10(v49, 270, a1->f0x138_64);
                                        }
                                        if (a1->f0x138_64 != 0) {
                                            v52 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
                                            if (v52 != NULL) {
                                                v54 = (void *)a1->f0x128_64;
                                                v53 = a1->f0x130_16;
                                                a1->f0x130_16 = v53 + 1;
                                                *(uint32_u *)(((char *)(v54)) + ((uint64_t)v53 << 2)) = 221;
                                                sub_1453b9a10(v52, 221, a1->f0x138_64);
                                            }
                                            if (a1->f0x138_64 != 0) {
                                                v55 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v13)));
                                                if (v55 != NULL) {
                                                    v57 = (void *)a1->f0x128_64;
                                                    v56 = a1->f0x130_16;
                                                    a1->f0x130_16 = v56 + 1;
                                                    *(uint32_u *)(((char *)(v57)) + ((uint64_t)v56 << 2)) = 258;
                                                    sub_1453b9a10(v55, 258, a1->f0x138_64);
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
L_b48:
    v58 = (struct s_140d18570_35 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v58 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        if ((v58->f0xd0_32 & 0x7ff) == 398) {
            sub_144ecf9b0();
            return;
        }
    }
    if (!v12) {
        if ((uint8_t)sub_144fe0120(v19, v11, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            sub_144ecf9b0();
            return;
        }
    }
    v59 = v19->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1452dd5f0(v59, 0) != 0), 0)) {
        sub_141121d40(((void *)(*(uint64_u *)(sub_144da10f0(v59) + 1624))), 1);
    }
    if ((uint8_t)sub_144ef6160(v19) != 0) {
        if ((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(v19))) == 0) goto L_b56;
    }
    v60 = (struct s_140d18570_36 *)sub_1451cada0(v19->f0x9c_32);
    if (v60 != NULL) {
        v60->f0x18a0_32 = (uint32_t)sub_144fd53c0();
    }
L_b56:
    if (v12) {
        v61 = 0;
    } else {
        v61 = (uint8_t)sub_140d18fb0(a1, v19, v11);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v62 = a1->f0x348_32;
    v63 = (struct s_140d18570_38 *)sub_144da10f0(v19->f0x9c_32);
    if (v63 == NULL) {
        v64 = v62;
        v65 = 0;
    } else {
        v66 = (struct s_141b686f0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v63->f0x650_64)), 451);
        if (v66 == NULL) {
            v66 = (struct s_141b686f0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v63->f0x658_64)), 451);
        }
        if (__builtin_expect(!!(((v61 ^ 1) | (v66 == NULL)) == 0), 0)) {
            if ((uint8_t)sub_1447667f0(v66, v19) != 0) {
                v64 = v62;
                v65 = 0;
            } else {
                v67 = sub_141b686f0(v66);
                v65 = (uint8_t)v67 ^ 1;
                v64 = (uint8_t)v67 == 0 ? v62 | 0x20000 : v62;
            }
        } else {
            v64 = v62;
            v65 = 0;
        }
    }
    v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v69 = ((char *)((void *)a1)) + 352;
    v70 = v68->f0x20_64;
    for (;;) {
        if ((uint32_t)v70 == 0x1fffe) break;
        v71 = (uint64_t)(uint32_t)v70 << 2;
        v72 = (*(uint32_u *)(v68->f0x28_64 + v71) & 0x1ffff) | (v70 & 0xffffffff00000000);
        v73 = atomic_cas64((uint64_t)&v68->f0x20_64, v70, v72);
        v74 = v70 == v73;
        if (__builtin_expect(!!(v70 == v73), 0)) {
            v75 = atomic_add32((uint64_t)&v68->f0x10_32, 1);
            v76 = v68->f0x28_64 + v71;
            *(uint32_u *)v76 = *(uint32_u *)v76 | v68->f0x30_32;
            v77 = (void *)v68->f0x0_64;
            if (v77 == NULL) break;
            v78 = ((char *)(v77)) + v68->f0x8_32 * (uint32_t)v70;
            if (v68->f0x18_64 != 0) {
                sub_14004c030(v68, v78);
            }
            v79 = a1->f0x304_32;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            *(uint32_u *)local_12c = v64;
            sub_1410975e0(((struct class_1464029b0 *)(local_c8)), ((struct s_1404e9720_34 *)(v69)));
            ((struct class_14665a4f0 *)((struct class_14665a4f0 *)v78))->ctor(((struct s_1411e4d50_1 *)(local_c8)), local_12c, v79);
            v80 = local_144;
            v81 = local_148;
            *(uint32_u *)(((char *)(v78)) + 2580) = a1->f0x300_32;
            v82 = local_138;
            *(uint128_u *)(((char *)(v78)) + 1912) = *(uint128_t *)&local_12c[84];
            *(uint64_u *)(((char *)(v78)) + 1928) = v82;
            *(uint32_u *)(((char *)(v78)) + 1936) = v80;
            *(uint128_u *)(((char *)(v78)) + 1940) = *(uint128_t *)&local_12c[36];
            *(uint64_u *)(((char *)(v78)) + 1956) = *(uint64_u *)&local_12c[52];
            v83 = local_140;
            *(uint128_u *)(((char *)(v78)) + 1964) = *(uint128_t *)&local_12c[68];
            *(uint64_u *)(((char *)(v78)) + 1980) = v83;
            *(uint32_u *)(((char *)(v78)) + 1988) = v81;
            *(uint128_u *)(((char *)(v78)) + 1992) = *(uint128_t *)&local_12c[4];
            *(uint64_u *)(((char *)(v78)) + 2008) = *(uint64_u *)&local_12c[20];
            *(uint8_t *)(((char *)(v78)) + 2627) = v65;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v78)), 0);
            sub_144ecf9b0();
            return;
        }
        v70 = v74 ? v70 : v73;
    }
    __trap("bp");
}

int32_t sub_140d18fb0(struct class_14665f830 *a1, struct s_140d18fb0_1 *a2, struct s_140082c90_2 *a3)
{
    uint64_t rbp;
    struct s_140d18fb0_32 *v1;
    struct s_140d18fb0_33 *v2;
    uint32_t v3, v5, v6, v8;
    struct s_140d18fb0_34 *v4;
    uint64_t v7;
    struct s_140d18fb0_35 *v9;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if ((uint8_t)sub_14467b330(a1, a2) == 0) {
        return 0;
    }
    v1 = (struct s_140d18fb0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140d18fb0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 451);
        if (v2 == NULL) {
            v2 = (struct s_140d18fb0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x658_64)), 451);
            if (v2 == NULL) goto L_b8;
        }
        v3 = v2->f0x148_32;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if (__builtin_expect(!!((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000) && v5 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a3), 0)) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
        }
    }
L_b8:
    v7 = sub_140cd9740(a1, a2, a3);
    v8 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        return v8;
    }
    if ((uint8_t)sub_140f8e780(a1, a2, a3) != 0) {
        return v8;
    }
    if ((uint8_t)sub_140e9d900(a1, a2, a3) != 0) {
        return v8;
    }
    if ((uint8_t)sub_141146400(a1, a2, a3) != 0) {
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[8] = (void *)sub_14467ad30;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(ptr_u *)local_58 = a3;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        return v8;
    }
    if ((uint8_t)sub_140b2ce50(a1, a2, a3) != 0) {
        return v8;
    }
    v9 = (struct s_140d18fb0_35 *)sub_141169b70(a2->f0x9c_32);
    if (v9 != NULL) {
        if ((uint8_t)sub_140cd9b90(v9->f0x8_64, a3) != 0) {
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_14467b4a0;
            *(ptr_u *)local_58 = v9;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_58[8] = a3;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
    }
    return 0;
}

struct class_14665a4f0 *class_14665a4f0::ctor(struct s_1411e4d50_1 *a2, void *a3, uint32_t a4)
{
    struct class_14665a4f0 *self = this;
    void *v1, *v3, *v4, *v5;
    uint32_t v2;
    uint128_t v6;
    uint64_t local_a0;

    local_a0 = (uint64_t)a3;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_14665a4f0_vtbl *)((void *)&g_14665a4f0));
    *(ptr_u *)v1 = (void *)&g_14665a910;
    self->f0x120_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 304) = 0;
    self->f0x140_32 = 0;
    v2 = *(uint32_u *)&g_14abbef40;
    *(v256_u *)(((char *)((void *)self)) + 340) = v_shuffle32x8(zext256_32(v2), zext256_32(v2), 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 376) = v256(0x2200000022, 0x2200000022, 0x2200000022, 0x2200000022);
    self->f0x174_32 = v2;
    self->f0x198_32 = 34;
    *(uint128_u *)(((char *)((void *)self)) + 324) = 0;
    self->f0x1a8_64 = 0;
    self->f0x1b0_32 = 0;
    self->f0x1c8_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 440) = 0;
    self->f0x1d4_16 = 0;
    self->f0x1cc_64 = 0;
    sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)self)) + 480)), a2);
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)self)) + 592)));
    v3 = ((char *)((void *)self)) + 720;
    *(uint128_t *)(((char *)((void *)self)) + 704) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v3)));
    sub_1411f2c10(((struct class_1464029b0 *)(v3)));
    *(v256_u *)(((char *)((void *)self)) + 832) = v256(0, 0, 0, 0);
    ((struct class_146506730 *)((struct class_146506730 *)&self->f0x360_64))->ctor();
    v4 = ((char *)((void *)self)) + 912;
    self->f0x360_64 = (uint64_t)&g_146661630;
    *(uint128_t *)v4 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 928) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 936) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 944) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 960) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 968) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 976) = 0;
    self->f0x3e0_32 = 0x1ffff;
    self->f0x3e4_64 = 0;
    self->f0x3ec_16 = 255;
    self->f0x3ee_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1008) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1016) = 0x1ffff;
    self->f0x400_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1032) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1040) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v4)));
    self->f0x448_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1064) = v256(0, 0, 0, 0);
    self->f0x420_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)self)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1120) = v256(0, 0, 0, 0);
    self->f0x480_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 1156) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1168) = 0;
    self->f0x4a0_32 = 0xffffff;
    self->f0x52c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1192) = 0;
    self->f0x4b8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1216) = 0;
    self->f0x4d0_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1240) = 0;
    self->f0x4e8_8 = 0;
    self->f0x500_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1264) = 0;
    self->f0x520_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1296) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 1056)));
    self->f0x540_32 = 0;
    self->f0x544_8 = 0;
    ((struct class_146506730 *)((struct class_146506730 *)&self->f0x550_64))->ctor();
    v5 = ((char *)((void *)self)) + 1408;
    self->f0x550_64 = (uint64_t)&g_146661630;
    *(uint128_t *)v5 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1424) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1432) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1440) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1456) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 1464) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1472) = 0;
    self->f0x5d0_32 = 0x1ffff;
    self->f0x5d4_64 = 0;
    self->f0x5dc_16 = 255;
    self->f0x5de_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1504) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1512) = 0x1ffff;
    self->f0x5f0_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1528) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 1536) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v5)));
    self->f0x638_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1560) = v256(0, 0, 0, 0);
    self->f0x610_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)self)) + 1600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1616) = v256(0, 0, 0, 0);
    self->f0x670_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 1652) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1664) = 0;
    self->f0x690_32 = 0xffffff;
    self->f0x71c_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1688) = 0;
    self->f0x6a8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1712) = 0;
    self->f0x6c0_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1736) = 0;
    self->f0x6d8_8 = 0;
    self->f0x6f0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1760) = 0;
    self->f0x710_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1792) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)self)) + 1552)));
    self->f0x730_32 = 0;
    self->f0x734_8 = 0;
    self->f0x740_64 = 0;
    self->f0x748_32 = 0x1ffff;
    self->f0x758_64 = 0;
    self->f0x760_32 = 0;
    self->f0x768_64 = 0;
    self->f0x750_64 = (uint64_t)&g_1466dff70;
    *(uint128_t *)(((char *)((void *)self)) + 1904) = 0;
    self->f0x780_32 = 0xffffffff;
    self->f0x798_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1924) = 0;
    self->f0x79c_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 1952) = 0;
    self->f0x7b0_64 = 0xffffffff00000000;
    self->f0x7cc_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1976) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2000) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 2008) = 0;
    sub_140438820(((char *)((void *)self)) + 2016);
    self->f0x7f4_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2160) = 0;
    self->f0x880_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2184) = 0;
    self->f0x898_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2208) = 0;
    self->f0x8b0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2232) = 0;
    self->f0x8c8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2256) = 0;
    self->f0x8e0_32 = a4;
    self->f0x94c_32 = 0xffffffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 2384)))->ctor_5((uint64_t)(&v6));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x9f4_32 = 0;
    }
    self->f0x9f4_32 = *(uint32_u *)a3;
    self->f0x9f8_64 = 0;
    self->f0xa00_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2584) = v_eq32x4(v6, v6);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)self)) + 2632)), 0);
    self->f0xa58_32 = 0x1ffff;
    sub_141a30a10(self);
    self->f0xc5_8 = self->f0xc5_8 | 2;
    return self;
}
